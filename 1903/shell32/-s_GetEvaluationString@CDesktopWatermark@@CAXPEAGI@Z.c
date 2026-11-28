/*
 * XREFs of ?s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z @ 0x18006AFE0
 * Callers:
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z @ 0x18006A7B0 (-s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800532A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     RtlULongLongAdd @ 0x18006B180 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x18006B198 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x18006B1C0 (StringCchLengthW.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800990E4 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800A2920 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800A294C (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800A4270 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180118F8F (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z @ 0x1804898A8 (-s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z.c)
 */

void __fastcall CDesktopWatermark::s_GetEvaluationString(unsigned __int16 *a1)
{
  void *v1; // r13
  LPWSTR v2; // r12
  HLOCAL v3; // rax
  char v4; // r15
  int v5; // r14d
  unsigned int v6; // eax
  bool v7; // bl
  bool v8; // di
  unsigned int v9; // esi
  void *v10; // r12
  HANDLE ProcessHeap; // rax
  void *v12; // rax
  void *v13; // rsi
  size_t v14; // r12
  HANDLE v15; // rax
  void *v16; // rax
  void *v17; // rsi
  unsigned int v18; // r13d
  int v19; // eax
  unsigned int v20; // r10d
  int v21; // eax
  unsigned int v22; // r9d
  int v23; // eax
  unsigned int v24; // r10d
  int v25; // eax
  unsigned int v26; // r9d
  int v27; // r11d
  int v28; // eax
  unsigned int v29; // r10d
  int v30; // eax
  unsigned int v31; // r9d
  int v32; // r11d
  int v33; // eax
  unsigned int v34; // r10d
  int v35; // eax
  size_t v36; // rdx
  int v37; // r11d
  int v38; // eax
  unsigned int v39; // r10d
  int v40; // eax
  unsigned int v41; // r9d
  int v42; // r11d
  int v43; // eax
  unsigned int v44; // r10d
  int v45; // eax
  unsigned int v46; // r9d
  int v47; // r11d
  int v48; // eax
  unsigned int v49; // r10d
  int v50; // eax
  int v51; // r11d
  unsigned int v52; // esi
  HANDLE v53; // rax
  void *v54; // rax
  unsigned __int8 *v55; // rsi
  _DWORD *v56; // r9
  __int64 v57; // r10
  _DWORD *v58; // rcx
  int v59; // eax
  int v60; // eax
  __int64 v61; // rdx
  unsigned int *v62; // r9
  int v63; // eax
  __int64 v64; // r9
  unsigned int v65; // r10d
  int v66; // r11d
  _DWORD *v67; // r9
  const void *v68; // rdx
  void *v69; // rcx
  __int64 v70; // rdx
  __int64 v71; // r13
  int v72; // eax
  __int64 v73; // rdx
  unsigned int *v74; // r9
  int v75; // eax
  __int64 v76; // rcx
  __int64 v77; // r9
  unsigned int v78; // r10d
  int v79; // r11d
  unsigned int *v80; // r9
  void *v81; // rdx
  void *v82; // rcx
  int v83; // eax
  size_t v84; // rdx
  unsigned int *v85; // r9
  int v86; // eax
  __int64 v87; // r9
  unsigned int v88; // r10d
  int v89; // r11d
  _DWORD *v90; // r9
  _QWORD *v91; // rax
  int v92; // eax
  __int64 v93; // rdx
  unsigned int *v94; // r9
  int v95; // eax
  __int64 v96; // rcx
  __int64 v97; // r9
  unsigned int v98; // r10d
  _DWORD *v99; // r9
  __int64 v100; // r11
  void *v101; // rcx
  int v102; // eax
  __int64 v103; // rdx
  unsigned int *v104; // r9
  int v105; // eax
  __int64 v106; // r9
  unsigned int v107; // r10d
  int v108; // r11d
  _DWORD *v109; // r9
  _DWORD *v110; // rcx
  int v111; // eax
  __int64 v112; // rdx
  unsigned int *v113; // r9
  int v114; // eax
  __int64 v115; // r9
  unsigned int v116; // r10d
  int v117; // r11d
  _DWORD *v118; // r9
  _DWORD *v119; // rcx
  int v120; // eax
  __int64 v121; // rcx
  unsigned int v122; // r10d
  int v123; // eax
  unsigned int v124; // r10d
  unsigned int v125; // r9d
  int v126; // eax
  unsigned int v127; // r9d
  int v128; // eax
  unsigned int v129; // r9d
  int v130; // eax
  unsigned int v131; // r9d
  int v132; // eax
  unsigned int v133; // r9d
  unsigned int v134; // eax
  unsigned int v135; // r12d
  _QWORD *v136; // r13
  unsigned __int64 v137; // rdx
  __int64 *v138; // r10
  int v139; // r14d
  unsigned int v140; // eax
  unsigned int v141; // esi
  HANDLE v142; // rax
  char *v143; // rax
  char *v144; // rsi
  unsigned int v145; // r9d
  void *v146; // rcx
  HANDLE v147; // rax
  _QWORD *v148; // r13
  int v149; // r14d
  unsigned __int64 v150; // r14
  _BYTE *v151; // rax
  unsigned __int8 v152; // dl
  unsigned __int64 v153; // rcx
  _BYTE *v154; // r12
  int v155; // r11d
  unsigned __int8 *v156; // r9
  unsigned int v157; // esi
  unsigned int v158; // eax
  int v159; // r11d
  char v160; // r10
  int v161; // r8d
  int v162; // ecx
  unsigned int v163; // r11d
  int v164; // ecx
  char v165; // r8
  unsigned __int8 *v166; // rcx
  unsigned int v167; // edi
  unsigned int v168; // r13d
  int v169; // edx
  size_t v170; // r12
  int v171; // r10d
  int v172; // r9d
  int v173; // r11d
  int v174; // r8d
  int v175; // r11d
  int v176; // r8d
  int v177; // r11d
  unsigned int v178; // r8d
  int v179; // r11d
  int v180; // r8d
  int v181; // r11d
  int v182; // r8d
  int v183; // r11d
  int v184; // r8d
  unsigned int v185; // r11d
  unsigned int v186; // r8d
  int v187; // r11d
  int v188; // r8d
  int v189; // r11d
  int v190; // r8d
  int v191; // r11d
  int v192; // r8d
  int v193; // r11d
  int v194; // r8d
  unsigned int v195; // r11d
  int v196; // r8d
  _BYTE *v197; // rcx
  void *v198; // r12
  unsigned int v199; // r14d
  HANDLE v200; // rax
  _DWORD *v201; // rax
  _DWORD *v202; // rsi
  HANDLE v203; // rax
  void *v204; // rax
  HANDLE v205; // rax
  _OWORD *v206; // rax
  HANDLE v207; // rax
  _QWORD *v208; // rax
  void *v209; // r12
  HANDLE v210; // rax
  void *v211; // r12
  HANDLE v212; // rax
  void *v213; // r12
  HANDLE v214; // rax
  HANDLE v215; // rax
  void *v216; // rsi
  HANDLE v217; // rax
  void *v218; // rsi
  HANDLE v219; // rax
  void *v220; // rsi
  HANDLE v221; // rax
  void *v222; // rsi
  HANDLE v223; // rax
  HANDLE v224; // rax
  const void **v225; // r12
  unsigned int v226; // r9d
  int v227; // r14d
  unsigned int v228; // r9d
  unsigned int v229; // eax
  unsigned int v230; // esi
  HANDLE v231; // rax
  _DWORD *v232; // rsi
  void *v233; // rcx
  void *v234; // rcx
  HANDLE v235; // rax
  unsigned int v236; // esi
  int v237; // eax
  unsigned int v238; // ecx
  unsigned int v239; // eax
  int v240; // eax
  unsigned int v241; // r9d
  unsigned int *v242; // rcx
  unsigned int v243; // r12d
  int v244; // r10d
  int v245; // r10d
  void *v246; // rax
  unsigned int *v247; // rcx
  unsigned int v248; // r12d
  unsigned int v249; // r9d
  int v250; // r10d
  unsigned int v251; // r10d
  void *v252; // rax
  unsigned int v253; // ecx
  unsigned int v254; // r11d
  unsigned int v255; // eax
  unsigned int v256; // esi
  HANDLE v257; // rax
  unsigned int *v258; // rax
  unsigned int *v259; // rsi
  FARPROC ProcAddress; // rax
  int v261; // eax
  unsigned __int64 v262; // rdx
  signed int LastError; // eax
  int v264; // r14d
  SIZE_T v265; // r13
  unsigned int *v266; // rcx
  unsigned int *v267; // r9
  SIZE_T v268; // r14
  unsigned int *v269; // rcx
  unsigned int v270; // r9d
  unsigned int *v271; // r10
  unsigned int v272; // r8d
  SIZE_T v273; // r12
  unsigned int v274; // ecx
  HANDLE v275; // rax
  _QWORD *v276; // rsi
  HANDLE v277; // rax
  void *v278; // rax
  char *v279; // r13
  HANDLE v280; // rax
  void *v281; // rax
  const void *v282; // r14
  HANDLE v283; // rax
  void *v284; // rax
  void *v285; // r12
  HANDLE v286; // rax
  void *v287; // r12
  HANDLE v288; // rax
  void *v289; // r12
  HANDLE v290; // rax
  HANDLE v291; // rax
  _QWORD *v292; // rsi
  void *v293; // r12
  HANDLE v294; // rax
  void *v295; // r12
  HANDLE v296; // rax
  void *v297; // r12
  HANDLE v298; // rax
  HANDLE v299; // rax
  unsigned int v300; // eax
  unsigned __int64 v301; // r14
  DirectUI *v302; // rax
  void *v303; // rdx
  int v304; // r8d
  DirectUI *v305; // r12
  unsigned __int8 *v306; // r10
  DirectUI *v307; // r11
  unsigned int v308; // r9d
  int v309; // r13d
  int v310; // esi
  char v311; // r8
  int v312; // eax
  int v313; // ecx
  unsigned int v314; // esi
  unsigned int v315; // r8d
  int v316; // eax
  char v317; // cl
  unsigned __int64 v318; // r13
  int v319; // r12d
  _BYTE *v320; // r14
  int v321; // ebx
  unsigned __int8 *v322; // rcx
  unsigned int v323; // r11d
  int v324; // esi
  int v325; // r10d
  int v326; // eax
  int v327; // r10d
  unsigned int v328; // r9d
  int v329; // esi
  unsigned int v330; // r9d
  int v331; // esi
  int v332; // r9d
  unsigned int v333; // esi
  int v334; // r9d
  int v335; // esi
  int v336; // r9d
  unsigned int v337; // esi
  int v338; // r9d
  int v339; // esi
  unsigned int v340; // r9d
  int v341; // esi
  int v342; // r9d
  int v343; // esi
  int v344; // r9d
  unsigned int v345; // r8d
  int v346; // r9d
  int v347; // r8d
  int v348; // r9d
  unsigned int v349; // r8d
  int v350; // r9d
  int v351; // eax
  int v352; // ecx
  int v353; // r9d
  unsigned int v354; // ecx
  int v355; // r8d
  unsigned __int64 i; // rax
  DirectUI *v357; // rsi
  int v358; // r14d
  unsigned int v359; // r9d
  HANDLE v360; // rax
  int v361; // r14d
  int v362; // r9d
  SIZE_T v363; // r13
  int v364; // r9d
  unsigned int v365; // r9d
  __int64 v366; // r10
  void *v367; // rsi
  void *v368; // rax
  void *v369; // r9
  SIZE_T v370; // r11
  unsigned int *v371; // r9
  SIZE_T v372; // r11
  int v373; // eax
  __int64 v374; // r9
  unsigned int v375; // r10d
  HANDLE v376; // rax
  void *v377; // r12
  HANDLE v378; // rax
  _QWORD *v379; // r12
  void *v380; // rsi
  HANDLE v381; // rax
  void *v382; // rsi
  HANDLE v383; // rax
  void *v384; // rsi
  HANDLE v385; // rax
  HANDLE v386; // rax
  void *v387; // rsi
  HANDLE v388; // rax
  void *v389; // rsi
  HANDLE v390; // rax
  void *v391; // rsi
  HANDLE v392; // rax
  void *v393; // rsi
  HANDLE v394; // rax
  void *v395; // rsi
  HANDLE v396; // rax
  HANDLE v397; // rax
  void *v398; // rsi
  HANDLE v399; // rax
  int v400; // r9d
  int *v401; // rax
  LPVOID v402; // rcx
  unsigned int v403; // r10d
  int v404; // r9d
  int v405; // r9d
  _QWORD *v406; // rax
  LPVOID v407; // rcx
  unsigned int v408; // r10d
  int v409; // r9d
  int v410; // r9d
  _DWORD *v411; // rax
  LPVOID v412; // rcx
  unsigned int v413; // r10d
  int v414; // r9d
  int v415; // r10d
  void *v416; // r11
  unsigned int *v417; // rcx
  unsigned int v418; // esi
  int v419; // r9d
  int v420; // r9d
  unsigned int *v421; // rax
  unsigned int v422; // esi
  unsigned int *v423; // rcx
  unsigned int v424; // r12d
  unsigned int v425; // r10d
  const void *v426; // r11
  int v427; // r9d
  int v428; // r9d
  _DWORD *v429; // rax
  int v430; // ecx
  size_t v431; // r11
  void *v432; // rsi
  HANDLE v433; // rax
  void *v434; // rsi
  HANDLE v435; // rax
  HANDLE v436; // rax
  HANDLE v437; // rax
  void *v438; // r13
  HANDLE v439; // rax
  void *v440; // rax
  void *v441; // rsi
  size_t v442; // r12
  HANDLE v443; // rax
  void *v444; // rax
  void *v445; // rsi
  unsigned int v446; // r13d
  unsigned int v447; // r10d
  int v448; // eax
  unsigned int v449; // r10d
  int v450; // r9d
  int v451; // eax
  unsigned int v452; // r10d
  int v453; // r9d
  int v454; // eax
  int v455; // r9d
  unsigned int v456; // esi
  HANDLE v457; // rax
  void *v458; // rax
  unsigned int *v459; // r9
  unsigned int v460; // r10d
  _DWORD *v461; // rcx
  int v462; // r9d
  void *v463; // rbx
  HANDLE v464; // rax
  void *v465; // rbx
  HANDLE v466; // rax
  HANDLE v467; // rax
  HANDLE v468; // rax
  int v469; // ebx
  unsigned int *v470; // r10
  __int64 v471; // r10
  unsigned int v472; // r9d
  int v473; // r11d
  int v474; // eax
  _DWORD *v475; // r10
  int v476; // esi
  const void *v477; // rdx
  void *v478; // rcx
  unsigned int v479; // r10d
  unsigned int *v480; // r10
  __int64 v481; // r10
  unsigned int v482; // r9d
  int v483; // r11d
  int v484; // eax
  unsigned int *v485; // r10
  int v486; // esi
  void *v487; // rdx
  void *v488; // rcx
  unsigned int v489; // r10d
  unsigned int *v490; // r10
  __int64 v491; // r10
  unsigned int v492; // r9d
  int v493; // r11d
  int v494; // eax
  _DWORD *v495; // r10
  _QWORD *v496; // rax
  __int64 v497; // rcx
  unsigned int v498; // r9d
  SIZE_T *v499; // r13
  unsigned __int64 v500; // rdx
  int v501; // esi
  unsigned int v502; // r9d
  void *v503; // r10
  unsigned int v504; // eax
  unsigned int v505; // esi
  HANDLE v506; // rax
  char *v507; // rax
  char *v508; // r12
  unsigned int v509; // r9d
  LPVOID v510; // rcx
  HANDLE v511; // rax
  int v512; // esi
  _QWORD *v513; // r12
  int v514; // esi
  unsigned __int64 v515; // rsi
  _BYTE *v516; // rax
  unsigned __int8 *v517; // r9
  unsigned __int8 v518; // dl
  unsigned __int64 v519; // rcx
  SIZE_T v520; // r8
  _BYTE *v521; // r10
  signed int v522; // esi
  int v523; // r11d
  unsigned int v524; // eax
  char v525; // r11
  unsigned int v526; // edi
  int v527; // r8d
  int v528; // ecx
  unsigned int v529; // r11d
  int v530; // ecx
  char v531; // bl
  unsigned __int8 *v532; // rcx
  SIZE_T v533; // rdi
  unsigned int v534; // r13d
  unsigned int v535; // r12d
  unsigned int v536; // r14d
  int v537; // r10d
  int v538; // r9d
  int v539; // r11d
  int v540; // r8d
  int v541; // r11d
  int v542; // r8d
  int v543; // r11d
  unsigned int v544; // r8d
  int v545; // r11d
  int v546; // r8d
  int v547; // r11d
  int v548; // r8d
  int v549; // r11d
  int v550; // r8d
  unsigned int v551; // r11d
  unsigned int v552; // r8d
  int v553; // r11d
  int v554; // r8d
  int v555; // r11d
  int v556; // r8d
  int v557; // r11d
  int v558; // r8d
  int v559; // r11d
  int v560; // r8d
  unsigned int v561; // r11d
  int v562; // r8d
  _BYTE *v563; // rcx
  void *v564; // rsi
  HANDLE v565; // rax
  LPVOID v566; // rax
  void *v567; // rbx
  unsigned int v568; // eax
  HANDLE v569; // rax
  void *v570; // rax
  HANDLE v571; // rax
  _OWORD *v572; // rax
  HANDLE v573; // rax
  _QWORD *v574; // rax
  HANDLE v575; // rax
  HANDLE v576; // rax
  HANDLE v577; // rax
  HANDLE v578; // rax
  void *v579; // rbx
  HANDLE v580; // rax
  void *v581; // rbx
  HANDLE v582; // rax
  void *v583; // rbx
  HANDLE v584; // rax
  void *v585; // rbx
  HANDLE v586; // rax
  HANDLE v587; // rax
  const void **v588; // r12
  int v589; // esi
  unsigned int v590; // r9d
  unsigned int v591; // r9d
  unsigned int v592; // eax
  unsigned int v593; // ebx
  HANDLE v594; // rax
  _DWORD *v595; // rax
  void *v596; // rbx
  int v597; // eax
  void *v598; // rcx
  int v599; // eax
  void *v600; // rcx
  int v601; // eax
  HANDLE v602; // rax
  int v603; // eax
  unsigned int v604; // ecx
  unsigned int v605; // eax
  int v606; // eax
  unsigned int v607; // r9d
  unsigned int *v608; // rcx
  int v609; // ebx
  unsigned int v610; // r12d
  int v611; // ebx
  void *v612; // rax
  unsigned int v613; // ebx
  HANDLE v614; // rax
  _DWORD *v615; // rax
  _DWORD *v616; // rbx
  unsigned int *v617; // rcx
  int v618; // ebx
  unsigned int v619; // r12d
  unsigned int v620; // r9d
  int v621; // ebx
  void *v622; // rax
  unsigned int v623; // r10d
  unsigned int v624; // r11d
  unsigned int v625; // eax
  FARPROC v626; // rax
  int v627; // eax
  unsigned __int64 v628; // rdx
  signed int v629; // eax
  SIZE_T v630; // rcx
  _DWORD *v631; // r8
  unsigned int *v632; // r10
  SIZE_T v633; // rsi
  unsigned int *v634; // r8
  unsigned int v635; // r10d
  unsigned int *v636; // r11
  unsigned int v637; // r9d
  SIZE_T v638; // r12
  unsigned int v639; // r8d
  HANDLE v640; // rax
  _QWORD *v641; // rax
  _QWORD *v642; // rbx
  int v643; // esi
  HANDLE v644; // rax
  HANDLE v645; // rax
  char *v646; // r13
  HANDLE v647; // rax
  void *v648; // rax
  char *v649; // r13
  HANDLE v650; // rax
  void *v651; // rax
  void *v652; // rsi
  HANDLE v653; // rax
  void *v654; // rax
  void *v655; // r12
  HANDLE v656; // rax
  void *v657; // r12
  HANDLE v658; // rax
  void *v659; // r12
  HANDLE v660; // rax
  HANDLE v661; // rax
  _QWORD *v662; // rbx
  void *v663; // r12
  HANDLE v664; // rax
  void *v665; // r12
  HANDLE v666; // rax
  void *v667; // r12
  DirectUI *v668; // rbx
  __int64 v669; // rsi
  unsigned __int64 v670; // rsi
  DirectUI *v671; // rax
  void *v672; // rdx
  DirectUI *v673; // r12
  unsigned __int8 *v674; // r9
  _BYTE *v675; // rbx
  unsigned int v676; // r8d
  int v677; // r10d
  char v678; // di
  int v679; // eax
  int v680; // ecx
  int v681; // eax
  unsigned int v682; // r10d
  char v683; // cl
  int v684; // r10d
  _BYTE *v685; // r13
  unsigned __int8 *v686; // r14
  char *v687; // rbx
  int v688; // r12d
  unsigned int v689; // esi
  int v690; // r9d
  int v691; // r8d
  int v692; // eax
  unsigned int v693; // r9d
  int v694; // r11d
  int v695; // r8d
  int v696; // r10d
  int v697; // r11d
  unsigned int v698; // r10d
  int v699; // r11d
  int v700; // r10d
  unsigned int v701; // r11d
  unsigned int v702; // r10d
  int v703; // r11d
  int v704; // r10d
  unsigned int v705; // r11d
  int v706; // r10d
  int v707; // r11d
  unsigned int v708; // r10d
  int v709; // r11d
  int v710; // r10d
  int v711; // r11d
  int v712; // r10d
  int v713; // r11d
  int v714; // r10d
  int v715; // r11d
  int v716; // r10d
  unsigned int v717; // r11d
  int v718; // r10d
  unsigned int v719; // ecx
  unsigned __int64 j; // rax
  int v721; // edi
  unsigned int v722; // r9d
  HANDLE v723; // rax
  int v724; // esi
  int v725; // r9d
  SIZE_T v726; // r12
  int v727; // r9d
  unsigned int v728; // r9d
  __int64 v729; // r10
  const void *v730; // rbx
  void *v731; // rax
  LPVOID v732; // r9
  LPVOID v733; // r11
  unsigned int *v734; // r9
  unsigned __int64 v735; // r11
  int v736; // eax
  __int64 v737; // r9
  unsigned int v738; // r10d
  HANDLE v739; // rax
  void *v740; // rbx
  HANDLE v741; // rax
  _QWORD *v742; // r12
  void *v743; // rbx
  HANDLE v744; // rax
  void *v745; // rbx
  HANDLE v746; // rax
  void *v747; // rbx
  HANDLE v748; // rax
  HANDLE v749; // rax
  void *v750; // rbx
  HANDLE v751; // rax
  void *v752; // rbx
  HANDLE v753; // rax
  void *v754; // rbx
  HANDLE v755; // rax
  void *v756; // rbx
  HANDLE v757; // rax
  void *v758; // rbx
  HANDLE v759; // rax
  HANDLE v760; // rax
  void *v761; // rbx
  HANDLE v762; // rax
  unsigned int *v763; // rbx
  unsigned int v764; // r9d
  int v765; // r10d
  int *v766; // rax
  __int64 v767; // r10
  int v768; // r9d
  int v769; // r9d
  _QWORD *v770; // rax
  unsigned int v771; // ebx
  int v772; // [rsp+38h] [rbp-D0h]
  int v773; // [rsp+38h] [rbp-D0h]
  int v774; // [rsp+38h] [rbp-D0h]
  unsigned int dwBytes; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned int dwBytes_4; // [rsp+40h] [rbp-C8h] BYREF
  unsigned int v777; // [rsp+44h] [rbp-C4h] BYREF
  void *v778; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v779; // [rsp+50h] [rbp-B8h]
  _QWORD *v780; // [rsp+58h] [rbp-B0h]
  void *v781; // [rsp+60h] [rbp-A8h] BYREF
  void *v782; // [rsp+68h] [rbp-A0h]
  size_t v783; // [rsp+70h] [rbp-98h] BYREF
  size_t v784; // [rsp+78h] [rbp-90h] BYREF
  void *v785; // [rsp+80h] [rbp-88h]
  int v786; // [rsp+88h] [rbp-80h]
  int v787; // [rsp+8Ch] [rbp-7Ch]
  LPVOID v788; // [rsp+90h] [rbp-78h]
  unsigned int v789; // [rsp+98h] [rbp-70h]
  int v790; // [rsp+9Ch] [rbp-6Ch]
  SIZE_T v791; // [rsp+A0h] [rbp-68h] BYREF
  int v792; // [rsp+A8h] [rbp-60h]
  int v793; // [rsp+ACh] [rbp-5Ch]
  unsigned int v794; // [rsp+B0h] [rbp-58h]
  unsigned int v795; // [rsp+B4h] [rbp-54h]
  unsigned __int64 v796; // [rsp+B8h] [rbp-50h] BYREF
  unsigned int v797; // [rsp+C0h] [rbp-48h]
  unsigned int v798; // [rsp+C4h] [rbp-44h] BYREF
  size_t v799; // [rsp+C8h] [rbp-40h] BYREF
  LPVOID v800; // [rsp+D0h] [rbp-38h]
  size_t pcchLength; // [rsp+D8h] [rbp-30h] BYREF
  SIZE_T v802; // [rsp+E0h] [rbp-28h] BYREF
  LPVOID v803; // [rsp+E8h] [rbp-20h] BYREF
  void *v804; // [rsp+F0h] [rbp-18h] BYREF
  unsigned int v805; // [rsp+F8h] [rbp-10h]
  unsigned int v806; // [rsp+FCh] [rbp-Ch]
  LPVOID v807; // [rsp+100h] [rbp-8h] BYREF
  unsigned int v808; // [rsp+108h] [rbp+0h]
  unsigned int v809; // [rsp+10Ch] [rbp+4h] BYREF
  unsigned int v810; // [rsp+110h] [rbp+8h] BYREF
  unsigned int v811; // [rsp+114h] [rbp+Ch]
  void *v812; // [rsp+118h] [rbp+10h] BYREF
  unsigned __int64 v813; // [rsp+120h] [rbp+18h]
  LPVOID v814; // [rsp+128h] [rbp+20h]
  LPVOID v815; // [rsp+130h] [rbp+28h] BYREF
  void *v816; // [rsp+138h] [rbp+30h]
  int v817; // [rsp+140h] [rbp+38h]
  unsigned int v818; // [rsp+148h] [rbp+40h]
  unsigned int v819; // [rsp+150h] [rbp+48h]
  unsigned int v820; // [rsp+154h] [rbp+4Ch]
  unsigned int v821; // [rsp+158h] [rbp+50h]
  unsigned int v822; // [rsp+15Ch] [rbp+54h]
  unsigned int v823; // [rsp+160h] [rbp+58h] BYREF
  unsigned int v824; // [rsp+164h] [rbp+5Ch]
  int v825; // [rsp+168h] [rbp+60h]
  int v826; // [rsp+16Ch] [rbp+64h]
  unsigned int v827; // [rsp+170h] [rbp+68h]
  unsigned int v828; // [rsp+174h] [rbp+6Ch] BYREF
  unsigned int v829; // [rsp+178h] [rbp+70h]
  void *v830; // [rsp+180h] [rbp+78h] BYREF
  unsigned int v831; // [rsp+188h] [rbp+80h]
  unsigned int v832; // [rsp+18Ch] [rbp+84h]
  unsigned int v833; // [rsp+190h] [rbp+88h]
  int v834; // [rsp+194h] [rbp+8Ch]
  DirectUI *v835; // [rsp+198h] [rbp+90h]
  DirectUI *v836; // [rsp+1A0h] [rbp+98h]
  unsigned int v837; // [rsp+1A8h] [rbp+A0h]
  unsigned int v838; // [rsp+1ACh] [rbp+A4h]
  unsigned int v839; // [rsp+1B0h] [rbp+A8h] BYREF
  int v840; // [rsp+1B4h] [rbp+ACh]
  unsigned int v841; // [rsp+1B8h] [rbp+B0h] BYREF
  unsigned int v842; // [rsp+1BCh] [rbp+B4h]
  unsigned int v843; // [rsp+1C0h] [rbp+B8h]
  unsigned int v844; // [rsp+1C4h] [rbp+BCh]
  int v845; // [rsp+1C8h] [rbp+C0h]
  unsigned __int64 v846; // [rsp+1D0h] [rbp+C8h]
  LPVOID v847; // [rsp+1D8h] [rbp+D0h]
  LPVOID v848; // [rsp+1E0h] [rbp+D8h]
  LPVOID v849; // [rsp+1E8h] [rbp+E0h]
  int v850; // [rsp+1F0h] [rbp+E8h]
  int v851; // [rsp+1F4h] [rbp+ECh]
  unsigned int v852; // [rsp+1F8h] [rbp+F0h]
  int v853; // [rsp+1FCh] [rbp+F4h]
  unsigned int *v854; // [rsp+200h] [rbp+F8h] BYREF
  int v855; // [rsp+208h] [rbp+100h]
  int v856; // [rsp+210h] [rbp+108h]
  int v857; // [rsp+218h] [rbp+110h]
  unsigned int v858; // [rsp+21Ch] [rbp+114h]
  unsigned int v859; // [rsp+220h] [rbp+118h]
  int v860; // [rsp+224h] [rbp+11Ch]
  int v861; // [rsp+228h] [rbp+120h]
  LPVOID lpMem; // [rsp+230h] [rbp+128h]
  int v863; // [rsp+238h] [rbp+130h]
  int v864; // [rsp+23Ch] [rbp+134h]
  LPVOID v865; // [rsp+240h] [rbp+138h]
  int v866; // [rsp+248h] [rbp+140h]
  unsigned int v867; // [rsp+24Ch] [rbp+144h]
  int v868; // [rsp+250h] [rbp+148h]
  int v869; // [rsp+254h] [rbp+14Ch]
  int v870; // [rsp+258h] [rbp+150h]
  int v871; // [rsp+260h] [rbp+158h]
  int v872; // [rsp+264h] [rbp+15Ch]
  int v873; // [rsp+268h] [rbp+160h]
  int v874; // [rsp+26Ch] [rbp+164h]
  unsigned __int64 v875; // [rsp+270h] [rbp+168h]
  unsigned __int64 v876; // [rsp+278h] [rbp+170h]
  unsigned __int64 v877; // [rsp+280h] [rbp+178h]
  size_t v878; // [rsp+288h] [rbp+180h]
  size_t v879; // [rsp+290h] [rbp+188h]
  unsigned __int64 v880; // [rsp+298h] [rbp+190h]
  unsigned __int64 v881; // [rsp+2A0h] [rbp+198h]
  void *v882; // [rsp+2A8h] [rbp+1A0h]
  LPWSTR lpBuffer; // [rsp+2B0h] [rbp+1A8h]
  size_t Size; // [rsp+2B8h] [rbp+1B0h]
  size_t v885; // [rsp+2C0h] [rbp+1B8h]
  void *Src; // [rsp+2C8h] [rbp+1C0h]
  void *v887; // [rsp+2D0h] [rbp+1C8h]
  unsigned __int64 v888; // [rsp+2D8h] [rbp+1D0h]
  SIZE_T v889; // [rsp+2E0h] [rbp+1D8h]
  __int64 *v890; // [rsp+2E8h] [rbp+1E0h]
  __int64 v891; // [rsp+2F0h] [rbp+1E8h]
  __int64 *v892; // [rsp+2F8h] [rbp+1F0h]
  __int64 v893; // [rsp+300h] [rbp+1F8h]
  void *v894; // [rsp+308h] [rbp+200h]
  void *v895; // [rsp+310h] [rbp+208h]
  HMODULE phModule; // [rsp+318h] [rbp+210h] BYREF
  int *v897; // [rsp+320h] [rbp+218h]
  _QWORD *v898; // [rsp+328h] [rbp+220h]
  _DWORD *v899; // [rsp+330h] [rbp+228h]
  void *v900; // [rsp+338h] [rbp+230h]
  unsigned int *v901; // [rsp+340h] [rbp+238h]
  _DWORD *v902; // [rsp+348h] [rbp+240h]
  __int64 v903; // [rsp+350h] [rbp+248h]
  void *v904; // [rsp+358h] [rbp+250h]
  void *v905; // [rsp+360h] [rbp+258h]
  unsigned __int64 v906; // [rsp+368h] [rbp+260h]
  unsigned __int64 v907; // [rsp+370h] [rbp+268h]
  size_t v908; // [rsp+378h] [rbp+270h]
  __int64 *v909; // [rsp+380h] [rbp+278h]
  __int64 v910; // [rsp+388h] [rbp+280h]
  _OWORD *v911; // [rsp+390h] [rbp+288h]
  __int64 v912; // [rsp+398h] [rbp+290h]
  unsigned int v913; // [rsp+3A0h] [rbp+298h]
  size_t v914; // [rsp+3A8h] [rbp+2A0h]
  size_t v915; // [rsp+3B0h] [rbp+2A8h]
  HMODULE hModule; // [rsp+3B8h] [rbp+2B0h] BYREF
  int v917; // [rsp+3C0h] [rbp+2B8h]
  int v918; // [rsp+3C4h] [rbp+2BCh]
  _QWORD v919[2]; // [rsp+3C8h] [rbp+2C0h] BYREF
  unsigned int v920; // [rsp+3D8h] [rbp+2D0h]
  unsigned int v921; // [rsp+3DCh] [rbp+2D4h]
  int v922; // [rsp+3E0h] [rbp+2D8h]
  _QWORD v923[2]; // [rsp+3E8h] [rbp+2E0h] BYREF
  unsigned int v924; // [rsp+3F8h] [rbp+2F0h]
  unsigned int v925; // [rsp+3FCh] [rbp+2F4h]
  int v926; // [rsp+400h] [rbp+2F8h]
  _QWORD *v927; // [rsp+408h] [rbp+300h]
  __int64 v928; // [rsp+410h] [rbp+308h]
  int *v929; // [rsp+418h] [rbp+310h]
  void *v930; // [rsp+420h] [rbp+318h] BYREF
  unsigned int v931; // [rsp+428h] [rbp+320h] BYREF
  unsigned int v932; // [rsp+42Ch] [rbp+324h]
  WCHAR v933[128]; // [rsp+438h] [rbp+330h] BYREF
  WCHAR Buffer[128]; // [rsp+538h] [rbp+430h] BYREF

  v1 = 0LL;
  lpBuffer = a1;
  v932 = 0;
  v2 = a1;
  v854 = 0LL;
  v853 = 0;
  v845 = 0;
  v815 = 0LL;
  v825 = 0;
  v844 = 0;
  v3 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v815, v3);
  v4 = 1;
  v882 = v815;
  if ( !v815 )
  {
    v5 = -2147024882;
    goto LABEL_1015;
  }
  v781 = 0LL;
  v813 = 0LL;
  v10 = 0LL;
  v814 = 0LL;
  Src = &unk_18067BBC0;
  v785 = 0LL;
  v840 = 0;
  v817 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v12 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v798 = -1;
  v791 = (SIZE_T)v12;
  v13 = v12;
  if ( v12 )
  {
    memcpy_0(v12, Src, Size);
    v14 = (unsigned int)Size;
    v1 = v13;
    v782 = v13;
    v887 = &unk_18067BB00;
    v885 = 8LL;
    v15 = GetProcessHeap();
    v16 = HeapAlloc(v15, 8u, 8uLL);
    v816 = v16;
    v17 = v16;
    if ( !v16 )
    {
      v5 = -1073741801;
      v772 = -1073741801;
LABEL_602:
      v10 = v781;
      goto LABEL_603;
    }
    memcpy_0(v16, v887, v885);
    v18 = v885;
    v781 = v17;
    v877 = __rdtsc();
    dwBytes = 0;
    v19 = RtlUIntAdd(4LL, 4LL, &dwBytes_4);
    v20 = v808;
    v5 = v19;
    v772 = v19;
    if ( v19 >= 0 )
      v20 = dwBytes_4;
    v808 = v20;
    if ( v19 < 0 )
      goto LABEL_601;
    v21 = RtlUIntAdd(0LL, v20, &dwBytes);
    v5 = v21 | 0x10000000;
    v772 = v21 | 0x10000000;
    if ( v21 < 0 )
      goto LABEL_601;
    v23 = RtlUIntAdd(v22, (unsigned int)v14, &dwBytes_4);
    v772 = v23;
    v5 = v23;
    if ( v23 >= 0 )
      v24 = dwBytes_4;
    v808 = v24;
    if ( v23 < 0 )
      goto LABEL_601;
    v25 = RtlUIntAdd(dwBytes, v24, &dwBytes);
    v5 = v27 | v25;
    v772 = v27 | v25;
    if ( (v27 | v25) < 0 )
      goto LABEL_601;
    v28 = RtlUIntAdd(v26, v18, &dwBytes_4);
    v772 = v28;
    v5 = v28;
    if ( v28 >= 0 )
      v29 = dwBytes_4;
    v808 = v29;
    if ( v28 < 0 )
      goto LABEL_601;
    v30 = RtlUIntAdd(dwBytes, v29, &dwBytes);
    v5 = v32 | v30;
    v772 = v32 | v30;
    if ( (v32 | v30) < 0 )
      goto LABEL_601;
    v33 = RtlUIntAdd(v31, 8LL, &dwBytes_4);
    v772 = v33;
    v5 = v33;
    if ( v33 >= 0 )
      v34 = dwBytes_4;
    v808 = v34;
    if ( v33 < 0 )
      goto LABEL_601;
    v35 = RtlUIntAdd(dwBytes, v34, &dwBytes);
    v5 = v37 | v35;
    v772 = v37 | v35;
    if ( (v37 | v35) < 0 )
      goto LABEL_601;
    if ( StringCchLengthW(L"Security-SPP-Reserved-TBLProductKeyType", v36, &pcchLength) < 0 )
      goto LABEL_54;
    v38 = RtlUIntAdd(4LL, (unsigned int)(2 * (pcchLength + 1)), &dwBytes_4);
    v772 = v38;
    v5 = v38;
    if ( v38 >= 0 )
      v39 = dwBytes_4;
    v808 = v39;
    if ( v38 < 0 )
      goto LABEL_601;
    v40 = RtlUIntAdd(dwBytes, v39, &dwBytes);
    v5 = v42 | v40;
    v772 = v42 | v40;
    if ( (v42 | v40) < 0 )
      goto LABEL_601;
    v43 = RtlUIntAdd(v41, v41, &dwBytes_4);
    v772 = v43;
    v5 = v43;
    if ( v43 >= 0 )
      v44 = dwBytes_4;
    v808 = v44;
    if ( v43 < 0 )
      goto LABEL_601;
    v45 = RtlUIntAdd(dwBytes, v44, &dwBytes);
    v5 = v47 | v45;
    v772 = v47 | v45;
    if ( (v47 | v45) < 0 )
      goto LABEL_601;
    v48 = RtlUIntAdd(v46, v46, &dwBytes_4);
    v772 = v48;
    v5 = v48;
    if ( v48 >= 0 )
      v49 = dwBytes_4;
    v808 = v49;
    if ( v48 < 0 )
      goto LABEL_601;
    v50 = RtlUIntAdd(dwBytes, v49, &dwBytes);
    v5 = v51 | v50;
    v772 = v51 | v50;
    if ( (v51 | v50) < 0 )
      goto LABEL_601;
    HIDWORD(v784) = dwBytes;
    v52 = dwBytes;
    v53 = GetProcessHeap();
    v54 = HeapAlloc(v53, 8u, v52);
    v55 = 0LL;
    if ( !v54 )
    {
      v5 = -1073741801;
LABEL_600:
      v772 = v5;
      goto LABEL_601;
    }
    v785 = v54;
    LODWORD(v784) = 0;
    v855 = 0;
    v5 = RtlULongLongAdd(v54, 4LL, &v804);
    v772 = v5;
    if ( v5 < 0 )
      goto LABEL_601;
    if ( v56 + 2 > (_DWORD *)((char *)v56 + HIDWORD(v784)) )
      goto LABEL_64;
    v58 = v804;
    *v56 = v57;
    *v58 = v855;
    v59 = v784 + 1;
    LODWORD(v784) = v784 + 1;
    if ( (_DWORD)v14 )
    {
      if ( v785 )
      {
        v62 = (unsigned int *)v785;
        v783 = (size_t)v785;
        if ( v59 )
        {
          while ( 1 )
          {
            v63 = RtlUIntAdd(4LL, *v62, &dwBytes_4);
            v772 = v63;
            v5 = v63;
            if ( v63 >= 0 )
              v65 = dwBytes_4;
            v831 = v65;
            if ( v63 < 0 )
              break;
            v772 = RtlULongLongAdd(v64, v65, &v783);
            v5 = v772;
            if ( v772 < 0 )
              break;
            v62 = (unsigned int *)v783;
            if ( v66 + 1 >= (unsigned int)v784 )
            {
              v57 = 4LL;
              goto LABEL_72;
            }
          }
        }
        else
        {
LABEL_72:
          v772 = RtlULongLongAdd(v62, v57, &v804);
          v5 = v772;
          if ( v772 >= 0 )
          {
            if ( (char *)v67 + v14 + 4 > (char *)v785 + HIDWORD(v784) )
              goto LABEL_64;
            v68 = (const void *)v791;
            v69 = v804;
            *v67 = v14;
            memcpy_0(v69, v68, v14);
            LODWORD(v784) = v784 + 1;
          }
        }
      }
      else
      {
        v60 = RtlUIntAdd((unsigned int)v57, (unsigned int)v14, &dwBytes_4);
        v61 = v831;
        v5 = v60;
        v772 = v60;
        if ( v60 >= 0 )
          v61 = dwBytes_4;
        v831 = v61;
        if ( v60 >= 0 )
        {
          v772 = RtlUIntAdd(HIDWORD(v784), v61, (char *)&v784 + 4);
          v5 = v772;
          if ( v772 >= 0 )
          {
            LODWORD(v784) = v784 + 1;
            goto LABEL_77;
          }
        }
      }
    }
    else
    {
      v5 = -1073741811;
      v772 = -1073741811;
    }
    if ( v5 < 0 )
      goto LABEL_601;
LABEL_77:
    if ( v18 )
    {
      if ( !v785 )
      {
        v70 = v18;
        v71 = 4LL;
        v72 = RtlUIntAdd(4LL, v70, &dwBytes_4);
        v73 = v832;
        v5 = v72;
        v772 = v72;
        if ( v72 >= 0 )
          v73 = dwBytes_4;
        v832 = v73;
        if ( v72 >= 0 )
        {
          v772 = RtlUIntAdd(HIDWORD(v784), v73, (char *)&v784 + 4);
          v5 = v772;
          if ( v772 >= 0 )
          {
            LODWORD(v784) = v784 + 1;
            goto LABEL_95;
          }
        }
LABEL_94:
        if ( v5 < 0 )
          goto LABEL_601;
LABEL_95:
        v888 = v877;
        if ( v785 )
        {
          v85 = (unsigned int *)v785;
          v783 = (size_t)v785;
          if ( (_DWORD)v784 )
          {
            while ( 1 )
            {
              v86 = RtlUIntAdd((unsigned int)v71, *v85, &dwBytes_4);
              v772 = v86;
              v5 = v86;
              if ( v86 >= 0 )
                v88 = dwBytes_4;
              v833 = v88;
              if ( v86 < 0 )
                break;
              v772 = RtlULongLongAdd(v87, v88, &v783);
              v5 = v772;
              if ( v772 < 0 )
                break;
              v85 = (unsigned int *)v783;
              if ( v89 + 1 >= (unsigned int)v784 )
                goto LABEL_109;
            }
          }
          else
          {
LABEL_109:
            v772 = RtlULongLongAdd(v85, v71, &v804);
            v5 = v772;
            if ( v772 >= 0 )
            {
              if ( v90 + 3 > (_DWORD *)((char *)v785 + HIDWORD(v784)) )
                goto LABEL_64;
              v91 = v804;
              *v90 = 8;
              *v91 = v888;
              LODWORD(v784) = v784 + 1;
            }
          }
        }
        else
        {
          v83 = RtlUIntAdd((unsigned int)v71, 8LL, &dwBytes_4);
          v84 = v833;
          v5 = v83;
          v772 = v83;
          if ( v83 >= 0 )
            v84 = dwBytes_4;
          v833 = v84;
          if ( v83 >= 0 )
          {
            v772 = RtlUIntAdd(HIDWORD(v784), v84, (char *)&v784 + 4);
            v5 = v772;
            if ( v772 >= 0 )
            {
              LODWORD(v784) = v784 + 1;
              goto LABEL_113;
            }
          }
        }
        if ( v5 < 0 )
          goto LABEL_601;
LABEL_113:
        if ( StringCchLengthW(L"Security-SPP-Reserved-TBLProductKeyType", v84, &v783) >= 0 )
        {
          v772 = RtlULongLongAdd(v783, 1LL, &v783);
          v5 = v772;
          if ( v772 >= 0 )
          {
            if ( 2 * (_DWORD)v783 )
            {
              if ( v785 )
              {
                v94 = (unsigned int *)v785;
                v783 = (size_t)v785;
                if ( (_DWORD)v784 )
                {
                  while ( 1 )
                  {
                    v95 = RtlUIntAdd(4LL, *v94, &dwBytes_4);
                    v772 = v95;
                    v5 = v95;
                    if ( v95 >= 0 )
                      v98 = dwBytes_4;
                    v819 = v98;
                    if ( v95 < 0 )
                      break;
                    v772 = RtlULongLongAdd(v97, v98, &v783);
                    v5 = v772;
                    if ( v772 < 0 )
                    {
                      v55 = 0LL;
                      v71 = 4LL;
                      goto LABEL_135;
                    }
                    v94 = (unsigned int *)v783;
                    LODWORD(v55) = (_DWORD)v55 + 1;
                    if ( (unsigned int)v55 >= (unsigned int)v784 )
                      goto LABEL_128;
                  }
                  v55 = 0LL;
                  v71 = v96;
                }
                else
                {
LABEL_128:
                  v71 = 4LL;
                  v55 = 0LL;
                  v772 = RtlULongLongAdd(v94, 4LL, &v804);
                  v5 = v772;
                  if ( v772 >= 0 )
                  {
                    if ( (char *)v99 + v100 + 4 <= (char *)v785 + HIDWORD(v784) )
                    {
                      v101 = v804;
                      *v99 = v100;
                      memcpy_0(v101, L"Security-SPP-Reserved-TBLProductKeyType", (unsigned int)v100);
                      LODWORD(v784) = v784 + 1;
                    }
                    else
                    {
                      v5 = -1073741789;
                      v772 = -1073741789;
                    }
                  }
                }
              }
              else
              {
                v92 = RtlUIntAdd((unsigned int)v71, (unsigned int)(2 * v783), &dwBytes_4);
                v93 = v819;
                v5 = v92;
                v772 = v92;
                if ( v92 >= 0 )
                  v93 = dwBytes_4;
                v819 = v93;
                if ( v92 >= 0 )
                {
                  v772 = RtlUIntAdd(HIDWORD(v784), v93, (char *)&v784 + 4);
                  v5 = v772;
                  if ( v772 >= 0 )
                  {
                    LODWORD(v784) = v784 + 1;
                    v5 = 0;
                    v772 = 0;
                  }
                }
              }
            }
            else
            {
              v5 = -1073741811;
              v772 = -1073741811;
            }
          }
LABEL_135:
          if ( v5 < 0 )
            goto LABEL_601;
          v856 = v825;
          if ( v785 )
          {
            v104 = (unsigned int *)v785;
            v783 = (size_t)v785;
            if ( (_DWORD)v784 )
            {
              while ( 1 )
              {
                v105 = RtlUIntAdd((unsigned int)v71, *v104, &dwBytes_4);
                v772 = v105;
                v5 = v105;
                if ( v105 >= 0 )
                  v107 = dwBytes_4;
                v820 = v107;
                if ( v105 < 0 )
                  break;
                v772 = RtlULongLongAdd(v106, v107, &v783);
                v5 = v772;
                if ( v772 < 0 )
                  break;
                v104 = (unsigned int *)v783;
                if ( v108 + 1 >= (unsigned int)v784 )
                  goto LABEL_148;
              }
            }
            else
            {
LABEL_148:
              v772 = RtlULongLongAdd(v104, v71, &v804);
              v5 = v772;
              if ( v772 >= 0 )
              {
                if ( v109 + 2 > (_DWORD *)((char *)v785 + HIDWORD(v784)) )
                  goto LABEL_158;
                v110 = v804;
                *v109 = v71;
                *v110 = v856;
                LODWORD(v784) = v784 + 1;
              }
            }
          }
          else
          {
            v102 = RtlUIntAdd((unsigned int)v71, (unsigned int)v71, &dwBytes_4);
            v103 = v820;
            v5 = v102;
            v772 = v102;
            if ( v102 >= 0 )
              v103 = dwBytes_4;
            v820 = v103;
            if ( v102 >= 0 )
            {
              v772 = RtlUIntAdd(HIDWORD(v784), v103, (char *)&v784 + 4);
              v5 = v772;
              if ( v772 >= 0 )
              {
                LODWORD(v784) = v784 + 1;
LABEL_152:
                v818 = v71;
                if ( !v785 )
                {
                  v111 = RtlUIntAdd((unsigned int)v71, (unsigned int)v71, &dwBytes_4);
                  v112 = v821;
                  v5 = v111;
                  v772 = v111;
                  if ( v111 >= 0 )
                    v112 = dwBytes_4;
                  v821 = v112;
                  if ( v111 >= 0 )
                  {
                    v772 = RtlUIntAdd(HIDWORD(v784), v112, (char *)&v784 + 4);
                    v5 = v772;
                    if ( v772 >= 0 )
                    {
                      LODWORD(v784) = v784 + 1;
LABEL_169:
                      v120 = RtlUIntAdd((unsigned int)v71, (unsigned int)v71, &dwBytes_4);
                      v122 = v811;
                      v5 = v120;
                      v772 = v120;
                      if ( v120 >= 0 )
                        v122 = dwBytes_4;
                      v811 = v122;
                      if ( v120 < 0 )
                        goto LABEL_194;
                      dwBytes = v122;
                      v123 = RtlUIntAdd(v121, 8LL, &dwBytes_4);
                      v772 = v123;
                      v125 = v124;
                      v5 = v123;
                      if ( v123 >= 0 )
                        v125 = dwBytes_4;
                      v811 = v125;
                      if ( v123 < 0 )
                        goto LABEL_194;
                      v772 = RtlUIntAdd(v124, v125, &dwBytes);
                      v5 = v772;
                      if ( v772 < 0 )
                        goto LABEL_194;
                      v126 = RtlUIntAdd((unsigned int)v71, (unsigned int)v71, &dwBytes_4);
                      v772 = v126;
                      v5 = v126;
                      if ( v126 >= 0 )
                        v127 = dwBytes_4;
                      v811 = v127;
                      if ( v126 < 0 )
                        goto LABEL_194;
                      v772 = RtlUIntAdd(dwBytes, v127, &dwBytes);
                      v5 = v772;
                      if ( v772 < 0 )
                        goto LABEL_194;
                      v128 = RtlUIntAdd((unsigned int)v71, (unsigned int)v71, &dwBytes_4);
                      v772 = v128;
                      v5 = v128;
                      if ( v128 >= 0 )
                        v129 = dwBytes_4;
                      v811 = v129;
                      if ( v128 < 0 )
                        goto LABEL_194;
                      v772 = RtlUIntAdd(dwBytes, v129, &dwBytes);
                      v5 = v772;
                      if ( v772 < 0 )
                        goto LABEL_194;
                      v130 = RtlUIntAdd((unsigned int)v71, (unsigned int)v71, &dwBytes_4);
                      v772 = v130;
                      v5 = v130;
                      if ( v130 >= 0 )
                        v131 = dwBytes_4;
                      v811 = v131;
                      if ( v130 < 0 )
                        goto LABEL_194;
                      v772 = RtlUIntAdd(dwBytes, v131, &dwBytes);
                      v5 = v772;
                      if ( v772 < 0 )
                        goto LABEL_194;
                      v132 = RtlUIntAdd((unsigned int)v71, (unsigned int)v71, &dwBytes_4);
                      v772 = v132;
                      v5 = v132;
                      if ( v132 >= 0 )
                        v133 = dwBytes_4;
                      v811 = v133;
                      if ( v132 < 0 )
                      {
LABEL_194:
                        v134 = v818;
                      }
                      else
                      {
                        v5 = RtlUIntAdd(dwBytes, v133, &dwBytes);
                        v772 = v5;
                        v134 = v818;
                        if ( v5 >= 0 )
                          v134 = dwBytes;
                      }
                      v797 = v134;
                      if ( v5 < 0 )
                        goto LABEL_601;
                      v788 = 0LL;
                      v135 = 0;
                      v849 = 0LL;
                      v816 = 0LL;
                      v136 = 0LL;
                      dwBytes_4 = 0;
                      v807 = 0LL;
                      v805 = 0;
                      v780 = 0LL;
                      v791 = 0LL;
                      v824 = 0;
                      v875 = __rdtsc();
                      v810 = 8;
                      v139 = RtlUIntAdd(8LL, HIDWORD(v784), &v810);
                      if ( v139 >= 0 )
                      {
                        v140 = (v810 + 7) & 0xFFFFFFF8;
                        if ( v140 >= v810 )
                        {
                          v810 = (v810 + 7) & 0xFFFFFFF8;
                          v141 = v140;
                          v142 = GetProcessHeap();
                          v143 = (char *)HeapAlloc(v142, 8u, v141);
                          v138 = 0LL;
                          v144 = v143;
                          if ( v143 )
                          {
                            v778 = v143;
                            *(_DWORD *)v143 = v784;
                            v139 = RtlULongLongAdd(v143, 4LL, &v778);
                            if ( v139 >= 0 )
                            {
                              v146 = v778;
                              *(_DWORD *)v778 = HIDWORD(v784);
                              v139 = RtlULongLongAdd(v146, v145, &v778);
                              if ( v139 >= 0 )
                              {
                                *(_QWORD *)&v144[v810 - 8] = v875;
                                memcpy_0(v778, v785, HIDWORD(v784));
                                v135 = v810;
                                v138 = 0LL;
                                v788 = v144;
                                v144 = 0LL;
                              }
                            }
                            if ( v144 )
                            {
                              v147 = GetProcessHeap();
                              HeapFree(v147, 0, v144);
                              v138 = 0LL;
                            }
                          }
                          else
                          {
                            v139 = -1073741801;
                          }
                          v55 = (unsigned __int8 *)v788;
                        }
                        else
                        {
                          v139 = -1073741675;
                        }
                      }
                      v5 = v139 | 0x10000000;
                      v772 = v5;
                      if ( v5 < 0 )
                        goto LABEL_481;
                      v890 = v138;
                      v148 = v138;
                      v891 = (__int64)v138;
                      v892 = v138;
                      v893 = (__int64)v138;
                      lpMem = v138;
                      v889 = (SIZE_T)v138;
                      v778 = v138;
                      if ( v55 )
                      {
                        v150 = v135;
                        v796 = v135;
                        if ( v135
                          && (v802 = v135 + 8LL, v151 = DirectUI::HAlloc((DirectUI *)v802, v137), (v812 = v151) != 0LL) )
                        {
                          v152 = 0;
                          v153 = 0LL;
                          LOBYTE(v779) = 0;
                          do
                            v152 ^= v55[v153++];
                          while ( v153 < v135 );
                          LOBYTE(v779) = v152;
                          v154 = v151;
                          v930 = (void *)0xC81ECB17B1B54A58LL;
                          v155 = -1;
                          v794 = 0;
                          v789 = -1;
                          dwBytes = 0;
                          v156 = v55;
                          v777 = 0;
                          v157 = 0;
                          v158 = v150 & 7;
                          if ( (v150 & 7) != 0 )
                          {
                            dwBytes = 0;
                            v777 = 0;
                            v159 = 0;
                            v160 = 56;
                            do
                            {
                              v161 = *v156++;
                              if ( v159 >= 4 )
                              {
                                v162 = v777;
                                v157 |= v161 << v160;
                              }
                              else
                              {
                                v162 = (v161 << (v160 - 32)) | v777;
                                v777 = v162;
                              }
                              ++v159;
                              v160 -= 8;
                            }
                            while ( v159 < (int)v158 );
                            dwBytes = v157;
                            v157 = v162 ^ 0xB17A307A;
                            v163 = dwBytes ^ 0x42F6B18D;
                            v794 = v162 ^ 0xB17A307A;
                            v164 = 0;
                            v789 = dwBytes ^ 0x42F6B18D;
                            if ( (v150 & 7) != 0 )
                            {
                              do
                              {
                                if ( v164 >= 4 )
                                {
                                  v163 = __ROL4__(v163, 8);
                                  v165 = v163;
                                }
                                else
                                {
                                  v157 = __ROL4__(v157, 8);
                                  v165 = v157;
                                }
                                ++v164;
                                *v154++ = v165;
                              }
                              while ( v164 < (int)v158 );
                              v157 = v794;
                              v163 = v789;
                            }
                            if ( v158 <= 4 )
                            {
                              v155 = 0;
                              v789 = 0;
                              if ( v158 < 4 )
                              {
                                v157 = v157 >> (8 * (4 - v158)) << (8 * (4 - v158));
                                v794 = v157;
                              }
                            }
                            else
                            {
                              v155 = v163 >> (8 * (8 - v158)) << (8 * (8 - v158));
                              v789 = v155;
                            }
                          }
                          v783 = v150 >> 3;
                          if ( v150 >> 3 )
                          {
                            v166 = v156 + 2;
                            v167 = dwBytes;
                            v168 = v777;
                            v169 = WORD2(v930);
                            pcchLength = (size_t)(v154 + 7);
                            v170 = v783;
                            v773 = WORD1(v930);
                            do
                            {
                              v171 = v166[1] | ((*v166 | ((*(v166 - 1) | (*(v166 - 2) << 8)) << 8)) << 8);
                              v172 = v166[5] | ((v166[4] | ((v166[3] | (v166[2] << 8)) << 8)) << 8);
                              v783 = (size_t)(v166 + 8);
                              v173 = v172 ^ v155;
                              v174 = HIDWORD(v930) ^ v157 ^ v171 ^ (v173 - 19032);
                              v175 = (__ROR4__(v174, 7) + WORD1(v930) * __ROR4__(v157 ^ v171 ^ (v173 - 19032), 15)) ^ v173;
                              v176 = (v169 * __ROR4__(v175 - 1313519016, 9) - __ROR4__(v175, 10)) ^ v174;
                              v177 = (__ROL4__(v176, 5) + HIWORD(v930) * __ROL4__(v176 ^ v169, 4)) ^ v175;
                              v178 = (HIDWORD(v930) - (v177 ^ 0xB1B54A58)) ^ v176;
                              v179 = (WORD1(v930) * (v178 - 19032) - (v178 >> 6)) ^ v177;
                              v180 = (19032 * (v169 ^ __ROR4__(v179, 15))) ^ v178;
                              v181 = (v169 * (HIWORD(v930) + __ROR4__(~v180, 3))) ^ v179;
                              v182 = (v181 - 19032 - HIDWORD(v930)) ^ v180;
                              v183 = (v773 * (v182 ^ HIWORD(v930))) ^ __ROR4__(v182, 10) ^ v181;
                              v184 = __ROR4__(v183, 3) ^ (v169 * __ROL4__(v183 ^ 0x4A58, 6)) ^ v182;
                              v185 = (19032 * (__ROR4__(v184, 15) - HIWORD(v930))) ^ v183;
                              v186 = (v185 >> 15) ^ (19032 * __ROL4__(v185 - v169, 3)) ^ (v185 >> 1) ^ (19032 * (v185 ^ HIWORD(v930))) ^ v184;
                              v187 = (WORD1(v930) * (v186 - v169) - (v186 >> 13)) ^ v185;
                              v188 = __ROR4__(v187, 11) ^ (v169 * __ROR4__(-1313519016 - v187, 9)) ^ v186;
                              v189 = (v188 + 1313519016 - HIWORD(v930)) ^ v187;
                              v190 = (19032 * (v189 ^ WORD1(v930)) - __ROR4__(v189, 7)) ^ v188;
                              v191 = (WORD1(v930) * __ROL4__(v190 ^ HIWORD(v930), 4) - __ROR4__(v190, 16)) ^ v189;
                              v192 = (__ROR4__(v191, 4) + v169 * __ROR4__(-1313519016 - v191, 10)) ^ v190;
                              v193 = __ROR4__(v192, 9) ^ (HIWORD(v930) * __ROR4__(v192 + 1313519016, 4)) ^ v191;
                              v194 = (19032 * __ROL4__(HIDWORD(v930) ^ v193, 8) - __ROL4__(v193, 2)) ^ v192;
                              v195 = (WORD1(v930) * __ROR4__(HIDWORD(v930) - v194, 11) - __ROR4__(v194, 12)) ^ v193;
                              v196 = (v195 >> 8) ^ (v169 * (WORD1(v930) ^ v195)) ^ v194;
                              v197 = (_BYTE *)pcchLength;
                              v794 = v168 ^ v196;
                              v789 = v167 ^ HIDWORD(v930) ^ v196 ^ v195 ^ 0xB1B54A58;
                              v168 = v171;
                              *(_BYTE *)(pcchLength - 4) = v794;
                              v167 = v172;
                              v794 = __ROR4__(v794, 8);
                              *v197 = v789;
                              v789 = __ROR4__(v789, 8);
                              *(v197 - 5) = v794;
                              v794 = __ROR4__(v794, 8);
                              *(v197 - 1) = v789;
                              v789 = __ROR4__(v789, 8);
                              *(v197 - 6) = v794;
                              v794 = __ROR4__(v794, 8);
                              *(v197 - 2) = v789;
                              v789 = __ROR4__(v789, 8);
                              *(v197 - 7) = v794;
                              *(v197 - 3) = v789;
                              v157 = __ROR4__(v794, 8);
                              v155 = __ROR4__(v789, 8);
                              pcchLength = (size_t)(v197 + 8);
                              v166 = (unsigned __int8 *)v783;
                              v794 = v157;
                              v789 = v155;
                              --v170;
                            }
                            while ( v170 );
                            v152 = v779;
                            v148 = v778;
                            v150 = v796;
                          }
                          v198 = v812;
                          *(_QWORD *)((char *)v812 + v150) = v152;
                          v199 = v802;
                          v889 = v802;
                          lpMem = v198;
                          v891 = 8LL;
                          v890 = &qword_18067BBB0;
                          v893 = 160LL;
                          v892 = (__int64 *)xmmword_18067BB10;
                          v200 = GetProcessHeap();
                          v201 = HeapAlloc(v200, 8u, 0x30uLL);
                          v202 = v201;
                          if ( v201 )
                          {
                            *v201 = v199;
                            v203 = GetProcessHeap();
                            v204 = HeapAlloc(v203, 8u, v199);
                            if ( !v204 )
                              goto LABEL_240;
                            *((_QWORD *)v202 + 1) = v204;
                            memcpy_0(v204, v198, v199);
                            v202[4] = 160;
                            v205 = GetProcessHeap();
                            v206 = HeapAlloc(v205, 8u, 0xA0uLL);
                            if ( !v206 )
                              goto LABEL_240;
                            *((_QWORD *)v202 + 3) = v206;
                            *v206 = xmmword_18067BB10[0];
                            v206[1] = xmmword_18067BB10[1];
                            v206[2] = xmmword_18067BB10[2];
                            v206[3] = xmmword_18067BB10[3];
                            v206[4] = xmmword_18067BB10[4];
                            v206[5] = xmmword_18067BB10[5];
                            v206[6] = xmmword_18067BB10[6];
                            v206[7] = xmmword_18067BB10[7];
                            v206[8] = xmmword_18067BB10[8];
                            v206[9] = xmmword_18067BB10[9];
                            v202[8] = 8;
                            v207 = GetProcessHeap();
                            v208 = HeapAlloc(v207, 8u, 8uLL);
                            if ( v208 )
                            {
                              *((_QWORD *)v202 + 5) = v208;
                              v148 = v202;
                              *v208 = qword_18067BBB0;
                              v149 = 0;
                              v202 = 0LL;
                            }
                            else
                            {
LABEL_240:
                              v149 = -1073741801;
                            }
                            if ( v202 )
                            {
                              v209 = (void *)*((_QWORD *)v202 + 1);
                              if ( v209 )
                              {
                                v210 = GetProcessHeap();
                                HeapFree(v210, 0, v209);
                                *((_QWORD *)v202 + 1) = 0LL;
                              }
                              v211 = (void *)*((_QWORD *)v202 + 3);
                              if ( v211 )
                              {
                                v212 = GetProcessHeap();
                                HeapFree(v212, 0, v211);
                                *((_QWORD *)v202 + 3) = 0LL;
                              }
                              v213 = (void *)*((_QWORD *)v202 + 5);
                              if ( v213 )
                              {
                                v214 = GetProcessHeap();
                                HeapFree(v214, 0, v213);
                                *((_QWORD *)v202 + 5) = 0LL;
                              }
                              v215 = GetProcessHeap();
                              HeapFree(v215, 0, v202);
                            }
                          }
                          else
                          {
                            v149 = -1073741801;
                          }
                          if ( v149 >= 0 )
                          {
                            v849 = v148;
                            v148 = 0LL;
                          }
                        }
                        else
                        {
                          v149 = -1073741823;
                        }
                        v216 = lpMem;
                        if ( lpMem )
                        {
                          v217 = GetProcessHeap();
                          HeapFree(v217, 0, v216);
                          lpMem = 0LL;
                        }
                        if ( v148 )
                        {
                          v218 = (void *)v148[1];
                          if ( v218 )
                          {
                            v219 = GetProcessHeap();
                            HeapFree(v219, 0, v218);
                            v148[1] = 0LL;
                          }
                          v220 = (void *)v148[3];
                          if ( v220 )
                          {
                            v221 = GetProcessHeap();
                            HeapFree(v221, 0, v220);
                            v148[3] = 0LL;
                          }
                          v222 = (void *)v148[5];
                          if ( v222 )
                          {
                            v223 = GetProcessHeap();
                            HeapFree(v223, 0, v222);
                            v148[5] = 0LL;
                          }
                          v224 = GetProcessHeap();
                          HeapFree(v224, 0, v148);
                        }
                      }
                      else
                      {
                        v149 = -1073741811;
                      }
                      v5 = v149 | 0x10000000;
                      v772 = v5;
                      if ( v5 < 0 )
                        goto LABEL_480;
                      v225 = (const void **)v849;
                      dwBytes = 4;
                      v136 = 0LL;
                      v227 = RtlUIntAdd(4LL, *(unsigned int *)v849, &dwBytes);
                      if ( v227 < 0
                        || (v227 = RtlUIntAdd(dwBytes, v226, &dwBytes), v227 < 0)
                        || (v227 = RtlUIntAdd(dwBytes, *((unsigned int *)v225 + 4), &dwBytes), v227 < 0)
                        || (v227 = RtlUIntAdd(dwBytes, v228, &dwBytes), v227 < 0) )
                      {
                        v229 = v822;
                      }
                      else
                      {
                        v227 = RtlUIntAdd(dwBytes, *((unsigned int *)v225 + 8), &dwBytes);
                        v229 = v822;
                        if ( v227 >= 0 )
                          v229 = dwBytes;
                        v822 = v229;
                      }
                      if ( v227 >= 0 )
                      {
                        v230 = v229;
                        v231 = GetProcessHeap();
                        v232 = HeapAlloc(v231, 8u, v230);
                        if ( v232 )
                        {
                          *v232 = *(_DWORD *)v225;
                          v930 = v232;
                          v227 = RtlULongLongAdd(v232, 4LL, &v930);
                          if ( v227 >= 0 )
                          {
                            memcpy_0(v930, v225[1], *(unsigned int *)v225);
                            v227 = RtlULongLongAdd(v930, *(unsigned int *)v225, &v930);
                            if ( v227 >= 0 )
                            {
                              v233 = v930;
                              *(_DWORD *)v930 = *((_DWORD *)v225 + 4);
                              v227 = RtlULongLongAdd(v233, 4LL, &v930);
                              if ( v227 >= 0 )
                              {
                                memcpy_0(v930, v225[3], *((unsigned int *)v225 + 4));
                                v227 = RtlULongLongAdd(v930, *((unsigned int *)v225 + 4), &v930);
                                if ( v227 >= 0 )
                                {
                                  v234 = v930;
                                  *(_DWORD *)v930 = *((_DWORD *)v225 + 8);
                                  v227 = RtlULongLongAdd(v234, 4LL, &v930);
                                  if ( v227 >= 0 )
                                  {
                                    memcpy_0(v930, v225[5], *((unsigned int *)v225 + 8));
                                    v227 = RtlULongLongAdd(v930, *((unsigned int *)v225 + 8), &v930);
                                    if ( v227 >= 0 )
                                    {
                                      v816 = v232;
                                      v232 = 0LL;
                                      dwBytes_4 = v822;
                                    }
                                  }
                                }
                              }
                            }
                          }
                          if ( v232 )
                          {
                            v235 = GetProcessHeap();
                            HeapFree(v235, 0, v232);
                          }
                        }
                        else
                        {
                          v227 = -1073741801;
                        }
                      }
                      v5 = v227 | 0x10000000;
                      v772 = v5;
                      if ( v5 < 0 )
                        goto LABEL_481;
                      v894 = 0LL;
                      v857 = 0;
                      v236 = 0;
                      v895 = 0LL;
                      v858 = 0;
                      v823 = 8;
                      v237 = RtlUIntAdd(8LL, v797, &v823);
                      v5 = v237 | 0x10000000;
                      v772 = v237 | 0x10000000;
                      if ( v237 >= 0 )
                      {
                        v239 = (v823 + 7) & 0xFFFFFFF8;
                        if ( v239 >= v823 )
                        {
                          v839 = (v823 + 7) & 0xFFFFFFF8;
                          v240 = RtlUIntAdd(v239, v238, &v839);
                          v241 = v837;
                          v5 = v240;
                          v772 = v240;
                          if ( v240 >= 0 )
                            v241 = v839;
                          v837 = v241;
                        }
                        else
                        {
                          v5 = -1073741675;
                          v772 = -1073741675;
                        }
                        if ( v5 < 0 )
                          goto LABEL_481;
                        if ( !v785 || (unsigned int)v784 <= 1 )
                          goto LABEL_319;
                        v242 = (unsigned int *)v785;
                        v778 = v785;
                        while ( 1 )
                        {
                          v243 = *v242;
                          v772 = RtlULongLongAdd(v242, 4LL, &v778);
                          v5 = v772;
                          if ( v772 < 0 )
                            break;
                          v772 = RtlULongLongAdd(v778, v243, &v778);
                          v5 = v772;
                          if ( v772 < 0 )
                            break;
                          v242 = (unsigned int *)v778;
                          if ( v244 != -1 )
                          {
                            v772 = RtlULongLongAdd(v778, 4LL, &v778);
                            v5 = v772;
                            if ( v772 >= 0 )
                            {
                              v246 = v778;
                              v857 = v245;
                              if ( !v245 )
                                v246 = 0LL;
                              v894 = v246;
                            }
                            break;
                          }
                        }
                        if ( v5 < 0 )
                          goto LABEL_481;
                        if ( (unsigned int)v784 > 2 )
                        {
                          v247 = (unsigned int *)v785;
                          v778 = v785;
                          while ( 1 )
                          {
                            v248 = *v247;
                            v772 = RtlULongLongAdd(v247, 4LL, &v778);
                            v5 = v772;
                            if ( v772 < 0 )
                              break;
                            v772 = RtlULongLongAdd(v778, v248, &v778);
                            v5 = v772;
                            if ( v772 < 0 )
                              break;
                            v247 = (unsigned int *)v778;
                            if ( (unsigned int)(v250 + 1) >= 2 )
                            {
                              v772 = RtlULongLongAdd(v778, 4LL, &v778);
                              v5 = v772;
                              if ( v772 >= 0 )
                              {
                                v252 = v778;
                                v236 = v251;
                                v858 = v251;
                                if ( !v251 )
                                  v252 = 0LL;
                                v895 = v252;
                              }
                              break;
                            }
                          }
                          if ( v5 < 0 )
                            goto LABEL_481;
                          dwBytes = 4;
                          v772 = RtlUIntAdd(4LL, v249, &dwBytes);
                          v5 = v772;
                          if ( v772 < 0
                            || (v772 = RtlUIntAdd(dwBytes, v253, &dwBytes), v5 = v772, v772 < 0)
                            || (v772 = RtlUIntAdd(dwBytes, v254, &dwBytes), v5 = v772, v772 < 0)
                            || (v772 = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v5 = v772, v772 < 0) )
                          {
                            v255 = v838;
                          }
                          else
                          {
                            v5 = RtlUIntAdd(dwBytes, v236, &dwBytes);
                            v772 = v5;
                            v255 = v838;
                            if ( v5 >= 0 )
                              v255 = dwBytes;
                            v838 = v255;
                          }
                          if ( v5 < 0 )
                            goto LABEL_481;
                          if ( v255 > 0x400000 )
                          {
                            v5 = -2147418113;
LABEL_346:
                            v772 = v5;
                            goto LABEL_481;
                          }
                          v805 = v255;
                        }
                        else
                        {
LABEL_319:
                          v5 = -1073741811;
                          v772 = -1073741811;
                        }
                      }
                      if ( v5 < 0 )
                        goto LABEL_481;
                      v256 = v805;
                      v257 = GetProcessHeap();
                      v258 = (unsigned int *)HeapAlloc(v257, 8u, v256);
                      if ( v258 )
                      {
                        v259 = v258;
                        v807 = v258;
                        v5 = 0x10000000;
                      }
                      else
                      {
                        v5 = -805306345;
                        v259 = 0LL;
                      }
                      v772 = v5;
                      if ( v5 < 0 )
                        goto LABEL_481;
                      if ( !v816 || !v259 )
                      {
                        v5 = -2147024809;
                        goto LABEL_346;
                      }
                      v919[0] = v816;
                      v920 = dwBytes_4;
                      v921 = v805;
                      v919[1] = v259;
                      v922 = 0;
                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                        && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                      {
                        v261 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v919);
                        v262 = v805;
                        v5 = v261 | 0x10000000;
                        if ( v261 >= 0 )
                          v262 = v921;
                        v805 = v262;
                      }
                      else
                      {
                        LastError = GetLastError();
                        v772 = LastError;
                        v5 = LastError;
                        if ( LastError > 0 )
                        {
                          v5 = (unsigned __int16)LastError | 0x80070000;
                          v772 = v5;
                        }
                        v262 = v805;
                        if ( v5 < 0 )
                        {
LABEL_343:
                          if ( v5 == -805306333 )
                          {
                            v5 = -2147024774;
                            goto LABEL_346;
                          }
                          if ( v5 >= 0 )
                          {
                            pcchLength = 0LL;
                            if ( (unsigned int)v262 < 4 )
                            {
                              v264 = -1073741762;
                              goto LABEL_404;
                            }
                            v265 = *v259;
                            v266 = v259 + 1;
                            if ( v259 + 1 < v259 )
                              goto LABEL_402;
                            if ( (int)v262 - 4 >= (unsigned int)v265 )
                            {
                              v267 = (unsigned int *)((char *)v266 + v265);
                              v812 = (char *)v266 + v265;
                              if ( (unsigned int *)((char *)v266 + v265) < v266 || (unsigned int)v265 >= 0xFFFFFFFC )
                                goto LABEL_402;
                              if ( (unsigned int)(v262 - (v265 + 4)) >= 4 )
                              {
                                v268 = *v267;
                                v269 = v267 + 1;
                                if ( v267 + 1 < v267 )
                                  goto LABEL_402;
                                v270 = v265 + 8;
                                if ( (int)v265 + 8 < (unsigned int)(v265 + 4) )
                                  goto LABEL_402;
                                if ( (unsigned int)v262 - v270 >= (unsigned int)v268 )
                                {
                                  v271 = (unsigned int *)((char *)v269 + v268);
                                  if ( (unsigned int *)((char *)v269 + v268) < v269 )
                                    goto LABEL_402;
                                  v272 = v268 + v270;
                                  if ( (unsigned int)v268 + v270 < v270 )
                                    goto LABEL_402;
                                  if ( (unsigned int)v262 - v272 >= 4 )
                                  {
                                    v273 = *v271;
                                    v783 = (size_t)(v271 + 1);
                                    if ( v271 + 1 < v271 )
                                      goto LABEL_402;
                                    v274 = v272 + 4;
                                    if ( v272 + 4 < v272 )
                                      goto LABEL_402;
                                    if ( (unsigned int)v262 - v274 >= (unsigned int)v273 )
                                    {
                                      if ( v274 + (unsigned int)v273 >= v274 )
                                      {
                                        if ( (_DWORD)v262 == v274 + (_DWORD)v273
                                          && (unsigned int)(v273 + v268 + v265) + 12LL == (unsigned int)v262 )
                                        {
                                          v275 = GetProcessHeap();
                                          v276 = HeapAlloc(v275, 8u, 0x30uLL);
                                          if ( !v276 )
                                          {
                                            v264 = -1073741801;
LABEL_392:
                                            v136 = (_QWORD *)pcchLength;
                                            v292 = 0LL;
                                            if ( v264 < 0 )
                                            {
                                              v292 = (_QWORD *)pcchLength;
                                              v136 = 0LL;
                                            }
                                            v780 = v136;
                                            if ( v292 )
                                            {
                                              v293 = (void *)v292[1];
                                              if ( v293 )
                                              {
                                                v294 = GetProcessHeap();
                                                HeapFree(v294, 0, v293);
                                                v292[1] = 0LL;
                                              }
                                              v295 = (void *)v292[3];
                                              if ( v295 )
                                              {
                                                v296 = GetProcessHeap();
                                                HeapFree(v296, 0, v295);
                                                v292[3] = 0LL;
                                              }
                                              v297 = (void *)v292[5];
                                              if ( v297 )
                                              {
                                                v298 = GetProcessHeap();
                                                HeapFree(v298, 0, v297);
                                                v292[5] = 0LL;
                                              }
                                              v299 = GetProcessHeap();
                                              HeapFree(v299, 0, v292);
                                              v780 = v136;
                                            }
LABEL_404:
                                            v5 = v264 | 0x10000000;
                                            v772 = v5;
                                            if ( v5 < 0 )
                                              goto LABEL_481;
                                            v836 = 0LL;
                                            v876 = 0LL;
                                            if ( !v136 || (pcchLength = v136[1]) == 0 || (v300 = *(_DWORD *)v136) == 0 )
                                            {
                                              v5 = -805306355;
                                              goto LABEL_346;
                                            }
                                            LODWORD(v796) = 0;
                                            v301 = v300 - 8LL;
                                            v812 = (void *)v301;
                                            v302 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v301, v262);
                                            v304 = 0;
                                            v783 = (size_t)v302;
                                            v305 = v302;
                                            if ( !v302 )
                                            {
                                              v357 = v836;
                                              goto LABEL_441;
                                            }
                                            v306 = (unsigned __int8 *)pcchLength;
                                            v930 = (void *)0x7F1137FAB69605ELL;
                                            LOBYTE(v303) = 0;
                                            LOBYTE(v779) = 0;
                                            v307 = v302;
                                            v308 = v301 & 7;
                                            if ( (v301 & 7) != 0 )
                                            {
                                              v786 = -1;
                                              v792 = 0;
                                              v309 = 0;
                                              v310 = 0;
                                              dwBytes = 0;
                                              v311 = 56;
                                              do
                                              {
                                                v312 = *v306++;
                                                if ( v310 >= 4 )
                                                {
                                                  v313 = dwBytes;
                                                  v309 |= v312 << v311;
                                                }
                                                else
                                                {
                                                  v313 = (v312 << (v311 - 32)) | dwBytes;
                                                  dwBytes = v313;
                                                }
                                                ++v310;
                                                v311 -= 8;
                                              }
                                              while ( v310 < (int)v308 );
                                              v774 = v309;
                                              v314 = v313 ^ 0x92F65A5;
                                              v315 = v309 ^ 0x699A899C;
                                              v792 = v313 ^ 0x92F65A5;
                                              v786 = v309 ^ 0x699A899C;
                                              v316 = 0;
                                              if ( (v301 & 7) != 0 )
                                              {
                                                do
                                                {
                                                  if ( v316 >= 4 )
                                                  {
                                                    v315 = __ROL4__(v315, 8);
                                                    v317 = v315;
                                                  }
                                                  else
                                                  {
                                                    v314 = __ROL4__(v314, 8);
                                                    v317 = v314;
                                                  }
                                                  ++v316;
                                                  *(_BYTE *)v307 = v317;
                                                  v307 = (DirectUI *)((char *)v307 + 1);
                                                }
                                                while ( v316 < (int)v308 );
                                                v314 = v792;
                                                v315 = v786;
                                              }
                                              if ( v308 <= 4 )
                                              {
                                                v304 = 0;
                                                v786 = 0;
                                                if ( v308 < 4 )
                                                {
                                                  v314 = v314 >> (8 * (4 - v308)) << (8 * (4 - v308));
                                                  v792 = v314;
                                                }
LABEL_427:
                                                v318 = v301 >> 3;
                                                if ( v301 >> 3 )
                                                {
                                                  v319 = HIDWORD(v930);
                                                  v320 = (char *)v307 + 7;
                                                  v321 = v774;
                                                  v322 = v306 + 2;
                                                  LODWORD(v303) = dwBytes;
                                                  dwBytes_4 = WORD2(v930);
                                                  v797 = WORD1(v930);
                                                  v777 = 24670;
                                                  do
                                                  {
                                                    v323 = v322[1] | ((*v322 | ((*(v322 - 1) | (*(v322 - 2) << 8)) << 8)) << 8);
                                                    v324 = v323 ^ v314;
                                                    v325 = v322[4] | ((v322[3] | (v322[2] << 8)) << 8);
                                                    v326 = v322[5];
                                                    v802 = (SIZE_T)(v322 + 8);
                                                    v327 = v326 | (v325 << 8);
                                                    v328 = v319 ^ v324 ^ v327 ^ v304 ^ 0xAB69605E;
                                                    v329 = (__ROL4__(v328, 10)
                                                          + dwBytes_4 * __ROL4__(v328 + 1419157410, 5)) ^ v324;
                                                    v330 = (WORD1(v930) * __ROR4__(v319 + v329, 9) - __ROL4__(v329, 2)) ^ v328;
                                                    v331 = (v777 * (v330 - dwBytes_4) - (v330 >> 13)) ^ v329;
                                                    v332 = (HIWORD(v930) * __ROL4__(v331 ^ WORD1(v930), 6)
                                                          - __ROL4__(v331, 2)) ^ v330;
                                                    v333 = (v319 - (v332 ^ 0xAB69605E)) ^ v331;
                                                    v334 = (v797 * (v333 ^ dwBytes_4)) ^ __ROR4__(v333, 6) ^ v332;
                                                    v335 = (__ROL4__(v334, 2) + v777 * __ROR4__(v319 + v334, 15)) ^ v333;
                                                    v336 = (HIWORD(v930) * __ROR4__(v335 + 1419157410, 14)
                                                          - __ROL4__(v335, 8)) ^ v334;
                                                    v337 = __ROR4__(v336, 10) ^ (dwBytes_4
                                                                               * __ROR4__(v336 ^ 0xAB69605E, 12)) ^ v335;
                                                    v338 = (v337 >> 10) ^ (WORD1(v930) * (v337 ^ HIWORD(v930))) ^ v336;
                                                    v339 = (HIWORD(v930) * (v777 + __ROR4__(~v338, 5))) ^ v337;
                                                    v340 = (v339 - HIWORD(v930)) ^ 0xAB69605E ^ v338;
                                                    v341 = ((v340 >> 2) + dwBytes_4 * __ROL4__(HIWORD(v930) ^ v340, 2)) ^ v339;
                                                    v342 = (__ROL4__(v341, 7) + WORD1(v930) * __ROR4__(v341 - v319, 6)) ^ v340;
                                                    v343 = (v777 * (v342 ^ dwBytes_4) + __ROR4__(v342, 9)) ^ v341;
                                                    v344 = (__ROL4__(v343, 7)
                                                          + HIWORD(v930) * __ROL4__(WORD1(v930) ^ v343, 5)) ^ v342;
                                                    v345 = v319 ^ v343 ^ v344 ^ 0xAB69605E;
                                                    v346 = (dwBytes_4 * (__ROR4__(v345, 3) - WORD1(v930))) ^ v344;
                                                    v347 = (v777 * __ROR4__(v346 - v319, 1) - __ROR4__(v346, 6)) ^ v345;
                                                    v348 = (__ROL4__(v347, 14)
                                                          + HIWORD(v930) * __ROL4__(v347 - 1419157410, 3)) ^ v346;
                                                    v349 = (dwBytes_4 * __ROL4__(v348 - 1419157410, 15)
                                                          - __ROR4__(v348, 14)) ^ v347;
                                                    v350 = (v349 >> 3) ^ (WORD1(v930) * (v777 ^ v349)) ^ v348;
                                                    v351 = __ROL4__(v350, 2);
                                                    v352 = __ROL4__(v319 ^ v350, 4);
                                                    v353 = v321 ^ v350;
                                                    v321 = v327;
                                                    v786 = v353;
                                                    v354 = (unsigned int)v303 ^ v351 ^ (v777 * v352);
                                                    v303 = (void *)v323;
                                                    v355 = v354 ^ v349;
                                                    v322 = (unsigned __int8 *)v802;
                                                    v792 = v355;
                                                    *(v320 - 4) = v355;
                                                    v792 = __ROR4__(v792, 8);
                                                    *v320 = v786;
                                                    v320 += 8;
                                                    v786 = __ROR4__(v786, 8);
                                                    *(v320 - 13) = v792;
                                                    v792 = __ROR4__(v792, 8);
                                                    *(v320 - 9) = v786;
                                                    v786 = __ROR4__(v786, 8);
                                                    *(v320 - 14) = v792;
                                                    v792 = __ROR4__(v792, 8);
                                                    *(v320 - 10) = v786;
                                                    v786 = __ROR4__(v786, 8);
                                                    *(v320 - 15) = v792;
                                                    *(v320 - 11) = v786;
                                                    v314 = __ROR4__(v792, 8);
                                                    v304 = __ROR4__(v786, 8);
                                                    v792 = v314;
                                                    v786 = v304;
                                                    --v318;
                                                  }
                                                  while ( v318 );
                                                  LOBYTE(v303) = v779;
                                                  v301 = (unsigned __int64)v812;
                                                  v305 = (DirectUI *)v783;
                                                }
                                                for ( i = 0LL; i < v301; ++i )
                                                  LOBYTE(v303) = *((_BYTE *)v305 + i) ^ (unsigned __int8)v303;
                                                if ( (unsigned __int8)v303 == *(_QWORD *)(v301 + pcchLength) )
                                                {
                                                  v357 = v305;
                                                  v836 = v305;
                                                  v876 = v301;
                                                  v305 = 0LL;
                                                  v358 = v796;
                                                }
                                                else
                                                {
                                                  v357 = v836;
                                                  v358 = -1073425151;
                                                }
                                                if ( v305 )
                                                {
                                                  DirectUI::HFree(v305, v303);
                                                  v357 = v836;
                                                }
                                                if ( v358 >= 0 )
                                                {
                                                  v359 = v876;
                                                  v5 = 0x10000000;
                                                  v791 = (SIZE_T)v357;
                                                  v357 = 0LL;
                                                  v824 = v876;
                                                  v836 = 0LL;
                                                  goto LABEL_442;
                                                }
LABEL_441:
                                                v359 = v824;
                                                v5 = -805306367;
LABEL_442:
                                                v772 = v5;
                                                if ( v357 )
                                                {
                                                  v360 = GetProcessHeap();
                                                  HeapFree(v360, 0, v357);
                                                  v359 = v824;
                                                  v836 = 0LL;
                                                }
                                                if ( v5 < 0 )
                                                  goto LABEL_480;
                                                v777 = 0;
                                                v778 = (void *)v791;
                                                if ( v359 >= 4 )
                                                {
                                                  dwBytes_4 = *(_DWORD *)v791;
                                                  v361 = RtlULongLongAdd(v791, 4LL, &v778);
                                                  if ( v361 < 0 )
                                                    goto LABEL_479;
                                                  v361 = RtlUIntAdd(0LL, 4LL, &v777);
                                                  if ( v361 < 0 )
                                                    goto LABEL_479;
                                                  if ( v362 - v777 >= 4 )
                                                  {
                                                    v363 = *(unsigned int *)v778;
                                                    v361 = RtlULongLongAdd(v778, 4LL, &v778);
                                                    if ( v361 < 0 )
                                                      goto LABEL_479;
                                                    v361 = RtlUIntAdd(v777, 4LL, &v777);
                                                    if ( v361 < 0 )
                                                      goto LABEL_479;
                                                    if ( v364 - v777 >= (unsigned int)v363 )
                                                    {
                                                      v361 = RtlUIntAdd(v777, (unsigned int)v363, &v777);
                                                      if ( v361 < 0 )
                                                        goto LABEL_479;
                                                      v367 = v778;
                                                      if ( (unsigned __int64)v365 + v366 >= (unsigned __int64)v778
                                                                                          + v363
                                                        && v366 + v365 - v363 - (unsigned __int64)v778 < 8 )
                                                      {
                                                        v777 = 0;
                                                        v368 = 0LL;
                                                        v783 = 0LL;
                                                        v361 = 0;
                                                        if ( !v778 )
                                                        {
LABEL_468:
                                                          if ( (_DWORD)v363 )
                                                          {
                                                            v376 = GetProcessHeap();
                                                            v368 = HeapAlloc(v376, 8u, v363);
                                                            v783 = (size_t)v368;
                                                            if ( !v368 )
                                                            {
                                                              v361 = -1073741801;
                                                              goto LABEL_476;
                                                            }
                                                            v361 = 0;
                                                          }
                                                          if ( v367 )
                                                          {
                                                            memcpy_0(v368, v367, v363);
                                                            v368 = (void *)v783;
                                                          }
                                                          v814 = v368;
                                                          v813 = __PAIR64__(v363, v777);
LABEL_476:
                                                          if ( v361 < 0 || dwBytes_4 == (_DWORD)v813 )
                                                            goto LABEL_479;
                                                          goto LABEL_478;
                                                        }
                                                        v361 = RtlULongLongAdd(v778, (unsigned int)v363, &v802);
                                                        if ( v361 < 0 )
                                                          goto LABEL_476;
                                                        v370 = v802;
                                                        if ( (unsigned __int64)v367 < v802 )
                                                        {
                                                          do
                                                          {
                                                            v361 = RtlULongLongAdd(v369, 4LL, &v802);
                                                            if ( v361 < 0 )
                                                              goto LABEL_476;
                                                            if ( v802 > v372 )
                                                              goto LABEL_471;
                                                            v373 = RtlUIntAdd(4LL, *v371, &v796);
                                                            v361 = v373;
                                                            if ( v373 >= 0 )
                                                              v375 = v796;
                                                            v859 = v375;
                                                            if ( v373 < 0 )
                                                              goto LABEL_476;
                                                            v361 = RtlULongLongAdd(v374, v375, &v812);
                                                            if ( v361 < 0 )
                                                              goto LABEL_476;
                                                            v369 = v812;
                                                            if ( (unsigned __int64)v812 > v370 )
                                                              goto LABEL_471;
                                                            ++v777;
                                                          }
                                                          while ( (unsigned __int64)v812 < v370 );
                                                        }
                                                        if ( v369 == (void *)v370 )
                                                        {
                                                          v368 = (void *)v783;
                                                          goto LABEL_468;
                                                        }
LABEL_471:
                                                        v361 = -1073741811;
LABEL_479:
                                                        v5 = v361 | 0x10000000;
                                                        v772 = v5;
LABEL_480:
                                                        v136 = v780;
                                                        goto LABEL_481;
                                                      }
                                                    }
                                                  }
                                                }
LABEL_478:
                                                v361 = -1073741762;
                                                goto LABEL_479;
                                              }
                                              v304 = v315 >> (8 * (8 - v308)) << (8 * (8 - v308));
                                            }
                                            else
                                            {
                                              v774 = -1;
                                              v314 = 0;
                                              dwBytes = 0;
                                              v792 = 0;
                                            }
                                            v786 = v304;
                                            goto LABEL_427;
                                          }
                                          if ( v807 == (LPVOID)-4LL )
                                          {
                                            *(_DWORD *)v276 = 0;
                                            v276[1] = 0LL;
                                          }
                                          else
                                          {
                                            *(_DWORD *)v276 = v265;
                                            v277 = GetProcessHeap();
                                            v278 = HeapAlloc(v277, 8u, v265);
                                            if ( !v278 )
                                              goto LABEL_373;
                                            v276[1] = v278;
                                            memcpy_0(v278, (char *)v807 + 4, v265);
                                          }
                                          v279 = (char *)v812 + 4;
                                          if ( v812 == (void *)-4LL )
                                          {
                                            *((_DWORD *)v276 + 4) = 0;
                                            v276[3] = 0LL;
                                          }
                                          else
                                          {
                                            *((_DWORD *)v276 + 4) = v268;
                                            v280 = GetProcessHeap();
                                            v281 = HeapAlloc(v280, 8u, v268);
                                            if ( !v281 )
                                              goto LABEL_373;
                                            v276[3] = v281;
                                            memcpy_0(v281, v279, v268);
                                          }
                                          v282 = (const void *)v783;
                                          if ( !v783 )
                                          {
                                            *((_DWORD *)v276 + 8) = 0;
                                            v276[5] = 0LL;
                                            goto LABEL_383;
                                          }
                                          *((_DWORD *)v276 + 8) = v273;
                                          v283 = GetProcessHeap();
                                          v284 = HeapAlloc(v283, 8u, v273);
                                          if ( v284 )
                                          {
                                            v276[5] = v284;
                                            memcpy_0(v284, v282, v273);
LABEL_383:
                                            pcchLength = (size_t)v276;
                                            v264 = 0;
                                            v276 = 0LL;
LABEL_384:
                                            if ( v276 )
                                            {
                                              v285 = (void *)v276[1];
                                              if ( v285 )
                                              {
                                                v286 = GetProcessHeap();
                                                HeapFree(v286, 0, v285);
                                                v276[1] = 0LL;
                                              }
                                              v287 = (void *)v276[3];
                                              if ( v287 )
                                              {
                                                v288 = GetProcessHeap();
                                                HeapFree(v288, 0, v287);
                                                v276[3] = 0LL;
                                              }
                                              v289 = (void *)v276[5];
                                              if ( v289 )
                                              {
                                                v290 = GetProcessHeap();
                                                HeapFree(v290, 0, v289);
                                                v276[5] = 0LL;
                                              }
                                              v291 = GetProcessHeap();
                                              HeapFree(v291, 0, v276);
                                            }
                                            goto LABEL_392;
                                          }
LABEL_373:
                                          v264 = -1073741801;
                                          goto LABEL_384;
                                        }
                                        goto LABEL_369;
                                      }
LABEL_402:
                                      v264 = -1073741675;
                                      goto LABEL_403;
                                    }
                                  }
                                }
                              }
                            }
LABEL_369:
                            v264 = -1073741762;
LABEL_403:
                            v136 = v780;
                            goto LABEL_404;
                          }
LABEL_481:
                          v377 = v788;
                          if ( v788 )
                          {
                            v378 = GetProcessHeap();
                            HeapFree(v378, 0, v377);
                          }
                          v379 = v849;
                          if ( v849 )
                          {
                            v380 = (void *)*((_QWORD *)v849 + 1);
                            if ( v380 )
                            {
                              v381 = GetProcessHeap();
                              HeapFree(v381, 0, v380);
                              v379[1] = 0LL;
                            }
                            v382 = (void *)v379[3];
                            if ( v382 )
                            {
                              v383 = GetProcessHeap();
                              HeapFree(v383, 0, v382);
                              v379[3] = 0LL;
                            }
                            v384 = (void *)v379[5];
                            if ( v384 )
                            {
                              v385 = GetProcessHeap();
                              HeapFree(v385, 0, v384);
                              v379[5] = 0LL;
                            }
                            v386 = GetProcessHeap();
                            HeapFree(v386, 0, v379);
                            v379 = 0LL;
                            v849 = 0LL;
                          }
                          v387 = v816;
                          if ( v816 )
                          {
                            v388 = GetProcessHeap();
                            HeapFree(v388, 0, v387);
                          }
                          v389 = v807;
                          if ( v807 )
                          {
                            v390 = GetProcessHeap();
                            HeapFree(v390, 0, v389);
                          }
                          if ( v136 )
                          {
                            v391 = (void *)v136[1];
                            if ( v391 )
                            {
                              v392 = GetProcessHeap();
                              HeapFree(v392, 0, v391);
                              v136[1] = v379;
                            }
                            v393 = (void *)v136[3];
                            if ( v393 )
                            {
                              v394 = GetProcessHeap();
                              HeapFree(v394, 0, v393);
                              v136[3] = v379;
                            }
                            v395 = (void *)v136[5];
                            if ( v395 )
                            {
                              v396 = GetProcessHeap();
                              HeapFree(v396, 0, v395);
                              v136[5] = v379;
                            }
                            v397 = GetProcessHeap();
                            HeapFree(v397, 0, v136);
                          }
                          v398 = (void *)v791;
                          if ( v791 )
                          {
                            v399 = GetProcessHeap();
                            HeapFree(v399, 0, v398);
                          }
                          if ( v5 < 0 )
                            goto LABEL_601;
                          if ( !(_DWORD)v813 )
                            goto LABEL_512;
                          if ( v814 )
                          {
                            pcchLength = (size_t)v814;
                            v772 = RtlULongLongAdd(v814, 4LL, &pcchLength);
                            v5 = v772;
                            if ( v772 < 0 )
                            {
                              v400 = v860;
                              v401 = v897;
                            }
                            else
                            {
                              v401 = (int *)pcchLength;
                              v860 = v400;
                              if ( !v400 )
                                v401 = 0LL;
                              v897 = v401;
                            }
                            if ( v772 < 0 )
                              goto LABEL_601;
                            if ( v400 != 4 )
                              goto LABEL_64;
                            v817 = *v401;
                          }
                          else
                          {
                            v5 = -1073741811;
                            v772 = -1073741811;
                          }
                          if ( v5 < 0 )
                            goto LABEL_601;
                          v5 = v817;
                          if ( v817 == -805306333 )
                            v5 = -2147024774;
                          v772 = v5;
                          v817 = v5;
                          if ( v5 != -2147024774 && v5 < 0 )
                            goto LABEL_601;
                          if ( (_DWORD)v813 != 6 )
                          {
LABEL_512:
                            v5 = -1073425151;
                            goto LABEL_600;
                          }
                          if ( v814 )
                          {
                            v402 = v814;
                            v778 = v814;
                            do
                            {
                              v772 = RtlULongLongAdd(v402, 4LL, &v778);
                              v5 = v772;
                              if ( v772 < 0 )
                                goto LABEL_534;
                              v772 = RtlULongLongAdd(v778, v403, &v778);
                              v5 = v772;
                              if ( v772 < 0 )
                                goto LABEL_534;
                              v402 = v778;
                            }
                            while ( v404 == -1 );
                            v772 = RtlULongLongAdd(v778, 4LL, &v778);
                            v5 = v772;
                            if ( v772 < 0 )
                            {
LABEL_534:
                              v405 = v861;
                              v406 = v898;
                              goto LABEL_535;
                            }
                            v406 = v778;
                            v861 = v405;
                            if ( !v405 )
                              v406 = 0LL;
                            v898 = v406;
LABEL_535:
                            if ( v5 < 0 )
                              goto LABEL_601;
                            if ( v405 != 8 )
                              goto LABEL_64;
                            v903 = *v406;
                          }
                          else
                          {
                            v5 = -1073741811;
                            v772 = -1073741811;
                          }
                          if ( v5 < 0 )
                            goto LABEL_601;
                          if ( v814 )
                          {
                            v407 = v814;
                            v778 = v814;
                            do
                            {
                              v772 = RtlULongLongAdd(v407, 4LL, &v778);
                              v5 = v772;
                              if ( v772 < 0 )
                                goto LABEL_549;
                              v772 = RtlULongLongAdd(v778, v408, &v778);
                              v5 = v772;
                              if ( v772 < 0 )
                                goto LABEL_549;
                              v407 = v778;
                            }
                            while ( (unsigned int)(v409 + 1) < 2 );
                            v772 = RtlULongLongAdd(v778, 4LL, &v778);
                            v5 = v772;
                            if ( v772 < 0 )
                            {
LABEL_549:
                              v410 = v863;
                              v411 = v899;
                              goto LABEL_550;
                            }
                            v411 = v778;
                            v863 = v410;
                            if ( !v410 )
                              v411 = 0LL;
                            v899 = v411;
LABEL_550:
                            if ( v5 < 0 )
                              goto LABEL_601;
                            if ( v410 != 4 )
                              goto LABEL_64;
                            v869 = *v411;
                          }
                          else
                          {
                            v5 = -1073741811;
                            v772 = -1073741811;
                          }
                          if ( v5 < 0 )
                            goto LABEL_601;
                          if ( !v814 )
                          {
                            v5 = -1073741811;
                            goto LABEL_600;
                          }
                          v412 = v814;
                          v778 = v814;
                          while ( 1 )
                          {
                            v772 = RtlULongLongAdd(v412, 4LL, &v778);
                            v5 = v772;
                            if ( v772 < 0 )
                              break;
                            v772 = RtlULongLongAdd(v778, v413, &v778);
                            v5 = v772;
                            if ( v772 < 0 )
                              break;
                            v412 = v778;
                            if ( (unsigned int)(v414 + 1) >= 3 )
                            {
                              v772 = RtlULongLongAdd(v778, 4LL, &v778);
                              v5 = v772;
                              if ( v772 >= 0 )
                              {
                                v416 = v778;
                                v864 = v415;
                                if ( !v415 )
                                  v416 = 0LL;
                                v900 = v416;
                              }
                              break;
                            }
                          }
                          if ( v5 < 0 )
                            goto LABEL_601;
                          v417 = (unsigned int *)v814;
                          v778 = v814;
                          do
                          {
                            v418 = *v417;
                            v772 = RtlULongLongAdd(v417, 4LL, &v778);
                            v5 = v772;
                            if ( v772 < 0 )
                              goto LABEL_573;
                            v772 = RtlULongLongAdd(v778, v418, &v778);
                            v5 = v772;
                            if ( v772 < 0 )
                              goto LABEL_573;
                            v417 = (unsigned int *)v778;
                          }
                          while ( (unsigned int)(v419 + 1) < 4 );
                          v772 = RtlULongLongAdd(v778, 4LL, &v778);
                          v5 = v772;
                          if ( v772 < 0 )
                          {
LABEL_573:
                            v420 = v866;
                            v421 = v901;
                            goto LABEL_574;
                          }
                          v421 = (unsigned int *)v778;
                          v866 = v420;
                          if ( !v420 )
                            v421 = 0LL;
                          v901 = v421;
LABEL_574:
                          if ( v5 < 0 )
                          {
                            v422 = v867;
                          }
                          else
                          {
                            if ( v420 != 4 )
                              goto LABEL_64;
                            v422 = *v421;
                            v867 = *v421;
                          }
                          if ( v5 < 0 )
                            goto LABEL_601;
                          v423 = (unsigned int *)v814;
                          v778 = v814;
                          do
                          {
                            v424 = *v423;
                            v772 = RtlULongLongAdd(v423, 4LL, &v778);
                            v5 = v772;
                            if ( v772 < 0 )
                              goto LABEL_587;
                            v772 = RtlULongLongAdd(v778, v424, &v778);
                            v5 = v772;
                            if ( v772 < 0 )
                              goto LABEL_587;
                            v423 = (unsigned int *)v778;
                          }
                          while ( (unsigned int)(v427 + 1) < 5 );
                          v772 = RtlULongLongAdd(v778, 4LL, &v778);
                          v5 = v772;
                          if ( v772 < 0 )
                          {
LABEL_587:
                            v428 = v868;
                            v429 = v902;
                            goto LABEL_588;
                          }
                          v429 = v778;
                          v868 = v428;
                          if ( !v428 )
                            v429 = 0LL;
                          v902 = v429;
LABEL_588:
                          if ( v5 < 0 )
                          {
                            v430 = v840;
LABEL_592:
                            if ( v5 >= 0 )
                            {
                              if ( v877 == v903 )
                              {
                                v844 = v422;
                                v825 = v430;
                                v845 = v869;
                                if ( v422 > 4 || v425 > 4 )
                                {
                                  v5 = -2147024774;
                                }
                                else
                                {
                                  memcpy_0(v882, v426, v425);
                                  if ( v817 )
                                    v5 = v817;
                                }
                                goto LABEL_600;
                              }
                              goto LABEL_512;
                            }
LABEL_601:
                            v1 = v782;
                            goto LABEL_602;
                          }
                          if ( v428 == 4 )
                          {
                            v430 = *v429;
                            v840 = *v429;
                            goto LABEL_592;
                          }
LABEL_64:
                          v5 = -1073741789;
                          goto LABEL_600;
                        }
                        v5 = -2147467259;
                      }
                      v772 = v5;
                      goto LABEL_343;
                    }
                  }
LABEL_168:
                  if ( v5 < 0 )
                    goto LABEL_601;
                  goto LABEL_169;
                }
                v113 = (unsigned int *)v785;
                v783 = (size_t)v785;
                if ( (_DWORD)v784 )
                {
                  do
                  {
                    v114 = RtlUIntAdd((unsigned int)v71, *v113, &dwBytes_4);
                    v772 = v114;
                    v5 = v114;
                    if ( v114 >= 0 )
                      v116 = dwBytes_4;
                    v821 = v116;
                    if ( v114 < 0 )
                      goto LABEL_168;
                    v772 = RtlULongLongAdd(v115, v116, &v783);
                    v5 = v772;
                    if ( v772 < 0 )
                      goto LABEL_168;
                    v113 = (unsigned int *)v783;
                  }
                  while ( v117 + 1 < (unsigned int)v784 );
                }
                v772 = RtlULongLongAdd(v113, v71, &v804);
                v5 = v772;
                if ( v772 < 0 )
                  goto LABEL_168;
                if ( v118 + 2 <= (_DWORD *)((char *)v785 + HIDWORD(v784)) )
                {
                  v119 = v804;
                  *v118 = v71;
                  *v119 = v818;
                  LODWORD(v784) = v784 + 1;
                  goto LABEL_168;
                }
LABEL_158:
                v5 = -1073741789;
                v772 = -1073741789;
                goto LABEL_601;
              }
            }
          }
          if ( v5 < 0 )
            goto LABEL_601;
          goto LABEL_152;
        }
LABEL_54:
        v5 = -1073741762;
        goto LABEL_600;
      }
      v74 = (unsigned int *)v785;
      v783 = (size_t)v785;
      if ( (_DWORD)v784 )
      {
        while ( 1 )
        {
          v75 = RtlUIntAdd(4LL, *v74, &dwBytes_4);
          v772 = v75;
          v5 = v75;
          if ( v75 >= 0 )
            v78 = dwBytes_4;
          v832 = v78;
          if ( v75 < 0 )
            break;
          v772 = RtlULongLongAdd(v77, v78, &v783);
          v5 = v772;
          if ( v772 < 0 )
            goto LABEL_93;
          v74 = (unsigned int *)v783;
          if ( v79 + 1 >= (unsigned int)v784 )
            goto LABEL_90;
        }
        v71 = v76;
        goto LABEL_94;
      }
LABEL_90:
      v772 = RtlULongLongAdd(v74, 4LL, &v804);
      v5 = v772;
      if ( v772 >= 0 )
      {
        if ( (char *)v80 + v18 + 4 > (char *)v785 + HIDWORD(v784) )
          goto LABEL_64;
        v81 = v816;
        v82 = v804;
        *v80 = v18;
        memcpy_0(v82, v81, v18);
        LODWORD(v784) = v784 + 1;
      }
    }
    else
    {
      v5 = -1073741811;
      v772 = -1073741811;
    }
LABEL_93:
    v71 = 4LL;
    goto LABEL_94;
  }
  v5 = -1073741801;
  v772 = -1073741801;
LABEL_603:
  v784 = 0LL;
  v431 = 0LL;
  v432 = v785;
  if ( v785 )
  {
    v433 = GetProcessHeap();
    HeapFree(v433, 0, v432);
    v431 = 0LL;
    v785 = 0LL;
  }
  v813 = 0LL;
  v434 = v814;
  if ( v814 )
  {
    v435 = GetProcessHeap();
    HeapFree(v435, 0, v434);
    v431 = 0LL;
    v814 = 0LL;
  }
  if ( v1 )
  {
    v436 = GetProcessHeap();
    HeapFree(v436, 0, v1);
    v431 = 0LL;
  }
  if ( v10 )
  {
    v437 = GetProcessHeap();
    HeapFree(v437, 0, v10);
    v431 = 0LL;
  }
  if ( v5 >= 0 )
  {
    if ( !v825 )
    {
LABEL_641:
      v469 = v845;
      v2 = lpBuffer;
      v913 = v844;
      v854 = (unsigned int *)v882;
      v815 = (LPVOID)v431;
      goto LABEL_13;
    }
    v788 = 0LL;
    v846 = 0LL;
    v847 = 0LL;
    v438 = 0LL;
    v800 = 0LL;
    v904 = &unk_18067BBC0;
    v834 = 0;
    v878 = 160LL;
    v439 = GetProcessHeap();
    v440 = HeapAlloc(v439, 8u, 0xA0uLL);
    v431 = 0LL;
    v802 = (SIZE_T)v440;
    v441 = v440;
    if ( !v440 )
    {
      v445 = 0LL;
      goto LABEL_633;
    }
    memcpy_0(v440, v904, v878);
    v442 = (unsigned int)v878;
    v438 = v441;
    v780 = v441;
    v905 = &unk_18067BB00;
    v879 = 8LL;
    v443 = GetProcessHeap();
    v444 = HeapAlloc(v443, 8u, 8uLL);
    v431 = 0LL;
    v812 = v444;
    v445 = v444;
    if ( !v444 )
      goto LABEL_632;
    memcpy_0(v444, v905, v879);
    v446 = v879;
    v788 = v445;
    v906 = __rdtsc();
    dwBytes = 0;
    if ( (int)RtlUIntAdd(4LL, 4LL, &v796) < 0
      || (v826 = v796, (int)RtlUIntAdd(0LL, (unsigned int)v796, &dwBytes) < 0)
      || (int)RtlUIntAdd(v447, (unsigned int)v442, &v796) < 0
      || (v826 = v796, v448 = RtlUIntAdd(dwBytes, (unsigned int)v796, &dwBytes), (v450 | v448) < 0)
      || (int)RtlUIntAdd(v449, v446, &v796) < 0
      || (v826 = v796, v451 = RtlUIntAdd(dwBytes, (unsigned int)v796, &dwBytes), (v453 | v451) < 0)
      || (int)RtlUIntAdd(v452, (unsigned int)(v431 + 8), &v796) < 0
      || (v826 = v796, v454 = RtlUIntAdd(dwBytes, (unsigned int)v796, &dwBytes), (v455 | v454) < 0) )
    {
      v438 = v780;
      goto LABEL_633;
    }
    HIDWORD(v799) = dwBytes;
    v456 = dwBytes;
    v457 = GetProcessHeap();
    v458 = HeapAlloc(v457, 8u, v456);
    v431 = 0LL;
    if ( !v458 )
      goto LABEL_631;
    v800 = v458;
    LODWORD(v799) = 0;
    v870 = 4;
    if ( (int)RtlULongLongAdd(v458, 4LL, &v804) < 0 || v459 + 2 > (unsigned int *)((char *)v459 + HIDWORD(v799)) )
      goto LABEL_631;
    v461 = v804;
    *v459 = v460;
    *v461 = v870;
    v462 = v799 + 1;
    LODWORD(v799) = v799 + 1;
    if ( (_DWORD)v442 )
    {
      if ( v800 == (LPVOID)v431 )
      {
        if ( (int)RtlUIntAdd(v460, (unsigned int)v442, &v796) < 0 )
          goto LABEL_631;
        v871 = v796;
        if ( (int)RtlUIntAdd(HIDWORD(v799), (unsigned int)v796, (char *)&v799 + 4) < 0 )
          goto LABEL_631;
        v462 = v799 + 1;
        LODWORD(v799) = v799 + 1;
        goto LABEL_652;
      }
      v470 = (unsigned int *)v800;
      v791 = (SIZE_T)v800;
      if ( v462 )
      {
        while ( (int)RtlUIntAdd(4LL, *v470, &v796) >= 0 )
        {
          v871 = v796;
          if ( (int)RtlULongLongAdd(v471, (unsigned int)v796, &v791) < 0 )
            break;
          v470 = (unsigned int *)v791;
          if ( v473 + 1 >= v472 )
            goto LABEL_646;
        }
        goto LABEL_649;
      }
LABEL_646:
      v474 = RtlULongLongAdd(v470, 4LL, &v804);
      v431 = 0LL;
      v476 = v474;
      if ( v474 < 0 || (char *)v475 + v442 + 4 > (char *)v800 + HIDWORD(v799) )
        goto LABEL_631;
      v477 = (const void *)v802;
      v478 = v804;
      *v475 = v442;
      memcpy_0(v478, v477, v442);
      v462 = v799 + 1;
      v431 = 0LL;
      LODWORD(v799) = v799 + 1;
      v460 = 4;
    }
    else
    {
      v476 = -1073741811;
    }
    if ( v476 < 0 )
      goto LABEL_631;
LABEL_652:
    if ( v446 )
    {
      if ( v800 == (LPVOID)v431 )
      {
        if ( (int)RtlUIntAdd(v460, v446, &v796) < 0 )
          goto LABEL_631;
        v872 = v796;
        if ( (int)RtlUIntAdd(HIDWORD(v799), (unsigned int)v796, (char *)&v799 + 4) < 0 )
          goto LABEL_631;
        v462 = v799 + 1;
        LODWORD(v799) = v799 + 1;
LABEL_667:
        v907 = v906;
        if ( v800 == (LPVOID)v431 )
        {
          if ( (int)RtlUIntAdd(v479, 8LL, &v796) < 0 )
            goto LABEL_631;
          v873 = v796;
          if ( (int)RtlUIntAdd(HIDWORD(v799), (unsigned int)v796, (char *)&v799 + 4) < 0 )
            goto LABEL_631;
LABEL_678:
          LODWORD(v799) = v799 + 1;
          if ( (int)RtlUIntAdd(v489, v489, &v796) >= 0 )
          {
            v874 = v796;
            dwBytes_4 = v796;
            if ( (int)RtlUIntAdd(v497, 8LL, &v796) >= 0 )
            {
              v874 = v796;
              if ( (int)RtlUIntAdd(v498, (unsigned int)v796, &dwBytes_4) >= 0 )
              {
                LODWORD(v781) = dwBytes_4;
                dwBytes_4 = v431;
                v499 = (SIZE_T *)v431;
                v778 = (void *)v431;
                v777 = v431;
                v848 = (LPVOID)v431;
                v816 = (void *)v431;
                v815 = (LPVOID)v431;
                v806 = v431;
                v783 = v431;
                pcchLength = v431;
                v829 = v431;
                v880 = __rdtsc();
                v809 = 8;
                v501 = RtlUIntAdd(8LL, HIDWORD(v799), &v809);
                if ( v501 >= 0 )
                {
                  v504 = (v809 + 7) & 0xFFFFFFF8;
                  if ( v504 >= v809 )
                  {
                    v809 = (v809 + 7) & 0xFFFFFFF8;
                    v505 = v504;
                    v506 = GetProcessHeap();
                    v507 = (char *)HeapAlloc(v506, 8u, v505);
                    v431 = 0LL;
                    v508 = v507;
                    if ( v507 )
                    {
                      v807 = v507;
                      *(_DWORD *)v507 = v799;
                      v501 = RtlULongLongAdd(v507, 4LL, &v807);
                      if ( v501 < 0
                        || (v510 = v807,
                            *(_DWORD *)v807 = HIDWORD(v799),
                            v501 = RtlULongLongAdd(v510, v509, &v807),
                            v501 < 0) )
                      {
                        v503 = v499;
                        v502 = (unsigned int)v499;
                      }
                      else
                      {
                        *(_QWORD *)&v508[v809 - 8] = v880;
                        memcpy_0(v807, v800, HIDWORD(v799));
                        v502 = v809;
                        v431 = 0LL;
                        v503 = v508;
                        v778 = v508;
                        v508 = 0LL;
                        v777 = v809;
                      }
                      if ( v508 )
                      {
                        v511 = GetProcessHeap();
                        HeapFree(v511, 0, v508);
                        v502 = v777;
                        v431 = 0LL;
                        v503 = v778;
                      }
                    }
                    else
                    {
                      v501 = -1073741801;
                      v502 = (unsigned int)v499;
                      v503 = v499;
                    }
                  }
                  else
                  {
                    v501 = -1073741675;
                  }
                }
                v512 = v501 | 0x10000000;
                if ( v512 < 0 )
                  goto LABEL_968;
                v909 = (__int64 *)v431;
                v513 = (_QWORD *)v431;
                v910 = v431;
                v911 = (_OWORD *)v431;
                v912 = v431;
                v865 = (LPVOID)v431;
                v908 = v431;
                v812 = (void *)v431;
                if ( v503 )
                {
                  v515 = v502;
                  v791 = v502;
                  if ( v502
                    && (v803 = (LPVOID)(v502 + 8LL),
                        v516 = DirectUI::HAlloc((DirectUI *)v803, v500),
                        v431 = 0LL,
                        (v830 = v516) != 0LL) )
                  {
                    v517 = (unsigned __int8 *)v778;
                    v518 = 0;
                    LOBYTE(v779) = 0;
                    v519 = 0LL;
                    if ( v515 )
                    {
                      do
                        v518 ^= *((_BYTE *)v778 + v519++);
                      while ( v519 < v515 );
                      LOBYTE(v779) = v518;
                    }
                    v520 = v791;
                    v521 = v516;
                    v795 = 0;
                    v777 = 0;
                    v522 = 0;
                    dwBytes = 0;
                    v523 = -1;
                    v930 = (void *)0xC81ECB17B1B54A58LL;
                    v790 = -1;
                    v524 = v791 & 7;
                    if ( (v791 & 7) != 0 )
                    {
                      dwBytes = 0;
                      v777 = 0;
                      v525 = 56;
                      v526 = 0;
                      do
                      {
                        v527 = *v517++;
                        if ( v522 >= 4 )
                        {
                          v528 = (v527 << v525) | v777;
                          v777 = v528;
                        }
                        else
                        {
                          v528 = v777;
                          v526 |= v527 << (v525 - 32);
                        }
                        ++v522;
                        v525 -= 8;
                      }
                      while ( v522 < (int)v524 );
                      v520 = v791;
                      dwBytes = v526;
                      v529 = v528 ^ 0x42F6B18D;
                      v522 = v526 ^ 0xB17A307A;
                      v530 = 0;
                      v795 = v526 ^ 0xB17A307A;
                      v790 = v529;
                      if ( (v791 & 7) != 0 )
                      {
                        do
                        {
                          v802 = (SIZE_T)(v521 + 1);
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
                          v521 = (_BYTE *)v802;
                        }
                        while ( v530 < (int)v524 );
                        v522 = v795;
                        v529 = v790;
                      }
                      if ( v524 <= 4 )
                      {
                        v523 = 0;
                        v790 = 0;
                        if ( v524 < 4 )
                        {
                          v522 = (unsigned int)v522 >> (8 * (4 - v524)) << (8 * (4 - v524));
                          v795 = v522;
                        }
                      }
                      else
                      {
                        v523 = v529 >> (8 * (8 - v524)) << (8 * (8 - v524));
                        v790 = v523;
                      }
                    }
                    v802 = v520 >> 3;
                    if ( v520 >> 3 )
                    {
                      v532 = v517 + 2;
                      v533 = v802;
                      v534 = v777;
                      v535 = dwBytes;
                      v797 = HIWORD(v930);
                      LODWORD(v782) = WORD1(v930);
                      v807 = v521 + 7;
                      v536 = HIDWORD(v930) ^ 0xB1B54A58;
                      do
                      {
                        v537 = v532[1] | ((*v532 | ((*(v532 - 1) | (*(v532 - 2) << 8)) << 8)) << 8);
                        v538 = v532[5] | ((v532[4] | ((v532[3] | (v532[2] << 8)) << 8)) << 8);
                        v802 = (SIZE_T)(v532 + 8);
                        v539 = v538 ^ v523;
                        v540 = HIDWORD(v930) ^ v522 ^ v537 ^ (v539 - 19032);
                        v541 = (__ROR4__(v540, 7) + WORD1(v930) * __ROR4__(v522 ^ v537 ^ (v539 - 19032), 15)) ^ v539;
                        v542 = (WORD2(v930) * __ROR4__(v541 - 1313519016, 9) - __ROR4__(v541, 10)) ^ v540;
                        v543 = (__ROL4__(v542, 5) + HIWORD(v930) * __ROL4__(v542 ^ WORD2(v930), 4)) ^ v541;
                        v544 = (HIDWORD(v930) - (v543 ^ 0xB1B54A58)) ^ v542;
                        v545 = (WORD1(v930) * (v544 - 19032) - (v544 >> 6)) ^ v543;
                        v546 = (19032 * (WORD2(v930) ^ __ROR4__(v545, 15))) ^ v544;
                        v547 = (WORD2(v930) * (v797 + __ROR4__(~v546, 3))) ^ v545;
                        v548 = (v547 - 19032 - HIDWORD(v930)) ^ v546;
                        v549 = ((_DWORD)v782 * (v548 ^ HIWORD(v930))) ^ __ROR4__(v548, 10) ^ v547;
                        v550 = __ROR4__(v549, 3) ^ (WORD2(v930) * __ROL4__(v549 ^ 0x4A58, 6)) ^ v548;
                        v551 = (19032 * (__ROR4__(v550, 15) - HIWORD(v930))) ^ v549;
                        v552 = (v551 >> 15) ^ (19032 * __ROL4__(v551 - WORD2(v930), 3)) ^ (v551 >> 1) ^ (19032 * (v551 ^ HIWORD(v930))) ^ v550;
                        v553 = (WORD1(v930) * (v552 - WORD2(v930)) - (v552 >> 13)) ^ v551;
                        v554 = __ROR4__(v553, 11) ^ (WORD2(v930) * __ROR4__(-1313519016 - v553, 9)) ^ v552;
                        v555 = (v554 - HIWORD(v930) + 1313519016) ^ v553;
                        v556 = (19032 * (v555 ^ WORD1(v930)) - __ROR4__(v555, 7)) ^ v554;
                        v557 = (WORD1(v930) * __ROL4__(v556 ^ HIWORD(v930), 4) - __ROR4__(v556, 16)) ^ v555;
                        v558 = (__ROR4__(v557, 4) + WORD2(v930) * __ROR4__(-1313519016 - v557, 10)) ^ v556;
                        v559 = __ROR4__(v558, 9) ^ (HIWORD(v930) * __ROR4__(v558 + 1313519016, 4)) ^ v557;
                        v560 = (19032 * __ROL4__(HIDWORD(v930) ^ v559, 8) - __ROL4__(v559, 2)) ^ v558;
                        v561 = (WORD1(v930) * __ROR4__(HIDWORD(v930) - v560, 11) - __ROR4__(v560, 12)) ^ v559;
                        v562 = (v561 >> 8) ^ (WORD2(v930) * (v561 ^ WORD1(v930))) ^ v560;
                        v563 = v807;
                        v795 = v535 ^ v562;
                        v535 = v537;
                        v790 = v534 ^ v536 ^ v562 ^ v561;
                        v534 = v538;
                        *((char *)v807 - 4) = v795;
                        v795 = __ROR4__(v795, 8);
                        *v563 = v790;
                        v790 = __ROR4__(v790, 8);
                        *(v563 - 5) = v795;
                        v795 = __ROR4__(v795, 8);
                        *(v563 - 1) = v790;
                        v790 = __ROR4__(v790, 8);
                        *(v563 - 6) = v795;
                        v795 = __ROR4__(v795, 8);
                        *(v563 - 2) = v790;
                        v790 = __ROR4__(v790, 8);
                        *(v563 - 7) = v795;
                        *(v563 - 3) = v790;
                        v522 = __ROR4__(v795, 8);
                        v523 = __ROR4__(v790, 8);
                        v807 = v563 + 8;
                        --v533;
                        v532 = (unsigned __int8 *)v802;
                        v795 = v522;
                        v790 = v523;
                      }
                      while ( v533 );
                      v518 = v779;
                      v5 = v772;
                      v499 = (SIZE_T *)v783;
                      v513 = v812;
                      v520 = v791;
                    }
                    v564 = v830;
                    *(_QWORD *)((char *)v830 + v520) = v518;
                    v908 = v520 + 8;
                    v865 = v564;
                    v909 = &qword_18067BBB0;
                    v910 = 8LL;
                    v912 = 160LL;
                    v911 = xmmword_18067BB10;
                    v565 = GetProcessHeap();
                    v566 = HeapAlloc(v565, 8u, 0x30uLL);
                    v431 = 0LL;
                    v567 = v566;
                    if ( v566 )
                    {
                      v568 = (unsigned int)v803;
                      *(_DWORD *)v567 = (_DWORD)v803;
                      v791 = v568;
                      v569 = GetProcessHeap();
                      v570 = HeapAlloc(v569, 8u, v791);
                      v431 = 0LL;
                      if ( !v570 )
                        goto LABEL_726;
                      *((_QWORD *)v567 + 1) = v570;
                      memcpy_0(v570, v564, v791);
                      *((_DWORD *)v567 + 4) = 160;
                      v571 = GetProcessHeap();
                      v572 = HeapAlloc(v571, 8u, 0xA0uLL);
                      v431 = 0LL;
                      if ( !v572 )
                        goto LABEL_726;
                      *((_QWORD *)v567 + 3) = v572;
                      *v572 = xmmword_18067BB10[0];
                      v572[1] = xmmword_18067BB10[1];
                      v572[2] = xmmword_18067BB10[2];
                      v572[3] = xmmword_18067BB10[3];
                      v572[4] = xmmword_18067BB10[4];
                      v572[5] = xmmword_18067BB10[5];
                      v572[6] = xmmword_18067BB10[6];
                      v572[7] = xmmword_18067BB10[7];
                      v572[8] = xmmword_18067BB10[8];
                      v572[9] = xmmword_18067BB10[9];
                      *((_DWORD *)v567 + 8) = 8;
                      v573 = GetProcessHeap();
                      v574 = HeapAlloc(v573, 8u, 8uLL);
                      v431 = 0LL;
                      if ( v574 )
                      {
                        *((_QWORD *)v567 + 5) = v574;
                        v513 = v567;
                        *v574 = qword_18067BBB0;
                        v514 = 0;
                        v567 = 0LL;
                      }
                      else
                      {
LABEL_726:
                        v514 = -1073741801;
                      }
                      if ( v567 )
                      {
                        v803 = (LPVOID)*((_QWORD *)v567 + 1);
                        if ( v803 )
                        {
                          v575 = GetProcessHeap();
                          HeapFree(v575, 0, v803);
                          *((_QWORD *)v567 + 1) = 0LL;
                        }
                        v803 = (LPVOID)*((_QWORD *)v567 + 3);
                        if ( v803 )
                        {
                          v576 = GetProcessHeap();
                          HeapFree(v576, 0, v803);
                          *((_QWORD *)v567 + 3) = 0LL;
                        }
                        v803 = (LPVOID)*((_QWORD *)v567 + 5);
                        if ( v803 )
                        {
                          v577 = GetProcessHeap();
                          HeapFree(v577, 0, v803);
                          *((_QWORD *)v567 + 5) = 0LL;
                        }
                        v578 = GetProcessHeap();
                        HeapFree(v578, 0, v567);
                        v431 = 0LL;
                      }
                    }
                    else
                    {
                      v514 = -1073741801;
                    }
                    if ( v514 >= 0 )
                    {
                      v848 = v513;
                      v513 = 0LL;
                    }
                  }
                  else
                  {
                    v514 = -1073741823;
                  }
                  v579 = v865;
                  if ( v865 )
                  {
                    v580 = GetProcessHeap();
                    HeapFree(v580, 0, v579);
                    v431 = 0LL;
                    v865 = 0LL;
                  }
                  if ( v513 )
                  {
                    v581 = (void *)v513[1];
                    if ( v581 )
                    {
                      v582 = GetProcessHeap();
                      HeapFree(v582, 0, v581);
                      v513[1] = 0LL;
                    }
                    v583 = (void *)v513[3];
                    if ( v583 )
                    {
                      v584 = GetProcessHeap();
                      HeapFree(v584, 0, v583);
                      v513[3] = 0LL;
                    }
                    v585 = (void *)v513[5];
                    if ( v585 )
                    {
                      v586 = GetProcessHeap();
                      HeapFree(v586, 0, v585);
                      v513[5] = 0LL;
                    }
                    v587 = GetProcessHeap();
                    HeapFree(v587, 0, v513);
                    v431 = 0LL;
                  }
                }
                else
                {
                  v514 = -1073741811;
                }
                v512 = v514 | 0x10000000;
                if ( v512 < 0 )
                  goto LABEL_968;
                v588 = (const void **)v848;
                dwBytes = 4;
                v589 = RtlUIntAdd(4LL, *(unsigned int *)v848, &dwBytes);
                if ( v589 < 0
                  || (v589 = RtlUIntAdd(dwBytes, v590, &dwBytes), v589 < 0)
                  || (v589 = RtlUIntAdd(dwBytes, *((unsigned int *)v588 + 4), &dwBytes), v589 < 0)
                  || (v589 = RtlUIntAdd(dwBytes, v591, &dwBytes), v589 < 0) )
                {
                  v592 = v827;
                }
                else
                {
                  v589 = RtlUIntAdd(dwBytes, *((unsigned int *)v588 + 8), &dwBytes);
                  v592 = v827;
                  if ( v589 >= 0 )
                    v592 = dwBytes;
                  v827 = v592;
                }
                if ( v589 >= 0 )
                {
                  v593 = v592;
                  v594 = GetProcessHeap();
                  v595 = HeapAlloc(v594, 8u, v593);
                  v431 = 0LL;
                  v596 = v595;
                  if ( v595 )
                  {
                    *v595 = *(_DWORD *)v588;
                    v930 = v595;
                    v589 = RtlULongLongAdd(v595, 4LL, &v930);
                    if ( v589 >= 0 )
                    {
                      memcpy_0(v930, v588[1], *(unsigned int *)v588);
                      v597 = RtlULongLongAdd(v930, *(unsigned int *)v588, &v930);
                      v431 = 0LL;
                      v589 = v597;
                      if ( v597 >= 0 )
                      {
                        v598 = v930;
                        *(_DWORD *)v930 = *((_DWORD *)v588 + 4);
                        v589 = RtlULongLongAdd(v598, 4LL, &v930);
                        if ( v589 >= 0 )
                        {
                          memcpy_0(v930, v588[3], *((unsigned int *)v588 + 4));
                          v599 = RtlULongLongAdd(v930, *((unsigned int *)v588 + 4), &v930);
                          v431 = 0LL;
                          v589 = v599;
                          if ( v599 >= 0 )
                          {
                            v600 = v930;
                            *(_DWORD *)v930 = *((_DWORD *)v588 + 8);
                            v589 = RtlULongLongAdd(v600, 4LL, &v930);
                            if ( v589 >= 0 )
                            {
                              memcpy_0(v930, v588[5], *((unsigned int *)v588 + 8));
                              v601 = RtlULongLongAdd(v930, *((unsigned int *)v588 + 8), &v930);
                              v431 = 0LL;
                              v589 = v601;
                              if ( v601 >= 0 )
                              {
                                v816 = v596;
                                v596 = 0LL;
                                dwBytes_4 = v827;
                              }
                            }
                          }
                        }
                      }
                    }
                    if ( v596 )
                    {
                      v602 = GetProcessHeap();
                      HeapFree(v602, 0, v596);
                      v431 = 0LL;
                    }
                  }
                  else
                  {
                    v589 = -1073741801;
                  }
                }
                v512 = v589 | 0x10000000;
                if ( v512 < 0 )
                  goto LABEL_968;
                v914 = v431;
                v850 = v431;
                v915 = v431;
                v851 = v431;
                v828 = 8;
                v603 = RtlUIntAdd(8LL, (unsigned int)v781, &v828);
                v512 = v603 | 0x10000000;
                if ( v603 >= 0 )
                {
                  v605 = (v828 + 7) & 0xFFFFFFF8;
                  if ( v605 >= v828 )
                  {
                    v841 = (v828 + 7) & 0xFFFFFFF8;
                    v606 = RtlUIntAdd(v605, v604, &v841);
                    v607 = v842;
                    v512 = v606;
                    if ( v606 >= 0 )
                      v607 = v841;
                    v842 = v607;
                  }
                  else
                  {
                    v512 = -1073741675;
                  }
                  if ( v512 >= 0 )
                  {
                    if ( !v800 || (unsigned int)v799 <= 1 )
                      goto LABEL_787;
                    v608 = (unsigned int *)v800;
                    v609 = 0;
                    v930 = v800;
                    while ( 1 )
                    {
                      v610 = *v608;
                      v512 = RtlULongLongAdd(v608, 4LL, &v930);
                      if ( v512 < 0 )
                        break;
                      v512 = RtlULongLongAdd(v930, v610, &v930);
                      if ( v512 < 0 )
                        break;
                      v608 = (unsigned int *)v930;
                      if ( ++v609 )
                      {
                        v611 = *(_DWORD *)v930;
                        v512 = RtlULongLongAdd(v930, 4LL, &v930);
                        if ( v512 >= 0 )
                        {
                          v612 = v930;
                          v850 = v611;
                          if ( !v611 )
                            v612 = 0LL;
                          v914 = (size_t)v612;
                        }
                        break;
                      }
                    }
                    if ( v512 >= 0 )
                    {
                      if ( (unsigned int)v799 > 2 )
                      {
                        v617 = (unsigned int *)v800;
                        v618 = 0;
                        v930 = v800;
                        while ( 1 )
                        {
                          v619 = *v617;
                          v512 = RtlULongLongAdd(v617, 4LL, &v930);
                          if ( v512 < 0 )
                            goto LABEL_788;
                          v512 = RtlULongLongAdd(v930, v619, &v930);
                          if ( v512 < 0 )
                            goto LABEL_802;
                          v617 = (unsigned int *)v930;
                          if ( (unsigned int)++v618 >= 2 )
                          {
                            v621 = *(_DWORD *)v930;
                            v512 = RtlULongLongAdd(v930, 4LL, &v930);
                            if ( v512 >= 0 )
                            {
                              v622 = v930;
                              v851 = v621;
                              if ( !v621 )
                                v622 = 0LL;
                              v915 = (size_t)v622;
                            }
LABEL_802:
                            if ( v512 < 0 )
                              goto LABEL_788;
                            dwBytes = 4;
                            v512 = RtlUIntAdd(4LL, v620, &dwBytes);
                            if ( v512 < 0
                              || (v512 = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v512 < 0)
                              || (v512 = RtlUIntAdd(dwBytes, v623, &dwBytes), v512 < 0)
                              || (v512 = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v512 < 0) )
                            {
                              v625 = v843;
                              v431 = 0LL;
                            }
                            else
                            {
                              v512 = RtlUIntAdd(dwBytes, v624, &dwBytes);
                              v431 = 0LL;
                              v625 = v843;
                              if ( v512 >= 0 )
                                v625 = dwBytes;
                              v843 = v625;
                            }
                            if ( v512 < 0 )
                              goto LABEL_968;
                            if ( v625 > 0x400000 )
                            {
                              v512 = -2147418113;
                              goto LABEL_968;
                            }
                            v806 = v625;
                            goto LABEL_789;
                          }
                        }
                      }
LABEL_787:
                      v512 = -1073741811;
                    }
                  }
                }
LABEL_788:
                v431 = 0LL;
LABEL_789:
                if ( v512 < 0 )
                  goto LABEL_968;
                v613 = v806;
                v614 = GetProcessHeap();
                v615 = HeapAlloc(v614, 8u, v613);
                v431 = 0LL;
                if ( v615 )
                {
                  v616 = v615;
                  v815 = v615;
                  v512 = 0x10000000;
                }
                else
                {
                  v616 = v815;
                  v512 = -805306345;
                }
                if ( v512 < 0 )
                  goto LABEL_968;
                if ( !v816 || !v616 )
                {
                  v512 = -2147024809;
                  goto LABEL_968;
                }
                v923[0] = v816;
                v924 = dwBytes_4;
                v925 = v806;
                v923[1] = v616;
                v926 = 0;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                  && (v626 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                {
                  v627 = ((__int64 (__fastcall *)(__int64, _QWORD *))v626)(134LL, v923);
                  v628 = v806;
                  v512 = v627 | 0x10000000;
                  if ( v627 >= 0 )
                    v628 = v925;
                  v806 = v628;
                }
                else
                {
                  v629 = GetLastError();
                  v512 = v629;
                  if ( v629 > 0 )
                    v512 = (unsigned __int16)v629 | 0x80070000;
                  if ( v512 >= 0 )
                    v512 = -2147467259;
                  v628 = v806;
                }
                v431 = 0LL;
                if ( v512 == -805306333 )
                {
                  v512 = -2147024774;
                  goto LABEL_968;
                }
                if ( v512 < 0 )
                  goto LABEL_968;
                v807 = 0LL;
                if ( (unsigned int)v628 >= 4 )
                {
                  v630 = (unsigned int)*v616;
                  v631 = v616 + 1;
                  LODWORD(v781) = *v616;
                  if ( v616 + 1 < v616 )
                    goto LABEL_889;
                  if ( (int)v628 - 4 >= (unsigned int)v630 )
                  {
                    v632 = (_DWORD *)((char *)v631 + v630);
                    v791 = v630;
                    v803 = (char *)v631 + v630;
                    if ( (_DWORD *)((char *)v631 + v630) < v631 || (unsigned int)v630 >= 0xFFFFFFFC )
                      goto LABEL_889;
                    if ( (unsigned int)(v628 - (v630 + 4)) >= 4 )
                    {
                      v633 = *v632;
                      v634 = v632 + 1;
                      if ( v632 + 1 < v632 )
                        goto LABEL_889;
                      v635 = v630 + 8;
                      if ( (int)v630 + 8 < (unsigned int)(v630 + 4) )
                        goto LABEL_889;
                      if ( (unsigned int)v628 - v635 >= (unsigned int)v633 )
                      {
                        v636 = (unsigned int *)((char *)v634 + v633);
                        if ( (unsigned int *)((char *)v634 + v633) >= v634 )
                        {
                          v637 = v633 + v635;
                          if ( (unsigned int)v633 + v635 >= v635 )
                          {
                            if ( (unsigned int)v628 - v637 < 4 )
                              goto LABEL_854;
                            v638 = *v636;
                            v830 = v636 + 1;
                            if ( v636 + 1 >= v636 )
                            {
                              v639 = v637 + 4;
                              if ( v637 + 4 >= v637 )
                              {
                                if ( (unsigned int)v628 - v639 < (unsigned int)v638 )
                                  goto LABEL_854;
                                if ( (unsigned int)v638 + v639 >= v639 )
                                {
                                  if ( (_DWORD)v628 == (_DWORD)v638 + v639
                                    && (unsigned int)(v633 + v638 + v630) + 12LL == (unsigned int)v628 )
                                  {
                                    v640 = GetProcessHeap();
                                    v641 = HeapAlloc(v640, 8u, 0x30uLL);
                                    v431 = 0LL;
                                    v642 = v641;
                                    if ( !v641 )
                                    {
                                      v643 = -1073741801;
                                      goto LABEL_879;
                                    }
                                    v646 = (char *)v815 + 4;
                                    if ( v815 == (LPVOID)-4LL )
                                    {
                                      *(_DWORD *)v641 = 0;
                                      v641[1] = 0LL;
                                    }
                                    else
                                    {
                                      *(_DWORD *)v641 = (_DWORD)v781;
                                      v647 = GetProcessHeap();
                                      v648 = HeapAlloc(v647, 8u, v791);
                                      v431 = 0LL;
                                      if ( !v648 )
                                        goto LABEL_860;
                                      v642[1] = v648;
                                      memcpy_0(v648, v646, v791);
                                      v431 = 0LL;
                                    }
                                    v649 = (char *)v803 + 4;
                                    if ( v803 == (LPVOID)-4LL )
                                    {
                                      *((_DWORD *)v642 + 4) = 0;
                                      v642[3] = 0LL;
                                    }
                                    else
                                    {
                                      *((_DWORD *)v642 + 4) = v633;
                                      v650 = GetProcessHeap();
                                      v651 = HeapAlloc(v650, 8u, v633);
                                      v431 = 0LL;
                                      if ( !v651 )
                                        goto LABEL_860;
                                      v642[3] = v651;
                                      memcpy_0(v651, v649, v633);
                                      v431 = 0LL;
                                    }
                                    v652 = v830;
                                    if ( !v830 )
                                    {
                                      *((_DWORD *)v642 + 8) = 0;
                                      v642[5] = 0LL;
                                      goto LABEL_870;
                                    }
                                    *((_DWORD *)v642 + 8) = v638;
                                    v653 = GetProcessHeap();
                                    v654 = HeapAlloc(v653, 8u, v638);
                                    v431 = 0LL;
                                    if ( v654 )
                                    {
                                      v642[5] = v654;
                                      memcpy_0(v654, v652, v638);
                                      v431 = 0LL;
LABEL_870:
                                      v807 = v642;
                                      v643 = 0;
                                      v642 = 0LL;
LABEL_871:
                                      if ( v642 )
                                      {
                                        v655 = (void *)v642[1];
                                        if ( v655 )
                                        {
                                          v656 = GetProcessHeap();
                                          HeapFree(v656, 0, v655);
                                          v642[1] = 0LL;
                                        }
                                        v657 = (void *)v642[3];
                                        if ( v657 )
                                        {
                                          v658 = GetProcessHeap();
                                          HeapFree(v658, 0, v657);
                                          v642[3] = 0LL;
                                        }
                                        v659 = (void *)v642[5];
                                        if ( v659 )
                                        {
                                          v660 = GetProcessHeap();
                                          HeapFree(v660, 0, v659);
                                          v642[5] = 0LL;
                                        }
                                        v661 = GetProcessHeap();
                                        HeapFree(v661, 0, v642);
                                        v431 = 0LL;
                                      }
LABEL_879:
                                      v499 = (SIZE_T *)v807;
                                      v662 = 0LL;
                                      if ( v643 < 0 )
                                      {
                                        v662 = v807;
                                        v499 = 0LL;
                                      }
                                      v783 = (size_t)v499;
                                      if ( v662 )
                                      {
                                        v663 = (void *)v662[1];
                                        if ( v663 )
                                        {
                                          v664 = GetProcessHeap();
                                          HeapFree(v664, 0, v663);
                                          v662[1] = 0LL;
                                        }
                                        v665 = (void *)v662[3];
                                        if ( v665 )
                                        {
                                          v666 = GetProcessHeap();
                                          HeapFree(v666, 0, v665);
                                          v662[3] = 0LL;
                                        }
                                        v667 = (void *)v662[5];
                                        if ( v667 )
                                        {
                                          v644 = GetProcessHeap();
                                          HeapFree(v644, 0, v667);
                                          v662[5] = 0LL;
                                        }
                                        v645 = GetProcessHeap();
                                        HeapFree(v645, 0, v662);
                                        v783 = (size_t)v499;
                                        goto LABEL_856;
                                      }
LABEL_890:
                                      v512 = v643 | 0x10000000;
                                      if ( v512 < 0 )
                                        goto LABEL_968;
                                      v881 = 0LL;
                                      v668 = 0LL;
                                      v835 = 0LL;
                                      if ( !v499 || (v791 = v499[1]) == 0 || !*(_DWORD *)v499 )
                                      {
                                        v512 = -805306355;
                                        goto LABEL_968;
                                      }
                                      v669 = *(unsigned int *)v499;
                                      LODWORD(v782) = 0;
                                      if ( v669 )
                                      {
                                        v670 = v669 - 8;
                                        v830 = (void *)v670;
                                        v671 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v670, v628);
                                        v431 = 0LL;
                                        v802 = (SIZE_T)v671;
                                        v673 = v671;
                                        if ( v671 )
                                        {
                                          v674 = (unsigned __int8 *)v791;
                                          v930 = (void *)0x7F1137FAB69605ELL;
                                          LOBYTE(v672) = 0;
                                          LOBYTE(v779) = 0;
                                          v675 = v671;
                                          v793 = 0;
                                          v797 = 0;
                                          v676 = v670 & 7;
                                          if ( (v670 & 7) != 0 )
                                          {
                                            v787 = -1;
                                            v798 = 0;
                                            v677 = 0;
                                            v678 = 56;
                                            do
                                            {
                                              v679 = *v674++;
                                              if ( v677 >= 4 )
                                              {
                                                v680 = (v679 << v678) | v798;
                                                v798 = v680;
                                              }
                                              else
                                              {
                                                v680 = v798;
                                                LODWORD(v431) = (v679 << (v678 - 32)) | v431;
                                              }
                                              ++v677;
                                              v678 -= 8;
                                            }
                                            while ( v677 < (int)v676 );
                                            v797 = v431;
                                            v681 = 0;
                                            LODWORD(v431) = v431 ^ 0x92F65A5;
                                            v682 = v680 ^ 0x699A899C;
                                            v793 = v431;
                                            v787 = v680 ^ 0x699A899C;
                                            if ( (v670 & 7) != 0 )
                                            {
                                              do
                                              {
                                                v803 = v675 + 1;
                                                if ( v681 >= 4 )
                                                {
                                                  v682 = __ROL4__(v682, 8);
                                                  v683 = v682;
                                                }
                                                else
                                                {
                                                  LODWORD(v431) = __ROL4__(v431, 8);
                                                  v683 = v431;
                                                }
                                                *v675 = v683;
                                                ++v681;
                                                v675 = v803;
                                              }
                                              while ( v681 < (int)v676 );
                                              LODWORD(v431) = v793;
                                              v682 = v787;
                                            }
                                            if ( v676 <= 4 )
                                            {
                                              v787 = 0;
                                              v684 = 0;
                                              if ( v676 < 4 )
                                              {
                                                LODWORD(v431) = (unsigned int)v431 >> (8 * (4 - v676)) << (8 * (4 - v676));
                                                v793 = v431;
                                              }
                                            }
                                            else
                                            {
                                              v684 = v682 >> (8 * (8 - v676)) << (8 * (8 - v676));
                                              v787 = v684;
                                            }
                                          }
                                          else
                                          {
                                            v684 = 0;
                                            v787 = 0;
                                          }
                                          v803 = (LPVOID)(v670 >> 3);
                                          if ( v670 >> 3 )
                                          {
                                            v685 = v675 + 7;
                                            LODWORD(v672) = v797;
                                            v686 = v674 + 2;
                                            v687 = (char *)v803;
                                            v688 = HIDWORD(v930);
                                            v689 = HIDWORD(v930) ^ 0xAB69605E;
                                            LODWORD(v781) = WORD1(v930);
                                            v777 = 24670;
                                            dwBytes = WORD2(v930);
                                            do
                                            {
                                              v690 = *(v686 - 1) | (*(v686 - 2) << 8);
                                              v691 = v686[2] << 8;
                                              v692 = *v686;
                                              v686 += 8;
                                              v693 = *(v686 - 7) | ((v692 | (v690 << 8)) << 8);
                                              v694 = v693 ^ v431;
                                              v695 = *(v686 - 3) | ((*(v686 - 4) | ((*(v686 - 5) | v691) << 8)) << 8);
                                              v696 = v689 ^ v694 ^ v695 ^ v684;
                                              v697 = (__ROL4__(v696, 10) + dwBytes * __ROL4__(v696 + 1419157410, 5)) ^ v694;
                                              v698 = (WORD1(v930) * __ROR4__(v688 + v697, 9) - __ROL4__(v697, 2)) ^ v696;
                                              v699 = (v777 * (v698 - dwBytes) - (v698 >> 13)) ^ v697;
                                              v700 = (HIWORD(v930) * __ROL4__(v699 ^ WORD1(v930), 6) - __ROL4__(v699, 2)) ^ v698;
                                              v701 = (v688 - (v700 ^ 0xAB69605E)) ^ v699;
                                              v702 = ((_DWORD)v781 * (v701 ^ dwBytes)) ^ __ROR4__(v701, 6) ^ v700;
                                              v703 = (__ROL4__(v702, 2) + v777 * __ROR4__(v688 + v702, 15)) ^ v701;
                                              v704 = (HIWORD(v930) * __ROR4__(v703 + 1419157410, 14) - __ROL4__(v703, 8)) ^ v702;
                                              v705 = __ROR4__(v704, 10) ^ (dwBytes * __ROR4__(v704 ^ 0xAB69605E, 12)) ^ v703;
                                              v706 = (v705 >> 10) ^ (WORD1(v930) * (v705 ^ HIWORD(v930))) ^ v704;
                                              v707 = (HIWORD(v930) * (v777 + __ROR4__(~v706, 5))) ^ v705;
                                              v708 = (v707 - HIWORD(v930)) ^ 0xAB69605E ^ v706;
                                              v709 = ((v708 >> 2) + dwBytes * __ROL4__(v708 ^ HIWORD(v930), 2)) ^ v707;
                                              v710 = (__ROL4__(v709, 7) + WORD1(v930) * __ROR4__(v709 - v688, 6)) ^ v708;
                                              v711 = (v777 * (v710 ^ dwBytes) + __ROR4__(v710, 9)) ^ v709;
                                              v712 = (__ROL4__(v711, 7) + HIWORD(v930) * __ROL4__(v711 ^ WORD1(v930), 5)) ^ v710;
                                              v713 = v712 ^ v689 ^ v711;
                                              v714 = (dwBytes * (__ROR4__(v713, 3) - WORD1(v930))) ^ v712;
                                              v715 = (v777 * __ROR4__(v714 - v688, 1) - __ROR4__(v714, 6)) ^ v713;
                                              v716 = (__ROL4__(v715, 14) + HIWORD(v930) * __ROL4__(v715 - 1419157410, 3)) ^ v714;
                                              v717 = (dwBytes * __ROL4__(v716 - 1419157410, 15) - __ROR4__(v716, 14)) ^ v715;
                                              v718 = (v717 >> 3) ^ (WORD1(v930) * (v717 ^ v777)) ^ v716;
                                              v787 = v798 ^ v718;
                                              v798 = v695;
                                              v719 = (unsigned int)v672 ^ __ROL4__(v718, 2) ^ (v777
                                                                                             * __ROL4__(v718 ^ v688, 4));
                                              v672 = (void *)v693;
                                              v793 = v719 ^ v717;
                                              *(v685 - 4) = v719 ^ v717;
                                              v793 = __ROR4__(v793, 8);
                                              *v685 = v787;
                                              v685 += 8;
                                              v787 = __ROR4__(v787, 8);
                                              *(v685 - 13) = v793;
                                              v793 = __ROR4__(v793, 8);
                                              *(v685 - 9) = v787;
                                              v787 = __ROR4__(v787, 8);
                                              *(v685 - 14) = v793;
                                              v793 = __ROR4__(v793, 8);
                                              *(v685 - 10) = v787;
                                              v787 = __ROR4__(v787, 8);
                                              *(v685 - 15) = v793;
                                              *(v685 - 11) = v787;
                                              LODWORD(v431) = __ROR4__(v793, 8);
                                              v684 = __ROR4__(v787, 8);
                                              v793 = v431;
                                              v787 = v684;
                                              --v687;
                                            }
                                            while ( v687 );
                                            LOBYTE(v672) = v779;
                                            v5 = v772;
                                            v499 = (SIZE_T *)v783;
                                            v670 = (unsigned __int64)v830;
                                            v673 = (DirectUI *)v802;
                                          }
                                          v431 = 0LL;
                                          for ( j = 0LL; j < v670; ++j )
                                            LOBYTE(v672) = *((_BYTE *)v673 + j) ^ (unsigned __int8)v672;
                                          if ( (unsigned __int8)v672 == *(_QWORD *)(v670 + v791) )
                                          {
                                            v721 = (int)v782;
                                            v668 = v673;
                                            v835 = v673;
                                            v673 = 0LL;
                                            v881 = v670;
                                          }
                                          else
                                          {
                                            v668 = v835;
                                            v721 = -1073425151;
                                          }
                                          if ( v673 )
                                          {
                                            DirectUI::HFree(v673, v672);
                                            v668 = v835;
                                            v431 = 0LL;
                                          }
                                          if ( v721 >= 0 )
                                          {
                                            v722 = v881;
                                            v512 = 0x10000000;
                                            pcchLength = (size_t)v668;
                                            v668 = 0LL;
                                            v835 = 0LL;
                                            v829 = v881;
                                            goto LABEL_929;
                                          }
                                        }
                                        else
                                        {
                                          v668 = v835;
                                        }
                                      }
                                      v722 = v829;
                                      v512 = -805306367;
LABEL_929:
                                      if ( v668 )
                                      {
                                        v723 = GetProcessHeap();
                                        HeapFree(v723, 0, v668);
                                        v722 = v829;
                                        v431 = 0LL;
                                        v835 = 0LL;
                                      }
                                      if ( v512 >= 0 )
                                      {
                                        v798 = 0;
                                        v783 = pcchLength;
                                        if ( v722 >= 4 )
                                        {
                                          LODWORD(v782) = *(_DWORD *)pcchLength;
                                          v724 = RtlULongLongAdd(pcchLength, 4LL, &v783);
                                          if ( v724 < 0 )
                                            goto LABEL_967;
                                          v724 = RtlUIntAdd(0LL, 4LL, &v798);
                                          if ( v724 < 0 )
                                            goto LABEL_967;
                                          if ( v725 - v798 >= 4 )
                                          {
                                            v726 = *(unsigned int *)v783;
                                            v724 = RtlULongLongAdd(v783, 4LL, &v783);
                                            if ( v724 < 0 )
                                              goto LABEL_967;
                                            v724 = RtlUIntAdd(v798, 4LL, &v798);
                                            if ( v724 < 0 )
                                              goto LABEL_967;
                                            if ( v727 - v798 >= (unsigned int)v726 )
                                            {
                                              v724 = RtlUIntAdd(v798, (unsigned int)v726, &v798);
                                              if ( v724 < 0 )
                                                goto LABEL_967;
                                              v730 = (const void *)v783;
                                              if ( (unsigned __int64)v728 + v729 >= v726 + v783
                                                && v729 + v728 - v726 - v783 < 8 )
                                              {
                                                v797 = v431;
                                                v731 = (void *)v431;
                                                v791 = v431;
                                                v724 = v431;
                                                if ( !v783 )
                                                {
LABEL_955:
                                                  if ( (_DWORD)v726 )
                                                  {
                                                    v739 = GetProcessHeap();
                                                    v731 = HeapAlloc(v739, 8u, v726);
                                                    v431 = 0LL;
                                                    v791 = (SIZE_T)v731;
                                                    if ( !v731 )
                                                    {
                                                      v724 = -1073741801;
                                                      goto LABEL_964;
                                                    }
                                                    v724 = 0;
                                                  }
                                                  if ( v730 )
                                                  {
                                                    memcpy_0(v731, v730, v726);
                                                    v731 = (void *)v791;
                                                    v431 = 0LL;
                                                  }
                                                  v847 = v731;
                                                  v846 = __PAIR64__(v726, v797);
LABEL_964:
                                                  if ( v724 < 0 || (_DWORD)v782 == (_DWORD)v846 )
                                                    goto LABEL_967;
                                                  goto LABEL_966;
                                                }
                                                v724 = RtlULongLongAdd(v783, (unsigned int)v726, &v803);
                                                if ( v724 < 0 )
                                                  goto LABEL_964;
                                                v733 = v803;
                                                if ( v730 < v803 )
                                                {
                                                  while ( 1 )
                                                  {
                                                    v724 = RtlULongLongAdd(v732, 4LL, &v803);
                                                    if ( v724 < 0 )
                                                      break;
                                                    if ( (unsigned __int64)v803 > v735 )
                                                      goto LABEL_958;
                                                    v736 = RtlUIntAdd(4LL, *v734, &v781);
                                                    v724 = v736;
                                                    if ( v736 >= 0 )
                                                      v738 = (unsigned int)v781;
                                                    v852 = v738;
                                                    if ( v736 < 0 )
                                                      break;
                                                    v724 = RtlULongLongAdd(v737, v738, &v830);
                                                    if ( v724 < 0 )
                                                      break;
                                                    v732 = v830;
                                                    if ( v830 > v733 )
                                                      goto LABEL_958;
                                                    ++v797;
                                                    if ( v830 >= v733 )
                                                      goto LABEL_953;
                                                  }
                                                  v431 = 0LL;
                                                  goto LABEL_964;
                                                }
LABEL_953:
                                                if ( v732 == v733 )
                                                {
                                                  v731 = (void *)v791;
                                                  v431 = 0LL;
                                                  goto LABEL_955;
                                                }
LABEL_958:
                                                v724 = -1073741811;
                                                v431 = 0LL;
LABEL_967:
                                                v512 = v724 | 0x10000000;
                                                goto LABEL_968;
                                              }
                                            }
                                          }
                                        }
LABEL_966:
                                        v724 = -1073741762;
                                        goto LABEL_967;
                                      }
LABEL_968:
                                      v740 = v778;
                                      if ( v778 )
                                      {
                                        v741 = GetProcessHeap();
                                        HeapFree(v741, 0, v740);
                                        v431 = 0LL;
                                      }
                                      v742 = v848;
                                      if ( v848 )
                                      {
                                        v743 = (void *)*((_QWORD *)v848 + 1);
                                        if ( v743 )
                                        {
                                          v744 = GetProcessHeap();
                                          HeapFree(v744, 0, v743);
                                          v742[1] = 0LL;
                                        }
                                        v745 = (void *)v742[3];
                                        if ( v745 )
                                        {
                                          v746 = GetProcessHeap();
                                          HeapFree(v746, 0, v745);
                                          v742[3] = 0LL;
                                        }
                                        v747 = (void *)v742[5];
                                        if ( v747 )
                                        {
                                          v748 = GetProcessHeap();
                                          HeapFree(v748, 0, v747);
                                          v742[5] = 0LL;
                                        }
                                        v749 = GetProcessHeap();
                                        HeapFree(v749, 0, v742);
                                        v431 = 0LL;
                                        v848 = 0LL;
                                      }
                                      v750 = v816;
                                      if ( v816 )
                                      {
                                        v751 = GetProcessHeap();
                                        HeapFree(v751, 0, v750);
                                        v431 = 0LL;
                                      }
                                      v752 = v815;
                                      if ( v815 )
                                      {
                                        v753 = GetProcessHeap();
                                        HeapFree(v753, 0, v752);
                                        v431 = 0LL;
                                      }
                                      if ( v499 )
                                      {
                                        v754 = (void *)v499[1];
                                        if ( v754 )
                                        {
                                          v755 = GetProcessHeap();
                                          HeapFree(v755, 0, v754);
                                          v499[1] = 0LL;
                                        }
                                        v756 = (void *)v499[3];
                                        if ( v756 )
                                        {
                                          v757 = GetProcessHeap();
                                          HeapFree(v757, 0, v756);
                                          v499[3] = 0LL;
                                        }
                                        v758 = (void *)v499[5];
                                        if ( v758 )
                                        {
                                          v759 = GetProcessHeap();
                                          HeapFree(v759, 0, v758);
                                          v499[5] = 0LL;
                                        }
                                        v760 = GetProcessHeap();
                                        HeapFree(v760, 0, v499);
                                        v431 = 0LL;
                                      }
                                      v761 = (void *)pcchLength;
                                      if ( pcchLength )
                                      {
                                        v762 = GetProcessHeap();
                                        HeapFree(v762, 0, v761);
                                        v431 = 0LL;
                                      }
                                      if ( v512 >= 0 )
                                      {
                                        if ( (_DWORD)v846 )
                                        {
                                          v763 = (unsigned int *)v847;
                                          if ( v847 )
                                          {
                                            pcchLength = (size_t)v847;
                                            if ( (int)RtlULongLongAdd(v847, 4LL, &pcchLength) >= 0 )
                                            {
                                              v766 = (int *)pcchLength;
                                              v917 = v765;
                                              if ( !v765 )
                                                v766 = (int *)v431;
                                              v929 = v766;
                                              if ( v765 == 4 )
                                              {
                                                v834 = *v766;
                                                if ( v834 >= 0 && v764 > 1 )
                                                {
                                                  v778 = v763;
                                                  v767 = 4LL;
                                                  while ( (int)RtlULongLongAdd(v763, v767, &v778) >= 0
                                                       && (int)RtlULongLongAdd(v778, *v763, &v778) >= 0 )
                                                  {
                                                    if ( v768 != -1 )
                                                    {
                                                      if ( (int)RtlULongLongAdd(v778, v767, &v778) >= 0 )
                                                      {
                                                        v770 = v778;
                                                        v918 = v769;
                                                        if ( !v769 )
                                                          v770 = (_QWORD *)v431;
                                                        v927 = v770;
                                                        if ( v769 == 8 )
                                                          v928 = *v770;
                                                      }
                                                      goto LABEL_631;
                                                    }
                                                    v763 = (unsigned int *)v778;
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                      goto LABEL_631;
                                    }
LABEL_860:
                                    v643 = -1073741801;
                                    goto LABEL_871;
                                  }
LABEL_854:
                                  v643 = -1073741762;
LABEL_856:
                                  v431 = 0LL;
                                  goto LABEL_890;
                                }
                              }
                            }
                          }
                        }
                        v431 = 0LL;
LABEL_889:
                        v643 = -1073741675;
                        goto LABEL_890;
                      }
                    }
                  }
                }
                v643 = -1073741762;
                goto LABEL_890;
              }
            }
          }
LABEL_631:
          v438 = v780;
LABEL_632:
          v445 = v788;
LABEL_633:
          v799 = 0LL;
          v463 = v800;
          if ( v800 )
          {
            v464 = GetProcessHeap();
            HeapFree(v464, 0, v463);
            v431 = 0LL;
            v800 = 0LL;
          }
          v846 = 0LL;
          v465 = v847;
          if ( v847 )
          {
            v466 = GetProcessHeap();
            HeapFree(v466, 0, v465);
            v431 = 0LL;
            v847 = 0LL;
          }
          if ( v438 )
          {
            v467 = GetProcessHeap();
            HeapFree(v467, 0, v438);
            v431 = 0LL;
          }
          if ( v445 )
          {
            v468 = GetProcessHeap();
            HeapFree(v468, 0, v445);
            v431 = 0LL;
          }
          goto LABEL_641;
        }
        v490 = (unsigned int *)v800;
        v791 = (SIZE_T)v800;
        if ( !v462 )
        {
LABEL_675:
          v494 = RtlULongLongAdd(v490, 4LL, &v804);
          v431 = 0LL;
          if ( v494 < 0 || v495 + 3 > (_DWORD *)((char *)v800 + HIDWORD(v799)) )
            goto LABEL_631;
          v496 = v804;
          *v495 = 8;
          v489 = 4;
          *v496 = v907;
          goto LABEL_678;
        }
        while ( (int)RtlUIntAdd(4LL, *v490, &v796) >= 0 )
        {
          v873 = v796;
          if ( (int)RtlULongLongAdd(v491, (unsigned int)v796, &v791) < 0 )
          {
            v438 = v780;
            v431 = 0LL;
            goto LABEL_632;
          }
          v490 = (unsigned int *)v791;
          if ( v493 + 1 >= v492 )
            goto LABEL_675;
        }
LABEL_649:
        v431 = 0LL;
        goto LABEL_631;
      }
      v480 = (unsigned int *)v800;
      v791 = (SIZE_T)v800;
      if ( v462 )
      {
        while ( (int)RtlUIntAdd(4LL, *v480, &v796) >= 0 )
        {
          v872 = v796;
          if ( (int)RtlULongLongAdd(v481, (unsigned int)v796, &v791) < 0 )
            break;
          v480 = (unsigned int *)v791;
          if ( v483 + 1 >= v482 )
            goto LABEL_661;
        }
        goto LABEL_649;
      }
LABEL_661:
      v484 = RtlULongLongAdd(v480, 4LL, &v804);
      v431 = 0LL;
      v486 = v484;
      if ( v484 < 0 || (char *)v485 + v446 + 4 > (char *)v800 + HIDWORD(v799) )
        goto LABEL_631;
      v487 = v812;
      v488 = v804;
      *v485 = v446;
      memcpy_0(v488, v487, v446);
      v462 = v799 + 1;
      LODWORD(v799) = v799 + 1;
      v431 = 0LL;
    }
    else
    {
      v486 = -1073741811;
    }
    if ( v486 < 0 )
      goto LABEL_631;
    v479 = 4;
    goto LABEL_667;
  }
  v2 = lpBuffer;
LABEL_1015:
  v469 = v834;
LABEL_13:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v815);
  if ( v5 >= 0 )
  {
    if ( v469 == 4 )
    {
      v5 = v853;
      v932 = *v854;
      goto LABEL_7;
    }
LABEL_1020:
    v5 = -1073418210;
    goto LABEL_7;
  }
  switch ( v5 )
  {
    case -805306316:
      v5 = -1073418222;
      break;
    case -805306139:
    case -1073425151:
      v5 = -1073418201;
      break;
    case -805306306:
      v5 = -1073418200;
      break;
    case -2147024774:
      goto LABEL_1020;
  }
LABEL_7:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v854);
  v6 = v931;
  v7 = 0;
  v8 = 0;
  if ( v5 >= 0 )
    v6 = v932;
  v9 = 0;
  v931 = v6;
  if ( v5 >= 0 && v6 - 1 <= 3 )
  {
    v7 = 1;
    if ( (int)CDesktopWatermark::s_GetLicensePolicyValueDWORD(&v931, L"Security-SPP-Reserved-TBLRemainingTime") >= 0 )
    {
      if ( v931 )
      {
        v9 = v931;
        if ( (int)CDesktopWatermark::s_GetLicensePolicyValueDWORD(&v931, L"Security-SPP-Reserved-TBLState") >= 0 )
        {
          v8 = v931 == 3;
          v7 = v931 != 1;
        }
        v4 = 0;
      }
    }
  }
  *v2 = 0;
  if ( v7 )
  {
    if ( v4 )
    {
      LoadStringW(g_hinst, 0x8158u, v2, 128);
    }
    else
    {
      if ( v9 >= 0x5A0 )
        v771 = (v9 + 720) / 0x5A0;
      else
        v771 = v9 / 0x3C;
      Buffer[0] = 0;
      LoadStringW(g_hinst, v8 + 33115, Buffer, 128);
      v933[0] = 0;
      LoadStringW(g_hinst, (v9 < 0x5A0) + 33113, v933, 128);
      StringCchPrintfW(v2, 128LL, Buffer, v771, v933);
    }
  }
}
