/*
 * XREFs of ?s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z @ 0x18006F608
 * Callers:
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z @ 0x18006BD0C (-s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     RtlULongLongAdd @ 0x18006F410 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x18006F430 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x18006F5B0 (StringCchLengthW.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800B6004 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800C1298 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801228F6 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z @ 0x1804879D8 (-s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z.c)
 */

void __fastcall CDesktopWatermark::s_GetEvaluationString(unsigned __int16 *a1)
{
  LPWSTR v1; // r13
  HLOCAL v2; // rax
  size_t v3; // r11
  void *v4; // rsi
  char v5; // r12
  void *v6; // r13
  HANDLE ProcessHeap; // rax
  void *v8; // rax
  SIZE_T v9; // r14
  size_t v10; // r13
  HANDLE v11; // rax
  void *v12; // rax
  void *v13; // r14
  int v14; // eax
  int v15; // r10d
  int v16; // r15d
  int v17; // eax
  int v18; // eax
  int v19; // r10d
  int v20; // eax
  int v21; // r9d
  int v22; // eax
  int v23; // r10d
  int v24; // eax
  int v25; // eax
  int v26; // r10d
  int v27; // eax
  size_t v28; // rdx
  int v29; // r9d
  int v30; // eax
  int v31; // r10d
  int v32; // eax
  int v33; // eax
  int v34; // r10d
  int v35; // eax
  int v36; // r9d
  int v37; // eax
  int v38; // r10d
  int v39; // eax
  int v40; // r9d
  unsigned int v41; // r14d
  HANDLE v42; // rax
  void *v43; // rax
  _DWORD *v44; // r9
  _DWORD *v45; // rcx
  int v46; // eax
  int *v47; // r9
  int v48; // eax
  unsigned __int64 v49; // r9
  unsigned int v50; // r10d
  int v51; // r11d
  int v52; // eax
  _DWORD *v53; // r9
  void *v54; // rdx
  void *v55; // rcx
  int *v56; // r9
  int v57; // eax
  unsigned __int64 v58; // r9
  unsigned int v59; // r10d
  int v60; // r11d
  int v61; // eax
  unsigned int *v62; // r9
  unsigned int v63; // r10d
  void *v64; // rdx
  void *v65; // rcx
  int *v66; // r9
  int v67; // eax
  size_t v68; // rdx
  unsigned __int64 v69; // r9
  unsigned int v70; // r10d
  int v71; // r11d
  int v72; // eax
  _DWORD *v73; // r9
  _QWORD *v74; // rax
  int v75; // r14d
  int *v76; // r9
  int v77; // eax
  unsigned __int64 v78; // r9
  unsigned int v79; // r10d
  _DWORD *v80; // r9
  __int64 v81; // r11
  void *v82; // rcx
  int *v83; // r9
  int v84; // eax
  unsigned __int64 v85; // r9
  unsigned int v86; // r10d
  int v87; // r11d
  unsigned int v88; // r14d
  int v89; // eax
  _DWORD *v90; // r9
  _DWORD *v91; // rcx
  int *v92; // r9
  int v93; // eax
  unsigned int v94; // ecx
  unsigned __int64 v95; // r9
  unsigned int v96; // r10d
  int v97; // r11d
  int v98; // eax
  _DWORD *v99; // r9
  _DWORD *v100; // rcx
  int v101; // eax
  unsigned int v102; // ecx
  unsigned int v103; // r10d
  int v104; // eax
  unsigned int v105; // r10d
  int v106; // r9d
  int v107; // eax
  int v108; // r9d
  int v109; // eax
  int v110; // r9d
  int v111; // eax
  int v112; // r9d
  int v113; // eax
  int v114; // r9d
  unsigned int v115; // eax
  size_t v116; // r14
  unsigned __int64 v117; // rdx
  unsigned int v118; // r9d
  int v119; // r15d
  unsigned int v120; // eax
  unsigned int v121; // r14d
  HANDLE v122; // rax
  char *v123; // rax
  char *v124; // r14
  unsigned int v125; // r9d
  SIZE_T v126; // rcx
  _QWORD *v127; // r13
  unsigned __int64 v128; // r15
  _BYTE *v129; // rax
  unsigned __int8 v130; // dl
  unsigned __int64 v131; // rcx
  _BYTE *v132; // r10
  unsigned __int8 *v133; // r8
  unsigned int v134; // r14d
  int v135; // r11d
  unsigned int v136; // eax
  unsigned __int8 *v137; // rcx
  size_t v138; // rdi
  int v139; // esi
  int v140; // r13d
  int v141; // edx
  int v142; // r15d
  int v143; // r10d
  int v144; // r9d
  int v145; // r11d
  unsigned int v146; // r8d
  int v147; // r11d
  int v148; // r8d
  int v149; // r11d
  unsigned int v150; // r8d
  int v151; // r11d
  int v152; // r8d
  int v153; // r11d
  unsigned int v154; // r8d
  unsigned int v155; // r11d
  int v156; // r8d
  unsigned int v157; // r11d
  unsigned int v158; // r8d
  int v159; // r11d
  int v160; // r8d
  int v161; // r11d
  unsigned int v162; // r8d
  int v163; // r11d
  int v164; // r8d
  int v165; // r11d
  unsigned int v166; // r8d
  unsigned int v167; // r11d
  int v168; // r8d
  _BYTE *v169; // rcx
  void *v170; // rcx
  unsigned int v171; // r15d
  HANDLE v172; // rax
  _DWORD *v173; // rax
  _DWORD *v174; // r14
  HANDLE v175; // rax
  void *v176; // rax
  HANDLE v177; // rax
  _OWORD *v178; // rax
  HANDLE v179; // rax
  _QWORD *v180; // rax
  int v181; // r15d
  void *v182; // r14
  HANDLE v183; // rax
  const void **v184; // r13
  int v185; // r9d
  int v186; // r15d
  int v187; // r9d
  unsigned int v188; // eax
  unsigned int v189; // r14d
  HANDLE v190; // rax
  _DWORD *v191; // rax
  void *v192; // r14
  int v193; // eax
  void *v194; // rcx
  int v195; // eax
  void *v196; // rcx
  int v197; // eax
  int v198; // r14d
  int v199; // eax
  int v200; // ecx
  void *v201; // r10
  unsigned int v202; // eax
  int v203; // eax
  unsigned int v204; // r9d
  unsigned int *v205; // rcx
  unsigned int v206; // r13d
  int v207; // r10d
  int v208; // r10d
  SIZE_T v209; // rax
  unsigned int *v210; // rcx
  unsigned int v211; // r13d
  int v212; // r9d
  int v213; // r10d
  int v214; // r10d
  SIZE_T v215; // rax
  int v216; // r10d
  int v217; // r11d
  int v218; // eax
  int v219; // r10d
  unsigned int v220; // eax
  unsigned int v221; // r14d
  HANDLE v222; // rax
  unsigned int *v223; // rax
  unsigned int *v224; // r14
  FARPROC ProcAddress; // rax
  int v226; // eax
  unsigned __int64 v227; // rdx
  __int64 v228; // r11
  size_t v229; // r8
  unsigned __int64 v230; // r13
  signed int v231; // r15d
  unsigned __int64 v232; // r9
  unsigned int v233; // ecx
  __int64 v234; // r14
  unsigned int v235; // eax
  unsigned int v236; // r9d
  unsigned __int64 v237; // r10
  unsigned int v238; // eax
  unsigned int v239; // r8d
  unsigned int v240; // r9d
  __int64 v241; // rcx
  unsigned int v242; // eax
  unsigned int v243; // ecx
  unsigned int v244; // eax
  int v245; // r8d
  HANDLE v246; // rax
  _QWORD *v247; // rax
  _QWORD *v248; // r14
  unsigned int v249; // eax
  unsigned int v250; // r15d
  HANDLE v251; // rax
  void *v252; // rax
  const void *v253; // r15
  unsigned int v254; // eax
  unsigned int v255; // r13d
  HANDLE v256; // rax
  void *v257; // rax
  void *v258; // r15
  unsigned int v259; // eax
  unsigned int v260; // r13d
  HANDLE v261; // rax
  void *v262; // rax
  void **v263; // r13
  size_t *v264; // r14
  DirectUI *v265; // r14
  __int64 v266; // r15
  unsigned __int64 v267; // r15
  void *v268; // rax
  void *v269; // rdx
  DirectUI *v270; // r13
  unsigned __int8 *v271; // rax
  _BYTE *v272; // r9
  int v273; // r14d
  int v274; // r8d
  int v275; // r13d
  size_t v276; // rbx
  int v277; // esi
  int v278; // r15d
  unsigned __int8 *v279; // rcx
  unsigned int v280; // r10d
  int v281; // r11d
  int v282; // r9d
  int v283; // eax
  int v284; // r9d
  unsigned int v285; // r8d
  unsigned int v286; // r11d
  unsigned int v287; // r8d
  unsigned int v288; // r11d
  int v289; // r8d
  unsigned int v290; // r11d
  unsigned int v291; // r8d
  unsigned int v292; // r11d
  int v293; // r8d
  unsigned int v294; // r11d
  int v295; // r8d
  unsigned int v296; // r11d
  unsigned int v297; // r8d
  unsigned int v298; // r11d
  int v299; // r8d
  unsigned int v300; // r11d
  int v301; // r8d
  unsigned int v302; // r11d
  unsigned int v303; // r8d
  unsigned int v304; // r11d
  int v305; // r8d
  unsigned int v306; // r11d
  unsigned int v307; // r8d
  unsigned int v308; // ecx
  int v309; // r11d
  _BYTE *v310; // rcx
  unsigned __int64 i; // rax
  int v312; // r15d
  unsigned int v313; // r9d
  unsigned int *v314; // r13
  int v315; // r15d
  int v316; // r9d
  int v317; // r9d
  unsigned int v318; // r10d
  unsigned int v319; // r9d
  __int64 v320; // r10
  const void *v321; // r14
  SIZE_T v322; // r13
  void *v323; // rax
  void *v324; // r9
  size_t v325; // r11
  int *v326; // r9
  size_t v327; // r11
  int v328; // eax
  unsigned __int64 v329; // r9
  unsigned int v330; // r10d
  HANDLE v331; // rax
  void *v332; // r13
  HANDLE v333; // rax
  _QWORD *v334; // r13
  void *v335; // r14
  HANDLE v336; // rax
  void *v337; // r14
  HANDLE v338; // rax
  void *v339; // r14
  HANDLE v340; // rax
  HANDLE v341; // rax
  void *v342; // r14
  HANDLE v343; // rax
  void *v344; // r14
  HANDLE v345; // rax
  _QWORD *v346; // r14
  void *v347; // r13
  HANDLE v348; // rax
  void *v349; // r13
  HANDLE v350; // rax
  void *v351; // r13
  HANDLE v352; // rax
  HANDLE v353; // rax
  void *v354; // r14
  HANDLE v355; // rax
  int v356; // r9d
  int *v357; // rax
  unsigned __int64 v358; // rcx
  unsigned int v359; // r10d
  int v360; // r9d
  int v361; // r9d
  _QWORD *v362; // rax
  unsigned __int64 v363; // rcx
  unsigned int v364; // r10d
  int v365; // r9d
  int v366; // r9d
  _DWORD *v367; // rax
  unsigned __int64 v368; // rcx
  unsigned int v369; // r10d
  int v370; // r9d
  int v371; // r10d
  SIZE_T v372; // r11
  unsigned int *v373; // rcx
  unsigned int v374; // r14d
  int v375; // r9d
  int v376; // r9d
  unsigned int *v377; // rax
  unsigned int v378; // r14d
  unsigned int *v379; // rcx
  unsigned int v380; // r13d
  unsigned int v381; // r10d
  const void *v382; // r11
  int v383; // r9d
  int v384; // r9d
  _DWORD *v385; // rax
  int v386; // ecx
  void *v387; // r14
  HANDLE v388; // rax
  void *v389; // r14
  HANDLE v390; // rax
  HANDLE v391; // rax
  void *v392; // r14
  HANDLE v393; // rax
  unsigned int *v394; // rcx
  int v395; // ebx
  int v396; // r14d
  unsigned int v397; // eax
  bool v398; // bl
  unsigned __int8 v399; // di
  unsigned int v400; // esi
  int v401; // eax
  int v402; // edx
  int v403; // eax
  int v404; // edx
  int v405; // eax
  int v406; // eax
  int v407; // edx
  int v408; // eax
  int v409; // edx
  int v410; // eax
  int v411; // edx
  HANDLE v412; // rax
  int v413; // r11d
  char v414; // r9
  void *v415; // rcx
  int v416; // r8d
  int v417; // ecx
  unsigned int v418; // r11d
  int v419; // ecx
  char v420; // r9
  HANDLE v421; // rax
  HANDLE v422; // rax
  HANDLE v423; // rax
  HANDLE v424; // rax
  void *v425; // r14
  HANDLE v426; // rax
  void *v427; // r14
  HANDLE v428; // rax
  void *v429; // r14
  HANDLE v430; // rax
  HANDLE v431; // rax
  HANDLE v432; // rax
  signed int LastError; // eax
  void *v434; // r13
  HANDLE v435; // rax
  void *v436; // r13
  HANDLE v437; // rax
  void *v438; // r13
  HANDLE v439; // rax
  HANDLE v440; // rax
  HANDLE v441; // rax
  HANDLE v442; // rax
  HANDLE v443; // rax
  HANDLE v444; // rax
  char v445; // r10
  void *v446; // rcx
  int v447; // eax
  int v448; // ecx
  unsigned int v449; // r14d
  int v450; // ecx
  char v451; // r10
  HANDLE v452; // rax
  void *v453; // r13
  HANDLE v454; // rax
  void *v455; // rax
  void *v456; // r14
  size_t v457; // r13
  HANDLE v458; // rax
  void *v459; // rax
  void *v460; // r14
  unsigned int v461; // r10d
  int v462; // r9d
  unsigned int v463; // r10d
  unsigned int v464; // r10d
  int v465; // eax
  int v466; // r9d
  unsigned int v467; // r14d
  HANDLE v468; // rax
  void *v469; // rax
  unsigned int *v470; // r9
  unsigned int v471; // r10d
  _DWORD *v472; // rcx
  int v473; // r9d
  int *v474; // r10
  unsigned __int64 v475; // r10
  unsigned int v476; // r9d
  int v477; // r11d
  int v478; // eax
  _DWORD *v479; // r10
  int v480; // r14d
  const void *v481; // rdx
  void *v482; // rcx
  int v483; // eax
  unsigned int v484; // r10d
  int *v485; // r10
  int v486; // r14d
  unsigned __int64 v487; // r10
  unsigned int v488; // r9d
  unsigned int *v489; // r10
  unsigned int v490; // r11d
  int v491; // r14d
  void *v492; // rdx
  void *v493; // rcx
  unsigned int v494; // r10d
  int *v495; // r10
  unsigned __int64 v496; // r10
  unsigned int v497; // r9d
  int v498; // r11d
  int v499; // eax
  _DWORD *v500; // r10
  _QWORD *v501; // rax
  unsigned int v502; // ecx
  unsigned int v503; // r9d
  unsigned __int64 v504; // rdx
  unsigned int v505; // r9d
  SIZE_T v506; // r10
  int v507; // r14d
  unsigned int v508; // eax
  unsigned int v509; // r14d
  HANDLE v510; // rax
  char *v511; // rax
  char *v512; // r13
  unsigned int v513; // r9d
  size_t v514; // rcx
  HANDLE v515; // rax
  int v516; // r14d
  _QWORD *v517; // r13
  int v518; // r14d
  unsigned __int64 v519; // r14
  _BYTE *v520; // rax
  unsigned __int8 *v521; // r8
  unsigned __int8 v522; // dl
  unsigned __int64 v523; // rcx
  _BYTE *v524; // r9
  int v525; // r10d
  int v526; // eax
  char v527; // r10
  unsigned int v528; // edi
  size_t v529; // rcx
  int v530; // r8d
  int v531; // ecx
  unsigned int v532; // r10d
  int v533; // ecx
  char v534; // bl
  int v535; // ecx
  unsigned __int64 v536; // rdi
  int v537; // esi
  int v538; // r13d
  int v539; // r15d
  int v540; // edx
  unsigned __int8 *v541; // r8
  unsigned int v542; // r14d
  int v543; // r9d
  int v544; // r8d
  size_t v545; // rax
  int v546; // r8d
  int v547; // r10d
  int v548; // r11d
  int v549; // r10d
  int v550; // r11d
  int v551; // r10d
  unsigned int v552; // r11d
  int v553; // r10d
  int v554; // r11d
  int v555; // r10d
  unsigned int v556; // r11d
  unsigned int v557; // r10d
  int v558; // r11d
  unsigned int v559; // r10d
  unsigned int v560; // r11d
  int v561; // r10d
  int v562; // r11d
  int v563; // r10d
  unsigned int v564; // r11d
  int v565; // r10d
  int v566; // r11d
  int v567; // r10d
  unsigned int v568; // r11d
  unsigned int v569; // r10d
  _BYTE *v570; // rcx
  int v571; // r10d
  void *v572; // rcx
  unsigned int v573; // r14d
  HANDLE v574; // rax
  _DWORD *v575; // rax
  _DWORD *v576; // rbx
  HANDLE v577; // rax
  void *v578; // rax
  HANDLE v579; // rax
  _OWORD *v580; // rax
  HANDLE v581; // rax
  _QWORD *v582; // rax
  HANDLE v583; // rax
  HANDLE v584; // rax
  HANDLE v585; // rax
  HANDLE v586; // rax
  void *v587; // rbx
  HANDLE v588; // rax
  void *v589; // rbx
  HANDLE v590; // rax
  void *v591; // rbx
  HANDLE v592; // rax
  void *v593; // rbx
  HANDLE v594; // rax
  HANDLE v595; // rax
  const void **v596; // r13
  int v597; // r9d
  int v598; // r14d
  int v599; // r9d
  unsigned int v600; // eax
  unsigned int v601; // ebx
  HANDLE v602; // rax
  _DWORD *v603; // rax
  void *v604; // rbx
  int v605; // eax
  SIZE_T v606; // rcx
  int v607; // eax
  SIZE_T v608; // rcx
  int v609; // eax
  HANDLE v610; // rax
  int v611; // eax
  int v612; // ecx
  int v613; // r9d
  unsigned int v614; // eax
  int v615; // eax
  unsigned int v616; // r9d
  unsigned int *v617; // rcx
  int v618; // ebx
  unsigned int v619; // r13d
  int v620; // ebx
  unsigned __int64 v621; // rax
  unsigned int v622; // ebx
  HANDLE v623; // rax
  _DWORD *v624; // rax
  _DWORD *v625; // rbx
  unsigned int *v626; // rcx
  int v627; // ebx
  unsigned int v628; // r13d
  int v629; // r9d
  int v630; // ebx
  unsigned __int64 v631; // rax
  int v632; // r10d
  int v633; // r11d
  unsigned int v634; // eax
  FARPROC v635; // rax
  int v636; // eax
  unsigned __int64 v637; // rdx
  signed int v638; // eax
  signed int v639; // r14d
  __int64 v640; // r11
  SIZE_T v641; // r8
  unsigned __int64 v642; // r13
  unsigned __int64 v643; // r9
  unsigned int v644; // ecx
  __int64 v645; // rbx
  unsigned int v646; // eax
  unsigned int v647; // r9d
  unsigned __int64 v648; // r10
  unsigned int v649; // eax
  unsigned int v650; // r8d
  unsigned int v651; // r9d
  __int64 v652; // rcx
  unsigned int v653; // eax
  unsigned int v654; // ecx
  unsigned int v655; // eax
  int v656; // r8d
  HANDLE v657; // rax
  _QWORD *v658; // rax
  _QWORD *v659; // rbx
  void **v660; // r13
  DirectUI *v661; // rbx
  __int64 v662; // r14
  unsigned __int64 v663; // r14
  DirectUI *v664; // rax
  void *v665; // rdx
  DirectUI *v666; // r13
  unsigned __int8 *v667; // rax
  _BYTE *v668; // r9
  unsigned int v669; // r8d
  int v670; // r10d
  char v671; // di
  unsigned __int8 *v672; // rbx
  int v673; // eax
  unsigned int v674; // ecx
  unsigned int v675; // eax
  unsigned int v676; // r14d
  HANDLE v677; // rax
  void *v678; // rax
  const void *v679; // r14
  unsigned int v680; // eax
  unsigned int v681; // r13d
  HANDLE v682; // rax
  void *v683; // rax
  void *v684; // r13
  unsigned int v685; // eax
  unsigned int v686; // r14d
  HANDLE v687; // rax
  void *v688; // rax
  void *v689; // r13
  HANDLE v690; // rax
  void *v691; // r13
  HANDLE v692; // rax
  void *v693; // r13
  HANDLE v694; // rax
  HANDLE v695; // rax
  SIZE_T *v696; // rbx
  HANDLE v697; // rax
  HANDLE v698; // rax
  HANDLE v699; // rax
  HANDLE v700; // rax
  unsigned int v701; // ebx
  int v702; // ecx
  char v703; // r10
  unsigned int v704; // ebx
  int v705; // esi
  _BYTE *v706; // r15
  SIZE_T v707; // r14
  int v708; // r13d
  unsigned __int8 *v709; // rcx
  unsigned int v710; // r10d
  int v711; // r11d
  int v712; // r9d
  int v713; // eax
  int v714; // r9d
  unsigned int v715; // r8d
  int v716; // r11d
  unsigned int v717; // r8d
  int v718; // r11d
  int v719; // r8d
  unsigned int v720; // r11d
  int v721; // r8d
  unsigned int v722; // r11d
  int v723; // r8d
  unsigned int v724; // r11d
  int v725; // r8d
  unsigned int v726; // r11d
  unsigned int v727; // r8d
  int v728; // r11d
  int v729; // r8d
  int v730; // r11d
  int v731; // r8d
  int v732; // r11d
  int v733; // r8d
  unsigned int v734; // r11d
  int v735; // r8d
  unsigned int v736; // r11d
  unsigned int v737; // r8d
  unsigned int v738; // ecx
  int v739; // r11d
  unsigned __int64 j; // rax
  int v741; // edi
  unsigned int v742; // r9d
  HANDLE v743; // rax
  int v744; // r14d
  int v745; // r9d
  SIZE_T v746; // r13
  int v747; // r9d
  unsigned int v748; // r9d
  __int64 v749; // r10
  void *v750; // rbx
  void *v751; // rax
  void *v752; // r9
  SIZE_T v753; // r11
  int *v754; // r9
  SIZE_T v755; // r11
  int v756; // eax
  unsigned __int64 v757; // r9
  unsigned int v758; // r10d
  HANDLE v759; // rax
  void *v760; // rbx
  HANDLE v761; // rax
  _QWORD *v762; // r13
  void *v763; // rbx
  HANDLE v764; // rax
  void *v765; // rbx
  HANDLE v766; // rax
  void *v767; // rbx
  HANDLE v768; // rax
  HANDLE v769; // rax
  void *v770; // rbx
  HANDLE v771; // rax
  void *v772; // rbx
  HANDLE v773; // rax
  _QWORD *v774; // rbx
  void *v775; // rdi
  HANDLE v776; // rax
  void *v777; // rdi
  HANDLE v778; // rax
  void *v779; // rdi
  HANDLE v780; // rax
  HANDLE v781; // rax
  void *v782; // rbx
  HANDLE v783; // rax
  unsigned int *v784; // rbx
  unsigned int v785; // r9d
  int v786; // r10d
  int *v787; // rax
  __int64 v788; // r10
  int v789; // r9d
  int v790; // r9d
  _QWORD *v791; // rax
  void *v792; // rbx
  HANDLE v793; // rax
  void *v794; // rbx
  HANDLE v795; // rax
  HANDLE v796; // rax
  HANDLE v797; // rax
  int LicensePolicyValueDWORD; // eax
  int v799; // eax
  unsigned int v800; // ebx
  int v801; // [rsp+38h] [rbp-D0h]
  int v802; // [rsp+38h] [rbp-D0h]
  int v803; // [rsp+38h] [rbp-D0h]
  unsigned int dwBytes; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned int dwBytes_4; // [rsp+40h] [rbp-C8h] BYREF
  SIZE_T v806; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v807; // [rsp+50h] [rbp-B8h]
  size_t v808; // [rsp+58h] [rbp-B0h] BYREF
  SIZE_T v809; // [rsp+60h] [rbp-A8h] BYREF
  LPVOID v810; // [rsp+68h] [rbp-A0h]
  SIZE_T v811; // [rsp+70h] [rbp-98h]
  size_t v812; // [rsp+78h] [rbp-90h] BYREF
  void *v813; // [rsp+80h] [rbp-88h]
  LPVOID v814; // [rsp+88h] [rbp-80h]
  size_t pcchLength; // [rsp+90h] [rbp-78h] BYREF
  int v816; // [rsp+98h] [rbp-70h]
  unsigned int v817; // [rsp+9Ch] [rbp-6Ch]
  void *v818; // [rsp+A0h] [rbp-68h] BYREF
  unsigned int v819; // [rsp+A8h] [rbp-60h]
  int v820; // [rsp+ACh] [rbp-5Ch]
  int v821; // [rsp+B0h] [rbp-58h]
  int v822; // [rsp+B4h] [rbp-54h]
  unsigned int v823; // [rsp+B8h] [rbp-50h]
  unsigned int v824; // [rsp+BCh] [rbp-4Ch]
  unsigned int v825; // [rsp+C0h] [rbp-48h] BYREF
  unsigned int v826; // [rsp+C4h] [rbp-44h]
  unsigned int v827; // [rsp+C8h] [rbp-40h] BYREF
  SIZE_T v828; // [rsp+D0h] [rbp-38h] BYREF
  size_t v829; // [rsp+D8h] [rbp-30h] BYREF
  void *v830; // [rsp+E0h] [rbp-28h]
  LPVOID v831; // [rsp+E8h] [rbp-20h] BYREF
  SIZE_T v832; // [rsp+F0h] [rbp-18h] BYREF
  void *v833; // [rsp+F8h] [rbp-10h] BYREF
  int v834; // [rsp+100h] [rbp-8h]
  void *v835; // [rsp+108h] [rbp+0h] BYREF
  unsigned int v836; // [rsp+110h] [rbp+8h]
  unsigned int v837; // [rsp+114h] [rbp+Ch]
  int v838; // [rsp+118h] [rbp+10h]
  void *v839; // [rsp+120h] [rbp+18h] BYREF
  unsigned int v840; // [rsp+128h] [rbp+20h] BYREF
  unsigned int v841; // [rsp+12Ch] [rbp+24h] BYREF
  unsigned int v842; // [rsp+130h] [rbp+28h]
  void *v843; // [rsp+138h] [rbp+30h]
  unsigned __int64 v844; // [rsp+140h] [rbp+38h]
  LPVOID v845; // [rsp+148h] [rbp+40h]
  int v846; // [rsp+150h] [rbp+48h]
  void *v847; // [rsp+158h] [rbp+50h]
  SIZE_T v848; // [rsp+160h] [rbp+58h]
  unsigned int v849; // [rsp+168h] [rbp+60h]
  unsigned int v850; // [rsp+16Ch] [rbp+64h] BYREF
  unsigned int v851; // [rsp+170h] [rbp+68h]
  int v852; // [rsp+174h] [rbp+6Ch]
  int v853; // [rsp+178h] [rbp+70h]
  int v854; // [rsp+17Ch] [rbp+74h]
  int v855; // [rsp+180h] [rbp+78h]
  unsigned int v856; // [rsp+184h] [rbp+7Ch]
  int v857; // [rsp+188h] [rbp+80h]
  int v858; // [rsp+18Ch] [rbp+84h]
  int v859; // [rsp+190h] [rbp+88h]
  unsigned int v860; // [rsp+194h] [rbp+8Ch]
  unsigned int v861; // [rsp+198h] [rbp+90h]
  unsigned int v862; // [rsp+19Ch] [rbp+94h] BYREF
  void *v863; // [rsp+1A0h] [rbp+98h] BYREF
  unsigned int v864; // [rsp+1A8h] [rbp+A0h]
  int v865; // [rsp+1B0h] [rbp+A8h]
  LPVOID v866; // [rsp+1B8h] [rbp+B0h]
  DirectUI *v867; // [rsp+1C0h] [rbp+B8h]
  DirectUI *v868; // [rsp+1C8h] [rbp+C0h]
  unsigned int v869; // [rsp+1D0h] [rbp+C8h] BYREF
  unsigned int v870; // [rsp+1D4h] [rbp+CCh]
  unsigned int v871; // [rsp+1D8h] [rbp+D0h]
  int v872; // [rsp+1DCh] [rbp+D4h]
  unsigned int v873; // [rsp+1E0h] [rbp+D8h] BYREF
  unsigned int v874; // [rsp+1E4h] [rbp+DCh]
  unsigned int v875; // [rsp+1E8h] [rbp+E0h]
  unsigned int v876; // [rsp+1ECh] [rbp+E4h]
  int v877; // [rsp+1F0h] [rbp+E8h]
  unsigned __int64 v878; // [rsp+1F8h] [rbp+F0h]
  LPVOID v879; // [rsp+200h] [rbp+F8h]
  unsigned int *v880; // [rsp+208h] [rbp+100h]
  LPVOID v881; // [rsp+210h] [rbp+108h]
  LPVOID v882; // [rsp+218h] [rbp+110h]
  int v883; // [rsp+220h] [rbp+118h]
  unsigned int v884; // [rsp+224h] [rbp+11Ch]
  int v885; // [rsp+228h] [rbp+120h]
  int v886; // [rsp+22Ch] [rbp+124h]
  int v887; // [rsp+230h] [rbp+128h]
  int v888; // [rsp+234h] [rbp+12Ch]
  int v889; // [rsp+238h] [rbp+130h]
  int v890; // [rsp+23Ch] [rbp+134h]
  unsigned int v891; // [rsp+240h] [rbp+138h]
  int v892; // [rsp+244h] [rbp+13Ch]
  int v893; // [rsp+248h] [rbp+140h]
  LPVOID lpMem; // [rsp+250h] [rbp+148h]
  int v895; // [rsp+258h] [rbp+150h]
  int v896; // [rsp+260h] [rbp+158h]
  unsigned int v897; // [rsp+268h] [rbp+160h]
  unsigned int v898; // [rsp+26Ch] [rbp+164h]
  unsigned int v899; // [rsp+270h] [rbp+168h]
  unsigned int v900; // [rsp+274h] [rbp+16Ch]
  int v901; // [rsp+278h] [rbp+170h]
  _QWORD *v902; // [rsp+280h] [rbp+178h]
  int v903; // [rsp+288h] [rbp+180h]
  int v904; // [rsp+28Ch] [rbp+184h]
  unsigned int v905; // [rsp+290h] [rbp+188h]
  int v906; // [rsp+294h] [rbp+18Ch]
  LPVOID v907; // [rsp+298h] [rbp+190h]
  unsigned __int64 v908; // [rsp+2A0h] [rbp+198h]
  unsigned __int64 v909; // [rsp+2A8h] [rbp+1A0h]
  LPWSTR lpBuffer; // [rsp+2B0h] [rbp+1A8h]
  unsigned __int64 v911; // [rsp+2B8h] [rbp+1B0h]
  unsigned __int64 v912; // [rsp+2C0h] [rbp+1B8h]
  size_t v913; // [rsp+2C8h] [rbp+1C0h]
  size_t v914; // [rsp+2D0h] [rbp+1C8h]
  unsigned __int64 v915; // [rsp+2D8h] [rbp+1D0h]
  size_t Size; // [rsp+2E0h] [rbp+1D8h]
  size_t v917; // [rsp+2E8h] [rbp+1E0h]
  void *v918; // [rsp+2F0h] [rbp+1E8h]
  unsigned __int64 v919; // [rsp+2F8h] [rbp+1F0h]
  SIZE_T v920; // [rsp+300h] [rbp+1F8h]
  __int64 *v921; // [rsp+308h] [rbp+200h]
  __int64 v922; // [rsp+310h] [rbp+208h]
  int *v923; // [rsp+318h] [rbp+210h]
  __int64 v924; // [rsp+320h] [rbp+218h]
  size_t v925; // [rsp+328h] [rbp+220h]
  SIZE_T v926; // [rsp+330h] [rbp+228h]
  HMODULE phModule; // [rsp+338h] [rbp+230h] BYREF
  void *Src; // [rsp+340h] [rbp+238h]
  _QWORD *v929; // [rsp+348h] [rbp+240h]
  _DWORD *v930; // [rsp+350h] [rbp+248h]
  SIZE_T v931; // [rsp+358h] [rbp+250h]
  unsigned int *v932; // [rsp+360h] [rbp+258h]
  _DWORD *v933; // [rsp+368h] [rbp+260h]
  __int64 v934; // [rsp+370h] [rbp+268h]
  void *v935; // [rsp+378h] [rbp+270h]
  void *v936; // [rsp+380h] [rbp+278h]
  unsigned __int64 v937; // [rsp+388h] [rbp+280h]
  unsigned __int64 v938; // [rsp+390h] [rbp+288h]
  unsigned __int64 v939; // [rsp+398h] [rbp+290h]
  int v940; // [rsp+3A0h] [rbp+298h]
  _OWORD *v941; // [rsp+3A8h] [rbp+2A0h]
  SIZE_T v942; // [rsp+3B0h] [rbp+2A8h]
  __int64 *v943; // [rsp+3B8h] [rbp+2B0h]
  __int64 v944; // [rsp+3C0h] [rbp+2B8h]
  _OWORD *v945; // [rsp+3C8h] [rbp+2C0h]
  __int64 v946; // [rsp+3D0h] [rbp+2C8h]
  size_t v947; // [rsp+3D8h] [rbp+2D0h]
  size_t v948; // [rsp+3E0h] [rbp+2D8h]
  HMODULE hModule; // [rsp+3E8h] [rbp+2E0h] BYREF
  int v950; // [rsp+3F0h] [rbp+2E8h]
  unsigned int v951; // [rsp+3F4h] [rbp+2ECh]
  _QWORD v952[2]; // [rsp+3F8h] [rbp+2F0h] BYREF
  unsigned int v953; // [rsp+408h] [rbp+300h]
  unsigned int v954; // [rsp+40Ch] [rbp+304h]
  int v955; // [rsp+410h] [rbp+308h]
  _QWORD v956[2]; // [rsp+418h] [rbp+310h] BYREF
  unsigned int v957; // [rsp+428h] [rbp+320h]
  unsigned int v958; // [rsp+42Ch] [rbp+324h]
  int v959; // [rsp+430h] [rbp+328h]
  __int64 v960; // [rsp+438h] [rbp+330h]
  int *v961; // [rsp+440h] [rbp+338h]
  _QWORD *v962; // [rsp+448h] [rbp+340h]
  unsigned __int64 v963; // [rsp+450h] [rbp+348h] BYREF
  unsigned int v964; // [rsp+458h] [rbp+350h] BYREF
  unsigned int v965; // [rsp+45Ch] [rbp+354h]
  WCHAR v966[128]; // [rsp+468h] [rbp+360h] BYREF
  WCHAR Buffer[128]; // [rsp+568h] [rbp+460h] BYREF

  lpBuffer = a1;
  v965 = 0;
  v1 = a1;
  v880 = 0LL;
  v886 = 0;
  v877 = 0;
  v858 = 0;
  v876 = 0;
  v2 = LocalAlloc(0x40u, 4uLL);
  LODWORD(v3) = 0;
  v839 = v2;
  v4 = v2;
  v5 = 1;
  if ( !v2 )
  {
    v16 = -2147024882;
    goto LABEL_1059;
  }
  v866 = 0LL;
  v812 = 0LL;
  v813 = 0LL;
  v6 = 0LL;
  v844 = 0LL;
  v845 = 0LL;
  Src = &unk_180678880;
  v872 = 0;
  v846 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v8 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v827 = -1;
  v3 = 0LL;
  v835 = v8;
  v9 = (SIZE_T)v8;
  if ( !v8 )
  {
    v16 = -1073741801;
    v801 = -1073741801;
    goto LABEL_451;
  }
  memcpy_0(v8, Src, Size);
  v10 = (unsigned int)Size;
  v809 = v9;
  v917 = 8LL;
  v918 = &unk_1806787D0;
  v11 = GetProcessHeap();
  v12 = HeapAlloc(v11, 8u, 8uLL);
  v3 = 0LL;
  v843 = v12;
  v13 = v12;
  if ( !v12 )
    goto LABEL_477;
  memcpy_0(v12, v918, v917);
  v831 = (LPVOID)v917;
  v866 = v13;
  v912 = __rdtsc();
  dwBytes = 0;
  v14 = RtlUIntAdd(4u, 4, &dwBytes_4);
  v15 = v838;
  v16 = v14;
  v801 = v14;
  if ( v14 >= 0 )
    v15 = dwBytes_4;
  v838 = v15;
  if ( v14 < 0 )
    goto LABEL_450;
  v17 = RtlUIntAdd(0, v15, &dwBytes);
  v16 = v17 | 0x10000000;
  v801 = v17 | 0x10000000;
  if ( v17 < 0 )
    goto LABEL_450;
  v18 = RtlUIntAdd(4u, v10, &dwBytes_4);
  v801 = v18;
  v16 = v18;
  if ( v18 >= 0 )
    v19 = dwBytes_4;
  v838 = v19;
  if ( v18 < 0 )
    goto LABEL_450;
  v20 = RtlUIntAdd(dwBytes, v19, &dwBytes);
  v16 = v20 | 0x10000000;
  v801 = v20 | 0x10000000;
  if ( v20 < 0 )
    goto LABEL_450;
  v22 = RtlUIntAdd(4u, v21, &dwBytes_4);
  v801 = v22;
  v16 = v22;
  if ( v22 >= 0 )
    v23 = dwBytes_4;
  v838 = v23;
  if ( v22 < 0 )
    goto LABEL_450;
  v24 = RtlUIntAdd(dwBytes, v23, &dwBytes);
  v16 = v24 | 0x10000000;
  v801 = v24 | 0x10000000;
  if ( v24 < 0 )
    goto LABEL_450;
  v25 = RtlUIntAdd(4u, 8, &dwBytes_4);
  v801 = v25;
  v16 = v25;
  if ( v25 >= 0 )
    v26 = dwBytes_4;
  v838 = v26;
  if ( v25 < 0 )
    goto LABEL_450;
  v27 = RtlUIntAdd(dwBytes, v26, &dwBytes);
  v16 = v29 | v27;
  v801 = v29 | v27;
  if ( (v29 | v27) < 0 )
    goto LABEL_450;
  if ( StringCchLengthW(L"Security-SPP-Reserved-TBLProductKeyType", v28, &pcchLength) < 0 )
    goto LABEL_478;
  v30 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), &dwBytes_4);
  v801 = v30;
  v16 = v30;
  if ( v30 >= 0 )
    v31 = dwBytes_4;
  v838 = v31;
  if ( v30 < 0 )
    goto LABEL_450;
  v32 = RtlUIntAdd(dwBytes, v31, &dwBytes);
  v16 = v32 | 0x10000000;
  v801 = v32 | 0x10000000;
  if ( v32 < 0 )
    goto LABEL_450;
  v33 = RtlUIntAdd(4u, 4, &dwBytes_4);
  v801 = v33;
  v16 = v33;
  if ( v33 >= 0 )
    v34 = dwBytes_4;
  v838 = v34;
  if ( v33 < 0 )
    goto LABEL_450;
  v35 = RtlUIntAdd(dwBytes, v34, &dwBytes);
  v16 = v36 | v35;
  v801 = v36 | v35;
  if ( (v36 | v35) < 0 )
    goto LABEL_450;
  v37 = RtlUIntAdd(4u, 4, &dwBytes_4);
  v801 = v37;
  v16 = v37;
  if ( v37 >= 0 )
    v38 = dwBytes_4;
  v838 = v38;
  if ( v37 < 0 )
    goto LABEL_450;
  v39 = RtlUIntAdd(dwBytes, v38, &dwBytes);
  v16 = v40 | v39;
  v801 = v40 | v39;
  if ( (v40 | v39) < 0 )
    goto LABEL_450;
  HIDWORD(v812) = dwBytes;
  v41 = dwBytes;
  v42 = GetProcessHeap();
  v43 = HeapAlloc(v42, 8u, v41);
  v3 = 0LL;
  if ( !v43 )
  {
LABEL_477:
    v16 = -1073741801;
    goto LABEL_449;
  }
  v813 = v43;
  LODWORD(v812) = 0;
  v901 = 0;
  v16 = RtlULongLongAdd((unsigned __int64)v43, 4LL, (unsigned __int64 *)&v833);
  v801 = v16;
  if ( v16 < 0 )
    goto LABEL_450;
  if ( v44 + 2 > (_DWORD *)((char *)v44 + HIDWORD(v812)) )
    goto LABEL_479;
  v45 = v833;
  *v44 = 4;
  *v45 = v901;
  v46 = v812 + 1;
  LODWORD(v812) = v812 + 1;
  if ( v813 == (void *)v3 )
  {
    v401 = RtlUIntAdd(4u, v10, &dwBytes_4);
    v402 = v857;
    v16 = v401;
    v801 = v401;
    if ( v401 >= 0 )
      v402 = dwBytes_4;
    v857 = v402;
    if ( v401 >= 0 )
    {
      v801 = RtlUIntAdd(HIDWORD(v812), v402, (unsigned int *)&v812 + 1);
      v16 = v801;
      if ( v801 >= 0 )
      {
        LODWORD(v812) = v812 + 1;
        goto LABEL_48;
      }
    }
  }
  else
  {
    v47 = (int *)v813;
    v808 = (size_t)v813;
    if ( v46 )
    {
      while ( 1 )
      {
        v48 = RtlUIntAdd(4u, *v47, &dwBytes_4);
        v801 = v48;
        v16 = v48;
        if ( v48 >= 0 )
          v50 = dwBytes_4;
        v857 = v50;
        if ( v48 < 0 )
          break;
        v801 = RtlULongLongAdd(v49, v50, &v808);
        v16 = v801;
        if ( v801 < 0 )
          break;
        v47 = (int *)v808;
        if ( v51 + 1 >= (unsigned int)v812 )
          goto LABEL_43;
      }
    }
    else
    {
LABEL_43:
      v52 = RtlULongLongAdd((unsigned __int64)v47, 4LL, (unsigned __int64 *)&v833);
      v3 = 0LL;
      v801 = v52;
      v16 = v52;
      if ( v52 < 0 )
        goto LABEL_47;
      if ( (char *)v53 + v10 + 4 > (char *)v813 + HIDWORD(v812) )
        goto LABEL_479;
      v54 = v835;
      v55 = v833;
      *v53 = v10;
      memcpy_0(v55, v54, v10);
      LODWORD(v812) = v812 + 1;
    }
    v3 = 0LL;
  }
LABEL_47:
  if ( v16 < 0 )
    goto LABEL_450;
LABEL_48:
  if ( (_DWORD)v831 )
  {
    if ( v813 == (void *)v3 )
    {
      v403 = RtlUIntAdd(4u, (int)v831, &dwBytes_4);
      v404 = v859;
      v16 = v403;
      v801 = v403;
      if ( v403 >= 0 )
        v404 = dwBytes_4;
      v859 = v404;
      if ( v403 >= 0 )
      {
        v801 = RtlUIntAdd(HIDWORD(v812), v404, (unsigned int *)&v812 + 1);
        v16 = v801;
        if ( v801 >= 0 )
        {
          LODWORD(v812) = v812 + 1;
          goto LABEL_61;
        }
      }
    }
    else
    {
      v56 = (int *)v813;
      v808 = (size_t)v813;
      if ( (_DWORD)v812 )
      {
        while ( 1 )
        {
          v57 = RtlUIntAdd(4u, *v56, &dwBytes_4);
          v801 = v57;
          v16 = v57;
          if ( v57 >= 0 )
            v59 = dwBytes_4;
          v859 = v59;
          if ( v57 < 0 )
            break;
          v801 = RtlULongLongAdd(v58, v59, &v808);
          v16 = v801;
          if ( v801 < 0 )
            break;
          v56 = (int *)v808;
          if ( v60 + 1 >= (unsigned int)v812 )
            goto LABEL_56;
        }
      }
      else
      {
LABEL_56:
        v61 = RtlULongLongAdd((unsigned __int64)v56, 4LL, (unsigned __int64 *)&v833);
        v3 = 0LL;
        v801 = v61;
        v16 = v61;
        if ( v61 < 0 )
          goto LABEL_60;
        if ( (char *)v62 + v63 + 4 > (char *)v813 + HIDWORD(v812) )
          goto LABEL_479;
        v64 = v843;
        v65 = v833;
        *v62 = v63;
        memcpy_0(v65, v64, v63);
        LODWORD(v812) = v812 + 1;
      }
      v3 = 0LL;
    }
  }
  else
  {
    v16 = -1073741811;
    v801 = -1073741811;
  }
LABEL_60:
  if ( v16 < 0 )
    goto LABEL_450;
LABEL_61:
  v919 = v912;
  if ( v813 == (void *)v3 )
  {
    v405 = RtlUIntAdd(4u, 8, &dwBytes_4);
    v68 = v856;
    v16 = v405;
    v801 = v405;
    if ( v405 >= 0 )
      v68 = dwBytes_4;
    v856 = v68;
    if ( v405 >= 0 )
    {
      v801 = RtlUIntAdd(HIDWORD(v812), v68, (unsigned int *)&v812 + 1);
      v16 = v801;
      if ( v801 >= 0 )
      {
        LODWORD(v812) = v812 + 1;
        goto LABEL_72;
      }
    }
  }
  else
  {
    v66 = (int *)v813;
    v808 = (size_t)v813;
    if ( (_DWORD)v812 )
    {
      while ( 1 )
      {
        v67 = RtlUIntAdd(4u, *v66, &dwBytes_4);
        v801 = v67;
        v16 = v67;
        if ( v67 >= 0 )
          v70 = dwBytes_4;
        v856 = v70;
        if ( v67 < 0 )
          break;
        v801 = RtlULongLongAdd(v69, v70, &v808);
        v16 = v801;
        if ( v801 < 0 )
          break;
        v66 = (int *)v808;
        if ( v71 + 1 >= (unsigned int)v812 )
          goto LABEL_68;
      }
      v3 = 0LL;
    }
    else
    {
LABEL_68:
      v72 = RtlULongLongAdd((unsigned __int64)v66, 4LL, (unsigned __int64 *)&v833);
      v3 = 0LL;
      v801 = v72;
      v16 = v72;
      if ( v72 >= 0 )
      {
        if ( v73 + 3 > (_DWORD *)((char *)v813 + HIDWORD(v812)) )
          goto LABEL_479;
        v74 = v833;
        *v73 = 8;
        *v74 = v919;
        LODWORD(v812) = v812 + 1;
      }
    }
  }
  if ( v16 < 0 )
    goto LABEL_450;
LABEL_72:
  if ( StringCchLengthW(L"Security-SPP-Reserved-TBLProductKeyType", v68, &v808) < 0 )
  {
LABEL_478:
    v16 = -1073741762;
    goto LABEL_449;
  }
  v801 = RtlULongLongAdd(v808, 1LL, &v808);
  v16 = v801;
  if ( v801 < 0 )
    goto LABEL_86;
  if ( !(2 * (_DWORD)v808) )
  {
    v16 = -1073741811;
    v801 = -1073741811;
LABEL_85:
    v3 = 0LL;
    goto LABEL_86;
  }
  if ( v813 )
  {
    v75 = 0;
    v76 = (int *)v813;
    v808 = (size_t)v813;
    if ( (_DWORD)v812 )
    {
      while ( 1 )
      {
        v77 = RtlUIntAdd(4u, *v76, &dwBytes_4);
        v801 = v77;
        v16 = v77;
        if ( v77 >= 0 )
          v79 = dwBytes_4;
        v855 = v79;
        if ( v77 < 0 )
          break;
        v801 = RtlULongLongAdd(v78, v79, &v808);
        v16 = v801;
        if ( v801 < 0 )
          break;
        v76 = (int *)v808;
        if ( ++v75 >= (unsigned int)v812 )
          goto LABEL_82;
      }
    }
    else
    {
LABEL_82:
      v801 = RtlULongLongAdd((unsigned __int64)v76, 4LL, (unsigned __int64 *)&v833);
      v16 = v801;
      if ( v801 >= 0 )
      {
        if ( (char *)v80 + v81 + 4 > (char *)v813 + HIDWORD(v812) )
        {
          v16 = -1073741789;
          v801 = -1073741789;
        }
        else
        {
          v82 = v833;
          *v80 = v81;
          memcpy_0(v82, L"Security-SPP-Reserved-TBLProductKeyType", (unsigned int)v81);
          LODWORD(v812) = v812 + 1;
        }
      }
    }
    goto LABEL_85;
  }
  v406 = RtlUIntAdd(4u, 2 * (int)v808, &dwBytes_4);
  v407 = v855;
  v3 = 0LL;
  v801 = v406;
  v16 = v406;
  if ( v406 >= 0 )
    v407 = dwBytes_4;
  v855 = v407;
  if ( v406 >= 0 )
  {
    v801 = RtlUIntAdd(HIDWORD(v812), v407, (unsigned int *)&v812 + 1);
    v16 = v801;
    if ( v801 >= 0 )
    {
      LODWORD(v812) = v812 + 1;
      v16 = v3;
      v801 = v3;
    }
  }
LABEL_86:
  if ( v16 < 0 )
    goto LABEL_450;
  v895 = v858;
  if ( v813 == (void *)v3 )
  {
    v88 = 4;
    v408 = RtlUIntAdd(4u, 4, &dwBytes_4);
    v409 = v853;
    v16 = v408;
    v801 = v408;
    if ( v408 >= 0 )
      v409 = dwBytes_4;
    v853 = v409;
    if ( v408 >= 0 )
    {
      v801 = RtlUIntAdd(HIDWORD(v812), v409, (unsigned int *)&v812 + 1);
      v16 = v801;
      if ( v801 >= 0 )
      {
        LODWORD(v812) = v812 + 1;
        goto LABEL_98;
      }
    }
  }
  else
  {
    v83 = (int *)v813;
    v808 = (size_t)v813;
    if ( (_DWORD)v812 )
    {
      while ( 1 )
      {
        v84 = RtlUIntAdd(4u, *v83, &dwBytes_4);
        v801 = v84;
        v16 = v84;
        if ( v84 >= 0 )
          v86 = dwBytes_4;
        v853 = v86;
        if ( v84 < 0 )
          break;
        v801 = RtlULongLongAdd(v85, v86, &v808);
        v16 = v801;
        if ( v801 < 0 )
          break;
        v83 = (int *)v808;
        if ( v87 + 1 >= (unsigned int)v812 )
          goto LABEL_94;
      }
      v88 = 4;
      v3 = 0LL;
    }
    else
    {
LABEL_94:
      v88 = 4;
      v89 = RtlULongLongAdd((unsigned __int64)v83, 4LL, (unsigned __int64 *)&v833);
      v3 = 0LL;
      v801 = v89;
      v16 = v89;
      if ( v89 >= 0 )
      {
        if ( v90 + 2 > (_DWORD *)((char *)v813 + HIDWORD(v812)) )
          goto LABEL_509;
        v91 = v833;
        *v90 = 4;
        *v91 = v895;
        LODWORD(v812) = v812 + 1;
      }
    }
  }
  if ( v16 < 0 )
    goto LABEL_450;
LABEL_98:
  v865 = 4;
  if ( v813 != (void *)v3 )
  {
    v92 = (int *)v813;
    v808 = (size_t)v813;
    if ( (_DWORD)v812 )
    {
      while ( 1 )
      {
        v93 = RtlUIntAdd(4u, *v92, &dwBytes_4);
        v801 = v93;
        v16 = v93;
        if ( v93 >= 0 )
          v96 = dwBytes_4;
        v852 = v96;
        if ( v93 < 0 )
          break;
        v801 = RtlULongLongAdd(v95, v96, &v808);
        v16 = v801;
        if ( v801 < 0 )
        {
          v88 = 4;
          goto LABEL_518;
        }
        v92 = (int *)v808;
        if ( v97 + 1 >= (unsigned int)v812 )
          goto LABEL_105;
      }
      v88 = v94;
LABEL_518:
      v3 = 0LL;
      goto LABEL_108;
    }
LABEL_105:
    v88 = 4;
    v98 = RtlULongLongAdd((unsigned __int64)v92, 4LL, (unsigned __int64 *)&v833);
    v3 = 0LL;
    v801 = v98;
    v16 = v98;
    if ( v98 < 0 )
      goto LABEL_108;
    if ( v99 + 2 <= (_DWORD *)((char *)v813 + HIDWORD(v812)) )
    {
      v100 = v833;
      *v99 = 4;
      *v100 = v865;
      LODWORD(v812) = v812 + 1;
      goto LABEL_108;
    }
LABEL_509:
    v16 = -1073741789;
    v801 = -1073741789;
    goto LABEL_450;
  }
  v410 = RtlUIntAdd(4u, 4, &dwBytes_4);
  v411 = v852;
  v16 = v410;
  v801 = v410;
  if ( v410 >= 0 )
    v411 = dwBytes_4;
  v852 = v411;
  if ( v410 >= 0 )
  {
    v801 = RtlUIntAdd(HIDWORD(v812), v411, (unsigned int *)&v812 + 1);
    v16 = v801;
    if ( v801 >= 0 )
    {
      LODWORD(v812) = v812 + 1;
      goto LABEL_109;
    }
  }
LABEL_108:
  if ( v16 < 0 )
    goto LABEL_450;
LABEL_109:
  v101 = RtlUIntAdd(v88, v88, &dwBytes_4);
  v103 = v842;
  v16 = v101;
  v801 = v101;
  if ( v101 >= 0 )
    v103 = dwBytes_4;
  v842 = v103;
  if ( v101 < 0 )
    goto LABEL_519;
  dwBytes = v103;
  v104 = RtlUIntAdd(v102, 8, &dwBytes_4);
  v801 = v104;
  v106 = v105;
  v16 = v104;
  if ( v104 >= 0 )
    v106 = dwBytes_4;
  v842 = v106;
  if ( v104 < 0 )
    goto LABEL_519;
  v801 = RtlUIntAdd(v105, v106, &dwBytes);
  v16 = v801;
  if ( v801 < 0 )
    goto LABEL_519;
  v107 = RtlUIntAdd(v88, v88, &dwBytes_4);
  v801 = v107;
  v16 = v107;
  if ( v107 >= 0 )
    v108 = dwBytes_4;
  v842 = v108;
  if ( v107 < 0 )
    goto LABEL_519;
  v801 = RtlUIntAdd(dwBytes, v108, &dwBytes);
  v16 = v801;
  if ( v801 < 0 )
    goto LABEL_519;
  v109 = RtlUIntAdd(v88, v88, &dwBytes_4);
  v801 = v109;
  v16 = v109;
  if ( v109 >= 0 )
    v110 = dwBytes_4;
  v842 = v110;
  if ( v109 < 0 )
    goto LABEL_519;
  v801 = RtlUIntAdd(dwBytes, v110, &dwBytes);
  v16 = v801;
  if ( v801 < 0 )
    goto LABEL_519;
  v111 = RtlUIntAdd(v88, v88, &dwBytes_4);
  v801 = v111;
  v16 = v111;
  if ( v111 >= 0 )
    v112 = dwBytes_4;
  v842 = v112;
  if ( v111 < 0 )
    goto LABEL_519;
  v801 = RtlUIntAdd(dwBytes, v112, &dwBytes);
  v16 = v801;
  if ( v801 < 0 )
    goto LABEL_519;
  v113 = RtlUIntAdd(v88, v88, &dwBytes_4);
  v801 = v113;
  v16 = v113;
  if ( v113 >= 0 )
    v114 = dwBytes_4;
  v842 = v114;
  if ( v113 < 0 )
  {
LABEL_519:
    v115 = v865;
  }
  else
  {
    v16 = RtlUIntAdd(dwBytes, v114, &dwBytes);
    v801 = v16;
    v115 = v865;
    if ( v16 >= 0 )
      v115 = dwBytes;
  }
  LODWORD(v811) = v115;
  if ( v16 < 0 )
    goto LABEL_450;
  v116 = v3;
  v808 = v3;
  dwBytes = v3;
  v881 = (LPVOID)v3;
  v828 = v3;
  v825 = v3;
  v848 = v3;
  v836 = v3;
  v810 = (LPVOID)v3;
  v814 = (LPVOID)v3;
  v849 = v3;
  v909 = __rdtsc();
  v841 = 8;
  v119 = RtlUIntAdd(8u, SHIDWORD(v812), &v841);
  if ( v119 >= 0 )
  {
    v120 = (v841 + 7) & 0xFFFFFFF8;
    if ( v120 < v841 )
    {
      v119 = -1073741675;
      goto LABEL_142;
    }
    v841 = (v841 + 7) & 0xFFFFFFF8;
    v121 = v120;
    v122 = GetProcessHeap();
    v123 = (char *)HeapAlloc(v122, 8u, v121);
    v3 = 0LL;
    v124 = v123;
    if ( v123 )
    {
      v806 = (SIZE_T)v123;
      *(_DWORD *)v123 = v812;
      v119 = RtlULongLongAdd((unsigned __int64)v123, 4LL, &v806);
      if ( v119 < 0
        || (v126 = v806, *(_DWORD *)v806 = HIDWORD(v812), v119 = RtlULongLongAdd(v126, v125, &v806), v119 < 0) )
      {
        v118 = dwBytes;
      }
      else
      {
        *(_QWORD *)&v124[v841 - 8] = v909;
        memcpy_0((void *)v806, v813, HIDWORD(v812));
        v118 = v841;
        v3 = 0LL;
        v808 = (size_t)v124;
        v124 = 0LL;
        dwBytes = v841;
      }
      if ( !v124 )
        goto LABEL_141;
      v412 = GetProcessHeap();
      HeapFree(v412, 0, v124);
      v3 = 0LL;
    }
    else
    {
      v119 = -1073741801;
    }
    v118 = dwBytes;
LABEL_141:
    v116 = v808;
  }
LABEL_142:
  v16 = v119 | 0x10000000;
  v801 = v16;
  if ( v16 < 0 )
    goto LABEL_343;
  v921 = (__int64 *)v3;
  v127 = (_QWORD *)v3;
  v922 = v3;
  v941 = (_OWORD *)v3;
  v924 = v3;
  lpMem = (LPVOID)v3;
  v920 = v3;
  v835 = (void *)v3;
  if ( v116 )
  {
    v128 = v118;
    v843 = (void *)v118;
    if ( v118 && (v806 = v118 + 8LL, v129 = DirectUI::HAlloc((DirectUI *)v806, v117), v3 = 0LL, (v847 = v129) != 0LL) )
    {
      v130 = 0;
      v131 = 0LL;
      LOBYTE(v807) = 0;
      if ( v128 )
      {
        do
        {
          v130 ^= *(_BYTE *)(v131 + v116);
          ++v131;
        }
        while ( v131 < v128 );
        LOBYTE(v807) = v130;
      }
      v823 = 0;
      v132 = v129;
      v963 = 0xC81ECB17B1B54A58uLL;
      v133 = (unsigned __int8 *)v116;
      v826 = 0;
      v134 = 0;
      v802 = 0;
      v135 = -1;
      v819 = -1;
      v136 = v128 & 7;
      if ( (v128 & 7) != 0 )
      {
        v826 = 0;
        v802 = 0;
        v413 = 0;
        v414 = 56;
        do
        {
          v415 = v133 + 1;
          v416 = *v133;
          v831 = v415;
          if ( v413 >= 4 )
          {
            v417 = v802;
            v134 |= v416 << v414;
          }
          else
          {
            v417 = (v416 << (v414 - 32)) | v802;
            v802 = v417;
          }
          v133 = (unsigned __int8 *)v831;
          ++v413;
          v414 -= 8;
        }
        while ( v413 < (int)v136 );
        v826 = v134;
        v134 = v417 ^ 0xB17A307A;
        v418 = v826 ^ 0x42F6B18D;
        v823 = v417 ^ 0xB17A307A;
        v419 = 0;
        v819 = v826 ^ 0x42F6B18D;
        if ( (v128 & 7) != 0 )
        {
          do
          {
            pcchLength = (size_t)(v132 + 1);
            if ( v419 >= 4 )
            {
              v418 = __ROL4__(v418, 8);
              v420 = v418;
            }
            else
            {
              v134 = __ROL4__(v134, 8);
              v420 = v134;
            }
            *v132 = v420;
            ++v419;
            v132 = (_BYTE *)pcchLength;
          }
          while ( v419 < (int)v136 );
          v134 = v823;
          v418 = v819;
        }
        if ( v136 <= 4 )
        {
          v819 = 0;
          v135 = 0;
          if ( v136 < 4 )
          {
            v134 = v134 >> (8 * (4 - v136)) << (8 * (4 - v136));
            v823 = v134;
          }
        }
        else
        {
          v135 = v418 >> (8 * (8 - v136)) << (8 * (8 - v136));
          v819 = v135;
        }
      }
      pcchLength = v128 >> 3;
      if ( v128 >> 3 )
      {
        v137 = v133 + 2;
        v138 = pcchLength;
        v139 = v826;
        v140 = v802;
        v141 = WORD2(v963);
        v834 = 19032;
        v142 = HIWORD(HIDWORD(v963));
        dwBytes = 19032;
        dwBytes_4 = WORD1(v963);
        v831 = v132 + 7;
        do
        {
          v143 = v137[1] | ((*v137 | ((*(v137 - 1) | (*(v137 - 2) << 8)) << 8)) << 8);
          v144 = v137[5] | ((v137[4] | ((v137[3] | (v137[2] << 8)) << 8)) << 8);
          pcchLength = (size_t)(v137 + 8);
          v145 = v144 ^ v135;
          v146 = HIDWORD(v963) ^ v134 ^ v143 ^ (v145 - dwBytes);
          v147 = (__ROR4__(v146, 7) + WORD1(v963) * __ROR4__(v134 ^ v143 ^ (v145 - dwBytes), 15)) ^ v145;
          v148 = (v141 * __ROR4__(v147 - 1313519016, 9) - __ROR4__(v147, 10)) ^ v146;
          v149 = (__ROL4__(v148, 5) + v142 * __ROL4__(v148 ^ v141, 4)) ^ v147;
          v150 = (HIDWORD(v963) - (v149 ^ 0xB1B54A58)) ^ v148;
          v151 = (WORD1(v963) * (v150 - v834) - (v150 >> 6)) ^ v149;
          v152 = (v834 * (v141 ^ __ROR4__(v151, 15))) ^ v150;
          v153 = (v141 * (v142 + __ROR4__(~v152, 3))) ^ v151;
          v154 = (v153 - dwBytes - HIDWORD(v963)) ^ v152;
          v155 = (dwBytes_4 * (v142 ^ v154)) ^ __ROR4__(v154, 10) ^ v153;
          v156 = __ROR4__(v155, 3) ^ (v141 * __ROL4__(v834 ^ v155, 6)) ^ v154;
          v157 = (v834 * (__ROR4__(v156, 15) - v142)) ^ v155;
          v158 = (v157 >> 15) ^ (dwBytes * __ROL4__(v157 - v141, 3)) ^ (v157 >> 1) ^ (dwBytes * (v142 ^ v157)) ^ v156;
          v159 = (WORD1(v963) * (v158 - v141) - (v158 >> 13)) ^ v157;
          v160 = __ROR4__(v159, 11) ^ (v141 * __ROR4__(-1313519016 - v159, 9)) ^ v158;
          v161 = (v160 + 1313519016 - v142) ^ v159;
          v162 = (dwBytes * (v161 ^ WORD1(v963)) - __ROR4__(v161, 7)) ^ v160;
          v163 = (WORD1(v963) * __ROL4__(v142 ^ v162, 4) - __ROR4__(v162, 16)) ^ v161;
          v164 = (__ROR4__(v163, 4) + v141 * __ROR4__(-1313519016 - v163, 10)) ^ v162;
          v165 = __ROR4__(v164, 9) ^ (v142 * __ROR4__(v164 + 1313519016, 4)) ^ v163;
          v166 = (dwBytes * __ROL4__(HIDWORD(v963) ^ v165, 8) - __ROL4__(v165, 2)) ^ v164;
          v167 = (WORD1(v963) * __ROR4__(HIDWORD(v963) - v166, 11) - __ROR4__(v166, 12)) ^ v165;
          v168 = (v167 >> 8) ^ (v141 * (v167 ^ WORD1(v963))) ^ v166;
          v169 = v831;
          v823 = v140 ^ v168;
          v819 = v139 ^ v168 ^ HIDWORD(v963) ^ v167 ^ 0xB1B54A58;
          v140 = v143;
          *((char *)v831 - 4) = v823;
          v139 = v144;
          v823 = __ROR4__(v823, 8);
          *v169 = v819;
          v819 = __ROR4__(v819, 8);
          *(v169 - 5) = v823;
          v823 = __ROR4__(v823, 8);
          *(v169 - 1) = v819;
          v819 = __ROR4__(v819, 8);
          *(v169 - 6) = v823;
          v823 = __ROR4__(v823, 8);
          *(v169 - 2) = v819;
          v819 = __ROR4__(v819, 8);
          *(v169 - 7) = v823;
          *(v169 - 3) = v819;
          v134 = __ROR4__(v823, 8);
          v135 = __ROR4__(v819, 8);
          v831 = v169 + 8;
          v137 = (unsigned __int8 *)pcchLength;
          v823 = v134;
          v819 = v135;
          --v138;
        }
        while ( v138 );
        v130 = v807;
        v4 = v839;
        v127 = v835;
        v128 = (unsigned __int64)v843;
      }
      v170 = v847;
      *(_QWORD *)((char *)v847 + v128) = v130;
      v171 = v806;
      v920 = v806;
      lpMem = v170;
      v921 = &qword_180678920;
      v922 = 8LL;
      v924 = 160LL;
      v941 = xmmword_1806787E0;
      v172 = GetProcessHeap();
      v173 = HeapAlloc(v172, 8u, 0x30uLL);
      v3 = 0LL;
      v174 = v173;
      if ( v173 )
      {
        *v173 = v171;
        v175 = GetProcessHeap();
        v176 = HeapAlloc(v175, 8u, v171);
        v3 = 0LL;
        if ( !v176 )
          goto LABEL_542;
        *((_QWORD *)v174 + 1) = v176;
        memcpy_0(v176, v847, v171);
        v174[4] = 160;
        v177 = GetProcessHeap();
        v178 = HeapAlloc(v177, 8u, 0xA0uLL);
        v3 = 0LL;
        if ( !v178 )
          goto LABEL_542;
        *((_QWORD *)v174 + 3) = v178;
        *v178 = xmmword_1806787E0[0];
        v178[1] = xmmword_1806787E0[1];
        v178[2] = xmmword_1806787E0[2];
        v178[3] = xmmword_1806787E0[3];
        v178[4] = xmmword_1806787E0[4];
        v178[5] = xmmword_1806787E0[5];
        v178[6] = xmmword_1806787E0[6];
        v178[7] = xmmword_1806787E0[7];
        v178[8] = xmmword_1806787E0[8];
        v178[9] = xmmword_1806787E0[9];
        v174[8] = 8;
        v179 = GetProcessHeap();
        v180 = HeapAlloc(v179, 8u, 8uLL);
        v3 = 0LL;
        if ( v180 )
        {
          *((_QWORD *)v174 + 5) = v180;
          v127 = v174;
          *v180 = qword_180678920;
          v181 = 0;
          v174 = 0LL;
        }
        else
        {
LABEL_542:
          v181 = -1073741801;
        }
        if ( v174 )
        {
          pcchLength = *((_QWORD *)v174 + 1);
          if ( pcchLength )
          {
            v421 = GetProcessHeap();
            HeapFree(v421, 0, (LPVOID)pcchLength);
            *((_QWORD *)v174 + 1) = 0LL;
          }
          pcchLength = *((_QWORD *)v174 + 3);
          if ( pcchLength )
          {
            v422 = GetProcessHeap();
            HeapFree(v422, 0, (LPVOID)pcchLength);
            *((_QWORD *)v174 + 3) = 0LL;
          }
          pcchLength = *((_QWORD *)v174 + 5);
          if ( pcchLength )
          {
            v423 = GetProcessHeap();
            HeapFree(v423, 0, (LPVOID)pcchLength);
            *((_QWORD *)v174 + 5) = 0LL;
          }
          v424 = GetProcessHeap();
          HeapFree(v424, 0, v174);
          v3 = 0LL;
        }
      }
      else
      {
        v181 = -1073741801;
      }
      if ( v181 >= 0 )
      {
        v881 = v127;
        v127 = 0LL;
      }
    }
    else
    {
      v181 = -1073741823;
    }
    v182 = lpMem;
    if ( lpMem )
    {
      v183 = GetProcessHeap();
      HeapFree(v183, 0, v182);
      v3 = 0LL;
      lpMem = 0LL;
    }
    if ( v127 )
    {
      v425 = (void *)v127[1];
      if ( v425 )
      {
        v426 = GetProcessHeap();
        HeapFree(v426, 0, v425);
        v127[1] = 0LL;
      }
      v427 = (void *)v127[3];
      if ( v427 )
      {
        v428 = GetProcessHeap();
        HeapFree(v428, 0, v427);
        v127[3] = 0LL;
      }
      v429 = (void *)v127[5];
      if ( v429 )
      {
        v430 = GetProcessHeap();
        HeapFree(v430, 0, v429);
        v127[5] = 0LL;
      }
      v431 = GetProcessHeap();
      HeapFree(v431, 0, v127);
      v3 = 0LL;
    }
  }
  else
  {
    v181 = -1073741811;
  }
  v16 = v181 | 0x10000000;
  v801 = v16;
  if ( v16 < 0 )
    goto LABEL_343;
  v184 = (const void **)v881;
  dwBytes = 4;
  v186 = RtlUIntAdd(4u, *(_DWORD *)v881, &dwBytes);
  if ( v186 < 0
    || (v186 = RtlUIntAdd(dwBytes, v185, &dwBytes), v186 < 0)
    || (v186 = RtlUIntAdd(dwBytes, *((_DWORD *)v184 + 4), &dwBytes), v186 < 0)
    || (v186 = RtlUIntAdd(dwBytes, v187, &dwBytes), v186 < 0) )
  {
    v188 = v851;
  }
  else
  {
    v186 = RtlUIntAdd(dwBytes, *((_DWORD *)v184 + 8), &dwBytes);
    v188 = v851;
    if ( v186 >= 0 )
      v188 = dwBytes;
    v851 = v188;
  }
  if ( v186 >= 0 )
  {
    v189 = v188;
    v190 = GetProcessHeap();
    v191 = HeapAlloc(v190, 8u, v189);
    v3 = 0LL;
    v192 = v191;
    if ( v191 )
    {
      v818 = v191;
      *v191 = *(_DWORD *)v184;
      v186 = RtlULongLongAdd((unsigned __int64)v191, 4LL, (unsigned __int64 *)&v818);
      if ( v186 >= 0 )
      {
        memcpy_0(v818, v184[1], *(unsigned int *)v184);
        v193 = RtlULongLongAdd((unsigned __int64)v818, *(unsigned int *)v184, (unsigned __int64 *)&v818);
        v3 = 0LL;
        v186 = v193;
        if ( v193 >= 0 )
        {
          v194 = v818;
          *(_DWORD *)v818 = *((_DWORD *)v184 + 4);
          v186 = RtlULongLongAdd((unsigned __int64)v194, 4LL, (unsigned __int64 *)&v818);
          if ( v186 >= 0 )
          {
            memcpy_0(v818, v184[3], *((unsigned int *)v184 + 4));
            v195 = RtlULongLongAdd((unsigned __int64)v818, *((unsigned int *)v184 + 4), (unsigned __int64 *)&v818);
            v3 = 0LL;
            v186 = v195;
            if ( v195 >= 0 )
            {
              v196 = v818;
              *(_DWORD *)v818 = *((_DWORD *)v184 + 8);
              v186 = RtlULongLongAdd((unsigned __int64)v196, 4LL, (unsigned __int64 *)&v818);
              if ( v186 >= 0 )
              {
                memcpy_0(v818, v184[5], *((unsigned int *)v184 + 8));
                v197 = RtlULongLongAdd((unsigned __int64)v818, *((unsigned int *)v184 + 8), (unsigned __int64 *)&v818);
                v3 = 0LL;
                v186 = v197;
                if ( v197 >= 0 )
                {
                  v828 = (SIZE_T)v192;
                  v192 = 0LL;
                  v825 = v851;
                }
              }
            }
          }
        }
      }
      if ( v192 )
      {
        v432 = GetProcessHeap();
        HeapFree(v432, 0, v192);
        v3 = 0LL;
      }
    }
    else
    {
      v186 = -1073741801;
    }
  }
  v16 = v186 | 0x10000000;
  v801 = v16;
  if ( v16 < 0 )
    goto LABEL_343;
  v925 = v3;
  v926 = 0LL;
  v198 = 0;
  v904 = 0;
  v903 = v3;
  v850 = 8;
  v199 = RtlUIntAdd(8u, v811, &v850);
  v16 = v199 | 0x10000000;
  v801 = v199 | 0x10000000;
  if ( v199 >= 0 )
  {
    v202 = (v850 + 7) & 0xFFFFFFF8;
    if ( v202 < v850 )
    {
      v16 = -1073741675;
      v801 = -1073741675;
    }
    else
    {
      v869 = (v850 + 7) & 0xFFFFFFF8;
      v203 = RtlUIntAdd(v202, v200, &v869);
      v204 = v870;
      v16 = v203;
      v801 = v203;
      if ( v203 >= 0 )
        v204 = v869;
      v870 = v204;
    }
    if ( v16 >= 0 )
    {
      if ( v813 == v201 || (unsigned int)v812 <= 1 )
      {
LABEL_561:
        v16 = -1073741811;
        v801 = -1073741811;
        goto LABEL_562;
      }
      v205 = (unsigned int *)v813;
      v806 = (SIZE_T)v813;
      while ( 1 )
      {
        v206 = *v205;
        v801 = RtlULongLongAdd((unsigned __int64)v205, 4LL, &v806);
        v16 = v801;
        if ( v801 < 0 )
          break;
        v801 = RtlULongLongAdd(v806, v206, &v806);
        v16 = v801;
        if ( v801 < 0 )
          break;
        v205 = (unsigned int *)v806;
        if ( v207 != -1 )
        {
          v801 = RtlULongLongAdd(v806, 4LL, &v806);
          v16 = v801;
          if ( v801 >= 0 )
          {
            v209 = v806;
            v903 = v208;
            if ( !v208 )
              v209 = 0LL;
            v925 = v209;
          }
          break;
        }
      }
      if ( v16 >= 0 )
      {
        if ( (unsigned int)v812 > 2 )
        {
          v210 = (unsigned int *)v813;
          v806 = (SIZE_T)v813;
          do
          {
            v211 = *v210;
            v801 = RtlULongLongAdd((unsigned __int64)v210, 4LL, &v806);
            v16 = v801;
            if ( v801 < 0 )
              goto LABEL_562;
            v801 = RtlULongLongAdd(v806, v211, &v806);
            v16 = v801;
            if ( v801 < 0 )
              goto LABEL_211;
            v210 = (unsigned int *)v806;
          }
          while ( (unsigned int)(v213 + 1) < 2 );
          v801 = RtlULongLongAdd(v806, 4LL, &v806);
          v16 = v801;
          if ( v801 >= 0 )
          {
            v215 = v806;
            v198 = v214;
            v904 = v214;
            if ( !v214 )
              v215 = 0LL;
            v926 = v215;
          }
LABEL_211:
          if ( v16 < 0 )
            goto LABEL_562;
          dwBytes = 4;
          v801 = RtlUIntAdd(4u, v212, &dwBytes);
          v16 = v801;
          if ( v801 < 0 || (v801 = RtlUIntAdd(dwBytes, v216, &dwBytes), v16 = v801, v801 < 0) )
          {
            v3 = 0LL;
          }
          else
          {
            v218 = RtlUIntAdd(dwBytes, v217, &dwBytes);
            v3 = 0LL;
            v801 = v218;
            v16 = v218;
            if ( v218 >= 0 )
            {
              v801 = RtlUIntAdd(dwBytes, v219, &dwBytes);
              v16 = v801;
              if ( v801 >= 0 )
              {
                v16 = RtlUIntAdd(dwBytes, v198, &dwBytes);
                v801 = v16;
                v220 = v871;
                if ( v16 >= 0 )
                  v220 = dwBytes;
                v871 = v220;
                goto LABEL_219;
              }
            }
          }
          v220 = v871;
LABEL_219:
          if ( v16 < 0 )
            goto LABEL_343;
          if ( v220 <= 0x400000 )
          {
            v836 = v220;
            goto LABEL_222;
          }
          v16 = -2147418113;
          goto LABEL_342;
        }
        goto LABEL_561;
      }
    }
  }
LABEL_562:
  v3 = 0LL;
LABEL_222:
  if ( v16 < 0 )
    goto LABEL_343;
  v221 = v836;
  v222 = GetProcessHeap();
  v223 = (unsigned int *)HeapAlloc(v222, 8u, v221);
  v3 = 0LL;
  v224 = v223;
  if ( !v223 )
  {
    v16 = -805306345;
    goto LABEL_342;
  }
  v848 = (SIZE_T)v223;
  if ( !v828 )
  {
    v16 = -2147024809;
    goto LABEL_342;
  }
  v952[0] = v828;
  v953 = v825;
  v954 = v836;
  v952[1] = v223;
  v955 = 0;
  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
  {
    ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation");
    if ( ProcAddress )
    {
      v226 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v952);
      v227 = v836;
      v16 = v226 | 0x10000000;
      if ( v226 >= 0 )
        v227 = v954;
      v836 = v227;
      goto LABEL_230;
    }
  }
  LastError = GetLastError();
  v801 = LastError;
  v16 = LastError;
  if ( LastError > 0 )
  {
    v16 = (unsigned __int16)LastError | 0x80070000;
    v801 = v16;
  }
  v227 = v836;
  if ( v16 >= 0 )
  {
    v16 = -2147467259;
LABEL_230:
    v801 = v16;
  }
  v3 = 0LL;
  if ( v16 == -805306333 )
  {
    v16 = -2147024774;
    goto LABEL_342;
  }
  if ( v16 < 0 )
    goto LABEL_343;
  v831 = 0LL;
  if ( (unsigned int)v227 < 4 )
  {
    v231 = -1073741762;
LABEL_577:
    v263 = (void **)v810;
    goto LABEL_286;
  }
  v228 = *v224;
  v229 = -1LL;
  dwBytes_4 = *v224;
  v230 = -1LL;
  if ( v224 + 1 >= v224 )
    v230 = (unsigned __int64)(v224 + 1);
  v231 = v224 + 1 < v224 ? 0xC0000095 : 0;
  if ( v224 + 1 < v224 )
  {
LABEL_576:
    v3 = 0LL;
    goto LABEL_577;
  }
  if ( (int)v227 - 4 < (unsigned int)v228 )
    goto LABEL_575;
  v232 = -1LL;
  if ( v228 + v230 >= v230 )
    v232 = v228 + v230;
  v231 = v228 + v230 < v230 ? 0xC0000095 : 0;
  if ( v228 + v230 < v230 )
  {
    v263 = (void **)v810;
LABEL_598:
    v3 = 0LL;
    goto LABEL_286;
  }
  v233 = -1;
  if ( (unsigned int)v228 < 0xFFFFFFFC )
    v233 = v228 + 4;
  v231 = (unsigned int)v228 >= 0xFFFFFFFC ? 0xC0000095 : 0;
  if ( (unsigned int)(v228 + 4) < 4 )
    goto LABEL_576;
  if ( (unsigned int)v227 - v233 < 4 )
    goto LABEL_575;
  v234 = *(unsigned int *)v232;
  v825 = *(_DWORD *)v232;
  if ( v232 + 4 >= v232 )
    v229 = v232 + 4;
  v231 = v232 + 4 < v232 ? 0xC0000095 : 0;
  pcchLength = v229;
  if ( v232 + 4 < v232 )
    goto LABEL_576;
  v235 = v233 + 4;
  v236 = -1;
  if ( v233 + 4 >= v233 )
    v236 = v233 + 4;
  v231 = v235 < v233 ? 0xC0000095 : 0;
  if ( v235 < v233 )
    goto LABEL_576;
  if ( (unsigned int)v227 - v236 < (unsigned int)v234 )
    goto LABEL_575;
  v237 = -1LL;
  if ( v229 + v234 >= v229 )
    v237 = v229 + v234;
  v231 = v229 + v234 < v229 ? 0xC0000095 : 0;
  if ( v229 + v234 < v229 )
    goto LABEL_576;
  v238 = v234 + v236;
  v239 = -1;
  if ( (unsigned int)v234 + v236 >= v236 )
    v239 = v234 + v236;
  v231 = v238 < v236 ? 0xC0000095 : 0;
  if ( v238 < v236 )
    goto LABEL_576;
  if ( (unsigned int)v227 - v239 < 4 )
    goto LABEL_575;
  v240 = *(_DWORD *)v237;
  v241 = -1LL;
  LODWORD(v811) = *(_DWORD *)v237;
  if ( v237 + 4 >= v237 )
    v241 = v237 + 4;
  v231 = v237 + 4 < v237 ? 0xC0000095 : 0;
  v835 = (void *)v241;
  if ( v237 + 4 < v237 )
    goto LABEL_576;
  v242 = v239 + 4;
  v243 = -1;
  if ( v239 + 4 >= v239 )
    v243 = v239 + 4;
  v231 = v242 < v239 ? 0xC0000095 : 0;
  if ( v242 < v239 )
    goto LABEL_576;
  if ( (unsigned int)v227 - v243 < v240 )
    goto LABEL_575;
  v244 = v240 + v243;
  v245 = -1;
  if ( v240 + v243 >= v243 )
    v245 = v240 + v243;
  v231 = v244 < v243 ? 0xC0000095 : 0;
  if ( v244 < v243 )
    goto LABEL_576;
  if ( (_DWORD)v227 != v245 || (unsigned int)v228 + v240 + (_DWORD)v234 + 12LL != (unsigned int)v227 )
  {
LABEL_575:
    v231 = -1073741762;
    goto LABEL_576;
  }
  v246 = GetProcessHeap();
  v247 = HeapAlloc(v246, 8u, 0x30uLL);
  v3 = 0LL;
  v248 = v247;
  if ( !v247 )
  {
    v231 = -1073741801;
    goto LABEL_283;
  }
  if ( v230 )
  {
    v249 = dwBytes_4;
    *(_DWORD *)v248 = dwBytes_4;
    v250 = v249;
    v251 = GetProcessHeap();
    v252 = HeapAlloc(v251, 8u, v250);
    v3 = 0LL;
    if ( !v252 )
      goto LABEL_579;
    v248[1] = v252;
    memcpy_0(v252, (const void *)v230, v250);
    v3 = 0LL;
  }
  else
  {
    *(_DWORD *)v247 = 0;
    v247[1] = 0LL;
  }
  v253 = (const void *)pcchLength;
  if ( pcchLength )
  {
    v254 = v825;
    *((_DWORD *)v248 + 4) = v825;
    v255 = v254;
    v256 = GetProcessHeap();
    v257 = HeapAlloc(v256, 8u, v255);
    v3 = 0LL;
    if ( !v257 )
      goto LABEL_579;
    v248[3] = v257;
    memcpy_0(v257, v253, v255);
    v3 = 0LL;
  }
  else
  {
    *((_DWORD *)v248 + 4) = 0;
    v248[3] = 0LL;
  }
  v258 = v835;
  if ( !v835 )
  {
    *((_DWORD *)v248 + 8) = 0;
    v248[5] = 0LL;
    goto LABEL_281;
  }
  v259 = v811;
  *((_DWORD *)v248 + 8) = v811;
  v260 = v259;
  v261 = GetProcessHeap();
  v262 = HeapAlloc(v261, 8u, v260);
  v3 = 0LL;
  if ( v262 )
  {
    v248[5] = v262;
    memcpy_0(v262, v258, v260);
    v3 = 0LL;
LABEL_281:
    v831 = v248;
    v231 = 0;
    v248 = 0LL;
    goto LABEL_282;
  }
LABEL_579:
  v231 = -1073741801;
LABEL_282:
  if ( v248 )
  {
    v434 = (void *)v248[1];
    if ( v434 )
    {
      v435 = GetProcessHeap();
      HeapFree(v435, 0, v434);
      v248[1] = 0LL;
    }
    v436 = (void *)v248[3];
    if ( v436 )
    {
      v437 = GetProcessHeap();
      HeapFree(v437, 0, v436);
      v248[3] = 0LL;
    }
    v438 = (void *)v248[5];
    if ( v438 )
    {
      v439 = GetProcessHeap();
      HeapFree(v439, 0, v438);
      v248[5] = 0LL;
    }
    v440 = GetProcessHeap();
    HeapFree(v440, 0, v248);
    v3 = 0LL;
  }
LABEL_283:
  v263 = (void **)v831;
  v264 = 0LL;
  if ( v231 < 0 )
  {
    v264 = (size_t *)v831;
    v263 = 0LL;
  }
  v810 = v263;
  if ( v264 )
  {
    pcchLength = v264[1];
    if ( pcchLength )
    {
      v441 = GetProcessHeap();
      HeapFree(v441, 0, (LPVOID)pcchLength);
      v264[1] = 0LL;
    }
    pcchLength = v264[3];
    if ( pcchLength )
    {
      v442 = GetProcessHeap();
      HeapFree(v442, 0, (LPVOID)pcchLength);
      v264[3] = 0LL;
    }
    pcchLength = v264[5];
    if ( pcchLength )
    {
      v443 = GetProcessHeap();
      HeapFree(v443, 0, (LPVOID)pcchLength);
      v264[5] = 0LL;
    }
    v444 = GetProcessHeap();
    HeapFree(v444, 0, v264);
    v810 = v263;
    goto LABEL_598;
  }
LABEL_286:
  v16 = v231 | 0x10000000;
  v801 = v16;
  if ( v16 >= 0 )
  {
    v867 = 0LL;
    v265 = 0LL;
    v911 = 0LL;
    if ( !v263 || (v847 = v263[1]) == 0LL || !*(_DWORD *)v263 )
    {
      v16 = -805306355;
      goto LABEL_342;
    }
    v266 = *(unsigned int *)v263;
    v826 = 0;
    if ( v266 )
    {
      v267 = v266 - 8;
      v835 = (void *)v267;
      v268 = DirectUI::HAlloc((DirectUI *)v267, v227);
      v3 = 0LL;
      v843 = v268;
      v270 = (DirectUI *)v268;
      if ( v268 )
      {
        v271 = (unsigned __int8 *)v847;
        v963 = 0x7F1137FAB69605ELL;
        LOBYTE(v269) = 0;
        LOBYTE(v807) = 0;
        v272 = v270;
        v821 = 0;
        v273 = 0;
        v274 = v267 & 7;
        if ( (v267 & 7) != 0 )
        {
          v816 = -1;
          LODWORD(v811) = 0;
          v803 = 0;
          v445 = 56;
          do
          {
            v446 = v271 + 1;
            v447 = *v271;
            v831 = v446;
            if ( (int)v3 >= 4 )
            {
              v448 = v803;
              v273 |= v447 << v445;
            }
            else
            {
              v448 = (v447 << (v445 - 32)) | v803;
              v803 = v448;
            }
            v271 = (unsigned __int8 *)v831;
            LODWORD(v3) = v3 + 1;
            v445 -= 8;
          }
          while ( (int)v3 < v274 );
          LODWORD(v811) = v273;
          v449 = v273 ^ 0x699A899C;
          LODWORD(v3) = v448 ^ 0x92F65A5;
          v816 = v449;
          v821 = v448 ^ 0x92F65A5;
          v450 = 0;
          if ( (v267 & 7) != 0 )
          {
            do
            {
              pcchLength = (size_t)(v272 + 1);
              if ( v450 >= 4 )
              {
                v449 = __ROL4__(v449, 8);
                v451 = v449;
              }
              else
              {
                LODWORD(v3) = __ROL4__(v3, 8);
                v451 = v3;
              }
              *v272 = v451;
              ++v450;
              v272 = (_BYTE *)pcchLength;
            }
            while ( v450 < v274 );
            LODWORD(v3) = v821;
            v449 = v816;
          }
          if ( (unsigned int)v274 <= 4 )
          {
            v816 = 0;
            v273 = 0;
            if ( (unsigned int)v274 < 4 )
            {
              LODWORD(v3) = (unsigned int)v3 >> (8 * (4 - v274)) << (8 * (4 - v274));
              v821 = v3;
            }
          }
          else
          {
            v273 = v449 >> (8 * (8 - v274)) << (8 * (8 - v274));
            v816 = v273;
          }
        }
        else
        {
          LODWORD(v811) = -1;
          v803 = 0;
          v816 = 0;
        }
        pcchLength = v267 >> 3;
        if ( v267 >> 3 )
        {
          v275 = HIDWORD(v963);
          v276 = pcchLength;
          v277 = v811;
          LODWORD(v269) = v803;
          dwBytes_4 = WORD2(v963);
          dwBytes = 24670;
          v278 = HIWORD(HIDWORD(v963));
          v825 = WORD1(v963);
          v279 = v271 + 2;
          v831 = v272 + 7;
          do
          {
            v280 = v279[1] | ((*v279 | ((*(v279 - 1) | (*(v279 - 2) << 8)) << 8)) << 8);
            v281 = v280 ^ v3;
            v282 = v279[4] | ((v279[3] | (v279[2] << 8)) << 8);
            v283 = v279[5];
            pcchLength = (size_t)(v279 + 8);
            v284 = v283 | (v282 << 8);
            v285 = v281 ^ v284 ^ v273 ^ v275 ^ 0xAB69605E;
            v286 = (__ROL4__(v285, 10) + dwBytes_4 * __ROL4__(v285 + 1419157410, 5)) ^ v281;
            v287 = (WORD1(v963) * __ROR4__(v286 + v275, 9) - __ROL4__(v286, 2)) ^ v285;
            v288 = (dwBytes * (v287 - dwBytes_4) - (v287 >> 13)) ^ v286;
            v289 = (v278 * __ROL4__(WORD1(v963) ^ v288, 6) - __ROL4__(v288, 2)) ^ v287;
            v290 = (v275 - (v289 ^ 0xAB69605E)) ^ v288;
            v291 = (v825 * (dwBytes_4 ^ v290)) ^ __ROR4__(v290, 6) ^ v289;
            v292 = (__ROL4__(v291, 2) + dwBytes * __ROR4__(v291 + v275, 15)) ^ v290;
            v293 = (v278 * __ROR4__(v292 + 1419157410, 14) - __ROL4__(v292, 8)) ^ v291;
            v294 = __ROR4__(v293, 10) ^ (dwBytes_4 * __ROR4__(v293 ^ 0xAB69605E, 12)) ^ v292;
            v295 = (v294 >> 10) ^ (WORD1(v963) * (v278 ^ v294)) ^ v293;
            v296 = (v278 * (dwBytes + __ROR4__(~v295, 5))) ^ v294;
            v297 = (v296 - v278) ^ 0xAB69605E ^ v295;
            v298 = ((v297 >> 2) + dwBytes_4 * __ROL4__(v297 ^ v278, 2)) ^ v296;
            v299 = (__ROL4__(v298, 7) + WORD1(v963) * __ROR4__(v298 - v275, 6)) ^ v297;
            v300 = (dwBytes * (v299 ^ dwBytes_4) + __ROR4__(v299, 9)) ^ v298;
            v301 = (__ROL4__(v300, 7) + v278 * __ROL4__(v300 ^ WORD1(v963), 5)) ^ v299;
            v302 = v301 ^ v275 ^ 0xAB69605E ^ v300;
            v303 = (dwBytes_4 * (__ROR4__(v302, 3) - WORD1(v963))) ^ v301;
            v304 = (dwBytes * __ROR4__(v303 - v275, 1) - __ROR4__(v303, 6)) ^ v302;
            v305 = (__ROL4__(v304, 14) + v278 * __ROL4__(v304 - 1419157410, 3)) ^ v303;
            v306 = (dwBytes_4 * __ROL4__(v305 - 1419157410, 15) - __ROR4__(v305, 14)) ^ v304;
            v307 = (v306 >> 3) ^ (WORD1(v963) * (v306 ^ dwBytes)) ^ v305;
            v816 = v277 ^ v307;
            v277 = v284;
            v308 = (unsigned int)v269 ^ __ROL4__(v307, 2) ^ (dwBytes * __ROL4__(v307 ^ v275, 4));
            v269 = (void *)v280;
            v309 = v308 ^ v306;
            v310 = v831;
            v821 = v309;
            *((char *)v831 - 4) = v309;
            v821 = __ROR4__(v821, 8);
            *v310 = v816;
            v816 = __ROR4__(v816, 8);
            *(v310 - 5) = v821;
            v821 = __ROR4__(v821, 8);
            *(v310 - 1) = v816;
            v816 = __ROR4__(v816, 8);
            *(v310 - 6) = v821;
            v821 = __ROR4__(v821, 8);
            *(v310 - 2) = v816;
            v816 = __ROR4__(v816, 8);
            *(v310 - 7) = v821;
            *(v310 - 3) = v816;
            LODWORD(v3) = __ROR4__(v821, 8);
            v273 = __ROR4__(v816, 8);
            v831 = v310 + 8;
            v279 = (unsigned __int8 *)pcchLength;
            v821 = v3;
            v816 = v273;
            --v276;
          }
          while ( v276 );
          LOBYTE(v269) = v807;
          v4 = v839;
          v267 = (unsigned __int64)v835;
          v270 = (DirectUI *)v843;
        }
        v3 = 0LL;
        for ( i = 0LL; i < v267; ++i )
          LOBYTE(v269) = *((_BYTE *)v270 + i) ^ (unsigned __int8)v269;
        if ( (unsigned __int8)v269 == *(_QWORD *)((char *)v847 + v267) )
        {
          v265 = v270;
          v867 = v270;
          v911 = v267;
          v270 = 0LL;
          v312 = v826;
        }
        else
        {
          v265 = v867;
          v312 = -1073425151;
        }
        if ( v270 )
        {
          DirectUI::HFree(v270, v269);
          v265 = v867;
          v3 = 0LL;
        }
        if ( v312 >= 0 )
        {
          v313 = v911;
          v314 = (unsigned int *)v265;
          v814 = v265;
          v16 = 0x10000000;
          v265 = 0LL;
          v849 = v911;
          v867 = 0LL;
          goto LABEL_306;
        }
      }
      else
      {
        v265 = v867;
      }
    }
    v313 = v849;
    v16 = -805306367;
    v314 = (unsigned int *)v814;
LABEL_306:
    v801 = v16;
    if ( v265 )
    {
      v452 = GetProcessHeap();
      HeapFree(v452, 0, v265);
      v313 = v849;
      v3 = 0LL;
      v867 = 0LL;
    }
    if ( v16 < 0 )
      goto LABEL_343;
    dwBytes = 0;
    v806 = (SIZE_T)v314;
    if ( v313 >= 4 )
    {
      v826 = *v314;
      v315 = RtlULongLongAdd((unsigned __int64)v314, 4LL, &v806);
      if ( v315 < 0 )
        goto LABEL_341;
      v315 = RtlUIntAdd(0, 4, &dwBytes);
      if ( v315 < 0 )
        goto LABEL_341;
      if ( v316 - dwBytes >= 4 )
      {
        v315 = RtlULongLongAdd(v806, 4LL, &v806);
        if ( v315 < 0 )
          goto LABEL_341;
        v315 = RtlUIntAdd(dwBytes, 4, &dwBytes);
        if ( v315 < 0 )
          goto LABEL_341;
        if ( v317 - dwBytes >= v318 )
        {
          v315 = RtlUIntAdd(dwBytes, v318, &dwBytes);
          if ( v315 < 0 )
            goto LABEL_341;
          v321 = (const void *)v806;
          v322 = (unsigned int)v320;
          if ( (unsigned __int64)v814 + v319 >= v806 + v320 && (unsigned __int64)v814 + v319 - v806 - v320 < 8 )
          {
            LODWORD(v811) = v3;
            v323 = (void *)v3;
            v806 = v3;
            v315 = v3;
            if ( !v321 )
            {
LABEL_333:
              if ( (_DWORD)v320 )
              {
                v331 = GetProcessHeap();
                v323 = HeapAlloc(v331, 8u, v322);
                v3 = 0LL;
                v806 = (SIZE_T)v323;
                if ( !v323 )
                {
                  v315 = -1073741801;
                  goto LABEL_339;
                }
                v315 = 0;
              }
              if ( v321 )
              {
                memcpy_0(v323, v321, v322);
                v323 = (void *)v806;
                v3 = 0LL;
              }
              v845 = v323;
              v844 = __PAIR64__(v322, v811);
LABEL_339:
              if ( v315 < 0 || v826 == (_DWORD)v844 )
                goto LABEL_341;
              goto LABEL_621;
            }
            v315 = RtlULongLongAdd((unsigned __int64)v321, (unsigned int)v320, &pcchLength);
            if ( v315 < 0 )
              goto LABEL_339;
            v325 = pcchLength;
            if ( (unsigned __int64)v321 < pcchLength )
            {
              while ( 1 )
              {
                v315 = RtlULongLongAdd((unsigned __int64)v324, 4LL, &pcchLength);
                if ( v315 < 0 )
                  break;
                if ( pcchLength > v327 )
                  goto LABEL_618;
                v328 = RtlUIntAdd(4u, *v326, &dwBytes_4);
                v315 = v328;
                if ( v328 >= 0 )
                  v330 = dwBytes_4;
                v905 = v330;
                if ( v328 < 0 )
                  break;
                v315 = RtlULongLongAdd(v329, v330, (unsigned __int64 *)&v835);
                if ( v315 < 0 )
                  break;
                v324 = v835;
                if ( (unsigned __int64)v835 > v325 )
                  goto LABEL_618;
                LODWORD(v811) = v811 + 1;
                if ( (unsigned __int64)v835 >= v325 )
                {
                  LODWORD(v320) = v322;
                  goto LABEL_331;
                }
              }
              v3 = 0LL;
              goto LABEL_339;
            }
LABEL_331:
            if ( v324 == (void *)v325 )
            {
              v323 = (void *)v806;
              v3 = 0LL;
              goto LABEL_333;
            }
LABEL_618:
            v315 = -1073741811;
            v3 = 0LL;
LABEL_341:
            v16 = v315 | 0x10000000;
LABEL_342:
            v801 = v16;
            goto LABEL_343;
          }
        }
      }
    }
LABEL_621:
    v315 = -1073741762;
    goto LABEL_341;
  }
LABEL_343:
  v332 = (void *)v808;
  if ( v808 )
  {
    v333 = GetProcessHeap();
    HeapFree(v333, 0, v332);
    v3 = 0LL;
  }
  v334 = v881;
  if ( v881 )
  {
    v335 = (void *)*((_QWORD *)v881 + 1);
    if ( v335 )
    {
      v336 = GetProcessHeap();
      HeapFree(v336, 0, v335);
      v334[1] = 0LL;
    }
    v337 = (void *)v334[3];
    if ( v337 )
    {
      v338 = GetProcessHeap();
      HeapFree(v338, 0, v337);
      v334[3] = 0LL;
    }
    v339 = (void *)v334[5];
    if ( v339 )
    {
      v340 = GetProcessHeap();
      HeapFree(v340, 0, v339);
      v334[5] = 0LL;
    }
    v341 = GetProcessHeap();
    HeapFree(v341, 0, v334);
    v3 = 0LL;
    v881 = 0LL;
  }
  v342 = (void *)v828;
  if ( v828 )
  {
    v343 = GetProcessHeap();
    HeapFree(v343, 0, v342);
    v3 = 0LL;
  }
  v344 = (void *)v848;
  if ( v848 )
  {
    v345 = GetProcessHeap();
    HeapFree(v345, 0, v344);
    v3 = 0LL;
  }
  v346 = v810;
  if ( v810 )
  {
    v347 = (void *)*((_QWORD *)v810 + 1);
    if ( v347 )
    {
      v348 = GetProcessHeap();
      HeapFree(v348, 0, v347);
      v346[1] = 0LL;
    }
    v349 = (void *)v346[3];
    if ( v349 )
    {
      v350 = GetProcessHeap();
      HeapFree(v350, 0, v349);
      v346[3] = 0LL;
    }
    v351 = (void *)v346[5];
    if ( v351 )
    {
      v352 = GetProcessHeap();
      HeapFree(v352, 0, v351);
      v346[5] = 0LL;
    }
    v353 = GetProcessHeap();
    HeapFree(v353, 0, v346);
    v3 = 0LL;
  }
  v354 = v814;
  if ( v814 )
  {
    v355 = GetProcessHeap();
    HeapFree(v355, 0, v354);
    v3 = 0LL;
  }
  if ( v16 < 0 )
    goto LABEL_450;
  if ( !(_DWORD)v844 )
    goto LABEL_622;
  if ( v845 == (LPVOID)v3 || (unsigned int)v844 <= (unsigned int)v3 )
  {
    v16 = -1073741811;
    v801 = -1073741811;
  }
  else
  {
    v831 = v845;
    v801 = RtlULongLongAdd((unsigned __int64)v845, 4LL, (unsigned __int64 *)&v831);
    v16 = v801;
    if ( v801 < 0 )
    {
      v356 = v885;
      v357 = v923;
    }
    else
    {
      v357 = (int *)v831;
      v885 = v356;
      if ( !v356 )
        v357 = (int *)v3;
      v923 = v357;
    }
    if ( v801 < 0 )
      goto LABEL_450;
    if ( v356 != 4 )
      goto LABEL_479;
    v846 = *v357;
  }
  if ( v16 < 0 )
    goto LABEL_450;
  v16 = v846;
  if ( v846 == -805306333 )
    v16 = -2147024774;
  v801 = v16;
  v846 = v16;
  if ( v16 != -2147024774 && v16 < 0 )
    goto LABEL_450;
  if ( (_DWORD)v844 != 6 )
  {
LABEL_622:
    v16 = -1073425151;
    goto LABEL_449;
  }
  if ( v845 == (LPVOID)v3 )
  {
    v16 = -1073741811;
    v801 = -1073741811;
  }
  else
  {
    v358 = (unsigned __int64)v845;
    v806 = (SIZE_T)v845;
    do
    {
      v801 = RtlULongLongAdd(v358, 4LL, &v806);
      v16 = v801;
      if ( v801 < 0 )
        goto LABEL_626;
      v801 = RtlULongLongAdd(v806, v359, &v806);
      v16 = v801;
      if ( v801 < 0 )
        goto LABEL_626;
      v358 = v806;
    }
    while ( v360 == -1 );
    v801 = RtlULongLongAdd(v806, 4LL, &v806);
    v16 = v801;
    if ( v801 < 0 )
    {
LABEL_626:
      v361 = v887;
      v362 = v929;
      goto LABEL_393;
    }
    v362 = (_QWORD *)v806;
    v887 = v361;
    if ( !v361 )
      v362 = (_QWORD *)v3;
    v929 = v362;
LABEL_393:
    if ( v16 < 0 )
      goto LABEL_450;
    if ( v361 != 8 )
      goto LABEL_479;
    v934 = *v362;
  }
  if ( v16 < 0 )
    goto LABEL_450;
  if ( v845 != (LPVOID)v3 )
  {
    v363 = (unsigned __int64)v845;
    v806 = (SIZE_T)v845;
    do
    {
      v801 = RtlULongLongAdd(v363, 4LL, &v806);
      v16 = v801;
      if ( v801 < 0 )
        goto LABEL_628;
      v801 = RtlULongLongAdd(v806, v364, &v806);
      v16 = v801;
      if ( v801 < 0 )
        goto LABEL_628;
      v363 = v806;
    }
    while ( (unsigned int)(v365 + 1) < 2 );
    v801 = RtlULongLongAdd(v806, 4LL, &v806);
    v16 = v801;
    if ( v801 < 0 )
    {
LABEL_628:
      v366 = v888;
      v367 = v930;
      goto LABEL_406;
    }
    v367 = (_DWORD *)v806;
    v888 = v366;
    if ( !v366 )
      v367 = (_DWORD *)v3;
    v930 = v367;
LABEL_406:
    if ( v16 < 0 )
      goto LABEL_450;
    if ( v366 == 4 )
    {
      v893 = *v367;
      goto LABEL_409;
    }
LABEL_479:
    v16 = -1073741789;
    goto LABEL_449;
  }
  v16 = -1073741811;
  v801 = -1073741811;
LABEL_409:
  if ( v16 >= 0 )
  {
    if ( v845 != (LPVOID)v3 )
    {
      v368 = (unsigned __int64)v845;
      v806 = (SIZE_T)v845;
      while ( 1 )
      {
        v801 = RtlULongLongAdd(v368, 4LL, &v806);
        v16 = v801;
        if ( v801 < 0 )
          break;
        v801 = RtlULongLongAdd(v806, v369, &v806);
        v16 = v801;
        if ( v801 < 0 )
          break;
        v368 = v806;
        if ( (unsigned int)(v370 + 1) >= 3 )
        {
          v801 = RtlULongLongAdd(v806, 4LL, &v806);
          v16 = v801;
          if ( v801 >= 0 )
          {
            v372 = v806;
            v889 = v371;
            if ( !v371 )
              v372 = 0LL;
            v931 = v372;
          }
          break;
        }
      }
      if ( v16 < 0 )
        goto LABEL_635;
      v373 = (unsigned int *)v845;
      v806 = (SIZE_T)v845;
      do
      {
        v374 = *v373;
        v801 = RtlULongLongAdd((unsigned __int64)v373, 4LL, &v806);
        v16 = v801;
        if ( v801 < 0 )
          goto LABEL_631;
        v801 = RtlULongLongAdd(v806, v374, &v806);
        v16 = v801;
        if ( v801 < 0 )
          goto LABEL_631;
        v373 = (unsigned int *)v806;
      }
      while ( (unsigned int)(v375 + 1) < 4 );
      v801 = RtlULongLongAdd(v806, 4LL, &v806);
      v16 = v801;
      if ( v801 < 0 )
      {
LABEL_631:
        v376 = v890;
        v377 = v932;
        goto LABEL_428;
      }
      v377 = (unsigned int *)v806;
      v890 = v376;
      if ( !v376 )
        v377 = 0LL;
      v932 = v377;
LABEL_428:
      if ( v16 < 0 )
      {
        v378 = v891;
      }
      else
      {
        if ( v376 != 4 )
          goto LABEL_632;
        v378 = *v377;
        v891 = *v377;
      }
      if ( v16 < 0 )
        goto LABEL_635;
      v379 = (unsigned int *)v845;
      v806 = (SIZE_T)v845;
      do
      {
        v380 = *v379;
        v801 = RtlULongLongAdd((unsigned __int64)v379, 4LL, &v806);
        v16 = v801;
        if ( v801 < 0 )
          goto LABEL_637;
        v801 = RtlULongLongAdd(v806, v380, &v806);
        v16 = v801;
        if ( v801 < 0 )
          goto LABEL_637;
        v379 = (unsigned int *)v806;
      }
      while ( (unsigned int)(v383 + 1) < 5 );
      v801 = RtlULongLongAdd(v806, 4LL, &v806);
      v16 = v801;
      if ( v801 < 0 )
      {
LABEL_637:
        v384 = v892;
        v385 = v933;
        goto LABEL_440;
      }
      v385 = (_DWORD *)v806;
      v892 = v384;
      if ( !v384 )
        v385 = 0LL;
      v933 = v385;
LABEL_440:
      if ( v16 < 0 )
      {
        v386 = v872;
LABEL_443:
        if ( v16 >= 0 )
        {
          if ( v912 == v934 )
          {
            v877 = v893;
            v876 = v378;
            v858 = v386;
            if ( v378 <= 4 && v381 <= 4 )
            {
              memcpy_0(v4, v382, v381);
              v3 = 0LL;
              if ( v846 )
                v16 = v846;
              goto LABEL_449;
            }
            v16 = -2147024774;
          }
          else
          {
            v16 = -1073425151;
          }
          goto LABEL_634;
        }
LABEL_635:
        v3 = 0LL;
        goto LABEL_450;
      }
      if ( v384 == 4 )
      {
        v386 = *v385;
        v872 = *v385;
        goto LABEL_443;
      }
LABEL_632:
      v16 = -1073741789;
LABEL_634:
      v801 = v16;
      goto LABEL_635;
    }
    v16 = -1073741811;
LABEL_449:
    v801 = v16;
  }
LABEL_450:
  v6 = (void *)v809;
LABEL_451:
  v812 = 0LL;
  v387 = v813;
  if ( v813 )
  {
    v388 = GetProcessHeap();
    HeapFree(v388, 0, v387);
    v3 = 0LL;
    v813 = 0LL;
  }
  v844 = 0LL;
  v389 = v845;
  if ( v845 )
  {
    v390 = GetProcessHeap();
    HeapFree(v390, 0, v389);
    v3 = 0LL;
    v845 = 0LL;
  }
  if ( v6 )
  {
    v391 = GetProcessHeap();
    HeapFree(v391, 0, v6);
    v3 = 0LL;
  }
  v392 = v866;
  if ( v866 )
  {
    v393 = GetProcessHeap();
    HeapFree(v393, 0, v392);
    v3 = 0LL;
  }
  if ( v16 >= 0 )
  {
    if ( v858 == (_DWORD)v3 )
    {
LABEL_461:
      v394 = (unsigned int *)v4;
      v395 = v877;
      v4 = (void *)v3;
      v1 = lpBuffer;
      v880 = v394;
      v951 = v876;
      goto LABEL_462;
    }
    v810 = (LPVOID)v3;
    v829 = 0LL;
    v830 = 0LL;
    v453 = (void *)v3;
    v878 = 0LL;
    v879 = 0LL;
    v935 = &unk_180678880;
    v854 = v3;
    v913 = 160LL;
    v454 = GetProcessHeap();
    v455 = HeapAlloc(v454, 8u, 0xA0uLL);
    v3 = 0LL;
    pcchLength = (size_t)v455;
    v456 = v455;
    if ( !v455 )
    {
      v460 = v453;
      goto LABEL_1050;
    }
    memcpy_0(v455, v935, v913);
    v457 = (unsigned int)v913;
    v814 = v456;
    v936 = &unk_1806787D0;
    v914 = 8LL;
    v458 = GetProcessHeap();
    v459 = HeapAlloc(v458, 8u, 8uLL);
    v3 = 0LL;
    v843 = v459;
    v460 = v459;
    if ( !v459 )
      goto LABEL_687;
    memcpy_0(v459, v936, v914);
    v835 = (void *)v914;
    v810 = v460;
    v937 = __rdtsc();
    dwBytes = 0;
    if ( (int)RtlUIntAdd(4u, 4, &dwBytes_4) < 0
      || (v860 = dwBytes_4, (int)RtlUIntAdd(0, dwBytes_4, &dwBytes) < 0)
      || (int)RtlUIntAdd(v461, v457, &dwBytes_4) < 0
      || (v860 = dwBytes_4, (int)RtlUIntAdd(dwBytes, dwBytes_4, &dwBytes) < 0)
      || (int)RtlUIntAdd(v463, v462, &dwBytes_4) < 0
      || (v860 = dwBytes_4, (int)RtlUIntAdd(dwBytes, dwBytes_4, &dwBytes) < 0)
      || (int)RtlUIntAdd(v464, (int)v3 + 8, &dwBytes_4) < 0
      || (v860 = dwBytes_4, v465 = RtlUIntAdd(dwBytes, dwBytes_4, &dwBytes), (v466 | v465) < 0) )
    {
      v453 = v814;
      goto LABEL_1050;
    }
    HIDWORD(v829) = dwBytes;
    v467 = dwBytes;
    v468 = GetProcessHeap();
    v469 = HeapAlloc(v468, 8u, v467);
    v3 = 0LL;
    if ( !v469 )
      goto LABEL_687;
    v830 = v469;
    LODWORD(v829) = 0;
    v896 = 4;
    if ( (int)RtlULongLongAdd((unsigned __int64)v469, 4LL, (unsigned __int64 *)&v833) < 0
      || v470 + 2 > (unsigned int *)((char *)v470 + HIDWORD(v829)) )
    {
      goto LABEL_687;
    }
    v472 = v833;
    *v470 = v471;
    *v472 = v896;
    v473 = v829 + 1;
    LODWORD(v829) = v829 + 1;
    if ( (_DWORD)v457 )
    {
      if ( v830 == (void *)v3 )
      {
        if ( (int)RtlUIntAdd(v471, v457, &dwBytes_4) < 0 )
          goto LABEL_687;
        v897 = dwBytes_4;
        if ( (int)RtlUIntAdd(HIDWORD(v829), dwBytes_4, (unsigned int *)&v829 + 1) < 0 )
          goto LABEL_687;
        v473 = v829 + 1;
        LODWORD(v829) = v829 + 1;
        goto LABEL_668;
      }
      v474 = (int *)v830;
      v808 = (size_t)v830;
      if ( v473 )
      {
        while ( (int)RtlUIntAdd(4u, *v474, &dwBytes_4) >= 0 )
        {
          v897 = dwBytes_4;
          if ( (int)RtlULongLongAdd(v475, dwBytes_4, &v808) < 0 )
            break;
          v474 = (int *)v808;
          if ( v477 + 1 >= v476 )
            goto LABEL_662;
        }
        goto LABEL_665;
      }
LABEL_662:
      v478 = RtlULongLongAdd((unsigned __int64)v474, 4LL, (unsigned __int64 *)&v833);
      v3 = 0LL;
      v480 = v478;
      if ( v478 < 0 || (char *)v479 + v457 + 4 > (char *)v830 + HIDWORD(v829) )
        goto LABEL_687;
      v481 = (const void *)pcchLength;
      v482 = v833;
      *v479 = v457;
      memcpy_0(v482, v481, v457);
      v473 = v829 + 1;
      v3 = 0LL;
      LODWORD(v829) = v829 + 1;
      v471 = 4;
    }
    else
    {
      v480 = -1073741811;
    }
    if ( v480 < 0 )
      goto LABEL_687;
LABEL_668:
    if ( (_DWORD)v835 )
    {
      if ( !v830 )
      {
        v483 = RtlUIntAdd(v471, (int)v835, &dwBytes_4);
        v3 = 0LL;
        if ( v483 < 0 )
          goto LABEL_687;
        v898 = dwBytes_4;
        if ( (int)RtlUIntAdd(HIDWORD(v829), dwBytes_4, (unsigned int *)&v829 + 1) < 0 )
          goto LABEL_687;
        v473 = v829 + 1;
        LODWORD(v829) = v829 + 1;
LABEL_684:
        v938 = v937;
        if ( v830 == (void *)v3 )
        {
          if ( (int)RtlUIntAdd(v484, 8, &dwBytes_4) < 0 )
            goto LABEL_687;
          v899 = dwBytes_4;
          if ( (int)RtlUIntAdd(HIDWORD(v829), dwBytes_4, (unsigned int *)&v829 + 1) < 0 )
            goto LABEL_687;
LABEL_695:
          LODWORD(v829) = v829 + 1;
          if ( (int)RtlUIntAdd(v494, v494, &dwBytes_4) >= 0 )
          {
            v900 = dwBytes_4;
            v825 = dwBytes_4;
            if ( (int)RtlUIntAdd(v502, 8, &dwBytes_4) >= 0 )
            {
              v900 = dwBytes_4;
              if ( (int)RtlUIntAdd(v503, dwBytes_4, &v825) >= 0 )
              {
                LODWORD(v809) = v825;
                v806 = v3;
                dwBytes = v3;
                v882 = (LPVOID)v3;
                v847 = (void *)v3;
                dwBytes_4 = v3;
                pcchLength = v3;
                v837 = v3;
                v818 = (void *)v3;
                v831 = (LPVOID)v3;
                v864 = v3;
                v915 = __rdtsc();
                v840 = 8;
                v507 = RtlUIntAdd(8u, SHIDWORD(v829), &v840);
                if ( v507 >= 0 )
                {
                  v508 = (v840 + 7) & 0xFFFFFFF8;
                  if ( v508 >= v840 )
                  {
                    v840 = (v840 + 7) & 0xFFFFFFF8;
                    v509 = v508;
                    v510 = GetProcessHeap();
                    v511 = (char *)HeapAlloc(v510, 8u, v509);
                    v3 = 0LL;
                    v512 = v511;
                    if ( v511 )
                    {
                      v808 = (size_t)v511;
                      *(_DWORD *)v511 = v829;
                      v507 = RtlULongLongAdd((unsigned __int64)v511, 4LL, &v808);
                      if ( v507 < 0
                        || (v514 = v808,
                            *(_DWORD *)v808 = HIDWORD(v829),
                            v507 = RtlULongLongAdd(v514, v513, &v808),
                            v507 < 0) )
                      {
                        v506 = v806;
                        v505 = dwBytes;
                      }
                      else
                      {
                        *(_QWORD *)&v512[v840 - 8] = v915;
                        memcpy_0((void *)v808, v830, HIDWORD(v829));
                        v505 = v840;
                        v3 = 0LL;
                        v506 = (SIZE_T)v512;
                        v806 = (SIZE_T)v512;
                        v512 = 0LL;
                        dwBytes = v840;
                      }
                      if ( !v512 )
                        goto LABEL_710;
                      v515 = GetProcessHeap();
                      HeapFree(v515, 0, v512);
                      v3 = 0LL;
                    }
                    else
                    {
                      v507 = -1073741801;
                    }
                    v506 = v806;
                    v505 = dwBytes;
                  }
                  else
                  {
                    v507 = -1073741675;
                  }
                }
LABEL_710:
                v516 = v507 | 0x10000000;
                if ( v516 < 0 )
                  goto LABEL_1005;
                v943 = (__int64 *)v3;
                v517 = (_QWORD *)v3;
                v944 = v3;
                v945 = (_OWORD *)v3;
                v946 = v3;
                v907 = (LPVOID)v3;
                v942 = v3;
                v902 = (_QWORD *)v3;
                if ( v506 )
                {
                  v519 = v505;
                  v863 = (void *)v505;
                  if ( v505
                    && (v832 = v505 + 8LL,
                        v520 = DirectUI::HAlloc((DirectUI *)v832, v504),
                        v3 = 0LL,
                        (v835 = v520) != 0LL) )
                  {
                    v521 = (unsigned __int8 *)v806;
                    v522 = 0;
                    LOBYTE(v807) = 0;
                    v523 = 0LL;
                    if ( v519 )
                    {
                      do
                      {
                        v522 ^= *(_BYTE *)(v523 + v806);
                        ++v523;
                      }
                      while ( v523 < v519 );
                      LOBYTE(v807) = v522;
                    }
                    v524 = v520;
                    v963 = 0xC81ECB17B1B54A58uLL;
                    v824 = 0;
                    v834 = 0;
                    v525 = -1;
                    v826 = 0;
                    v820 = -1;
                    v526 = v519 & 7;
                    if ( (v519 & 7) != 0 )
                    {
                      v826 = 0;
                      v834 = 0;
                      v527 = 56;
                      v528 = 0;
                      do
                      {
                        v529 = (size_t)(v521 + 1);
                        v530 = *v521;
                        v808 = v529;
                        if ( (int)v3 >= 4 )
                        {
                          v531 = (v530 << v527) | v834;
                          v834 = v531;
                        }
                        else
                        {
                          v531 = v834;
                          v528 |= v530 << (v527 - 32);
                        }
                        v521 = (unsigned __int8 *)v808;
                        LODWORD(v3) = v3 + 1;
                        v527 -= 8;
                      }
                      while ( (int)v3 < v526 );
                      v826 = v528;
                      v532 = v531 ^ 0x42F6B18D;
                      LODWORD(v3) = v528 ^ 0xB17A307A;
                      v533 = 0;
                      v824 = v528 ^ 0xB17A307A;
                      v820 = v532;
                      if ( (v519 & 7) != 0 )
                      {
                        do
                        {
                          v843 = v524 + 1;
                          if ( v533 >= 4 )
                          {
                            v532 = __ROL4__(v532, 8);
                            v534 = v532;
                          }
                          else
                          {
                            LODWORD(v3) = __ROL4__(v3, 8);
                            v534 = v3;
                          }
                          *v524 = v534;
                          ++v533;
                          v524 = v843;
                        }
                        while ( v533 < v526 );
                        LODWORD(v3) = v824;
                        v532 = v820;
                      }
                      if ( (unsigned int)v526 <= 4 )
                      {
                        v525 = 0;
                        v820 = 0;
                        if ( (unsigned int)v526 < 4 )
                        {
                          LODWORD(v3) = (unsigned int)v3 >> (8 * (4 - v526)) << (8 * (4 - v526));
                          v824 = v3;
                        }
                      }
                      else
                      {
                        v525 = v532 >> (8 * (8 - v526)) << (8 * (8 - v526));
                        v820 = v525;
                      }
                    }
                    v939 = v519 >> 3;
                    if ( v519 >> 3 )
                    {
                      v535 = HIDWORD(v963);
                      v536 = v939;
                      v537 = v834;
                      v538 = v826;
                      LODWORD(v866) = HIWORD(HIDWORD(v963));
                      v539 = HIWORD(HIDWORD(v963));
                      LODWORD(v811) = 19032;
                      dwBytes = 19032;
                      v825 = WORD1(v963);
                      LODWORD(v828) = WORD2(v963);
                      v540 = WORD2(v963);
                      v541 = v521 + 2;
                      v843 = v524 + 7;
                      v808 = (size_t)v541;
                      v542 = HIDWORD(v963) ^ 0xB1B54A58;
                      do
                      {
                        v543 = v541[1] | ((*v541 | ((*(v541 - 1) | (*(v541 - 2) << 8)) << 8)) << 8);
                        v544 = *(unsigned __int8 *)(v808 + 4) | ((*(unsigned __int8 *)(v808 + 3) | (v541[2] << 8)) << 8);
                        v545 = v808;
                        v808 += 8LL;
                        v546 = *(unsigned __int8 *)(v545 + 5) | (v544 << 8);
                        v547 = v546 ^ v525;
                        v548 = v543 ^ v535 ^ (v547 - dwBytes) ^ v3;
                        v549 = (__ROR4__(v548, 7) + WORD1(v963) * __ROR4__(v548 ^ v535, 15)) ^ v547;
                        v550 = (v540 * __ROR4__(v549 - 1313519016, 9) - __ROR4__(v549, 10)) ^ v548;
                        v551 = (__ROL4__(v550, 5) + v539 * __ROL4__(v540 ^ v550, 4)) ^ v549;
                        v552 = (HIDWORD(v963) - (v551 ^ 0xB1B54A58)) ^ v550;
                        v553 = (WORD1(v963) * (v552 - v811) - (v552 >> 6)) ^ v551;
                        v554 = (v811 * (v540 ^ __ROR4__(v553, 15))) ^ v552;
                        v555 = (v540 * (v539 + __ROR4__(~v554, 3))) ^ v553;
                        v556 = (v555 - dwBytes - HIDWORD(v963)) ^ v554;
                        v557 = (v825 * (v556 ^ v539)) ^ __ROR4__(v556, 10) ^ v555;
                        v558 = __ROR4__(v557, 3) ^ (v540 * __ROL4__(v811 ^ v557, 6)) ^ v556;
                        v559 = (v811 * (__ROR4__(v558, 15) - v539)) ^ v557;
                        v560 = (v559 >> 15) ^ (dwBytes * __ROL4__(v559 - v540, 3)) ^ (v559 >> 1) ^ (dwBytes
                                                                                                  * (v559 ^ v539)) ^ v558;
                        v561 = (WORD1(v963) * (v560 - v540) - (v560 >> 13)) ^ v559;
                        v562 = __ROR4__(v561, 11) ^ (v540 * __ROR4__(-1313519016 - v561, 9)) ^ v560;
                        v563 = (v562 - v539 + 1313519016) ^ v561;
                        v564 = (dwBytes * (v825 ^ v563) - __ROR4__(v563, 7)) ^ v562;
                        v565 = (WORD1(v963) * __ROL4__(v564 ^ v539, 4) - __ROR4__(v564, 16)) ^ v563;
                        v566 = (__ROR4__(v565, 4) + v540 * __ROR4__(-1313519016 - v565, 10)) ^ v564;
                        v567 = __ROR4__(v566, 9) ^ (v539 * __ROR4__(v566 + 1313519016, 4)) ^ v565;
                        v568 = (dwBytes * __ROL4__(v567 ^ HIDWORD(v963), 8) - __ROL4__(v567, 2)) ^ v566;
                        v569 = (WORD1(v963) * __ROR4__(HIDWORD(v963) - v568, 11) - __ROR4__(v568, 12)) ^ v567;
                        v570 = v843;
                        LODWORD(v545) = (v569 >> 8) ^ (v540 * (v569 ^ WORD1(v963))) ^ v568;
                        v824 = v538 ^ v545;
                        v538 = v543;
                        v571 = v537 ^ v542 ^ v545 ^ v569;
                        v537 = v546;
                        v541 = (unsigned __int8 *)v808;
                        v820 = v571;
                        *((char *)v843 - 4) = v824;
                        v824 = __ROR4__(v824, 8);
                        *v570 = v820;
                        v820 = __ROR4__(v820, 8);
                        *(v570 - 5) = v824;
                        v824 = __ROR4__(v824, 8);
                        *(v570 - 1) = v820;
                        v820 = __ROR4__(v820, 8);
                        *(v570 - 6) = v824;
                        v824 = __ROR4__(v824, 8);
                        *(v570 - 2) = v820;
                        v820 = __ROR4__(v820, 8);
                        *(v570 - 7) = v824;
                        *(v570 - 3) = v820;
                        LODWORD(v3) = __ROR4__(v824, 8);
                        v525 = __ROR4__(v820, 8);
                        v843 = v570 + 8;
                        v535 = HIDWORD(v963);
                        v824 = v3;
                        v820 = v525;
                        --v536;
                      }
                      while ( v536 );
                      v522 = v807;
                      v4 = v839;
                      v16 = v801;
                      v517 = v902;
                      v519 = (unsigned __int64)v863;
                    }
                    v572 = v835;
                    *(_QWORD *)((char *)v835 + v519) = v522;
                    v573 = v832;
                    v942 = v832;
                    v907 = v572;
                    v943 = &qword_180678920;
                    v944 = 8LL;
                    v946 = 160LL;
                    v945 = xmmword_1806787E0;
                    v574 = GetProcessHeap();
                    v575 = HeapAlloc(v574, 8u, 0x30uLL);
                    v3 = 0LL;
                    v576 = v575;
                    if ( v575 )
                    {
                      *v575 = v573;
                      v577 = GetProcessHeap();
                      v578 = HeapAlloc(v577, 8u, v573);
                      v3 = 0LL;
                      if ( !v578 )
                        goto LABEL_744;
                      *((_QWORD *)v576 + 1) = v578;
                      memcpy_0(v578, v835, v573);
                      v576[4] = 160;
                      v579 = GetProcessHeap();
                      v580 = HeapAlloc(v579, 8u, 0xA0uLL);
                      v3 = 0LL;
                      if ( !v580 )
                        goto LABEL_744;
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
                      v3 = 0LL;
                      if ( v582 )
                      {
                        *((_QWORD *)v576 + 5) = v582;
                        v517 = v576;
                        *v582 = qword_180678920;
                        v518 = 0;
                        v576 = 0LL;
                      }
                      else
                      {
LABEL_744:
                        v518 = -1073741801;
                      }
                      if ( v576 )
                      {
                        v832 = *((_QWORD *)v576 + 1);
                        if ( v832 )
                        {
                          v583 = GetProcessHeap();
                          HeapFree(v583, 0, (LPVOID)v832);
                          *((_QWORD *)v576 + 1) = 0LL;
                        }
                        v832 = *((_QWORD *)v576 + 3);
                        if ( v832 )
                        {
                          v584 = GetProcessHeap();
                          HeapFree(v584, 0, (LPVOID)v832);
                          *((_QWORD *)v576 + 3) = 0LL;
                        }
                        v832 = *((_QWORD *)v576 + 5);
                        if ( v832 )
                        {
                          v585 = GetProcessHeap();
                          HeapFree(v585, 0, (LPVOID)v832);
                          *((_QWORD *)v576 + 5) = 0LL;
                        }
                        v586 = GetProcessHeap();
                        HeapFree(v586, 0, v576);
                        v3 = 0LL;
                      }
                    }
                    else
                    {
                      v518 = -1073741801;
                    }
                    if ( v518 >= 0 )
                    {
                      v882 = v517;
                      v517 = 0LL;
                    }
                  }
                  else
                  {
                    v518 = -1073741823;
                  }
                  v587 = v907;
                  if ( v907 )
                  {
                    v588 = GetProcessHeap();
                    HeapFree(v588, 0, v587);
                    v3 = 0LL;
                    v907 = 0LL;
                  }
                  if ( v517 )
                  {
                    v589 = (void *)v517[1];
                    if ( v589 )
                    {
                      v590 = GetProcessHeap();
                      HeapFree(v590, 0, v589);
                      v517[1] = 0LL;
                    }
                    v591 = (void *)v517[3];
                    if ( v591 )
                    {
                      v592 = GetProcessHeap();
                      HeapFree(v592, 0, v591);
                      v517[3] = 0LL;
                    }
                    v593 = (void *)v517[5];
                    if ( v593 )
                    {
                      v594 = GetProcessHeap();
                      HeapFree(v594, 0, v593);
                      v517[5] = 0LL;
                    }
                    v595 = GetProcessHeap();
                    HeapFree(v595, 0, v517);
                    v3 = 0LL;
                  }
                }
                else
                {
                  v518 = -1073741811;
                }
                v516 = v518 | 0x10000000;
                if ( v516 < 0 )
                  goto LABEL_1005;
                v596 = (const void **)v882;
                dwBytes = 4;
                v598 = RtlUIntAdd(4u, *(_DWORD *)v882, &dwBytes);
                if ( v598 < 0
                  || (v598 = RtlUIntAdd(dwBytes, v597, &dwBytes), v598 < 0)
                  || (v598 = RtlUIntAdd(dwBytes, *((_DWORD *)v596 + 4), &dwBytes), v598 < 0)
                  || (v598 = RtlUIntAdd(dwBytes, v599, &dwBytes), v598 < 0) )
                {
                  v600 = v861;
                }
                else
                {
                  v598 = RtlUIntAdd(dwBytes, *((_DWORD *)v596 + 8), &dwBytes);
                  v600 = v861;
                  if ( v598 >= 0 )
                    v600 = dwBytes;
                  v861 = v600;
                }
                if ( v598 >= 0 )
                {
                  v601 = v600;
                  v602 = GetProcessHeap();
                  v603 = HeapAlloc(v602, 8u, v601);
                  v3 = 0LL;
                  v604 = v603;
                  if ( v603 )
                  {
                    *v603 = *(_DWORD *)v596;
                    v828 = (SIZE_T)v603;
                    v598 = RtlULongLongAdd((unsigned __int64)v603, 4LL, &v828);
                    if ( v598 >= 0 )
                    {
                      memcpy_0((void *)v828, v596[1], *(unsigned int *)v596);
                      v605 = RtlULongLongAdd(v828, *(unsigned int *)v596, &v828);
                      v3 = 0LL;
                      v598 = v605;
                      if ( v605 >= 0 )
                      {
                        v606 = v828;
                        *(_DWORD *)v828 = *((_DWORD *)v596 + 4);
                        v598 = RtlULongLongAdd(v606, 4LL, &v828);
                        if ( v598 >= 0 )
                        {
                          memcpy_0((void *)v828, v596[3], *((unsigned int *)v596 + 4));
                          v607 = RtlULongLongAdd(v828, *((unsigned int *)v596 + 4), &v828);
                          v3 = 0LL;
                          v598 = v607;
                          if ( v607 >= 0 )
                          {
                            v608 = v828;
                            *(_DWORD *)v828 = *((_DWORD *)v596 + 8);
                            v598 = RtlULongLongAdd(v608, 4LL, &v828);
                            if ( v598 >= 0 )
                            {
                              memcpy_0((void *)v828, v596[5], *((unsigned int *)v596 + 8));
                              v609 = RtlULongLongAdd(v828, *((unsigned int *)v596 + 8), &v828);
                              v3 = 0LL;
                              v598 = v609;
                              if ( v609 >= 0 )
                              {
                                v847 = v604;
                                v604 = 0LL;
                                dwBytes_4 = v861;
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
                      v3 = 0LL;
                    }
                  }
                  else
                  {
                    v598 = -1073741801;
                  }
                }
                v516 = v598 | 0x10000000;
                if ( v516 < 0 )
                  goto LABEL_1005;
                v947 = v3;
                v906 = v3;
                v948 = v3;
                v883 = v3;
                v862 = 8;
                v611 = RtlUIntAdd(8u, v809, &v862);
                v516 = v613 | v611;
                if ( (v613 | v611) >= 0 )
                {
                  v614 = (v862 + 7) & 0xFFFFFFF8;
                  if ( v614 >= v862 )
                  {
                    v873 = (v862 + 7) & 0xFFFFFFF8;
                    v615 = RtlUIntAdd(v614, v612, &v873);
                    v616 = v874;
                    v516 = v615;
                    if ( v615 >= 0 )
                      v616 = v873;
                    v874 = v616;
                  }
                  else
                  {
                    v516 = -1073741675;
                  }
                  if ( v516 >= 0 )
                  {
                    if ( !v830 || (unsigned int)v829 <= 1 )
                      goto LABEL_805;
                    v617 = (unsigned int *)v830;
                    v618 = 0;
                    v963 = (unsigned __int64)v830;
                    while ( 1 )
                    {
                      v619 = *v617;
                      v516 = RtlULongLongAdd((unsigned __int64)v617, 4LL, &v963);
                      if ( v516 < 0 )
                        break;
                      v516 = RtlULongLongAdd(v963, v619, &v963);
                      if ( v516 < 0 )
                        break;
                      v617 = (unsigned int *)v963;
                      if ( ++v618 )
                      {
                        v620 = *(_DWORD *)v963;
                        v516 = RtlULongLongAdd(v963, 4LL, &v963);
                        if ( v516 >= 0 )
                        {
                          v621 = v963;
                          v906 = v620;
                          if ( !v620 )
                            v621 = 0LL;
                          v947 = v621;
                        }
                        break;
                      }
                    }
                    if ( v516 >= 0 )
                    {
                      if ( (unsigned int)v829 > 2 )
                      {
                        v626 = (unsigned int *)v830;
                        v627 = 0;
                        v963 = (unsigned __int64)v830;
                        while ( 1 )
                        {
                          v628 = *v626;
                          v516 = RtlULongLongAdd((unsigned __int64)v626, 4LL, &v963);
                          if ( v516 < 0 )
                            goto LABEL_806;
                          v516 = RtlULongLongAdd(v963, v628, &v963);
                          if ( v516 < 0 )
                            goto LABEL_820;
                          v626 = (unsigned int *)v963;
                          if ( (unsigned int)++v627 >= 2 )
                          {
                            v630 = *(_DWORD *)v963;
                            v516 = RtlULongLongAdd(v963, 4LL, &v963);
                            if ( v516 >= 0 )
                            {
                              v631 = v963;
                              v883 = v630;
                              if ( !v630 )
                                v631 = 0LL;
                              v948 = v631;
                            }
LABEL_820:
                            if ( v516 < 0 )
                              goto LABEL_806;
                            dwBytes = 4;
                            v516 = RtlUIntAdd(4u, v629, &dwBytes);
                            if ( v516 < 0
                              || (v516 = RtlUIntAdd(dwBytes, 4, &dwBytes), v516 < 0)
                              || (v516 = RtlUIntAdd(dwBytes, v632, &dwBytes), v516 < 0)
                              || (v516 = RtlUIntAdd(dwBytes, 4, &dwBytes), v516 < 0) )
                            {
                              v634 = v875;
                              v3 = 0LL;
                            }
                            else
                            {
                              v516 = RtlUIntAdd(dwBytes, v633, &dwBytes);
                              v3 = 0LL;
                              v634 = v875;
                              if ( v516 >= 0 )
                                v634 = dwBytes;
                              v875 = v634;
                            }
                            if ( v516 < 0 )
                              goto LABEL_1005;
                            if ( v634 > 0x400000 )
                            {
                              v516 = -2147418113;
                              goto LABEL_1005;
                            }
                            v837 = v634;
                            goto LABEL_807;
                          }
                        }
                      }
LABEL_805:
                      v516 = -1073741811;
                    }
                  }
                }
LABEL_806:
                v3 = 0LL;
LABEL_807:
                if ( v516 < 0 )
                  goto LABEL_1005;
                v622 = v837;
                v623 = GetProcessHeap();
                v624 = HeapAlloc(v623, 8u, v622);
                v3 = 0LL;
                v625 = v624;
                if ( !v624 )
                {
                  v516 = -805306345;
                  goto LABEL_1005;
                }
                pcchLength = (size_t)v624;
                if ( !v847 )
                {
                  v516 = -2147024809;
                  goto LABEL_1005;
                }
                v956[0] = v847;
                v957 = dwBytes_4;
                v958 = v837;
                v956[1] = v624;
                v959 = 0;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                  && (v635 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                {
                  v636 = ((__int64 (__fastcall *)(__int64, _QWORD *))v635)(134LL, v956);
                  v637 = v837;
                  v516 = v636 | 0x10000000;
                  if ( v636 >= 0 )
                    v637 = v958;
                  v837 = v637;
                }
                else
                {
                  v638 = GetLastError();
                  v516 = v638;
                  if ( v638 > 0 )
                    v516 = (unsigned __int16)v638 | 0x80070000;
                  if ( v516 >= 0 )
                    v516 = -2147467259;
                  v637 = v837;
                }
                v3 = 0LL;
                if ( v516 == -805306333 )
                {
                  v516 = -2147024774;
                  goto LABEL_1005;
                }
                if ( v516 < 0 )
                  goto LABEL_1005;
                v835 = 0LL;
                if ( (unsigned int)v637 < 4 )
                {
                  v639 = -1073741762;
LABEL_891:
                  v660 = (void **)v818;
                  goto LABEL_892;
                }
                v640 = (unsigned int)*v625;
                v641 = -1LL;
                LODWORD(v809) = *v625;
                v642 = -1LL;
                if ( v625 + 1 >= v625 )
                  v642 = (unsigned __int64)(v625 + 1);
                v639 = v625 + 1 < v625 ? 0xC0000095 : 0;
                if ( v625 + 1 >= v625 )
                {
                  if ( (int)v637 - 4 < (unsigned int)v640 )
                  {
LABEL_889:
                    v639 = -1073741762;
                    goto LABEL_890;
                  }
                  v643 = -1LL;
                  if ( v640 + v642 >= v642 )
                    v643 = v640 + v642;
                  v639 = v640 + v642 < v642 ? 0xC0000095 : 0;
                  if ( v640 + v642 < v642 )
                  {
                    v660 = (void **)v818;
                    goto LABEL_935;
                  }
                  v644 = -1;
                  if ( (unsigned int)v640 < 0xFFFFFFFC )
                    v644 = v640 + 4;
                  v639 = (unsigned int)v640 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                  if ( (unsigned int)(v640 + 4) >= 4 )
                  {
                    if ( (unsigned int)v637 - v644 >= 4 )
                    {
                      v645 = *(unsigned int *)v643;
                      LODWORD(v828) = *(_DWORD *)v643;
                      if ( v643 + 4 >= v643 )
                        v641 = v643 + 4;
                      v639 = v643 + 4 < v643 ? 0xC0000095 : 0;
                      v832 = v641;
                      if ( v643 + 4 < v643 )
                        goto LABEL_890;
                      v646 = v644 + 4;
                      v647 = -1;
                      if ( v644 + 4 >= v644 )
                        v647 = v644 + 4;
                      v639 = v646 < v644 ? 0xC0000095 : 0;
                      if ( v646 < v644 )
                        goto LABEL_890;
                      if ( (unsigned int)v637 - v647 >= (unsigned int)v645 )
                      {
                        v648 = -1LL;
                        if ( v641 + v645 >= v641 )
                          v648 = v641 + v645;
                        v639 = v641 + v645 < v641 ? 0xC0000095 : 0;
                        if ( v641 + v645 < v641 )
                          goto LABEL_890;
                        v649 = v647 + v645;
                        v650 = -1;
                        if ( v647 + (unsigned int)v645 >= v647 )
                          v650 = v647 + v645;
                        v639 = v649 < v647 ? 0xC0000095 : 0;
                        if ( v649 < v647 )
                          goto LABEL_890;
                        if ( (unsigned int)v637 - v650 >= 4 )
                        {
                          v651 = *(_DWORD *)v648;
                          LODWORD(v848) = *(_DWORD *)v648;
                          v652 = -1LL;
                          if ( v648 + 4 >= v648 )
                            v652 = v648 + 4;
                          v639 = v648 + 4 < v648 ? 0xC0000095 : 0;
                          v863 = (void *)v652;
                          if ( v648 + 4 < v648 )
                            goto LABEL_890;
                          v653 = v650 + 4;
                          v654 = -1;
                          if ( v650 + 4 >= v650 )
                            v654 = v650 + 4;
                          v639 = v653 < v650 ? 0xC0000095 : 0;
                          if ( v653 < v650 )
                            goto LABEL_890;
                          if ( (unsigned int)v637 - v654 >= v651 )
                          {
                            v655 = v651 + v654;
                            v656 = -1;
                            if ( v651 + v654 >= v654 )
                              v656 = v651 + v654;
                            v639 = v655 < v654 ? 0xC0000095 : 0;
                            if ( v655 < v654 )
                              goto LABEL_890;
                            if ( (_DWORD)v637 == v656
                              && (unsigned int)v640 + v651 + (_DWORD)v645 + 12LL == (unsigned int)v637 )
                            {
                              v657 = GetProcessHeap();
                              v658 = HeapAlloc(v657, 8u, 0x30uLL);
                              v3 = 0LL;
                              v659 = v658;
                              if ( !v658 )
                              {
                                v639 = -1073741801;
LABEL_924:
                                v660 = (void **)v835;
                                v696 = 0LL;
                                if ( v639 < 0 )
                                {
                                  v696 = (SIZE_T *)v835;
                                  v660 = 0LL;
                                }
                                v818 = v660;
                                if ( !v696 )
                                {
LABEL_892:
                                  v516 = v639 | 0x10000000;
                                  if ( v516 < 0 )
                                    goto LABEL_1005;
                                  v908 = 0LL;
                                  v661 = 0LL;
                                  v868 = 0LL;
                                  if ( !v660 || (v835 = v660[1]) == 0LL || !*(_DWORD *)v660 )
                                  {
                                    v516 = -805306355;
                                    goto LABEL_1005;
                                  }
                                  v662 = *(unsigned int *)v660;
                                  LODWORD(v866) = 0;
                                  if ( !v662 )
                                    goto LABEL_965;
                                  v663 = v662 - 8;
                                  v863 = (void *)v663;
                                  v664 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v663, v637);
                                  v3 = 0LL;
                                  v902 = v664;
                                  v666 = v664;
                                  if ( !v664 )
                                  {
                                    v661 = v868;
                                    goto LABEL_965;
                                  }
                                  v667 = (unsigned __int8 *)v835;
                                  v963 = 0x7F1137FAB69605ELL;
                                  LOBYTE(v665) = 0;
                                  LOBYTE(v807) = 0;
                                  v668 = v666;
                                  v822 = 0;
                                  LODWORD(v811) = 0;
                                  v669 = v663 & 7;
                                  if ( (v663 & 7) != 0 )
                                  {
                                    v817 = -1;
                                    v827 = 0;
                                    v670 = 0;
                                    v671 = 56;
                                    do
                                    {
                                      v672 = v667 + 1;
                                      v673 = *v667;
                                      if ( v670 >= 4 )
                                      {
                                        v674 = (v673 << v671) | v827;
                                        v827 = v674;
                                      }
                                      else
                                      {
                                        v674 = v827;
                                        LODWORD(v3) = (v673 << (v671 - 32)) | v3;
                                      }
                                      ++v670;
                                      v671 -= 8;
                                      v667 = v672;
                                    }
                                    while ( v670 < (int)v669 );
                                    LODWORD(v811) = v3;
                                    LODWORD(v3) = v3 ^ 0x92F65A5;
                                    v701 = v674 ^ 0x699A899C;
                                    v822 = v3;
                                    v817 = v674 ^ 0x699A899C;
                                    v702 = 0;
                                    if ( (v663 & 7) != 0 )
                                    {
                                      do
                                      {
                                        v832 = (SIZE_T)(v668 + 1);
                                        if ( v702 >= 4 )
                                        {
                                          v701 = __ROL4__(v701, 8);
                                          v703 = v701;
                                        }
                                        else
                                        {
                                          LODWORD(v3) = __ROL4__(v3, 8);
                                          v703 = v3;
                                        }
                                        *v668 = v703;
                                        ++v702;
                                        v668 = (_BYTE *)v832;
                                      }
                                      while ( v702 < (int)v669 );
                                      LODWORD(v3) = v822;
                                      v701 = v817;
                                    }
                                    if ( v669 <= 4 )
                                    {
                                      v704 = 0;
                                      v817 = 0;
                                      if ( v669 < 4 )
                                      {
                                        LODWORD(v3) = (unsigned int)v3 >> (8 * (4 - v669)) << (8 * (4 - v669));
                                        v822 = v3;
                                      }
LABEL_951:
                                      v832 = v663 >> 3;
                                      if ( v663 >> 3 )
                                      {
                                        v705 = HIDWORD(v963);
                                        v706 = v668 + 7;
                                        LODWORD(v665) = v811;
                                        v707 = v832;
                                        LODWORD(v809) = WORD2(v963);
                                        v708 = HIWORD(HIDWORD(v963));
                                        LODWORD(v848) = HIDWORD(v963) ^ 0xAB69605E;
                                        dwBytes = 24670;
                                        LODWORD(v828) = WORD1(v963);
                                        v709 = v667 + 2;
                                        do
                                        {
                                          v710 = v709[1] | ((*v709 | ((*(v709 - 1) | (*(v709 - 2) << 8)) << 8)) << 8);
                                          v711 = v710 ^ v3;
                                          v712 = v709[4] | ((v709[3] | (v709[2] << 8)) << 8);
                                          v713 = v709[5];
                                          v832 = (SIZE_T)(v709 + 8);
                                          v714 = v713 | (v712 << 8);
                                          v715 = v711 ^ v714 ^ v704 ^ v705 ^ 0xAB69605E;
                                          v716 = (__ROL4__(v715, 10) + v809 * __ROL4__(v715 + 1419157410, 5)) ^ v711;
                                          v717 = (WORD1(v963) * __ROR4__(v705 + v716, 9) - __ROL4__(v716, 2)) ^ v715;
                                          v718 = (dwBytes * (v717 - v809) - (v717 >> 13)) ^ v716;
                                          v719 = (v708 * __ROL4__(v718 ^ WORD1(v963), 6) - __ROL4__(v718, 2)) ^ v717;
                                          v720 = (v705 - (v719 ^ 0xAB69605E)) ^ v718;
                                          v721 = (v828 * (v720 ^ v809)) ^ __ROR4__(v720, 6) ^ v719;
                                          v722 = (__ROL4__(v721, 2) + dwBytes * __ROR4__(v705 + v721, 15)) ^ v720;
                                          v723 = (v708 * __ROR4__(v722 + 1419157410, 14) - __ROL4__(v722, 8)) ^ v721;
                                          v724 = __ROR4__(v723, 10) ^ (v809 * __ROR4__(v723 ^ 0xAB69605E, 12)) ^ v722;
                                          v725 = (v724 >> 10) ^ (WORD1(v963) * (v708 ^ v724)) ^ v723;
                                          v726 = (v708 * (dwBytes + __ROR4__(~v725, 5))) ^ v724;
                                          v727 = (v726 - v708) ^ 0xAB69605E ^ v725;
                                          v728 = ((v727 >> 2) + v809 * __ROL4__(v727 ^ v708, 2)) ^ v726;
                                          v729 = (__ROL4__(v728, 7) + WORD1(v963) * __ROR4__(v728 - v705, 6)) ^ v727;
                                          v730 = (dwBytes * (v729 ^ v809) + __ROR4__(v729, 9)) ^ v728;
                                          v731 = (__ROL4__(v730, 7) + v708 * __ROL4__(v730 ^ WORD1(v963), 5)) ^ v729;
                                          v732 = v731 ^ v848 ^ v730;
                                          v733 = (v809 * (__ROR4__(v732, 3) - WORD1(v963))) ^ v731;
                                          v734 = (dwBytes * __ROR4__(v733 - v705, 1) - __ROR4__(v733, 6)) ^ v732;
                                          v735 = (__ROL4__(v734, 14) + v708 * __ROL4__(v734 - 1419157410, 3)) ^ v733;
                                          v736 = (v809 * __ROL4__(v735 - 1419157410, 15) - __ROR4__(v735, 14)) ^ v734;
                                          v737 = (v736 >> 3) ^ (WORD1(v963) * (v736 ^ dwBytes)) ^ v735;
                                          v817 = v827 ^ v737;
                                          v827 = v714;
                                          v738 = (unsigned int)v665 ^ __ROL4__(v737, 2) ^ (dwBytes
                                                                                         * __ROL4__(v737 ^ v705, 4));
                                          v665 = (void *)v710;
                                          v739 = v738 ^ v736;
                                          v709 = (unsigned __int8 *)v832;
                                          v822 = v739;
                                          *(v706 - 4) = v739;
                                          v822 = __ROR4__(v822, 8);
                                          *v706 = v817;
                                          v706 += 8;
                                          v817 = __ROR4__(v817, 8);
                                          *(v706 - 13) = v822;
                                          v822 = __ROR4__(v822, 8);
                                          *(v706 - 9) = v817;
                                          v817 = __ROR4__(v817, 8);
                                          *(v706 - 14) = v822;
                                          v822 = __ROR4__(v822, 8);
                                          *(v706 - 10) = v817;
                                          v817 = __ROR4__(v817, 8);
                                          *(v706 - 15) = v822;
                                          *(v706 - 11) = v817;
                                          LODWORD(v3) = __ROR4__(v822, 8);
                                          v704 = __ROR4__(v817, 8);
                                          v822 = v3;
                                          v817 = v704;
                                          --v707;
                                        }
                                        while ( v707 );
                                        LOBYTE(v665) = v807;
                                        v4 = v839;
                                        v16 = v801;
                                        v663 = (unsigned __int64)v863;
                                        v666 = (DirectUI *)v902;
                                      }
                                      v3 = 0LL;
                                      for ( j = 0LL; j < v663; ++j )
                                        LOBYTE(v665) = *((_BYTE *)v666 + j) ^ (unsigned __int8)v665;
                                      if ( (unsigned __int8)v665 == *(_QWORD *)((char *)v835 + v663) )
                                      {
                                        v741 = (int)v866;
                                        v661 = v666;
                                        v868 = v666;
                                        v666 = 0LL;
                                        v908 = v663;
                                      }
                                      else
                                      {
                                        v661 = v868;
                                        v741 = -1073425151;
                                      }
                                      if ( v666 )
                                      {
                                        DirectUI::HFree(v666, v665);
                                        v661 = v868;
                                        v3 = 0LL;
                                      }
                                      if ( v741 >= 0 )
                                      {
                                        v742 = v908;
                                        v516 = 0x10000000;
                                        v831 = v661;
                                        v661 = 0LL;
                                        v868 = 0LL;
                                        v864 = v908;
                                        goto LABEL_966;
                                      }
LABEL_965:
                                      v742 = v864;
                                      v516 = -805306367;
LABEL_966:
                                      if ( v661 )
                                      {
                                        v743 = GetProcessHeap();
                                        HeapFree(v743, 0, v661);
                                        v742 = v864;
                                        v3 = 0LL;
                                        v868 = 0LL;
                                      }
                                      if ( v516 >= 0 )
                                      {
                                        v827 = 0;
                                        v839 = v831;
                                        if ( v742 >= 4 )
                                        {
                                          LODWORD(v828) = *(_DWORD *)v831;
                                          v744 = RtlULongLongAdd((unsigned __int64)v831, 4LL, (unsigned __int64 *)&v839);
                                          if ( v744 < 0 )
                                            goto LABEL_1004;
                                          v744 = RtlUIntAdd(0, 4, &v827);
                                          if ( v744 < 0 )
                                            goto LABEL_1004;
                                          if ( v745 - v827 >= 4 )
                                          {
                                            v746 = *(unsigned int *)v839;
                                            v744 = RtlULongLongAdd(
                                                     (unsigned __int64)v839,
                                                     4LL,
                                                     (unsigned __int64 *)&v839);
                                            if ( v744 < 0 )
                                              goto LABEL_1004;
                                            v744 = RtlUIntAdd(v827, 4, &v827);
                                            if ( v744 < 0 )
                                              goto LABEL_1004;
                                            if ( v747 - v827 >= (unsigned int)v746 )
                                            {
                                              v744 = RtlUIntAdd(v827, v746, &v827);
                                              if ( v744 < 0 )
                                                goto LABEL_1004;
                                              v750 = v839;
                                              if ( (unsigned __int64)v748 + v749 >= (unsigned __int64)v839 + v746
                                                && v749 + v748 - (_QWORD)v839 - v746 < 8 )
                                              {
                                                LODWORD(v811) = v3;
                                                v751 = (void *)v3;
                                                v839 = (void *)v3;
                                                v744 = v3;
                                                if ( !v750 )
                                                {
LABEL_992:
                                                  if ( (_DWORD)v746 )
                                                  {
                                                    v759 = GetProcessHeap();
                                                    v751 = HeapAlloc(v759, 8u, v746);
                                                    v3 = 0LL;
                                                    v839 = v751;
                                                    if ( !v751 )
                                                    {
                                                      v744 = -1073741801;
                                                      goto LABEL_1001;
                                                    }
                                                    v744 = 0;
                                                  }
                                                  if ( v750 )
                                                  {
                                                    memcpy_0(v751, v750, v746);
                                                    v751 = v839;
                                                    v3 = 0LL;
                                                  }
                                                  v879 = v751;
                                                  v878 = __PAIR64__(v746, v811);
LABEL_1001:
                                                  if ( v744 < 0 || (_DWORD)v828 == (_DWORD)v878 )
                                                    goto LABEL_1004;
                                                  goto LABEL_1003;
                                                }
                                                v744 = RtlULongLongAdd(
                                                         (unsigned __int64)v750,
                                                         (unsigned int)v746,
                                                         &v832);
                                                if ( v744 < 0 )
                                                  goto LABEL_1001;
                                                v753 = v832;
                                                if ( (unsigned __int64)v750 < v832 )
                                                {
                                                  while ( 1 )
                                                  {
                                                    v744 = RtlULongLongAdd((unsigned __int64)v752, 4LL, &v832);
                                                    if ( v744 < 0 )
                                                      break;
                                                    if ( v832 > v755 )
                                                      goto LABEL_995;
                                                    v756 = RtlUIntAdd(4u, *v754, (unsigned int *)&v809);
                                                    v744 = v756;
                                                    if ( v756 >= 0 )
                                                      v758 = v809;
                                                    v884 = v758;
                                                    if ( v756 < 0 )
                                                      break;
                                                    v744 = RtlULongLongAdd(v757, v758, (unsigned __int64 *)&v863);
                                                    if ( v744 < 0 )
                                                      break;
                                                    v752 = v863;
                                                    if ( (unsigned __int64)v863 > v753 )
                                                      goto LABEL_995;
                                                    LODWORD(v811) = v811 + 1;
                                                    if ( (unsigned __int64)v863 >= v753 )
                                                      goto LABEL_990;
                                                  }
                                                  v3 = 0LL;
                                                  goto LABEL_1001;
                                                }
LABEL_990:
                                                if ( v752 == (void *)v753 )
                                                {
                                                  v751 = v839;
                                                  v3 = 0LL;
                                                  goto LABEL_992;
                                                }
LABEL_995:
                                                v744 = -1073741811;
                                                v3 = 0LL;
LABEL_1004:
                                                v516 = v744 | 0x10000000;
                                                goto LABEL_1005;
                                              }
                                            }
                                          }
                                        }
LABEL_1003:
                                        v744 = -1073741762;
                                        goto LABEL_1004;
                                      }
LABEL_1005:
                                      v760 = (void *)v806;
                                      if ( v806 )
                                      {
                                        v761 = GetProcessHeap();
                                        HeapFree(v761, 0, v760);
                                        v3 = 0LL;
                                      }
                                      v762 = v882;
                                      if ( v882 )
                                      {
                                        v763 = (void *)*((_QWORD *)v882 + 1);
                                        if ( v763 )
                                        {
                                          v764 = GetProcessHeap();
                                          HeapFree(v764, 0, v763);
                                          v762[1] = 0LL;
                                        }
                                        v765 = (void *)v762[3];
                                        if ( v765 )
                                        {
                                          v766 = GetProcessHeap();
                                          HeapFree(v766, 0, v765);
                                          v762[3] = 0LL;
                                        }
                                        v767 = (void *)v762[5];
                                        if ( v767 )
                                        {
                                          v768 = GetProcessHeap();
                                          HeapFree(v768, 0, v767);
                                          v762[5] = 0LL;
                                        }
                                        v769 = GetProcessHeap();
                                        HeapFree(v769, 0, v762);
                                        v3 = 0LL;
                                        v882 = 0LL;
                                      }
                                      v770 = v847;
                                      if ( v847 )
                                      {
                                        v771 = GetProcessHeap();
                                        HeapFree(v771, 0, v770);
                                        v3 = 0LL;
                                      }
                                      v772 = (void *)pcchLength;
                                      if ( pcchLength )
                                      {
                                        v773 = GetProcessHeap();
                                        HeapFree(v773, 0, v772);
                                        v3 = 0LL;
                                      }
                                      v774 = v818;
                                      if ( v818 )
                                      {
                                        v775 = (void *)*((_QWORD *)v818 + 1);
                                        if ( v775 )
                                        {
                                          v776 = GetProcessHeap();
                                          HeapFree(v776, 0, v775);
                                          v774[1] = 0LL;
                                        }
                                        v777 = (void *)v774[3];
                                        if ( v777 )
                                        {
                                          v778 = GetProcessHeap();
                                          HeapFree(v778, 0, v777);
                                          v774[3] = 0LL;
                                        }
                                        v779 = (void *)v774[5];
                                        if ( v779 )
                                        {
                                          v780 = GetProcessHeap();
                                          HeapFree(v780, 0, v779);
                                          v774[5] = 0LL;
                                        }
                                        v781 = GetProcessHeap();
                                        HeapFree(v781, 0, v774);
                                        v3 = 0LL;
                                      }
                                      v782 = v831;
                                      if ( v831 )
                                      {
                                        v783 = GetProcessHeap();
                                        HeapFree(v783, 0, v782);
                                        v3 = 0LL;
                                      }
                                      if ( v516 >= 0 )
                                      {
                                        if ( (_DWORD)v878 )
                                        {
                                          v784 = (unsigned int *)v879;
                                          if ( v879 )
                                          {
                                            pcchLength = (size_t)v879;
                                            if ( (int)RtlULongLongAdd((unsigned __int64)v879, 4LL, &pcchLength) >= 0 )
                                            {
                                              v787 = (int *)pcchLength;
                                              v950 = v786;
                                              if ( !v786 )
                                                v787 = (int *)v3;
                                              v961 = v787;
                                              if ( v786 == 4 )
                                              {
                                                v854 = *v787;
                                                if ( v854 >= 0 && v785 > 1 )
                                                {
                                                  v806 = (SIZE_T)v784;
                                                  v788 = 4LL;
                                                  while ( (int)RtlULongLongAdd((unsigned __int64)v784, v788, &v806) >= 0
                                                       && (int)RtlULongLongAdd(v806, *v784, &v806) >= 0 )
                                                  {
                                                    if ( v789 != -1 )
                                                    {
                                                      if ( (int)RtlULongLongAdd(v806, v788, &v806) >= 0 )
                                                      {
                                                        v791 = (_QWORD *)v806;
                                                        v940 = v790;
                                                        if ( !v790 )
                                                          v791 = (_QWORD *)v3;
                                                        v962 = v791;
                                                        if ( v790 == 8 )
                                                          v960 = *v791;
                                                      }
                                                      goto LABEL_687;
                                                    }
                                                    v784 = (unsigned int *)v806;
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                      goto LABEL_687;
                                    }
                                    v704 = v701 >> (8 * (8 - v669)) << (8 * (8 - v669));
                                  }
                                  else
                                  {
                                    v704 = 0;
                                  }
                                  v817 = v704;
                                  goto LABEL_951;
                                }
                                v832 = v696[1];
                                if ( v832 )
                                {
                                  v697 = GetProcessHeap();
                                  HeapFree(v697, 0, (LPVOID)v832);
                                  v696[1] = 0LL;
                                }
                                v832 = v696[3];
                                if ( v832 )
                                {
                                  v698 = GetProcessHeap();
                                  HeapFree(v698, 0, (LPVOID)v832);
                                  v696[3] = 0LL;
                                }
                                v832 = v696[5];
                                if ( v832 )
                                {
                                  v699 = GetProcessHeap();
                                  HeapFree(v699, 0, (LPVOID)v832);
                                  v696[5] = 0LL;
                                }
                                v700 = GetProcessHeap();
                                HeapFree(v700, 0, v696);
                                v818 = v660;
LABEL_935:
                                v3 = 0LL;
                                goto LABEL_892;
                              }
                              if ( v642 )
                              {
                                v675 = v809;
                                *(_DWORD *)v659 = v809;
                                v676 = v675;
                                v677 = GetProcessHeap();
                                v678 = HeapAlloc(v677, 8u, v676);
                                v3 = 0LL;
                                if ( !v678 )
                                  goto LABEL_905;
                                v659[1] = v678;
                                memcpy_0(v678, (const void *)v642, v676);
                                v3 = 0LL;
                              }
                              else
                              {
                                *(_DWORD *)v658 = 0;
                                v658[1] = 0LL;
                              }
                              v679 = (const void *)v832;
                              if ( v832 )
                              {
                                v680 = v828;
                                *((_DWORD *)v659 + 4) = v828;
                                v681 = v680;
                                v682 = GetProcessHeap();
                                v683 = HeapAlloc(v682, 8u, v681);
                                v3 = 0LL;
                                if ( !v683 )
                                  goto LABEL_905;
                                v659[3] = v683;
                                memcpy_0(v683, v679, v681);
                                v3 = 0LL;
                              }
                              else
                              {
                                *((_DWORD *)v659 + 4) = 0;
                                v659[3] = 0LL;
                              }
                              v684 = v863;
                              if ( !v863 )
                              {
                                *((_DWORD *)v659 + 8) = 0;
                                v659[5] = 0LL;
                                goto LABEL_915;
                              }
                              v685 = v848;
                              *((_DWORD *)v659 + 8) = v848;
                              v686 = v685;
                              v687 = GetProcessHeap();
                              v688 = HeapAlloc(v687, 8u, v686);
                              v3 = 0LL;
                              if ( v688 )
                              {
                                v659[5] = v688;
                                memcpy_0(v688, v684, v686);
                                v3 = 0LL;
LABEL_915:
                                v835 = v659;
                                v639 = 0;
                                v659 = 0LL;
LABEL_916:
                                if ( v659 )
                                {
                                  v689 = (void *)v659[1];
                                  if ( v689 )
                                  {
                                    v690 = GetProcessHeap();
                                    HeapFree(v690, 0, v689);
                                    v659[1] = 0LL;
                                  }
                                  v691 = (void *)v659[3];
                                  if ( v691 )
                                  {
                                    v692 = GetProcessHeap();
                                    HeapFree(v692, 0, v691);
                                    v659[3] = 0LL;
                                  }
                                  v693 = (void *)v659[5];
                                  if ( v693 )
                                  {
                                    v694 = GetProcessHeap();
                                    HeapFree(v694, 0, v693);
                                    v659[5] = 0LL;
                                  }
                                  v695 = GetProcessHeap();
                                  HeapFree(v695, 0, v659);
                                  v3 = 0LL;
                                }
                                goto LABEL_924;
                              }
LABEL_905:
                              v639 = -1073741801;
                              goto LABEL_916;
                            }
                          }
                        }
                      }
                    }
                    goto LABEL_889;
                  }
                }
LABEL_890:
                v3 = 0LL;
                goto LABEL_891;
              }
            }
          }
LABEL_687:
          v453 = v814;
          v460 = v810;
          goto LABEL_1050;
        }
        v495 = (int *)v830;
        v808 = (size_t)v830;
        if ( !v473 )
        {
LABEL_692:
          v499 = RtlULongLongAdd((unsigned __int64)v495, 4LL, (unsigned __int64 *)&v833);
          v3 = 0LL;
          if ( v499 < 0 || v500 + 3 > (_DWORD *)((char *)v830 + HIDWORD(v829)) )
            goto LABEL_687;
          v501 = v833;
          *v500 = 8;
          v494 = 4;
          *v501 = v938;
          goto LABEL_695;
        }
        while ( (int)RtlUIntAdd(4u, *v495, &dwBytes_4) >= 0 )
        {
          v899 = dwBytes_4;
          if ( (int)RtlULongLongAdd(v496, dwBytes_4, &v808) < 0 )
            goto LABEL_680;
          v495 = (int *)v808;
          if ( v498 + 1 >= v497 )
            goto LABEL_692;
        }
LABEL_665:
        v3 = 0LL;
        goto LABEL_687;
      }
      v485 = (int *)v830;
      v486 = 0;
      v808 = (size_t)v830;
      if ( v473 )
      {
        while ( (int)RtlUIntAdd(4u, *v485, &dwBytes_4) >= 0 )
        {
          v898 = dwBytes_4;
          if ( (int)RtlULongLongAdd(v487, dwBytes_4, &v808) < 0 )
            goto LABEL_680;
          v485 = (int *)v808;
          if ( ++v486 >= v488 )
            goto LABEL_677;
        }
        goto LABEL_665;
      }
LABEL_677:
      v491 = RtlULongLongAdd((unsigned __int64)v485, 4LL, (unsigned __int64 *)&v833);
      if ( v491 < 0 || (char *)v489 + v490 + 4 > (char *)v830 + HIDWORD(v829) )
      {
LABEL_680:
        v453 = v814;
        v3 = 0LL;
        v460 = v810;
LABEL_1050:
        v829 = 0LL;
        v792 = v830;
        if ( v830 )
        {
          v793 = GetProcessHeap();
          HeapFree(v793, 0, v792);
          v3 = 0LL;
          v830 = 0LL;
        }
        v878 = 0LL;
        v794 = v879;
        if ( v879 )
        {
          v795 = GetProcessHeap();
          HeapFree(v795, 0, v794);
          v3 = 0LL;
          v879 = 0LL;
        }
        if ( v453 )
        {
          v796 = GetProcessHeap();
          HeapFree(v796, 0, v453);
          v3 = 0LL;
        }
        if ( v460 )
        {
          v797 = GetProcessHeap();
          HeapFree(v797, 0, v460);
          v3 = 0LL;
        }
        goto LABEL_461;
      }
      v492 = v843;
      v493 = v833;
      *v489 = v490;
      memcpy_0(v493, v492, v490);
      v473 = v829 + 1;
      LODWORD(v829) = v829 + 1;
    }
    else
    {
      v491 = -1073741811;
    }
    v3 = 0LL;
    if ( v491 < 0 )
      goto LABEL_687;
    v484 = 4;
    goto LABEL_684;
  }
  v1 = lpBuffer;
LABEL_1059:
  v395 = v854;
  v394 = v880;
LABEL_462:
  if ( v4 )
  {
    LocalFree(v4);
    v394 = v880;
    LODWORD(v3) = 0;
  }
  if ( v16 >= 0 )
  {
    if ( v395 == 4 )
    {
      v396 = v886;
      v965 = *v394;
      goto LABEL_467;
    }
    goto LABEL_1069;
  }
  switch ( v16 )
  {
    case -805306316:
      v16 = -1073418222;
LABEL_1062:
      v396 = v16;
      goto LABEL_467;
    case -805306139:
    case -1073425151:
      v16 = -1073418201;
      break;
    case -805306306:
      v16 = -1073418200;
      goto LABEL_1062;
  }
  if ( v16 != -2147024774 )
    goto LABEL_1062;
LABEL_1069:
  v396 = -1073418210;
LABEL_467:
  if ( v394 )
  {
    LocalFree(v394);
    LODWORD(v3) = 0;
    v880 = 0LL;
  }
  v397 = v964;
  v398 = v3;
  v399 = v3;
  if ( v396 >= 0 )
    v397 = v965;
  v400 = v3;
  v964 = v397;
  if ( v396 >= 0 && v397 - 1 <= 3 )
  {
    v398 = 1;
    LicensePolicyValueDWORD = CDesktopWatermark::s_GetLicensePolicyValueDWORD(
                                &v964,
                                L"Security-SPP-Reserved-TBLRemainingTime");
    LOWORD(v3) = 0;
    if ( LicensePolicyValueDWORD >= 0 )
    {
      if ( v964 )
      {
        v400 = v964;
        v799 = CDesktopWatermark::s_GetLicensePolicyValueDWORD(&v964, L"Security-SPP-Reserved-TBLState");
        LOWORD(v3) = 0;
        if ( v799 >= 0 )
        {
          if ( v964 == 3 )
            v399 = 1;
          v398 = v964 != 1;
        }
        v5 = 0;
      }
    }
  }
  *v1 = v3;
  if ( v398 )
  {
    if ( v5 )
    {
      LoadStringW(g_hinst, 0x8158u, v1, 128);
    }
    else
    {
      if ( v400 >= 0x5A0 )
        v800 = (v400 + 720) / 0x5A0;
      else
        v800 = v400 / 0x3C;
      Buffer[0] = v3;
      LoadStringW(g_hinst, v399 + 33115, Buffer, 128);
      v966[0] = 0;
      LoadStringW(g_hinst, (v400 < 0x5A0) + 33113, v966, 128);
      StringCchPrintfW(v1, 128LL, Buffer, v800, v966);
    }
  }
}
