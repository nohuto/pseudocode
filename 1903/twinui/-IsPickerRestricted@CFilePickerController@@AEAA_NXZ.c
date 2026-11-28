/*
 * XREFs of ?IsPickerRestricted@CFilePickerController@@AEAA_NXZ @ 0x18034945C
 * Callers:
 *     ?v_InitializePicker@CFilePickerController@@EEAAJXZ @ 0x180354410 (-v_InitializePicker@CFilePickerController@@EEAAJXZ.c)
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
 */

bool __fastcall CFilePickerController::IsPickerRestricted(CFilePickerController *this)
{
  unsigned __int8 *v1; // rax
  signed int v2; // r14d
  unsigned __int8 *v3; // r12
  void *v4; // r15
  HANDLE ProcessHeap; // rax
  void *v6; // rax
  unsigned __int8 *v7; // r10
  unsigned __int8 *v8; // r13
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
  unsigned __int8 *v74; // r12
  void *v75; // rsi
  HANDLE v76; // rax
  unsigned __int8 *v77; // rax
  unsigned __int8 *v78; // r13
  size_t v79; // r15
  HANDLE v80; // rax
  void *v81; // rax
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
  unsigned int v157; // r13d
  unsigned __int8 *v158; // r12
  int v159; // r14d
  unsigned int v160; // eax
  unsigned int v161; // esi
  HANDLE v162; // rax
  char *v163; // rax
  char *v164; // rsi
  unsigned int v165; // r9d
  void *v166; // rcx
  HANDLE v167; // rax
  unsigned __int8 *v168; // r15
  int v169; // r14d
  unsigned __int64 v170; // r14
  _BYTE *v171; // rax
  char *v172; // r13
  unsigned __int8 v173; // dl
  unsigned __int64 v174; // rcx
  _BYTE *v175; // r10
  int v176; // r11d
  unsigned __int8 *v177; // r9
  signed int v178; // esi
  unsigned int v179; // eax
  char v180; // r11
  unsigned int v181; // edi
  int v182; // r8d
  unsigned int v183; // ecx
  unsigned int v184; // r11d
  int v185; // ecx
  char v186; // r8
  _BYTE *v187; // rdx
  char *v188; // rdi
  unsigned __int8 *v189; // rcx
  unsigned int v190; // r12d
  unsigned int v191; // r15d
  int v192; // r14d
  int v193; // r10d
  int v194; // r9d
  int v195; // r11d
  int v196; // r8d
  int v197; // r11d
  int v198; // r8d
  int v199; // r11d
  unsigned int v200; // r8d
  int v201; // r11d
  int v202; // r8d
  int v203; // r11d
  int v204; // r8d
  int v205; // r11d
  int v206; // r8d
  unsigned int v207; // r11d
  unsigned int v208; // r8d
  int v209; // r11d
  int v210; // r8d
  int v211; // r11d
  int v212; // r8d
  int v213; // r11d
  int v214; // r8d
  int v215; // r11d
  int v216; // r8d
  unsigned int v217; // r11d
  int v218; // r8d
  unsigned int v219; // r14d
  HANDLE v220; // rax
  _DWORD *v221; // rax
  _DWORD *v222; // rsi
  HANDLE v223; // rax
  void *v224; // rax
  HANDLE v225; // rax
  _OWORD *v226; // rax
  HANDLE v227; // rax
  _QWORD *v228; // rax
  void *v229; // r13
  HANDLE v230; // rax
  void *v231; // r13
  HANDLE v232; // rax
  void *v233; // r13
  HANDLE v234; // rax
  HANDLE v235; // rax
  void *v236; // rsi
  HANDLE v237; // rax
  void *v238; // rsi
  HANDLE v239; // rax
  void *v240; // rsi
  HANDLE v241; // rax
  void *v242; // rsi
  HANDLE v243; // rax
  HANDLE v244; // rax
  const void **v245; // r15
  int v246; // r14d
  unsigned int v247; // eax
  unsigned int v248; // esi
  HANDLE v249; // rax
  _DWORD *v250; // rax
  void *v251; // rsi
  int v252; // eax
  void *v253; // rcx
  int v254; // eax
  void *v255; // rcx
  int v256; // eax
  HANDLE v257; // rax
  unsigned int v258; // esi
  int v259; // eax
  unsigned int v260; // ecx
  unsigned int v261; // eax
  signed int v262; // eax
  unsigned int v263; // r9d
  unsigned int *v264; // rcx
  unsigned int v265; // r15d
  int v266; // r10d
  int v267; // r10d
  unsigned __int8 *v268; // rax
  unsigned int v269; // esi
  HANDLE v270; // rax
  unsigned int *v271; // rax
  unsigned int *v272; // r15
  unsigned int *v273; // rcx
  unsigned int v274; // r15d
  unsigned int v275; // r9d
  int v276; // r10d
  unsigned int v277; // r10d
  unsigned __int8 *v278; // rax
  unsigned int v279; // r11d
  unsigned int v280; // eax
  signed int LastError; // eax
  unsigned int v282; // r9d
  FARPROC ProcAddress; // rax
  int v284; // eax
  int v285; // r14d
  SIZE_T v286; // r13
  unsigned int v287; // r11d
  int v288; // r9d
  int v289; // r9d
  unsigned int v290; // r11d
  SIZE_T v291; // r15
  unsigned int v292; // r11d
  int v293; // r9d
  int v294; // r9d
  unsigned int v295; // r11d
  SIZE_T v296; // r12
  unsigned int v297; // r11d
  int v298; // r9d
  unsigned int *v299; // rsi
  int v300; // r9d
  HANDLE v301; // rax
  _QWORD *v302; // rax
  _QWORD *v303; // rsi
  const void *v304; // r14
  HANDLE v305; // rax
  void *v306; // rax
  void *v307; // r14
  HANDLE v308; // rax
  void *v309; // rax
  void *v310; // r14
  HANDLE v311; // rax
  void *v312; // rax
  void *v313; // r15
  HANDLE v314; // rax
  void *v315; // r15
  HANDLE v316; // rax
  void *v317; // r15
  HANDLE v318; // rax
  HANDLE v319; // rax
  _QWORD *v320; // rsi
  void *v321; // r15
  HANDLE v322; // rax
  void *v323; // r15
  HANDLE v324; // rax
  void *v325; // r15
  HANDLE v326; // rax
  HANDLE v327; // rax
  unsigned __int8 *v328; // r13
  __int64 v329; // r14
  SIZE_T v330; // r14
  void *v331; // rax
  unsigned int *v332; // r15
  unsigned __int8 v333; // dl
  unsigned __int8 *v334; // r10
  _BYTE *v335; // r11
  unsigned int v336; // r9d
  int v337; // r13d
  int v338; // esi
  char v339; // r8
  int v340; // eax
  unsigned int v341; // ecx
  int v342; // eax
  unsigned int v343; // esi
  unsigned int v344; // r8d
  char v345; // cl
  int v346; // r8d
  SIZE_T v347; // r13
  int v348; // edx
  _BYTE *v349; // r15
  int v350; // ebx
  unsigned __int8 *v351; // r14
  unsigned int v352; // r12d
  int v353; // r11d
  int v354; // r10d
  int v355; // eax
  int v356; // r11d
  int v357; // esi
  int v358; // r10d
  unsigned int v359; // r9d
  unsigned int v360; // esi
  unsigned int v361; // r9d
  unsigned int v362; // esi
  int v363; // r9d
  unsigned int v364; // esi
  unsigned int v365; // r9d
  unsigned int v366; // esi
  int v367; // r9d
  unsigned int v368; // esi
  int v369; // r9d
  unsigned int v370; // esi
  unsigned int v371; // r9d
  unsigned int v372; // esi
  int v373; // r9d
  unsigned int v374; // esi
  int v375; // r9d
  unsigned int v376; // r8d
  unsigned int v377; // r9d
  unsigned int v378; // r8d
  int v379; // r9d
  unsigned int v380; // r8d
  unsigned int v381; // r9d
  int v382; // eax
  int v383; // ecx
  int v384; // r9d
  unsigned int v385; // ecx
  SIZE_T i; // rax
  int v387; // r14d
  unsigned int v388; // r9d
  unsigned int *v389; // r13
  HANDLE v390; // rax
  int v391; // r14d
  unsigned int v392; // r11d
  int v393; // r9d
  unsigned __int64 v394; // r11
  SIZE_T v395; // r12
  unsigned int v396; // r11d
  int v397; // r9d
  unsigned int v398; // r9d
  void *v399; // r10
  void *v400; // rsi
  void *v401; // r13
  void *v402; // r9
  SIZE_T v403; // r11
  unsigned int *v404; // r9
  SIZE_T v405; // r11
  int v406; // eax
  unsigned __int64 v407; // r9
  unsigned int v408; // r10d
  HANDLE v409; // rax
  void *v410; // r15
  HANDLE v411; // rax
  _QWORD *v412; // r15
  void *v413; // rsi
  HANDLE v414; // rax
  void *v415; // rsi
  HANDLE v416; // rax
  void *v417; // rsi
  HANDLE v418; // rax
  HANDLE v419; // rax
  void *v420; // rsi
  HANDLE v421; // rax
  void *v422; // rsi
  HANDLE v423; // rax
  void *v424; // rsi
  HANDLE v425; // rax
  void *v426; // rsi
  HANDLE v427; // rax
  void *v428; // rsi
  HANDLE v429; // rax
  HANDLE v430; // rax
  void *v431; // rsi
  HANDLE v432; // rax
  int v433; // r9d
  signed int *v434; // rax
  LPVOID v435; // rcx
  unsigned int v436; // r10d
  signed int v437; // eax
  int v438; // r9d
  int v439; // r9d
  _QWORD *v440; // rax
  LPVOID v441; // rcx
  unsigned int v442; // r10d
  signed int v443; // eax
  int v444; // r9d
  int v445; // r9d
  _DWORD *v446; // rax
  LPVOID v447; // rcx
  unsigned int v448; // r10d
  int v449; // r9d
  int v450; // r10d
  void *v451; // r11
  unsigned int *v452; // rcx
  unsigned int v453; // esi
  int v454; // r9d
  int v455; // r9d
  unsigned int *v456; // rax
  unsigned int v457; // esi
  unsigned int *v458; // rcx
  unsigned int v459; // r15d
  unsigned int v460; // r10d
  const void *v461; // r11
  int v462; // r9d
  int v463; // r9d
  _DWORD *v464; // rax
  int v465; // ecx
  unsigned int *v466; // r10
  unsigned __int64 v467; // r10
  int v468; // eax
  unsigned int v469; // r9d
  int v470; // r11d
  int v471; // esi
  _DWORD *v472; // r10
  void *v473; // rcx
  void *v474; // rbx
  HANDLE v475; // rax
  void *v476; // rbx
  HANDLE v477; // rax
  HANDLE v478; // rax
  HANDLE v479; // rax
  int v480; // ebx
  unsigned int v481; // r11d
  unsigned int *v482; // r10
  unsigned __int64 v483; // r10
  int v484; // eax
  unsigned int v485; // r9d
  int v486; // r11d
  int v487; // esi
  unsigned int *v488; // r10
  const void *v489; // rdx
  void *v490; // rcx
  unsigned int v491; // r11d
  unsigned int *v492; // r10
  unsigned __int64 v493; // r10
  int v494; // eax
  unsigned int v495; // r9d
  int v496; // r11d
  _DWORD *v497; // r10
  _QWORD *v498; // rax
  unsigned int v499; // ecx
  unsigned int v500; // r9d
  unsigned int v501; // r13d
  _QWORD *v502; // r12
  int v503; // esi
  void *v504; // r9
  unsigned int v505; // eax
  unsigned int v506; // esi
  HANDLE v507; // rax
  char *v508; // rax
  char *v509; // r15
  unsigned int v510; // r11d
  LPVOID v511; // rcx
  HANDLE v512; // rax
  int v513; // esi
  _QWORD *v514; // r15
  int v515; // esi
  unsigned __int64 v516; // rsi
  _BYTE *v517; // rax
  unsigned __int8 *v518; // r9
  unsigned __int8 v519; // dl
  unsigned __int64 j; // rcx
  _BYTE *v521; // r13
  signed int v522; // r11d
  int v523; // r10d
  unsigned int v524; // eax
  char v525; // r10
  int v526; // edi
  int v527; // r8d
  unsigned int v528; // ecx
  unsigned int v529; // r10d
  int v530; // ecx
  char v531; // r8
  _BYTE *v532; // rdx
  SIZE_T v533; // r13
  unsigned __int8 *v534; // rcx
  unsigned int v535; // edi
  int v536; // r12d
  int v537; // esi
  unsigned int v538; // r14d
  int v539; // r9d
  int v540; // r8d
  int v541; // r10d
  int v542; // r11d
  int v543; // r10d
  int v544; // r11d
  int v545; // r10d
  unsigned int v546; // r11d
  int v547; // r10d
  int v548; // r11d
  int v549; // r10d
  int v550; // r11d
  unsigned int v551; // r10d
  int v552; // r11d
  unsigned int v553; // r10d
  unsigned int v554; // r11d
  int v555; // r10d
  int v556; // r11d
  int v557; // r10d
  int v558; // r11d
  int v559; // r10d
  int v560; // r11d
  int v561; // r10d
  int v562; // r11d
  unsigned int v563; // r10d
  int v564; // r11d
  void *v565; // r13
  unsigned int v566; // esi
  HANDLE v567; // rax
  _DWORD *v568; // rax
  _DWORD *v569; // rbx
  HANDLE v570; // rax
  void *v571; // rax
  HANDLE v572; // rax
  _OWORD *v573; // rax
  HANDLE v574; // rax
  _QWORD *v575; // rax
  void *v576; // r13
  HANDLE v577; // rax
  void *v578; // r13
  HANDLE v579; // rax
  void *v580; // r13
  HANDLE v581; // rax
  HANDLE v582; // rax
  void *v583; // rbx
  HANDLE v584; // rax
  void *v585; // rbx
  HANDLE v586; // rax
  void *v587; // rbx
  HANDLE v588; // rax
  void *v589; // rbx
  HANDLE v590; // rax
  HANDLE v591; // rax
  const void **v592; // r15
  unsigned int v593; // ecx
  int v594; // esi
  unsigned int v595; // eax
  unsigned int v596; // ebx
  HANDLE v597; // rax
  _DWORD *v598; // rax
  void *v599; // rbx
  int v600; // eax
  void *v601; // rcx
  int v602; // eax
  void *v603; // rcx
  int v604; // eax
  HANDLE v605; // rax
  int v606; // eax
  unsigned int v607; // ecx
  unsigned int v608; // eax
  int v609; // eax
  unsigned int v610; // r9d
  unsigned int v611; // ebx
  HANDLE v612; // rax
  unsigned int *v613; // rax
  unsigned int *v614; // rbx
  unsigned int *v615; // rcx
  int v616; // ebx
  unsigned int v617; // r15d
  int v618; // ebx
  unsigned __int8 *v619; // rax
  unsigned int *v620; // rcx
  int v621; // ebx
  unsigned int v622; // r15d
  unsigned int v623; // r9d
  int v624; // ebx
  void *v625; // rax
  unsigned int v626; // ecx
  unsigned int v627; // r10d
  int v628; // eax
  unsigned int v629; // r11d
  unsigned int v630; // eax
  signed int v631; // eax
  unsigned int v632; // r9d
  FARPROC v633; // rax
  int v634; // eax
  int v635; // esi
  int v636; // r9d
  SIZE_T v637; // r10
  unsigned int v638; // r10d
  int v639; // r9d
  SIZE_T v640; // r15
  int v641; // r9d
  int v642; // r9d
  SIZE_T v643; // r13
  int v644; // r9d
  int v645; // r9d
  int v646; // r10d
  HANDLE v647; // rax
  _QWORD *v648; // rax
  _QWORD *v649; // rbx
  const void *v650; // rsi
  HANDLE v651; // rax
  size_t v652; // r12
  void *v653; // rax
  void *v654; // rsi
  HANDLE v655; // rax
  void *v656; // rax
  void *v657; // rsi
  HANDLE v658; // rax
  void *v659; // rax
  void *v660; // r15
  HANDLE v661; // rax
  void *v662; // r15
  HANDLE v663; // rax
  void *v664; // r15
  HANDLE v665; // rax
  HANDLE v666; // rax
  _QWORD *v667; // rbx
  void *v668; // r15
  HANDLE v669; // rax
  void *v670; // r15
  HANDLE v671; // rax
  void *v672; // r15
  HANDLE v673; // rax
  HANDLE v674; // rax
  unsigned __int8 *v675; // rbx
  unsigned __int8 *v676; // r13
  __int64 v677; // rsi
  SIZE_T v678; // rsi
  void *v679; // rax
  unsigned __int8 *v680; // r15
  unsigned __int8 v681; // dl
  unsigned __int8 *v682; // r9
  _BYTE *v683; // r10
  unsigned int v684; // r8d
  int v685; // ebx
  int v686; // r13d
  int v687; // r11d
  char v688; // di
  int v689; // eax
  unsigned int v690; // ebx
  unsigned int v691; // r11d
  int v692; // eax
  char v693; // cl
  int v694; // ebx
  int v695; // r15d
  _BYTE *v696; // r12
  SIZE_T v697; // rdx
  unsigned __int8 *v698; // r14
  unsigned int v699; // esi
  int v700; // r10d
  int v701; // r9d
  int v702; // eax
  int v703; // r10d
  int v704; // r11d
  int v705; // r9d
  int v706; // r8d
  unsigned int v707; // r11d
  unsigned int v708; // r8d
  unsigned int v709; // r11d
  int v710; // r8d
  unsigned int v711; // r11d
  unsigned int v712; // r8d
  unsigned int v713; // r11d
  int v714; // r8d
  unsigned int v715; // r11d
  int v716; // r8d
  unsigned int v717; // r11d
  unsigned int v718; // r8d
  unsigned int v719; // r11d
  int v720; // r8d
  unsigned int v721; // r11d
  int v722; // r8d
  int v723; // r11d
  unsigned int v724; // r8d
  unsigned int v725; // r11d
  int v726; // r8d
  unsigned int v727; // r11d
  unsigned int v728; // r8d
  unsigned int v729; // ecx
  SIZE_T m; // rax
  int v731; // edi
  unsigned int v732; // r9d
  unsigned __int8 *v733; // r13
  HANDLE v734; // rax
  int v735; // esi
  unsigned int v736; // r11d
  int v737; // r9d
  unsigned int v738; // r11d
  SIZE_T v739; // r15
  unsigned int v740; // r11d
  int v741; // r9d
  unsigned int v742; // r9d
  void *v743; // r10
  unsigned __int8 *v744; // rbx
  void *v745; // r13
  SIZE_T v746; // r9
  SIZE_T v747; // r11
  unsigned int *v748; // r9
  SIZE_T v749; // r11
  int v750; // eax
  unsigned __int64 v751; // r9
  unsigned int v752; // r10d
  HANDLE v753; // rax
  void *v754; // rbx
  HANDLE v755; // rax
  _QWORD *v756; // r15
  void *v757; // rbx
  HANDLE v758; // rax
  void *v759; // rbx
  HANDLE v760; // rax
  void *v761; // rbx
  HANDLE v762; // rax
  HANDLE v763; // rax
  void *v764; // rbx
  HANDLE v765; // rax
  void *v766; // rbx
  HANDLE v767; // rax
  void *v768; // rbx
  HANDLE v769; // rax
  void *v770; // rbx
  HANDLE v771; // rax
  void *v772; // rbx
  HANDLE v773; // rax
  HANDLE v774; // rax
  void *v775; // rbx
  HANDLE v776; // rax
  unsigned int *v777; // rbx
  unsigned int v778; // r9d
  int v779; // r10d
  int *v780; // rax
  int v781; // r9d
  int v782; // r9d
  _QWORD *v783; // rax
  unsigned int v785; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int uAugend; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned int puResult[2]; // [rsp+40h] [rbp-C8h] BYREF
  void *k; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int8 *v789; // [rsp+50h] [rbp-B8h]
  __int64 v790; // [rsp+58h] [rbp-B0h]
  unsigned int v791[2]; // [rsp+60h] [rbp-A8h] BYREF
  size_t v792; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int64 ullAugend; // [rsp+70h] [rbp-98h]
  LPVOID v794; // [rsp+78h] [rbp-90h] BYREF
  int v795; // [rsp+80h] [rbp-88h]
  int v796; // [rsp+84h] [rbp-84h]
  unsigned int v797; // [rsp+88h] [rbp-80h]
  int v798; // [rsp+8Ch] [rbp-7Ch]
  unsigned int uAddend[2]; // [rsp+90h] [rbp-78h] BYREF
  int v800; // [rsp+98h] [rbp-70h]
  int v801; // [rsp+9Ch] [rbp-6Ch]
  int v802; // [rsp+A0h] [rbp-68h]
  unsigned int v803; // [rsp+A4h] [rbp-64h]
  unsigned int v804; // [rsp+A8h] [rbp-60h]
  unsigned __int64 psz; // [rsp+B0h] [rbp-58h] BYREF
  size_t v806; // [rsp+B8h] [rbp-50h] BYREF
  LPVOID v807; // [rsp+C0h] [rbp-48h]
  SIZE_T dwBytes; // [rsp+C8h] [rbp-40h] BYREF
  unsigned int v809; // [rsp+D0h] [rbp-38h]
  unsigned int v810; // [rsp+D4h] [rbp-34h]
  int v811; // [rsp+D8h] [rbp-30h]
  SIZE_T v812; // [rsp+E0h] [rbp-28h] BYREF
  unsigned __int64 pullResult; // [rsp+E8h] [rbp-20h] BYREF
  unsigned int v814; // [rsp+F0h] [rbp-18h]
  SP<unsigned char,SP_HLOCAL<unsigned char> > v815; // [rsp+F8h] [rbp-10h] BYREF
  unsigned int v816; // [rsp+100h] [rbp-8h] BYREF
  unsigned int v817; // [rsp+104h] [rbp-4h]
  void *v818; // [rsp+108h] [rbp+0h] BYREF
  unsigned int v819; // [rsp+110h] [rbp+8h]
  unsigned int v820; // [rsp+114h] [rbp+Ch] BYREF
  unsigned __int64 v821; // [rsp+118h] [rbp+10h]
  LPVOID lpMem; // [rsp+120h] [rbp+18h]
  void *v823; // [rsp+128h] [rbp+20h]
  void *v824; // [rsp+130h] [rbp+28h]
  signed int v825; // [rsp+138h] [rbp+30h]
  unsigned int v826; // [rsp+13Ch] [rbp+34h]
  unsigned int v827; // [rsp+140h] [rbp+38h]
  unsigned int v828; // [rsp+148h] [rbp+40h]
  unsigned int v829; // [rsp+14Ch] [rbp+44h]
  unsigned int v830; // [rsp+150h] [rbp+48h]
  unsigned int v831; // [rsp+154h] [rbp+4Ch]
  unsigned int v832; // [rsp+158h] [rbp+50h] BYREF
  unsigned int v833; // [rsp+15Ch] [rbp+54h]
  LPVOID v834; // [rsp+160h] [rbp+58h]
  int v835; // [rsp+168h] [rbp+60h]
  unsigned int v836; // [rsp+16Ch] [rbp+64h]
  unsigned int v837; // [rsp+170h] [rbp+68h]
  unsigned int v838; // [rsp+174h] [rbp+6Ch] BYREF
  unsigned int v839; // [rsp+178h] [rbp+70h]
  unsigned int v840; // [rsp+17Ch] [rbp+74h]
  unsigned int v841; // [rsp+180h] [rbp+78h]
  int v842; // [rsp+184h] [rbp+7Ch]
  unsigned __int64 v843; // [rsp+188h] [rbp+80h]
  unsigned __int64 v844; // [rsp+190h] [rbp+88h]
  unsigned int disabled; // [rsp+198h] [rbp+90h]
  int v846; // [rsp+19Ch] [rbp+94h]
  int v847; // [rsp+1A0h] [rbp+98h]
  unsigned int v848; // [rsp+1A4h] [rbp+9Ch]
  unsigned int v849; // [rsp+1A8h] [rbp+A0h]
  unsigned int v850; // [rsp+1ACh] [rbp+A4h] BYREF
  int v851; // [rsp+1B0h] [rbp+A8h]
  unsigned int v852; // [rsp+1B4h] [rbp+ACh] BYREF
  unsigned int v853; // [rsp+1B8h] [rbp+B0h]
  unsigned int v854; // [rsp+1BCh] [rbp+B4h]
  unsigned __int64 v855; // [rsp+1C0h] [rbp+B8h]
  LPVOID v856; // [rsp+1C8h] [rbp+C0h]
  LPVOID v857; // [rsp+1D0h] [rbp+C8h]
  LPVOID v858; // [rsp+1D8h] [rbp+D0h]
  int v859; // [rsp+1E0h] [rbp+D8h]
  unsigned int v860; // [rsp+1E4h] [rbp+DCh]
  LPVOID v861; // [rsp+1E8h] [rbp+E0h]
  int v862; // [rsp+1F0h] [rbp+E8h]
  int v863; // [rsp+1F8h] [rbp+F0h]
  int v864; // [rsp+200h] [rbp+F8h]
  unsigned int v865; // [rsp+204h] [rbp+FCh]
  unsigned int v866; // [rsp+208h] [rbp+100h]
  int v867; // [rsp+20Ch] [rbp+104h]
  int v868; // [rsp+210h] [rbp+108h]
  int v869; // [rsp+214h] [rbp+10Ch]
  LPVOID v870; // [rsp+218h] [rbp+110h]
  int v871; // [rsp+220h] [rbp+118h]
  int v872; // [rsp+224h] [rbp+11Ch]
  unsigned int v873; // [rsp+228h] [rbp+120h]
  SP<unsigned char,SP_HLOCAL<unsigned char> > v874; // [rsp+230h] [rbp+128h] BYREF
  int v875; // [rsp+238h] [rbp+130h]
  int v876; // [rsp+23Ch] [rbp+134h]
  int v877; // [rsp+240h] [rbp+138h]
  unsigned int v878; // [rsp+248h] [rbp+140h]
  unsigned int v879; // [rsp+24Ch] [rbp+144h]
  unsigned int v880; // [rsp+250h] [rbp+148h]
  unsigned int v881; // [rsp+254h] [rbp+14Ch]
  int v882; // [rsp+258h] [rbp+150h]
  SIZE_T v883; // [rsp+260h] [rbp+158h]
  unsigned __int64 v884; // [rsp+268h] [rbp+160h]
  size_t v885; // [rsp+270h] [rbp+168h]
  size_t v886; // [rsp+278h] [rbp+170h]
  unsigned __int64 v887; // [rsp+280h] [rbp+178h]
  SIZE_T v888; // [rsp+288h] [rbp+180h]
  void *m_p; // [rsp+290h] [rbp+188h]
  size_t Size; // [rsp+298h] [rbp+190h]
  size_t v891; // [rsp+2A0h] [rbp+198h]
  unsigned __int64 v892; // [rsp+2A8h] [rbp+1A0h]
  unsigned __int64 v893; // [rsp+2B0h] [rbp+1A8h]
  unsigned int v894; // [rsp+2B8h] [rbp+1B0h]
  int v895; // [rsp+2BCh] [rbp+1B4h]
  SIZE_T v896; // [rsp+2C0h] [rbp+1B8h]
  __int64 *v897; // [rsp+2C8h] [rbp+1C0h]
  int v898; // [rsp+2D0h] [rbp+1C8h]
  unsigned __int8 *v899; // [rsp+2D8h] [rbp+1D0h]
  __int64 v900; // [rsp+2E0h] [rbp+1D8h]
  unsigned __int8 *v901; // [rsp+2E8h] [rbp+1E0h]
  unsigned __int8 *v902; // [rsp+2F0h] [rbp+1E8h]
  HMODULE phModule; // [rsp+2F8h] [rbp+1F0h] BYREF
  signed int *v904; // [rsp+300h] [rbp+1F8h]
  _QWORD *v905; // [rsp+308h] [rbp+200h]
  _DWORD *v906; // [rsp+310h] [rbp+208h]
  void *v907; // [rsp+318h] [rbp+210h]
  unsigned int *v908; // [rsp+320h] [rbp+218h]
  _DWORD *v909; // [rsp+328h] [rbp+220h]
  __int64 v910; // [rsp+330h] [rbp+228h]
  void *v911; // [rsp+338h] [rbp+230h]
  void *v912; // [rsp+340h] [rbp+238h]
  unsigned __int64 v913; // [rsp+348h] [rbp+240h]
  unsigned __int64 v914; // [rsp+350h] [rbp+248h]
  __int64 v915; // [rsp+358h] [rbp+250h]
  SIZE_T v916; // [rsp+360h] [rbp+258h]
  __int64 *v917; // [rsp+368h] [rbp+260h]
  __int64 v918; // [rsp+370h] [rbp+268h]
  unsigned __int8 *v919; // [rsp+378h] [rbp+270h]
  __int64 v920; // [rsp+380h] [rbp+278h]
  unsigned __int8 *v921; // [rsp+388h] [rbp+280h]
  void *v922; // [rsp+390h] [rbp+288h]
  HMODULE hModule; // [rsp+398h] [rbp+290h] BYREF
  void *Src; // [rsp+3A0h] [rbp+298h]
  void *v925; // [rsp+3A8h] [rbp+2A0h]
  _QWORD v926[2]; // [rsp+3B0h] [rbp+2A8h] BYREF
  unsigned int v927; // [rsp+3C0h] [rbp+2B8h]
  unsigned int v928; // [rsp+3C4h] [rbp+2BCh]
  int v929; // [rsp+3C8h] [rbp+2C0h]
  _QWORD v930[2]; // [rsp+3D0h] [rbp+2C8h] BYREF
  unsigned int v931; // [rsp+3E0h] [rbp+2D8h]
  unsigned int v932; // [rsp+3E4h] [rbp+2DCh]
  int v933; // [rsp+3E8h] [rbp+2E0h]
  int *v934; // [rsp+3F0h] [rbp+2E8h]
  _QWORD *v935; // [rsp+3F8h] [rbp+2F0h]
  __int64 v936; // [rsp+400h] [rbp+2F8h]
  void *v937; // [rsp+408h] [rbp+300h] BYREF
  void *v938; // [rsp+410h] [rbp+308h] BYREF

  v847 = 0;
  v874.m_p = 0LL;
  v846 = 0;
  v815.m_p = 0LL;
  v835 = 0;
  disabled = 0;
  v1 = (unsigned __int8 *)LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v815, v1);
  m_p = v815.m_p;
  if ( !v815.m_p )
  {
    v2 = -2147024882;
LABEL_1018:
    v480 = v842;
    goto LABEL_1019;
  }
  ullAugend = 0LL;
  v821 = 0LL;
  lpMem = 0LL;
  v3 = 0LL;
  v851 = 0;
  Src = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
  v4 = 0LL;
  v825 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v6 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v811 = -1;
  v7 = 0LL;
  v8 = v6;
  v2 = -1073741801;
  if ( !v6 )
  {
    v785 = -1073741801;
    goto LABEL_84;
  }
  memcpy_0(v6, Src, Size);
  v9 = (unsigned int)Size;
  v3 = (unsigned __int8 *)v8;
  v789 = (unsigned __int8 *)v8;
  v891 = 8LL;
  v925 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  v10 = GetProcessHeap();
  v11 = HeapAlloc(v10, 8u, 8uLL);
  v7 = 0LL;
  v824 = v11;
  v12 = v11;
  if ( !v11 )
  {
    v785 = -1073741801;
    v4 = 0LL;
    goto LABEL_84;
  }
  memcpy_0(v11, v925, v891);
  v13 = v891;
  *(_QWORD *)v791 = v12;
  v884 = __rdtsc();
  uAugend = 0;
  v14 = RtlUIntAdd(4u, 4u, puResult);
  v15 = v814;
  v2 = v14;
  v785 = v14;
  if ( v14 >= 0 )
    v15 = puResult[0];
  v814 = v15;
  if ( v14 < 0 )
    goto LABEL_26;
  v16 = RtlUIntAdd(0, v15, &uAugend);
  v2 = v16 | 0x10000000;
  v785 = v16 | 0x10000000;
  if ( v16 < 0 )
    goto LABEL_26;
  v17 = RtlUIntAdd(4u, v9, puResult);
  v785 = v17;
  v2 = v17;
  if ( v17 >= 0 )
    v18 = puResult[0];
  v814 = v18;
  if ( v17 < 0 )
    goto LABEL_26;
  v19 = RtlUIntAdd(uAugend, v18, &uAugend);
  v2 = v20 | v19;
  v785 = v20 | v19;
  if ( (v20 | v19) < 0 )
    goto LABEL_26;
  v21 = RtlUIntAdd(4u, v13, puResult);
  v785 = v21;
  v2 = v21;
  if ( v21 >= 0 )
    v22 = puResult[0];
  v814 = v22;
  if ( v21 < 0 )
    goto LABEL_26;
  v23 = RtlUIntAdd(uAugend, v22, &uAugend);
  v2 = v24 | v23;
  v785 = v24 | v23;
  if ( (v24 | v23) < 0 )
    goto LABEL_26;
  v25 = RtlUIntAdd(4u, 8u, puResult);
  v785 = v25;
  v2 = v25;
  if ( v25 >= 0 )
    v26 = puResult[0];
  v814 = v26;
  if ( v25 < 0 || (v27 = RtlUIntAdd(uAugend, v26, &uAugend), v2 = v29 | v27, v785 = v29 | v27, (v29 | v27) < 0) )
  {
LABEL_26:
    v3 = (unsigned __int8 *)v8;
    goto LABEL_83;
  }
  v30 = StringCchLengthW(L"PickerRestrictedPolicy-Enabled", v28, &psz);
  v7 = 0LL;
  if ( v30 < 0 )
  {
    v2 = -1073741762;
LABEL_25:
    v785 = v2;
    goto LABEL_26;
  }
  v31 = RtlUIntAdd(4u, 2 * (psz + 1), puResult);
  v785 = v31;
  v2 = v31;
  if ( v31 >= 0 )
    v32 = puResult[0];
  v814 = v32;
  if ( v31 < 0 )
    goto LABEL_26;
  v33 = RtlUIntAdd(uAugend, v32, &uAugend);
  v2 = v33 | 0x10000000;
  v785 = v33 | 0x10000000;
  if ( v33 < 0 )
    goto LABEL_26;
  v34 = RtlUIntAdd(4u, 4u, puResult);
  v785 = v34;
  v2 = v34;
  if ( v34 >= 0 )
    v35 = puResult[0];
  v814 = v35;
  if ( v34 < 0 )
    goto LABEL_26;
  v36 = RtlUIntAdd(uAugend, v35, &uAugend);
  v2 = v37 | v36;
  v785 = v37 | v36;
  if ( (v37 | v36) < 0 )
    goto LABEL_26;
  v38 = RtlUIntAdd(4u, 4u, puResult);
  v785 = v38;
  v2 = v38;
  if ( v38 >= 0 )
    v39 = puResult[0];
  v814 = v39;
  if ( v38 < 0 )
    goto LABEL_26;
  v40 = RtlUIntAdd(uAugend, v39, &uAugend);
  v2 = v41 | v40;
  v785 = v41 | v40;
  if ( (v41 | v40) < 0 )
    goto LABEL_26;
  HIDWORD(v792) = uAugend;
  v42 = uAugend;
  v43 = GetProcessHeap();
  v44 = HeapAlloc(v43, 8u, v42);
  v7 = 0LL;
  if ( !v44 )
  {
    v2 = -1073741801;
    goto LABEL_25;
  }
  ullAugend = (unsigned __int64)v44;
  LODWORD(v792) = 0;
  v862 = 0;
  v2 = RtlULongLongAdd((unsigned __int64)v44, 4uLL, &pullResult);
  v785 = v2;
  if ( v2 < 0 )
    goto LABEL_26;
  if ( v45 + 2 > (_DWORD *)((char *)v45 + HIDWORD(v792)) )
  {
LABEL_43:
    v2 = -1073741789;
    goto LABEL_25;
  }
  v47 = (_DWORD *)pullResult;
  *v45 = v46;
  *v47 = v862;
  v48 = v792 + 1;
  LODWORD(v792) = v792 + 1;
  if ( (_DWORD)v9 )
  {
    if ( (unsigned __int8 *)ullAugend == v7 )
    {
      v49 = v46;
      v50 = RtlUIntAdd(v46, v9, puResult);
      v51 = v841;
      v2 = v50;
      v785 = v50;
      if ( v50 >= 0 )
        v51 = puResult[0];
      v841 = v51;
      if ( v50 >= 0 )
      {
        v785 = RtlUIntAdd(HIDWORD(v792), v51, (unsigned int *)&v792 + 1);
        v2 = v785;
        if ( (v785 & 0x80000000) == 0 )
        {
          LODWORD(v792) = v792 + 1;
          goto LABEL_63;
        }
      }
    }
    else
    {
      v52 = (unsigned int *)ullAugend;
      v794 = (LPVOID)ullAugend;
      if ( v48 )
      {
        while ( 1 )
        {
          v53 = RtlUIntAdd(4u, *v52, puResult);
          v785 = v53;
          v2 = v53;
          if ( v53 >= 0 )
            v56 = puResult[0];
          v841 = v56;
          if ( v53 < 0 )
            break;
          v785 = RtlULongLongAdd(v55, v56, (unsigned __int64 *)&v794);
          v2 = v785;
          if ( (v785 & 0x80000000) != 0 )
            goto LABEL_60;
          v52 = (unsigned int *)v794;
          if ( v57 + 1 >= (unsigned int)v792 )
            goto LABEL_57;
        }
        v7 = 0LL;
        v49 = v54;
      }
      else
      {
LABEL_57:
        v785 = RtlULongLongAdd((unsigned __int64)v52, 4uLL, &pullResult);
        v2 = v785;
        if ( (v785 & 0x80000000) == 0 )
        {
          if ( (unsigned __int64)v58 + v9 + 4 > ullAugend + HIDWORD(v792) )
            goto LABEL_43;
          v59 = (void *)pullResult;
          *v58 = v9;
          memcpy_0(v59, v8, v9);
          LODWORD(v792) = v792 + 1;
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
    v785 = -1073741811;
  }
  if ( v2 < 0 )
    goto LABEL_82;
LABEL_63:
  if ( v13 )
  {
    if ( (unsigned __int8 *)ullAugend == v7 )
    {
      v60 = RtlUIntAdd(v49, v13, puResult);
      v61 = v826;
      v2 = v60;
      v785 = v60;
      if ( v60 >= 0 )
        v61 = puResult[0];
      v826 = v61;
      if ( v60 >= 0 )
      {
        v785 = RtlUIntAdd(HIDWORD(v792), v61, (unsigned int *)&v792 + 1);
        v2 = v785;
        if ( (v785 & 0x80000000) == 0 )
        {
          LODWORD(v792) = v792 + 1;
          goto LABEL_115;
        }
      }
    }
    else
    {
      v62 = (unsigned int *)ullAugend;
      v794 = (LPVOID)ullAugend;
      if ( (unsigned int)v792 <= (unsigned int)v7 )
      {
LABEL_78:
        v785 = RtlULongLongAdd((unsigned __int64)v62, v49, &pullResult);
        v2 = v785;
        if ( (v785 & 0x80000000) != 0 )
          goto LABEL_114;
        if ( (unsigned __int64)v67 + v13 + 4 > ullAugend + HIDWORD(v792) )
          goto LABEL_80;
        v99 = v824;
        v100 = (void *)pullResult;
        *v67 = v13;
        memcpy_0(v100, v99, v13);
        LODWORD(v792) = v792 + 1;
      }
      else
      {
        while ( 1 )
        {
          v63 = RtlUIntAdd(v49, *v62, puResult);
          v785 = v63;
          v2 = v63;
          if ( v63 >= 0 )
            v65 = puResult[0];
          v826 = v65;
          if ( v63 < 0 )
            break;
          v785 = RtlULongLongAdd(v64, v65, (unsigned __int64 *)&v794);
          v2 = v785;
          if ( (v785 & 0x80000000) != 0 )
            break;
          v62 = (unsigned int *)v794;
          if ( v66 + 1 >= (unsigned int)v792 )
            goto LABEL_78;
        }
      }
      v7 = 0LL;
    }
  }
  else
  {
    v2 = -1073741811;
    v785 = -1073741811;
  }
LABEL_114:
  if ( v2 < 0 )
    goto LABEL_82;
LABEL_115:
  v893 = v884;
  if ( (unsigned __int8 *)ullAugend == v7 )
  {
    v101 = RtlUIntAdd(v49, 8u, puResult);
    v102 = v828;
    v2 = v101;
    v785 = v101;
    if ( v101 >= 0 )
      v102 = puResult[0];
    v828 = v102;
    if ( v101 >= 0 )
    {
      v785 = RtlUIntAdd(HIDWORD(v792), v102, (unsigned int *)&v792 + 1);
      v2 = v785;
      if ( (v785 & 0x80000000) == 0 )
      {
        LODWORD(v792) = v792 + 1;
        goto LABEL_133;
      }
    }
  }
  else
  {
    v103 = (unsigned int *)ullAugend;
    v794 = (LPVOID)ullAugend;
    if ( (unsigned int)v792 <= (unsigned int)v7 )
    {
LABEL_128:
      v785 = RtlULongLongAdd((unsigned __int64)v103, v49, &pullResult);
      v2 = v785;
      if ( (v785 & 0x80000000) == 0 )
      {
        if ( (unsigned __int64)(v108 + 3) > ullAugend + HIDWORD(v792) )
          goto LABEL_80;
        v109 = (_QWORD *)pullResult;
        *v108 = 8;
        *v109 = v893;
        LODWORD(v792) = v792 + 1;
      }
    }
    else
    {
      while ( 1 )
      {
        v104 = RtlUIntAdd(v49, *v103, puResult);
        v785 = v104;
        v2 = v104;
        if ( v104 >= 0 )
          v106 = puResult[0];
        v828 = v106;
        if ( v104 < 0 )
          break;
        v785 = RtlULongLongAdd(v105, v106, (unsigned __int64 *)&v794);
        v2 = v785;
        if ( (v785 & 0x80000000) != 0 )
          break;
        v103 = (unsigned int *)v794;
        if ( v107 + 1 >= (unsigned int)v792 )
          goto LABEL_128;
      }
      v7 = 0LL;
    }
  }
  if ( v2 < 0 )
    goto LABEL_82;
LABEL_133:
  v110 = StringCchLengthW(L"PickerRestrictedPolicy-Enabled", v102, (unsigned __int64 *)&v794);
  v7 = 0LL;
  if ( v110 < 0 )
  {
    v2 = -1073741762;
    goto LABEL_81;
  }
  v785 = RtlULongLongAdd((unsigned __int64)v794, 1uLL, (unsigned __int64 *)&v794);
  v2 = v785;
  if ( (v785 & 0x80000000) == 0 )
  {
    if ( 2 * (_DWORD)v794 )
    {
      if ( (unsigned __int8 *)ullAugend == v7 )
      {
        v111 = RtlUIntAdd(v49, 2 * (_DWORD)v794, puResult);
        v112 = v829;
        v2 = v111;
        v785 = v111;
        if ( v111 >= 0 )
          v112 = puResult[0];
        v829 = v112;
        if ( v111 >= 0 )
        {
          v785 = RtlUIntAdd(HIDWORD(v792), v112, (unsigned int *)&v792 + 1);
          v2 = v785;
          if ( (v785 & 0x80000000) == 0 )
          {
            LODWORD(v792) = v792 + 1;
            v2 = v113;
            v785 = v113;
          }
        }
      }
      else
      {
        v114 = (int)v7;
        v115 = (unsigned int *)ullAugend;
        v794 = (LPVOID)ullAugend;
        if ( (unsigned int)v792 <= (unsigned int)v7 )
        {
LABEL_149:
          v785 = RtlULongLongAdd((unsigned __int64)v115, v49, &pullResult);
          v2 = v785;
          if ( (v785 & 0x80000000) == 0 )
          {
            if ( (unsigned __int64)v119 + v120 + 4 <= ullAugend + HIDWORD(v792) )
            {
              v121 = (void *)pullResult;
              *v119 = v120;
              memcpy_0(v121, L"PickerRestrictedPolicy-Enabled", (unsigned int)v120);
              LODWORD(v792) = v792 + 1;
            }
            else
            {
              v2 = -1073741789;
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
            v2 = v116;
            if ( v116 >= 0 )
              v118 = puResult[0];
            v829 = v118;
            if ( v116 < 0 )
              break;
            v785 = RtlULongLongAdd(v117, v118, (unsigned __int64 *)&v794);
            v2 = v785;
            if ( (v785 & 0x80000000) != 0 )
              break;
            v115 = (unsigned int *)v794;
            if ( ++v114 >= (unsigned int)v792 )
              goto LABEL_149;
          }
        }
      }
    }
    else
    {
      v2 = -1073741811;
      v785 = -1073741811;
    }
    v7 = 0LL;
  }
  if ( v2 < 0 )
    goto LABEL_82;
  v863 = v835;
  if ( (unsigned __int8 *)ullAugend == v7 )
  {
    v122 = RtlUIntAdd(v49, v49, puResult);
    v123 = v830;
    v2 = v122;
    v785 = v122;
    if ( v122 >= 0 )
      v123 = puResult[0];
    v830 = v123;
    if ( v122 >= 0 )
    {
      v785 = RtlUIntAdd(HIDWORD(v792), v123, (unsigned int *)&v792 + 1);
      v2 = v785;
      if ( (v785 & 0x80000000) == 0 )
      {
        LODWORD(v792) = v792 + 1;
        goto LABEL_174;
      }
    }
  }
  else
  {
    v124 = (unsigned int *)ullAugend;
    v794 = (LPVOID)ullAugend;
    if ( (unsigned int)v792 <= (unsigned int)v7 )
    {
LABEL_168:
      v785 = RtlULongLongAdd((unsigned __int64)v124, v49, &pullResult);
      v2 = v785;
      if ( (v785 & 0x80000000) == 0 )
      {
        if ( (unsigned __int64)(v129 + 2) > ullAugend + HIDWORD(v792) )
          goto LABEL_170;
        v130 = (_DWORD *)pullResult;
        *v129 = v49;
        *v130 = v863;
        LODWORD(v792) = v792 + 1;
      }
    }
    else
    {
      while ( 1 )
      {
        v125 = RtlUIntAdd(v49, *v124, puResult);
        v785 = v125;
        v2 = v125;
        if ( v125 >= 0 )
          v127 = puResult[0];
        v830 = v127;
        if ( v125 < 0 )
          break;
        v785 = RtlULongLongAdd(v126, v127, (unsigned __int64 *)&v794);
        v2 = v785;
        if ( (v785 & 0x80000000) != 0 )
          break;
        v124 = (unsigned int *)v794;
        if ( v128 + 1 >= (unsigned int)v792 )
          goto LABEL_168;
      }
      v7 = 0LL;
    }
  }
  if ( v2 < 0 )
    goto LABEL_82;
LABEL_174:
  v827 = v49;
  if ( (unsigned __int8 *)ullAugend == v7 )
  {
    v131 = RtlUIntAdd(v49, v49, puResult);
    v132 = v831;
    v2 = v131;
    v785 = v131;
    if ( v131 >= 0 )
      v132 = puResult[0];
    v831 = v132;
    if ( v131 >= 0 )
    {
      v785 = RtlUIntAdd(HIDWORD(v792), v132, (unsigned int *)&v792 + 1);
      v2 = v785;
      if ( (v785 & 0x80000000) == 0 )
      {
        LODWORD(v792) = v792 + 1;
        goto LABEL_191;
      }
    }
    goto LABEL_190;
  }
  v133 = (unsigned int *)ullAugend;
  v794 = (LPVOID)ullAugend;
  if ( (unsigned int)v792 > (unsigned int)v7 )
  {
    while ( 1 )
    {
      v134 = RtlUIntAdd(v49, *v133, puResult);
      v785 = v134;
      v2 = v134;
      if ( v134 >= 0 )
        v136 = puResult[0];
      v831 = v136;
      if ( v134 < 0 )
        break;
      v785 = RtlULongLongAdd(v135, v136, (unsigned __int64 *)&v794);
      v2 = v785;
      if ( (v785 & 0x80000000) != 0 )
        break;
      v133 = (unsigned int *)v794;
      if ( v137 + 1 >= (unsigned int)v792 )
        goto LABEL_186;
    }
    v7 = 0LL;
    goto LABEL_190;
  }
LABEL_186:
  v785 = RtlULongLongAdd((unsigned __int64)v133, v49, &pullResult);
  v2 = v785;
  if ( (v785 & 0x80000000) == 0 )
  {
    if ( (unsigned __int64)(v138 + 2) <= ullAugend + HIDWORD(v792) )
    {
      v139 = (_DWORD *)pullResult;
      *v138 = v49;
      *v139 = v827;
      LODWORD(v792) = v792 + 1;
      goto LABEL_190;
    }
LABEL_170:
    v2 = -1073741789;
    v785 = -1073741789;
    goto LABEL_82;
  }
LABEL_190:
  if ( v2 < 0 )
    goto LABEL_82;
LABEL_191:
  v140 = RtlUIntAdd(v49, v49, puResult);
  v142 = v819;
  v2 = v140;
  v785 = v140;
  if ( v140 >= 0 )
    v142 = puResult[0];
  v819 = v142;
  if ( v140 < 0 )
    goto LABEL_216;
  uAugend = v142;
  v143 = RtlUIntAdd(v141, 8u, puResult);
  v785 = v143;
  v145 = v144;
  v2 = v143;
  if ( v143 >= 0 )
    v145 = puResult[0];
  v819 = v145;
  if ( v143 < 0 )
  {
LABEL_216:
    v7 = 0LL;
LABEL_217:
    v155 = v827;
    goto LABEL_218;
  }
  v146 = RtlUIntAdd(v144, v145, &uAugend);
  v7 = 0LL;
  v785 = v146;
  v2 = v146;
  if ( v146 < 0 )
    goto LABEL_217;
  v147 = RtlUIntAdd(v49, v49, puResult);
  v785 = v147;
  v2 = v147;
  if ( v147 >= 0 )
    v148 = puResult[0];
  v819 = v148;
  if ( v147 < 0 )
    goto LABEL_217;
  v785 = RtlUIntAdd(uAugend, v148, &uAugend);
  v2 = v785;
  if ( (v785 & 0x80000000) != 0 )
    goto LABEL_217;
  v149 = RtlUIntAdd(v49, v49, puResult);
  v785 = v149;
  v2 = v149;
  if ( v149 >= 0 )
    v150 = puResult[0];
  v819 = v150;
  if ( v149 < 0 )
    goto LABEL_217;
  v785 = RtlUIntAdd(uAugend, v150, &uAugend);
  v2 = v785;
  if ( (v785 & 0x80000000) != 0 )
    goto LABEL_217;
  v151 = RtlUIntAdd(v49, v49, puResult);
  v785 = v151;
  v2 = v151;
  if ( v151 >= 0 )
    v152 = puResult[0];
  v819 = v152;
  if ( v151 < 0 )
    goto LABEL_217;
  v785 = RtlUIntAdd(uAugend, v152, &uAugend);
  v2 = v785;
  if ( (v785 & 0x80000000) != 0 )
    goto LABEL_217;
  v153 = RtlUIntAdd(v49, v49, puResult);
  v785 = v153;
  v2 = v153;
  if ( v153 >= 0 )
    v154 = puResult[0];
  v819 = v154;
  if ( v153 < 0 )
    goto LABEL_217;
  v2 = RtlUIntAdd(uAugend, v154, &uAugend);
  v785 = v2;
  v155 = v827;
  if ( v2 >= 0 )
    v155 = uAugend;
LABEL_218:
  v817 = v155;
  if ( v2 < 0 )
    goto LABEL_82;
  v156 = v7;
  v794 = v7;
  v157 = (unsigned int)v7;
  v857 = v7;
  v834 = v7;
  v158 = v7;
  puResult[0] = (unsigned int)v7;
  v824 = v7;
  v810 = (unsigned int)v7;
  v937 = v7;
  psz = (unsigned __int64)v7;
  v833 = (unsigned int)v7;
  v892 = __rdtsc();
  v816 = 8;
  v159 = RtlUIntAdd(8u, HIDWORD(v792), &v816);
  if ( v159 >= 0 )
  {
    v160 = (v816 + 7) & 0xFFFFFFF8;
    if ( v160 >= v816 )
    {
      v816 = (v816 + 7) & 0xFFFFFFF8;
      v161 = v160;
      v162 = GetProcessHeap();
      v163 = (char *)HeapAlloc(v162, 8u, v161);
      v7 = 0LL;
      v164 = v163;
      if ( v163 )
      {
        k = v163;
        *(_DWORD *)v163 = v792;
        v159 = RtlULongLongAdd((unsigned __int64)v163, 4uLL, (unsigned __int64 *)&k);
        if ( v159 >= 0 )
        {
          v166 = k;
          *(_DWORD *)k = HIDWORD(v792);
          v159 = RtlULongLongAdd((unsigned __int64)v166, v165, (unsigned __int64 *)&k);
          if ( v159 >= 0 )
          {
            *(_QWORD *)&v164[v816 - 8] = v892;
            memcpy_0(k, (const void *)ullAugend, HIDWORD(v792));
            v157 = v816;
            v7 = 0LL;
            v794 = v164;
            v164 = 0LL;
          }
        }
        if ( v164 )
        {
          v167 = GetProcessHeap();
          HeapFree(v167, 0, v164);
          v7 = 0LL;
        }
        v156 = (unsigned __int8 *)v794;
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
  v785 = v2;
  if ( v2 < 0 )
    goto LABEL_510;
  v897 = (__int64 *)v7;
  v168 = v7;
  v915 = (__int64)v7;
  v899 = v7;
  v900 = (__int64)v7;
  v870 = v7;
  v896 = (SIZE_T)v7;
  *(_QWORD *)uAddend = v7;
  if ( v156 )
  {
    v170 = v157;
    v823 = (void *)v157;
    if ( v157 && (dwBytes = v157 + 8LL, v171 = DirectUI::HAlloc(dwBytes), v7 = 0LL, v818 = v171, (v172 = v171) != 0LL) )
    {
      v173 = 0;
      v174 = 0LL;
      LOBYTE(v790) = 0;
      if ( v170 )
      {
        do
          v173 ^= v156[v174++];
        while ( v174 < v170 );
        LOBYTE(v790) = v173;
      }
      v175 = v171;
      v938 = (void *)0xC81ECB17B1B54A58LL;
      v176 = -1;
      v803 = 0;
      v177 = v156;
      v178 = 0;
      uAugend = 0;
      v785 = 0;
      v797 = -1;
      v179 = v170 & 7;
      if ( (v170 & 7) != 0 )
      {
        v785 = 0;
        uAugend = 0;
        v180 = 56;
        v181 = 0;
        do
        {
          v182 = *v177++;
          if ( v178 >= 4 )
          {
            v183 = (v182 << v180) | uAugend;
            uAugend = v183;
          }
          else
          {
            v183 = uAugend;
            v181 |= v182 << (v180 - 32);
          }
          ++v178;
          v180 -= 8;
        }
        while ( v178 < (int)v179 );
        v785 = v181;
        v178 = v181 ^ 0xB17A307A;
        v184 = v183 ^ 0x42F6B18D;
        v803 = v181 ^ 0xB17A307A;
        v797 = v183 ^ 0x42F6B18D;
        v185 = 0;
        if ( (v170 & 7) != 0 )
        {
          do
          {
            k = v175 + 1;
            if ( v185 >= 4 )
            {
              v184 = __ROL4__(v184, 8);
              v186 = v184;
            }
            else
            {
              v178 = __ROL4__(v178, 8);
              v186 = v178;
            }
            *v175 = v186;
            ++v185;
            v175 = k;
          }
          while ( v185 < (int)v179 );
          v178 = v803;
          v184 = v797;
        }
        if ( v179 <= 4 )
        {
          v176 = 0;
          v797 = 0;
          if ( v179 < 4 )
          {
            v178 = (unsigned int)v178 >> (8 * (4 - v179)) << (8 * (4 - v179));
            v803 = v178;
          }
        }
        else
        {
          v176 = v184 >> (8 * (8 - v179)) << (8 * (8 - v179));
          v797 = v176;
        }
      }
      k = (void *)(v170 >> 3);
      if ( v170 >> 3 )
      {
        v187 = v175 + 7;
        v188 = (char *)k;
        v189 = v177 + 2;
        v190 = uAugend;
        v191 = v785;
        v192 = WORD2(v938);
        v802 = WORD1(v938);
        do
        {
          v193 = v189[1] | ((*v189 | ((*(v189 - 1) | (*(v189 - 2) << 8)) << 8)) << 8);
          v194 = v189[5] | ((v189[4] | ((v189[3] | (v189[2] << 8)) << 8)) << 8);
          k = v189 + 8;
          v195 = v194 ^ v176;
          v196 = HIDWORD(v938) ^ v178 ^ v193 ^ (v195 - 19032);
          v197 = (__ROR4__(v196, 7) + WORD1(v938) * __ROR4__(v178 ^ v193 ^ (v195 - 19032), 15)) ^ v195;
          v198 = (v192 * __ROR4__(v197 - 1313519016, 9) - __ROR4__(v197, 10)) ^ v196;
          v199 = (__ROL4__(v198, 5) + HIWORD(v938) * __ROL4__(v198 ^ v192, 4)) ^ v197;
          v200 = (HIDWORD(v938) - (v199 ^ 0xB1B54A58)) ^ v198;
          v201 = (WORD1(v938) * (v200 - 19032) - (v200 >> 6)) ^ v199;
          v202 = (19032 * (v192 ^ __ROR4__(v201, 15))) ^ v200;
          v203 = (v192 * (HIWORD(v938) + __ROR4__(~v202, 3))) ^ v201;
          v204 = (v203 - 19032 - HIDWORD(v938)) ^ v202;
          v205 = (v802 * (v204 ^ HIWORD(v938))) ^ __ROR4__(v204, 10) ^ v203;
          v206 = __ROR4__(v205, 3) ^ (v192 * __ROL4__(v205 ^ 0x4A58, 6)) ^ v204;
          v207 = (19032 * (__ROR4__(v206, 15) - HIWORD(v938))) ^ v205;
          v208 = (v207 >> 15) ^ (19032 * __ROL4__(v207 - v192, 3)) ^ (v207 >> 1) ^ (19032 * (v207 ^ HIWORD(v938))) ^ v206;
          v209 = (WORD1(v938) * (v208 - v192) - (v208 >> 13)) ^ v207;
          v210 = __ROR4__(v209, 11) ^ (v192 * __ROR4__(-1313519016 - v209, 9)) ^ v208;
          v211 = (v210 + 1313519016 - HIWORD(v938)) ^ v209;
          v212 = (19032 * (v802 ^ v211) - __ROR4__(v211, 7)) ^ v210;
          v213 = (WORD1(v938) * __ROL4__(v212 ^ HIWORD(v938), 4) - __ROR4__(v212, 16)) ^ v211;
          v214 = (__ROR4__(v213, 4) + v192 * __ROR4__(-1313519016 - v213, 10)) ^ v212;
          v215 = __ROR4__(v214, 9) ^ (HIWORD(v938) * __ROR4__(v214 + 1313519016, 4)) ^ v213;
          v216 = (19032 * __ROL4__(HIDWORD(v938) ^ v215, 8) - __ROL4__(v215, 2)) ^ v214;
          v217 = (WORD1(v938) * __ROR4__(HIDWORD(v938) - v216, 11) - __ROR4__(v216, 12)) ^ v215;
          v218 = (v217 >> 8) ^ (v192 * (WORD1(v938) ^ v217)) ^ v216;
          v189 += 8;
          v803 = v191 ^ v218;
          v797 = v190 ^ HIDWORD(v938) ^ v218 ^ v217 ^ 0xB1B54A58;
          v191 = v193;
          *(v187 - 4) = v803;
          v190 = v194;
          v803 = __ROR4__(v803, 8);
          *v187 = v797;
          v797 = __ROR4__(v797, 8);
          *(v187 - 5) = v803;
          v803 = __ROR4__(v803, 8);
          *(v187 - 1) = v797;
          v797 = __ROR4__(v797, 8);
          *(v187 - 6) = v803;
          v803 = __ROR4__(v803, 8);
          *(v187 - 2) = v797;
          v797 = __ROR4__(v797, 8);
          *(v187 - 7) = v803;
          *(v187 - 3) = v797;
          v187 += 8;
          v178 = __ROR4__(v803, 8);
          v176 = __ROR4__(v797, 8);
          v803 = v178;
          v797 = v176;
          --v188;
        }
        while ( v188 );
        v173 = v790;
        v168 = *(unsigned __int8 **)uAddend;
        v170 = (unsigned __int64)v823;
        v158 = (unsigned __int8 *)v937;
        v172 = (char *)v818;
      }
      *(_QWORD *)&v172[v170] = v173;
      v219 = dwBytes;
      v896 = dwBytes;
      v870 = v172;
      v915 = 8LL;
      v897 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
      v900 = 160LL;
      v899 = (unsigned __int8 *)`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
      v220 = GetProcessHeap();
      v221 = HeapAlloc(v220, 8u, 0x30uLL);
      v7 = 0LL;
      v222 = v221;
      if ( v221 )
      {
        *v221 = v219;
        v223 = GetProcessHeap();
        v224 = HeapAlloc(v223, 8u, v219);
        v7 = 0LL;
        if ( !v224 )
          goto LABEL_261;
        *((_QWORD *)v222 + 1) = v224;
        memcpy_0(v224, v172, v219);
        v222[4] = 160;
        v225 = GetProcessHeap();
        v226 = HeapAlloc(v225, 8u, 0xA0uLL);
        v7 = 0LL;
        if ( !v226 )
          goto LABEL_261;
        *((_QWORD *)v222 + 3) = v226;
        *v226 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
        v226[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
        v226[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
        v226[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
        v226[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
        v226[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
        v226[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
        v226[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
        v226[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
        v226[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
        v222[8] = 8;
        v227 = GetProcessHeap();
        v228 = HeapAlloc(v227, 8u, 8uLL);
        v7 = 0LL;
        if ( v228 )
        {
          *((_QWORD *)v222 + 5) = v228;
          v168 = (unsigned __int8 *)v222;
          *v228 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
          v169 = 0;
          v222 = 0LL;
        }
        else
        {
LABEL_261:
          v169 = -1073741801;
        }
        if ( v222 )
        {
          v229 = (void *)*((_QWORD *)v222 + 1);
          if ( v229 )
          {
            v230 = GetProcessHeap();
            HeapFree(v230, 0, v229);
            *((_QWORD *)v222 + 1) = 0LL;
          }
          v231 = (void *)*((_QWORD *)v222 + 3);
          if ( v231 )
          {
            v232 = GetProcessHeap();
            HeapFree(v232, 0, v231);
            *((_QWORD *)v222 + 3) = 0LL;
          }
          v233 = (void *)*((_QWORD *)v222 + 5);
          if ( v233 )
          {
            v234 = GetProcessHeap();
            HeapFree(v234, 0, v233);
            *((_QWORD *)v222 + 5) = 0LL;
          }
          v235 = GetProcessHeap();
          HeapFree(v235, 0, v222);
          v7 = 0LL;
        }
      }
      else
      {
        v169 = -1073741801;
      }
      if ( v169 >= 0 )
      {
        v857 = v168;
        v168 = 0LL;
      }
    }
    else
    {
      v169 = -1073741823;
    }
    v236 = v870;
    if ( v870 )
    {
      v237 = GetProcessHeap();
      HeapFree(v237, 0, v236);
      v7 = 0LL;
      v870 = 0LL;
    }
    if ( v168 )
    {
      v238 = (void *)*((_QWORD *)v168 + 1);
      if ( v238 )
      {
        v239 = GetProcessHeap();
        HeapFree(v239, 0, v238);
        *((_QWORD *)v168 + 1) = 0LL;
      }
      v240 = (void *)*((_QWORD *)v168 + 3);
      if ( v240 )
      {
        v241 = GetProcessHeap();
        HeapFree(v241, 0, v240);
        *((_QWORD *)v168 + 3) = 0LL;
      }
      v242 = (void *)*((_QWORD *)v168 + 5);
      if ( v242 )
      {
        v243 = GetProcessHeap();
        HeapFree(v243, 0, v242);
        *((_QWORD *)v168 + 5) = 0LL;
      }
      v244 = GetProcessHeap();
      HeapFree(v244, 0, v168);
      v7 = 0LL;
    }
  }
  else
  {
    v169 = -1073741811;
  }
  v2 = v169 | 0x10000000;
  v785 = v2;
  if ( v2 < 0 )
    goto LABEL_510;
  v245 = (const void **)v857;
  uAugend = 4;
  v246 = RtlUIntAdd(4u, *(_DWORD *)v857, &uAugend);
  if ( v246 < 0
    || (v246 = RtlUIntAdd(uAugend, 4u, &uAugend), v246 < 0)
    || (v246 = RtlUIntAdd(uAugend, *((_DWORD *)v245 + 4), &uAugend), v246 < 0)
    || (v246 = RtlUIntAdd(uAugend, 4u, &uAugend), v246 < 0) )
  {
    v247 = v840;
  }
  else
  {
    v246 = RtlUIntAdd(uAugend, *((_DWORD *)v245 + 8), &uAugend);
    v247 = v840;
    if ( v246 >= 0 )
      v247 = uAugend;
    v840 = v247;
  }
  if ( v246 >= 0 )
  {
    v248 = v247;
    v249 = GetProcessHeap();
    v250 = HeapAlloc(v249, 8u, v248);
    v7 = 0LL;
    v251 = v250;
    if ( v250 )
    {
      *v250 = *(_DWORD *)v245;
      v938 = v250;
      v246 = RtlULongLongAdd((unsigned __int64)v250, 4uLL, (unsigned __int64 *)&v938);
      if ( v246 >= 0 )
      {
        memcpy_0(v938, v245[1], *(unsigned int *)v245);
        v252 = RtlULongLongAdd((unsigned __int64)v938, *(unsigned int *)v245, (unsigned __int64 *)&v938);
        v7 = 0LL;
        v246 = v252;
        if ( v252 >= 0 )
        {
          v253 = v938;
          *(_DWORD *)v938 = *((_DWORD *)v245 + 4);
          v246 = RtlULongLongAdd((unsigned __int64)v253, 4uLL, (unsigned __int64 *)&v938);
          if ( v246 >= 0 )
          {
            memcpy_0(v938, v245[3], *((unsigned int *)v245 + 4));
            v254 = RtlULongLongAdd((unsigned __int64)v938, *((unsigned int *)v245 + 4), (unsigned __int64 *)&v938);
            v7 = 0LL;
            v246 = v254;
            if ( v254 >= 0 )
            {
              v255 = v938;
              *(_DWORD *)v938 = *((_DWORD *)v245 + 8);
              v246 = RtlULongLongAdd((unsigned __int64)v255, 4uLL, (unsigned __int64 *)&v938);
              if ( v246 >= 0 )
              {
                memcpy_0(v938, v245[5], *((unsigned int *)v245 + 8));
                v256 = RtlULongLongAdd((unsigned __int64)v938, *((unsigned int *)v245 + 8), (unsigned __int64 *)&v938);
                v7 = 0LL;
                v246 = v256;
                if ( v256 >= 0 )
                {
                  v834 = v251;
                  v251 = 0LL;
                  puResult[0] = v840;
                }
              }
            }
          }
        }
      }
      if ( v251 )
      {
        v257 = GetProcessHeap();
        HeapFree(v257, 0, v251);
        v7 = 0LL;
      }
    }
    else
    {
      v246 = -1073741801;
    }
  }
  v2 = v246 | 0x10000000;
  v785 = v2;
  if ( v2 < 0 )
    goto LABEL_510;
  v901 = v7;
  v864 = (int)v7;
  v258 = (unsigned int)v7;
  v902 = v7;
  v865 = (unsigned int)v7;
  v832 = 8;
  v259 = RtlUIntAdd(8u, v817, &v832);
  v2 = v259 | 0x10000000;
  v785 = v259 | 0x10000000;
  if ( v259 >= 0 )
  {
    v261 = (v832 + 7) & 0xFFFFFFF8;
    if ( v261 >= v832 )
    {
      v850 = (v832 + 7) & 0xFFFFFFF8;
      v262 = RtlUIntAdd(v261, v260, &v850);
      v263 = v848;
      v2 = v262;
      v785 = v262;
      if ( v262 >= 0 )
        v263 = v850;
      v848 = v263;
    }
    else
    {
      v2 = -1073741675;
      v785 = -1073741675;
    }
    if ( v2 < 0 )
      goto LABEL_510;
    if ( (unsigned __int8 *)ullAugend == v7 || (unsigned int)v792 <= 1 )
    {
      v2 = -1073741811;
      v785 = -1073741811;
    }
    else
    {
      v264 = (unsigned int *)ullAugend;
      k = (void *)ullAugend;
      do
      {
        v265 = *v264;
        v785 = RtlULongLongAdd((unsigned __int64)v264, 4uLL, (unsigned __int64 *)&k);
        v2 = v785;
        if ( (v785 & 0x80000000) != 0 )
          goto LABEL_326;
        v785 = RtlULongLongAdd((unsigned __int64)k, v265, (unsigned __int64 *)&k);
        v2 = v785;
        if ( (v785 & 0x80000000) != 0 )
          goto LABEL_326;
        v264 = (unsigned int *)k;
      }
      while ( v266 == -1 );
      v785 = RtlULongLongAdd((unsigned __int64)k, 4uLL, (unsigned __int64 *)&k);
      v2 = v785;
      if ( (v785 & 0x80000000) != 0 )
      {
LABEL_326:
        v7 = 0LL;
        goto LABEL_327;
      }
      v268 = (unsigned __int8 *)k;
      v864 = v267;
      if ( !v267 )
        v268 = 0LL;
      v7 = 0LL;
      v901 = v268;
LABEL_327:
      if ( v2 >= 0 )
      {
        if ( (unsigned int)v792 > 2 )
        {
          v273 = (unsigned int *)ullAugend;
          k = (void *)ullAugend;
          do
          {
            v274 = *v273;
            v785 = RtlULongLongAdd((unsigned __int64)v273, 4uLL, (unsigned __int64 *)&k);
            v2 = v785;
            if ( (v785 & 0x80000000) != 0 )
              goto LABEL_341;
            v785 = RtlULongLongAdd((unsigned __int64)k, v274, (unsigned __int64 *)&k);
            v2 = v785;
            if ( (v785 & 0x80000000) != 0 )
              goto LABEL_341;
            v273 = (unsigned int *)k;
          }
          while ( (unsigned int)(v276 + 1) < 2 );
          v785 = RtlULongLongAdd((unsigned __int64)k, 4uLL, (unsigned __int64 *)&k);
          v2 = v785;
          if ( (v785 & 0x80000000) != 0 )
          {
LABEL_341:
            v7 = 0LL;
            goto LABEL_342;
          }
          v278 = (unsigned __int8 *)k;
          v258 = v277;
          v865 = v277;
          if ( !v277 )
            v278 = 0LL;
          v7 = 0LL;
          v902 = v278;
LABEL_342:
          if ( v2 < 0 )
            goto LABEL_510;
          uAugend = 4;
          v785 = RtlUIntAdd(4u, v275, &uAugend);
          v2 = v785;
          if ( (v785 & 0x80000000) != 0
            || (v785 = RtlUIntAdd(uAugend, 4u, &uAugend), v2 = v785, (v785 & 0x80000000) != 0)
            || (v785 = RtlUIntAdd(uAugend, v279, &uAugend), v2 = v785, (v785 & 0x80000000) != 0)
            || (v785 = RtlUIntAdd(uAugend, 4u, &uAugend), v2 = v785, (v785 & 0x80000000) != 0) )
          {
            v280 = v849;
          }
          else
          {
            v2 = RtlUIntAdd(uAugend, v258, &uAugend);
            v785 = v2;
            v280 = v849;
            if ( v2 >= 0 )
              v280 = uAugend;
            v849 = v280;
          }
          if ( v2 < 0 )
            goto LABEL_510;
          if ( v280 > 0x400000 )
          {
            v2 = -2147418113;
LABEL_509:
            v785 = v2;
            goto LABEL_510;
          }
          v810 = v280;
        }
        else
        {
          v2 = -1073741811;
          v785 = -1073741811;
        }
      }
    }
  }
  if ( v2 < 0 )
    goto LABEL_510;
  v269 = v810;
  v270 = GetProcessHeap();
  v271 = (unsigned int *)HeapAlloc(v270, 8u, v269);
  v7 = 0LL;
  if ( v271 )
  {
    v272 = v271;
    v824 = v271;
    v2 = 0x10000000;
  }
  else
  {
    v272 = (unsigned int *)v824;
    v2 = -805306345;
  }
  v785 = v2;
  if ( v2 < 0 )
    goto LABEL_510;
  if ( !v834 || !v272 )
  {
    v2 = -2147024809;
    goto LABEL_509;
  }
  v930[0] = v834;
  v931 = puResult[0];
  v932 = v810;
  v930[1] = v272;
  v933 = 0;
  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
  {
    ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation");
    if ( ProcAddress )
    {
      v284 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v930);
      v282 = v810;
      v2 = v284 | 0x10000000;
      if ( v284 >= 0 )
        v282 = v932;
      v810 = v282;
      goto LABEL_369;
    }
  }
  LastError = GetLastError();
  v785 = LastError;
  v2 = LastError;
  if ( LastError > 0 )
  {
    v2 = (unsigned __int16)LastError | 0x80070000;
    v785 = v2;
  }
  v282 = v810;
  if ( v2 >= 0 )
  {
    v2 = -2147467259;
LABEL_369:
    v785 = v2;
  }
  v7 = 0LL;
  if ( v2 == -805306333 )
  {
    v2 = -2147024774;
    goto LABEL_509;
  }
  if ( v2 < 0 )
    goto LABEL_510;
  k = 0LL;
  v785 = 0;
  v938 = v272;
  if ( v282 < 4 )
    goto LABEL_374;
  v286 = *v272;
  v285 = RtlULongLongAdd((unsigned __int64)v272, 4uLL, (unsigned __int64 *)&v938);
  if ( v285 >= 0 )
  {
    v285 = RtlUIntAdd(0, v287, &v785);
    if ( v285 >= 0 )
    {
      if ( v288 - v785 < (unsigned int)v286 )
        goto LABEL_374;
      dwBytes = (SIZE_T)v938;
      v285 = RtlULongLongAdd((unsigned __int64)v938, (unsigned int)v286, (unsigned __int64 *)&v938);
      if ( v285 < 0 )
        goto LABEL_392;
      v285 = RtlUIntAdd(v785, v286, &v785);
      if ( v285 < 0 )
        goto LABEL_392;
      if ( v289 - v785 < v290 )
        goto LABEL_374;
      v291 = *(unsigned int *)v938;
      v285 = RtlULongLongAdd((unsigned __int64)v938, v290, (unsigned __int64 *)&v938);
      if ( v285 < 0 )
        goto LABEL_392;
      v285 = RtlUIntAdd(v785, v292, &v785);
      if ( v285 < 0 )
        goto LABEL_392;
      if ( v293 - v785 < (unsigned int)v291 )
        goto LABEL_374;
      v823 = v938;
      v285 = RtlULongLongAdd((unsigned __int64)v938, (unsigned int)v291, (unsigned __int64 *)&v938);
      if ( v285 < 0 )
        goto LABEL_392;
      v285 = RtlUIntAdd(v785, v291, &v785);
      if ( v285 < 0 )
        goto LABEL_392;
      if ( v294 - v785 < v295 )
      {
LABEL_374:
        v285 = -1073741762;
        goto LABEL_392;
      }
      v296 = *(unsigned int *)v938;
      v285 = RtlULongLongAdd((unsigned __int64)v938, v295, (unsigned __int64 *)&v938);
      if ( v285 < 0 )
        goto LABEL_391;
      v285 = RtlUIntAdd(v785, v297, &v785);
      if ( v285 < 0 )
        goto LABEL_391;
      if ( v298 - v785 < (unsigned int)v296 )
        goto LABEL_390;
      v285 = RtlUIntAdd(v785, v296, &v785);
      if ( v285 < 0 )
        goto LABEL_391;
      if ( v300 != v785 || (unsigned int)(v286 + v296 + v291) + 12LL != v300 )
      {
LABEL_390:
        v285 = -1073741762;
LABEL_391:
        v158 = (unsigned __int8 *)v937;
        goto LABEL_392;
      }
      v301 = GetProcessHeap();
      v302 = HeapAlloc(v301, 8u, 0x30uLL);
      v7 = 0LL;
      v303 = v302;
      if ( !v302 )
      {
        v285 = -1073741801;
LABEL_422:
        v158 = (unsigned __int8 *)k;
        v320 = 0LL;
        if ( v285 < 0 )
        {
          v320 = k;
          v158 = 0LL;
        }
        v937 = v158;
        if ( v320 )
        {
          v321 = (void *)v320[1];
          if ( v321 )
          {
            v322 = GetProcessHeap();
            HeapFree(v322, 0, v321);
            v320[1] = 0LL;
          }
          v323 = (void *)v320[3];
          if ( v323 )
          {
            v324 = GetProcessHeap();
            HeapFree(v324, 0, v323);
            v320[3] = 0LL;
          }
          v325 = (void *)v320[5];
          if ( v325 )
          {
            v326 = GetProcessHeap();
            HeapFree(v326, 0, v325);
            v320[5] = 0LL;
          }
          v327 = GetProcessHeap();
          HeapFree(v327, 0, v320);
          v7 = 0LL;
          v937 = v158;
        }
        goto LABEL_392;
      }
      v304 = (const void *)dwBytes;
      if ( dwBytes )
      {
        *(_DWORD *)v302 = v286;
        v305 = GetProcessHeap();
        v306 = HeapAlloc(v305, 8u, v286);
        v7 = 0LL;
        if ( !v306 )
        {
LABEL_402:
          v285 = -1073741801;
          goto LABEL_414;
        }
        v303[1] = v306;
        memcpy_0(v306, v304, v286);
        v7 = 0LL;
      }
      else
      {
        *(_DWORD *)v302 = 0;
        v302[1] = 0LL;
      }
      v307 = v823;
      if ( v823 )
      {
        *((_DWORD *)v303 + 4) = v291;
        v308 = GetProcessHeap();
        v309 = HeapAlloc(v308, 8u, v291);
        v7 = 0LL;
        if ( !v309 )
          goto LABEL_402;
        v303[3] = v309;
        memcpy_0(v309, v307, v291);
        v7 = 0LL;
      }
      else
      {
        *((_DWORD *)v303 + 4) = 0;
        v303[3] = 0LL;
      }
      v310 = v938;
      if ( v938 )
      {
        *((_DWORD *)v303 + 8) = v296;
        v311 = GetProcessHeap();
        v312 = HeapAlloc(v311, 8u, v296);
        v7 = 0LL;
        if ( !v312 )
          goto LABEL_402;
        v303[5] = v312;
        memcpy_0(v312, v310, v296);
        v7 = 0LL;
      }
      else
      {
        *((_DWORD *)v303 + 8) = 0;
        v303[5] = 0LL;
      }
      k = v303;
      v285 = 0;
      v303 = 0LL;
LABEL_414:
      if ( v303 )
      {
        v313 = (void *)v303[1];
        if ( v313 )
        {
          v314 = GetProcessHeap();
          HeapFree(v314, 0, v313);
          v303[1] = 0LL;
        }
        v315 = (void *)v303[3];
        if ( v315 )
        {
          v316 = GetProcessHeap();
          HeapFree(v316, 0, v315);
          v303[3] = 0LL;
        }
        v317 = (void *)v303[5];
        if ( v317 )
        {
          v318 = GetProcessHeap();
          HeapFree(v318, 0, v317);
          v303[5] = 0LL;
        }
        v319 = GetProcessHeap();
        HeapFree(v319, 0, v303);
        v7 = 0LL;
      }
      goto LABEL_422;
    }
  }
LABEL_392:
  v2 = v285 | 0x10000000;
  v785 = v2;
  if ( v2 >= 0 )
  {
    v843 = (unsigned __int64)v7;
    v299 = (unsigned int *)v7;
    v883 = (SIZE_T)v7;
    if ( !v158
      || (v328 = (unsigned __int8 *)*((_QWORD *)v158 + 1), (v823 = v328) == 0LL)
      || *(_DWORD *)v158 == (_DWORD)v7 )
    {
      v2 = -805306355;
      goto LABEL_509;
    }
    v329 = *(unsigned int *)v158;
    uAddend[0] = (unsigned int)v7;
    if ( !v329 )
      goto LABEL_468;
    v330 = v329 - 8;
    dwBytes = v330;
    v331 = DirectUI::HAlloc(v330);
    v7 = 0LL;
    v818 = v331;
    v332 = (unsigned int *)v331;
    if ( !v331 )
    {
      v299 = (unsigned int *)v843;
      goto LABEL_468;
    }
    v333 = 0;
    v938 = (void *)0x7F1137FAB69605ELL;
    LOBYTE(v790) = 0;
    v334 = v328;
    v335 = v331;
    v336 = v330 & 7;
    if ( (v330 & 7) != 0 )
    {
      v795 = -1;
      v800 = 0;
      v337 = 0;
      v802 = 0;
      v785 = 0;
      v338 = 0;
      v339 = 56;
      do
      {
        v340 = *v334++;
        if ( v338 >= 4 )
        {
          v341 = v785;
          v337 |= v340 << v339;
        }
        else
        {
          v341 = (v340 << (v339 - 32)) | v785;
          v785 = v341;
        }
        ++v338;
        v339 -= 8;
      }
      while ( v338 < (int)v336 );
      v802 = v337;
      v342 = 0;
      v343 = v341 ^ 0x92F65A5;
      v344 = v337 ^ 0x699A899C;
      v800 = v341 ^ 0x92F65A5;
      v795 = v337 ^ 0x699A899C;
      if ( (v330 & 7) != 0 )
      {
        do
        {
          if ( v342 >= 4 )
          {
            v344 = __ROL4__(v344, 8);
            v345 = v344;
          }
          else
          {
            v343 = __ROL4__(v343, 8);
            v345 = v343;
          }
          ++v342;
          *v335++ = v345;
        }
        while ( v342 < (int)v336 );
        v343 = v800;
        v344 = v795;
      }
      if ( v336 > 4 )
      {
        v346 = v344 >> (8 * (8 - v336)) << (8 * (8 - v336));
        v795 = v346;
        goto LABEL_454;
      }
      v346 = 0;
      v795 = 0;
      if ( v336 >= 4 )
      {
LABEL_454:
        v347 = v330 >> 3;
        if ( v330 >> 3 )
        {
          v348 = HIDWORD(v938);
          v349 = v335 + 7;
          v350 = v802;
          v351 = v334 + 2;
          v352 = v785;
          puResult[0] = WORD2(v938);
          v817 = WORD1(v938);
          uAugend = 24670;
          do
          {
            v353 = *(v351 - 1) | (*(v351 - 2) << 8);
            v354 = v351[2] << 8;
            v355 = *v351;
            v351 += 8;
            v356 = *(v351 - 7) | ((v355 | (v353 << 8)) << 8);
            v357 = v356 ^ v343;
            v358 = *(v351 - 3) | ((*(v351 - 4) | ((*(v351 - 5) | v354) << 8)) << 8);
            v359 = v348 ^ v357 ^ v358 ^ v346 ^ 0xAB69605E;
            v360 = (__ROL4__(v359, 10) + puResult[0] * __ROL4__(v359 + 1419157410, 5)) ^ v357;
            v361 = (WORD1(v938) * __ROR4__(v360 + v348, 9) - __ROL4__(v360, 2)) ^ v359;
            v362 = (uAugend * (v361 - puResult[0]) - (v361 >> 13)) ^ v360;
            v363 = (HIWORD(v938) * __ROL4__(WORD1(v938) ^ v362, 6) - __ROL4__(v362, 2)) ^ v361;
            v364 = (v348 - (v363 ^ 0xAB69605E)) ^ v362;
            v365 = (v817 * (puResult[0] ^ v364)) ^ __ROR4__(v364, 6) ^ v363;
            v366 = (__ROL4__(v365, 2) + uAugend * __ROR4__(v365 + v348, 15)) ^ v364;
            v367 = (HIWORD(v938) * __ROR4__(v366 + 1419157410, 14) - __ROL4__(v366, 8)) ^ v365;
            v368 = __ROR4__(v367, 10) ^ (puResult[0] * __ROR4__(v367 ^ 0xAB69605E, 12)) ^ v366;
            v369 = (v368 >> 10) ^ (WORD1(v938) * (HIWORD(v938) ^ v368)) ^ v367;
            v370 = (HIWORD(v938) * (uAugend + __ROR4__(~v369, 5))) ^ v368;
            v371 = (v370 - HIWORD(v938)) ^ 0xAB69605E ^ v369;
            v372 = ((v371 >> 2) + puResult[0] * __ROL4__(HIWORD(v938) ^ v371, 2)) ^ v370;
            v373 = (__ROL4__(v372, 7) + WORD1(v938) * __ROR4__(v372 - v348, 6)) ^ v371;
            v374 = (uAugend * (puResult[0] ^ v373) + __ROR4__(v373, 9)) ^ v372;
            v375 = (__ROL4__(v374, 7) + HIWORD(v938) * __ROL4__(WORD1(v938) ^ v374, 5)) ^ v373;
            v376 = v348 ^ v374 ^ v375 ^ 0xAB69605E;
            v377 = (puResult[0] * (__ROR4__(v376, 3) - WORD1(v938))) ^ v375;
            v378 = (uAugend * __ROR4__(v377 - v348, 1) - __ROR4__(v377, 6)) ^ v376;
            v379 = (__ROL4__(v378, 14) + HIWORD(v938) * __ROL4__(v378 - 1419157410, 3)) ^ v377;
            v380 = (puResult[0] * __ROL4__(v379 - 1419157410, 15) - __ROR4__(v379, 14)) ^ v378;
            v381 = (v380 >> 3) ^ (WORD1(v938) * (uAugend ^ v380)) ^ v379;
            v382 = __ROL4__(v381, 2);
            v383 = __ROL4__(v348 ^ v381, 4);
            v384 = v350 ^ v381;
            v350 = v358;
            v795 = v384;
            v385 = v352 ^ v382 ^ (uAugend * v383);
            v352 = v356;
            v800 = v385 ^ v380;
            *(v349 - 4) = v385 ^ v380;
            v800 = __ROR4__(v800, 8);
            *v349 = v795;
            v349 += 8;
            v795 = __ROR4__(v795, 8);
            *(v349 - 13) = v800;
            v800 = __ROR4__(v800, 8);
            *(v349 - 9) = v795;
            v795 = __ROR4__(v795, 8);
            *(v349 - 14) = v800;
            v800 = __ROR4__(v800, 8);
            *(v349 - 10) = v795;
            v795 = __ROR4__(v795, 8);
            *(v349 - 15) = v800;
            *(v349 - 11) = v795;
            v343 = __ROR4__(v800, 8);
            v346 = __ROR4__(v795, 8);
            v800 = v343;
            v795 = v346;
            --v347;
          }
          while ( v347 );
          v333 = v790;
          v330 = dwBytes;
          v332 = (unsigned int *)v818;
          v158 = (unsigned __int8 *)v937;
        }
        v7 = 0LL;
        for ( i = 0LL; i < v330; ++i )
          v333 ^= *((_BYTE *)v332 + i);
        if ( v333 == *(_QWORD *)((char *)v823 + v330) )
        {
          v299 = v332;
          v843 = (unsigned __int64)v332;
          v883 = v330;
          v332 = 0LL;
          v387 = uAddend[0];
        }
        else
        {
          v299 = (unsigned int *)v843;
          v387 = -1073425151;
        }
        if ( v332 )
        {
          DirectUI::HFree(v332);
          v299 = (unsigned int *)v843;
          v7 = 0LL;
        }
        if ( v387 >= 0 )
        {
          v388 = v883;
          v389 = v299;
          psz = (unsigned __int64)v299;
          v2 = 0x10000000;
          v299 = 0LL;
          v833 = v883;
          v843 = 0LL;
LABEL_469:
          v785 = v2;
          if ( v299 )
          {
            v390 = GetProcessHeap();
            HeapFree(v390, 0, v299);
            v388 = v833;
            v7 = 0LL;
            v843 = 0LL;
          }
          if ( v2 < 0 )
            goto LABEL_510;
          uAugend = (unsigned int)v7;
          k = v389;
          if ( v388 < 4 )
            goto LABEL_473;
          puResult[0] = *v389;
          v391 = RtlULongLongAdd((unsigned __int64)v389, 4uLL, (unsigned __int64 *)&k);
          if ( v391 < 0 )
            goto LABEL_508;
          v391 = RtlUIntAdd(0, v392, &uAugend);
          if ( v391 < 0 )
            goto LABEL_508;
          if ( v393 - uAugend < (unsigned int)v394 )
          {
LABEL_473:
            v391 = -1073741762;
LABEL_508:
            v2 = v391 | 0x10000000;
            v7 = 0LL;
            goto LABEL_509;
          }
          v395 = *(unsigned int *)k;
          v391 = RtlULongLongAdd((unsigned __int64)k, v394, (unsigned __int64 *)&k);
          if ( v391 < 0 || (v391 = RtlUIntAdd(uAugend, v396, &uAugend), v391 < 0) )
          {
LABEL_507:
            v158 = (unsigned __int8 *)v937;
            goto LABEL_508;
          }
          if ( v397 - uAugend < (unsigned int)v395 )
            goto LABEL_506;
          v391 = RtlUIntAdd(uAugend, v395, &uAugend);
          if ( v391 < 0 )
            goto LABEL_507;
          v400 = k;
          if ( (char *)v389 + v398 < (char *)k + v395 || v398 + (char *)v389 - (_BYTE *)k - v395 >= 8 )
          {
LABEL_506:
            v391 = -1073741762;
            goto LABEL_507;
          }
          v802 = (int)v399;
          v401 = v399;
          v391 = (int)v399;
          if ( k )
          {
            v391 = RtlULongLongAdd((unsigned __int64)k, (unsigned int)v395, &dwBytes);
            if ( v391 < 0 )
              goto LABEL_503;
            v403 = dwBytes;
            if ( (unsigned __int64)v400 < dwBytes )
            {
              do
              {
                v391 = RtlULongLongAdd((unsigned __int64)v402, 4uLL, &dwBytes);
                if ( v391 < 0 )
                  goto LABEL_503;
                if ( dwBytes > v405 )
                  goto LABEL_498;
                v406 = RtlUIntAdd(4u, *v404, uAddend);
                v391 = v406;
                if ( v406 >= 0 )
                  v408 = uAddend[0];
                v866 = v408;
                if ( v406 < 0 )
                  goto LABEL_507;
                v391 = RtlULongLongAdd(v407, v408, (unsigned __int64 *)&v818);
                if ( v391 < 0 )
                  goto LABEL_507;
                v402 = v818;
                if ( (unsigned __int64)v818 > v403 )
                  goto LABEL_498;
                ++v802;
              }
              while ( (unsigned __int64)v818 < v403 );
            }
            if ( v402 != (void *)v403 )
            {
LABEL_498:
              v391 = -1073741811;
              goto LABEL_507;
            }
          }
          if ( (_DWORD)v395 )
          {
            v409 = GetProcessHeap();
            v401 = HeapAlloc(v409, 8u, v395);
            if ( !v401 )
            {
              v391 = -1073741801;
              goto LABEL_503;
            }
            v391 = 0;
          }
          if ( v400 )
            memcpy_0(v401, v400, v395);
          v821 = __PAIR64__(v395, v802);
          lpMem = v401;
LABEL_503:
          if ( v391 >= 0 )
          {
            v158 = (unsigned __int8 *)v937;
            if ( puResult[0] == (_DWORD)v821 )
              goto LABEL_508;
            goto LABEL_473;
          }
          goto LABEL_507;
        }
LABEL_468:
        v388 = v833;
        v2 = -805306367;
        v389 = (unsigned int *)psz;
        goto LABEL_469;
      }
      v343 = v343 >> (8 * (4 - v336)) << (8 * (4 - v336));
    }
    else
    {
      v343 = 0;
      v802 = -1;
      v346 = 0;
      v785 = 0;
      v795 = 0;
    }
    v800 = v343;
    goto LABEL_454;
  }
LABEL_510:
  v410 = v794;
  if ( v794 )
  {
    v411 = GetProcessHeap();
    HeapFree(v411, 0, v410);
    v7 = 0LL;
  }
  v412 = v857;
  if ( v857 )
  {
    v413 = (void *)*((_QWORD *)v857 + 1);
    if ( v413 )
    {
      v414 = GetProcessHeap();
      HeapFree(v414, 0, v413);
      v412[1] = 0LL;
    }
    v415 = (void *)v412[3];
    if ( v415 )
    {
      v416 = GetProcessHeap();
      HeapFree(v416, 0, v415);
      v412[3] = 0LL;
    }
    v417 = (void *)v412[5];
    if ( v417 )
    {
      v418 = GetProcessHeap();
      HeapFree(v418, 0, v417);
      v412[5] = 0LL;
    }
    v419 = GetProcessHeap();
    HeapFree(v419, 0, v412);
    v7 = 0LL;
    v857 = 0LL;
  }
  v420 = v834;
  if ( v834 )
  {
    v421 = GetProcessHeap();
    HeapFree(v421, 0, v420);
    v7 = 0LL;
  }
  v422 = v824;
  if ( v824 )
  {
    v423 = GetProcessHeap();
    HeapFree(v423, 0, v422);
    v7 = 0LL;
  }
  if ( v158 )
  {
    v424 = (void *)*((_QWORD *)v158 + 1);
    if ( v424 )
    {
      v425 = GetProcessHeap();
      HeapFree(v425, 0, v424);
      *((_QWORD *)v158 + 1) = 0LL;
    }
    v426 = (void *)*((_QWORD *)v158 + 3);
    if ( v426 )
    {
      v427 = GetProcessHeap();
      HeapFree(v427, 0, v426);
      *((_QWORD *)v158 + 3) = 0LL;
    }
    v428 = (void *)*((_QWORD *)v158 + 5);
    if ( v428 )
    {
      v429 = GetProcessHeap();
      HeapFree(v429, 0, v428);
      *((_QWORD *)v158 + 5) = 0LL;
    }
    v430 = GetProcessHeap();
    HeapFree(v430, 0, v158);
    v7 = 0LL;
  }
  v431 = (void *)psz;
  if ( psz )
  {
    v432 = GetProcessHeap();
    HeapFree(v432, 0, v431);
    v7 = 0LL;
  }
  if ( v2 < 0 )
    goto LABEL_82;
  if ( !(_DWORD)v821 )
  {
LABEL_536:
    v2 = -1073425151;
    goto LABEL_81;
  }
  if ( lpMem == v7 || (unsigned int)v821 <= (unsigned int)v7 )
  {
    v2 = -1073741811;
    v785 = -1073741811;
  }
  else
  {
    psz = (unsigned __int64)lpMem;
    v785 = RtlULongLongAdd((unsigned __int64)lpMem, 4uLL, &psz);
    v2 = v785;
    if ( (v785 & 0x80000000) != 0 )
    {
      v433 = v867;
      v434 = v904;
    }
    else
    {
      v434 = (signed int *)psz;
      v867 = v433;
      if ( !v433 )
        v434 = (signed int *)v7;
      v904 = v434;
    }
    if ( (v785 & 0x80000000) != 0 )
      goto LABEL_82;
    if ( v433 != 4 )
      goto LABEL_80;
    v825 = *v434;
  }
  if ( v2 < 0 )
    goto LABEL_82;
  v2 = v825;
  if ( v825 == -805306333 )
    v2 = -2147024774;
  v785 = v2;
  v825 = v2;
  if ( v2 != -2147024774 && v2 < 0 )
    goto LABEL_82;
  if ( (_DWORD)v821 != 6 )
    goto LABEL_536;
  if ( lpMem == v7 )
  {
    v2 = -1073741811;
    v785 = -1073741811;
    goto LABEL_569;
  }
  v435 = lpMem;
  k = lpMem;
  do
  {
    v785 = RtlULongLongAdd((unsigned __int64)v435, 4uLL, (unsigned __int64 *)&k);
    v2 = v785;
    if ( (v785 & 0x80000000) != 0 )
    {
      v7 = 0LL;
      goto LABEL_565;
    }
    v437 = RtlULongLongAdd((unsigned __int64)k, v436, (unsigned __int64 *)&k);
    v7 = 0LL;
    v785 = v437;
    v2 = v437;
    if ( v437 < 0 )
      goto LABEL_565;
    v435 = k;
  }
  while ( v438 == -1 );
  v785 = RtlULongLongAdd((unsigned __int64)k, 4uLL, (unsigned __int64 *)&k);
  v2 = v785;
  if ( (v785 & 0x80000000) != 0 )
  {
LABEL_565:
    v439 = v868;
    v440 = v905;
    goto LABEL_566;
  }
  v440 = k;
  v868 = v439;
  if ( !v439 )
    v440 = v7;
  v905 = v440;
LABEL_566:
  if ( v2 < 0 )
    goto LABEL_82;
  if ( v439 != 8 )
  {
LABEL_80:
    v2 = -1073741789;
    goto LABEL_81;
  }
  v910 = *v440;
LABEL_569:
  if ( v2 < 0 )
    goto LABEL_82;
  if ( lpMem == v7 )
  {
    v2 = -1073741811;
    v785 = -1073741811;
    goto LABEL_585;
  }
  v441 = lpMem;
  k = lpMem;
  while ( 2 )
  {
    v785 = RtlULongLongAdd((unsigned __int64)v441, 4uLL, (unsigned __int64 *)&k);
    v2 = v785;
    if ( (v785 & 0x80000000) != 0 )
    {
      v7 = 0LL;
      goto LABEL_581;
    }
    v443 = RtlULongLongAdd((unsigned __int64)k, v442, (unsigned __int64 *)&k);
    v7 = 0LL;
    v785 = v443;
    v2 = v443;
    if ( v443 < 0 )
      goto LABEL_581;
    v441 = k;
    if ( (unsigned int)(v444 + 1) < 2 )
      continue;
    break;
  }
  v785 = RtlULongLongAdd((unsigned __int64)k, 4uLL, (unsigned __int64 *)&k);
  v2 = v785;
  if ( (v785 & 0x80000000) != 0 )
  {
LABEL_581:
    v445 = v869;
    v446 = v906;
    goto LABEL_582;
  }
  v446 = k;
  v869 = v445;
  if ( !v445 )
    v446 = v7;
  v906 = v446;
LABEL_582:
  if ( v2 < 0 )
    goto LABEL_82;
  if ( v445 != 4 )
    goto LABEL_80;
  v876 = *v446;
LABEL_585:
  if ( v2 >= 0 )
  {
    if ( lpMem == v7 )
    {
      v2 = -1073741811;
      goto LABEL_81;
    }
    v447 = lpMem;
    k = lpMem;
    while ( 1 )
    {
      v785 = RtlULongLongAdd((unsigned __int64)v447, 4uLL, (unsigned __int64 *)&k);
      v2 = v785;
      if ( (v785 & 0x80000000) != 0 )
        break;
      v785 = RtlULongLongAdd((unsigned __int64)k, v448, (unsigned __int64 *)&k);
      v2 = v785;
      if ( (v785 & 0x80000000) != 0 )
        break;
      v447 = k;
      if ( (unsigned int)(v449 + 1) >= 3 )
      {
        v785 = RtlULongLongAdd((unsigned __int64)k, 4uLL, (unsigned __int64 *)&k);
        v2 = v785;
        if ( (v785 & 0x80000000) == 0 )
        {
          v451 = k;
          v871 = v450;
          if ( !v450 )
            v451 = 0LL;
          v907 = v451;
        }
        break;
      }
    }
    if ( v2 < 0 )
      goto LABEL_610;
    v452 = (unsigned int *)lpMem;
    k = lpMem;
    do
    {
      v453 = *v452;
      v785 = RtlULongLongAdd((unsigned __int64)v452, 4uLL, (unsigned __int64 *)&k);
      v2 = v785;
      if ( (v785 & 0x80000000) != 0 )
        goto LABEL_605;
      v785 = RtlULongLongAdd((unsigned __int64)k, v453, (unsigned __int64 *)&k);
      v2 = v785;
      if ( (v785 & 0x80000000) != 0 )
        goto LABEL_605;
      v452 = (unsigned int *)k;
    }
    while ( (unsigned int)(v454 + 1) < 4 );
    v785 = RtlULongLongAdd((unsigned __int64)k, 4uLL, (unsigned __int64 *)&k);
    v2 = v785;
    if ( (v785 & 0x80000000) != 0 )
    {
LABEL_605:
      v455 = v872;
      v456 = v908;
      goto LABEL_606;
    }
    v456 = (unsigned int *)k;
    v872 = v455;
    if ( !v455 )
      v456 = 0LL;
    v908 = v456;
LABEL_606:
    if ( v2 < 0 )
    {
      v457 = v873;
    }
    else
    {
      if ( v455 != 4 )
        goto LABEL_608;
      v457 = *v456;
      v873 = *v456;
    }
    if ( v2 < 0 )
      goto LABEL_610;
    v458 = (unsigned int *)lpMem;
    k = lpMem;
    do
    {
      v459 = *v458;
      v785 = RtlULongLongAdd((unsigned __int64)v458, 4uLL, (unsigned __int64 *)&k);
      v2 = v785;
      if ( (v785 & 0x80000000) != 0 )
        goto LABEL_622;
      v785 = RtlULongLongAdd((unsigned __int64)k, v459, (unsigned __int64 *)&k);
      v2 = v785;
      if ( (v785 & 0x80000000) != 0 )
        goto LABEL_622;
      v458 = (unsigned int *)k;
    }
    while ( (unsigned int)(v462 + 1) < 5 );
    v785 = RtlULongLongAdd((unsigned __int64)k, 4uLL, (unsigned __int64 *)&k);
    v2 = v785;
    if ( (v785 & 0x80000000) != 0 )
    {
LABEL_622:
      v463 = v875;
      v464 = v909;
      goto LABEL_623;
    }
    v464 = k;
    v875 = v463;
    if ( !v463 )
      v464 = 0LL;
    v909 = v464;
LABEL_623:
    if ( v2 < 0 )
    {
      v465 = v851;
LABEL_627:
      if ( v2 < 0 )
        goto LABEL_610;
      if ( v884 != v910 )
      {
        v2 = -1073425151;
        goto LABEL_609;
      }
      v846 = v876;
      disabled = v457;
      v835 = v465;
      if ( v457 > 4 || v460 > 4 )
      {
        v2 = -2147024774;
        goto LABEL_609;
      }
      memcpy_0(m_p, v461, v460);
      v7 = 0LL;
      if ( v825 )
        v2 = v825;
LABEL_81:
      v785 = v2;
    }
    else
    {
      if ( v463 == 4 )
      {
        v465 = *v464;
        v851 = *v464;
        goto LABEL_627;
      }
LABEL_608:
      v2 = -1073741789;
LABEL_609:
      v785 = v2;
LABEL_610:
      v7 = 0LL;
    }
  }
LABEL_82:
  v3 = v789;
LABEL_83:
  v4 = *(void **)v791;
LABEL_84:
  v792 = 0LL;
  v68 = (void *)ullAugend;
  if ( ullAugend )
  {
    v69 = GetProcessHeap();
    HeapFree(v69, 0, v68);
    v7 = 0LL;
    ullAugend = 0LL;
  }
  v821 = 0LL;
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
  if ( v2 < 0 )
    goto LABEL_1018;
  if ( v835 == (_DWORD)v7 )
    goto LABEL_654;
  v938 = v7;
  v855 = 0LL;
  v856 = 0LL;
  v74 = v7;
  v807 = v7;
  v911 = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
  v75 = v7;
  v842 = (int)v7;
  v885 = 160LL;
  v76 = GetProcessHeap();
  v77 = (unsigned __int8 *)HeapAlloc(v76, 8u, 0xA0uLL);
  v7 = 0LL;
  v78 = v77;
  if ( !v77 )
    goto LABEL_646;
  memcpy_0(v77, v911, v885);
  v79 = (unsigned int)v885;
  v74 = v78;
  v789 = v78;
  v912 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  v886 = 8LL;
  v80 = GetProcessHeap();
  v81 = HeapAlloc(v80, 8u, 8uLL);
  v7 = 0LL;
  dwBytes = (SIZE_T)v81;
  v75 = v81;
  if ( !v81 )
    goto LABEL_645;
  memcpy_0(v81, v912, v886);
  v82 = v886;
  v938 = v75;
  v913 = __rdtsc();
  uAugend = 0;
  if ( RtlUIntAdd(4u, 4u, uAddend) < 0
    || (v836 = uAddend[0], RtlUIntAdd(0, uAddend[0], &uAugend) < 0)
    || RtlUIntAdd(v83, v79, uAddend) < 0
    || (v836 = uAddend[0], v84 = RtlUIntAdd(uAugend, uAddend[0], &uAugend), (v86 | v84) < 0)
    || RtlUIntAdd(v85, v82, uAddend) < 0
    || (v836 = uAddend[0], v87 = RtlUIntAdd(uAugend, uAddend[0], &uAugend), (v89 | v87) < 0)
    || RtlUIntAdd(v88, (_DWORD)v7 + 8, uAddend) < 0
    || (v836 = uAddend[0], v90 = RtlUIntAdd(uAugend, uAddend[0], &uAugend), (v91 | v90) < 0) )
  {
    v74 = v78;
    goto LABEL_646;
  }
  HIDWORD(v806) = uAugend;
  v92 = uAugend;
  v93 = GetProcessHeap();
  v94 = HeapAlloc(v93, 8u, v92);
  v7 = 0LL;
  if ( !v94 )
    goto LABEL_644;
  v807 = v94;
  LODWORD(v806) = 0;
  v877 = 4;
  if ( (int)RtlULongLongAdd((unsigned __int64)v94, 4uLL, &pullResult) < 0
    || v95 + 2 > (unsigned int *)((char *)v95 + HIDWORD(v806)) )
  {
    goto LABEL_644;
  }
  v97 = (_DWORD *)pullResult;
  *v95 = v96;
  *v97 = v877;
  v98 = v806 + 1;
  LODWORD(v806) = v806 + 1;
  if ( !(_DWORD)v79 )
  {
    v471 = -1073741811;
    goto LABEL_656;
  }
  if ( v807 != v7 )
  {
    v466 = (unsigned int *)v807;
    psz = (unsigned __int64)v807;
    if ( v98 )
    {
      while ( RtlUIntAdd(4u, *v466, uAddend) >= 0 )
      {
        v878 = uAddend[0];
        v468 = RtlULongLongAdd(v467, uAddend[0], &psz);
        v7 = 0LL;
        if ( v468 < 0 )
          goto LABEL_644;
        v466 = (unsigned int *)psz;
        if ( v470 + 1 >= v469 )
          goto LABEL_640;
      }
      goto LABEL_643;
    }
LABEL_640:
    v471 = RtlULongLongAdd((unsigned __int64)v466, 4uLL, &pullResult);
    if ( v471 < 0 )
      goto LABEL_643;
    if ( (char *)v472 + v79 + 4 > (char *)v807 + HIDWORD(v806) )
      goto LABEL_1017;
    v473 = (void *)pullResult;
    *v472 = v79;
    memcpy_0(v473, v78, v79);
    v98 = v806 + 1;
    v7 = 0LL;
    LODWORD(v806) = v806 + 1;
    v96 = 4;
LABEL_656:
    if ( v471 < 0 )
      goto LABEL_644;
LABEL_657:
    if ( !v82 )
    {
      v487 = -1073741811;
LABEL_670:
      if ( v487 < 0 )
        goto LABEL_644;
      v481 = 4;
LABEL_672:
      v914 = v913;
      if ( v807 == v7 )
      {
        if ( RtlUIntAdd(v481, 8u, uAddend) < 0 )
          goto LABEL_644;
        v880 = uAddend[0];
        if ( RtlUIntAdd(HIDWORD(v806), uAddend[0], (unsigned int *)&v806 + 1) < 0 )
          goto LABEL_644;
        LODWORD(v806) = v806 + 1;
        goto LABEL_683;
      }
      v492 = (unsigned int *)v807;
      psz = (unsigned __int64)v807;
      if ( v98 )
      {
        while ( RtlUIntAdd(4u, *v492, uAddend) >= 0 )
        {
          v880 = uAddend[0];
          v494 = RtlULongLongAdd(v493, uAddend[0], &psz);
          v7 = 0LL;
          if ( v494 < 0 )
            goto LABEL_644;
          v492 = (unsigned int *)psz;
          if ( v496 + 1 >= v495 )
            goto LABEL_680;
        }
        goto LABEL_643;
      }
LABEL_680:
      if ( (int)RtlULongLongAdd((unsigned __int64)v492, 4uLL, &pullResult) >= 0
        && v497 + 3 <= (_DWORD *)((char *)v807 + HIDWORD(v806)) )
      {
        v498 = (_QWORD *)pullResult;
        *v497 = 8;
        *v498 = v914;
        LODWORD(v806) = v806 + 1;
LABEL_683:
        if ( RtlUIntAdd(v491, v491, uAddend) < 0 )
          goto LABEL_644;
        v881 = uAddend[0];
        puResult[0] = uAddend[0];
        if ( RtlUIntAdd(v499, 8u, uAddend) < 0 )
          goto LABEL_644;
        v881 = uAddend[0];
        if ( RtlUIntAdd(v500, uAddend[0], puResult) < 0 )
          goto LABEL_644;
        v791[0] = puResult[0];
        v501 = (unsigned int)v7;
        puResult[0] = (unsigned int)v7;
        v502 = v7;
        k = v7;
        v858 = v7;
        psz = (unsigned __int64)v7;
        v824 = v7;
        v809 = (unsigned int)v7;
        v815.m_p = v7;
        v834 = v7;
        v839 = (unsigned int)v7;
        v887 = __rdtsc();
        v820 = 8;
        v503 = RtlUIntAdd(8u, HIDWORD(v806), &v820);
        if ( v503 >= 0 )
        {
          v505 = (v820 + 7) & 0xFFFFFFF8;
          if ( v505 >= v820 )
          {
            v820 = (v820 + 7) & 0xFFFFFFF8;
            v506 = v505;
            v507 = GetProcessHeap();
            v508 = (char *)HeapAlloc(v507, 8u, v506);
            v7 = 0LL;
            v509 = v508;
            if ( v508 )
            {
              v794 = v508;
              *(_DWORD *)v508 = v806;
              v503 = RtlULongLongAdd((unsigned __int64)v508, 4uLL, (unsigned __int64 *)&v794);
              if ( v503 < 0
                || (v511 = v794,
                    *(_DWORD *)v794 = HIDWORD(v806),
                    v503 = RtlULongLongAdd((unsigned __int64)v511, v510, (unsigned __int64 *)&v794),
                    v503 < 0) )
              {
                v504 = v502;
              }
              else
              {
                *(_QWORD *)&v509[v820 - 8] = v887;
                memcpy_0(v794, v807, HIDWORD(v806));
                v501 = v820;
                v7 = 0LL;
                v504 = v509;
                k = v509;
                v509 = 0LL;
              }
              if ( v509 )
              {
                v512 = GetProcessHeap();
                HeapFree(v512, 0, v509);
                v504 = k;
                v7 = 0LL;
              }
            }
            else
            {
              v503 = -1073741801;
              v504 = v502;
            }
          }
          else
          {
            v503 = -1073741675;
          }
        }
        v513 = v503 | 0x10000000;
        if ( v513 < 0 )
          goto LABEL_970;
        v917 = (__int64 *)v7;
        v514 = v7;
        v918 = (__int64)v7;
        v919 = v7;
        v920 = (__int64)v7;
        v861 = v7;
        v916 = (SIZE_T)v7;
        v818 = v7;
        if ( v504 )
        {
          v516 = v501;
          v823 = (void *)v501;
          if ( v501 && (v812 = v501 + 8LL, v517 = DirectUI::HAlloc(v812), v7 = 0LL, (v794 = v517) != 0LL) )
          {
            v518 = (unsigned __int8 *)k;
            v519 = 0;
            LOBYTE(v790) = 0;
            for ( j = 0LL; j < v501; ++j )
              v519 ^= *((_BYTE *)k + j);
            LOBYTE(v790) = v519;
            v521 = v517;
            v804 = 0;
            v937 = (void *)0xC81ECB17B1B54A58LL;
            uAugend = 0;
            v522 = 0;
            v802 = 0;
            v523 = -1;
            v798 = -1;
            v524 = v516 & 7;
            if ( (v516 & 7) != 0 )
            {
              v802 = 0;
              uAugend = 0;
              v525 = 56;
              v526 = 0;
              do
              {
                v527 = *v518++;
                if ( v522 >= 4 )
                {
                  v528 = (v527 << v525) | uAugend;
                  uAugend = v528;
                }
                else
                {
                  v528 = uAugend;
                  v526 |= v527 << (v525 - 32);
                }
                ++v522;
                v525 -= 8;
              }
              while ( v522 < (int)v524 );
              v802 = v526;
              v522 = v526 ^ 0xB17A307A;
              v529 = v528 ^ 0x42F6B18D;
              v804 = v526 ^ 0xB17A307A;
              v798 = v528 ^ 0x42F6B18D;
              v530 = 0;
              if ( (v516 & 7) != 0 )
              {
                do
                {
                  dwBytes = (SIZE_T)(v521 + 1);
                  if ( v530 >= 4 )
                  {
                    v529 = __ROL4__(v529, 8);
                    v531 = v529;
                  }
                  else
                  {
                    v522 = __ROL4__(v522, 8);
                    v531 = v522;
                  }
                  *v521 = v531;
                  ++v530;
                  v521 = (_BYTE *)dwBytes;
                }
                while ( v530 < (int)v524 );
                v522 = v804;
                v529 = v798;
              }
              if ( v524 <= 4 )
              {
                v523 = 0;
                v798 = 0;
                if ( v524 < 4 )
                {
                  v522 = (unsigned int)v522 >> (8 * (4 - v524)) << (8 * (4 - v524));
                  v804 = v522;
                }
              }
              else
              {
                v523 = v529 >> (8 * (8 - v524)) << (8 * (8 - v524));
                v798 = v523;
              }
            }
            dwBytes = v516 >> 3;
            if ( v516 >> 3 )
            {
              v532 = v521 + 7;
              v533 = dwBytes;
              v534 = v518 + 2;
              v535 = uAugend;
              v536 = v802;
              v537 = WORD2(v937);
              v817 = WORD1(v937);
              v538 = HIDWORD(v937) ^ 0xB1B54A58;
              do
              {
                v539 = v534[1] | ((*v534 | ((*(v534 - 1) | (*(v534 - 2) << 8)) << 8)) << 8);
                v540 = v534[5] | ((v534[4] | ((v534[3] | (v534[2] << 8)) << 8)) << 8);
                dwBytes = (SIZE_T)(v534 + 8);
                v541 = v540 ^ v523;
                v542 = v539 ^ HIDWORD(v937) ^ (v541 - 19032) ^ v522;
                v543 = (__ROR4__(v542, 7) + WORD1(v937) * __ROR4__(v542 ^ HIDWORD(v937), 15)) ^ v541;
                v544 = (v537 * __ROR4__(v543 - 1313519016, 9) - __ROR4__(v543, 10)) ^ v542;
                v545 = (__ROL4__(v544, 5) + HIWORD(v937) * __ROL4__(v544 ^ v537, 4)) ^ v543;
                v546 = (HIDWORD(v937) - (v545 ^ 0xB1B54A58)) ^ v544;
                v547 = (WORD1(v937) * (v546 - 19032) - (v546 >> 6)) ^ v545;
                v548 = (19032 * (v537 ^ __ROR4__(v547, 15))) ^ v546;
                v549 = (v537 * (HIWORD(v937) + __ROR4__(~v548, 3))) ^ v547;
                v550 = (v549 - HIDWORD(v937) - 19032) ^ v548;
                v551 = (v817 * (v550 ^ HIWORD(v937))) ^ __ROR4__(v550, 10) ^ v549;
                v552 = __ROR4__(v551, 3) ^ (v537 * __ROL4__(v551 ^ 0x4A58, 6)) ^ v550;
                v553 = (19032 * (__ROR4__(v552, 15) - HIWORD(v937))) ^ v551;
                v554 = (v553 >> 15) ^ (19032 * __ROL4__(v553 - v537, 3)) ^ (v553 >> 1) ^ (19032 * (v553 ^ HIWORD(v937))) ^ v552;
                v555 = (WORD1(v937) * (v554 - v537) - (v554 >> 13)) ^ v553;
                v556 = __ROR4__(v555, 11) ^ (v537 * __ROR4__(-1313519016 - v555, 9)) ^ v554;
                v557 = (v556 + 1313519016 - HIWORD(v937)) ^ v555;
                v558 = (19032 * (v557 ^ WORD1(v937)) - __ROR4__(v557, 7)) ^ v556;
                v559 = (WORD1(v937) * __ROL4__(v558 ^ HIWORD(v937), 4) - __ROR4__(v558, 16)) ^ v557;
                v560 = (__ROR4__(v559, 4) + v537 * __ROR4__(-1313519016 - v559, 10)) ^ v558;
                v561 = __ROR4__(v560, 9) ^ (HIWORD(v937) * __ROR4__(v560 + 1313519016, 4)) ^ v559;
                v562 = (19032 * __ROL4__(v561 ^ HIDWORD(v937), 8) - __ROL4__(v561, 2)) ^ v560;
                v563 = (WORD1(v937) * __ROR4__(HIDWORD(v937) - v562, 11) - __ROR4__(v562, 12)) ^ v561;
                v564 = (v563 >> 8) ^ (v537 * (v563 ^ WORD1(v937))) ^ v562;
                v534 += 8;
                v804 = v536 ^ v564;
                v536 = v539;
                v798 = v535 ^ v538 ^ v564 ^ v563;
                v535 = v540;
                *(v532 - 4) = v804;
                v804 = __ROR4__(v804, 8);
                *v532 = v798;
                v798 = __ROR4__(v798, 8);
                *(v532 - 5) = v804;
                v804 = __ROR4__(v804, 8);
                *(v532 - 1) = v798;
                v798 = __ROR4__(v798, 8);
                *(v532 - 6) = v804;
                v804 = __ROR4__(v804, 8);
                *(v532 - 2) = v798;
                v798 = __ROR4__(v798, 8);
                *(v532 - 7) = v804;
                *(v532 - 3) = v798;
                v532 += 8;
                v522 = __ROR4__(v804, 8);
                v523 = __ROR4__(v798, 8);
                v804 = v522;
                v798 = v523;
                --v533;
              }
              while ( v533 );
              v519 = v790;
              v2 = v785;
              v502 = v815.m_p;
              v514 = v818;
              v516 = (unsigned __int64)v823;
            }
            v565 = v794;
            *(_QWORD *)((char *)v794 + v516) = v519;
            v566 = v812;
            v916 = v812;
            v861 = v565;
            v918 = 8LL;
            v917 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
            v920 = 160LL;
            v919 = (unsigned __int8 *)`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
            v567 = GetProcessHeap();
            v568 = HeapAlloc(v567, 8u, 0x30uLL);
            v7 = 0LL;
            v569 = v568;
            if ( v568 )
            {
              *v568 = v566;
              v570 = GetProcessHeap();
              v571 = HeapAlloc(v570, 8u, v566);
              v7 = 0LL;
              if ( !v571 )
                goto LABEL_727;
              *((_QWORD *)v569 + 1) = v571;
              memcpy_0(v571, v565, v566);
              v569[4] = 160;
              v572 = GetProcessHeap();
              v573 = HeapAlloc(v572, 8u, 0xA0uLL);
              v7 = 0LL;
              if ( !v573 )
                goto LABEL_727;
              *((_QWORD *)v569 + 3) = v573;
              *v573 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
              v573[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
              v573[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
              v573[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
              v573[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
              v573[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
              v573[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
              v573[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
              v573[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
              v573[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
              v569[8] = 8;
              v574 = GetProcessHeap();
              v575 = HeapAlloc(v574, 8u, 8uLL);
              v7 = 0LL;
              if ( v575 )
              {
                *((_QWORD *)v569 + 5) = v575;
                v514 = v569;
                *v575 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                v515 = 0;
                v569 = 0LL;
              }
              else
              {
LABEL_727:
                v515 = -1073741801;
              }
              if ( v569 )
              {
                v576 = (void *)*((_QWORD *)v569 + 1);
                if ( v576 )
                {
                  v577 = GetProcessHeap();
                  HeapFree(v577, 0, v576);
                  *((_QWORD *)v569 + 1) = 0LL;
                }
                v578 = (void *)*((_QWORD *)v569 + 3);
                if ( v578 )
                {
                  v579 = GetProcessHeap();
                  HeapFree(v579, 0, v578);
                  *((_QWORD *)v569 + 3) = 0LL;
                }
                v580 = (void *)*((_QWORD *)v569 + 5);
                if ( v580 )
                {
                  v581 = GetProcessHeap();
                  HeapFree(v581, 0, v580);
                  *((_QWORD *)v569 + 5) = 0LL;
                }
                v582 = GetProcessHeap();
                HeapFree(v582, 0, v569);
                v7 = 0LL;
              }
            }
            else
            {
              v515 = -1073741801;
            }
            if ( v515 >= 0 )
            {
              v858 = v514;
              v514 = 0LL;
            }
          }
          else
          {
            v515 = -1073741823;
          }
          v583 = v861;
          if ( v861 )
          {
            v584 = GetProcessHeap();
            HeapFree(v584, 0, v583);
            v7 = 0LL;
            v861 = 0LL;
          }
          if ( v514 )
          {
            v585 = (void *)v514[1];
            if ( v585 )
            {
              v586 = GetProcessHeap();
              HeapFree(v586, 0, v585);
              v514[1] = 0LL;
            }
            v587 = (void *)v514[3];
            if ( v587 )
            {
              v588 = GetProcessHeap();
              HeapFree(v588, 0, v587);
              v514[3] = 0LL;
            }
            v589 = (void *)v514[5];
            if ( v589 )
            {
              v590 = GetProcessHeap();
              HeapFree(v590, 0, v589);
              v514[5] = 0LL;
            }
            v591 = GetProcessHeap();
            HeapFree(v591, 0, v514);
            v7 = 0LL;
          }
        }
        else
        {
          v515 = -1073741811;
        }
        v513 = v515 | 0x10000000;
        if ( v513 < 0 )
          goto LABEL_970;
        v592 = (const void **)v858;
        uAugend = 4;
        v594 = RtlUIntAdd(4u, *(_DWORD *)v858, &uAugend);
        if ( v594 < 0
          || (v594 = RtlUIntAdd(uAugend, v593, &uAugend), v594 < 0)
          || (v594 = RtlUIntAdd(uAugend, *((_DWORD *)v592 + 4), &uAugend), v594 < 0)
          || (v594 = RtlUIntAdd(uAugend, 4u, &uAugend), v594 < 0) )
        {
          v595 = v837;
        }
        else
        {
          v594 = RtlUIntAdd(uAugend, *((_DWORD *)v592 + 8), &uAugend);
          v595 = v837;
          if ( v594 >= 0 )
            v595 = uAugend;
          v837 = v595;
        }
        if ( v594 >= 0 )
        {
          v596 = v595;
          v597 = GetProcessHeap();
          v598 = HeapAlloc(v597, 8u, v596);
          v7 = 0LL;
          v599 = v598;
          if ( v598 )
          {
            *v598 = *(_DWORD *)v592;
            v937 = v598;
            v594 = RtlULongLongAdd((unsigned __int64)v598, 4uLL, (unsigned __int64 *)&v937);
            if ( v594 >= 0 )
            {
              memcpy_0(v937, v592[1], *(unsigned int *)v592);
              v600 = RtlULongLongAdd((unsigned __int64)v937, *(unsigned int *)v592, (unsigned __int64 *)&v937);
              v7 = 0LL;
              v594 = v600;
              if ( v600 >= 0 )
              {
                v601 = v937;
                *(_DWORD *)v937 = *((_DWORD *)v592 + 4);
                v594 = RtlULongLongAdd((unsigned __int64)v601, 4uLL, (unsigned __int64 *)&v937);
                if ( v594 >= 0 )
                {
                  memcpy_0(v937, v592[3], *((unsigned int *)v592 + 4));
                  v602 = RtlULongLongAdd((unsigned __int64)v937, *((unsigned int *)v592 + 4), (unsigned __int64 *)&v937);
                  v7 = 0LL;
                  v594 = v602;
                  if ( v602 >= 0 )
                  {
                    v603 = v937;
                    *(_DWORD *)v937 = *((_DWORD *)v592 + 8);
                    v594 = RtlULongLongAdd((unsigned __int64)v603, 4uLL, (unsigned __int64 *)&v937);
                    if ( v594 >= 0 )
                    {
                      memcpy_0(v937, v592[5], *((unsigned int *)v592 + 8));
                      v604 = RtlULongLongAdd(
                               (unsigned __int64)v937,
                               *((unsigned int *)v592 + 8),
                               (unsigned __int64 *)&v937);
                      v7 = 0LL;
                      v594 = v604;
                      if ( v604 >= 0 )
                      {
                        psz = (unsigned __int64)v599;
                        v599 = 0LL;
                        puResult[0] = v837;
                      }
                    }
                  }
                }
              }
            }
            if ( v599 )
            {
              v605 = GetProcessHeap();
              HeapFree(v605, 0, v599);
              v7 = 0LL;
            }
          }
          else
          {
            v594 = -1073741801;
          }
        }
        v513 = v594 | 0x10000000;
        if ( v513 < 0 )
          goto LABEL_970;
        v921 = v7;
        v922 = 0LL;
        v859 = 0;
        v882 = (int)v7;
        v838 = 8;
        v606 = RtlUIntAdd(8u, v791[0], &v838);
        v513 = v606 | 0x10000000;
        if ( v606 < 0 )
          goto LABEL_783;
        v608 = (v838 + 7) & 0xFFFFFFF8;
        if ( v608 >= v838 )
        {
          v852 = (v838 + 7) & 0xFFFFFFF8;
          v609 = RtlUIntAdd(v608, v607, &v852);
          v610 = v853;
          v513 = v609;
          if ( v609 >= 0 )
            v610 = v852;
          v853 = v610;
        }
        else
        {
          v513 = -1073741675;
        }
        if ( v513 < 0 )
          goto LABEL_783;
        if ( !v807 || (unsigned int)v806 <= 1 )
          goto LABEL_782;
        v615 = (unsigned int *)v807;
        v616 = 0;
        v937 = v807;
        while ( 1 )
        {
          v617 = *v615;
          v513 = RtlULongLongAdd((unsigned __int64)v615, 4uLL, (unsigned __int64 *)&v937);
          if ( v513 < 0 )
            break;
          v513 = RtlULongLongAdd((unsigned __int64)v937, v617, (unsigned __int64 *)&v937);
          if ( v513 < 0 )
            break;
          v615 = (unsigned int *)v937;
          if ( ++v616 )
          {
            v618 = *(_DWORD *)v937;
            v513 = RtlULongLongAdd((unsigned __int64)v937, 4uLL, (unsigned __int64 *)&v937);
            if ( v513 >= 0 )
            {
              v619 = (unsigned __int8 *)v937;
              v882 = v618;
              if ( !v618 )
                v619 = 0LL;
              v921 = v619;
            }
            break;
          }
        }
        if ( v513 < 0 )
          goto LABEL_783;
        if ( (unsigned int)v806 > 2 )
        {
          v620 = (unsigned int *)v807;
          v621 = 0;
          v937 = v807;
          while ( 1 )
          {
            v622 = *v620;
            v513 = RtlULongLongAdd((unsigned __int64)v620, 4uLL, (unsigned __int64 *)&v937);
            if ( v513 < 0 )
              break;
            v513 = RtlULongLongAdd((unsigned __int64)v937, v622, (unsigned __int64 *)&v937);
            if ( v513 < 0 )
              break;
            v620 = (unsigned int *)v937;
            if ( (unsigned int)++v621 >= 2 )
            {
              v624 = *(_DWORD *)v937;
              v513 = RtlULongLongAdd((unsigned __int64)v937, 4uLL, (unsigned __int64 *)&v937);
              if ( v513 >= 0 )
              {
                v625 = v937;
                v859 = v624;
                if ( !v624 )
                  v625 = 0LL;
                v922 = v625;
              }
              break;
            }
          }
          if ( v513 >= 0 )
          {
            uAugend = 4;
            v513 = RtlUIntAdd(4u, v623, &uAugend);
            if ( v513 < 0 || (v513 = RtlUIntAdd(uAugend, v626, &uAugend), v513 < 0) )
            {
              v7 = 0LL;
            }
            else
            {
              v628 = RtlUIntAdd(uAugend, v627, &uAugend);
              v7 = 0LL;
              v513 = v628;
              if ( v628 >= 0 )
              {
                v513 = RtlUIntAdd(uAugend, 4u, &uAugend);
                if ( v513 >= 0 )
                {
                  v513 = RtlUIntAdd(uAugend, v629, &uAugend);
                  v630 = v854;
                  if ( v513 >= 0 )
                    v630 = uAugend;
                  v854 = v630;
                  goto LABEL_816;
                }
              }
            }
            v630 = v854;
LABEL_816:
            if ( v513 < 0 )
            {
LABEL_970:
              v754 = k;
              if ( k )
              {
                v755 = GetProcessHeap();
                HeapFree(v755, 0, v754);
                v7 = 0LL;
              }
              v756 = v858;
              if ( v858 )
              {
                v757 = (void *)*((_QWORD *)v858 + 1);
                if ( v757 )
                {
                  v758 = GetProcessHeap();
                  HeapFree(v758, 0, v757);
                  v756[1] = 0LL;
                }
                v759 = (void *)v756[3];
                if ( v759 )
                {
                  v760 = GetProcessHeap();
                  HeapFree(v760, 0, v759);
                  v756[3] = 0LL;
                }
                v761 = (void *)v756[5];
                if ( v761 )
                {
                  v762 = GetProcessHeap();
                  HeapFree(v762, 0, v761);
                  v756[5] = 0LL;
                }
                v763 = GetProcessHeap();
                HeapFree(v763, 0, v756);
                v7 = 0LL;
                v858 = 0LL;
              }
              v764 = (void *)psz;
              if ( psz )
              {
                v765 = GetProcessHeap();
                HeapFree(v765, 0, v764);
                v7 = 0LL;
              }
              v766 = v824;
              if ( v824 )
              {
                v767 = GetProcessHeap();
                HeapFree(v767, 0, v766);
                v7 = 0LL;
              }
              if ( v502 )
              {
                v768 = (void *)v502[1];
                if ( v768 )
                {
                  v769 = GetProcessHeap();
                  HeapFree(v769, 0, v768);
                  v502[1] = 0LL;
                }
                v770 = (void *)v502[3];
                if ( v770 )
                {
                  v771 = GetProcessHeap();
                  HeapFree(v771, 0, v770);
                  v502[3] = 0LL;
                }
                v772 = (void *)v502[5];
                if ( v772 )
                {
                  v773 = GetProcessHeap();
                  HeapFree(v773, 0, v772);
                  v502[5] = 0LL;
                }
                v774 = GetProcessHeap();
                HeapFree(v774, 0, v502);
                v7 = 0LL;
              }
              v775 = v834;
              if ( v834 )
              {
                v776 = GetProcessHeap();
                HeapFree(v776, 0, v775);
                v7 = 0LL;
              }
              if ( v513 < 0 || !(_DWORD)v855 || (v777 = (unsigned int *)v856) == 0LL )
              {
LABEL_1013:
                v74 = v789;
                goto LABEL_645;
              }
              psz = (unsigned __int64)v856;
              if ( (int)RtlULongLongAdd((unsigned __int64)v856, 4uLL, &psz) >= 0 )
              {
                v780 = (int *)psz;
                v898 = v779;
                if ( !v779 )
                  v780 = 0LL;
                v934 = v780;
                if ( v779 == 4 )
                {
                  v842 = *v780;
                  v7 = 0LL;
                  if ( v842 >= 0 && v778 > 1 )
                  {
                    for ( k = v777;
                          (int)RtlULongLongAdd((unsigned __int64)v777, 4uLL, (unsigned __int64 *)&k) >= 0
                       && (int)RtlULongLongAdd((unsigned __int64)k, *v777, (unsigned __int64 *)&k) >= 0;
                          v777 = (unsigned int *)k )
                    {
                      if ( v781 != -1 )
                      {
                        if ( (int)RtlULongLongAdd((unsigned __int64)k, 4uLL, (unsigned __int64 *)&k) >= 0 )
                        {
                          v783 = k;
                          v895 = v782;
                          if ( !v782 )
                            v783 = v7;
                          v935 = v783;
                          if ( v782 == 8 )
                            v936 = *v783;
                        }
                        goto LABEL_1013;
                      }
                    }
                  }
                  goto LABEL_1013;
                }
              }
              v74 = v789;
LABEL_1015:
              v7 = 0LL;
              goto LABEL_645;
            }
            if ( v630 > 0x400000 )
            {
              v513 = -2147418113;
              goto LABEL_970;
            }
            v809 = v630;
            goto LABEL_784;
          }
        }
        else
        {
LABEL_782:
          v513 = -1073741811;
        }
LABEL_783:
        v7 = 0LL;
LABEL_784:
        if ( v513 < 0 )
          goto LABEL_970;
        v611 = v809;
        v612 = GetProcessHeap();
        v613 = (unsigned int *)HeapAlloc(v612, 8u, v611);
        v7 = 0LL;
        if ( v613 )
        {
          v614 = v613;
          v824 = v613;
          v513 = 0x10000000;
        }
        else
        {
          v614 = (unsigned int *)v824;
          v513 = -805306345;
        }
        if ( v513 < 0 )
          goto LABEL_970;
        if ( !psz || !v614 )
        {
          v513 = -2147024809;
          goto LABEL_970;
        }
        v926[0] = psz;
        v927 = puResult[0];
        v928 = v809;
        v926[1] = v614;
        v929 = 0;
        if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
          && (v633 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
        {
          v634 = ((__int64 (__fastcall *)(__int64, _QWORD *))v633)(134LL, v926);
          v632 = v809;
          v513 = v634 | 0x10000000;
          if ( v634 >= 0 )
            v632 = v928;
          v809 = v632;
        }
        else
        {
          v631 = GetLastError();
          v513 = v631;
          if ( v631 > 0 )
            v513 = (unsigned __int16)v631 | 0x80070000;
          if ( v513 >= 0 )
            v513 = -2147467259;
          v632 = v809;
        }
        v7 = 0LL;
        if ( v513 == -805306333 )
        {
          v513 = -2147024774;
          goto LABEL_970;
        }
        if ( v513 < 0 )
          goto LABEL_970;
        v794 = 0LL;
        uAugend = 0;
        v937 = v614;
        if ( v632 < 4 )
        {
          v635 = -1073741762;
          goto LABEL_894;
        }
        v791[0] = *v614;
        v635 = RtlULongLongAdd((unsigned __int64)v614, 4uLL, (unsigned __int64 *)&v937);
        if ( v635 < 0 )
          goto LABEL_893;
        v635 = RtlUIntAdd(0, 4u, &uAugend);
        if ( v635 < 0 )
          goto LABEL_893;
        if ( v636 - uAugend < (unsigned int)v637 )
          goto LABEL_843;
        v812 = (SIZE_T)v937;
        dwBytes = v637;
        v635 = RtlULongLongAdd((unsigned __int64)v937, v637, (unsigned __int64 *)&v937);
        if ( v635 < 0 )
          goto LABEL_893;
        v635 = RtlUIntAdd(uAugend, v638, &uAugend);
        if ( v635 < 0 )
          goto LABEL_893;
        if ( v639 - uAugend < 4 )
          goto LABEL_843;
        v640 = *(unsigned int *)v937;
        v635 = RtlULongLongAdd((unsigned __int64)v937, 4uLL, (unsigned __int64 *)&v937);
        if ( v635 < 0 )
          goto LABEL_893;
        v635 = RtlUIntAdd(uAugend, 4u, &uAugend);
        if ( v635 < 0 )
          goto LABEL_893;
        if ( v641 - uAugend < (unsigned int)v640 )
          goto LABEL_843;
        v818 = v937;
        v635 = RtlULongLongAdd((unsigned __int64)v937, (unsigned int)v640, (unsigned __int64 *)&v937);
        if ( v635 < 0 )
          goto LABEL_893;
        v635 = RtlUIntAdd(uAugend, v640, &uAugend);
        if ( v635 < 0 )
          goto LABEL_893;
        if ( v642 - uAugend < 4 )
          goto LABEL_843;
        v643 = *(unsigned int *)v937;
        v635 = RtlULongLongAdd((unsigned __int64)v937, 4uLL, (unsigned __int64 *)&v937);
        if ( v635 < 0 )
          goto LABEL_893;
        v635 = RtlUIntAdd(uAugend, 4u, &uAugend);
        if ( v635 < 0 )
          goto LABEL_893;
        if ( v644 - uAugend < (unsigned int)v643 )
          goto LABEL_843;
        v635 = RtlUIntAdd(uAugend, v643, &uAugend);
        if ( v635 < 0 )
          goto LABEL_893;
        if ( v645 != uAugend || (unsigned int)(v643 + v640 + v646) + 12LL != v645 )
        {
LABEL_843:
          v635 = -1073741762;
          goto LABEL_893;
        }
        v647 = GetProcessHeap();
        v648 = HeapAlloc(v647, 8u, 0x30uLL);
        v7 = 0LL;
        v649 = v648;
        if ( !v648 )
        {
          v635 = -1073741801;
LABEL_883:
          v502 = v794;
          v667 = 0LL;
          if ( v635 < 0 )
          {
            v667 = v794;
            v502 = 0LL;
          }
          v815.m_p = (unsigned __int8 *)v502;
          if ( !v667 )
          {
LABEL_894:
            v513 = v635 | 0x10000000;
            if ( v513 < 0 )
              goto LABEL_970;
            v888 = 0LL;
            v675 = 0LL;
            v844 = 0LL;
            if ( !v502 || (v676 = (unsigned __int8 *)v502[1], (v823 = v676) == 0LL) || !*(_DWORD *)v502 )
            {
              v513 = -805306355;
              goto LABEL_970;
            }
            v677 = *(unsigned int *)v502;
            puResult[0] = 0;
            if ( v677 )
            {
              v678 = v677 - 8;
              dwBytes = v678;
              v679 = DirectUI::HAlloc(v678);
              v7 = 0LL;
              v818 = v679;
              v680 = (unsigned __int8 *)v679;
              if ( v679 )
              {
                v681 = 0;
                v937 = (void *)0x7F1137FAB69605ELL;
                LOBYTE(v790) = 0;
                v682 = v676;
                v683 = v679;
                v684 = v678 & 7;
                if ( (v678 & 7) != 0 )
                {
                  v796 = -1;
                  v685 = 0;
                  v801 = 0;
                  v686 = 0;
                  v811 = 0;
                  v687 = 0;
                  v688 = 56;
                  do
                  {
                    v689 = *v682++;
                    if ( v687 >= 4 )
                      v685 |= v689 << v688;
                    else
                      v686 |= v689 << (v688 - 32);
                    ++v687;
                    v688 -= 8;
                  }
                  while ( v687 < (int)v684 );
                  v811 = v685;
                  v690 = v685 ^ 0x699A899C;
                  v691 = v686 ^ 0x92F65A5;
                  v796 = v690;
                  v801 = v686 ^ 0x92F65A5;
                  v692 = 0;
                  if ( (v678 & 7) != 0 )
                  {
                    do
                    {
                      v812 = (SIZE_T)(v683 + 1);
                      if ( v692 >= 4 )
                      {
                        v690 = __ROL4__(v690, 8);
                        v693 = v690;
                      }
                      else
                      {
                        v691 = __ROL4__(v691, 8);
                        v693 = v691;
                      }
                      *v683 = v693;
                      ++v692;
                      v683 = (_BYTE *)v812;
                    }
                    while ( v692 < (int)v684 );
                    v691 = v801;
                    v690 = v796;
                  }
                  if ( v684 <= 4 )
                  {
                    v694 = 0;
                    v796 = 0;
                    if ( v684 < 4 )
                    {
                      v691 = v691 >> (8 * (4 - v684)) << (8 * (4 - v684));
                      v801 = v691;
                    }
                  }
                  else
                  {
                    v694 = v690 >> (8 * (8 - v684)) << (8 * (8 - v684));
                    v796 = v694;
                  }
                }
                else
                {
                  v686 = 0;
                  v796 = 0;
                  v694 = 0;
                  v801 = 0;
                  v691 = 0;
                }
                v812 = v678 >> 3;
                if ( v678 >> 3 )
                {
                  v695 = HIDWORD(v937);
                  v696 = v683 + 7;
                  v697 = v812;
                  v698 = v682 + 2;
                  v791[0] = WORD2(v937);
                  v699 = HIDWORD(v937) ^ 0xAB69605E;
                  uAddend[0] = WORD1(v937);
                  uAugend = 24670;
                  do
                  {
                    v700 = *(v698 - 1) | (*(v698 - 2) << 8);
                    v701 = v698[2] << 8;
                    v702 = *v698;
                    v698 += 8;
                    v703 = *(v698 - 7) | ((v702 | (v700 << 8)) << 8);
                    v704 = v703 ^ v691;
                    v705 = *(v698 - 3) | ((*(v698 - 4) | ((*(v698 - 5) | v701) << 8)) << 8);
                    v706 = v704 ^ v705 ^ v694 ^ v699;
                    v707 = (__ROL4__(v706, 10) + v791[0] * __ROL4__(v706 + 1419157410, 5)) ^ v704;
                    v708 = (WORD1(v937) * __ROR4__(v695 + v707, 9) - __ROL4__(v707, 2)) ^ v706;
                    v709 = (uAugend * (v708 - v791[0]) - (v708 >> 13)) ^ v707;
                    v710 = (HIWORD(v937) * __ROL4__(v709 ^ WORD1(v937), 6) - __ROL4__(v709, 2)) ^ v708;
                    v711 = (v695 - (v710 ^ 0xAB69605E)) ^ v709;
                    v712 = (uAddend[0] * (v711 ^ v791[0])) ^ __ROR4__(v711, 6) ^ v710;
                    v713 = (__ROL4__(v712, 2) + uAugend * __ROR4__(v695 + v712, 15)) ^ v711;
                    v714 = (HIWORD(v937) * __ROR4__(v713 + 1419157410, 14) - __ROL4__(v713, 8)) ^ v712;
                    v715 = __ROR4__(v714, 10) ^ (v791[0] * __ROR4__(v714 ^ 0xAB69605E, 12)) ^ v713;
                    v716 = (v715 >> 10) ^ (WORD1(v937) * (HIWORD(v937) ^ v715)) ^ v714;
                    v717 = (HIWORD(v937) * (uAugend + __ROR4__(~v716, 5))) ^ v715;
                    v718 = (v717 - HIWORD(v937)) ^ 0xAB69605E ^ v716;
                    v719 = ((v718 >> 2) + v791[0] * __ROL4__(v718 ^ HIWORD(v937), 2)) ^ v717;
                    v720 = (__ROL4__(v719, 7) + WORD1(v937) * __ROR4__(v719 - v695, 6)) ^ v718;
                    v721 = (uAugend * (v720 ^ v791[0]) + __ROR4__(v720, 9)) ^ v719;
                    v722 = (__ROL4__(v721, 7) + HIWORD(v937) * __ROL4__(v721 ^ WORD1(v937), 5)) ^ v720;
                    v723 = v722 ^ v699 ^ v721;
                    v724 = (v791[0] * (__ROR4__(v723, 3) - WORD1(v937))) ^ v722;
                    v725 = (uAugend * __ROR4__(v724 - v695, 1) - __ROR4__(v724, 6)) ^ v723;
                    v726 = (__ROL4__(v725, 14) + HIWORD(v937) * __ROL4__(v725 - 1419157410, 3)) ^ v724;
                    v727 = (v791[0] * __ROL4__(v726 - 1419157410, 15) - __ROR4__(v726, 14)) ^ v725;
                    v728 = (v727 >> 3) ^ (WORD1(v937) * (v727 ^ uAugend)) ^ v726;
                    v796 = v811 ^ v728;
                    v811 = v705;
                    v729 = v686 ^ __ROL4__(v728, 2) ^ (uAugend * __ROL4__(v728 ^ v695, 4));
                    v686 = v703;
                    v801 = v729 ^ v727;
                    *(v696 - 4) = v729 ^ v727;
                    v801 = __ROR4__(v801, 8);
                    *v696 = v796;
                    v696 += 8;
                    v796 = __ROR4__(v796, 8);
                    *(v696 - 13) = v801;
                    v801 = __ROR4__(v801, 8);
                    *(v696 - 9) = v796;
                    v796 = __ROR4__(v796, 8);
                    *(v696 - 14) = v801;
                    v801 = __ROR4__(v801, 8);
                    *(v696 - 10) = v796;
                    v796 = __ROR4__(v796, 8);
                    *(v696 - 15) = v801;
                    *(v696 - 11) = v796;
                    v691 = __ROR4__(v801, 8);
                    v694 = __ROR4__(v796, 8);
                    v801 = v691;
                    v796 = v694;
                    --v697;
                  }
                  while ( v697 );
                  v681 = v790;
                  v2 = v785;
                  v502 = v815.m_p;
                  v678 = dwBytes;
                  v680 = (unsigned __int8 *)v818;
                }
                v7 = 0LL;
                for ( m = 0LL; m < v678; ++m )
                  v681 ^= v680[m];
                if ( v681 == *(_QWORD *)((char *)v823 + v678) )
                {
                  v731 = puResult[0];
                  v675 = v680;
                  v844 = (unsigned __int64)v680;
                  v680 = 0LL;
                  v888 = v678;
                }
                else
                {
                  v675 = (unsigned __int8 *)v844;
                  v731 = -1073425151;
                }
                if ( v680 )
                {
                  DirectUI::HFree(v680);
                  v675 = (unsigned __int8 *)v844;
                  v7 = 0LL;
                }
                if ( v731 >= 0 )
                {
                  v732 = v888;
                  v733 = v675;
                  v834 = v675;
                  v513 = 0x10000000;
                  v675 = 0LL;
                  v839 = v888;
                  v844 = 0LL;
                  goto LABEL_933;
                }
              }
              else
              {
                v675 = (unsigned __int8 *)v844;
              }
            }
            v732 = v839;
            v513 = -805306367;
            v733 = (unsigned __int8 *)v834;
LABEL_933:
            if ( v675 )
            {
              v734 = GetProcessHeap();
              HeapFree(v734, 0, v675);
              v732 = v839;
              v7 = 0LL;
              v844 = 0LL;
            }
            if ( v513 < 0 )
              goto LABEL_970;
            uAugend = 0;
            v815.m_p = v733;
            if ( v732 >= 4 )
            {
              uAddend[0] = *(_DWORD *)v733;
              v735 = RtlULongLongAdd((unsigned __int64)v733, 4uLL, (unsigned __int64 *)&v815);
              if ( v735 < 0 )
                goto LABEL_969;
              v735 = RtlUIntAdd(0, v736, &uAugend);
              if ( v735 < 0 )
                goto LABEL_969;
              if ( v737 - uAugend >= v738 )
              {
                v739 = *(unsigned int *)v815.m_p;
                v735 = RtlULongLongAdd((unsigned __int64)v815.m_p, v738, (unsigned __int64 *)&v815);
                if ( v735 < 0 )
                  goto LABEL_969;
                v735 = RtlUIntAdd(uAugend, v740, &uAugend);
                if ( v735 < 0 )
                  goto LABEL_969;
                if ( v741 - uAugend >= (unsigned int)v739 )
                {
                  v735 = RtlUIntAdd(uAugend, v739, &uAugend);
                  if ( v735 < 0 )
                    goto LABEL_969;
                  v744 = v815.m_p;
                  if ( &v733[v742] >= &v815.m_p[v739]
                    && (unsigned __int64)&v733[v742 - (unsigned __int64)v815.m_p - v739] < 8 )
                  {
                    v811 = (int)v743;
                    v745 = v743;
                    v735 = (int)v743;
                    if ( !v815.m_p )
                      goto LABEL_958;
                    v735 = RtlULongLongAdd((unsigned __int64)v815.m_p, (unsigned int)v739, &v812);
                    if ( v735 < 0 )
                      goto LABEL_966;
                    v747 = v812;
                    if ( (unsigned __int64)v744 < v812 )
                    {
                      do
                      {
                        v735 = RtlULongLongAdd(v746, 4uLL, &v812);
                        if ( v735 < 0 )
                          goto LABEL_969;
                        if ( v812 > v749 )
                          goto LABEL_961;
                        v750 = RtlUIntAdd(4u, *v748, v791);
                        v735 = v750;
                        if ( v750 >= 0 )
                          v752 = v791[0];
                        v860 = v752;
                        if ( v750 < 0 )
                          goto LABEL_969;
                        v735 = RtlULongLongAdd(v751, v752, &dwBytes);
                        if ( v735 < 0 )
                          goto LABEL_969;
                        v746 = dwBytes;
                        if ( dwBytes > v747 )
                          goto LABEL_961;
                        ++v811;
                      }
                      while ( dwBytes < v747 );
                    }
                    if ( v746 == v747 )
                    {
LABEL_958:
                      if ( (_DWORD)v739 )
                      {
                        v753 = GetProcessHeap();
                        v745 = HeapAlloc(v753, 8u, v739);
                        if ( !v745 )
                        {
                          v735 = -1073741801;
                          goto LABEL_966;
                        }
                        v735 = 0;
                      }
                      if ( v744 )
                        memcpy_0(v745, v744, v739);
                      v855 = __PAIR64__(v739, v811);
                      v856 = v745;
LABEL_966:
                      if ( v735 < 0 || uAddend[0] == (_DWORD)v855 )
                        goto LABEL_969;
                      goto LABEL_968;
                    }
LABEL_961:
                    v735 = -1073741811;
LABEL_969:
                    v513 = v735 | 0x10000000;
                    v7 = 0LL;
                    goto LABEL_970;
                  }
                }
              }
            }
LABEL_968:
            v735 = -1073741762;
            goto LABEL_969;
          }
          v668 = (void *)v667[1];
          if ( v668 )
          {
            v669 = GetProcessHeap();
            HeapFree(v669, 0, v668);
            v667[1] = 0LL;
          }
          v670 = (void *)v667[3];
          if ( v670 )
          {
            v671 = GetProcessHeap();
            HeapFree(v671, 0, v670);
            v667[3] = 0LL;
          }
          v672 = (void *)v667[5];
          if ( v672 )
          {
            v673 = GetProcessHeap();
            HeapFree(v673, 0, v672);
            v667[5] = 0LL;
          }
          v674 = GetProcessHeap();
          HeapFree(v674, 0, v667);
          v815.m_p = (unsigned __int8 *)v502;
LABEL_893:
          v7 = 0LL;
          goto LABEL_894;
        }
        v650 = (const void *)v812;
        if ( v812 )
        {
          *(_DWORD *)v648 = v791[0];
          v651 = GetProcessHeap();
          v652 = dwBytes;
          v653 = HeapAlloc(v651, 8u, dwBytes);
          v7 = 0LL;
          if ( !v653 )
          {
LABEL_863:
            v635 = -1073741801;
            goto LABEL_875;
          }
          v649[1] = v653;
          memcpy_0(v653, v650, v652);
          v7 = 0LL;
        }
        else
        {
          *(_DWORD *)v648 = 0;
          v648[1] = 0LL;
        }
        v654 = v818;
        if ( v818 )
        {
          *((_DWORD *)v649 + 4) = v640;
          v655 = GetProcessHeap();
          v656 = HeapAlloc(v655, 8u, v640);
          v7 = 0LL;
          if ( !v656 )
            goto LABEL_863;
          v649[3] = v656;
          memcpy_0(v656, v654, v640);
          v7 = 0LL;
        }
        else
        {
          *((_DWORD *)v649 + 4) = 0;
          v649[3] = 0LL;
        }
        v657 = v937;
        if ( v937 )
        {
          *((_DWORD *)v649 + 8) = v643;
          v658 = GetProcessHeap();
          v659 = HeapAlloc(v658, 8u, v643);
          v7 = 0LL;
          if ( !v659 )
            goto LABEL_863;
          v649[5] = v659;
          memcpy_0(v659, v657, v643);
          v7 = 0LL;
        }
        else
        {
          *((_DWORD *)v649 + 8) = 0;
          v649[5] = 0LL;
        }
        v794 = v649;
        v635 = 0;
        v649 = 0LL;
LABEL_875:
        if ( v649 )
        {
          v660 = (void *)v649[1];
          if ( v660 )
          {
            v661 = GetProcessHeap();
            HeapFree(v661, 0, v660);
            v649[1] = 0LL;
          }
          v662 = (void *)v649[3];
          if ( v662 )
          {
            v663 = GetProcessHeap();
            HeapFree(v663, 0, v662);
            v649[3] = 0LL;
          }
          v664 = (void *)v649[5];
          if ( v664 )
          {
            v665 = GetProcessHeap();
            HeapFree(v665, 0, v664);
            v649[5] = 0LL;
          }
          v666 = GetProcessHeap();
          HeapFree(v666, 0, v649);
          v7 = 0LL;
        }
        goto LABEL_883;
      }
LABEL_1017:
      v74 = v78;
      goto LABEL_1015;
    }
    if ( v807 == v7 )
    {
      if ( RtlUIntAdd(v96, v82, uAddend) < 0 )
        goto LABEL_644;
      v879 = uAddend[0];
      if ( RtlUIntAdd(HIDWORD(v806), uAddend[0], (unsigned int *)&v806 + 1) < 0 )
        goto LABEL_644;
      v98 = v806 + 1;
      LODWORD(v806) = v806 + 1;
      goto LABEL_672;
    }
    v482 = (unsigned int *)v807;
    psz = (unsigned __int64)v807;
    if ( v98 )
    {
      while ( RtlUIntAdd(4u, *v482, uAddend) >= 0 )
      {
        v879 = uAddend[0];
        v484 = RtlULongLongAdd(v483, uAddend[0], &psz);
        v7 = 0LL;
        if ( v484 < 0 )
          goto LABEL_644;
        v482 = (unsigned int *)psz;
        if ( v486 + 1 >= v485 )
          goto LABEL_666;
      }
      goto LABEL_643;
    }
LABEL_666:
    v487 = RtlULongLongAdd((unsigned __int64)v482, 4uLL, &pullResult);
    if ( v487 >= 0 )
    {
      if ( (char *)v488 + v82 + 4 > (char *)v807 + HIDWORD(v806) )
        goto LABEL_1017;
      v489 = (const void *)dwBytes;
      v490 = (void *)pullResult;
      *v488 = v82;
      memcpy_0(v490, v489, v82);
      v98 = v806 + 1;
      LODWORD(v806) = v806 + 1;
      v7 = 0LL;
      goto LABEL_670;
    }
LABEL_643:
    v7 = 0LL;
    goto LABEL_644;
  }
  if ( RtlUIntAdd(v96, v79, uAddend) >= 0 )
  {
    v878 = uAddend[0];
    if ( RtlUIntAdd(HIDWORD(v806), uAddend[0], (unsigned int *)&v806 + 1) >= 0 )
    {
      v98 = v806 + 1;
      LODWORD(v806) = v806 + 1;
      goto LABEL_657;
    }
  }
LABEL_644:
  v74 = v78;
LABEL_645:
  v75 = v938;
LABEL_646:
  v806 = 0LL;
  v474 = v807;
  if ( v807 )
  {
    v475 = GetProcessHeap();
    HeapFree(v475, 0, v474);
    v7 = 0LL;
    v807 = 0LL;
  }
  v855 = 0LL;
  v476 = v856;
  if ( v856 )
  {
    v477 = GetProcessHeap();
    HeapFree(v477, 0, v476);
    v7 = 0LL;
    v856 = 0LL;
  }
  if ( v74 )
  {
    v478 = GetProcessHeap();
    HeapFree(v478, 0, v74);
    v7 = 0LL;
  }
  if ( v75 )
  {
    v479 = GetProcessHeap();
    HeapFree(v479, 0, v75);
    v7 = 0LL;
  }
LABEL_654:
  v480 = v846;
  v894 = disabled;
  v874.m_p = (unsigned __int8 *)m_p;
  v815.m_p = v7;
LABEL_1019:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v815);
  if ( v2 >= 0 && v480 == 4 )
    v847 = *(_DWORD *)v874.m_p;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v874);
  return v847 != 0;
}
