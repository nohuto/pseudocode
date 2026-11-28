/*
 * XREFs of ?s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z @ 0x180418118
 * Callers:
 *     ?s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z @ 0x180042178 (-s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z.c)
 *     ?s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ @ 0x18041D660 (-s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ @ 0x18041D704 (-s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ.c)
 * Callees:
 *     RtlULongLongAdd @ 0x180040E70 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x180040E84 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x180041DA4 (StringCchLengthW.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x180066F64 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x180066F88 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180092D7C (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800990EC (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800ECC30 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDesktopWatermark::s_GetLicensePolicyValueDWORD(unsigned int *a1, const unsigned __int16 *a2)
{
  unsigned int *v3; // rdi
  int v4; // ebx
  HLOCAL v5; // rax
  int v6; // edi
  void *v7; // r14
  void *v8; // rsi
  HANDLE ProcessHeap; // rax
  void *v10; // rax
  unsigned __int64 v11; // r15
  size_t v12; // rsi
  HANDLE v13; // rax
  void *v14; // rax
  void *v15; // r12
  unsigned int v16; // r14d
  int v17; // eax
  int v18; // r11d
  int v19; // eax
  int v20; // eax
  int v21; // r11d
  int v22; // eax
  int v23; // r9d
  int v24; // eax
  int v25; // r11d
  int v26; // eax
  int v27; // r9d
  int v28; // eax
  int v29; // r11d
  int v30; // eax
  size_t v31; // rdx
  int v32; // r9d
  int v33; // eax
  int v34; // r11d
  int v35; // eax
  int v36; // eax
  int v37; // r11d
  int v38; // eax
  int v39; // r9d
  int v40; // eax
  int v41; // r11d
  int v42; // eax
  int v43; // r9d
  unsigned int v44; // ebx
  HANDLE v45; // rax
  void *v46; // rax
  _DWORD *v47; // r9
  _DWORD *v48; // rcx
  int v49; // eax
  int v50; // eax
  int v51; // edx
  int *v52; // r9
  int v53; // eax
  unsigned __int64 v54; // r9
  unsigned int v55; // r10d
  int v56; // r11d
  _DWORD *v57; // r9
  void *v58; // rcx
  __int64 v59; // r12
  int v60; // eax
  int v61; // edx
  int *v62; // r9
  int v63; // eax
  __int64 v64; // rcx
  unsigned __int64 v65; // r9
  unsigned int v66; // r10d
  int v67; // r11d
  unsigned int *v68; // r9
  void *v69; // rcx
  int v70; // eax
  size_t v71; // rdx
  int *v72; // r9
  int v73; // eax
  unsigned __int64 v74; // r9
  unsigned int v75; // r10d
  int v76; // r11d
  _DWORD *v77; // r9
  void *v78; // rbx
  HANDLE v79; // rax
  void *v80; // rbx
  HANDLE v81; // rax
  HANDLE v82; // rax
  HANDLE v83; // rax
  void *v84; // r14
  void *v85; // r13
  HANDLE v86; // rax
  void *v87; // rax
  void *v88; // r15
  size_t v89; // rsi
  HANDLE v90; // rax
  void *v91; // rax
  void *v92; // r12
  unsigned int v93; // r14d
  unsigned int v94; // r11d
  int v95; // eax
  unsigned int v96; // r11d
  int v97; // r9d
  int v98; // eax
  unsigned int v99; // r11d
  int v100; // r9d
  int v101; // eax
  int v102; // r9d
  unsigned int v103; // ebx
  HANDLE v104; // rax
  void *v105; // rax
  unsigned int *v106; // r9
  unsigned int v107; // r11d
  _DWORD *v108; // rcx
  int v109; // r9d
  _QWORD *v110; // rax
  int v111; // eax
  int v112; // edx
  int v113; // ebx
  int *v114; // r9
  int v115; // eax
  unsigned __int64 v116; // r9
  unsigned int v117; // r10d
  _DWORD *v118; // r9
  __int64 v119; // r11
  void *v120; // rcx
  int v121; // eax
  int v122; // edx
  int *v123; // r9
  int v124; // eax
  unsigned __int64 v125; // r9
  unsigned int v126; // r10d
  int v127; // r11d
  _DWORD *v128; // r9
  _DWORD *v129; // rcx
  int v130; // eax
  int v131; // edx
  int *v132; // r9
  int v133; // eax
  unsigned __int64 v134; // r9
  unsigned int v135; // r10d
  int v136; // r11d
  _DWORD *v137; // r9
  _DWORD *v138; // rcx
  int v139; // eax
  unsigned int v140; // ecx
  int v141; // r10d
  int v142; // eax
  unsigned int v143; // r10d
  int v144; // r9d
  int v145; // eax
  int v146; // r9d
  int v147; // eax
  int v148; // r9d
  int v149; // eax
  int v150; // r9d
  int v151; // eax
  int v152; // r9d
  int v153; // eax
  SIZE_T v154; // r12
  unsigned int v155; // r14d
  LPVOID v156; // r13
  int v157; // edi
  unsigned int v158; // eax
  unsigned int v159; // ebx
  HANDLE v160; // rax
  _DWORD *v161; // rbx
  unsigned int v162; // r9d
  size_t v163; // rcx
  HANDLE v164; // rax
  _QWORD *v165; // rsi
  int v166; // edi
  SIZE_T v167; // rdi
  char *v168; // r14
  unsigned __int8 v169; // al
  unsigned __int64 v170; // rcx
  unsigned int v171; // edx
  int v172; // ebx
  unsigned __int8 *v173; // r10
  _BYTE *v174; // r9
  int v175; // r15d
  int v176; // r13d
  int v177; // r8d
  int v178; // ebx
  char v179; // r11
  int v180; // edx
  unsigned int v181; // ebx
  int v182; // ecx
  int v183; // r8d
  SIZE_T v184; // r12
  int v185; // r8d
  _BYTE *v186; // r14
  int v187; // esi
  int v188; // eax
  unsigned __int8 *v189; // rdi
  int v190; // r11d
  int v191; // r10d
  int v192; // ecx
  int v193; // r11d
  int v194; // r10d
  int v195; // ebx
  int v196; // r9d
  int v197; // ebx
  int v198; // r9d
  int v199; // ebx
  unsigned int v200; // r9d
  int v201; // ebx
  int v202; // r9d
  int v203; // ebx
  int v204; // r9d
  int v205; // ebx
  int v206; // r9d
  unsigned int v207; // ebx
  unsigned int v208; // r9d
  int v209; // ebx
  int v210; // r9d
  int v211; // ebx
  int v212; // r9d
  int v213; // ebx
  int v214; // r9d
  int v215; // ebx
  int v216; // r9d
  unsigned int v217; // ebx
  int v218; // ecx
  unsigned int v219; // edi
  HANDLE v220; // rax
  _DWORD *v221; // rax
  _DWORD *v222; // rbx
  HANDLE v223; // rax
  void *v224; // rax
  HANDLE v225; // rax
  _OWORD *v226; // rax
  HANDLE v227; // rax
  _QWORD *v228; // rax
  void *v229; // r14
  HANDLE v230; // rax
  void *v231; // r14
  HANDLE v232; // rax
  void *v233; // r14
  HANDLE v234; // rax
  HANDLE v235; // rax
  void *v236; // rbx
  HANDLE v237; // rax
  void *v238; // rbx
  HANDLE v239; // rax
  void *v240; // rbx
  HANDLE v241; // rax
  void *v242; // rbx
  HANDLE v243; // rax
  HANDLE v244; // rax
  const void **v245; // rsi
  int v246; // edi
  unsigned int v247; // eax
  unsigned int v248; // ebx
  HANDLE v249; // rax
  _DWORD *v250; // rbx
  SIZE_T v251; // rcx
  SIZE_T v252; // rcx
  HANDLE v253; // rax
  int v254; // ebx
  int v255; // eax
  int v256; // ecx
  unsigned int v257; // eax
  int v258; // eax
  unsigned int v259; // r9d
  unsigned int *v260; // rcx
  unsigned int v261; // esi
  int v262; // r10d
  int v263; // r10d
  size_t v264; // rax
  unsigned int *v265; // rcx
  unsigned int v266; // esi
  int v267; // r9d
  int v268; // r10d
  int v269; // r10d
  size_t v270; // rax
  int v271; // r11d
  unsigned int v272; // eax
  unsigned int v273; // ebx
  HANDLE v274; // rax
  unsigned int *v275; // rax
  unsigned int *v276; // rbx
  signed int v277; // eax
  unsigned int v278; // edx
  FARPROC v279; // rax
  int v280; // eax
  signed int v281; // edi
  SIZE_T v282; // r15
  unsigned __int64 v283; // r10
  unsigned __int64 v284; // rsi
  unsigned __int64 v285; // r8
  unsigned int v286; // ecx
  unsigned __int64 v287; // r14
  unsigned int v288; // eax
  unsigned int v289; // r9d
  unsigned __int64 *v290; // rsi
  DirectUI *v291; // rbx
  unsigned int v292; // eax
  unsigned int v293; // r8d
  SIZE_T v294; // r13
  SIZE_T v295; // rcx
  unsigned int v296; // eax
  unsigned int v297; // ecx
  unsigned int v298; // eax
  int v299; // r8d
  HANDLE v300; // rax
  _QWORD *v301; // rbx
  HANDLE v302; // rax
  void *v303; // rax
  size_t v304; // rdi
  HANDLE v305; // rax
  void *v306; // rax
  const void *v307; // rdi
  HANDLE v308; // rax
  void *v309; // rax
  void *v310; // rsi
  HANDLE v311; // rax
  void *v312; // rsi
  HANDLE v313; // rax
  void *v314; // rsi
  HANDLE v315; // rax
  HANDLE v316; // rax
  _QWORD *v317; // rbx
  void *v318; // rsi
  HANDLE v319; // rax
  void *v320; // rsi
  HANDLE v321; // rax
  void *v322; // rsi
  HANDLE v323; // rax
  HANDLE v324; // rax
  unsigned __int64 v325; // r15
  __int64 v326; // rdi
  SIZE_T v327; // rdi
  DirectUI *v328; // rsi
  unsigned __int8 v329; // al
  unsigned __int8 *v330; // r10
  _BYTE *v331; // r9
  SIZE_T v332; // rdx
  int v333; // r13d
  int v334; // ebx
  char v335; // r11
  int v336; // r8d
  unsigned int v337; // ebx
  unsigned int v338; // r8d
  int v339; // ecx
  int v340; // r8d
  SIZE_T v341; // r14
  int v342; // r15d
  _BYTE *v343; // rsi
  unsigned __int8 *v344; // rdi
  unsigned int v345; // eax
  int v346; // r11d
  int v347; // r10d
  int v348; // ecx
  int v349; // r11d
  int v350; // ebx
  int v351; // r10d
  int v352; // r8d
  int v353; // ebx
  unsigned int v354; // r8d
  int v355; // ebx
  int v356; // r8d
  unsigned int v357; // ebx
  int v358; // r8d
  int v359; // ebx
  int v360; // r8d
  unsigned int v361; // ebx
  int v362; // edx
  int v363; // ebx
  unsigned int v364; // r9d
  int v365; // ebx
  int v366; // r9d
  int v367; // ebx
  int v368; // r9d
  int v369; // r8d
  int v370; // r9d
  int v371; // r8d
  int v372; // r9d
  unsigned int v373; // r8d
  int v374; // r9d
  SIZE_T k; // rcx
  int v376; // edi
  unsigned int v377; // r9d
  int *v378; // r15
  HANDLE v379; // rax
  int v380; // r13d
  int v381; // edi
  int v382; // r10d
  int v383; // r9d
  unsigned int v384; // r10d
  SIZE_T v385; // r14
  int v386; // r10d
  int v387; // r9d
  unsigned int v388; // r9d
  unsigned __int8 *v389; // rbx
  void *v390; // r15
  SIZE_T v391; // r9
  SIZE_T v392; // r11
  int *v393; // r9
  unsigned __int64 v394; // r11
  int v395; // eax
  unsigned __int64 v396; // r9
  unsigned int v397; // r10d
  HANDLE v398; // rax
  void *v399; // rbx
  HANDLE v400; // rax
  _QWORD *v401; // rsi
  void *v402; // rbx
  HANDLE v403; // rax
  void *v404; // rbx
  HANDLE v405; // rax
  void *v406; // rbx
  HANDLE v407; // rax
  HANDLE v408; // rax
  void *v409; // rbx
  HANDLE v410; // rax
  void *v411; // rbx
  HANDLE v412; // rax
  _QWORD *v413; // rsi
  void *v414; // rbx
  HANDLE v415; // rax
  void *v416; // rbx
  HANDLE v417; // rax
  void *v418; // rbx
  HANDLE v419; // rax
  HANDLE v420; // rax
  void *v421; // rbx
  HANDLE v422; // rax
  int v423; // r9d
  int *v424; // rax
  unsigned __int64 v425; // rcx
  unsigned int v426; // r10d
  int v427; // r9d
  int v428; // r9d
  _QWORD *v429; // rax
  unsigned __int64 v430; // rcx
  unsigned int v431; // r10d
  int v432; // r9d
  int v433; // r9d
  _DWORD *v434; // rax
  unsigned __int64 v435; // rcx
  unsigned int v436; // r10d
  int v437; // r9d
  int v438; // r10d
  size_t v439; // r11
  unsigned int *v440; // rcx
  unsigned int v441; // ebx
  int v442; // r9d
  int v443; // r9d
  unsigned int *v444; // rax
  unsigned int v445; // ebx
  unsigned int *v446; // rcx
  unsigned int v447; // esi
  unsigned int v448; // r10d
  const void *v449; // r11
  int v450; // r9d
  int v451; // r9d
  _DWORD *v452; // rax
  int v453; // ecx
  int *v454; // r10
  unsigned __int64 v455; // r10
  unsigned int v456; // r9d
  int v457; // r11d
  int v458; // ebx
  _DWORD *v459; // r10
  void *v460; // rcx
  unsigned int v461; // r11d
  int *v462; // r10
  unsigned __int64 v463; // r10
  unsigned int v464; // r9d
  int v465; // r11d
  int v466; // ebx
  unsigned int *v467; // r10
  void *v468; // rcx
  unsigned int v469; // r11d
  void *v470; // rbx
  HANDLE v471; // rax
  void *v472; // rbx
  HANDLE v473; // rax
  HANDLE v474; // rax
  HANDLE v475; // rax
  int v476; // ebx
  int *v477; // r10
  unsigned __int64 v478; // r10
  unsigned int v479; // r9d
  int v480; // r11d
  _DWORD *v481; // r10
  _QWORD *v482; // rax
  unsigned int v483; // ecx
  unsigned int v484; // r9d
  int v485; // r13d
  _QWORD *v486; // r14
  unsigned int v487; // r12d
  int v488; // ebx
  LPVOID v489; // r9
  unsigned int v490; // eax
  unsigned int v491; // ebx
  HANDLE v492; // rax
  _DWORD *v493; // rsi
  unsigned int v494; // r11d
  void *v495; // rcx
  HANDLE v496; // rax
  int v497; // ebx
  int v498; // ebx
  size_t v499; // rsi
  char *v500; // r12
  unsigned __int8 *v501; // r8
  unsigned __int8 v502; // al
  size_t v503; // rcx
  int v504; // ebx
  _BYTE *v505; // r9
  signed int v506; // r11d
  signed int v507; // edx
  int v508; // ebx
  char v509; // r10
  unsigned __int64 v510; // rcx
  int v511; // r8d
  unsigned int v512; // ebx
  int v513; // ecx
  int v514; // edx
  size_t v515; // r13
  _BYTE *v516; // r12
  int v517; // edi
  unsigned __int8 *v518; // rsi
  int v519; // r14d
  int v520; // r15d
  int v521; // eax
  int v522; // r10d
  int v523; // r9d
  int v524; // ecx
  int v525; // r10d
  int v526; // r9d
  int v527; // ebx
  int v528; // r11d
  int v529; // ebx
  int v530; // r11d
  int v531; // ebx
  unsigned int v532; // r11d
  int v533; // ebx
  int v534; // r11d
  int v535; // ebx
  int v536; // r11d
  int v537; // ebx
  int v538; // r11d
  unsigned int v539; // ebx
  unsigned int v540; // r11d
  int v541; // ebx
  int v542; // r11d
  int v543; // ebx
  int v544; // r11d
  int v545; // ebx
  int v546; // r11d
  int v547; // ebx
  int v548; // r11d
  unsigned int v549; // ebx
  int v550; // ecx
  unsigned int v551; // ebx
  HANDLE v552; // rax
  _DWORD *v553; // rax
  _DWORD *v554; // rsi
  HANDLE v555; // rax
  void *v556; // rax
  HANDLE v557; // rax
  _OWORD *v558; // rax
  HANDLE v559; // rax
  _QWORD *v560; // rax
  void *v561; // r12
  HANDLE v562; // rax
  void *v563; // r12
  HANDLE v564; // rax
  void *v565; // r12
  HANDLE v566; // rax
  HANDLE v567; // rax
  void *v568; // rsi
  HANDLE v569; // rax
  void *v570; // rsi
  HANDLE v571; // rax
  void *v572; // rsi
  HANDLE v573; // rax
  void *v574; // rsi
  HANDLE v575; // rax
  HANDLE v576; // rax
  const void **v577; // rsi
  int v578; // ebx
  int v579; // r9d
  int v580; // r9d
  unsigned int v581; // eax
  unsigned int v582; // ebx
  HANDLE v583; // rax
  _DWORD *v584; // r15
  void *v585; // r12
  int v586; // eax
  int v587; // ecx
  int v588; // r9d
  unsigned int v589; // eax
  void *v590; // rcx
  void *v591; // rcx
  HANDLE v592; // rax
  int v593; // eax
  unsigned int v594; // r9d
  unsigned int *v595; // rcx
  int v596; // esi
  unsigned int v597; // r15d
  int v598; // eax
  int v599; // esi
  void *v600; // rax
  unsigned int *v601; // rcx
  unsigned int v602; // esi
  unsigned int v603; // r15d
  int v604; // r9d
  int v605; // eax
  int v606; // esi
  void *v607; // rax
  int v608; // r10d
  int v609; // r11d
  unsigned int v610; // eax
  unsigned int v611; // ebx
  HANDLE v612; // rax
  unsigned int *v613; // rax
  unsigned int *v614; // rsi
  signed int LastError; // eax
  unsigned int v616; // edx
  FARPROC ProcAddress; // rax
  int v618; // eax
  signed int v619; // ebx
  SIZE_T v620; // r13
  unsigned __int64 v621; // r10
  _DWORD *v622; // rsi
  unsigned __int64 v623; // r8
  unsigned int v624; // ecx
  __int64 v625; // r11
  unsigned __int64 v626; // r12
  unsigned int v627; // eax
  unsigned int v628; // r9d
  unsigned int v629; // eax
  unsigned int v630; // r8d
  unsigned int v631; // r9d
  __int64 v632; // rcx
  unsigned int v633; // eax
  unsigned int v634; // ecx
  unsigned int v635; // eax
  int v636; // r8d
  HANDLE v637; // rax
  _QWORD *v638; // rax
  size_t v639; // rsi
  HANDLE v640; // rax
  void *v641; // rax
  unsigned int v642; // eax
  size_t v643; // rbx
  HANDLE v644; // rax
  void *v645; // rax
  void *v646; // r14
  unsigned int v647; // eax
  unsigned int v648; // ebx
  HANDLE v649; // rax
  void *v650; // rax
  void *v651; // r14
  HANDLE v652; // rax
  void *v653; // r14
  HANDLE v654; // rax
  void *v655; // r14
  HANDLE v656; // rax
  HANDLE v657; // rax
  _QWORD *v658; // rsi
  void *v659; // r15
  HANDLE v660; // rax
  void *v661; // r15
  HANDLE v662; // rax
  HANDLE v663; // rax
  HANDLE v664; // rax
  size_t v665; // rbx
  __int64 v666; // r15
  unsigned __int64 v667; // r15
  DirectUI *v668; // rax
  int v669; // r11d
  DirectUI *v670; // r12
  unsigned __int8 v671; // al
  unsigned __int8 *v672; // r10
  DirectUI *v673; // r9
  int v674; // r13d
  int v675; // r8d
  int v676; // esi
  char v677; // di
  int v678; // edx
  unsigned int v679; // ebx
  unsigned int v680; // edx
  int v681; // ecx
  int v682; // r8d
  unsigned __int64 v683; // rdx
  int v684; // esi
  _BYTE *v685; // r15
  unsigned __int8 *v686; // r14
  char *v687; // rax
  unsigned int v688; // r12d
  int v689; // edi
  int v690; // r11d
  int v691; // r10d
  int v692; // ecx
  int v693; // r11d
  int v694; // ebx
  int v695; // r10d
  unsigned int v696; // r8d
  int v697; // ebx
  unsigned int v698; // r8d
  int v699; // ebx
  int v700; // r8d
  unsigned int v701; // ebx
  int v702; // r8d
  int v703; // ebx
  int v704; // r8d
  unsigned int v705; // ebx
  int v706; // edx
  int v707; // ebx
  unsigned int v708; // r9d
  int v709; // ebx
  int v710; // r9d
  int v711; // ebx
  int v712; // r9d
  int v713; // r8d
  int v714; // r9d
  int v715; // r8d
  int v716; // r9d
  unsigned int v717; // r8d
  int v718; // r9d
  int v719; // edx
  unsigned __int64 j; // rcx
  int v721; // ebx
  unsigned int v722; // r9d
  _DWORD *v723; // r13
  HANDLE v724; // rax
  int v725; // ebx
  int v726; // r10d
  int v727; // r9d
  unsigned int v728; // r10d
  SIZE_T v729; // r12
  int v730; // r10d
  int v731; // r9d
  unsigned int v732; // r9d
  void *v733; // rsi
  void *v734; // r13
  unsigned __int64 v735; // r9
  unsigned __int8 *v736; // r11
  int *v737; // r9
  unsigned __int64 v738; // r11
  int v739; // eax
  unsigned __int64 v740; // r9
  unsigned int v741; // r10d
  HANDLE v742; // rax
  void *v743; // rsi
  HANDLE v744; // rax
  _QWORD *v745; // rsi
  void *v746; // r15
  HANDLE v747; // rax
  void *v748; // r15
  HANDLE v749; // rax
  HANDLE v750; // rax
  HANDLE v751; // rax
  HANDLE v752; // rax
  void *v753; // rsi
  HANDLE v754; // rax
  void *v755; // rsi
  HANDLE v756; // rax
  void *v757; // rsi
  HANDLE v758; // rax
  void *v759; // rsi
  HANDLE v760; // rax
  HANDLE v761; // rax
  void *v762; // rsi
  HANDLE v763; // rax
  unsigned int *v764; // rbx
  unsigned int v765; // r9d
  int v766; // r10d
  __int64 v767; // r11
  int *v768; // rax
  int v769; // r9d
  int v770; // r9d
  _QWORD *v771; // rax
  int v773; // [rsp+30h] [rbp-D0h]
  _BYTE *v774; // [rsp+30h] [rbp-D0h]
  int v775; // [rsp+30h] [rbp-D0h]
  SIZE_T dwBytes; // [rsp+38h] [rbp-C8h] BYREF
  size_t v777; // [rsp+40h] [rbp-C0h] BYREF
  void *v778; // [rsp+48h] [rbp-B8h]
  unsigned __int8 v779; // [rsp+50h] [rbp-B0h]
  size_t v780; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID lpMem; // [rsp+60h] [rbp-A0h]
  LPVOID v782; // [rsp+68h] [rbp-98h]
  int v783; // [rsp+70h] [rbp-90h]
  int v784; // [rsp+74h] [rbp-8Ch]
  unsigned int v785; // [rsp+78h] [rbp-88h]
  unsigned int v786; // [rsp+7Ch] [rbp-84h]
  int v787; // [rsp+80h] [rbp-80h]
  int v788; // [rsp+84h] [rbp-7Ch]
  unsigned int v789; // [rsp+88h] [rbp-78h]
  unsigned int v790; // [rsp+8Ch] [rbp-74h]
  SIZE_T v791; // [rsp+90h] [rbp-70h] BYREF
  size_t v792; // [rsp+98h] [rbp-68h] BYREF
  LPVOID v793; // [rsp+A0h] [rbp-60h]
  LPVOID i; // [rsp+A8h] [rbp-58h] BYREF
  LPVOID v795; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v796; // [rsp+B8h] [rbp-48h]
  unsigned int v797; // [rsp+BCh] [rbp-44h]
  size_t pcchLength; // [rsp+C0h] [rbp-40h] BYREF
  int v799; // [rsp+C8h] [rbp-38h]
  void *v800; // [rsp+D0h] [rbp-30h] BYREF
  void *v801; // [rsp+D8h] [rbp-28h] BYREF
  void *v802; // [rsp+E0h] [rbp-20h] BYREF
  int v803; // [rsp+E8h] [rbp-18h]
  unsigned int v804; // [rsp+ECh] [rbp-14h] BYREF
  unsigned int v805; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int8 *v806; // [rsp+F8h] [rbp-8h] BYREF
  SIZE_T v807; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int64 v808; // [rsp+108h] [rbp+8h]
  LPVOID v809; // [rsp+110h] [rbp+10h]
  int v810; // [rsp+118h] [rbp+18h]
  int v811; // [rsp+11Ch] [rbp+1Ch]
  int v812; // [rsp+120h] [rbp+20h]
  int v813; // [rsp+124h] [rbp+24h]
  unsigned int v814; // [rsp+128h] [rbp+28h]
  int v815; // [rsp+12Ch] [rbp+2Ch]
  int v816; // [rsp+130h] [rbp+30h]
  int v817; // [rsp+134h] [rbp+34h]
  unsigned int v818; // [rsp+138h] [rbp+38h]
  unsigned int v819; // [rsp+13Ch] [rbp+3Ch] BYREF
  unsigned int v820; // [rsp+140h] [rbp+40h]
  int v821; // [rsp+144h] [rbp+44h]
  int v822; // [rsp+148h] [rbp+48h]
  int v823; // [rsp+14Ch] [rbp+4Ch]
  unsigned int v824; // [rsp+150h] [rbp+50h] BYREF
  int v825; // [rsp+158h] [rbp+58h]
  int v826; // [rsp+160h] [rbp+60h]
  unsigned int v827; // [rsp+164h] [rbp+64h]
  _DWORD *v828; // [rsp+168h] [rbp+68h]
  DirectUI *v829; // [rsp+170h] [rbp+70h]
  unsigned int v830; // [rsp+178h] [rbp+78h] BYREF
  unsigned int v831; // [rsp+17Ch] [rbp+7Ch]
  unsigned int v832; // [rsp+180h] [rbp+80h]
  int v833; // [rsp+184h] [rbp+84h]
  unsigned int v834; // [rsp+188h] [rbp+88h] BYREF
  LPVOID v835; // [rsp+190h] [rbp+90h]
  unsigned __int64 v836; // [rsp+198h] [rbp+98h]
  LPVOID v837; // [rsp+1A0h] [rbp+A0h]
  unsigned int v838; // [rsp+1A8h] [rbp+A8h]
  unsigned int v839; // [rsp+1ACh] [rbp+ACh]
  unsigned int v840; // [rsp+1B0h] [rbp+B0h]
  int v841; // [rsp+1B4h] [rbp+B4h]
  LPVOID v842; // [rsp+1B8h] [rbp+B8h]
  unsigned int *v843; // [rsp+1C0h] [rbp+C0h]
  LPVOID v844; // [rsp+1C8h] [rbp+C8h]
  int v845; // [rsp+1D0h] [rbp+D0h]
  int v846; // [rsp+1D4h] [rbp+D4h]
  int v847; // [rsp+1D8h] [rbp+D8h]
  int v848; // [rsp+1E0h] [rbp+E0h]
  int v849; // [rsp+1E4h] [rbp+E4h]
  int v850; // [rsp+1E8h] [rbp+E8h]
  int v851; // [rsp+1ECh] [rbp+ECh]
  unsigned int v852; // [rsp+1F0h] [rbp+F0h]
  int v853; // [rsp+1F4h] [rbp+F4h]
  int v854; // [rsp+1F8h] [rbp+F8h]
  int v855; // [rsp+1FCh] [rbp+FCh]
  int v856; // [rsp+200h] [rbp+100h]
  LPVOID v857; // [rsp+208h] [rbp+108h]
  int v858; // [rsp+210h] [rbp+110h]
  LPVOID v859; // [rsp+218h] [rbp+118h]
  unsigned int *v860; // [rsp+220h] [rbp+120h] BYREF
  int v861; // [rsp+228h] [rbp+128h]
  int v862; // [rsp+22Ch] [rbp+12Ch]
  unsigned int v863; // [rsp+230h] [rbp+130h]
  int v864; // [rsp+234h] [rbp+134h]
  int v865; // [rsp+238h] [rbp+138h]
  int v866; // [rsp+240h] [rbp+140h]
  int v867; // [rsp+248h] [rbp+148h]
  int v868; // [rsp+250h] [rbp+150h]
  unsigned int v869; // [rsp+254h] [rbp+154h]
  unsigned __int64 v870; // [rsp+258h] [rbp+158h]
  unsigned __int64 v871; // [rsp+260h] [rbp+160h]
  void *v872; // [rsp+268h] [rbp+168h]
  unsigned __int64 v873; // [rsp+270h] [rbp+170h]
  SIZE_T v874; // [rsp+278h] [rbp+178h]
  size_t Size; // [rsp+280h] [rbp+180h]
  size_t v876; // [rsp+288h] [rbp+188h]
  unsigned __int64 v877; // [rsp+290h] [rbp+190h]
  size_t v878; // [rsp+298h] [rbp+198h]
  size_t v879; // [rsp+2A0h] [rbp+1A0h]
  void *Src; // [rsp+2A8h] [rbp+1A8h]
  void *v881; // [rsp+2B0h] [rbp+1B0h]
  unsigned __int64 v882; // [rsp+2B8h] [rbp+1B8h]
  int v883; // [rsp+2C0h] [rbp+1C0h]
  SIZE_T v884; // [rsp+2C8h] [rbp+1C8h]
  __int64 *v885; // [rsp+2D0h] [rbp+1D0h]
  __int64 v886; // [rsp+2D8h] [rbp+1D8h]
  unsigned int v887; // [rsp+2E0h] [rbp+1E0h]
  __int64 v888; // [rsp+2E8h] [rbp+1E8h]
  size_t v889; // [rsp+2F0h] [rbp+1F0h]
  size_t v890; // [rsp+2F8h] [rbp+1F8h]
  HMODULE phModule; // [rsp+300h] [rbp+200h] BYREF
  int v892; // [rsp+308h] [rbp+208h]
  int *v893; // [rsp+310h] [rbp+210h]
  _QWORD *v894; // [rsp+318h] [rbp+218h]
  _DWORD *v895; // [rsp+320h] [rbp+220h]
  size_t v896; // [rsp+328h] [rbp+228h]
  unsigned int *v897; // [rsp+330h] [rbp+230h]
  _DWORD *v898; // [rsp+338h] [rbp+238h]
  __int64 v899; // [rsp+340h] [rbp+240h]
  void *v900; // [rsp+348h] [rbp+248h]
  void *v901; // [rsp+350h] [rbp+250h]
  unsigned __int64 v902; // [rsp+358h] [rbp+258h]
  unsigned __int64 v903; // [rsp+360h] [rbp+260h]
  _OWORD *v904; // [rsp+368h] [rbp+268h]
  size_t v905; // [rsp+370h] [rbp+270h]
  __int64 *v906; // [rsp+378h] [rbp+278h]
  __int64 v907; // [rsp+380h] [rbp+280h]
  _OWORD *v908; // [rsp+388h] [rbp+288h]
  __int64 v909; // [rsp+390h] [rbp+290h]
  void *v910; // [rsp+398h] [rbp+298h]
  void *v911; // [rsp+3A0h] [rbp+2A0h]
  HMODULE hModule; // [rsp+3A8h] [rbp+2A8h] BYREF
  _QWORD v913[2]; // [rsp+3B0h] [rbp+2B0h] BYREF
  int v914; // [rsp+3C0h] [rbp+2C0h]
  unsigned __int64 v915; // [rsp+3C4h] [rbp+2C4h]
  _QWORD v916[2]; // [rsp+3D0h] [rbp+2D0h] BYREF
  int v917; // [rsp+3E0h] [rbp+2E0h]
  unsigned __int64 v918; // [rsp+3E4h] [rbp+2E4h]
  _QWORD *v919; // [rsp+3F0h] [rbp+2F0h]
  __int64 v920; // [rsp+3F8h] [rbp+2F8h]
  int *v921; // [rsp+400h] [rbp+300h]
  void *v922; // [rsp+408h] [rbp+308h] BYREF
  SIZE_T v923; // [rsp+410h] [rbp+310h] BYREF
  __int64 v924; // [rsp+418h] [rbp+318h]
  unsigned int v925; // [rsp+420h] [rbp+320h]

  v843 = a1;
  v925 = 0;
  v860 = 0LL;
  v3 = a1;
  v849 = 0;
  if ( !a2 )
  {
    v4 = -2147024809;
    goto LABEL_1058;
  }
  v841 = 0;
  v802 = 0LL;
  v821 = 0;
  v840 = 0;
  v5 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v802, (__int64)v5);
  v872 = v802;
  if ( v802 )
  {
    v833 = 0;
    v780 = 0LL;
    lpMem = 0LL;
    v7 = 0LL;
    v808 = 0LL;
    v8 = 0LL;
    v809 = 0LL;
    Src = &unk_1805F9890;
    v811 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v10 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v810 = -1;
    v11 = (unsigned __int64)v10;
    v6 = -1073741801;
    if ( !v10 )
    {
      v773 = -1073741801;
      goto LABEL_106;
    }
    memcpy_0(v10, Src, Size);
    v12 = (unsigned int)Size;
    v7 = (void *)v11;
    v778 = (void *)v11;
    v876 = 8LL;
    v881 = &unk_1805F9880;
    v13 = GetProcessHeap();
    v14 = HeapAlloc(v13, 8u, 8uLL);
    v15 = v14;
    if ( !v14 )
    {
      v773 = -1073741801;
      v8 = 0LL;
LABEL_9:
      v11 = 0LL;
      goto LABEL_106;
    }
    memcpy_0(v14, v881, v876);
    v16 = v876;
    v922 = v15;
    v877 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v17 = RtlUIntAdd(4u, 4, (int *)&v923);
    v18 = v799;
    v6 = v17;
    v773 = v17;
    if ( v17 >= 0 )
      v18 = v923;
    v799 = v18;
    if ( v17 < 0 )
      goto LABEL_29;
    v19 = RtlUIntAdd(0, v18, (int *)&dwBytes);
    v6 = v19 | 0x10000000;
    v773 = v19 | 0x10000000;
    if ( v19 < 0 )
      goto LABEL_29;
    v20 = RtlUIntAdd(4u, v12, (int *)&v923);
    v773 = v20;
    v6 = v20;
    if ( v20 >= 0 )
      v21 = v923;
    v799 = v21;
    if ( v20 < 0 )
      goto LABEL_29;
    v22 = RtlUIntAdd(dwBytes, v21, (int *)&dwBytes);
    v6 = v23 | v22;
    v773 = v23 | v22;
    if ( (v23 | v22) < 0 )
      goto LABEL_29;
    v24 = RtlUIntAdd(4u, v16, (int *)&v923);
    v773 = v24;
    v6 = v24;
    if ( v24 >= 0 )
      v25 = v923;
    v799 = v25;
    if ( v24 < 0 )
      goto LABEL_29;
    v26 = RtlUIntAdd(dwBytes, v25, (int *)&dwBytes);
    v6 = v27 | v26;
    v773 = v27 | v26;
    if ( (v27 | v26) < 0 )
      goto LABEL_29;
    v28 = RtlUIntAdd(4u, 8, (int *)&v923);
    v773 = v28;
    v6 = v28;
    if ( v28 >= 0 )
      v29 = v923;
    v799 = v29;
    if ( v28 < 0 || (v30 = RtlUIntAdd(dwBytes, v29, (int *)&dwBytes), v6 = v32 | v30, v773 = v32 | v30, (v32 | v30) < 0) )
    {
LABEL_29:
      v7 = (void *)v11;
      v8 = v15;
      goto LABEL_9;
    }
    if ( StringCchLengthW(a2, v31, &pcchLength) < 0 )
    {
      v6 = -1073741762;
LABEL_28:
      v773 = v6;
      goto LABEL_29;
    }
    v33 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (int *)&v923);
    v773 = v33;
    v6 = v33;
    if ( v33 >= 0 )
      v34 = v923;
    v799 = v34;
    if ( v33 < 0 )
      goto LABEL_29;
    v35 = RtlUIntAdd(dwBytes, v34, (int *)&dwBytes);
    v6 = v35 | 0x10000000;
    v773 = v35 | 0x10000000;
    if ( v35 < 0 )
      goto LABEL_29;
    v36 = RtlUIntAdd(4u, 4, (int *)&v923);
    v773 = v36;
    v6 = v36;
    if ( v36 >= 0 )
      v37 = v923;
    v799 = v37;
    if ( v36 < 0 )
      goto LABEL_29;
    v38 = RtlUIntAdd(dwBytes, v37, (int *)&dwBytes);
    v6 = v39 | v38;
    v773 = v39 | v38;
    if ( (v39 | v38) < 0 )
      goto LABEL_29;
    v40 = RtlUIntAdd(4u, 4, (int *)&v923);
    v773 = v40;
    v6 = v40;
    if ( v40 >= 0 )
      v41 = v923;
    v799 = v41;
    if ( v40 < 0 )
      goto LABEL_29;
    v42 = RtlUIntAdd(dwBytes, v41, (int *)&dwBytes);
    v6 = v43 | v42;
    v773 = v43 | v42;
    if ( (v43 | v42) < 0 )
      goto LABEL_29;
    HIDWORD(v780) = dwBytes;
    v44 = dwBytes;
    v45 = GetProcessHeap();
    v46 = HeapAlloc(v45, 8u, v44);
    if ( !v46 )
    {
      v6 = -1073741801;
      goto LABEL_28;
    }
    lpMem = v46;
    LODWORD(v780) = 0;
    v867 = 0;
    v6 = RtlULongLongAdd((unsigned __int64)v46, 4LL, (unsigned __int64 *)&v801);
    v773 = v6;
    if ( v6 < 0 )
      goto LABEL_29;
    if ( v47 + 2 > (_DWORD *)((char *)v47 + HIDWORD(v780)) )
    {
LABEL_46:
      v6 = -1073741789;
      goto LABEL_28;
    }
    v48 = v801;
    *v47 = 4;
    *v48 = v867;
    v49 = v780 + 1;
    LODWORD(v780) = v780 + 1;
    if ( (_DWORD)v12 )
    {
      if ( !lpMem )
      {
        v50 = RtlUIntAdd(4u, v12, (int *)&v923);
        v51 = v812;
        v11 = 0LL;
        v773 = v50;
        v6 = v50;
        if ( v50 >= 0 )
          v51 = v923;
        v812 = v51;
        if ( v50 >= 0 )
        {
          v773 = RtlUIntAdd(HIDWORD(v780), v51, (int *)&v780 + 1);
          v6 = v773;
          if ( v773 >= 0 )
          {
            LODWORD(v780) = v780 + 1;
            goto LABEL_66;
          }
        }
LABEL_65:
        if ( v6 < 0 )
        {
LABEL_82:
          v8 = v15;
LABEL_105:
          v7 = v778;
LABEL_106:
          v780 = 0LL;
          v78 = lpMem;
          if ( lpMem )
          {
            v79 = GetProcessHeap();
            HeapFree(v79, 0, v78);
            lpMem = 0LL;
          }
          v808 = 0LL;
          v80 = v809;
          if ( v809 )
          {
            v81 = GetProcessHeap();
            HeapFree(v81, 0, v80);
            v809 = 0LL;
          }
          if ( v7 )
          {
            v82 = GetProcessHeap();
            HeapFree(v82, 0, v7);
          }
          if ( v8 )
          {
            v83 = GetProcessHeap();
            HeapFree(v83, 0, v8);
          }
          if ( v6 < 0 )
            goto LABEL_1043;
          if ( !v821 )
          {
LABEL_676:
            v476 = v841;
            v887 = v840;
            v860 = (unsigned int *)v872;
            v802 = (void *)v11;
            goto LABEL_1044;
          }
          v826 = 0;
          v792 = 0LL;
          v84 = 0LL;
          v793 = 0LL;
          v85 = 0LL;
          v836 = 0LL;
          v837 = 0LL;
          v900 = &unk_1805F9890;
          v878 = 160LL;
          v86 = GetProcessHeap();
          v87 = HeapAlloc(v86, 8u, 0xA0uLL);
          v88 = v87;
          if ( !v87 )
            goto LABEL_667;
          memcpy_0(v87, v900, v878);
          v89 = (unsigned int)v878;
          v84 = v88;
          v778 = v88;
          v879 = 8LL;
          v901 = &unk_1805F9880;
          v90 = GetProcessHeap();
          v91 = HeapAlloc(v90, 8u, 8uLL);
          v92 = v91;
          if ( !v91 )
            goto LABEL_667;
          memcpy_0(v91, v901, v879);
          v93 = v879;
          v85 = v92;
          v777 = (size_t)v92;
          v902 = __rdtsc();
          LODWORD(dwBytes) = 0;
          if ( (int)RtlUIntAdd(4u, 4, (int *)&v923) < 0 )
            goto LABEL_666;
          v822 = v923;
          if ( (int)RtlUIntAdd(0, v923, (int *)&dwBytes) < 0 )
            goto LABEL_666;
          if ( (int)RtlUIntAdd(v94, v89, (int *)&v923) < 0 )
            goto LABEL_666;
          v822 = v923;
          v95 = RtlUIntAdd(dwBytes, v923, (int *)&dwBytes);
          if ( (v97 | v95) < 0 )
            goto LABEL_666;
          if ( (int)RtlUIntAdd(v96, v93, (int *)&v923) < 0 )
            goto LABEL_666;
          v822 = v923;
          v98 = RtlUIntAdd(dwBytes, v923, (int *)&dwBytes);
          if ( (v100 | v98) < 0 )
            goto LABEL_666;
          if ( (int)RtlUIntAdd(v99, 8, (int *)&v923) < 0 )
            goto LABEL_666;
          v822 = v923;
          v101 = RtlUIntAdd(dwBytes, v923, (int *)&dwBytes);
          if ( (v102 | v101) < 0 )
            goto LABEL_666;
          HIDWORD(v792) = dwBytes;
          v103 = dwBytes;
          v104 = GetProcessHeap();
          v105 = HeapAlloc(v104, 8u, v103);
          if ( !v105 )
            goto LABEL_666;
          v793 = v105;
          LODWORD(v792) = 0;
          v847 = 4;
          if ( (int)RtlULongLongAdd((unsigned __int64)v105, 4LL, (unsigned __int64 *)&v801) < 0
            || v106 + 2 > (unsigned int *)((char *)v106 + HIDWORD(v792)) )
          {
            goto LABEL_666;
          }
          v108 = v801;
          *v106 = v107;
          *v108 = v847;
          v109 = v792 + 1;
          LODWORD(v792) = v792 + 1;
          if ( (_DWORD)v89 )
          {
            if ( !v793 )
            {
              if ( (int)RtlUIntAdd(v107, v89, (int *)&v923) < 0 )
                goto LABEL_666;
              v848 = v923;
              if ( (int)RtlUIntAdd(HIDWORD(v792), v923, (int *)&v792 + 1) < 0 )
                goto LABEL_666;
              v109 = v792 + 1;
              LODWORD(v792) = v792 + 1;
              goto LABEL_648;
            }
            v454 = (int *)v793;
            v795 = v793;
            if ( v109 )
            {
              while ( (int)RtlUIntAdd(4u, *v454, (int *)&v923) >= 0 )
              {
                v848 = v923;
                if ( (int)RtlULongLongAdd(v455, (unsigned int)v923, (unsigned __int64 *)&v795) < 0 )
                  break;
                v454 = (int *)v795;
                if ( v457 + 1 >= v456 )
                  goto LABEL_643;
              }
              goto LABEL_666;
            }
LABEL_643:
            v458 = RtlULongLongAdd((unsigned __int64)v454, 4LL, (unsigned __int64 *)&v801);
            if ( v458 < 0 || (char *)v459 + v89 + 4 > (char *)v793 + HIDWORD(v792) )
              goto LABEL_666;
            v460 = v801;
            *v459 = v89;
            memcpy_0(v460, v88, v89);
            v107 = 4;
            v109 = v792 + 1;
            LODWORD(v792) = v792 + 1;
          }
          else
          {
            v458 = -1073741811;
          }
          if ( v458 < 0 )
            goto LABEL_666;
LABEL_648:
          if ( v93 )
          {
            if ( !v793 )
            {
              if ( (int)RtlUIntAdd(v107, v93, (int *)&v923) < 0 )
                goto LABEL_666;
              v853 = v923;
              if ( (int)RtlUIntAdd(HIDWORD(v792), v923, (int *)&v792 + 1) < 0 )
                goto LABEL_666;
              v109 = v792 + 1;
              LODWORD(v792) = v792 + 1;
              goto LABEL_663;
            }
            v462 = (int *)v793;
            v795 = v793;
            if ( v109 )
            {
              while ( (int)RtlUIntAdd(4u, *v462, (int *)&v923) >= 0 )
              {
                v853 = v923;
                if ( (int)RtlULongLongAdd(v463, (unsigned int)v923, (unsigned __int64 *)&v795) < 0 )
                  break;
                v462 = (int *)v795;
                if ( v465 + 1 >= v464 )
                  goto LABEL_657;
              }
              goto LABEL_666;
            }
LABEL_657:
            v466 = RtlULongLongAdd((unsigned __int64)v462, 4LL, (unsigned __int64 *)&v801);
            if ( v466 < 0 || (char *)v467 + v93 + 4 > (char *)v793 + HIDWORD(v792) )
              goto LABEL_666;
            v468 = v801;
            *v467 = v93;
            memcpy_0(v468, v92, v93);
            v109 = v792 + 1;
            LODWORD(v792) = v792 + 1;
          }
          else
          {
            v466 = -1073741811;
          }
          if ( v466 < 0 )
            goto LABEL_666;
          v461 = 4;
LABEL_663:
          v903 = v902;
          if ( v793 )
          {
            v477 = (int *)v793;
            v795 = v793;
            if ( v109 )
            {
              while ( (int)RtlUIntAdd(4u, *v477, (int *)&v923) >= 0 )
              {
                v856 = v923;
                if ( (int)RtlULongLongAdd(v478, (unsigned int)v923, (unsigned __int64 *)&v795) < 0 )
                  break;
                v477 = (int *)v795;
                if ( v480 + 1 >= v479 )
                  goto LABEL_681;
              }
              goto LABEL_666;
            }
LABEL_681:
            if ( (int)RtlULongLongAdd((unsigned __int64)v477, 4LL, (unsigned __int64 *)&v801) < 0
              || v481 + 3 > (_DWORD *)((char *)v793 + HIDWORD(v792)) )
            {
              goto LABEL_666;
            }
            v482 = v801;
            *v481 = 8;
            *v482 = v903;
          }
          else
          {
            if ( (int)RtlUIntAdd(v461, 8, (int *)&v923) < 0 )
              goto LABEL_666;
            v856 = v923;
            if ( (int)RtlUIntAdd(HIDWORD(v792), v923, (int *)&v792 + 1) < 0 )
              goto LABEL_666;
          }
          LODWORD(v792) = v792 + 1;
          if ( (int)RtlUIntAdd(v469, v469, (int *)&v923) >= 0 )
          {
            v868 = v923;
            if ( (int)RtlUIntAdd(v483, 8, (int *)&v791) >= 0 )
            {
              v868 = v791;
              if ( (int)RtlUIntAdd(v484, v791, (int *)&v923) >= 0 )
              {
                v11 = 0LL;
                i = 0LL;
                v485 = 0;
                LODWORD(v791) = 0;
                v835 = 0LL;
                v486 = 0LL;
                v797 = 0;
                v802 = 0LL;
                v487 = 0;
                v795 = 0LL;
                v827 = 0;
                v844 = 0LL;
                v782 = 0LL;
                v870 = __rdtsc();
                v805 = 8;
                v488 = RtlUIntAdd(8u, SHIDWORD(v792), (int *)&v805);
                if ( v488 < 0 )
                  goto LABEL_699;
                v490 = (v805 + 7) & 0xFFFFFFF8;
                if ( v490 < v805 )
                {
                  v488 = -1073741675;
                  goto LABEL_699;
                }
                v805 = (v805 + 7) & 0xFFFFFFF8;
                v491 = v490;
                v492 = GetProcessHeap();
                v493 = HeapAlloc(v492, 8u, v491);
                if ( v493 )
                {
                  v922 = v493;
                  *v493 = v792;
                  v488 = RtlULongLongAdd((unsigned __int64)v493, 4LL, (unsigned __int64 *)&v922);
                  if ( v488 < 0
                    || (v495 = v922,
                        *(_DWORD *)v922 = HIDWORD(v792),
                        v488 = RtlULongLongAdd((unsigned __int64)v495, v494, (unsigned __int64 *)&v922),
                        v488 < 0) )
                  {
                    v489 = i;
                  }
                  else
                  {
                    *(_QWORD *)((char *)v493 + v805 - 8) = v870;
                    memcpy_0(v922, v793, HIDWORD(v792));
                    v487 = v805;
                    v489 = v493;
                    i = v493;
                    v493 = 0LL;
                  }
                  if ( !v493 )
                  {
LABEL_699:
                    v497 = v488 | 0x10000000;
                    if ( v497 < 0 )
                    {
LABEL_998:
                      v585 = v782;
                      goto LABEL_999;
                    }
                    v906 = 0LL;
                    v907 = 0LL;
                    v908 = 0LL;
                    v909 = 0LL;
                    v859 = 0LL;
                    v905 = 0LL;
                    if ( v489 )
                    {
                      v499 = v487;
                      pcchLength = v487;
                      if ( v487 && (v800 = DirectUI::HAlloc((DirectUI *)(v487 + 8LL)), (v500 = (char *)v800) != 0LL) )
                      {
                        v501 = (unsigned __int8 *)i;
                        v502 = 0;
                        v779 = 0;
                        v503 = 0LL;
                        if ( v499 )
                        {
                          do
                            v502 ^= *((_BYTE *)i + v503++);
                          while ( v503 < v499 );
                          v779 = v502;
                        }
                        v504 = -1;
                        v790 = 0;
                        v786 = -1;
                        LODWORD(dwBytes) = 0;
                        v922 = (void *)0xC81ECB17B1B54A58LL;
                        v505 = v800;
                        LODWORD(v924) = 0;
                        v506 = 0;
                        v507 = v499 & 7;
                        if ( (v499 & 7) != 0 )
                        {
                          LODWORD(v924) = 0;
                          v508 = 0;
                          LODWORD(dwBytes) = 0;
                          v509 = 56;
                          do
                          {
                            v510 = (unsigned __int64)(v501 + 1);
                            v511 = *v501;
                            v806 = (unsigned __int8 *)v510;
                            if ( v506 >= 4 )
                              v508 |= v511 << v509;
                            else
                              v485 |= v511 << (v509 - 32);
                            ++v506;
                            v509 -= 8;
                            v501 = v806;
                          }
                          while ( v506 < v507 );
                          LODWORD(v924) = v485;
                          LODWORD(dwBytes) = v508;
                          v512 = v508 ^ 0x42F6B18D;
                          v506 = v485 ^ 0xB17A307A;
                          v786 = v512;
                          v790 = v485 ^ 0xB17A307A;
                          v513 = 0;
                          if ( (v499 & 7) != 0 )
                          {
                            do
                            {
                              if ( v513 >= 4 )
                              {
                                v512 = __ROL4__(v512, 8);
                                *v505 = v512;
                              }
                              else
                              {
                                v506 = __ROL4__(v506, 8);
                                *v505 = v506;
                              }
                              ++v513;
                              ++v505;
                            }
                            while ( v513 < v507 );
                            v506 = v790;
                            v512 = v786;
                          }
                          v514 = v507 - 4;
                          if ( v514 <= 0 )
                          {
                            v504 = 0;
                            v786 = 0;
                            if ( v514 < 0 )
                            {
                              v506 = (unsigned int)v506 >> (-8 * v514) << (-8 * v514);
                              v790 = v506;
                            }
                          }
                          else
                          {
                            v504 = v512 >> (8 * (4 - v514)) << (8 * (4 - v514));
                            v786 = v504;
                          }
                        }
                        v515 = v499 >> 3;
                        if ( v499 >> 3 )
                        {
                          v516 = v505 + 7;
                          v517 = WORD2(v922);
                          v518 = v501 + 2;
                          v519 = dwBytes;
                          v520 = v924;
                          v521 = HIWORD(HIDWORD(v922));
                          do
                          {
                            v522 = *(v518 - 1) | (*(v518 - 2) << 8);
                            v523 = v518[2] << 8;
                            v524 = *v518;
                            v518 += 8;
                            v525 = *(v518 - 7) | ((v524 | (v522 << 8)) << 8);
                            v526 = *(v518 - 3) | ((*(v518 - 4) | ((*(v518 - 5) | v523) << 8)) << 8);
                            v527 = v526 ^ v504;
                            v528 = v525 ^ HIDWORD(v922) ^ (v527 - 19032) ^ v506;
                            v529 = (__ROR4__(v528, 7) + WORD1(v922) * __ROR4__(v528 ^ HIDWORD(v922), 15)) ^ v527;
                            v530 = (v517 * __ROR4__(v529 - 1313519016, 9) - __ROR4__(v529, 10)) ^ v528;
                            v531 = (__ROL4__(v530, 5) + v521 * __ROL4__(v517 ^ v530, 4)) ^ v529;
                            v532 = (HIDWORD(v922) - (v531 ^ 0xB1B54A58)) ^ v530;
                            v533 = (WORD1(v922) * (v532 - 19032) - (v532 >> 6)) ^ v531;
                            v534 = (19032 * (v517 ^ __ROR4__(v533, 15))) ^ v532;
                            v535 = (v517 * (v521 + __ROR4__(~v534, 3))) ^ v533;
                            v536 = (v535 - HIDWORD(v922) - 19032) ^ v534;
                            v537 = (WORD1(v922) * (v521 ^ v536)) ^ __ROR4__(v536, 10) ^ v535;
                            v538 = __ROR4__(v537, 3) ^ (v517 * __ROL4__(v537 ^ 0x4A58, 6)) ^ v536;
                            v539 = (19032 * (__ROR4__(v538, 15) - v521)) ^ v537;
                            v540 = (v539 >> 15) ^ (19032 * __ROL4__(v539 - v517, 3)) ^ (v539 >> 1) ^ (19032 * (v521 ^ v539)) ^ v538;
                            v541 = (WORD1(v922) * (v540 - v517) - (v540 >> 13)) ^ v539;
                            v542 = __ROR4__(v541, 11) ^ (v517 * __ROR4__(-1313519016 - v541, 9)) ^ v540;
                            v543 = (v542 - v521 + 1313519016) ^ v541;
                            v544 = (19032 * (WORD1(v922) ^ v543) - __ROR4__(v543, 7)) ^ v542;
                            v545 = (WORD1(v922) * __ROL4__(v521 ^ v544, 4) - __ROR4__(v544, 16)) ^ v543;
                            v546 = (__ROR4__(v545, 4) + v517 * __ROR4__(-1313519016 - v545, 10)) ^ v544;
                            v547 = __ROR4__(v546, 9) ^ (v521 * __ROR4__(v546 + 1313519016, 4)) ^ v545;
                            v548 = (19032 * __ROL4__(v547 ^ HIDWORD(v922), 8) - __ROL4__(v547, 2)) ^ v546;
                            v549 = (WORD1(v922) * __ROR4__(HIDWORD(v922) - v548, 11) - __ROR4__(v548, 12)) ^ v547;
                            v550 = (v549 >> 8) ^ (v517 * (WORD1(v922) ^ v549)) ^ v548;
                            v790 = v520 ^ v550;
                            v520 = v525;
                            v786 = v549 ^ v550 ^ v519 ^ HIDWORD(v922) ^ 0xB1B54A58;
                            v519 = v526;
                            *(v516 - 4) = v790;
                            v790 = __ROR4__(v790, 8);
                            *v516 = v786;
                            v516 += 8;
                            v786 = __ROR4__(v786, 8);
                            *(v516 - 13) = v790;
                            v790 = __ROR4__(v790, 8);
                            *(v516 - 9) = v786;
                            v786 = __ROR4__(v786, 8);
                            *(v516 - 14) = v790;
                            v790 = __ROR4__(v790, 8);
                            *(v516 - 10) = v786;
                            v786 = __ROR4__(v786, 8);
                            *(v516 - 15) = v790;
                            *(v516 - 11) = v786;
                            v506 = __ROR4__(v790, 8);
                            v504 = __ROR4__(v786, 8);
                            v790 = v506;
                            v786 = v504;
                            --v515;
                          }
                          while ( v515 );
                          v486 = v802;
                          v502 = v779;
                          v11 = (unsigned __int64)v802;
                          v6 = v773;
                          v499 = pcchLength;
                          v500 = (char *)v800;
                        }
                        v551 = v499 + 8;
                        *(_QWORD *)&v500[v499] = v502;
                        v859 = v500;
                        v905 = v499 + 8;
                        v906 = &qword_1805F9888;
                        v907 = 8LL;
                        v909 = 160LL;
                        v908 = xmmword_1805F97E0;
                        v552 = GetProcessHeap();
                        v553 = HeapAlloc(v552, 8u, 0x30uLL);
                        v554 = v553;
                        if ( v553 )
                        {
                          *v553 = v551;
                          v555 = GetProcessHeap();
                          v556 = HeapAlloc(v555, 8u, v551);
                          if ( !v556 )
                            goto LABEL_730;
                          *((_QWORD *)v554 + 1) = v556;
                          memcpy_0(v556, v500, v551);
                          v554[4] = 160;
                          v557 = GetProcessHeap();
                          v558 = HeapAlloc(v557, 8u, 0xA0uLL);
                          if ( !v558 )
                            goto LABEL_730;
                          *((_QWORD *)v554 + 3) = v558;
                          *v558 = xmmword_1805F97E0[0];
                          v558[1] = xmmword_1805F97E0[1];
                          v558[2] = xmmword_1805F97E0[2];
                          v558[3] = xmmword_1805F97E0[3];
                          v558[4] = xmmword_1805F97E0[4];
                          v558[5] = xmmword_1805F97E0[5];
                          v558[6] = xmmword_1805F97E0[6];
                          v558[7] = xmmword_1805F97E0[7];
                          v558[8] = xmmword_1805F97E0[8];
                          v558[9] = xmmword_1805F97E0[9];
                          v554[8] = 8;
                          v559 = GetProcessHeap();
                          v560 = HeapAlloc(v559, 8u, 8uLL);
                          if ( v560 )
                          {
                            *((_QWORD *)v554 + 5) = v560;
                            v11 = (unsigned __int64)v554;
                            *v560 = qword_1805F9888;
                            v498 = 0;
                            v554 = 0LL;
                          }
                          else
                          {
LABEL_730:
                            v498 = -1073741801;
                          }
                          if ( v554 )
                          {
                            v561 = (void *)*((_QWORD *)v554 + 1);
                            if ( v561 )
                            {
                              v562 = GetProcessHeap();
                              HeapFree(v562, 0, v561);
                              *((_QWORD *)v554 + 1) = 0LL;
                            }
                            v563 = (void *)*((_QWORD *)v554 + 3);
                            if ( v563 )
                            {
                              v564 = GetProcessHeap();
                              HeapFree(v564, 0, v563);
                              *((_QWORD *)v554 + 3) = 0LL;
                            }
                            v565 = (void *)*((_QWORD *)v554 + 5);
                            if ( v565 )
                            {
                              v566 = GetProcessHeap();
                              HeapFree(v566, 0, v565);
                              *((_QWORD *)v554 + 5) = 0LL;
                            }
                            v567 = GetProcessHeap();
                            HeapFree(v567, 0, v554);
                          }
                        }
                        else
                        {
                          v498 = -1073741801;
                        }
                        v485 = v791;
                        if ( v498 >= 0 )
                        {
                          v844 = (LPVOID)v11;
                          v11 = 0LL;
                        }
                      }
                      else
                      {
                        v498 = -1073741823;
                      }
                      v568 = v859;
                      if ( v859 )
                      {
                        v569 = GetProcessHeap();
                        HeapFree(v569, 0, v568);
                        v859 = 0LL;
                      }
                      if ( v11 )
                      {
                        v570 = *(void **)(v11 + 8);
                        if ( v570 )
                        {
                          v571 = GetProcessHeap();
                          HeapFree(v571, 0, v570);
                          *(_QWORD *)(v11 + 8) = 0LL;
                        }
                        v572 = *(void **)(v11 + 24);
                        if ( v572 )
                        {
                          v573 = GetProcessHeap();
                          HeapFree(v573, 0, v572);
                          *(_QWORD *)(v11 + 24) = 0LL;
                        }
                        v574 = *(void **)(v11 + 40);
                        if ( v574 )
                        {
                          v575 = GetProcessHeap();
                          HeapFree(v575, 0, v574);
                          *(_QWORD *)(v11 + 40) = 0LL;
                        }
                        v576 = GetProcessHeap();
                        HeapFree(v576, 0, (LPVOID)v11);
                      }
                    }
                    else
                    {
                      v498 = -1073741811;
                    }
                    v497 = v498 | 0x10000000;
                    if ( v497 < 0 )
                    {
                      v11 = 0LL;
                      goto LABEL_998;
                    }
                    v577 = (const void **)v844;
                    LODWORD(dwBytes) = 4;
                    v11 = 0LL;
                    v578 = RtlUIntAdd(4u, *(_DWORD *)v844, (int *)&dwBytes);
                    if ( v578 < 0
                      || (v578 = RtlUIntAdd(dwBytes, v579, (int *)&dwBytes), v578 < 0)
                      || (v578 = RtlUIntAdd(dwBytes, *((_DWORD *)v577 + 4), (int *)&dwBytes), v578 < 0)
                      || (v578 = RtlUIntAdd(dwBytes, v580, (int *)&dwBytes), v578 < 0) )
                    {
                      v581 = v823;
                    }
                    else
                    {
                      v578 = RtlUIntAdd(dwBytes, *((_DWORD *)v577 + 8), (int *)&dwBytes);
                      v581 = v823;
                      if ( v578 >= 0 )
                        v581 = dwBytes;
                      v823 = v581;
                    }
                    if ( v578 < 0 )
                    {
                      v585 = v782;
                    }
                    else
                    {
                      v582 = v581;
                      v583 = GetProcessHeap();
                      v584 = HeapAlloc(v583, 8u, v582);
                      if ( v584 )
                      {
                        *v584 = *(_DWORD *)v577;
                        v922 = v584;
                        v578 = RtlULongLongAdd((unsigned __int64)v584, 4LL, (unsigned __int64 *)&v922);
                        if ( v578 < 0 )
                          goto LABEL_779;
                        memcpy_0(v922, v577[1], *(unsigned int *)v577);
                        v578 = RtlULongLongAdd((unsigned __int64)v922, *(unsigned int *)v577, (unsigned __int64 *)&v922);
                        if ( v578 < 0 )
                          goto LABEL_779;
                        v590 = v922;
                        *(_DWORD *)v922 = *((_DWORD *)v577 + 4);
                        v578 = RtlULongLongAdd((unsigned __int64)v590, 4LL, (unsigned __int64 *)&v922);
                        if ( v578 < 0
                          || (memcpy_0(v922, v577[3], *((unsigned int *)v577 + 4)),
                              v578 = RtlULongLongAdd(
                                       (unsigned __int64)v922,
                                       *((unsigned int *)v577 + 4),
                                       (unsigned __int64 *)&v922),
                              v578 < 0)
                          || (v591 = v922,
                              *(_DWORD *)v922 = *((_DWORD *)v577 + 8),
                              v578 = RtlULongLongAdd((unsigned __int64)v591, 4LL, (unsigned __int64 *)&v922),
                              v578 < 0)
                          || (memcpy_0(v922, v577[5], *((unsigned int *)v577 + 8)),
                              v578 = RtlULongLongAdd(
                                       (unsigned __int64)v922,
                                       *((unsigned int *)v577 + 8),
                                       (unsigned __int64 *)&v922),
                              v578 < 0) )
                        {
LABEL_779:
                          v585 = v782;
                        }
                        else
                        {
                          v485 = v823;
                          v585 = v584;
                          v782 = v584;
                          v584 = 0LL;
                        }
                        if ( v584 )
                        {
                          v592 = GetProcessHeap();
                          HeapFree(v592, 0, v584);
                        }
                      }
                      else
                      {
                        v585 = v782;
                        v578 = -1073741801;
                      }
                      v11 = 0LL;
                    }
                    v497 = v578 | 0x10000000;
                    if ( v497 < 0 )
                      goto LABEL_999;
                    v910 = 0LL;
                    v845 = 0;
                    v911 = 0LL;
                    v846 = 0;
                    v824 = 8;
                    v586 = RtlUIntAdd(8u, v923, (int *)&v824);
                    v497 = v588 | v586;
                    if ( (v588 | v586) >= 0 )
                    {
                      v589 = (v824 + 7) & 0xFFFFFFF8;
                      if ( v589 >= v824 )
                      {
                        v834 = (v824 + 7) & 0xFFFFFFF8;
                        v593 = RtlUIntAdd(v589, v587, (int *)&v834);
                        v594 = v838;
                        v497 = v593;
                        if ( v593 >= 0 )
                          v594 = v834;
                        v838 = v594;
                      }
                      else
                      {
                        v497 = -1073741675;
                      }
                      if ( v497 < 0 )
                        goto LABEL_999;
                      if ( !v793 || (unsigned int)v792 <= 1 )
                        goto LABEL_788;
                      v595 = (unsigned int *)v793;
                      v596 = 0;
                      v922 = v793;
                      do
                      {
                        v597 = *v595;
                        v497 = RtlULongLongAdd((unsigned __int64)v595, 4LL, (unsigned __int64 *)&v922);
                        if ( v497 < 0 )
                        {
                          v11 = 0LL;
                          goto LABEL_799;
                        }
                        v598 = RtlULongLongAdd((unsigned __int64)v922, v597, (unsigned __int64 *)&v922);
                        v11 = 0LL;
                        v497 = v598;
                        if ( v598 < 0 )
                          goto LABEL_799;
                        v595 = (unsigned int *)v922;
                        ++v596;
                      }
                      while ( !v596 );
                      v599 = *(_DWORD *)v922;
                      v497 = RtlULongLongAdd((unsigned __int64)v922, 4LL, (unsigned __int64 *)&v922);
                      if ( v497 >= 0 )
                      {
                        v600 = v922;
                        v845 = v599;
                        if ( !v599 )
                          v600 = 0LL;
                        v910 = v600;
                      }
LABEL_799:
                      if ( v497 < 0 )
                        goto LABEL_999;
                      if ( (unsigned int)v792 > 2 )
                      {
                        v601 = (unsigned int *)v793;
                        v602 = 0;
                        v922 = v793;
                        do
                        {
                          v603 = *v601;
                          v497 = RtlULongLongAdd((unsigned __int64)v601, 4LL, (unsigned __int64 *)&v922);
                          if ( v497 < 0 )
                          {
                            v11 = 0LL;
                            goto LABEL_810;
                          }
                          v605 = RtlULongLongAdd((unsigned __int64)v922, v603, (unsigned __int64 *)&v922);
                          v11 = 0LL;
                          v497 = v605;
                          if ( v605 < 0 )
                            goto LABEL_810;
                          v601 = (unsigned int *)v922;
                          ++v602;
                        }
                        while ( v602 < 2 );
                        v606 = *(_DWORD *)v922;
                        v497 = RtlULongLongAdd((unsigned __int64)v922, 4LL, (unsigned __int64 *)&v922);
                        if ( v497 >= 0 )
                        {
                          v607 = v922;
                          v846 = v606;
                          if ( !v606 )
                            v607 = 0LL;
                          v911 = v607;
                        }
LABEL_810:
                        if ( v497 < 0 )
                          goto LABEL_999;
                        LODWORD(dwBytes) = 4;
                        v497 = RtlUIntAdd(4u, v604, (int *)&dwBytes);
                        if ( v497 < 0
                          || (v497 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v497 < 0)
                          || (v497 = RtlUIntAdd(dwBytes, v608, (int *)&dwBytes), v497 < 0)
                          || (v497 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v497 < 0) )
                        {
                          v610 = v839;
                        }
                        else
                        {
                          v497 = RtlUIntAdd(dwBytes, v609, (int *)&dwBytes);
                          v610 = v839;
                          if ( v497 >= 0 )
                            v610 = dwBytes;
                          v839 = v610;
                        }
                        if ( v497 < 0 )
                          goto LABEL_999;
                        if ( v610 > 0x400000 )
                        {
                          v497 = -2147418113;
LABEL_999:
                          v743 = i;
                          if ( i )
                          {
                            v744 = GetProcessHeap();
                            HeapFree(v744, 0, v743);
                          }
                          v745 = v844;
                          if ( v844 )
                          {
                            v746 = (void *)*((_QWORD *)v844 + 1);
                            if ( v746 )
                            {
                              v747 = GetProcessHeap();
                              HeapFree(v747, 0, v746);
                              v745[1] = 0LL;
                            }
                            v748 = (void *)v745[3];
                            if ( v748 )
                            {
                              v749 = GetProcessHeap();
                              HeapFree(v749, 0, v748);
                              v745[3] = 0LL;
                            }
                            v11 = v745[5];
                            if ( v11 )
                            {
                              v750 = GetProcessHeap();
                              HeapFree(v750, 0, (LPVOID)v11);
                              v11 = 0LL;
                              v745[5] = 0LL;
                            }
                            v751 = GetProcessHeap();
                            HeapFree(v751, 0, v745);
                            v844 = (LPVOID)v11;
                          }
                          if ( v585 )
                          {
                            v752 = GetProcessHeap();
                            HeapFree(v752, 0, v585);
                          }
                          v753 = v835;
                          if ( v835 )
                          {
                            v754 = GetProcessHeap();
                            HeapFree(v754, 0, v753);
                          }
                          if ( v486 )
                          {
                            v755 = (void *)v486[1];
                            if ( v755 )
                            {
                              v756 = GetProcessHeap();
                              HeapFree(v756, 0, v755);
                              v486[1] = v11;
                            }
                            v757 = (void *)v486[3];
                            if ( v757 )
                            {
                              v758 = GetProcessHeap();
                              HeapFree(v758, 0, v757);
                              v486[3] = v11;
                            }
                            v759 = (void *)v486[5];
                            if ( v759 )
                            {
                              v760 = GetProcessHeap();
                              HeapFree(v760, 0, v759);
                              v486[5] = v11;
                            }
                            v761 = GetProcessHeap();
                            HeapFree(v761, 0, v486);
                          }
                          v762 = v795;
                          if ( v795 )
                          {
                            v763 = GetProcessHeap();
                            HeapFree(v763, 0, v762);
                          }
                          if ( v497 >= 0 )
                          {
                            if ( (_DWORD)v836 )
                            {
                              v764 = (unsigned int *)v837;
                              if ( v837 )
                              {
                                pcchLength = (size_t)v837;
                                if ( (int)RtlULongLongAdd((unsigned __int64)v837, 4LL, &pcchLength) >= 0 )
                                {
                                  v768 = (int *)pcchLength;
                                  v883 = v766;
                                  if ( !v766 )
                                    v768 = (int *)v11;
                                  v921 = v768;
                                  if ( v766 == (_DWORD)v767 )
                                  {
                                    v826 = *v768;
                                    if ( v826 >= 0 && v765 > 1 )
                                    {
                                      for ( i = v764;
                                            (int)RtlULongLongAdd((unsigned __int64)v764, v767, (unsigned __int64 *)&i) >= 0
                                         && (int)RtlULongLongAdd((unsigned __int64)i, *v764, (unsigned __int64 *)&i) >= 0;
                                            v764 = (unsigned int *)i )
                                      {
                                        if ( v769 != -1 )
                                        {
                                          if ( (int)RtlULongLongAdd((unsigned __int64)i, v767, (unsigned __int64 *)&i) >= 0 )
                                          {
                                            v771 = i;
                                            v892 = v770;
                                            if ( !v770 )
                                              v771 = (_QWORD *)v11;
                                            v919 = v771;
                                            if ( v770 == 8 )
                                              v920 = *v771;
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
                          v84 = v778;
                          v85 = (void *)v777;
                          goto LABEL_668;
                        }
                        v797 = v610;
                      }
                      else
                      {
LABEL_788:
                        v497 = -1073741811;
                      }
                    }
                    if ( v497 < 0 )
                      goto LABEL_999;
                    v611 = v797;
                    v612 = GetProcessHeap();
                    v613 = (unsigned int *)HeapAlloc(v612, 8u, v611);
                    v614 = v613;
                    if ( !v613 )
                    {
                      v497 = -805306345;
                      goto LABEL_999;
                    }
                    v835 = v613;
                    v11 = (unsigned __int64)v782;
                    if ( !v782 )
                    {
                      v497 = -2147024809;
                      v585 = 0LL;
                      goto LABEL_999;
                    }
                    v913[0] = v782;
                    v11 = 0LL;
                    v914 = v485;
                    v913[1] = v613;
                    v915 = v797;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                      && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                    {
                      v618 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v913);
                      v616 = v797;
                      v497 = v618 | 0x10000000;
                      if ( v618 >= 0 )
                        v616 = v915;
                      v797 = v616;
                    }
                    else
                    {
                      LastError = GetLastError();
                      v497 = LastError;
                      if ( LastError > 0 )
                        v497 = (unsigned __int16)LastError | 0x80070000;
                      if ( v497 >= 0 )
                        v497 = -2147467259;
                      v616 = v797;
                    }
                    if ( v497 == -805306333 )
                    {
                      v497 = -2147024774;
                      goto LABEL_998;
                    }
                    if ( v497 < 0 )
                      goto LABEL_998;
                    pcchLength = 0LL;
                    if ( v616 < 4 )
                    {
                      v619 = -1073741762;
                      goto LABEL_849;
                    }
                    v620 = *v614;
                    v621 = -1LL;
                    v11 = -1LL;
                    if ( v614 + 1 >= v614 )
                      v11 = (unsigned __int64)(v614 + 1);
                    v619 = v614 + 1 < v614 ? 0xC0000095 : 0;
                    if ( v614 + 1 < v614 )
                      goto LABEL_848;
                    if ( v616 - 4 >= (unsigned int)v620 )
                    {
                      v623 = -1LL;
                      if ( v11 + v620 >= v11 )
                        v623 = v11 + v620;
                      v619 = v11 + v620 < v11 ? 0xC0000095 : 0;
                      if ( v11 + v620 < v11 )
                        goto LABEL_848;
                      v624 = -1;
                      if ( (unsigned int)v620 < 0xFFFFFFFC )
                        v624 = v620 + 4;
                      v619 = (unsigned int)v620 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                      if ( (unsigned int)(v620 + 4) < 4 )
                        goto LABEL_848;
                      if ( v616 - v624 >= 4 )
                      {
                        v625 = *(unsigned int *)v623;
                        LODWORD(v923) = *(_DWORD *)v623;
                        v626 = -1LL;
                        if ( v623 + 4 >= v623 )
                          v626 = v623 + 4;
                        v619 = v623 + 4 < v623 ? 0xC0000095 : 0;
                        if ( v623 + 4 < v623 )
                          goto LABEL_848;
                        v627 = v624 + 4;
                        v628 = -1;
                        if ( v624 + 4 >= v624 )
                          v628 = v624 + 4;
                        v619 = v627 < v624 ? 0xC0000095 : 0;
                        if ( v627 < v624 )
                          goto LABEL_848;
                        if ( v616 - v628 >= (unsigned int)v625 )
                        {
                          if ( v626 + v625 >= v626 )
                            v621 = v626 + v625;
                          v619 = v626 + v625 < v626 ? 0xC0000095 : 0;
                          if ( v626 + v625 < v626 )
                            goto LABEL_848;
                          v629 = v628 + v625;
                          v630 = -1;
                          if ( v628 + (unsigned int)v625 >= v628 )
                            v630 = v628 + v625;
                          v619 = v629 < v628 ? 0xC0000095 : 0;
                          if ( v629 < v628 )
                            goto LABEL_848;
                          if ( v616 - v630 >= 4 )
                          {
                            v631 = *(_DWORD *)v621;
                            LODWORD(v791) = *(_DWORD *)v621;
                            v632 = -1LL;
                            if ( v621 + 4 >= v621 )
                              v632 = v621 + 4;
                            v619 = v621 + 4 < v621 ? 0xC0000095 : 0;
                            v800 = (void *)v632;
                            if ( v621 + 4 < v621 )
                              goto LABEL_848;
                            v633 = v630 + 4;
                            v634 = -1;
                            if ( v630 + 4 >= v630 )
                              v634 = v630 + 4;
                            v619 = v633 < v630 ? 0xC0000095 : 0;
                            if ( v633 < v630 )
                              goto LABEL_848;
                            if ( v616 - v634 >= v631 )
                            {
                              v635 = v634 + v631;
                              v636 = -1;
                              if ( v634 + v631 >= v634 )
                                v636 = v634 + v631;
                              v619 = v635 < v634 ? 0xC0000095 : 0;
                              if ( v635 < v634 )
                                goto LABEL_848;
                              if ( v616 == v636 && v631 + (_DWORD)v625 + (_DWORD)v620 + 12LL == v616 )
                              {
                                v637 = GetProcessHeap();
                                v638 = HeapAlloc(v637, 8u, 0x30uLL);
                                v639 = (size_t)v638;
                                if ( !v638 )
                                {
                                  v619 = -1073741801;
                                  v11 = 0LL;
LABEL_910:
                                  v486 = (_QWORD *)pcchLength;
                                  v658 = 0LL;
                                  if ( v619 < 0 )
                                  {
                                    v658 = (_QWORD *)pcchLength;
                                    v486 = 0LL;
                                  }
                                  v802 = v486;
                                  if ( v658 )
                                  {
                                    v659 = (void *)v658[1];
                                    if ( v659 )
                                    {
                                      v660 = GetProcessHeap();
                                      HeapFree(v660, 0, v659);
                                      v658[1] = 0LL;
                                    }
                                    v661 = (void *)v658[3];
                                    if ( v661 )
                                    {
                                      v662 = GetProcessHeap();
                                      HeapFree(v662, 0, v661);
                                      v658[3] = 0LL;
                                    }
                                    v11 = v658[5];
                                    if ( v11 )
                                    {
                                      v663 = GetProcessHeap();
                                      HeapFree(v663, 0, (LPVOID)v11);
                                      v11 = 0LL;
                                      v658[5] = 0LL;
                                    }
                                    v664 = GetProcessHeap();
                                    HeapFree(v664, 0, v658);
                                    v802 = v486;
                                  }
LABEL_849:
                                  v497 = v619 | 0x10000000;
                                  if ( v497 < 0 )
                                    goto LABEL_998;
                                  v828 = (_DWORD *)v11;
                                  v622 = (_DWORD *)v11;
                                  v871 = v11;
                                  if ( !v486
                                    || (v665 = v486[1], (pcchLength = v665) == 0)
                                    || *(_DWORD *)v486 == (_DWORD)v11 )
                                  {
                                    v497 = -805306355;
                                    goto LABEL_998;
                                  }
                                  v666 = *(unsigned int *)v486;
                                  LODWORD(v791) = 0;
                                  if ( v666 )
                                  {
                                    v667 = v666 - 8;
                                    v806 = (unsigned __int8 *)v667;
                                    v668 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v667);
                                    v669 = 0;
                                    v807 = (SIZE_T)v668;
                                    v670 = v668;
                                    if ( v668 )
                                    {
                                      v671 = 0;
                                      v779 = 0;
                                      v922 = (void *)0x7F1137FAB69605ELL;
                                      v672 = (unsigned __int8 *)v665;
                                      v673 = v670;
                                      v674 = 0;
                                      v675 = v667 & 7;
                                      if ( (v667 & 7) != 0 )
                                      {
                                        v788 = 0;
                                        v784 = -1;
                                        v676 = 0;
                                        v810 = 0;
                                        v677 = 56;
                                        do
                                        {
                                          v678 = *v672;
                                          if ( v669 >= 4 )
                                            v676 |= v678 << v677;
                                          else
                                            v674 |= v678 << (v677 - 32);
                                          ++v669;
                                          v677 -= 8;
                                          ++v672;
                                        }
                                        while ( v669 < v675 );
                                        v6 = v773;
                                        v810 = v676;
                                        v679 = v674 ^ 0x92F65A5;
                                        v680 = v676 ^ 0x699A899C;
                                        v788 = v674 ^ 0x92F65A5;
                                        v784 = v676 ^ 0x699A899C;
                                        v681 = 0;
                                        if ( (v667 & 7) != 0 )
                                        {
                                          do
                                          {
                                            if ( v681 >= 4 )
                                            {
                                              v680 = __ROL4__(v680, 8);
                                              *(_BYTE *)v673 = v680;
                                            }
                                            else
                                            {
                                              v679 = __ROL4__(v679, 8);
                                              *(_BYTE *)v673 = v679;
                                            }
                                            ++v681;
                                            v673 = (DirectUI *)((char *)v673 + 1);
                                          }
                                          while ( v681 < v675 );
                                          v679 = v788;
                                          v680 = v784;
                                        }
                                        v682 = v675 - 4;
                                        if ( v682 <= 0 )
                                        {
                                          v683 = 0LL;
                                          v784 = 0;
                                          if ( v682 < 0 )
                                          {
                                            v679 = v679 >> (-8 * v682) << (-8 * v682);
                                            v788 = v679;
                                          }
LABEL_942:
                                          v800 = (void *)(v667 >> 3);
                                          if ( v667 >> 3 )
                                          {
                                            v684 = HIDWORD(v922);
                                            v685 = (char *)v673 + 7;
                                            v686 = v672 + 2;
                                            LODWORD(v923) = WORD1(v922);
                                            v687 = (char *)v800;
                                            v688 = HIDWORD(v922) ^ 0xAB69605E;
                                            LODWORD(dwBytes) = HIWORD(HIDWORD(v922));
                                            v689 = WORD2(v922);
                                            do
                                            {
                                              v690 = *(v686 - 1) | (*(v686 - 2) << 8);
                                              v691 = v686[2] << 8;
                                              v692 = *v686;
                                              v686 += 8;
                                              v693 = *(v686 - 7) | ((v692 | (v690 << 8)) << 8);
                                              v694 = v693 ^ v679;
                                              v695 = *(v686 - 3) | ((*(v686 - 4) | ((*(v686 - 5) | v691) << 8)) << 8);
                                              v696 = v694 ^ v695 ^ v683 ^ v688;
                                              v697 = (__ROL4__(v696, 10) + v689 * __ROL4__(v696 + 1419157410, 5)) ^ v694;
                                              v698 = (WORD1(v922) * __ROR4__(v684 + v697, 9) - __ROL4__(v697, 2)) ^ v696;
                                              v699 = (24670 * (v698 - v689) - (v698 >> 13)) ^ v697;
                                              v700 = (dwBytes * __ROL4__(v699 ^ WORD1(v922), 6) - __ROL4__(v699, 2)) ^ v698;
                                              v701 = (v684 - (v700 ^ 0xAB69605E)) ^ v699;
                                              v702 = (v923 * (v689 ^ v701)) ^ __ROR4__(v701, 6) ^ v700;
                                              v703 = (__ROL4__(v702, 2) + 24670 * __ROR4__(v702 + v684, 15)) ^ v701;
                                              v704 = (dwBytes * __ROR4__(v703 + 1419157410, 14) - __ROL4__(v703, 8)) ^ v702;
                                              v705 = __ROR4__(v704, 10) ^ (v689 * __ROR4__(v704 ^ 0xAB69605E, 12)) ^ v703;
                                              v706 = v704 ^ (v705 >> 10) ^ (WORD1(v922) * (dwBytes ^ v705));
                                              v707 = (dwBytes * (__ROR4__(~v706, 5) + 24670)) ^ v705;
                                              v708 = v706 ^ (v707 - dwBytes) ^ 0xAB69605E;
                                              v709 = ((v708 >> 2) + v689 * __ROL4__(v708 ^ dwBytes, 2)) ^ v707;
                                              v710 = (__ROL4__(v709, 7) + WORD1(v922) * __ROR4__(v709 - v684, 6)) ^ v708;
                                              v711 = (24670 * (v689 ^ v710) + __ROR4__(v710, 9)) ^ v709;
                                              v712 = (__ROL4__(v711, 7) + dwBytes * __ROL4__(v711 ^ WORD1(v922), 5)) ^ v710;
                                              v713 = v688 ^ v711 ^ v712;
                                              v714 = (v689 * (__ROR4__(v713, 3) - WORD1(v922))) ^ v712;
                                              v715 = (24670 * __ROR4__(v714 - v684, 1) - __ROR4__(v714, 6)) ^ v713;
                                              v716 = (__ROL4__(v715, 14) + dwBytes * __ROL4__(v715 - 1419157410, 3)) ^ v714;
                                              v717 = (v689 * __ROL4__(v716 - 1419157410, 15) - __ROR4__(v716, 14)) ^ v715;
                                              v718 = (v717 >> 3) ^ (WORD1(v922) * (v717 ^ 0x605E)) ^ v716;
                                              v784 = v810 ^ v718;
                                              v810 = v695;
                                              v719 = v674 ^ __ROL4__(v718, 2) ^ (24670 * __ROL4__(v718 ^ v684, 4));
                                              v674 = v693;
                                              v788 = v719 ^ v717;
                                              *(v685 - 4) = v719 ^ v717;
                                              v788 = __ROR4__(v788, 8);
                                              *v685 = v784;
                                              v685 += 8;
                                              v784 = __ROR4__(v784, 8);
                                              *(v685 - 13) = v788;
                                              v788 = __ROR4__(v788, 8);
                                              *(v685 - 9) = v784;
                                              v784 = __ROR4__(v784, 8);
                                              *(v685 - 14) = v788;
                                              v788 = __ROR4__(v788, 8);
                                              *(v685 - 10) = v784;
                                              v784 = __ROR4__(v784, 8);
                                              *(v685 - 15) = v788;
                                              *(v685 - 11) = v784;
                                              v679 = __ROR4__(v788, 8);
                                              v683 = (unsigned int)__ROR4__(v784, 8);
                                              v788 = v679;
                                              v784 = v683;
                                              --v687;
                                            }
                                            while ( v687 );
                                            v671 = v779;
                                            v6 = v773;
                                            v486 = v802;
                                            v667 = (unsigned __int64)v806;
                                            v670 = (DirectUI *)v807;
                                          }
                                          for ( j = 0LL; j < v667; ++j )
                                            v671 ^= *((_BYTE *)v670 + j);
                                          if ( v671 == *(_QWORD *)(v667 + pcchLength) )
                                          {
                                            v721 = v791;
                                            v622 = v670;
                                            v828 = v670;
                                            v670 = 0LL;
                                            v871 = v667;
                                          }
                                          else
                                          {
                                            v622 = v828;
                                            v721 = -1073425151;
                                          }
                                          v11 = 0LL;
                                          if ( v670 )
                                          {
                                            DirectUI::HFree(v670, (void *)v683);
                                            v622 = v828;
                                          }
                                          if ( v721 >= 0 )
                                          {
                                            v722 = v871;
                                            v723 = v622;
                                            v795 = v622;
                                            v497 = 0x10000000;
                                            v622 = 0LL;
                                            v827 = v871;
                                            v828 = 0LL;
                                            goto LABEL_958;
                                          }
LABEL_957:
                                          v722 = v827;
                                          v497 = -805306367;
                                          v723 = v795;
LABEL_958:
                                          if ( v622 )
                                          {
                                            v724 = GetProcessHeap();
                                            HeapFree(v724, 0, v622);
                                            v722 = v827;
                                            v828 = 0LL;
                                          }
                                          if ( v497 < 0 )
                                            goto LABEL_998;
                                          LODWORD(dwBytes) = 0;
                                          v802 = v723;
                                          if ( v722 >= 4 )
                                          {
                                            LODWORD(v791) = *v723;
                                            v725 = RtlULongLongAdd(
                                                     (unsigned __int64)v723,
                                                     4LL,
                                                     (unsigned __int64 *)&v802);
                                            if ( v725 < 0 )
                                              goto LABEL_996;
                                            v725 = RtlUIntAdd(0, v726, (int *)&dwBytes);
                                            if ( v725 < 0 )
                                              goto LABEL_996;
                                            if ( v727 - (int)dwBytes >= v728 )
                                            {
                                              v729 = *(unsigned int *)v802;
                                              v725 = RtlULongLongAdd(
                                                       (unsigned __int64)v802,
                                                       v728,
                                                       (unsigned __int64 *)&v802);
                                              if ( v725 < 0 )
                                                goto LABEL_996;
                                              v725 = RtlUIntAdd(dwBytes, v730, (int *)&dwBytes);
                                              if ( v725 < 0 )
                                                goto LABEL_996;
                                              if ( v731 - (int)dwBytes >= (unsigned int)v729 )
                                              {
                                                v725 = RtlUIntAdd(dwBytes, v729, (int *)&dwBytes);
                                                if ( v725 < 0 )
                                                  goto LABEL_996;
                                                v733 = v802;
                                                if ( (char *)v723 + v732 >= (char *)v802 + v729
                                                  && v732 + (char *)v723 - (_BYTE *)v802 - v729 < 8 )
                                                {
                                                  LODWORD(v924) = 0;
                                                  v734 = 0LL;
                                                  v725 = 0;
                                                  if ( !v802 )
                                                    goto LABEL_983;
                                                  v725 = RtlULongLongAdd(
                                                           (unsigned __int64)v802,
                                                           (unsigned int)v729,
                                                           (unsigned __int64 *)&v800);
                                                  if ( v725 < 0 )
                                                    goto LABEL_991;
                                                  v736 = (unsigned __int8 *)v800;
                                                  if ( v733 < v800 )
                                                  {
                                                    do
                                                    {
                                                      v725 = RtlULongLongAdd(v735, 4LL, (unsigned __int64 *)&v800);
                                                      if ( v725 < 0 )
                                                        goto LABEL_991;
                                                      if ( (unsigned __int64)v800 > v738 )
                                                        goto LABEL_986;
                                                      v739 = RtlUIntAdd(4u, *v737, (int *)&v923);
                                                      v725 = v739;
                                                      if ( v739 >= 0 )
                                                        v741 = v923;
                                                      v869 = v741;
                                                      if ( v739 < 0 )
                                                        goto LABEL_991;
                                                      v725 = RtlULongLongAdd(v740, v741, (unsigned __int64 *)&v806);
                                                      if ( v725 < 0 )
                                                        goto LABEL_991;
                                                      v735 = (unsigned __int64)v806;
                                                      if ( v806 > v736 )
                                                        goto LABEL_986;
                                                      LODWORD(v924) = v924 + 1;
                                                    }
                                                    while ( v806 < v736 );
                                                  }
                                                  if ( (unsigned __int8 *)v735 == v736 )
                                                  {
LABEL_983:
                                                    if ( (_DWORD)v729 )
                                                    {
                                                      v742 = GetProcessHeap();
                                                      v734 = HeapAlloc(v742, 8u, v729);
                                                      if ( !v734 )
                                                      {
                                                        v725 = -1073741801;
                                                        goto LABEL_991;
                                                      }
                                                      v725 = 0;
                                                    }
                                                    if ( v733 )
                                                      memcpy_0(v734, v733, v729);
                                                    v836 = __PAIR64__(v729, v924);
                                                    v837 = v734;
LABEL_991:
                                                    v11 = 0LL;
                                                    if ( v725 < 0 || (_DWORD)v791 == (_DWORD)v836 )
                                                      goto LABEL_996;
                                                    goto LABEL_995;
                                                  }
LABEL_986:
                                                  v725 = -1073741811;
                                                  v11 = 0LL;
LABEL_996:
                                                  v497 = v725 | 0x10000000;
                                                  goto LABEL_998;
                                                }
                                                v11 = 0LL;
                                              }
                                            }
                                          }
LABEL_995:
                                          v725 = -1073741762;
                                          goto LABEL_996;
                                        }
                                        v683 = v680 >> (8 * (4 - v682)) << (8 * (4 - v682));
                                      }
                                      else
                                      {
                                        v679 = 0;
                                        v683 = 0LL;
                                        v788 = 0;
                                      }
                                      v784 = v683;
                                      goto LABEL_942;
                                    }
                                    v622 = v828;
                                  }
                                  v11 = 0LL;
                                  goto LABEL_957;
                                }
                                if ( v11 )
                                {
                                  *(_DWORD *)v638 = v620;
                                  v640 = GetProcessHeap();
                                  v641 = HeapAlloc(v640, 8u, v620);
                                  if ( !v641 )
                                  {
                                    v619 = -1073741801;
                                    v11 = 0LL;
                                    goto LABEL_902;
                                  }
                                  *(_QWORD *)(v639 + 8) = v641;
                                  memcpy_0(v641, (const void *)v11, v620);
                                  v11 = 0LL;
                                }
                                else
                                {
                                  *(_DWORD *)v638 = 0;
                                  v638[1] = 0LL;
                                }
                                if ( v626 )
                                {
                                  v642 = v923;
                                  *(_DWORD *)(v639 + 16) = v923;
                                  v643 = v642;
                                  v644 = GetProcessHeap();
                                  v645 = HeapAlloc(v644, 8u, (unsigned int)v643);
                                  if ( !v645 )
                                  {
LABEL_894:
                                    v619 = -1073741801;
                                    goto LABEL_902;
                                  }
                                  *(_QWORD *)(v639 + 24) = v645;
                                  memcpy_0(v645, (const void *)v626, v643);
                                }
                                else
                                {
                                  *(_DWORD *)(v639 + 16) = 0;
                                  *(_QWORD *)(v639 + 24) = 0LL;
                                }
                                v646 = v800;
                                if ( v800 )
                                {
                                  v647 = v791;
                                  *(_DWORD *)(v639 + 32) = v791;
                                  v648 = v647;
                                  v649 = GetProcessHeap();
                                  v650 = HeapAlloc(v649, 8u, v648);
                                  if ( !v650 )
                                    goto LABEL_894;
                                  *(_QWORD *)(v639 + 40) = v650;
                                  memcpy_0(v650, v646, v648);
                                }
                                else
                                {
                                  *(_DWORD *)(v639 + 32) = 0;
                                  *(_QWORD *)(v639 + 40) = 0LL;
                                }
                                pcchLength = v639;
                                v619 = 0;
                                v639 = 0LL;
LABEL_902:
                                if ( v639 )
                                {
                                  v651 = *(void **)(v639 + 8);
                                  if ( v651 )
                                  {
                                    v652 = GetProcessHeap();
                                    HeapFree(v652, 0, v651);
                                    *(_QWORD *)(v639 + 8) = 0LL;
                                  }
                                  v653 = *(void **)(v639 + 24);
                                  if ( v653 )
                                  {
                                    v654 = GetProcessHeap();
                                    HeapFree(v654, 0, v653);
                                    *(_QWORD *)(v639 + 24) = 0LL;
                                  }
                                  v655 = *(void **)(v639 + 40);
                                  if ( v655 )
                                  {
                                    v656 = GetProcessHeap();
                                    HeapFree(v656, 0, v655);
                                    *(_QWORD *)(v639 + 40) = 0LL;
                                  }
                                  v657 = GetProcessHeap();
                                  HeapFree(v657, 0, (LPVOID)v639);
                                }
                                goto LABEL_910;
                              }
                            }
                          }
                        }
                      }
                    }
                    v619 = -1073741762;
LABEL_848:
                    v11 = 0LL;
                    goto LABEL_849;
                  }
                  v496 = GetProcessHeap();
                  HeapFree(v496, 0, v493);
                }
                else
                {
                  v488 = -1073741801;
                }
                v489 = i;
                goto LABEL_699;
              }
            }
          }
LABEL_666:
          v84 = v88;
LABEL_667:
          v11 = 0LL;
LABEL_668:
          v792 = 0LL;
          v470 = v793;
          if ( v793 )
          {
            v471 = GetProcessHeap();
            HeapFree(v471, 0, v470);
            v793 = (LPVOID)v11;
          }
          v836 = 0LL;
          v472 = v837;
          if ( v837 )
          {
            v473 = GetProcessHeap();
            HeapFree(v473, 0, v472);
            v837 = (LPVOID)v11;
          }
          if ( v84 )
          {
            v474 = GetProcessHeap();
            HeapFree(v474, 0, v84);
          }
          if ( v85 )
          {
            v475 = GetProcessHeap();
            HeapFree(v475, 0, v85);
          }
          goto LABEL_676;
        }
LABEL_66:
        if ( v16 )
        {
          if ( !lpMem )
          {
            v59 = 4LL;
            v60 = RtlUIntAdd(4u, v16, (int *)&v923);
            v61 = v813;
            v6 = v60;
            v773 = v60;
            if ( v60 >= 0 )
              v61 = v923;
            v813 = v61;
            if ( v60 >= 0 )
            {
              v773 = RtlUIntAdd(HIDWORD(v780), v61, (int *)&v780 + 1);
              v6 = v773;
              if ( v773 >= 0 )
              {
                LODWORD(v780) = v780 + 1;
                goto LABEL_86;
              }
            }
LABEL_85:
            if ( v6 < 0 )
            {
LABEL_104:
              v8 = v922;
              goto LABEL_105;
            }
LABEL_86:
            v882 = v877;
            if ( lpMem )
            {
              v72 = (int *)lpMem;
              v777 = (size_t)lpMem;
              if ( (_DWORD)v780 )
              {
                while ( 1 )
                {
                  v73 = RtlUIntAdd(v59, *v72, (int *)&v923);
                  v773 = v73;
                  v6 = v73;
                  if ( v73 >= 0 )
                    v75 = v923;
                  v814 = v75;
                  if ( v73 < 0 )
                    break;
                  v773 = RtlULongLongAdd(v74, v75, &v777);
                  v6 = v773;
                  if ( v773 < 0 )
                    break;
                  v72 = (int *)v777;
                  if ( v76 + 1 >= (unsigned int)v780 )
                    goto LABEL_100;
                }
              }
              else
              {
LABEL_100:
                v773 = RtlULongLongAdd((unsigned __int64)v72, v59, (unsigned __int64 *)&v801);
                v6 = v773;
                if ( v773 >= 0 )
                {
                  if ( v77 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(v780)) )
                    goto LABEL_102;
                  v110 = v801;
                  *v77 = 8;
                  *v110 = v882;
                  LODWORD(v780) = v780 + 1;
                }
              }
            }
            else
            {
              v70 = RtlUIntAdd(v59, 8, (int *)&v923);
              v71 = v814;
              v6 = v70;
              v773 = v70;
              if ( v70 >= 0 )
                v71 = (unsigned int)v923;
              v814 = v71;
              if ( v70 >= 0 )
              {
                v773 = RtlUIntAdd(HIDWORD(v780), v71, (int *)&v780 + 1);
                v6 = v773;
                if ( v773 >= 0 )
                {
                  LODWORD(v780) = v780 + 1;
                  goto LABEL_136;
                }
              }
            }
            if ( v6 < 0 )
              goto LABEL_104;
LABEL_136:
            if ( StringCchLengthW(a2, v71, &v777) < 0 )
            {
              v6 = -1073741762;
              goto LABEL_103;
            }
            v773 = RtlULongLongAdd(v777, 1LL, &v777);
            v6 = v773;
            if ( v773 >= 0 )
            {
              if ( 2 * (_DWORD)v777 )
              {
                if ( lpMem )
                {
                  v113 = 0;
                  v114 = (int *)lpMem;
                  v777 = (size_t)lpMem;
                  if ( (_DWORD)v780 )
                  {
                    while ( 1 )
                    {
                      v115 = RtlUIntAdd(v59, *v114, (int *)&v923);
                      v773 = v115;
                      v6 = v115;
                      if ( v115 >= 0 )
                        v117 = v923;
                      v815 = v117;
                      if ( v115 < 0 )
                        break;
                      v773 = RtlULongLongAdd(v116, v117, &v777);
                      v6 = v773;
                      if ( v773 < 0 )
                        break;
                      v114 = (int *)v777;
                      if ( ++v113 >= (unsigned int)v780 )
                        goto LABEL_152;
                    }
                  }
                  else
                  {
LABEL_152:
                    v773 = RtlULongLongAdd((unsigned __int64)v114, v59, (unsigned __int64 *)&v801);
                    v6 = v773;
                    if ( v773 >= 0 )
                    {
                      if ( (char *)v118 + v119 + 4 <= (char *)lpMem + HIDWORD(v780) )
                      {
                        v120 = v801;
                        *v118 = v119;
                        memcpy_0(v120, a2, (unsigned int)v119);
                        LODWORD(v780) = v780 + 1;
                      }
                      else
                      {
                        v6 = -1073741789;
                        v773 = -1073741789;
                      }
                    }
                  }
                }
                else
                {
                  v111 = RtlUIntAdd(v59, 2 * (int)v777, (int *)&v923);
                  v112 = v815;
                  v6 = v111;
                  v773 = v111;
                  if ( v111 >= 0 )
                    v112 = v923;
                  v815 = v112;
                  if ( v111 >= 0 )
                  {
                    v773 = RtlUIntAdd(HIDWORD(v780), v112, (int *)&v780 + 1);
                    v6 = v773;
                    if ( v773 >= 0 )
                    {
                      LODWORD(v780) = v780 + 1;
                      v6 = 0;
                      v773 = 0;
                    }
                  }
                }
              }
              else
              {
                v6 = -1073741811;
                v773 = -1073741811;
              }
            }
            if ( v6 < 0 )
              goto LABEL_104;
            v866 = v821;
            if ( lpMem )
            {
              v123 = (int *)lpMem;
              v777 = (size_t)lpMem;
              if ( (_DWORD)v780 )
              {
                while ( 1 )
                {
                  v124 = RtlUIntAdd(v59, *v123, (int *)&v923);
                  v773 = v124;
                  v6 = v124;
                  if ( v124 >= 0 )
                    v126 = v923;
                  v816 = v126;
                  if ( v124 < 0 )
                    break;
                  v773 = RtlULongLongAdd(v125, v126, &v777);
                  v6 = v773;
                  if ( v773 < 0 )
                    break;
                  v123 = (int *)v777;
                  if ( v127 + 1 >= (unsigned int)v780 )
                    goto LABEL_170;
                }
              }
              else
              {
LABEL_170:
                v773 = RtlULongLongAdd((unsigned __int64)v123, v59, (unsigned __int64 *)&v801);
                v6 = v773;
                if ( v773 >= 0 )
                {
                  if ( v128 + 2 > (_DWORD *)((char *)lpMem + HIDWORD(v780)) )
                    goto LABEL_172;
                  v129 = v801;
                  *v128 = v59;
                  *v129 = v866;
                  LODWORD(v780) = v780 + 1;
                }
              }
            }
            else
            {
              v121 = RtlUIntAdd(v59, v59, (int *)&v923);
              v122 = v816;
              v6 = v121;
              v773 = v121;
              if ( v121 >= 0 )
                v122 = v923;
              v816 = v122;
              if ( v121 >= 0 )
              {
                v773 = RtlUIntAdd(HIDWORD(v780), v122, (int *)&v780 + 1);
                v6 = v773;
                if ( v773 >= 0 )
                {
                  LODWORD(v780) = v780 + 1;
LABEL_175:
                  v825 = v59;
                  if ( !lpMem )
                  {
                    v130 = RtlUIntAdd(v59, v59, (int *)&v923);
                    v131 = v817;
                    v6 = v130;
                    v773 = v130;
                    if ( v130 >= 0 )
                      v131 = v923;
                    v817 = v131;
                    if ( v130 >= 0 )
                    {
                      v773 = RtlUIntAdd(HIDWORD(v780), v131, (int *)&v780 + 1);
                      v6 = v773;
                      if ( v773 >= 0 )
                      {
                        LODWORD(v780) = v780 + 1;
                        goto LABEL_191;
                      }
                    }
LABEL_190:
                    if ( v6 < 0 )
                      goto LABEL_104;
LABEL_191:
                    v139 = RtlUIntAdd(v59, v59, (int *)&v923);
                    v141 = v803;
                    v6 = v139;
                    v773 = v139;
                    if ( v139 >= 0 )
                      v141 = v923;
                    v803 = v141;
                    if ( v139 < 0 )
                      goto LABEL_216;
                    LODWORD(dwBytes) = v141;
                    v142 = RtlUIntAdd(v140, 8, (int *)&v923);
                    v773 = v142;
                    v144 = v143;
                    v6 = v142;
                    if ( v142 >= 0 )
                      v144 = v923;
                    v803 = v144;
                    if ( v142 < 0 )
                      goto LABEL_216;
                    v773 = RtlUIntAdd(v143, v144, (int *)&dwBytes);
                    v6 = v773;
                    if ( v773 < 0 )
                      goto LABEL_216;
                    v145 = RtlUIntAdd(v59, v59, (int *)&v923);
                    v773 = v145;
                    v6 = v145;
                    if ( v145 >= 0 )
                      v146 = v923;
                    v803 = v146;
                    if ( v145 < 0 )
                      goto LABEL_216;
                    v773 = RtlUIntAdd(dwBytes, v146, (int *)&dwBytes);
                    v6 = v773;
                    if ( v773 < 0 )
                      goto LABEL_216;
                    v147 = RtlUIntAdd(v59, v59, (int *)&v923);
                    v773 = v147;
                    v6 = v147;
                    if ( v147 >= 0 )
                      v148 = v923;
                    v803 = v148;
                    if ( v147 < 0 )
                      goto LABEL_216;
                    v773 = RtlUIntAdd(dwBytes, v148, (int *)&dwBytes);
                    v6 = v773;
                    if ( v773 < 0 )
                      goto LABEL_216;
                    v149 = RtlUIntAdd(v59, v59, (int *)&v923);
                    v773 = v149;
                    v6 = v149;
                    if ( v149 >= 0 )
                      v150 = v923;
                    v803 = v150;
                    if ( v149 < 0 )
                      goto LABEL_216;
                    v773 = RtlUIntAdd(dwBytes, v150, (int *)&dwBytes);
                    v6 = v773;
                    if ( v773 < 0 )
                      goto LABEL_216;
                    v151 = RtlUIntAdd(v59, v59, (int *)&v923);
                    v773 = v151;
                    v6 = v151;
                    if ( v151 >= 0 )
                      v152 = v923;
                    v803 = v152;
                    if ( v151 < 0 )
                    {
LABEL_216:
                      v153 = v825;
                    }
                    else
                    {
                      v6 = RtlUIntAdd(dwBytes, v152, (int *)&dwBytes);
                      v773 = v6;
                      v153 = v825;
                      if ( v6 >= 0 )
                        v153 = dwBytes;
                    }
                    LODWORD(v791) = v153;
                    if ( v6 < 0 )
                      goto LABEL_104;
                    v835 = 0LL;
                    pcchLength = 0LL;
                    v154 = 0LL;
                    v796 = 0;
                    v155 = 0;
                    v782 = 0LL;
                    v156 = 0LL;
                    v795 = 0LL;
                    v820 = 0;
                    v842 = 0LL;
                    i = 0LL;
                    LODWORD(v924) = 0;
                    v873 = __rdtsc();
                    v804 = 8;
                    v157 = RtlUIntAdd(8u, SHIDWORD(v780), (int *)&v804);
                    if ( v157 >= 0 )
                    {
                      v158 = (v804 + 7) & 0xFFFFFFF8;
                      if ( v158 >= v804 )
                      {
                        v804 = (v804 + 7) & 0xFFFFFFF8;
                        v159 = v158;
                        v160 = GetProcessHeap();
                        v161 = HeapAlloc(v160, 8u, v159);
                        if ( v161 )
                        {
                          v777 = (size_t)v161;
                          *v161 = v780;
                          v157 = RtlULongLongAdd((unsigned __int64)v161, 4LL, &v777);
                          if ( v157 >= 0 )
                          {
                            v163 = v777;
                            *(_DWORD *)v777 = HIDWORD(v780);
                            v157 = RtlULongLongAdd(v163, v162, &v777);
                            if ( v157 >= 0 )
                            {
                              *(_QWORD *)((char *)v161 + v804 - 8) = v873;
                              memcpy_0((void *)v777, lpMem, HIDWORD(v780));
                              v155 = v804;
                              v154 = (SIZE_T)v161;
                              v835 = v161;
                              v161 = 0LL;
                            }
                          }
                          if ( v161 )
                          {
                            v164 = GetProcessHeap();
                            HeapFree(v164, 0, v161);
                          }
                        }
                        else
                        {
                          v157 = -1073741801;
                        }
                      }
                      else
                      {
                        v157 = -1073741675;
                      }
                    }
                    v6 = v157 | 0x10000000;
                    v773 = v6;
                    if ( v6 < 0 )
                      goto LABEL_520;
                    v885 = 0LL;
                    v165 = 0LL;
                    v886 = 0LL;
                    v904 = 0LL;
                    v888 = 0LL;
                    v857 = 0LL;
                    v884 = 0LL;
                    v777 = 0LL;
                    if ( v154 )
                    {
                      v167 = v155;
                      dwBytes = v155;
                      if ( v155 && (v807 = v155 + 8LL, v774 = DirectUI::HAlloc((DirectUI *)v807), (v168 = v774) != 0LL) )
                      {
                        v779 = 0;
                        v169 = 0;
                        v170 = 0LL;
                        if ( v167 )
                        {
                          do
                          {
                            v169 ^= *(_BYTE *)(v170 + v154);
                            ++v170;
                          }
                          while ( v170 < v167 );
                          v779 = v169;
                        }
                        v789 = 0;
                        v171 = 0;
                        v172 = -1;
                        v923 = 0xC81ECB17B1B54A58uLL;
                        v173 = (unsigned __int8 *)v154;
                        v785 = -1;
                        v174 = v774;
                        v175 = 0;
                        v176 = 0;
                        v177 = v167 & 7;
                        if ( (v167 & 7) != 0 )
                        {
                          v178 = 0;
                          v179 = 56;
                          do
                          {
                            v180 = *v173;
                            if ( v178 >= 4 )
                              v175 |= v180 << v179;
                            else
                              v176 |= v180 << (v179 - 32);
                            ++v178;
                            v179 -= 8;
                            ++v173;
                          }
                          while ( v178 < v177 );
                          v171 = v176 ^ 0xB17A307A;
                          v181 = v175 ^ 0x42F6B18D;
                          v789 = v176 ^ 0xB17A307A;
                          v182 = 0;
                          v785 = v175 ^ 0x42F6B18D;
                          if ( (v167 & 7) != 0 )
                          {
                            do
                            {
                              if ( v182 >= 4 )
                              {
                                v181 = __ROL4__(v181, 8);
                                *v174 = v181;
                              }
                              else
                              {
                                v171 = __ROL4__(v171, 8);
                                *v174 = v171;
                              }
                              ++v182;
                              ++v174;
                            }
                            while ( v182 < v177 );
                            v171 = v789;
                            v181 = v785;
                          }
                          v183 = v177 - 4;
                          if ( v183 <= 0 )
                          {
                            v172 = 0;
                            v785 = 0;
                            if ( v183 < 0 )
                            {
                              v171 = v171 >> (-8 * v183) << (-8 * v183);
                              v789 = v171;
                            }
                          }
                          else
                          {
                            v172 = v181 >> (8 * (4 - v183)) << (8 * (4 - v183));
                            v785 = v172;
                          }
                        }
                        v184 = v167 >> 3;
                        if ( v167 >> 3 )
                        {
                          v185 = HIDWORD(v923);
                          v186 = v174 + 7;
                          v187 = WORD2(v923);
                          v188 = HIWORD(HIDWORD(v923));
                          v189 = v173 + 2;
                          do
                          {
                            v190 = *(v189 - 1) | (*(v189 - 2) << 8);
                            v191 = v189[2] << 8;
                            v192 = *v189;
                            v189 += 8;
                            v193 = *(v189 - 7) | ((v192 | (v190 << 8)) << 8);
                            v194 = *(v189 - 3) | ((*(v189 - 4) | ((*(v189 - 5) | v191) << 8)) << 8);
                            v195 = v194 ^ v172;
                            v196 = v185 ^ v171 ^ v193 ^ (v195 - 19032);
                            v197 = (__ROR4__(v196, 7) + WORD1(v923) * __ROR4__(v171 ^ v193 ^ (v195 - 19032), 15)) ^ v195;
                            v198 = (v187 * __ROR4__(v197 - 1313519016, 9) - __ROR4__(v197, 10)) ^ v196;
                            v199 = (__ROL4__(v198, 5) + v188 * __ROL4__(v198 ^ v187, 4)) ^ v197;
                            v200 = (v185 - (v199 ^ 0xB1B54A58)) ^ v198;
                            v201 = (WORD1(v923) * (v200 - 19032) - (v200 >> 6)) ^ v199;
                            v202 = (19032 * (v187 ^ __ROR4__(v201, 15))) ^ v200;
                            v203 = (v187 * (v188 + __ROR4__(~v202, 3))) ^ v201;
                            v204 = (v203 - v185 - 19032) ^ v202;
                            v205 = (WORD1(v923) * (v204 ^ v188)) ^ __ROR4__(v204, 10) ^ v203;
                            v206 = __ROR4__(v205, 3) ^ (v187 * __ROL4__(v205 ^ 0x4A58, 6)) ^ v204;
                            v207 = (19032 * (__ROR4__(v206, 15) - v188)) ^ v205;
                            v208 = (v207 >> 15) ^ (19032 * __ROL4__(v207 - v187, 3)) ^ (v207 >> 1) ^ (19032 * (v207 ^ v188)) ^ v206;
                            v209 = (WORD1(v923) * (v208 - v187) - (v208 >> 13)) ^ v207;
                            v210 = __ROR4__(v209, 11) ^ (v187 * __ROR4__(-1313519016 - v209, 9)) ^ v208;
                            v211 = (v210 - v188 + 1313519016) ^ v209;
                            v212 = (19032 * (v211 ^ WORD1(v923)) - __ROR4__(v211, 7)) ^ v210;
                            v213 = (WORD1(v923) * __ROL4__(v212 ^ v188, 4) - __ROR4__(v212, 16)) ^ v211;
                            v214 = (__ROR4__(v213, 4) + v187 * __ROR4__(-1313519016 - v213, 10)) ^ v212;
                            v185 = HIDWORD(v923);
                            v215 = __ROR4__(v214, 9) ^ (v188 * __ROR4__(v214 + 1313519016, 4)) ^ v213;
                            v216 = (19032 * __ROL4__(HIDWORD(v923) ^ v215, 8) - __ROL4__(v215, 2)) ^ v214;
                            v217 = (WORD1(v923) * __ROR4__(HIDWORD(v923) - v216, 11) - __ROR4__(v216, 12)) ^ v215;
                            v218 = (v217 >> 8) ^ (v187 * (WORD1(v923) ^ v217)) ^ v216;
                            v789 = v176 ^ v218;
                            v176 = v193;
                            v785 = v218 ^ HIDWORD(v923) ^ v217 ^ v175 ^ 0xB1B54A58;
                            v175 = v194;
                            *(v186 - 4) = v789;
                            v789 = __ROR4__(v789, 8);
                            *v186 = v785;
                            v186 += 8;
                            v785 = __ROR4__(v785, 8);
                            *(v186 - 13) = v789;
                            v789 = __ROR4__(v789, 8);
                            *(v186 - 9) = v785;
                            v785 = __ROR4__(v785, 8);
                            *(v186 - 14) = v789;
                            v789 = __ROR4__(v789, 8);
                            *(v186 - 10) = v785;
                            v785 = __ROR4__(v785, 8);
                            *(v186 - 15) = v789;
                            *(v186 - 11) = v785;
                            v171 = __ROR4__(v789, 8);
                            v172 = __ROR4__(v785, 8);
                            v789 = v171;
                            v785 = v172;
                            --v184;
                          }
                          while ( v184 );
                          v169 = v779;
                          v165 = (_QWORD *)v777;
                          v167 = dwBytes;
                          v168 = v774;
                        }
                        *(_QWORD *)&v168[v167] = v169;
                        v219 = v807;
                        v884 = v807;
                        v857 = v168;
                        v885 = &qword_1805F9888;
                        v886 = 8LL;
                        v888 = 160LL;
                        v904 = xmmword_1805F97E0;
                        v220 = GetProcessHeap();
                        v221 = HeapAlloc(v220, 8u, 0x30uLL);
                        LODWORD(v154) = 0;
                        v222 = v221;
                        if ( v221 )
                        {
                          *v221 = v219;
                          v223 = GetProcessHeap();
                          v224 = HeapAlloc(v223, 8u, v219);
                          if ( !v224 )
                            goto LABEL_259;
                          *((_QWORD *)v222 + 1) = v224;
                          memcpy_0(v224, v168, v219);
                          v222[4] = 160;
                          v225 = GetProcessHeap();
                          v226 = HeapAlloc(v225, 8u, 0xA0uLL);
                          if ( !v226 )
                            goto LABEL_259;
                          *((_QWORD *)v222 + 3) = v226;
                          *v226 = xmmword_1805F97E0[0];
                          v226[1] = xmmword_1805F97E0[1];
                          v226[2] = xmmword_1805F97E0[2];
                          v226[3] = xmmword_1805F97E0[3];
                          v226[4] = xmmword_1805F97E0[4];
                          v226[5] = xmmword_1805F97E0[5];
                          v226[6] = xmmword_1805F97E0[6];
                          v226[7] = xmmword_1805F97E0[7];
                          v226[8] = xmmword_1805F97E0[8];
                          v226[9] = xmmword_1805F97E0[9];
                          v222[8] = 8;
                          v227 = GetProcessHeap();
                          v228 = HeapAlloc(v227, 8u, 8uLL);
                          if ( v228 )
                          {
                            *((_QWORD *)v222 + 5) = v228;
                            v165 = v222;
                            *v228 = qword_1805F9888;
                            v166 = 0;
                            v222 = 0LL;
                          }
                          else
                          {
LABEL_259:
                            v166 = -1073741801;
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
                          }
                        }
                        else
                        {
                          v166 = -1073741801;
                        }
                        LODWORD(v11) = v924;
                        v156 = i;
                        if ( v166 >= 0 )
                        {
                          v842 = v165;
                          v165 = 0LL;
                        }
                      }
                      else
                      {
                        v166 = -1073741823;
                        LODWORD(v154) = 0;
                      }
                      v236 = v857;
                      if ( v857 )
                      {
                        v237 = GetProcessHeap();
                        HeapFree(v237, 0, v236);
                        v857 = 0LL;
                      }
                      if ( v165 )
                      {
                        v238 = (void *)v165[1];
                        if ( v238 )
                        {
                          v239 = GetProcessHeap();
                          HeapFree(v239, 0, v238);
                          v165[1] = 0LL;
                        }
                        v240 = (void *)v165[3];
                        if ( v240 )
                        {
                          v241 = GetProcessHeap();
                          HeapFree(v241, 0, v240);
                          v165[3] = 0LL;
                        }
                        v242 = (void *)v165[5];
                        if ( v242 )
                        {
                          v243 = GetProcessHeap();
                          HeapFree(v243, 0, v242);
                          v165[5] = 0LL;
                        }
                        v244 = GetProcessHeap();
                        HeapFree(v244, 0, v165);
                      }
                    }
                    else
                    {
                      v166 = -1073741811;
                    }
                    v6 = v166 | 0x10000000;
                    v773 = v6;
                    if ( v6 < 0 )
                      goto LABEL_520;
                    v245 = (const void **)v842;
                    LODWORD(dwBytes) = 4;
                    v246 = RtlUIntAdd(4u, *(_DWORD *)v842, (int *)&dwBytes);
                    if ( v246 < 0
                      || (v246 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v246 < 0)
                      || (v246 = RtlUIntAdd(dwBytes, *((_DWORD *)v245 + 4), (int *)&dwBytes), v246 < 0)
                      || (v246 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v246 < 0) )
                    {
                      v247 = v818;
                    }
                    else
                    {
                      v246 = RtlUIntAdd(dwBytes, *((_DWORD *)v245 + 8), (int *)&dwBytes);
                      v247 = v818;
                      if ( v246 >= 0 )
                        v247 = dwBytes;
                      v818 = v247;
                    }
                    if ( v246 >= 0 )
                    {
                      v248 = v247;
                      v249 = GetProcessHeap();
                      v250 = HeapAlloc(v249, 8u, v248);
                      if ( v250 )
                      {
                        *v250 = *(_DWORD *)v245;
                        v923 = (SIZE_T)v250;
                        v246 = RtlULongLongAdd((unsigned __int64)v250, 4LL, &v923);
                        if ( v246 >= 0 )
                        {
                          memcpy_0((void *)v923, v245[1], *(unsigned int *)v245);
                          v246 = RtlULongLongAdd(v923, *(unsigned int *)v245, &v923);
                          if ( v246 >= 0 )
                          {
                            v251 = v923;
                            *(_DWORD *)v923 = *((_DWORD *)v245 + 4);
                            v246 = RtlULongLongAdd(v251, 4LL, &v923);
                            if ( v246 >= 0 )
                            {
                              memcpy_0((void *)v923, v245[3], *((unsigned int *)v245 + 4));
                              v246 = RtlULongLongAdd(v923, *((unsigned int *)v245 + 4), &v923);
                              if ( v246 >= 0 )
                              {
                                v252 = v923;
                                *(_DWORD *)v923 = *((_DWORD *)v245 + 8);
                                v246 = RtlULongLongAdd(v252, 4LL, &v923);
                                if ( v246 >= 0 )
                                {
                                  memcpy_0((void *)v923, v245[5], *((unsigned int *)v245 + 8));
                                  v246 = RtlULongLongAdd(v923, *((unsigned int *)v245 + 8), &v923);
                                  if ( v246 >= 0 )
                                  {
                                    LODWORD(v11) = v818;
                                    v156 = v250;
                                    i = v250;
                                    v250 = 0LL;
                                  }
                                }
                              }
                            }
                          }
                        }
                        if ( v250 )
                        {
                          v253 = GetProcessHeap();
                          HeapFree(v253, 0, v250);
                        }
                      }
                      else
                      {
                        v246 = -1073741801;
                      }
                    }
                    v6 = v246 | 0x10000000;
                    v773 = v6;
                    if ( v6 < 0 )
                      goto LABEL_520;
                    v254 = 0;
                    v889 = 0LL;
                    v864 = 0;
                    v865 = 0;
                    v890 = 0LL;
                    v819 = 8;
                    v255 = RtlUIntAdd(8u, v791, (int *)&v819);
                    v6 = v255 | 0x10000000;
                    v773 = v255 | 0x10000000;
                    if ( v255 >= 0 )
                    {
                      v257 = (v819 + 7) & 0xFFFFFFF8;
                      if ( v257 >= v819 )
                      {
                        v830 = (v819 + 7) & 0xFFFFFFF8;
                        v258 = RtlUIntAdd(v257, v256, (int *)&v830);
                        v259 = v831;
                        v6 = v258;
                        v773 = v258;
                        if ( v258 >= 0 )
                          v259 = v830;
                        v831 = v259;
                      }
                      else
                      {
                        v6 = -1073741675;
                        v773 = -1073741675;
                      }
                      if ( v6 < 0 )
                        goto LABEL_520;
                      if ( !lpMem || (unsigned int)v780 <= 1 )
                        goto LABEL_314;
                      v260 = (unsigned int *)lpMem;
                      v777 = (size_t)lpMem;
                      while ( 1 )
                      {
                        v261 = *v260;
                        v773 = RtlULongLongAdd((unsigned __int64)v260, 4LL, &v777);
                        v6 = v773;
                        if ( v773 < 0 )
                          break;
                        v773 = RtlULongLongAdd(v777, v261, &v777);
                        v6 = v773;
                        if ( v773 < 0 )
                          break;
                        v260 = (unsigned int *)v777;
                        if ( v262 != -1 )
                        {
                          v773 = RtlULongLongAdd(v777, 4LL, &v777);
                          v6 = v773;
                          if ( v773 >= 0 )
                          {
                            v264 = v777;
                            v865 = v263;
                            if ( !v263 )
                              v264 = 0LL;
                            v889 = v264;
                          }
                          break;
                        }
                      }
                      if ( v6 < 0 )
                        goto LABEL_520;
                      if ( (unsigned int)v780 > 2 )
                      {
                        v265 = (unsigned int *)lpMem;
                        v777 = (size_t)lpMem;
                        while ( 1 )
                        {
                          v266 = *v265;
                          v773 = RtlULongLongAdd((unsigned __int64)v265, 4LL, &v777);
                          v6 = v773;
                          if ( v773 < 0 )
                            break;
                          v773 = RtlULongLongAdd(v777, v266, &v777);
                          v6 = v773;
                          if ( v773 < 0 )
                            break;
                          v265 = (unsigned int *)v777;
                          if ( (unsigned int)(v268 + 1) >= 2 )
                          {
                            v773 = RtlULongLongAdd(v777, 4LL, &v777);
                            v6 = v773;
                            if ( v773 >= 0 )
                            {
                              v270 = v777;
                              v254 = v269;
                              if ( !v269 )
                                v270 = 0LL;
                              v864 = v269;
                              v890 = v270;
                            }
                            break;
                          }
                        }
                        if ( v6 < 0 )
                          goto LABEL_520;
                        LODWORD(dwBytes) = 4;
                        v773 = RtlUIntAdd(4u, v267, (int *)&dwBytes);
                        v6 = v773;
                        if ( v773 < 0
                          || (v773 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v6 = v773, v773 < 0)
                          || (v773 = RtlUIntAdd(dwBytes, v271, (int *)&dwBytes), v6 = v773, v773 < 0)
                          || (v773 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v6 = v773, v773 < 0) )
                        {
                          v272 = v832;
                        }
                        else
                        {
                          v6 = RtlUIntAdd(dwBytes, v254, (int *)&dwBytes);
                          v773 = v6;
                          v272 = v832;
                          if ( v6 >= 0 )
                            v272 = dwBytes;
                          v832 = v272;
                        }
                        if ( v6 < 0 )
                          goto LABEL_520;
                        if ( v272 > 0x400000 )
                        {
                          v6 = -2147418113;
LABEL_519:
                          v773 = v6;
                          goto LABEL_520;
                        }
                        v796 = v272;
                      }
                      else
                      {
LABEL_314:
                        v6 = -1073741811;
                        v773 = -1073741811;
                      }
                    }
                    if ( v6 < 0 )
                    {
LABEL_520:
                      v399 = v835;
                      v11 = 0LL;
                      if ( v835 )
                      {
                        v400 = GetProcessHeap();
                        HeapFree(v400, 0, v399);
                      }
                      v401 = v842;
                      if ( v842 )
                      {
                        v402 = (void *)*((_QWORD *)v842 + 1);
                        if ( v402 )
                        {
                          v403 = GetProcessHeap();
                          HeapFree(v403, 0, v402);
                          v401[1] = 0LL;
                        }
                        v404 = (void *)v401[3];
                        if ( v404 )
                        {
                          v405 = GetProcessHeap();
                          HeapFree(v405, 0, v404);
                          v401[3] = 0LL;
                        }
                        v406 = (void *)v401[5];
                        if ( v406 )
                        {
                          v407 = GetProcessHeap();
                          HeapFree(v407, 0, v406);
                          v401[5] = 0LL;
                        }
                        v408 = GetProcessHeap();
                        HeapFree(v408, 0, v401);
                        v842 = 0LL;
                      }
                      v409 = i;
                      if ( i )
                      {
                        v410 = GetProcessHeap();
                        HeapFree(v410, 0, v409);
                      }
                      v411 = (void *)pcchLength;
                      if ( pcchLength )
                      {
                        v412 = GetProcessHeap();
                        HeapFree(v412, 0, v411);
                      }
                      v413 = v782;
                      if ( v782 )
                      {
                        v414 = (void *)*((_QWORD *)v782 + 1);
                        if ( v414 )
                        {
                          v415 = GetProcessHeap();
                          HeapFree(v415, 0, v414);
                          v413[1] = 0LL;
                        }
                        v416 = (void *)v413[3];
                        if ( v416 )
                        {
                          v417 = GetProcessHeap();
                          HeapFree(v417, 0, v416);
                          v413[3] = 0LL;
                        }
                        v418 = (void *)v413[5];
                        if ( v418 )
                        {
                          v419 = GetProcessHeap();
                          HeapFree(v419, 0, v418);
                          v413[5] = 0LL;
                        }
                        v420 = GetProcessHeap();
                        HeapFree(v420, 0, v413);
                      }
                      v421 = v795;
                      if ( v795 )
                      {
                        v422 = GetProcessHeap();
                        HeapFree(v422, 0, v421);
                      }
                      if ( v6 < 0 )
                        goto LABEL_104;
                      if ( !(_DWORD)v808 )
                      {
LABEL_546:
                        v6 = -1073425151;
                        goto LABEL_103;
                      }
                      if ( v809 )
                      {
                        pcchLength = (size_t)v809;
                        v773 = RtlULongLongAdd((unsigned __int64)v809, 4LL, &pcchLength);
                        v6 = v773;
                        if ( v773 < 0 )
                        {
                          v423 = v861;
                          v424 = v893;
                        }
                        else
                        {
                          v424 = (int *)pcchLength;
                          v861 = v423;
                          if ( !v423 )
                            v424 = 0LL;
                          v893 = v424;
                        }
                        if ( v773 < 0 )
                          goto LABEL_104;
                        if ( v423 != 4 )
                          goto LABEL_102;
                        v811 = *v424;
                      }
                      else
                      {
                        v6 = -1073741811;
                        v773 = -1073741811;
                      }
                      if ( v6 < 0 )
                        goto LABEL_104;
                      v6 = v811;
                      if ( v811 == -805306333 )
                        v6 = -2147024774;
                      v773 = v6;
                      v811 = v6;
                      if ( v6 != -2147024774 && v6 < 0 )
                        goto LABEL_104;
                      if ( (_DWORD)v808 != 6 )
                        goto LABEL_546;
                      if ( v809 )
                      {
                        v425 = (unsigned __int64)v809;
                        v777 = (size_t)v809;
                        do
                        {
                          v773 = RtlULongLongAdd(v425, 4LL, &v777);
                          v6 = v773;
                          if ( v773 < 0 )
                            goto LABEL_573;
                          v773 = RtlULongLongAdd(v777, v426, &v777);
                          v6 = v773;
                          if ( v773 < 0 )
                            goto LABEL_573;
                          v425 = v777;
                        }
                        while ( v427 == -1 );
                        v773 = RtlULongLongAdd(v777, 4LL, &v777);
                        v6 = v773;
                        if ( v773 < 0 )
                        {
LABEL_573:
                          v428 = v858;
                          v429 = v894;
                          goto LABEL_574;
                        }
                        v429 = (_QWORD *)v777;
                        v858 = v428;
                        if ( !v428 )
                          v429 = 0LL;
                        v894 = v429;
LABEL_574:
                        if ( v6 < 0 )
                          goto LABEL_104;
                        if ( v428 != 8 )
                          goto LABEL_102;
                        v899 = *v429;
                      }
                      else
                      {
                        v6 = -1073741811;
                        v773 = -1073741811;
                      }
                      if ( v6 < 0 )
                        goto LABEL_104;
                      if ( v809 )
                      {
                        v430 = (unsigned __int64)v809;
                        v777 = (size_t)v809;
                        do
                        {
                          v773 = RtlULongLongAdd(v430, 4LL, &v777);
                          v6 = v773;
                          if ( v773 < 0 )
                            goto LABEL_588;
                          v773 = RtlULongLongAdd(v777, v431, &v777);
                          v6 = v773;
                          if ( v773 < 0 )
                            goto LABEL_588;
                          v430 = v777;
                        }
                        while ( (unsigned int)(v432 + 1) < 2 );
                        v773 = RtlULongLongAdd(v777, 4LL, &v777);
                        v6 = v773;
                        if ( v773 < 0 )
                        {
LABEL_588:
                          v433 = v862;
                          v434 = v895;
                          goto LABEL_589;
                        }
                        v434 = (_DWORD *)v777;
                        v862 = v433;
                        if ( !v433 )
                          v434 = 0LL;
                        v895 = v434;
LABEL_589:
                        if ( v6 < 0 )
                          goto LABEL_104;
                        if ( v433 != 4 )
                          goto LABEL_102;
                        v850 = *v434;
                      }
                      else
                      {
                        v6 = -1073741811;
                        v773 = -1073741811;
                      }
                      if ( v6 < 0 )
                        goto LABEL_104;
                      if ( !v809 )
                      {
                        v6 = -1073741811;
                        goto LABEL_103;
                      }
                      v435 = (unsigned __int64)v809;
                      v777 = (size_t)v809;
                      while ( 1 )
                      {
                        v773 = RtlULongLongAdd(v435, 4LL, &v777);
                        v6 = v773;
                        if ( v773 < 0 )
                          break;
                        v773 = RtlULongLongAdd(v777, v436, &v777);
                        v6 = v773;
                        if ( v773 < 0 )
                          break;
                        v435 = v777;
                        if ( (unsigned int)(v437 + 1) >= 3 )
                        {
                          v773 = RtlULongLongAdd(v777, 4LL, &v777);
                          v6 = v773;
                          if ( v773 >= 0 )
                          {
                            v439 = v777;
                            v855 = v438;
                            if ( !v438 )
                              v439 = 0LL;
                            v896 = v439;
                          }
                          break;
                        }
                      }
                      if ( v6 < 0 )
                        goto LABEL_104;
                      v440 = (unsigned int *)v809;
                      v777 = (size_t)v809;
                      do
                      {
                        v441 = *v440;
                        v773 = RtlULongLongAdd((unsigned __int64)v440, 4LL, &v777);
                        v6 = v773;
                        if ( v773 < 0 )
                          goto LABEL_612;
                        v773 = RtlULongLongAdd(v777, v441, &v777);
                        v6 = v773;
                        if ( v773 < 0 )
                          goto LABEL_612;
                        v440 = (unsigned int *)v777;
                      }
                      while ( (unsigned int)(v442 + 1) < 4 );
                      v773 = RtlULongLongAdd(v777, 4LL, &v777);
                      v6 = v773;
                      if ( v773 < 0 )
                      {
LABEL_612:
                        v443 = v854;
                        v444 = v897;
                        goto LABEL_613;
                      }
                      v444 = (unsigned int *)v777;
                      v854 = v443;
                      if ( !v443 )
                        v444 = 0LL;
                      v897 = v444;
LABEL_613:
                      if ( v6 < 0 )
                      {
                        v445 = v852;
                      }
                      else
                      {
                        if ( v443 != 4 )
                          goto LABEL_102;
                        v445 = *v444;
                        v852 = *v444;
                      }
                      if ( v6 < 0 )
                        goto LABEL_104;
                      v446 = (unsigned int *)v809;
                      v777 = (size_t)v809;
                      do
                      {
                        v447 = *v446;
                        v773 = RtlULongLongAdd((unsigned __int64)v446, 4LL, &v777);
                        v6 = v773;
                        if ( v773 < 0 )
                          goto LABEL_626;
                        v773 = RtlULongLongAdd(v777, v447, &v777);
                        v6 = v773;
                        if ( v773 < 0 )
                          goto LABEL_626;
                        v446 = (unsigned int *)v777;
                      }
                      while ( (unsigned int)(v450 + 1) < 5 );
                      v773 = RtlULongLongAdd(v777, 4LL, &v777);
                      v6 = v773;
                      if ( v773 < 0 )
                      {
LABEL_626:
                        v451 = v851;
                        v452 = v898;
                        goto LABEL_627;
                      }
                      v452 = (_DWORD *)v777;
                      v851 = v451;
                      if ( !v451 )
                        v452 = 0LL;
                      v898 = v452;
LABEL_627:
                      if ( v6 < 0 )
                      {
                        v453 = v833;
LABEL_631:
                        if ( v6 < 0 )
                          goto LABEL_104;
                        if ( v877 == v899 )
                        {
                          v841 = v850;
                          v840 = v445;
                          v821 = v453;
                          if ( v445 > 4 || v448 > 4 )
                          {
                            v6 = -2147024774;
                            v773 = -2147024774;
                            goto LABEL_104;
                          }
                          memcpy_0(v872, v449, v448);
                          if ( v811 )
                            v6 = v811;
                          goto LABEL_103;
                        }
                        goto LABEL_546;
                      }
                      if ( v451 == 4 )
                      {
                        v453 = *v452;
                        v833 = *v452;
                        goto LABEL_631;
                      }
LABEL_102:
                      v6 = -1073741789;
LABEL_103:
                      v773 = v6;
                      goto LABEL_104;
                    }
                    v273 = v796;
                    v274 = GetProcessHeap();
                    v275 = (unsigned int *)HeapAlloc(v274, 8u, v273);
                    v276 = v275;
                    if ( !v275 )
                    {
                      v6 = -805306345;
                      goto LABEL_519;
                    }
                    pcchLength = (size_t)v275;
                    if ( !v156 )
                    {
                      v6 = -2147024809;
                      goto LABEL_519;
                    }
                    v918 = v796;
                    v916[0] = v156;
                    v917 = v11;
                    v916[1] = v275;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                      && (v279 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                    {
                      v280 = ((__int64 (__fastcall *)(__int64, _QWORD *))v279)(134LL, v916);
                      v278 = v796;
                      v6 = v280 | 0x10000000;
                      if ( v280 >= 0 )
                        v278 = v918;
                      v796 = v278;
                    }
                    else
                    {
                      v277 = GetLastError();
                      v773 = v277;
                      v6 = v277;
                      if ( v277 > 0 )
                      {
                        v6 = (unsigned __int16)v277 | 0x80070000;
                        v773 = v6;
                      }
                      v278 = v796;
                      if ( v6 < 0 )
                      {
LABEL_362:
                        if ( v6 == -805306333 )
                        {
                          v6 = -2147024774;
                          v773 = -2147024774;
                          goto LABEL_520;
                        }
                        if ( v6 < 0 )
                          goto LABEL_520;
                        v777 = 0LL;
                        if ( v278 < 4 )
                          goto LABEL_366;
                        v282 = *v276;
                        v283 = -1LL;
                        v284 = -1LL;
                        if ( v276 + 1 >= v276 )
                          v284 = (unsigned __int64)(v276 + 1);
                        v281 = v276 + 1 < v276 ? 0xC0000095 : 0;
                        if ( v276 + 1 < v276 )
                          goto LABEL_387;
                        if ( v278 - 4 < (unsigned int)v282 )
                          goto LABEL_366;
                        v285 = -1LL;
                        if ( v284 + v282 >= v284 )
                          v285 = v284 + v282;
                        v281 = v284 + v282 < v284 ? 0xC0000095 : 0;
                        if ( v284 + v282 < v284 )
                          goto LABEL_387;
                        v286 = -1;
                        if ( (unsigned int)(v282 + 4) >= 4 )
                          v286 = v282 + 4;
                        v281 = (unsigned int)v282 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                        if ( (unsigned int)(v282 + 4) < 4 )
                          goto LABEL_387;
                        if ( v278 - v286 < 4 )
                        {
LABEL_366:
                          v281 = -1073741762;
LABEL_387:
                          v290 = (unsigned __int64 *)v782;
                          goto LABEL_388;
                        }
                        v154 = *(unsigned int *)v285;
                        v287 = -1LL;
                        if ( v285 + 4 >= v285 )
                          v287 = v285 + 4;
                        v281 = v285 + 4 < v285 ? 0xC0000095 : 0;
                        if ( v285 + 4 >= v285 )
                        {
                          v288 = v286 + 4;
                          v289 = -1;
                          if ( v286 + 4 >= v286 )
                            v289 = v286 + 4;
                          v281 = v288 < v286 ? 0xC0000095 : 0;
                          if ( v288 >= v286 )
                          {
                            if ( v278 - v289 >= (unsigned int)v154 )
                            {
                              if ( v287 + v154 >= v287 )
                                v283 = v287 + v154;
                              v281 = v287 + v154 < v287 ? 0xC0000095 : 0;
                              if ( v287 + v154 < v287 )
                                goto LABEL_386;
                              v292 = v154 + v289;
                              v293 = -1;
                              if ( (unsigned int)v154 + v289 >= v289 )
                                v293 = v154 + v289;
                              v281 = v292 < v289 ? 0xC0000095 : 0;
                              if ( v292 < v289 )
                                goto LABEL_386;
                              if ( v278 - v293 >= 4 )
                              {
                                v294 = *(unsigned int *)v283;
                                v295 = -1LL;
                                if ( v283 + 4 >= v283 )
                                  v295 = v283 + 4;
                                v281 = v283 + 4 < v283 ? 0xC0000095 : 0;
                                v807 = v295;
                                if ( v283 + 4 < v283 )
                                  goto LABEL_386;
                                v296 = v293 + 4;
                                v297 = -1;
                                if ( v293 + 4 >= v293 )
                                  v297 = v293 + 4;
                                v281 = v296 < v293 ? 0xC0000095 : 0;
                                if ( v296 < v293 )
                                  goto LABEL_386;
                                if ( v278 - v297 >= (unsigned int)v294 )
                                {
                                  v298 = v297 + v294;
                                  v299 = -1;
                                  if ( v297 + (unsigned int)v294 >= v297 )
                                    v299 = v297 + v294;
                                  v281 = v298 < v297 ? 0xC0000095 : 0;
                                  if ( v298 < v297 )
                                    goto LABEL_386;
                                  if ( v278 == v299 && (unsigned int)(v282 + v154 + v294) + 12LL == v278 )
                                  {
                                    v300 = GetProcessHeap();
                                    v301 = HeapAlloc(v300, 8u, 0x30uLL);
                                    if ( !v301 )
                                    {
                                      v281 = -1073741801;
                                      LODWORD(v154) = 0;
LABEL_435:
                                      v290 = (unsigned __int64 *)v777;
                                      v317 = 0LL;
                                      if ( v281 < 0 )
                                      {
                                        v317 = (_QWORD *)v777;
                                        v290 = 0LL;
                                      }
                                      v782 = v290;
                                      if ( v317 )
                                      {
                                        v318 = (void *)v317[1];
                                        if ( v318 )
                                        {
                                          v319 = GetProcessHeap();
                                          HeapFree(v319, 0, v318);
                                          v317[1] = 0LL;
                                        }
                                        v320 = (void *)v317[3];
                                        if ( v320 )
                                        {
                                          v321 = GetProcessHeap();
                                          HeapFree(v321, 0, v320);
                                          v317[3] = 0LL;
                                        }
                                        v322 = (void *)v317[5];
                                        if ( v322 )
                                        {
                                          v323 = GetProcessHeap();
                                          HeapFree(v323, 0, v322);
                                          v317[5] = 0LL;
                                        }
                                        v324 = GetProcessHeap();
                                        HeapFree(v324, 0, v317);
                                        v290 = (unsigned __int64 *)v782;
                                      }
LABEL_388:
                                      v6 = v281 | 0x10000000;
                                      v773 = v6;
                                      if ( v6 < 0 )
                                        goto LABEL_520;
                                      v874 = 0LL;
                                      v291 = 0LL;
                                      v829 = 0LL;
                                      if ( !v290
                                        || (v325 = v290[1], (v806 = (unsigned __int8 *)v325) == 0LL)
                                        || !*(_DWORD *)v290 )
                                      {
                                        v6 = -805306355;
                                        goto LABEL_519;
                                      }
                                      v326 = *(unsigned int *)v290;
                                      LODWORD(v791) = 0;
                                      if ( !v326 )
                                        goto LABEL_481;
                                      v327 = v326 - 8;
                                      v807 = v327;
                                      v777 = (size_t)DirectUI::HAlloc((DirectUI *)v327);
                                      v328 = (DirectUI *)v777;
                                      if ( !v777 )
                                      {
                                        v291 = v829;
                                        goto LABEL_481;
                                      }
                                      v329 = 0;
                                      v779 = 0;
                                      v924 = 0x7F1137FAB69605ELL;
                                      v330 = (unsigned __int8 *)v325;
                                      v331 = (_BYTE *)v777;
                                      v332 = v327 & 7;
                                      if ( (v327 & 7) != 0 )
                                      {
                                        v783 = -1;
                                        v787 = 0;
                                        v333 = 0;
                                        v334 = 0;
                                        v335 = 56;
                                        do
                                        {
                                          v336 = *v330;
                                          if ( v334 >= 4 )
                                            LODWORD(v154) = (v336 << v335) | v154;
                                          else
                                            v333 |= v336 << (v335 - 32);
                                          ++v334;
                                          v335 -= 8;
                                          ++v330;
                                        }
                                        while ( v334 < (int)v332 );
                                        v337 = v333 ^ 0x92F65A5;
                                        v338 = v154 ^ 0x699A899C;
                                        v787 = v333 ^ 0x92F65A5;
                                        v339 = 0;
                                        v783 = v154 ^ 0x699A899C;
                                        if ( (v327 & 7) != 0 )
                                        {
                                          do
                                          {
                                            if ( v339 >= 4 )
                                            {
                                              v338 = __ROL4__(v338, 8);
                                              *v331 = v338;
                                            }
                                            else
                                            {
                                              v337 = __ROL4__(v337, 8);
                                              *v331 = v337;
                                            }
                                            ++v339;
                                            ++v331;
                                          }
                                          while ( v339 < (int)v332 );
                                          v337 = v787;
                                          v338 = v783;
                                        }
                                        v332 = (unsigned int)(v332 - 4);
                                        if ( (int)v332 > 0 )
                                        {
                                          v340 = v338 >> (8 * (4 - v332)) << (8 * (4 - v332));
                                          v783 = v340;
                                          goto LABEL_467;
                                        }
                                        v783 = 0;
                                        v340 = 0;
                                        if ( (v332 & 0x80000000) == 0LL )
                                        {
LABEL_467:
                                          v341 = v327 >> 3;
                                          if ( v327 >> 3 )
                                          {
                                            v342 = HIDWORD(v924);
                                            v343 = v331 + 7;
                                            v344 = v330 + 2;
                                            v775 = WORD2(v924);
                                            LODWORD(dwBytes) = HIWORD(HIDWORD(v924));
                                            v345 = HIDWORD(v924) ^ 0xAB69605E;
                                            LODWORD(v923) = WORD1(v924);
                                            do
                                            {
                                              v346 = *(v344 - 1) | (*(v344 - 2) << 8);
                                              v347 = v344[2] << 8;
                                              v348 = *v344;
                                              v344 += 8;
                                              v349 = *(v344 - 7) | ((v348 | (v346 << 8)) << 8);
                                              v350 = v349 ^ v337;
                                              v351 = *(v344 - 3) | ((*(v344 - 4) | ((*(v344 - 5) | v347) << 8)) << 8);
                                              v352 = v345 ^ v350 ^ v351 ^ v340;
                                              v353 = (__ROL4__(v352, 10) + v775 * __ROL4__(v352 + 1419157410, 5)) ^ v350;
                                              v354 = (WORD1(v924) * __ROR4__(v342 + v353, 9) - __ROL4__(v353, 2)) ^ v352;
                                              v355 = (24670 * (v354 - v775) - (v354 >> 13)) ^ v353;
                                              v356 = (dwBytes * __ROL4__(v355 ^ WORD1(v924), 6) - __ROL4__(v355, 2)) ^ v354;
                                              v357 = (v342 - (v356 ^ 0xAB69605E)) ^ v355;
                                              v358 = (v923 * (v775 ^ v357)) ^ __ROR4__(v357, 6) ^ v356;
                                              v359 = (__ROL4__(v358, 2) + 24670 * __ROR4__(v342 + v358, 15)) ^ v357;
                                              v360 = (dwBytes * __ROR4__(v359 + 1419157410, 14) - __ROL4__(v359, 8)) ^ v358;
                                              v361 = __ROR4__(v360, 10) ^ (v775 * __ROR4__(v360 ^ 0xAB69605E, 12)) ^ v359;
                                              v362 = v360 ^ (v361 >> 10) ^ (WORD1(v924) * (v361 ^ dwBytes));
                                              v363 = (dwBytes * (__ROR4__(~v362, 5) + 24670)) ^ v361;
                                              v364 = v362 ^ (v363 - dwBytes) ^ 0xAB69605E;
                                              v365 = ((v364 >> 2) + v775 * __ROL4__(v364 ^ dwBytes, 2)) ^ v363;
                                              v366 = (__ROL4__(v365, 7) + WORD1(v924) * __ROR4__(v365 - v342, 6)) ^ v364;
                                              v367 = (24670 * (v775 ^ v366) + __ROR4__(v366, 9)) ^ v365;
                                              v368 = (__ROL4__(v367, 7) + dwBytes * __ROL4__(v367 ^ WORD1(v924), 5)) ^ v366;
                                              v369 = v345 ^ v367 ^ v368;
                                              v370 = (v775 * (__ROR4__(v369, 3) - WORD1(v924))) ^ v368;
                                              v371 = (24670 * __ROR4__(v370 - v342, 1) - __ROR4__(v370, 6)) ^ v369;
                                              v372 = (__ROL4__(v371, 14) + dwBytes * __ROL4__(v371 - 1419157410, 3)) ^ v370;
                                              v373 = (v775 * __ROL4__(v372 - 1419157410, 15) - __ROR4__(v372, 14)) ^ v371;
                                              v374 = (v373 >> 3) ^ (WORD1(v924) * (v373 ^ 0x605E)) ^ v372;
                                              v783 = v154 ^ v374;
                                              LODWORD(v154) = v351;
                                              v332 = v333 ^ __ROL4__(v374, 2) ^ (unsigned int)(24670
                                                                                             * __ROL4__(v374 ^ v342, 4));
                                              v333 = v349;
                                              v787 = v332 ^ v373;
                                              *(v343 - 4) = v332 ^ v373;
                                              v787 = __ROR4__(v787, 8);
                                              *v343 = v783;
                                              v343 += 8;
                                              v783 = __ROR4__(v783, 8);
                                              *(v343 - 13) = v787;
                                              v787 = __ROR4__(v787, 8);
                                              *(v343 - 9) = v783;
                                              v783 = __ROR4__(v783, 8);
                                              *(v343 - 14) = v787;
                                              v787 = __ROR4__(v787, 8);
                                              *(v343 - 10) = v783;
                                              v783 = __ROR4__(v783, 8);
                                              *(v343 - 15) = v787;
                                              *(v343 - 11) = v783;
                                              v337 = __ROR4__(v787, 8);
                                              v340 = __ROR4__(v783, 8);
                                              v787 = v337;
                                              v783 = v340;
                                              --v341;
                                            }
                                            while ( v341 );
                                            v329 = v779;
                                            v327 = v807;
                                            v328 = (DirectUI *)v777;
                                            v325 = (unsigned __int64)v806;
                                          }
                                          LODWORD(v154) = 0;
                                          for ( k = 0LL; k < v327; ++k )
                                            v329 ^= *((_BYTE *)v328 + k);
                                          if ( v329 == *(_QWORD *)(v327 + v325) )
                                          {
                                            v291 = v328;
                                            v874 = v327;
                                            v376 = v791;
                                            v328 = 0LL;
                                            v829 = v291;
                                          }
                                          else
                                          {
                                            v291 = v829;
                                            v376 = -1073425151;
                                          }
                                          if ( v328 )
                                          {
                                            DirectUI::HFree(v328, (void *)v332);
                                            v291 = v829;
                                          }
                                          if ( v376 >= 0 )
                                          {
                                            v377 = v874;
                                            v378 = (int *)v291;
                                            v795 = v291;
                                            v6 = 0x10000000;
                                            v291 = 0LL;
                                            v820 = v874;
                                            v829 = 0LL;
                                            goto LABEL_482;
                                          }
LABEL_481:
                                          v377 = v820;
                                          v6 = -805306367;
                                          v378 = (int *)v795;
LABEL_482:
                                          v773 = v6;
                                          if ( v291 )
                                          {
                                            v379 = GetProcessHeap();
                                            HeapFree(v379, 0, v291);
                                            v377 = v820;
                                            v829 = 0LL;
                                          }
                                          if ( v6 < 0 )
                                            goto LABEL_520;
                                          LODWORD(dwBytes) = 0;
                                          v777 = (size_t)v378;
                                          if ( v377 >= 4 )
                                          {
                                            v380 = *v378;
                                            v381 = RtlULongLongAdd((unsigned __int64)v378, 4LL, &v777);
                                            if ( v381 < 0 )
                                              goto LABEL_518;
                                            v381 = RtlUIntAdd(0, v382, (int *)&dwBytes);
                                            if ( v381 < 0 )
                                              goto LABEL_518;
                                            if ( v383 - (int)dwBytes >= v384 )
                                            {
                                              v385 = *(unsigned int *)v777;
                                              v381 = RtlULongLongAdd(v777, v384, &v777);
                                              if ( v381 < 0 )
                                                goto LABEL_518;
                                              v381 = RtlUIntAdd(dwBytes, v386, (int *)&dwBytes);
                                              if ( v381 < 0 )
                                                goto LABEL_518;
                                              if ( v387 - (int)dwBytes >= (unsigned int)v385 )
                                              {
                                                v381 = RtlUIntAdd(dwBytes, v385, (int *)&dwBytes);
                                                if ( v381 < 0 )
                                                  goto LABEL_518;
                                                v389 = (unsigned __int8 *)v777;
                                                if ( (unsigned __int64)v378 + v388 >= v385 + v777
                                                  && (unsigned __int64)v378 + v388 - v777 - v385 < 8 )
                                                {
                                                  v390 = 0LL;
                                                  v381 = 0;
                                                  if ( !v777 )
                                                    goto LABEL_507;
                                                  v381 = RtlULongLongAdd(
                                                           v777,
                                                           (unsigned int)v385,
                                                           (unsigned __int64 *)&v806);
                                                  if ( v381 < 0 )
                                                    goto LABEL_515;
                                                  v392 = (SIZE_T)v806;
                                                  if ( v389 < v806 )
                                                  {
                                                    do
                                                    {
                                                      v381 = RtlULongLongAdd(v391, 4LL, (unsigned __int64 *)&v806);
                                                      if ( v381 < 0 )
                                                        goto LABEL_515;
                                                      if ( (unsigned __int64)v806 > v394 )
                                                        goto LABEL_510;
                                                      v395 = RtlUIntAdd(4u, *v393, (int *)&v923);
                                                      v381 = v395;
                                                      if ( v395 >= 0 )
                                                        v397 = v923;
                                                      v863 = v397;
                                                      if ( v395 < 0 )
                                                        goto LABEL_518;
                                                      v381 = RtlULongLongAdd(v396, v397, &v807);
                                                      if ( v381 < 0 )
                                                        goto LABEL_518;
                                                      v391 = v807;
                                                      if ( v807 > v392 )
                                                        goto LABEL_510;
                                                      LODWORD(v154) = v154 + 1;
                                                    }
                                                    while ( v807 < v392 );
                                                  }
                                                  if ( v391 == v392 )
                                                  {
LABEL_507:
                                                    if ( (_DWORD)v385 )
                                                    {
                                                      v398 = GetProcessHeap();
                                                      v390 = HeapAlloc(v398, 8u, v385);
                                                      if ( !v390 )
                                                      {
                                                        v381 = -1073741801;
                                                        goto LABEL_515;
                                                      }
                                                      v381 = 0;
                                                    }
                                                    if ( v389 )
                                                      memcpy_0(v390, v389, v385);
                                                    v809 = v390;
                                                    v808 = __PAIR64__(v385, v154);
LABEL_515:
                                                    if ( v381 < 0 || v380 == (_DWORD)v808 )
                                                      goto LABEL_518;
                                                    goto LABEL_517;
                                                  }
LABEL_510:
                                                  v381 = -1073741811;
LABEL_518:
                                                  v6 = v381 | 0x10000000;
                                                  goto LABEL_519;
                                                }
                                              }
                                            }
                                          }
LABEL_517:
                                          v381 = -1073741762;
                                          goto LABEL_518;
                                        }
                                        v332 = (unsigned int)(-8 * v332);
                                        v337 = v337 >> v332 << v332;
                                      }
                                      else
                                      {
                                        v333 = 0;
                                        LODWORD(v154) = -1;
                                        v340 = 0;
                                        v783 = 0;
                                        v337 = 0;
                                      }
                                      v787 = v337;
                                      goto LABEL_467;
                                    }
                                    if ( v284 )
                                    {
                                      *(_DWORD *)v301 = v282;
                                      v302 = GetProcessHeap();
                                      v303 = HeapAlloc(v302, 8u, v282);
                                      if ( !v303 )
                                      {
                                        v281 = -1073741801;
                                        LODWORD(v154) = 0;
                                        goto LABEL_427;
                                      }
                                      v301[1] = v303;
                                      memcpy_0(v303, (const void *)v284, v282);
                                    }
                                    else
                                    {
                                      *(_DWORD *)v301 = 0;
                                      v301[1] = 0LL;
                                    }
                                    if ( v287 )
                                    {
                                      *((_DWORD *)v301 + 4) = v154;
                                      v304 = v154;
                                      v305 = GetProcessHeap();
                                      v306 = HeapAlloc(v305, 8u, v154);
                                      LODWORD(v154) = 0;
                                      if ( !v306 )
                                      {
LABEL_419:
                                        v281 = -1073741801;
                                        goto LABEL_427;
                                      }
                                      v301[3] = v306;
                                      memcpy_0(v306, (const void *)v287, v304);
                                    }
                                    else
                                    {
                                      LODWORD(v154) = 0;
                                      *((_DWORD *)v301 + 4) = 0;
                                      v301[3] = 0LL;
                                    }
                                    v307 = (const void *)v807;
                                    if ( v807 )
                                    {
                                      *((_DWORD *)v301 + 8) = v294;
                                      v308 = GetProcessHeap();
                                      v309 = HeapAlloc(v308, 8u, v294);
                                      if ( !v309 )
                                        goto LABEL_419;
                                      v301[5] = v309;
                                      memcpy_0(v309, v307, v294);
                                    }
                                    else
                                    {
                                      *((_DWORD *)v301 + 8) = 0;
                                      v301[5] = 0LL;
                                    }
                                    v777 = (size_t)v301;
                                    v281 = 0;
                                    v301 = 0LL;
LABEL_427:
                                    if ( v301 )
                                    {
                                      v310 = (void *)v301[1];
                                      if ( v310 )
                                      {
                                        v311 = GetProcessHeap();
                                        HeapFree(v311, 0, v310);
                                        v301[1] = 0LL;
                                      }
                                      v312 = (void *)v301[3];
                                      if ( v312 )
                                      {
                                        v313 = GetProcessHeap();
                                        HeapFree(v313, 0, v312);
                                        v301[3] = 0LL;
                                      }
                                      v314 = (void *)v301[5];
                                      if ( v314 )
                                      {
                                        v315 = GetProcessHeap();
                                        HeapFree(v315, 0, v314);
                                        v301[5] = 0LL;
                                      }
                                      v316 = GetProcessHeap();
                                      HeapFree(v316, 0, v301);
                                    }
                                    goto LABEL_435;
                                  }
                                }
                              }
                            }
                            v281 = -1073741762;
                          }
                        }
LABEL_386:
                        LODWORD(v154) = 0;
                        goto LABEL_387;
                      }
                      v6 = -2147467259;
                    }
                    v773 = v6;
                    goto LABEL_362;
                  }
                  v132 = (int *)lpMem;
                  v777 = (size_t)lpMem;
                  if ( (_DWORD)v780 )
                  {
                    do
                    {
                      v133 = RtlUIntAdd(v59, *v132, (int *)&v923);
                      v773 = v133;
                      v6 = v133;
                      if ( v133 >= 0 )
                        v135 = v923;
                      v817 = v135;
                      if ( v133 < 0 )
                        goto LABEL_190;
                      v773 = RtlULongLongAdd(v134, v135, &v777);
                      v6 = v773;
                      if ( v773 < 0 )
                        goto LABEL_190;
                      v132 = (int *)v777;
                    }
                    while ( v136 + 1 < (unsigned int)v780 );
                  }
                  v773 = RtlULongLongAdd((unsigned __int64)v132, v59, (unsigned __int64 *)&v801);
                  v6 = v773;
                  if ( v773 < 0 )
                    goto LABEL_190;
                  if ( v137 + 2 <= (_DWORD *)((char *)lpMem + HIDWORD(v780)) )
                  {
                    v138 = v801;
                    *v137 = v59;
                    *v138 = v825;
                    LODWORD(v780) = v780 + 1;
                    goto LABEL_190;
                  }
LABEL_172:
                  v6 = -1073741789;
                  v773 = -1073741789;
                  goto LABEL_104;
                }
              }
            }
            if ( v6 < 0 )
              goto LABEL_104;
            goto LABEL_175;
          }
          v62 = (int *)lpMem;
          v777 = (size_t)lpMem;
          if ( (_DWORD)v780 )
          {
            while ( 1 )
            {
              v63 = RtlUIntAdd(4u, *v62, (int *)&v923);
              v773 = v63;
              v6 = v63;
              if ( v63 >= 0 )
                v66 = v923;
              v813 = v66;
              if ( v63 < 0 )
                break;
              v773 = RtlULongLongAdd(v65, v66, &v777);
              v6 = v773;
              if ( v773 < 0 )
                goto LABEL_84;
              v62 = (int *)v777;
              if ( v67 + 1 >= (unsigned int)v780 )
                goto LABEL_79;
            }
            v59 = v64;
            goto LABEL_85;
          }
LABEL_79:
          v773 = RtlULongLongAdd((unsigned __int64)v62, 4LL, (unsigned __int64 *)&v801);
          v6 = v773;
          if ( v773 >= 0 )
          {
            if ( (char *)v68 + v16 + 4 > (char *)lpMem + HIDWORD(v780) )
            {
              v6 = -1073741789;
              v773 = -1073741789;
              goto LABEL_82;
            }
            v69 = v801;
            *v68 = v16;
            memcpy_0(v69, v15, v16);
            LODWORD(v780) = v780 + 1;
          }
        }
        else
        {
          v6 = -1073741811;
          v773 = -1073741811;
        }
LABEL_84:
        v59 = 4LL;
        goto LABEL_85;
      }
      v52 = (int *)lpMem;
      v777 = (size_t)lpMem;
      if ( v49 )
      {
        while ( 1 )
        {
          v53 = RtlUIntAdd(4u, *v52, (int *)&v923);
          v773 = v53;
          v6 = v53;
          if ( v53 >= 0 )
            v55 = v923;
          v812 = v55;
          if ( v53 < 0 )
            break;
          v773 = RtlULongLongAdd(v54, v55, &v777);
          v6 = v773;
          if ( v773 < 0 )
            break;
          v52 = (int *)v777;
          if ( v56 + 1 >= (unsigned int)v780 )
            goto LABEL_60;
        }
      }
      else
      {
LABEL_60:
        v773 = RtlULongLongAdd((unsigned __int64)v52, 4LL, (unsigned __int64 *)&v801);
        v6 = v773;
        if ( v773 >= 0 )
        {
          if ( (char *)v57 + v12 + 4 > (char *)lpMem + HIDWORD(v780) )
            goto LABEL_46;
          v58 = v801;
          *v57 = v12;
          memcpy_0(v58, (const void *)v11, v12);
          LODWORD(v780) = v780 + 1;
        }
      }
    }
    else
    {
      v6 = -1073741811;
      v773 = -1073741811;
    }
    v11 = 0LL;
    goto LABEL_65;
  }
  v6 = -2147024882;
LABEL_1043:
  v476 = v826;
LABEL_1044:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v802);
  if ( v6 >= 0 )
  {
    if ( v476 == 4 )
    {
      v4 = v849;
      v925 = *v860;
      goto LABEL_1057;
    }
    goto LABEL_1054;
  }
  if ( v6 != -805306316 )
  {
    if ( v6 == -805306139 || v6 == -1073425151 )
    {
      v6 = -1073418201;
    }
    else if ( v6 == -805306306 )
    {
      v6 = -1073418200;
      goto LABEL_1047;
    }
    if ( v6 != -2147024774 )
      goto LABEL_1047;
LABEL_1054:
    v4 = -1073418210;
    goto LABEL_1057;
  }
  v6 = -1073418222;
LABEL_1047:
  v4 = v6;
LABEL_1057:
  v3 = v843;
LABEL_1058:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v860);
  if ( v4 >= 0 )
    *v3 = v925;
  return (unsigned int)v4;
}
