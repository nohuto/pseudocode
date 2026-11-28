/*
 * XREFs of ?s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z @ 0x1804898A8
 * Callers:
 *     ?s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z @ 0x18006AFE0 (-s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z.c)
 *     ?s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ @ 0x18048F3EC (-s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ @ 0x18048F49C (-s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ.c)
 * Callees:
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
 */

__int64 __fastcall CDesktopWatermark::s_GetLicensePolicyValueDWORD(unsigned int *a1, const unsigned __int16 *a2)
{
  unsigned int *v2; // rdi
  int v3; // ebx
  HLOCAL v4; // rax
  int v5; // r14d
  void *v6; // r12
  void *v7; // r15
  HANDLE ProcessHeap; // rax
  void *v9; // rax
  void *v10; // r13
  size_t v11; // r15
  HANDLE v12; // rax
  void *v13; // rax
  void *v14; // rsi
  unsigned int v15; // r12d
  int v16; // eax
  int v17; // r10d
  int v18; // eax
  int v19; // eax
  int v20; // r10d
  int v21; // eax
  int v22; // r9d
  int v23; // eax
  int v24; // r10d
  int v25; // eax
  int v26; // r9d
  int v27; // eax
  int v28; // r10d
  int v29; // eax
  size_t v30; // rdx
  int v31; // r9d
  int v32; // eax
  int v33; // r10d
  int v34; // eax
  int v35; // eax
  int v36; // r10d
  int v37; // eax
  int v38; // r9d
  int v39; // eax
  int v40; // r10d
  int v41; // eax
  int v42; // r9d
  unsigned int v43; // esi
  HANDLE v44; // rax
  void *v45; // rax
  _DWORD *v46; // r9
  _DWORD *v47; // rcx
  int v48; // eax
  __int64 v49; // rsi
  int v50; // eax
  int v51; // edx
  int v52; // r13d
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
  const void *v122; // r10
  __int64 v123; // r11
  void *v124; // rcx
  int v125; // eax
  int v126; // edx
  int *v127; // r9
  int v128; // eax
  unsigned __int64 v129; // r9
  unsigned int v130; // r10d
  int v131; // r11d
  _DWORD *v132; // r9
  _DWORD *v133; // rcx
  int v134; // eax
  int v135; // edx
  int *v136; // r9
  int v137; // eax
  unsigned __int64 v138; // r9
  unsigned int v139; // r10d
  int v140; // r11d
  _DWORD *v141; // r9
  _DWORD *v142; // rcx
  int v143; // eax
  unsigned int v144; // ecx
  unsigned int v145; // r10d
  int v146; // eax
  unsigned int v147; // r10d
  int v148; // r9d
  int v149; // eax
  int v150; // r9d
  int v151; // eax
  int v152; // r9d
  int v153; // eax
  int v154; // r9d
  int v155; // eax
  int v156; // r9d
  unsigned int v157; // eax
  _QWORD *v158; // r15
  unsigned int v159; // r12d
  STRSAFE_PCNZWCH v160; // r9
  int v161; // r14d
  unsigned int v162; // eax
  unsigned int v163; // esi
  HANDLE v164; // rax
  _DWORD *v165; // rsi
  unsigned int v166; // r9d
  void *v167; // rcx
  HANDLE v168; // rax
  int v169; // r14d
  void *v170; // r12
  unsigned __int64 v171; // rsi
  char *v172; // r12
  STRSAFE_PCNZWCH v173; // r9
  unsigned __int8 v174; // al
  unsigned __int64 k; // rcx
  int v176; // r11d
  unsigned int v177; // edx
  _BYTE *v178; // r14
  unsigned int v179; // r8d
  int v180; // r13d
  int v181; // r11d
  char v182; // r10
  int v183; // edx
  int v184; // ecx
  unsigned int v185; // r11d
  int v186; // ecx
  char v187; // r10
  unsigned __int64 v188; // r13
  unsigned __int8 *v189; // r8
  int v190; // edi
  unsigned int v191; // r15d
  _BYTE *v192; // rax
  int v193; // r14d
  int v194; // esi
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
  int v275; // r11d
  unsigned int v276; // eax
  unsigned int v277; // esi
  HANDLE v278; // rax
  unsigned int *v279; // rax
  unsigned int *v280; // r15
  signed int v281; // eax
  unsigned int v282; // edx
  FARPROC v283; // rax
  int v284; // eax
  int v285; // r14d
  SIZE_T v286; // r13
  char *v287; // r12
  unsigned int *v288; // r9
  SIZE_T v289; // r14
  unsigned int *v290; // rcx
  unsigned int v291; // r9d
  unsigned int *v292; // r10
  unsigned int v293; // r8d
  SIZE_T v294; // r15
  unsigned int v295; // ecx
  HANDLE v296; // rax
  _QWORD *v297; // rsi
  HANDLE v298; // rax
  void *v299; // rax
  char *v300; // r12
  HANDLE v301; // rax
  void *v302; // rax
  void *v303; // r14
  HANDLE v304; // rax
  void *v305; // rax
  void *v306; // r15
  HANDLE v307; // rax
  void *v308; // r15
  HANDLE v309; // rax
  void *v310; // r15
  HANDLE v311; // rax
  HANDLE v312; // rax
  _DWORD *v313; // r15
  _QWORD *v314; // rsi
  void *v315; // r12
  HANDLE v316; // rax
  void *v317; // r12
  HANDLE v318; // rax
  HANDLE v319; // rax
  HANDLE v320; // rax
  DirectUI *v321; // rsi
  unsigned __int8 *v322; // r12
  __int64 v323; // r14
  unsigned __int64 v324; // r14
  DirectUI *v325; // r15
  unsigned __int8 v326; // al
  unsigned __int8 *v327; // r9
  _BYTE *v328; // r11
  int v329; // esi
  unsigned int v330; // r8d
  int v331; // r13d
  int v332; // r12d
  char v333; // r10
  int v334; // edx
  unsigned int v335; // edx
  int v336; // ecx
  char v337; // r10
  unsigned __int64 v338; // rdx
  unsigned __int64 v339; // r12
  _BYTE *v340; // r15
  int v341; // eax
  unsigned __int8 *v342; // r14
  int v343; // ebx
  unsigned int v344; // r8d
  int v345; // r11d
  int v346; // r10d
  int v347; // ecx
  int v348; // r11d
  int v349; // esi
  int v350; // r10d
  unsigned int v351; // r9d
  int v352; // esi
  unsigned int v353; // r9d
  int v354; // esi
  int v355; // r9d
  unsigned int v356; // esi
  int v357; // r9d
  int v358; // esi
  int v359; // r9d
  unsigned int v360; // esi
  int v361; // r9d
  int v362; // esi
  unsigned int v363; // r9d
  int v364; // esi
  int v365; // r9d
  int v366; // esi
  int v367; // r9d
  unsigned int v368; // r8d
  int v369; // r9d
  int v370; // r8d
  int v371; // r9d
  unsigned int v372; // r8d
  int v373; // r9d
  int v374; // ecx
  int v375; // edx
  int v376; // r9d
  int v377; // edx
  unsigned __int64 m; // rcx
  int v379; // r14d
  unsigned int v380; // r9d
  int *v381; // r13
  HANDLE v382; // rax
  int v383; // r14d
  int v384; // r9d
  SIZE_T v385; // r12
  int v386; // r9d
  unsigned int v387; // r9d
  void *v388; // r10
  void *v389; // rsi
  void *v390; // r13
  void *v391; // r9
  void *v392; // r11
  int *v393; // r9
  unsigned __int64 v394; // r11
  int v395; // eax
  unsigned __int64 v396; // r9
  unsigned int v397; // r10d
  HANDLE v398; // rax
  wchar_t *v399; // rsi
  HANDLE v400; // rax
  _QWORD *v401; // r15
  void *v402; // rsi
  HANDLE v403; // rax
  void *v404; // rsi
  HANDLE v405; // rax
  void *v406; // rsi
  HANDLE v407; // rax
  HANDLE v408; // rax
  void *v409; // rsi
  HANDLE v410; // rax
  void *v411; // rsi
  HANDLE v412; // rax
  _QWORD *v413; // rsi
  void *v414; // r15
  HANDLE v415; // rax
  void *v416; // r15
  HANDLE v417; // rax
  void *v418; // r15
  HANDLE v419; // rax
  HANDLE v420; // rax
  void *v421; // rsi
  HANDLE v422; // rax
  int v423; // r9d
  int *v424; // rax
  void *v425; // rcx
  unsigned int v426; // r10d
  int v427; // r9d
  int v428; // r9d
  STRSAFE_PCNZWCH v429; // rax
  void *v430; // rcx
  unsigned int v431; // r10d
  int v432; // r9d
  int v433; // r9d
  STRSAFE_PCNZWCH v434; // rax
  void *v435; // rcx
  unsigned int v436; // r10d
  int v437; // r9d
  int v438; // r10d
  STRSAFE_PCNZWCH v439; // r11
  unsigned int *v440; // rcx
  unsigned int v441; // esi
  int v442; // r9d
  int v443; // r9d
  STRSAFE_PCNZWCH v444; // rax
  unsigned int v445; // esi
  unsigned int *v446; // rcx
  unsigned int v447; // r15d
  unsigned int v448; // r10d
  const void *v449; // r11
  int v450; // r9d
  int v451; // r9d
  STRSAFE_PCNZWCH v452; // rax
  int v453; // ecx
  void *v454; // rbx
  HANDLE v455; // rax
  void *v456; // rbx
  HANDLE v457; // rax
  HANDLE v458; // rax
  HANDLE v459; // rax
  int v460; // ebx
  int *v461; // r10
  unsigned __int64 v462; // r10
  unsigned int v463; // r9d
  int v464; // r11d
  int v465; // esi
  _DWORD *v466; // r10
  void *v467; // rcx
  unsigned int v468; // r10d
  int *v469; // r10
  unsigned __int64 v470; // r10
  unsigned int v471; // r9d
  int v472; // r11d
  int v473; // esi
  unsigned int *v474; // r10
  void *v475; // rdx
  void *v476; // rcx
  unsigned int v477; // r10d
  int *v478; // r10
  unsigned __int64 v479; // r10
  unsigned int v480; // r9d
  int v481; // r11d
  _DWORD *v482; // r10
  _QWORD *v483; // rax
  unsigned int v484; // ecx
  unsigned int v485; // r9d
  wchar_t *v486; // r11
  unsigned int v487; // r13d
  wchar_t *v488; // r12
  int v489; // esi
  STRSAFE_PCNZWCH v490; // r9
  __int64 *v491; // r11
  unsigned int v492; // eax
  unsigned int v493; // esi
  HANDLE v494; // rax
  wchar_t *v495; // rax
  wchar_t *v496; // r15
  unsigned int v497; // r10d
  void *v498; // rcx
  HANDLE v499; // rax
  int v500; // esi
  _QWORD *v501; // r15
  int v502; // esi
  void *v503; // r13
  unsigned __int64 v504; // rsi
  STRSAFE_PCNZWCH v505; // r9
  unsigned __int8 v506; // al
  unsigned __int64 i; // rcx
  _BYTE *v508; // r13
  int v509; // r10d
  signed int v510; // r11d
  unsigned int v511; // edx
  char v512; // r10
  int v513; // edi
  int v514; // r8d
  int v515; // ecx
  unsigned int v516; // r10d
  int v517; // ecx
  char v518; // r8
  unsigned __int8 *v519; // rdx
  unsigned int v520; // edi
  int v521; // r12d
  unsigned int v522; // r14d
  int v523; // esi
  _BYTE *v524; // rax
  char *v525; // r13
  int v526; // r9d
  int v527; // r8d
  int v528; // r10d
  int v529; // r11d
  int v530; // r10d
  int v531; // r11d
  int v532; // r10d
  unsigned int v533; // r11d
  int v534; // r10d
  int v535; // r11d
  int v536; // r10d
  int v537; // r11d
  int v538; // r10d
  int v539; // r11d
  unsigned int v540; // r10d
  unsigned int v541; // r11d
  int v542; // r10d
  int v543; // r11d
  int v544; // r10d
  int v545; // r11d
  int v546; // r10d
  int v547; // r11d
  int v548; // r10d
  int v549; // r11d
  unsigned int v550; // r10d
  int v551; // r11d
  void *v552; // r13
  unsigned int v553; // esi
  HANDLE v554; // rax
  _DWORD *v555; // rax
  _DWORD *v556; // rbx
  HANDLE v557; // rax
  void *v558; // rax
  HANDLE v559; // rax
  _OWORD *v560; // rax
  HANDLE v561; // rax
  _QWORD *v562; // rax
  void *v563; // r13
  HANDLE v564; // rax
  void *v565; // r13
  HANDLE v566; // rax
  HANDLE v567; // rax
  HANDLE v568; // rax
  void *v569; // rbx
  HANDLE v570; // rax
  void *v571; // rbx
  HANDLE v572; // rax
  void *v573; // rbx
  HANDLE v574; // rax
  void *v575; // rbx
  HANDLE v576; // rax
  HANDLE v577; // rax
  const void **v578; // r15
  int v579; // esi
  int v580; // r9d
  int v581; // r9d
  unsigned int v582; // eax
  unsigned int v583; // ebx
  HANDLE v584; // rax
  _DWORD *v585; // rbx
  void *v586; // rcx
  void *v587; // rcx
  HANDLE v588; // rax
  int v589; // eax
  int v590; // ecx
  unsigned int v591; // eax
  int v592; // eax
  unsigned int v593; // r9d
  unsigned int *v594; // rcx
  int v595; // ebx
  unsigned int v596; // r15d
  int v597; // ebx
  void *v598; // rax
  unsigned int *v599; // rcx
  int v600; // ebx
  unsigned int v601; // r15d
  int v602; // r9d
  int v603; // ebx
  void *v604; // rax
  int v605; // ecx
  int v606; // r10d
  int v607; // r11d
  unsigned int v608; // eax
  unsigned int v609; // ebx
  HANDLE v610; // rax
  unsigned int *v611; // rax
  unsigned int *v612; // rbx
  signed int LastError; // eax
  unsigned int v614; // edx
  FARPROC ProcAddress; // rax
  int v616; // eax
  int v617; // esi
  SIZE_T v618; // r13
  unsigned int *v619; // rcx
  unsigned int *v620; // r9
  SIZE_T v621; // rsi
  unsigned int *v622; // rcx
  unsigned int v623; // r9d
  unsigned int *v624; // r10
  unsigned int v625; // r8d
  SIZE_T v626; // r15
  unsigned int v627; // ecx
  HANDLE v628; // rax
  _QWORD *v629; // rax
  _QWORD *v630; // rbx
  char *v631; // r12
  HANDLE v632; // rax
  void *v633; // rax
  char *v634; // r12
  HANDLE v635; // rax
  void *v636; // rax
  void *v637; // rsi
  HANDLE v638; // rax
  void *v639; // rax
  void *v640; // r15
  HANDLE v641; // rax
  void *v642; // r15
  HANDLE v643; // rax
  void *v644; // r15
  HANDLE v645; // rax
  HANDLE v646; // rax
  _QWORD *v647; // rbx
  void *v648; // r15
  HANDLE v649; // rax
  void *v650; // r15
  HANDLE v651; // rax
  void *v652; // r15
  HANDLE v653; // rax
  HANDLE v654; // rax
  unsigned __int8 *v655; // r13
  unsigned __int64 v656; // rsi
  void *v657; // rax
  int v658; // r11d
  DirectUI *v659; // r15
  unsigned __int8 v660; // al
  unsigned __int8 *v661; // r9
  _BYTE *v662; // r10
  int v663; // ebx
  unsigned int v664; // r8d
  int v665; // r13d
  char v666; // di
  int v667; // edx
  unsigned int v668; // edx
  int v669; // ecx
  char v670; // r13
  unsigned __int64 v671; // rdx
  unsigned __int64 v672; // r13
  _BYTE *v673; // rsi
  unsigned __int8 *v674; // r12
  unsigned int v675; // r15d
  int v676; // r14d
  int v677; // eax
  int v678; // r10d
  int v679; // r9d
  int v680; // ecx
  int v681; // r10d
  int v682; // r11d
  int v683; // r9d
  unsigned int v684; // r8d
  int v685; // r11d
  unsigned int v686; // r8d
  int v687; // r11d
  int v688; // r8d
  unsigned int v689; // r11d
  int v690; // r8d
  int v691; // r11d
  int v692; // r8d
  unsigned int v693; // r11d
  int v694; // r8d
  int v695; // r11d
  unsigned int v696; // r8d
  int v697; // r11d
  int v698; // r8d
  int v699; // r11d
  int v700; // r8d
  int v701; // r11d
  int v702; // r8d
  int v703; // r11d
  int v704; // r8d
  unsigned int v705; // r11d
  int v706; // r8d
  int v707; // edx
  unsigned __int64 j; // rcx
  DirectUI *v709; // rbx
  int v710; // edi
  unsigned int v711; // r9d
  int *v712; // r13
  HANDLE v713; // rax
  int v714; // esi
  int v715; // r9d
  SIZE_T v716; // r15
  int v717; // r10d
  int v718; // r9d
  unsigned int v719; // r9d
  void *v720; // r11
  const void *v721; // rbx
  void *v722; // r13
  void *v723; // r9
  SIZE_T v724; // r11
  int *v725; // r9
  SIZE_T v726; // r11
  int v727; // eax
  unsigned __int64 v728; // r9
  unsigned int v729; // r10d
  HANDLE v730; // rax
  wchar_t *v731; // rbx
  HANDLE v732; // rax
  _QWORD *v733; // r15
  void *v734; // rbx
  HANDLE v735; // rax
  void *v736; // rbx
  HANDLE v737; // rax
  void *v738; // rbx
  HANDLE v739; // rax
  HANDLE v740; // rax
  void *v741; // rbx
  HANDLE v742; // rax
  void *v743; // rbx
  HANDLE v744; // rax
  void *v745; // rbx
  HANDLE v746; // rax
  void *v747; // rbx
  HANDLE v748; // rax
  void *v749; // rbx
  HANDLE v750; // rax
  HANDLE v751; // rax
  void *v752; // rbx
  HANDLE v753; // rax
  const wchar_t *v754; // rbx
  unsigned int v755; // r9d
  int v756; // r10d
  int *v757; // rax
  __int64 v758; // r10
  int v759; // r9d
  int v760; // r9d
  STRSAFE_PCNZWCH v761; // rax
  int v763; // [rsp+30h] [rbp-D0h]
  unsigned int dwBytes; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int dwBytes_4; // [rsp+38h] [rbp-C8h] BYREF
  void *v766; // [rsp+40h] [rbp-C0h]
  void *v767; // [rsp+48h] [rbp-B8h]
  unsigned __int8 v768; // [rsp+50h] [rbp-B0h]
  unsigned int v769; // [rsp+54h] [rbp-ACh] BYREF
  STRSAFE_PCNZWCH psz; // [rsp+58h] [rbp-A8h] BYREF
  size_t v771; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID lpMem; // [rsp+68h] [rbp-98h]
  size_t v773; // [rsp+70h] [rbp-90h] BYREF
  int v774; // [rsp+78h] [rbp-88h]
  int v775; // [rsp+7Ch] [rbp-84h]
  unsigned int v776; // [rsp+80h] [rbp-80h]
  int v777; // [rsp+84h] [rbp-7Ch]
  int v778; // [rsp+88h] [rbp-78h]
  int v779; // [rsp+8Ch] [rbp-74h]
  unsigned int v780; // [rsp+90h] [rbp-70h]
  unsigned int v781; // [rsp+94h] [rbp-6Ch]
  size_t pcchLength; // [rsp+98h] [rbp-68h] BYREF
  size_t v783; // [rsp+A0h] [rbp-60h] BYREF
  LPVOID v784; // [rsp+A8h] [rbp-58h]
  int v785; // [rsp+B0h] [rbp-50h]
  void *v786; // [rsp+B8h] [rbp-48h] BYREF
  unsigned __int8 *v787; // [rsp+C0h] [rbp-40h]
  unsigned int v788; // [rsp+C8h] [rbp-38h]
  unsigned int v789; // [rsp+CCh] [rbp-34h]
  int v790; // [rsp+D0h] [rbp-30h]
  int v791; // [rsp+D4h] [rbp-2Ch]
  SIZE_T v792; // [rsp+D8h] [rbp-28h] BYREF
  void *v793; // [rsp+E0h] [rbp-20h] BYREF
  unsigned int v794; // [rsp+E8h] [rbp-18h]
  unsigned int v795; // [rsp+ECh] [rbp-14h] BYREF
  unsigned int v796; // [rsp+F0h] [rbp-10h] BYREF
  void *v797; // [rsp+F8h] [rbp-8h] BYREF
  unsigned __int64 v798; // [rsp+100h] [rbp+0h]
  LPVOID v799; // [rsp+108h] [rbp+8h]
  int v800; // [rsp+110h] [rbp+10h]
  void *v801; // [rsp+118h] [rbp+18h]
  void *v802; // [rsp+120h] [rbp+20h]
  LPVOID v803; // [rsp+128h] [rbp+28h] BYREF
  unsigned int v804; // [rsp+130h] [rbp+30h]
  unsigned int v805; // [rsp+134h] [rbp+34h]
  int v806; // [rsp+138h] [rbp+38h]
  int v807; // [rsp+13Ch] [rbp+3Ch]
  int v808; // [rsp+140h] [rbp+40h]
  unsigned int v809; // [rsp+144h] [rbp+44h]
  unsigned int v810; // [rsp+148h] [rbp+48h]
  unsigned int v811; // [rsp+14Ch] [rbp+4Ch] BYREF
  unsigned int v812; // [rsp+150h] [rbp+50h]
  int v813; // [rsp+154h] [rbp+54h]
  unsigned int v814; // [rsp+158h] [rbp+58h]
  unsigned int v815; // [rsp+160h] [rbp+60h]
  int v816; // [rsp+164h] [rbp+64h]
  unsigned int v817; // [rsp+168h] [rbp+68h]
  unsigned int v818; // [rsp+16Ch] [rbp+6Ch] BYREF
  int v819; // [rsp+170h] [rbp+70h]
  int v820; // [rsp+174h] [rbp+74h]
  DirectUI *v821; // [rsp+178h] [rbp+78h]
  DirectUI *v822; // [rsp+180h] [rbp+80h]
  unsigned int v823; // [rsp+188h] [rbp+88h]
  unsigned int v824; // [rsp+18Ch] [rbp+8Ch]
  unsigned int v825; // [rsp+190h] [rbp+90h] BYREF
  int v826; // [rsp+194h] [rbp+94h]
  int v827; // [rsp+198h] [rbp+98h]
  unsigned int v828; // [rsp+19Ch] [rbp+9Ch]
  unsigned int v829; // [rsp+1A0h] [rbp+A0h]
  unsigned int v830; // [rsp+1A4h] [rbp+A4h] BYREF
  unsigned int v831; // [rsp+1A8h] [rbp+A8h]
  unsigned __int64 v832; // [rsp+1B0h] [rbp+B0h]
  LPVOID v833; // [rsp+1B8h] [rbp+B8h]
  LPVOID v834; // [rsp+1C0h] [rbp+C0h]
  LPVOID v835; // [rsp+1C8h] [rbp+C8h]
  int v836; // [rsp+1D0h] [rbp+D0h]
  int v837; // [rsp+1D4h] [rbp+D4h]
  unsigned int v838; // [rsp+1D8h] [rbp+D8h]
  int v839; // [rsp+1DCh] [rbp+DCh]
  unsigned int *v840; // [rsp+1E0h] [rbp+E0h] BYREF
  int v841; // [rsp+1E8h] [rbp+E8h]
  int v842; // [rsp+1F0h] [rbp+F0h]
  int v843; // [rsp+1F8h] [rbp+F8h]
  int v844; // [rsp+1FCh] [rbp+FCh]
  unsigned int v845; // [rsp+200h] [rbp+100h]
  int v846; // [rsp+204h] [rbp+104h]
  int v847; // [rsp+208h] [rbp+108h]
  int v848; // [rsp+20Ch] [rbp+10Ch]
  LPVOID v849; // [rsp+210h] [rbp+110h]
  int v850; // [rsp+218h] [rbp+118h]
  int v851; // [rsp+21Ch] [rbp+11Ch]
  LPVOID v852; // [rsp+220h] [rbp+120h]
  unsigned int v853; // [rsp+228h] [rbp+128h]
  int v854; // [rsp+22Ch] [rbp+12Ch]
  int v855; // [rsp+230h] [rbp+130h]
  int v856; // [rsp+238h] [rbp+138h]
  unsigned int v857; // [rsp+240h] [rbp+140h]
  unsigned int v858; // [rsp+244h] [rbp+144h]
  unsigned int v859; // [rsp+248h] [rbp+148h]
  unsigned int v860; // [rsp+24Ch] [rbp+14Ch]
  unsigned __int64 v861; // [rsp+250h] [rbp+150h]
  unsigned __int64 v862; // [rsp+258h] [rbp+158h]
  unsigned __int64 v863; // [rsp+260h] [rbp+160h]
  size_t v864; // [rsp+268h] [rbp+168h]
  size_t v865; // [rsp+270h] [rbp+170h]
  unsigned __int64 v866; // [rsp+278h] [rbp+178h]
  unsigned __int64 v867; // [rsp+280h] [rbp+180h]
  void *v868; // [rsp+288h] [rbp+188h]
  unsigned int *v869; // [rsp+290h] [rbp+190h]
  size_t Size; // [rsp+298h] [rbp+198h]
  size_t v871; // [rsp+2A0h] [rbp+1A0h]
  void *Src; // [rsp+2A8h] [rbp+1A8h]
  void *v873; // [rsp+2B0h] [rbp+1B0h]
  unsigned __int64 v874; // [rsp+2B8h] [rbp+1B8h]
  int v875; // [rsp+2C0h] [rbp+1C0h]
  char *v876; // [rsp+2C8h] [rbp+1C8h]
  __int64 *v877; // [rsp+2D0h] [rbp+1D0h]
  __int64 v878; // [rsp+2D8h] [rbp+1D8h]
  _OWORD *v879; // [rsp+2E0h] [rbp+1E0h]
  __int64 v880; // [rsp+2E8h] [rbp+1E8h]
  void *v881; // [rsp+2F0h] [rbp+1F0h]
  void *v882; // [rsp+2F8h] [rbp+1F8h]
  HMODULE phModule; // [rsp+300h] [rbp+200h] BYREF
  int *v884; // [rsp+308h] [rbp+208h]
  const wchar_t *v885; // [rsp+310h] [rbp+210h]
  const wchar_t *v886; // [rsp+318h] [rbp+218h]
  STRSAFE_PCNZWCH v887; // [rsp+320h] [rbp+220h]
  const wchar_t *v888; // [rsp+328h] [rbp+228h]
  const wchar_t *v889; // [rsp+330h] [rbp+230h]
  __int64 v890; // [rsp+338h] [rbp+238h]
  void *v891; // [rsp+340h] [rbp+240h]
  void *v892; // [rsp+348h] [rbp+248h]
  unsigned __int64 v893; // [rsp+350h] [rbp+250h]
  unsigned __int64 v894; // [rsp+358h] [rbp+258h]
  SIZE_T v895; // [rsp+360h] [rbp+260h]
  __int64 *v896; // [rsp+368h] [rbp+268h]
  __int64 v897; // [rsp+370h] [rbp+270h]
  __int64 *v898; // [rsp+378h] [rbp+278h]
  __int64 v899; // [rsp+380h] [rbp+280h]
  void *v900; // [rsp+388h] [rbp+288h]
  void *v901; // [rsp+390h] [rbp+290h]
  HMODULE hModule; // [rsp+398h] [rbp+298h] BYREF
  unsigned int v903; // [rsp+3A0h] [rbp+2A0h]
  int v904; // [rsp+3A4h] [rbp+2A4h]
  _QWORD v905[2]; // [rsp+3A8h] [rbp+2A8h] BYREF
  unsigned int v906; // [rsp+3B8h] [rbp+2B8h]
  unsigned int v907; // [rsp+3BCh] [rbp+2BCh]
  int v908; // [rsp+3C0h] [rbp+2C0h]
  _QWORD v909[2]; // [rsp+3C8h] [rbp+2C8h] BYREF
  int v910; // [rsp+3D8h] [rbp+2D8h]
  unsigned int v911; // [rsp+3DCh] [rbp+2DCh]
  int v912; // [rsp+3E0h] [rbp+2E0h]
  STRSAFE_PCNZWCH v913; // [rsp+3E8h] [rbp+2E8h]
  int *v914; // [rsp+3F0h] [rbp+2F0h]
  __int64 v915; // [rsp+3F8h] [rbp+2F8h]
  void *v916; // [rsp+400h] [rbp+300h] BYREF
  LPVOID v917; // [rsp+408h] [rbp+308h]
  unsigned int v918; // [rsp+410h] [rbp+310h]

  psz = a2;
  v869 = a1;
  v2 = a1;
  v918 = 0;
  v840 = 0LL;
  v839 = 0;
  if ( !a2 )
  {
    v3 = -2147024809;
    goto LABEL_1017;
  }
  v826 = 0;
  v803 = 0LL;
  v816 = 0;
  v831 = 0;
  v4 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v803, (__int64)v4);
  v868 = v803;
  if ( v803 )
  {
    v767 = 0LL;
    v798 = 0LL;
    v799 = 0LL;
    v6 = 0LL;
    lpMem = 0LL;
    Src = &unk_18067BBC0;
    v7 = 0LL;
    v827 = 0;
    v800 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v9 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v790 = -1;
    v10 = v9;
    if ( !v9 )
    {
      v5 = -1073741801;
      v763 = -1073741801;
      goto LABEL_86;
    }
    memcpy_0(v9, Src, Size);
    v11 = (unsigned int)Size;
    v6 = v10;
    v766 = v10;
    v871 = 8LL;
    v873 = &unk_18067BB00;
    v12 = GetProcessHeap();
    v13 = HeapAlloc(v12, 8u, 8uLL);
    v802 = v13;
    v14 = v13;
    if ( !v13 )
    {
      v5 = -1073741801;
      v763 = -1073741801;
LABEL_85:
      v7 = v767;
LABEL_86:
      v771 = 0LL;
      v69 = lpMem;
      if ( lpMem )
      {
        v70 = GetProcessHeap();
        HeapFree(v70, 0, v69);
        lpMem = 0LL;
      }
      v798 = 0LL;
      v71 = v799;
      if ( v799 )
      {
        v72 = GetProcessHeap();
        HeapFree(v72, 0, v71);
        v799 = 0LL;
      }
      if ( v6 )
      {
        v73 = GetProcessHeap();
        HeapFree(v73, 0, v6);
      }
      if ( v7 )
      {
        v74 = GetProcessHeap();
        HeapFree(v74, 0, v7);
      }
      if ( v5 < 0 )
      {
        v2 = v869;
        goto LABEL_1003;
      }
      if ( !v816 )
      {
LABEL_634:
        v460 = v826;
        v2 = v869;
        v903 = v831;
        v840 = (unsigned int *)v868;
        v803 = 0LL;
        goto LABEL_1004;
      }
      v767 = 0LL;
      v832 = 0LL;
      v833 = 0LL;
      v75 = 0LL;
      v784 = 0LL;
      v891 = &unk_18067BBC0;
      v76 = 0LL;
      v813 = 0;
      v864 = 160LL;
      v77 = GetProcessHeap();
      v78 = HeapAlloc(v77, 8u, 0xA0uLL);
      v79 = v78;
      if ( !v78 )
      {
LABEL_626:
        v783 = 0LL;
        v454 = v784;
        if ( v784 )
        {
          v455 = GetProcessHeap();
          HeapFree(v455, 0, v454);
          v784 = 0LL;
        }
        v832 = 0LL;
        v456 = v833;
        if ( v833 )
        {
          v457 = GetProcessHeap();
          HeapFree(v457, 0, v456);
          v833 = 0LL;
        }
        if ( v75 )
        {
          v458 = GetProcessHeap();
          HeapFree(v458, 0, v75);
        }
        if ( v76 )
        {
          v459 = GetProcessHeap();
          HeapFree(v459, 0, v76);
        }
        goto LABEL_634;
      }
      memcpy_0(v78, v891, v864);
      v80 = (unsigned int)v864;
      v75 = v79;
      v766 = v79;
      v892 = &unk_18067BB00;
      v865 = 8LL;
      v81 = GetProcessHeap();
      v82 = HeapAlloc(v81, 8u, 8uLL);
      v786 = v82;
      v76 = v82;
      if ( !v82 )
      {
LABEL_625:
        v76 = v767;
        goto LABEL_626;
      }
      memcpy_0(v82, v892, v865);
      v83 = v865;
      v767 = v76;
      v893 = __rdtsc();
      dwBytes = 0;
      if ( (int)RtlUIntAdd(4u, 4, (int *)&v769) < 0
        || (v815 = v769, (int)RtlUIntAdd(0, v769, (int *)&dwBytes) < 0)
        || (int)RtlUIntAdd(v84, v80, (int *)&v769) < 0
        || (v815 = v769, v85 = RtlUIntAdd(dwBytes, v769, (int *)&dwBytes), (v87 | v85) < 0)
        || (int)RtlUIntAdd(v86, v83, (int *)&v769) < 0
        || (v815 = v769, v88 = RtlUIntAdd(dwBytes, v769, (int *)&dwBytes), (v91 | v88) < 0)
        || (int)RtlUIntAdd(v90, v89 + 8, (int *)&v769) < 0
        || (v815 = v769, v92 = RtlUIntAdd(dwBytes, v769, (int *)&dwBytes), (v93 | v92) < 0) )
      {
        v75 = v79;
        goto LABEL_626;
      }
      HIDWORD(v783) = dwBytes;
      v94 = dwBytes;
      v95 = GetProcessHeap();
      v96 = HeapAlloc(v95, 8u, v94);
      if ( !v96 )
        goto LABEL_624;
      v784 = v96;
      LODWORD(v783) = 0;
      v856 = 4;
      if ( (int)RtlULongLongAdd((unsigned __int64)v96, 4LL, (unsigned __int64 *)&v793) < 0
        || v97 + 2 > (unsigned int *)((char *)v97 + HIDWORD(v783)) )
      {
        goto LABEL_624;
      }
      v100 = v793;
      *v97 = v98;
      *v100 = v856;
      v101 = v783 + 1;
      LODWORD(v783) = v783 + 1;
      if ( (_DWORD)v80 )
      {
        if ( v784 == v99 )
        {
          if ( (int)RtlUIntAdd(v98, v80, (int *)&v769) < 0 )
            goto LABEL_624;
          v857 = v769;
          if ( (int)RtlUIntAdd(HIDWORD(v783), v769, (int *)&v783 + 1) < 0 )
            goto LABEL_624;
          v101 = v783 + 1;
          LODWORD(v783) = v783 + 1;
          goto LABEL_644;
        }
        v461 = (int *)v784;
        pcchLength = (size_t)v784;
        if ( v101 )
        {
          while ( (int)RtlUIntAdd(4u, *v461, (int *)&v769) >= 0 )
          {
            v857 = v769;
            if ( (int)RtlULongLongAdd(v462, v769, &pcchLength) < 0 )
              break;
            v461 = (int *)pcchLength;
            if ( v464 + 1 >= v463 )
              goto LABEL_639;
          }
          goto LABEL_624;
        }
LABEL_639:
        v465 = RtlULongLongAdd((unsigned __int64)v461, 4LL, (unsigned __int64 *)&v793);
        if ( v465 < 0 || (char *)v466 + v80 + 4 > (char *)v784 + HIDWORD(v783) )
          goto LABEL_624;
        v467 = v793;
        *v466 = v80;
        memcpy_0(v467, v79, v80);
        v101 = v783 + 1;
        v99 = 0LL;
        LODWORD(v783) = v783 + 1;
        v98 = 4;
      }
      else
      {
        v465 = -1073741811;
      }
      if ( v465 < 0 )
        goto LABEL_624;
LABEL_644:
      if ( v83 )
      {
        if ( v784 == v99 )
        {
          if ( (int)RtlUIntAdd(v98, v83, (int *)&v769) < 0 )
            goto LABEL_624;
          v858 = v769;
          if ( (int)RtlUIntAdd(HIDWORD(v783), v769, (int *)&v783 + 1) < 0 )
            goto LABEL_624;
          v101 = v783 + 1;
          LODWORD(v783) = v783 + 1;
          goto LABEL_659;
        }
        v469 = (int *)v784;
        pcchLength = (size_t)v784;
        if ( v101 )
        {
          while ( (int)RtlUIntAdd(4u, *v469, (int *)&v769) >= 0 )
          {
            v858 = v769;
            if ( (int)RtlULongLongAdd(v470, v769, &pcchLength) < 0 )
              break;
            v469 = (int *)pcchLength;
            if ( v472 + 1 >= v471 )
              goto LABEL_653;
          }
          goto LABEL_624;
        }
LABEL_653:
        v473 = RtlULongLongAdd((unsigned __int64)v469, 4LL, (unsigned __int64 *)&v793);
        if ( v473 < 0 || (char *)v474 + v83 + 4 > (char *)v784 + HIDWORD(v783) )
          goto LABEL_624;
        v475 = v786;
        v476 = v793;
        *v474 = v83;
        memcpy_0(v476, v475, v83);
        v101 = v783 + 1;
        LODWORD(v783) = v783 + 1;
        v99 = 0LL;
      }
      else
      {
        v473 = -1073741811;
      }
      if ( v473 < 0 )
        goto LABEL_624;
      v468 = 4;
LABEL_659:
      v894 = v893;
      if ( v784 == v99 )
      {
        if ( (int)RtlUIntAdd(v468, 8, (int *)&v769) < 0 )
          goto LABEL_624;
        v859 = v769;
        if ( (int)RtlUIntAdd(HIDWORD(v783), v769, (int *)&v783 + 1) < 0 )
          goto LABEL_624;
      }
      else
      {
        v478 = (int *)v784;
        pcchLength = (size_t)v784;
        if ( v101 )
        {
          while ( (int)RtlUIntAdd(4u, *v478, (int *)&v769) >= 0 )
          {
            v859 = v769;
            if ( (int)RtlULongLongAdd(v479, v769, &pcchLength) < 0 )
              break;
            v478 = (int *)pcchLength;
            if ( v481 + 1 >= v480 )
              goto LABEL_667;
          }
          goto LABEL_624;
        }
LABEL_667:
        if ( (int)RtlULongLongAdd((unsigned __int64)v478, 4LL, (unsigned __int64 *)&v793) < 0
          || v482 + 3 > (_DWORD *)((char *)v784 + HIDWORD(v783)) )
        {
          goto LABEL_624;
        }
        v483 = v793;
        *v482 = 8;
        v477 = 4;
        *v483 = v894;
      }
      LODWORD(v783) = v783 + 1;
      if ( (int)RtlUIntAdd(v477, v477, (int *)&v769) >= 0 )
      {
        v860 = v769;
        dwBytes_4 = v769;
        if ( (int)RtlUIntAdd(v484, 8, (int *)&v769) >= 0 )
        {
          v860 = v769;
          if ( (int)RtlUIntAdd(v485, v769, (int *)&dwBytes_4) >= 0 )
          {
            v804 = dwBytes_4;
            v487 = (unsigned int)v486;
            dwBytes_4 = (unsigned int)v486;
            v488 = v486;
            psz = v486;
            v835 = v486;
            pcchLength = (size_t)v486;
            v803 = v486;
            v788 = (unsigned int)v486;
            v773 = (size_t)v486;
            v802 = v486;
            v809 = (unsigned int)v486;
            v866 = __rdtsc();
            v796 = 8;
            v489 = RtlUIntAdd(8u, SHIDWORD(v783), (int *)&v796);
            if ( v489 >= 0 )
            {
              v492 = (v796 + 7) & 0xFFFFFFF8;
              if ( v492 >= v796 )
              {
                v796 = (v796 + 7) & 0xFFFFFFF8;
                v493 = v492;
                v494 = GetProcessHeap();
                v495 = (wchar_t *)HeapAlloc(v494, 8u, v493);
                v491 = 0LL;
                v496 = v495;
                if ( v495 )
                {
                  v916 = v495;
                  *(_DWORD *)v495 = v783;
                  v489 = RtlULongLongAdd((unsigned __int64)v495, 4LL, (unsigned __int64 *)&v916);
                  if ( v489 < 0
                    || (v498 = v916,
                        *(_DWORD *)v916 = HIDWORD(v783),
                        v489 = RtlULongLongAdd((unsigned __int64)v498, v497, (unsigned __int64 *)&v916),
                        v489 < 0) )
                  {
                    v490 = v488;
                  }
                  else
                  {
                    *(_QWORD *)((char *)v496 + v796 - 8) = v866;
                    memcpy_0(v916, v784, HIDWORD(v783));
                    v487 = v796;
                    v491 = 0LL;
                    v490 = v496;
                    psz = v496;
                    v496 = 0LL;
                  }
                  if ( v496 )
                  {
                    v499 = GetProcessHeap();
                    HeapFree(v499, 0, v496);
                    v490 = psz;
                    v491 = 0LL;
                  }
                }
                else
                {
                  v489 = -1073741801;
                  v490 = v488;
                }
              }
              else
              {
                v489 = -1073741675;
              }
            }
            v500 = v489 | 0x10000000;
            if ( v500 < 0 )
              goto LABEL_957;
            v896 = v491;
            v501 = v491;
            v897 = (__int64)v491;
            v898 = v491;
            v899 = (__int64)v491;
            v852 = v491;
            v895 = (SIZE_T)v491;
            v797 = v491;
            if ( v490 )
            {
              v504 = v487;
              v503 = 0LL;
              v801 = (void *)v504;
              if ( v504 && (v792 = v504 + 8, (v916 = DirectUI::HAlloc((DirectUI *)(v504 + 8))) != 0LL) )
              {
                v505 = psz;
                v506 = 0;
                v768 = 0;
                for ( i = 0LL; i < v504; ++i )
                  v506 ^= *((_BYTE *)psz + i);
                v768 = v506;
                v917 = (LPVOID)0xC81ECB17B1B54A58LL;
                v508 = v916;
                v781 = 0;
                v509 = -1;
                dwBytes = 0;
                v777 = -1;
                LODWORD(v787) = 0;
                v510 = 0;
                v511 = v504 & 7;
                if ( (v504 & 7) != 0 )
                {
                  dwBytes = 0;
                  LODWORD(v787) = 0;
                  v512 = 56;
                  v513 = 0;
                  do
                  {
                    v514 = *(unsigned __int8 *)v505;
                    v505 = (STRSAFE_PCNZWCH)((char *)v505 + 1);
                    if ( v510 >= 4 )
                    {
                      v515 = (v514 << v512) | dwBytes;
                      dwBytes = v515;
                    }
                    else
                    {
                      v515 = dwBytes;
                      v513 |= v514 << (v512 - 32);
                    }
                    ++v510;
                    v512 -= 8;
                  }
                  while ( v510 < (int)v511 );
                  LODWORD(v787) = v513;
                  v510 = v513 ^ 0xB17A307A;
                  v516 = v515 ^ 0x42F6B18D;
                  v781 = v513 ^ 0xB17A307A;
                  v777 = v515 ^ 0x42F6B18D;
                  v517 = 0;
                  if ( (v504 & 7) != 0 )
                  {
                    do
                    {
                      v786 = v508 + 1;
                      if ( v517 >= 4 )
                      {
                        v516 = __ROL4__(v516, 8);
                        v518 = v516;
                      }
                      else
                      {
                        v510 = __ROL4__(v510, 8);
                        v518 = v510;
                      }
                      *v508 = v518;
                      ++v517;
                      v508 = v786;
                    }
                    while ( v517 < (int)v511 );
                    v510 = v781;
                    v516 = v777;
                  }
                  if ( v511 <= 4 )
                  {
                    v509 = 0;
                    v777 = 0;
                    if ( v511 < 4 )
                    {
                      v510 = (unsigned int)v510 >> (8 * (4 - v511)) << (8 * (4 - v511));
                      v781 = v510;
                    }
                  }
                  else
                  {
                    v509 = v516 >> (8 * (8 - v511)) << (8 * (8 - v511));
                    v777 = v509;
                  }
                }
                v786 = (void *)(v504 >> 3);
                if ( v504 >> 3 )
                {
                  v519 = (unsigned __int8 *)(v505 + 1);
                  v520 = dwBytes;
                  v521 = (int)v787;
                  v522 = HIDWORD(v917) ^ 0xB1B54A58;
                  v523 = WORD2(v917);
                  v785 = WORD1(v917);
                  v524 = v508 + 7;
                  v525 = (char *)v786;
                  do
                  {
                    v526 = v519[1] | ((*v519 | ((*(v519 - 1) | (*(v519 - 2) << 8)) << 8)) << 8);
                    v527 = v519[5] | ((v519[4] | ((v519[3] | (v519[2] << 8)) << 8)) << 8);
                    v786 = v519 + 8;
                    v528 = v527 ^ v509;
                    v529 = v526 ^ HIDWORD(v917) ^ (v528 - 19032) ^ v510;
                    v530 = (__ROR4__(v529, 7) + WORD1(v917) * __ROR4__(v529 ^ HIDWORD(v917), 15)) ^ v528;
                    v531 = (v523 * __ROR4__(v530 - 1313519016, 9) - __ROR4__(v530, 10)) ^ v529;
                    v532 = (__ROL4__(v531, 5) + HIWORD(v917) * __ROL4__(v531 ^ v523, 4)) ^ v530;
                    v533 = (HIDWORD(v917) - (v532 ^ 0xB1B54A58)) ^ v531;
                    v534 = (WORD1(v917) * (v533 - 19032) - (v533 >> 6)) ^ v532;
                    v535 = (19032 * (v523 ^ __ROR4__(v534, 15))) ^ v533;
                    v536 = (v523 * (HIWORD(v917) + __ROR4__(~v535, 3))) ^ v534;
                    v537 = (v536 - HIDWORD(v917) - 19032) ^ v535;
                    v538 = (v785 * (v537 ^ HIWORD(v917))) ^ __ROR4__(v537, 10) ^ v536;
                    v539 = __ROR4__(v538, 3) ^ (v523 * __ROL4__(v538 ^ 0x4A58, 6)) ^ v537;
                    v540 = (19032 * (__ROR4__(v539, 15) - HIWORD(v917))) ^ v538;
                    v541 = (v540 >> 15) ^ (19032 * __ROL4__(v540 - v523, 3)) ^ (v540 >> 1) ^ (19032
                                                                                            * (v540 ^ HIWORD(v917))) ^ v539;
                    v542 = (WORD1(v917) * (v541 - v523) - (v541 >> 13)) ^ v540;
                    v543 = __ROR4__(v542, 11) ^ (v523 * __ROR4__(-1313519016 - v542, 9)) ^ v541;
                    v544 = (v543 + 1313519016 - HIWORD(v917)) ^ v542;
                    v545 = (19032 * (v544 ^ WORD1(v917)) - __ROR4__(v544, 7)) ^ v543;
                    v546 = (WORD1(v917) * __ROL4__(v545 ^ HIWORD(v917), 4) - __ROR4__(v545, 16)) ^ v544;
                    v547 = (__ROR4__(v546, 4) + v523 * __ROR4__(-1313519016 - v546, 10)) ^ v545;
                    v548 = __ROR4__(v547, 9) ^ (HIWORD(v917) * __ROR4__(v547 + 1313519016, 4)) ^ v546;
                    v549 = (19032 * __ROL4__(v548 ^ HIDWORD(v917), 8) - __ROL4__(v548, 2)) ^ v547;
                    v550 = (WORD1(v917) * __ROR4__(HIDWORD(v917) - v549, 11) - __ROR4__(v549, 12)) ^ v548;
                    v551 = (v550 >> 8) ^ (v523 * (v550 ^ WORD1(v917))) ^ v549;
                    v519 += 8;
                    v781 = v521 ^ v551;
                    v521 = v526;
                    v777 = v520 ^ v522 ^ v551 ^ v550;
                    v520 = v527;
                    *(v524 - 4) = v781;
                    v781 = __ROR4__(v781, 8);
                    *v524 = v777;
                    v777 = __ROR4__(v777, 8);
                    *(v524 - 5) = v781;
                    v781 = __ROR4__(v781, 8);
                    *(v524 - 1) = v777;
                    v777 = __ROR4__(v777, 8);
                    *(v524 - 6) = v781;
                    v781 = __ROR4__(v781, 8);
                    *(v524 - 2) = v777;
                    v777 = __ROR4__(v777, 8);
                    *(v524 - 7) = v781;
                    *(v524 - 3) = v777;
                    v524 += 8;
                    v510 = __ROR4__(v781, 8);
                    v509 = __ROR4__(v777, 8);
                    v781 = v510;
                    v777 = v509;
                    --v525;
                  }
                  while ( v525 );
                  v506 = v768;
                  v5 = v763;
                  v488 = (wchar_t *)v773;
                  v501 = v797;
                  v504 = (unsigned __int64)v801;
                }
                v552 = v916;
                *(_QWORD *)((char *)v916 + v504) = v506;
                v553 = v792;
                v895 = v792;
                v852 = v552;
                v897 = 8LL;
                v896 = &qword_18067BBB0;
                v899 = 160LL;
                v898 = (__int64 *)xmmword_18067BB10;
                v554 = GetProcessHeap();
                v555 = HeapAlloc(v554, 8u, 0x30uLL);
                v556 = v555;
                if ( v555 )
                {
                  *v555 = v553;
                  v557 = GetProcessHeap();
                  v558 = HeapAlloc(v557, 8u, v553);
                  if ( v558 )
                  {
                    *((_QWORD *)v556 + 1) = v558;
                    memcpy_0(v558, v552, v553);
                    v556[4] = 160;
                    v559 = GetProcessHeap();
                    v560 = HeapAlloc(v559, 8u, 0xA0uLL);
                    v503 = 0LL;
                    if ( !v560 )
                      goto LABEL_716;
                    *((_QWORD *)v556 + 3) = v560;
                    *v560 = xmmword_18067BB10[0];
                    v560[1] = xmmword_18067BB10[1];
                    v560[2] = xmmword_18067BB10[2];
                    v560[3] = xmmword_18067BB10[3];
                    v560[4] = xmmword_18067BB10[4];
                    v560[5] = xmmword_18067BB10[5];
                    v560[6] = xmmword_18067BB10[6];
                    v560[7] = xmmword_18067BB10[7];
                    v560[8] = xmmword_18067BB10[8];
                    v560[9] = xmmword_18067BB10[9];
                    v556[8] = 8;
                    v561 = GetProcessHeap();
                    v562 = HeapAlloc(v561, 8u, 8uLL);
                    if ( v562 )
                    {
                      *((_QWORD *)v556 + 5) = v562;
                      v501 = v556;
                      *v562 = qword_18067BBB0;
                      v502 = 0;
                      v556 = 0LL;
                    }
                    else
                    {
LABEL_716:
                      v502 = -1073741801;
                    }
                  }
                  else
                  {
                    v502 = -1073741801;
                    v503 = 0LL;
                  }
                  if ( v556 )
                  {
                    v563 = (void *)*((_QWORD *)v556 + 1);
                    if ( v563 )
                    {
                      v564 = GetProcessHeap();
                      HeapFree(v564, 0, v563);
                      *((_QWORD *)v556 + 1) = 0LL;
                    }
                    v565 = (void *)*((_QWORD *)v556 + 3);
                    if ( v565 )
                    {
                      v566 = GetProcessHeap();
                      HeapFree(v566, 0, v565);
                      *((_QWORD *)v556 + 3) = 0LL;
                    }
                    v503 = (void *)*((_QWORD *)v556 + 5);
                    if ( v503 )
                    {
                      v567 = GetProcessHeap();
                      HeapFree(v567, 0, v503);
                      v503 = 0LL;
                      *((_QWORD *)v556 + 5) = 0LL;
                    }
                    v568 = GetProcessHeap();
                    HeapFree(v568, 0, v556);
                  }
                }
                else
                {
                  v502 = -1073741801;
                  v503 = 0LL;
                }
                if ( v502 >= 0 )
                {
                  v835 = v501;
                  v501 = v503;
                }
              }
              else
              {
                v502 = -1073741823;
              }
              v569 = v852;
              if ( v852 )
              {
                v570 = GetProcessHeap();
                HeapFree(v570, 0, v569);
                v852 = v503;
              }
              if ( v501 )
              {
                v571 = (void *)v501[1];
                if ( v571 )
                {
                  v572 = GetProcessHeap();
                  HeapFree(v572, 0, v571);
                  v501[1] = v503;
                }
                v573 = (void *)v501[3];
                if ( v573 )
                {
                  v574 = GetProcessHeap();
                  HeapFree(v574, 0, v573);
                  v501[3] = v503;
                }
                v575 = (void *)v501[5];
                if ( v575 )
                {
                  v576 = GetProcessHeap();
                  HeapFree(v576, 0, v575);
                  v501[5] = v503;
                }
                v577 = GetProcessHeap();
                HeapFree(v577, 0, v501);
              }
            }
            else
            {
              v502 = -1073741811;
              v503 = 0LL;
            }
            v500 = v502 | 0x10000000;
            if ( v500 < 0 )
              goto LABEL_957;
            v578 = (const void **)v835;
            dwBytes = 4;
            v579 = RtlUIntAdd(4u, *(_DWORD *)v835, (int *)&dwBytes);
            if ( v579 < 0
              || (v579 = RtlUIntAdd(dwBytes, v580, (int *)&dwBytes), v579 < 0)
              || (v579 = RtlUIntAdd(dwBytes, *((_DWORD *)v578 + 4), (int *)&dwBytes), v579 < 0)
              || (v579 = RtlUIntAdd(dwBytes, v581, (int *)&dwBytes), v579 < 0) )
            {
              v582 = v812;
            }
            else
            {
              v579 = RtlUIntAdd(dwBytes, *((_DWORD *)v578 + 8), (int *)&dwBytes);
              v582 = v812;
              if ( v579 >= 0 )
                v582 = dwBytes;
              v812 = v582;
            }
            if ( v579 >= 0 )
            {
              v583 = v582;
              v584 = GetProcessHeap();
              v585 = HeapAlloc(v584, 8u, v583);
              if ( v585 )
              {
                *v585 = *(_DWORD *)v578;
                v916 = v585;
                v579 = RtlULongLongAdd((unsigned __int64)v585, 4LL, (unsigned __int64 *)&v916);
                if ( v579 >= 0 )
                {
                  memcpy_0(v916, v578[1], *(unsigned int *)v578);
                  v579 = RtlULongLongAdd((unsigned __int64)v916, *(unsigned int *)v578, (unsigned __int64 *)&v916);
                  if ( v579 >= 0 )
                  {
                    v586 = v916;
                    *(_DWORD *)v916 = *((_DWORD *)v578 + 4);
                    v579 = RtlULongLongAdd((unsigned __int64)v586, 4LL, (unsigned __int64 *)&v916);
                    if ( v579 >= 0 )
                    {
                      memcpy_0(v916, v578[3], *((unsigned int *)v578 + 4));
                      v579 = RtlULongLongAdd(
                               (unsigned __int64)v916,
                               *((unsigned int *)v578 + 4),
                               (unsigned __int64 *)&v916);
                      if ( v579 >= 0 )
                      {
                        v587 = v916;
                        *(_DWORD *)v916 = *((_DWORD *)v578 + 8);
                        v579 = RtlULongLongAdd((unsigned __int64)v587, 4LL, (unsigned __int64 *)&v916);
                        if ( v579 >= 0 )
                        {
                          memcpy_0(v916, v578[5], *((unsigned int *)v578 + 8));
                          v579 = RtlULongLongAdd(
                                   (unsigned __int64)v916,
                                   *((unsigned int *)v578 + 8),
                                   (unsigned __int64 *)&v916);
                          if ( v579 >= 0 )
                          {
                            pcchLength = (size_t)v585;
                            v585 = v503;
                            dwBytes_4 = v812;
                          }
                        }
                      }
                    }
                  }
                }
                if ( v585 )
                {
                  v588 = GetProcessHeap();
                  HeapFree(v588, 0, v585);
                }
              }
              else
              {
                v579 = -1073741801;
              }
            }
            v500 = v579 | 0x10000000;
            if ( v500 < 0 )
              goto LABEL_957;
            v900 = v503;
            v836 = (int)v503;
            v901 = v503;
            v837 = (int)v503;
            v811 = 8;
            v589 = RtlUIntAdd(8u, v804, (int *)&v811);
            v500 = v589 | 0x10000000;
            if ( v589 >= 0 )
            {
              v591 = (v811 + 7) & 0xFFFFFFF8;
              if ( v591 >= v811 )
              {
                v825 = (v811 + 7) & 0xFFFFFFF8;
                v592 = RtlUIntAdd(v591, v590, (int *)&v825);
                v593 = v824;
                v500 = v592;
                if ( v592 >= 0 )
                  v593 = v825;
                v824 = v593;
              }
              else
              {
                v500 = -1073741675;
              }
              if ( v500 < 0 )
                goto LABEL_957;
              if ( v784 == v503 || (unsigned int)v783 <= 1 )
                goto LABEL_770;
              v594 = (unsigned int *)v784;
              v595 = (int)v503;
              v916 = v784;
              while ( 1 )
              {
                v596 = *v594;
                v500 = RtlULongLongAdd((unsigned __int64)v594, 4LL, (unsigned __int64 *)&v916);
                if ( v500 < 0 )
                  break;
                v500 = RtlULongLongAdd((unsigned __int64)v916, v596, (unsigned __int64 *)&v916);
                if ( v500 < 0 )
                  break;
                v594 = (unsigned int *)v916;
                if ( ++v595 )
                {
                  v597 = *(_DWORD *)v916;
                  v500 = RtlULongLongAdd((unsigned __int64)v916, 4LL, (unsigned __int64 *)&v916);
                  if ( v500 >= 0 )
                  {
                    v598 = v916;
                    v836 = v597;
                    if ( !v597 )
                      v598 = v503;
                    v900 = v598;
                  }
                  break;
                }
              }
              if ( v500 < 0 )
                goto LABEL_957;
              if ( (unsigned int)v783 <= 2 )
              {
LABEL_770:
                v500 = -1073741811;
              }
              else
              {
                v599 = (unsigned int *)v784;
                v600 = (int)v503;
                v916 = v784;
                while ( 1 )
                {
                  v601 = *v599;
                  v500 = RtlULongLongAdd((unsigned __int64)v599, 4LL, (unsigned __int64 *)&v916);
                  if ( v500 < 0 )
                    break;
                  v500 = RtlULongLongAdd((unsigned __int64)v916, v601, (unsigned __int64 *)&v916);
                  if ( v500 < 0 )
                    break;
                  v599 = (unsigned int *)v916;
                  if ( (unsigned int)++v600 >= 2 )
                  {
                    v603 = *(_DWORD *)v916;
                    v500 = RtlULongLongAdd((unsigned __int64)v916, 4LL, (unsigned __int64 *)&v916);
                    if ( v500 >= 0 )
                    {
                      v604 = v916;
                      v837 = v603;
                      if ( !v603 )
                        v604 = v503;
                      v901 = v604;
                    }
                    break;
                  }
                }
                if ( v500 < 0 )
                  goto LABEL_957;
                dwBytes = 4;
                v500 = RtlUIntAdd(4u, v602, (int *)&dwBytes);
                if ( v500 < 0
                  || (v500 = RtlUIntAdd(dwBytes, v605, (int *)&dwBytes), v500 < 0)
                  || (v500 = RtlUIntAdd(dwBytes, v606, (int *)&dwBytes), v500 < 0)
                  || (v500 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v500 < 0) )
                {
                  v608 = v823;
                }
                else
                {
                  v500 = RtlUIntAdd(dwBytes, v607, (int *)&dwBytes);
                  v608 = v823;
                  if ( v500 >= 0 )
                    v608 = dwBytes;
                  v823 = v608;
                }
                if ( v500 < 0 )
                  goto LABEL_957;
                if ( v608 > 0x400000 )
                {
                  v500 = -2147418113;
LABEL_957:
                  v731 = (wchar_t *)psz;
                  if ( psz )
                  {
                    v732 = GetProcessHeap();
                    HeapFree(v732, 0, v731);
                  }
                  v733 = v835;
                  if ( v835 )
                  {
                    v734 = (void *)*((_QWORD *)v835 + 1);
                    if ( v734 )
                    {
                      v735 = GetProcessHeap();
                      HeapFree(v735, 0, v734);
                      v733[1] = 0LL;
                    }
                    v736 = (void *)v733[3];
                    if ( v736 )
                    {
                      v737 = GetProcessHeap();
                      HeapFree(v737, 0, v736);
                      v733[3] = 0LL;
                    }
                    v738 = (void *)v733[5];
                    if ( v738 )
                    {
                      v739 = GetProcessHeap();
                      HeapFree(v739, 0, v738);
                      v733[5] = 0LL;
                    }
                    v740 = GetProcessHeap();
                    HeapFree(v740, 0, v733);
                    v835 = 0LL;
                  }
                  v741 = (void *)pcchLength;
                  if ( pcchLength )
                  {
                    v742 = GetProcessHeap();
                    HeapFree(v742, 0, v741);
                  }
                  v743 = v803;
                  if ( v803 )
                  {
                    v744 = GetProcessHeap();
                    HeapFree(v744, 0, v743);
                  }
                  if ( v488 )
                  {
                    v745 = (void *)*((_QWORD *)v488 + 1);
                    if ( v745 )
                    {
                      v746 = GetProcessHeap();
                      HeapFree(v746, 0, v745);
                      *((_QWORD *)v488 + 1) = 0LL;
                    }
                    v747 = (void *)*((_QWORD *)v488 + 3);
                    if ( v747 )
                    {
                      v748 = GetProcessHeap();
                      HeapFree(v748, 0, v747);
                      *((_QWORD *)v488 + 3) = 0LL;
                    }
                    v749 = (void *)*((_QWORD *)v488 + 5);
                    if ( v749 )
                    {
                      v750 = GetProcessHeap();
                      HeapFree(v750, 0, v749);
                      *((_QWORD *)v488 + 5) = 0LL;
                    }
                    v751 = GetProcessHeap();
                    HeapFree(v751, 0, v488);
                  }
                  v752 = v802;
                  if ( v802 )
                  {
                    v753 = GetProcessHeap();
                    HeapFree(v753, 0, v752);
                  }
                  if ( v500 >= 0 )
                  {
                    if ( (_DWORD)v832 )
                    {
                      v754 = (const wchar_t *)v833;
                      if ( v833 )
                      {
                        pcchLength = (size_t)v833;
                        if ( (int)RtlULongLongAdd((unsigned __int64)v833, 4LL, &pcchLength) >= 0 )
                        {
                          v757 = (int *)pcchLength;
                          v904 = v756;
                          if ( !v756 )
                            v757 = 0LL;
                          v914 = v757;
                          if ( v756 == 4 )
                          {
                            v813 = *v757;
                            if ( v813 >= 0 && v755 > 1 )
                            {
                              psz = v754;
                              v758 = 4LL;
                              while ( (int)RtlULongLongAdd((unsigned __int64)v754, v758, (unsigned __int64 *)&psz) >= 0
                                   && (int)RtlULongLongAdd(
                                             (unsigned __int64)psz,
                                             *(unsigned int *)v754,
                                             (unsigned __int64 *)&psz) >= 0 )
                              {
                                if ( v759 != -1 )
                                {
                                  if ( (int)RtlULongLongAdd((unsigned __int64)psz, v758, (unsigned __int64 *)&psz) >= 0 )
                                  {
                                    v761 = psz;
                                    v875 = v760;
                                    if ( !v760 )
                                      v761 = 0LL;
                                    v913 = v761;
                                    if ( v760 == 8 )
                                      v915 = *(_QWORD *)v761;
                                  }
                                  break;
                                }
                                v754 = psz;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  v75 = v766;
                  v76 = v767;
                  goto LABEL_626;
                }
                v788 = v608;
              }
            }
            if ( v500 < 0 )
              goto LABEL_957;
            v609 = v788;
            v610 = GetProcessHeap();
            v611 = (unsigned int *)HeapAlloc(v610, 8u, v609);
            if ( v611 )
            {
              v612 = v611;
              v803 = v611;
              v500 = 0x10000000;
            }
            else
            {
              v612 = (unsigned int *)v803;
              v500 = -805306345;
            }
            if ( v500 < 0 )
              goto LABEL_957;
            if ( !pcchLength || !v612 )
            {
              v500 = -2147024809;
              goto LABEL_957;
            }
            v905[0] = pcchLength;
            v906 = dwBytes_4;
            v907 = v788;
            v905[1] = v612;
            v908 = (int)v503;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
              && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
            {
              v616 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v905);
              v614 = v788;
              v500 = v616 | 0x10000000;
              if ( v616 >= 0 )
                v614 = v907;
              v788 = v614;
            }
            else
            {
              LastError = GetLastError();
              v500 = LastError;
              if ( LastError > 0 )
                v500 = (unsigned __int16)LastError | 0x80070000;
              if ( v500 >= 0 )
                v500 = -2147467259;
              v614 = v788;
            }
            if ( v500 == -805306333 )
            {
              v500 = -2147024774;
              goto LABEL_957;
            }
            if ( v500 < 0 )
              goto LABEL_957;
            v916 = v503;
            if ( v614 < 4 )
            {
              v617 = -1073741762;
              goto LABEL_881;
            }
            v618 = *v612;
            v619 = v612 + 1;
            if ( v612 + 1 < v612 )
              goto LABEL_879;
            if ( v614 - 4 < (unsigned int)v618 )
            {
LABEL_828:
              v617 = -1073741762;
LABEL_880:
              v503 = 0LL;
              goto LABEL_881;
            }
            v620 = (unsigned int *)((char *)v619 + v618);
            v786 = (char *)v619 + v618;
            if ( (unsigned int *)((char *)v619 + v618) < v619 || (unsigned int)v618 >= 0xFFFFFFFC )
              goto LABEL_879;
            if ( v614 - ((_DWORD)v618 + 4) < 4 )
              goto LABEL_828;
            v621 = *v620;
            v622 = v620 + 1;
            if ( v620 + 1 < v620 )
              goto LABEL_879;
            v623 = v618 + 8;
            if ( (int)v618 + 8 < (unsigned int)(v618 + 4) )
              goto LABEL_879;
            if ( v614 - v623 < (unsigned int)v621 )
              goto LABEL_828;
            v624 = (unsigned int *)((char *)v622 + v621);
            if ( (unsigned int *)((char *)v622 + v621) < v622 )
              goto LABEL_879;
            v625 = v623 + v621;
            if ( v623 + (unsigned int)v621 < v623 )
              goto LABEL_879;
            if ( v614 - v625 < 4 )
              goto LABEL_828;
            v626 = *v624;
            v797 = v624 + 1;
            if ( v624 + 1 < v624 )
              goto LABEL_879;
            v627 = v625 + 4;
            if ( v625 + 4 < v625 )
              goto LABEL_879;
            if ( v614 - v627 < (unsigned int)v626 )
              goto LABEL_828;
            if ( v627 + (unsigned int)v626 < v627 )
            {
LABEL_879:
              v617 = -1073741675;
              goto LABEL_880;
            }
            if ( v614 != v627 + (_DWORD)v626 || (unsigned int)(v626 + v621 + v618) + 12LL != v614 )
              goto LABEL_828;
            v628 = GetProcessHeap();
            v629 = HeapAlloc(v628, 8u, 0x30uLL);
            v630 = v629;
            if ( !v629 )
            {
              v617 = -1073741801;
              v503 = 0LL;
LABEL_869:
              v488 = (wchar_t *)v916;
              v647 = 0LL;
              if ( v617 < 0 )
              {
                v647 = v916;
                v488 = 0LL;
              }
              v773 = (size_t)v488;
              if ( v647 )
              {
                v648 = (void *)v647[1];
                if ( v648 )
                {
                  v649 = GetProcessHeap();
                  HeapFree(v649, 0, v648);
                  v647[1] = 0LL;
                }
                v650 = (void *)v647[3];
                if ( v650 )
                {
                  v651 = GetProcessHeap();
                  HeapFree(v651, 0, v650);
                  v647[3] = 0LL;
                }
                v652 = (void *)v647[5];
                if ( v652 )
                {
                  v653 = GetProcessHeap();
                  HeapFree(v653, 0, v652);
                  v647[5] = 0LL;
                }
                v654 = GetProcessHeap();
                HeapFree(v654, 0, v647);
                v773 = (size_t)v488;
              }
LABEL_881:
              v500 = v617 | 0x10000000;
              if ( v500 < 0 )
                goto LABEL_957;
              v867 = (unsigned __int64)v503;
              v822 = (DirectUI *)v503;
              if ( !v488 || (v655 = (unsigned __int8 *)*((_QWORD *)v488 + 1), (v801 = v655) == 0LL) || !*(_DWORD *)v488 )
              {
                v500 = -805306355;
                goto LABEL_957;
              }
              v656 = *(unsigned int *)v488 - 8LL;
              v786 = (void *)v656;
              v657 = DirectUI::HAlloc((DirectUI *)v656);
              v658 = 0;
              v797 = v657;
              v659 = (DirectUI *)v657;
              if ( !v657 )
              {
                v709 = v822;
                goto LABEL_919;
              }
              v916 = (void *)0x7F1137FAB69605ELL;
              v779 = 0;
              v660 = 0;
              v768 = 0;
              v661 = v655;
              v662 = v659;
              v663 = 0;
              v664 = v656 & 7;
              if ( (v656 & 7) != 0 )
              {
                v790 = 0;
                v775 = -1;
                v665 = 0;
                v666 = 56;
                do
                {
                  v667 = *v661++;
                  if ( v658 >= 4 )
                    v665 |= v667 << v666;
                  else
                    v663 |= v667 << (v666 - 32);
                  ++v658;
                  v666 -= 8;
                }
                while ( v658 < (int)v664 );
                v790 = v665;
                v658 = v663 ^ 0x92F65A5;
                v668 = v665 ^ 0x699A899C;
                v779 = v663 ^ 0x92F65A5;
                v775 = v665 ^ 0x699A899C;
                v669 = 0;
                if ( (v656 & 7) != 0 )
                {
                  do
                  {
                    v792 = (SIZE_T)(v662 + 1);
                    if ( v669 >= 4 )
                    {
                      v668 = __ROL4__(v668, 8);
                      v670 = v668;
                    }
                    else
                    {
                      v658 = __ROL4__(v658, 8);
                      v670 = v658;
                    }
                    *v662 = v670;
                    ++v669;
                    v662 = (_BYTE *)v792;
                  }
                  while ( v669 < (int)v664 );
                  v658 = v779;
                  v668 = v775;
                }
                if ( v664 <= 4 )
                {
                  v671 = 0LL;
                  v775 = 0;
                  if ( v664 < 4 )
                  {
                    v658 = (unsigned int)v658 >> (8 * (4 - v664)) << (8 * (4 - v664));
                    v779 = v658;
                  }
LABEL_905:
                  v672 = v656 >> 3;
                  if ( v656 >> 3 )
                  {
                    v673 = v662 + 7;
                    v674 = v661 + 2;
                    v769 = WORD2(v916);
                    v675 = HIDWORD(v916) ^ 0xAB69605E;
                    v676 = WORD2(v916);
                    v785 = WORD1(v916);
                    dwBytes = 24670;
                    v677 = HIDWORD(v916);
                    do
                    {
                      v678 = *(v674 - 1) | (*(v674 - 2) << 8);
                      v679 = v674[2] << 8;
                      v680 = *v674;
                      v674 += 8;
                      v681 = *(v674 - 7) | ((v680 | (v678 << 8)) << 8);
                      v682 = v681 ^ v658;
                      v683 = *(v674 - 3) | ((*(v674 - 4) | ((*(v674 - 5) | v679) << 8)) << 8);
                      v684 = v682 ^ v683 ^ v671 ^ v675;
                      v685 = (__ROL4__(v684, 10) + v676 * __ROL4__(v684 + 1419157410, 5)) ^ v682;
                      v686 = (WORD1(v916) * __ROR4__(v677 + v685, 9) - __ROL4__(v685, 2)) ^ v684;
                      v687 = (dwBytes * (v686 - v676) - (v686 >> 13)) ^ v685;
                      v688 = (HIWORD(v916) * __ROL4__(WORD1(v916) ^ v687, 6) - __ROL4__(v687, 2)) ^ v686;
                      v689 = (v677 - (v688 ^ 0xAB69605E)) ^ v687;
                      v690 = (v785 * (v676 ^ v689)) ^ __ROR4__(v689, 6) ^ v688;
                      v691 = (__ROL4__(v690, 2) + dwBytes * __ROR4__(v677 + v690, 15)) ^ v689;
                      v692 = (HIWORD(v916) * __ROR4__(v691 + 1419157410, 14) - __ROL4__(v691, 8)) ^ v690;
                      v693 = __ROR4__(v692, 10) ^ (v676 * __ROR4__(v692 ^ 0xAB69605E, 12)) ^ v691;
                      v694 = (v693 >> 10) ^ (WORD1(v916) * (HIWORD(v916) ^ v693)) ^ v692;
                      v695 = (HIWORD(v916) * (dwBytes + __ROR4__(~v694, 5))) ^ v693;
                      v696 = (v695 - HIWORD(v916)) ^ 0xAB69605E ^ v694;
                      v697 = ((v696 >> 2) + v676 * __ROL4__(v696 ^ HIWORD(v916), 2)) ^ v695;
                      v698 = (__ROL4__(v697, 7) + WORD1(v916) * __ROR4__(v697 - v677, 6)) ^ v696;
                      v699 = (dwBytes * (v698 ^ v676) + __ROR4__(v698, 9)) ^ v697;
                      v700 = (__ROL4__(v699, 7) + HIWORD(v916) * __ROL4__(v699 ^ WORD1(v916), 5)) ^ v698;
                      v701 = v700 ^ v675 ^ v699;
                      v702 = (v676 * (__ROR4__(v701, 3) - WORD1(v916))) ^ v700;
                      v703 = (dwBytes * __ROR4__(v702 - v677, 1) - __ROR4__(v702, 6)) ^ v701;
                      v704 = (__ROL4__(v703, 14) + HIWORD(v916) * __ROL4__(v703 - 1419157410, 3)) ^ v702;
                      v705 = (v676 * __ROL4__(v704 - 1419157410, 15) - __ROR4__(v704, 14)) ^ v703;
                      v706 = (v705 >> 3) ^ (WORD1(v916) * (v705 ^ dwBytes)) ^ v704;
                      v775 = v790 ^ v706;
                      v790 = v683;
                      v707 = v663 ^ __ROL4__(v706, 2) ^ (dwBytes * __ROL4__(v706 ^ v677, 4));
                      v663 = v681;
                      v779 = v707 ^ v705;
                      *(v673 - 4) = v707 ^ v705;
                      v779 = __ROR4__(v779, 8);
                      *v673 = v775;
                      v673 += 8;
                      v775 = __ROR4__(v775, 8);
                      *(v673 - 13) = v779;
                      v779 = __ROR4__(v779, 8);
                      *(v673 - 9) = v775;
                      v775 = __ROR4__(v775, 8);
                      *(v673 - 14) = v779;
                      v779 = __ROR4__(v779, 8);
                      *(v673 - 10) = v775;
                      v775 = __ROR4__(v775, 8);
                      *(v673 - 15) = v779;
                      *(v673 - 11) = v775;
                      v658 = __ROR4__(v779, 8);
                      v671 = (unsigned int)__ROR4__(v775, 8);
                      v779 = v658;
                      v775 = v671;
                      --v672;
                    }
                    while ( v672 );
                    v660 = v768;
                    v5 = v763;
                    v488 = (wchar_t *)v773;
                    v656 = (unsigned __int64)v786;
                    v659 = (DirectUI *)v797;
                  }
                  for ( j = 0LL; j < v656; ++j )
                    v660 ^= *((_BYTE *)v659 + j);
                  if ( v660 == *(_QWORD *)((char *)v801 + v656) )
                  {
                    v709 = v659;
                    v867 = v656;
                    v822 = v659;
                    v659 = 0LL;
                    v710 = 0;
                  }
                  else
                  {
                    v709 = v822;
                    v710 = -1073425151;
                  }
                  if ( v659 )
                  {
                    DirectUI::HFree(v659, (void *)v671);
                    v709 = v822;
                  }
                  if ( v710 >= 0 )
                  {
                    v711 = v867;
                    v712 = (int *)v709;
                    v802 = v709;
                    v500 = 0x10000000;
                    v709 = 0LL;
                    v809 = v867;
                    v822 = 0LL;
                    goto LABEL_920;
                  }
LABEL_919:
                  v711 = v809;
                  v500 = -805306367;
                  v712 = (int *)v802;
LABEL_920:
                  if ( v709 )
                  {
                    v713 = GetProcessHeap();
                    HeapFree(v713, 0, v709);
                    v711 = v809;
                    v822 = 0LL;
                  }
                  if ( v500 < 0 )
                    goto LABEL_957;
                  dwBytes = 0;
                  v773 = (size_t)v712;
                  if ( v711 >= 4 )
                  {
                    v785 = *v712;
                    v714 = RtlULongLongAdd((unsigned __int64)v712, 4LL, &v773);
                    if ( v714 < 0 )
                      goto LABEL_956;
                    v714 = RtlUIntAdd(0, 4, (int *)&dwBytes);
                    if ( v714 < 0 )
                      goto LABEL_956;
                    if ( v715 - dwBytes >= 4 )
                    {
                      v716 = *(unsigned int *)v773;
                      v714 = RtlULongLongAdd(v773, 4LL, &v773);
                      if ( v714 < 0 )
                        goto LABEL_956;
                      v714 = RtlUIntAdd(dwBytes, v717, (int *)&dwBytes);
                      if ( v714 < 0 )
                        goto LABEL_956;
                      if ( v718 - dwBytes >= (unsigned int)v716 )
                      {
                        v714 = RtlUIntAdd(dwBytes, v716, (int *)&dwBytes);
                        if ( v714 < 0 )
                          goto LABEL_956;
                        v721 = (const void *)v773;
                        if ( (unsigned __int64)v712 + v719 >= v716 + v773
                          && (unsigned __int64)v712 + v719 - v773 - v716 < 8 )
                        {
                          v790 = (int)v720;
                          v722 = v720;
                          v714 = (int)v720;
                          if ( !v773 )
                            goto LABEL_945;
                          v714 = RtlULongLongAdd(v773, (unsigned int)v716, &v792);
                          if ( v714 < 0 )
                            goto LABEL_953;
                          v724 = v792;
                          if ( (unsigned __int64)v721 < v792 )
                          {
                            do
                            {
                              v714 = RtlULongLongAdd((unsigned __int64)v723, 4LL, &v792);
                              if ( v714 < 0 )
                                goto LABEL_956;
                              if ( v792 > v726 )
                                goto LABEL_948;
                              v727 = RtlUIntAdd(4u, *v725, (int *)&v769);
                              v714 = v727;
                              if ( v727 >= 0 )
                                v729 = v769;
                              v838 = v729;
                              if ( v727 < 0 )
                                goto LABEL_956;
                              v714 = RtlULongLongAdd(v728, v729, (unsigned __int64 *)&v786);
                              if ( v714 < 0 )
                                goto LABEL_956;
                              v723 = v786;
                              if ( (unsigned __int64)v786 > v724 )
                                goto LABEL_948;
                              ++v790;
                            }
                            while ( (unsigned __int64)v786 < v724 );
                          }
                          if ( v723 == (void *)v724 )
                          {
LABEL_945:
                            if ( (_DWORD)v716 )
                            {
                              v730 = GetProcessHeap();
                              v722 = HeapAlloc(v730, 8u, v716);
                              if ( !v722 )
                              {
                                v714 = -1073741801;
                                goto LABEL_953;
                              }
                              v714 = 0;
                            }
                            if ( v721 )
                              memcpy_0(v722, v721, v716);
                            v832 = __PAIR64__(v716, v790);
                            v833 = v722;
LABEL_953:
                            if ( v714 < 0 || v785 == (_DWORD)v832 )
                              goto LABEL_956;
                            goto LABEL_955;
                          }
LABEL_948:
                          v714 = -1073741811;
LABEL_956:
                          v500 = v714 | 0x10000000;
                          goto LABEL_957;
                        }
                      }
                    }
                  }
LABEL_955:
                  v714 = -1073741762;
                  goto LABEL_956;
                }
                v671 = v668 >> (8 * (8 - v664)) << (8 * (8 - v664));
              }
              else
              {
                v671 = 0LL;
              }
              v775 = v671;
              goto LABEL_905;
            }
            v631 = (char *)v803 + 4;
            if ( v803 == (LPVOID)-4LL )
            {
              v503 = 0LL;
              *(_DWORD *)v629 = 0;
              v629[1] = 0LL;
            }
            else
            {
              *(_DWORD *)v629 = v618;
              v632 = GetProcessHeap();
              v633 = HeapAlloc(v632, 8u, v618);
              if ( !v633 )
              {
                v617 = -1073741801;
                v503 = 0LL;
                goto LABEL_861;
              }
              v630[1] = v633;
              memcpy_0(v633, v631, v618);
              v503 = 0LL;
            }
            v634 = (char *)v786 + 4;
            if ( v786 == (void *)-4LL )
            {
              *((_DWORD *)v630 + 4) = 0;
              v630[3] = 0LL;
            }
            else
            {
              *((_DWORD *)v630 + 4) = v621;
              v635 = GetProcessHeap();
              v636 = HeapAlloc(v635, 8u, v621);
              if ( !v636 )
              {
LABEL_853:
                v617 = -1073741801;
                goto LABEL_861;
              }
              v630[3] = v636;
              memcpy_0(v636, v634, v621);
            }
            v637 = v797;
            if ( v797 )
            {
              *((_DWORD *)v630 + 8) = v626;
              v638 = GetProcessHeap();
              v639 = HeapAlloc(v638, 8u, v626);
              if ( !v639 )
                goto LABEL_853;
              v630[5] = v639;
              memcpy_0(v639, v637, v626);
            }
            else
            {
              *((_DWORD *)v630 + 8) = 0;
              v630[5] = 0LL;
            }
            v916 = v630;
            v617 = 0;
            v630 = 0LL;
LABEL_861:
            if ( v630 )
            {
              v640 = (void *)v630[1];
              if ( v640 )
              {
                v641 = GetProcessHeap();
                HeapFree(v641, 0, v640);
                v630[1] = 0LL;
              }
              v642 = (void *)v630[3];
              if ( v642 )
              {
                v643 = GetProcessHeap();
                HeapFree(v643, 0, v642);
                v630[3] = 0LL;
              }
              v644 = (void *)v630[5];
              if ( v644 )
              {
                v645 = GetProcessHeap();
                HeapFree(v645, 0, v644);
                v630[5] = 0LL;
              }
              v646 = GetProcessHeap();
              HeapFree(v646, 0, v630);
            }
            goto LABEL_869;
          }
        }
      }
LABEL_624:
      v75 = v79;
      goto LABEL_625;
    }
    memcpy_0(v13, v873, v871);
    v15 = v871;
    v767 = v14;
    v863 = __rdtsc();
    dwBytes = 0;
    v16 = RtlUIntAdd(4u, 4, (int *)&dwBytes_4);
    v17 = v791;
    v5 = v16;
    v763 = v16;
    if ( v16 >= 0 )
      v17 = dwBytes_4;
    v791 = v17;
    if ( v16 < 0 )
      goto LABEL_28;
    v18 = RtlUIntAdd(0, v17, (int *)&dwBytes);
    v5 = v18 | 0x10000000;
    v763 = v18 | 0x10000000;
    if ( v18 < 0 )
      goto LABEL_28;
    v19 = RtlUIntAdd(4u, v11, (int *)&dwBytes_4);
    v763 = v19;
    v5 = v19;
    if ( v19 >= 0 )
      v20 = dwBytes_4;
    v791 = v20;
    if ( v19 < 0 )
      goto LABEL_28;
    v21 = RtlUIntAdd(dwBytes, v20, (int *)&dwBytes);
    v5 = v22 | v21;
    v763 = v22 | v21;
    if ( (v22 | v21) < 0 )
      goto LABEL_28;
    v23 = RtlUIntAdd(4u, v15, (int *)&dwBytes_4);
    v763 = v23;
    v5 = v23;
    if ( v23 >= 0 )
      v24 = dwBytes_4;
    v791 = v24;
    if ( v23 < 0 )
      goto LABEL_28;
    v25 = RtlUIntAdd(dwBytes, v24, (int *)&dwBytes);
    v5 = v26 | v25;
    v763 = v26 | v25;
    if ( (v26 | v25) < 0 )
      goto LABEL_28;
    v27 = RtlUIntAdd(4u, 8, (int *)&dwBytes_4);
    v763 = v27;
    v5 = v27;
    if ( v27 >= 0 )
      v28 = dwBytes_4;
    v791 = v28;
    if ( v27 < 0 || (v29 = RtlUIntAdd(dwBytes, v28, (int *)&dwBytes), v5 = v31 | v29, v763 = v31 | v29, (v31 | v29) < 0) )
    {
LABEL_28:
      v6 = v10;
      goto LABEL_85;
    }
    if ( StringCchLengthW(psz, v30, &pcchLength) < 0 )
    {
      v5 = -1073741762;
LABEL_27:
      v763 = v5;
      goto LABEL_28;
    }
    v32 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (int *)&dwBytes_4);
    v763 = v32;
    v5 = v32;
    if ( v32 >= 0 )
      v33 = dwBytes_4;
    v791 = v33;
    if ( v32 < 0 )
      goto LABEL_28;
    v34 = RtlUIntAdd(dwBytes, v33, (int *)&dwBytes);
    v5 = v34 | 0x10000000;
    v763 = v34 | 0x10000000;
    if ( v34 < 0 )
      goto LABEL_28;
    v35 = RtlUIntAdd(4u, 4, (int *)&dwBytes_4);
    v763 = v35;
    v5 = v35;
    if ( v35 >= 0 )
      v36 = dwBytes_4;
    v791 = v36;
    if ( v35 < 0 )
      goto LABEL_28;
    v37 = RtlUIntAdd(dwBytes, v36, (int *)&dwBytes);
    v5 = v38 | v37;
    v763 = v38 | v37;
    if ( (v38 | v37) < 0 )
      goto LABEL_28;
    v39 = RtlUIntAdd(4u, 4, (int *)&dwBytes_4);
    v763 = v39;
    v5 = v39;
    if ( v39 >= 0 )
      v40 = dwBytes_4;
    v791 = v40;
    if ( v39 < 0 )
      goto LABEL_28;
    v41 = RtlUIntAdd(dwBytes, v40, (int *)&dwBytes);
    v5 = v42 | v41;
    v763 = v42 | v41;
    if ( (v42 | v41) < 0 )
      goto LABEL_28;
    HIDWORD(v771) = dwBytes;
    v43 = dwBytes;
    v44 = GetProcessHeap();
    v45 = HeapAlloc(v44, 8u, v43);
    if ( !v45 )
    {
      v5 = -1073741801;
      goto LABEL_27;
    }
    lpMem = v45;
    LODWORD(v771) = 0;
    v841 = 0;
    v5 = RtlULongLongAdd((unsigned __int64)v45, 4LL, (unsigned __int64 *)&v793);
    v763 = v5;
    if ( v5 < 0 )
      goto LABEL_28;
    if ( v46 + 2 > (_DWORD *)((char *)v46 + HIDWORD(v771)) )
    {
LABEL_45:
      v5 = -1073741789;
      goto LABEL_27;
    }
    v47 = v793;
    *v46 = 4;
    *v47 = v841;
    v48 = v771 + 1;
    LODWORD(v771) = v771 + 1;
    if ( (_DWORD)v11 )
    {
      if ( !lpMem )
      {
        v49 = 4LL;
        v50 = RtlUIntAdd(4u, v11, (int *)&dwBytes_4);
        v51 = v819;
        v52 = 0;
        v763 = v50;
        v5 = v50;
        if ( v50 >= 0 )
          v51 = dwBytes_4;
        v819 = v51;
        if ( v50 >= 0 )
        {
          v763 = RtlUIntAdd(HIDWORD(v771), v51, (int *)&v771 + 1);
          v5 = v763;
          if ( v763 >= 0 )
          {
            LODWORD(v771) = v771 + 1;
            goto LABEL_65;
          }
        }
LABEL_64:
        if ( v5 < 0 )
        {
LABEL_84:
          v6 = v766;
          goto LABEL_85;
        }
LABEL_65:
        if ( v15 )
        {
          if ( lpMem )
          {
            v63 = (int *)lpMem;
            v773 = (size_t)lpMem;
            if ( (_DWORD)v771 )
            {
              while ( 1 )
              {
                v64 = RtlUIntAdd(v49, *v63, (int *)&dwBytes_4);
                v763 = v64;
                v5 = v64;
                if ( v64 >= 0 )
                  v66 = dwBytes_4;
                v820 = v66;
                if ( v64 < 0 )
                  break;
                v763 = RtlULongLongAdd(v65, v66, &v773);
                v5 = v763;
                if ( v763 < 0 )
                  break;
                v63 = (int *)v773;
                if ( v67 + 1 >= (unsigned int)v771 )
                  goto LABEL_80;
              }
            }
            else
            {
LABEL_80:
              v763 = RtlULongLongAdd((unsigned __int64)v63, v49, (unsigned __int64 *)&v793);
              v5 = v763;
              if ( v763 >= 0 )
              {
                if ( (char *)v68 + v15 + 4 > (char *)lpMem + HIDWORD(v771) )
                  goto LABEL_82;
                v102 = v802;
                v103 = v793;
                *v68 = v15;
                memcpy_0(v103, v102, v15);
                LODWORD(v771) = v771 + 1;
              }
            }
          }
          else
          {
            v61 = RtlUIntAdd(v49, v15, (int *)&dwBytes_4);
            v62 = v820;
            v5 = v61;
            v763 = v61;
            if ( v61 >= 0 )
              v62 = dwBytes_4;
            v820 = v62;
            if ( v61 >= 0 )
            {
              v763 = RtlUIntAdd(HIDWORD(v771), v62, (int *)&v771 + 1);
              v5 = v763;
              if ( v763 >= 0 )
              {
                LODWORD(v771) = v771 + 1;
                goto LABEL_117;
              }
            }
          }
        }
        else
        {
          v5 = -1073741811;
          v763 = -1073741811;
        }
        if ( v5 < 0 )
          goto LABEL_84;
LABEL_117:
        v874 = v863;
        if ( lpMem )
        {
          v106 = (int *)lpMem;
          v773 = (size_t)lpMem;
          if ( (_DWORD)v771 )
          {
            while ( 1 )
            {
              v107 = RtlUIntAdd(v49, *v106, (int *)&dwBytes_4);
              v763 = v107;
              v5 = v107;
              if ( v107 >= 0 )
                v109 = dwBytes_4;
              v805 = v109;
              if ( v107 < 0 )
                break;
              v763 = RtlULongLongAdd(v108, v109, &v773);
              v5 = v763;
              if ( v763 < 0 )
                break;
              v106 = (int *)v773;
              if ( v110 + 1 >= (unsigned int)v771 )
                goto LABEL_129;
            }
          }
          else
          {
LABEL_129:
            v763 = RtlULongLongAdd((unsigned __int64)v106, v49, (unsigned __int64 *)&v793);
            v5 = v763;
            if ( v763 >= 0 )
            {
              if ( v111 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(v771)) )
                goto LABEL_82;
              v112 = v793;
              *v111 = 8;
              *v112 = v874;
              LODWORD(v771) = v771 + 1;
            }
          }
        }
        else
        {
          v104 = RtlUIntAdd(v49, 8, (int *)&dwBytes_4);
          v105 = v805;
          v5 = v104;
          v763 = v104;
          if ( v104 >= 0 )
            v105 = dwBytes_4;
          v805 = v105;
          if ( v104 >= 0 )
          {
            v763 = RtlUIntAdd(HIDWORD(v771), v105, (int *)&v771 + 1);
            v5 = v763;
            if ( v763 >= 0 )
            {
              LODWORD(v771) = v771 + 1;
              goto LABEL_133;
            }
          }
        }
        if ( v5 < 0 )
          goto LABEL_84;
LABEL_133:
        if ( StringCchLengthW(psz, v105, &v773) < 0 )
        {
          v5 = -1073741762;
          goto LABEL_83;
        }
        v763 = RtlULongLongAdd(v773, 1LL, &v773);
        v5 = v763;
        if ( v763 >= 0 )
        {
          if ( 2 * (_DWORD)v773 )
          {
            if ( lpMem )
            {
              v115 = 0;
              v116 = (int *)lpMem;
              v773 = (size_t)lpMem;
              if ( (_DWORD)v771 )
              {
                while ( 1 )
                {
                  v117 = RtlUIntAdd(4u, *v116, (int *)&dwBytes_4);
                  v763 = v117;
                  v5 = v117;
                  if ( v117 >= 0 )
                    v120 = dwBytes_4;
                  v806 = v120;
                  if ( v117 < 0 )
                    break;
                  v763 = RtlULongLongAdd(v119, v120, &v773);
                  v5 = v763;
                  if ( v763 < 0 )
                  {
                    v49 = 4LL;
                    goto LABEL_156;
                  }
                  v116 = (int *)v773;
                  if ( ++v115 >= (unsigned int)v771 )
                    goto LABEL_149;
                }
                v49 = v118;
              }
              else
              {
LABEL_149:
                v49 = 4LL;
                v763 = RtlULongLongAdd((unsigned __int64)v116, 4LL, (unsigned __int64 *)&v793);
                v5 = v763;
                if ( v763 >= 0 )
                {
                  if ( (char *)v121 + v123 + 4 <= (char *)lpMem + HIDWORD(v771) )
                  {
                    v124 = v793;
                    *v121 = v123;
                    memcpy_0(v124, v122, (unsigned int)v123);
                    LODWORD(v771) = v771 + 1;
                  }
                  else
                  {
                    v5 = -1073741789;
                    v763 = -1073741789;
                  }
                }
              }
            }
            else
            {
              v113 = RtlUIntAdd(v49, 2 * (int)v773, (int *)&dwBytes_4);
              v114 = v806;
              v5 = v113;
              v763 = v113;
              if ( v113 >= 0 )
                v114 = dwBytes_4;
              v806 = v114;
              if ( v113 >= 0 )
              {
                v763 = RtlUIntAdd(HIDWORD(v771), v114, (int *)&v771 + 1);
                v5 = v763;
                if ( v763 >= 0 )
                {
                  LODWORD(v771) = v771 + 1;
                  v5 = 0;
                  v763 = 0;
                }
              }
            }
          }
          else
          {
            v5 = -1073741811;
            v763 = -1073741811;
          }
        }
LABEL_156:
        if ( v5 < 0 )
          goto LABEL_84;
        v842 = v816;
        if ( lpMem )
        {
          v127 = (int *)lpMem;
          v773 = (size_t)lpMem;
          if ( (_DWORD)v771 )
          {
            while ( 1 )
            {
              v128 = RtlUIntAdd(v49, *v127, (int *)&dwBytes_4);
              v763 = v128;
              v5 = v128;
              if ( v128 >= 0 )
                v130 = dwBytes_4;
              v807 = v130;
              if ( v128 < 0 )
                break;
              v763 = RtlULongLongAdd(v129, v130, &v773);
              v5 = v763;
              if ( v763 < 0 )
                break;
              v127 = (int *)v773;
              if ( v131 + 1 >= (unsigned int)v771 )
                goto LABEL_169;
            }
          }
          else
          {
LABEL_169:
            v763 = RtlULongLongAdd((unsigned __int64)v127, v49, (unsigned __int64 *)&v793);
            v5 = v763;
            if ( v763 >= 0 )
            {
              if ( v132 + 2 > (_DWORD *)((char *)lpMem + HIDWORD(v771)) )
                goto LABEL_171;
              v133 = v793;
              *v132 = v49;
              *v133 = v842;
              LODWORD(v771) = v771 + 1;
            }
          }
        }
        else
        {
          v125 = RtlUIntAdd(v49, v49, (int *)&dwBytes_4);
          v126 = v807;
          v5 = v125;
          v763 = v125;
          if ( v125 >= 0 )
            v126 = dwBytes_4;
          v807 = v126;
          if ( v125 >= 0 )
          {
            v763 = RtlUIntAdd(HIDWORD(v771), v126, (int *)&v771 + 1);
            v5 = v763;
            if ( v763 >= 0 )
            {
              LODWORD(v771) = v771 + 1;
LABEL_174:
              v814 = v49;
              if ( !lpMem )
              {
                v134 = RtlUIntAdd(v49, v49, (int *)&dwBytes_4);
                v135 = v808;
                v5 = v134;
                v763 = v134;
                if ( v134 >= 0 )
                  v135 = dwBytes_4;
                v808 = v135;
                if ( v134 >= 0 )
                {
                  v763 = RtlUIntAdd(HIDWORD(v771), v135, (int *)&v771 + 1);
                  v5 = v763;
                  if ( v763 >= 0 )
                  {
                    LODWORD(v771) = v771 + 1;
                    goto LABEL_190;
                  }
                }
LABEL_189:
                if ( v5 < 0 )
                  goto LABEL_84;
LABEL_190:
                v143 = RtlUIntAdd(v49, v49, (int *)&dwBytes_4);
                v145 = v794;
                v5 = v143;
                v763 = v143;
                if ( v143 >= 0 )
                  v145 = dwBytes_4;
                v794 = v145;
                if ( v143 < 0 )
                  goto LABEL_215;
                dwBytes = v145;
                v146 = RtlUIntAdd(v144, 8, (int *)&dwBytes_4);
                v763 = v146;
                v148 = v147;
                v5 = v146;
                if ( v146 >= 0 )
                  v148 = dwBytes_4;
                v794 = v148;
                if ( v146 < 0 )
                  goto LABEL_215;
                v763 = RtlUIntAdd(v147, v148, (int *)&dwBytes);
                v5 = v763;
                if ( v763 < 0 )
                  goto LABEL_215;
                v149 = RtlUIntAdd(v49, v49, (int *)&dwBytes_4);
                v763 = v149;
                v5 = v149;
                if ( v149 >= 0 )
                  v150 = dwBytes_4;
                v794 = v150;
                if ( v149 < 0 )
                  goto LABEL_215;
                v763 = RtlUIntAdd(dwBytes, v150, (int *)&dwBytes);
                v5 = v763;
                if ( v763 < 0 )
                  goto LABEL_215;
                v151 = RtlUIntAdd(v49, v49, (int *)&dwBytes_4);
                v763 = v151;
                v5 = v151;
                if ( v151 >= 0 )
                  v152 = dwBytes_4;
                v794 = v152;
                if ( v151 < 0 )
                  goto LABEL_215;
                v763 = RtlUIntAdd(dwBytes, v152, (int *)&dwBytes);
                v5 = v763;
                if ( v763 < 0 )
                  goto LABEL_215;
                v153 = RtlUIntAdd(v49, v49, (int *)&dwBytes_4);
                v763 = v153;
                v5 = v153;
                if ( v153 >= 0 )
                  v154 = dwBytes_4;
                v794 = v154;
                if ( v153 < 0 )
                  goto LABEL_215;
                v763 = RtlUIntAdd(dwBytes, v154, (int *)&dwBytes);
                v5 = v763;
                if ( v763 < 0 )
                  goto LABEL_215;
                v155 = RtlUIntAdd(v49, v49, (int *)&dwBytes_4);
                v763 = v155;
                v5 = v155;
                if ( v155 >= 0 )
                  v156 = dwBytes_4;
                v794 = v156;
                if ( v155 < 0 )
                {
LABEL_215:
                  v157 = v814;
                }
                else
                {
                  v5 = RtlUIntAdd(dwBytes, v156, (int *)&dwBytes);
                  v763 = v5;
                  v157 = v814;
                  if ( v5 >= 0 )
                    v157 = dwBytes;
                }
                dwBytes_4 = v157;
                if ( v5 < 0 )
                  goto LABEL_84;
                v158 = 0LL;
                psz = 0LL;
                v802 = 0LL;
                v789 = 0;
                v159 = 0;
                v917 = 0LL;
                pcchLength = 0LL;
                v810 = 0;
                v834 = 0LL;
                v773 = 0LL;
                v804 = 0;
                v861 = __rdtsc();
                v795 = 8;
                v161 = RtlUIntAdd(8u, SHIDWORD(v771), (int *)&v795);
                if ( v161 >= 0 )
                {
                  v162 = (v795 + 7) & 0xFFFFFFF8;
                  if ( v162 >= v795 )
                  {
                    v795 = (v795 + 7) & 0xFFFFFFF8;
                    v163 = v162;
                    v164 = GetProcessHeap();
                    v165 = HeapAlloc(v164, 8u, v163);
                    if ( v165 )
                    {
                      v916 = v165;
                      *v165 = v771;
                      v161 = RtlULongLongAdd((unsigned __int64)v165, 4LL, (unsigned __int64 *)&v916);
                      if ( v161 < 0
                        || (v167 = v916,
                            *(_DWORD *)v916 = HIDWORD(v771),
                            v161 = RtlULongLongAdd((unsigned __int64)v167, v166, (unsigned __int64 *)&v916),
                            v161 < 0) )
                      {
                        v160 = 0LL;
                      }
                      else
                      {
                        *(_QWORD *)((char *)v165 + v795 - 8) = v861;
                        memcpy_0(v916, lpMem, HIDWORD(v771));
                        v159 = v795;
                        v160 = (STRSAFE_PCNZWCH)v165;
                        psz = (STRSAFE_PCNZWCH)v165;
                        v165 = 0LL;
                      }
                      if ( v165 )
                      {
                        v168 = GetProcessHeap();
                        HeapFree(v168, 0, v165);
                        v160 = psz;
                      }
                    }
                    else
                    {
                      v161 = -1073741801;
                      v160 = 0LL;
                    }
                  }
                  else
                  {
                    v161 = -1073741675;
                  }
                }
                v5 = v161 | 0x10000000;
                v763 = v5;
                if ( v5 < 0 )
                  goto LABEL_505;
                v877 = 0LL;
                v878 = 0LL;
                v879 = 0LL;
                v880 = 0LL;
                v849 = 0LL;
                v876 = 0LL;
                v801 = 0LL;
                if ( !v160 )
                {
                  v169 = -1073741811;
                  v170 = 0LL;
                  goto LABEL_285;
                }
                v171 = v159;
                v170 = 0LL;
                v797 = (void *)v171;
                if ( v171 )
                {
                  v786 = DirectUI::HAlloc((DirectUI *)(v171 + 8));
                  v172 = (char *)v786;
                  if ( v786 )
                  {
                    v173 = psz;
                    v174 = 0;
                    v768 = 0;
                    for ( k = 0LL; k < v171; ++k )
                      v174 ^= *((_BYTE *)psz + k);
                    v768 = v174;
                    v176 = -1;
                    v916 = (void *)0xC81ECB17B1B54A58LL;
                    v776 = -1;
                    LODWORD(v787) = 0;
                    v177 = 0;
                    v780 = 0;
                    v178 = v786;
                    dwBytes = 0;
                    v179 = v171 & 7;
                    if ( (v171 & 7) != 0 )
                    {
                      LODWORD(v787) = 0;
                      dwBytes = 0;
                      v180 = 0;
                      v181 = 0;
                      v182 = 56;
                      do
                      {
                        v183 = *(unsigned __int8 *)v173;
                        v173 = (STRSAFE_PCNZWCH)((char *)v173 + 1);
                        if ( v181 >= 4 )
                        {
                          v184 = dwBytes;
                          v180 |= v183 << v182;
                        }
                        else
                        {
                          v184 = (v183 << (v182 - 32)) | dwBytes;
                          dwBytes = v184;
                        }
                        ++v181;
                        v182 -= 8;
                      }
                      while ( v181 < (int)v179 );
                      LODWORD(v787) = v180;
                      v177 = v184 ^ 0xB17A307A;
                      v185 = v180 ^ 0x42F6B18D;
                      v780 = v184 ^ 0xB17A307A;
                      v186 = 0;
                      v776 = v180 ^ 0x42F6B18D;
                      if ( (v171 & 7) != 0 )
                      {
                        do
                        {
                          if ( v186 >= 4 )
                          {
                            v185 = __ROL4__(v185, 8);
                            v187 = v185;
                          }
                          else
                          {
                            v177 = __ROL4__(v177, 8);
                            v187 = v177;
                          }
                          ++v186;
                          *v178++ = v187;
                        }
                        while ( v186 < (int)v179 );
                        v177 = v780;
                        v185 = v776;
                      }
                      if ( v179 <= 4 )
                      {
                        v176 = 0;
                        v776 = 0;
                        if ( v179 < 4 )
                        {
                          v177 = v177 >> (8 * (4 - v179)) << (8 * (4 - v179));
                          v780 = v177;
                        }
                      }
                      else
                      {
                        v176 = v185 >> (8 * (8 - v179)) << (8 * (8 - v179));
                        v776 = v176;
                      }
                    }
                    v188 = v171 >> 3;
                    if ( v171 >> 3 )
                    {
                      v189 = (unsigned __int8 *)(v173 + 1);
                      v190 = (int)v787;
                      v191 = dwBytes;
                      v785 = HIWORD(v916);
                      v769 = WORD1(v916);
                      v192 = v178 + 7;
                      v193 = HIDWORD(v916);
                      v194 = WORD2(v916);
                      do
                      {
                        v195 = v189[1] | ((*v189 | ((*(v189 - 1) | (*(v189 - 2) << 8)) << 8)) << 8);
                        v196 = v189[5] | ((v189[4] | ((v189[3] | (v189[2] << 8)) << 8)) << 8);
                        v787 = v189 + 8;
                        v197 = v196 ^ v176;
                        v198 = v193 ^ v177 ^ v195 ^ (v197 - 19032);
                        v199 = (__ROR4__(v198, 7) + WORD1(v916) * __ROR4__(v177 ^ v195 ^ (v197 - 19032), 15)) ^ v197;
                        v200 = (v194 * __ROR4__(v199 - 1313519016, 9) - __ROR4__(v199, 10)) ^ v198;
                        v201 = (__ROL4__(v200, 5) + HIWORD(v916) * __ROL4__(v194 ^ v200, 4)) ^ v199;
                        v202 = (v193 - (v201 ^ 0xB1B54A58)) ^ v200;
                        v203 = (WORD1(v916) * (v202 - 19032) - (v202 >> 6)) ^ v201;
                        v204 = (19032 * (v194 ^ __ROR4__(v203, 15))) ^ v202;
                        v205 = (v194 * (HIWORD(v916) + __ROR4__(~v204, 3))) ^ v203;
                        v206 = (v205 - 19032 - v193) ^ v204;
                        v207 = (v769 * (v785 ^ v206)) ^ __ROR4__(v206, 10) ^ v205;
                        v208 = __ROR4__(v207, 3) ^ (v194 * __ROL4__(v207 ^ 0x4A58, 6)) ^ v206;
                        v209 = (19032 * (__ROR4__(v208, 15) - HIWORD(v916))) ^ v207;
                        v210 = (v209 >> 15) ^ (19032 * __ROL4__(v209 - v194, 3)) ^ (v209 >> 1) ^ (19032
                                                                                                * (HIWORD(v916) ^ v209)) ^ v208;
                        v211 = (WORD1(v916) * (v210 - v194) - (v210 >> 13)) ^ v209;
                        v212 = __ROR4__(v211, 11) ^ (v194 * __ROR4__(-1313519016 - v211, 9)) ^ v210;
                        v213 = (v212 + 1313519016 - HIWORD(v916)) ^ v211;
                        v214 = (19032 * (v213 ^ WORD1(v916)) - __ROR4__(v213, 7)) ^ v212;
                        v215 = (WORD1(v916) * __ROL4__(v214 ^ HIWORD(v916), 4) - __ROR4__(v214, 16)) ^ v213;
                        v216 = (__ROR4__(v215, 4) + v194 * __ROR4__(-1313519016 - v215, 10)) ^ v214;
                        v217 = __ROR4__(v216, 9) ^ (HIWORD(v916) * __ROR4__(v216 + 1313519016, 4)) ^ v215;
                        v218 = (19032 * __ROL4__(v193 ^ v217, 8) - __ROL4__(v217, 2)) ^ v216;
                        v219 = (WORD1(v916) * __ROR4__(v193 - v218, 11) - __ROR4__(v218, 12)) ^ v217;
                        v220 = (v219 >> 8) ^ (v194 * (v219 ^ WORD1(v916))) ^ v218;
                        v780 = v191 ^ v220;
                        v191 = v195;
                        v776 = v190 ^ v193 ^ v220 ^ v219 ^ 0xB1B54A58;
                        v190 = v196;
                        *(v192 - 4) = v780;
                        v780 = __ROR4__(v780, 8);
                        v189 = v787;
                        *v192 = v776;
                        v776 = __ROR4__(v776, 8);
                        *(v192 - 5) = v780;
                        v780 = __ROR4__(v780, 8);
                        *(v192 - 1) = v776;
                        v776 = __ROR4__(v776, 8);
                        *(v192 - 6) = v780;
                        v780 = __ROR4__(v780, 8);
                        *(v192 - 2) = v776;
                        v776 = __ROR4__(v776, 8);
                        *(v192 - 7) = v780;
                        *(v192 - 3) = v776;
                        v192 += 8;
                        v177 = __ROR4__(v780, 8);
                        v176 = __ROR4__(v776, 8);
                        v780 = v177;
                        v776 = v176;
                        --v188;
                      }
                      while ( v188 );
                      v174 = v768;
                      v158 = v801;
                      v171 = (unsigned __int64)v797;
                      v172 = (char *)v786;
                    }
                    v221 = v171 + 8;
                    *(_QWORD *)&v172[v171] = v174;
                    v849 = v172;
                    v876 = (char *)(v171 + 8);
                    v877 = &qword_18067BBB0;
                    v878 = 8LL;
                    v880 = 160LL;
                    v879 = xmmword_18067BB10;
                    v222 = GetProcessHeap();
                    v223 = HeapAlloc(v222, 8u, 0x30uLL);
                    v224 = v223;
                    if ( v223 )
                    {
                      *v223 = v221;
                      v225 = GetProcessHeap();
                      v226 = HeapAlloc(v225, 8u, v221);
                      if ( v226 )
                      {
                        *((_QWORD *)v224 + 1) = v226;
                        memcpy_0(v226, v172, v221);
                        v224[4] = 160;
                        v227 = GetProcessHeap();
                        v228 = HeapAlloc(v227, 8u, 0xA0uLL);
                        v170 = 0LL;
                        if ( !v228 )
                          goto LABEL_260;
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
                        if ( v230 )
                        {
                          *((_QWORD *)v224 + 5) = v230;
                          v158 = v224;
                          *v230 = qword_18067BBB0;
                          v169 = 0;
                          v224 = 0LL;
                        }
                        else
                        {
LABEL_260:
                          v169 = -1073741801;
                        }
                      }
                      else
                      {
                        v169 = -1073741801;
                        v170 = 0LL;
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
                        v170 = (void *)*((_QWORD *)v224 + 5);
                        if ( v170 )
                        {
                          v235 = GetProcessHeap();
                          HeapFree(v235, 0, v170);
                          v170 = 0LL;
                          *((_QWORD *)v224 + 5) = 0LL;
                        }
                        v236 = GetProcessHeap();
                        HeapFree(v236, 0, v224);
                      }
                    }
                    else
                    {
                      v169 = -1073741801;
                      v170 = 0LL;
                    }
                    v52 = v804;
                    if ( v169 >= 0 )
                    {
                      v834 = v158;
                      v158 = v170;
                    }
                    goto LABEL_275;
                  }
                  v170 = 0LL;
                }
                v169 = -1073741823;
LABEL_275:
                v237 = v849;
                if ( v849 )
                {
                  v238 = GetProcessHeap();
                  HeapFree(v238, 0, v237);
                  v849 = v170;
                }
                if ( v158 )
                {
                  v239 = (void *)v158[1];
                  if ( v239 )
                  {
                    v240 = GetProcessHeap();
                    HeapFree(v240, 0, v239);
                    v158[1] = v170;
                  }
                  v241 = (void *)v158[3];
                  if ( v241 )
                  {
                    v242 = GetProcessHeap();
                    HeapFree(v242, 0, v241);
                    v158[3] = v170;
                  }
                  v243 = (void *)v158[5];
                  if ( v243 )
                  {
                    v244 = GetProcessHeap();
                    HeapFree(v244, 0, v243);
                    v158[5] = v170;
                  }
                  v245 = GetProcessHeap();
                  HeapFree(v245, 0, v158);
                }
LABEL_285:
                v5 = v169 | 0x10000000;
                v763 = v5;
                if ( v5 < 0 )
                  goto LABEL_505;
                v246 = (const void **)v834;
                dwBytes = 4;
                v248 = RtlUIntAdd(4u, *(_DWORD *)v834, (int *)&dwBytes);
                if ( v248 < 0
                  || (v248 = RtlUIntAdd(dwBytes, v247, (int *)&dwBytes), v248 < 0)
                  || (v248 = RtlUIntAdd(dwBytes, *((_DWORD *)v246 + 4), (int *)&dwBytes), v248 < 0)
                  || (v248 = RtlUIntAdd(dwBytes, v249, (int *)&dwBytes), v248 < 0) )
                {
                  v250 = v817;
                }
                else
                {
                  v248 = RtlUIntAdd(dwBytes, *((_DWORD *)v246 + 8), (int *)&dwBytes);
                  v250 = v817;
                  if ( v248 >= 0 )
                    v250 = dwBytes;
                  v817 = v250;
                }
                if ( v248 >= 0 )
                {
                  v251 = v250;
                  v252 = GetProcessHeap();
                  v253 = HeapAlloc(v252, 8u, v251);
                  if ( v253 )
                  {
                    *v253 = *(_DWORD *)v246;
                    v916 = v253;
                    v248 = RtlULongLongAdd((unsigned __int64)v253, 4LL, (unsigned __int64 *)&v916);
                    if ( v248 >= 0 )
                    {
                      memcpy_0(v916, v246[1], *(unsigned int *)v246);
                      v248 = RtlULongLongAdd((unsigned __int64)v916, *(unsigned int *)v246, (unsigned __int64 *)&v916);
                      if ( v248 >= 0 )
                      {
                        v254 = v916;
                        *(_DWORD *)v916 = *((_DWORD *)v246 + 4);
                        v248 = RtlULongLongAdd((unsigned __int64)v254, 4LL, (unsigned __int64 *)&v916);
                        if ( v248 >= 0 )
                        {
                          memcpy_0(v916, v246[3], *((unsigned int *)v246 + 4));
                          v248 = RtlULongLongAdd(
                                   (unsigned __int64)v916,
                                   *((unsigned int *)v246 + 4),
                                   (unsigned __int64 *)&v916);
                          if ( v248 >= 0 )
                          {
                            v255 = v916;
                            *(_DWORD *)v916 = *((_DWORD *)v246 + 8);
                            v248 = RtlULongLongAdd((unsigned __int64)v255, 4LL, (unsigned __int64 *)&v916);
                            if ( v248 >= 0 )
                            {
                              memcpy_0(v916, v246[5], *((unsigned int *)v246 + 8));
                              v248 = RtlULongLongAdd(
                                       (unsigned __int64)v916,
                                       *((unsigned int *)v246 + 8),
                                       (unsigned __int64 *)&v916);
                              if ( v248 >= 0 )
                              {
                                v52 = v817;
                                v773 = (size_t)v253;
                                v253 = v170;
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
                v5 = v248 | 0x10000000;
                v763 = v5;
                if ( v5 < 0 )
                  goto LABEL_505;
                v881 = v170;
                v843 = (int)v170;
                v257 = (int)v170;
                v882 = v170;
                v844 = (int)v170;
                v818 = 8;
                v258 = RtlUIntAdd(8u, dwBytes_4, (int *)&v818);
                v5 = v260 | v258;
                v763 = v260 | v258;
                if ( (v260 | v258) >= 0 )
                {
                  v261 = (v818 + 7) & 0xFFFFFFF8;
                  if ( v261 >= v818 )
                  {
                    v830 = (v818 + 7) & 0xFFFFFFF8;
                    v262 = RtlUIntAdd(v261, v259, (int *)&v830);
                    v263 = v828;
                    v5 = v262;
                    v763 = v262;
                    if ( v262 >= 0 )
                      v263 = v830;
                    v828 = v263;
                  }
                  else
                  {
                    v5 = -1073741675;
                    v763 = -1073741675;
                  }
                  if ( v5 < 0 )
                    goto LABEL_505;
                  if ( lpMem == v170 || (unsigned int)v771 <= 1 )
                    goto LABEL_315;
                  v264 = (unsigned int *)lpMem;
                  v916 = lpMem;
                  while ( 1 )
                  {
                    v265 = *v264;
                    v763 = RtlULongLongAdd((unsigned __int64)v264, 4LL, (unsigned __int64 *)&v916);
                    v5 = v763;
                    if ( v763 < 0 )
                      break;
                    v763 = RtlULongLongAdd((unsigned __int64)v916, v265, (unsigned __int64 *)&v916);
                    v5 = v763;
                    if ( v763 < 0 )
                      break;
                    v264 = (unsigned int *)v916;
                    if ( v266 != -1 )
                    {
                      v763 = RtlULongLongAdd((unsigned __int64)v916, 4LL, (unsigned __int64 *)&v916);
                      v5 = v763;
                      if ( v763 >= 0 )
                      {
                        v268 = v916;
                        v843 = v267;
                        if ( !v267 )
                          v268 = v170;
                        v881 = v268;
                      }
                      break;
                    }
                  }
                  if ( v5 < 0 )
                    goto LABEL_505;
                  if ( (unsigned int)v771 <= 2 )
                  {
LABEL_315:
                    v5 = -1073741811;
                    v763 = -1073741811;
                  }
                  else
                  {
                    v269 = (unsigned int *)lpMem;
                    v916 = lpMem;
                    while ( 1 )
                    {
                      v270 = *v269;
                      v763 = RtlULongLongAdd((unsigned __int64)v269, 4LL, (unsigned __int64 *)&v916);
                      v5 = v763;
                      if ( v763 < 0 )
                        break;
                      v763 = RtlULongLongAdd((unsigned __int64)v916, v270, (unsigned __int64 *)&v916);
                      v5 = v763;
                      if ( v763 < 0 )
                        break;
                      v269 = (unsigned int *)v916;
                      if ( (unsigned int)(v272 + 1) >= 2 )
                      {
                        v763 = RtlULongLongAdd((unsigned __int64)v916, 4LL, (unsigned __int64 *)&v916);
                        v5 = v763;
                        if ( v763 >= 0 )
                        {
                          v274 = v916;
                          v257 = v273;
                          v844 = v273;
                          if ( !v273 )
                            v274 = v170;
                          v882 = v274;
                        }
                        break;
                      }
                    }
                    if ( v5 < 0 )
                      goto LABEL_505;
                    dwBytes = 4;
                    v763 = RtlUIntAdd(4u, v271, (int *)&dwBytes);
                    v5 = v763;
                    if ( v763 < 0
                      || (v763 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v5 = v763, v763 < 0)
                      || (v763 = RtlUIntAdd(dwBytes, v275, (int *)&dwBytes), v5 = v763, v763 < 0)
                      || (v763 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v5 = v763, v763 < 0) )
                    {
                      v276 = v829;
                    }
                    else
                    {
                      v5 = RtlUIntAdd(dwBytes, v257, (int *)&dwBytes);
                      v763 = v5;
                      v276 = v829;
                      if ( v5 >= 0 )
                        v276 = dwBytes;
                      v829 = v276;
                    }
                    if ( v5 < 0 )
                      goto LABEL_505;
                    if ( v276 > 0x400000 )
                    {
                      v5 = -2147418113;
LABEL_504:
                      v763 = v5;
                      goto LABEL_505;
                    }
                    v789 = v276;
                  }
                }
                if ( v5 < 0 )
                  goto LABEL_505;
                v277 = v789;
                v278 = GetProcessHeap();
                v279 = (unsigned int *)HeapAlloc(v278, 8u, v277);
                if ( v279 )
                {
                  v280 = v279;
                  v802 = v279;
                  v5 = 0x10000000;
                }
                else
                {
                  v280 = (unsigned int *)v802;
                  v5 = -805306345;
                }
                v763 = v5;
                if ( v5 < 0 )
                  goto LABEL_505;
                if ( !v773 || !v280 )
                {
                  v5 = -2147024809;
                  goto LABEL_504;
                }
                v909[0] = v773;
                v911 = v789;
                v910 = v52;
                v909[1] = v280;
                v912 = (int)v170;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                  && (v283 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                {
                  v284 = ((__int64 (__fastcall *)(__int64, _QWORD *))v283)(134LL, v909);
                  v282 = v789;
                  v5 = v284 | 0x10000000;
                  if ( v284 >= 0 )
                    v282 = v911;
                  v789 = v282;
                }
                else
                {
                  v281 = GetLastError();
                  v763 = v281;
                  v5 = v281;
                  if ( v281 > 0 )
                  {
                    v5 = (unsigned __int16)v281 | 0x80070000;
                    v763 = v5;
                  }
                  v282 = v789;
                  if ( v5 < 0 )
                    goto LABEL_366;
                  v5 = -2147467259;
                }
                v763 = v5;
LABEL_366:
                if ( v5 == -805306333 )
                {
                  v5 = -2147024774;
                  goto LABEL_504;
                }
                if ( v5 < 0 )
                  goto LABEL_505;
                v916 = v170;
                if ( v282 < 4 )
                {
                  v285 = -1073741762;
LABEL_426:
                  v313 = v917;
                  goto LABEL_427;
                }
                v286 = *v280;
                v287 = (char *)(v280 + 1);
                if ( v280 + 1 < v280 )
                  goto LABEL_424;
                if ( v282 - 4 < (unsigned int)v286 )
                {
LABEL_373:
                  v285 = -1073741762;
LABEL_425:
                  v170 = 0LL;
                  goto LABEL_426;
                }
                v288 = (unsigned int *)&v287[v286];
                v797 = &v287[v286];
                if ( &v287[v286] < v287 || (unsigned int)v286 >= 0xFFFFFFFC )
                  goto LABEL_424;
                if ( v282 - ((_DWORD)v286 + 4) < 4 )
                  goto LABEL_373;
                v289 = *v288;
                v290 = v288 + 1;
                if ( v288 + 1 < v288 )
                  goto LABEL_424;
                v291 = v286 + 8;
                if ( (int)v286 + 8 < (unsigned int)(v286 + 4) )
                  goto LABEL_424;
                if ( v282 - v291 < (unsigned int)v289 )
                  goto LABEL_373;
                v292 = (unsigned int *)((char *)v290 + v289);
                if ( (unsigned int *)((char *)v290 + v289) < v290 )
                  goto LABEL_424;
                v293 = v291 + v289;
                if ( v291 + (unsigned int)v289 < v291 )
                  goto LABEL_424;
                if ( v282 - v293 < 4 )
                  goto LABEL_373;
                v294 = *v292;
                v801 = v292 + 1;
                if ( v292 + 1 < v292 )
                  goto LABEL_424;
                v295 = v293 + 4;
                if ( v293 + 4 < v293 )
                  goto LABEL_424;
                if ( v282 - v295 < (unsigned int)v294 )
                  goto LABEL_373;
                if ( v295 + (unsigned int)v294 < v295 )
                {
LABEL_424:
                  v285 = -1073741675;
                  goto LABEL_425;
                }
                if ( v282 != v295 + (_DWORD)v294 || (unsigned int)(v294 + v289 + v286) + 12LL != v282 )
                  goto LABEL_373;
                v296 = GetProcessHeap();
                v297 = HeapAlloc(v296, 8u, 0x30uLL);
                if ( !v297 )
                {
                  v285 = -1073741801;
                  v170 = 0LL;
LABEL_414:
                  v313 = v916;
                  v314 = 0LL;
                  if ( v285 < 0 )
                  {
                    v314 = v916;
                    v313 = 0LL;
                  }
                  v917 = v313;
                  if ( v314 )
                  {
                    v315 = (void *)v314[1];
                    if ( v315 )
                    {
                      v316 = GetProcessHeap();
                      HeapFree(v316, 0, v315);
                      v314[1] = 0LL;
                    }
                    v317 = (void *)v314[3];
                    if ( v317 )
                    {
                      v318 = GetProcessHeap();
                      HeapFree(v318, 0, v317);
                      v314[3] = 0LL;
                    }
                    v170 = (void *)v314[5];
                    if ( v170 )
                    {
                      v319 = GetProcessHeap();
                      HeapFree(v319, 0, v170);
                      v170 = 0LL;
                      v314[5] = 0LL;
                    }
                    v320 = GetProcessHeap();
                    HeapFree(v320, 0, v314);
                    v917 = v313;
                  }
LABEL_427:
                  v5 = v285 | 0x10000000;
                  v763 = v5;
                  if ( v5 >= 0 )
                  {
                    v821 = (DirectUI *)v170;
                    v321 = (DirectUI *)v170;
                    v862 = (unsigned __int64)v170;
                    if ( !v313 || (v322 = (unsigned __int8 *)*((_QWORD *)v313 + 1), (v801 = v322) == 0LL) || !*v313 )
                    {
                      v5 = -805306355;
                      goto LABEL_504;
                    }
                    v323 = (unsigned int)*v313;
                    v785 = 0;
                    if ( !v323 )
                      goto LABEL_466;
                    v324 = v323 - 8;
                    v786 = (void *)v324;
                    v797 = DirectUI::HAlloc((DirectUI *)v324);
                    v325 = (DirectUI *)v797;
                    if ( !v797 )
                    {
                      v321 = v821;
                      goto LABEL_466;
                    }
                    v916 = (void *)0x7F1137FAB69605ELL;
                    v778 = 0;
                    v326 = 0;
                    v768 = 0;
                    v327 = v322;
                    LODWORD(v787) = 0;
                    v328 = v797;
                    v329 = 0;
                    v330 = v324 & 7;
                    if ( (v324 & 7) != 0 )
                    {
                      v774 = -1;
                      v331 = 0;
                      v332 = 0;
                      v333 = 56;
                      do
                      {
                        v334 = *v327++;
                        if ( v329 >= 4 )
                          v331 |= v334 << v333;
                        else
                          v332 |= v334 << (v333 - 32);
                        ++v329;
                        v333 -= 8;
                      }
                      while ( v329 < (int)v330 );
                      LODWORD(v787) = v332;
                      v329 = v332 ^ 0x92F65A5;
                      v335 = v331 ^ 0x699A899C;
                      v778 = v332 ^ 0x92F65A5;
                      v336 = 0;
                      v774 = v331 ^ 0x699A899C;
                      if ( (v324 & 7) != 0 )
                      {
                        do
                        {
                          if ( v336 >= 4 )
                          {
                            v335 = __ROL4__(v335, 8);
                            v337 = v335;
                          }
                          else
                          {
                            v329 = __ROL4__(v329, 8);
                            v337 = v329;
                          }
                          ++v336;
                          *v328++ = v337;
                        }
                        while ( v336 < (int)v330 );
                        v329 = v778;
                        v335 = v774;
                      }
                      if ( v330 <= 4 )
                      {
                        v338 = 0LL;
                        v774 = 0;
                        if ( v330 < 4 )
                        {
                          v329 = (unsigned int)v329 >> (8 * (4 - v330)) << (8 * (4 - v330));
                          v778 = v329;
                        }
LABEL_452:
                        v339 = v324 >> 3;
                        if ( v324 >> 3 )
                        {
                          v340 = v328 + 7;
                          v341 = HIDWORD(v916);
                          v342 = v327 + 2;
                          v343 = (int)v787;
                          v769 = WORD1(v916);
                          v344 = WORD2(v916);
                          dwBytes = 24670;
                          dwBytes_4 = WORD2(v916);
                          do
                          {
                            v345 = *(v342 - 1) | (*(v342 - 2) << 8);
                            v346 = v342[2] << 8;
                            v347 = *v342;
                            v342 += 8;
                            v348 = *(v342 - 7) | ((v347 | (v345 << 8)) << 8);
                            v349 = v348 ^ v329;
                            v350 = *(v342 - 3) | ((*(v342 - 4) | ((*(v342 - 5) | v346) << 8)) << 8);
                            v351 = v341 ^ v349 ^ v350 ^ v338 ^ 0xAB69605E;
                            v352 = (__ROL4__(v351, 10) + v344 * __ROL4__(v351 + 1419157410, 5)) ^ v349;
                            v353 = (WORD1(v916) * __ROR4__(v352 + v341, 9) - __ROL4__(v352, 2)) ^ v351;
                            v354 = (dwBytes * (v353 - v344) - (v353 >> 13)) ^ v352;
                            v355 = (HIWORD(v916) * __ROL4__(WORD1(v916) ^ v354, 6) - __ROL4__(v354, 2)) ^ v353;
                            v356 = (v341 - (v355 ^ 0xAB69605E)) ^ v354;
                            v357 = (v769 * (v356 ^ v344)) ^ __ROR4__(v356, 6) ^ v355;
                            v358 = (__ROL4__(v357, 2) + dwBytes * __ROR4__(v357 + v341, 15)) ^ v356;
                            v359 = (HIWORD(v916) * __ROR4__(v358 + 1419157410, 14) - __ROL4__(v358, 8)) ^ v357;
                            v360 = __ROR4__(v359, 10) ^ (v344 * __ROR4__(v359 ^ 0xAB69605E, 12)) ^ v358;
                            v361 = (v360 >> 10) ^ (WORD1(v916) * (HIWORD(v916) ^ v360)) ^ v359;
                            v362 = (HIWORD(v916) * (dwBytes + __ROR4__(~v361, 5))) ^ v360;
                            v363 = (v362 - HIWORD(v916)) ^ 0xAB69605E ^ v361;
                            v364 = ((v363 >> 2) + v344 * __ROL4__(HIWORD(v916) ^ v363, 2)) ^ v362;
                            v365 = (__ROL4__(v364, 7) + WORD1(v916) * __ROR4__(v364 - v341, 6)) ^ v363;
                            v366 = (dwBytes * (v365 ^ v344) + __ROR4__(v365, 9)) ^ v364;
                            v367 = (__ROL4__(v366, 7) + HIWORD(v916) * __ROL4__(WORD1(v916) ^ v366, 5)) ^ v365;
                            v368 = v341 ^ v366 ^ v367 ^ 0xAB69605E;
                            v369 = (dwBytes_4 * (__ROR4__(v368, 3) - WORD1(v916))) ^ v367;
                            v370 = (dwBytes * __ROR4__(v369 - v341, 1) - __ROR4__(v369, 6)) ^ v368;
                            v371 = (__ROL4__(v370, 14) + HIWORD(v916) * __ROL4__(v370 - 1419157410, 3)) ^ v369;
                            v372 = (dwBytes_4 * __ROL4__(v371 - 1419157410, 15) - __ROR4__(v371, 14)) ^ v370;
                            v373 = (v372 >> 3) ^ (WORD1(v916) * (v372 ^ dwBytes)) ^ v371;
                            v374 = __ROL4__(v373, 2);
                            v375 = __ROL4__(v341 ^ v373, 4);
                            v376 = v331 ^ v373;
                            v331 = v350;
                            v774 = v376;
                            v377 = v343 ^ v374 ^ (dwBytes * v375);
                            v343 = v348;
                            v778 = v377 ^ v372;
                            *(v340 - 4) = v377 ^ v372;
                            v778 = __ROR4__(v778, 8);
                            v344 = dwBytes_4;
                            *v340 = v774;
                            v340 += 8;
                            v774 = __ROR4__(v774, 8);
                            *(v340 - 13) = v778;
                            v778 = __ROR4__(v778, 8);
                            *(v340 - 9) = v774;
                            v774 = __ROR4__(v774, 8);
                            *(v340 - 14) = v778;
                            v778 = __ROR4__(v778, 8);
                            *(v340 - 10) = v774;
                            v774 = __ROR4__(v774, 8);
                            *(v340 - 15) = v778;
                            *(v340 - 11) = v774;
                            v329 = __ROR4__(v778, 8);
                            v338 = (unsigned int)__ROR4__(v774, 8);
                            v778 = v329;
                            v774 = v338;
                            --v339;
                          }
                          while ( v339 );
                          v326 = v768;
                          v324 = (unsigned __int64)v786;
                          v325 = (DirectUI *)v797;
                        }
                        for ( m = 0LL; m < v324; ++m )
                          v326 ^= *((_BYTE *)v325 + m);
                        if ( v326 == *(_QWORD *)((char *)v801 + v324) )
                        {
                          v321 = v325;
                          v821 = v325;
                          v862 = v324;
                          v325 = 0LL;
                          v379 = v785;
                        }
                        else
                        {
                          v321 = v821;
                          v379 = -1073425151;
                        }
                        if ( v325 )
                        {
                          DirectUI::HFree(v325, (void *)v338);
                          v321 = v821;
                        }
                        if ( v379 >= 0 )
                        {
                          v380 = v862;
                          v381 = (int *)v321;
                          pcchLength = (size_t)v321;
                          v5 = 0x10000000;
                          v321 = 0LL;
                          v810 = v862;
                          v821 = 0LL;
                          goto LABEL_467;
                        }
LABEL_466:
                        v380 = v810;
                        v5 = -805306367;
                        v381 = (int *)pcchLength;
LABEL_467:
                        v763 = v5;
                        if ( v321 )
                        {
                          v382 = GetProcessHeap();
                          HeapFree(v382, 0, v321);
                          v380 = v810;
                          v821 = 0LL;
                        }
                        if ( v5 < 0 )
                          goto LABEL_505;
                        dwBytes = 0;
                        v916 = v381;
                        if ( v380 >= 4 )
                        {
                          v785 = *v381;
                          v383 = RtlULongLongAdd((unsigned __int64)v381, 4LL, (unsigned __int64 *)&v916);
                          if ( v383 < 0 )
                            goto LABEL_503;
                          v383 = RtlUIntAdd(0, 4, (int *)&dwBytes);
                          if ( v383 < 0 )
                            goto LABEL_503;
                          if ( v384 - dwBytes >= 4 )
                          {
                            v385 = *(unsigned int *)v916;
                            v383 = RtlULongLongAdd((unsigned __int64)v916, 4LL, (unsigned __int64 *)&v916);
                            if ( v383 < 0 )
                              goto LABEL_503;
                            v383 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                            if ( v383 < 0 )
                              goto LABEL_503;
                            if ( v386 - dwBytes >= (unsigned int)v385 )
                            {
                              v383 = RtlUIntAdd(dwBytes, v385, (int *)&dwBytes);
                              if ( v383 < 0 )
                                goto LABEL_503;
                              v389 = v916;
                              if ( (char *)v381 + v387 >= (char *)v916 + v385
                                && (unsigned __int64)v381 + v387 - v385 - (_QWORD)v916 < 8 )
                              {
                                LODWORD(v787) = (_DWORD)v388;
                                v390 = v388;
                                v383 = (int)v388;
                                if ( !v916 )
                                  goto LABEL_492;
                                v383 = RtlULongLongAdd(
                                         (unsigned __int64)v916,
                                         (unsigned int)v385,
                                         (unsigned __int64 *)&v786);
                                if ( v383 < 0 )
                                  goto LABEL_500;
                                v392 = v786;
                                if ( v389 < v786 )
                                {
                                  do
                                  {
                                    v383 = RtlULongLongAdd((unsigned __int64)v391, 4LL, (unsigned __int64 *)&v786);
                                    if ( v383 < 0 )
                                      goto LABEL_503;
                                    if ( (unsigned __int64)v786 > v394 )
                                      goto LABEL_495;
                                    v395 = RtlUIntAdd(4u, *v393, (int *)&v769);
                                    v383 = v395;
                                    if ( v395 >= 0 )
                                      v397 = v769;
                                    v845 = v397;
                                    if ( v395 < 0 )
                                      goto LABEL_503;
                                    v383 = RtlULongLongAdd(v396, v397, (unsigned __int64 *)&v797);
                                    if ( v383 < 0 )
                                      goto LABEL_503;
                                    v391 = v797;
                                    if ( v797 > v392 )
                                      goto LABEL_495;
                                    LODWORD(v787) = (_DWORD)v787 + 1;
                                  }
                                  while ( v797 < v392 );
                                }
                                if ( v391 == v392 )
                                {
LABEL_492:
                                  if ( (_DWORD)v385 )
                                  {
                                    v398 = GetProcessHeap();
                                    v390 = HeapAlloc(v398, 8u, v385);
                                    if ( !v390 )
                                    {
                                      v383 = -1073741801;
                                      goto LABEL_500;
                                    }
                                    v383 = 0;
                                  }
                                  if ( v389 )
                                    memcpy_0(v390, v389, v385);
                                  v798 = __PAIR64__(v385, (unsigned int)v787);
                                  v799 = v390;
LABEL_500:
                                  if ( v383 < 0 || v785 == (_DWORD)v798 )
                                    goto LABEL_503;
                                  goto LABEL_502;
                                }
LABEL_495:
                                v383 = -1073741811;
LABEL_503:
                                v5 = v383 | 0x10000000;
                                goto LABEL_504;
                              }
                            }
                          }
                        }
LABEL_502:
                        v383 = -1073741762;
                        goto LABEL_503;
                      }
                      v338 = v335 >> (8 * (8 - v330)) << (8 * (8 - v330));
                    }
                    else
                    {
                      v331 = -1;
                      v338 = 0LL;
                    }
                    v774 = v338;
                    goto LABEL_452;
                  }
LABEL_505:
                  v399 = (wchar_t *)psz;
                  if ( psz )
                  {
                    v400 = GetProcessHeap();
                    HeapFree(v400, 0, v399);
                  }
                  v401 = v834;
                  if ( v834 )
                  {
                    v402 = (void *)*((_QWORD *)v834 + 1);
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
                    v834 = 0LL;
                  }
                  v409 = (void *)v773;
                  if ( v773 )
                  {
                    v410 = GetProcessHeap();
                    HeapFree(v410, 0, v409);
                  }
                  v411 = v802;
                  if ( v802 )
                  {
                    v412 = GetProcessHeap();
                    HeapFree(v412, 0, v411);
                  }
                  v413 = v917;
                  if ( v917 )
                  {
                    v414 = (void *)*((_QWORD *)v917 + 1);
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
                  v421 = (void *)pcchLength;
                  if ( pcchLength )
                  {
                    v422 = GetProcessHeap();
                    HeapFree(v422, 0, v421);
                  }
                  if ( v5 < 0 )
                    goto LABEL_84;
                  if ( !(_DWORD)v798 )
                  {
LABEL_531:
                    v5 = -1073425151;
                    goto LABEL_83;
                  }
                  if ( v799 )
                  {
                    pcchLength = (size_t)v799;
                    v763 = RtlULongLongAdd((unsigned __int64)v799, 4LL, &pcchLength);
                    v5 = v763;
                    if ( v763 < 0 )
                    {
                      v423 = v846;
                      v424 = v884;
                    }
                    else
                    {
                      v424 = (int *)pcchLength;
                      v846 = v423;
                      if ( !v423 )
                        v424 = 0LL;
                      v884 = v424;
                    }
                    if ( v763 < 0 )
                      goto LABEL_84;
                    if ( v423 != 4 )
                      goto LABEL_82;
                    v800 = *v424;
                  }
                  else
                  {
                    v5 = -1073741811;
                    v763 = -1073741811;
                  }
                  if ( v5 < 0 )
                    goto LABEL_84;
                  v5 = v800;
                  if ( v800 == -805306333 )
                    v5 = -2147024774;
                  v763 = v5;
                  v800 = v5;
                  if ( v5 != -2147024774 && v5 < 0 )
                    goto LABEL_84;
                  if ( (_DWORD)v798 != 6 )
                    goto LABEL_531;
                  if ( v799 )
                  {
                    v425 = v799;
                    psz = (STRSAFE_PCNZWCH)v799;
                    do
                    {
                      v763 = RtlULongLongAdd((unsigned __int64)v425, 4LL, (unsigned __int64 *)&psz);
                      v5 = v763;
                      if ( v763 < 0 )
                        goto LABEL_558;
                      v763 = RtlULongLongAdd((unsigned __int64)psz, v426, (unsigned __int64 *)&psz);
                      v5 = v763;
                      if ( v763 < 0 )
                        goto LABEL_558;
                      v425 = (void *)psz;
                    }
                    while ( v427 == -1 );
                    v763 = RtlULongLongAdd((unsigned __int64)psz, 4LL, (unsigned __int64 *)&psz);
                    v5 = v763;
                    if ( v763 < 0 )
                    {
LABEL_558:
                      v428 = v847;
                      v429 = v885;
                      goto LABEL_559;
                    }
                    v429 = psz;
                    v847 = v428;
                    if ( !v428 )
                      v429 = 0LL;
                    v885 = v429;
LABEL_559:
                    if ( v5 < 0 )
                      goto LABEL_84;
                    if ( v428 != 8 )
                      goto LABEL_82;
                    v890 = *(_QWORD *)v429;
                  }
                  else
                  {
                    v5 = -1073741811;
                    v763 = -1073741811;
                  }
                  if ( v5 < 0 )
                    goto LABEL_84;
                  if ( v799 )
                  {
                    v430 = v799;
                    psz = (STRSAFE_PCNZWCH)v799;
                    do
                    {
                      v763 = RtlULongLongAdd((unsigned __int64)v430, 4LL, (unsigned __int64 *)&psz);
                      v5 = v763;
                      if ( v763 < 0 )
                        goto LABEL_573;
                      v763 = RtlULongLongAdd((unsigned __int64)psz, v431, (unsigned __int64 *)&psz);
                      v5 = v763;
                      if ( v763 < 0 )
                        goto LABEL_573;
                      v430 = (void *)psz;
                    }
                    while ( (unsigned int)(v432 + 1) < 2 );
                    v763 = RtlULongLongAdd((unsigned __int64)psz, 4LL, (unsigned __int64 *)&psz);
                    v5 = v763;
                    if ( v763 < 0 )
                    {
LABEL_573:
                      v433 = v848;
                      v434 = v886;
                      goto LABEL_574;
                    }
                    v434 = psz;
                    v848 = v433;
                    if ( !v433 )
                      v434 = 0LL;
                    v886 = v434;
LABEL_574:
                    if ( v5 < 0 )
                      goto LABEL_84;
                    if ( v433 != 4 )
                      goto LABEL_82;
                    v855 = *(_DWORD *)v434;
                  }
                  else
                  {
                    v5 = -1073741811;
                    v763 = -1073741811;
                  }
                  if ( v5 < 0 )
                    goto LABEL_84;
                  if ( !v799 )
                  {
                    v5 = -1073741811;
                    goto LABEL_83;
                  }
                  v435 = v799;
                  psz = (STRSAFE_PCNZWCH)v799;
                  while ( 1 )
                  {
                    v763 = RtlULongLongAdd((unsigned __int64)v435, 4LL, (unsigned __int64 *)&psz);
                    v5 = v763;
                    if ( v763 < 0 )
                      break;
                    v763 = RtlULongLongAdd((unsigned __int64)psz, v436, (unsigned __int64 *)&psz);
                    v5 = v763;
                    if ( v763 < 0 )
                      break;
                    v435 = (void *)psz;
                    if ( (unsigned int)(v437 + 1) >= 3 )
                    {
                      v763 = RtlULongLongAdd((unsigned __int64)psz, 4LL, (unsigned __int64 *)&psz);
                      v5 = v763;
                      if ( v763 >= 0 )
                      {
                        v439 = psz;
                        v850 = v438;
                        if ( !v438 )
                          v439 = 0LL;
                        v887 = v439;
                      }
                      break;
                    }
                  }
                  if ( v5 < 0 )
                    goto LABEL_84;
                  v440 = (unsigned int *)v799;
                  psz = (STRSAFE_PCNZWCH)v799;
                  do
                  {
                    v441 = *v440;
                    v763 = RtlULongLongAdd((unsigned __int64)v440, 4LL, (unsigned __int64 *)&psz);
                    v5 = v763;
                    if ( v763 < 0 )
                      goto LABEL_597;
                    v763 = RtlULongLongAdd((unsigned __int64)psz, v441, (unsigned __int64 *)&psz);
                    v5 = v763;
                    if ( v763 < 0 )
                      goto LABEL_597;
                    v440 = (unsigned int *)psz;
                  }
                  while ( (unsigned int)(v442 + 1) < 4 );
                  v763 = RtlULongLongAdd((unsigned __int64)psz, 4LL, (unsigned __int64 *)&psz);
                  v5 = v763;
                  if ( v763 < 0 )
                  {
LABEL_597:
                    v443 = v851;
                    v444 = v888;
                    goto LABEL_598;
                  }
                  v444 = psz;
                  v851 = v443;
                  if ( !v443 )
                    v444 = 0LL;
                  v888 = v444;
LABEL_598:
                  if ( v5 < 0 )
                  {
                    v445 = v853;
                  }
                  else
                  {
                    if ( v443 != 4 )
                      goto LABEL_82;
                    v445 = *(_DWORD *)v444;
                    v853 = *(_DWORD *)v444;
                  }
                  if ( v5 < 0 )
                    goto LABEL_84;
                  v446 = (unsigned int *)v799;
                  psz = (STRSAFE_PCNZWCH)v799;
                  do
                  {
                    v447 = *v446;
                    v763 = RtlULongLongAdd((unsigned __int64)v446, 4LL, (unsigned __int64 *)&psz);
                    v5 = v763;
                    if ( v763 < 0 )
                      goto LABEL_611;
                    v763 = RtlULongLongAdd((unsigned __int64)psz, v447, (unsigned __int64 *)&psz);
                    v5 = v763;
                    if ( v763 < 0 )
                      goto LABEL_611;
                    v446 = (unsigned int *)psz;
                  }
                  while ( (unsigned int)(v450 + 1) < 5 );
                  v763 = RtlULongLongAdd((unsigned __int64)psz, 4LL, (unsigned __int64 *)&psz);
                  v5 = v763;
                  if ( v763 < 0 )
                  {
LABEL_611:
                    v451 = v854;
                    v452 = v889;
                    goto LABEL_612;
                  }
                  v452 = psz;
                  v854 = v451;
                  if ( !v451 )
                    v452 = 0LL;
                  v889 = v452;
LABEL_612:
                  if ( v5 < 0 )
                  {
                    v453 = v827;
LABEL_616:
                    if ( v5 < 0 )
                      goto LABEL_84;
                    if ( v863 == v890 )
                    {
                      v826 = v855;
                      v831 = v445;
                      v816 = v453;
                      if ( v445 > 4 || v448 > 4 )
                      {
                        v5 = -2147024774;
                      }
                      else
                      {
                        memcpy_0(v868, v449, v448);
                        if ( v800 )
                          v5 = v800;
                      }
                      goto LABEL_83;
                    }
                    goto LABEL_531;
                  }
                  if ( v451 == 4 )
                  {
                    v453 = *(_DWORD *)v452;
                    v827 = *(_DWORD *)v452;
                    goto LABEL_616;
                  }
LABEL_82:
                  v5 = -1073741789;
LABEL_83:
                  v763 = v5;
                  goto LABEL_84;
                }
                if ( v287 )
                {
                  *(_DWORD *)v297 = v286;
                  v298 = GetProcessHeap();
                  v299 = HeapAlloc(v298, 8u, v286);
                  if ( !v299 )
                  {
LABEL_393:
                    v285 = -1073741801;
                    v170 = 0LL;
                    goto LABEL_406;
                  }
                  v297[1] = v299;
                  memcpy_0(v299, v287, v286);
                }
                else
                {
                  *(_DWORD *)v297 = 0;
                  v297[1] = 0LL;
                }
                v300 = (char *)v797 + 4;
                if ( v797 == (void *)-4LL )
                {
                  v170 = 0LL;
                  *((_DWORD *)v297 + 4) = 0;
                  v297[3] = 0LL;
                }
                else
                {
                  *((_DWORD *)v297 + 4) = v289;
                  v301 = GetProcessHeap();
                  v302 = HeapAlloc(v301, 8u, v289);
                  if ( !v302 )
                    goto LABEL_393;
                  v297[3] = v302;
                  memcpy_0(v302, v300, v289);
                  v170 = 0LL;
                }
                v303 = v801;
                if ( v801 )
                {
                  *((_DWORD *)v297 + 8) = v294;
                  v304 = GetProcessHeap();
                  v305 = HeapAlloc(v304, 8u, v294);
                  if ( !v305 )
                  {
                    v285 = -1073741801;
                    goto LABEL_406;
                  }
                  v297[5] = v305;
                  memcpy_0(v305, v303, v294);
                }
                else
                {
                  *((_DWORD *)v297 + 8) = 0;
                  v297[5] = 0LL;
                }
                v916 = v297;
                v285 = 0;
                v297 = 0LL;
LABEL_406:
                if ( v297 )
                {
                  v306 = (void *)v297[1];
                  if ( v306 )
                  {
                    v307 = GetProcessHeap();
                    HeapFree(v307, 0, v306);
                    v297[1] = 0LL;
                  }
                  v308 = (void *)v297[3];
                  if ( v308 )
                  {
                    v309 = GetProcessHeap();
                    HeapFree(v309, 0, v308);
                    v297[3] = 0LL;
                  }
                  v310 = (void *)v297[5];
                  if ( v310 )
                  {
                    v311 = GetProcessHeap();
                    HeapFree(v311, 0, v310);
                    v297[5] = 0LL;
                  }
                  v312 = GetProcessHeap();
                  HeapFree(v312, 0, v297);
                }
                goto LABEL_414;
              }
              v136 = (int *)lpMem;
              v773 = (size_t)lpMem;
              if ( (_DWORD)v771 )
              {
                do
                {
                  v137 = RtlUIntAdd(v49, *v136, (int *)&dwBytes_4);
                  v763 = v137;
                  v5 = v137;
                  if ( v137 >= 0 )
                    v139 = dwBytes_4;
                  v808 = v139;
                  if ( v137 < 0 )
                    goto LABEL_189;
                  v763 = RtlULongLongAdd(v138, v139, &v773);
                  v5 = v763;
                  if ( v763 < 0 )
                    goto LABEL_189;
                  v136 = (int *)v773;
                }
                while ( v140 + 1 < (unsigned int)v771 );
              }
              v763 = RtlULongLongAdd((unsigned __int64)v136, v49, (unsigned __int64 *)&v793);
              v5 = v763;
              if ( v763 < 0 )
                goto LABEL_189;
              if ( v141 + 2 <= (_DWORD *)((char *)lpMem + HIDWORD(v771)) )
              {
                v142 = v793;
                *v141 = v49;
                *v142 = v814;
                LODWORD(v771) = v771 + 1;
                goto LABEL_189;
              }
LABEL_171:
              v5 = -1073741789;
              v763 = -1073741789;
              goto LABEL_84;
            }
          }
        }
        if ( v5 < 0 )
          goto LABEL_84;
        goto LABEL_174;
      }
      v53 = (int *)lpMem;
      v773 = (size_t)lpMem;
      if ( v48 )
      {
        while ( 1 )
        {
          v54 = RtlUIntAdd(4u, *v53, (int *)&dwBytes_4);
          v763 = v54;
          v5 = v54;
          if ( v54 >= 0 )
            v57 = dwBytes_4;
          v819 = v57;
          if ( v54 < 0 )
            break;
          v763 = RtlULongLongAdd(v56, v57, &v773);
          v5 = v763;
          if ( v763 < 0 )
            goto LABEL_62;
          v53 = (int *)v773;
          if ( v58 + 1 >= (unsigned int)v771 )
            goto LABEL_59;
        }
        v49 = v55;
        goto LABEL_63;
      }
LABEL_59:
      v763 = RtlULongLongAdd((unsigned __int64)v53, 4LL, (unsigned __int64 *)&v793);
      v5 = v763;
      if ( v763 >= 0 )
      {
        if ( (char *)v59 + v11 + 4 > (char *)lpMem + HIDWORD(v771) )
          goto LABEL_45;
        v60 = v793;
        *v59 = v11;
        memcpy_0(v60, v10, v11);
        LODWORD(v771) = v771 + 1;
      }
    }
    else
    {
      v5 = -1073741811;
      v763 = -1073741811;
    }
LABEL_62:
    v49 = 4LL;
LABEL_63:
    v52 = 0;
    goto LABEL_64;
  }
  v5 = -2147024882;
LABEL_1003:
  v460 = v813;
LABEL_1004:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v803);
  if ( v5 < 0 )
  {
    switch ( v5 )
    {
      case -805306316:
        v5 = -1073418222;
LABEL_1007:
        v3 = v5;
        goto LABEL_1017;
      case -805306139:
      case -1073425151:
        v5 = -1073418201;
        break;
      case -805306306:
        v5 = -1073418200;
        goto LABEL_1007;
    }
    if ( v5 != -2147024774 )
      goto LABEL_1007;
    goto LABEL_1014;
  }
  if ( v460 != 4 )
  {
LABEL_1014:
    v3 = -1073418210;
    goto LABEL_1017;
  }
  v3 = v839;
  v918 = *v840;
LABEL_1017:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v840);
  if ( v3 >= 0 )
    *v2 = v918;
  return (unsigned int)v3;
}
