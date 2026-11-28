/*
 * XREFs of ?s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z @ 0x180042178
 * Callers:
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z @ 0x180044B04 (-s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     RtlULongLongAdd @ 0x180040E70 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x180040E84 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x180041DA4 (StringCchLengthW.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180092D7C (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800990EC (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800ECC30 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z @ 0x180418118 (-s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z.c)
 */

void __fastcall CDesktopWatermark::s_GetEvaluationString(unsigned __int16 *a1)
{
  unsigned __int64 v1; // r13
  LPWSTR v2; // r12
  char v3; // r14
  void *v4; // rbx
  void *v5; // r12
  void *v6; // r15
  HANDLE ProcessHeap; // rax
  void *v8; // rax
  void *v9; // r13
  size_t v10; // r15
  HANDLE v11; // rax
  void *v12; // rax
  SIZE_T v13; // rdi
  unsigned int v14; // r12d
  int v15; // eax
  int v16; // r11d
  int v17; // esi
  int v18; // eax
  int v19; // eax
  int v20; // r11d
  int v21; // eax
  int v22; // r9d
  int v23; // eax
  int v24; // r11d
  int v25; // eax
  int v26; // r9d
  int v27; // eax
  int v28; // r11d
  int v29; // eax
  size_t v30; // rdx
  int v31; // r9d
  int v32; // eax
  int v33; // r11d
  int v34; // eax
  int v35; // eax
  int v36; // r11d
  int v37; // eax
  int v38; // r9d
  int v39; // eax
  int v40; // r11d
  int v41; // eax
  int v42; // r9d
  unsigned int v43; // edi
  HANDLE v44; // rax
  void *v45; // rax
  _DWORD *v46; // r9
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
  unsigned __int64 v58; // r9
  unsigned int v59; // r10d
  int v60; // r11d
  unsigned int *v61; // r9
  const void *v62; // rdx
  void *v63; // rcx
  int *v64; // r9
  int v65; // eax
  size_t v66; // rdx
  unsigned __int64 v67; // r9
  unsigned int v68; // r10d
  int v69; // r11d
  _DWORD *v70; // r9
  _QWORD *v71; // rax
  int v72; // edi
  int *v73; // r9
  int v74; // eax
  unsigned __int64 v75; // r9
  unsigned int v76; // r10d
  _DWORD *v77; // r9
  __int64 v78; // r11
  void *v79; // rcx
  int *v80; // r9
  int v81; // eax
  unsigned __int64 v82; // r9
  unsigned int v83; // r10d
  int v84; // r11d
  _DWORD *v85; // r9
  _DWORD *v86; // rcx
  int *v87; // r9
  int v88; // eax
  unsigned __int64 v89; // r9
  unsigned int v90; // r10d
  int v91; // r11d
  _DWORD *v92; // r9
  _DWORD *v93; // rcx
  int v94; // eax
  unsigned int v95; // ecx
  int v96; // r10d
  int v97; // eax
  unsigned int v98; // r10d
  int v99; // r9d
  int v100; // eax
  int v101; // r9d
  int v102; // eax
  int v103; // r9d
  int v104; // eax
  int v105; // r9d
  int v106; // eax
  int v107; // r9d
  int v108; // eax
  unsigned __int8 *v109; // rdi
  unsigned int v110; // r12d
  unsigned __int64 v111; // rdx
  int v112; // esi
  __int64 *v113; // r9
  unsigned int v114; // eax
  unsigned int v115; // edi
  HANDLE v116; // rax
  char *v117; // rax
  char *v118; // rdi
  unsigned int v119; // r10d
  void *v120; // rcx
  _QWORD *v121; // r15
  unsigned __int64 v122; // rsi
  unsigned __int64 v123; // r12
  char *v124; // rax
  char *v125; // r12
  unsigned __int8 v126; // dl
  unsigned __int64 v127; // rcx
  unsigned __int8 *v128; // r10
  int v129; // edi
  char *v130; // r9
  unsigned int v131; // r8d
  int v132; // eax
  unsigned __int64 v133; // r13
  _BYTE *v134; // rsi
  int v135; // r12d
  unsigned __int8 *v136; // rdx
  int v137; // ebx
  int v138; // r15d
  int v139; // r11d
  int v140; // eax
  int v141; // r10d
  int v142; // r10d
  int v143; // edi
  int v144; // r9d
  int v145; // edi
  int v146; // r9d
  int v147; // edi
  unsigned int v148; // r9d
  int v149; // edi
  int v150; // r9d
  int v151; // edi
  int v152; // r9d
  int v153; // edi
  int v154; // r9d
  unsigned int v155; // edi
  unsigned int v156; // r9d
  int v157; // edi
  int v158; // r9d
  int v159; // edi
  int v160; // r9d
  int v161; // edi
  int v162; // r9d
  int v163; // edi
  int v164; // r9d
  unsigned int v165; // edi
  int v166; // r9d
  unsigned int v167; // edi
  unsigned int v168; // esi
  HANDLE v169; // rax
  _DWORD *v170; // rax
  _DWORD *v171; // rdi
  HANDLE v172; // rax
  void *v173; // rax
  HANDLE v174; // rax
  _OWORD *v175; // rax
  HANDLE v176; // rax
  _QWORD *v177; // rax
  int v178; // esi
  void *v179; // rdi
  HANDLE v180; // rax
  const void **v181; // r15
  int v182; // esi
  int v183; // r9d
  int v184; // r9d
  unsigned int v185; // eax
  unsigned int v186; // edi
  HANDLE v187; // rax
  _DWORD *v188; // rax
  void *v189; // rdi
  void *v190; // rcx
  void *v191; // rcx
  int v192; // edi
  int v193; // eax
  int v194; // ecx
  unsigned int v195; // eax
  int v196; // eax
  unsigned int v197; // r9d
  unsigned int *v198; // rcx
  unsigned int v199; // r15d
  int v200; // r10d
  int v201; // r10d
  unsigned __int64 v202; // rax
  unsigned int *v203; // rcx
  unsigned int v204; // r15d
  int v205; // r9d
  int v206; // r10d
  int v207; // r10d
  unsigned __int64 v208; // rax
  int v209; // ecx
  int v210; // r11d
  unsigned int v211; // eax
  unsigned int v212; // edi
  HANDLE v213; // rax
  unsigned int *v214; // rax
  unsigned int *v215; // rdi
  FARPROC ProcAddress; // rax
  int v217; // eax
  unsigned __int64 v218; // rdx
  __int64 v219; // r13
  unsigned __int64 v220; // r10
  unsigned __int64 v221; // r15
  signed int v222; // esi
  unsigned __int64 v223; // r8
  unsigned int v224; // ecx
  __int64 v225; // r11
  unsigned int v226; // eax
  unsigned int v227; // r9d
  unsigned int v228; // eax
  unsigned int v229; // r8d
  unsigned int v230; // r9d
  SIZE_T v231; // rcx
  unsigned int v232; // eax
  unsigned int v233; // ecx
  unsigned int v234; // eax
  int v235; // r8d
  HANDLE v236; // rax
  _QWORD *v237; // rdi
  HANDLE v238; // rax
  void *v239; // rax
  unsigned int v240; // eax
  unsigned int v241; // esi
  HANDLE v242; // rax
  void *v243; // rax
  const void *v244; // rsi
  int v245; // eax
  unsigned int v246; // r15d
  HANDLE v247; // rax
  void *v248; // rax
  _DWORD *v249; // r15
  _QWORD *v250; // rdi
  unsigned __int8 *v251; // r12
  unsigned __int64 v252; // rsi
  void *v253; // rdx
  DirectUI *v254; // r15
  unsigned __int8 *v255; // r11
  _BYTE *v256; // r10
  int v257; // r9d
  int v258; // r13d
  int v259; // r8d
  unsigned int v260; // edi
  unsigned __int64 v261; // r12
  _BYTE *v262; // r15
  int v263; // ebx
  unsigned __int8 *v264; // rsi
  int v265; // r9d
  int v266; // r11d
  int v267; // r10d
  int v268; // eax
  int v269; // r11d
  int v270; // edi
  int v271; // r10d
  unsigned int v272; // r8d
  int v273; // edi
  unsigned int v274; // r8d
  int v275; // edi
  int v276; // r8d
  unsigned int v277; // edi
  int v278; // r8d
  int v279; // edi
  int v280; // r8d
  unsigned int v281; // edi
  int v282; // r8d
  int v283; // edi
  unsigned int v284; // r9d
  int v285; // edi
  int v286; // r9d
  int v287; // edi
  int v288; // r9d
  unsigned int v289; // r8d
  int v290; // r9d
  int v291; // r8d
  int v292; // r9d
  unsigned int v293; // r8d
  int v294; // r9d
  int v295; // ecx
  int v296; // eax
  int v297; // ecx
  unsigned __int64 i; // rax
  int *v299; // rdi
  int v300; // esi
  unsigned int v301; // r9d
  int *v302; // r13
  int v303; // esi
  int v304; // r11d
  int v305; // r9d
  unsigned int v306; // r11d
  SIZE_T v307; // r12
  int v308; // r11d
  int v309; // r9d
  unsigned int v310; // r9d
  void *v311; // r10
  void *v312; // rdi
  void *v313; // r13
  unsigned __int64 v314; // r9
  SIZE_T v315; // r11
  int *v316; // r9
  SIZE_T v317; // r11
  int v318; // eax
  unsigned __int64 v319; // r9
  unsigned int v320; // r10d
  HANDLE v321; // rax
  void *v322; // r15
  HANDLE v323; // rax
  _QWORD *v324; // r15
  void *v325; // rdi
  HANDLE v326; // rax
  void *v327; // rdi
  HANDLE v328; // rax
  void *v329; // rdi
  HANDLE v330; // rax
  HANDLE v331; // rax
  void *v332; // rdi
  HANDLE v333; // rax
  void *v334; // rdi
  HANDLE v335; // rax
  _QWORD *v336; // r15
  void *v337; // rdi
  HANDLE v338; // rax
  void *v339; // rdi
  HANDLE v340; // rax
  void *v341; // rdi
  HANDLE v342; // rax
  HANDLE v343; // rax
  int *v344; // rdi
  HANDLE v345; // rax
  int v346; // r9d
  int *v347; // rax
  __int64 v348; // r11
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
  void *v363; // r11
  unsigned int *v364; // rcx
  unsigned int v365; // edi
  int v366; // r9d
  int v367; // r9d
  unsigned int *v368; // rax
  unsigned int v369; // edi
  unsigned int *v370; // rcx
  unsigned int v371; // r15d
  unsigned int v372; // r10d
  const void *v373; // r11
  int v374; // r9d
  int v375; // r9d
  _DWORD *v376; // rax
  int v377; // ecx
  void *v378; // rdi
  HANDLE v379; // rax
  void *v380; // rdi
  HANDLE v381; // rax
  HANDLE v382; // rax
  HANDLE v383; // rax
  unsigned int *v384; // rcx
  int v385; // edi
  int v386; // r15d
  unsigned int v387; // eax
  char v388; // bl
  unsigned __int8 v389; // di
  unsigned int v390; // esi
  int v391; // eax
  int v392; // edx
  int v393; // eax
  int v394; // edx
  int v395; // eax
  int v396; // eax
  int v397; // edx
  int v398; // eax
  int v399; // edx
  int v400; // eax
  int v401; // edx
  HANDLE v402; // rax
  int v403; // r13d
  int v404; // edi
  char v405; // r11
  int v406; // r8d
  int v407; // ecx
  unsigned int v408; // edi
  int v409; // ecx
  int v410; // eax
  void *v411; // r12
  HANDLE v412; // rax
  void *v413; // r12
  HANDLE v414; // rax
  HANDLE v415; // rax
  HANDLE v416; // rax
  void *v417; // rdi
  HANDLE v418; // rax
  void *v419; // rdi
  HANDLE v420; // rax
  void *v421; // rdi
  HANDLE v422; // rax
  HANDLE v423; // rax
  HANDLE v424; // rax
  signed int LastError; // eax
  void *v426; // r15
  HANDLE v427; // rax
  void *v428; // r15
  HANDLE v429; // rax
  void *v430; // r15
  HANDLE v431; // rax
  HANDLE v432; // rax
  void *v433; // r15
  HANDLE v434; // rax
  void *v435; // r15
  HANDLE v436; // rax
  void *v437; // r15
  HANDLE v438; // rax
  HANDLE v439; // rax
  int v440; // r12d
  int v441; // edi
  char v442; // r8
  int v443; // eax
  unsigned int v444; // r8d
  int v445; // eax
  int v446; // eax
  HANDLE v447; // rax
  void *v448; // r12
  void *v449; // r15
  HANDLE v450; // rax
  void *v451; // rax
  void *v452; // r13
  size_t v453; // r15
  HANDLE v454; // rax
  void *v455; // rax
  void *v456; // rdi
  unsigned int v457; // r12d
  unsigned int v458; // r11d
  int v459; // eax
  unsigned int v460; // r11d
  int v461; // r10d
  int v462; // eax
  int v463; // r9d
  unsigned int v464; // r11d
  int v465; // r10d
  int v466; // eax
  int v467; // r10d
  unsigned int v468; // edi
  HANDLE v469; // rax
  void *v470; // rax
  unsigned int *v471; // r9
  unsigned int v472; // r11d
  _DWORD *v473; // rcx
  int v474; // r9d
  void *v475; // rdi
  HANDLE v476; // rax
  void *v477; // rdi
  HANDLE v478; // rax
  HANDLE v479; // rax
  HANDLE v480; // rax
  int *v481; // r10
  unsigned __int64 v482; // r10
  unsigned int v483; // r9d
  int v484; // r11d
  int v485; // edi
  _DWORD *v486; // r10
  void *v487; // rcx
  unsigned int v488; // r11d
  int *v489; // r10
  unsigned __int64 v490; // r10
  unsigned int v491; // r9d
  int v492; // r11d
  int v493; // edi
  unsigned int *v494; // r10
  const void *v495; // rdx
  void *v496; // rcx
  unsigned int v497; // r11d
  int *v498; // r10
  unsigned __int64 v499; // r10
  unsigned int v500; // r9d
  int v501; // r11d
  _DWORD *v502; // r10
  _QWORD *v503; // rax
  unsigned int v504; // ecx
  unsigned int v505; // r9d
  int *v506; // r12
  unsigned __int64 v507; // rdx
  int v508; // edi
  unsigned int v509; // r9d
  void *v510; // r10
  unsigned int v511; // eax
  unsigned int v512; // edi
  HANDLE v513; // rax
  _DWORD *v514; // r15
  unsigned int v515; // r11d
  LPVOID v516; // rcx
  HANDLE v517; // rax
  int v518; // edi
  int v519; // edi
  unsigned __int64 v520; // r15
  _BYTE *v521; // rax
  unsigned __int8 *v522; // r8
  unsigned __int8 v523; // dl
  unsigned __int64 v524; // rcx
  _BYTE *v525; // r9
  int v526; // edi
  signed int v527; // r11d
  signed int v528; // eax
  int v529; // edi
  char v530; // r10
  SIZE_T v531; // rcx
  int v532; // r8d
  int v533; // ecx
  unsigned int v534; // edi
  int v535; // ecx
  int v536; // eax
  _BYTE *v537; // r15
  int v538; // esi
  unsigned __int8 *v539; // rdx
  SIZE_T v540; // rbx
  int v541; // r12d
  int v542; // r13d
  int v543; // r10d
  int v544; // eax
  int v545; // r9d
  int v546; // r9d
  int v547; // edi
  int v548; // r11d
  int v549; // edi
  int v550; // r11d
  int v551; // edi
  unsigned int v552; // r11d
  int v553; // edi
  int v554; // r11d
  int v555; // edi
  int v556; // r11d
  int v557; // edi
  int v558; // r11d
  unsigned int v559; // edi
  unsigned int v560; // r11d
  int v561; // edi
  int v562; // r11d
  int v563; // edi
  int v564; // r11d
  int v565; // edi
  int v566; // r11d
  int v567; // edi
  int v568; // r11d
  unsigned int v569; // edi
  int v570; // eax
  void *v571; // rdi
  HANDLE v572; // rax
  LPVOID v573; // r15
  unsigned int v574; // eax
  HANDLE v575; // rax
  void *v576; // rax
  HANDLE v577; // rax
  _OWORD *v578; // rax
  HANDLE v579; // rax
  _QWORD *v580; // rax
  HANDLE v581; // rax
  HANDLE v582; // rax
  HANDLE v583; // rax
  HANDLE v584; // rax
  void *v585; // r15
  HANDLE v586; // rax
  void *v587; // r15
  HANDLE v588; // rax
  void *v589; // r15
  HANDLE v590; // rax
  void *v591; // r15
  HANDLE v592; // rax
  HANDLE v593; // rax
  const void **v594; // r15
  int v595; // edi
  int v596; // r9d
  int v597; // r9d
  unsigned int v598; // eax
  unsigned int v599; // edi
  HANDLE v600; // rax
  _DWORD *v601; // r13
  void *v602; // rcx
  void *v603; // rcx
  HANDLE v604; // rax
  int v605; // eax
  int v606; // ecx
  int v607; // r9d
  unsigned int v608; // eax
  int v609; // eax
  unsigned int v610; // r9d
  unsigned int *v611; // rcx
  int v612; // r15d
  unsigned int v613; // r13d
  int v614; // eax
  int v615; // r15d
  void *v616; // rax
  unsigned int *v617; // rcx
  unsigned int v618; // r15d
  unsigned int v619; // r13d
  int v620; // r9d
  int v621; // eax
  int v622; // r15d
  void *v623; // rax
  int v624; // r10d
  int v625; // r11d
  unsigned int v626; // eax
  unsigned int v627; // edi
  HANDLE v628; // rax
  _DWORD *v629; // rax
  _DWORD *v630; // r15
  void *v631; // r15
  HANDLE v632; // rax
  _QWORD *v633; // r15
  void *v634; // r13
  HANDLE v635; // rax
  void *v636; // r13
  HANDLE v637; // rax
  HANDLE v638; // rax
  FARPROC v639; // rax
  int v640; // eax
  unsigned __int64 v641; // rdx
  signed int v642; // eax
  signed int v643; // edi
  __int64 v644; // r11
  unsigned __int64 v645; // r8
  unsigned __int64 v646; // r9
  unsigned int v647; // ecx
  __int64 v648; // r15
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
  _DWORD *v661; // rax
  _QWORD *v662; // r15
  int *v663; // r15
  unsigned __int64 v664; // rdi
  unsigned __int64 v665; // r13
  void *v666; // rdx
  DirectUI *v667; // r10
  unsigned __int8 *v668; // r15
  DirectUI *v669; // r11
  unsigned int v670; // edi
  int v671; // r9d
  int v672; // r8d
  char v673; // bl
  int v674; // eax
  int v675; // ecx
  unsigned int v676; // eax
  size_t v677; // rdi
  HANDLE v678; // rax
  void *v679; // rax
  const void *v680; // rdi
  unsigned int v681; // eax
  unsigned int v682; // r12d
  HANDLE v683; // rax
  void *v684; // rax
  void *v685; // r12
  int v686; // eax
  unsigned int v687; // edi
  HANDLE v688; // rax
  void *v689; // rax
  void *v690; // r12
  HANDLE v691; // rax
  void *v692; // r12
  HANDLE v693; // rax
  void *v694; // r12
  HANDLE v695; // rax
  HANDLE v696; // rax
  _QWORD *v697; // r15
  void *v698; // r13
  HANDLE v699; // rax
  void *v700; // r13
  HANDLE v701; // rax
  HANDLE v702; // rax
  HANDLE v703; // rax
  int v704; // eax
  unsigned int v705; // r9d
  int v706; // eax
  unsigned __int8 *v707; // r12
  int v708; // ebx
  _BYTE *v709; // r13
  char *v710; // r15
  int v711; // esi
  int v712; // r11d
  int v713; // r10d
  int v714; // eax
  int v715; // r11d
  int v716; // edi
  int v717; // r10d
  unsigned int v718; // r8d
  int v719; // edi
  unsigned int v720; // r8d
  int v721; // edi
  int v722; // r8d
  unsigned int v723; // edi
  int v724; // r8d
  int v725; // edi
  int v726; // r8d
  unsigned int v727; // edi
  int v728; // ecx
  int v729; // edi
  unsigned int v730; // r9d
  int v731; // edi
  int v732; // r9d
  int v733; // edi
  int v734; // r9d
  unsigned int v735; // r8d
  int v736; // r9d
  int v737; // r8d
  int v738; // r9d
  unsigned int v739; // r8d
  int v740; // r9d
  int v741; // ecx
  unsigned __int64 k; // rax
  int v743; // edi
  unsigned int v744; // r9d
  int *v745; // r13
  HANDLE v746; // rax
  int v747; // eax
  int v748; // r11d
  int v749; // edi
  int v750; // r9d
  unsigned int v751; // r11d
  int v752; // r11d
  int v753; // r9d
  unsigned int v754; // r10d
  unsigned int v755; // r9d
  __int64 v756; // r10
  SIZE_T v757; // r13
  int *v758; // r15
  int *v759; // rax
  void *v760; // r9
  LPVOID v761; // r11
  int *v762; // r9
  unsigned __int64 v763; // r11
  int v764; // eax
  unsigned __int64 v765; // r9
  unsigned int v766; // r10d
  HANDLE v767; // rax
  HANDLE v768; // rax
  void *v769; // r15
  HANDLE v770; // rax
  void *v771; // r15
  HANDLE v772; // rax
  void *v773; // r15
  HANDLE v774; // rax
  void *v775; // r15
  HANDLE v776; // rax
  void *v777; // r15
  HANDLE v778; // rax
  HANDLE v779; // rax
  void *v780; // r15
  HANDLE v781; // rax
  unsigned int *v782; // rdi
  unsigned int v783; // r9d
  int v784; // r10d
  __int64 v785; // r11
  int *v786; // rax
  int v787; // r9d
  int v788; // r9d
  _QWORD *v789; // rax
  unsigned int v790; // ebx
  int v791; // [rsp+38h] [rbp-D0h]
  int v792; // [rsp+38h] [rbp-D0h]
  int v793; // [rsp+38h] [rbp-D0h]
  SIZE_T dwBytes; // [rsp+3Ch] [rbp-CCh] BYREF
  LPVOID v795; // [rsp+48h] [rbp-C0h]
  void *j; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v797; // [rsp+58h] [rbp-B0h]
  SIZE_T v798; // [rsp+60h] [rbp-A8h] BYREF
  LPVOID v799; // [rsp+68h] [rbp-A0h]
  size_t v800; // [rsp+70h] [rbp-98h] BYREF
  __int64 v801; // [rsp+78h] [rbp-90h]
  size_t v802; // [rsp+80h] [rbp-88h] BYREF
  void *v803; // [rsp+88h] [rbp-80h]
  int v804; // [rsp+90h] [rbp-78h]
  int v805; // [rsp+94h] [rbp-74h]
  int v806; // [rsp+98h] [rbp-70h]
  unsigned int v807; // [rsp+9Ch] [rbp-6Ch]
  int v808; // [rsp+A0h] [rbp-68h]
  int v809; // [rsp+A4h] [rbp-64h]
  unsigned int v810; // [rsp+A8h] [rbp-60h]
  unsigned int v811; // [rsp+ACh] [rbp-5Ch]
  int v812; // [rsp+B0h] [rbp-58h]
  unsigned int v813; // [rsp+B4h] [rbp-54h] BYREF
  size_t v814; // [rsp+B8h] [rbp-50h] BYREF
  LPVOID v815; // [rsp+C0h] [rbp-48h]
  LPVOID v816; // [rsp+C8h] [rbp-40h] BYREF
  void *v817; // [rsp+D0h] [rbp-38h] BYREF
  unsigned int v818; // [rsp+D8h] [rbp-30h]
  unsigned int v819; // [rsp+DCh] [rbp-2Ch]
  int *v820; // [rsp+E0h] [rbp-28h] BYREF
  SIZE_T v821; // [rsp+E8h] [rbp-20h] BYREF
  int v822; // [rsp+F0h] [rbp-18h]
  SIZE_T v823; // [rsp+F8h] [rbp-10h] BYREF
  unsigned int v824; // [rsp+100h] [rbp-8h] BYREF
  int v825; // [rsp+104h] [rbp-4h]
  unsigned int v826; // [rsp+108h] [rbp+0h] BYREF
  LPVOID v827; // [rsp+110h] [rbp+8h] BYREF
  size_t pcchLength; // [rsp+118h] [rbp+10h] BYREF
  int v829; // [rsp+120h] [rbp+18h] BYREF
  unsigned __int64 v830; // [rsp+128h] [rbp+20h]
  LPVOID v831; // [rsp+130h] [rbp+28h]
  LPVOID v832; // [rsp+138h] [rbp+30h]
  int v833; // [rsp+140h] [rbp+38h]
  char *v834; // [rsp+148h] [rbp+40h] BYREF
  unsigned int v835; // [rsp+150h] [rbp+48h]
  unsigned int v836; // [rsp+154h] [rbp+4Ch]
  int v837; // [rsp+158h] [rbp+50h]
  int v838; // [rsp+160h] [rbp+58h]
  int v839; // [rsp+168h] [rbp+60h]
  int v840; // [rsp+16Ch] [rbp+64h]
  int v841; // [rsp+170h] [rbp+68h]
  int v842; // [rsp+174h] [rbp+6Ch]
  int v843; // [rsp+178h] [rbp+70h]
  int v844; // [rsp+17Ch] [rbp+74h]
  int v845; // [rsp+180h] [rbp+78h]
  unsigned int v846; // [rsp+184h] [rbp+7Ch]
  unsigned int v847; // [rsp+188h] [rbp+80h]
  void *v848; // [rsp+190h] [rbp+88h] BYREF
  unsigned int v849; // [rsp+198h] [rbp+90h] BYREF
  unsigned int v850; // [rsp+19Ch] [rbp+94h]
  unsigned int v851; // [rsp+1A0h] [rbp+98h] BYREF
  int *v852; // [rsp+1A8h] [rbp+A0h]
  int *v853; // [rsp+1B0h] [rbp+A8h]
  unsigned int v854; // [rsp+1B8h] [rbp+B0h]
  int v855; // [rsp+1BCh] [rbp+B4h]
  unsigned __int64 v856; // [rsp+1C0h] [rbp+B8h]
  LPVOID v857; // [rsp+1C8h] [rbp+C0h]
  unsigned int v858; // [rsp+1D0h] [rbp+C8h] BYREF
  unsigned int v859; // [rsp+1D4h] [rbp+CCh]
  unsigned int v860; // [rsp+1D8h] [rbp+D0h]
  int v861; // [rsp+1DCh] [rbp+D4h]
  unsigned int v862; // [rsp+1E0h] [rbp+D8h] BYREF
  unsigned int v863; // [rsp+1E4h] [rbp+DCh]
  unsigned int v864; // [rsp+1E8h] [rbp+E0h]
  HLOCAL v865; // [rsp+1F0h] [rbp+E8h]
  unsigned int *v866; // [rsp+1F8h] [rbp+F0h]
  LPVOID v867; // [rsp+200h] [rbp+F8h]
  LPVOID v868; // [rsp+208h] [rbp+100h]
  unsigned int v869; // [rsp+210h] [rbp+108h]
  int v870; // [rsp+214h] [rbp+10Ch]
  int v871; // [rsp+218h] [rbp+110h]
  int v872; // [rsp+21Ch] [rbp+114h]
  unsigned int v873; // [rsp+220h] [rbp+118h]
  int v874; // [rsp+224h] [rbp+11Ch]
  int v875; // [rsp+228h] [rbp+120h]
  int v876; // [rsp+22Ch] [rbp+124h]
  int v877; // [rsp+230h] [rbp+128h]
  int v878; // [rsp+234h] [rbp+12Ch]
  unsigned int v879; // [rsp+238h] [rbp+130h]
  int v880; // [rsp+240h] [rbp+138h]
  LPVOID v881; // [rsp+248h] [rbp+140h]
  int v882; // [rsp+250h] [rbp+148h]
  int v883; // [rsp+254h] [rbp+14Ch]
  int v884; // [rsp+258h] [rbp+150h]
  int v885; // [rsp+260h] [rbp+158h]
  int v886; // [rsp+264h] [rbp+15Ch]
  int v887; // [rsp+268h] [rbp+160h]
  int v888; // [rsp+26Ch] [rbp+164h]
  int v889; // [rsp+270h] [rbp+168h]
  int v890; // [rsp+278h] [rbp+170h]
  int v891; // [rsp+27Ch] [rbp+174h]
  LPVOID lpMem; // [rsp+280h] [rbp+178h]
  size_t v893; // [rsp+288h] [rbp+180h]
  LPWSTR lpBuffer; // [rsp+290h] [rbp+188h]
  unsigned __int64 v895; // [rsp+298h] [rbp+190h]
  unsigned __int64 v896; // [rsp+2A0h] [rbp+198h]
  size_t Size; // [rsp+2A8h] [rbp+1A0h]
  unsigned __int64 v898; // [rsp+2B0h] [rbp+1A8h]
  size_t v899; // [rsp+2B8h] [rbp+1B0h]
  size_t v900; // [rsp+2C0h] [rbp+1B8h]
  unsigned __int64 v901; // [rsp+2C8h] [rbp+1C0h]
  unsigned __int64 v902; // [rsp+2D0h] [rbp+1C8h]
  unsigned __int64 v903; // [rsp+2D8h] [rbp+1D0h]
  int v904; // [rsp+2E0h] [rbp+1D8h]
  void *v905; // [rsp+2E8h] [rbp+1E0h]
  SIZE_T v906; // [rsp+2F0h] [rbp+1E8h]
  __int64 *v907; // [rsp+2F8h] [rbp+1F0h]
  __int64 v908; // [rsp+300h] [rbp+1F8h]
  __int64 *v909; // [rsp+308h] [rbp+200h]
  __int64 v910; // [rsp+310h] [rbp+208h]
  unsigned __int64 v911; // [rsp+318h] [rbp+210h]
  unsigned __int64 v912; // [rsp+320h] [rbp+218h]
  HMODULE phModule; // [rsp+328h] [rbp+220h] BYREF
  int *v914; // [rsp+330h] [rbp+228h]
  _QWORD *v915; // [rsp+338h] [rbp+230h]
  _DWORD *v916; // [rsp+340h] [rbp+238h]
  void *v917; // [rsp+348h] [rbp+240h]
  unsigned int *v918; // [rsp+350h] [rbp+248h]
  _DWORD *v919; // [rsp+358h] [rbp+250h]
  __int64 v920; // [rsp+360h] [rbp+258h]
  void *v921; // [rsp+368h] [rbp+260h]
  void *v922; // [rsp+370h] [rbp+268h]
  unsigned __int64 v923; // [rsp+378h] [rbp+270h]
  unsigned __int64 v924; // [rsp+380h] [rbp+278h]
  char *v925; // [rsp+388h] [rbp+280h]
  __int64 *v926; // [rsp+390h] [rbp+288h]
  __int64 v927; // [rsp+398h] [rbp+290h]
  _OWORD *v928; // [rsp+3A0h] [rbp+298h]
  __int64 v929; // [rsp+3A8h] [rbp+2A0h]
  void *v930; // [rsp+3B0h] [rbp+2A8h]
  void *v931; // [rsp+3B8h] [rbp+2B0h]
  HMODULE hModule; // [rsp+3C0h] [rbp+2B8h] BYREF
  void *Src; // [rsp+3C8h] [rbp+2C0h]
  unsigned int v934; // [rsp+3D0h] [rbp+2C8h]
  int v935; // [rsp+3D4h] [rbp+2CCh]
  _QWORD v936[2]; // [rsp+3D8h] [rbp+2D0h] BYREF
  int v937; // [rsp+3E8h] [rbp+2E0h]
  unsigned int v938; // [rsp+3ECh] [rbp+2E4h]
  int v939; // [rsp+3F0h] [rbp+2E8h]
  _QWORD v940[2]; // [rsp+3F8h] [rbp+2F0h] BYREF
  int v941; // [rsp+408h] [rbp+300h]
  unsigned int v942; // [rsp+40Ch] [rbp+304h]
  int v943; // [rsp+410h] [rbp+308h]
  __int64 v944; // [rsp+418h] [rbp+310h]
  int *v945; // [rsp+420h] [rbp+318h]
  _QWORD *v946; // [rsp+428h] [rbp+320h]
  void *v947; // [rsp+430h] [rbp+328h] BYREF
  unsigned int v948; // [rsp+438h] [rbp+330h] BYREF
  unsigned int v949; // [rsp+43Ch] [rbp+334h]
  WCHAR v950[128]; // [rsp+448h] [rbp+340h] BYREF
  WCHAR Buffer[128]; // [rsp+548h] [rbp+440h] BYREF

  v1 = 0LL;
  lpBuffer = a1;
  v949 = 0;
  v2 = a1;
  v866 = 0LL;
  v871 = 0;
  v855 = 0;
  v844 = 0;
  v854 = 0;
  v865 = LocalAlloc(0x40u, 4uLL);
  v3 = 1;
  v4 = v865;
  if ( !v865 )
  {
    v17 = -2147024882;
    goto LABEL_1048;
  }
  v798 = 0LL;
  v802 = 0LL;
  v803 = 0LL;
  v5 = 0LL;
  v830 = 0LL;
  v6 = 0LL;
  v831 = 0LL;
  Src = &unk_1805F9890;
  v861 = 0;
  v833 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v8 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v813 = -1;
  v9 = v8;
  if ( !v8 )
  {
    v17 = -1073741801;
    v1 = 0LL;
    v791 = -1073741801;
    goto LABEL_446;
  }
  memcpy_0(v8, Src, Size);
  v10 = (unsigned int)Size;
  v5 = v9;
  v795 = v9;
  v893 = 8LL;
  v905 = &unk_1805F9880;
  v11 = GetProcessHeap();
  v12 = HeapAlloc(v11, 8u, 8uLL);
  v821 = (SIZE_T)v12;
  v13 = (SIZE_T)v12;
  if ( !v12 )
  {
    v17 = -1073741801;
    v791 = -1073741801;
LABEL_476:
    v1 = 0LL;
    goto LABEL_445;
  }
  memcpy_0(v12, v905, v893);
  v14 = v893;
  v798 = v13;
  v898 = __rdtsc();
  LODWORD(dwBytes) = 0;
  v15 = RtlUIntAdd(4u, 4, (int *)&dwBytes + 1);
  v16 = v822;
  v17 = v15;
  v791 = v15;
  if ( v15 >= 0 )
    v16 = HIDWORD(dwBytes);
  v822 = v16;
  if ( v15 < 0 )
    goto LABEL_475;
  v18 = RtlUIntAdd(0, v16, (int *)&dwBytes);
  v17 = v18 | 0x10000000;
  v791 = v18 | 0x10000000;
  if ( v18 < 0 )
    goto LABEL_475;
  v19 = RtlUIntAdd(4u, v10, (int *)&dwBytes + 1);
  v791 = v19;
  v17 = v19;
  if ( v19 >= 0 )
    v20 = HIDWORD(dwBytes);
  v822 = v20;
  if ( v19 < 0 )
    goto LABEL_475;
  v21 = RtlUIntAdd(dwBytes, v20, (int *)&dwBytes);
  v17 = v22 | v21;
  v791 = v22 | v21;
  if ( (v22 | v21) < 0 )
    goto LABEL_475;
  v23 = RtlUIntAdd(4u, v14, (int *)&dwBytes + 1);
  v791 = v23;
  v17 = v23;
  if ( v23 >= 0 )
    v24 = HIDWORD(dwBytes);
  v822 = v24;
  if ( v23 < 0 )
    goto LABEL_475;
  v25 = RtlUIntAdd(dwBytes, v24, (int *)&dwBytes);
  v17 = v26 | v25;
  v791 = v26 | v25;
  if ( (v26 | v25) < 0 )
    goto LABEL_475;
  v27 = RtlUIntAdd(4u, 8, (int *)&dwBytes + 1);
  v791 = v27;
  v17 = v27;
  if ( v27 >= 0 )
    v28 = HIDWORD(dwBytes);
  v822 = v28;
  if ( v27 < 0 || (v29 = RtlUIntAdd(dwBytes, v28, (int *)&dwBytes), v17 = v31 | v29, v791 = v31 | v29, (v31 | v29) < 0) )
  {
LABEL_475:
    v5 = v9;
    goto LABEL_476;
  }
  if ( StringCchLengthW(L"Security-SPP-Reserved-TBLProductKeyType", v30, &pcchLength) < 0 )
  {
    v17 = -1073741762;
LABEL_474:
    v791 = v17;
    goto LABEL_475;
  }
  v32 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (int *)&dwBytes + 1);
  v791 = v32;
  v17 = v32;
  if ( v32 >= 0 )
    v33 = HIDWORD(dwBytes);
  v822 = v33;
  if ( v32 < 0 )
    goto LABEL_475;
  v34 = RtlUIntAdd(dwBytes, v33, (int *)&dwBytes);
  v17 = v34 | 0x10000000;
  v791 = v34 | 0x10000000;
  if ( v34 < 0 )
    goto LABEL_475;
  v35 = RtlUIntAdd(4u, 4, (int *)&dwBytes + 1);
  v791 = v35;
  v17 = v35;
  if ( v35 >= 0 )
    v36 = HIDWORD(dwBytes);
  v822 = v36;
  if ( v35 < 0 )
    goto LABEL_475;
  v37 = RtlUIntAdd(dwBytes, v36, (int *)&dwBytes);
  v17 = v38 | v37;
  v791 = v38 | v37;
  if ( (v38 | v37) < 0 )
    goto LABEL_475;
  v39 = RtlUIntAdd(4u, 4, (int *)&dwBytes + 1);
  v791 = v39;
  v17 = v39;
  if ( v39 >= 0 )
    v40 = HIDWORD(dwBytes);
  v822 = v40;
  if ( v39 < 0 )
    goto LABEL_475;
  v41 = RtlUIntAdd(dwBytes, v40, (int *)&dwBytes);
  v17 = v42 | v41;
  v791 = v42 | v41;
  if ( (v42 | v41) < 0 )
    goto LABEL_475;
  HIDWORD(v802) = dwBytes;
  v43 = dwBytes;
  v44 = GetProcessHeap();
  v45 = HeapAlloc(v44, 8u, v43);
  if ( !v45 )
  {
    v17 = -1073741801;
    goto LABEL_474;
  }
  v803 = v45;
  LODWORD(v802) = 0;
  v880 = 0;
  v17 = RtlULongLongAdd((unsigned __int64)v45, 4LL, (unsigned __int64 *)&v817);
  v791 = v17;
  if ( v17 < 0 )
    goto LABEL_475;
  if ( v46 + 2 > (_DWORD *)((char *)v46 + HIDWORD(v802)) )
  {
LABEL_478:
    v17 = -1073741789;
    goto LABEL_474;
  }
  v47 = v817;
  *v46 = 4;
  *v47 = v880;
  v48 = v802 + 1;
  LODWORD(v802) = v802 + 1;
  if ( v803 )
  {
    v49 = (int *)v803;
    v800 = (size_t)v803;
    if ( v48 )
    {
      do
      {
        v50 = RtlUIntAdd(4u, *v49, (int *)&dwBytes + 1);
        v791 = v50;
        v17 = v50;
        if ( v50 >= 0 )
          v52 = HIDWORD(dwBytes);
        v843 = v52;
        if ( v50 < 0 )
          goto LABEL_46;
        v791 = RtlULongLongAdd(v51, v52, &v800);
        v17 = v791;
        if ( v791 < 0 )
          goto LABEL_46;
        v49 = (int *)v800;
      }
      while ( v53 + 1 < (unsigned int)v802 );
    }
    v791 = RtlULongLongAdd((unsigned __int64)v49, 4LL, (unsigned __int64 *)&v817);
    v17 = v791;
    if ( v791 < 0 )
    {
LABEL_46:
      v1 = 0LL;
      goto LABEL_47;
    }
    if ( (char *)v54 + v10 + 4 <= (char *)v803 + HIDWORD(v802) )
    {
      v55 = v817;
      *v54 = v10;
      memcpy_0(v55, v9, v10);
      LODWORD(v802) = v802 + 1;
      goto LABEL_46;
    }
    goto LABEL_478;
  }
  v391 = RtlUIntAdd(4u, v10, (int *)&dwBytes + 1);
  v392 = v843;
  v1 = 0LL;
  v791 = v391;
  v17 = v391;
  if ( v391 >= 0 )
    v392 = HIDWORD(dwBytes);
  v843 = v392;
  if ( v391 >= 0 )
  {
    v791 = RtlUIntAdd(HIDWORD(v802), v392, (int *)&v802 + 1);
    v17 = v791;
    if ( v791 >= 0 )
    {
      LODWORD(v802) = v802 + 1;
      goto LABEL_48;
    }
  }
LABEL_47:
  if ( v17 < 0 )
    goto LABEL_444;
LABEL_48:
  if ( v14 )
  {
    if ( v803 )
    {
      v56 = (int *)v803;
      v800 = (size_t)v803;
      if ( (_DWORD)v802 )
      {
        while ( 1 )
        {
          v57 = RtlUIntAdd(4u, *v56, (int *)&dwBytes + 1);
          v791 = v57;
          v17 = v57;
          if ( v57 >= 0 )
            v59 = HIDWORD(dwBytes);
          v842 = v59;
          if ( v57 < 0 )
            break;
          v791 = RtlULongLongAdd(v58, v59, &v800);
          v17 = v791;
          if ( v791 < 0 )
            break;
          v56 = (int *)v800;
          if ( v60 + 1 >= (unsigned int)v802 )
            goto LABEL_56;
        }
      }
      else
      {
LABEL_56:
        v791 = RtlULongLongAdd((unsigned __int64)v56, 4LL, (unsigned __int64 *)&v817);
        v17 = v791;
        if ( v791 >= 0 )
        {
          if ( (char *)v61 + v14 + 4 > (char *)v803 + HIDWORD(v802) )
            goto LABEL_489;
          v62 = (const void *)v821;
          v63 = v817;
          *v61 = v14;
          memcpy_0(v63, v62, v14);
          LODWORD(v802) = v802 + 1;
        }
      }
    }
    else
    {
      v393 = RtlUIntAdd(4u, v14, (int *)&dwBytes + 1);
      v394 = v842;
      v17 = v393;
      v791 = v393;
      if ( v393 >= 0 )
        v394 = HIDWORD(dwBytes);
      v842 = v394;
      if ( v393 >= 0 )
      {
        v791 = RtlUIntAdd(HIDWORD(v802), v394, (int *)&v802 + 1);
        v17 = v791;
        if ( v791 >= 0 )
        {
          LODWORD(v802) = v802 + 1;
          goto LABEL_60;
        }
      }
    }
  }
  else
  {
    v17 = -1073741811;
    v791 = -1073741811;
  }
  if ( v17 < 0 )
    goto LABEL_444;
LABEL_60:
  v903 = v898;
  if ( v803 )
  {
    v64 = (int *)v803;
    v800 = (size_t)v803;
    if ( (_DWORD)v802 )
    {
      while ( 1 )
      {
        v65 = RtlUIntAdd(4u, *v64, (int *)&dwBytes + 1);
        v791 = v65;
        v17 = v65;
        if ( v65 >= 0 )
          v68 = HIDWORD(dwBytes);
        v846 = v68;
        if ( v65 < 0 )
          break;
        v791 = RtlULongLongAdd(v67, v68, &v800);
        v17 = v791;
        if ( v791 < 0 )
          break;
        v64 = (int *)v800;
        if ( v69 + 1 >= (unsigned int)v802 )
          goto LABEL_67;
      }
    }
    else
    {
LABEL_67:
      v791 = RtlULongLongAdd((unsigned __int64)v64, 4LL, (unsigned __int64 *)&v817);
      v17 = v791;
      if ( v791 >= 0 )
      {
        if ( v70 + 3 > (_DWORD *)((char *)v803 + HIDWORD(v802)) )
          goto LABEL_489;
        v71 = v817;
        *v70 = 8;
        *v71 = v903;
        LODWORD(v802) = v802 + 1;
      }
    }
  }
  else
  {
    v395 = RtlUIntAdd(4u, 8, (int *)&dwBytes + 1);
    v66 = v846;
    v17 = v395;
    v791 = v395;
    if ( v395 >= 0 )
      v66 = HIDWORD(dwBytes);
    v846 = v66;
    if ( v395 >= 0 )
    {
      v791 = RtlUIntAdd(HIDWORD(v802), v66, (int *)&v802 + 1);
      v17 = v791;
      if ( v791 >= 0 )
      {
        LODWORD(v802) = v802 + 1;
        goto LABEL_71;
      }
    }
  }
  if ( v17 < 0 )
    goto LABEL_444;
LABEL_71:
  if ( StringCchLengthW(L"Security-SPP-Reserved-TBLProductKeyType", v66, &v800) < 0 )
  {
    v17 = -1073741762;
    goto LABEL_443;
  }
  v791 = RtlULongLongAdd(v800, 1LL, &v800);
  v17 = v791;
  if ( v791 >= 0 )
  {
    if ( 2 * (_DWORD)v800 )
    {
      if ( v803 )
      {
        v72 = 0;
        v73 = (int *)v803;
        v800 = (size_t)v803;
        if ( (_DWORD)v802 )
        {
          while ( 1 )
          {
            v74 = RtlUIntAdd(4u, *v73, (int *)&dwBytes + 1);
            v791 = v74;
            v17 = v74;
            if ( v74 >= 0 )
              v76 = HIDWORD(dwBytes);
            v841 = v76;
            if ( v74 < 0 )
              break;
            v791 = RtlULongLongAdd(v75, v76, &v800);
            v17 = v791;
            if ( v791 < 0 )
              break;
            v73 = (int *)v800;
            if ( ++v72 >= (unsigned int)v802 )
              goto LABEL_81;
          }
        }
        else
        {
LABEL_81:
          v791 = RtlULongLongAdd((unsigned __int64)v73, 4LL, (unsigned __int64 *)&v817);
          v17 = v791;
          if ( v791 >= 0 )
          {
            if ( (char *)v77 + v78 + 4 > (char *)v803 + HIDWORD(v802) )
            {
              v17 = -1073741789;
              v791 = -1073741789;
            }
            else
            {
              v79 = v817;
              *v77 = v78;
              memcpy_0(v79, L"Security-SPP-Reserved-TBLProductKeyType", (unsigned int)v78);
              LODWORD(v802) = v802 + 1;
            }
          }
        }
      }
      else
      {
        v396 = RtlUIntAdd(4u, 2 * (int)v800, (int *)&dwBytes + 1);
        v397 = v841;
        v17 = v396;
        v791 = v396;
        if ( v396 >= 0 )
          v397 = HIDWORD(dwBytes);
        v841 = v397;
        if ( v396 >= 0 )
        {
          v791 = RtlUIntAdd(HIDWORD(v802), v397, (int *)&v802 + 1);
          v17 = v791;
          if ( v791 >= 0 )
          {
            LODWORD(v802) = v802 + 1;
            v17 = 0;
            v791 = 0;
          }
        }
      }
    }
    else
    {
      v17 = -1073741811;
      v791 = -1073741811;
    }
  }
  if ( v17 < 0 )
    goto LABEL_444;
  v889 = v844;
  if ( v803 )
  {
    v80 = (int *)v803;
    v800 = (size_t)v803;
    if ( (_DWORD)v802 )
    {
      while ( 1 )
      {
        v81 = RtlUIntAdd(4u, *v80, (int *)&dwBytes + 1);
        v791 = v81;
        v17 = v81;
        if ( v81 >= 0 )
          v83 = HIDWORD(dwBytes);
        v839 = v83;
        if ( v81 < 0 )
          break;
        v791 = RtlULongLongAdd(v82, v83, &v800);
        v17 = v791;
        if ( v791 < 0 )
          break;
        v80 = (int *)v800;
        if ( v84 + 1 >= (unsigned int)v802 )
          goto LABEL_92;
      }
    }
    else
    {
LABEL_92:
      v791 = RtlULongLongAdd((unsigned __int64)v80, 4LL, (unsigned __int64 *)&v817);
      v17 = v791;
      if ( v791 >= 0 )
      {
        if ( v85 + 2 > (_DWORD *)((char *)v803 + HIDWORD(v802)) )
          goto LABEL_509;
        v86 = v817;
        *v85 = 4;
        *v86 = v889;
        LODWORD(v802) = v802 + 1;
      }
    }
  }
  else
  {
    v398 = RtlUIntAdd(4u, 4, (int *)&dwBytes + 1);
    v399 = v839;
    v17 = v398;
    v791 = v398;
    if ( v398 >= 0 )
      v399 = HIDWORD(dwBytes);
    v839 = v399;
    if ( v398 >= 0 )
    {
      v791 = RtlUIntAdd(HIDWORD(v802), v399, (int *)&v802 + 1);
      v17 = v791;
      if ( v791 >= 0 )
      {
        LODWORD(v802) = v802 + 1;
        goto LABEL_96;
      }
    }
  }
  if ( v17 < 0 )
    goto LABEL_444;
LABEL_96:
  v838 = 4;
  if ( v803 )
  {
    v87 = (int *)v803;
    v800 = (size_t)v803;
    if ( (_DWORD)v802 )
    {
      do
      {
        v88 = RtlUIntAdd(4u, *v87, (int *)&dwBytes + 1);
        v791 = v88;
        v17 = v88;
        if ( v88 >= 0 )
          v90 = HIDWORD(dwBytes);
        v837 = v90;
        if ( v88 < 0 )
          goto LABEL_106;
        v791 = RtlULongLongAdd(v89, v90, &v800);
        v17 = v791;
        if ( v791 < 0 )
          goto LABEL_106;
        v87 = (int *)v800;
      }
      while ( v91 + 1 < (unsigned int)v802 );
    }
    v791 = RtlULongLongAdd((unsigned __int64)v87, 4LL, (unsigned __int64 *)&v817);
    v17 = v791;
    if ( v791 < 0 )
      goto LABEL_106;
    if ( v92 + 2 <= (_DWORD *)((char *)v803 + HIDWORD(v802)) )
    {
      v93 = v817;
      *v92 = 4;
      *v93 = v838;
      LODWORD(v802) = v802 + 1;
      goto LABEL_106;
    }
LABEL_509:
    v17 = -1073741789;
    v791 = -1073741789;
    goto LABEL_444;
  }
  v400 = RtlUIntAdd(4u, 4, (int *)&dwBytes + 1);
  v401 = v837;
  v17 = v400;
  v791 = v400;
  if ( v400 >= 0 )
    v401 = HIDWORD(dwBytes);
  v837 = v401;
  if ( v400 >= 0 )
  {
    v791 = RtlUIntAdd(HIDWORD(v802), v401, (int *)&v802 + 1);
    v17 = v791;
    if ( v791 >= 0 )
    {
      LODWORD(v802) = v802 + 1;
      goto LABEL_107;
    }
  }
LABEL_106:
  if ( v17 < 0 )
    goto LABEL_444;
LABEL_107:
  v94 = RtlUIntAdd(4u, 4, (int *)&dwBytes + 1);
  v96 = v825;
  v17 = v94;
  v791 = v94;
  if ( v94 >= 0 )
    v96 = HIDWORD(dwBytes);
  v825 = v96;
  if ( v94 < 0 )
    goto LABEL_515;
  LODWORD(dwBytes) = v96;
  v97 = RtlUIntAdd(v95, v95 + 4, (int *)&dwBytes + 1);
  v791 = v97;
  v99 = v98;
  v17 = v97;
  if ( v97 >= 0 )
    v99 = HIDWORD(dwBytes);
  v825 = v99;
  if ( v97 < 0 )
    goto LABEL_515;
  v791 = RtlUIntAdd(v98, v99, (int *)&dwBytes);
  v17 = v791;
  if ( v791 < 0 )
    goto LABEL_515;
  v100 = RtlUIntAdd(4u, 4, (int *)&dwBytes + 1);
  v791 = v100;
  v17 = v100;
  if ( v100 >= 0 )
    v101 = HIDWORD(dwBytes);
  v825 = v101;
  if ( v100 < 0 )
    goto LABEL_515;
  v791 = RtlUIntAdd(dwBytes, v101, (int *)&dwBytes);
  v17 = v791;
  if ( v791 < 0 )
    goto LABEL_515;
  v102 = RtlUIntAdd(4u, 4, (int *)&dwBytes + 1);
  v791 = v102;
  v17 = v102;
  if ( v102 >= 0 )
    v103 = HIDWORD(dwBytes);
  v825 = v103;
  if ( v102 < 0 )
    goto LABEL_515;
  v791 = RtlUIntAdd(dwBytes, v103, (int *)&dwBytes);
  v17 = v791;
  if ( v791 < 0 )
    goto LABEL_515;
  v104 = RtlUIntAdd(4u, 4, (int *)&dwBytes + 1);
  v791 = v104;
  v17 = v104;
  if ( v104 >= 0 )
    v105 = HIDWORD(dwBytes);
  v825 = v105;
  if ( v104 < 0 )
    goto LABEL_515;
  v791 = RtlUIntAdd(dwBytes, v105, (int *)&dwBytes);
  v17 = v791;
  if ( v791 < 0 )
    goto LABEL_515;
  v106 = RtlUIntAdd(4u, 4, (int *)&dwBytes + 1);
  v791 = v106;
  v17 = v106;
  if ( v106 >= 0 )
    v107 = HIDWORD(dwBytes);
  v825 = v107;
  if ( v106 < 0 )
  {
LABEL_515:
    v108 = v838;
  }
  else
  {
    v17 = RtlUIntAdd(dwBytes, v107, (int *)&dwBytes);
    v791 = v17;
    v108 = v838;
    if ( v17 >= 0 )
      v108 = dwBytes;
  }
  v812 = v108;
  if ( v17 < 0 )
    goto LABEL_444;
  v827 = 0LL;
  v821 = 0LL;
  v109 = 0LL;
  v819 = 0;
  v110 = 0;
  v799 = 0LL;
  v820 = 0LL;
  v835 = 0;
  v867 = 0LL;
  v800 = 0LL;
  v829 = 0;
  v895 = __rdtsc();
  v824 = 8;
  v112 = RtlUIntAdd(8u, SHIDWORD(v802), (int *)&v824);
  if ( v112 >= 0 )
  {
    v114 = (v824 + 7) & 0xFFFFFFF8;
    if ( v114 < v824 )
    {
      v112 = -1073741675;
    }
    else
    {
      v824 = (v824 + 7) & 0xFFFFFFF8;
      v115 = v114;
      v116 = GetProcessHeap();
      v117 = (char *)HeapAlloc(v116, 8u, v115);
      v113 = 0LL;
      v118 = v117;
      if ( v117 )
      {
        j = v117;
        *(_DWORD *)v117 = v802;
        v112 = RtlULongLongAdd((unsigned __int64)v117, 4LL, (unsigned __int64 *)&j);
        if ( v112 >= 0 )
        {
          v120 = j;
          *(_DWORD *)j = HIDWORD(v802);
          v112 = RtlULongLongAdd((unsigned __int64)v120, v119, (unsigned __int64 *)&j);
          if ( v112 >= 0 )
          {
            *(_QWORD *)&v118[v824 - 8] = v895;
            memcpy_0(j, v803, HIDWORD(v802));
            v110 = v824;
            v113 = 0LL;
            v827 = v118;
            v118 = 0LL;
          }
        }
        if ( v118 )
        {
          v402 = GetProcessHeap();
          HeapFree(v402, 0, v118);
          v113 = 0LL;
        }
        v109 = (unsigned __int8 *)v827;
      }
      else
      {
        v112 = -1073741801;
        v109 = 0LL;
      }
    }
  }
  v17 = v112 | 0x10000000;
  v791 = v17;
  if ( v17 < 0 )
    goto LABEL_338;
  v907 = v113;
  v121 = v113;
  v908 = (__int64)v113;
  v909 = v113;
  v910 = (__int64)v113;
  lpMem = v113;
  v906 = (SIZE_T)v113;
  v832 = v113;
  if ( !v109 )
  {
    v178 = -1073741811;
    v123 = 0LL;
    goto LABEL_163;
  }
  v122 = v110;
  v123 = 0LL;
  j = (void *)v122;
  if ( v122 )
  {
    v823 = v122 + 8;
    v124 = (char *)DirectUI::HAlloc((DirectUI *)(v122 + 8), v111);
    v834 = v124;
    v125 = v124;
    if ( v124 )
    {
      v126 = 0;
      v127 = 0LL;
      LOBYTE(v797) = 0;
      do
        v126 ^= v109[v127++];
      while ( v127 < v122 );
      LOBYTE(v797) = v126;
      v810 = 0;
      v947 = (void *)0xC81ECB17B1B54A58LL;
      v128 = v109;
      v129 = -1;
      LODWORD(v801) = 0;
      v806 = -1;
      LODWORD(dwBytes) = 0;
      v130 = v124;
      v131 = 0;
      v132 = v122 & 7;
      if ( (v122 & 7) != 0 )
      {
        LODWORD(v801) = 0;
        LODWORD(dwBytes) = 0;
        v403 = 0;
        v404 = 0;
        v405 = 56;
        do
        {
          v406 = *v128;
          pcchLength = (size_t)(v128 + 1);
          if ( v404 >= 4 )
          {
            v407 = dwBytes;
            v403 |= v406 << v405;
          }
          else
          {
            v407 = (v406 << (v405 - 32)) | dwBytes;
            LODWORD(dwBytes) = v407;
          }
          ++v404;
          v405 -= 8;
          v128 = (unsigned __int8 *)pcchLength;
        }
        while ( v404 < v132 );
        LODWORD(v801) = v403;
        v131 = v407 ^ 0xB17A307A;
        v408 = v403 ^ 0x42F6B18D;
        v810 = v407 ^ 0xB17A307A;
        v409 = 0;
        v806 = v403 ^ 0x42F6B18D;
        if ( (v122 & 7) != 0 )
        {
          do
          {
            if ( v409 >= 4 )
            {
              v408 = __ROL4__(v408, 8);
              *v130 = v408;
            }
            else
            {
              v131 = __ROL4__(v131, 8);
              *v130 = v131;
            }
            ++v409;
            ++v130;
          }
          while ( v409 < v132 );
          v131 = v810;
          v408 = v806;
        }
        v410 = v132 - 4;
        if ( v410 <= 0 )
        {
          v806 = 0;
          v129 = 0;
          if ( v410 < 0 )
          {
            v131 = v131 >> (-8 * v410) << (-8 * v410);
            v810 = v131;
          }
        }
        else
        {
          v129 = v408 >> (8 * (4 - v410)) << (8 * (4 - v410));
          v806 = v129;
        }
      }
      v133 = v122 >> 3;
      if ( v122 >> 3 )
      {
        v134 = v130 + 7;
        v135 = WORD2(v947);
        v136 = v128 + 2;
        v137 = v801;
        v138 = dwBytes;
        v792 = HIWORD(HIDWORD(v947));
        HIDWORD(dwBytes) = WORD1(v947);
        do
        {
          v139 = v136[1] | ((*v136 | ((*(v136 - 1) | (*(v136 - 2) << 8)) << 8)) << 8);
          v140 = v136[5];
          v141 = (v136[4] | ((v136[3] | (v136[2] << 8)) << 8)) << 8;
          v136 += 8;
          v142 = v140 | v141;
          v143 = v142 ^ v129;
          v144 = HIDWORD(v947) ^ v131 ^ v139 ^ (v143 - 19032);
          v145 = (__ROR4__(v144, 7) + WORD1(v947) * __ROR4__(v131 ^ v139 ^ (v143 - 19032), 15)) ^ v143;
          v146 = (v135 * __ROR4__(v145 - 1313519016, 9) - __ROR4__(v145, 10)) ^ v144;
          v147 = (__ROL4__(v146, 5) + v792 * __ROL4__(v146 ^ v135, 4)) ^ v145;
          v148 = (HIDWORD(v947) - (v147 ^ 0xB1B54A58)) ^ v146;
          v149 = (WORD1(v947) * (v148 - 19032) - (v148 >> 6)) ^ v147;
          v150 = (19032 * (v135 ^ __ROR4__(v149, 15))) ^ v148;
          v151 = (v135 * (v792 + __ROR4__(~v150, 3))) ^ v149;
          v152 = (v151 - HIDWORD(v947) - 19032) ^ v150;
          v153 = (HIDWORD(dwBytes) * (v152 ^ v792)) ^ __ROR4__(v152, 10) ^ v151;
          v154 = __ROR4__(v153, 3) ^ (v135 * __ROL4__(v153 ^ 0x4A58, 6)) ^ v152;
          v155 = (19032 * (__ROR4__(v154, 15) - v792)) ^ v153;
          v156 = (v155 >> 15) ^ (19032 * __ROL4__(v155 - v135, 3)) ^ (v155 >> 1) ^ (19032 * (v155 ^ v792)) ^ v154;
          v157 = (WORD1(v947) * (v156 - v135) - (v156 >> 13)) ^ v155;
          v158 = __ROR4__(v157, 11) ^ (v135 * __ROR4__(-1313519016 - v157, 9)) ^ v156;
          v159 = (v158 - v792 + 1313519016) ^ v157;
          v160 = (19032 * (v159 ^ WORD1(v947)) - __ROR4__(v159, 7)) ^ v158;
          v161 = (WORD1(v947) * __ROL4__(v160 ^ v792, 4) - __ROR4__(v160, 16)) ^ v159;
          v162 = (__ROR4__(v161, 4) + v135 * __ROR4__(-1313519016 - v161, 10)) ^ v160;
          v163 = __ROR4__(v162, 9) ^ (v792 * __ROR4__(v162 + 1313519016, 4)) ^ v161;
          v164 = (19032 * __ROL4__(HIDWORD(v947) ^ v163, 8) - __ROL4__(v163, 2)) ^ v162;
          v165 = (WORD1(v947) * __ROR4__(HIDWORD(v947) - v164, 11) - __ROR4__(v164, 12)) ^ v163;
          v166 = (v165 >> 8) ^ (v135 * (WORD1(v947) ^ v165)) ^ v164;
          v810 = v138 ^ v166;
          v138 = v139;
          v167 = HIDWORD(v947) ^ v137 ^ v166 ^ v165 ^ 0xB1B54A58;
          v137 = v142;
          v806 = v167;
          *(v134 - 4) = v810;
          v810 = __ROR4__(v810, 8);
          *v134 = v806;
          v134 += 8;
          v806 = __ROR4__(v806, 8);
          *(v134 - 13) = v810;
          v810 = __ROR4__(v810, 8);
          *(v134 - 9) = v806;
          v806 = __ROR4__(v806, 8);
          *(v134 - 14) = v810;
          v810 = __ROR4__(v810, 8);
          *(v134 - 10) = v806;
          v806 = __ROR4__(v806, 8);
          *(v134 - 15) = v810;
          *(v134 - 11) = v806;
          v131 = __ROR4__(v810, 8);
          v129 = __ROR4__(v806, 8);
          v810 = v131;
          v806 = v129;
          --v133;
        }
        while ( v133 );
        v126 = v797;
        v4 = v865;
        v121 = v832;
        v122 = (unsigned __int64)j;
        v125 = v834;
      }
      *(_QWORD *)&v125[v122] = v126;
      v168 = v823;
      v906 = v823;
      lpMem = v125;
      v907 = &qword_1805F9888;
      v908 = 8LL;
      v910 = 160LL;
      v909 = (__int64 *)xmmword_1805F97E0;
      v169 = GetProcessHeap();
      v170 = HeapAlloc(v169, 8u, 0x30uLL);
      v171 = v170;
      if ( v170 )
      {
        *v170 = v168;
        v172 = GetProcessHeap();
        v173 = HeapAlloc(v172, 8u, v168);
        if ( v173 )
        {
          *((_QWORD *)v171 + 1) = v173;
          memcpy_0(v173, v125, v168);
          v171[4] = 160;
          v174 = GetProcessHeap();
          v175 = HeapAlloc(v174, 8u, 0xA0uLL);
          v123 = 0LL;
          if ( !v175 )
            goto LABEL_536;
          *((_QWORD *)v171 + 3) = v175;
          *v175 = xmmword_1805F97E0[0];
          v175[1] = xmmword_1805F97E0[1];
          v175[2] = xmmword_1805F97E0[2];
          v175[3] = xmmword_1805F97E0[3];
          v175[4] = xmmword_1805F97E0[4];
          v175[5] = xmmword_1805F97E0[5];
          v175[6] = xmmword_1805F97E0[6];
          v175[7] = xmmword_1805F97E0[7];
          v175[8] = xmmword_1805F97E0[8];
          v175[9] = xmmword_1805F97E0[9];
          v171[8] = 8;
          v176 = GetProcessHeap();
          v177 = HeapAlloc(v176, 8u, 8uLL);
          if ( v177 )
          {
            *((_QWORD *)v171 + 5) = v177;
            v121 = v171;
            *v177 = qword_1805F9888;
            v178 = 0;
            v171 = 0LL;
          }
          else
          {
LABEL_536:
            v178 = -1073741801;
          }
        }
        else
        {
          v178 = -1073741801;
          v123 = 0LL;
        }
        if ( v171 )
        {
          v411 = (void *)*((_QWORD *)v171 + 1);
          if ( v411 )
          {
            v412 = GetProcessHeap();
            HeapFree(v412, 0, v411);
            *((_QWORD *)v171 + 1) = 0LL;
          }
          v413 = (void *)*((_QWORD *)v171 + 3);
          if ( v413 )
          {
            v414 = GetProcessHeap();
            HeapFree(v414, 0, v413);
            *((_QWORD *)v171 + 3) = 0LL;
          }
          v123 = *((_QWORD *)v171 + 5);
          if ( v123 )
          {
            v415 = GetProcessHeap();
            HeapFree(v415, 0, (LPVOID)v123);
            v123 = 0LL;
            *((_QWORD *)v171 + 5) = 0LL;
          }
          v416 = GetProcessHeap();
          HeapFree(v416, 0, v171);
        }
      }
      else
      {
        v178 = -1073741801;
        v123 = 0LL;
      }
      LODWORD(v1) = v829;
      if ( v178 >= 0 )
      {
        v867 = v121;
        v121 = (_QWORD *)v123;
      }
      goto LABEL_160;
    }
    v123 = 0LL;
  }
  v178 = -1073741823;
LABEL_160:
  v179 = lpMem;
  if ( lpMem )
  {
    v180 = GetProcessHeap();
    HeapFree(v180, 0, v179);
    lpMem = (LPVOID)v123;
  }
  if ( v121 )
  {
    v417 = (void *)v121[1];
    if ( v417 )
    {
      v418 = GetProcessHeap();
      HeapFree(v418, 0, v417);
      v121[1] = v123;
    }
    v419 = (void *)v121[3];
    if ( v419 )
    {
      v420 = GetProcessHeap();
      HeapFree(v420, 0, v419);
      v121[3] = v123;
    }
    v421 = (void *)v121[5];
    if ( v421 )
    {
      v422 = GetProcessHeap();
      HeapFree(v422, 0, v421);
      v121[5] = v123;
    }
    v423 = GetProcessHeap();
    HeapFree(v423, 0, v121);
  }
LABEL_163:
  v17 = v178 | 0x10000000;
  v791 = v17;
  if ( v17 < 0 )
    goto LABEL_338;
  v181 = (const void **)v867;
  LODWORD(dwBytes) = 4;
  v182 = RtlUIntAdd(4u, *(_DWORD *)v867, (int *)&dwBytes);
  if ( v182 < 0
    || (v182 = RtlUIntAdd(dwBytes, v183, (int *)&dwBytes), v182 < 0)
    || (v182 = RtlUIntAdd(dwBytes, *((_DWORD *)v181 + 4), (int *)&dwBytes), v182 < 0)
    || (v182 = RtlUIntAdd(dwBytes, v184, (int *)&dwBytes), v182 < 0) )
  {
    v185 = v836;
  }
  else
  {
    v182 = RtlUIntAdd(dwBytes, *((_DWORD *)v181 + 8), (int *)&dwBytes);
    v185 = v836;
    if ( v182 >= 0 )
      v185 = dwBytes;
    v836 = v185;
  }
  if ( v182 >= 0 )
  {
    v186 = v185;
    v187 = GetProcessHeap();
    v188 = HeapAlloc(v187, 8u, v186);
    v189 = v188;
    if ( v188 )
    {
      v947 = v188;
      *v188 = *(_DWORD *)v181;
      v182 = RtlULongLongAdd((unsigned __int64)v188, 4LL, (unsigned __int64 *)&v947);
      if ( v182 >= 0 )
      {
        memcpy_0(v947, v181[1], *(unsigned int *)v181);
        v182 = RtlULongLongAdd((unsigned __int64)v947, *(unsigned int *)v181, (unsigned __int64 *)&v947);
        if ( v182 >= 0 )
        {
          v190 = v947;
          *(_DWORD *)v947 = *((_DWORD *)v181 + 4);
          v182 = RtlULongLongAdd((unsigned __int64)v190, 4LL, (unsigned __int64 *)&v947);
          if ( v182 >= 0 )
          {
            memcpy_0(v947, v181[3], *((unsigned int *)v181 + 4));
            v182 = RtlULongLongAdd((unsigned __int64)v947, *((unsigned int *)v181 + 4), (unsigned __int64 *)&v947);
            if ( v182 >= 0 )
            {
              v191 = v947;
              *(_DWORD *)v947 = *((_DWORD *)v181 + 8);
              v182 = RtlULongLongAdd((unsigned __int64)v191, 4LL, (unsigned __int64 *)&v947);
              if ( v182 >= 0 )
              {
                memcpy_0(v947, v181[5], *((unsigned int *)v181 + 8));
                v182 = RtlULongLongAdd((unsigned __int64)v947, *((unsigned int *)v181 + 8), (unsigned __int64 *)&v947);
                if ( v182 >= 0 )
                {
                  LODWORD(v1) = v836;
                  v800 = (size_t)v189;
                  v189 = (void *)v123;
                }
              }
            }
          }
        }
      }
      if ( v189 )
      {
        v424 = GetProcessHeap();
        HeapFree(v424, 0, v189);
      }
    }
    else
    {
      v182 = -1073741801;
    }
  }
  v17 = v182 | 0x10000000;
  v791 = v17;
  if ( v17 < 0 )
    goto LABEL_338;
  v911 = v123;
  v870 = v123;
  v192 = v123;
  v912 = v123;
  v872 = v123;
  v851 = 8;
  v193 = RtlUIntAdd(8u, v812, (int *)&v851);
  v17 = v193 | 0x10000000;
  v791 = v193 | 0x10000000;
  if ( v193 >= 0 )
  {
    v195 = (v851 + 7) & 0xFFFFFFF8;
    if ( v195 < v851 )
    {
      v17 = -1073741675;
      v791 = -1073741675;
    }
    else
    {
      v858 = (v851 + 7) & 0xFFFFFFF8;
      v196 = RtlUIntAdd(v195, v194, (int *)&v858);
      v197 = v859;
      v17 = v196;
      v791 = v196;
      if ( v196 >= 0 )
        v197 = v858;
      v859 = v197;
    }
    if ( v17 < 0 )
      goto LABEL_338;
    if ( v803 == (void *)v123 || (unsigned int)v802 <= 1 )
      goto LABEL_556;
    v198 = (unsigned int *)v803;
    j = v803;
    while ( 1 )
    {
      v199 = *v198;
      v791 = RtlULongLongAdd((unsigned __int64)v198, 4LL, (unsigned __int64 *)&j);
      v17 = v791;
      if ( v791 < 0 )
        break;
      v791 = RtlULongLongAdd((unsigned __int64)j, v199, (unsigned __int64 *)&j);
      v17 = v791;
      if ( v791 < 0 )
        break;
      v198 = (unsigned int *)j;
      if ( v200 != -1 )
      {
        v791 = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
        v17 = v791;
        if ( v791 >= 0 )
        {
          v202 = (unsigned __int64)j;
          v870 = v201;
          if ( !v201 )
            v202 = v123;
          v911 = v202;
        }
        break;
      }
    }
    if ( v17 < 0 )
      goto LABEL_338;
    if ( (unsigned int)v802 <= 2 )
    {
LABEL_556:
      v17 = -1073741811;
      v791 = -1073741811;
    }
    else
    {
      v203 = (unsigned int *)v803;
      j = v803;
      while ( 1 )
      {
        v204 = *v203;
        v791 = RtlULongLongAdd((unsigned __int64)v203, 4LL, (unsigned __int64 *)&j);
        v17 = v791;
        if ( v791 < 0 )
          break;
        v791 = RtlULongLongAdd((unsigned __int64)j, v204, (unsigned __int64 *)&j);
        v17 = v791;
        if ( v791 < 0 )
          break;
        v203 = (unsigned int *)j;
        if ( (unsigned int)(v206 + 1) >= 2 )
        {
          v791 = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
          v17 = v791;
          if ( v791 >= 0 )
          {
            v208 = (unsigned __int64)j;
            v192 = v207;
            v872 = v207;
            if ( !v207 )
              v208 = v123;
            v912 = v208;
          }
          break;
        }
      }
      if ( v17 < 0 )
        goto LABEL_338;
      LODWORD(dwBytes) = 4;
      v791 = RtlUIntAdd(4u, v205, (int *)&dwBytes);
      v17 = v791;
      if ( v791 < 0
        || (v791 = RtlUIntAdd(dwBytes, v209, (int *)&dwBytes), v17 = v791, v791 < 0)
        || (v791 = RtlUIntAdd(dwBytes, v210, (int *)&dwBytes), v17 = v791, v791 < 0)
        || (v791 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v17 = v791, v791 < 0) )
      {
        v211 = v860;
      }
      else
      {
        v17 = RtlUIntAdd(dwBytes, v192, (int *)&dwBytes);
        v791 = v17;
        v211 = v860;
        if ( v17 >= 0 )
          v211 = dwBytes;
        v860 = v211;
      }
      if ( v17 < 0 )
        goto LABEL_338;
      if ( v211 > 0x400000 )
      {
        v17 = -2147418113;
        goto LABEL_337;
      }
      v819 = v211;
    }
  }
  if ( v17 < 0 )
    goto LABEL_338;
  v212 = v819;
  v213 = GetProcessHeap();
  v214 = (unsigned int *)HeapAlloc(v213, 8u, v212);
  v215 = v214;
  if ( !v214 )
  {
    v17 = -805306345;
    goto LABEL_337;
  }
  v821 = (SIZE_T)v214;
  if ( !v800 )
  {
    v17 = -2147024809;
    goto LABEL_337;
  }
  v936[0] = v800;
  v938 = v819;
  v937 = v1;
  v936[1] = v214;
  v939 = v123;
  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
  {
    ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation");
    if ( ProcAddress )
    {
      v217 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v936);
      v218 = v819;
      v17 = v217 | 0x10000000;
      if ( v217 >= 0 )
        v218 = v938;
      v819 = v218;
      goto LABEL_228;
    }
  }
  LastError = GetLastError();
  v791 = LastError;
  v17 = LastError;
  if ( LastError > 0 )
  {
    v17 = (unsigned __int16)LastError | 0x80070000;
    v791 = v17;
  }
  v218 = v819;
  if ( v17 >= 0 )
  {
    v17 = -2147467259;
LABEL_228:
    v791 = v17;
  }
  if ( v17 == -805306333 )
  {
    v17 = -2147024774;
    v791 = -2147024774;
    goto LABEL_338;
  }
  if ( v17 < 0 )
    goto LABEL_338;
  v832 = (LPVOID)v123;
  if ( (unsigned int)v218 < 4 )
    goto LABEL_566;
  v219 = *v215;
  v220 = -1LL;
  v221 = -1LL;
  if ( v215 + 1 >= v215 )
    v221 = (unsigned __int64)(v215 + 1);
  v222 = v215 + 1 < v215 ? 0xC0000095 : 0;
  if ( v215 + 1 < v215 )
    goto LABEL_569;
  if ( (int)v218 - 4 < (unsigned int)v219 )
    goto LABEL_566;
  v223 = -1LL;
  if ( v221 + v219 >= v221 )
    v223 = v221 + v219;
  v222 = v221 + v219 < v221 ? 0xC0000095 : 0;
  if ( v221 + v219 < v221 )
    goto LABEL_569;
  v224 = -1;
  if ( (unsigned int)v219 < 0xFFFFFFFC )
    v224 = v219 + 4;
  v222 = (unsigned int)v219 >= 0xFFFFFFFC ? 0xC0000095 : 0;
  if ( (unsigned int)(v219 + 4) < 4 )
    goto LABEL_569;
  if ( (unsigned int)v218 - v224 < 4 )
  {
LABEL_566:
    v222 = -1073741762;
LABEL_569:
    v249 = v799;
    goto LABEL_284;
  }
  v225 = *(unsigned int *)v223;
  HIDWORD(dwBytes) = *(_DWORD *)v223;
  v123 = -1LL;
  if ( v223 + 4 >= v223 )
    v123 = v223 + 4;
  v222 = v223 + 4 < v223 ? 0xC0000095 : 0;
  if ( v223 + 4 < v223 )
    goto LABEL_568;
  v226 = v224 + 4;
  v227 = -1;
  if ( v224 + 4 >= v224 )
    v227 = v224 + 4;
  v222 = v226 < v224 ? 0xC0000095 : 0;
  if ( v226 < v224 )
  {
LABEL_568:
    v123 = 0LL;
    goto LABEL_569;
  }
  if ( (unsigned int)v218 - v227 < (unsigned int)v225 )
    goto LABEL_567;
  if ( v123 + v225 >= v123 )
    v220 = v123 + v225;
  v222 = v123 + v225 < v123 ? 0xC0000095 : 0;
  if ( v123 + v225 < v123 )
    goto LABEL_568;
  v228 = v225 + v227;
  v229 = -1;
  if ( (unsigned int)v225 + v227 >= v227 )
    v229 = v225 + v227;
  v222 = v228 < v227 ? 0xC0000095 : 0;
  if ( v228 < v227 )
    goto LABEL_568;
  if ( (unsigned int)v218 - v229 < 4 )
    goto LABEL_567;
  v230 = *(_DWORD *)v220;
  v231 = -1LL;
  v812 = *(_DWORD *)v220;
  if ( v220 + 4 >= v220 )
    v231 = v220 + 4;
  v222 = v220 + 4 < v220 ? 0xC0000095 : 0;
  v823 = v231;
  if ( v220 + 4 < v220 )
    goto LABEL_568;
  v232 = v229 + 4;
  v233 = -1;
  if ( v229 + 4 >= v229 )
    v233 = v229 + 4;
  v222 = v232 < v229 ? 0xC0000095 : 0;
  if ( v232 < v229 )
    goto LABEL_568;
  if ( (unsigned int)v218 - v233 < v230 )
    goto LABEL_567;
  v234 = v230 + v233;
  v235 = -1;
  if ( v230 + v233 >= v233 )
    v235 = v230 + v233;
  v222 = v234 < v233 ? 0xC0000095 : 0;
  if ( v234 < v233 )
    goto LABEL_568;
  if ( (_DWORD)v218 != v235 || (unsigned int)v219 + v230 + (_DWORD)v225 + 12LL != (unsigned int)v218 )
  {
LABEL_567:
    v222 = -1073741762;
    goto LABEL_568;
  }
  v236 = GetProcessHeap();
  v237 = HeapAlloc(v236, 8u, 0x30uLL);
  if ( v237 )
  {
    if ( v221 )
    {
      *(_DWORD *)v237 = v219;
      v238 = GetProcessHeap();
      v239 = HeapAlloc(v238, 8u, (unsigned int)v219);
      if ( !v239 )
        goto LABEL_571;
      v237[1] = v239;
      memcpy_0(v239, (const void *)v221, (unsigned int)v219);
    }
    else
    {
      *(_DWORD *)v237 = 0;
      v237[1] = 0LL;
    }
    if ( !v123 )
    {
      *((_DWORD *)v237 + 4) = 0;
      v237[3] = 0LL;
      goto LABEL_276;
    }
    v240 = HIDWORD(dwBytes);
    *((_DWORD *)v237 + 4) = HIDWORD(dwBytes);
    v241 = v240;
    v242 = GetProcessHeap();
    v243 = HeapAlloc(v242, 8u, v241);
    if ( v243 )
    {
      v237[3] = v243;
      memcpy_0(v243, (const void *)v123, v241);
      v123 = 0LL;
LABEL_276:
      v244 = (const void *)v823;
      if ( !v823 )
      {
        *((_DWORD *)v237 + 8) = 0;
        v237[5] = 0LL;
        goto LABEL_279;
      }
      v245 = v812;
      *((_DWORD *)v237 + 8) = v812;
      v246 = v245;
      v247 = GetProcessHeap();
      v248 = HeapAlloc(v247, 8u, v246);
      if ( v248 )
      {
        v237[5] = v248;
        memcpy_0(v248, v244, v246);
LABEL_279:
        v832 = v237;
        v222 = 0;
        v237 = 0LL;
        goto LABEL_280;
      }
      v222 = -1073741801;
LABEL_280:
      if ( v237 )
      {
        v426 = (void *)v237[1];
        if ( v426 )
        {
          v427 = GetProcessHeap();
          HeapFree(v427, 0, v426);
          v237[1] = 0LL;
        }
        v428 = (void *)v237[3];
        if ( v428 )
        {
          v429 = GetProcessHeap();
          HeapFree(v429, 0, v428);
          v237[3] = 0LL;
        }
        v430 = (void *)v237[5];
        if ( v430 )
        {
          v431 = GetProcessHeap();
          HeapFree(v431, 0, v430);
          v237[5] = 0LL;
        }
        v432 = GetProcessHeap();
        HeapFree(v432, 0, v237);
      }
      goto LABEL_281;
    }
LABEL_571:
    v222 = -1073741801;
    v123 = 0LL;
    goto LABEL_280;
  }
  v222 = -1073741801;
  v123 = 0LL;
LABEL_281:
  v249 = v832;
  v250 = 0LL;
  if ( v222 < 0 )
  {
    v250 = v832;
    v249 = 0LL;
  }
  v799 = v249;
  if ( v250 )
  {
    v433 = (void *)v250[1];
    if ( v433 )
    {
      v434 = GetProcessHeap();
      HeapFree(v434, 0, v433);
      v250[1] = 0LL;
    }
    v435 = (void *)v250[3];
    if ( v435 )
    {
      v436 = GetProcessHeap();
      HeapFree(v436, 0, v435);
      v250[3] = 0LL;
    }
    v437 = (void *)v250[5];
    if ( v437 )
    {
      v438 = GetProcessHeap();
      HeapFree(v438, 0, v437);
      v250[5] = 0LL;
    }
    v439 = GetProcessHeap();
    HeapFree(v439, 0, v250);
    v249 = v799;
  }
LABEL_284:
  v17 = v222 | 0x10000000;
  v791 = v17;
  if ( v17 >= 0 )
  {
    v853 = (int *)v123;
    v896 = v123;
    if ( !v249 || (v251 = (unsigned __int8 *)*((_QWORD *)v249 + 1), (v832 = v251) == 0LL) || !*v249 )
    {
      v17 = -805306355;
      goto LABEL_337;
    }
    v252 = (unsigned int)*v249 - 8LL;
    v834 = (char *)v252;
    pcchLength = (size_t)DirectUI::HAlloc((DirectUI *)v252, v218);
    v254 = (DirectUI *)pcchLength;
    if ( pcchLength )
    {
      LOBYTE(v253) = 0;
      LOBYTE(v797) = 0;
      v947 = (void *)0x7F1137FAB69605ELL;
      v255 = v251;
      v256 = (_BYTE *)pcchLength;
      v257 = v252 & 7;
      if ( (v252 & 7) != 0 )
      {
        v804 = -1;
        v808 = 0;
        v258 = 0;
        LODWORD(v801) = 0;
        v440 = 0;
        v441 = 0;
        v442 = 56;
        do
        {
          v823 = (SIZE_T)(v255 + 1);
          v443 = *v255;
          if ( v441 >= 4 )
            v258 |= v443 << v442;
          else
            v440 |= v443 << (v442 - 32);
          ++v441;
          v442 -= 8;
          v255 = (unsigned __int8 *)v823;
        }
        while ( v441 < v257 );
        LODWORD(v801) = v440;
        v260 = v440 ^ 0x92F65A5;
        v444 = v258 ^ 0x699A899C;
        v808 = v440 ^ 0x92F65A5;
        v445 = 0;
        v804 = v258 ^ 0x699A899C;
        if ( (v252 & 7) != 0 )
        {
          do
          {
            if ( v445 >= 4 )
            {
              v444 = __ROL4__(v444, 8);
              *v256 = v444;
            }
            else
            {
              v260 = __ROL4__(v260, 8);
              *v256 = v260;
            }
            ++v445;
            ++v256;
          }
          while ( v445 < v257 );
          v260 = v808;
          v444 = v804;
        }
        v446 = v257 - 4;
        if ( v257 - 4 <= 0 )
        {
          v804 = 0;
          v259 = 0;
          if ( v446 < 0 )
          {
            v260 = v260 >> (-8 * v446) << (-8 * v446);
            v808 = v260;
          }
        }
        else
        {
          v259 = v444 >> (8 * (4 - v446)) << (8 * (4 - v446));
          v804 = v259;
        }
      }
      else
      {
        LODWORD(v801) = 0;
        v258 = -1;
        v259 = 0;
        v804 = 0;
        v260 = 0;
        v808 = 0;
      }
      v261 = v252 >> 3;
      if ( v252 >> 3 )
      {
        v253 = (void *)HIDWORD(v947);
        v262 = v256 + 7;
        v263 = v801;
        v264 = v255 + 2;
        v265 = WORD2(v947);
        LODWORD(dwBytes) = HIWORD(HIDWORD(v947));
        HIDWORD(dwBytes) = WORD1(v947);
        v793 = WORD2(v947);
        do
        {
          v266 = *(v264 - 1) | (*(v264 - 2) << 8);
          v267 = v264[2] << 8;
          v268 = *v264;
          v264 += 8;
          v269 = *(v264 - 7) | ((v268 | (v266 << 8)) << 8);
          v270 = v269 ^ v260;
          v271 = *(v264 - 3) | ((*(v264 - 4) | ((*(v264 - 5) | v267) << 8)) << 8);
          v272 = (unsigned int)v253 ^ v270 ^ v271 ^ v259 ^ 0xAB69605E;
          v273 = (__ROL4__(v272, 10) + v265 * __ROL4__(v272 + 1419157410, 5)) ^ v270;
          v274 = (WORD1(v947) * __ROR4__((_DWORD)v253 + v273, 9) - __ROL4__(v273, 2)) ^ v272;
          v275 = (24670 * (v274 - v265) - (v274 >> 13)) ^ v273;
          v276 = (dwBytes * __ROL4__(v275 ^ WORD1(v947), 6) - __ROL4__(v275, 2)) ^ v274;
          v277 = ((_DWORD)v253 - (v276 ^ 0xAB69605E)) ^ v275;
          v278 = (HIDWORD(dwBytes) * (v265 ^ v277)) ^ __ROR4__(v277, 6) ^ v276;
          v279 = (__ROL4__(v278, 2) + 24670 * __ROR4__((_DWORD)v253 + v278, 15)) ^ v277;
          v280 = (dwBytes * __ROR4__(v279 + 1419157410, 14) - __ROL4__(v279, 8)) ^ v278;
          v281 = __ROR4__(v280, 10) ^ (v265 * __ROR4__(v280 ^ 0xAB69605E, 12)) ^ v279;
          v282 = (v281 >> 10) ^ (WORD1(v947) * (v281 ^ dwBytes)) ^ v280;
          v283 = (dwBytes * (__ROR4__(~v282, 5) + 24670)) ^ v281;
          v284 = v282 ^ (v283 - dwBytes) ^ 0xAB69605E;
          v285 = ((v284 >> 2) + v793 * __ROL4__(v284 ^ dwBytes, 2)) ^ v283;
          v286 = (__ROL4__(v285, 7) + WORD1(v947) * __ROR4__(v285 - (_DWORD)v253, 6)) ^ v284;
          v287 = (24670 * (v793 ^ v286) + __ROR4__(v286, 9)) ^ v285;
          v288 = (__ROL4__(v287, 7) + dwBytes * __ROL4__(v287 ^ WORD1(v947), 5)) ^ v286;
          v289 = (unsigned int)v253 ^ v287 ^ v288 ^ 0xAB69605E;
          v290 = (v793 * (__ROR4__(v289, 3) - WORD1(v947))) ^ v288;
          v291 = (24670 * __ROR4__(v290 - (_DWORD)v253, 1) - __ROR4__(v290, 6)) ^ v289;
          v292 = (__ROL4__(v291, 14) + dwBytes * __ROL4__(v291 - 1419157410, 3)) ^ v290;
          v293 = (v793 * __ROL4__(v292 - 1419157410, 15) - __ROR4__(v292, 14)) ^ v291;
          v294 = (v293 >> 3) ^ (WORD1(v947) * (v293 ^ 0x605E)) ^ v292;
          v295 = 24670 * __ROL4__(v294 ^ (unsigned int)v253, 4);
          v296 = __ROL4__(v294, 2);
          v804 = v258 ^ v294;
          v258 = v271;
          v265 = v793;
          v297 = v263 ^ v296 ^ v295;
          v263 = v269;
          v808 = v297 ^ v293;
          *(v262 - 4) = v297 ^ v293;
          v808 = __ROR4__(v808, 8);
          *v262 = v804;
          v262 += 8;
          v804 = __ROR4__(v804, 8);
          *(v262 - 13) = v808;
          v808 = __ROR4__(v808, 8);
          *(v262 - 9) = v804;
          v804 = __ROR4__(v804, 8);
          *(v262 - 14) = v808;
          v808 = __ROR4__(v808, 8);
          *(v262 - 10) = v804;
          v804 = __ROR4__(v804, 8);
          *(v262 - 15) = v808;
          *(v262 - 11) = v804;
          v260 = __ROR4__(v808, 8);
          v259 = __ROR4__(v804, 8);
          v808 = v260;
          v804 = v259;
          --v261;
        }
        while ( v261 );
        LOBYTE(v253) = v797;
        v4 = v865;
        v252 = (unsigned __int64)v834;
        v254 = (DirectUI *)pcchLength;
      }
      for ( i = 0LL; i < v252; ++i )
        LOBYTE(v253) = *((_BYTE *)v254 + i) ^ (unsigned __int8)v253;
      if ( (unsigned __int8)v253 == *(_QWORD *)((char *)v832 + v252) )
      {
        v299 = (int *)v254;
        v853 = (int *)v254;
        v896 = v252;
        v254 = 0LL;
        v300 = 0;
      }
      else
      {
        v299 = v853;
        v300 = -1073425151;
      }
      if ( v254 )
      {
        DirectUI::HFree(v254, v253);
        v299 = v853;
      }
      if ( v300 >= 0 )
      {
        v301 = v896;
        v302 = v299;
        v820 = v299;
        v17 = 0x10000000;
        v299 = 0LL;
        v835 = v896;
        v853 = 0LL;
        goto LABEL_303;
      }
    }
    else
    {
      v299 = v853;
    }
    v301 = v835;
    v17 = -805306367;
    v302 = v820;
LABEL_303:
    v791 = v17;
    if ( v299 )
    {
      v447 = GetProcessHeap();
      HeapFree(v447, 0, v299);
      v301 = v835;
      v853 = 0LL;
    }
    if ( v17 < 0 )
      goto LABEL_338;
    LODWORD(dwBytes) = 0;
    j = v302;
    if ( v301 >= 4 )
    {
      v812 = *v302;
      v303 = RtlULongLongAdd((unsigned __int64)v302, 4LL, (unsigned __int64 *)&j);
      if ( v303 < 0 )
        goto LABEL_336;
      v303 = RtlUIntAdd(0, v304, (int *)&dwBytes);
      if ( v303 < 0 )
        goto LABEL_336;
      if ( v305 - (int)dwBytes >= v306 )
      {
        v307 = *(unsigned int *)j;
        v303 = RtlULongLongAdd((unsigned __int64)j, v306, (unsigned __int64 *)&j);
        if ( v303 < 0 )
          goto LABEL_336;
        v303 = RtlUIntAdd(dwBytes, v308, (int *)&dwBytes);
        if ( v303 < 0 )
          goto LABEL_336;
        if ( v309 - (int)dwBytes >= (unsigned int)v307 )
        {
          v303 = RtlUIntAdd(dwBytes, v307, (int *)&dwBytes);
          if ( v303 < 0 )
            goto LABEL_336;
          v312 = j;
          if ( (char *)v302 + v310 >= (char *)j + v307 && (unsigned __int64)v302 + v310 - v307 - (_QWORD)j < 8 )
          {
            LODWORD(v801) = (_DWORD)v311;
            v313 = v311;
            v303 = (int)v311;
            if ( !j )
              goto LABEL_328;
            v303 = RtlULongLongAdd((unsigned __int64)j, (unsigned int)v307, &v823);
            if ( v303 < 0 )
              goto LABEL_334;
            v315 = v823;
            if ( (unsigned __int64)v312 < v823 )
            {
              do
              {
                v303 = RtlULongLongAdd(v314, 4LL, &v823);
                if ( v303 < 0 )
                  goto LABEL_336;
                if ( v823 > v317 )
                  goto LABEL_609;
                v318 = RtlUIntAdd(4u, *v316, (int *)&dwBytes + 1);
                v303 = v318;
                if ( v318 >= 0 )
                  v320 = HIDWORD(dwBytes);
                v873 = v320;
                if ( v318 < 0 )
                  goto LABEL_336;
                v303 = RtlULongLongAdd(v319, v320, (unsigned __int64 *)&v834);
                if ( v303 < 0 )
                  goto LABEL_336;
                v314 = (unsigned __int64)v834;
                if ( (unsigned __int64)v834 > v315 )
                  goto LABEL_609;
                LODWORD(v801) = v801 + 1;
              }
              while ( (unsigned __int64)v834 < v315 );
            }
            if ( v314 == v315 )
            {
LABEL_328:
              if ( (_DWORD)v307 )
              {
                v321 = GetProcessHeap();
                v313 = HeapAlloc(v321, 8u, v307);
                if ( !v313 )
                {
                  v303 = -1073741801;
                  goto LABEL_334;
                }
                v303 = 0;
              }
              if ( v312 )
                memcpy_0(v313, v312, v307);
              v830 = __PAIR64__(v307, v801);
              v831 = v313;
LABEL_334:
              if ( v303 < 0 || v812 == (_DWORD)v830 )
                goto LABEL_336;
              goto LABEL_611;
            }
LABEL_609:
            v303 = -1073741811;
LABEL_336:
            v17 = v303 | 0x10000000;
LABEL_337:
            v791 = v17;
            goto LABEL_338;
          }
        }
      }
    }
LABEL_611:
    v303 = -1073741762;
    goto LABEL_336;
  }
LABEL_338:
  v322 = v827;
  v1 = 0LL;
  if ( v827 )
  {
    v323 = GetProcessHeap();
    HeapFree(v323, 0, v322);
  }
  v324 = v867;
  if ( v867 )
  {
    v325 = (void *)*((_QWORD *)v867 + 1);
    if ( v325 )
    {
      v326 = GetProcessHeap();
      HeapFree(v326, 0, v325);
      v324[1] = 0LL;
    }
    v327 = (void *)v324[3];
    if ( v327 )
    {
      v328 = GetProcessHeap();
      HeapFree(v328, 0, v327);
      v324[3] = 0LL;
    }
    v329 = (void *)v324[5];
    if ( v329 )
    {
      v330 = GetProcessHeap();
      HeapFree(v330, 0, v329);
      v324[5] = 0LL;
    }
    v331 = GetProcessHeap();
    HeapFree(v331, 0, v324);
    v867 = 0LL;
  }
  v332 = (void *)v800;
  if ( v800 )
  {
    v333 = GetProcessHeap();
    HeapFree(v333, 0, v332);
  }
  v334 = (void *)v821;
  if ( v821 )
  {
    v335 = GetProcessHeap();
    HeapFree(v335, 0, v334);
  }
  v336 = v799;
  if ( v799 )
  {
    v337 = (void *)*((_QWORD *)v799 + 1);
    if ( v337 )
    {
      v338 = GetProcessHeap();
      HeapFree(v338, 0, v337);
      v336[1] = 0LL;
    }
    v339 = (void *)v336[3];
    if ( v339 )
    {
      v340 = GetProcessHeap();
      HeapFree(v340, 0, v339);
      v336[3] = 0LL;
    }
    v341 = (void *)v336[5];
    if ( v341 )
    {
      v342 = GetProcessHeap();
      HeapFree(v342, 0, v341);
      v336[5] = 0LL;
    }
    v343 = GetProcessHeap();
    HeapFree(v343, 0, v336);
  }
  v344 = v820;
  if ( v820 )
  {
    v345 = GetProcessHeap();
    HeapFree(v345, 0, v344);
  }
  if ( v17 < 0 )
    goto LABEL_444;
  if ( !(_DWORD)v830 )
    goto LABEL_612;
  if ( v831 )
  {
    v821 = (SIZE_T)v831;
    v791 = RtlULongLongAdd((unsigned __int64)v831, 4LL, &v821);
    v17 = v791;
    if ( v791 < 0 )
    {
      v346 = v874;
      v347 = v914;
    }
    else
    {
      v347 = (int *)v821;
      v874 = v346;
      if ( !v346 )
        v347 = 0LL;
      v914 = v347;
    }
    if ( v791 < 0 )
      goto LABEL_444;
    if ( v346 != 4 )
      goto LABEL_489;
    v833 = *v347;
  }
  else
  {
    v17 = -1073741811;
    v791 = -1073741811;
  }
  if ( v17 < 0 )
    goto LABEL_444;
  v17 = v833;
  if ( v833 == -805306333 )
    v17 = -2147024774;
  v791 = v17;
  v833 = v17;
  if ( v17 != -2147024774 && v17 < 0 )
    goto LABEL_444;
  if ( (_DWORD)v830 != 6 )
  {
LABEL_612:
    v17 = -1073425151;
    goto LABEL_443;
  }
  v348 = 4LL;
  if ( v831 )
  {
    v349 = v831;
    j = v831;
    do
    {
      v791 = RtlULongLongAdd((unsigned __int64)v349, v348, (unsigned __int64 *)&j);
      v17 = v791;
      if ( v791 < 0 )
        goto LABEL_616;
      v791 = RtlULongLongAdd((unsigned __int64)j, v350, (unsigned __int64 *)&j);
      v17 = v791;
      if ( v791 < 0 )
        goto LABEL_616;
      v349 = j;
    }
    while ( v351 == -1 );
    v791 = RtlULongLongAdd((unsigned __int64)j, v348, (unsigned __int64 *)&j);
    v17 = v791;
    if ( v791 < 0 )
    {
LABEL_616:
      v352 = v875;
      v353 = v915;
      goto LABEL_387;
    }
    v353 = j;
    v875 = v352;
    if ( !v352 )
      v353 = 0LL;
    v915 = v353;
LABEL_387:
    if ( v17 < 0 )
      goto LABEL_444;
    if ( v352 != 8 )
      goto LABEL_489;
    v920 = *v353;
  }
  else
  {
    v17 = -1073741811;
    v791 = -1073741811;
  }
  if ( v17 < 0 )
    goto LABEL_444;
  if ( v831 )
  {
    v354 = v831;
    j = v831;
    do
    {
      v791 = RtlULongLongAdd((unsigned __int64)v354, v348, (unsigned __int64 *)&j);
      v17 = v791;
      if ( v791 < 0 )
        goto LABEL_618;
      v791 = RtlULongLongAdd((unsigned __int64)j, v355, (unsigned __int64 *)&j);
      v17 = v791;
      if ( v791 < 0 )
        goto LABEL_618;
      v354 = j;
    }
    while ( (unsigned int)(v356 + 1) < 2 );
    v791 = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
    v17 = v791;
    if ( v791 < 0 )
    {
LABEL_618:
      v357 = v876;
      v358 = v916;
      goto LABEL_400;
    }
    v358 = j;
    v876 = v357;
    if ( !v357 )
      v358 = 0LL;
    v916 = v358;
LABEL_400:
    if ( v17 < 0 )
      goto LABEL_444;
    if ( v357 != 4 )
      goto LABEL_489;
    v883 = *v358;
  }
  else
  {
    v17 = -1073741811;
    v791 = -1073741811;
  }
  if ( v17 < 0 )
    goto LABEL_444;
  if ( !v831 )
  {
    v17 = -1073741811;
    goto LABEL_443;
  }
  v359 = v831;
  j = v831;
  while ( 1 )
  {
    v791 = RtlULongLongAdd((unsigned __int64)v359, 4LL, (unsigned __int64 *)&j);
    v17 = v791;
    if ( v791 < 0 )
      break;
    v791 = RtlULongLongAdd((unsigned __int64)j, v360, (unsigned __int64 *)&j);
    v17 = v791;
    if ( v791 < 0 )
      break;
    v359 = j;
    if ( (unsigned int)(v361 + 1) >= 3 )
    {
      v791 = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
      v17 = v791;
      if ( v791 >= 0 )
      {
        v363 = j;
        v877 = v362;
        if ( !v362 )
          v363 = 0LL;
        v917 = v363;
      }
      break;
    }
  }
  if ( v17 < 0 )
    goto LABEL_444;
  v364 = (unsigned int *)v831;
  j = v831;
  do
  {
    v365 = *v364;
    v791 = RtlULongLongAdd((unsigned __int64)v364, 4LL, (unsigned __int64 *)&j);
    v17 = v791;
    if ( v791 < 0 )
      goto LABEL_621;
    v791 = RtlULongLongAdd((unsigned __int64)j, v365, (unsigned __int64 *)&j);
    v17 = v791;
    if ( v791 < 0 )
      goto LABEL_621;
    v364 = (unsigned int *)j;
  }
  while ( (unsigned int)(v366 + 1) < 4 );
  v791 = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
  v17 = v791;
  if ( v791 < 0 )
  {
LABEL_621:
    v367 = v878;
    v368 = v918;
    goto LABEL_422;
  }
  v368 = (unsigned int *)j;
  v878 = v367;
  if ( !v367 )
    v368 = 0LL;
  v918 = v368;
LABEL_422:
  if ( v17 >= 0 )
  {
    if ( v367 == 4 )
    {
      v369 = *v368;
      v879 = *v368;
      goto LABEL_425;
    }
LABEL_489:
    v17 = -1073741789;
LABEL_443:
    v791 = v17;
    goto LABEL_444;
  }
  v369 = v879;
LABEL_425:
  if ( v17 < 0 )
    goto LABEL_444;
  v370 = (unsigned int *)v831;
  j = v831;
  do
  {
    v371 = *v370;
    v791 = RtlULongLongAdd((unsigned __int64)v370, 4LL, (unsigned __int64 *)&j);
    v17 = v791;
    if ( v791 < 0 )
      goto LABEL_623;
    v791 = RtlULongLongAdd((unsigned __int64)j, v371, (unsigned __int64 *)&j);
    v17 = v791;
    if ( v791 < 0 )
      goto LABEL_623;
    v370 = (unsigned int *)j;
  }
  while ( (unsigned int)(v374 + 1) < 5 );
  v791 = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
  v17 = v791;
  if ( v791 < 0 )
  {
LABEL_623:
    v375 = v882;
    v376 = v919;
    goto LABEL_434;
  }
  v376 = j;
  v882 = v375;
  if ( !v375 )
    v376 = 0LL;
  v919 = v376;
LABEL_434:
  if ( v17 >= 0 )
  {
    if ( v375 == 4 )
    {
      v377 = *v376;
      v861 = *v376;
      goto LABEL_437;
    }
    goto LABEL_489;
  }
  v377 = v861;
LABEL_437:
  if ( v17 >= 0 )
  {
    if ( v898 == v920 )
    {
      v855 = v883;
      v854 = v369;
      v844 = v377;
      if ( v369 > 4 || v372 > 4 )
      {
        v17 = -2147024774;
      }
      else
      {
        memcpy_0(v4, v373, v372);
        if ( v833 )
          v17 = v833;
      }
      goto LABEL_443;
    }
    goto LABEL_612;
  }
LABEL_444:
  v5 = v795;
LABEL_445:
  v6 = (void *)v798;
LABEL_446:
  v802 = 0LL;
  v378 = v803;
  if ( v803 )
  {
    v379 = GetProcessHeap();
    HeapFree(v379, 0, v378);
    v803 = 0LL;
  }
  v830 = 0LL;
  v380 = v831;
  if ( v831 )
  {
    v381 = GetProcessHeap();
    HeapFree(v381, 0, v380);
    v831 = 0LL;
  }
  if ( v5 )
  {
    v382 = GetProcessHeap();
    HeapFree(v382, 0, v5);
  }
  if ( v6 )
  {
    v383 = GetProcessHeap();
    HeapFree(v383, 0, v6);
  }
  if ( v17 >= 0 )
  {
    if ( !v844 )
    {
LABEL_456:
      v384 = (unsigned int *)v4;
      v385 = v855;
      v4 = (void *)v1;
      v2 = lpBuffer;
      v866 = v384;
      v934 = v854;
      goto LABEL_457;
    }
    v795 = 0LL;
    v814 = 0LL;
    v815 = 0LL;
    v448 = 0LL;
    v856 = 0LL;
    v449 = 0LL;
    v857 = 0LL;
    v921 = &unk_1805F9890;
    v840 = 0;
    v899 = 160LL;
    v450 = GetProcessHeap();
    v451 = HeapAlloc(v450, 8u, 0xA0uLL);
    v452 = v451;
    if ( !v451 )
      goto LABEL_646;
    memcpy_0(v451, v921, v899);
    v453 = (unsigned int)v899;
    v448 = v452;
    v799 = v452;
    v900 = 8LL;
    v922 = &unk_1805F9880;
    v454 = GetProcessHeap();
    v455 = HeapAlloc(v454, 8u, 8uLL);
    v823 = (SIZE_T)v455;
    v456 = v455;
    if ( !v455 )
      goto LABEL_645;
    memcpy_0(v455, v922, v900);
    v457 = v900;
    v795 = v456;
    v923 = __rdtsc();
    LODWORD(dwBytes) = 0;
    if ( (int)RtlUIntAdd(4u, 4, (int *)&dwBytes + 1) < 0
      || (v845 = HIDWORD(dwBytes), (int)RtlUIntAdd(0, SHIDWORD(dwBytes), (int *)&dwBytes) < 0)
      || (int)RtlUIntAdd(v458, v453, (int *)&dwBytes + 1) < 0
      || (v845 = HIDWORD(dwBytes), v459 = RtlUIntAdd(dwBytes, SHIDWORD(dwBytes), (int *)&dwBytes), (v461 | v459) < 0)
      || (int)RtlUIntAdd(v460, v457, (int *)&dwBytes + 1) < 0
      || (v845 = HIDWORD(dwBytes), v462 = RtlUIntAdd(dwBytes, SHIDWORD(dwBytes), (int *)&dwBytes), (v465 | v462) < 0)
      || (int)RtlUIntAdd(v464, v463 + 8, (int *)&dwBytes + 1) < 0
      || (v845 = HIDWORD(dwBytes), v466 = RtlUIntAdd(dwBytes, SHIDWORD(dwBytes), (int *)&dwBytes), (v467 | v466) < 0) )
    {
      v448 = v452;
      v449 = v456;
      goto LABEL_646;
    }
    HIDWORD(v814) = dwBytes;
    v468 = dwBytes;
    v469 = GetProcessHeap();
    v470 = HeapAlloc(v469, 8u, v468);
    if ( !v470 )
      goto LABEL_644;
    v815 = v470;
    LODWORD(v814) = 0;
    v884 = 4;
    if ( (int)RtlULongLongAdd((unsigned __int64)v470, 4LL, (unsigned __int64 *)&v817) < 0
      || v471 + 2 > (unsigned int *)((char *)v471 + HIDWORD(v814)) )
    {
      goto LABEL_644;
    }
    v473 = v817;
    *v471 = v472;
    *v473 = v884;
    v474 = v814 + 1;
    LODWORD(v814) = v814 + 1;
    if ( (_DWORD)v453 )
    {
      if ( !v815 )
      {
        if ( (int)RtlUIntAdd(v472, v453, (int *)&dwBytes + 1) < 0 )
          goto LABEL_644;
        v885 = HIDWORD(dwBytes);
        if ( (int)RtlUIntAdd(HIDWORD(v814), SHIDWORD(dwBytes), (int *)&v814 + 1) < 0 )
          goto LABEL_644;
        v474 = v814 + 1;
        LODWORD(v814) = v814 + 1;
        goto LABEL_664;
      }
      v481 = (int *)v815;
      v800 = (size_t)v815;
      if ( v474 )
      {
        while ( (int)RtlUIntAdd(4u, *v481, (int *)&dwBytes + 1) >= 0 )
        {
          v885 = HIDWORD(dwBytes);
          if ( (int)RtlULongLongAdd(v482, HIDWORD(dwBytes), &v800) < 0 )
            break;
          v481 = (int *)v800;
          if ( v484 + 1 >= v483 )
            goto LABEL_659;
        }
        goto LABEL_644;
      }
LABEL_659:
      v485 = RtlULongLongAdd((unsigned __int64)v481, 4LL, (unsigned __int64 *)&v817);
      if ( v485 < 0 || (char *)v486 + v453 + 4 > (char *)v815 + HIDWORD(v814) )
        goto LABEL_644;
      v487 = v817;
      *v486 = v453;
      memcpy_0(v487, v452, v453);
      v472 = 4;
      v474 = v814 + 1;
      LODWORD(v814) = v814 + 1;
    }
    else
    {
      v485 = -1073741811;
    }
    if ( v485 < 0 )
      goto LABEL_644;
LABEL_664:
    if ( v457 )
    {
      if ( !v815 )
      {
        if ( (int)RtlUIntAdd(v472, v457, (int *)&dwBytes + 1) < 0 )
          goto LABEL_644;
        v886 = HIDWORD(dwBytes);
        if ( (int)RtlUIntAdd(HIDWORD(v814), SHIDWORD(dwBytes), (int *)&v814 + 1) < 0 )
          goto LABEL_644;
        v474 = v814 + 1;
        LODWORD(v814) = v814 + 1;
        goto LABEL_679;
      }
      v489 = (int *)v815;
      v800 = (size_t)v815;
      if ( v474 )
      {
        while ( (int)RtlUIntAdd(4u, *v489, (int *)&dwBytes + 1) >= 0 )
        {
          v886 = HIDWORD(dwBytes);
          if ( (int)RtlULongLongAdd(v490, HIDWORD(dwBytes), &v800) < 0 )
            break;
          v489 = (int *)v800;
          if ( v492 + 1 >= v491 )
            goto LABEL_673;
        }
        goto LABEL_644;
      }
LABEL_673:
      v493 = RtlULongLongAdd((unsigned __int64)v489, 4LL, (unsigned __int64 *)&v817);
      if ( v493 < 0 || (char *)v494 + v457 + 4 > (char *)v815 + HIDWORD(v814) )
        goto LABEL_644;
      v495 = (const void *)v823;
      v496 = v817;
      *v494 = v457;
      memcpy_0(v496, v495, v457);
      v474 = v814 + 1;
      LODWORD(v814) = v814 + 1;
    }
    else
    {
      v493 = -1073741811;
    }
    if ( v493 < 0 )
      goto LABEL_644;
    v488 = 4;
LABEL_679:
    v924 = v923;
    if ( v815 )
    {
      v498 = (int *)v815;
      v800 = (size_t)v815;
      if ( v474 )
      {
        while ( (int)RtlUIntAdd(4u, *v498, (int *)&dwBytes + 1) >= 0 )
        {
          v887 = HIDWORD(dwBytes);
          if ( (int)RtlULongLongAdd(v499, HIDWORD(dwBytes), &v800) < 0 )
            break;
          v498 = (int *)v800;
          if ( v501 + 1 >= v500 )
            goto LABEL_687;
        }
        goto LABEL_644;
      }
LABEL_687:
      if ( (int)RtlULongLongAdd((unsigned __int64)v498, 4LL, (unsigned __int64 *)&v817) < 0
        || v502 + 3 > (_DWORD *)((char *)v815 + HIDWORD(v814)) )
      {
        goto LABEL_644;
      }
      v503 = v817;
      *v502 = 8;
      *v503 = v924;
    }
    else
    {
      if ( (int)RtlUIntAdd(v488, 8, (int *)&dwBytes + 1) < 0 )
        goto LABEL_644;
      v887 = HIDWORD(dwBytes);
      if ( (int)RtlUIntAdd(HIDWORD(v814), SHIDWORD(dwBytes), (int *)&v814 + 1) < 0 )
        goto LABEL_644;
    }
    LODWORD(v814) = v814 + 1;
    if ( (int)RtlUIntAdd(v497, v497, (int *)&dwBytes + 1) >= 0 )
    {
      v888 = HIDWORD(dwBytes);
      v829 = HIDWORD(dwBytes);
      if ( (int)RtlUIntAdd(v504, 8, (int *)&dwBytes + 1) >= 0 )
      {
        v888 = HIDWORD(dwBytes);
        if ( (int)RtlUIntAdd(v505, SHIDWORD(dwBytes), &v829) >= 0 )
        {
          v1 = 0LL;
          j = 0LL;
          v506 = 0LL;
          pcchLength = 0LL;
          v818 = 0;
          v820 = 0LL;
          v800 = 0LL;
          v850 = 0;
          dwBytes = 0LL;
          v868 = 0LL;
          v832 = 0LL;
          v901 = __rdtsc();
          v826 = 8;
          v508 = RtlUIntAdd(8u, SHIDWORD(v814), (int *)&v826);
          if ( v508 < 0 )
            goto LABEL_705;
          v511 = (v826 + 7) & 0xFFFFFFF8;
          if ( v511 < v826 )
          {
            v508 = -1073741675;
            goto LABEL_705;
          }
          v826 = (v826 + 7) & 0xFFFFFFF8;
          v512 = v511;
          v513 = GetProcessHeap();
          v514 = HeapAlloc(v513, 8u, v512);
          if ( v514 )
          {
            v827 = v514;
            *v514 = v814;
            v508 = RtlULongLongAdd((unsigned __int64)v514, 4LL, (unsigned __int64 *)&v827);
            if ( v508 < 0
              || (v516 = v827,
                  *(_DWORD *)v827 = HIDWORD(v814),
                  v508 = RtlULongLongAdd((unsigned __int64)v516, v515, (unsigned __int64 *)&v827),
                  v508 < 0) )
            {
              v510 = j;
              v509 = dwBytes;
            }
            else
            {
              *(_QWORD *)((char *)v514 + v826 - 8) = v901;
              memcpy_0(v827, v815, HIDWORD(v814));
              v509 = v826;
              v510 = v514;
              j = v514;
              v514 = 0LL;
              LODWORD(dwBytes) = v826;
            }
            if ( !v514 )
            {
LABEL_705:
              v518 = v508 | 0x10000000;
              if ( v518 < 0 )
              {
LABEL_833:
                v631 = j;
                if ( j )
                {
                  v632 = GetProcessHeap();
                  HeapFree(v632, 0, v631);
                }
                v633 = v868;
                if ( v868 )
                {
                  v634 = (void *)*((_QWORD *)v868 + 1);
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
                  v1 = v633[5];
                  if ( v1 )
                  {
                    v638 = GetProcessHeap();
                    HeapFree(v638, 0, (LPVOID)v1);
                    v1 = 0LL;
                    v633[5] = 0LL;
                  }
                  v768 = GetProcessHeap();
                  HeapFree(v768, 0, v633);
                  v868 = (LPVOID)v1;
                }
                v769 = v832;
                if ( v832 )
                {
                  v770 = GetProcessHeap();
                  HeapFree(v770, 0, v769);
                }
                v771 = (void *)pcchLength;
                if ( pcchLength )
                {
                  v772 = GetProcessHeap();
                  HeapFree(v772, 0, v771);
                }
                if ( v506 )
                {
                  v773 = (void *)*((_QWORD *)v506 + 1);
                  if ( v773 )
                  {
                    v774 = GetProcessHeap();
                    HeapFree(v774, 0, v773);
                    *((_QWORD *)v506 + 1) = v1;
                  }
                  v775 = (void *)*((_QWORD *)v506 + 3);
                  if ( v775 )
                  {
                    v776 = GetProcessHeap();
                    HeapFree(v776, 0, v775);
                    *((_QWORD *)v506 + 3) = v1;
                  }
                  v777 = (void *)*((_QWORD *)v506 + 5);
                  if ( v777 )
                  {
                    v778 = GetProcessHeap();
                    HeapFree(v778, 0, v777);
                    *((_QWORD *)v506 + 5) = v1;
                  }
                  v779 = GetProcessHeap();
                  HeapFree(v779, 0, v506);
                }
                v780 = (void *)v800;
                if ( v800 )
                {
                  v781 = GetProcessHeap();
                  HeapFree(v781, 0, v780);
                }
                if ( v518 >= 0 )
                {
                  if ( (_DWORD)v856 )
                  {
                    v782 = (unsigned int *)v857;
                    if ( v857 )
                    {
                      pcchLength = (size_t)v857;
                      if ( (int)RtlULongLongAdd((unsigned __int64)v857, 4LL, &pcchLength) >= 0 )
                      {
                        v786 = (int *)pcchLength;
                        v935 = v784;
                        if ( !v784 )
                          v786 = (int *)v1;
                        v945 = v786;
                        if ( v784 == (_DWORD)v785 )
                        {
                          v840 = *v786;
                          if ( v840 >= 0 && v783 > 1 )
                          {
                            for ( j = v782;
                                  (int)RtlULongLongAdd((unsigned __int64)v782, v785, (unsigned __int64 *)&j) >= 0
                               && (int)RtlULongLongAdd((unsigned __int64)j, *v782, (unsigned __int64 *)&j) >= 0;
                                  v782 = (unsigned int *)j )
                            {
                              if ( v787 != -1 )
                              {
                                if ( (int)RtlULongLongAdd((unsigned __int64)j, v785, (unsigned __int64 *)&j) >= 0 )
                                {
                                  v789 = j;
                                  v904 = v788;
                                  if ( !v788 )
                                    v789 = (_QWORD *)v1;
                                  v946 = v789;
                                  if ( v788 == 8 )
                                    v944 = *v789;
                                }
                                break;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
                v448 = v799;
                v449 = v795;
                goto LABEL_647;
              }
              v926 = 0LL;
              v927 = 0LL;
              v928 = 0LL;
              v929 = 0LL;
              v881 = 0LL;
              v925 = 0LL;
              if ( v510 )
              {
                v520 = v509;
                v827 = (LPVOID)v509;
                if ( v509
                  && (v816 = (LPVOID)(v509 + 8LL), v521 = DirectUI::HAlloc((DirectUI *)v816, v507), (v848 = v521) != 0LL) )
                {
                  v522 = (unsigned __int8 *)j;
                  v523 = 0;
                  LOBYTE(v797) = 0;
                  v524 = 0LL;
                  if ( v520 )
                  {
                    do
                      v523 ^= *((_BYTE *)j + v524++);
                    while ( v524 < v520 );
                    LOBYTE(v797) = v523;
                  }
                  v525 = v521;
                  v811 = 0;
                  v526 = -1;
                  LODWORD(v801) = 0;
                  v807 = -1;
                  LODWORD(dwBytes) = 0;
                  v947 = (void *)0xC81ECB17B1B54A58LL;
                  v527 = 0;
                  v528 = v520 & 7;
                  if ( (v520 & 7) != 0 )
                  {
                    LODWORD(v801) = 0;
                    LODWORD(dwBytes) = 0;
                    v529 = 0;
                    v530 = 56;
                    do
                    {
                      v531 = (SIZE_T)(v522 + 1);
                      v532 = *v522;
                      v821 = v531;
                      if ( v527 >= 4 )
                      {
                        v533 = dwBytes;
                        v529 |= v532 << v530;
                      }
                      else
                      {
                        v533 = (v532 << (v530 - 32)) | dwBytes;
                        LODWORD(dwBytes) = v533;
                      }
                      v522 = (unsigned __int8 *)v821;
                      ++v527;
                      v530 -= 8;
                    }
                    while ( v527 < v528 );
                    LODWORD(v801) = v529;
                    v534 = v529 ^ 0x42F6B18D;
                    v527 = v533 ^ 0xB17A307A;
                    v807 = v534;
                    v811 = v533 ^ 0xB17A307A;
                    v535 = 0;
                    if ( (v520 & 7) != 0 )
                    {
                      do
                      {
                        if ( v535 >= 4 )
                        {
                          v534 = __ROL4__(v534, 8);
                          *v525 = v534;
                        }
                        else
                        {
                          v527 = __ROL4__(v527, 8);
                          *v525 = v527;
                        }
                        ++v535;
                        ++v525;
                      }
                      while ( v535 < v528 );
                      v527 = v811;
                      v534 = v807;
                    }
                    v536 = v528 - 4;
                    if ( v536 <= 0 )
                    {
                      v807 = 0;
                      v526 = 0;
                      if ( v536 < 0 )
                      {
                        v527 = (unsigned int)v527 >> (-8 * v536) << (-8 * v536);
                        v811 = v527;
                      }
                    }
                    else
                    {
                      v526 = v534 >> (8 * (4 - v536)) << (8 * (4 - v536));
                      v807 = v526;
                    }
                  }
                  v823 = v520 >> 3;
                  if ( v520 >> 3 )
                  {
                    v537 = v525 + 7;
                    v538 = WORD2(v947);
                    v539 = v522 + 2;
                    v540 = v823;
                    v541 = v801;
                    v542 = dwBytes;
                    v812 = HIWORD(HIDWORD(v947));
                    LODWORD(v798) = WORD1(v947);
                    do
                    {
                      v543 = v539[1] | ((*v539 | ((*(v539 - 1) | (*(v539 - 2) << 8)) << 8)) << 8);
                      v544 = v539[5];
                      v545 = (v539[4] | ((v539[3] | (v539[2] << 8)) << 8)) << 8;
                      v539 += 8;
                      v546 = v544 | v545;
                      v547 = v546 ^ v526;
                      v548 = v543 ^ HIDWORD(v947) ^ (v547 - 19032) ^ v527;
                      v549 = (__ROR4__(v548, 7) + WORD1(v947) * __ROR4__(v548 ^ HIDWORD(v947), 15)) ^ v547;
                      v550 = (v538 * __ROR4__(v549 - 1313519016, 9) - __ROR4__(v549, 10)) ^ v548;
                      v551 = (__ROL4__(v550, 5) + v812 * __ROL4__(v538 ^ v550, 4)) ^ v549;
                      v552 = (HIDWORD(v947) - (v551 ^ 0xB1B54A58)) ^ v550;
                      v553 = (WORD1(v947) * (v552 - 19032) - (v552 >> 6)) ^ v551;
                      v554 = (19032 * (v538 ^ __ROR4__(v553, 15))) ^ v552;
                      v555 = (v538 * (v812 + __ROR4__(~v554, 3))) ^ v553;
                      v556 = (v555 - HIDWORD(v947) - 19032) ^ v554;
                      v557 = (v798 * (v812 ^ v556)) ^ __ROR4__(v556, 10) ^ v555;
                      v558 = __ROR4__(v557, 3) ^ (v538 * __ROL4__(v557 ^ 0x4A58, 6)) ^ v556;
                      v559 = (19032 * (__ROR4__(v558, 15) - v812)) ^ v557;
                      v560 = (v559 >> 15) ^ (19032 * __ROL4__(v559 - v538, 3)) ^ (v559 >> 1) ^ (19032 * (v812 ^ v559)) ^ v558;
                      v561 = (WORD1(v947) * (v560 - v538) - (v560 >> 13)) ^ v559;
                      v562 = __ROR4__(v561, 11) ^ (v538 * __ROR4__(-1313519016 - v561, 9)) ^ v560;
                      v563 = (v562 - v812 + 1313519016) ^ v561;
                      v564 = (19032 * (WORD1(v947) ^ v563) - __ROR4__(v563, 7)) ^ v562;
                      v565 = (WORD1(v947) * __ROL4__(v812 ^ v564, 4) - __ROR4__(v564, 16)) ^ v563;
                      v566 = (__ROR4__(v565, 4) + v538 * __ROR4__(-1313519016 - v565, 10)) ^ v564;
                      v567 = __ROR4__(v566, 9) ^ (v812 * __ROR4__(v566 + 1313519016, 4)) ^ v565;
                      v568 = (19032 * __ROL4__(v567 ^ HIDWORD(v947), 8) - __ROL4__(v567, 2)) ^ v566;
                      v569 = (WORD1(v947) * __ROR4__(HIDWORD(v947) - v568, 11) - __ROR4__(v568, 12)) ^ v567;
                      v570 = (v569 >> 8) ^ (v538 * (WORD1(v947) ^ v569)) ^ v568;
                      v811 = v542 ^ v570;
                      v542 = v543;
                      v807 = v569 ^ v570 ^ v541 ^ HIDWORD(v947) ^ 0xB1B54A58;
                      v541 = v546;
                      *(v537 - 4) = v811;
                      v811 = __ROR4__(v811, 8);
                      *v537 = v807;
                      v537 += 8;
                      v807 = __ROR4__(v807, 8);
                      *(v537 - 13) = v811;
                      v811 = __ROR4__(v811, 8);
                      *(v537 - 9) = v807;
                      v807 = __ROR4__(v807, 8);
                      *(v537 - 14) = v811;
                      v811 = __ROR4__(v811, 8);
                      *(v537 - 10) = v807;
                      v807 = __ROR4__(v807, 8);
                      *(v537 - 15) = v811;
                      *(v537 - 11) = v807;
                      v527 = __ROR4__(v811, 8);
                      v526 = __ROR4__(v807, 8);
                      v811 = v527;
                      v807 = v526;
                      --v540;
                    }
                    while ( v540 );
                    v506 = v820;
                    v523 = v797;
                    v1 = (unsigned __int64)v820;
                    v4 = v865;
                    v17 = v791;
                    v520 = (unsigned __int64)v827;
                  }
                  v571 = v848;
                  *(_QWORD *)((char *)v848 + v520) = v523;
                  v925 = (char *)(v520 + 8);
                  v881 = v571;
                  v926 = &qword_1805F9888;
                  v927 = 8LL;
                  v929 = 160LL;
                  v928 = xmmword_1805F97E0;
                  v572 = GetProcessHeap();
                  v573 = HeapAlloc(v572, 8u, 0x30uLL);
                  if ( v573 )
                  {
                    v574 = (unsigned int)v816;
                    *(_DWORD *)v573 = (_DWORD)v816;
                    v821 = v574;
                    v575 = GetProcessHeap();
                    v576 = HeapAlloc(v575, 8u, v821);
                    if ( !v576 )
                      goto LABEL_739;
                    *((_QWORD *)v573 + 1) = v576;
                    memcpy_0(v576, v571, v821);
                    *((_DWORD *)v573 + 4) = 160;
                    v577 = GetProcessHeap();
                    v578 = HeapAlloc(v577, 8u, 0xA0uLL);
                    if ( !v578 )
                      goto LABEL_739;
                    *((_QWORD *)v573 + 3) = v578;
                    *v578 = xmmword_1805F97E0[0];
                    v578[1] = xmmword_1805F97E0[1];
                    v578[2] = xmmword_1805F97E0[2];
                    v578[3] = xmmword_1805F97E0[3];
                    v578[4] = xmmword_1805F97E0[4];
                    v578[5] = xmmword_1805F97E0[5];
                    v578[6] = xmmword_1805F97E0[6];
                    v578[7] = xmmword_1805F97E0[7];
                    v578[8] = xmmword_1805F97E0[8];
                    v578[9] = xmmword_1805F97E0[9];
                    *((_DWORD *)v573 + 8) = 8;
                    v579 = GetProcessHeap();
                    v580 = HeapAlloc(v579, 8u, 8uLL);
                    if ( v580 )
                    {
                      *((_QWORD *)v573 + 5) = v580;
                      v1 = (unsigned __int64)v573;
                      *v580 = qword_1805F9888;
                      v519 = 0;
                      v573 = 0LL;
                    }
                    else
                    {
LABEL_739:
                      v519 = -1073741801;
                    }
                    if ( v573 )
                    {
                      v816 = (LPVOID)*((_QWORD *)v573 + 1);
                      if ( v816 )
                      {
                        v581 = GetProcessHeap();
                        HeapFree(v581, 0, v816);
                        *((_QWORD *)v573 + 1) = 0LL;
                      }
                      v816 = (LPVOID)*((_QWORD *)v573 + 3);
                      if ( v816 )
                      {
                        v582 = GetProcessHeap();
                        HeapFree(v582, 0, v816);
                        *((_QWORD *)v573 + 3) = 0LL;
                      }
                      v816 = (LPVOID)*((_QWORD *)v573 + 5);
                      if ( v816 )
                      {
                        v583 = GetProcessHeap();
                        HeapFree(v583, 0, v816);
                        *((_QWORD *)v573 + 5) = 0LL;
                      }
                      v584 = GetProcessHeap();
                      HeapFree(v584, 0, v573);
                    }
                  }
                  else
                  {
                    v519 = -1073741801;
                  }
                  if ( v519 >= 0 )
                  {
                    v868 = (LPVOID)v1;
                    v1 = 0LL;
                  }
                }
                else
                {
                  v519 = -1073741823;
                }
                v585 = v881;
                if ( v881 )
                {
                  v586 = GetProcessHeap();
                  HeapFree(v586, 0, v585);
                  v881 = 0LL;
                }
                if ( v1 )
                {
                  v587 = *(void **)(v1 + 8);
                  if ( v587 )
                  {
                    v588 = GetProcessHeap();
                    HeapFree(v588, 0, v587);
                    *(_QWORD *)(v1 + 8) = 0LL;
                  }
                  v589 = *(void **)(v1 + 24);
                  if ( v589 )
                  {
                    v590 = GetProcessHeap();
                    HeapFree(v590, 0, v589);
                    *(_QWORD *)(v1 + 24) = 0LL;
                  }
                  v591 = *(void **)(v1 + 40);
                  if ( v591 )
                  {
                    v592 = GetProcessHeap();
                    HeapFree(v592, 0, v591);
                    *(_QWORD *)(v1 + 40) = 0LL;
                  }
                  v593 = GetProcessHeap();
                  HeapFree(v593, 0, (LPVOID)v1);
                }
              }
              else
              {
                v519 = -1073741811;
              }
              v518 = v519 | 0x10000000;
              if ( v518 < 0 )
              {
LABEL_832:
                v1 = 0LL;
                goto LABEL_833;
              }
              v594 = (const void **)v868;
              LODWORD(dwBytes) = 4;
              v1 = 0LL;
              v595 = RtlUIntAdd(4u, *(_DWORD *)v868, (int *)&dwBytes);
              if ( v595 < 0
                || (v595 = RtlUIntAdd(dwBytes, v596, (int *)&dwBytes), v595 < 0)
                || (v595 = RtlUIntAdd(dwBytes, *((_DWORD *)v594 + 4), (int *)&dwBytes), v595 < 0)
                || (v595 = RtlUIntAdd(dwBytes, v597, (int *)&dwBytes), v595 < 0) )
              {
                v598 = v847;
              }
              else
              {
                v595 = RtlUIntAdd(dwBytes, *((_DWORD *)v594 + 8), (int *)&dwBytes);
                v598 = v847;
                if ( v595 >= 0 )
                  v598 = dwBytes;
                v847 = v598;
              }
              if ( v595 >= 0 )
              {
                v599 = v598;
                v600 = GetProcessHeap();
                v601 = HeapAlloc(v600, 8u, v599);
                if ( v601 )
                {
                  *v601 = *(_DWORD *)v594;
                  v947 = v601;
                  v595 = RtlULongLongAdd((unsigned __int64)v601, 4LL, (unsigned __int64 *)&v947);
                  if ( v595 >= 0 )
                  {
                    memcpy_0(v947, v594[1], *(unsigned int *)v594);
                    v595 = RtlULongLongAdd((unsigned __int64)v947, *(unsigned int *)v594, (unsigned __int64 *)&v947);
                    if ( v595 >= 0 )
                    {
                      v602 = v947;
                      *(_DWORD *)v947 = *((_DWORD *)v594 + 4);
                      v595 = RtlULongLongAdd((unsigned __int64)v602, 4LL, (unsigned __int64 *)&v947);
                      if ( v595 >= 0 )
                      {
                        memcpy_0(v947, v594[3], *((unsigned int *)v594 + 4));
                        v595 = RtlULongLongAdd(
                                 (unsigned __int64)v947,
                                 *((unsigned int *)v594 + 4),
                                 (unsigned __int64 *)&v947);
                        if ( v595 >= 0 )
                        {
                          v603 = v947;
                          *(_DWORD *)v947 = *((_DWORD *)v594 + 8);
                          v595 = RtlULongLongAdd((unsigned __int64)v603, 4LL, (unsigned __int64 *)&v947);
                          if ( v595 >= 0 )
                          {
                            memcpy_0(v947, v594[5], *((unsigned int *)v594 + 8));
                            v595 = RtlULongLongAdd(
                                     (unsigned __int64)v947,
                                     *((unsigned int *)v594 + 8),
                                     (unsigned __int64 *)&v947);
                            if ( v595 >= 0 )
                            {
                              v832 = v601;
                              v601 = 0LL;
                              HIDWORD(dwBytes) = v847;
                            }
                          }
                        }
                      }
                    }
                  }
                  if ( v601 )
                  {
                    v604 = GetProcessHeap();
                    HeapFree(v604, 0, v601);
                  }
                }
                else
                {
                  v595 = -1073741801;
                }
                v1 = 0LL;
              }
              v518 = v595 | 0x10000000;
              if ( v518 < 0 )
                goto LABEL_833;
              v930 = 0LL;
              v890 = 0;
              v931 = 0LL;
              v891 = 0;
              v849 = 8;
              v605 = RtlUIntAdd(8u, v829, (int *)&v849);
              v518 = v607 | v605;
              if ( (v607 | v605) >= 0 )
              {
                v608 = (v849 + 7) & 0xFFFFFFF8;
                if ( v608 >= v849 )
                {
                  v862 = (v849 + 7) & 0xFFFFFFF8;
                  v609 = RtlUIntAdd(v608, v606, (int *)&v862);
                  v610 = v863;
                  v518 = v609;
                  if ( v609 >= 0 )
                    v610 = v862;
                  v863 = v610;
                }
                else
                {
                  v518 = -1073741675;
                }
                if ( v518 < 0 )
                  goto LABEL_833;
                if ( !v815 || (unsigned int)v814 <= 1 )
                  goto LABEL_801;
                v611 = (unsigned int *)v815;
                v612 = 0;
                v947 = v815;
                do
                {
                  v613 = *v611;
                  v518 = RtlULongLongAdd((unsigned __int64)v611, 4LL, (unsigned __int64 *)&v947);
                  if ( v518 < 0 )
                  {
                    v1 = 0LL;
                    goto LABEL_803;
                  }
                  v614 = RtlULongLongAdd((unsigned __int64)v947, v613, (unsigned __int64 *)&v947);
                  v1 = 0LL;
                  v518 = v614;
                  if ( v614 < 0 )
                    goto LABEL_803;
                  v611 = (unsigned int *)v947;
                  ++v612;
                }
                while ( !v612 );
                v615 = *(_DWORD *)v947;
                v518 = RtlULongLongAdd((unsigned __int64)v947, 4LL, (unsigned __int64 *)&v947);
                if ( v518 >= 0 )
                {
                  v616 = v947;
                  v890 = v615;
                  if ( !v615 )
                    v616 = 0LL;
                  v930 = v616;
                }
LABEL_803:
                if ( v518 < 0 )
                  goto LABEL_833;
                if ( (unsigned int)v814 > 2 )
                {
                  v617 = (unsigned int *)v815;
                  v618 = 0;
                  v947 = v815;
                  do
                  {
                    v619 = *v617;
                    v518 = RtlULongLongAdd((unsigned __int64)v617, 4LL, (unsigned __int64 *)&v947);
                    if ( v518 < 0 )
                    {
                      v1 = 0LL;
                      goto LABEL_814;
                    }
                    v621 = RtlULongLongAdd((unsigned __int64)v947, v619, (unsigned __int64 *)&v947);
                    v1 = 0LL;
                    v518 = v621;
                    if ( v621 < 0 )
                      goto LABEL_814;
                    v617 = (unsigned int *)v947;
                    ++v618;
                  }
                  while ( v618 < 2 );
                  v622 = *(_DWORD *)v947;
                  v518 = RtlULongLongAdd((unsigned __int64)v947, 4LL, (unsigned __int64 *)&v947);
                  if ( v518 >= 0 )
                  {
                    v623 = v947;
                    v891 = v622;
                    if ( !v622 )
                      v623 = 0LL;
                    v931 = v623;
                  }
LABEL_814:
                  if ( v518 < 0 )
                    goto LABEL_833;
                  LODWORD(dwBytes) = 4;
                  v518 = RtlUIntAdd(4u, v620, (int *)&dwBytes);
                  if ( v518 < 0
                    || (v518 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v518 < 0)
                    || (v518 = RtlUIntAdd(dwBytes, v624, (int *)&dwBytes), v518 < 0)
                    || (v518 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v518 < 0) )
                  {
                    v626 = v864;
                  }
                  else
                  {
                    v518 = RtlUIntAdd(dwBytes, v625, (int *)&dwBytes);
                    v626 = v864;
                    if ( v518 >= 0 )
                      v626 = dwBytes;
                    v864 = v626;
                  }
                  if ( v518 < 0 )
                    goto LABEL_833;
                  if ( v626 > 0x400000 )
                  {
                    v518 = -2147418113;
                    goto LABEL_833;
                  }
                  v818 = v626;
                }
                else
                {
LABEL_801:
                  v518 = -1073741811;
                }
              }
              if ( v518 < 0 )
                goto LABEL_833;
              v627 = v818;
              v628 = GetProcessHeap();
              v629 = HeapAlloc(v628, 8u, v627);
              v630 = v629;
              if ( !v629 )
              {
                v518 = -805306345;
                goto LABEL_833;
              }
              pcchLength = (size_t)v629;
              if ( !v832 )
              {
                v518 = -2147024809;
                goto LABEL_832;
              }
              v940[0] = v832;
              v941 = HIDWORD(dwBytes);
              v1 = 0LL;
              v942 = v818;
              v943 = 0;
              v940[1] = v629;
              if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                && (v639 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
              {
                v640 = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64, _QWORD))v639)(134LL, v940, 32LL, 0LL);
                v641 = v818;
                v518 = v640 | 0x10000000;
                if ( v640 >= 0 )
                  v641 = v942;
                v818 = v641;
              }
              else
              {
                v642 = GetLastError();
                v518 = v642;
                if ( v642 > 0 )
                  v518 = (unsigned __int16)v642 | 0x80070000;
                if ( v518 >= 0 )
                  v518 = -2147467259;
                v641 = v818;
              }
              if ( v518 == -805306333 )
              {
                v518 = -2147024774;
                goto LABEL_833;
              }
              if ( v518 < 0 )
                goto LABEL_833;
              v821 = 0LL;
              if ( (unsigned int)v641 < 4 )
              {
                v643 = -1073741762;
                goto LABEL_898;
              }
              v644 = (unsigned int)*v630;
              v645 = -1LL;
              LODWORD(v798) = *v630;
              v1 = -1LL;
              if ( v630 + 1 >= v630 )
                v1 = (unsigned __int64)(v630 + 1);
              v643 = v630 + 1 < v630 ? 0xC0000095 : 0;
              if ( v630 + 1 < v630 )
                goto LABEL_897;
              if ( (int)v641 - 4 >= (unsigned int)v644 )
              {
                v646 = -1LL;
                if ( v644 + v1 >= v1 )
                  v646 = v644 + v1;
                v643 = v644 + v1 < v1 ? 0xC0000095 : 0;
                if ( v644 + v1 < v1 )
                  goto LABEL_897;
                v647 = -1;
                if ( (unsigned int)v644 < 0xFFFFFFFC )
                  v647 = v644 + 4;
                v643 = (unsigned int)v644 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                if ( (unsigned int)(v644 + 4) < 4 )
                  goto LABEL_897;
                if ( (unsigned int)v641 - v647 >= 4 )
                {
                  v648 = *(unsigned int *)v646;
                  HIDWORD(dwBytes) = *(_DWORD *)v646;
                  if ( v646 + 4 >= v646 )
                    v645 = v646 + 4;
                  v643 = v646 + 4 < v646 ? 0xC0000095 : 0;
                  v816 = (LPVOID)v645;
                  if ( v646 + 4 < v646 )
                    goto LABEL_897;
                  v649 = v647 + 4;
                  v650 = -1;
                  if ( v647 + 4 >= v647 )
                    v650 = v647 + 4;
                  v643 = v649 < v647 ? 0xC0000095 : 0;
                  if ( v649 < v647 )
                    goto LABEL_897;
                  if ( (unsigned int)v641 - v650 >= (unsigned int)v648 )
                  {
                    v651 = -1LL;
                    if ( v645 + v648 >= v645 )
                      v651 = v645 + v648;
                    v643 = v645 + v648 < v645 ? 0xC0000095 : 0;
                    if ( v645 + v648 < v645 )
                      goto LABEL_897;
                    v652 = v650 + v648;
                    v653 = -1;
                    if ( v650 + (unsigned int)v648 >= v650 )
                      v653 = v650 + v648;
                    v643 = v652 < v650 ? 0xC0000095 : 0;
                    if ( v652 < v650 )
                      goto LABEL_897;
                    if ( (unsigned int)v641 - v653 >= 4 )
                    {
                      v654 = *(_DWORD *)v651;
                      v812 = *(_DWORD *)v651;
                      v655 = -1LL;
                      if ( v651 + 4 >= v651 )
                        v655 = v651 + 4;
                      v643 = v651 + 4 < v651 ? 0xC0000095 : 0;
                      v848 = (void *)v655;
                      if ( v651 + 4 < v651 )
                        goto LABEL_897;
                      v656 = v653 + 4;
                      v657 = -1;
                      if ( v653 + 4 >= v653 )
                        v657 = v653 + 4;
                      v643 = v656 < v653 ? 0xC0000095 : 0;
                      if ( v656 < v653 )
                        goto LABEL_897;
                      if ( (unsigned int)v641 - v657 >= v654 )
                      {
                        v658 = v657 + v654;
                        v659 = -1;
                        if ( v657 + v654 >= v657 )
                          v659 = v657 + v654;
                        v643 = v658 < v657 ? 0xC0000095 : 0;
                        if ( v658 < v657 )
                          goto LABEL_897;
                        if ( (_DWORD)v641 == v659 && v654 + (_DWORD)v648 + (_DWORD)v644 + 12LL == (unsigned int)v641 )
                        {
                          v660 = GetProcessHeap();
                          v661 = HeapAlloc(v660, 8u, 0x30uLL);
                          v662 = v661;
                          if ( !v661 )
                          {
                            v643 = -1073741801;
                            v1 = 0LL;
LABEL_931:
                            v506 = (int *)v821;
                            v697 = 0LL;
                            if ( v643 < 0 )
                            {
                              v697 = (_QWORD *)v821;
                              v506 = 0LL;
                            }
                            v820 = v506;
                            if ( v697 )
                            {
                              v698 = (void *)v697[1];
                              if ( v698 )
                              {
                                v699 = GetProcessHeap();
                                HeapFree(v699, 0, v698);
                                v697[1] = 0LL;
                              }
                              v700 = (void *)v697[3];
                              if ( v700 )
                              {
                                v701 = GetProcessHeap();
                                HeapFree(v701, 0, v700);
                                v697[3] = 0LL;
                              }
                              v1 = v697[5];
                              if ( v1 )
                              {
                                v702 = GetProcessHeap();
                                HeapFree(v702, 0, (LPVOID)v1);
                                v1 = 0LL;
                                v697[5] = 0LL;
                              }
                              v703 = GetProcessHeap();
                              HeapFree(v703, 0, v697);
                              v820 = v506;
                            }
LABEL_898:
                            v518 = v643 | 0x10000000;
                            if ( v518 < 0 )
                              goto LABEL_833;
                            v852 = (int *)v1;
                            v663 = (int *)v1;
                            v902 = v1;
                            if ( !v506
                              || (v664 = *((_QWORD *)v506 + 1), (v834 = (char *)v664) == 0LL)
                              || *v506 == (_DWORD)v1 )
                            {
                              v518 = -805306355;
                              goto LABEL_833;
                            }
                            if ( *v506 )
                            {
                              v665 = (unsigned int)*v506 - 8LL;
                              v848 = (void *)v665;
                              v667 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v665, v641);
                              v823 = (SIZE_T)v667;
                              if ( v667 )
                              {
                                LOBYTE(v797) = 0;
                                v809 = 0;
                                v947 = (void *)0x7F1137FAB69605ELL;
                                v668 = (unsigned __int8 *)v664;
                                LODWORD(v801) = 0;
                                LOBYTE(v666) = 0;
                                v669 = v667;
                                v670 = 0;
                                v671 = 0;
                                v672 = v665 & 7;
                                if ( (v665 & 7) != 0 )
                                {
                                  v813 = 0;
                                  v805 = -1;
                                  v673 = 56;
                                  do
                                  {
                                    v816 = v668 + 1;
                                    v674 = *v668;
                                    if ( v671 >= 4 )
                                    {
                                      v675 = (v674 << v673) | v813;
                                      v813 = v675;
                                    }
                                    else
                                    {
                                      v675 = v813;
                                      v670 |= v674 << (v673 - 32);
                                    }
                                    ++v671;
                                    v673 -= 8;
                                    v668 = (unsigned __int8 *)v816;
                                  }
                                  while ( v671 < v672 );
                                  v4 = v865;
                                  v704 = 0;
                                  LODWORD(v801) = v670;
                                  v670 ^= 0x92F65A5u;
                                  v705 = v675 ^ 0x699A899C;
                                  v809 = v670;
                                  v805 = v675 ^ 0x699A899C;
                                  if ( (v665 & 7) != 0 )
                                  {
                                    do
                                    {
                                      if ( v704 >= 4 )
                                      {
                                        v705 = __ROL4__(v705, 8);
                                        *(_BYTE *)v669 = v705;
                                      }
                                      else
                                      {
                                        v670 = __ROL4__(v670, 8);
                                        *(_BYTE *)v669 = v670;
                                      }
                                      ++v704;
                                      v669 = (DirectUI *)((char *)v669 + 1);
                                    }
                                    while ( v704 < v672 );
                                    v670 = v809;
                                    v705 = v805;
                                  }
                                  v706 = v672 - 4;
                                  if ( v672 - 4 <= 0 )
                                  {
                                    v805 = 0;
                                    v671 = 0;
                                    if ( v706 < 0 )
                                    {
                                      v670 = v670 >> (-8 * v706) << (-8 * v706);
                                      v809 = v670;
                                    }
                                  }
                                  else
                                  {
                                    v671 = v705 >> (8 * (4 - v706)) << (8 * (4 - v706));
                                    v805 = v671;
                                  }
                                }
                                else
                                {
                                  v805 = 0;
                                }
                                v816 = (LPVOID)(v665 >> 3);
                                if ( v665 >> 3 )
                                {
                                  v666 = (void *)HIDWORD(v947);
                                  v707 = v668 + 2;
                                  v708 = v801;
                                  v709 = (char *)v669 + 7;
                                  v710 = (char *)v816;
                                  LODWORD(dwBytes) = HIWORD(HIDWORD(v947));
                                  LODWORD(v798) = WORD1(v947);
                                  v711 = WORD2(v947);
                                  do
                                  {
                                    v712 = *(v707 - 1) | (*(v707 - 2) << 8);
                                    v713 = v707[2] << 8;
                                    v714 = *v707;
                                    v707 += 8;
                                    v715 = *(v707 - 7) | ((v714 | (v712 << 8)) << 8);
                                    v716 = v715 ^ v670;
                                    v717 = *(v707 - 3) | ((*(v707 - 4) | ((*(v707 - 5) | v713) << 8)) << 8);
                                    v718 = v716 ^ v717 ^ v671 ^ (unsigned int)v666 ^ 0xAB69605E;
                                    v719 = (__ROL4__(v718, 10) + v711 * __ROL4__(v718 + 1419157410, 5)) ^ v716;
                                    v720 = (WORD1(v947) * __ROR4__((_DWORD)v666 + v719, 9) - __ROL4__(v719, 2)) ^ v718;
                                    v721 = (24670 * (v720 - v711) - (v720 >> 13)) ^ v719;
                                    v722 = (dwBytes * __ROL4__(v721 ^ WORD1(v947), 6) - __ROL4__(v721, 2)) ^ v720;
                                    v723 = ((_DWORD)v666 - (v722 ^ 0xAB69605E)) ^ v721;
                                    v724 = (v798 * (v723 ^ v711)) ^ __ROR4__(v723, 6) ^ v722;
                                    v725 = (__ROL4__(v724, 2) + 24670 * __ROR4__((_DWORD)v666 + v724, 15)) ^ v723;
                                    v726 = (dwBytes * __ROR4__(v725 + 1419157410, 14) - __ROL4__(v725, 8)) ^ v724;
                                    v727 = __ROR4__(v726, 10) ^ (v711 * __ROR4__(v726 ^ 0xAB69605E, 12)) ^ v725;
                                    v728 = v726 ^ (v727 >> 10) ^ (WORD1(v947) * (v727 ^ dwBytes));
                                    v729 = (dwBytes * (__ROR4__(~v728, 5) + 24670)) ^ v727;
                                    v730 = v728 ^ (v729 - dwBytes) ^ 0xAB69605E;
                                    v731 = ((v730 >> 2) + v711 * __ROL4__(v730 ^ dwBytes, 2)) ^ v729;
                                    v732 = (__ROL4__(v731, 7) + WORD1(v947) * __ROR4__(v731 - (_DWORD)v666, 6)) ^ v730;
                                    v733 = (24670 * (v732 ^ v711) + __ROR4__(v732, 9)) ^ v731;
                                    v734 = (__ROL4__(v733, 7) + dwBytes * __ROL4__(v733 ^ WORD1(v947), 5)) ^ v732;
                                    v735 = v733 ^ v734 ^ (unsigned int)v666 ^ 0xAB69605E;
                                    v736 = (v711 * (__ROR4__(v735, 3) - WORD1(v947))) ^ v734;
                                    v737 = (24670 * __ROR4__(v736 - (_DWORD)v666, 1) - __ROR4__(v736, 6)) ^ v735;
                                    v738 = (__ROL4__(v737, 14) + dwBytes * __ROL4__(v737 - 1419157410, 3)) ^ v736;
                                    v739 = (v711 * __ROL4__(v738 - 1419157410, 15) - __ROR4__(v738, 14)) ^ v737;
                                    v740 = (v739 >> 3) ^ (WORD1(v947) * (v739 ^ 0x605E)) ^ v738;
                                    v805 = v813 ^ v740;
                                    v813 = v717;
                                    v741 = v708 ^ __ROL4__(v740, 2) ^ (24670 * __ROL4__(v740 ^ (unsigned int)v666, 4));
                                    v708 = v715;
                                    v809 = v741 ^ v739;
                                    *(v709 - 4) = v741 ^ v739;
                                    v809 = __ROR4__(v809, 8);
                                    *v709 = v805;
                                    v709 += 8;
                                    v805 = __ROR4__(v805, 8);
                                    *(v709 - 13) = v809;
                                    v809 = __ROR4__(v809, 8);
                                    *(v709 - 9) = v805;
                                    v805 = __ROR4__(v805, 8);
                                    *(v709 - 14) = v809;
                                    v809 = __ROR4__(v809, 8);
                                    *(v709 - 10) = v805;
                                    v805 = __ROR4__(v805, 8);
                                    *(v709 - 15) = v809;
                                    *(v709 - 11) = v805;
                                    v670 = __ROR4__(v809, 8);
                                    v671 = __ROR4__(v805, 8);
                                    v809 = v670;
                                    v805 = v671;
                                    --v710;
                                  }
                                  while ( v710 );
                                  LOBYTE(v666) = v797;
                                  v4 = v865;
                                  v17 = v791;
                                  v506 = v820;
                                  v665 = (unsigned __int64)v848;
                                  v667 = (DirectUI *)v823;
                                }
                                for ( k = 0LL; k < v665; ++k )
                                  LOBYTE(v666) = *((_BYTE *)v667 + k) ^ (unsigned __int8)v666;
                                if ( (unsigned __int8)v666 == *(_QWORD *)&v834[v665] )
                                {
                                  v852 = (int *)v667;
                                  v663 = (int *)v667;
                                  v902 = v665;
                                  v667 = 0LL;
                                  v743 = 0;
                                }
                                else
                                {
                                  v663 = v852;
                                  v743 = -1073425151;
                                }
                                if ( v667 )
                                {
                                  DirectUI::HFree(v667, v666);
                                  v663 = v852;
                                }
                                if ( v743 >= 0 )
                                {
                                  v744 = v902;
                                  v745 = v663;
                                  v800 = (size_t)v663;
                                  v518 = 0x10000000;
                                  v663 = 0LL;
                                  v850 = v902;
                                  v852 = 0LL;
                                  goto LABEL_970;
                                }
                              }
                              else
                              {
                                v663 = v852;
                              }
                            }
                            v744 = v850;
                            v518 = -805306367;
                            v745 = (int *)v800;
LABEL_970:
                            if ( v663 )
                            {
                              v746 = GetProcessHeap();
                              HeapFree(v746, 0, v663);
                              v744 = v850;
                              v852 = 0LL;
                            }
                            if ( v518 < 0 )
                              goto LABEL_832;
                            v813 = 0;
                            v820 = v745;
                            if ( v744 >= 4 )
                            {
                              v812 = *v745;
                              v747 = RtlULongLongAdd((unsigned __int64)v745, 4LL, (unsigned __int64 *)&v820);
                              v1 = 0LL;
                              v749 = v747;
                              if ( v747 < 0 )
                                goto LABEL_1010;
                              v749 = RtlUIntAdd(0, v748, (int *)&v813);
                              if ( v749 < 0 )
                                goto LABEL_1010;
                              if ( v750 - v813 < v751 )
                                goto LABEL_1009;
                              v749 = RtlULongLongAdd((unsigned __int64)v820, v751, (unsigned __int64 *)&v820);
                              if ( v749 < 0 )
                                goto LABEL_1010;
                              v749 = RtlUIntAdd(v813, v752, (int *)&v813);
                              if ( v749 < 0 )
                                goto LABEL_1010;
                              if ( v753 - v813 < v754 )
                                goto LABEL_1009;
                              v749 = RtlUIntAdd(v813, v754, (int *)&v813);
                              if ( v749 < 0 )
                                goto LABEL_1010;
                              v757 = (unsigned int)v756;
                              v758 = v820;
                              if ( v800 + v755 >= (unsigned __int64)v820 + v756
                                && v755 + v800 - v756 - (unsigned __int64)v820 < 8 )
                              {
                                LODWORD(v801) = 0;
                                v759 = 0LL;
                                v820 = 0LL;
                                v749 = 0;
                                if ( !v758 )
                                {
LABEL_997:
                                  if ( (_DWORD)v756 )
                                  {
                                    v767 = GetProcessHeap();
                                    v759 = (int *)HeapAlloc(v767, 8u, v757);
                                    v820 = v759;
                                    if ( !v759 )
                                    {
                                      v749 = -1073741801;
                                      goto LABEL_1005;
                                    }
                                    v749 = 0;
                                  }
                                  if ( v758 )
                                  {
                                    memcpy_0(v759, v758, v757);
                                    v759 = v820;
                                  }
                                  v857 = v759;
                                  v856 = __PAIR64__(v757, v801);
LABEL_1005:
                                  v1 = 0LL;
                                  if ( v749 < 0 || v812 == (_DWORD)v856 )
                                    goto LABEL_1010;
                                  goto LABEL_1009;
                                }
                                v749 = RtlULongLongAdd(
                                         (unsigned __int64)v758,
                                         (unsigned int)v756,
                                         (unsigned __int64 *)&v816);
                                if ( v749 < 0 )
                                  goto LABEL_1005;
                                v761 = v816;
                                if ( v758 < v816 )
                                {
                                  while ( 1 )
                                  {
                                    v749 = RtlULongLongAdd((unsigned __int64)v760, 4LL, (unsigned __int64 *)&v816);
                                    if ( v749 < 0 )
                                      goto LABEL_1005;
                                    if ( (unsigned __int64)v816 > v763 )
                                      goto LABEL_1000;
                                    v764 = RtlUIntAdd(4u, *v762, (int *)&v798);
                                    v749 = v764;
                                    if ( v764 >= 0 )
                                      v766 = v798;
                                    v869 = v766;
                                    if ( v764 < 0 )
                                      goto LABEL_1005;
                                    v749 = RtlULongLongAdd(v765, v766, (unsigned __int64 *)&v848);
                                    if ( v749 < 0 )
                                      goto LABEL_1005;
                                    v760 = v848;
                                    if ( v848 > v761 )
                                      goto LABEL_1000;
                                    LODWORD(v801) = v801 + 1;
                                    if ( v848 >= v761 )
                                    {
                                      LODWORD(v756) = v757;
                                      break;
                                    }
                                  }
                                }
                                if ( v760 == v761 )
                                {
                                  v759 = v820;
                                  goto LABEL_997;
                                }
LABEL_1000:
                                v749 = -1073741811;
                                v1 = 0LL;
LABEL_1010:
                                v518 = v749 | 0x10000000;
                                goto LABEL_833;
                              }
                            }
                            v1 = 0LL;
LABEL_1009:
                            v749 = -1073741762;
                            goto LABEL_1010;
                          }
                          if ( v1 )
                          {
                            v676 = v798;
                            *(_DWORD *)v662 = v798;
                            v677 = v676;
                            v678 = GetProcessHeap();
                            v679 = HeapAlloc(v678, 8u, (unsigned int)v677);
                            if ( !v679 )
                            {
                              v643 = -1073741801;
                              v1 = 0LL;
                              goto LABEL_923;
                            }
                            v662[1] = v679;
                            memcpy_0(v679, (const void *)v1, v677);
                            v1 = 0LL;
                          }
                          else
                          {
                            *v661 = 0;
                            *((_QWORD *)v661 + 1) = 0LL;
                          }
                          v680 = v816;
                          if ( v816 )
                          {
                            v681 = HIDWORD(dwBytes);
                            *((_DWORD *)v662 + 4) = HIDWORD(dwBytes);
                            v682 = v681;
                            v683 = GetProcessHeap();
                            v684 = HeapAlloc(v683, 8u, v682);
                            if ( !v684 )
                              goto LABEL_916;
                            v662[3] = v684;
                            memcpy_0(v684, v680, v682);
                          }
                          else
                          {
                            *((_DWORD *)v662 + 4) = 0;
                            v662[3] = 0LL;
                          }
                          v685 = v848;
                          if ( !v848 )
                          {
                            *((_DWORD *)v662 + 8) = 0;
                            v662[5] = 0LL;
                            goto LABEL_922;
                          }
                          v686 = v812;
                          *((_DWORD *)v662 + 8) = v812;
                          v687 = v686;
                          v688 = GetProcessHeap();
                          v689 = HeapAlloc(v688, 8u, v687);
                          if ( v689 )
                          {
                            v662[5] = v689;
                            memcpy_0(v689, v685, v687);
LABEL_922:
                            v821 = (SIZE_T)v662;
                            v643 = 0;
                            v662 = 0LL;
LABEL_923:
                            if ( v662 )
                            {
                              v690 = (void *)v662[1];
                              if ( v690 )
                              {
                                v691 = GetProcessHeap();
                                HeapFree(v691, 0, v690);
                                v662[1] = 0LL;
                              }
                              v692 = (void *)v662[3];
                              if ( v692 )
                              {
                                v693 = GetProcessHeap();
                                HeapFree(v693, 0, v692);
                                v662[3] = 0LL;
                              }
                              v694 = (void *)v662[5];
                              if ( v694 )
                              {
                                v695 = GetProcessHeap();
                                HeapFree(v695, 0, v694);
                                v662[5] = 0LL;
                              }
                              v696 = GetProcessHeap();
                              HeapFree(v696, 0, v662);
                            }
                            goto LABEL_931;
                          }
LABEL_916:
                          v643 = -1073741801;
                          goto LABEL_923;
                        }
                      }
                    }
                  }
                }
              }
              v643 = -1073741762;
LABEL_897:
              v1 = 0LL;
              goto LABEL_898;
            }
            v517 = GetProcessHeap();
            HeapFree(v517, 0, v514);
          }
          else
          {
            v508 = -1073741801;
          }
          v510 = j;
          v509 = dwBytes;
          goto LABEL_705;
        }
      }
    }
LABEL_644:
    v448 = v452;
LABEL_645:
    v449 = v795;
LABEL_646:
    v1 = 0LL;
LABEL_647:
    v814 = 0LL;
    v475 = v815;
    if ( v815 )
    {
      v476 = GetProcessHeap();
      HeapFree(v476, 0, v475);
      v815 = (LPVOID)v1;
    }
    v856 = 0LL;
    v477 = v857;
    if ( v857 )
    {
      v478 = GetProcessHeap();
      HeapFree(v478, 0, v477);
      v857 = (LPVOID)v1;
    }
    if ( v448 )
    {
      v479 = GetProcessHeap();
      HeapFree(v479, 0, v448);
    }
    if ( v449 )
    {
      v480 = GetProcessHeap();
      HeapFree(v480, 0, v449);
    }
    goto LABEL_456;
  }
  v2 = lpBuffer;
LABEL_1048:
  v385 = v840;
  v384 = v866;
LABEL_457:
  if ( v4 )
  {
    LocalFree(v4);
    v384 = v866;
  }
  if ( v17 >= 0 )
  {
    if ( v385 == 4 )
    {
      v386 = v871;
      v949 = *v384;
      goto LABEL_462;
    }
    goto LABEL_1058;
  }
  switch ( v17 )
  {
    case -805306316:
      v17 = -1073418222;
LABEL_1051:
      v386 = v17;
      goto LABEL_462;
    case -805306139:
    case -1073425151:
      v17 = -1073418201;
      break;
    case -805306306:
      v17 = -1073418200;
      goto LABEL_1051;
  }
  if ( v17 != -2147024774 )
    goto LABEL_1051;
LABEL_1058:
  v386 = -1073418210;
LABEL_462:
  if ( v384 )
  {
    LocalFree(v384);
    v866 = (unsigned int *)v1;
  }
  v387 = v948;
  v388 = v1;
  v389 = v1;
  if ( v386 >= 0 )
    v387 = v949;
  v390 = v1;
  v948 = v387;
  if ( v386 >= 0 && v387 - 1 <= 3 )
  {
    v388 = 1;
    if ( CDesktopWatermark::s_GetLicensePolicyValueDWORD(&v948, L"Security-SPP-Reserved-TBLRemainingTime") >= 0 )
    {
      if ( v948 )
      {
        v390 = v948;
        if ( CDesktopWatermark::s_GetLicensePolicyValueDWORD(&v948, L"Security-SPP-Reserved-TBLState") >= 0 )
        {
          v389 = v1;
          if ( v948 == 3 )
            v389 = 1;
          v388 = 1;
          if ( v948 == 1 )
            v388 = v1;
        }
        v3 = v1;
      }
    }
  }
  *v2 = v1;
  if ( v388 )
  {
    if ( v3 )
    {
      LoadStringW(g_hinst, 0x8158u, v2, 128);
    }
    else
    {
      if ( v390 >= 0x5A0 )
        v790 = (v390 + 720) / 0x5A0;
      else
        v790 = v390 / 0x3C;
      Buffer[0] = v1;
      LoadStringW(g_hinst, v389 + 33115, Buffer, 128);
      v950[0] = v1;
      LoadStringW(g_hinst, (v390 < 0x5A0) + 33113, v950, 128);
      StringCchPrintfW(v2, 128LL, Buffer, v790, v950);
    }
  }
}
