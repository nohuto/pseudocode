/*
 * XREFs of ?IsPickerRestricted@CFilePickerController@@AEAA_NXZ @ 0x1803294AC
 * Callers:
 *     ?v_InitializePicker@CFilePickerController@@EEAAJXZ @ 0x180333CB0 (-v_InitializePicker@CFilePickerController@@EEAAJXZ.c)
 * Callees:
 *     RtlULongLongAdd @ 0x180027E70 (RtlULongLongAdd.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180092290 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18009EA27 (memcpy_0.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800B19AC (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     RtlUIntAdd @ 0x1800B19E0 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800B19FC (StringCchLengthW.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x180406230 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x18040625C (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 */

bool __fastcall CFilePickerController::IsPickerRestricted(CFilePickerController *this)
{
  HLOCAL v1; // rax
  int v2; // r14d
  void *v3; // r12
  void *v4; // r15
  HANDLE ProcessHeap; // rax
  void *v6; // rax
  size_t v7; // r10
  void *v8; // r13
  size_t v9; // r15
  HANDLE v10; // rax
  void *v11; // rax
  void *v12; // rsi
  unsigned int v13; // r12d
  int v14; // eax
  int v15; // r11d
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
  unsigned int v42; // esi
  HANDLE v43; // rax
  void *v44; // rax
  _DWORD *v45; // r9
  __int64 v46; // r11
  _DWORD *v47; // rcx
  int v48; // eax
  __int64 v49; // r13
  int v50; // eax
  int v51; // edx
  int *v52; // r9
  int v53; // eax
  __int64 v54; // rcx
  unsigned __int64 v55; // r9
  unsigned int v56; // r10d
  int v57; // r11d
  _DWORD *v58; // r9
  void *v59; // rcx
  int v60; // eax
  int v61; // edx
  int *v62; // r9
  int v63; // eax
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
  void *v74; // r12
  unsigned int *v75; // rsi
  HANDLE v76; // rax
  void *v77; // rax
  void *v78; // r13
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
  int v101; // eax
  size_t v102; // rdx
  int *v103; // r9
  int v104; // eax
  unsigned __int64 v105; // r9
  unsigned int v106; // r10d
  int v107; // r11d
  _DWORD *v108; // r9
  _QWORD *v109; // rax
  HRESULT v110; // eax
  int v111; // eax
  int v112; // edx
  int v113; // r10d
  int v114; // esi
  int *v115; // r9
  int v116; // eax
  unsigned __int64 v117; // r9
  unsigned int v118; // r10d
  _DWORD *v119; // r9
  __int64 v120; // r11
  void *v121; // rcx
  int v122; // eax
  int v123; // edx
  int *v124; // r9
  int v125; // eax
  unsigned __int64 v126; // r9
  unsigned int v127; // r10d
  int v128; // r11d
  _DWORD *v129; // r9
  _DWORD *v130; // rcx
  int v131; // eax
  int v132; // edx
  int *v133; // r9
  int v134; // eax
  unsigned __int64 v135; // r9
  unsigned int v136; // r10d
  int v137; // r11d
  _DWORD *v138; // r9
  _DWORD *v139; // rcx
  int v140; // eax
  unsigned int v141; // ecx
  unsigned int v142; // r10d
  int v143; // eax
  unsigned int v144; // r10d
  int v145; // r9d
  int v146; // eax
  int v147; // eax
  int v148; // r9d
  int v149; // eax
  int v150; // r9d
  int v151; // eax
  int v152; // r9d
  int v153; // eax
  int v154; // r9d
  unsigned int v155; // eax
  unsigned __int8 *v156; // rsi
  unsigned int v157; // r13d
  unsigned __int8 *v158; // r12
  int v159; // r14d
  unsigned int v160; // eax
  unsigned int v161; // esi
  HANDLE v162; // rax
  char *v163; // rax
  char *v164; // rsi
  unsigned int v165; // r9d
  size_t v166; // rcx
  HANDLE v167; // rax
  _QWORD *v168; // r15
  int v169; // r14d
  unsigned __int64 v170; // r14
  _BYTE *v171; // rax
  char *v172; // r13
  unsigned __int8 v173; // dl
  unsigned __int64 v174; // rcx
  _BYTE *v175; // r9
  int v176; // r11d
  unsigned __int8 *v177; // r8
  unsigned int v178; // esi
  unsigned int v179; // eax
  int v180; // r11d
  char v181; // r10
  size_t v182; // rcx
  int v183; // r8d
  int v184; // ecx
  unsigned int v185; // r11d
  int v186; // ecx
  char v187; // r10
  _BYTE *v188; // rdx
  size_t v189; // rdi
  unsigned __int8 *v190; // rcx
  int v191; // r12d
  int v192; // r15d
  int v193; // r14d
  int v194; // r13d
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
  void *v231; // r13
  HANDLE v232; // rax
  void *v233; // r13
  HANDLE v234; // rax
  void *v235; // r13
  HANDLE v236; // rax
  HANDLE v237; // rax
  void *v238; // rsi
  HANDLE v239; // rax
  void *v240; // rsi
  HANDLE v241; // rax
  void *v242; // rsi
  HANDLE v243; // rax
  void *v244; // rsi
  HANDLE v245; // rax
  HANDLE v246; // rax
  const void **v247; // r15
  int v248; // ecx
  int v249; // r14d
  unsigned int v250; // eax
  unsigned int v251; // esi
  HANDLE v252; // rax
  _DWORD *v253; // rax
  void *v254; // rsi
  int v255; // eax
  void *v256; // rcx
  int v257; // eax
  void *v258; // rcx
  int v259; // eax
  HANDLE v260; // rax
  int v261; // esi
  int v262; // eax
  int v263; // ecx
  unsigned int v264; // eax
  int v265; // eax
  unsigned int v266; // r9d
  unsigned int v267; // esi
  HANDLE v268; // rax
  unsigned int *v269; // rax
  unsigned int *v270; // r15
  unsigned int *v271; // rcx
  unsigned int v272; // r15d
  int v273; // r11d
  int v274; // r11d
  size_t v275; // rax
  unsigned int *v276; // rcx
  unsigned int v277; // r15d
  int v278; // r9d
  int v279; // r11d
  int v280; // r11d
  size_t v281; // rax
  int v282; // ecx
  int v283; // r10d
  int v284; // eax
  unsigned int v285; // eax
  signed int LastError; // eax
  unsigned int v287; // r9d
  FARPROC ProcAddress; // rax
  int v289; // eax
  int v290; // r14d
  SIZE_T v291; // r13
  int v292; // r11d
  int v293; // r9d
  int v294; // r9d
  unsigned int v295; // r11d
  SIZE_T v296; // r15
  int v297; // r11d
  int v298; // r9d
  int v299; // r9d
  unsigned int v300; // r11d
  SIZE_T v301; // r12
  int v302; // r11d
  int v303; // r9d
  int *v304; // rsi
  int v305; // r9d
  HANDLE v306; // rax
  _QWORD *v307; // rax
  size_t v308; // rsi
  const void *v309; // r14
  HANDLE v310; // rax
  void *v311; // rax
  void *v312; // r14
  HANDLE v313; // rax
  void *v314; // rax
  void *v315; // r14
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
  unsigned __int8 *v333; // r13
  __int64 v334; // r14
  unsigned __int64 v335; // r14
  void *v336; // rax
  void *v337; // rdx
  DirectUI *v338; // r15
  unsigned __int8 *v339; // rax
  DirectUI *v340; // r10
  unsigned int v341; // r9d
  unsigned int v342; // r13d
  unsigned int v343; // esi
  int v344; // r11d
  char v345; // r8
  SIZE_T v346; // rcx
  int v347; // eax
  unsigned int v348; // esi
  unsigned int v349; // r8d
  int v350; // ecx
  char v351; // r11
  int v352; // r8d
  unsigned __int64 v353; // r13
  int v354; // ebx
  unsigned int v355; // r12d
  unsigned int v356; // r14d
  int v357; // r15d
  unsigned __int8 *v358; // rcx
  unsigned int v359; // r11d
  int v360; // esi
  int v361; // r10d
  int v362; // eax
  int v363; // r10d
  int v364; // r9d
  int v365; // esi
  unsigned int v366; // r9d
  int v367; // esi
  int v368; // r9d
  unsigned int v369; // esi
  int v370; // r9d
  int v371; // esi
  int v372; // r9d
  unsigned int v373; // esi
  int v374; // r9d
  int v375; // esi
  unsigned int v376; // r9d
  int v377; // esi
  int v378; // r9d
  int v379; // esi
  int v380; // r9d
  int v381; // r8d
  int v382; // r9d
  int v383; // r8d
  int v384; // r9d
  unsigned int v385; // r8d
  int v386; // r9d
  unsigned int v387; // ecx
  int v388; // r8d
  _BYTE *v389; // rcx
  unsigned __int64 i; // rax
  int v391; // r14d
  unsigned int v392; // r9d
  int *v393; // r13
  HANDLE v394; // rax
  int v395; // r14d
  int v396; // r11d
  int v397; // r9d
  __int64 v398; // r11
  SIZE_T v399; // r12
  int v400; // r11d
  int v401; // r9d
  unsigned int v402; // r9d
  void *v403; // r10
  const void *v404; // rsi
  void *v405; // r13
  unsigned __int64 v406; // r9
  SIZE_T v407; // r11
  int *v408; // r9
  SIZE_T v409; // r11
  int v410; // eax
  unsigned __int64 v411; // r9
  unsigned int v412; // r10d
  HANDLE v413; // rax
  void *v414; // r15
  HANDLE v415; // rax
  _QWORD *v416; // r15
  void *v417; // rsi
  HANDLE v418; // rax
  void *v419; // rsi
  HANDLE v420; // rax
  void *v421; // rsi
  HANDLE v422; // rax
  HANDLE v423; // rax
  void *v424; // rsi
  HANDLE v425; // rax
  void *v426; // rsi
  HANDLE v427; // rax
  void *v428; // rsi
  HANDLE v429; // rax
  void *v430; // rsi
  HANDLE v431; // rax
  void *v432; // rsi
  HANDLE v433; // rax
  HANDLE v434; // rax
  void *v435; // rsi
  HANDLE v436; // rax
  int v437; // r9d
  int *v438; // rax
  unsigned __int64 v439; // rcx
  unsigned int v440; // r10d
  int v441; // eax
  int v442; // r9d
  int v443; // r9d
  _QWORD *v444; // rax
  unsigned __int64 v445; // rcx
  unsigned int v446; // r10d
  int v447; // eax
  int v448; // r9d
  int v449; // r9d
  _DWORD *v450; // rax
  unsigned __int64 v451; // rcx
  unsigned int v452; // r10d
  int v453; // r9d
  int v454; // r10d
  size_t v455; // r11
  unsigned int *v456; // rcx
  unsigned int v457; // esi
  int v458; // r9d
  int v459; // r9d
  unsigned int *v460; // rax
  unsigned int v461; // esi
  unsigned int *v462; // rcx
  unsigned int v463; // r15d
  unsigned int v464; // r10d
  const void *v465; // r11
  int v466; // r9d
  int v467; // r9d
  _DWORD *v468; // rax
  int v469; // ecx
  int *v470; // r10
  unsigned __int64 v471; // r10
  int v472; // eax
  unsigned int v473; // r9d
  int v474; // r11d
  int v475; // esi
  _DWORD *v476; // r10
  void *v477; // rcx
  void *v478; // rbx
  HANDLE v479; // rax
  void *v480; // rbx
  HANDLE v481; // rax
  HANDLE v482; // rax
  HANDLE v483; // rax
  int v484; // ebx
  unsigned int v485; // r11d
  int *v486; // r10
  unsigned __int64 v487; // r10
  int v488; // eax
  unsigned int v489; // r9d
  int v490; // r11d
  int v491; // esi
  unsigned int *v492; // r10
  const void *v493; // rdx
  void *v494; // rcx
  unsigned int v495; // r11d
  int *v496; // r10
  unsigned __int64 v497; // r10
  int v498; // eax
  unsigned int v499; // r9d
  int v500; // r11d
  _DWORD *v501; // r10
  _QWORD *v502; // rax
  unsigned int v503; // ecx
  unsigned int v504; // r9d
  unsigned int v505; // r13d
  _QWORD *v506; // r12
  int v507; // esi
  size_t v508; // r9
  unsigned int v509; // eax
  unsigned int v510; // esi
  HANDLE v511; // rax
  char *v512; // rax
  char *v513; // r15
  unsigned int v514; // r11d
  void *v515; // rcx
  HANDLE v516; // rax
  int v517; // esi
  _QWORD *v518; // r15
  int v519; // esi
  unsigned __int64 v520; // rsi
  _BYTE *v521; // rax
  char *v522; // r13
  unsigned __int8 *v523; // r8
  unsigned __int8 v524; // dl
  unsigned __int64 v525; // rcx
  _BYTE *v526; // r9
  int v527; // r11d
  unsigned int v528; // eax
  int v529; // r11d
  char v530; // r10
  unsigned int v531; // edi
  void *v532; // rcx
  int v533; // r8d
  int v534; // ecx
  unsigned int v535; // r11d
  int v536; // ecx
  char v537; // bl
  int v538; // ecx
  _BYTE *v539; // rsi
  SIZE_T v540; // rdi
  unsigned __int8 *v541; // rdx
  int v542; // r12d
  int v543; // r15d
  int v544; // r14d
  int v545; // r13d
  int v546; // r9d
  int v547; // eax
  int v548; // r8d
  int v549; // r8d
  int v550; // r11d
  int v551; // r10d
  int v552; // r11d
  int v553; // r10d
  int v554; // r11d
  unsigned int v555; // r10d
  int v556; // r11d
  int v557; // r10d
  int v558; // r11d
  int v559; // r10d
  int v560; // r11d
  int v561; // r10d
  unsigned int v562; // r11d
  unsigned int v563; // r10d
  int v564; // r11d
  int v565; // r10d
  int v566; // r11d
  int v567; // r10d
  int v568; // r11d
  int v569; // r10d
  int v570; // r11d
  int v571; // r10d
  unsigned int v572; // r11d
  int v573; // r10d
  unsigned int v574; // esi
  HANDLE v575; // rax
  _DWORD *v576; // rax
  _DWORD *v577; // rbx
  HANDLE v578; // rax
  void *v579; // rax
  HANDLE v580; // rax
  _OWORD *v581; // rax
  HANDLE v582; // rax
  _QWORD *v583; // rax
  void *v584; // r13
  HANDLE v585; // rax
  void *v586; // r13
  HANDLE v587; // rax
  void *v588; // r13
  HANDLE v589; // rax
  HANDLE v590; // rax
  void *v591; // rbx
  HANDLE v592; // rax
  void *v593; // rbx
  HANDLE v594; // rax
  void *v595; // rbx
  HANDLE v596; // rax
  void *v597; // rbx
  HANDLE v598; // rax
  HANDLE v599; // rax
  const void **v600; // r15
  int v601; // ecx
  int v602; // esi
  unsigned int v603; // eax
  unsigned int v604; // ebx
  HANDLE v605; // rax
  _DWORD *v606; // rax
  void *v607; // rbx
  int v608; // eax
  void *v609; // rcx
  int v610; // eax
  void *v611; // rcx
  int v612; // eax
  HANDLE v613; // rax
  int v614; // eax
  int v615; // ecx
  unsigned int v616; // eax
  int v617; // eax
  unsigned int v618; // r9d
  unsigned int v619; // ebx
  HANDLE v620; // rax
  _DWORD *v621; // rax
  _DWORD *v622; // rbx
  unsigned int *v623; // rcx
  int v624; // ebx
  unsigned int v625; // r15d
  int v626; // ebx
  void *v627; // rax
  unsigned int *v628; // rcx
  int v629; // ebx
  unsigned int v630; // r15d
  int v631; // r9d
  int v632; // ebx
  void *v633; // rax
  int v634; // ecx
  int v635; // r10d
  int v636; // eax
  int v637; // r11d
  unsigned int v638; // eax
  signed int v639; // eax
  unsigned int v640; // r9d
  FARPROC v641; // rax
  int v642; // eax
  int v643; // esi
  int v644; // r9d
  SIZE_T v645; // r10
  int v646; // r10d
  int v647; // r9d
  SIZE_T v648; // r15
  int v649; // r9d
  int v650; // r9d
  SIZE_T v651; // r13
  int v652; // r9d
  int v653; // r9d
  int v654; // r10d
  HANDLE v655; // rax
  _QWORD *v656; // rax
  _QWORD *v657; // rbx
  const void *v658; // rsi
  HANDLE v659; // rax
  SIZE_T v660; // r12
  void *v661; // rax
  const void *v662; // rsi
  HANDLE v663; // rax
  void *v664; // rax
  void *v665; // rsi
  HANDLE v666; // rax
  void *v667; // rax
  void *v668; // r15
  HANDLE v669; // rax
  void *v670; // r15
  HANDLE v671; // rax
  void *v672; // r15
  HANDLE v673; // rax
  HANDLE v674; // rax
  _QWORD *v675; // rbx
  void *v676; // r15
  HANDLE v677; // rax
  void *v678; // r15
  HANDLE v679; // rax
  void *v680; // r15
  HANDLE v681; // rax
  HANDLE v682; // rax
  DirectUI *v683; // rbx
  unsigned __int64 v684; // r13
  __int64 v685; // rsi
  SIZE_T v686; // rsi
  DirectUI *v687; // rax
  void *v688; // rdx
  DirectUI *v689; // r15
  unsigned __int8 *v690; // rax
  DirectUI *v691; // r9
  int v692; // r8d
  unsigned int v693; // r13d
  int v694; // ebx
  char v695; // di
  unsigned __int8 *v696; // r11
  int v697; // eax
  unsigned int v698; // ebx
  unsigned int v699; // r11d
  int v700; // ecx
  char v701; // r10
  int v702; // ebx
  int v703; // r13d
  _BYTE *v704; // r12
  unsigned __int8 *v705; // r14
  SIZE_T v706; // rsi
  int v707; // r15d
  int v708; // r10d
  int v709; // r9d
  int v710; // eax
  unsigned int v711; // r10d
  int v712; // r11d
  int v713; // r9d
  unsigned int v714; // r8d
  int v715; // r11d
  unsigned int v716; // r8d
  unsigned int v717; // r11d
  int v718; // r8d
  unsigned int v719; // r11d
  unsigned int v720; // r8d
  int v721; // r11d
  int v722; // r8d
  unsigned int v723; // r11d
  int v724; // r8d
  int v725; // r11d
  unsigned int v726; // r8d
  unsigned int v727; // r11d
  int v728; // r8d
  unsigned int v729; // r11d
  int v730; // r8d
  unsigned int v731; // r11d
  int v732; // r8d
  int v733; // r11d
  int v734; // r8d
  unsigned int v735; // r11d
  int v736; // r8d
  unsigned int v737; // ecx
  SIZE_T k; // rax
  int v739; // edi
  unsigned int v740; // r9d
  _DWORD *v741; // r13
  HANDLE v742; // rax
  int v743; // esi
  int v744; // r11d
  int v745; // r9d
  unsigned int v746; // r11d
  SIZE_T v747; // r15
  int v748; // r11d
  int v749; // r9d
  unsigned int v750; // r9d
  void *v751; // r10
  void *v752; // rbx
  void *v753; // r13
  SIZE_T v754; // r9
  SIZE_T v755; // r11
  int *v756; // r9
  SIZE_T v757; // r11
  int v758; // eax
  unsigned __int64 v759; // r9
  unsigned int v760; // r10d
  HANDLE v761; // rax
  void *v762; // rbx
  HANDLE v763; // rax
  _QWORD *v764; // r15
  void *v765; // rbx
  HANDLE v766; // rax
  void *v767; // rbx
  HANDLE v768; // rax
  void *v769; // rbx
  HANDLE v770; // rax
  HANDLE v771; // rax
  void *v772; // rbx
  HANDLE v773; // rax
  void *v774; // rbx
  HANDLE v775; // rax
  void *v776; // rbx
  HANDLE v777; // rax
  void *v778; // rbx
  HANDLE v779; // rax
  void *v780; // rbx
  HANDLE v781; // rax
  HANDLE v782; // rax
  void *v783; // rbx
  HANDLE v784; // rax
  unsigned int *v785; // rbx
  unsigned int v786; // r9d
  int v787; // r10d
  int *v788; // rax
  int v789; // r9d
  int v790; // r9d
  _QWORD *v791; // rax
  int v793; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int dwBytes; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned int dwBytes_4; // [rsp+40h] [rbp-C8h] BYREF
  size_t j; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int8 v797; // [rsp+50h] [rbp-B8h]
  unsigned int v798; // [rsp+54h] [rbp-B4h] BYREF
  LPVOID v799; // [rsp+58h] [rbp-B0h]
  void *v800; // [rsp+60h] [rbp-A8h] BYREF
  void *v801; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int8 *v802; // [rsp+70h] [rbp-98h]
  size_t v803; // [rsp+78h] [rbp-90h] BYREF
  LPVOID lpMem; // [rsp+80h] [rbp-88h]
  unsigned int v805; // [rsp+88h] [rbp-80h]
  int v806; // [rsp+8Ch] [rbp-7Ch]
  int v807; // [rsp+90h] [rbp-78h]
  unsigned int v808; // [rsp+94h] [rbp-74h]
  unsigned int v809; // [rsp+98h] [rbp-70h]
  unsigned int v810; // [rsp+9Ch] [rbp-6Ch]
  int v811; // [rsp+A0h] [rbp-68h]
  unsigned int v812; // [rsp+A4h] [rbp-64h]
  unsigned int v813; // [rsp+A8h] [rbp-60h]
  unsigned int v814; // [rsp+ACh] [rbp-5Ch]
  size_t pcchLength; // [rsp+B0h] [rbp-58h] BYREF
  int v816; // [rsp+B8h] [rbp-50h]
  size_t v817; // [rsp+C0h] [rbp-48h] BYREF
  LPVOID v818; // [rsp+C8h] [rbp-40h]
  SIZE_T v819; // [rsp+D0h] [rbp-38h] BYREF
  unsigned int v820; // [rsp+D8h] [rbp-30h]
  unsigned int v821; // [rsp+DCh] [rbp-2Ch]
  int v822; // [rsp+E0h] [rbp-28h]
  int v823; // [rsp+E4h] [rbp-24h]
  SIZE_T v824; // [rsp+E8h] [rbp-20h] BYREF
  void *v825; // [rsp+F0h] [rbp-18h] BYREF
  void *v826; // [rsp+F8h] [rbp-10h] BYREF
  unsigned int v827; // [rsp+100h] [rbp-8h]
  unsigned int v828; // [rsp+104h] [rbp-4h] BYREF
  unsigned int v829; // [rsp+108h] [rbp+0h] BYREF
  unsigned __int64 v830; // [rsp+110h] [rbp+8h] BYREF
  unsigned __int64 v831; // [rsp+118h] [rbp+10h]
  LPVOID v832; // [rsp+120h] [rbp+18h]
  int v833; // [rsp+128h] [rbp+20h]
  LPVOID v834; // [rsp+130h] [rbp+28h]
  void *v835; // [rsp+138h] [rbp+30h]
  int v836; // [rsp+140h] [rbp+38h]
  int v837; // [rsp+144h] [rbp+3Ch]
  unsigned int v838; // [rsp+148h] [rbp+40h]
  int v839; // [rsp+14Ch] [rbp+44h]
  int v840; // [rsp+150h] [rbp+48h]
  int v841; // [rsp+154h] [rbp+4Ch]
  unsigned int v842; // [rsp+158h] [rbp+50h]
  unsigned int v843; // [rsp+15Ch] [rbp+54h] BYREF
  int v844; // [rsp+160h] [rbp+58h]
  unsigned int v845; // [rsp+168h] [rbp+60h]
  unsigned int v846; // [rsp+170h] [rbp+68h]
  int v847; // [rsp+174h] [rbp+6Ch]
  unsigned int v848; // [rsp+178h] [rbp+70h]
  unsigned int v849; // [rsp+17Ch] [rbp+74h]
  unsigned int v850; // [rsp+180h] [rbp+78h] BYREF
  LPVOID v851; // [rsp+188h] [rbp+80h]
  void *v852; // [rsp+190h] [rbp+88h]
  SIZE_T v853; // [rsp+198h] [rbp+90h] BYREF
  unsigned int v854; // [rsp+1A0h] [rbp+98h]
  int *v855; // [rsp+1A8h] [rbp+A0h]
  DirectUI *v856; // [rsp+1B0h] [rbp+A8h]
  int v857; // [rsp+1B8h] [rbp+B0h]
  unsigned int v858; // [rsp+1BCh] [rbp+B4h]
  int v859; // [rsp+1C0h] [rbp+B8h]
  unsigned int v860; // [rsp+1C4h] [rbp+BCh]
  unsigned int v861; // [rsp+1C8h] [rbp+C0h] BYREF
  unsigned int v862; // [rsp+1CCh] [rbp+C4h] BYREF
  unsigned int v863; // [rsp+1D0h] [rbp+C8h]
  unsigned __int64 v864; // [rsp+1D8h] [rbp+D0h]
  LPVOID v865; // [rsp+1E0h] [rbp+D8h]
  int v866; // [rsp+1E8h] [rbp+E0h]
  unsigned int v867; // [rsp+1ECh] [rbp+E4h]
  unsigned int v868; // [rsp+1F0h] [rbp+E8h]
  LPVOID v869; // [rsp+1F8h] [rbp+F0h]
  LPVOID v870; // [rsp+200h] [rbp+F8h]
  int v871; // [rsp+208h] [rbp+100h]
  int v872; // [rsp+210h] [rbp+108h]
  int v873; // [rsp+218h] [rbp+110h]
  int v874; // [rsp+220h] [rbp+118h]
  int v875; // [rsp+224h] [rbp+11Ch]
  unsigned int v876; // [rsp+228h] [rbp+120h]
  int v877; // [rsp+22Ch] [rbp+124h]
  int v878; // [rsp+230h] [rbp+128h]
  int v879; // [rsp+234h] [rbp+12Ch]
  LPVOID v880; // [rsp+238h] [rbp+130h]
  int v881; // [rsp+240h] [rbp+138h]
  unsigned int v882; // [rsp+244h] [rbp+13Ch]
  int v883; // [rsp+248h] [rbp+140h]
  LPVOID v884; // [rsp+250h] [rbp+148h]
  int *v885; // [rsp+258h] [rbp+150h] BYREF
  int v886; // [rsp+260h] [rbp+158h]
  int v887; // [rsp+268h] [rbp+160h]
  unsigned int v888; // [rsp+270h] [rbp+168h]
  unsigned int v889; // [rsp+274h] [rbp+16Ch]
  unsigned int v890; // [rsp+278h] [rbp+170h]
  unsigned int v891; // [rsp+27Ch] [rbp+174h]
  int v892; // [rsp+280h] [rbp+178h]
  int v893; // [rsp+284h] [rbp+17Ch]
  unsigned int v894; // [rsp+288h] [rbp+180h]
  size_t v895; // [rsp+290h] [rbp+188h]
  size_t v896; // [rsp+298h] [rbp+190h]
  unsigned __int64 v897; // [rsp+2A0h] [rbp+198h]
  SIZE_T v898; // [rsp+2A8h] [rbp+1A0h]
  void *v899; // [rsp+2B0h] [rbp+1A8h]
  size_t Size; // [rsp+2B8h] [rbp+1B0h]
  size_t v901; // [rsp+2C0h] [rbp+1B8h]
  unsigned __int64 v902; // [rsp+2C8h] [rbp+1C0h]
  size_t v903; // [rsp+2D0h] [rbp+1C8h]
  unsigned __int64 v904; // [rsp+2D8h] [rbp+1D0h]
  int v905; // [rsp+2E0h] [rbp+1D8h]
  int v906; // [rsp+2E4h] [rbp+1DCh]
  SIZE_T v907; // [rsp+2E8h] [rbp+1E0h]
  __int64 v908; // [rsp+2F0h] [rbp+1E8h]
  _OWORD *v909; // [rsp+2F8h] [rbp+1F0h]
  __int64 v910; // [rsp+300h] [rbp+1F8h]
  size_t v911; // [rsp+308h] [rbp+200h]
  size_t v912; // [rsp+310h] [rbp+208h]
  HMODULE phModule; // [rsp+318h] [rbp+210h] BYREF
  int *v914; // [rsp+320h] [rbp+218h]
  _QWORD *v915; // [rsp+328h] [rbp+220h]
  _DWORD *v916; // [rsp+330h] [rbp+228h]
  size_t v917; // [rsp+338h] [rbp+230h]
  unsigned int *v918; // [rsp+340h] [rbp+238h]
  _DWORD *v919; // [rsp+348h] [rbp+240h]
  __int64 v920; // [rsp+350h] [rbp+248h]
  void *v921; // [rsp+358h] [rbp+250h]
  void *v922; // [rsp+360h] [rbp+258h]
  unsigned __int64 v923; // [rsp+368h] [rbp+260h]
  unsigned __int64 v924; // [rsp+370h] [rbp+268h]
  __int64 *v925; // [rsp+378h] [rbp+270h]
  SIZE_T v926; // [rsp+380h] [rbp+278h]
  __int64 *v927; // [rsp+388h] [rbp+280h]
  __int64 v928; // [rsp+390h] [rbp+288h]
  _OWORD *v929; // [rsp+398h] [rbp+290h]
  __int64 v930; // [rsp+3A0h] [rbp+298h]
  size_t v931; // [rsp+3A8h] [rbp+2A0h]
  void *v932; // [rsp+3B0h] [rbp+2A8h]
  HMODULE hModule; // [rsp+3B8h] [rbp+2B0h] BYREF
  void *Src; // [rsp+3C0h] [rbp+2B8h]
  void *v935; // [rsp+3C8h] [rbp+2C0h]
  unsigned __int64 v936; // [rsp+3D0h] [rbp+2C8h]
  unsigned int v937; // [rsp+3D8h] [rbp+2D0h]
  _QWORD v938[2]; // [rsp+3E0h] [rbp+2D8h] BYREF
  unsigned int v939; // [rsp+3F0h] [rbp+2E8h]
  unsigned int v940; // [rsp+3F4h] [rbp+2ECh]
  int v941; // [rsp+3F8h] [rbp+2F0h]
  _QWORD v942[2]; // [rsp+400h] [rbp+2F8h] BYREF
  unsigned int v943; // [rsp+410h] [rbp+308h]
  unsigned int v944; // [rsp+414h] [rbp+30Ch]
  int v945; // [rsp+418h] [rbp+310h]
  int *v946; // [rsp+420h] [rbp+318h]
  _QWORD *v947; // [rsp+428h] [rbp+320h]
  __int64 v948; // [rsp+430h] [rbp+328h]
  void *v949; // [rsp+438h] [rbp+330h] BYREF

  v859 = 0;
  v885 = 0LL;
  v857 = 0;
  v826 = 0LL;
  v844 = 0;
  v858 = 0;
  v1 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v826, v1);
  v899 = v826;
  if ( !v826 )
  {
    v2 = -2147024882;
LABEL_1018:
    v484 = v847;
    goto LABEL_1019;
  }
  v866 = 0;
  v803 = 0LL;
  lpMem = 0LL;
  v3 = 0LL;
  v831 = 0LL;
  v4 = 0LL;
  v832 = 0LL;
  Src = &unk_1805A6A50;
  v833 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v6 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v822 = -1;
  v7 = 0LL;
  v8 = v6;
  v2 = -1073741801;
  if ( !v6 )
  {
    v793 = -1073741801;
    goto LABEL_84;
  }
  memcpy_0(v6, Src, Size);
  v9 = (unsigned int)Size;
  v3 = v8;
  v799 = v8;
  v901 = 8LL;
  v935 = &unk_1805A69A8;
  v10 = GetProcessHeap();
  v11 = HeapAlloc(v10, 8u, 8uLL);
  v7 = 0LL;
  v835 = v11;
  v12 = v11;
  if ( !v11 )
  {
    v793 = -1073741801;
    v4 = 0LL;
    goto LABEL_84;
  }
  memcpy_0(v11, v935, v901);
  v13 = v901;
  v800 = v12;
  v904 = __rdtsc();
  dwBytes = 0;
  v14 = RtlUIntAdd(4u, 4, (int *)&dwBytes_4);
  v15 = v823;
  v2 = v14;
  v793 = v14;
  if ( v14 >= 0 )
    v15 = dwBytes_4;
  v823 = v15;
  if ( v14 < 0 )
    goto LABEL_26;
  v16 = RtlUIntAdd(0, v15, (int *)&dwBytes);
  v2 = v16 | 0x10000000;
  v793 = v16 | 0x10000000;
  if ( v16 < 0 )
    goto LABEL_26;
  v17 = RtlUIntAdd(4u, v9, (int *)&dwBytes_4);
  v793 = v17;
  v2 = v17;
  if ( v17 >= 0 )
    v18 = dwBytes_4;
  v823 = v18;
  if ( v17 < 0 )
    goto LABEL_26;
  v19 = RtlUIntAdd(dwBytes, v18, (int *)&dwBytes);
  v2 = v20 | v19;
  v793 = v20 | v19;
  if ( (v20 | v19) < 0 )
    goto LABEL_26;
  v21 = RtlUIntAdd(4u, v13, (int *)&dwBytes_4);
  v793 = v21;
  v2 = v21;
  if ( v21 >= 0 )
    v22 = dwBytes_4;
  v823 = v22;
  if ( v21 < 0 )
    goto LABEL_26;
  v23 = RtlUIntAdd(dwBytes, v22, (int *)&dwBytes);
  v2 = v24 | v23;
  v793 = v24 | v23;
  if ( (v24 | v23) < 0 )
    goto LABEL_26;
  v25 = RtlUIntAdd(4u, 8, (int *)&dwBytes_4);
  v793 = v25;
  v2 = v25;
  if ( v25 >= 0 )
    v26 = dwBytes_4;
  v823 = v26;
  if ( v25 < 0 || (v27 = RtlUIntAdd(dwBytes, v26, (int *)&dwBytes), v2 = v29 | v27, v793 = v29 | v27, (v29 | v27) < 0) )
  {
LABEL_26:
    v3 = v8;
    goto LABEL_83;
  }
  v30 = StringCchLengthW(L"PickerRestrictedPolicy-Enabled", v28, &pcchLength);
  v7 = 0LL;
  if ( v30 < 0 )
  {
    v2 = -1073741762;
LABEL_25:
    v793 = v2;
    goto LABEL_26;
  }
  v31 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (int *)&dwBytes_4);
  v793 = v31;
  v2 = v31;
  if ( v31 >= 0 )
    v32 = dwBytes_4;
  v823 = v32;
  if ( v31 < 0 )
    goto LABEL_26;
  v33 = RtlUIntAdd(dwBytes, v32, (int *)&dwBytes);
  v2 = v33 | 0x10000000;
  v793 = v33 | 0x10000000;
  if ( v33 < 0 )
    goto LABEL_26;
  v34 = RtlUIntAdd(4u, 4, (int *)&dwBytes_4);
  v793 = v34;
  v2 = v34;
  if ( v34 >= 0 )
    v35 = dwBytes_4;
  v823 = v35;
  if ( v34 < 0 )
    goto LABEL_26;
  v36 = RtlUIntAdd(dwBytes, v35, (int *)&dwBytes);
  v2 = v37 | v36;
  v793 = v37 | v36;
  if ( (v37 | v36) < 0 )
    goto LABEL_26;
  v38 = RtlUIntAdd(4u, 4, (int *)&dwBytes_4);
  v793 = v38;
  v2 = v38;
  if ( v38 >= 0 )
    v39 = dwBytes_4;
  v823 = v39;
  if ( v38 < 0 )
    goto LABEL_26;
  v40 = RtlUIntAdd(dwBytes, v39, (int *)&dwBytes);
  v2 = v41 | v40;
  v793 = v41 | v40;
  if ( (v41 | v40) < 0 )
    goto LABEL_26;
  HIDWORD(v803) = dwBytes;
  v42 = dwBytes;
  v43 = GetProcessHeap();
  v44 = HeapAlloc(v43, 8u, v42);
  v7 = 0LL;
  if ( !v44 )
  {
    v2 = -1073741801;
    goto LABEL_25;
  }
  lpMem = v44;
  LODWORD(v803) = 0;
  v872 = 0;
  v2 = RtlULongLongAdd((unsigned __int64)v44, 4LL, (__int64 *)&v825);
  v793 = v2;
  if ( v2 < 0 )
    goto LABEL_26;
  if ( v45 + 2 > (_DWORD *)((char *)v45 + HIDWORD(v803)) )
  {
LABEL_43:
    v2 = -1073741789;
    goto LABEL_25;
  }
  v47 = v825;
  *v45 = v46;
  *v47 = v872;
  v48 = v803 + 1;
  LODWORD(v803) = v803 + 1;
  if ( (_DWORD)v9 )
  {
    if ( lpMem == (LPVOID)v7 )
    {
      v49 = v46;
      v50 = RtlUIntAdd(v46, v9, (int *)&dwBytes_4);
      v51 = v836;
      v2 = v50;
      v793 = v50;
      if ( v50 >= 0 )
        v51 = dwBytes_4;
      v836 = v51;
      if ( v50 >= 0 )
      {
        v793 = RtlUIntAdd(HIDWORD(v803), v51, (int *)&v803 + 1);
        v2 = v793;
        if ( v793 >= 0 )
        {
          LODWORD(v803) = v803 + 1;
          goto LABEL_63;
        }
      }
    }
    else
    {
      v52 = (int *)lpMem;
      j = (size_t)lpMem;
      if ( v48 )
      {
        while ( 1 )
        {
          v53 = RtlUIntAdd(4u, *v52, (int *)&dwBytes_4);
          v793 = v53;
          v2 = v53;
          if ( v53 >= 0 )
            v56 = dwBytes_4;
          v836 = v56;
          if ( v53 < 0 )
            break;
          v793 = RtlULongLongAdd(v55, v56, (__int64 *)&j);
          v2 = v793;
          if ( v793 < 0 )
            goto LABEL_60;
          v52 = (int *)j;
          if ( v57 + 1 >= (unsigned int)v803 )
            goto LABEL_57;
        }
        v7 = 0LL;
        v49 = v54;
      }
      else
      {
LABEL_57:
        v793 = RtlULongLongAdd((unsigned __int64)v52, 4LL, (__int64 *)&v825);
        v2 = v793;
        if ( v793 >= 0 )
        {
          if ( (char *)v58 + v9 + 4 > (char *)lpMem + HIDWORD(v803) )
            goto LABEL_43;
          v59 = v825;
          *v58 = v9;
          memcpy_0(v59, v8, v9);
          LODWORD(v803) = v803 + 1;
LABEL_60:
          v7 = 0LL;
        }
        v49 = 4LL;
      }
    }
  }
  else
  {
    v2 = -1073741811;
    v49 = v46;
    v793 = -1073741811;
  }
  if ( v2 < 0 )
    goto LABEL_82;
LABEL_63:
  if ( v13 )
  {
    if ( lpMem == (LPVOID)v7 )
    {
      v60 = RtlUIntAdd(v49, v13, (int *)&dwBytes_4);
      v61 = v837;
      v2 = v60;
      v793 = v60;
      if ( v60 >= 0 )
        v61 = dwBytes_4;
      v837 = v61;
      if ( v60 >= 0 )
      {
        v793 = RtlUIntAdd(HIDWORD(v803), v61, (int *)&v803 + 1);
        v2 = v793;
        if ( v793 >= 0 )
        {
          LODWORD(v803) = v803 + 1;
          goto LABEL_115;
        }
      }
    }
    else
    {
      v62 = (int *)lpMem;
      j = (size_t)lpMem;
      if ( (unsigned int)v803 <= (unsigned int)v7 )
      {
LABEL_78:
        v793 = RtlULongLongAdd((unsigned __int64)v62, v49, (__int64 *)&v825);
        v2 = v793;
        if ( v793 < 0 )
          goto LABEL_114;
        if ( (char *)v67 + v13 + 4 > (char *)lpMem + HIDWORD(v803) )
          goto LABEL_80;
        v99 = v835;
        v100 = v825;
        *v67 = v13;
        memcpy_0(v100, v99, v13);
        LODWORD(v803) = v803 + 1;
      }
      else
      {
        while ( 1 )
        {
          v63 = RtlUIntAdd(v49, *v62, (int *)&dwBytes_4);
          v793 = v63;
          v2 = v63;
          if ( v63 >= 0 )
            v65 = dwBytes_4;
          v837 = v65;
          if ( v63 < 0 )
            break;
          v793 = RtlULongLongAdd(v64, v65, (__int64 *)&j);
          v2 = v793;
          if ( v793 < 0 )
            break;
          v62 = (int *)j;
          if ( v66 + 1 >= (unsigned int)v803 )
            goto LABEL_78;
        }
      }
      v7 = 0LL;
    }
  }
  else
  {
    v2 = -1073741811;
    v793 = -1073741811;
  }
LABEL_114:
  if ( v2 < 0 )
    goto LABEL_82;
LABEL_115:
  v936 = v904;
  if ( lpMem == (LPVOID)v7 )
  {
    v101 = RtlUIntAdd(v49, 8, (int *)&dwBytes_4);
    v102 = v838;
    v2 = v101;
    v793 = v101;
    if ( v101 >= 0 )
      v102 = dwBytes_4;
    v838 = v102;
    if ( v101 >= 0 )
    {
      v793 = RtlUIntAdd(HIDWORD(v803), v102, (int *)&v803 + 1);
      v2 = v793;
      if ( v793 >= 0 )
      {
        LODWORD(v803) = v803 + 1;
        goto LABEL_133;
      }
    }
  }
  else
  {
    v103 = (int *)lpMem;
    j = (size_t)lpMem;
    if ( (unsigned int)v803 <= (unsigned int)v7 )
    {
LABEL_128:
      v793 = RtlULongLongAdd((unsigned __int64)v103, v49, (__int64 *)&v825);
      v2 = v793;
      if ( v793 >= 0 )
      {
        if ( v108 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(v803)) )
          goto LABEL_80;
        v109 = v825;
        *v108 = 8;
        *v109 = v936;
        LODWORD(v803) = v803 + 1;
      }
    }
    else
    {
      while ( 1 )
      {
        v104 = RtlUIntAdd(v49, *v103, (int *)&dwBytes_4);
        v793 = v104;
        v2 = v104;
        if ( v104 >= 0 )
          v106 = dwBytes_4;
        v838 = v106;
        if ( v104 < 0 )
          break;
        v793 = RtlULongLongAdd(v105, v106, (__int64 *)&j);
        v2 = v793;
        if ( v793 < 0 )
          break;
        v103 = (int *)j;
        if ( v107 + 1 >= (unsigned int)v803 )
          goto LABEL_128;
      }
      v7 = 0LL;
    }
  }
  if ( v2 < 0 )
    goto LABEL_82;
LABEL_133:
  v110 = StringCchLengthW(L"PickerRestrictedPolicy-Enabled", v102, &j);
  v7 = 0LL;
  if ( v110 < 0 )
  {
    v2 = -1073741762;
    goto LABEL_81;
  }
  v793 = RtlULongLongAdd(j, 1LL, (__int64 *)&j);
  v2 = v793;
  if ( v793 >= 0 )
  {
    if ( 2 * (_DWORD)j )
    {
      if ( lpMem == (LPVOID)v7 )
      {
        v111 = RtlUIntAdd(v49, 2 * (int)j, (int *)&dwBytes_4);
        v112 = v839;
        v2 = v111;
        v793 = v111;
        if ( v111 >= 0 )
          v112 = dwBytes_4;
        v839 = v112;
        if ( v111 >= 0 )
        {
          v793 = RtlUIntAdd(HIDWORD(v803), v112, (int *)&v803 + 1);
          v2 = v793;
          if ( v793 >= 0 )
          {
            LODWORD(v803) = v803 + 1;
            v2 = v113;
            v793 = v113;
          }
        }
      }
      else
      {
        v114 = v7;
        v115 = (int *)lpMem;
        j = (size_t)lpMem;
        if ( (unsigned int)v803 <= (unsigned int)v7 )
        {
LABEL_149:
          v793 = RtlULongLongAdd((unsigned __int64)v115, v49, (__int64 *)&v825);
          v2 = v793;
          if ( v793 >= 0 )
          {
            if ( (char *)v119 + v120 + 4 <= (char *)lpMem + HIDWORD(v803) )
            {
              v121 = v825;
              *v119 = v120;
              memcpy_0(v121, L"PickerRestrictedPolicy-Enabled", (unsigned int)v120);
              LODWORD(v803) = v803 + 1;
            }
            else
            {
              v2 = -1073741789;
              v793 = -1073741789;
            }
          }
        }
        else
        {
          while ( 1 )
          {
            v116 = RtlUIntAdd(v49, *v115, (int *)&dwBytes_4);
            v793 = v116;
            v2 = v116;
            if ( v116 >= 0 )
              v118 = dwBytes_4;
            v839 = v118;
            if ( v116 < 0 )
              break;
            v793 = RtlULongLongAdd(v117, v118, (__int64 *)&j);
            v2 = v793;
            if ( v793 < 0 )
              break;
            v115 = (int *)j;
            if ( ++v114 >= (unsigned int)v803 )
              goto LABEL_149;
          }
        }
      }
    }
    else
    {
      v2 = -1073741811;
      v793 = -1073741811;
    }
    v7 = 0LL;
  }
  if ( v2 < 0 )
    goto LABEL_82;
  v873 = v844;
  if ( lpMem == (LPVOID)v7 )
  {
    v122 = RtlUIntAdd(v49, v49, (int *)&dwBytes_4);
    v123 = v840;
    v2 = v122;
    v793 = v122;
    if ( v122 >= 0 )
      v123 = dwBytes_4;
    v840 = v123;
    if ( v122 >= 0 )
    {
      v793 = RtlUIntAdd(HIDWORD(v803), v123, (int *)&v803 + 1);
      v2 = v793;
      if ( v793 >= 0 )
      {
        LODWORD(v803) = v803 + 1;
        goto LABEL_174;
      }
    }
  }
  else
  {
    v124 = (int *)lpMem;
    j = (size_t)lpMem;
    if ( (unsigned int)v803 <= (unsigned int)v7 )
    {
LABEL_168:
      v793 = RtlULongLongAdd((unsigned __int64)v124, v49, (__int64 *)&v825);
      v2 = v793;
      if ( v793 >= 0 )
      {
        if ( v129 + 2 > (_DWORD *)((char *)lpMem + HIDWORD(v803)) )
          goto LABEL_170;
        v130 = v825;
        *v129 = v49;
        *v130 = v873;
        LODWORD(v803) = v803 + 1;
      }
    }
    else
    {
      while ( 1 )
      {
        v125 = RtlUIntAdd(v49, *v124, (int *)&dwBytes_4);
        v793 = v125;
        v2 = v125;
        if ( v125 >= 0 )
          v127 = dwBytes_4;
        v840 = v127;
        if ( v125 < 0 )
          break;
        v793 = RtlULongLongAdd(v126, v127, (__int64 *)&j);
        v2 = v793;
        if ( v793 < 0 )
          break;
        v124 = (int *)j;
        if ( v128 + 1 >= (unsigned int)v803 )
          goto LABEL_168;
      }
      v7 = 0LL;
    }
  }
  if ( v2 < 0 )
    goto LABEL_82;
LABEL_174:
  v845 = v49;
  if ( lpMem == (LPVOID)v7 )
  {
    v131 = RtlUIntAdd(v49, v49, (int *)&dwBytes_4);
    v132 = v841;
    v2 = v131;
    v793 = v131;
    if ( v131 >= 0 )
      v132 = dwBytes_4;
    v841 = v132;
    if ( v131 >= 0 )
    {
      v793 = RtlUIntAdd(HIDWORD(v803), v132, (int *)&v803 + 1);
      v2 = v793;
      if ( v793 >= 0 )
      {
        LODWORD(v803) = v803 + 1;
        goto LABEL_191;
      }
    }
    goto LABEL_190;
  }
  v133 = (int *)lpMem;
  j = (size_t)lpMem;
  if ( (unsigned int)v803 > (unsigned int)v7 )
  {
    while ( 1 )
    {
      v134 = RtlUIntAdd(v49, *v133, (int *)&dwBytes_4);
      v793 = v134;
      v2 = v134;
      if ( v134 >= 0 )
        v136 = dwBytes_4;
      v841 = v136;
      if ( v134 < 0 )
        break;
      v793 = RtlULongLongAdd(v135, v136, (__int64 *)&j);
      v2 = v793;
      if ( v793 < 0 )
        break;
      v133 = (int *)j;
      if ( v137 + 1 >= (unsigned int)v803 )
        goto LABEL_186;
    }
    v7 = 0LL;
    goto LABEL_190;
  }
LABEL_186:
  v793 = RtlULongLongAdd((unsigned __int64)v133, v49, (__int64 *)&v825);
  v2 = v793;
  if ( v793 >= 0 )
  {
    if ( v138 + 2 <= (_DWORD *)((char *)lpMem + HIDWORD(v803)) )
    {
      v139 = v825;
      *v138 = v49;
      *v139 = v845;
      LODWORD(v803) = v803 + 1;
      goto LABEL_190;
    }
LABEL_170:
    v2 = -1073741789;
    v793 = -1073741789;
    goto LABEL_82;
  }
LABEL_190:
  if ( v2 < 0 )
    goto LABEL_82;
LABEL_191:
  v140 = RtlUIntAdd(v49, v49, (int *)&dwBytes_4);
  v142 = v827;
  v2 = v140;
  v793 = v140;
  if ( v140 >= 0 )
    v142 = dwBytes_4;
  v827 = v142;
  if ( v140 < 0 )
    goto LABEL_216;
  dwBytes = v142;
  v143 = RtlUIntAdd(v141, 8, (int *)&dwBytes_4);
  v793 = v143;
  v145 = v144;
  v2 = v143;
  if ( v143 >= 0 )
    v145 = dwBytes_4;
  v827 = v145;
  if ( v143 < 0 )
  {
LABEL_216:
    v7 = 0LL;
  }
  else
  {
    v146 = RtlUIntAdd(v144, v145, (int *)&dwBytes);
    v7 = 0LL;
    v793 = v146;
    v2 = v146;
    if ( v146 >= 0 )
    {
      v147 = RtlUIntAdd(v49, v49, (int *)&dwBytes_4);
      v793 = v147;
      v2 = v147;
      if ( v147 >= 0 )
        v148 = dwBytes_4;
      v827 = v148;
      if ( v147 >= 0 )
      {
        v793 = RtlUIntAdd(dwBytes, v148, (int *)&dwBytes);
        v2 = v793;
        if ( v793 >= 0 )
        {
          v149 = RtlUIntAdd(v49, v49, (int *)&dwBytes_4);
          v793 = v149;
          v2 = v149;
          if ( v149 >= 0 )
            v150 = dwBytes_4;
          v827 = v150;
          if ( v149 >= 0 )
          {
            v793 = RtlUIntAdd(dwBytes, v150, (int *)&dwBytes);
            v2 = v793;
            if ( v793 >= 0 )
            {
              v151 = RtlUIntAdd(v49, v49, (int *)&dwBytes_4);
              v793 = v151;
              v2 = v151;
              if ( v151 >= 0 )
                v152 = dwBytes_4;
              v827 = v152;
              if ( v151 >= 0 )
              {
                v793 = RtlUIntAdd(dwBytes, v152, (int *)&dwBytes);
                v2 = v793;
                if ( v793 >= 0 )
                {
                  v153 = RtlUIntAdd(v49, v49, (int *)&dwBytes_4);
                  v793 = v153;
                  v2 = v153;
                  if ( v153 >= 0 )
                    v154 = dwBytes_4;
                  v827 = v154;
                  if ( v153 >= 0 )
                  {
                    v2 = RtlUIntAdd(dwBytes, v154, (int *)&dwBytes);
                    v793 = v2;
                    v155 = v845;
                    if ( v2 >= 0 )
                      v155 = dwBytes;
                    goto LABEL_218;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  v155 = v845;
LABEL_218:
  v805 = v155;
  if ( v2 < 0 )
    goto LABEL_82;
  v156 = (unsigned __int8 *)v7;
  v834 = (LPVOID)v7;
  v157 = v7;
  v869 = (LPVOID)v7;
  v851 = (LPVOID)v7;
  v158 = (unsigned __int8 *)v7;
  dwBytes_4 = v7;
  v835 = (void *)v7;
  v821 = v7;
  v802 = (unsigned __int8 *)v7;
  pcchLength = v7;
  v849 = v7;
  v902 = __rdtsc();
  v828 = 8;
  v159 = RtlUIntAdd(8u, SHIDWORD(v803), (int *)&v828);
  if ( v159 >= 0 )
  {
    v160 = (v828 + 7) & 0xFFFFFFF8;
    if ( v160 >= v828 )
    {
      v828 = (v828 + 7) & 0xFFFFFFF8;
      v161 = v160;
      v162 = GetProcessHeap();
      v163 = (char *)HeapAlloc(v162, 8u, v161);
      v7 = 0LL;
      v164 = v163;
      if ( v163 )
      {
        j = (size_t)v163;
        *(_DWORD *)v163 = v803;
        v159 = RtlULongLongAdd((unsigned __int64)v163, 4LL, (__int64 *)&j);
        if ( v159 >= 0 )
        {
          v166 = j;
          *(_DWORD *)j = HIDWORD(v803);
          v159 = RtlULongLongAdd(v166, v165, (__int64 *)&j);
          if ( v159 >= 0 )
          {
            *(_QWORD *)&v164[v828 - 8] = v902;
            memcpy_0((void *)j, lpMem, HIDWORD(v803));
            v157 = v828;
            v7 = 0LL;
            v834 = v164;
            v164 = 0LL;
          }
        }
        if ( v164 )
        {
          v167 = GetProcessHeap();
          HeapFree(v167, 0, v164);
          v7 = 0LL;
        }
        v156 = (unsigned __int8 *)v834;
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
  v2 = v159 | 0x10000000;
  v793 = v2;
  if ( v2 < 0 )
    goto LABEL_508;
  v925 = (__int64 *)v7;
  v168 = (_QWORD *)v7;
  v908 = v7;
  v909 = (_OWORD *)v7;
  v910 = v7;
  v880 = (LPVOID)v7;
  v907 = v7;
  v801 = (void *)v7;
  if ( v156 )
  {
    v170 = v157;
    v852 = (void *)v157;
    if ( v157
      && (v819 = v157 + 8LL,
          v171 = DirectUI::HAlloc((DirectUI *)v819),
          v7 = 0LL,
          v830 = (unsigned __int64)v171,
          (v172 = v171) != 0LL) )
    {
      v173 = 0;
      v174 = 0LL;
      v797 = 0;
      if ( v170 )
      {
        do
          v173 ^= v156[v174++];
        while ( v174 < v170 );
        v797 = v173;
      }
      v175 = v171;
      v949 = (void *)0xC81ECB17B1B54A58LL;
      v176 = -1;
      v812 = 0;
      v808 = -1;
      v814 = 0;
      v177 = v156;
      v793 = 0;
      v178 = 0;
      v179 = v170 & 7;
      if ( (v170 & 7) != 0 )
      {
        v814 = 0;
        v793 = 0;
        v180 = 0;
        v181 = 56;
        do
        {
          v182 = (size_t)(v177 + 1);
          v183 = *v177;
          j = v182;
          if ( v180 >= 4 )
          {
            v184 = v793;
            v178 |= v183 << v181;
          }
          else
          {
            v184 = (v183 << (v181 - 32)) | v793;
            v793 = v184;
          }
          v177 = (unsigned __int8 *)j;
          ++v180;
          v181 -= 8;
        }
        while ( v180 < (int)v179 );
        v814 = v178;
        v178 = v184 ^ 0xB17A307A;
        v185 = v814 ^ 0x42F6B18D;
        v812 = v184 ^ 0xB17A307A;
        v186 = 0;
        v808 = v814 ^ 0x42F6B18D;
        if ( (v170 & 7) != 0 )
        {
          do
          {
            j = (size_t)(v175 + 1);
            if ( v186 >= 4 )
            {
              v185 = __ROL4__(v185, 8);
              v187 = v185;
            }
            else
            {
              v178 = __ROL4__(v178, 8);
              v187 = v178;
            }
            *v175 = v187;
            ++v186;
            v175 = (_BYTE *)j;
          }
          while ( v186 < (int)v179 );
          v178 = v812;
          v185 = v808;
        }
        if ( v179 <= 4 )
        {
          v808 = 0;
          v176 = 0;
          if ( v179 < 4 )
          {
            v178 = v178 >> (8 * (4 - v179)) << (8 * (4 - v179));
            v812 = v178;
          }
        }
        else
        {
          v176 = v185 >> (8 * (8 - v179)) << (8 * (8 - v179));
          v808 = v176;
        }
      }
      j = v170 >> 3;
      if ( v170 >> 3 )
      {
        v188 = v175 + 7;
        v189 = j;
        v190 = v177 + 2;
        v191 = v814;
        v192 = v793;
        v193 = WORD2(v949);
        v816 = 19032;
        dwBytes = 19032;
        v798 = WORD1(v949);
        v194 = HIWORD(HIDWORD(v949));
        do
        {
          v195 = v190[1] | ((*v190 | ((*(v190 - 1) | (*(v190 - 2) << 8)) << 8)) << 8);
          v196 = v190[5] | ((v190[4] | ((v190[3] | (v190[2] << 8)) << 8)) << 8);
          j = (size_t)(v190 + 8);
          v197 = v196 ^ v176;
          v198 = HIDWORD(v949) ^ v178 ^ v195 ^ (v197 - dwBytes);
          v199 = (__ROR4__(v198, 7) + WORD1(v949) * __ROR4__(v178 ^ v195 ^ (v197 - dwBytes), 15)) ^ v197;
          v200 = (v193 * __ROR4__(v199 - 1313519016, 9) - __ROR4__(v199, 10)) ^ v198;
          v201 = (__ROL4__(v200, 5) + v194 * __ROL4__(v200 ^ v193, 4)) ^ v199;
          v202 = (HIDWORD(v949) - (v201 ^ 0xB1B54A58)) ^ v200;
          v203 = (WORD1(v949) * (v202 - v816) - (v202 >> 6)) ^ v201;
          v204 = (v816 * (v193 ^ __ROR4__(v203, 15))) ^ v202;
          v205 = (v193 * (v194 + __ROR4__(~v204, 3))) ^ v203;
          v206 = (v205 - dwBytes - HIDWORD(v949)) ^ v204;
          v207 = (v798 * (v194 ^ v206)) ^ __ROR4__(v206, 10) ^ v205;
          v208 = __ROR4__(v207, 3) ^ (v193 * __ROL4__(v816 ^ v207, 6)) ^ v206;
          v209 = (v816 * (__ROR4__(v208, 15) - v194)) ^ v207;
          v210 = (v209 >> 15) ^ (dwBytes * __ROL4__(v209 - v193, 3)) ^ (v209 >> 1) ^ (dwBytes * (v194 ^ v209)) ^ v208;
          v211 = (WORD1(v949) * (v210 - v193) - (v210 >> 13)) ^ v209;
          v212 = __ROR4__(v211, 11) ^ (v193 * __ROR4__(-1313519016 - v211, 9)) ^ v210;
          v213 = (v212 + 1313519016 - v194) ^ v211;
          v214 = (dwBytes * (v213 ^ WORD1(v949)) - __ROR4__(v213, 7)) ^ v212;
          v215 = (WORD1(v949) * __ROL4__(v194 ^ v214, 4) - __ROR4__(v214, 16)) ^ v213;
          v216 = (__ROR4__(v215, 4) + v193 * __ROR4__(-1313519016 - v215, 10)) ^ v214;
          v217 = __ROR4__(v216, 9) ^ (v194 * __ROR4__(v216 + 1313519016, 4)) ^ v215;
          v218 = (dwBytes * __ROL4__(HIDWORD(v949) ^ v217, 8) - __ROL4__(v217, 2)) ^ v216;
          v219 = (WORD1(v949) * __ROR4__(HIDWORD(v949) - v218, 11) - __ROR4__(v218, 12)) ^ v217;
          v220 = (v219 >> 8) ^ (v193 * (WORD1(v949) ^ v219)) ^ v218;
          v190 += 8;
          v812 = v192 ^ v220;
          v192 = v195;
          v808 = v191 ^ HIDWORD(v949) ^ v220 ^ v219 ^ 0xB1B54A58;
          v191 = v196;
          *(v188 - 4) = v812;
          v812 = __ROR4__(v812, 8);
          *v188 = v808;
          v808 = __ROR4__(v808, 8);
          *(v188 - 5) = v812;
          v812 = __ROR4__(v812, 8);
          *(v188 - 1) = v808;
          v808 = __ROR4__(v808, 8);
          *(v188 - 6) = v812;
          v812 = __ROR4__(v812, 8);
          *(v188 - 2) = v808;
          v808 = __ROR4__(v808, 8);
          *(v188 - 7) = v812;
          *(v188 - 3) = v808;
          v188 += 8;
          v178 = __ROR4__(v812, 8);
          v176 = __ROR4__(v808, 8);
          v812 = v178;
          v808 = v176;
          --v189;
        }
        while ( v189 );
        v173 = v797;
        v168 = v801;
        v170 = (unsigned __int64)v852;
        v158 = v802;
        v172 = (char *)v830;
      }
      *(_QWORD *)&v172[v170] = v173;
      v221 = v819;
      v907 = v819;
      v880 = v172;
      v925 = &qword_1805A69A0;
      v908 = 8LL;
      v910 = 160LL;
      v909 = xmmword_1805A69B0;
      v222 = GetProcessHeap();
      v223 = HeapAlloc(v222, 8u, 0x30uLL);
      v7 = 0LL;
      v224 = v223;
      if ( v223 )
      {
        *v223 = v221;
        v225 = GetProcessHeap();
        v226 = HeapAlloc(v225, 8u, v221);
        v7 = 0LL;
        if ( !v226 )
          goto LABEL_261;
        *((_QWORD *)v224 + 1) = v226;
        memcpy_0(v226, v172, v221);
        v224[4] = 160;
        v227 = GetProcessHeap();
        v228 = HeapAlloc(v227, 8u, 0xA0uLL);
        v7 = 0LL;
        if ( !v228 )
          goto LABEL_261;
        *((_QWORD *)v224 + 3) = v228;
        *v228 = xmmword_1805A69B0[0];
        v228[1] = xmmword_1805A69B0[1];
        v228[2] = xmmword_1805A69B0[2];
        v228[3] = xmmword_1805A69B0[3];
        v228[4] = xmmword_1805A69B0[4];
        v228[5] = xmmword_1805A69B0[5];
        v228[6] = xmmword_1805A69B0[6];
        v228[7] = xmmword_1805A69B0[7];
        v228[8] = xmmword_1805A69B0[8];
        v228[9] = xmmword_1805A69B0[9];
        v224[8] = 8;
        v229 = GetProcessHeap();
        v230 = HeapAlloc(v229, 8u, 8uLL);
        v7 = 0LL;
        if ( v230 )
        {
          *((_QWORD *)v224 + 5) = v230;
          v168 = v224;
          *v230 = qword_1805A69A0;
          v169 = 0;
          v224 = 0LL;
        }
        else
        {
LABEL_261:
          v169 = -1073741801;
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
          v235 = (void *)*((_QWORD *)v224 + 5);
          if ( v235 )
          {
            v236 = GetProcessHeap();
            HeapFree(v236, 0, v235);
            *((_QWORD *)v224 + 5) = 0LL;
          }
          v237 = GetProcessHeap();
          HeapFree(v237, 0, v224);
          v7 = 0LL;
        }
      }
      else
      {
        v169 = -1073741801;
      }
      if ( v169 >= 0 )
      {
        v869 = v168;
        v168 = 0LL;
      }
    }
    else
    {
      v169 = -1073741823;
    }
    v238 = v880;
    if ( v880 )
    {
      v239 = GetProcessHeap();
      HeapFree(v239, 0, v238);
      v7 = 0LL;
      v880 = 0LL;
    }
    if ( v168 )
    {
      v240 = (void *)v168[1];
      if ( v240 )
      {
        v241 = GetProcessHeap();
        HeapFree(v241, 0, v240);
        v168[1] = 0LL;
      }
      v242 = (void *)v168[3];
      if ( v242 )
      {
        v243 = GetProcessHeap();
        HeapFree(v243, 0, v242);
        v168[3] = 0LL;
      }
      v244 = (void *)v168[5];
      if ( v244 )
      {
        v245 = GetProcessHeap();
        HeapFree(v245, 0, v244);
        v168[5] = 0LL;
      }
      v246 = GetProcessHeap();
      HeapFree(v246, 0, v168);
      v7 = 0LL;
    }
  }
  else
  {
    v169 = -1073741811;
  }
  v2 = v169 | 0x10000000;
  v793 = v2;
  if ( v2 < 0 )
    goto LABEL_508;
  v247 = (const void **)v869;
  dwBytes = 4;
  v249 = RtlUIntAdd(4u, *(_DWORD *)v869, (int *)&dwBytes);
  if ( v249 < 0
    || (v249 = RtlUIntAdd(dwBytes, v248, (int *)&dwBytes), v249 < 0)
    || (v249 = RtlUIntAdd(dwBytes, *((_DWORD *)v247 + 4), (int *)&dwBytes), v249 < 0)
    || (v249 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v249 < 0) )
  {
    v250 = v854;
  }
  else
  {
    v249 = RtlUIntAdd(dwBytes, *((_DWORD *)v247 + 8), (int *)&dwBytes);
    v250 = v854;
    if ( v249 >= 0 )
      v250 = dwBytes;
    v854 = v250;
  }
  if ( v249 >= 0 )
  {
    v251 = v250;
    v252 = GetProcessHeap();
    v253 = HeapAlloc(v252, 8u, v251);
    v7 = 0LL;
    v254 = v253;
    if ( v253 )
    {
      *v253 = *(_DWORD *)v247;
      v801 = v253;
      v249 = RtlULongLongAdd((unsigned __int64)v253, 4LL, (__int64 *)&v801);
      if ( v249 >= 0 )
      {
        memcpy_0(v801, v247[1], *(unsigned int *)v247);
        v255 = RtlULongLongAdd((unsigned __int64)v801, *(unsigned int *)v247, (__int64 *)&v801);
        v7 = 0LL;
        v249 = v255;
        if ( v255 >= 0 )
        {
          v256 = v801;
          *(_DWORD *)v801 = *((_DWORD *)v247 + 4);
          v249 = RtlULongLongAdd((unsigned __int64)v256, 4LL, (__int64 *)&v801);
          if ( v249 >= 0 )
          {
            memcpy_0(v801, v247[3], *((unsigned int *)v247 + 4));
            v257 = RtlULongLongAdd((unsigned __int64)v801, *((unsigned int *)v247 + 4), (__int64 *)&v801);
            v7 = 0LL;
            v249 = v257;
            if ( v257 >= 0 )
            {
              v258 = v801;
              *(_DWORD *)v801 = *((_DWORD *)v247 + 8);
              v249 = RtlULongLongAdd((unsigned __int64)v258, 4LL, (__int64 *)&v801);
              if ( v249 >= 0 )
              {
                memcpy_0(v801, v247[5], *((unsigned int *)v247 + 8));
                v259 = RtlULongLongAdd((unsigned __int64)v801, *((unsigned int *)v247 + 8), (__int64 *)&v801);
                v7 = 0LL;
                v249 = v259;
                if ( v259 >= 0 )
                {
                  v851 = v254;
                  v254 = 0LL;
                  dwBytes_4 = v854;
                }
              }
            }
          }
        }
      }
      if ( v254 )
      {
        v260 = GetProcessHeap();
        HeapFree(v260, 0, v254);
        v7 = 0LL;
      }
    }
    else
    {
      v249 = -1073741801;
    }
  }
  v2 = v249 | 0x10000000;
  v793 = v2;
  if ( v2 < 0 )
    goto LABEL_508;
  v911 = v7;
  v912 = 0LL;
  v261 = 0;
  v875 = 0;
  v874 = v7;
  v850 = 8;
  v262 = RtlUIntAdd(8u, v805, (int *)&v850);
  v2 = v262 | 0x10000000;
  v793 = v262 | 0x10000000;
  if ( v262 < 0 )
    goto LABEL_317;
  v264 = (v850 + 7) & 0xFFFFFFF8;
  if ( v264 >= v850 )
  {
    v861 = (v850 + 7) & 0xFFFFFFF8;
    v265 = RtlUIntAdd(v264, v263, (int *)&v861);
    v266 = v868;
    v2 = v265;
    v793 = v265;
    if ( v265 >= 0 )
      v266 = v861;
    v868 = v266;
  }
  else
  {
    v2 = -1073741675;
    v793 = -1073741675;
  }
  if ( v2 < 0 )
    goto LABEL_317;
  if ( !lpMem || (unsigned int)v803 <= 1 )
    goto LABEL_316;
  v271 = (unsigned int *)lpMem;
  j = (size_t)lpMem;
  while ( 1 )
  {
    v272 = *v271;
    v793 = RtlULongLongAdd((unsigned __int64)v271, 4LL, (__int64 *)&j);
    v2 = v793;
    if ( v793 < 0 )
      break;
    v793 = RtlULongLongAdd(j, v272, (__int64 *)&j);
    v2 = v793;
    if ( v793 < 0 )
      break;
    v271 = (unsigned int *)j;
    if ( v273 != -1 )
    {
      v793 = RtlULongLongAdd(j, 4LL, (__int64 *)&j);
      v2 = v793;
      if ( v793 >= 0 )
      {
        v275 = j;
        v874 = v274;
        if ( !v274 )
          v275 = 0LL;
        v911 = v275;
      }
      break;
    }
  }
  if ( v2 < 0 )
    goto LABEL_317;
  if ( (unsigned int)v803 <= 2 )
  {
LABEL_316:
    v2 = -1073741811;
    v793 = -1073741811;
LABEL_317:
    v7 = 0LL;
    goto LABEL_318;
  }
  v276 = (unsigned int *)lpMem;
  j = (size_t)lpMem;
  while ( 1 )
  {
    v277 = *v276;
    v793 = RtlULongLongAdd((unsigned __int64)v276, 4LL, (__int64 *)&j);
    v2 = v793;
    if ( v793 < 0 )
      break;
    v793 = RtlULongLongAdd(j, v277, (__int64 *)&j);
    v2 = v793;
    if ( v793 < 0 )
      break;
    v276 = (unsigned int *)j;
    if ( (unsigned int)(v279 + 1) >= 2 )
    {
      v793 = RtlULongLongAdd(j, 4LL, (__int64 *)&j);
      v2 = v793;
      if ( v793 >= 0 )
      {
        v281 = j;
        v261 = v280;
        v875 = v280;
        if ( !v280 )
          v281 = 0LL;
        v912 = v281;
      }
      break;
    }
  }
  if ( v2 < 0 )
    goto LABEL_317;
  dwBytes = 4;
  v793 = RtlUIntAdd(4u, v278, (int *)&dwBytes);
  v2 = v793;
  if ( v793 < 0 || (v793 = RtlUIntAdd(dwBytes, v282, (int *)&dwBytes), v2 = v793, v793 < 0) )
  {
    v7 = 0LL;
LABEL_349:
    v285 = v867;
    goto LABEL_350;
  }
  v284 = RtlUIntAdd(dwBytes, v283, (int *)&dwBytes);
  v7 = 0LL;
  v793 = v284;
  v2 = v284;
  if ( v284 < 0 )
    goto LABEL_349;
  v793 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
  v2 = v793;
  if ( v793 < 0 )
    goto LABEL_349;
  v2 = RtlUIntAdd(dwBytes, v261, (int *)&dwBytes);
  v793 = v2;
  v285 = v867;
  if ( v2 >= 0 )
    v285 = dwBytes;
  v867 = v285;
LABEL_350:
  if ( v2 >= 0 )
  {
    if ( v285 > 0x400000 )
    {
      v2 = -2147418113;
LABEL_507:
      v793 = v2;
      goto LABEL_508;
    }
    v821 = v285;
LABEL_318:
    if ( v2 < 0 )
      goto LABEL_508;
    v267 = v821;
    v268 = GetProcessHeap();
    v269 = (unsigned int *)HeapAlloc(v268, 8u, v267);
    v7 = 0LL;
    if ( v269 )
    {
      v270 = v269;
      v835 = v269;
      v2 = 0x10000000;
    }
    else
    {
      v270 = (unsigned int *)v835;
      v2 = -805306345;
    }
    v793 = v2;
    if ( v2 < 0 )
      goto LABEL_508;
    if ( !v851 || !v270 )
    {
      v2 = -2147024809;
      goto LABEL_507;
    }
    v942[0] = v851;
    v943 = dwBytes_4;
    v944 = v821;
    v942[1] = v270;
    v945 = 0;
    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
      && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
    {
      v289 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v942);
      v287 = v821;
      v2 = v289 | 0x10000000;
      if ( v289 >= 0 )
        v287 = v944;
      v821 = v287;
    }
    else
    {
      LastError = GetLastError();
      v793 = LastError;
      v2 = LastError;
      if ( LastError > 0 )
      {
        v2 = (unsigned __int16)LastError | 0x80070000;
        v793 = v2;
      }
      v287 = v821;
      if ( v2 < 0 )
      {
LABEL_369:
        v7 = 0LL;
        if ( v2 == -805306333 )
        {
          v2 = -2147024774;
          v793 = -2147024774;
          goto LABEL_508;
        }
        if ( v2 < 0 )
          goto LABEL_508;
        j = 0LL;
        v793 = 0;
        v949 = v270;
        if ( v287 < 4 )
          goto LABEL_373;
        v291 = *v270;
        v290 = RtlULongLongAdd((unsigned __int64)v270, 4LL, (__int64 *)&v949);
        if ( v290 < 0 || (v290 = RtlUIntAdd(0, v292, &v793), v290 < 0) )
        {
LABEL_391:
          v2 = v290 | 0x10000000;
          v793 = v2;
          if ( v2 < 0 )
            goto LABEL_508;
          v855 = (int *)v7;
          v304 = (int *)v7;
          v903 = v7;
          if ( !v158
            || (v333 = (unsigned __int8 *)*((_QWORD *)v158 + 1), (v801 = v333) == 0LL)
            || *(_DWORD *)v158 == (_DWORD)v7 )
          {
            v2 = -805306355;
            goto LABEL_507;
          }
          v334 = *(unsigned int *)v158;
          v816 = v7;
          if ( v334 )
          {
            v335 = v334 - 8;
            v830 = v335;
            v336 = DirectUI::HAlloc((DirectUI *)v335);
            v7 = 0LL;
            v852 = v336;
            v338 = (DirectUI *)v336;
            if ( v336 )
            {
              LOBYTE(v337) = 0;
              v949 = (void *)0x7F1137FAB69605ELL;
              v797 = 0;
              v339 = v333;
              v340 = v338;
              v341 = v335 & 7;
              if ( (v335 & 7) != 0 )
              {
                v806 = -1;
                v810 = 0;
                v342 = 0;
                v805 = 0;
                v343 = 0;
                v814 = 0;
                v344 = 0;
                v345 = 56;
                do
                {
                  v346 = (SIZE_T)(v339 + 1);
                  v347 = *v339;
                  v819 = v346;
                  if ( v344 >= 4 )
                    v342 |= v347 << v345;
                  else
                    v343 |= v347 << (v345 - 32);
                  ++v344;
                  v345 -= 8;
                  v339 = (unsigned __int8 *)v819;
                }
                while ( v344 < (int)v341 );
                v814 = v343;
                v805 = v342;
                v348 = v343 ^ 0x92F65A5;
                v810 = v348;
                v349 = v342 ^ 0x699A899C;
                v350 = 0;
                v806 = v342 ^ 0x699A899C;
                if ( (v335 & 7) != 0 )
                {
                  do
                  {
                    if ( v350 >= 4 )
                    {
                      v349 = __ROL4__(v349, 8);
                      v351 = v349;
                    }
                    else
                    {
                      v348 = __ROL4__(v348, 8);
                      v351 = v348;
                    }
                    ++v350;
                    *(_BYTE *)v340 = v351;
                    v340 = (DirectUI *)((char *)v340 + 1);
                  }
                  while ( v350 < (int)v341 );
                  v348 = v810;
                  v349 = v806;
                }
                if ( v341 <= 4 )
                {
                  v806 = 0;
                  v352 = 0;
                  if ( v341 < 4 )
                  {
                    v348 = v348 >> (8 * (4 - v341)) << (8 * (4 - v341));
                    v810 = v348;
                  }
                }
                else
                {
                  v352 = v349 >> (8 * (8 - v341)) << (8 * (8 - v341));
                  v806 = v352;
                }
              }
              else
              {
                v805 = -1;
                v352 = 0;
                v814 = 0;
                v348 = 0;
                v806 = 0;
                v810 = 0;
              }
              v353 = v335 >> 3;
              if ( v335 >> 3 )
              {
                v354 = HIDWORD(v949);
                v355 = v805;
                LODWORD(v337) = v814;
                v356 = HIDWORD(v949) ^ 0xAB69605E;
                dwBytes_4 = WORD2(v949);
                dwBytes = 24670;
                v357 = HIWORD(HIDWORD(v949));
                v798 = WORD1(v949);
                v358 = v339 + 2;
                j = (size_t)v340 + 7;
                do
                {
                  v359 = v358[1] | ((*v358 | ((*(v358 - 1) | (*(v358 - 2) << 8)) << 8)) << 8);
                  v360 = v359 ^ v348;
                  v361 = v358[4] | ((v358[3] | (v358[2] << 8)) << 8);
                  v362 = v358[5];
                  v819 = (SIZE_T)(v358 + 8);
                  v363 = v362 | (v361 << 8);
                  v364 = v360 ^ v363 ^ v352 ^ v356;
                  v365 = (__ROL4__(v364, 10) + dwBytes_4 * __ROL4__(v364 + 1419157410, 5)) ^ v360;
                  v366 = (WORD1(v949) * __ROR4__(v365 + v354, 9) - __ROL4__(v365, 2)) ^ v364;
                  v367 = (dwBytes * (v366 - dwBytes_4) - (v366 >> 13)) ^ v365;
                  v368 = (v357 * __ROL4__(WORD1(v949) ^ v367, 6) - __ROL4__(v367, 2)) ^ v366;
                  v369 = (v354 - (v368 ^ 0xAB69605E)) ^ v367;
                  v370 = (v798 * (dwBytes_4 ^ v369)) ^ __ROR4__(v369, 6) ^ v368;
                  v371 = (__ROL4__(v370, 2) + dwBytes * __ROR4__(v370 + v354, 15)) ^ v369;
                  v372 = (v357 * __ROR4__(v371 + 1419157410, 14) - __ROL4__(v371, 8)) ^ v370;
                  v373 = __ROR4__(v372, 10) ^ (dwBytes_4 * __ROR4__(v372 ^ 0xAB69605E, 12)) ^ v371;
                  v374 = (v373 >> 10) ^ (WORD1(v949) * (v357 ^ v373)) ^ v372;
                  v375 = (v357 * (dwBytes + __ROR4__(~v374, 5))) ^ v373;
                  v376 = (v375 - v357) ^ 0xAB69605E ^ v374;
                  v377 = ((v376 >> 2) + dwBytes_4 * __ROL4__(v357 ^ v376, 2)) ^ v375;
                  v378 = (__ROL4__(v377, 7) + WORD1(v949) * __ROR4__(v377 - v354, 6)) ^ v376;
                  v379 = (dwBytes * (dwBytes_4 ^ v378) + __ROR4__(v378, 9)) ^ v377;
                  v380 = (__ROL4__(v379, 7) + v357 * __ROL4__(v379 ^ WORD1(v949), 5)) ^ v378;
                  v381 = v356 ^ v379 ^ v380;
                  v382 = (dwBytes_4 * (__ROR4__(v381, 3) - WORD1(v949))) ^ v380;
                  v383 = (dwBytes * __ROR4__(v382 - v354, 1) - __ROR4__(v382, 6)) ^ v381;
                  v384 = (__ROL4__(v383, 14) + v357 * __ROL4__(v383 - 1419157410, 3)) ^ v382;
                  v385 = (dwBytes_4 * __ROL4__(v384 - 1419157410, 15) - __ROR4__(v384, 14)) ^ v383;
                  v386 = (v385 >> 3) ^ (WORD1(v949) * (dwBytes ^ v385)) ^ v384;
                  v806 = v355 ^ v386;
                  v355 = v363;
                  v387 = (unsigned int)v337 ^ __ROL4__(v386, 2) ^ (dwBytes * __ROL4__(v386 ^ v354, 4));
                  v337 = (void *)v359;
                  v388 = v387 ^ v385;
                  v389 = (_BYTE *)j;
                  v810 = v388;
                  *(_BYTE *)(j - 4) = v388;
                  v810 = __ROR4__(v810, 8);
                  *v389 = v806;
                  v806 = __ROR4__(v806, 8);
                  *(v389 - 5) = v810;
                  v810 = __ROR4__(v810, 8);
                  *(v389 - 1) = v806;
                  v806 = __ROR4__(v806, 8);
                  *(v389 - 6) = v810;
                  v810 = __ROR4__(v810, 8);
                  *(v389 - 2) = v806;
                  v806 = __ROR4__(v806, 8);
                  *(v389 - 7) = v810;
                  *(v389 - 3) = v806;
                  v348 = __ROR4__(v810, 8);
                  v352 = __ROR4__(v806, 8);
                  j = (size_t)(v389 + 8);
                  v358 = (unsigned __int8 *)v819;
                  v810 = v348;
                  v806 = v352;
                  --v353;
                }
                while ( v353 );
                LOBYTE(v337) = v797;
                v335 = v830;
                v338 = (DirectUI *)v852;
                v158 = v802;
              }
              v7 = 0LL;
              for ( i = 0LL; i < v335; ++i )
                LOBYTE(v337) = *((_BYTE *)v338 + i) ^ (unsigned __int8)v337;
              if ( (unsigned __int8)v337 == *(_QWORD *)((char *)v801 + v335) )
              {
                v304 = (int *)v338;
                v855 = (int *)v338;
                v903 = v335;
                v338 = 0LL;
                v391 = v816;
              }
              else
              {
                v304 = v855;
                v391 = -1073425151;
              }
              if ( v338 )
              {
                DirectUI::HFree(v338, v337);
                v304 = v855;
                v7 = 0LL;
              }
              if ( v391 >= 0 )
              {
                v392 = v903;
                v393 = v304;
                pcchLength = (size_t)v304;
                v2 = 0x10000000;
                v304 = 0LL;
                v849 = v903;
                v855 = 0LL;
LABEL_467:
                v793 = v2;
                if ( v304 )
                {
                  v394 = GetProcessHeap();
                  HeapFree(v394, 0, v304);
                  v392 = v849;
                  v7 = 0LL;
                  v855 = 0LL;
                }
                if ( v2 < 0 )
                  goto LABEL_508;
                dwBytes = v7;
                j = (size_t)v393;
                if ( v392 < 4 )
                  goto LABEL_471;
                dwBytes_4 = *v393;
                v395 = RtlULongLongAdd((unsigned __int64)v393, 4LL, (__int64 *)&j);
                if ( v395 < 0 )
                  goto LABEL_506;
                v395 = RtlUIntAdd(0, v396, (int *)&dwBytes);
                if ( v395 < 0 )
                  goto LABEL_506;
                if ( v397 - dwBytes < (unsigned int)v398 )
                {
LABEL_471:
                  v395 = -1073741762;
LABEL_506:
                  v2 = v395 | 0x10000000;
                  v7 = 0LL;
                  goto LABEL_507;
                }
                v399 = *(unsigned int *)j;
                v395 = RtlULongLongAdd(j, v398, (__int64 *)&j);
                if ( v395 < 0 || (v395 = RtlUIntAdd(dwBytes, v400, (int *)&dwBytes), v395 < 0) )
                {
LABEL_505:
                  v158 = v802;
                  goto LABEL_506;
                }
                if ( v401 - dwBytes < (unsigned int)v399 )
                  goto LABEL_504;
                v395 = RtlUIntAdd(dwBytes, v399, (int *)&dwBytes);
                if ( v395 < 0 )
                  goto LABEL_505;
                v404 = (const void *)j;
                if ( (unsigned __int64)v393 + v402 < j + v399 || (unsigned __int64)v393 + v402 - v399 - j >= 8 )
                {
LABEL_504:
                  v395 = -1073741762;
                  goto LABEL_505;
                }
                v805 = (unsigned int)v403;
                v405 = v403;
                v395 = (int)v403;
                if ( j )
                {
                  v395 = RtlULongLongAdd(j, (unsigned int)v399, (__int64 *)&v819);
                  if ( v395 < 0 )
                    goto LABEL_501;
                  v407 = v819;
                  if ( (unsigned __int64)v404 < v819 )
                  {
                    do
                    {
                      v395 = RtlULongLongAdd(v406, 4LL, (__int64 *)&v819);
                      if ( v395 < 0 )
                        goto LABEL_505;
                      if ( v819 > v409 )
                        goto LABEL_496;
                      v410 = RtlUIntAdd(4u, *v408, (int *)&v798);
                      v395 = v410;
                      if ( v410 >= 0 )
                        v412 = v798;
                      v876 = v412;
                      if ( v410 < 0 )
                        goto LABEL_505;
                      v395 = RtlULongLongAdd(v411, v412, (__int64 *)&v830);
                      if ( v395 < 0 )
                        goto LABEL_505;
                      v406 = v830;
                      if ( v830 > v407 )
                        goto LABEL_496;
                      ++v805;
                    }
                    while ( v830 < v407 );
                  }
                  if ( v406 != v407 )
                  {
LABEL_496:
                    v395 = -1073741811;
                    goto LABEL_505;
                  }
                }
                if ( (_DWORD)v399 )
                {
                  v413 = GetProcessHeap();
                  v405 = HeapAlloc(v413, 8u, v399);
                  if ( !v405 )
                  {
                    v395 = -1073741801;
                    goto LABEL_501;
                  }
                  v395 = 0;
                }
                if ( v404 )
                  memcpy_0(v405, v404, v399);
                v831 = __PAIR64__(v399, v805);
                v832 = v405;
LABEL_501:
                if ( v395 >= 0 )
                {
                  v158 = v802;
                  if ( dwBytes_4 == (_DWORD)v831 )
                    goto LABEL_506;
                  goto LABEL_471;
                }
                goto LABEL_505;
              }
            }
            else
            {
              v304 = v855;
            }
          }
          v392 = v849;
          v2 = -805306367;
          v393 = (int *)pcchLength;
          goto LABEL_467;
        }
        if ( v293 - v793 < (unsigned int)v291 )
          goto LABEL_373;
        v819 = (SIZE_T)v949;
        v290 = RtlULongLongAdd((unsigned __int64)v949, (unsigned int)v291, (__int64 *)&v949);
        if ( v290 < 0 )
          goto LABEL_391;
        v290 = RtlUIntAdd(v793, v291, &v793);
        if ( v290 < 0 )
          goto LABEL_391;
        if ( v294 - v793 < v295 )
          goto LABEL_373;
        v296 = *(unsigned int *)v949;
        v290 = RtlULongLongAdd((unsigned __int64)v949, v295, (__int64 *)&v949);
        if ( v290 < 0 )
          goto LABEL_391;
        v290 = RtlUIntAdd(v793, v297, &v793);
        if ( v290 < 0 )
          goto LABEL_391;
        if ( v298 - v793 < (unsigned int)v296 )
          goto LABEL_373;
        v852 = v949;
        v290 = RtlULongLongAdd((unsigned __int64)v949, (unsigned int)v296, (__int64 *)&v949);
        if ( v290 < 0 )
          goto LABEL_391;
        v290 = RtlUIntAdd(v793, v296, &v793);
        if ( v290 < 0 )
          goto LABEL_391;
        if ( v299 - v793 < v300 )
        {
LABEL_373:
          v290 = -1073741762;
          goto LABEL_391;
        }
        v301 = *(unsigned int *)v949;
        v290 = RtlULongLongAdd((unsigned __int64)v949, v300, (__int64 *)&v949);
        if ( v290 < 0 )
          goto LABEL_390;
        v290 = RtlUIntAdd(v793, v302, &v793);
        if ( v290 < 0 )
          goto LABEL_390;
        if ( v303 - v793 < (unsigned int)v301 )
          goto LABEL_389;
        v290 = RtlUIntAdd(v793, v301, &v793);
        if ( v290 < 0 )
          goto LABEL_390;
        if ( v305 != v793 || (unsigned int)(v291 + v301 + v296) + 12LL != v305 )
        {
LABEL_389:
          v290 = -1073741762;
LABEL_390:
          v158 = v802;
          goto LABEL_391;
        }
        v306 = GetProcessHeap();
        v307 = HeapAlloc(v306, 8u, 0x30uLL);
        v7 = 0LL;
        v308 = (size_t)v307;
        if ( !v307 )
        {
          v290 = -1073741801;
LABEL_421:
          v158 = (unsigned __int8 *)j;
          v325 = 0LL;
          if ( v290 < 0 )
          {
            v325 = (_QWORD *)j;
            v158 = 0LL;
          }
          v802 = v158;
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
            v7 = 0LL;
            v802 = v158;
          }
          goto LABEL_391;
        }
        v309 = (const void *)v819;
        if ( v819 )
        {
          *(_DWORD *)v307 = v291;
          v310 = GetProcessHeap();
          v311 = HeapAlloc(v310, 8u, v291);
          v7 = 0LL;
          if ( !v311 )
          {
LABEL_401:
            v290 = -1073741801;
            goto LABEL_413;
          }
          *(_QWORD *)(v308 + 8) = v311;
          memcpy_0(v311, v309, v291);
          v7 = 0LL;
        }
        else
        {
          *(_DWORD *)v307 = 0;
          v307[1] = 0LL;
        }
        v312 = v852;
        if ( v852 )
        {
          *(_DWORD *)(v308 + 16) = v296;
          v313 = GetProcessHeap();
          v314 = HeapAlloc(v313, 8u, v296);
          v7 = 0LL;
          if ( !v314 )
            goto LABEL_401;
          *(_QWORD *)(v308 + 24) = v314;
          memcpy_0(v314, v312, v296);
          v7 = 0LL;
        }
        else
        {
          *(_DWORD *)(v308 + 16) = 0;
          *(_QWORD *)(v308 + 24) = 0LL;
        }
        v315 = v949;
        if ( v949 )
        {
          *(_DWORD *)(v308 + 32) = v301;
          v316 = GetProcessHeap();
          v317 = HeapAlloc(v316, 8u, v301);
          v7 = 0LL;
          if ( !v317 )
            goto LABEL_401;
          *(_QWORD *)(v308 + 40) = v317;
          memcpy_0(v317, v315, v301);
          v7 = 0LL;
        }
        else
        {
          *(_DWORD *)(v308 + 32) = 0;
          *(_QWORD *)(v308 + 40) = 0LL;
        }
        j = v308;
        v290 = 0;
        v308 = 0LL;
LABEL_413:
        if ( v308 )
        {
          v318 = *(void **)(v308 + 8);
          if ( v318 )
          {
            v319 = GetProcessHeap();
            HeapFree(v319, 0, v318);
            *(_QWORD *)(v308 + 8) = 0LL;
          }
          v320 = *(void **)(v308 + 24);
          if ( v320 )
          {
            v321 = GetProcessHeap();
            HeapFree(v321, 0, v320);
            *(_QWORD *)(v308 + 24) = 0LL;
          }
          v322 = *(void **)(v308 + 40);
          if ( v322 )
          {
            v323 = GetProcessHeap();
            HeapFree(v323, 0, v322);
            *(_QWORD *)(v308 + 40) = 0LL;
          }
          v324 = GetProcessHeap();
          HeapFree(v324, 0, (LPVOID)v308);
          v7 = 0LL;
        }
        goto LABEL_421;
      }
      v2 = -2147467259;
    }
    v793 = v2;
    goto LABEL_369;
  }
LABEL_508:
  v414 = v834;
  if ( v834 )
  {
    v415 = GetProcessHeap();
    HeapFree(v415, 0, v414);
    v7 = 0LL;
  }
  v416 = v869;
  if ( v869 )
  {
    v417 = (void *)*((_QWORD *)v869 + 1);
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
    v7 = 0LL;
    v869 = 0LL;
  }
  v424 = v851;
  if ( v851 )
  {
    v425 = GetProcessHeap();
    HeapFree(v425, 0, v424);
    v7 = 0LL;
  }
  v426 = v835;
  if ( v835 )
  {
    v427 = GetProcessHeap();
    HeapFree(v427, 0, v426);
    v7 = 0LL;
  }
  if ( v158 )
  {
    v428 = (void *)*((_QWORD *)v158 + 1);
    if ( v428 )
    {
      v429 = GetProcessHeap();
      HeapFree(v429, 0, v428);
      *((_QWORD *)v158 + 1) = 0LL;
    }
    v430 = (void *)*((_QWORD *)v158 + 3);
    if ( v430 )
    {
      v431 = GetProcessHeap();
      HeapFree(v431, 0, v430);
      *((_QWORD *)v158 + 3) = 0LL;
    }
    v432 = (void *)*((_QWORD *)v158 + 5);
    if ( v432 )
    {
      v433 = GetProcessHeap();
      HeapFree(v433, 0, v432);
      *((_QWORD *)v158 + 5) = 0LL;
    }
    v434 = GetProcessHeap();
    HeapFree(v434, 0, v158);
    v7 = 0LL;
  }
  v435 = (void *)pcchLength;
  if ( pcchLength )
  {
    v436 = GetProcessHeap();
    HeapFree(v436, 0, v435);
    v7 = 0LL;
  }
  if ( v2 < 0 )
    goto LABEL_82;
  if ( !(_DWORD)v831 )
  {
LABEL_534:
    v2 = -1073425151;
    goto LABEL_81;
  }
  if ( v832 == (LPVOID)v7 || (unsigned int)v831 <= (unsigned int)v7 )
  {
    v2 = -1073741811;
    v793 = -1073741811;
  }
  else
  {
    pcchLength = (size_t)v832;
    v793 = RtlULongLongAdd((unsigned __int64)v832, 4LL, (__int64 *)&pcchLength);
    v2 = v793;
    if ( v793 < 0 )
    {
      v437 = v877;
      v438 = v914;
    }
    else
    {
      v438 = (int *)pcchLength;
      v877 = v437;
      if ( !v437 )
        v438 = (int *)v7;
      v914 = v438;
    }
    if ( v793 < 0 )
      goto LABEL_82;
    if ( v437 != 4 )
      goto LABEL_80;
    v833 = *v438;
  }
  if ( v2 < 0 )
    goto LABEL_82;
  v2 = v833;
  if ( v833 == -805306333 )
    v2 = -2147024774;
  v793 = v2;
  v833 = v2;
  if ( v2 != -2147024774 && v2 < 0 )
    goto LABEL_82;
  if ( (_DWORD)v831 != 6 )
    goto LABEL_534;
  if ( v832 == (LPVOID)v7 )
  {
    v2 = -1073741811;
    v793 = -1073741811;
    goto LABEL_567;
  }
  v439 = (unsigned __int64)v832;
  j = (size_t)v832;
  do
  {
    v793 = RtlULongLongAdd(v439, 4LL, (__int64 *)&j);
    v2 = v793;
    if ( v793 < 0 )
    {
      v7 = 0LL;
      goto LABEL_563;
    }
    v441 = RtlULongLongAdd(j, v440, (__int64 *)&j);
    v7 = 0LL;
    v793 = v441;
    v2 = v441;
    if ( v441 < 0 )
      goto LABEL_563;
    v439 = j;
  }
  while ( v442 == -1 );
  v793 = RtlULongLongAdd(j, 4LL, (__int64 *)&j);
  v2 = v793;
  if ( v793 < 0 )
  {
LABEL_563:
    v443 = v871;
    v444 = v915;
    goto LABEL_564;
  }
  v444 = (_QWORD *)j;
  v871 = v443;
  if ( !v443 )
    v444 = (_QWORD *)v7;
  v915 = v444;
LABEL_564:
  if ( v2 < 0 )
    goto LABEL_82;
  if ( v443 != 8 )
  {
LABEL_80:
    v2 = -1073741789;
    goto LABEL_81;
  }
  v920 = *v444;
LABEL_567:
  if ( v2 < 0 )
    goto LABEL_82;
  if ( v832 == (LPVOID)v7 )
  {
    v2 = -1073741811;
    v793 = -1073741811;
    goto LABEL_583;
  }
  v445 = (unsigned __int64)v832;
  j = (size_t)v832;
  while ( 2 )
  {
    v793 = RtlULongLongAdd(v445, 4LL, (__int64 *)&j);
    v2 = v793;
    if ( v793 < 0 )
    {
      v7 = 0LL;
      goto LABEL_579;
    }
    v447 = RtlULongLongAdd(j, v446, (__int64 *)&j);
    v7 = 0LL;
    v793 = v447;
    v2 = v447;
    if ( v447 < 0 )
      goto LABEL_579;
    v445 = j;
    if ( (unsigned int)(v448 + 1) < 2 )
      continue;
    break;
  }
  v793 = RtlULongLongAdd(j, 4LL, (__int64 *)&j);
  v2 = v793;
  if ( v793 < 0 )
  {
LABEL_579:
    v449 = v878;
    v450 = v916;
    goto LABEL_580;
  }
  v450 = (_DWORD *)j;
  v878 = v449;
  if ( !v449 )
    v450 = (_DWORD *)v7;
  v916 = v450;
LABEL_580:
  if ( v2 < 0 )
    goto LABEL_82;
  if ( v449 != 4 )
    goto LABEL_80;
  v886 = *v450;
LABEL_583:
  if ( v2 >= 0 )
  {
    if ( v832 == (LPVOID)v7 )
    {
      v2 = -1073741811;
      goto LABEL_81;
    }
    v451 = (unsigned __int64)v832;
    j = (size_t)v832;
    while ( 1 )
    {
      v793 = RtlULongLongAdd(v451, 4LL, (__int64 *)&j);
      v2 = v793;
      if ( v793 < 0 )
        break;
      v793 = RtlULongLongAdd(j, v452, (__int64 *)&j);
      v2 = v793;
      if ( v793 < 0 )
        break;
      v451 = j;
      if ( (unsigned int)(v453 + 1) >= 3 )
      {
        v793 = RtlULongLongAdd(j, 4LL, (__int64 *)&j);
        v2 = v793;
        if ( v793 >= 0 )
        {
          v455 = j;
          v879 = v454;
          if ( !v454 )
            v455 = 0LL;
          v917 = v455;
        }
        break;
      }
    }
    if ( v2 < 0 )
      goto LABEL_608;
    v456 = (unsigned int *)v832;
    j = (size_t)v832;
    do
    {
      v457 = *v456;
      v793 = RtlULongLongAdd((unsigned __int64)v456, 4LL, (__int64 *)&j);
      v2 = v793;
      if ( v793 < 0 )
        goto LABEL_603;
      v793 = RtlULongLongAdd(j, v457, (__int64 *)&j);
      v2 = v793;
      if ( v793 < 0 )
        goto LABEL_603;
      v456 = (unsigned int *)j;
    }
    while ( (unsigned int)(v458 + 1) < 4 );
    v793 = RtlULongLongAdd(j, 4LL, (__int64 *)&j);
    v2 = v793;
    if ( v793 < 0 )
    {
LABEL_603:
      v459 = v881;
      v460 = v918;
      goto LABEL_604;
    }
    v460 = (unsigned int *)j;
    v881 = v459;
    if ( !v459 )
      v460 = 0LL;
    v918 = v460;
LABEL_604:
    if ( v2 < 0 )
    {
      v461 = v882;
    }
    else
    {
      if ( v459 != 4 )
        goto LABEL_606;
      v461 = *v460;
      v882 = *v460;
    }
    if ( v2 < 0 )
      goto LABEL_608;
    v462 = (unsigned int *)v832;
    j = (size_t)v832;
    do
    {
      v463 = *v462;
      v793 = RtlULongLongAdd((unsigned __int64)v462, 4LL, (__int64 *)&j);
      v2 = v793;
      if ( v793 < 0 )
        goto LABEL_620;
      v793 = RtlULongLongAdd(j, v463, (__int64 *)&j);
      v2 = v793;
      if ( v793 < 0 )
        goto LABEL_620;
      v462 = (unsigned int *)j;
    }
    while ( (unsigned int)(v466 + 1) < 5 );
    v793 = RtlULongLongAdd(j, 4LL, (__int64 *)&j);
    v2 = v793;
    if ( v793 < 0 )
    {
LABEL_620:
      v467 = v883;
      v468 = v919;
      goto LABEL_621;
    }
    v468 = (_DWORD *)j;
    v883 = v467;
    if ( !v467 )
      v468 = 0LL;
    v919 = v468;
LABEL_621:
    if ( v2 < 0 )
    {
      v469 = v866;
LABEL_625:
      if ( v2 < 0 )
        goto LABEL_608;
      if ( v904 != v920 )
      {
        v2 = -1073425151;
        goto LABEL_607;
      }
      v857 = v886;
      v858 = v461;
      v844 = v469;
      if ( v461 > 4 || v464 > 4 )
      {
        v2 = -2147024774;
        v793 = -2147024774;
        goto LABEL_608;
      }
      memcpy_0(v899, v465, v464);
      v7 = 0LL;
      if ( v833 )
        v2 = v833;
LABEL_81:
      v793 = v2;
    }
    else
    {
      if ( v467 == 4 )
      {
        v469 = *v468;
        v866 = *v468;
        goto LABEL_625;
      }
LABEL_606:
      v2 = -1073741789;
LABEL_607:
      v793 = v2;
LABEL_608:
      v7 = 0LL;
    }
  }
LABEL_82:
  v3 = v799;
LABEL_83:
  v4 = v800;
LABEL_84:
  v803 = 0LL;
  v68 = lpMem;
  if ( lpMem )
  {
    v69 = GetProcessHeap();
    HeapFree(v69, 0, v68);
    v7 = 0LL;
    lpMem = 0LL;
  }
  v831 = 0LL;
  v70 = v832;
  if ( v832 )
  {
    v71 = GetProcessHeap();
    HeapFree(v71, 0, v70);
    v7 = 0LL;
    v832 = 0LL;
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
  if ( v2 < 0 )
    goto LABEL_1018;
  if ( v844 == (_DWORD)v7 )
    goto LABEL_652;
  v802 = (unsigned __int8 *)v7;
  v817 = 0LL;
  v818 = 0LL;
  v74 = (void *)v7;
  v864 = 0LL;
  v75 = (unsigned int *)v7;
  v865 = 0LL;
  v921 = &unk_1805A6A50;
  v847 = v7;
  v895 = 160LL;
  v76 = GetProcessHeap();
  v77 = HeapAlloc(v76, 8u, 0xA0uLL);
  v7 = 0LL;
  v78 = v77;
  if ( !v77 )
    goto LABEL_644;
  memcpy_0(v77, v921, v895);
  v79 = (unsigned int)v895;
  v74 = v78;
  v801 = v78;
  v922 = &unk_1805A69A8;
  v896 = 8LL;
  v80 = GetProcessHeap();
  v81 = (unsigned int *)HeapAlloc(v80, 8u, 8uLL);
  v7 = 0LL;
  v819 = (SIZE_T)v81;
  v75 = v81;
  if ( !v81 )
    goto LABEL_643;
  memcpy_0(v81, v922, v896);
  v82 = v896;
  v802 = (unsigned __int8 *)v75;
  v923 = __rdtsc();
  dwBytes = 0;
  if ( (int)RtlUIntAdd(4u, 4, (int *)&v798) < 0
    || (v848 = v798, (int)RtlUIntAdd(0, v798, (int *)&dwBytes) < 0)
    || (int)RtlUIntAdd(v83, v79, (int *)&v798) < 0
    || (v848 = v798, v84 = RtlUIntAdd(dwBytes, v798, (int *)&dwBytes), (v86 | v84) < 0)
    || (int)RtlUIntAdd(v85, v82, (int *)&v798) < 0
    || (v848 = v798, v87 = RtlUIntAdd(dwBytes, v798, (int *)&dwBytes), (v89 | v87) < 0)
    || (int)RtlUIntAdd(v88, (int)v7 + 8, (int *)&v798) < 0
    || (v848 = v798, v90 = RtlUIntAdd(dwBytes, v798, (int *)&dwBytes), (v91 | v90) < 0) )
  {
    v74 = v78;
    goto LABEL_644;
  }
  HIDWORD(v817) = dwBytes;
  v92 = dwBytes;
  v93 = GetProcessHeap();
  v94 = HeapAlloc(v93, 8u, v92);
  v7 = 0LL;
  if ( !v94 )
    goto LABEL_642;
  v818 = v94;
  LODWORD(v817) = 0;
  v887 = 4;
  if ( (int)RtlULongLongAdd((unsigned __int64)v94, 4LL, (__int64 *)&v825) < 0
    || v95 + 2 > (unsigned int *)((char *)v95 + HIDWORD(v817)) )
  {
    goto LABEL_642;
  }
  v97 = v825;
  *v95 = v96;
  *v97 = v887;
  v98 = v817 + 1;
  LODWORD(v817) = v817 + 1;
  if ( !(_DWORD)v79 )
  {
    v475 = -1073741811;
    goto LABEL_654;
  }
  if ( v818 != (LPVOID)v7 )
  {
    v470 = (int *)v818;
    pcchLength = (size_t)v818;
    if ( v98 )
    {
      while ( (int)RtlUIntAdd(4u, *v470, (int *)&v798) >= 0 )
      {
        v888 = v798;
        v472 = RtlULongLongAdd(v471, v798, (__int64 *)&pcchLength);
        v7 = 0LL;
        if ( v472 < 0 )
          goto LABEL_642;
        v470 = (int *)pcchLength;
        if ( v474 + 1 >= v473 )
          goto LABEL_638;
      }
      goto LABEL_641;
    }
LABEL_638:
    v475 = RtlULongLongAdd((unsigned __int64)v470, 4LL, (__int64 *)&v825);
    if ( v475 < 0 )
      goto LABEL_641;
    if ( (char *)v476 + v79 + 4 > (char *)v818 + HIDWORD(v817) )
      goto LABEL_1017;
    v477 = v825;
    *v476 = v79;
    memcpy_0(v477, v78, v79);
    v98 = v817 + 1;
    v7 = 0LL;
    LODWORD(v817) = v817 + 1;
    v96 = 4;
LABEL_654:
    if ( v475 < 0 )
      goto LABEL_642;
LABEL_655:
    if ( !v82 )
    {
      v491 = -1073741811;
LABEL_668:
      if ( v491 < 0 )
        goto LABEL_642;
      v485 = 4;
LABEL_670:
      v924 = v923;
      if ( v818 == (LPVOID)v7 )
      {
        if ( (int)RtlUIntAdd(v485, 8, (int *)&v798) < 0 )
          goto LABEL_642;
        v890 = v798;
        if ( (int)RtlUIntAdd(HIDWORD(v817), v798, (int *)&v817 + 1) < 0 )
          goto LABEL_642;
        LODWORD(v817) = v817 + 1;
        goto LABEL_681;
      }
      v496 = (int *)v818;
      pcchLength = (size_t)v818;
      if ( v98 )
      {
        while ( (int)RtlUIntAdd(4u, *v496, (int *)&v798) >= 0 )
        {
          v890 = v798;
          v498 = RtlULongLongAdd(v497, v798, (__int64 *)&pcchLength);
          v7 = 0LL;
          if ( v498 < 0 )
            goto LABEL_642;
          v496 = (int *)pcchLength;
          if ( v500 + 1 >= v499 )
            goto LABEL_678;
        }
        goto LABEL_641;
      }
LABEL_678:
      if ( (int)RtlULongLongAdd((unsigned __int64)v496, 4LL, (__int64 *)&v825) >= 0
        && v501 + 3 <= (_DWORD *)((char *)v818 + HIDWORD(v817)) )
      {
        v502 = v825;
        *v501 = 8;
        *v502 = v924;
        LODWORD(v817) = v817 + 1;
LABEL_681:
        if ( (int)RtlUIntAdd(v495, v495, (int *)&v798) < 0 )
          goto LABEL_642;
        v891 = v798;
        dwBytes_4 = v798;
        if ( (int)RtlUIntAdd(v503, 8, (int *)&v798) < 0 )
          goto LABEL_642;
        v891 = v798;
        if ( (int)RtlUIntAdd(v504, v798, (int *)&dwBytes_4) < 0 )
          goto LABEL_642;
        LODWORD(v800) = dwBytes_4;
        v505 = v7;
        dwBytes_4 = v7;
        v506 = (_QWORD *)v7;
        j = v7;
        v870 = (LPVOID)v7;
        pcchLength = v7;
        v835 = (void *)v7;
        v820 = v7;
        v826 = (void *)v7;
        v851 = (LPVOID)v7;
        v842 = v7;
        v897 = __rdtsc();
        v829 = 8;
        v507 = RtlUIntAdd(8u, SHIDWORD(v817), (int *)&v829);
        if ( v507 >= 0 )
        {
          v509 = (v829 + 7) & 0xFFFFFFF8;
          if ( v509 >= v829 )
          {
            v829 = (v829 + 7) & 0xFFFFFFF8;
            v510 = v509;
            v511 = GetProcessHeap();
            v512 = (char *)HeapAlloc(v511, 8u, v510);
            v7 = 0LL;
            v513 = v512;
            if ( v512 )
            {
              v949 = v512;
              *(_DWORD *)v512 = v817;
              v507 = RtlULongLongAdd((unsigned __int64)v512, 4LL, (__int64 *)&v949);
              if ( v507 < 0
                || (v515 = v949,
                    *(_DWORD *)v949 = HIDWORD(v817),
                    v507 = RtlULongLongAdd((unsigned __int64)v515, v514, (__int64 *)&v949),
                    v507 < 0) )
              {
                v508 = (size_t)v506;
              }
              else
              {
                *(_QWORD *)&v513[v829 - 8] = v897;
                memcpy_0(v949, v818, HIDWORD(v817));
                v505 = v829;
                v7 = 0LL;
                v508 = (size_t)v513;
                j = (size_t)v513;
                v513 = 0LL;
              }
              if ( v513 )
              {
                v516 = GetProcessHeap();
                HeapFree(v516, 0, v513);
                v508 = j;
                v7 = 0LL;
              }
            }
            else
            {
              v507 = -1073741801;
              v508 = (size_t)v506;
            }
          }
          else
          {
            v507 = -1073741675;
          }
        }
        v517 = v507 | 0x10000000;
        if ( v517 < 0 )
          goto LABEL_970;
        v927 = (__int64 *)v7;
        v518 = (_QWORD *)v7;
        v928 = v7;
        v929 = (_OWORD *)v7;
        v930 = v7;
        v884 = (LPVOID)v7;
        v926 = v7;
        v830 = v7;
        if ( v508 )
        {
          v520 = v505;
          v852 = (void *)v505;
          if ( v505
            && (v824 = v505 + 8LL,
                v521 = DirectUI::HAlloc((DirectUI *)v824),
                v7 = 0LL,
                v853 = (SIZE_T)v521,
                (v522 = v521) != 0LL) )
          {
            v523 = (unsigned __int8 *)j;
            v524 = 0;
            v797 = 0;
            v525 = 0LL;
            if ( v520 )
            {
              do
              {
                v524 ^= *(_BYTE *)(v525 + j);
                ++v525;
              }
              while ( v525 < v520 );
              v797 = v524;
            }
            v526 = v521;
            v949 = (void *)0xC81ECB17B1B54A58LL;
            v813 = 0;
            v816 = 0;
            v527 = -1;
            v814 = 0;
            v809 = -1;
            v528 = v520 & 7;
            if ( (v520 & 7) != 0 )
            {
              v529 = 0;
              v814 = 0;
              v816 = 0;
              v530 = 56;
              v531 = 0;
              do
              {
                v532 = v523 + 1;
                v533 = *v523;
                v799 = v532;
                if ( v529 >= 4 )
                {
                  v534 = (v533 << v530) | v816;
                  v816 = v534;
                }
                else
                {
                  v534 = v816;
                  v531 |= v533 << (v530 - 32);
                }
                v523 = (unsigned __int8 *)v799;
                ++v529;
                v530 -= 8;
              }
              while ( v529 < (int)v528 );
              v814 = v531;
              LODWORD(v7) = v531 ^ 0xB17A307A;
              v535 = v534 ^ 0x42F6B18D;
              v813 = v531 ^ 0xB17A307A;
              v536 = 0;
              v809 = v535;
              if ( (v520 & 7) != 0 )
              {
                do
                {
                  v819 = (SIZE_T)(v526 + 1);
                  if ( v536 >= 4 )
                  {
                    v535 = __ROL4__(v535, 8);
                    v537 = v535;
                  }
                  else
                  {
                    LODWORD(v7) = __ROL4__(v7, 8);
                    v537 = v7;
                  }
                  *v526 = v537;
                  ++v536;
                  v526 = (_BYTE *)v819;
                }
                while ( v536 < (int)v528 );
                LODWORD(v7) = v813;
                v535 = v809;
              }
              if ( v528 <= 4 )
              {
                v527 = 0;
                v809 = 0;
                if ( v528 < 4 )
                {
                  LODWORD(v7) = (unsigned int)v7 >> (8 * (4 - v528)) << (8 * (4 - v528));
                  v813 = v7;
                }
              }
              else
              {
                v527 = v535 >> (8 * (8 - v528)) << (8 * (8 - v528));
                v809 = v527;
              }
            }
            v819 = v520 >> 3;
            if ( v520 >> 3 )
            {
              v538 = HIDWORD(v949);
              v539 = v526 + 7;
              v540 = v819;
              v541 = v523 + 2;
              v542 = v816;
              v543 = v814;
              v798 = HIWORD(HIDWORD(v949));
              v544 = HIWORD(HIDWORD(v949));
              v805 = 19032;
              dwBytes = 19032;
              LODWORD(v799) = WORD1(v949);
              v545 = WORD2(v949);
              do
              {
                v546 = v541[1] | ((*v541 | ((*(v541 - 1) | (*(v541 - 2) << 8)) << 8)) << 8);
                v547 = v541[5];
                v548 = (v541[4] | ((v541[3] | (v541[2] << 8)) << 8)) << 8;
                v541 += 8;
                v549 = v547 | v548;
                v550 = v549 ^ v527;
                v551 = v546 ^ v538 ^ (v550 - dwBytes) ^ v7;
                v552 = (__ROR4__(v551, 7) + WORD1(v949) * __ROR4__(v551 ^ v538, 15)) ^ v550;
                v553 = (v545 * __ROR4__(v552 - 1313519016, 9) - __ROR4__(v552, 10)) ^ v551;
                v554 = (__ROL4__(v553, 5) + v544 * __ROL4__(v553 ^ v545, 4)) ^ v552;
                v555 = (HIDWORD(v949) - (v554 ^ 0xB1B54A58)) ^ v553;
                v556 = (WORD1(v949) * (v555 - v805) - (v555 >> 6)) ^ v554;
                v557 = (v805 * (v545 ^ __ROR4__(v556, 15))) ^ v555;
                v558 = (v545 * (v544 + __ROR4__(~v557, 3))) ^ v556;
                v559 = (v558 - HIDWORD(v949) - dwBytes) ^ v557;
                v560 = ((_DWORD)v799 * (v544 ^ v559)) ^ __ROR4__(v559, 10) ^ v558;
                v561 = __ROR4__(v560, 3) ^ (v545 * __ROL4__(v560 ^ v805, 6)) ^ v559;
                v562 = (v805 * (__ROR4__(v561, 15) - v544)) ^ v560;
                v563 = (v562 >> 15) ^ (dwBytes * __ROL4__(v562 - v545, 3)) ^ (v562 >> 1) ^ (dwBytes * (v544 ^ v562)) ^ v561;
                v564 = (WORD1(v949) * (v563 - v545) - (v563 >> 13)) ^ v562;
                v565 = __ROR4__(v564, 11) ^ (v545 * __ROR4__(-1313519016 - v564, 9)) ^ v563;
                v566 = (v565 + 1313519016 - v544) ^ v564;
                v567 = (dwBytes * (v566 ^ WORD1(v949)) - __ROR4__(v566, 7)) ^ v565;
                v568 = (WORD1(v949) * __ROL4__(v544 ^ v567, 4) - __ROR4__(v567, 16)) ^ v566;
                v569 = (__ROR4__(v568, 4) + v545 * __ROR4__(-1313519016 - v568, 10)) ^ v567;
                v570 = __ROR4__(v569, 9) ^ (v544 * __ROR4__(v569 + 1313519016, 4)) ^ v568;
                v571 = (dwBytes * __ROL4__(v570 ^ HIDWORD(v949), 8) - __ROL4__(v570, 2)) ^ v569;
                v572 = (WORD1(v949) * __ROR4__(HIDWORD(v949) - v571, 11) - __ROR4__(v571, 12)) ^ v570;
                v573 = (v572 >> 8) ^ (v545 * (WORD1(v949) ^ v572)) ^ v571;
                v538 = HIDWORD(v949);
                v813 = v543 ^ v573;
                v809 = v542 ^ v573 ^ v572 ^ HIDWORD(v949) ^ 0xB1B54A58;
                v543 = v546;
                *(v539 - 4) = v813;
                v542 = v549;
                v813 = __ROR4__(v813, 8);
                *v539 = v809;
                v539 += 8;
                v809 = __ROR4__(v809, 8);
                *(v539 - 13) = v813;
                v813 = __ROR4__(v813, 8);
                *(v539 - 9) = v809;
                v809 = __ROR4__(v809, 8);
                *(v539 - 14) = v813;
                v813 = __ROR4__(v813, 8);
                *(v539 - 10) = v809;
                v809 = __ROR4__(v809, 8);
                *(v539 - 15) = v813;
                *(v539 - 11) = v809;
                LODWORD(v7) = __ROR4__(v813, 8);
                v527 = __ROR4__(v809, 8);
                v813 = v7;
                v809 = v527;
                --v540;
              }
              while ( v540 );
              v524 = v797;
              v2 = v793;
              v506 = v826;
              v518 = (_QWORD *)v830;
              v520 = (unsigned __int64)v852;
              v522 = (char *)v853;
            }
            *(_QWORD *)&v522[v520] = v524;
            v574 = v824;
            v926 = v824;
            v884 = v522;
            v927 = &qword_1805A69A0;
            v928 = 8LL;
            v930 = 160LL;
            v929 = xmmword_1805A69B0;
            v575 = GetProcessHeap();
            v576 = HeapAlloc(v575, 8u, 0x30uLL);
            v7 = 0LL;
            v577 = v576;
            if ( v576 )
            {
              *v576 = v574;
              v578 = GetProcessHeap();
              v579 = HeapAlloc(v578, 8u, v574);
              v7 = 0LL;
              if ( !v579 )
                goto LABEL_726;
              *((_QWORD *)v577 + 1) = v579;
              memcpy_0(v579, v522, v574);
              v577[4] = 160;
              v580 = GetProcessHeap();
              v581 = HeapAlloc(v580, 8u, 0xA0uLL);
              v7 = 0LL;
              if ( !v581 )
                goto LABEL_726;
              *((_QWORD *)v577 + 3) = v581;
              *v581 = xmmword_1805A69B0[0];
              v581[1] = xmmword_1805A69B0[1];
              v581[2] = xmmword_1805A69B0[2];
              v581[3] = xmmword_1805A69B0[3];
              v581[4] = xmmword_1805A69B0[4];
              v581[5] = xmmword_1805A69B0[5];
              v581[6] = xmmword_1805A69B0[6];
              v581[7] = xmmword_1805A69B0[7];
              v581[8] = xmmword_1805A69B0[8];
              v581[9] = xmmword_1805A69B0[9];
              v577[8] = 8;
              v582 = GetProcessHeap();
              v583 = HeapAlloc(v582, 8u, 8uLL);
              v7 = 0LL;
              if ( v583 )
              {
                *((_QWORD *)v577 + 5) = v583;
                v518 = v577;
                *v583 = qword_1805A69A0;
                v519 = 0;
                v577 = 0LL;
              }
              else
              {
LABEL_726:
                v519 = -1073741801;
              }
              if ( v577 )
              {
                v584 = (void *)*((_QWORD *)v577 + 1);
                if ( v584 )
                {
                  v585 = GetProcessHeap();
                  HeapFree(v585, 0, v584);
                  *((_QWORD *)v577 + 1) = 0LL;
                }
                v586 = (void *)*((_QWORD *)v577 + 3);
                if ( v586 )
                {
                  v587 = GetProcessHeap();
                  HeapFree(v587, 0, v586);
                  *((_QWORD *)v577 + 3) = 0LL;
                }
                v588 = (void *)*((_QWORD *)v577 + 5);
                if ( v588 )
                {
                  v589 = GetProcessHeap();
                  HeapFree(v589, 0, v588);
                  *((_QWORD *)v577 + 5) = 0LL;
                }
                v590 = GetProcessHeap();
                HeapFree(v590, 0, v577);
                v7 = 0LL;
              }
            }
            else
            {
              v519 = -1073741801;
            }
            if ( v519 >= 0 )
            {
              v870 = v518;
              v518 = 0LL;
            }
          }
          else
          {
            v519 = -1073741823;
          }
          v591 = v884;
          if ( v884 )
          {
            v592 = GetProcessHeap();
            HeapFree(v592, 0, v591);
            v7 = 0LL;
            v884 = 0LL;
          }
          if ( v518 )
          {
            v593 = (void *)v518[1];
            if ( v593 )
            {
              v594 = GetProcessHeap();
              HeapFree(v594, 0, v593);
              v518[1] = 0LL;
            }
            v595 = (void *)v518[3];
            if ( v595 )
            {
              v596 = GetProcessHeap();
              HeapFree(v596, 0, v595);
              v518[3] = 0LL;
            }
            v597 = (void *)v518[5];
            if ( v597 )
            {
              v598 = GetProcessHeap();
              HeapFree(v598, 0, v597);
              v518[5] = 0LL;
            }
            v599 = GetProcessHeap();
            HeapFree(v599, 0, v518);
            v7 = 0LL;
          }
        }
        else
        {
          v519 = -1073741811;
        }
        v517 = v519 | 0x10000000;
        if ( v517 < 0 )
          goto LABEL_970;
        v600 = (const void **)v870;
        dwBytes = 4;
        v602 = RtlUIntAdd(4u, *(_DWORD *)v870, (int *)&dwBytes);
        if ( v602 < 0
          || (v602 = RtlUIntAdd(dwBytes, v601, (int *)&dwBytes), v602 < 0)
          || (v602 = RtlUIntAdd(dwBytes, *((_DWORD *)v600 + 4), (int *)&dwBytes), v602 < 0)
          || (v602 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v602 < 0) )
        {
          v603 = v846;
        }
        else
        {
          v602 = RtlUIntAdd(dwBytes, *((_DWORD *)v600 + 8), (int *)&dwBytes);
          v603 = v846;
          if ( v602 >= 0 )
            v603 = dwBytes;
          v846 = v603;
        }
        if ( v602 >= 0 )
        {
          v604 = v603;
          v605 = GetProcessHeap();
          v606 = HeapAlloc(v605, 8u, v604);
          v7 = 0LL;
          v607 = v606;
          if ( v606 )
          {
            *v606 = *(_DWORD *)v600;
            v949 = v606;
            v602 = RtlULongLongAdd((unsigned __int64)v606, 4LL, (__int64 *)&v949);
            if ( v602 >= 0 )
            {
              memcpy_0(v949, v600[1], *(unsigned int *)v600);
              v608 = RtlULongLongAdd((unsigned __int64)v949, *(unsigned int *)v600, (__int64 *)&v949);
              v7 = 0LL;
              v602 = v608;
              if ( v608 >= 0 )
              {
                v609 = v949;
                *(_DWORD *)v949 = *((_DWORD *)v600 + 4);
                v602 = RtlULongLongAdd((unsigned __int64)v609, 4LL, (__int64 *)&v949);
                if ( v602 >= 0 )
                {
                  memcpy_0(v949, v600[3], *((unsigned int *)v600 + 4));
                  v610 = RtlULongLongAdd((unsigned __int64)v949, *((unsigned int *)v600 + 4), (__int64 *)&v949);
                  v7 = 0LL;
                  v602 = v610;
                  if ( v610 >= 0 )
                  {
                    v611 = v949;
                    *(_DWORD *)v949 = *((_DWORD *)v600 + 8);
                    v602 = RtlULongLongAdd((unsigned __int64)v611, 4LL, (__int64 *)&v949);
                    if ( v602 >= 0 )
                    {
                      memcpy_0(v949, v600[5], *((unsigned int *)v600 + 8));
                      v612 = RtlULongLongAdd((unsigned __int64)v949, *((unsigned int *)v600 + 8), (__int64 *)&v949);
                      v7 = 0LL;
                      v602 = v612;
                      if ( v612 >= 0 )
                      {
                        pcchLength = (size_t)v607;
                        v607 = 0LL;
                        dwBytes_4 = v846;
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
              v7 = 0LL;
            }
          }
          else
          {
            v602 = -1073741801;
          }
        }
        v517 = v602 | 0x10000000;
        if ( v517 < 0 )
          goto LABEL_970;
        v931 = v7;
        v932 = 0LL;
        v893 = 0;
        v892 = v7;
        v843 = 8;
        v614 = RtlUIntAdd(8u, (int)v800, (int *)&v843);
        v517 = v614 | 0x10000000;
        if ( v614 < 0 )
          goto LABEL_782;
        v616 = (v843 + 7) & 0xFFFFFFF8;
        if ( v616 >= v843 )
        {
          v862 = (v843 + 7) & 0xFFFFFFF8;
          v617 = RtlUIntAdd(v616, v615, (int *)&v862);
          v618 = v863;
          v517 = v617;
          if ( v617 >= 0 )
            v618 = v862;
          v863 = v618;
        }
        else
        {
          v517 = -1073741675;
        }
        if ( v517 < 0 )
          goto LABEL_782;
        if ( !v818 || (unsigned int)v817 <= 1 )
          goto LABEL_781;
        v623 = (unsigned int *)v818;
        v624 = 0;
        v949 = v818;
        while ( 1 )
        {
          v625 = *v623;
          v517 = RtlULongLongAdd((unsigned __int64)v623, 4LL, (__int64 *)&v949);
          if ( v517 < 0 )
            break;
          v517 = RtlULongLongAdd((unsigned __int64)v949, v625, (__int64 *)&v949);
          if ( v517 < 0 )
            break;
          v623 = (unsigned int *)v949;
          if ( ++v624 )
          {
            v626 = *(_DWORD *)v949;
            v517 = RtlULongLongAdd((unsigned __int64)v949, 4LL, (__int64 *)&v949);
            if ( v517 >= 0 )
            {
              v627 = v949;
              v892 = v626;
              if ( !v626 )
                v627 = 0LL;
              v931 = (size_t)v627;
            }
            break;
          }
        }
        if ( v517 < 0 )
          goto LABEL_782;
        if ( (unsigned int)v817 > 2 )
        {
          v628 = (unsigned int *)v818;
          v629 = 0;
          v949 = v818;
          while ( 1 )
          {
            v630 = *v628;
            v517 = RtlULongLongAdd((unsigned __int64)v628, 4LL, (__int64 *)&v949);
            if ( v517 < 0 )
              break;
            v517 = RtlULongLongAdd((unsigned __int64)v949, v630, (__int64 *)&v949);
            if ( v517 < 0 )
              break;
            v628 = (unsigned int *)v949;
            if ( (unsigned int)++v629 >= 2 )
            {
              v632 = *(_DWORD *)v949;
              v517 = RtlULongLongAdd((unsigned __int64)v949, 4LL, (__int64 *)&v949);
              if ( v517 >= 0 )
              {
                v633 = v949;
                v893 = v632;
                if ( !v632 )
                  v633 = 0LL;
                v932 = v633;
              }
              break;
            }
          }
          if ( v517 >= 0 )
          {
            dwBytes = 4;
            v517 = RtlUIntAdd(4u, v631, (int *)&dwBytes);
            if ( v517 < 0 || (v517 = RtlUIntAdd(dwBytes, v634, (int *)&dwBytes), v517 < 0) )
            {
              v7 = 0LL;
            }
            else
            {
              v636 = RtlUIntAdd(dwBytes, v635, (int *)&dwBytes);
              v7 = 0LL;
              v517 = v636;
              if ( v636 >= 0 )
              {
                v517 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                if ( v517 >= 0 )
                {
                  v517 = RtlUIntAdd(dwBytes, v637, (int *)&dwBytes);
                  v638 = v860;
                  if ( v517 >= 0 )
                    v638 = dwBytes;
                  v860 = v638;
                  goto LABEL_815;
                }
              }
            }
            v638 = v860;
LABEL_815:
            if ( v517 < 0 )
            {
LABEL_970:
              v762 = (void *)j;
              if ( j )
              {
                v763 = GetProcessHeap();
                HeapFree(v763, 0, v762);
                v7 = 0LL;
              }
              v764 = v870;
              if ( v870 )
              {
                v765 = (void *)*((_QWORD *)v870 + 1);
                if ( v765 )
                {
                  v766 = GetProcessHeap();
                  HeapFree(v766, 0, v765);
                  v764[1] = 0LL;
                }
                v767 = (void *)v764[3];
                if ( v767 )
                {
                  v768 = GetProcessHeap();
                  HeapFree(v768, 0, v767);
                  v764[3] = 0LL;
                }
                v769 = (void *)v764[5];
                if ( v769 )
                {
                  v770 = GetProcessHeap();
                  HeapFree(v770, 0, v769);
                  v764[5] = 0LL;
                }
                v771 = GetProcessHeap();
                HeapFree(v771, 0, v764);
                v7 = 0LL;
                v870 = 0LL;
              }
              v772 = (void *)pcchLength;
              if ( pcchLength )
              {
                v773 = GetProcessHeap();
                HeapFree(v773, 0, v772);
                v7 = 0LL;
              }
              v774 = v835;
              if ( v835 )
              {
                v775 = GetProcessHeap();
                HeapFree(v775, 0, v774);
                v7 = 0LL;
              }
              if ( v506 )
              {
                v776 = (void *)v506[1];
                if ( v776 )
                {
                  v777 = GetProcessHeap();
                  HeapFree(v777, 0, v776);
                  v506[1] = 0LL;
                }
                v778 = (void *)v506[3];
                if ( v778 )
                {
                  v779 = GetProcessHeap();
                  HeapFree(v779, 0, v778);
                  v506[3] = 0LL;
                }
                v780 = (void *)v506[5];
                if ( v780 )
                {
                  v781 = GetProcessHeap();
                  HeapFree(v781, 0, v780);
                  v506[5] = 0LL;
                }
                v782 = GetProcessHeap();
                HeapFree(v782, 0, v506);
                v7 = 0LL;
              }
              v783 = v851;
              if ( v851 )
              {
                v784 = GetProcessHeap();
                HeapFree(v784, 0, v783);
                v7 = 0LL;
              }
              if ( v517 < 0 || !(_DWORD)v864 || (v785 = (unsigned int *)v865) == 0LL )
              {
LABEL_1013:
                v74 = v801;
                goto LABEL_643;
              }
              pcchLength = (size_t)v865;
              if ( (int)RtlULongLongAdd((unsigned __int64)v865, 4LL, (__int64 *)&pcchLength) >= 0 )
              {
                v788 = (int *)pcchLength;
                v905 = v787;
                if ( !v787 )
                  v788 = 0LL;
                v946 = v788;
                if ( v787 == 4 )
                {
                  v847 = *v788;
                  v7 = 0LL;
                  if ( v847 >= 0 && v786 > 1 )
                  {
                    for ( j = (size_t)v785;
                          (int)RtlULongLongAdd((unsigned __int64)v785, 4LL, (__int64 *)&j) >= 0
                       && (int)RtlULongLongAdd(j, *v785, (__int64 *)&j) >= 0;
                          v785 = (unsigned int *)j )
                    {
                      if ( v789 != -1 )
                      {
                        if ( (int)RtlULongLongAdd(j, 4LL, (__int64 *)&j) >= 0 )
                        {
                          v791 = (_QWORD *)j;
                          v906 = v790;
                          if ( !v790 )
                            v791 = (_QWORD *)v7;
                          v947 = v791;
                          if ( v790 == 8 )
                            v948 = *v791;
                        }
                        goto LABEL_1013;
                      }
                    }
                  }
                  goto LABEL_1013;
                }
              }
              v74 = v801;
LABEL_1015:
              v7 = 0LL;
              goto LABEL_643;
            }
            if ( v638 > 0x400000 )
            {
              v517 = -2147418113;
              goto LABEL_970;
            }
            v820 = v638;
            goto LABEL_783;
          }
        }
        else
        {
LABEL_781:
          v517 = -1073741811;
        }
LABEL_782:
        v7 = 0LL;
LABEL_783:
        if ( v517 < 0 )
          goto LABEL_970;
        v619 = v820;
        v620 = GetProcessHeap();
        v621 = HeapAlloc(v620, 8u, v619);
        v7 = 0LL;
        if ( v621 )
        {
          v622 = v621;
          v835 = v621;
          v517 = 0x10000000;
        }
        else
        {
          v622 = v835;
          v517 = -805306345;
        }
        if ( v517 < 0 )
          goto LABEL_970;
        if ( !pcchLength || !v622 )
        {
          v517 = -2147024809;
          goto LABEL_970;
        }
        v938[0] = pcchLength;
        v939 = dwBytes_4;
        v940 = v820;
        v938[1] = v622;
        v941 = 0;
        if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
          && (v641 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
        {
          v642 = ((__int64 (__fastcall *)(__int64, _QWORD *))v641)(134LL, v938);
          v640 = v820;
          v517 = v642 | 0x10000000;
          if ( v642 >= 0 )
            v640 = v940;
          v820 = v640;
        }
        else
        {
          v639 = GetLastError();
          v517 = v639;
          if ( v639 > 0 )
            v517 = (unsigned __int16)v639 | 0x80070000;
          if ( v517 >= 0 )
            v517 = -2147467259;
          v640 = v820;
        }
        v7 = 0LL;
        if ( v517 == -805306333 )
        {
          v517 = -2147024774;
          goto LABEL_970;
        }
        if ( v517 < 0 )
          goto LABEL_970;
        v799 = 0LL;
        dwBytes = 0;
        v949 = v622;
        if ( v640 < 4 )
        {
          v643 = -1073741762;
          goto LABEL_893;
        }
        LODWORD(v800) = *v622;
        v643 = RtlULongLongAdd((unsigned __int64)v622, 4LL, (__int64 *)&v949);
        if ( v643 < 0 )
          goto LABEL_892;
        v643 = RtlUIntAdd(0, 4, (int *)&dwBytes);
        if ( v643 < 0 )
          goto LABEL_892;
        if ( v644 - dwBytes < (unsigned int)v645 )
          goto LABEL_842;
        v824 = (SIZE_T)v949;
        v853 = v645;
        v643 = RtlULongLongAdd((unsigned __int64)v949, v645, (__int64 *)&v949);
        if ( v643 < 0 )
          goto LABEL_892;
        v643 = RtlUIntAdd(dwBytes, v646, (int *)&dwBytes);
        if ( v643 < 0 )
          goto LABEL_892;
        if ( v647 - dwBytes < 4 )
          goto LABEL_842;
        v648 = *(unsigned int *)v949;
        v643 = RtlULongLongAdd((unsigned __int64)v949, 4LL, (__int64 *)&v949);
        if ( v643 < 0 )
          goto LABEL_892;
        v643 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
        if ( v643 < 0 )
          goto LABEL_892;
        if ( v649 - dwBytes < (unsigned int)v648 )
          goto LABEL_842;
        v819 = (SIZE_T)v949;
        v643 = RtlULongLongAdd((unsigned __int64)v949, (unsigned int)v648, (__int64 *)&v949);
        if ( v643 < 0 )
          goto LABEL_892;
        v643 = RtlUIntAdd(dwBytes, v648, (int *)&dwBytes);
        if ( v643 < 0 )
          goto LABEL_892;
        if ( v650 - dwBytes < 4 )
          goto LABEL_842;
        v651 = *(unsigned int *)v949;
        v643 = RtlULongLongAdd((unsigned __int64)v949, 4LL, (__int64 *)&v949);
        if ( v643 < 0 )
          goto LABEL_892;
        v643 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
        if ( v643 < 0 )
          goto LABEL_892;
        if ( v652 - dwBytes < (unsigned int)v651 )
          goto LABEL_842;
        v643 = RtlUIntAdd(dwBytes, v651, (int *)&dwBytes);
        if ( v643 < 0 )
          goto LABEL_892;
        if ( v653 != dwBytes || (unsigned int)(v651 + v648 + v654) + 12LL != v653 )
        {
LABEL_842:
          v643 = -1073741762;
          goto LABEL_892;
        }
        v655 = GetProcessHeap();
        v656 = HeapAlloc(v655, 8u, 0x30uLL);
        v7 = 0LL;
        v657 = v656;
        if ( !v656 )
        {
          v643 = -1073741801;
LABEL_882:
          v506 = v799;
          v675 = 0LL;
          if ( v643 < 0 )
          {
            v675 = v799;
            v506 = 0LL;
          }
          v826 = v506;
          if ( !v675 )
          {
LABEL_893:
            v517 = v643 | 0x10000000;
            if ( v517 < 0 )
              goto LABEL_970;
            v898 = 0LL;
            v683 = 0LL;
            v856 = 0LL;
            if ( !v506 || (v684 = v506[1], (v830 = v684) == 0) || !*(_DWORD *)v506 )
            {
              v517 = -805306355;
              goto LABEL_970;
            }
            v685 = *(unsigned int *)v506;
            v798 = 0;
            if ( !v685 )
              goto LABEL_932;
            v686 = v685 - 8;
            v853 = v686;
            v687 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v686);
            v7 = 0LL;
            v819 = (SIZE_T)v687;
            v689 = v687;
            if ( !v687 )
            {
              v683 = v856;
              goto LABEL_932;
            }
            v949 = (void *)0x7F1137FAB69605ELL;
            v811 = 0;
            LOBYTE(v688) = 0;
            v797 = 0;
            v690 = (unsigned __int8 *)v684;
            v805 = 0;
            v691 = v689;
            v692 = v686 & 7;
            if ( (v686 & 7) != 0 )
            {
              v693 = 0;
              v807 = -1;
              v694 = 0;
              v822 = 0;
              v695 = 56;
              do
              {
                v696 = v690 + 1;
                v697 = *v690;
                if ( (int)v7 >= 4 )
                  v694 |= v697 << v695;
                else
                  v693 |= v697 << (v695 - 32);
                LODWORD(v7) = v7 + 1;
                v695 -= 8;
                v690 = v696;
              }
              while ( (int)v7 < v692 );
              v822 = v694;
              v805 = v693;
              v698 = v694 ^ 0x699A899C;
              v7 = 0LL;
              v807 = v698;
              v699 = v693 ^ 0x92F65A5;
              v700 = 0;
              v811 = v693 ^ 0x92F65A5;
              if ( (v686 & 7) != 0 )
              {
                do
                {
                  if ( v700 >= 4 )
                  {
                    v698 = __ROL4__(v698, 8);
                    v701 = v698;
                  }
                  else
                  {
                    v699 = __ROL4__(v699, 8);
                    v701 = v699;
                  }
                  ++v700;
                  *(_BYTE *)v691 = v701;
                  v691 = (DirectUI *)((char *)v691 + 1);
                }
                while ( v700 < v692 );
                v699 = v811;
                v7 = 0LL;
                v698 = v807;
              }
              if ( (unsigned int)v692 <= 4 )
              {
                v702 = 0;
                v807 = 0;
                if ( (unsigned int)v692 < 4 )
                {
                  v699 = v699 >> (8 * (4 - v692)) << (8 * (4 - v692));
                  v811 = v699;
                }
LABEL_918:
                v824 = v686 >> 3;
                if ( v686 >> 3 )
                {
                  v703 = HIDWORD(v949);
                  v704 = (char *)v691 + 7;
                  LODWORD(v688) = v805;
                  v705 = v690 + 2;
                  v706 = v824;
                  LODWORD(v800) = WORD2(v949);
                  v707 = HIWORD(HIDWORD(v949));
                  LODWORD(v834) = HIDWORD(v949) ^ 0xAB69605E;
                  dwBytes = 24670;
                  LODWORD(v799) = WORD1(v949);
                  do
                  {
                    v708 = *(v705 - 1) | (*(v705 - 2) << 8);
                    v709 = v705[2] << 8;
                    v710 = *v705;
                    v705 += 8;
                    v711 = *(v705 - 7) | ((v710 | (v708 << 8)) << 8);
                    v712 = v711 ^ v699;
                    v713 = *(v705 - 3) | ((*(v705 - 4) | ((*(v705 - 5) | v709) << 8)) << 8);
                    v714 = v712 ^ v713 ^ v702 ^ v703 ^ 0xAB69605E;
                    v715 = (__ROL4__(v714, 10) + (_DWORD)v800 * __ROL4__(v714 + 1419157410, 5)) ^ v712;
                    v716 = (WORD1(v949) * __ROR4__(v715 + v703, 9) - __ROL4__(v715, 2)) ^ v714;
                    v717 = (dwBytes * (v716 - (_DWORD)v800) - (v716 >> 13)) ^ v715;
                    v718 = (v707 * __ROL4__(v717 ^ WORD1(v949), 6) - __ROL4__(v717, 2)) ^ v716;
                    v719 = (v703 - (v718 ^ 0xAB69605E)) ^ v717;
                    v720 = ((_DWORD)v799 * (v719 ^ (unsigned int)v800)) ^ __ROR4__(v719, 6) ^ v718;
                    v721 = (__ROL4__(v720, 2) + dwBytes * __ROR4__(v720 + v703, 15)) ^ v719;
                    v722 = (v707 * __ROR4__(v721 + 1419157410, 14) - __ROL4__(v721, 8)) ^ v720;
                    v723 = __ROR4__(v722, 10) ^ ((_DWORD)v800 * __ROR4__(v722 ^ 0xAB69605E, 12)) ^ v721;
                    v724 = (v723 >> 10) ^ (WORD1(v949) * (v723 ^ v707)) ^ v722;
                    v725 = (v707 * (dwBytes + __ROR4__(~v724, 5))) ^ v723;
                    v726 = (v725 - v707) ^ 0xAB69605E ^ v724;
                    v727 = ((v726 >> 2) + (_DWORD)v800 * __ROL4__(v726 ^ v707, 2)) ^ v725;
                    v728 = (__ROL4__(v727, 7) + WORD1(v949) * __ROR4__(v727 - v703, 6)) ^ v726;
                    v729 = (dwBytes * (v728 ^ (unsigned int)v800) + __ROR4__(v728, 9)) ^ v727;
                    v730 = (__ROL4__(v729, 7) + v707 * __ROL4__(v729 ^ WORD1(v949), 5)) ^ v728;
                    v731 = v730 ^ (unsigned int)v834 ^ v729;
                    v732 = ((_DWORD)v800 * (__ROR4__(v731, 3) - WORD1(v949))) ^ v730;
                    v733 = (dwBytes * __ROR4__(v732 - v703, 1) - __ROR4__(v732, 6)) ^ v731;
                    v734 = (__ROL4__(v733, 14) + v707 * __ROL4__(v733 - 1419157410, 3)) ^ v732;
                    v735 = ((_DWORD)v800 * __ROL4__(v734 - 1419157410, 15) - __ROR4__(v734, 14)) ^ v733;
                    v736 = (v735 >> 3) ^ (WORD1(v949) * (v735 ^ dwBytes)) ^ v734;
                    v807 = v822 ^ v736;
                    v822 = v713;
                    v737 = (unsigned int)v688 ^ __ROL4__(v736, 2) ^ (dwBytes * __ROL4__(v736 ^ v703, 4));
                    v688 = (void *)v711;
                    v811 = v737 ^ v735;
                    *(v704 - 4) = v737 ^ v735;
                    v811 = __ROR4__(v811, 8);
                    *v704 = v807;
                    v704 += 8;
                    v807 = __ROR4__(v807, 8);
                    *(v704 - 13) = v811;
                    v811 = __ROR4__(v811, 8);
                    *(v704 - 9) = v807;
                    v807 = __ROR4__(v807, 8);
                    *(v704 - 14) = v811;
                    v811 = __ROR4__(v811, 8);
                    *(v704 - 10) = v807;
                    v807 = __ROR4__(v807, 8);
                    *(v704 - 15) = v811;
                    *(v704 - 11) = v807;
                    v699 = __ROR4__(v811, 8);
                    v702 = __ROR4__(v807, 8);
                    v811 = v699;
                    v807 = v702;
                    --v706;
                  }
                  while ( v706 );
                  LOBYTE(v688) = v797;
                  v7 = 0LL;
                  v2 = v793;
                  v506 = v826;
                  v686 = v853;
                  v689 = (DirectUI *)v819;
                }
                for ( k = 0LL; k < v686; ++k )
                  LOBYTE(v688) = *((_BYTE *)v689 + k) ^ (unsigned __int8)v688;
                if ( (unsigned __int8)v688 == *(_QWORD *)(v686 + v830) )
                {
                  v739 = v798;
                  v683 = v689;
                  v856 = v689;
                  v689 = 0LL;
                  v898 = v686;
                }
                else
                {
                  v683 = v856;
                  v739 = -1073425151;
                }
                if ( v689 )
                {
                  DirectUI::HFree(v689, v688);
                  v683 = v856;
                  v7 = 0LL;
                }
                if ( v739 >= 0 )
                {
                  v740 = v898;
                  v741 = v683;
                  v851 = v683;
                  v517 = 0x10000000;
                  v683 = 0LL;
                  v842 = v898;
                  v856 = 0LL;
                  goto LABEL_933;
                }
LABEL_932:
                v740 = v842;
                v517 = -805306367;
                v741 = v851;
LABEL_933:
                if ( v683 )
                {
                  v742 = GetProcessHeap();
                  HeapFree(v742, 0, v683);
                  v740 = v842;
                  v7 = 0LL;
                  v856 = 0LL;
                }
                if ( v517 < 0 )
                  goto LABEL_970;
                dwBytes = 0;
                v826 = v741;
                if ( v740 >= 4 )
                {
                  LODWORD(v799) = *v741;
                  v743 = RtlULongLongAdd((unsigned __int64)v741, 4LL, (__int64 *)&v826);
                  if ( v743 < 0 )
                    goto LABEL_969;
                  v743 = RtlUIntAdd(0, v744, (int *)&dwBytes);
                  if ( v743 < 0 )
                    goto LABEL_969;
                  if ( v745 - dwBytes >= v746 )
                  {
                    v747 = *(unsigned int *)v826;
                    v743 = RtlULongLongAdd((unsigned __int64)v826, v746, (__int64 *)&v826);
                    if ( v743 < 0 )
                      goto LABEL_969;
                    v743 = RtlUIntAdd(dwBytes, v748, (int *)&dwBytes);
                    if ( v743 < 0 )
                      goto LABEL_969;
                    if ( v749 - dwBytes >= (unsigned int)v747 )
                    {
                      v743 = RtlUIntAdd(dwBytes, v747, (int *)&dwBytes);
                      if ( v743 < 0 )
                        goto LABEL_969;
                      v752 = v826;
                      if ( (char *)v741 + v750 >= (char *)v826 + v747
                        && (unsigned __int64)v741 + v750 - (_QWORD)v826 - v747 < 8 )
                      {
                        v822 = (int)v751;
                        v753 = v751;
                        v743 = (int)v751;
                        if ( !v826 )
                          goto LABEL_958;
                        v743 = RtlULongLongAdd((unsigned __int64)v826, (unsigned int)v747, (__int64 *)&v824);
                        if ( v743 < 0 )
                          goto LABEL_966;
                        v755 = v824;
                        if ( (unsigned __int64)v752 < v824 )
                        {
                          do
                          {
                            v743 = RtlULongLongAdd(v754, 4LL, (__int64 *)&v824);
                            if ( v743 < 0 )
                              goto LABEL_969;
                            if ( v824 > v757 )
                              goto LABEL_961;
                            v758 = RtlUIntAdd(4u, *v756, (int *)&v800);
                            v743 = v758;
                            if ( v758 >= 0 )
                              v760 = (unsigned int)v800;
                            v894 = v760;
                            if ( v758 < 0 )
                              goto LABEL_969;
                            v743 = RtlULongLongAdd(v759, v760, (__int64 *)&v853);
                            if ( v743 < 0 )
                              goto LABEL_969;
                            v754 = v853;
                            if ( v853 > v755 )
                              goto LABEL_961;
                            ++v822;
                          }
                          while ( v853 < v755 );
                        }
                        if ( v754 == v755 )
                        {
LABEL_958:
                          if ( (_DWORD)v747 )
                          {
                            v761 = GetProcessHeap();
                            v753 = HeapAlloc(v761, 8u, v747);
                            if ( !v753 )
                            {
                              v743 = -1073741801;
                              goto LABEL_966;
                            }
                            v743 = 0;
                          }
                          if ( v752 )
                            memcpy_0(v753, v752, v747);
                          v864 = __PAIR64__(v747, v822);
                          v865 = v753;
LABEL_966:
                          if ( v743 < 0 || (_DWORD)v799 == (_DWORD)v864 )
                            goto LABEL_969;
                          goto LABEL_968;
                        }
LABEL_961:
                        v743 = -1073741811;
LABEL_969:
                        v517 = v743 | 0x10000000;
                        v7 = 0LL;
                        goto LABEL_970;
                      }
                    }
                  }
                }
LABEL_968:
                v743 = -1073741762;
                goto LABEL_969;
              }
              v702 = v698 >> (8 * (8 - v692)) << (8 * (8 - v692));
            }
            else
            {
              v702 = 0;
              v699 = 0;
            }
            v807 = v702;
            goto LABEL_918;
          }
          v676 = (void *)v675[1];
          if ( v676 )
          {
            v677 = GetProcessHeap();
            HeapFree(v677, 0, v676);
            v675[1] = 0LL;
          }
          v678 = (void *)v675[3];
          if ( v678 )
          {
            v679 = GetProcessHeap();
            HeapFree(v679, 0, v678);
            v675[3] = 0LL;
          }
          v680 = (void *)v675[5];
          if ( v680 )
          {
            v681 = GetProcessHeap();
            HeapFree(v681, 0, v680);
            v675[5] = 0LL;
          }
          v682 = GetProcessHeap();
          HeapFree(v682, 0, v675);
          v826 = v506;
LABEL_892:
          v7 = 0LL;
          goto LABEL_893;
        }
        v658 = (const void *)v824;
        if ( v824 )
        {
          *(_DWORD *)v656 = (_DWORD)v800;
          v659 = GetProcessHeap();
          v660 = v853;
          v661 = HeapAlloc(v659, 8u, v853);
          v7 = 0LL;
          if ( !v661 )
          {
LABEL_862:
            v643 = -1073741801;
            goto LABEL_874;
          }
          v657[1] = v661;
          memcpy_0(v661, v658, v660);
          v7 = 0LL;
        }
        else
        {
          *(_DWORD *)v656 = 0;
          v656[1] = 0LL;
        }
        v662 = (const void *)v819;
        if ( v819 )
        {
          *((_DWORD *)v657 + 4) = v648;
          v663 = GetProcessHeap();
          v664 = HeapAlloc(v663, 8u, v648);
          v7 = 0LL;
          if ( !v664 )
            goto LABEL_862;
          v657[3] = v664;
          memcpy_0(v664, v662, v648);
          v7 = 0LL;
        }
        else
        {
          *((_DWORD *)v657 + 4) = 0;
          v657[3] = 0LL;
        }
        v665 = v949;
        if ( v949 )
        {
          *((_DWORD *)v657 + 8) = v651;
          v666 = GetProcessHeap();
          v667 = HeapAlloc(v666, 8u, v651);
          v7 = 0LL;
          if ( !v667 )
            goto LABEL_862;
          v657[5] = v667;
          memcpy_0(v667, v665, v651);
          v7 = 0LL;
        }
        else
        {
          *((_DWORD *)v657 + 8) = 0;
          v657[5] = 0LL;
        }
        v799 = v657;
        v643 = 0;
        v657 = 0LL;
LABEL_874:
        if ( v657 )
        {
          v668 = (void *)v657[1];
          if ( v668 )
          {
            v669 = GetProcessHeap();
            HeapFree(v669, 0, v668);
            v657[1] = 0LL;
          }
          v670 = (void *)v657[3];
          if ( v670 )
          {
            v671 = GetProcessHeap();
            HeapFree(v671, 0, v670);
            v657[3] = 0LL;
          }
          v672 = (void *)v657[5];
          if ( v672 )
          {
            v673 = GetProcessHeap();
            HeapFree(v673, 0, v672);
            v657[5] = 0LL;
          }
          v674 = GetProcessHeap();
          HeapFree(v674, 0, v657);
          v7 = 0LL;
        }
        goto LABEL_882;
      }
LABEL_1017:
      v74 = v78;
      goto LABEL_1015;
    }
    if ( v818 == (LPVOID)v7 )
    {
      if ( (int)RtlUIntAdd(v96, v82, (int *)&v798) < 0 )
        goto LABEL_642;
      v889 = v798;
      if ( (int)RtlUIntAdd(HIDWORD(v817), v798, (int *)&v817 + 1) < 0 )
        goto LABEL_642;
      v98 = v817 + 1;
      LODWORD(v817) = v817 + 1;
      goto LABEL_670;
    }
    v486 = (int *)v818;
    pcchLength = (size_t)v818;
    if ( v98 )
    {
      while ( (int)RtlUIntAdd(4u, *v486, (int *)&v798) >= 0 )
      {
        v889 = v798;
        v488 = RtlULongLongAdd(v487, v798, (__int64 *)&pcchLength);
        v7 = 0LL;
        if ( v488 < 0 )
          goto LABEL_642;
        v486 = (int *)pcchLength;
        if ( v490 + 1 >= v489 )
          goto LABEL_664;
      }
      goto LABEL_641;
    }
LABEL_664:
    v491 = RtlULongLongAdd((unsigned __int64)v486, 4LL, (__int64 *)&v825);
    if ( v491 >= 0 )
    {
      if ( (char *)v492 + v82 + 4 > (char *)v818 + HIDWORD(v817) )
        goto LABEL_1017;
      v493 = (const void *)v819;
      v494 = v825;
      *v492 = v82;
      memcpy_0(v494, v493, v82);
      v98 = v817 + 1;
      LODWORD(v817) = v817 + 1;
      v7 = 0LL;
      goto LABEL_668;
    }
LABEL_641:
    v7 = 0LL;
    goto LABEL_642;
  }
  if ( (int)RtlUIntAdd(v96, v79, (int *)&v798) >= 0 )
  {
    v888 = v798;
    if ( (int)RtlUIntAdd(HIDWORD(v817), v798, (int *)&v817 + 1) >= 0 )
    {
      v98 = v817 + 1;
      LODWORD(v817) = v817 + 1;
      goto LABEL_655;
    }
  }
LABEL_642:
  v74 = v78;
LABEL_643:
  v75 = (unsigned int *)v802;
LABEL_644:
  v817 = 0LL;
  v478 = v818;
  if ( v818 )
  {
    v479 = GetProcessHeap();
    HeapFree(v479, 0, v478);
    v7 = 0LL;
    v818 = 0LL;
  }
  v864 = 0LL;
  v480 = v865;
  if ( v865 )
  {
    v481 = GetProcessHeap();
    HeapFree(v481, 0, v480);
    v7 = 0LL;
    v865 = 0LL;
  }
  if ( v74 )
  {
    v482 = GetProcessHeap();
    HeapFree(v482, 0, v74);
    v7 = 0LL;
  }
  if ( v75 )
  {
    v483 = GetProcessHeap();
    HeapFree(v483, 0, v75);
    v7 = 0LL;
  }
LABEL_652:
  v484 = v857;
  v937 = v858;
  v885 = (int *)v899;
  v826 = (void *)v7;
LABEL_1019:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v826);
  if ( v2 >= 0 && v484 == 4 )
    v859 = *v885;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v885);
  return v859 != 0;
}
