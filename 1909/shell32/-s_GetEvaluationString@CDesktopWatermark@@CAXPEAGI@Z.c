/*
 * XREFs of ?s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z @ 0x1800B3960
 * Callers:
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z @ 0x1800B3130 (-s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z.c)
 * Callees:
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18003F154 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x180047580 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800475AC (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18004902C (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18009A040 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     RtlULongLongAdd @ 0x1800B3B00 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800B3B18 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800B3B40 (StringCchLengthW.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18011837F (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z @ 0x180489278 (-s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z.c)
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
  __int64 *v137; // r10
  int v138; // r14d
  unsigned int v139; // eax
  unsigned int v140; // esi
  HANDLE v141; // rax
  char *v142; // rax
  char *v143; // rsi
  unsigned int v144; // r9d
  void *v145; // rcx
  HANDLE v146; // rax
  _QWORD *v147; // r13
  int v148; // r14d
  unsigned __int64 v149; // r14
  _BYTE *v150; // rax
  unsigned __int8 v151; // dl
  unsigned __int64 v152; // rcx
  _BYTE *v153; // r12
  int v154; // r11d
  unsigned __int8 *v155; // r9
  unsigned int v156; // esi
  unsigned int v157; // eax
  int v158; // r11d
  char v159; // r10
  int v160; // r8d
  int v161; // ecx
  unsigned int v162; // r11d
  int v163; // ecx
  char v164; // r8
  unsigned __int8 *v165; // rcx
  unsigned int v166; // edi
  unsigned int v167; // r13d
  int v168; // edx
  size_t v169; // r12
  int v170; // r10d
  int v171; // r9d
  int v172; // r11d
  int v173; // r8d
  int v174; // r11d
  int v175; // r8d
  int v176; // r11d
  unsigned int v177; // r8d
  int v178; // r11d
  int v179; // r8d
  int v180; // r11d
  int v181; // r8d
  int v182; // r11d
  int v183; // r8d
  unsigned int v184; // r11d
  unsigned int v185; // r8d
  int v186; // r11d
  int v187; // r8d
  int v188; // r11d
  int v189; // r8d
  int v190; // r11d
  int v191; // r8d
  int v192; // r11d
  int v193; // r8d
  unsigned int v194; // r11d
  int v195; // r8d
  _BYTE *v196; // rcx
  void *v197; // r12
  unsigned int v198; // r14d
  HANDLE v199; // rax
  _DWORD *v200; // rax
  _DWORD *v201; // rsi
  HANDLE v202; // rax
  void *v203; // rax
  HANDLE v204; // rax
  _OWORD *v205; // rax
  HANDLE v206; // rax
  _QWORD *v207; // rax
  void *v208; // r12
  HANDLE v209; // rax
  void *v210; // r12
  HANDLE v211; // rax
  void *v212; // r12
  HANDLE v213; // rax
  HANDLE v214; // rax
  void *v215; // rsi
  HANDLE v216; // rax
  void *v217; // rsi
  HANDLE v218; // rax
  void *v219; // rsi
  HANDLE v220; // rax
  void *v221; // rsi
  HANDLE v222; // rax
  HANDLE v223; // rax
  const void **v224; // r12
  unsigned int v225; // r9d
  int v226; // r14d
  unsigned int v227; // r9d
  unsigned int v228; // eax
  unsigned int v229; // esi
  HANDLE v230; // rax
  _DWORD *v231; // rsi
  void *v232; // rcx
  void *v233; // rcx
  HANDLE v234; // rax
  unsigned int v235; // esi
  int v236; // eax
  unsigned int v237; // ecx
  unsigned int v238; // eax
  int v239; // eax
  unsigned int v240; // r9d
  unsigned int *v241; // rcx
  unsigned int v242; // r12d
  int v243; // r10d
  int v244; // r10d
  void *v245; // rax
  unsigned int *v246; // rcx
  unsigned int v247; // r12d
  unsigned int v248; // r9d
  int v249; // r10d
  unsigned int v250; // r10d
  void *v251; // rax
  unsigned int v252; // ecx
  unsigned int v253; // r11d
  unsigned int v254; // eax
  unsigned int v255; // esi
  HANDLE v256; // rax
  unsigned int *v257; // rax
  unsigned int *v258; // rsi
  FARPROC ProcAddress; // rax
  int v260; // eax
  unsigned int v261; // edx
  signed int LastError; // eax
  int v263; // r14d
  SIZE_T v264; // r13
  unsigned int *v265; // rcx
  unsigned int *v266; // r9
  SIZE_T v267; // r14
  unsigned int *v268; // rcx
  unsigned int v269; // r9d
  unsigned int *v270; // r10
  unsigned int v271; // r8d
  SIZE_T v272; // r12
  unsigned int v273; // ecx
  HANDLE v274; // rax
  _QWORD *v275; // rsi
  HANDLE v276; // rax
  void *v277; // rax
  char *v278; // r13
  HANDLE v279; // rax
  void *v280; // rax
  const void *v281; // r14
  HANDLE v282; // rax
  void *v283; // rax
  void *v284; // r12
  HANDLE v285; // rax
  void *v286; // r12
  HANDLE v287; // rax
  void *v288; // r12
  HANDLE v289; // rax
  HANDLE v290; // rax
  _QWORD *v291; // rsi
  void *v292; // r12
  HANDLE v293; // rax
  void *v294; // r12
  HANDLE v295; // rax
  void *v296; // r12
  HANDLE v297; // rax
  HANDLE v298; // rax
  unsigned int v299; // eax
  unsigned __int64 v300; // r14
  DirectUI *v301; // rax
  void *v302; // rdx
  int v303; // r8d
  DirectUI *v304; // r12
  unsigned __int8 *v305; // r10
  DirectUI *v306; // r11
  unsigned int v307; // r9d
  int v308; // r13d
  int v309; // esi
  char v310; // r8
  int v311; // eax
  int v312; // ecx
  unsigned int v313; // esi
  unsigned int v314; // r8d
  int v315; // eax
  char v316; // cl
  unsigned __int64 v317; // r13
  int v318; // r12d
  _BYTE *v319; // r14
  int v320; // ebx
  unsigned __int8 *v321; // rcx
  unsigned int v322; // r11d
  int v323; // esi
  int v324; // r10d
  int v325; // eax
  int v326; // r10d
  unsigned int v327; // r9d
  int v328; // esi
  unsigned int v329; // r9d
  int v330; // esi
  int v331; // r9d
  unsigned int v332; // esi
  int v333; // r9d
  int v334; // esi
  int v335; // r9d
  unsigned int v336; // esi
  int v337; // r9d
  int v338; // esi
  unsigned int v339; // r9d
  int v340; // esi
  int v341; // r9d
  int v342; // esi
  int v343; // r9d
  unsigned int v344; // r8d
  int v345; // r9d
  int v346; // r8d
  int v347; // r9d
  unsigned int v348; // r8d
  int v349; // r9d
  int v350; // eax
  int v351; // ecx
  int v352; // r9d
  unsigned int v353; // ecx
  int v354; // r8d
  unsigned __int64 i; // rax
  DirectUI *v356; // rsi
  int v357; // r14d
  unsigned int v358; // r9d
  HANDLE v359; // rax
  int v360; // r14d
  int v361; // r9d
  SIZE_T v362; // r13
  int v363; // r9d
  unsigned int v364; // r9d
  __int64 v365; // r10
  void *v366; // rsi
  void *v367; // rax
  void *v368; // r9
  SIZE_T v369; // r11
  unsigned int *v370; // r9
  SIZE_T v371; // r11
  int v372; // eax
  __int64 v373; // r9
  unsigned int v374; // r10d
  HANDLE v375; // rax
  void *v376; // r12
  HANDLE v377; // rax
  _QWORD *v378; // r12
  void *v379; // rsi
  HANDLE v380; // rax
  void *v381; // rsi
  HANDLE v382; // rax
  void *v383; // rsi
  HANDLE v384; // rax
  HANDLE v385; // rax
  void *v386; // rsi
  HANDLE v387; // rax
  void *v388; // rsi
  HANDLE v389; // rax
  void *v390; // rsi
  HANDLE v391; // rax
  void *v392; // rsi
  HANDLE v393; // rax
  void *v394; // rsi
  HANDLE v395; // rax
  HANDLE v396; // rax
  void *v397; // rsi
  HANDLE v398; // rax
  int v399; // r9d
  int *v400; // rax
  LPVOID v401; // rcx
  unsigned int v402; // r10d
  int v403; // r9d
  int v404; // r9d
  _QWORD *v405; // rax
  LPVOID v406; // rcx
  unsigned int v407; // r10d
  int v408; // r9d
  int v409; // r9d
  _DWORD *v410; // rax
  LPVOID v411; // rcx
  unsigned int v412; // r10d
  int v413; // r9d
  int v414; // r10d
  void *v415; // r11
  unsigned int *v416; // rcx
  unsigned int v417; // esi
  int v418; // r9d
  int v419; // r9d
  unsigned int *v420; // rax
  unsigned int v421; // esi
  unsigned int *v422; // rcx
  unsigned int v423; // r12d
  unsigned int v424; // r10d
  const void *v425; // r11
  int v426; // r9d
  int v427; // r9d
  _DWORD *v428; // rax
  int v429; // ecx
  size_t v430; // r11
  void *v431; // rsi
  HANDLE v432; // rax
  void *v433; // rsi
  HANDLE v434; // rax
  HANDLE v435; // rax
  HANDLE v436; // rax
  void *v437; // r13
  HANDLE v438; // rax
  void *v439; // rax
  void *v440; // rsi
  size_t v441; // r12
  HANDLE v442; // rax
  void *v443; // rax
  void *v444; // rsi
  unsigned int v445; // r13d
  unsigned int v446; // r10d
  int v447; // eax
  unsigned int v448; // r10d
  int v449; // r9d
  int v450; // eax
  unsigned int v451; // r10d
  int v452; // r9d
  int v453; // eax
  int v454; // r9d
  unsigned int v455; // esi
  HANDLE v456; // rax
  void *v457; // rax
  unsigned int *v458; // r9
  unsigned int v459; // r10d
  _DWORD *v460; // rcx
  int v461; // r9d
  void *v462; // rbx
  HANDLE v463; // rax
  void *v464; // rbx
  HANDLE v465; // rax
  HANDLE v466; // rax
  HANDLE v467; // rax
  int v468; // ebx
  unsigned int *v469; // r10
  __int64 v470; // r10
  unsigned int v471; // r9d
  int v472; // r11d
  int v473; // eax
  _DWORD *v474; // r10
  int v475; // esi
  const void *v476; // rdx
  void *v477; // rcx
  unsigned int v478; // r10d
  unsigned int *v479; // r10
  __int64 v480; // r10
  unsigned int v481; // r9d
  int v482; // r11d
  int v483; // eax
  unsigned int *v484; // r10
  int v485; // esi
  void *v486; // rdx
  void *v487; // rcx
  unsigned int v488; // r10d
  unsigned int *v489; // r10
  __int64 v490; // r10
  unsigned int v491; // r9d
  int v492; // r11d
  int v493; // eax
  _DWORD *v494; // r10
  _QWORD *v495; // rax
  __int64 v496; // rcx
  unsigned int v497; // r9d
  SIZE_T *v498; // r13
  int v499; // esi
  unsigned int v500; // r9d
  void *v501; // r10
  unsigned int v502; // eax
  unsigned int v503; // esi
  HANDLE v504; // rax
  char *v505; // rax
  char *v506; // r12
  unsigned int v507; // r9d
  LPVOID v508; // rcx
  HANDLE v509; // rax
  int v510; // esi
  _QWORD *v511; // r12
  int v512; // esi
  unsigned __int64 v513; // rsi
  _BYTE *v514; // rax
  unsigned __int8 *v515; // r9
  unsigned __int8 v516; // dl
  unsigned __int64 v517; // rcx
  SIZE_T v518; // r8
  _BYTE *v519; // r10
  signed int v520; // esi
  int v521; // r11d
  unsigned int v522; // eax
  char v523; // r11
  unsigned int v524; // edi
  int v525; // r8d
  int v526; // ecx
  unsigned int v527; // r11d
  int v528; // ecx
  char v529; // bl
  unsigned __int8 *v530; // rcx
  SIZE_T v531; // rdi
  unsigned int v532; // r13d
  unsigned int v533; // r12d
  unsigned int v534; // r14d
  int v535; // r10d
  int v536; // r9d
  int v537; // r11d
  int v538; // r8d
  int v539; // r11d
  int v540; // r8d
  int v541; // r11d
  unsigned int v542; // r8d
  int v543; // r11d
  int v544; // r8d
  int v545; // r11d
  int v546; // r8d
  int v547; // r11d
  int v548; // r8d
  unsigned int v549; // r11d
  unsigned int v550; // r8d
  int v551; // r11d
  int v552; // r8d
  int v553; // r11d
  int v554; // r8d
  int v555; // r11d
  int v556; // r8d
  int v557; // r11d
  int v558; // r8d
  unsigned int v559; // r11d
  int v560; // r8d
  _BYTE *v561; // rcx
  void *v562; // rsi
  HANDLE v563; // rax
  LPVOID v564; // rax
  void *v565; // rbx
  unsigned int v566; // eax
  HANDLE v567; // rax
  void *v568; // rax
  HANDLE v569; // rax
  _OWORD *v570; // rax
  HANDLE v571; // rax
  _QWORD *v572; // rax
  HANDLE v573; // rax
  HANDLE v574; // rax
  HANDLE v575; // rax
  HANDLE v576; // rax
  void *v577; // rbx
  HANDLE v578; // rax
  void *v579; // rbx
  HANDLE v580; // rax
  void *v581; // rbx
  HANDLE v582; // rax
  void *v583; // rbx
  HANDLE v584; // rax
  HANDLE v585; // rax
  const void **v586; // r12
  int v587; // esi
  unsigned int v588; // r9d
  unsigned int v589; // r9d
  unsigned int v590; // eax
  unsigned int v591; // ebx
  HANDLE v592; // rax
  _DWORD *v593; // rax
  void *v594; // rbx
  int v595; // eax
  void *v596; // rcx
  int v597; // eax
  void *v598; // rcx
  int v599; // eax
  HANDLE v600; // rax
  int v601; // eax
  unsigned int v602; // ecx
  unsigned int v603; // eax
  int v604; // eax
  unsigned int v605; // r9d
  unsigned int *v606; // rcx
  int v607; // ebx
  unsigned int v608; // r12d
  int v609; // ebx
  void *v610; // rax
  unsigned int v611; // ebx
  HANDLE v612; // rax
  _DWORD *v613; // rax
  _DWORD *v614; // rbx
  unsigned int *v615; // rcx
  int v616; // ebx
  unsigned int v617; // r12d
  unsigned int v618; // r9d
  int v619; // ebx
  void *v620; // rax
  unsigned int v621; // r10d
  unsigned int v622; // r11d
  unsigned int v623; // eax
  FARPROC v624; // rax
  int v625; // eax
  unsigned int v626; // edx
  signed int v627; // eax
  SIZE_T v628; // rcx
  _DWORD *v629; // r8
  unsigned int *v630; // r10
  SIZE_T v631; // rsi
  unsigned int *v632; // r8
  unsigned int v633; // r10d
  unsigned int *v634; // r11
  unsigned int v635; // r9d
  SIZE_T v636; // r12
  unsigned int v637; // r8d
  HANDLE v638; // rax
  _QWORD *v639; // rax
  _QWORD *v640; // rbx
  int v641; // esi
  HANDLE v642; // rax
  HANDLE v643; // rax
  char *v644; // r13
  HANDLE v645; // rax
  void *v646; // rax
  char *v647; // r13
  HANDLE v648; // rax
  void *v649; // rax
  void *v650; // rsi
  HANDLE v651; // rax
  void *v652; // rax
  void *v653; // r12
  HANDLE v654; // rax
  void *v655; // r12
  HANDLE v656; // rax
  void *v657; // r12
  HANDLE v658; // rax
  HANDLE v659; // rax
  _QWORD *v660; // rbx
  void *v661; // r12
  HANDLE v662; // rax
  void *v663; // r12
  HANDLE v664; // rax
  void *v665; // r12
  DirectUI *v666; // rbx
  __int64 v667; // rsi
  unsigned __int64 v668; // rsi
  DirectUI *v669; // rax
  void *v670; // rdx
  DirectUI *v671; // r12
  unsigned __int8 *v672; // r9
  _BYTE *v673; // rbx
  unsigned int v674; // r8d
  int v675; // r10d
  char v676; // di
  int v677; // eax
  int v678; // ecx
  int v679; // eax
  unsigned int v680; // r10d
  char v681; // cl
  int v682; // r10d
  _BYTE *v683; // r13
  unsigned __int8 *v684; // r14
  char *v685; // rbx
  int v686; // r12d
  unsigned int v687; // esi
  int v688; // r9d
  int v689; // r8d
  int v690; // eax
  unsigned int v691; // r9d
  int v692; // r11d
  int v693; // r8d
  int v694; // r10d
  int v695; // r11d
  unsigned int v696; // r10d
  int v697; // r11d
  int v698; // r10d
  unsigned int v699; // r11d
  unsigned int v700; // r10d
  int v701; // r11d
  int v702; // r10d
  unsigned int v703; // r11d
  int v704; // r10d
  int v705; // r11d
  unsigned int v706; // r10d
  int v707; // r11d
  int v708; // r10d
  int v709; // r11d
  int v710; // r10d
  int v711; // r11d
  int v712; // r10d
  int v713; // r11d
  int v714; // r10d
  unsigned int v715; // r11d
  int v716; // r10d
  unsigned int v717; // ecx
  unsigned __int64 j; // rax
  int v719; // edi
  unsigned int v720; // r9d
  HANDLE v721; // rax
  int v722; // esi
  int v723; // r9d
  SIZE_T v724; // r12
  int v725; // r9d
  unsigned int v726; // r9d
  __int64 v727; // r10
  const void *v728; // rbx
  void *v729; // rax
  LPVOID v730; // r9
  LPVOID v731; // r11
  unsigned int *v732; // r9
  unsigned __int64 v733; // r11
  int v734; // eax
  __int64 v735; // r9
  unsigned int v736; // r10d
  HANDLE v737; // rax
  void *v738; // rbx
  HANDLE v739; // rax
  _QWORD *v740; // r12
  void *v741; // rbx
  HANDLE v742; // rax
  void *v743; // rbx
  HANDLE v744; // rax
  void *v745; // rbx
  HANDLE v746; // rax
  HANDLE v747; // rax
  void *v748; // rbx
  HANDLE v749; // rax
  void *v750; // rbx
  HANDLE v751; // rax
  void *v752; // rbx
  HANDLE v753; // rax
  void *v754; // rbx
  HANDLE v755; // rax
  void *v756; // rbx
  HANDLE v757; // rax
  HANDLE v758; // rax
  void *v759; // rbx
  HANDLE v760; // rax
  unsigned int *v761; // rbx
  unsigned int v762; // r9d
  int v763; // r10d
  int *v764; // rax
  __int64 v765; // r10
  int v766; // r9d
  int v767; // r9d
  _QWORD *v768; // rax
  unsigned int v769; // ebx
  int v770; // [rsp+38h] [rbp-D0h]
  int v771; // [rsp+38h] [rbp-D0h]
  int v772; // [rsp+38h] [rbp-D0h]
  unsigned int dwBytes; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned int dwBytes_4; // [rsp+40h] [rbp-C8h] BYREF
  unsigned int v775; // [rsp+44h] [rbp-C4h] BYREF
  void *v776; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v777; // [rsp+50h] [rbp-B8h]
  _QWORD *v778; // [rsp+58h] [rbp-B0h]
  void *v779; // [rsp+60h] [rbp-A8h] BYREF
  void *v780; // [rsp+68h] [rbp-A0h]
  size_t v781; // [rsp+70h] [rbp-98h] BYREF
  size_t v782; // [rsp+78h] [rbp-90h] BYREF
  void *v783; // [rsp+80h] [rbp-88h]
  int v784; // [rsp+88h] [rbp-80h]
  int v785; // [rsp+8Ch] [rbp-7Ch]
  LPVOID v786; // [rsp+90h] [rbp-78h]
  unsigned int v787; // [rsp+98h] [rbp-70h]
  int v788; // [rsp+9Ch] [rbp-6Ch]
  SIZE_T v789; // [rsp+A0h] [rbp-68h] BYREF
  int v790; // [rsp+A8h] [rbp-60h]
  int v791; // [rsp+ACh] [rbp-5Ch]
  unsigned int v792; // [rsp+B0h] [rbp-58h]
  unsigned int v793; // [rsp+B4h] [rbp-54h]
  unsigned __int64 v794; // [rsp+B8h] [rbp-50h] BYREF
  unsigned int v795; // [rsp+C0h] [rbp-48h]
  unsigned int v796; // [rsp+C4h] [rbp-44h] BYREF
  size_t v797; // [rsp+C8h] [rbp-40h] BYREF
  LPVOID v798; // [rsp+D0h] [rbp-38h]
  size_t pcchLength; // [rsp+D8h] [rbp-30h] BYREF
  SIZE_T v800; // [rsp+E0h] [rbp-28h] BYREF
  LPVOID v801; // [rsp+E8h] [rbp-20h] BYREF
  void *v802; // [rsp+F0h] [rbp-18h] BYREF
  unsigned int v803; // [rsp+F8h] [rbp-10h]
  unsigned int v804; // [rsp+FCh] [rbp-Ch]
  LPVOID v805; // [rsp+100h] [rbp-8h] BYREF
  unsigned int v806; // [rsp+108h] [rbp+0h]
  unsigned int v807; // [rsp+10Ch] [rbp+4h] BYREF
  unsigned int v808; // [rsp+110h] [rbp+8h] BYREF
  unsigned int v809; // [rsp+114h] [rbp+Ch]
  void *v810; // [rsp+118h] [rbp+10h] BYREF
  unsigned __int64 v811; // [rsp+120h] [rbp+18h]
  LPVOID v812; // [rsp+128h] [rbp+20h]
  LPVOID v813; // [rsp+130h] [rbp+28h] BYREF
  void *v814; // [rsp+138h] [rbp+30h]
  int v815; // [rsp+140h] [rbp+38h]
  unsigned int v816; // [rsp+148h] [rbp+40h]
  unsigned int v817; // [rsp+150h] [rbp+48h]
  unsigned int v818; // [rsp+154h] [rbp+4Ch]
  unsigned int v819; // [rsp+158h] [rbp+50h]
  unsigned int v820; // [rsp+15Ch] [rbp+54h]
  unsigned int v821; // [rsp+160h] [rbp+58h] BYREF
  unsigned int v822; // [rsp+164h] [rbp+5Ch]
  int v823; // [rsp+168h] [rbp+60h]
  int v824; // [rsp+16Ch] [rbp+64h]
  unsigned int v825; // [rsp+170h] [rbp+68h]
  unsigned int v826; // [rsp+174h] [rbp+6Ch] BYREF
  unsigned int v827; // [rsp+178h] [rbp+70h]
  void *v828; // [rsp+180h] [rbp+78h] BYREF
  unsigned int v829; // [rsp+188h] [rbp+80h]
  unsigned int v830; // [rsp+18Ch] [rbp+84h]
  unsigned int v831; // [rsp+190h] [rbp+88h]
  int v832; // [rsp+194h] [rbp+8Ch]
  DirectUI *v833; // [rsp+198h] [rbp+90h]
  DirectUI *v834; // [rsp+1A0h] [rbp+98h]
  unsigned int v835; // [rsp+1A8h] [rbp+A0h]
  unsigned int v836; // [rsp+1ACh] [rbp+A4h]
  unsigned int v837; // [rsp+1B0h] [rbp+A8h] BYREF
  int v838; // [rsp+1B4h] [rbp+ACh]
  unsigned int v839; // [rsp+1B8h] [rbp+B0h] BYREF
  unsigned int v840; // [rsp+1BCh] [rbp+B4h]
  unsigned int v841; // [rsp+1C0h] [rbp+B8h]
  unsigned int v842; // [rsp+1C4h] [rbp+BCh]
  int v843; // [rsp+1C8h] [rbp+C0h]
  unsigned __int64 v844; // [rsp+1D0h] [rbp+C8h]
  LPVOID v845; // [rsp+1D8h] [rbp+D0h]
  LPVOID v846; // [rsp+1E0h] [rbp+D8h]
  LPVOID v847; // [rsp+1E8h] [rbp+E0h]
  int v848; // [rsp+1F0h] [rbp+E8h]
  int v849; // [rsp+1F4h] [rbp+ECh]
  unsigned int v850; // [rsp+1F8h] [rbp+F0h]
  int v851; // [rsp+1FCh] [rbp+F4h]
  unsigned int *v852; // [rsp+200h] [rbp+F8h] BYREF
  int v853; // [rsp+208h] [rbp+100h]
  int v854; // [rsp+210h] [rbp+108h]
  int v855; // [rsp+218h] [rbp+110h]
  unsigned int v856; // [rsp+21Ch] [rbp+114h]
  unsigned int v857; // [rsp+220h] [rbp+118h]
  int v858; // [rsp+224h] [rbp+11Ch]
  int v859; // [rsp+228h] [rbp+120h]
  LPVOID lpMem; // [rsp+230h] [rbp+128h]
  int v861; // [rsp+238h] [rbp+130h]
  int v862; // [rsp+23Ch] [rbp+134h]
  LPVOID v863; // [rsp+240h] [rbp+138h]
  int v864; // [rsp+248h] [rbp+140h]
  unsigned int v865; // [rsp+24Ch] [rbp+144h]
  int v866; // [rsp+250h] [rbp+148h]
  int v867; // [rsp+254h] [rbp+14Ch]
  int v868; // [rsp+258h] [rbp+150h]
  int v869; // [rsp+260h] [rbp+158h]
  int v870; // [rsp+264h] [rbp+15Ch]
  int v871; // [rsp+268h] [rbp+160h]
  int v872; // [rsp+26Ch] [rbp+164h]
  unsigned __int64 v873; // [rsp+270h] [rbp+168h]
  unsigned __int64 v874; // [rsp+278h] [rbp+170h]
  unsigned __int64 v875; // [rsp+280h] [rbp+178h]
  size_t v876; // [rsp+288h] [rbp+180h]
  size_t v877; // [rsp+290h] [rbp+188h]
  unsigned __int64 v878; // [rsp+298h] [rbp+190h]
  unsigned __int64 v879; // [rsp+2A0h] [rbp+198h]
  void *v880; // [rsp+2A8h] [rbp+1A0h]
  LPWSTR lpBuffer; // [rsp+2B0h] [rbp+1A8h]
  size_t Size; // [rsp+2B8h] [rbp+1B0h]
  size_t v883; // [rsp+2C0h] [rbp+1B8h]
  void *Src; // [rsp+2C8h] [rbp+1C0h]
  void *v885; // [rsp+2D0h] [rbp+1C8h]
  unsigned __int64 v886; // [rsp+2D8h] [rbp+1D0h]
  SIZE_T v887; // [rsp+2E0h] [rbp+1D8h]
  __int64 *v888; // [rsp+2E8h] [rbp+1E0h]
  __int64 v889; // [rsp+2F0h] [rbp+1E8h]
  __int64 *v890; // [rsp+2F8h] [rbp+1F0h]
  __int64 v891; // [rsp+300h] [rbp+1F8h]
  void *v892; // [rsp+308h] [rbp+200h]
  void *v893; // [rsp+310h] [rbp+208h]
  HMODULE phModule; // [rsp+318h] [rbp+210h] BYREF
  int *v895; // [rsp+320h] [rbp+218h]
  _QWORD *v896; // [rsp+328h] [rbp+220h]
  _DWORD *v897; // [rsp+330h] [rbp+228h]
  void *v898; // [rsp+338h] [rbp+230h]
  unsigned int *v899; // [rsp+340h] [rbp+238h]
  _DWORD *v900; // [rsp+348h] [rbp+240h]
  __int64 v901; // [rsp+350h] [rbp+248h]
  void *v902; // [rsp+358h] [rbp+250h]
  void *v903; // [rsp+360h] [rbp+258h]
  unsigned __int64 v904; // [rsp+368h] [rbp+260h]
  unsigned __int64 v905; // [rsp+370h] [rbp+268h]
  size_t v906; // [rsp+378h] [rbp+270h]
  __int64 *v907; // [rsp+380h] [rbp+278h]
  __int64 v908; // [rsp+388h] [rbp+280h]
  _OWORD *v909; // [rsp+390h] [rbp+288h]
  __int64 v910; // [rsp+398h] [rbp+290h]
  unsigned int v911; // [rsp+3A0h] [rbp+298h]
  size_t v912; // [rsp+3A8h] [rbp+2A0h]
  size_t v913; // [rsp+3B0h] [rbp+2A8h]
  HMODULE hModule; // [rsp+3B8h] [rbp+2B0h] BYREF
  int v915; // [rsp+3C0h] [rbp+2B8h]
  int v916; // [rsp+3C4h] [rbp+2BCh]
  _QWORD v917[2]; // [rsp+3C8h] [rbp+2C0h] BYREF
  unsigned int v918; // [rsp+3D8h] [rbp+2D0h]
  unsigned int v919; // [rsp+3DCh] [rbp+2D4h]
  int v920; // [rsp+3E0h] [rbp+2D8h]
  _QWORD v921[2]; // [rsp+3E8h] [rbp+2E0h] BYREF
  unsigned int v922; // [rsp+3F8h] [rbp+2F0h]
  unsigned int v923; // [rsp+3FCh] [rbp+2F4h]
  int v924; // [rsp+400h] [rbp+2F8h]
  _QWORD *v925; // [rsp+408h] [rbp+300h]
  __int64 v926; // [rsp+410h] [rbp+308h]
  int *v927; // [rsp+418h] [rbp+310h]
  void *v928; // [rsp+420h] [rbp+318h] BYREF
  unsigned int v929; // [rsp+428h] [rbp+320h] BYREF
  unsigned int v930; // [rsp+42Ch] [rbp+324h]
  WCHAR v931[128]; // [rsp+438h] [rbp+330h] BYREF
  WCHAR Buffer[128]; // [rsp+538h] [rbp+430h] BYREF

  v1 = 0LL;
  lpBuffer = a1;
  v930 = 0;
  v2 = a1;
  v852 = 0LL;
  v851 = 0;
  v843 = 0;
  v813 = 0LL;
  v823 = 0;
  v842 = 0;
  v3 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v813, (__int64)v3);
  v4 = 1;
  v880 = v813;
  if ( !v813 )
  {
    v5 = -2147024882;
    goto LABEL_1015;
  }
  v779 = 0LL;
  v811 = 0LL;
  v10 = 0LL;
  v812 = 0LL;
  Src = &unk_18067BBC0;
  v783 = 0LL;
  v838 = 0;
  v815 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v12 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v796 = -1;
  v789 = (SIZE_T)v12;
  v13 = v12;
  if ( v12 )
  {
    memcpy_0(v12, Src, Size);
    v14 = (unsigned int)Size;
    v1 = v13;
    v780 = v13;
    v885 = &unk_18067BB00;
    v883 = 8LL;
    v15 = GetProcessHeap();
    v16 = HeapAlloc(v15, 8u, 8uLL);
    v814 = v16;
    v17 = v16;
    if ( !v16 )
    {
      v5 = -1073741801;
      v770 = -1073741801;
LABEL_602:
      v10 = v779;
      goto LABEL_603;
    }
    memcpy_0(v16, v885, v883);
    v18 = v883;
    v779 = v17;
    v875 = __rdtsc();
    dwBytes = 0;
    v19 = RtlUIntAdd(4LL, 4LL, &dwBytes_4);
    v20 = v806;
    v5 = v19;
    v770 = v19;
    if ( v19 >= 0 )
      v20 = dwBytes_4;
    v806 = v20;
    if ( v19 < 0 )
      goto LABEL_601;
    v21 = RtlUIntAdd(0LL, v20, &dwBytes);
    v5 = v21 | 0x10000000;
    v770 = v21 | 0x10000000;
    if ( v21 < 0 )
      goto LABEL_601;
    v23 = RtlUIntAdd(v22, (unsigned int)v14, &dwBytes_4);
    v770 = v23;
    v5 = v23;
    if ( v23 >= 0 )
      v24 = dwBytes_4;
    v806 = v24;
    if ( v23 < 0 )
      goto LABEL_601;
    v25 = RtlUIntAdd(dwBytes, v24, &dwBytes);
    v5 = v27 | v25;
    v770 = v27 | v25;
    if ( (v27 | v25) < 0 )
      goto LABEL_601;
    v28 = RtlUIntAdd(v26, v18, &dwBytes_4);
    v770 = v28;
    v5 = v28;
    if ( v28 >= 0 )
      v29 = dwBytes_4;
    v806 = v29;
    if ( v28 < 0 )
      goto LABEL_601;
    v30 = RtlUIntAdd(dwBytes, v29, &dwBytes);
    v5 = v32 | v30;
    v770 = v32 | v30;
    if ( (v32 | v30) < 0 )
      goto LABEL_601;
    v33 = RtlUIntAdd(v31, 8LL, &dwBytes_4);
    v770 = v33;
    v5 = v33;
    if ( v33 >= 0 )
      v34 = dwBytes_4;
    v806 = v34;
    if ( v33 < 0 )
      goto LABEL_601;
    v35 = RtlUIntAdd(dwBytes, v34, &dwBytes);
    v5 = v37 | v35;
    v770 = v37 | v35;
    if ( (v37 | v35) < 0 )
      goto LABEL_601;
    if ( StringCchLengthW(L"Security-SPP-Reserved-TBLProductKeyType", v36, &pcchLength) < 0 )
      goto LABEL_54;
    v38 = RtlUIntAdd(4LL, (unsigned int)(2 * (pcchLength + 1)), &dwBytes_4);
    v770 = v38;
    v5 = v38;
    if ( v38 >= 0 )
      v39 = dwBytes_4;
    v806 = v39;
    if ( v38 < 0 )
      goto LABEL_601;
    v40 = RtlUIntAdd(dwBytes, v39, &dwBytes);
    v5 = v42 | v40;
    v770 = v42 | v40;
    if ( (v42 | v40) < 0 )
      goto LABEL_601;
    v43 = RtlUIntAdd(v41, v41, &dwBytes_4);
    v770 = v43;
    v5 = v43;
    if ( v43 >= 0 )
      v44 = dwBytes_4;
    v806 = v44;
    if ( v43 < 0 )
      goto LABEL_601;
    v45 = RtlUIntAdd(dwBytes, v44, &dwBytes);
    v5 = v47 | v45;
    v770 = v47 | v45;
    if ( (v47 | v45) < 0 )
      goto LABEL_601;
    v48 = RtlUIntAdd(v46, v46, &dwBytes_4);
    v770 = v48;
    v5 = v48;
    if ( v48 >= 0 )
      v49 = dwBytes_4;
    v806 = v49;
    if ( v48 < 0 )
      goto LABEL_601;
    v50 = RtlUIntAdd(dwBytes, v49, &dwBytes);
    v5 = v51 | v50;
    v770 = v51 | v50;
    if ( (v51 | v50) < 0 )
      goto LABEL_601;
    HIDWORD(v782) = dwBytes;
    v52 = dwBytes;
    v53 = GetProcessHeap();
    v54 = HeapAlloc(v53, 8u, v52);
    v55 = 0LL;
    if ( !v54 )
    {
      v5 = -1073741801;
LABEL_600:
      v770 = v5;
      goto LABEL_601;
    }
    v783 = v54;
    LODWORD(v782) = 0;
    v853 = 0;
    v5 = RtlULongLongAdd(v54, 4LL, &v802);
    v770 = v5;
    if ( v5 < 0 )
      goto LABEL_601;
    if ( v56 + 2 > (_DWORD *)((char *)v56 + HIDWORD(v782)) )
      goto LABEL_64;
    v58 = v802;
    *v56 = v57;
    *v58 = v853;
    v59 = v782 + 1;
    LODWORD(v782) = v782 + 1;
    if ( (_DWORD)v14 )
    {
      if ( v783 )
      {
        v62 = (unsigned int *)v783;
        v781 = (size_t)v783;
        if ( v59 )
        {
          while ( 1 )
          {
            v63 = RtlUIntAdd(4LL, *v62, &dwBytes_4);
            v770 = v63;
            v5 = v63;
            if ( v63 >= 0 )
              v65 = dwBytes_4;
            v829 = v65;
            if ( v63 < 0 )
              break;
            v770 = RtlULongLongAdd(v64, v65, &v781);
            v5 = v770;
            if ( v770 < 0 )
              break;
            v62 = (unsigned int *)v781;
            if ( v66 + 1 >= (unsigned int)v782 )
            {
              v57 = 4LL;
              goto LABEL_72;
            }
          }
        }
        else
        {
LABEL_72:
          v770 = RtlULongLongAdd(v62, v57, &v802);
          v5 = v770;
          if ( v770 >= 0 )
          {
            if ( (char *)v67 + v14 + 4 > (char *)v783 + HIDWORD(v782) )
              goto LABEL_64;
            v68 = (const void *)v789;
            v69 = v802;
            *v67 = v14;
            memcpy_0(v69, v68, v14);
            LODWORD(v782) = v782 + 1;
          }
        }
      }
      else
      {
        v60 = RtlUIntAdd((unsigned int)v57, (unsigned int)v14, &dwBytes_4);
        v61 = v829;
        v5 = v60;
        v770 = v60;
        if ( v60 >= 0 )
          v61 = dwBytes_4;
        v829 = v61;
        if ( v60 >= 0 )
        {
          v770 = RtlUIntAdd(HIDWORD(v782), v61, (char *)&v782 + 4);
          v5 = v770;
          if ( v770 >= 0 )
          {
            LODWORD(v782) = v782 + 1;
            goto LABEL_77;
          }
        }
      }
    }
    else
    {
      v5 = -1073741811;
      v770 = -1073741811;
    }
    if ( v5 < 0 )
      goto LABEL_601;
LABEL_77:
    if ( v18 )
    {
      if ( !v783 )
      {
        v70 = v18;
        v71 = 4LL;
        v72 = RtlUIntAdd(4LL, v70, &dwBytes_4);
        v73 = v830;
        v5 = v72;
        v770 = v72;
        if ( v72 >= 0 )
          v73 = dwBytes_4;
        v830 = v73;
        if ( v72 >= 0 )
        {
          v770 = RtlUIntAdd(HIDWORD(v782), v73, (char *)&v782 + 4);
          v5 = v770;
          if ( v770 >= 0 )
          {
            LODWORD(v782) = v782 + 1;
            goto LABEL_95;
          }
        }
LABEL_94:
        if ( v5 < 0 )
          goto LABEL_601;
LABEL_95:
        v886 = v875;
        if ( v783 )
        {
          v85 = (unsigned int *)v783;
          v781 = (size_t)v783;
          if ( (_DWORD)v782 )
          {
            while ( 1 )
            {
              v86 = RtlUIntAdd((unsigned int)v71, *v85, &dwBytes_4);
              v770 = v86;
              v5 = v86;
              if ( v86 >= 0 )
                v88 = dwBytes_4;
              v831 = v88;
              if ( v86 < 0 )
                break;
              v770 = RtlULongLongAdd(v87, v88, &v781);
              v5 = v770;
              if ( v770 < 0 )
                break;
              v85 = (unsigned int *)v781;
              if ( v89 + 1 >= (unsigned int)v782 )
                goto LABEL_109;
            }
          }
          else
          {
LABEL_109:
            v770 = RtlULongLongAdd(v85, v71, &v802);
            v5 = v770;
            if ( v770 >= 0 )
            {
              if ( v90 + 3 > (_DWORD *)((char *)v783 + HIDWORD(v782)) )
                goto LABEL_64;
              v91 = v802;
              *v90 = 8;
              *v91 = v886;
              LODWORD(v782) = v782 + 1;
            }
          }
        }
        else
        {
          v83 = RtlUIntAdd((unsigned int)v71, 8LL, &dwBytes_4);
          v84 = v831;
          v5 = v83;
          v770 = v83;
          if ( v83 >= 0 )
            v84 = dwBytes_4;
          v831 = v84;
          if ( v83 >= 0 )
          {
            v770 = RtlUIntAdd(HIDWORD(v782), v84, (char *)&v782 + 4);
            v5 = v770;
            if ( v770 >= 0 )
            {
              LODWORD(v782) = v782 + 1;
              goto LABEL_113;
            }
          }
        }
        if ( v5 < 0 )
          goto LABEL_601;
LABEL_113:
        if ( StringCchLengthW(L"Security-SPP-Reserved-TBLProductKeyType", v84, &v781) >= 0 )
        {
          v770 = RtlULongLongAdd(v781, 1LL, &v781);
          v5 = v770;
          if ( v770 >= 0 )
          {
            if ( 2 * (_DWORD)v781 )
            {
              if ( v783 )
              {
                v94 = (unsigned int *)v783;
                v781 = (size_t)v783;
                if ( (_DWORD)v782 )
                {
                  while ( 1 )
                  {
                    v95 = RtlUIntAdd(4LL, *v94, &dwBytes_4);
                    v770 = v95;
                    v5 = v95;
                    if ( v95 >= 0 )
                      v98 = dwBytes_4;
                    v817 = v98;
                    if ( v95 < 0 )
                      break;
                    v770 = RtlULongLongAdd(v97, v98, &v781);
                    v5 = v770;
                    if ( v770 < 0 )
                    {
                      v55 = 0LL;
                      v71 = 4LL;
                      goto LABEL_135;
                    }
                    v94 = (unsigned int *)v781;
                    LODWORD(v55) = (_DWORD)v55 + 1;
                    if ( (unsigned int)v55 >= (unsigned int)v782 )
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
                  v770 = RtlULongLongAdd(v94, 4LL, &v802);
                  v5 = v770;
                  if ( v770 >= 0 )
                  {
                    if ( (char *)v99 + v100 + 4 <= (char *)v783 + HIDWORD(v782) )
                    {
                      v101 = v802;
                      *v99 = v100;
                      memcpy_0(v101, L"Security-SPP-Reserved-TBLProductKeyType", (unsigned int)v100);
                      LODWORD(v782) = v782 + 1;
                    }
                    else
                    {
                      v5 = -1073741789;
                      v770 = -1073741789;
                    }
                  }
                }
              }
              else
              {
                v92 = RtlUIntAdd((unsigned int)v71, (unsigned int)(2 * v781), &dwBytes_4);
                v93 = v817;
                v5 = v92;
                v770 = v92;
                if ( v92 >= 0 )
                  v93 = dwBytes_4;
                v817 = v93;
                if ( v92 >= 0 )
                {
                  v770 = RtlUIntAdd(HIDWORD(v782), v93, (char *)&v782 + 4);
                  v5 = v770;
                  if ( v770 >= 0 )
                  {
                    LODWORD(v782) = v782 + 1;
                    v5 = 0;
                    v770 = 0;
                  }
                }
              }
            }
            else
            {
              v5 = -1073741811;
              v770 = -1073741811;
            }
          }
LABEL_135:
          if ( v5 < 0 )
            goto LABEL_601;
          v854 = v823;
          if ( v783 )
          {
            v104 = (unsigned int *)v783;
            v781 = (size_t)v783;
            if ( (_DWORD)v782 )
            {
              while ( 1 )
              {
                v105 = RtlUIntAdd((unsigned int)v71, *v104, &dwBytes_4);
                v770 = v105;
                v5 = v105;
                if ( v105 >= 0 )
                  v107 = dwBytes_4;
                v818 = v107;
                if ( v105 < 0 )
                  break;
                v770 = RtlULongLongAdd(v106, v107, &v781);
                v5 = v770;
                if ( v770 < 0 )
                  break;
                v104 = (unsigned int *)v781;
                if ( v108 + 1 >= (unsigned int)v782 )
                  goto LABEL_148;
              }
            }
            else
            {
LABEL_148:
              v770 = RtlULongLongAdd(v104, v71, &v802);
              v5 = v770;
              if ( v770 >= 0 )
              {
                if ( v109 + 2 > (_DWORD *)((char *)v783 + HIDWORD(v782)) )
                  goto LABEL_158;
                v110 = v802;
                *v109 = v71;
                *v110 = v854;
                LODWORD(v782) = v782 + 1;
              }
            }
          }
          else
          {
            v102 = RtlUIntAdd((unsigned int)v71, (unsigned int)v71, &dwBytes_4);
            v103 = v818;
            v5 = v102;
            v770 = v102;
            if ( v102 >= 0 )
              v103 = dwBytes_4;
            v818 = v103;
            if ( v102 >= 0 )
            {
              v770 = RtlUIntAdd(HIDWORD(v782), v103, (char *)&v782 + 4);
              v5 = v770;
              if ( v770 >= 0 )
              {
                LODWORD(v782) = v782 + 1;
LABEL_152:
                v816 = v71;
                if ( !v783 )
                {
                  v111 = RtlUIntAdd((unsigned int)v71, (unsigned int)v71, &dwBytes_4);
                  v112 = v819;
                  v5 = v111;
                  v770 = v111;
                  if ( v111 >= 0 )
                    v112 = dwBytes_4;
                  v819 = v112;
                  if ( v111 >= 0 )
                  {
                    v770 = RtlUIntAdd(HIDWORD(v782), v112, (char *)&v782 + 4);
                    v5 = v770;
                    if ( v770 >= 0 )
                    {
                      LODWORD(v782) = v782 + 1;
LABEL_169:
                      v120 = RtlUIntAdd((unsigned int)v71, (unsigned int)v71, &dwBytes_4);
                      v122 = v809;
                      v5 = v120;
                      v770 = v120;
                      if ( v120 >= 0 )
                        v122 = dwBytes_4;
                      v809 = v122;
                      if ( v120 < 0 )
                        goto LABEL_194;
                      dwBytes = v122;
                      v123 = RtlUIntAdd(v121, 8LL, &dwBytes_4);
                      v770 = v123;
                      v125 = v124;
                      v5 = v123;
                      if ( v123 >= 0 )
                        v125 = dwBytes_4;
                      v809 = v125;
                      if ( v123 < 0 )
                        goto LABEL_194;
                      v770 = RtlUIntAdd(v124, v125, &dwBytes);
                      v5 = v770;
                      if ( v770 < 0 )
                        goto LABEL_194;
                      v126 = RtlUIntAdd((unsigned int)v71, (unsigned int)v71, &dwBytes_4);
                      v770 = v126;
                      v5 = v126;
                      if ( v126 >= 0 )
                        v127 = dwBytes_4;
                      v809 = v127;
                      if ( v126 < 0 )
                        goto LABEL_194;
                      v770 = RtlUIntAdd(dwBytes, v127, &dwBytes);
                      v5 = v770;
                      if ( v770 < 0 )
                        goto LABEL_194;
                      v128 = RtlUIntAdd((unsigned int)v71, (unsigned int)v71, &dwBytes_4);
                      v770 = v128;
                      v5 = v128;
                      if ( v128 >= 0 )
                        v129 = dwBytes_4;
                      v809 = v129;
                      if ( v128 < 0 )
                        goto LABEL_194;
                      v770 = RtlUIntAdd(dwBytes, v129, &dwBytes);
                      v5 = v770;
                      if ( v770 < 0 )
                        goto LABEL_194;
                      v130 = RtlUIntAdd((unsigned int)v71, (unsigned int)v71, &dwBytes_4);
                      v770 = v130;
                      v5 = v130;
                      if ( v130 >= 0 )
                        v131 = dwBytes_4;
                      v809 = v131;
                      if ( v130 < 0 )
                        goto LABEL_194;
                      v770 = RtlUIntAdd(dwBytes, v131, &dwBytes);
                      v5 = v770;
                      if ( v770 < 0 )
                        goto LABEL_194;
                      v132 = RtlUIntAdd((unsigned int)v71, (unsigned int)v71, &dwBytes_4);
                      v770 = v132;
                      v5 = v132;
                      if ( v132 >= 0 )
                        v133 = dwBytes_4;
                      v809 = v133;
                      if ( v132 < 0 )
                      {
LABEL_194:
                        v134 = v816;
                      }
                      else
                      {
                        v5 = RtlUIntAdd(dwBytes, v133, &dwBytes);
                        v770 = v5;
                        v134 = v816;
                        if ( v5 >= 0 )
                          v134 = dwBytes;
                      }
                      v795 = v134;
                      if ( v5 < 0 )
                        goto LABEL_601;
                      v786 = 0LL;
                      v135 = 0;
                      v847 = 0LL;
                      v814 = 0LL;
                      v136 = 0LL;
                      dwBytes_4 = 0;
                      v805 = 0LL;
                      v803 = 0;
                      v778 = 0LL;
                      v789 = 0LL;
                      v822 = 0;
                      v873 = __rdtsc();
                      v808 = 8;
                      v138 = RtlUIntAdd(8LL, HIDWORD(v782), &v808);
                      if ( v138 >= 0 )
                      {
                        v139 = (v808 + 7) & 0xFFFFFFF8;
                        if ( v139 >= v808 )
                        {
                          v808 = (v808 + 7) & 0xFFFFFFF8;
                          v140 = v139;
                          v141 = GetProcessHeap();
                          v142 = (char *)HeapAlloc(v141, 8u, v140);
                          v137 = 0LL;
                          v143 = v142;
                          if ( v142 )
                          {
                            v776 = v142;
                            *(_DWORD *)v142 = v782;
                            v138 = RtlULongLongAdd(v142, 4LL, &v776);
                            if ( v138 >= 0 )
                            {
                              v145 = v776;
                              *(_DWORD *)v776 = HIDWORD(v782);
                              v138 = RtlULongLongAdd(v145, v144, &v776);
                              if ( v138 >= 0 )
                              {
                                *(_QWORD *)&v143[v808 - 8] = v873;
                                memcpy_0(v776, v783, HIDWORD(v782));
                                v135 = v808;
                                v137 = 0LL;
                                v786 = v143;
                                v143 = 0LL;
                              }
                            }
                            if ( v143 )
                            {
                              v146 = GetProcessHeap();
                              HeapFree(v146, 0, v143);
                              v137 = 0LL;
                            }
                          }
                          else
                          {
                            v138 = -1073741801;
                          }
                          v55 = (unsigned __int8 *)v786;
                        }
                        else
                        {
                          v138 = -1073741675;
                        }
                      }
                      v5 = v138 | 0x10000000;
                      v770 = v5;
                      if ( v5 < 0 )
                        goto LABEL_481;
                      v888 = v137;
                      v147 = v137;
                      v889 = (__int64)v137;
                      v890 = v137;
                      v891 = (__int64)v137;
                      lpMem = v137;
                      v887 = (SIZE_T)v137;
                      v776 = v137;
                      if ( v55 )
                      {
                        v149 = v135;
                        v794 = v135;
                        if ( v135
                          && (v800 = v135 + 8LL, v150 = DirectUI::HAlloc((DirectUI *)v800), (v810 = v150) != 0LL) )
                        {
                          v151 = 0;
                          v152 = 0LL;
                          LOBYTE(v777) = 0;
                          do
                            v151 ^= v55[v152++];
                          while ( v152 < v135 );
                          LOBYTE(v777) = v151;
                          v153 = v150;
                          v928 = (void *)0xC81ECB17B1B54A58LL;
                          v154 = -1;
                          v792 = 0;
                          v787 = -1;
                          dwBytes = 0;
                          v155 = v55;
                          v775 = 0;
                          v156 = 0;
                          v157 = v149 & 7;
                          if ( (v149 & 7) != 0 )
                          {
                            dwBytes = 0;
                            v775 = 0;
                            v158 = 0;
                            v159 = 56;
                            do
                            {
                              v160 = *v155++;
                              if ( v158 >= 4 )
                              {
                                v161 = v775;
                                v156 |= v160 << v159;
                              }
                              else
                              {
                                v161 = (v160 << (v159 - 32)) | v775;
                                v775 = v161;
                              }
                              ++v158;
                              v159 -= 8;
                            }
                            while ( v158 < (int)v157 );
                            dwBytes = v156;
                            v156 = v161 ^ 0xB17A307A;
                            v162 = dwBytes ^ 0x42F6B18D;
                            v792 = v161 ^ 0xB17A307A;
                            v163 = 0;
                            v787 = dwBytes ^ 0x42F6B18D;
                            if ( (v149 & 7) != 0 )
                            {
                              do
                              {
                                if ( v163 >= 4 )
                                {
                                  v162 = __ROL4__(v162, 8);
                                  v164 = v162;
                                }
                                else
                                {
                                  v156 = __ROL4__(v156, 8);
                                  v164 = v156;
                                }
                                ++v163;
                                *v153++ = v164;
                              }
                              while ( v163 < (int)v157 );
                              v156 = v792;
                              v162 = v787;
                            }
                            if ( v157 <= 4 )
                            {
                              v154 = 0;
                              v787 = 0;
                              if ( v157 < 4 )
                              {
                                v156 = v156 >> (8 * (4 - v157)) << (8 * (4 - v157));
                                v792 = v156;
                              }
                            }
                            else
                            {
                              v154 = v162 >> (8 * (8 - v157)) << (8 * (8 - v157));
                              v787 = v154;
                            }
                          }
                          v781 = v149 >> 3;
                          if ( v149 >> 3 )
                          {
                            v165 = v155 + 2;
                            v166 = dwBytes;
                            v167 = v775;
                            v168 = WORD2(v928);
                            pcchLength = (size_t)(v153 + 7);
                            v169 = v781;
                            v771 = WORD1(v928);
                            do
                            {
                              v170 = v165[1] | ((*v165 | ((*(v165 - 1) | (*(v165 - 2) << 8)) << 8)) << 8);
                              v171 = v165[5] | ((v165[4] | ((v165[3] | (v165[2] << 8)) << 8)) << 8);
                              v781 = (size_t)(v165 + 8);
                              v172 = v171 ^ v154;
                              v173 = HIDWORD(v928) ^ v156 ^ v170 ^ (v172 - 19032);
                              v174 = (__ROR4__(v173, 7) + WORD1(v928) * __ROR4__(v156 ^ v170 ^ (v172 - 19032), 15)) ^ v172;
                              v175 = (v168 * __ROR4__(v174 - 1313519016, 9) - __ROR4__(v174, 10)) ^ v173;
                              v176 = (__ROL4__(v175, 5) + HIWORD(v928) * __ROL4__(v175 ^ v168, 4)) ^ v174;
                              v177 = (HIDWORD(v928) - (v176 ^ 0xB1B54A58)) ^ v175;
                              v178 = (WORD1(v928) * (v177 - 19032) - (v177 >> 6)) ^ v176;
                              v179 = (19032 * (v168 ^ __ROR4__(v178, 15))) ^ v177;
                              v180 = (v168 * (HIWORD(v928) + __ROR4__(~v179, 3))) ^ v178;
                              v181 = (v180 - 19032 - HIDWORD(v928)) ^ v179;
                              v182 = (v771 * (v181 ^ HIWORD(v928))) ^ __ROR4__(v181, 10) ^ v180;
                              v183 = __ROR4__(v182, 3) ^ (v168 * __ROL4__(v182 ^ 0x4A58, 6)) ^ v181;
                              v184 = (19032 * (__ROR4__(v183, 15) - HIWORD(v928))) ^ v182;
                              v185 = (v184 >> 15) ^ (19032 * __ROL4__(v184 - v168, 3)) ^ (v184 >> 1) ^ (19032 * (v184 ^ HIWORD(v928))) ^ v183;
                              v186 = (WORD1(v928) * (v185 - v168) - (v185 >> 13)) ^ v184;
                              v187 = __ROR4__(v186, 11) ^ (v168 * __ROR4__(-1313519016 - v186, 9)) ^ v185;
                              v188 = (v187 + 1313519016 - HIWORD(v928)) ^ v186;
                              v189 = (19032 * (v188 ^ WORD1(v928)) - __ROR4__(v188, 7)) ^ v187;
                              v190 = (WORD1(v928) * __ROL4__(v189 ^ HIWORD(v928), 4) - __ROR4__(v189, 16)) ^ v188;
                              v191 = (__ROR4__(v190, 4) + v168 * __ROR4__(-1313519016 - v190, 10)) ^ v189;
                              v192 = __ROR4__(v191, 9) ^ (HIWORD(v928) * __ROR4__(v191 + 1313519016, 4)) ^ v190;
                              v193 = (19032 * __ROL4__(HIDWORD(v928) ^ v192, 8) - __ROL4__(v192, 2)) ^ v191;
                              v194 = (WORD1(v928) * __ROR4__(HIDWORD(v928) - v193, 11) - __ROR4__(v193, 12)) ^ v192;
                              v195 = (v194 >> 8) ^ (v168 * (WORD1(v928) ^ v194)) ^ v193;
                              v196 = (_BYTE *)pcchLength;
                              v792 = v167 ^ v195;
                              v787 = v166 ^ HIDWORD(v928) ^ v195 ^ v194 ^ 0xB1B54A58;
                              v167 = v170;
                              *(_BYTE *)(pcchLength - 4) = v792;
                              v166 = v171;
                              v792 = __ROR4__(v792, 8);
                              *v196 = v787;
                              v787 = __ROR4__(v787, 8);
                              *(v196 - 5) = v792;
                              v792 = __ROR4__(v792, 8);
                              *(v196 - 1) = v787;
                              v787 = __ROR4__(v787, 8);
                              *(v196 - 6) = v792;
                              v792 = __ROR4__(v792, 8);
                              *(v196 - 2) = v787;
                              v787 = __ROR4__(v787, 8);
                              *(v196 - 7) = v792;
                              *(v196 - 3) = v787;
                              v156 = __ROR4__(v792, 8);
                              v154 = __ROR4__(v787, 8);
                              pcchLength = (size_t)(v196 + 8);
                              v165 = (unsigned __int8 *)v781;
                              v792 = v156;
                              v787 = v154;
                              --v169;
                            }
                            while ( v169 );
                            v151 = v777;
                            v147 = v776;
                            v149 = v794;
                          }
                          v197 = v810;
                          *(_QWORD *)((char *)v810 + v149) = v151;
                          v198 = v800;
                          v887 = v800;
                          lpMem = v197;
                          v889 = 8LL;
                          v888 = &qword_18067BBB0;
                          v891 = 160LL;
                          v890 = (__int64 *)xmmword_18067BB10;
                          v199 = GetProcessHeap();
                          v200 = HeapAlloc(v199, 8u, 0x30uLL);
                          v201 = v200;
                          if ( v200 )
                          {
                            *v200 = v198;
                            v202 = GetProcessHeap();
                            v203 = HeapAlloc(v202, 8u, v198);
                            if ( !v203 )
                              goto LABEL_240;
                            *((_QWORD *)v201 + 1) = v203;
                            memcpy_0(v203, v197, v198);
                            v201[4] = 160;
                            v204 = GetProcessHeap();
                            v205 = HeapAlloc(v204, 8u, 0xA0uLL);
                            if ( !v205 )
                              goto LABEL_240;
                            *((_QWORD *)v201 + 3) = v205;
                            *v205 = xmmword_18067BB10[0];
                            v205[1] = xmmword_18067BB10[1];
                            v205[2] = xmmword_18067BB10[2];
                            v205[3] = xmmword_18067BB10[3];
                            v205[4] = xmmword_18067BB10[4];
                            v205[5] = xmmword_18067BB10[5];
                            v205[6] = xmmword_18067BB10[6];
                            v205[7] = xmmword_18067BB10[7];
                            v205[8] = xmmword_18067BB10[8];
                            v205[9] = xmmword_18067BB10[9];
                            v201[8] = 8;
                            v206 = GetProcessHeap();
                            v207 = HeapAlloc(v206, 8u, 8uLL);
                            if ( v207 )
                            {
                              *((_QWORD *)v201 + 5) = v207;
                              v147 = v201;
                              *v207 = qword_18067BBB0;
                              v148 = 0;
                              v201 = 0LL;
                            }
                            else
                            {
LABEL_240:
                              v148 = -1073741801;
                            }
                            if ( v201 )
                            {
                              v208 = (void *)*((_QWORD *)v201 + 1);
                              if ( v208 )
                              {
                                v209 = GetProcessHeap();
                                HeapFree(v209, 0, v208);
                                *((_QWORD *)v201 + 1) = 0LL;
                              }
                              v210 = (void *)*((_QWORD *)v201 + 3);
                              if ( v210 )
                              {
                                v211 = GetProcessHeap();
                                HeapFree(v211, 0, v210);
                                *((_QWORD *)v201 + 3) = 0LL;
                              }
                              v212 = (void *)*((_QWORD *)v201 + 5);
                              if ( v212 )
                              {
                                v213 = GetProcessHeap();
                                HeapFree(v213, 0, v212);
                                *((_QWORD *)v201 + 5) = 0LL;
                              }
                              v214 = GetProcessHeap();
                              HeapFree(v214, 0, v201);
                            }
                          }
                          else
                          {
                            v148 = -1073741801;
                          }
                          if ( v148 >= 0 )
                          {
                            v847 = v147;
                            v147 = 0LL;
                          }
                        }
                        else
                        {
                          v148 = -1073741823;
                        }
                        v215 = lpMem;
                        if ( lpMem )
                        {
                          v216 = GetProcessHeap();
                          HeapFree(v216, 0, v215);
                          lpMem = 0LL;
                        }
                        if ( v147 )
                        {
                          v217 = (void *)v147[1];
                          if ( v217 )
                          {
                            v218 = GetProcessHeap();
                            HeapFree(v218, 0, v217);
                            v147[1] = 0LL;
                          }
                          v219 = (void *)v147[3];
                          if ( v219 )
                          {
                            v220 = GetProcessHeap();
                            HeapFree(v220, 0, v219);
                            v147[3] = 0LL;
                          }
                          v221 = (void *)v147[5];
                          if ( v221 )
                          {
                            v222 = GetProcessHeap();
                            HeapFree(v222, 0, v221);
                            v147[5] = 0LL;
                          }
                          v223 = GetProcessHeap();
                          HeapFree(v223, 0, v147);
                        }
                      }
                      else
                      {
                        v148 = -1073741811;
                      }
                      v5 = v148 | 0x10000000;
                      v770 = v5;
                      if ( v5 < 0 )
                        goto LABEL_480;
                      v224 = (const void **)v847;
                      dwBytes = 4;
                      v136 = 0LL;
                      v226 = RtlUIntAdd(4LL, *(unsigned int *)v847, &dwBytes);
                      if ( v226 < 0
                        || (v226 = RtlUIntAdd(dwBytes, v225, &dwBytes), v226 < 0)
                        || (v226 = RtlUIntAdd(dwBytes, *((unsigned int *)v224 + 4), &dwBytes), v226 < 0)
                        || (v226 = RtlUIntAdd(dwBytes, v227, &dwBytes), v226 < 0) )
                      {
                        v228 = v820;
                      }
                      else
                      {
                        v226 = RtlUIntAdd(dwBytes, *((unsigned int *)v224 + 8), &dwBytes);
                        v228 = v820;
                        if ( v226 >= 0 )
                          v228 = dwBytes;
                        v820 = v228;
                      }
                      if ( v226 >= 0 )
                      {
                        v229 = v228;
                        v230 = GetProcessHeap();
                        v231 = HeapAlloc(v230, 8u, v229);
                        if ( v231 )
                        {
                          *v231 = *(_DWORD *)v224;
                          v928 = v231;
                          v226 = RtlULongLongAdd(v231, 4LL, &v928);
                          if ( v226 >= 0 )
                          {
                            memcpy_0(v928, v224[1], *(unsigned int *)v224);
                            v226 = RtlULongLongAdd(v928, *(unsigned int *)v224, &v928);
                            if ( v226 >= 0 )
                            {
                              v232 = v928;
                              *(_DWORD *)v928 = *((_DWORD *)v224 + 4);
                              v226 = RtlULongLongAdd(v232, 4LL, &v928);
                              if ( v226 >= 0 )
                              {
                                memcpy_0(v928, v224[3], *((unsigned int *)v224 + 4));
                                v226 = RtlULongLongAdd(v928, *((unsigned int *)v224 + 4), &v928);
                                if ( v226 >= 0 )
                                {
                                  v233 = v928;
                                  *(_DWORD *)v928 = *((_DWORD *)v224 + 8);
                                  v226 = RtlULongLongAdd(v233, 4LL, &v928);
                                  if ( v226 >= 0 )
                                  {
                                    memcpy_0(v928, v224[5], *((unsigned int *)v224 + 8));
                                    v226 = RtlULongLongAdd(v928, *((unsigned int *)v224 + 8), &v928);
                                    if ( v226 >= 0 )
                                    {
                                      v814 = v231;
                                      v231 = 0LL;
                                      dwBytes_4 = v820;
                                    }
                                  }
                                }
                              }
                            }
                          }
                          if ( v231 )
                          {
                            v234 = GetProcessHeap();
                            HeapFree(v234, 0, v231);
                          }
                        }
                        else
                        {
                          v226 = -1073741801;
                        }
                      }
                      v5 = v226 | 0x10000000;
                      v770 = v5;
                      if ( v5 < 0 )
                        goto LABEL_481;
                      v892 = 0LL;
                      v855 = 0;
                      v235 = 0;
                      v893 = 0LL;
                      v856 = 0;
                      v821 = 8;
                      v236 = RtlUIntAdd(8LL, v795, &v821);
                      v5 = v236 | 0x10000000;
                      v770 = v236 | 0x10000000;
                      if ( v236 >= 0 )
                      {
                        v238 = (v821 + 7) & 0xFFFFFFF8;
                        if ( v238 >= v821 )
                        {
                          v837 = (v821 + 7) & 0xFFFFFFF8;
                          v239 = RtlUIntAdd(v238, v237, &v837);
                          v240 = v835;
                          v5 = v239;
                          v770 = v239;
                          if ( v239 >= 0 )
                            v240 = v837;
                          v835 = v240;
                        }
                        else
                        {
                          v5 = -1073741675;
                          v770 = -1073741675;
                        }
                        if ( v5 < 0 )
                          goto LABEL_481;
                        if ( !v783 || (unsigned int)v782 <= 1 )
                          goto LABEL_319;
                        v241 = (unsigned int *)v783;
                        v776 = v783;
                        while ( 1 )
                        {
                          v242 = *v241;
                          v770 = RtlULongLongAdd(v241, 4LL, &v776);
                          v5 = v770;
                          if ( v770 < 0 )
                            break;
                          v770 = RtlULongLongAdd(v776, v242, &v776);
                          v5 = v770;
                          if ( v770 < 0 )
                            break;
                          v241 = (unsigned int *)v776;
                          if ( v243 != -1 )
                          {
                            v770 = RtlULongLongAdd(v776, 4LL, &v776);
                            v5 = v770;
                            if ( v770 >= 0 )
                            {
                              v245 = v776;
                              v855 = v244;
                              if ( !v244 )
                                v245 = 0LL;
                              v892 = v245;
                            }
                            break;
                          }
                        }
                        if ( v5 < 0 )
                          goto LABEL_481;
                        if ( (unsigned int)v782 > 2 )
                        {
                          v246 = (unsigned int *)v783;
                          v776 = v783;
                          while ( 1 )
                          {
                            v247 = *v246;
                            v770 = RtlULongLongAdd(v246, 4LL, &v776);
                            v5 = v770;
                            if ( v770 < 0 )
                              break;
                            v770 = RtlULongLongAdd(v776, v247, &v776);
                            v5 = v770;
                            if ( v770 < 0 )
                              break;
                            v246 = (unsigned int *)v776;
                            if ( (unsigned int)(v249 + 1) >= 2 )
                            {
                              v770 = RtlULongLongAdd(v776, 4LL, &v776);
                              v5 = v770;
                              if ( v770 >= 0 )
                              {
                                v251 = v776;
                                v235 = v250;
                                v856 = v250;
                                if ( !v250 )
                                  v251 = 0LL;
                                v893 = v251;
                              }
                              break;
                            }
                          }
                          if ( v5 < 0 )
                            goto LABEL_481;
                          dwBytes = 4;
                          v770 = RtlUIntAdd(4LL, v248, &dwBytes);
                          v5 = v770;
                          if ( v770 < 0
                            || (v770 = RtlUIntAdd(dwBytes, v252, &dwBytes), v5 = v770, v770 < 0)
                            || (v770 = RtlUIntAdd(dwBytes, v253, &dwBytes), v5 = v770, v770 < 0)
                            || (v770 = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v5 = v770, v770 < 0) )
                          {
                            v254 = v836;
                          }
                          else
                          {
                            v5 = RtlUIntAdd(dwBytes, v235, &dwBytes);
                            v770 = v5;
                            v254 = v836;
                            if ( v5 >= 0 )
                              v254 = dwBytes;
                            v836 = v254;
                          }
                          if ( v5 < 0 )
                            goto LABEL_481;
                          if ( v254 > 0x400000 )
                          {
                            v5 = -2147418113;
LABEL_346:
                            v770 = v5;
                            goto LABEL_481;
                          }
                          v803 = v254;
                        }
                        else
                        {
LABEL_319:
                          v5 = -1073741811;
                          v770 = -1073741811;
                        }
                      }
                      if ( v5 < 0 )
                        goto LABEL_481;
                      v255 = v803;
                      v256 = GetProcessHeap();
                      v257 = (unsigned int *)HeapAlloc(v256, 8u, v255);
                      if ( v257 )
                      {
                        v258 = v257;
                        v805 = v257;
                        v5 = 0x10000000;
                      }
                      else
                      {
                        v5 = -805306345;
                        v258 = 0LL;
                      }
                      v770 = v5;
                      if ( v5 < 0 )
                        goto LABEL_481;
                      if ( !v814 || !v258 )
                      {
                        v5 = -2147024809;
                        goto LABEL_346;
                      }
                      v917[0] = v814;
                      v918 = dwBytes_4;
                      v919 = v803;
                      v917[1] = v258;
                      v920 = 0;
                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                        && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                      {
                        v260 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v917);
                        v261 = v803;
                        v5 = v260 | 0x10000000;
                        if ( v260 >= 0 )
                          v261 = v919;
                        v803 = v261;
                      }
                      else
                      {
                        LastError = GetLastError();
                        v770 = LastError;
                        v5 = LastError;
                        if ( LastError > 0 )
                        {
                          v5 = (unsigned __int16)LastError | 0x80070000;
                          v770 = v5;
                        }
                        v261 = v803;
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
                            if ( v261 < 4 )
                            {
                              v263 = -1073741762;
                              goto LABEL_404;
                            }
                            v264 = *v258;
                            v265 = v258 + 1;
                            if ( v258 + 1 < v258 )
                              goto LABEL_402;
                            if ( v261 - 4 >= (unsigned int)v264 )
                            {
                              v266 = (unsigned int *)((char *)v265 + v264);
                              v810 = (char *)v265 + v264;
                              if ( (unsigned int *)((char *)v265 + v264) < v265 || (unsigned int)v264 >= 0xFFFFFFFC )
                                goto LABEL_402;
                              if ( v261 - ((_DWORD)v264 + 4) >= 4 )
                              {
                                v267 = *v266;
                                v268 = v266 + 1;
                                if ( v266 + 1 < v266 )
                                  goto LABEL_402;
                                v269 = v264 + 8;
                                if ( (int)v264 + 8 < (unsigned int)(v264 + 4) )
                                  goto LABEL_402;
                                if ( v261 - v269 >= (unsigned int)v267 )
                                {
                                  v270 = (unsigned int *)((char *)v268 + v267);
                                  if ( (unsigned int *)((char *)v268 + v267) < v268 )
                                    goto LABEL_402;
                                  v271 = v267 + v269;
                                  if ( (unsigned int)v267 + v269 < v269 )
                                    goto LABEL_402;
                                  if ( v261 - v271 >= 4 )
                                  {
                                    v272 = *v270;
                                    v781 = (size_t)(v270 + 1);
                                    if ( v270 + 1 < v270 )
                                      goto LABEL_402;
                                    v273 = v271 + 4;
                                    if ( v271 + 4 < v271 )
                                      goto LABEL_402;
                                    if ( v261 - v273 >= (unsigned int)v272 )
                                    {
                                      if ( v273 + (unsigned int)v272 >= v273 )
                                      {
                                        if ( v261 == v273 + (_DWORD)v272
                                          && (unsigned int)(v272 + v267 + v264) + 12LL == v261 )
                                        {
                                          v274 = GetProcessHeap();
                                          v275 = HeapAlloc(v274, 8u, 0x30uLL);
                                          if ( !v275 )
                                          {
                                            v263 = -1073741801;
LABEL_392:
                                            v136 = (_QWORD *)pcchLength;
                                            v291 = 0LL;
                                            if ( v263 < 0 )
                                            {
                                              v291 = (_QWORD *)pcchLength;
                                              v136 = 0LL;
                                            }
                                            v778 = v136;
                                            if ( v291 )
                                            {
                                              v292 = (void *)v291[1];
                                              if ( v292 )
                                              {
                                                v293 = GetProcessHeap();
                                                HeapFree(v293, 0, v292);
                                                v291[1] = 0LL;
                                              }
                                              v294 = (void *)v291[3];
                                              if ( v294 )
                                              {
                                                v295 = GetProcessHeap();
                                                HeapFree(v295, 0, v294);
                                                v291[3] = 0LL;
                                              }
                                              v296 = (void *)v291[5];
                                              if ( v296 )
                                              {
                                                v297 = GetProcessHeap();
                                                HeapFree(v297, 0, v296);
                                                v291[5] = 0LL;
                                              }
                                              v298 = GetProcessHeap();
                                              HeapFree(v298, 0, v291);
                                              v778 = v136;
                                            }
LABEL_404:
                                            v5 = v263 | 0x10000000;
                                            v770 = v5;
                                            if ( v5 < 0 )
                                              goto LABEL_481;
                                            v834 = 0LL;
                                            v874 = 0LL;
                                            if ( !v136 || (pcchLength = v136[1]) == 0 || (v299 = *(_DWORD *)v136) == 0 )
                                            {
                                              v5 = -805306355;
                                              goto LABEL_346;
                                            }
                                            LODWORD(v794) = 0;
                                            v300 = v299 - 8LL;
                                            v810 = (void *)v300;
                                            v301 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v300);
                                            v303 = 0;
                                            v781 = (size_t)v301;
                                            v304 = v301;
                                            if ( !v301 )
                                            {
                                              v356 = v834;
                                              goto LABEL_441;
                                            }
                                            v305 = (unsigned __int8 *)pcchLength;
                                            v928 = (void *)0x7F1137FAB69605ELL;
                                            LOBYTE(v302) = 0;
                                            LOBYTE(v777) = 0;
                                            v306 = v301;
                                            v307 = v300 & 7;
                                            if ( (v300 & 7) != 0 )
                                            {
                                              v784 = -1;
                                              v790 = 0;
                                              v308 = 0;
                                              v309 = 0;
                                              dwBytes = 0;
                                              v310 = 56;
                                              do
                                              {
                                                v311 = *v305++;
                                                if ( v309 >= 4 )
                                                {
                                                  v312 = dwBytes;
                                                  v308 |= v311 << v310;
                                                }
                                                else
                                                {
                                                  v312 = (v311 << (v310 - 32)) | dwBytes;
                                                  dwBytes = v312;
                                                }
                                                ++v309;
                                                v310 -= 8;
                                              }
                                              while ( v309 < (int)v307 );
                                              v772 = v308;
                                              v313 = v312 ^ 0x92F65A5;
                                              v314 = v308 ^ 0x699A899C;
                                              v790 = v312 ^ 0x92F65A5;
                                              v784 = v308 ^ 0x699A899C;
                                              v315 = 0;
                                              if ( (v300 & 7) != 0 )
                                              {
                                                do
                                                {
                                                  if ( v315 >= 4 )
                                                  {
                                                    v314 = __ROL4__(v314, 8);
                                                    v316 = v314;
                                                  }
                                                  else
                                                  {
                                                    v313 = __ROL4__(v313, 8);
                                                    v316 = v313;
                                                  }
                                                  ++v315;
                                                  *(_BYTE *)v306 = v316;
                                                  v306 = (DirectUI *)((char *)v306 + 1);
                                                }
                                                while ( v315 < (int)v307 );
                                                v313 = v790;
                                                v314 = v784;
                                              }
                                              if ( v307 <= 4 )
                                              {
                                                v303 = 0;
                                                v784 = 0;
                                                if ( v307 < 4 )
                                                {
                                                  v313 = v313 >> (8 * (4 - v307)) << (8 * (4 - v307));
                                                  v790 = v313;
                                                }
LABEL_427:
                                                v317 = v300 >> 3;
                                                if ( v300 >> 3 )
                                                {
                                                  v318 = HIDWORD(v928);
                                                  v319 = (char *)v306 + 7;
                                                  v320 = v772;
                                                  v321 = v305 + 2;
                                                  LODWORD(v302) = dwBytes;
                                                  dwBytes_4 = WORD2(v928);
                                                  v795 = WORD1(v928);
                                                  v775 = 24670;
                                                  do
                                                  {
                                                    v322 = v321[1] | ((*v321 | ((*(v321 - 1) | (*(v321 - 2) << 8)) << 8)) << 8);
                                                    v323 = v322 ^ v313;
                                                    v324 = v321[4] | ((v321[3] | (v321[2] << 8)) << 8);
                                                    v325 = v321[5];
                                                    v800 = (SIZE_T)(v321 + 8);
                                                    v326 = v325 | (v324 << 8);
                                                    v327 = v318 ^ v323 ^ v326 ^ v303 ^ 0xAB69605E;
                                                    v328 = (__ROL4__(v327, 10)
                                                          + dwBytes_4 * __ROL4__(v327 + 1419157410, 5)) ^ v323;
                                                    v329 = (WORD1(v928) * __ROR4__(v318 + v328, 9) - __ROL4__(v328, 2)) ^ v327;
                                                    v330 = (v775 * (v329 - dwBytes_4) - (v329 >> 13)) ^ v328;
                                                    v331 = (HIWORD(v928) * __ROL4__(v330 ^ WORD1(v928), 6)
                                                          - __ROL4__(v330, 2)) ^ v329;
                                                    v332 = (v318 - (v331 ^ 0xAB69605E)) ^ v330;
                                                    v333 = (v795 * (v332 ^ dwBytes_4)) ^ __ROR4__(v332, 6) ^ v331;
                                                    v334 = (__ROL4__(v333, 2) + v775 * __ROR4__(v318 + v333, 15)) ^ v332;
                                                    v335 = (HIWORD(v928) * __ROR4__(v334 + 1419157410, 14)
                                                          - __ROL4__(v334, 8)) ^ v333;
                                                    v336 = __ROR4__(v335, 10) ^ (dwBytes_4
                                                                               * __ROR4__(v335 ^ 0xAB69605E, 12)) ^ v334;
                                                    v337 = (v336 >> 10) ^ (WORD1(v928) * (v336 ^ HIWORD(v928))) ^ v335;
                                                    v338 = (HIWORD(v928) * (v775 + __ROR4__(~v337, 5))) ^ v336;
                                                    v339 = (v338 - HIWORD(v928)) ^ 0xAB69605E ^ v337;
                                                    v340 = ((v339 >> 2) + dwBytes_4 * __ROL4__(HIWORD(v928) ^ v339, 2)) ^ v338;
                                                    v341 = (__ROL4__(v340, 7) + WORD1(v928) * __ROR4__(v340 - v318, 6)) ^ v339;
                                                    v342 = (v775 * (v341 ^ dwBytes_4) + __ROR4__(v341, 9)) ^ v340;
                                                    v343 = (__ROL4__(v342, 7)
                                                          + HIWORD(v928) * __ROL4__(WORD1(v928) ^ v342, 5)) ^ v341;
                                                    v344 = v318 ^ v342 ^ v343 ^ 0xAB69605E;
                                                    v345 = (dwBytes_4 * (__ROR4__(v344, 3) - WORD1(v928))) ^ v343;
                                                    v346 = (v775 * __ROR4__(v345 - v318, 1) - __ROR4__(v345, 6)) ^ v344;
                                                    v347 = (__ROL4__(v346, 14)
                                                          + HIWORD(v928) * __ROL4__(v346 - 1419157410, 3)) ^ v345;
                                                    v348 = (dwBytes_4 * __ROL4__(v347 - 1419157410, 15)
                                                          - __ROR4__(v347, 14)) ^ v346;
                                                    v349 = (v348 >> 3) ^ (WORD1(v928) * (v775 ^ v348)) ^ v347;
                                                    v350 = __ROL4__(v349, 2);
                                                    v351 = __ROL4__(v318 ^ v349, 4);
                                                    v352 = v320 ^ v349;
                                                    v320 = v326;
                                                    v784 = v352;
                                                    v353 = (unsigned int)v302 ^ v350 ^ (v775 * v351);
                                                    v302 = (void *)v322;
                                                    v354 = v353 ^ v348;
                                                    v321 = (unsigned __int8 *)v800;
                                                    v790 = v354;
                                                    *(v319 - 4) = v354;
                                                    v790 = __ROR4__(v790, 8);
                                                    *v319 = v784;
                                                    v319 += 8;
                                                    v784 = __ROR4__(v784, 8);
                                                    *(v319 - 13) = v790;
                                                    v790 = __ROR4__(v790, 8);
                                                    *(v319 - 9) = v784;
                                                    v784 = __ROR4__(v784, 8);
                                                    *(v319 - 14) = v790;
                                                    v790 = __ROR4__(v790, 8);
                                                    *(v319 - 10) = v784;
                                                    v784 = __ROR4__(v784, 8);
                                                    *(v319 - 15) = v790;
                                                    *(v319 - 11) = v784;
                                                    v313 = __ROR4__(v790, 8);
                                                    v303 = __ROR4__(v784, 8);
                                                    v790 = v313;
                                                    v784 = v303;
                                                    --v317;
                                                  }
                                                  while ( v317 );
                                                  LOBYTE(v302) = v777;
                                                  v300 = (unsigned __int64)v810;
                                                  v304 = (DirectUI *)v781;
                                                }
                                                for ( i = 0LL; i < v300; ++i )
                                                  LOBYTE(v302) = *((_BYTE *)v304 + i) ^ (unsigned __int8)v302;
                                                if ( (unsigned __int8)v302 == *(_QWORD *)(v300 + pcchLength) )
                                                {
                                                  v356 = v304;
                                                  v834 = v304;
                                                  v874 = v300;
                                                  v304 = 0LL;
                                                  v357 = v794;
                                                }
                                                else
                                                {
                                                  v356 = v834;
                                                  v357 = -1073425151;
                                                }
                                                if ( v304 )
                                                {
                                                  DirectUI::HFree(v304, v302);
                                                  v356 = v834;
                                                }
                                                if ( v357 >= 0 )
                                                {
                                                  v358 = v874;
                                                  v5 = 0x10000000;
                                                  v789 = (SIZE_T)v356;
                                                  v356 = 0LL;
                                                  v822 = v874;
                                                  v834 = 0LL;
                                                  goto LABEL_442;
                                                }
LABEL_441:
                                                v358 = v822;
                                                v5 = -805306367;
LABEL_442:
                                                v770 = v5;
                                                if ( v356 )
                                                {
                                                  v359 = GetProcessHeap();
                                                  HeapFree(v359, 0, v356);
                                                  v358 = v822;
                                                  v834 = 0LL;
                                                }
                                                if ( v5 < 0 )
                                                  goto LABEL_480;
                                                v775 = 0;
                                                v776 = (void *)v789;
                                                if ( v358 >= 4 )
                                                {
                                                  dwBytes_4 = *(_DWORD *)v789;
                                                  v360 = RtlULongLongAdd(v789, 4LL, &v776);
                                                  if ( v360 < 0 )
                                                    goto LABEL_479;
                                                  v360 = RtlUIntAdd(0LL, 4LL, &v775);
                                                  if ( v360 < 0 )
                                                    goto LABEL_479;
                                                  if ( v361 - v775 >= 4 )
                                                  {
                                                    v362 = *(unsigned int *)v776;
                                                    v360 = RtlULongLongAdd(v776, 4LL, &v776);
                                                    if ( v360 < 0 )
                                                      goto LABEL_479;
                                                    v360 = RtlUIntAdd(v775, 4LL, &v775);
                                                    if ( v360 < 0 )
                                                      goto LABEL_479;
                                                    if ( v363 - v775 >= (unsigned int)v362 )
                                                    {
                                                      v360 = RtlUIntAdd(v775, (unsigned int)v362, &v775);
                                                      if ( v360 < 0 )
                                                        goto LABEL_479;
                                                      v366 = v776;
                                                      if ( (unsigned __int64)v364 + v365 >= (unsigned __int64)v776
                                                                                          + v362
                                                        && v365 + v364 - v362 - (unsigned __int64)v776 < 8 )
                                                      {
                                                        v775 = 0;
                                                        v367 = 0LL;
                                                        v781 = 0LL;
                                                        v360 = 0;
                                                        if ( !v776 )
                                                        {
LABEL_468:
                                                          if ( (_DWORD)v362 )
                                                          {
                                                            v375 = GetProcessHeap();
                                                            v367 = HeapAlloc(v375, 8u, v362);
                                                            v781 = (size_t)v367;
                                                            if ( !v367 )
                                                            {
                                                              v360 = -1073741801;
                                                              goto LABEL_476;
                                                            }
                                                            v360 = 0;
                                                          }
                                                          if ( v366 )
                                                          {
                                                            memcpy_0(v367, v366, v362);
                                                            v367 = (void *)v781;
                                                          }
                                                          v812 = v367;
                                                          v811 = __PAIR64__(v362, v775);
LABEL_476:
                                                          if ( v360 < 0 || dwBytes_4 == (_DWORD)v811 )
                                                            goto LABEL_479;
                                                          goto LABEL_478;
                                                        }
                                                        v360 = RtlULongLongAdd(v776, (unsigned int)v362, &v800);
                                                        if ( v360 < 0 )
                                                          goto LABEL_476;
                                                        v369 = v800;
                                                        if ( (unsigned __int64)v366 < v800 )
                                                        {
                                                          do
                                                          {
                                                            v360 = RtlULongLongAdd(v368, 4LL, &v800);
                                                            if ( v360 < 0 )
                                                              goto LABEL_476;
                                                            if ( v800 > v371 )
                                                              goto LABEL_471;
                                                            v372 = RtlUIntAdd(4LL, *v370, &v794);
                                                            v360 = v372;
                                                            if ( v372 >= 0 )
                                                              v374 = v794;
                                                            v857 = v374;
                                                            if ( v372 < 0 )
                                                              goto LABEL_476;
                                                            v360 = RtlULongLongAdd(v373, v374, &v810);
                                                            if ( v360 < 0 )
                                                              goto LABEL_476;
                                                            v368 = v810;
                                                            if ( (unsigned __int64)v810 > v369 )
                                                              goto LABEL_471;
                                                            ++v775;
                                                          }
                                                          while ( (unsigned __int64)v810 < v369 );
                                                        }
                                                        if ( v368 == (void *)v369 )
                                                        {
                                                          v367 = (void *)v781;
                                                          goto LABEL_468;
                                                        }
LABEL_471:
                                                        v360 = -1073741811;
LABEL_479:
                                                        v5 = v360 | 0x10000000;
                                                        v770 = v5;
LABEL_480:
                                                        v136 = v778;
                                                        goto LABEL_481;
                                                      }
                                                    }
                                                  }
                                                }
LABEL_478:
                                                v360 = -1073741762;
                                                goto LABEL_479;
                                              }
                                              v303 = v314 >> (8 * (8 - v307)) << (8 * (8 - v307));
                                            }
                                            else
                                            {
                                              v772 = -1;
                                              v313 = 0;
                                              dwBytes = 0;
                                              v790 = 0;
                                            }
                                            v784 = v303;
                                            goto LABEL_427;
                                          }
                                          if ( v805 == (LPVOID)-4LL )
                                          {
                                            *(_DWORD *)v275 = 0;
                                            v275[1] = 0LL;
                                          }
                                          else
                                          {
                                            *(_DWORD *)v275 = v264;
                                            v276 = GetProcessHeap();
                                            v277 = HeapAlloc(v276, 8u, v264);
                                            if ( !v277 )
                                              goto LABEL_373;
                                            v275[1] = v277;
                                            memcpy_0(v277, (char *)v805 + 4, v264);
                                          }
                                          v278 = (char *)v810 + 4;
                                          if ( v810 == (void *)-4LL )
                                          {
                                            *((_DWORD *)v275 + 4) = 0;
                                            v275[3] = 0LL;
                                          }
                                          else
                                          {
                                            *((_DWORD *)v275 + 4) = v267;
                                            v279 = GetProcessHeap();
                                            v280 = HeapAlloc(v279, 8u, v267);
                                            if ( !v280 )
                                              goto LABEL_373;
                                            v275[3] = v280;
                                            memcpy_0(v280, v278, v267);
                                          }
                                          v281 = (const void *)v781;
                                          if ( !v781 )
                                          {
                                            *((_DWORD *)v275 + 8) = 0;
                                            v275[5] = 0LL;
                                            goto LABEL_383;
                                          }
                                          *((_DWORD *)v275 + 8) = v272;
                                          v282 = GetProcessHeap();
                                          v283 = HeapAlloc(v282, 8u, v272);
                                          if ( v283 )
                                          {
                                            v275[5] = v283;
                                            memcpy_0(v283, v281, v272);
LABEL_383:
                                            pcchLength = (size_t)v275;
                                            v263 = 0;
                                            v275 = 0LL;
LABEL_384:
                                            if ( v275 )
                                            {
                                              v284 = (void *)v275[1];
                                              if ( v284 )
                                              {
                                                v285 = GetProcessHeap();
                                                HeapFree(v285, 0, v284);
                                                v275[1] = 0LL;
                                              }
                                              v286 = (void *)v275[3];
                                              if ( v286 )
                                              {
                                                v287 = GetProcessHeap();
                                                HeapFree(v287, 0, v286);
                                                v275[3] = 0LL;
                                              }
                                              v288 = (void *)v275[5];
                                              if ( v288 )
                                              {
                                                v289 = GetProcessHeap();
                                                HeapFree(v289, 0, v288);
                                                v275[5] = 0LL;
                                              }
                                              v290 = GetProcessHeap();
                                              HeapFree(v290, 0, v275);
                                            }
                                            goto LABEL_392;
                                          }
LABEL_373:
                                          v263 = -1073741801;
                                          goto LABEL_384;
                                        }
                                        goto LABEL_369;
                                      }
LABEL_402:
                                      v263 = -1073741675;
                                      goto LABEL_403;
                                    }
                                  }
                                }
                              }
                            }
LABEL_369:
                            v263 = -1073741762;
LABEL_403:
                            v136 = v778;
                            goto LABEL_404;
                          }
LABEL_481:
                          v376 = v786;
                          if ( v786 )
                          {
                            v377 = GetProcessHeap();
                            HeapFree(v377, 0, v376);
                          }
                          v378 = v847;
                          if ( v847 )
                          {
                            v379 = (void *)*((_QWORD *)v847 + 1);
                            if ( v379 )
                            {
                              v380 = GetProcessHeap();
                              HeapFree(v380, 0, v379);
                              v378[1] = 0LL;
                            }
                            v381 = (void *)v378[3];
                            if ( v381 )
                            {
                              v382 = GetProcessHeap();
                              HeapFree(v382, 0, v381);
                              v378[3] = 0LL;
                            }
                            v383 = (void *)v378[5];
                            if ( v383 )
                            {
                              v384 = GetProcessHeap();
                              HeapFree(v384, 0, v383);
                              v378[5] = 0LL;
                            }
                            v385 = GetProcessHeap();
                            HeapFree(v385, 0, v378);
                            v378 = 0LL;
                            v847 = 0LL;
                          }
                          v386 = v814;
                          if ( v814 )
                          {
                            v387 = GetProcessHeap();
                            HeapFree(v387, 0, v386);
                          }
                          v388 = v805;
                          if ( v805 )
                          {
                            v389 = GetProcessHeap();
                            HeapFree(v389, 0, v388);
                          }
                          if ( v136 )
                          {
                            v390 = (void *)v136[1];
                            if ( v390 )
                            {
                              v391 = GetProcessHeap();
                              HeapFree(v391, 0, v390);
                              v136[1] = v378;
                            }
                            v392 = (void *)v136[3];
                            if ( v392 )
                            {
                              v393 = GetProcessHeap();
                              HeapFree(v393, 0, v392);
                              v136[3] = v378;
                            }
                            v394 = (void *)v136[5];
                            if ( v394 )
                            {
                              v395 = GetProcessHeap();
                              HeapFree(v395, 0, v394);
                              v136[5] = v378;
                            }
                            v396 = GetProcessHeap();
                            HeapFree(v396, 0, v136);
                          }
                          v397 = (void *)v789;
                          if ( v789 )
                          {
                            v398 = GetProcessHeap();
                            HeapFree(v398, 0, v397);
                          }
                          if ( v5 < 0 )
                            goto LABEL_601;
                          if ( !(_DWORD)v811 )
                            goto LABEL_512;
                          if ( v812 )
                          {
                            pcchLength = (size_t)v812;
                            v770 = RtlULongLongAdd(v812, 4LL, &pcchLength);
                            v5 = v770;
                            if ( v770 < 0 )
                            {
                              v399 = v858;
                              v400 = v895;
                            }
                            else
                            {
                              v400 = (int *)pcchLength;
                              v858 = v399;
                              if ( !v399 )
                                v400 = 0LL;
                              v895 = v400;
                            }
                            if ( v770 < 0 )
                              goto LABEL_601;
                            if ( v399 != 4 )
                              goto LABEL_64;
                            v815 = *v400;
                          }
                          else
                          {
                            v5 = -1073741811;
                            v770 = -1073741811;
                          }
                          if ( v5 < 0 )
                            goto LABEL_601;
                          v5 = v815;
                          if ( v815 == -805306333 )
                            v5 = -2147024774;
                          v770 = v5;
                          v815 = v5;
                          if ( v5 != -2147024774 && v5 < 0 )
                            goto LABEL_601;
                          if ( (_DWORD)v811 != 6 )
                          {
LABEL_512:
                            v5 = -1073425151;
                            goto LABEL_600;
                          }
                          if ( v812 )
                          {
                            v401 = v812;
                            v776 = v812;
                            do
                            {
                              v770 = RtlULongLongAdd(v401, 4LL, &v776);
                              v5 = v770;
                              if ( v770 < 0 )
                                goto LABEL_534;
                              v770 = RtlULongLongAdd(v776, v402, &v776);
                              v5 = v770;
                              if ( v770 < 0 )
                                goto LABEL_534;
                              v401 = v776;
                            }
                            while ( v403 == -1 );
                            v770 = RtlULongLongAdd(v776, 4LL, &v776);
                            v5 = v770;
                            if ( v770 < 0 )
                            {
LABEL_534:
                              v404 = v859;
                              v405 = v896;
                              goto LABEL_535;
                            }
                            v405 = v776;
                            v859 = v404;
                            if ( !v404 )
                              v405 = 0LL;
                            v896 = v405;
LABEL_535:
                            if ( v5 < 0 )
                              goto LABEL_601;
                            if ( v404 != 8 )
                              goto LABEL_64;
                            v901 = *v405;
                          }
                          else
                          {
                            v5 = -1073741811;
                            v770 = -1073741811;
                          }
                          if ( v5 < 0 )
                            goto LABEL_601;
                          if ( v812 )
                          {
                            v406 = v812;
                            v776 = v812;
                            do
                            {
                              v770 = RtlULongLongAdd(v406, 4LL, &v776);
                              v5 = v770;
                              if ( v770 < 0 )
                                goto LABEL_549;
                              v770 = RtlULongLongAdd(v776, v407, &v776);
                              v5 = v770;
                              if ( v770 < 0 )
                                goto LABEL_549;
                              v406 = v776;
                            }
                            while ( (unsigned int)(v408 + 1) < 2 );
                            v770 = RtlULongLongAdd(v776, 4LL, &v776);
                            v5 = v770;
                            if ( v770 < 0 )
                            {
LABEL_549:
                              v409 = v861;
                              v410 = v897;
                              goto LABEL_550;
                            }
                            v410 = v776;
                            v861 = v409;
                            if ( !v409 )
                              v410 = 0LL;
                            v897 = v410;
LABEL_550:
                            if ( v5 < 0 )
                              goto LABEL_601;
                            if ( v409 != 4 )
                              goto LABEL_64;
                            v867 = *v410;
                          }
                          else
                          {
                            v5 = -1073741811;
                            v770 = -1073741811;
                          }
                          if ( v5 < 0 )
                            goto LABEL_601;
                          if ( !v812 )
                          {
                            v5 = -1073741811;
                            goto LABEL_600;
                          }
                          v411 = v812;
                          v776 = v812;
                          while ( 1 )
                          {
                            v770 = RtlULongLongAdd(v411, 4LL, &v776);
                            v5 = v770;
                            if ( v770 < 0 )
                              break;
                            v770 = RtlULongLongAdd(v776, v412, &v776);
                            v5 = v770;
                            if ( v770 < 0 )
                              break;
                            v411 = v776;
                            if ( (unsigned int)(v413 + 1) >= 3 )
                            {
                              v770 = RtlULongLongAdd(v776, 4LL, &v776);
                              v5 = v770;
                              if ( v770 >= 0 )
                              {
                                v415 = v776;
                                v862 = v414;
                                if ( !v414 )
                                  v415 = 0LL;
                                v898 = v415;
                              }
                              break;
                            }
                          }
                          if ( v5 < 0 )
                            goto LABEL_601;
                          v416 = (unsigned int *)v812;
                          v776 = v812;
                          do
                          {
                            v417 = *v416;
                            v770 = RtlULongLongAdd(v416, 4LL, &v776);
                            v5 = v770;
                            if ( v770 < 0 )
                              goto LABEL_573;
                            v770 = RtlULongLongAdd(v776, v417, &v776);
                            v5 = v770;
                            if ( v770 < 0 )
                              goto LABEL_573;
                            v416 = (unsigned int *)v776;
                          }
                          while ( (unsigned int)(v418 + 1) < 4 );
                          v770 = RtlULongLongAdd(v776, 4LL, &v776);
                          v5 = v770;
                          if ( v770 < 0 )
                          {
LABEL_573:
                            v419 = v864;
                            v420 = v899;
                            goto LABEL_574;
                          }
                          v420 = (unsigned int *)v776;
                          v864 = v419;
                          if ( !v419 )
                            v420 = 0LL;
                          v899 = v420;
LABEL_574:
                          if ( v5 < 0 )
                          {
                            v421 = v865;
                          }
                          else
                          {
                            if ( v419 != 4 )
                              goto LABEL_64;
                            v421 = *v420;
                            v865 = *v420;
                          }
                          if ( v5 < 0 )
                            goto LABEL_601;
                          v422 = (unsigned int *)v812;
                          v776 = v812;
                          do
                          {
                            v423 = *v422;
                            v770 = RtlULongLongAdd(v422, 4LL, &v776);
                            v5 = v770;
                            if ( v770 < 0 )
                              goto LABEL_587;
                            v770 = RtlULongLongAdd(v776, v423, &v776);
                            v5 = v770;
                            if ( v770 < 0 )
                              goto LABEL_587;
                            v422 = (unsigned int *)v776;
                          }
                          while ( (unsigned int)(v426 + 1) < 5 );
                          v770 = RtlULongLongAdd(v776, 4LL, &v776);
                          v5 = v770;
                          if ( v770 < 0 )
                          {
LABEL_587:
                            v427 = v866;
                            v428 = v900;
                            goto LABEL_588;
                          }
                          v428 = v776;
                          v866 = v427;
                          if ( !v427 )
                            v428 = 0LL;
                          v900 = v428;
LABEL_588:
                          if ( v5 < 0 )
                          {
                            v429 = v838;
LABEL_592:
                            if ( v5 >= 0 )
                            {
                              if ( v875 == v901 )
                              {
                                v842 = v421;
                                v823 = v429;
                                v843 = v867;
                                if ( v421 > 4 || v424 > 4 )
                                {
                                  v5 = -2147024774;
                                }
                                else
                                {
                                  memcpy_0(v880, v425, v424);
                                  if ( v815 )
                                    v5 = v815;
                                }
                                goto LABEL_600;
                              }
                              goto LABEL_512;
                            }
LABEL_601:
                            v1 = v780;
                            goto LABEL_602;
                          }
                          if ( v427 == 4 )
                          {
                            v429 = *v428;
                            v838 = *v428;
                            goto LABEL_592;
                          }
LABEL_64:
                          v5 = -1073741789;
                          goto LABEL_600;
                        }
                        v5 = -2147467259;
                      }
                      v770 = v5;
                      goto LABEL_343;
                    }
                  }
LABEL_168:
                  if ( v5 < 0 )
                    goto LABEL_601;
                  goto LABEL_169;
                }
                v113 = (unsigned int *)v783;
                v781 = (size_t)v783;
                if ( (_DWORD)v782 )
                {
                  do
                  {
                    v114 = RtlUIntAdd((unsigned int)v71, *v113, &dwBytes_4);
                    v770 = v114;
                    v5 = v114;
                    if ( v114 >= 0 )
                      v116 = dwBytes_4;
                    v819 = v116;
                    if ( v114 < 0 )
                      goto LABEL_168;
                    v770 = RtlULongLongAdd(v115, v116, &v781);
                    v5 = v770;
                    if ( v770 < 0 )
                      goto LABEL_168;
                    v113 = (unsigned int *)v781;
                  }
                  while ( v117 + 1 < (unsigned int)v782 );
                }
                v770 = RtlULongLongAdd(v113, v71, &v802);
                v5 = v770;
                if ( v770 < 0 )
                  goto LABEL_168;
                if ( v118 + 2 <= (_DWORD *)((char *)v783 + HIDWORD(v782)) )
                {
                  v119 = v802;
                  *v118 = v71;
                  *v119 = v816;
                  LODWORD(v782) = v782 + 1;
                  goto LABEL_168;
                }
LABEL_158:
                v5 = -1073741789;
                v770 = -1073741789;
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
      v74 = (unsigned int *)v783;
      v781 = (size_t)v783;
      if ( (_DWORD)v782 )
      {
        while ( 1 )
        {
          v75 = RtlUIntAdd(4LL, *v74, &dwBytes_4);
          v770 = v75;
          v5 = v75;
          if ( v75 >= 0 )
            v78 = dwBytes_4;
          v830 = v78;
          if ( v75 < 0 )
            break;
          v770 = RtlULongLongAdd(v77, v78, &v781);
          v5 = v770;
          if ( v770 < 0 )
            goto LABEL_93;
          v74 = (unsigned int *)v781;
          if ( v79 + 1 >= (unsigned int)v782 )
            goto LABEL_90;
        }
        v71 = v76;
        goto LABEL_94;
      }
LABEL_90:
      v770 = RtlULongLongAdd(v74, 4LL, &v802);
      v5 = v770;
      if ( v770 >= 0 )
      {
        if ( (char *)v80 + v18 + 4 > (char *)v783 + HIDWORD(v782) )
          goto LABEL_64;
        v81 = v814;
        v82 = v802;
        *v80 = v18;
        memcpy_0(v82, v81, v18);
        LODWORD(v782) = v782 + 1;
      }
    }
    else
    {
      v5 = -1073741811;
      v770 = -1073741811;
    }
LABEL_93:
    v71 = 4LL;
    goto LABEL_94;
  }
  v5 = -1073741801;
  v770 = -1073741801;
LABEL_603:
  v782 = 0LL;
  v430 = 0LL;
  v431 = v783;
  if ( v783 )
  {
    v432 = GetProcessHeap();
    HeapFree(v432, 0, v431);
    v430 = 0LL;
    v783 = 0LL;
  }
  v811 = 0LL;
  v433 = v812;
  if ( v812 )
  {
    v434 = GetProcessHeap();
    HeapFree(v434, 0, v433);
    v430 = 0LL;
    v812 = 0LL;
  }
  if ( v1 )
  {
    v435 = GetProcessHeap();
    HeapFree(v435, 0, v1);
    v430 = 0LL;
  }
  if ( v10 )
  {
    v436 = GetProcessHeap();
    HeapFree(v436, 0, v10);
    v430 = 0LL;
  }
  if ( v5 >= 0 )
  {
    if ( !v823 )
    {
LABEL_641:
      v468 = v843;
      v2 = lpBuffer;
      v911 = v842;
      v852 = (unsigned int *)v880;
      v813 = (LPVOID)v430;
      goto LABEL_13;
    }
    v786 = 0LL;
    v844 = 0LL;
    v845 = 0LL;
    v437 = 0LL;
    v798 = 0LL;
    v902 = &unk_18067BBC0;
    v832 = 0;
    v876 = 160LL;
    v438 = GetProcessHeap();
    v439 = HeapAlloc(v438, 8u, 0xA0uLL);
    v430 = 0LL;
    v800 = (SIZE_T)v439;
    v440 = v439;
    if ( !v439 )
    {
      v444 = 0LL;
      goto LABEL_633;
    }
    memcpy_0(v439, v902, v876);
    v441 = (unsigned int)v876;
    v437 = v440;
    v778 = v440;
    v903 = &unk_18067BB00;
    v877 = 8LL;
    v442 = GetProcessHeap();
    v443 = HeapAlloc(v442, 8u, 8uLL);
    v430 = 0LL;
    v810 = v443;
    v444 = v443;
    if ( !v443 )
      goto LABEL_632;
    memcpy_0(v443, v903, v877);
    v445 = v877;
    v786 = v444;
    v904 = __rdtsc();
    dwBytes = 0;
    if ( (int)RtlUIntAdd(4LL, 4LL, &v794) < 0
      || (v824 = v794, (int)RtlUIntAdd(0LL, (unsigned int)v794, &dwBytes) < 0)
      || (int)RtlUIntAdd(v446, (unsigned int)v441, &v794) < 0
      || (v824 = v794, v447 = RtlUIntAdd(dwBytes, (unsigned int)v794, &dwBytes), (v449 | v447) < 0)
      || (int)RtlUIntAdd(v448, v445, &v794) < 0
      || (v824 = v794, v450 = RtlUIntAdd(dwBytes, (unsigned int)v794, &dwBytes), (v452 | v450) < 0)
      || (int)RtlUIntAdd(v451, (unsigned int)(v430 + 8), &v794) < 0
      || (v824 = v794, v453 = RtlUIntAdd(dwBytes, (unsigned int)v794, &dwBytes), (v454 | v453) < 0) )
    {
      v437 = v778;
      goto LABEL_633;
    }
    HIDWORD(v797) = dwBytes;
    v455 = dwBytes;
    v456 = GetProcessHeap();
    v457 = HeapAlloc(v456, 8u, v455);
    v430 = 0LL;
    if ( !v457 )
      goto LABEL_631;
    v798 = v457;
    LODWORD(v797) = 0;
    v868 = 4;
    if ( (int)RtlULongLongAdd(v457, 4LL, &v802) < 0 || v458 + 2 > (unsigned int *)((char *)v458 + HIDWORD(v797)) )
      goto LABEL_631;
    v460 = v802;
    *v458 = v459;
    *v460 = v868;
    v461 = v797 + 1;
    LODWORD(v797) = v797 + 1;
    if ( (_DWORD)v441 )
    {
      if ( v798 == (LPVOID)v430 )
      {
        if ( (int)RtlUIntAdd(v459, (unsigned int)v441, &v794) < 0 )
          goto LABEL_631;
        v869 = v794;
        if ( (int)RtlUIntAdd(HIDWORD(v797), (unsigned int)v794, (char *)&v797 + 4) < 0 )
          goto LABEL_631;
        v461 = v797 + 1;
        LODWORD(v797) = v797 + 1;
        goto LABEL_652;
      }
      v469 = (unsigned int *)v798;
      v789 = (SIZE_T)v798;
      if ( v461 )
      {
        while ( (int)RtlUIntAdd(4LL, *v469, &v794) >= 0 )
        {
          v869 = v794;
          if ( (int)RtlULongLongAdd(v470, (unsigned int)v794, &v789) < 0 )
            break;
          v469 = (unsigned int *)v789;
          if ( v472 + 1 >= v471 )
            goto LABEL_646;
        }
        goto LABEL_649;
      }
LABEL_646:
      v473 = RtlULongLongAdd(v469, 4LL, &v802);
      v430 = 0LL;
      v475 = v473;
      if ( v473 < 0 || (char *)v474 + v441 + 4 > (char *)v798 + HIDWORD(v797) )
        goto LABEL_631;
      v476 = (const void *)v800;
      v477 = v802;
      *v474 = v441;
      memcpy_0(v477, v476, v441);
      v461 = v797 + 1;
      v430 = 0LL;
      LODWORD(v797) = v797 + 1;
      v459 = 4;
    }
    else
    {
      v475 = -1073741811;
    }
    if ( v475 < 0 )
      goto LABEL_631;
LABEL_652:
    if ( v445 )
    {
      if ( v798 == (LPVOID)v430 )
      {
        if ( (int)RtlUIntAdd(v459, v445, &v794) < 0 )
          goto LABEL_631;
        v870 = v794;
        if ( (int)RtlUIntAdd(HIDWORD(v797), (unsigned int)v794, (char *)&v797 + 4) < 0 )
          goto LABEL_631;
        v461 = v797 + 1;
        LODWORD(v797) = v797 + 1;
LABEL_667:
        v905 = v904;
        if ( v798 == (LPVOID)v430 )
        {
          if ( (int)RtlUIntAdd(v478, 8LL, &v794) < 0 )
            goto LABEL_631;
          v871 = v794;
          if ( (int)RtlUIntAdd(HIDWORD(v797), (unsigned int)v794, (char *)&v797 + 4) < 0 )
            goto LABEL_631;
LABEL_678:
          LODWORD(v797) = v797 + 1;
          if ( (int)RtlUIntAdd(v488, v488, &v794) >= 0 )
          {
            v872 = v794;
            dwBytes_4 = v794;
            if ( (int)RtlUIntAdd(v496, 8LL, &v794) >= 0 )
            {
              v872 = v794;
              if ( (int)RtlUIntAdd(v497, (unsigned int)v794, &dwBytes_4) >= 0 )
              {
                LODWORD(v779) = dwBytes_4;
                dwBytes_4 = v430;
                v498 = (SIZE_T *)v430;
                v776 = (void *)v430;
                v775 = v430;
                v846 = (LPVOID)v430;
                v814 = (void *)v430;
                v813 = (LPVOID)v430;
                v804 = v430;
                v781 = v430;
                pcchLength = v430;
                v827 = v430;
                v878 = __rdtsc();
                v807 = 8;
                v499 = RtlUIntAdd(8LL, HIDWORD(v797), &v807);
                if ( v499 >= 0 )
                {
                  v502 = (v807 + 7) & 0xFFFFFFF8;
                  if ( v502 >= v807 )
                  {
                    v807 = (v807 + 7) & 0xFFFFFFF8;
                    v503 = v502;
                    v504 = GetProcessHeap();
                    v505 = (char *)HeapAlloc(v504, 8u, v503);
                    v430 = 0LL;
                    v506 = v505;
                    if ( v505 )
                    {
                      v805 = v505;
                      *(_DWORD *)v505 = v797;
                      v499 = RtlULongLongAdd(v505, 4LL, &v805);
                      if ( v499 < 0
                        || (v508 = v805,
                            *(_DWORD *)v805 = HIDWORD(v797),
                            v499 = RtlULongLongAdd(v508, v507, &v805),
                            v499 < 0) )
                      {
                        v501 = v498;
                        v500 = (unsigned int)v498;
                      }
                      else
                      {
                        *(_QWORD *)&v506[v807 - 8] = v878;
                        memcpy_0(v805, v798, HIDWORD(v797));
                        v500 = v807;
                        v430 = 0LL;
                        v501 = v506;
                        v776 = v506;
                        v506 = 0LL;
                        v775 = v807;
                      }
                      if ( v506 )
                      {
                        v509 = GetProcessHeap();
                        HeapFree(v509, 0, v506);
                        v500 = v775;
                        v430 = 0LL;
                        v501 = v776;
                      }
                    }
                    else
                    {
                      v499 = -1073741801;
                      v500 = (unsigned int)v498;
                      v501 = v498;
                    }
                  }
                  else
                  {
                    v499 = -1073741675;
                  }
                }
                v510 = v499 | 0x10000000;
                if ( v510 < 0 )
                  goto LABEL_968;
                v907 = (__int64 *)v430;
                v511 = (_QWORD *)v430;
                v908 = v430;
                v909 = (_OWORD *)v430;
                v910 = v430;
                v863 = (LPVOID)v430;
                v906 = v430;
                v810 = (void *)v430;
                if ( v501 )
                {
                  v513 = v500;
                  v789 = v500;
                  if ( v500
                    && (v801 = (LPVOID)(v500 + 8LL),
                        v514 = DirectUI::HAlloc((DirectUI *)v801),
                        v430 = 0LL,
                        (v828 = v514) != 0LL) )
                  {
                    v515 = (unsigned __int8 *)v776;
                    v516 = 0;
                    LOBYTE(v777) = 0;
                    v517 = 0LL;
                    if ( v513 )
                    {
                      do
                        v516 ^= *((_BYTE *)v776 + v517++);
                      while ( v517 < v513 );
                      LOBYTE(v777) = v516;
                    }
                    v518 = v789;
                    v519 = v514;
                    v793 = 0;
                    v775 = 0;
                    v520 = 0;
                    dwBytes = 0;
                    v521 = -1;
                    v928 = (void *)0xC81ECB17B1B54A58LL;
                    v788 = -1;
                    v522 = v789 & 7;
                    if ( (v789 & 7) != 0 )
                    {
                      dwBytes = 0;
                      v775 = 0;
                      v523 = 56;
                      v524 = 0;
                      do
                      {
                        v525 = *v515++;
                        if ( v520 >= 4 )
                        {
                          v526 = (v525 << v523) | v775;
                          v775 = v526;
                        }
                        else
                        {
                          v526 = v775;
                          v524 |= v525 << (v523 - 32);
                        }
                        ++v520;
                        v523 -= 8;
                      }
                      while ( v520 < (int)v522 );
                      v518 = v789;
                      dwBytes = v524;
                      v527 = v526 ^ 0x42F6B18D;
                      v520 = v524 ^ 0xB17A307A;
                      v528 = 0;
                      v793 = v524 ^ 0xB17A307A;
                      v788 = v527;
                      if ( (v789 & 7) != 0 )
                      {
                        do
                        {
                          v800 = (SIZE_T)(v519 + 1);
                          if ( v528 >= 4 )
                          {
                            v527 = __ROL4__(v527, 8);
                            v529 = v527;
                          }
                          else
                          {
                            v520 = __ROL4__(v520, 8);
                            v529 = v520;
                          }
                          *v519 = v529;
                          ++v528;
                          v519 = (_BYTE *)v800;
                        }
                        while ( v528 < (int)v522 );
                        v520 = v793;
                        v527 = v788;
                      }
                      if ( v522 <= 4 )
                      {
                        v521 = 0;
                        v788 = 0;
                        if ( v522 < 4 )
                        {
                          v520 = (unsigned int)v520 >> (8 * (4 - v522)) << (8 * (4 - v522));
                          v793 = v520;
                        }
                      }
                      else
                      {
                        v521 = v527 >> (8 * (8 - v522)) << (8 * (8 - v522));
                        v788 = v521;
                      }
                    }
                    v800 = v518 >> 3;
                    if ( v518 >> 3 )
                    {
                      v530 = v515 + 2;
                      v531 = v800;
                      v532 = v775;
                      v533 = dwBytes;
                      v795 = HIWORD(v928);
                      LODWORD(v780) = WORD1(v928);
                      v805 = v519 + 7;
                      v534 = HIDWORD(v928) ^ 0xB1B54A58;
                      do
                      {
                        v535 = v530[1] | ((*v530 | ((*(v530 - 1) | (*(v530 - 2) << 8)) << 8)) << 8);
                        v536 = v530[5] | ((v530[4] | ((v530[3] | (v530[2] << 8)) << 8)) << 8);
                        v800 = (SIZE_T)(v530 + 8);
                        v537 = v536 ^ v521;
                        v538 = HIDWORD(v928) ^ v520 ^ v535 ^ (v537 - 19032);
                        v539 = (__ROR4__(v538, 7) + WORD1(v928) * __ROR4__(v520 ^ v535 ^ (v537 - 19032), 15)) ^ v537;
                        v540 = (WORD2(v928) * __ROR4__(v539 - 1313519016, 9) - __ROR4__(v539, 10)) ^ v538;
                        v541 = (__ROL4__(v540, 5) + HIWORD(v928) * __ROL4__(v540 ^ WORD2(v928), 4)) ^ v539;
                        v542 = (HIDWORD(v928) - (v541 ^ 0xB1B54A58)) ^ v540;
                        v543 = (WORD1(v928) * (v542 - 19032) - (v542 >> 6)) ^ v541;
                        v544 = (19032 * (WORD2(v928) ^ __ROR4__(v543, 15))) ^ v542;
                        v545 = (WORD2(v928) * (v795 + __ROR4__(~v544, 3))) ^ v543;
                        v546 = (v545 - 19032 - HIDWORD(v928)) ^ v544;
                        v547 = ((_DWORD)v780 * (v546 ^ HIWORD(v928))) ^ __ROR4__(v546, 10) ^ v545;
                        v548 = __ROR4__(v547, 3) ^ (WORD2(v928) * __ROL4__(v547 ^ 0x4A58, 6)) ^ v546;
                        v549 = (19032 * (__ROR4__(v548, 15) - HIWORD(v928))) ^ v547;
                        v550 = (v549 >> 15) ^ (19032 * __ROL4__(v549 - WORD2(v928), 3)) ^ (v549 >> 1) ^ (19032 * (v549 ^ HIWORD(v928))) ^ v548;
                        v551 = (WORD1(v928) * (v550 - WORD2(v928)) - (v550 >> 13)) ^ v549;
                        v552 = __ROR4__(v551, 11) ^ (WORD2(v928) * __ROR4__(-1313519016 - v551, 9)) ^ v550;
                        v553 = (v552 - HIWORD(v928) + 1313519016) ^ v551;
                        v554 = (19032 * (v553 ^ WORD1(v928)) - __ROR4__(v553, 7)) ^ v552;
                        v555 = (WORD1(v928) * __ROL4__(v554 ^ HIWORD(v928), 4) - __ROR4__(v554, 16)) ^ v553;
                        v556 = (__ROR4__(v555, 4) + WORD2(v928) * __ROR4__(-1313519016 - v555, 10)) ^ v554;
                        v557 = __ROR4__(v556, 9) ^ (HIWORD(v928) * __ROR4__(v556 + 1313519016, 4)) ^ v555;
                        v558 = (19032 * __ROL4__(HIDWORD(v928) ^ v557, 8) - __ROL4__(v557, 2)) ^ v556;
                        v559 = (WORD1(v928) * __ROR4__(HIDWORD(v928) - v558, 11) - __ROR4__(v558, 12)) ^ v557;
                        v560 = (v559 >> 8) ^ (WORD2(v928) * (v559 ^ WORD1(v928))) ^ v558;
                        v561 = v805;
                        v793 = v533 ^ v560;
                        v533 = v535;
                        v788 = v532 ^ v534 ^ v560 ^ v559;
                        v532 = v536;
                        *((char *)v805 - 4) = v793;
                        v793 = __ROR4__(v793, 8);
                        *v561 = v788;
                        v788 = __ROR4__(v788, 8);
                        *(v561 - 5) = v793;
                        v793 = __ROR4__(v793, 8);
                        *(v561 - 1) = v788;
                        v788 = __ROR4__(v788, 8);
                        *(v561 - 6) = v793;
                        v793 = __ROR4__(v793, 8);
                        *(v561 - 2) = v788;
                        v788 = __ROR4__(v788, 8);
                        *(v561 - 7) = v793;
                        *(v561 - 3) = v788;
                        v520 = __ROR4__(v793, 8);
                        v521 = __ROR4__(v788, 8);
                        v805 = v561 + 8;
                        --v531;
                        v530 = (unsigned __int8 *)v800;
                        v793 = v520;
                        v788 = v521;
                      }
                      while ( v531 );
                      v516 = v777;
                      v5 = v770;
                      v498 = (SIZE_T *)v781;
                      v511 = v810;
                      v518 = v789;
                    }
                    v562 = v828;
                    *(_QWORD *)((char *)v828 + v518) = v516;
                    v906 = v518 + 8;
                    v863 = v562;
                    v907 = &qword_18067BBB0;
                    v908 = 8LL;
                    v910 = 160LL;
                    v909 = xmmword_18067BB10;
                    v563 = GetProcessHeap();
                    v564 = HeapAlloc(v563, 8u, 0x30uLL);
                    v430 = 0LL;
                    v565 = v564;
                    if ( v564 )
                    {
                      v566 = (unsigned int)v801;
                      *(_DWORD *)v565 = (_DWORD)v801;
                      v789 = v566;
                      v567 = GetProcessHeap();
                      v568 = HeapAlloc(v567, 8u, v789);
                      v430 = 0LL;
                      if ( !v568 )
                        goto LABEL_726;
                      *((_QWORD *)v565 + 1) = v568;
                      memcpy_0(v568, v562, v789);
                      *((_DWORD *)v565 + 4) = 160;
                      v569 = GetProcessHeap();
                      v570 = HeapAlloc(v569, 8u, 0xA0uLL);
                      v430 = 0LL;
                      if ( !v570 )
                        goto LABEL_726;
                      *((_QWORD *)v565 + 3) = v570;
                      *v570 = xmmword_18067BB10[0];
                      v570[1] = xmmword_18067BB10[1];
                      v570[2] = xmmword_18067BB10[2];
                      v570[3] = xmmword_18067BB10[3];
                      v570[4] = xmmword_18067BB10[4];
                      v570[5] = xmmword_18067BB10[5];
                      v570[6] = xmmword_18067BB10[6];
                      v570[7] = xmmword_18067BB10[7];
                      v570[8] = xmmword_18067BB10[8];
                      v570[9] = xmmword_18067BB10[9];
                      *((_DWORD *)v565 + 8) = 8;
                      v571 = GetProcessHeap();
                      v572 = HeapAlloc(v571, 8u, 8uLL);
                      v430 = 0LL;
                      if ( v572 )
                      {
                        *((_QWORD *)v565 + 5) = v572;
                        v511 = v565;
                        *v572 = qword_18067BBB0;
                        v512 = 0;
                        v565 = 0LL;
                      }
                      else
                      {
LABEL_726:
                        v512 = -1073741801;
                      }
                      if ( v565 )
                      {
                        v801 = (LPVOID)*((_QWORD *)v565 + 1);
                        if ( v801 )
                        {
                          v573 = GetProcessHeap();
                          HeapFree(v573, 0, v801);
                          *((_QWORD *)v565 + 1) = 0LL;
                        }
                        v801 = (LPVOID)*((_QWORD *)v565 + 3);
                        if ( v801 )
                        {
                          v574 = GetProcessHeap();
                          HeapFree(v574, 0, v801);
                          *((_QWORD *)v565 + 3) = 0LL;
                        }
                        v801 = (LPVOID)*((_QWORD *)v565 + 5);
                        if ( v801 )
                        {
                          v575 = GetProcessHeap();
                          HeapFree(v575, 0, v801);
                          *((_QWORD *)v565 + 5) = 0LL;
                        }
                        v576 = GetProcessHeap();
                        HeapFree(v576, 0, v565);
                        v430 = 0LL;
                      }
                    }
                    else
                    {
                      v512 = -1073741801;
                    }
                    if ( v512 >= 0 )
                    {
                      v846 = v511;
                      v511 = 0LL;
                    }
                  }
                  else
                  {
                    v512 = -1073741823;
                  }
                  v577 = v863;
                  if ( v863 )
                  {
                    v578 = GetProcessHeap();
                    HeapFree(v578, 0, v577);
                    v430 = 0LL;
                    v863 = 0LL;
                  }
                  if ( v511 )
                  {
                    v579 = (void *)v511[1];
                    if ( v579 )
                    {
                      v580 = GetProcessHeap();
                      HeapFree(v580, 0, v579);
                      v511[1] = 0LL;
                    }
                    v581 = (void *)v511[3];
                    if ( v581 )
                    {
                      v582 = GetProcessHeap();
                      HeapFree(v582, 0, v581);
                      v511[3] = 0LL;
                    }
                    v583 = (void *)v511[5];
                    if ( v583 )
                    {
                      v584 = GetProcessHeap();
                      HeapFree(v584, 0, v583);
                      v511[5] = 0LL;
                    }
                    v585 = GetProcessHeap();
                    HeapFree(v585, 0, v511);
                    v430 = 0LL;
                  }
                }
                else
                {
                  v512 = -1073741811;
                }
                v510 = v512 | 0x10000000;
                if ( v510 < 0 )
                  goto LABEL_968;
                v586 = (const void **)v846;
                dwBytes = 4;
                v587 = RtlUIntAdd(4LL, *(unsigned int *)v846, &dwBytes);
                if ( v587 < 0
                  || (v587 = RtlUIntAdd(dwBytes, v588, &dwBytes), v587 < 0)
                  || (v587 = RtlUIntAdd(dwBytes, *((unsigned int *)v586 + 4), &dwBytes), v587 < 0)
                  || (v587 = RtlUIntAdd(dwBytes, v589, &dwBytes), v587 < 0) )
                {
                  v590 = v825;
                }
                else
                {
                  v587 = RtlUIntAdd(dwBytes, *((unsigned int *)v586 + 8), &dwBytes);
                  v590 = v825;
                  if ( v587 >= 0 )
                    v590 = dwBytes;
                  v825 = v590;
                }
                if ( v587 >= 0 )
                {
                  v591 = v590;
                  v592 = GetProcessHeap();
                  v593 = HeapAlloc(v592, 8u, v591);
                  v430 = 0LL;
                  v594 = v593;
                  if ( v593 )
                  {
                    *v593 = *(_DWORD *)v586;
                    v928 = v593;
                    v587 = RtlULongLongAdd(v593, 4LL, &v928);
                    if ( v587 >= 0 )
                    {
                      memcpy_0(v928, v586[1], *(unsigned int *)v586);
                      v595 = RtlULongLongAdd(v928, *(unsigned int *)v586, &v928);
                      v430 = 0LL;
                      v587 = v595;
                      if ( v595 >= 0 )
                      {
                        v596 = v928;
                        *(_DWORD *)v928 = *((_DWORD *)v586 + 4);
                        v587 = RtlULongLongAdd(v596, 4LL, &v928);
                        if ( v587 >= 0 )
                        {
                          memcpy_0(v928, v586[3], *((unsigned int *)v586 + 4));
                          v597 = RtlULongLongAdd(v928, *((unsigned int *)v586 + 4), &v928);
                          v430 = 0LL;
                          v587 = v597;
                          if ( v597 >= 0 )
                          {
                            v598 = v928;
                            *(_DWORD *)v928 = *((_DWORD *)v586 + 8);
                            v587 = RtlULongLongAdd(v598, 4LL, &v928);
                            if ( v587 >= 0 )
                            {
                              memcpy_0(v928, v586[5], *((unsigned int *)v586 + 8));
                              v599 = RtlULongLongAdd(v928, *((unsigned int *)v586 + 8), &v928);
                              v430 = 0LL;
                              v587 = v599;
                              if ( v599 >= 0 )
                              {
                                v814 = v594;
                                v594 = 0LL;
                                dwBytes_4 = v825;
                              }
                            }
                          }
                        }
                      }
                    }
                    if ( v594 )
                    {
                      v600 = GetProcessHeap();
                      HeapFree(v600, 0, v594);
                      v430 = 0LL;
                    }
                  }
                  else
                  {
                    v587 = -1073741801;
                  }
                }
                v510 = v587 | 0x10000000;
                if ( v510 < 0 )
                  goto LABEL_968;
                v912 = v430;
                v848 = v430;
                v913 = v430;
                v849 = v430;
                v826 = 8;
                v601 = RtlUIntAdd(8LL, (unsigned int)v779, &v826);
                v510 = v601 | 0x10000000;
                if ( v601 >= 0 )
                {
                  v603 = (v826 + 7) & 0xFFFFFFF8;
                  if ( v603 >= v826 )
                  {
                    v839 = (v826 + 7) & 0xFFFFFFF8;
                    v604 = RtlUIntAdd(v603, v602, &v839);
                    v605 = v840;
                    v510 = v604;
                    if ( v604 >= 0 )
                      v605 = v839;
                    v840 = v605;
                  }
                  else
                  {
                    v510 = -1073741675;
                  }
                  if ( v510 >= 0 )
                  {
                    if ( !v798 || (unsigned int)v797 <= 1 )
                      goto LABEL_787;
                    v606 = (unsigned int *)v798;
                    v607 = 0;
                    v928 = v798;
                    while ( 1 )
                    {
                      v608 = *v606;
                      v510 = RtlULongLongAdd(v606, 4LL, &v928);
                      if ( v510 < 0 )
                        break;
                      v510 = RtlULongLongAdd(v928, v608, &v928);
                      if ( v510 < 0 )
                        break;
                      v606 = (unsigned int *)v928;
                      if ( ++v607 )
                      {
                        v609 = *(_DWORD *)v928;
                        v510 = RtlULongLongAdd(v928, 4LL, &v928);
                        if ( v510 >= 0 )
                        {
                          v610 = v928;
                          v848 = v609;
                          if ( !v609 )
                            v610 = 0LL;
                          v912 = (size_t)v610;
                        }
                        break;
                      }
                    }
                    if ( v510 >= 0 )
                    {
                      if ( (unsigned int)v797 > 2 )
                      {
                        v615 = (unsigned int *)v798;
                        v616 = 0;
                        v928 = v798;
                        while ( 1 )
                        {
                          v617 = *v615;
                          v510 = RtlULongLongAdd(v615, 4LL, &v928);
                          if ( v510 < 0 )
                            goto LABEL_788;
                          v510 = RtlULongLongAdd(v928, v617, &v928);
                          if ( v510 < 0 )
                            goto LABEL_802;
                          v615 = (unsigned int *)v928;
                          if ( (unsigned int)++v616 >= 2 )
                          {
                            v619 = *(_DWORD *)v928;
                            v510 = RtlULongLongAdd(v928, 4LL, &v928);
                            if ( v510 >= 0 )
                            {
                              v620 = v928;
                              v849 = v619;
                              if ( !v619 )
                                v620 = 0LL;
                              v913 = (size_t)v620;
                            }
LABEL_802:
                            if ( v510 < 0 )
                              goto LABEL_788;
                            dwBytes = 4;
                            v510 = RtlUIntAdd(4LL, v618, &dwBytes);
                            if ( v510 < 0
                              || (v510 = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v510 < 0)
                              || (v510 = RtlUIntAdd(dwBytes, v621, &dwBytes), v510 < 0)
                              || (v510 = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v510 < 0) )
                            {
                              v623 = v841;
                              v430 = 0LL;
                            }
                            else
                            {
                              v510 = RtlUIntAdd(dwBytes, v622, &dwBytes);
                              v430 = 0LL;
                              v623 = v841;
                              if ( v510 >= 0 )
                                v623 = dwBytes;
                              v841 = v623;
                            }
                            if ( v510 < 0 )
                              goto LABEL_968;
                            if ( v623 > 0x400000 )
                            {
                              v510 = -2147418113;
                              goto LABEL_968;
                            }
                            v804 = v623;
                            goto LABEL_789;
                          }
                        }
                      }
LABEL_787:
                      v510 = -1073741811;
                    }
                  }
                }
LABEL_788:
                v430 = 0LL;
LABEL_789:
                if ( v510 < 0 )
                  goto LABEL_968;
                v611 = v804;
                v612 = GetProcessHeap();
                v613 = HeapAlloc(v612, 8u, v611);
                v430 = 0LL;
                if ( v613 )
                {
                  v614 = v613;
                  v813 = v613;
                  v510 = 0x10000000;
                }
                else
                {
                  v614 = v813;
                  v510 = -805306345;
                }
                if ( v510 < 0 )
                  goto LABEL_968;
                if ( !v814 || !v614 )
                {
                  v510 = -2147024809;
                  goto LABEL_968;
                }
                v921[0] = v814;
                v922 = dwBytes_4;
                v923 = v804;
                v921[1] = v614;
                v924 = 0;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                  && (v624 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                {
                  v625 = ((__int64 (__fastcall *)(__int64, _QWORD *))v624)(134LL, v921);
                  v626 = v804;
                  v510 = v625 | 0x10000000;
                  if ( v625 >= 0 )
                    v626 = v923;
                  v804 = v626;
                }
                else
                {
                  v627 = GetLastError();
                  v510 = v627;
                  if ( v627 > 0 )
                    v510 = (unsigned __int16)v627 | 0x80070000;
                  if ( v510 >= 0 )
                    v510 = -2147467259;
                  v626 = v804;
                }
                v430 = 0LL;
                if ( v510 == -805306333 )
                {
                  v510 = -2147024774;
                  goto LABEL_968;
                }
                if ( v510 < 0 )
                  goto LABEL_968;
                v805 = 0LL;
                if ( v626 >= 4 )
                {
                  v628 = (unsigned int)*v614;
                  v629 = v614 + 1;
                  LODWORD(v779) = *v614;
                  if ( v614 + 1 < v614 )
                    goto LABEL_889;
                  if ( v626 - 4 >= (unsigned int)v628 )
                  {
                    v630 = (_DWORD *)((char *)v629 + v628);
                    v789 = v628;
                    v801 = (char *)v629 + v628;
                    if ( (_DWORD *)((char *)v629 + v628) < v629 || (unsigned int)v628 >= 0xFFFFFFFC )
                      goto LABEL_889;
                    if ( v626 - ((_DWORD)v628 + 4) >= 4 )
                    {
                      v631 = *v630;
                      v632 = v630 + 1;
                      if ( v630 + 1 < v630 )
                        goto LABEL_889;
                      v633 = v628 + 8;
                      if ( (int)v628 + 8 < (unsigned int)(v628 + 4) )
                        goto LABEL_889;
                      if ( v626 - v633 >= (unsigned int)v631 )
                      {
                        v634 = (unsigned int *)((char *)v632 + v631);
                        if ( (unsigned int *)((char *)v632 + v631) >= v632 )
                        {
                          v635 = v631 + v633;
                          if ( (unsigned int)v631 + v633 >= v633 )
                          {
                            if ( v626 - v635 < 4 )
                              goto LABEL_854;
                            v636 = *v634;
                            v828 = v634 + 1;
                            if ( v634 + 1 >= v634 )
                            {
                              v637 = v635 + 4;
                              if ( v635 + 4 >= v635 )
                              {
                                if ( v626 - v637 < (unsigned int)v636 )
                                  goto LABEL_854;
                                if ( (unsigned int)v636 + v637 >= v637 )
                                {
                                  if ( v626 == (_DWORD)v636 + v637 && (unsigned int)(v631 + v636 + v628) + 12LL == v626 )
                                  {
                                    v638 = GetProcessHeap();
                                    v639 = HeapAlloc(v638, 8u, 0x30uLL);
                                    v430 = 0LL;
                                    v640 = v639;
                                    if ( !v639 )
                                    {
                                      v641 = -1073741801;
                                      goto LABEL_879;
                                    }
                                    v644 = (char *)v813 + 4;
                                    if ( v813 == (LPVOID)-4LL )
                                    {
                                      *(_DWORD *)v639 = 0;
                                      v639[1] = 0LL;
                                    }
                                    else
                                    {
                                      *(_DWORD *)v639 = (_DWORD)v779;
                                      v645 = GetProcessHeap();
                                      v646 = HeapAlloc(v645, 8u, v789);
                                      v430 = 0LL;
                                      if ( !v646 )
                                        goto LABEL_860;
                                      v640[1] = v646;
                                      memcpy_0(v646, v644, v789);
                                      v430 = 0LL;
                                    }
                                    v647 = (char *)v801 + 4;
                                    if ( v801 == (LPVOID)-4LL )
                                    {
                                      *((_DWORD *)v640 + 4) = 0;
                                      v640[3] = 0LL;
                                    }
                                    else
                                    {
                                      *((_DWORD *)v640 + 4) = v631;
                                      v648 = GetProcessHeap();
                                      v649 = HeapAlloc(v648, 8u, v631);
                                      v430 = 0LL;
                                      if ( !v649 )
                                        goto LABEL_860;
                                      v640[3] = v649;
                                      memcpy_0(v649, v647, v631);
                                      v430 = 0LL;
                                    }
                                    v650 = v828;
                                    if ( !v828 )
                                    {
                                      *((_DWORD *)v640 + 8) = 0;
                                      v640[5] = 0LL;
                                      goto LABEL_870;
                                    }
                                    *((_DWORD *)v640 + 8) = v636;
                                    v651 = GetProcessHeap();
                                    v652 = HeapAlloc(v651, 8u, v636);
                                    v430 = 0LL;
                                    if ( v652 )
                                    {
                                      v640[5] = v652;
                                      memcpy_0(v652, v650, v636);
                                      v430 = 0LL;
LABEL_870:
                                      v805 = v640;
                                      v641 = 0;
                                      v640 = 0LL;
LABEL_871:
                                      if ( v640 )
                                      {
                                        v653 = (void *)v640[1];
                                        if ( v653 )
                                        {
                                          v654 = GetProcessHeap();
                                          HeapFree(v654, 0, v653);
                                          v640[1] = 0LL;
                                        }
                                        v655 = (void *)v640[3];
                                        if ( v655 )
                                        {
                                          v656 = GetProcessHeap();
                                          HeapFree(v656, 0, v655);
                                          v640[3] = 0LL;
                                        }
                                        v657 = (void *)v640[5];
                                        if ( v657 )
                                        {
                                          v658 = GetProcessHeap();
                                          HeapFree(v658, 0, v657);
                                          v640[5] = 0LL;
                                        }
                                        v659 = GetProcessHeap();
                                        HeapFree(v659, 0, v640);
                                        v430 = 0LL;
                                      }
LABEL_879:
                                      v498 = (SIZE_T *)v805;
                                      v660 = 0LL;
                                      if ( v641 < 0 )
                                      {
                                        v660 = v805;
                                        v498 = 0LL;
                                      }
                                      v781 = (size_t)v498;
                                      if ( v660 )
                                      {
                                        v661 = (void *)v660[1];
                                        if ( v661 )
                                        {
                                          v662 = GetProcessHeap();
                                          HeapFree(v662, 0, v661);
                                          v660[1] = 0LL;
                                        }
                                        v663 = (void *)v660[3];
                                        if ( v663 )
                                        {
                                          v664 = GetProcessHeap();
                                          HeapFree(v664, 0, v663);
                                          v660[3] = 0LL;
                                        }
                                        v665 = (void *)v660[5];
                                        if ( v665 )
                                        {
                                          v642 = GetProcessHeap();
                                          HeapFree(v642, 0, v665);
                                          v660[5] = 0LL;
                                        }
                                        v643 = GetProcessHeap();
                                        HeapFree(v643, 0, v660);
                                        v781 = (size_t)v498;
                                        goto LABEL_856;
                                      }
LABEL_890:
                                      v510 = v641 | 0x10000000;
                                      if ( v510 < 0 )
                                        goto LABEL_968;
                                      v879 = 0LL;
                                      v666 = 0LL;
                                      v833 = 0LL;
                                      if ( !v498 || (v789 = v498[1]) == 0 || !*(_DWORD *)v498 )
                                      {
                                        v510 = -805306355;
                                        goto LABEL_968;
                                      }
                                      v667 = *(unsigned int *)v498;
                                      LODWORD(v780) = 0;
                                      if ( v667 )
                                      {
                                        v668 = v667 - 8;
                                        v828 = (void *)v668;
                                        v669 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v668);
                                        v430 = 0LL;
                                        v800 = (SIZE_T)v669;
                                        v671 = v669;
                                        if ( v669 )
                                        {
                                          v672 = (unsigned __int8 *)v789;
                                          v928 = (void *)0x7F1137FAB69605ELL;
                                          LOBYTE(v670) = 0;
                                          LOBYTE(v777) = 0;
                                          v673 = v669;
                                          v791 = 0;
                                          v795 = 0;
                                          v674 = v668 & 7;
                                          if ( (v668 & 7) != 0 )
                                          {
                                            v785 = -1;
                                            v796 = 0;
                                            v675 = 0;
                                            v676 = 56;
                                            do
                                            {
                                              v677 = *v672++;
                                              if ( v675 >= 4 )
                                              {
                                                v678 = (v677 << v676) | v796;
                                                v796 = v678;
                                              }
                                              else
                                              {
                                                v678 = v796;
                                                LODWORD(v430) = (v677 << (v676 - 32)) | v430;
                                              }
                                              ++v675;
                                              v676 -= 8;
                                            }
                                            while ( v675 < (int)v674 );
                                            v795 = v430;
                                            v679 = 0;
                                            LODWORD(v430) = v430 ^ 0x92F65A5;
                                            v680 = v678 ^ 0x699A899C;
                                            v791 = v430;
                                            v785 = v678 ^ 0x699A899C;
                                            if ( (v668 & 7) != 0 )
                                            {
                                              do
                                              {
                                                v801 = v673 + 1;
                                                if ( v679 >= 4 )
                                                {
                                                  v680 = __ROL4__(v680, 8);
                                                  v681 = v680;
                                                }
                                                else
                                                {
                                                  LODWORD(v430) = __ROL4__(v430, 8);
                                                  v681 = v430;
                                                }
                                                *v673 = v681;
                                                ++v679;
                                                v673 = v801;
                                              }
                                              while ( v679 < (int)v674 );
                                              LODWORD(v430) = v791;
                                              v680 = v785;
                                            }
                                            if ( v674 <= 4 )
                                            {
                                              v785 = 0;
                                              v682 = 0;
                                              if ( v674 < 4 )
                                              {
                                                LODWORD(v430) = (unsigned int)v430 >> (8 * (4 - v674)) << (8 * (4 - v674));
                                                v791 = v430;
                                              }
                                            }
                                            else
                                            {
                                              v682 = v680 >> (8 * (8 - v674)) << (8 * (8 - v674));
                                              v785 = v682;
                                            }
                                          }
                                          else
                                          {
                                            v682 = 0;
                                            v785 = 0;
                                          }
                                          v801 = (LPVOID)(v668 >> 3);
                                          if ( v668 >> 3 )
                                          {
                                            v683 = v673 + 7;
                                            LODWORD(v670) = v795;
                                            v684 = v672 + 2;
                                            v685 = (char *)v801;
                                            v686 = HIDWORD(v928);
                                            v687 = HIDWORD(v928) ^ 0xAB69605E;
                                            LODWORD(v779) = WORD1(v928);
                                            v775 = 24670;
                                            dwBytes = WORD2(v928);
                                            do
                                            {
                                              v688 = *(v684 - 1) | (*(v684 - 2) << 8);
                                              v689 = v684[2] << 8;
                                              v690 = *v684;
                                              v684 += 8;
                                              v691 = *(v684 - 7) | ((v690 | (v688 << 8)) << 8);
                                              v692 = v691 ^ v430;
                                              v693 = *(v684 - 3) | ((*(v684 - 4) | ((*(v684 - 5) | v689) << 8)) << 8);
                                              v694 = v687 ^ v692 ^ v693 ^ v682;
                                              v695 = (__ROL4__(v694, 10) + dwBytes * __ROL4__(v694 + 1419157410, 5)) ^ v692;
                                              v696 = (WORD1(v928) * __ROR4__(v686 + v695, 9) - __ROL4__(v695, 2)) ^ v694;
                                              v697 = (v775 * (v696 - dwBytes) - (v696 >> 13)) ^ v695;
                                              v698 = (HIWORD(v928) * __ROL4__(v697 ^ WORD1(v928), 6) - __ROL4__(v697, 2)) ^ v696;
                                              v699 = (v686 - (v698 ^ 0xAB69605E)) ^ v697;
                                              v700 = ((_DWORD)v779 * (v699 ^ dwBytes)) ^ __ROR4__(v699, 6) ^ v698;
                                              v701 = (__ROL4__(v700, 2) + v775 * __ROR4__(v686 + v700, 15)) ^ v699;
                                              v702 = (HIWORD(v928) * __ROR4__(v701 + 1419157410, 14) - __ROL4__(v701, 8)) ^ v700;
                                              v703 = __ROR4__(v702, 10) ^ (dwBytes * __ROR4__(v702 ^ 0xAB69605E, 12)) ^ v701;
                                              v704 = (v703 >> 10) ^ (WORD1(v928) * (v703 ^ HIWORD(v928))) ^ v702;
                                              v705 = (HIWORD(v928) * (v775 + __ROR4__(~v704, 5))) ^ v703;
                                              v706 = (v705 - HIWORD(v928)) ^ 0xAB69605E ^ v704;
                                              v707 = ((v706 >> 2) + dwBytes * __ROL4__(v706 ^ HIWORD(v928), 2)) ^ v705;
                                              v708 = (__ROL4__(v707, 7) + WORD1(v928) * __ROR4__(v707 - v686, 6)) ^ v706;
                                              v709 = (v775 * (v708 ^ dwBytes) + __ROR4__(v708, 9)) ^ v707;
                                              v710 = (__ROL4__(v709, 7) + HIWORD(v928) * __ROL4__(v709 ^ WORD1(v928), 5)) ^ v708;
                                              v711 = v710 ^ v687 ^ v709;
                                              v712 = (dwBytes * (__ROR4__(v711, 3) - WORD1(v928))) ^ v710;
                                              v713 = (v775 * __ROR4__(v712 - v686, 1) - __ROR4__(v712, 6)) ^ v711;
                                              v714 = (__ROL4__(v713, 14) + HIWORD(v928) * __ROL4__(v713 - 1419157410, 3)) ^ v712;
                                              v715 = (dwBytes * __ROL4__(v714 - 1419157410, 15) - __ROR4__(v714, 14)) ^ v713;
                                              v716 = (v715 >> 3) ^ (WORD1(v928) * (v715 ^ v775)) ^ v714;
                                              v785 = v796 ^ v716;
                                              v796 = v693;
                                              v717 = (unsigned int)v670 ^ __ROL4__(v716, 2) ^ (v775
                                                                                             * __ROL4__(v716 ^ v686, 4));
                                              v670 = (void *)v691;
                                              v791 = v717 ^ v715;
                                              *(v683 - 4) = v717 ^ v715;
                                              v791 = __ROR4__(v791, 8);
                                              *v683 = v785;
                                              v683 += 8;
                                              v785 = __ROR4__(v785, 8);
                                              *(v683 - 13) = v791;
                                              v791 = __ROR4__(v791, 8);
                                              *(v683 - 9) = v785;
                                              v785 = __ROR4__(v785, 8);
                                              *(v683 - 14) = v791;
                                              v791 = __ROR4__(v791, 8);
                                              *(v683 - 10) = v785;
                                              v785 = __ROR4__(v785, 8);
                                              *(v683 - 15) = v791;
                                              *(v683 - 11) = v785;
                                              LODWORD(v430) = __ROR4__(v791, 8);
                                              v682 = __ROR4__(v785, 8);
                                              v791 = v430;
                                              v785 = v682;
                                              --v685;
                                            }
                                            while ( v685 );
                                            LOBYTE(v670) = v777;
                                            v5 = v770;
                                            v498 = (SIZE_T *)v781;
                                            v668 = (unsigned __int64)v828;
                                            v671 = (DirectUI *)v800;
                                          }
                                          v430 = 0LL;
                                          for ( j = 0LL; j < v668; ++j )
                                            LOBYTE(v670) = *((_BYTE *)v671 + j) ^ (unsigned __int8)v670;
                                          if ( (unsigned __int8)v670 == *(_QWORD *)(v668 + v789) )
                                          {
                                            v719 = (int)v780;
                                            v666 = v671;
                                            v833 = v671;
                                            v671 = 0LL;
                                            v879 = v668;
                                          }
                                          else
                                          {
                                            v666 = v833;
                                            v719 = -1073425151;
                                          }
                                          if ( v671 )
                                          {
                                            DirectUI::HFree(v671, v670);
                                            v666 = v833;
                                            v430 = 0LL;
                                          }
                                          if ( v719 >= 0 )
                                          {
                                            v720 = v879;
                                            v510 = 0x10000000;
                                            pcchLength = (size_t)v666;
                                            v666 = 0LL;
                                            v833 = 0LL;
                                            v827 = v879;
                                            goto LABEL_929;
                                          }
                                        }
                                        else
                                        {
                                          v666 = v833;
                                        }
                                      }
                                      v720 = v827;
                                      v510 = -805306367;
LABEL_929:
                                      if ( v666 )
                                      {
                                        v721 = GetProcessHeap();
                                        HeapFree(v721, 0, v666);
                                        v720 = v827;
                                        v430 = 0LL;
                                        v833 = 0LL;
                                      }
                                      if ( v510 >= 0 )
                                      {
                                        v796 = 0;
                                        v781 = pcchLength;
                                        if ( v720 >= 4 )
                                        {
                                          LODWORD(v780) = *(_DWORD *)pcchLength;
                                          v722 = RtlULongLongAdd(pcchLength, 4LL, &v781);
                                          if ( v722 < 0 )
                                            goto LABEL_967;
                                          v722 = RtlUIntAdd(0LL, 4LL, &v796);
                                          if ( v722 < 0 )
                                            goto LABEL_967;
                                          if ( v723 - v796 >= 4 )
                                          {
                                            v724 = *(unsigned int *)v781;
                                            v722 = RtlULongLongAdd(v781, 4LL, &v781);
                                            if ( v722 < 0 )
                                              goto LABEL_967;
                                            v722 = RtlUIntAdd(v796, 4LL, &v796);
                                            if ( v722 < 0 )
                                              goto LABEL_967;
                                            if ( v725 - v796 >= (unsigned int)v724 )
                                            {
                                              v722 = RtlUIntAdd(v796, (unsigned int)v724, &v796);
                                              if ( v722 < 0 )
                                                goto LABEL_967;
                                              v728 = (const void *)v781;
                                              if ( (unsigned __int64)v726 + v727 >= v724 + v781
                                                && v727 + v726 - v724 - v781 < 8 )
                                              {
                                                v795 = v430;
                                                v729 = (void *)v430;
                                                v789 = v430;
                                                v722 = v430;
                                                if ( !v781 )
                                                {
LABEL_955:
                                                  if ( (_DWORD)v724 )
                                                  {
                                                    v737 = GetProcessHeap();
                                                    v729 = HeapAlloc(v737, 8u, v724);
                                                    v430 = 0LL;
                                                    v789 = (SIZE_T)v729;
                                                    if ( !v729 )
                                                    {
                                                      v722 = -1073741801;
                                                      goto LABEL_964;
                                                    }
                                                    v722 = 0;
                                                  }
                                                  if ( v728 )
                                                  {
                                                    memcpy_0(v729, v728, v724);
                                                    v729 = (void *)v789;
                                                    v430 = 0LL;
                                                  }
                                                  v845 = v729;
                                                  v844 = __PAIR64__(v724, v795);
LABEL_964:
                                                  if ( v722 < 0 || (_DWORD)v780 == (_DWORD)v844 )
                                                    goto LABEL_967;
                                                  goto LABEL_966;
                                                }
                                                v722 = RtlULongLongAdd(v781, (unsigned int)v724, &v801);
                                                if ( v722 < 0 )
                                                  goto LABEL_964;
                                                v731 = v801;
                                                if ( v728 < v801 )
                                                {
                                                  while ( 1 )
                                                  {
                                                    v722 = RtlULongLongAdd(v730, 4LL, &v801);
                                                    if ( v722 < 0 )
                                                      break;
                                                    if ( (unsigned __int64)v801 > v733 )
                                                      goto LABEL_958;
                                                    v734 = RtlUIntAdd(4LL, *v732, &v779);
                                                    v722 = v734;
                                                    if ( v734 >= 0 )
                                                      v736 = (unsigned int)v779;
                                                    v850 = v736;
                                                    if ( v734 < 0 )
                                                      break;
                                                    v722 = RtlULongLongAdd(v735, v736, &v828);
                                                    if ( v722 < 0 )
                                                      break;
                                                    v730 = v828;
                                                    if ( v828 > v731 )
                                                      goto LABEL_958;
                                                    ++v795;
                                                    if ( v828 >= v731 )
                                                      goto LABEL_953;
                                                  }
                                                  v430 = 0LL;
                                                  goto LABEL_964;
                                                }
LABEL_953:
                                                if ( v730 == v731 )
                                                {
                                                  v729 = (void *)v789;
                                                  v430 = 0LL;
                                                  goto LABEL_955;
                                                }
LABEL_958:
                                                v722 = -1073741811;
                                                v430 = 0LL;
LABEL_967:
                                                v510 = v722 | 0x10000000;
                                                goto LABEL_968;
                                              }
                                            }
                                          }
                                        }
LABEL_966:
                                        v722 = -1073741762;
                                        goto LABEL_967;
                                      }
LABEL_968:
                                      v738 = v776;
                                      if ( v776 )
                                      {
                                        v739 = GetProcessHeap();
                                        HeapFree(v739, 0, v738);
                                        v430 = 0LL;
                                      }
                                      v740 = v846;
                                      if ( v846 )
                                      {
                                        v741 = (void *)*((_QWORD *)v846 + 1);
                                        if ( v741 )
                                        {
                                          v742 = GetProcessHeap();
                                          HeapFree(v742, 0, v741);
                                          v740[1] = 0LL;
                                        }
                                        v743 = (void *)v740[3];
                                        if ( v743 )
                                        {
                                          v744 = GetProcessHeap();
                                          HeapFree(v744, 0, v743);
                                          v740[3] = 0LL;
                                        }
                                        v745 = (void *)v740[5];
                                        if ( v745 )
                                        {
                                          v746 = GetProcessHeap();
                                          HeapFree(v746, 0, v745);
                                          v740[5] = 0LL;
                                        }
                                        v747 = GetProcessHeap();
                                        HeapFree(v747, 0, v740);
                                        v430 = 0LL;
                                        v846 = 0LL;
                                      }
                                      v748 = v814;
                                      if ( v814 )
                                      {
                                        v749 = GetProcessHeap();
                                        HeapFree(v749, 0, v748);
                                        v430 = 0LL;
                                      }
                                      v750 = v813;
                                      if ( v813 )
                                      {
                                        v751 = GetProcessHeap();
                                        HeapFree(v751, 0, v750);
                                        v430 = 0LL;
                                      }
                                      if ( v498 )
                                      {
                                        v752 = (void *)v498[1];
                                        if ( v752 )
                                        {
                                          v753 = GetProcessHeap();
                                          HeapFree(v753, 0, v752);
                                          v498[1] = 0LL;
                                        }
                                        v754 = (void *)v498[3];
                                        if ( v754 )
                                        {
                                          v755 = GetProcessHeap();
                                          HeapFree(v755, 0, v754);
                                          v498[3] = 0LL;
                                        }
                                        v756 = (void *)v498[5];
                                        if ( v756 )
                                        {
                                          v757 = GetProcessHeap();
                                          HeapFree(v757, 0, v756);
                                          v498[5] = 0LL;
                                        }
                                        v758 = GetProcessHeap();
                                        HeapFree(v758, 0, v498);
                                        v430 = 0LL;
                                      }
                                      v759 = (void *)pcchLength;
                                      if ( pcchLength )
                                      {
                                        v760 = GetProcessHeap();
                                        HeapFree(v760, 0, v759);
                                        v430 = 0LL;
                                      }
                                      if ( v510 >= 0 )
                                      {
                                        if ( (_DWORD)v844 )
                                        {
                                          v761 = (unsigned int *)v845;
                                          if ( v845 )
                                          {
                                            pcchLength = (size_t)v845;
                                            if ( (int)RtlULongLongAdd(v845, 4LL, &pcchLength) >= 0 )
                                            {
                                              v764 = (int *)pcchLength;
                                              v915 = v763;
                                              if ( !v763 )
                                                v764 = (int *)v430;
                                              v927 = v764;
                                              if ( v763 == 4 )
                                              {
                                                v832 = *v764;
                                                if ( v832 >= 0 && v762 > 1 )
                                                {
                                                  v776 = v761;
                                                  v765 = 4LL;
                                                  while ( (int)RtlULongLongAdd(v761, v765, &v776) >= 0
                                                       && (int)RtlULongLongAdd(v776, *v761, &v776) >= 0 )
                                                  {
                                                    if ( v766 != -1 )
                                                    {
                                                      if ( (int)RtlULongLongAdd(v776, v765, &v776) >= 0 )
                                                      {
                                                        v768 = v776;
                                                        v916 = v767;
                                                        if ( !v767 )
                                                          v768 = (_QWORD *)v430;
                                                        v925 = v768;
                                                        if ( v767 == 8 )
                                                          v926 = *v768;
                                                      }
                                                      goto LABEL_631;
                                                    }
                                                    v761 = (unsigned int *)v776;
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
                                    v641 = -1073741801;
                                    goto LABEL_871;
                                  }
LABEL_854:
                                  v641 = -1073741762;
LABEL_856:
                                  v430 = 0LL;
                                  goto LABEL_890;
                                }
                              }
                            }
                          }
                        }
                        v430 = 0LL;
LABEL_889:
                        v641 = -1073741675;
                        goto LABEL_890;
                      }
                    }
                  }
                }
                v641 = -1073741762;
                goto LABEL_890;
              }
            }
          }
LABEL_631:
          v437 = v778;
LABEL_632:
          v444 = v786;
LABEL_633:
          v797 = 0LL;
          v462 = v798;
          if ( v798 )
          {
            v463 = GetProcessHeap();
            HeapFree(v463, 0, v462);
            v430 = 0LL;
            v798 = 0LL;
          }
          v844 = 0LL;
          v464 = v845;
          if ( v845 )
          {
            v465 = GetProcessHeap();
            HeapFree(v465, 0, v464);
            v430 = 0LL;
            v845 = 0LL;
          }
          if ( v437 )
          {
            v466 = GetProcessHeap();
            HeapFree(v466, 0, v437);
            v430 = 0LL;
          }
          if ( v444 )
          {
            v467 = GetProcessHeap();
            HeapFree(v467, 0, v444);
            v430 = 0LL;
          }
          goto LABEL_641;
        }
        v489 = (unsigned int *)v798;
        v789 = (SIZE_T)v798;
        if ( !v461 )
        {
LABEL_675:
          v493 = RtlULongLongAdd(v489, 4LL, &v802);
          v430 = 0LL;
          if ( v493 < 0 || v494 + 3 > (_DWORD *)((char *)v798 + HIDWORD(v797)) )
            goto LABEL_631;
          v495 = v802;
          *v494 = 8;
          v488 = 4;
          *v495 = v905;
          goto LABEL_678;
        }
        while ( (int)RtlUIntAdd(4LL, *v489, &v794) >= 0 )
        {
          v871 = v794;
          if ( (int)RtlULongLongAdd(v490, (unsigned int)v794, &v789) < 0 )
          {
            v437 = v778;
            v430 = 0LL;
            goto LABEL_632;
          }
          v489 = (unsigned int *)v789;
          if ( v492 + 1 >= v491 )
            goto LABEL_675;
        }
LABEL_649:
        v430 = 0LL;
        goto LABEL_631;
      }
      v479 = (unsigned int *)v798;
      v789 = (SIZE_T)v798;
      if ( v461 )
      {
        while ( (int)RtlUIntAdd(4LL, *v479, &v794) >= 0 )
        {
          v870 = v794;
          if ( (int)RtlULongLongAdd(v480, (unsigned int)v794, &v789) < 0 )
            break;
          v479 = (unsigned int *)v789;
          if ( v482 + 1 >= v481 )
            goto LABEL_661;
        }
        goto LABEL_649;
      }
LABEL_661:
      v483 = RtlULongLongAdd(v479, 4LL, &v802);
      v430 = 0LL;
      v485 = v483;
      if ( v483 < 0 || (char *)v484 + v445 + 4 > (char *)v798 + HIDWORD(v797) )
        goto LABEL_631;
      v486 = v810;
      v487 = v802;
      *v484 = v445;
      memcpy_0(v487, v486, v445);
      v461 = v797 + 1;
      LODWORD(v797) = v797 + 1;
      v430 = 0LL;
    }
    else
    {
      v485 = -1073741811;
    }
    if ( v485 < 0 )
      goto LABEL_631;
    v478 = 4;
    goto LABEL_667;
  }
  v2 = lpBuffer;
LABEL_1015:
  v468 = v832;
LABEL_13:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v813);
  if ( v5 >= 0 )
  {
    if ( v468 == 4 )
    {
      v5 = v851;
      v930 = *v852;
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
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v852);
  v6 = v929;
  v7 = 0;
  v8 = 0;
  if ( v5 >= 0 )
    v6 = v930;
  v9 = 0;
  v929 = v6;
  if ( v5 >= 0 && v6 - 1 <= 3 )
  {
    v7 = 1;
    if ( (int)CDesktopWatermark::s_GetLicensePolicyValueDWORD(&v929, L"Security-SPP-Reserved-TBLRemainingTime") >= 0 )
    {
      if ( v929 )
      {
        v9 = v929;
        if ( (int)CDesktopWatermark::s_GetLicensePolicyValueDWORD(&v929, L"Security-SPP-Reserved-TBLState") >= 0 )
        {
          v8 = v929 == 3;
          v7 = v929 != 1;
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
        v769 = (v9 + 720) / 0x5A0;
      else
        v769 = v9 / 0x3C;
      Buffer[0] = 0;
      LoadStringW(g_hinst, v8 + 33115, Buffer, 128);
      v931[0] = 0;
      LoadStringW(g_hinst, (v9 < 0x5A0) + 33113, v931, 128);
      StringCchPrintfW(v2, 128LL, Buffer, v769, v931);
    }
  }
}
