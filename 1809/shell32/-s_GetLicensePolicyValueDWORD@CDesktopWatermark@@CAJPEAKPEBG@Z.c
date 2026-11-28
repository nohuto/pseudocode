/*
 * XREFs of ?s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z @ 0x1804879D8
 * Callers:
 *     ?s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z @ 0x18006F608 (-s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z.c)
 *     ?s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ @ 0x18048D6A0 (-s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ @ 0x18048D750 (-s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ.c)
 * Callees:
 *     RtlULongLongAdd @ 0x18006F410 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x18006F430 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x18006F5B0 (StringCchLengthW.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800B6004 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800C0360 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800C038C (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800C1298 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801228F6 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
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
  SIZE_T v14; // rsi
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
  _QWORD *v52; // r13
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
  int v157; // eax
  _QWORD *v158; // r15
  unsigned int v159; // r12d
  LPVOID v160; // r9
  int v161; // r14d
  unsigned int v162; // eax
  unsigned int v163; // esi
  HANDLE v164; // rax
  wchar_t *v165; // rsi
  unsigned int v166; // r9d
  STRSAFE_PCNZWCH v167; // rcx
  HANDLE v168; // rax
  int v169; // r14d
  STRSAFE_PCNZWCH v170; // rsi
  void *v171; // r12
  void *v172; // r12
  unsigned __int8 *v173; // r9
  unsigned __int8 v174; // al
  unsigned __int64 k; // rcx
  unsigned int v176; // edx
  int v177; // r11d
  _BYTE *v178; // r14
  unsigned int v179; // r8d
  int v180; // r11d
  char v181; // r10
  int v182; // edi
  int v183; // edx
  int v184; // ecx
  unsigned int v185; // r11d
  int v186; // ecx
  char v187; // r10
  _BYTE *v188; // rsi
  size_t v189; // r14
  int v190; // edi
  int v191; // r13d
  int v192; // r12d
  int v193; // r15d
  unsigned __int8 *v194; // rax
  int v195; // r10d
  int v196; // ecx
  int v197; // r9d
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
  int v222; // ecx
  unsigned int v223; // ecx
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
  void *v257; // r12
  int v258; // esi
  int v259; // eax
  int v260; // ecx
  int v261; // r9d
  unsigned int v262; // eax
  SIZE_T v263; // rcx
  SIZE_T v264; // rcx
  HANDLE v265; // rax
  int v266; // eax
  unsigned int v267; // r9d
  unsigned int *v268; // rcx
  unsigned int v269; // r15d
  int v270; // r10d
  int v271; // r10d
  unsigned __int64 v272; // rax
  unsigned int *v273; // rcx
  unsigned int v274; // r15d
  int v275; // r9d
  int v276; // r10d
  int v277; // r10d
  unsigned __int64 v278; // rax
  int v279; // r10d
  int v280; // r11d
  int v281; // r10d
  unsigned int v282; // eax
  unsigned int v283; // esi
  HANDLE v284; // rax
  unsigned int *v285; // rax
  unsigned int *v286; // rsi
  unsigned __int64 v287; // r15
  signed int v288; // eax
  unsigned int v289; // edx
  FARPROC v290; // rax
  int v291; // eax
  void *v292; // rsi
  HANDLE v293; // rax
  _QWORD *v294; // r15
  void *v295; // rsi
  HANDLE v296; // rax
  void *v297; // rsi
  HANDLE v298; // rax
  void *v299; // rsi
  HANDLE v300; // rax
  HANDLE v301; // rax
  HANDLE v302; // rax
  void *v303; // rsi
  HANDLE v304; // rax
  void *v305; // rsi
  HANDLE v306; // rax
  void *v307; // rsi
  HANDLE v308; // rax
  void *v309; // rsi
  HANDLE v310; // rax
  HANDLE v311; // rax
  void *v312; // rsi
  HANDLE v313; // rax
  signed int v314; // r14d
  SIZE_T v315; // r13
  unsigned __int64 v316; // r10
  wchar_t *v317; // rsi
  unsigned __int64 v318; // r8
  unsigned int v319; // ecx
  __int64 v320; // r11
  unsigned __int64 v321; // r12
  unsigned int v322; // eax
  unsigned int v323; // r9d
  unsigned int v324; // eax
  unsigned int v325; // r8d
  unsigned int v326; // r9d
  size_t v327; // rcx
  unsigned int v328; // eax
  unsigned int v329; // ecx
  unsigned int v330; // eax
  int v331; // r8d
  HANDLE v332; // rax
  _QWORD *v333; // rax
  _QWORD *v334; // rsi
  HANDLE v335; // rax
  void *v336; // rax
  unsigned int v337; // eax
  size_t v338; // r14
  HANDLE v339; // rax
  void *v340; // rax
  const void *v341; // r14
  unsigned int v342; // eax
  unsigned int v343; // r15d
  HANDLE v344; // rax
  void *v345; // rax
  void *v346; // r15
  HANDLE v347; // rax
  void *v348; // r15
  HANDLE v349; // rax
  HANDLE v350; // rax
  HANDLE v351; // rax
  _QWORD *v352; // rsi
  void *v353; // r15
  HANDLE v354; // rax
  void *v355; // r15
  HANDLE v356; // rax
  HANDLE v357; // rax
  HANDLE v358; // rax
  unsigned __int8 *v359; // r12
  __int64 v360; // r14
  wchar_t *v361; // r14
  DirectUI *v362; // r15
  unsigned __int8 v363; // al
  unsigned __int8 *v364; // r8
  _BYTE *v365; // r9
  int v366; // esi
  int v367; // r11d
  unsigned __int8 *v368; // rdx
  int v369; // r12d
  char v370; // r10
  size_t v371; // rcx
  int v372; // r8d
  unsigned int v373; // esi
  int v374; // ecx
  char v375; // r10
  unsigned __int64 v376; // r12
  int v377; // r13d
  unsigned int v378; // r14d
  int v379; // r15d
  int v380; // ebx
  int v381; // eax
  int v382; // r10d
  int v383; // r11d
  int v384; // r9d
  int v385; // ecx
  int v386; // r9d
  int v387; // esi
  unsigned int v388; // r11d
  unsigned int v389; // esi
  unsigned int v390; // r11d
  int v391; // esi
  unsigned int v392; // r11d
  unsigned int v393; // esi
  unsigned int v394; // r11d
  int v395; // esi
  unsigned int v396; // r11d
  int v397; // esi
  unsigned int v398; // r11d
  unsigned int v399; // r8d
  unsigned int v400; // r11d
  int v401; // r8d
  unsigned int v402; // r11d
  int v403; // r8d
  int v404; // r11d
  unsigned int v405; // r8d
  unsigned int v406; // r11d
  int v407; // r8d
  unsigned int v408; // r11d
  unsigned int v409; // r8d
  unsigned int v410; // edx
  int v411; // r11d
  _BYTE *v412; // rdx
  unsigned __int64 v413; // rcx
  int v414; // r14d
  unsigned int v415; // r9d
  const wchar_t *v416; // r15
  HANDLE v417; // rax
  int v418; // r14d
  int v419; // r10d
  int v420; // r9d
  __int64 v421; // r10
  SIZE_T v422; // r12
  int v423; // r10d
  int v424; // r9d
  unsigned int v425; // r9d
  STRSAFE_PCNZWCH v426; // rsi
  void *v427; // r13
  void *v428; // r9
  size_t v429; // r11
  int *v430; // r9
  size_t v431; // r11
  int v432; // eax
  unsigned __int64 v433; // r9
  unsigned int v434; // r10d
  HANDLE v435; // rax
  int v436; // r9d
  int *v437; // rax
  LPVOID v438; // rcx
  unsigned int v439; // r10d
  int v440; // r9d
  int v441; // r9d
  _QWORD *v442; // rax
  LPVOID v443; // rcx
  unsigned int v444; // r10d
  int v445; // r9d
  int v446; // r9d
  _DWORD *v447; // rax
  LPVOID v448; // rcx
  unsigned int v449; // r10d
  int v450; // r9d
  int v451; // r10d
  LPVOID v452; // r11
  unsigned int *v453; // rcx
  unsigned int v454; // esi
  int v455; // r9d
  int v456; // r9d
  unsigned int *v457; // rax
  unsigned int v458; // esi
  unsigned int *v459; // rcx
  unsigned int v460; // r15d
  unsigned int v461; // r10d
  const void *v462; // r11
  int v463; // r9d
  int v464; // r9d
  _DWORD *v465; // rax
  int v466; // ecx
  void *v467; // rbx
  HANDLE v468; // rax
  void *v469; // rbx
  HANDLE v470; // rax
  HANDLE v471; // rax
  HANDLE v472; // rax
  int v473; // ebx
  int *v474; // r10
  unsigned __int64 v475; // r10
  unsigned int v476; // r9d
  int v477; // r11d
  int v478; // esi
  _DWORD *v479; // r10
  void *v480; // rcx
  unsigned int v481; // r10d
  int *v482; // r10
  unsigned __int64 v483; // r10
  unsigned int v484; // r9d
  int v485; // r11d
  int v486; // esi
  unsigned int *v487; // r10
  const void *v488; // rdx
  void *v489; // rcx
  unsigned int v490; // r10d
  int *v491; // r10
  unsigned __int64 v492; // r10
  unsigned int v493; // r9d
  int v494; // r11d
  _DWORD *v495; // r10
  _QWORD *v496; // rax
  unsigned int v497; // ecx
  unsigned int v498; // r9d
  void *v499; // r11
  unsigned int v500; // r13d
  _QWORD *v501; // r12
  int v502; // esi
  LPVOID v503; // r9
  __int64 *v504; // r11
  unsigned int v505; // eax
  unsigned int v506; // esi
  HANDLE v507; // rax
  char *v508; // rax
  char *v509; // r15
  unsigned int v510; // r10d
  size_t v511; // rcx
  HANDLE v512; // rax
  int v513; // esi
  _QWORD *v514; // r15
  int v515; // esi
  size_t v516; // r13
  DirectUI *v517; // rsi
  char *v518; // r13
  unsigned __int8 *v519; // r8
  unsigned __int8 v520; // al
  unsigned __int64 i; // rcx
  unsigned int v522; // r10d
  int v523; // r11d
  _BYTE *v524; // r9
  unsigned int v525; // edx
  int v526; // r11d
  char v527; // r10
  int v528; // edi
  size_t v529; // rcx
  int v530; // r8d
  int v531; // ecx
  unsigned int v532; // r11d
  int v533; // ecx
  char v534; // bl
  int v535; // edx
  size_t v536; // rdi
  int v537; // r12d
  int v538; // r15d
  int v539; // r14d
  int v540; // esi
  STRSAFE_PCNZWCH v541; // r8
  unsigned int v542; // r13d
  _BYTE *v543; // rax
  int v544; // r9d
  int v545; // r8d
  STRSAFE_PCNZWCH v546; // rcx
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
  unsigned int v571; // esi
  HANDLE v572; // rax
  _DWORD *v573; // rax
  _DWORD *v574; // rbx
  HANDLE v575; // rax
  void *v576; // rax
  HANDLE v577; // rax
  _OWORD *v578; // rax
  HANDLE v579; // rax
  _QWORD *v580; // rax
  void *v581; // r13
  HANDLE v582; // rax
  void *v583; // r13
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
  const void **v596; // r15
  int v597; // esi
  int v598; // r9d
  int v599; // r9d
  int v600; // eax
  unsigned int v601; // ebx
  HANDLE v602; // rax
  _DWORD *v603; // rbx
  SIZE_T v604; // rcx
  SIZE_T v605; // rcx
  HANDLE v606; // rax
  int v607; // eax
  int v608; // ecx
  unsigned int v609; // eax
  int v610; // eax
  unsigned int v611; // r9d
  unsigned int *v612; // rcx
  int v613; // ebx
  unsigned int v614; // r15d
  int v615; // ebx
  unsigned __int64 v616; // rax
  unsigned int *v617; // rcx
  int v618; // ebx
  unsigned int v619; // r15d
  int v620; // r9d
  int v621; // ebx
  unsigned __int64 v622; // rax
  int v623; // ecx
  int v624; // r10d
  int v625; // r11d
  unsigned int v626; // eax
  unsigned int v627; // ebx
  HANDLE v628; // rax
  _DWORD *v629; // rax
  _DWORD *v630; // rbx
  signed int LastError; // eax
  unsigned int v632; // edx
  FARPROC ProcAddress; // rax
  int v634; // eax
  signed int v635; // esi
  __int64 v636; // r11
  unsigned __int64 v637; // r15
  unsigned __int64 v638; // r8
  unsigned int v639; // ecx
  __int64 v640; // rbx
  unsigned int v641; // eax
  unsigned int v642; // r9d
  unsigned __int64 v643; // r10
  unsigned int v644; // eax
  unsigned int v645; // r8d
  unsigned int v646; // r9d
  SIZE_T v647; // rcx
  unsigned int v648; // eax
  unsigned int v649; // ecx
  unsigned int v650; // eax
  int v651; // r8d
  HANDLE v652; // rax
  _DWORD *v653; // rax
  _QWORD *v654; // rbx
  unsigned int v655; // eax
  size_t v656; // rsi
  HANDLE v657; // rax
  void *v658; // rax
  unsigned int v659; // eax
  unsigned int v660; // esi
  HANDLE v661; // rax
  void *v662; // rax
  const void *v663; // r15
  unsigned int v664; // eax
  size_t v665; // rsi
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
  __int64 *v683; // r13
  unsigned __int64 v684; // rsi
  DirectUI *v685; // rax
  unsigned int v686; // r11d
  DirectUI *v687; // r15
  unsigned __int8 v688; // al
  unsigned __int8 *v689; // r8
  _BYTE *v690; // r9
  int v691; // r13d
  int v692; // r10d
  void *v693; // rdx
  int v694; // ebx
  char v695; // di
  unsigned __int8 *v696; // r11
  int v697; // r8d
  unsigned int v698; // r10d
  int v699; // ecx
  char v700; // bl
  int v701; // ebx
  _BYTE *v702; // r12
  SIZE_T v703; // r15
  unsigned __int8 *v704; // r14
  unsigned int v705; // esi
  int v706; // eax
  int v707; // r9d
  int v708; // r8d
  int v709; // ecx
  int v710; // r9d
  int v711; // r11d
  int v712; // r8d
  int v713; // r10d
  int v714; // r11d
  unsigned int v715; // r10d
  int v716; // r11d
  int v717; // r10d
  unsigned int v718; // r11d
  int v719; // r10d
  unsigned int v720; // r11d
  int v721; // r10d
  unsigned int v722; // r11d
  int v723; // r10d
  unsigned int v724; // r11d
  unsigned int v725; // r10d
  int v726; // r11d
  int v727; // r10d
  int v728; // r11d
  int v729; // r10d
  int v730; // r11d
  int v731; // r10d
  unsigned int v732; // r11d
  int v733; // r10d
  unsigned int v734; // r11d
  unsigned int v735; // r10d
  unsigned __int64 j; // rcx
  DirectUI *v737; // rbx
  int v738; // edi
  unsigned int v739; // r9d
  _DWORD *v740; // r13
  HANDLE v741; // rax
  int v742; // esi
  int v743; // r9d
  SIZE_T v744; // r15
  int v745; // r10d
  int v746; // r9d
  unsigned int v747; // r9d
  void *v748; // r11
  void *v749; // rbx
  void *v750; // r13
  unsigned __int64 v751; // r9
  SIZE_T v752; // r11
  int *v753; // r9
  SIZE_T v754; // r11
  int v755; // eax
  unsigned __int64 v756; // r9
  unsigned int v757; // r10d
  HANDLE v758; // rax
  void *v759; // rbx
  HANDLE v760; // rax
  _QWORD *v761; // r15
  void *v762; // rbx
  HANDLE v763; // rax
  void *v764; // rbx
  HANDLE v765; // rax
  void *v766; // rbx
  HANDLE v767; // rax
  HANDLE v768; // rax
  void *v769; // rbx
  HANDLE v770; // rax
  void *v771; // rbx
  HANDLE v772; // rax
  void *v773; // rbx
  HANDLE v774; // rax
  void *v775; // rbx
  HANDLE v776; // rax
  void *v777; // rbx
  HANDLE v778; // rax
  HANDLE v779; // rax
  void *v780; // rbx
  HANDLE v781; // rax
  unsigned int *v782; // rbx
  unsigned int v783; // r9d
  int v784; // r10d
  int *v785; // rax
  __int64 v786; // r10
  int v787; // r9d
  int v788; // r9d
  _QWORD *v789; // rax
  SIZE_T dwBytes; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int8 *v792; // [rsp+38h] [rbp-C8h]
  unsigned int v793; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v794; // [rsp+44h] [rbp-BCh] BYREF
  unsigned __int8 v795; // [rsp+48h] [rbp-B8h]
  SIZE_T v796; // [rsp+50h] [rbp-B0h] BYREF
  SIZE_T v797; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID v798; // [rsp+60h] [rbp-A0h] BYREF
  SIZE_T v799; // [rsp+68h] [rbp-98h] BYREF
  LPVOID v800; // [rsp+70h] [rbp-90h]
  _QWORD *v801; // [rsp+78h] [rbp-88h]
  size_t v802; // [rsp+80h] [rbp-80h] BYREF
  size_t v803; // [rsp+88h] [rbp-78h] BYREF
  LPVOID lpMem; // [rsp+90h] [rbp-70h]
  int v805; // [rsp+98h] [rbp-68h]
  int v806; // [rsp+9Ch] [rbp-64h]
  int v807; // [rsp+A0h] [rbp-60h]
  int v808; // [rsp+A4h] [rbp-5Ch]
  int v809; // [rsp+A8h] [rbp-58h]
  int v810; // [rsp+ACh] [rbp-54h]
  unsigned int v811; // [rsp+B0h] [rbp-50h]
  unsigned int v812; // [rsp+B4h] [rbp-4Ch]
  int v813; // [rsp+B8h] [rbp-48h]
  int v814; // [rsp+BCh] [rbp-44h]
  void *v815; // [rsp+C0h] [rbp-40h] BYREF
  size_t pcchLength; // [rsp+C8h] [rbp-38h] BYREF
  size_t v817; // [rsp+D0h] [rbp-30h] BYREF
  LPVOID v818; // [rsp+D8h] [rbp-28h]
  STRSAFE_PCNZWCH psz; // [rsp+E0h] [rbp-20h] BYREF
  void *v820; // [rsp+E8h] [rbp-18h] BYREF
  unsigned int v821; // [rsp+F0h] [rbp-10h]
  unsigned int v822; // [rsp+F4h] [rbp-Ch]
  int v823; // [rsp+F8h] [rbp-8h]
  SIZE_T v824; // [rsp+100h] [rbp+0h] BYREF
  void *v825; // [rsp+108h] [rbp+8h] BYREF
  int v826; // [rsp+110h] [rbp+10h]
  int v827; // [rsp+114h] [rbp+14h]
  unsigned int v828; // [rsp+118h] [rbp+18h]
  unsigned int v829; // [rsp+11Ch] [rbp+1Ch] BYREF
  unsigned int v830; // [rsp+120h] [rbp+20h] BYREF
  unsigned __int64 v831; // [rsp+128h] [rbp+28h]
  LPVOID v832; // [rsp+130h] [rbp+30h]
  int v833; // [rsp+138h] [rbp+38h]
  int v834; // [rsp+13Ch] [rbp+3Ch]
  int v835; // [rsp+140h] [rbp+40h]
  int v836; // [rsp+148h] [rbp+48h]
  int v837; // [rsp+150h] [rbp+50h]
  unsigned int v838; // [rsp+154h] [rbp+54h]
  unsigned int v839; // [rsp+158h] [rbp+58h] BYREF
  int v840; // [rsp+15Ch] [rbp+5Ch]
  unsigned int v841; // [rsp+160h] [rbp+60h]
  int v842; // [rsp+164h] [rbp+64h]
  int v843; // [rsp+168h] [rbp+68h]
  int v844; // [rsp+16Ch] [rbp+6Ch]
  unsigned int v845; // [rsp+170h] [rbp+70h] BYREF
  unsigned int v846; // [rsp+174h] [rbp+74h]
  int v847; // [rsp+178h] [rbp+78h]
  int v848; // [rsp+17Ch] [rbp+7Ch]
  unsigned int v849; // [rsp+180h] [rbp+80h]
  wchar_t *v850; // [rsp+188h] [rbp+88h]
  DirectUI *v851; // [rsp+190h] [rbp+90h]
  LPVOID v852; // [rsp+198h] [rbp+98h]
  int v853; // [rsp+1A0h] [rbp+A0h]
  unsigned int v854; // [rsp+1A4h] [rbp+A4h]
  unsigned int v855; // [rsp+1A8h] [rbp+A8h]
  unsigned int v856; // [rsp+1ACh] [rbp+ACh] BYREF
  unsigned __int64 v857; // [rsp+1B0h] [rbp+B0h]
  LPVOID v858; // [rsp+1B8h] [rbp+B8h]
  int v859; // [rsp+1C0h] [rbp+C0h]
  char *v860; // [rsp+1C8h] [rbp+C8h] BYREF
  unsigned int v861; // [rsp+1D0h] [rbp+D0h] BYREF
  unsigned int v862; // [rsp+1D4h] [rbp+D4h]
  unsigned int v863; // [rsp+1D8h] [rbp+D8h]
  unsigned int v864; // [rsp+1DCh] [rbp+DCh]
  LPVOID v865; // [rsp+1E0h] [rbp+E0h]
  LPVOID v866; // [rsp+1E8h] [rbp+E8h]
  int v867; // [rsp+1F0h] [rbp+F0h]
  int v868; // [rsp+1F4h] [rbp+F4h]
  int v869; // [rsp+1F8h] [rbp+F8h]
  unsigned int v870; // [rsp+1FCh] [rbp+FCh]
  int v871; // [rsp+200h] [rbp+100h]
  int v872; // [rsp+208h] [rbp+108h]
  int v873; // [rsp+210h] [rbp+110h]
  int v874; // [rsp+218h] [rbp+118h]
  int v875; // [rsp+21Ch] [rbp+11Ch]
  unsigned int v876; // [rsp+220h] [rbp+120h]
  int v877; // [rsp+224h] [rbp+124h]
  int v878; // [rsp+228h] [rbp+128h]
  int v879; // [rsp+22Ch] [rbp+12Ch]
  LPVOID v880; // [rsp+230h] [rbp+130h]
  LPVOID v881; // [rsp+238h] [rbp+138h]
  int v882; // [rsp+240h] [rbp+140h]
  int v883; // [rsp+244h] [rbp+144h]
  unsigned int *v884; // [rsp+248h] [rbp+148h] BYREF
  unsigned int v885; // [rsp+250h] [rbp+150h]
  int v886; // [rsp+254h] [rbp+154h]
  __int64 *v887; // [rsp+258h] [rbp+158h]
  DirectUI *v888; // [rsp+260h] [rbp+160h]
  int v889; // [rsp+268h] [rbp+168h]
  int v890; // [rsp+270h] [rbp+170h]
  int v891; // [rsp+278h] [rbp+178h]
  int v892; // [rsp+27Ch] [rbp+17Ch]
  int v893; // [rsp+280h] [rbp+180h]
  wchar_t *v894; // [rsp+288h] [rbp+188h]
  unsigned __int64 v895; // [rsp+290h] [rbp+190h]
  size_t v896; // [rsp+298h] [rbp+198h]
  size_t v897; // [rsp+2A0h] [rbp+1A0h]
  unsigned __int64 v898; // [rsp+2A8h] [rbp+1A8h]
  size_t v899; // [rsp+2B0h] [rbp+1B0h]
  unsigned int *v900; // [rsp+2B8h] [rbp+1B8h]
  void *v901; // [rsp+2C0h] [rbp+1C0h]
  size_t Size; // [rsp+2C8h] [rbp+1C8h]
  size_t v903; // [rsp+2D0h] [rbp+1D0h]
  unsigned __int64 v904; // [rsp+2D8h] [rbp+1D8h]
  unsigned __int64 v905; // [rsp+2E0h] [rbp+1E0h]
  STRSAFE_PCNZWCH v906; // [rsp+2E8h] [rbp+1E8h]
  __int64 *v907; // [rsp+2F0h] [rbp+1F0h]
  __int64 v908; // [rsp+2F8h] [rbp+1F8h]
  unsigned int v909; // [rsp+300h] [rbp+200h]
  __int64 v910; // [rsp+308h] [rbp+208h]
  unsigned __int64 v911; // [rsp+310h] [rbp+210h]
  unsigned __int64 v912; // [rsp+318h] [rbp+218h]
  HMODULE phModule; // [rsp+320h] [rbp+220h] BYREF
  int *v914; // [rsp+328h] [rbp+228h]
  _QWORD *v915; // [rsp+330h] [rbp+230h]
  _DWORD *v916; // [rsp+338h] [rbp+238h]
  LPVOID v917; // [rsp+340h] [rbp+240h]
  unsigned int *v918; // [rsp+348h] [rbp+248h]
  _DWORD *v919; // [rsp+350h] [rbp+250h]
  __int64 v920; // [rsp+358h] [rbp+258h]
  void *v921; // [rsp+360h] [rbp+260h]
  void *v922; // [rsp+368h] [rbp+268h]
  unsigned __int64 v923; // [rsp+370h] [rbp+270h]
  unsigned __int64 v924; // [rsp+378h] [rbp+278h]
  _OWORD *v925; // [rsp+380h] [rbp+280h]
  SIZE_T v926; // [rsp+388h] [rbp+288h]
  __int64 *v927; // [rsp+390h] [rbp+290h]
  __int64 v928; // [rsp+398h] [rbp+298h]
  __int64 *v929; // [rsp+3A0h] [rbp+2A0h]
  __int64 v930; // [rsp+3A8h] [rbp+2A8h]
  size_t v931; // [rsp+3B0h] [rbp+2B0h]
  size_t v932; // [rsp+3B8h] [rbp+2B8h]
  HMODULE hModule; // [rsp+3C0h] [rbp+2C0h] BYREF
  int v934; // [rsp+3C8h] [rbp+2C8h]
  int v935; // [rsp+3CCh] [rbp+2CCh]
  void *Src; // [rsp+3D0h] [rbp+2D0h]
  void *v937; // [rsp+3D8h] [rbp+2D8h]
  _QWORD v938[2]; // [rsp+3E0h] [rbp+2E0h] BYREF
  int v939; // [rsp+3F0h] [rbp+2F0h]
  unsigned int v940; // [rsp+3F4h] [rbp+2F4h]
  int v941; // [rsp+3F8h] [rbp+2F8h]
  _QWORD v942[2]; // [rsp+400h] [rbp+300h] BYREF
  unsigned int v943; // [rsp+410h] [rbp+310h]
  unsigned __int64 v944; // [rsp+414h] [rbp+314h]
  _QWORD *v945; // [rsp+420h] [rbp+320h]
  int *v946; // [rsp+428h] [rbp+328h]
  __int64 v947; // [rsp+430h] [rbp+330h]
  unsigned __int64 v948; // [rsp+438h] [rbp+338h] BYREF
  SIZE_T v949; // [rsp+440h] [rbp+340h] BYREF
  unsigned int v950; // [rsp+448h] [rbp+348h]

  psz = a2;
  v900 = a1;
  v2 = a1;
  v950 = 0;
  v884 = 0LL;
  v883 = 0;
  if ( !a2 )
  {
    v3 = -2147024809;
    goto LABEL_1054;
  }
  v853 = 0;
  v815 = 0LL;
  v842 = 0;
  v864 = 0;
  v4 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v815, (__int64)v4);
  v901 = v815;
  if ( v815 )
  {
    v799 = 0LL;
    v803 = 0LL;
    lpMem = 0LL;
    v6 = 0LL;
    v831 = 0LL;
    v7 = 0LL;
    v832 = 0LL;
    Src = &unk_180678880;
    v859 = 0;
    v833 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v9 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v823 = -1;
    v10 = v9;
    if ( !v9 )
    {
      v5 = -1073741801;
      LODWORD(v792) = -1073741801;
      goto LABEL_86;
    }
    memcpy_0(v9, Src, Size);
    v11 = (unsigned int)Size;
    v6 = v10;
    v796 = (SIZE_T)v10;
    v903 = 8LL;
    v937 = &unk_1806787D0;
    v12 = GetProcessHeap();
    v13 = HeapAlloc(v12, 8u, 8uLL);
    v820 = v13;
    v14 = (SIZE_T)v13;
    if ( !v13 )
    {
      v5 = -1073741801;
      LODWORD(v792) = -1073741801;
LABEL_85:
      v7 = (void *)v799;
LABEL_86:
      v803 = 0LL;
      v69 = lpMem;
      if ( lpMem )
      {
        v70 = GetProcessHeap();
        HeapFree(v70, 0, v69);
        lpMem = 0LL;
      }
      v831 = 0LL;
      v71 = v832;
      if ( v832 )
      {
        v72 = GetProcessHeap();
        HeapFree(v72, 0, v71);
        v832 = 0LL;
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
        v2 = v900;
        goto LABEL_1040;
      }
      if ( !v842 )
      {
LABEL_655:
        v473 = v853;
        v2 = v900;
        v909 = v864;
        v884 = (unsigned int *)v901;
        v815 = 0LL;
        goto LABEL_1041;
      }
      v801 = 0LL;
      v817 = 0LL;
      v818 = 0LL;
      v75 = 0LL;
      v857 = 0LL;
      v76 = 0LL;
      v858 = 0LL;
      v921 = &unk_180678880;
      v840 = 0;
      v896 = 160LL;
      v77 = GetProcessHeap();
      v78 = HeapAlloc(v77, 8u, 0xA0uLL);
      v79 = v78;
      if ( !v78 )
      {
LABEL_647:
        v817 = 0LL;
        v467 = v818;
        if ( v818 )
        {
          v468 = GetProcessHeap();
          HeapFree(v468, 0, v467);
          v818 = 0LL;
        }
        v857 = 0LL;
        v469 = v858;
        if ( v858 )
        {
          v470 = GetProcessHeap();
          HeapFree(v470, 0, v469);
          v858 = 0LL;
        }
        if ( v75 )
        {
          v471 = GetProcessHeap();
          HeapFree(v471, 0, v75);
        }
        if ( v76 )
        {
          v472 = GetProcessHeap();
          HeapFree(v472, 0, v76);
        }
        goto LABEL_655;
      }
      memcpy_0(v78, v921, v896);
      v80 = (unsigned int)v896;
      v75 = v79;
      v800 = v79;
      v922 = &unk_1806787D0;
      v897 = 8LL;
      v81 = GetProcessHeap();
      v82 = HeapAlloc(v81, 8u, 8uLL);
      pcchLength = (size_t)v82;
      v76 = v82;
      if ( !v82 )
      {
LABEL_646:
        v76 = v801;
        goto LABEL_647;
      }
      memcpy_0(v82, v922, v897);
      v83 = v897;
      v801 = v76;
      v923 = __rdtsc();
      LODWORD(dwBytes) = 0;
      if ( (int)RtlUIntAdd(4u, 4, (unsigned int *)&v797) < 0
        || (v843 = v797, (int)RtlUIntAdd(0, v797, (unsigned int *)&dwBytes) < 0)
        || (int)RtlUIntAdd(v84, v80, (unsigned int *)&v797) < 0
        || (v843 = v797, v85 = RtlUIntAdd(dwBytes, v797, (unsigned int *)&dwBytes), (v87 | v85) < 0)
        || (int)RtlUIntAdd(v86, v83, (unsigned int *)&v797) < 0
        || (v843 = v797, v88 = RtlUIntAdd(dwBytes, v797, (unsigned int *)&dwBytes), (v91 | v88) < 0)
        || (int)RtlUIntAdd(v90, v89 + 8, (unsigned int *)&v797) < 0
        || (v843 = v797, v92 = RtlUIntAdd(dwBytes, v797, (unsigned int *)&dwBytes), (v93 | v92) < 0) )
      {
        v75 = v79;
        goto LABEL_647;
      }
      HIDWORD(v817) = dwBytes;
      v94 = dwBytes;
      v95 = GetProcessHeap();
      v96 = HeapAlloc(v95, 8u, v94);
      if ( !v96 )
        goto LABEL_645;
      v818 = v96;
      LODWORD(v817) = 0;
      v890 = 4;
      if ( (int)RtlULongLongAdd((unsigned __int64)v96, 4LL, (unsigned __int64 *)&v825) < 0
        || v97 + 2 > (unsigned int *)((char *)v97 + HIDWORD(v817)) )
      {
        goto LABEL_645;
      }
      v100 = v825;
      *v97 = v98;
      *v100 = v890;
      v101 = v817 + 1;
      LODWORD(v817) = v817 + 1;
      if ( (_DWORD)v80 )
      {
        if ( v818 == v99 )
        {
          if ( (int)RtlUIntAdd(v98, v80, (unsigned int *)&v797) < 0 )
            goto LABEL_645;
          v891 = v797;
          if ( (int)RtlUIntAdd(HIDWORD(v817), v797, (unsigned int *)&v817 + 1) < 0 )
            goto LABEL_645;
          v101 = v817 + 1;
          LODWORD(v817) = v817 + 1;
          goto LABEL_665;
        }
        v474 = (int *)v818;
        v815 = v818;
        if ( v101 )
        {
          while ( (int)RtlUIntAdd(4u, *v474, (unsigned int *)&v797) >= 0 )
          {
            v891 = v797;
            if ( (int)RtlULongLongAdd(v475, (unsigned int)v797, (unsigned __int64 *)&v815) < 0 )
              break;
            v474 = (int *)v815;
            if ( v477 + 1 >= v476 )
              goto LABEL_660;
          }
          goto LABEL_645;
        }
LABEL_660:
        v478 = RtlULongLongAdd((unsigned __int64)v474, 4LL, (unsigned __int64 *)&v825);
        if ( v478 < 0 || (char *)v479 + v80 + 4 > (char *)v818 + HIDWORD(v817) )
          goto LABEL_645;
        v480 = v825;
        *v479 = v80;
        memcpy_0(v480, v79, v80);
        v101 = v817 + 1;
        v99 = 0LL;
        LODWORD(v817) = v817 + 1;
        v98 = 4;
      }
      else
      {
        v478 = -1073741811;
      }
      if ( v478 < 0 )
        goto LABEL_645;
LABEL_665:
      if ( v83 )
      {
        if ( v818 == v99 )
        {
          if ( (int)RtlUIntAdd(v98, v83, (unsigned int *)&v797) < 0 )
            goto LABEL_645;
          v892 = v797;
          if ( (int)RtlUIntAdd(HIDWORD(v817), v797, (unsigned int *)&v817 + 1) < 0 )
            goto LABEL_645;
          v101 = v817 + 1;
          LODWORD(v817) = v817 + 1;
          goto LABEL_680;
        }
        v482 = (int *)v818;
        v815 = v818;
        if ( v101 )
        {
          while ( (int)RtlUIntAdd(4u, *v482, (unsigned int *)&v797) >= 0 )
          {
            v892 = v797;
            if ( (int)RtlULongLongAdd(v483, (unsigned int)v797, (unsigned __int64 *)&v815) < 0 )
              break;
            v482 = (int *)v815;
            if ( v485 + 1 >= v484 )
              goto LABEL_674;
          }
          goto LABEL_645;
        }
LABEL_674:
        v486 = RtlULongLongAdd((unsigned __int64)v482, 4LL, (unsigned __int64 *)&v825);
        if ( v486 < 0 || (char *)v487 + v83 + 4 > (char *)v818 + HIDWORD(v817) )
          goto LABEL_645;
        v488 = (const void *)pcchLength;
        v489 = v825;
        *v487 = v83;
        memcpy_0(v489, v488, v83);
        v101 = v817 + 1;
        LODWORD(v817) = v817 + 1;
        v99 = 0LL;
      }
      else
      {
        v486 = -1073741811;
      }
      if ( v486 < 0 )
        goto LABEL_645;
      v481 = 4;
LABEL_680:
      v924 = v923;
      if ( v818 == v99 )
      {
        if ( (int)RtlUIntAdd(v481, 8, (unsigned int *)&v797) < 0 )
          goto LABEL_645;
        v893 = v797;
        if ( (int)RtlUIntAdd(HIDWORD(v817), v797, (unsigned int *)&v817 + 1) < 0 )
          goto LABEL_645;
      }
      else
      {
        v491 = (int *)v818;
        v815 = v818;
        if ( v101 )
        {
          while ( (int)RtlUIntAdd(4u, *v491, (unsigned int *)&v797) >= 0 )
          {
            v893 = v797;
            if ( (int)RtlULongLongAdd(v492, (unsigned int)v797, (unsigned __int64 *)&v815) < 0 )
              break;
            v491 = (int *)v815;
            if ( v494 + 1 >= v493 )
              goto LABEL_688;
          }
          goto LABEL_645;
        }
LABEL_688:
        if ( (int)RtlULongLongAdd((unsigned __int64)v491, 4LL, (unsigned __int64 *)&v825) < 0
          || v495 + 3 > (_DWORD *)((char *)v818 + HIDWORD(v817)) )
        {
          goto LABEL_645;
        }
        v496 = v825;
        *v495 = 8;
        v490 = 4;
        *v496 = v924;
      }
      LODWORD(v817) = v817 + 1;
      if ( (int)RtlUIntAdd(v490, v490, (unsigned int *)&v797) >= 0 )
      {
        v867 = v797;
        v793 = v797;
        if ( (int)RtlUIntAdd(v497, 8, (unsigned int *)&v797) >= 0 )
        {
          v867 = v797;
          if ( (int)RtlUIntAdd(v498, v797, &v793) >= 0 )
          {
            LODWORD(v799) = v793;
            v500 = (unsigned int)v499;
            v798 = v499;
            v501 = v499;
            v866 = v499;
            v852 = v499;
            v827 = (int)v499;
            pcchLength = (size_t)v499;
            v821 = (unsigned int)v499;
            v815 = v499;
            v820 = v499;
            v846 = (unsigned int)v499;
            v898 = __rdtsc();
            v829 = 8;
            v502 = RtlUIntAdd(8u, SHIDWORD(v817), &v829);
            if ( v502 >= 0 )
            {
              v505 = (v829 + 7) & 0xFFFFFFF8;
              if ( v505 >= v829 )
              {
                v829 = (v829 + 7) & 0xFFFFFFF8;
                v506 = v505;
                v507 = GetProcessHeap();
                v508 = (char *)HeapAlloc(v507, 8u, v506);
                v504 = 0LL;
                v509 = v508;
                if ( v508 )
                {
                  v802 = (size_t)v508;
                  *(_DWORD *)v508 = v817;
                  v502 = RtlULongLongAdd((unsigned __int64)v508, 4LL, &v802);
                  if ( v502 < 0
                    || (v511 = v802, *(_DWORD *)v802 = HIDWORD(v817),
                                     v502 = RtlULongLongAdd(v511, v510, &v802),
                                     v502 < 0) )
                  {
                    v503 = v501;
                  }
                  else
                  {
                    *(_QWORD *)&v509[v829 - 8] = v898;
                    memcpy_0((void *)v802, v818, HIDWORD(v817));
                    v500 = v829;
                    v504 = 0LL;
                    v503 = v509;
                    v798 = v509;
                    v509 = 0LL;
                  }
                  if ( v509 )
                  {
                    v512 = GetProcessHeap();
                    HeapFree(v512, 0, v509);
                    v503 = v798;
                    v504 = 0LL;
                  }
                }
                else
                {
                  v502 = -1073741801;
                  v503 = v501;
                }
              }
              else
              {
                v502 = -1073741675;
              }
            }
            v513 = v502 | 0x10000000;
            if ( v513 < 0 )
              goto LABEL_994;
            v927 = v504;
            v514 = v504;
            v928 = (__int64)v504;
            v929 = v504;
            v930 = (__int64)v504;
            v881 = v504;
            v926 = (SIZE_T)v504;
            v887 = v504;
            if ( !v503 )
            {
              v515 = -1073741811;
              v516 = 0LL;
              goto LABEL_762;
            }
            v517 = (DirectUI *)v500;
            v516 = 0LL;
            v888 = v517;
            if ( v517 )
            {
              v824 = (SIZE_T)v517 + 8;
              v860 = (char *)DirectUI::HAlloc((DirectUI *)((char *)v517 + 8));
              v518 = v860;
              if ( v860 )
              {
                v519 = (unsigned __int8 *)v798;
                v520 = 0;
                v795 = 0;
                for ( i = 0LL; i < (unsigned __int64)v517; ++i )
                  v520 ^= *((_BYTE *)v798 + i);
                v795 = v520;
                v522 = 0;
                v812 = 0;
                LODWORD(dwBytes) = 0;
                v523 = -1;
                v814 = 0;
                v524 = v860;
                v948 = 0xC81ECB17B1B54A58uLL;
                v808 = -1;
                v525 = (unsigned __int8)v517 & 7;
                if ( ((unsigned __int8)v517 & 7) != 0 )
                {
                  v526 = 0;
                  v814 = 0;
                  LODWORD(dwBytes) = 0;
                  v527 = 56;
                  v528 = 0;
                  do
                  {
                    v529 = (size_t)(v519 + 1);
                    v530 = *v519;
                    v802 = v529;
                    if ( v526 >= 4 )
                    {
                      v531 = (v530 << v527) | dwBytes;
                      LODWORD(dwBytes) = v531;
                    }
                    else
                    {
                      v531 = dwBytes;
                      v528 |= v530 << (v527 - 32);
                    }
                    v519 = (unsigned __int8 *)v802;
                    ++v526;
                    v527 -= 8;
                  }
                  while ( v526 < (int)v525 );
                  v814 = v528;
                  v522 = v528 ^ 0xB17A307A;
                  v532 = v531 ^ 0x42F6B18D;
                  v812 = v528 ^ 0xB17A307A;
                  v533 = 0;
                  v808 = v532;
                  if ( ((unsigned __int8)v517 & 7) != 0 )
                  {
                    do
                    {
                      v802 = (size_t)(v524 + 1);
                      if ( v533 >= 4 )
                      {
                        v532 = __ROL4__(v532, 8);
                        v534 = v532;
                      }
                      else
                      {
                        v522 = __ROL4__(v522, 8);
                        v534 = v522;
                      }
                      *v524 = v534;
                      ++v533;
                      v524 = (_BYTE *)v802;
                    }
                    while ( v533 < (int)v525 );
                    v522 = v812;
                    v532 = v808;
                  }
                  if ( v525 <= 4 )
                  {
                    v808 = 0;
                    v523 = 0;
                    if ( v525 < 4 )
                    {
                      v522 = v522 >> (8 * (4 - v525)) << (8 * (4 - v525));
                      v812 = v522;
                    }
                  }
                  else
                  {
                    v523 = v532 >> (8 * (8 - v525)) << (8 * (8 - v525));
                    v808 = v523;
                  }
                }
                v802 = (unsigned __int64)v517 >> 3;
                if ( (unsigned __int64)v517 >> 3 )
                {
                  v535 = HIDWORD(v948);
                  v536 = v802;
                  v537 = dwBytes;
                  v538 = v814;
                  LODWORD(v797) = HIWORD(HIDWORD(v948));
                  v539 = HIWORD(HIDWORD(v948));
                  v813 = 19032;
                  LODWORD(v796) = WORD2(v948);
                  v540 = WORD2(v948);
                  v794 = 19032;
                  v541 = (STRSAFE_PCNZWCH)(v519 + 2);
                  v542 = HIDWORD(v948) ^ 0xB1B54A58;
                  v793 = WORD1(v948);
                  v543 = v524 + 7;
                  psz = v541;
                  do
                  {
                    v544 = *((unsigned __int8 *)v541 + 1) | ((*(unsigned __int8 *)v541 | ((*((unsigned __int8 *)v541 - 1) | (*((unsigned __int8 *)v541 - 2) << 8)) << 8)) << 8);
                    v545 = *((unsigned __int8 *)psz + 4) | ((*((unsigned __int8 *)psz + 3) | (*((unsigned __int8 *)v541
                                                                                              + 2) << 8)) << 8);
                    v546 = psz;
                    psz += 4;
                    v547 = *((unsigned __int8 *)v546 + 5) | (v545 << 8);
                    v548 = v547 ^ v523;
                    v549 = v544 ^ v535 ^ (v548 - v794) ^ v522;
                    v550 = (__ROR4__(v549, 7) + WORD1(v948) * __ROR4__(v549 ^ v535, 15)) ^ v548;
                    v551 = (v540 * __ROR4__(v550 - 1313519016, 9) - __ROR4__(v550, 10)) ^ v549;
                    v552 = (__ROL4__(v551, 5) + v539 * __ROL4__(v540 ^ v551, 4)) ^ v550;
                    v553 = (HIDWORD(v948) - (v552 ^ 0xB1B54A58)) ^ v551;
                    v554 = (WORD1(v948) * (v553 - v813) - (v553 >> 6)) ^ v552;
                    v555 = (v813 * (v540 ^ __ROR4__(v554, 15))) ^ v553;
                    v556 = (v540 * (v539 + __ROR4__(~v555, 3))) ^ v554;
                    v557 = (v556 - v794 - HIDWORD(v948)) ^ v555;
                    v558 = (v793 * (v557 ^ v539)) ^ __ROR4__(v557, 10) ^ v556;
                    v559 = __ROR4__(v558, 3) ^ (v540 * __ROL4__(v813 ^ v558, 6)) ^ v557;
                    v560 = (v813 * (__ROR4__(v559, 15) - v539)) ^ v558;
                    v561 = (v560 >> 15) ^ (v794 * __ROL4__(v560 - v540, 3)) ^ (v560 >> 1) ^ (v794 * (v560 ^ v539)) ^ v559;
                    v562 = (WORD1(v948) * (v561 - v540) - (v561 >> 13)) ^ v560;
                    v563 = __ROR4__(v562, 11) ^ (v540 * __ROR4__(-1313519016 - v562, 9)) ^ v561;
                    v564 = (v563 - v539 + 1313519016) ^ v562;
                    v565 = (v794 * (v793 ^ v564) - __ROR4__(v564, 7)) ^ v563;
                    v566 = (WORD1(v948) * __ROL4__(v565 ^ v539, 4) - __ROR4__(v565, 16)) ^ v564;
                    v567 = (__ROR4__(v566, 4) + v540 * __ROR4__(-1313519016 - v566, 10)) ^ v565;
                    v568 = __ROR4__(v567, 9) ^ (v539 * __ROR4__(v567 + 1313519016, 4)) ^ v566;
                    v569 = (v794 * __ROL4__(v568 ^ HIDWORD(v948), 8) - __ROL4__(v568, 2)) ^ v567;
                    v570 = (WORD1(v948) * __ROR4__(HIDWORD(v948) - v569, 11) - __ROR4__(v569, 12)) ^ v568;
                    v535 = HIDWORD(v948);
                    LODWORD(v546) = (v570 >> 8) ^ (v540 * (v570 ^ WORD1(v948))) ^ v569;
                    v812 = v538 ^ (unsigned int)v546;
                    v538 = v544;
                    LODWORD(v546) = v537 ^ v542 ^ v570 ^ (unsigned int)v546;
                    v537 = v547;
                    v541 = psz;
                    v808 = (int)v546;
                    *(v543 - 4) = v812;
                    v812 = __ROR4__(v812, 8);
                    *v543 = v808;
                    v808 = __ROR4__(v808, 8);
                    *(v543 - 5) = v812;
                    v812 = __ROR4__(v812, 8);
                    *(v543 - 1) = v808;
                    v808 = __ROR4__(v808, 8);
                    *(v543 - 6) = v812;
                    v812 = __ROR4__(v812, 8);
                    *(v543 - 2) = v808;
                    v808 = __ROR4__(v808, 8);
                    *(v543 - 7) = v812;
                    *(v543 - 3) = v808;
                    v543 += 8;
                    v522 = __ROR4__(v812, 8);
                    v523 = __ROR4__(v808, 8);
                    v812 = v522;
                    v808 = v523;
                    --v536;
                  }
                  while ( v536 );
                  v520 = v795;
                  v5 = (int)v792;
                  v501 = v815;
                  v514 = v887;
                  v517 = v888;
                  v518 = v860;
                }
                *(_QWORD *)&v518[(_QWORD)v517] = v520;
                v571 = v824;
                v926 = v824;
                v881 = v518;
                v927 = &qword_180678920;
                v928 = 8LL;
                v930 = 160LL;
                v929 = (__int64 *)xmmword_1806787E0;
                v572 = GetProcessHeap();
                v573 = HeapAlloc(v572, 8u, 0x30uLL);
                v574 = v573;
                if ( v573 )
                {
                  *v573 = v571;
                  v575 = GetProcessHeap();
                  v576 = HeapAlloc(v575, 8u, v571);
                  if ( v576 )
                  {
                    *((_QWORD *)v574 + 1) = v576;
                    memcpy_0(v576, v518, v571);
                    v574[4] = 160;
                    v577 = GetProcessHeap();
                    v578 = HeapAlloc(v577, 8u, 0xA0uLL);
                    v516 = 0LL;
                    if ( !v578 )
                      goto LABEL_737;
                    *((_QWORD *)v574 + 3) = v578;
                    *v578 = xmmword_1806787E0[0];
                    v578[1] = xmmword_1806787E0[1];
                    v578[2] = xmmword_1806787E0[2];
                    v578[3] = xmmword_1806787E0[3];
                    v578[4] = xmmword_1806787E0[4];
                    v578[5] = xmmword_1806787E0[5];
                    v578[6] = xmmword_1806787E0[6];
                    v578[7] = xmmword_1806787E0[7];
                    v578[8] = xmmword_1806787E0[8];
                    v578[9] = xmmword_1806787E0[9];
                    v574[8] = 8;
                    v579 = GetProcessHeap();
                    v580 = HeapAlloc(v579, 8u, 8uLL);
                    if ( v580 )
                    {
                      *((_QWORD *)v574 + 5) = v580;
                      v514 = v574;
                      *v580 = qword_180678920;
                      v515 = 0;
                      v574 = 0LL;
                    }
                    else
                    {
LABEL_737:
                      v515 = -1073741801;
                    }
                  }
                  else
                  {
                    v515 = -1073741801;
                    v516 = 0LL;
                  }
                  if ( v574 )
                  {
                    v581 = (void *)*((_QWORD *)v574 + 1);
                    if ( v581 )
                    {
                      v582 = GetProcessHeap();
                      HeapFree(v582, 0, v581);
                      *((_QWORD *)v574 + 1) = 0LL;
                    }
                    v583 = (void *)*((_QWORD *)v574 + 3);
                    if ( v583 )
                    {
                      v584 = GetProcessHeap();
                      HeapFree(v584, 0, v583);
                      *((_QWORD *)v574 + 3) = 0LL;
                    }
                    v516 = *((_QWORD *)v574 + 5);
                    if ( v516 )
                    {
                      v585 = GetProcessHeap();
                      HeapFree(v585, 0, (LPVOID)v516);
                      v516 = 0LL;
                      *((_QWORD *)v574 + 5) = 0LL;
                    }
                    v586 = GetProcessHeap();
                    HeapFree(v586, 0, v574);
                  }
                }
                else
                {
                  v515 = -1073741801;
                  v516 = 0LL;
                }
                if ( v515 >= 0 )
                {
                  v866 = v514;
                  v514 = (_QWORD *)v516;
                }
                goto LABEL_752;
              }
              v516 = 0LL;
            }
            v515 = -1073741823;
LABEL_752:
            v587 = v881;
            if ( v881 )
            {
              v588 = GetProcessHeap();
              HeapFree(v588, 0, v587);
              v881 = (LPVOID)v516;
            }
            if ( v514 )
            {
              v589 = (void *)v514[1];
              if ( v589 )
              {
                v590 = GetProcessHeap();
                HeapFree(v590, 0, v589);
                v514[1] = v516;
              }
              v591 = (void *)v514[3];
              if ( v591 )
              {
                v592 = GetProcessHeap();
                HeapFree(v592, 0, v591);
                v514[3] = v516;
              }
              v593 = (void *)v514[5];
              if ( v593 )
              {
                v594 = GetProcessHeap();
                HeapFree(v594, 0, v593);
                v514[5] = v516;
              }
              v595 = GetProcessHeap();
              HeapFree(v595, 0, v514);
            }
LABEL_762:
            v513 = v515 | 0x10000000;
            if ( v513 < 0 )
              goto LABEL_994;
            v596 = (const void **)v866;
            LODWORD(dwBytes) = 4;
            v597 = RtlUIntAdd(4u, *(_DWORD *)v866, (unsigned int *)&dwBytes);
            if ( v597 < 0
              || (v597 = RtlUIntAdd(dwBytes, v598, (unsigned int *)&dwBytes), v597 < 0)
              || (v597 = RtlUIntAdd(dwBytes, *((_DWORD *)v596 + 4), (unsigned int *)&dwBytes), v597 < 0)
              || (v597 = RtlUIntAdd(dwBytes, v599, (unsigned int *)&dwBytes), v597 < 0) )
            {
              v600 = v844;
            }
            else
            {
              v597 = RtlUIntAdd(dwBytes, *((_DWORD *)v596 + 8), (unsigned int *)&dwBytes);
              v600 = v844;
              if ( v597 >= 0 )
                v600 = dwBytes;
              v844 = v600;
            }
            if ( v597 >= 0 )
            {
              v601 = v600;
              v602 = GetProcessHeap();
              v603 = HeapAlloc(v602, 8u, v601);
              if ( v603 )
              {
                *v603 = *(_DWORD *)v596;
                v796 = (SIZE_T)v603;
                v597 = RtlULongLongAdd((unsigned __int64)v603, 4LL, &v796);
                if ( v597 >= 0 )
                {
                  memcpy_0((void *)v796, v596[1], *(unsigned int *)v596);
                  v597 = RtlULongLongAdd(v796, *(unsigned int *)v596, &v796);
                  if ( v597 >= 0 )
                  {
                    v604 = v796;
                    *(_DWORD *)v796 = *((_DWORD *)v596 + 4);
                    v597 = RtlULongLongAdd(v604, 4LL, &v796);
                    if ( v597 >= 0 )
                    {
                      memcpy_0((void *)v796, v596[3], *((unsigned int *)v596 + 4));
                      v597 = RtlULongLongAdd(v796, *((unsigned int *)v596 + 4), &v796);
                      if ( v597 >= 0 )
                      {
                        v605 = v796;
                        *(_DWORD *)v796 = *((_DWORD *)v596 + 8);
                        v597 = RtlULongLongAdd(v605, 4LL, &v796);
                        if ( v597 >= 0 )
                        {
                          memcpy_0((void *)v796, v596[5], *((unsigned int *)v596 + 8));
                          v597 = RtlULongLongAdd(v796, *((unsigned int *)v596 + 8), &v796);
                          if ( v597 >= 0 )
                          {
                            v852 = v603;
                            v603 = (_DWORD *)v516;
                            v827 = v844;
                          }
                        }
                      }
                    }
                  }
                }
                if ( v603 )
                {
                  v606 = GetProcessHeap();
                  HeapFree(v606, 0, v603);
                }
              }
              else
              {
                v597 = -1073741801;
              }
            }
            v513 = v597 | 0x10000000;
            if ( v513 < 0 )
              goto LABEL_994;
            v931 = v516;
            v868 = v516;
            v932 = v516;
            v869 = v516;
            v845 = 8;
            v607 = RtlUIntAdd(8u, v799, &v845);
            v513 = v607 | 0x10000000;
            if ( v607 >= 0 )
            {
              v609 = (v845 + 7) & 0xFFFFFFF8;
              if ( v609 >= v845 )
              {
                v861 = (v845 + 7) & 0xFFFFFFF8;
                v610 = RtlUIntAdd(v609, v608, &v861);
                v611 = v862;
                v513 = v610;
                if ( v610 >= 0 )
                  v611 = v861;
                v862 = v611;
              }
              else
              {
                v513 = -1073741675;
              }
              if ( v513 < 0 )
                goto LABEL_994;
              if ( v818 == (LPVOID)v516 || (unsigned int)v817 <= 1 )
                goto LABEL_792;
              v612 = (unsigned int *)v818;
              v613 = v516;
              v948 = (unsigned __int64)v818;
              while ( 1 )
              {
                v614 = *v612;
                v513 = RtlULongLongAdd((unsigned __int64)v612, 4LL, &v948);
                if ( v513 < 0 )
                  break;
                v513 = RtlULongLongAdd(v948, v614, &v948);
                if ( v513 < 0 )
                  break;
                v612 = (unsigned int *)v948;
                if ( ++v613 )
                {
                  v615 = *(_DWORD *)v948;
                  v513 = RtlULongLongAdd(v948, 4LL, &v948);
                  if ( v513 >= 0 )
                  {
                    v616 = v948;
                    v868 = v615;
                    if ( !v615 )
                      v616 = v516;
                    v931 = v616;
                  }
                  break;
                }
              }
              if ( v513 < 0 )
                goto LABEL_994;
              if ( (unsigned int)v817 <= 2 )
              {
LABEL_792:
                v513 = -1073741811;
              }
              else
              {
                v617 = (unsigned int *)v818;
                v618 = v516;
                v948 = (unsigned __int64)v818;
                while ( 1 )
                {
                  v619 = *v617;
                  v513 = RtlULongLongAdd((unsigned __int64)v617, 4LL, &v948);
                  if ( v513 < 0 )
                    break;
                  v513 = RtlULongLongAdd(v948, v619, &v948);
                  if ( v513 < 0 )
                    break;
                  v617 = (unsigned int *)v948;
                  if ( (unsigned int)++v618 >= 2 )
                  {
                    v621 = *(_DWORD *)v948;
                    v513 = RtlULongLongAdd(v948, 4LL, &v948);
                    if ( v513 >= 0 )
                    {
                      v622 = v948;
                      v869 = v621;
                      if ( !v621 )
                        v622 = v516;
                      v932 = v622;
                    }
                    break;
                  }
                }
                if ( v513 < 0 )
                  goto LABEL_994;
                LODWORD(dwBytes) = 4;
                v513 = RtlUIntAdd(4u, v620, (unsigned int *)&dwBytes);
                if ( v513 < 0
                  || (v513 = RtlUIntAdd(dwBytes, v623, (unsigned int *)&dwBytes), v513 < 0)
                  || (v513 = RtlUIntAdd(dwBytes, v624, (unsigned int *)&dwBytes), v513 < 0)
                  || (v513 = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes), v513 < 0) )
                {
                  v626 = v863;
                }
                else
                {
                  v513 = RtlUIntAdd(dwBytes, v625, (unsigned int *)&dwBytes);
                  v626 = v863;
                  if ( v513 >= 0 )
                    v626 = dwBytes;
                  v863 = v626;
                }
                if ( v513 < 0 )
                  goto LABEL_994;
                if ( v626 > 0x400000 )
                {
                  v513 = -2147418113;
LABEL_994:
                  v759 = v798;
                  if ( v798 )
                  {
                    v760 = GetProcessHeap();
                    HeapFree(v760, 0, v759);
                  }
                  v761 = v866;
                  if ( v866 )
                  {
                    v762 = (void *)*((_QWORD *)v866 + 1);
                    if ( v762 )
                    {
                      v763 = GetProcessHeap();
                      HeapFree(v763, 0, v762);
                      v761[1] = 0LL;
                    }
                    v764 = (void *)v761[3];
                    if ( v764 )
                    {
                      v765 = GetProcessHeap();
                      HeapFree(v765, 0, v764);
                      v761[3] = 0LL;
                    }
                    v766 = (void *)v761[5];
                    if ( v766 )
                    {
                      v767 = GetProcessHeap();
                      HeapFree(v767, 0, v766);
                      v761[5] = 0LL;
                    }
                    v768 = GetProcessHeap();
                    HeapFree(v768, 0, v761);
                    v866 = 0LL;
                  }
                  v769 = v852;
                  if ( v852 )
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
                  if ( v501 )
                  {
                    v773 = (void *)v501[1];
                    if ( v773 )
                    {
                      v774 = GetProcessHeap();
                      HeapFree(v774, 0, v773);
                      v501[1] = 0LL;
                    }
                    v775 = (void *)v501[3];
                    if ( v775 )
                    {
                      v776 = GetProcessHeap();
                      HeapFree(v776, 0, v775);
                      v501[3] = 0LL;
                    }
                    v777 = (void *)v501[5];
                    if ( v777 )
                    {
                      v778 = GetProcessHeap();
                      HeapFree(v778, 0, v777);
                      v501[5] = 0LL;
                    }
                    v779 = GetProcessHeap();
                    HeapFree(v779, 0, v501);
                  }
                  v780 = v820;
                  if ( v820 )
                  {
                    v781 = GetProcessHeap();
                    HeapFree(v781, 0, v780);
                  }
                  if ( v513 >= 0 )
                  {
                    if ( (_DWORD)v857 )
                    {
                      v782 = (unsigned int *)v858;
                      if ( v858 )
                      {
                        pcchLength = (size_t)v858;
                        if ( (int)RtlULongLongAdd((unsigned __int64)v858, 4LL, &pcchLength) >= 0 )
                        {
                          v785 = (int *)pcchLength;
                          v934 = v784;
                          if ( !v784 )
                            v785 = 0LL;
                          v946 = v785;
                          if ( v784 == 4 )
                          {
                            v840 = *v785;
                            if ( v840 >= 0 && v783 > 1 )
                            {
                              v798 = v782;
                              v786 = 4LL;
                              while ( (int)RtlULongLongAdd((unsigned __int64)v782, v786, (unsigned __int64 *)&v798) >= 0
                                   && (int)RtlULongLongAdd((unsigned __int64)v798, *v782, (unsigned __int64 *)&v798) >= 0 )
                              {
                                if ( v787 != -1 )
                                {
                                  if ( (int)RtlULongLongAdd((unsigned __int64)v798, v786, (unsigned __int64 *)&v798) >= 0 )
                                  {
                                    v789 = v798;
                                    v935 = v788;
                                    if ( !v788 )
                                      v789 = 0LL;
                                    v945 = v789;
                                    if ( v788 == 8 )
                                      v947 = *v789;
                                  }
                                  break;
                                }
                                v782 = (unsigned int *)v798;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  v75 = v800;
                  v76 = v801;
                  goto LABEL_647;
                }
                v821 = v626;
              }
            }
            if ( v513 < 0 )
              goto LABEL_994;
            v627 = v821;
            v628 = GetProcessHeap();
            v629 = HeapAlloc(v628, 8u, v627);
            v630 = v629;
            if ( !v629 )
            {
              v513 = -805306345;
              goto LABEL_994;
            }
            pcchLength = (size_t)v629;
            if ( !v852 )
            {
              v513 = -2147024809;
              goto LABEL_994;
            }
            v938[0] = v852;
            v939 = v827;
            v940 = v821;
            v938[1] = v629;
            v941 = v516;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
              && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
            {
              v634 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v938);
              v632 = v821;
              v513 = v634 | 0x10000000;
              if ( v634 >= 0 )
                v632 = v940;
              v821 = v632;
            }
            else
            {
              LastError = GetLastError();
              v513 = LastError;
              if ( LastError > 0 )
                v513 = (unsigned __int16)LastError | 0x80070000;
              if ( v513 >= 0 )
                v513 = -2147467259;
              v632 = v821;
            }
            if ( v513 == -805306333 )
            {
              v513 = -2147024774;
              goto LABEL_994;
            }
            if ( v513 < 0 )
              goto LABEL_994;
            v802 = v516;
            if ( v632 < 4 )
              goto LABEL_844;
            v636 = (unsigned int)*v630;
            LODWORD(v799) = *v630;
            v637 = -1LL;
            if ( v630 + 1 >= v630 )
              v637 = (unsigned __int64)(v630 + 1);
            v635 = v630 + 1 < v630 ? 0xC0000095 : 0;
            if ( v630 + 1 >= v630 )
            {
              if ( v632 - 4 < (unsigned int)v636 )
                goto LABEL_844;
              v638 = -1LL;
              if ( v637 + v636 >= v637 )
                v638 = v637 + v636;
              v635 = v637 + v636 < v637 ? 0xC0000095 : 0;
              if ( v637 + v636 >= v637 )
              {
                v639 = -1;
                if ( (unsigned int)v636 < 0xFFFFFFFC )
                  v639 = v636 + 4;
                v635 = (unsigned int)v636 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                if ( (unsigned int)(v636 + 4) >= 4 )
                {
                  if ( v632 - v639 >= 4 )
                  {
                    v640 = *(unsigned int *)v638;
                    LODWORD(v796) = *(_DWORD *)v638;
                    v516 = -1LL;
                    if ( v638 + 4 >= v638 )
                      v516 = v638 + 4;
                    v635 = v638 + 4 < v638 ? 0xC0000095 : 0;
                    if ( v638 + 4 < v638 )
                      goto LABEL_864;
                    v641 = v639 + 4;
                    v642 = -1;
                    if ( v639 + 4 >= v639 )
                      v642 = v639 + 4;
                    v635 = v641 < v639 ? 0xC0000095 : 0;
                    if ( v641 < v639 )
                      goto LABEL_864;
                    if ( v632 - v642 >= (unsigned int)v640 )
                    {
                      v643 = -1LL;
                      if ( v640 + v516 >= v516 )
                        v643 = v640 + v516;
                      v635 = v640 + v516 < v516 ? 0xC0000095 : 0;
                      if ( v640 + v516 < v516 )
                        goto LABEL_864;
                      v644 = v640 + v642;
                      v645 = -1;
                      if ( (unsigned int)v640 + v642 >= v642 )
                        v645 = v640 + v642;
                      v635 = v644 < v642 ? 0xC0000095 : 0;
                      if ( v644 < v642 )
                        goto LABEL_864;
                      if ( v632 - v645 >= 4 )
                      {
                        v646 = *(_DWORD *)v643;
                        LODWORD(v949) = *(_DWORD *)v643;
                        v647 = -1LL;
                        if ( v643 + 4 >= v643 )
                          v647 = v643 + 4;
                        v635 = v643 + 4 < v643 ? 0xC0000095 : 0;
                        v824 = v647;
                        if ( v643 + 4 < v643 )
                          goto LABEL_864;
                        v648 = v645 + 4;
                        v649 = -1;
                        if ( v645 + 4 >= v645 )
                          v649 = v645 + 4;
                        v635 = v648 < v645 ? 0xC0000095 : 0;
                        if ( v648 < v645 )
                          goto LABEL_864;
                        if ( v632 - v649 >= v646 )
                        {
                          v650 = v649 + v646;
                          v651 = -1;
                          if ( v649 + v646 >= v649 )
                            v651 = v649 + v646;
                          v635 = v650 < v649 ? 0xC0000095 : 0;
                          if ( v650 < v649 )
                            goto LABEL_864;
                          if ( v632 == v651 && v646 + (_DWORD)v640 + (_DWORD)v636 + 12LL == v632 )
                          {
                            v652 = GetProcessHeap();
                            v653 = HeapAlloc(v652, 8u, 0x30uLL);
                            v654 = v653;
                            if ( !v653 )
                            {
                              v635 = -1073741801;
                              v516 = 0LL;
LABEL_912:
                              v501 = (_QWORD *)v802;
                              v675 = 0LL;
                              if ( v635 < 0 )
                              {
                                v675 = (_QWORD *)v802;
                                v501 = 0LL;
                              }
                              v815 = v501;
                              if ( v675 )
                              {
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
                                v815 = v501;
                              }
                              goto LABEL_865;
                            }
                            if ( v637 )
                            {
                              v655 = v799;
                              *(_DWORD *)v654 = v799;
                              v656 = v655;
                              v657 = GetProcessHeap();
                              v658 = HeapAlloc(v657, 8u, (unsigned int)v656);
                              if ( !v658 )
                              {
LABEL_891:
                                v635 = -1073741801;
                                v516 = 0LL;
                                goto LABEL_904;
                              }
                              v654[1] = v658;
                              memcpy_0(v658, (const void *)v637, v656);
                            }
                            else
                            {
                              *v653 = 0;
                              *((_QWORD *)v653 + 1) = 0LL;
                            }
                            if ( v516 )
                            {
                              v659 = v796;
                              *((_DWORD *)v654 + 4) = v796;
                              v660 = v659;
                              v661 = GetProcessHeap();
                              v662 = HeapAlloc(v661, 8u, v660);
                              if ( !v662 )
                                goto LABEL_891;
                              v654[3] = v662;
                              memcpy_0(v662, (const void *)v516, v660);
                              v516 = 0LL;
                            }
                            else
                            {
                              *((_DWORD *)v654 + 4) = 0;
                              v654[3] = 0LL;
                            }
                            v663 = (const void *)v824;
                            if ( v824 )
                            {
                              v664 = v949;
                              *((_DWORD *)v654 + 8) = v949;
                              v665 = v664;
                              v666 = GetProcessHeap();
                              v667 = HeapAlloc(v666, 8u, (unsigned int)v665);
                              if ( !v667 )
                              {
                                v635 = -1073741801;
                                goto LABEL_904;
                              }
                              v654[5] = v667;
                              memcpy_0(v667, v663, v665);
                            }
                            else
                            {
                              *((_DWORD *)v654 + 8) = 0;
                              v654[5] = 0LL;
                            }
                            v802 = (size_t)v654;
                            v635 = 0;
                            v654 = 0LL;
LABEL_904:
                            if ( v654 )
                            {
                              v668 = (void *)v654[1];
                              if ( v668 )
                              {
                                v669 = GetProcessHeap();
                                HeapFree(v669, 0, v668);
                                v654[1] = 0LL;
                              }
                              v670 = (void *)v654[3];
                              if ( v670 )
                              {
                                v671 = GetProcessHeap();
                                HeapFree(v671, 0, v670);
                                v654[3] = 0LL;
                              }
                              v672 = (void *)v654[5];
                              if ( v672 )
                              {
                                v673 = GetProcessHeap();
                                HeapFree(v673, 0, v672);
                                v654[5] = 0LL;
                              }
                              v674 = GetProcessHeap();
                              HeapFree(v674, 0, v654);
                            }
                            goto LABEL_912;
                          }
                        }
                      }
                    }
                    v635 = -1073741762;
LABEL_864:
                    v516 = 0LL;
                    goto LABEL_865;
                  }
LABEL_844:
                  v635 = -1073741762;
                }
              }
            }
LABEL_865:
            v513 = v635 | 0x10000000;
            if ( v513 < 0 )
              goto LABEL_994;
            v899 = v516;
            v851 = (DirectUI *)v516;
            if ( !v501 || (v683 = (__int64 *)v501[1], (v887 = v683) == 0LL) || !*(_DWORD *)v501 )
            {
              v513 = -805306355;
              goto LABEL_994;
            }
            v684 = *(unsigned int *)v501 - 8LL;
            v860 = (char *)v684;
            v685 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v684);
            v686 = 0;
            v888 = v685;
            v687 = v685;
            if ( v685 )
            {
              v948 = 0x7F1137FAB69605ELL;
              v810 = 0;
              v688 = 0;
              v795 = 0;
              v689 = (unsigned __int8 *)v683;
              v690 = v687;
              v691 = 0;
              v692 = 0;
              v693 = (void *)(v684 & 7);
              if ( (v684 & 7) != 0 )
              {
                v806 = -1;
                v694 = 0;
                v823 = 0;
                v695 = 56;
                do
                {
                  v696 = v689 + 1;
                  v697 = *v689;
                  if ( v692 >= 4 )
                    v694 |= v697 << v695;
                  else
                    v691 |= v697 << (v695 - 32);
                  ++v692;
                  v695 -= 8;
                  v689 = v696;
                }
                while ( v692 < (int)v693 );
                v823 = v694;
                v686 = v691 ^ 0x92F65A5;
                v698 = v694 ^ 0x699A899C;
                v810 = v691 ^ 0x92F65A5;
                v806 = v694 ^ 0x699A899C;
                v699 = 0;
                if ( (v684 & 7) != 0 )
                {
                  do
                  {
                    v824 = (SIZE_T)(v690 + 1);
                    if ( v699 >= 4 )
                    {
                      v698 = __ROL4__(v698, 8);
                      v700 = v698;
                    }
                    else
                    {
                      v686 = __ROL4__(v686, 8);
                      v700 = v686;
                    }
                    *v690 = v700;
                    ++v699;
                    v690 = (_BYTE *)v824;
                  }
                  while ( v699 < (int)v693 );
                  v686 = v810;
                  v698 = v806;
                }
                if ( (unsigned int)v693 <= 4 )
                {
                  v806 = 0;
                  v692 = 0;
                  if ( (unsigned int)v693 < 4 )
                  {
                    v686 = v686 >> (8 * (4 - (_BYTE)v693)) << (8 * (4 - (_BYTE)v693));
                    v810 = v686;
                  }
                }
                else
                {
                  v692 = v698 >> (8 * (8 - (_BYTE)v693)) << (8 * (8 - (_BYTE)v693));
                  v806 = v692;
                }
              }
              else
              {
                v806 = 0;
              }
              v824 = v684 >> 3;
              if ( v684 >> 3 )
              {
                v701 = HIDWORD(v948);
                v702 = v690 + 7;
                v703 = v824;
                v704 = v689 + 2;
                LODWORD(dwBytes) = WORD2(v948);
                v794 = 24670;
                LODWORD(v796) = WORD1(v948);
                v705 = HIDWORD(v948) ^ 0xAB69605E;
                v706 = HIWORD(HIDWORD(v948));
                do
                {
                  v707 = *(v704 - 1) | (*(v704 - 2) << 8);
                  v708 = v704[2] << 8;
                  v709 = *v704;
                  v704 += 8;
                  v710 = *(v704 - 7) | ((v709 | (v707 << 8)) << 8);
                  v711 = v710 ^ v686;
                  v712 = *(v704 - 3) | ((*(v704 - 4) | ((*(v704 - 5) | v708) << 8)) << 8);
                  v713 = v705 ^ v711 ^ v712 ^ v692;
                  v714 = (__ROL4__(v713, 10) + dwBytes * __ROL4__(v713 + 1419157410, 5)) ^ v711;
                  v715 = (WORD1(v948) * __ROR4__(v714 + v701, 9) - __ROL4__(v714, 2)) ^ v713;
                  v716 = (v794 * (v715 - dwBytes) - (v715 >> 13)) ^ v714;
                  v717 = (v706 * __ROL4__(v716 ^ WORD1(v948), 6) - __ROL4__(v716, 2)) ^ v715;
                  v718 = (v701 - (v717 ^ 0xAB69605E)) ^ v716;
                  v719 = (v796 * (v718 ^ dwBytes)) ^ __ROR4__(v718, 6) ^ v717;
                  v720 = (__ROL4__(v719, 2) + v794 * __ROR4__(v719 + v701, 15)) ^ v718;
                  v721 = (v706 * __ROR4__(v720 + 1419157410, 14) - __ROL4__(v720, 8)) ^ v719;
                  v722 = __ROR4__(v721, 10) ^ (dwBytes * __ROR4__(v721 ^ 0xAB69605E, 12)) ^ v720;
                  v723 = (v722 >> 10) ^ (WORD1(v948) * (v722 ^ v706)) ^ v721;
                  v724 = (v706 * (v794 + __ROR4__(~v723, 5))) ^ v722;
                  v725 = (v724 - v706) ^ 0xAB69605E ^ v723;
                  v726 = ((v725 >> 2) + dwBytes * __ROL4__(v725 ^ v706, 2)) ^ v724;
                  v727 = (__ROL4__(v726, 7) + WORD1(v948) * __ROR4__(v726 - v701, 6)) ^ v725;
                  v728 = (v794 * (v727 ^ dwBytes) + __ROR4__(v727, 9)) ^ v726;
                  v729 = (__ROL4__(v728, 7) + v706 * __ROL4__(v728 ^ WORD1(v948), 5)) ^ v727;
                  v730 = v729 ^ v705 ^ v728;
                  v731 = (dwBytes * (__ROR4__(v730, 3) - WORD1(v948))) ^ v729;
                  v732 = (v794 * __ROR4__(v731 - v701, 1) - __ROR4__(v731, 6)) ^ v730;
                  v733 = (__ROL4__(v732, 14) + v706 * __ROL4__(v732 - 1419157410, 3)) ^ v731;
                  v734 = (dwBytes * __ROL4__(v733 - 1419157410, 15) - __ROR4__(v733, 14)) ^ v732;
                  v735 = (v734 >> 3) ^ (WORD1(v948) * (v734 ^ v794)) ^ v733;
                  v806 = v823 ^ v735;
                  v823 = v712;
                  v693 = (void *)(v691 ^ __ROL4__(v735, 2) ^ (v794 * __ROL4__(v735 ^ v701, 4)));
                  v691 = v710;
                  v810 = (unsigned int)v693 ^ v734;
                  *(v702 - 4) = (unsigned __int8)v693 ^ v734;
                  v810 = __ROR4__(v810, 8);
                  *v702 = v806;
                  v702 += 8;
                  v806 = __ROR4__(v806, 8);
                  *(v702 - 13) = v810;
                  v810 = __ROR4__(v810, 8);
                  *(v702 - 9) = v806;
                  v806 = __ROR4__(v806, 8);
                  *(v702 - 14) = v810;
                  v810 = __ROR4__(v810, 8);
                  *(v702 - 10) = v806;
                  v806 = __ROR4__(v806, 8);
                  *(v702 - 15) = v810;
                  *(v702 - 11) = v806;
                  v686 = __ROR4__(v810, 8);
                  v692 = __ROR4__(v806, 8);
                  v810 = v686;
                  v806 = v692;
                  --v703;
                }
                while ( v703 );
                v688 = v795;
                v5 = (int)v792;
                v501 = v815;
                v684 = (unsigned __int64)v860;
                v687 = v888;
              }
              for ( j = 0LL; j < v684; ++j )
                v688 ^= *((_BYTE *)v687 + j);
              if ( v688 == *(__int64 *)((char *)v887 + v684) )
              {
                v737 = v687;
                v899 = v684;
                v851 = v687;
                v687 = 0LL;
                v738 = 0;
              }
              else
              {
                v737 = v851;
                v738 = -1073425151;
              }
              if ( v687 )
              {
                DirectUI::HFree(v687, v693);
                v737 = v851;
              }
              if ( v738 >= 0 )
              {
                v739 = v899;
                v740 = v737;
                v820 = v737;
                v513 = 0x10000000;
                v737 = 0LL;
                v846 = v899;
                v851 = 0LL;
                goto LABEL_957;
              }
            }
            else
            {
              v737 = v851;
            }
            v739 = v846;
            v513 = -805306367;
            v740 = v820;
LABEL_957:
            if ( v737 )
            {
              v741 = GetProcessHeap();
              HeapFree(v741, 0, v737);
              v739 = v846;
              v851 = 0LL;
            }
            if ( v513 < 0 )
              goto LABEL_994;
            v794 = 0;
            v815 = v740;
            if ( v739 >= 4 )
            {
              LODWORD(v796) = *v740;
              v742 = RtlULongLongAdd((unsigned __int64)v740, 4LL, (unsigned __int64 *)&v815);
              if ( v742 < 0 )
                goto LABEL_993;
              v742 = RtlUIntAdd(0, 4, &v794);
              if ( v742 < 0 )
                goto LABEL_993;
              if ( v743 - v794 >= 4 )
              {
                v744 = *(unsigned int *)v815;
                v742 = RtlULongLongAdd((unsigned __int64)v815, 4LL, (unsigned __int64 *)&v815);
                if ( v742 < 0 )
                  goto LABEL_993;
                v742 = RtlUIntAdd(v794, v745, &v794);
                if ( v742 < 0 )
                  goto LABEL_993;
                if ( v746 - v794 >= (unsigned int)v744 )
                {
                  v742 = RtlUIntAdd(v794, v744, &v794);
                  if ( v742 < 0 )
                    goto LABEL_993;
                  v749 = v815;
                  if ( (char *)v740 + v747 >= (char *)v815 + v744
                    && (unsigned __int64)v740 + v747 - v744 - (_QWORD)v815 < 8 )
                  {
                    v823 = (int)v748;
                    v750 = v748;
                    v742 = (int)v748;
                    if ( !v815 )
                      goto LABEL_982;
                    v742 = RtlULongLongAdd((unsigned __int64)v815, (unsigned int)v744, &v824);
                    if ( v742 < 0 )
                      goto LABEL_990;
                    v752 = v824;
                    if ( (unsigned __int64)v749 < v824 )
                    {
                      do
                      {
                        v742 = RtlULongLongAdd(v751, 4LL, &v824);
                        if ( v742 < 0 )
                          goto LABEL_993;
                        if ( v824 > v754 )
                          goto LABEL_985;
                        v755 = RtlUIntAdd(4u, *v753, (unsigned int *)&v799);
                        v742 = v755;
                        if ( v755 >= 0 )
                          v757 = v799;
                        v870 = v757;
                        if ( v755 < 0 )
                          goto LABEL_993;
                        v742 = RtlULongLongAdd(v756, v757, (unsigned __int64 *)&v860);
                        if ( v742 < 0 )
                          goto LABEL_993;
                        v751 = (unsigned __int64)v860;
                        if ( (unsigned __int64)v860 > v752 )
                          goto LABEL_985;
                        ++v823;
                      }
                      while ( (unsigned __int64)v860 < v752 );
                    }
                    if ( v751 == v752 )
                    {
LABEL_982:
                      if ( (_DWORD)v744 )
                      {
                        v758 = GetProcessHeap();
                        v750 = HeapAlloc(v758, 8u, v744);
                        if ( !v750 )
                        {
                          v742 = -1073741801;
                          goto LABEL_990;
                        }
                        v742 = 0;
                      }
                      if ( v749 )
                        memcpy_0(v750, v749, v744);
                      v857 = __PAIR64__(v744, v823);
                      v858 = v750;
LABEL_990:
                      if ( v742 < 0 || (_DWORD)v796 == (_DWORD)v857 )
                        goto LABEL_993;
                      goto LABEL_992;
                    }
LABEL_985:
                    v742 = -1073741811;
LABEL_993:
                    v513 = v742 | 0x10000000;
                    goto LABEL_994;
                  }
                }
              }
            }
LABEL_992:
            v742 = -1073741762;
            goto LABEL_993;
          }
        }
      }
LABEL_645:
      v75 = v79;
      goto LABEL_646;
    }
    memcpy_0(v13, v937, v903);
    v15 = v903;
    v799 = v14;
    v895 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v16 = RtlUIntAdd(4u, 4, &v793);
    v17 = v826;
    v5 = v16;
    LODWORD(v792) = v16;
    if ( v16 >= 0 )
      v17 = v793;
    v826 = v17;
    if ( v16 < 0 )
      goto LABEL_28;
    v18 = RtlUIntAdd(0, v17, (unsigned int *)&dwBytes);
    v5 = v18 | 0x10000000;
    LODWORD(v792) = v18 | 0x10000000;
    if ( v18 < 0 )
      goto LABEL_28;
    v19 = RtlUIntAdd(4u, v11, &v793);
    LODWORD(v792) = v19;
    v5 = v19;
    if ( v19 >= 0 )
      v20 = v793;
    v826 = v20;
    if ( v19 < 0 )
      goto LABEL_28;
    v21 = RtlUIntAdd(dwBytes, v20, (unsigned int *)&dwBytes);
    v5 = v22 | v21;
    LODWORD(v792) = v22 | v21;
    if ( (v22 | v21) < 0 )
      goto LABEL_28;
    v23 = RtlUIntAdd(4u, v15, &v793);
    LODWORD(v792) = v23;
    v5 = v23;
    if ( v23 >= 0 )
      v24 = v793;
    v826 = v24;
    if ( v23 < 0 )
      goto LABEL_28;
    v25 = RtlUIntAdd(dwBytes, v24, (unsigned int *)&dwBytes);
    v5 = v26 | v25;
    LODWORD(v792) = v26 | v25;
    if ( (v26 | v25) < 0 )
      goto LABEL_28;
    v27 = RtlUIntAdd(4u, 8, &v793);
    LODWORD(v792) = v27;
    v5 = v27;
    if ( v27 >= 0 )
      v28 = v793;
    v826 = v28;
    if ( v27 < 0
      || (v29 = RtlUIntAdd(dwBytes, v28, (unsigned int *)&dwBytes),
          v5 = v31 | v29,
          LODWORD(v792) = v31 | v29,
          (v31 | v29) < 0) )
    {
LABEL_28:
      v6 = v10;
      goto LABEL_85;
    }
    if ( StringCchLengthW(psz, v30, &pcchLength) < 0 )
    {
      v5 = -1073741762;
LABEL_27:
      LODWORD(v792) = v5;
      goto LABEL_28;
    }
    v32 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), &v793);
    LODWORD(v792) = v32;
    v5 = v32;
    if ( v32 >= 0 )
      v33 = v793;
    v826 = v33;
    if ( v32 < 0 )
      goto LABEL_28;
    v34 = RtlUIntAdd(dwBytes, v33, (unsigned int *)&dwBytes);
    v5 = v34 | 0x10000000;
    LODWORD(v792) = v34 | 0x10000000;
    if ( v34 < 0 )
      goto LABEL_28;
    v35 = RtlUIntAdd(4u, 4, &v793);
    LODWORD(v792) = v35;
    v5 = v35;
    if ( v35 >= 0 )
      v36 = v793;
    v826 = v36;
    if ( v35 < 0 )
      goto LABEL_28;
    v37 = RtlUIntAdd(dwBytes, v36, (unsigned int *)&dwBytes);
    v5 = v38 | v37;
    LODWORD(v792) = v38 | v37;
    if ( (v38 | v37) < 0 )
      goto LABEL_28;
    v39 = RtlUIntAdd(4u, 4, &v793);
    LODWORD(v792) = v39;
    v5 = v39;
    if ( v39 >= 0 )
      v40 = v793;
    v826 = v40;
    if ( v39 < 0 )
      goto LABEL_28;
    v41 = RtlUIntAdd(dwBytes, v40, (unsigned int *)&dwBytes);
    v5 = v42 | v41;
    LODWORD(v792) = v42 | v41;
    if ( (v42 | v41) < 0 )
      goto LABEL_28;
    HIDWORD(v803) = dwBytes;
    v43 = dwBytes;
    v44 = GetProcessHeap();
    v45 = HeapAlloc(v44, 8u, v43);
    if ( !v45 )
    {
      v5 = -1073741801;
      goto LABEL_27;
    }
    lpMem = v45;
    LODWORD(v803) = 0;
    v872 = 0;
    v5 = RtlULongLongAdd((unsigned __int64)v45, 4LL, (unsigned __int64 *)&v825);
    LODWORD(v792) = v5;
    if ( v5 < 0 )
      goto LABEL_28;
    if ( v46 + 2 > (_DWORD *)((char *)v46 + HIDWORD(v803)) )
    {
LABEL_45:
      v5 = -1073741789;
      goto LABEL_27;
    }
    v47 = v825;
    *v46 = 4;
    *v47 = v872;
    v48 = v803 + 1;
    LODWORD(v803) = v803 + 1;
    if ( (_DWORD)v11 )
    {
      if ( !lpMem )
      {
        v49 = 4LL;
        v50 = RtlUIntAdd(4u, v11, &v793);
        v51 = v847;
        v52 = 0LL;
        LODWORD(v792) = v50;
        v5 = v50;
        if ( v50 >= 0 )
          v51 = v793;
        v847 = v51;
        if ( v50 >= 0 )
        {
          LODWORD(v792) = RtlUIntAdd(HIDWORD(v803), v51, (unsigned int *)&v803 + 1);
          v5 = (int)v792;
          if ( (int)v792 >= 0 )
          {
            LODWORD(v803) = v803 + 1;
            goto LABEL_65;
          }
        }
LABEL_64:
        if ( v5 < 0 )
        {
LABEL_84:
          v6 = (void *)v796;
          goto LABEL_85;
        }
LABEL_65:
        if ( v15 )
        {
          if ( lpMem )
          {
            v63 = (int *)lpMem;
            v802 = (size_t)lpMem;
            if ( (_DWORD)v803 )
            {
              while ( 1 )
              {
                v64 = RtlUIntAdd(v49, *v63, &v793);
                LODWORD(v792) = v64;
                v5 = v64;
                if ( v64 >= 0 )
                  v66 = v793;
                v848 = v66;
                if ( v64 < 0 )
                  break;
                LODWORD(v792) = RtlULongLongAdd(v65, v66, &v802);
                v5 = (int)v792;
                if ( (int)v792 < 0 )
                  break;
                v63 = (int *)v802;
                if ( v67 + 1 >= (unsigned int)v803 )
                  goto LABEL_80;
              }
            }
            else
            {
LABEL_80:
              LODWORD(v792) = RtlULongLongAdd((unsigned __int64)v63, v49, (unsigned __int64 *)&v825);
              v5 = (int)v792;
              if ( (int)v792 >= 0 )
              {
                if ( (char *)v68 + v15 + 4 > (char *)lpMem + HIDWORD(v803) )
                  goto LABEL_82;
                v102 = v820;
                v103 = v825;
                *v68 = v15;
                memcpy_0(v103, v102, v15);
                LODWORD(v803) = v803 + 1;
              }
            }
          }
          else
          {
            v61 = RtlUIntAdd(v49, v15, &v793);
            v62 = v848;
            v5 = v61;
            LODWORD(v792) = v61;
            if ( v61 >= 0 )
              v62 = v793;
            v848 = v62;
            if ( v61 >= 0 )
            {
              LODWORD(v792) = RtlUIntAdd(HIDWORD(v803), v62, (unsigned int *)&v803 + 1);
              v5 = (int)v792;
              if ( (int)v792 >= 0 )
              {
                LODWORD(v803) = v803 + 1;
                goto LABEL_117;
              }
            }
          }
        }
        else
        {
          v5 = -1073741811;
          LODWORD(v792) = -1073741811;
        }
        if ( v5 < 0 )
          goto LABEL_84;
LABEL_117:
        v905 = v895;
        if ( lpMem )
        {
          v106 = (int *)lpMem;
          v802 = (size_t)lpMem;
          if ( (_DWORD)v803 )
          {
            while ( 1 )
            {
              v107 = RtlUIntAdd(v49, *v106, &v793);
              LODWORD(v792) = v107;
              v5 = v107;
              if ( v107 >= 0 )
                v109 = v793;
              v849 = v109;
              if ( v107 < 0 )
                break;
              LODWORD(v792) = RtlULongLongAdd(v108, v109, &v802);
              v5 = (int)v792;
              if ( (int)v792 < 0 )
                break;
              v106 = (int *)v802;
              if ( v110 + 1 >= (unsigned int)v803 )
                goto LABEL_129;
            }
          }
          else
          {
LABEL_129:
            LODWORD(v792) = RtlULongLongAdd((unsigned __int64)v106, v49, (unsigned __int64 *)&v825);
            v5 = (int)v792;
            if ( (int)v792 >= 0 )
            {
              if ( v111 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(v803)) )
                goto LABEL_82;
              v112 = v825;
              *v111 = 8;
              *v112 = v905;
              LODWORD(v803) = v803 + 1;
            }
          }
        }
        else
        {
          v104 = RtlUIntAdd(v49, 8, &v793);
          v105 = v849;
          v5 = v104;
          LODWORD(v792) = v104;
          if ( v104 >= 0 )
            v105 = v793;
          v849 = v105;
          if ( v104 >= 0 )
          {
            LODWORD(v792) = RtlUIntAdd(HIDWORD(v803), v105, (unsigned int *)&v803 + 1);
            v5 = (int)v792;
            if ( (int)v792 >= 0 )
            {
              LODWORD(v803) = v803 + 1;
              goto LABEL_133;
            }
          }
        }
        if ( v5 < 0 )
          goto LABEL_84;
LABEL_133:
        if ( StringCchLengthW(psz, v105, &v802) < 0 )
        {
          v5 = -1073741762;
          goto LABEL_83;
        }
        LODWORD(v792) = RtlULongLongAdd(v802, 1LL, &v802);
        v5 = (int)v792;
        if ( (int)v792 >= 0 )
        {
          if ( 2 * (_DWORD)v802 )
          {
            if ( lpMem )
            {
              v115 = 0;
              v116 = (int *)lpMem;
              v802 = (size_t)lpMem;
              if ( (_DWORD)v803 )
              {
                while ( 1 )
                {
                  v117 = RtlUIntAdd(4u, *v116, &v793);
                  LODWORD(v792) = v117;
                  v5 = v117;
                  if ( v117 >= 0 )
                    v120 = v793;
                  v834 = v120;
                  if ( v117 < 0 )
                    break;
                  LODWORD(v792) = RtlULongLongAdd(v119, v120, &v802);
                  v5 = (int)v792;
                  if ( (int)v792 < 0 )
                  {
                    v49 = 4LL;
                    goto LABEL_156;
                  }
                  v116 = (int *)v802;
                  if ( ++v115 >= (unsigned int)v803 )
                    goto LABEL_149;
                }
                v49 = v118;
              }
              else
              {
LABEL_149:
                v49 = 4LL;
                LODWORD(v792) = RtlULongLongAdd((unsigned __int64)v116, 4LL, (unsigned __int64 *)&v825);
                v5 = (int)v792;
                if ( (int)v792 >= 0 )
                {
                  if ( (char *)v121 + v123 + 4 <= (char *)lpMem + HIDWORD(v803) )
                  {
                    v124 = v825;
                    *v121 = v123;
                    memcpy_0(v124, v122, (unsigned int)v123);
                    LODWORD(v803) = v803 + 1;
                  }
                  else
                  {
                    v5 = -1073741789;
                    LODWORD(v792) = -1073741789;
                  }
                }
              }
            }
            else
            {
              v113 = RtlUIntAdd(v49, 2 * (int)v802, &v793);
              v114 = v834;
              v5 = v113;
              LODWORD(v792) = v113;
              if ( v113 >= 0 )
                v114 = v793;
              v834 = v114;
              if ( v113 >= 0 )
              {
                LODWORD(v792) = RtlUIntAdd(HIDWORD(v803), v114, (unsigned int *)&v803 + 1);
                v5 = (int)v792;
                if ( (int)v792 >= 0 )
                {
                  LODWORD(v803) = v803 + 1;
                  v5 = 0;
                  LODWORD(v792) = 0;
                }
              }
            }
          }
          else
          {
            v5 = -1073741811;
            LODWORD(v792) = -1073741811;
          }
        }
LABEL_156:
        if ( v5 < 0 )
          goto LABEL_84;
        v873 = v842;
        if ( lpMem )
        {
          v127 = (int *)lpMem;
          v802 = (size_t)lpMem;
          if ( (_DWORD)v803 )
          {
            while ( 1 )
            {
              v128 = RtlUIntAdd(v49, *v127, &v793);
              LODWORD(v792) = v128;
              v5 = v128;
              if ( v128 >= 0 )
                v130 = v793;
              v835 = v130;
              if ( v128 < 0 )
                break;
              LODWORD(v792) = RtlULongLongAdd(v129, v130, &v802);
              v5 = (int)v792;
              if ( (int)v792 < 0 )
                break;
              v127 = (int *)v802;
              if ( v131 + 1 >= (unsigned int)v803 )
                goto LABEL_169;
            }
          }
          else
          {
LABEL_169:
            LODWORD(v792) = RtlULongLongAdd((unsigned __int64)v127, v49, (unsigned __int64 *)&v825);
            v5 = (int)v792;
            if ( (int)v792 >= 0 )
            {
              if ( v132 + 2 > (_DWORD *)((char *)lpMem + HIDWORD(v803)) )
                goto LABEL_171;
              v133 = v825;
              *v132 = v49;
              *v133 = v873;
              LODWORD(v803) = v803 + 1;
            }
          }
        }
        else
        {
          v125 = RtlUIntAdd(v49, v49, &v793);
          v126 = v835;
          v5 = v125;
          LODWORD(v792) = v125;
          if ( v125 >= 0 )
            v126 = v793;
          v835 = v126;
          if ( v125 >= 0 )
          {
            LODWORD(v792) = RtlUIntAdd(HIDWORD(v803), v126, (unsigned int *)&v803 + 1);
            v5 = (int)v792;
            if ( (int)v792 >= 0 )
            {
              LODWORD(v803) = v803 + 1;
LABEL_174:
              v836 = v49;
              if ( !lpMem )
              {
                v134 = RtlUIntAdd(v49, v49, &v793);
                v135 = v837;
                v5 = v134;
                LODWORD(v792) = v134;
                if ( v134 >= 0 )
                  v135 = v793;
                v837 = v135;
                if ( v134 >= 0 )
                {
                  LODWORD(v792) = RtlUIntAdd(HIDWORD(v803), v135, (unsigned int *)&v803 + 1);
                  v5 = (int)v792;
                  if ( (int)v792 >= 0 )
                  {
                    LODWORD(v803) = v803 + 1;
                    goto LABEL_190;
                  }
                }
LABEL_189:
                if ( v5 < 0 )
                  goto LABEL_84;
LABEL_190:
                v143 = RtlUIntAdd(v49, v49, &v793);
                v145 = v828;
                v5 = v143;
                LODWORD(v792) = v143;
                if ( v143 >= 0 )
                  v145 = v793;
                v828 = v145;
                if ( v143 < 0 )
                  goto LABEL_215;
                LODWORD(dwBytes) = v145;
                v146 = RtlUIntAdd(v144, 8, &v793);
                LODWORD(v792) = v146;
                v148 = v147;
                v5 = v146;
                if ( v146 >= 0 )
                  v148 = v793;
                v828 = v148;
                if ( v146 < 0 )
                  goto LABEL_215;
                LODWORD(v792) = RtlUIntAdd(v147, v148, (unsigned int *)&dwBytes);
                v5 = (int)v792;
                if ( (int)v792 < 0 )
                  goto LABEL_215;
                v149 = RtlUIntAdd(v49, v49, &v793);
                LODWORD(v792) = v149;
                v5 = v149;
                if ( v149 >= 0 )
                  v150 = v793;
                v828 = v150;
                if ( v149 < 0 )
                  goto LABEL_215;
                LODWORD(v792) = RtlUIntAdd(dwBytes, v150, (unsigned int *)&dwBytes);
                v5 = (int)v792;
                if ( (int)v792 < 0 )
                  goto LABEL_215;
                v151 = RtlUIntAdd(v49, v49, &v793);
                LODWORD(v792) = v151;
                v5 = v151;
                if ( v151 >= 0 )
                  v152 = v793;
                v828 = v152;
                if ( v151 < 0 )
                  goto LABEL_215;
                LODWORD(v792) = RtlUIntAdd(dwBytes, v152, (unsigned int *)&dwBytes);
                v5 = (int)v792;
                if ( (int)v792 < 0 )
                  goto LABEL_215;
                v153 = RtlUIntAdd(v49, v49, &v793);
                LODWORD(v792) = v153;
                v5 = v153;
                if ( v153 >= 0 )
                  v154 = v793;
                v828 = v154;
                if ( v153 < 0 )
                  goto LABEL_215;
                LODWORD(v792) = RtlUIntAdd(dwBytes, v154, (unsigned int *)&dwBytes);
                v5 = (int)v792;
                if ( (int)v792 < 0 )
                  goto LABEL_215;
                v155 = RtlUIntAdd(v49, v49, &v793);
                LODWORD(v792) = v155;
                v5 = v155;
                if ( v155 >= 0 )
                  v156 = v793;
                v828 = v156;
                if ( v155 < 0 )
                {
LABEL_215:
                  v157 = v836;
                }
                else
                {
                  v5 = RtlUIntAdd(dwBytes, v156, (unsigned int *)&dwBytes);
                  LODWORD(v792) = v5;
                  v157 = v836;
                  if ( v5 >= 0 )
                    v157 = dwBytes;
                }
                v827 = v157;
                if ( v5 < 0 )
                  goto LABEL_84;
                v158 = 0LL;
                v798 = 0LL;
                v802 = 0LL;
                v841 = 0;
                v159 = 0;
                v865 = 0LL;
                v800 = 0LL;
                v793 = 0;
                v852 = 0LL;
                v822 = 0;
                v801 = 0LL;
                v904 = __rdtsc();
                v830 = 8;
                v161 = RtlUIntAdd(8u, SHIDWORD(v803), &v830);
                if ( v161 >= 0 )
                {
                  v162 = (v830 + 7) & 0xFFFFFFF8;
                  if ( v162 >= v830 )
                  {
                    v830 = (v830 + 7) & 0xFFFFFFF8;
                    v163 = v162;
                    v164 = GetProcessHeap();
                    v165 = (wchar_t *)HeapAlloc(v164, 8u, v163);
                    if ( v165 )
                    {
                      psz = v165;
                      *(_DWORD *)v165 = v803;
                      v161 = RtlULongLongAdd((unsigned __int64)v165, 4LL, (unsigned __int64 *)&psz);
                      if ( v161 < 0
                        || (v167 = psz,
                            *(_DWORD *)psz = HIDWORD(v803),
                            v161 = RtlULongLongAdd((unsigned __int64)v167, v166, (unsigned __int64 *)&psz),
                            v161 < 0) )
                      {
                        v160 = 0LL;
                      }
                      else
                      {
                        *(_QWORD *)((char *)v165 + v830 - 8) = v904;
                        memcpy_0((void *)psz, lpMem, HIDWORD(v803));
                        v159 = v830;
                        v160 = v165;
                        v798 = v165;
                        v165 = 0LL;
                      }
                      if ( v165 )
                      {
                        v168 = GetProcessHeap();
                        HeapFree(v168, 0, v165);
                        v160 = v798;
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
                LODWORD(v792) = v5;
                if ( v5 < 0 )
                {
                  v257 = 0LL;
                  goto LABEL_370;
                }
                v907 = 0LL;
                v908 = 0LL;
                v925 = 0LL;
                v910 = 0LL;
                v880 = 0LL;
                v906 = 0LL;
                v820 = 0LL;
                if ( !v160 )
                {
                  v169 = -1073741811;
                  goto LABEL_285;
                }
                v170 = (STRSAFE_PCNZWCH)v159;
                v171 = 0LL;
                psz = v170;
                if ( v170 )
                {
                  v948 = (unsigned __int64)DirectUI::HAlloc((DirectUI *)(v170 + 4));
                  v172 = (void *)v948;
                  if ( v948 )
                  {
                    v173 = (unsigned __int8 *)v798;
                    v174 = 0;
                    v795 = 0;
                    for ( k = 0LL; k < (unsigned __int64)v170; ++k )
                      v174 ^= *((_BYTE *)v798 + k);
                    v795 = v174;
                    v176 = 0;
                    LODWORD(dwBytes) = 0;
                    LODWORD(v792) = 0;
                    v177 = -1;
                    v949 = 0xC81ECB17B1B54A58uLL;
                    v811 = 0;
                    v178 = (_BYTE *)v948;
                    v807 = -1;
                    v179 = (unsigned __int8)v170 & 7;
                    if ( ((unsigned __int8)v170 & 7) != 0 )
                    {
                      LODWORD(dwBytes) = 0;
                      LODWORD(v792) = 0;
                      v180 = 0;
                      v181 = 56;
                      v182 = 0;
                      do
                      {
                        v183 = *v173;
                        pcchLength = (size_t)(v173 + 1);
                        if ( v180 >= 4 )
                        {
                          v184 = (v183 << v181) | dwBytes;
                          LODWORD(dwBytes) = v184;
                        }
                        else
                        {
                          v184 = dwBytes;
                          v182 |= v183 << (v181 - 32);
                        }
                        ++v180;
                        v181 -= 8;
                        v173 = (unsigned __int8 *)pcchLength;
                      }
                      while ( v180 < (int)v179 );
                      LODWORD(v792) = v182;
                      v176 = v182 ^ 0xB17A307A;
                      v185 = v184 ^ 0x42F6B18D;
                      v811 = v182 ^ 0xB17A307A;
                      v807 = v184 ^ 0x42F6B18D;
                      v186 = 0;
                      if ( ((unsigned __int8)v170 & 7) != 0 )
                      {
                        do
                        {
                          pcchLength = (size_t)(v178 + 1);
                          if ( v186 >= 4 )
                          {
                            v185 = __ROL4__(v185, 8);
                            v187 = v185;
                          }
                          else
                          {
                            v176 = __ROL4__(v176, 8);
                            v187 = v176;
                          }
                          *v178 = v187;
                          ++v186;
                          v178 = (_BYTE *)pcchLength;
                        }
                        while ( v186 < (int)v179 );
                        v176 = v811;
                        v185 = v807;
                      }
                      if ( v179 <= 4 )
                      {
                        v807 = 0;
                        v177 = 0;
                        if ( v179 < 4 )
                        {
                          v176 = v176 >> (8 * (4 - v179)) << (8 * (4 - v179));
                          v811 = v176;
                        }
                      }
                      else
                      {
                        v177 = v185 >> (8 * (8 - v179)) << (8 * (8 - v179));
                        v807 = v177;
                      }
                    }
                    pcchLength = (unsigned __int64)v170 >> 3;
                    if ( (unsigned __int64)v170 >> 3 )
                    {
                      v188 = v178 + 7;
                      v189 = pcchLength;
                      v190 = dwBytes;
                      v191 = (int)v792;
                      v192 = WORD2(v949);
                      v814 = 19032;
                      v794 = 19032;
                      v813 = WORD1(v949);
                      v193 = HIWORD(HIDWORD(v949));
                      v194 = v173 + 2;
                      do
                      {
                        v195 = v194[1] | ((*v194 | ((*(v194 - 1) | (*(v194 - 2) << 8)) << 8)) << 8);
                        v196 = v194[5];
                        v197 = (v194[4] | ((v194[3] | (v194[2] << 8)) << 8)) << 8;
                        v194 += 8;
                        v198 = v196 | v197;
                        v199 = v198 ^ v177;
                        v200 = HIDWORD(v949) ^ v176 ^ v195 ^ (v199 - v794);
                        v201 = (__ROR4__(v200, 7) + WORD1(v949) * __ROR4__(v176 ^ v195 ^ (v199 - v794), 15)) ^ v199;
                        v202 = (v192 * __ROR4__(v201 - 1313519016, 9) - __ROR4__(v201, 10)) ^ v200;
                        v203 = (__ROL4__(v202, 5) + v193 * __ROL4__(v202 ^ v192, 4)) ^ v201;
                        v204 = (HIDWORD(v949) - (v203 ^ 0xB1B54A58)) ^ v202;
                        v205 = (WORD1(v949) * (v204 - v814) - (v204 >> 6)) ^ v203;
                        v206 = (v814 * (v192 ^ __ROR4__(v205, 15))) ^ v204;
                        v207 = (v192 * (v193 + __ROR4__(~v206, 3))) ^ v205;
                        v208 = (v207 - v794 - HIDWORD(v949)) ^ v206;
                        v209 = (v813 * (v208 ^ v193)) ^ __ROR4__(v208, 10) ^ v207;
                        v210 = __ROR4__(v209, 3) ^ (v192 * __ROL4__(v814 ^ v209, 6)) ^ v208;
                        v211 = (v814 * (__ROR4__(v210, 15) - v193)) ^ v209;
                        v212 = (v211 >> 15) ^ (v794 * __ROL4__(v211 - v192, 3)) ^ (v211 >> 1) ^ (v794 * (v211 ^ v193)) ^ v210;
                        v213 = (WORD1(v949) * (v212 - v192) - (v212 >> 13)) ^ v211;
                        v214 = __ROR4__(v213, 11) ^ (v192 * __ROR4__(-1313519016 - v213, 9)) ^ v212;
                        v215 = (v214 - v193 + 1313519016) ^ v213;
                        v216 = (v794 * (v813 ^ v215) - __ROR4__(v215, 7)) ^ v214;
                        v217 = (WORD1(v949) * __ROL4__(v193 ^ v216, 4) - __ROR4__(v216, 16)) ^ v215;
                        v218 = (__ROR4__(v217, 4) + v192 * __ROR4__(-1313519016 - v217, 10)) ^ v216;
                        v219 = __ROR4__(v218, 9) ^ (v193 * __ROR4__(v218 + 1313519016, 4)) ^ v217;
                        v220 = (v794 * __ROL4__(HIDWORD(v949) ^ v219, 8) - __ROL4__(v219, 2)) ^ v218;
                        v221 = (WORD1(v949) * __ROR4__(HIDWORD(v949) - v220, 11) - __ROR4__(v220, 12)) ^ v219;
                        v222 = (v221 >> 8) ^ (v192 * (WORD1(v949) ^ v221)) ^ v220;
                        v811 = v191 ^ v222;
                        v191 = v195;
                        v223 = v190 ^ HIDWORD(v949) ^ v221 ^ v222 ^ 0xB1B54A58;
                        v190 = v198;
                        v807 = v223;
                        *(v188 - 4) = v811;
                        v811 = __ROR4__(v811, 8);
                        *v188 = v807;
                        v188 += 8;
                        v807 = __ROR4__(v807, 8);
                        *(v188 - 13) = v811;
                        v811 = __ROR4__(v811, 8);
                        *(v188 - 9) = v807;
                        v807 = __ROR4__(v807, 8);
                        *(v188 - 14) = v811;
                        v811 = __ROR4__(v811, 8);
                        *(v188 - 10) = v807;
                        v807 = __ROR4__(v807, 8);
                        *(v188 - 15) = v811;
                        *(v188 - 11) = v807;
                        v176 = __ROR4__(v811, 8);
                        v177 = __ROR4__(v807, 8);
                        v811 = v176;
                        v807 = v177;
                        --v189;
                      }
                      while ( v189 );
                      v174 = v795;
                      v158 = v820;
                      v170 = psz;
                      v172 = (void *)v948;
                      v52 = v801;
                    }
                    v224 = (_DWORD)v170 + 8;
                    *(_QWORD *)((char *)v170 + (_QWORD)v172) = v174;
                    v880 = v172;
                    v906 = v170 + 4;
                    v908 = 8LL;
                    v907 = &qword_180678920;
                    v910 = 160LL;
                    v925 = xmmword_1806787E0;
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
                        memcpy_0(v229, v172, v224);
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
                          v158 = v227;
                          *v233 = qword_180678920;
                          v169 = 0;
                          v227 = 0LL;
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
                        v171 = (void *)*((_QWORD *)v227 + 5);
                        if ( v171 )
                        {
                          v238 = GetProcessHeap();
                          HeapFree(v238, 0, v171);
                          v171 = 0LL;
                          *((_QWORD *)v227 + 5) = 0LL;
                        }
                        v239 = GetProcessHeap();
                        HeapFree(v239, 0, v227);
                      }
                    }
                    else
                    {
                      v169 = -1073741801;
                      v171 = 0LL;
                    }
                    if ( v169 >= 0 )
                    {
                      v865 = v158;
                      v158 = v171;
                    }
                    goto LABEL_275;
                  }
                  v171 = 0LL;
                }
                v169 = -1073741823;
LABEL_275:
                v240 = v880;
                if ( v880 )
                {
                  v241 = GetProcessHeap();
                  HeapFree(v241, 0, v240);
                  v880 = v171;
                }
                if ( v158 )
                {
                  v242 = (void *)v158[1];
                  if ( v242 )
                  {
                    v243 = GetProcessHeap();
                    HeapFree(v243, 0, v242);
                    v158[1] = v171;
                  }
                  v244 = (void *)v158[3];
                  if ( v244 )
                  {
                    v245 = GetProcessHeap();
                    HeapFree(v245, 0, v244);
                    v158[3] = v171;
                  }
                  v246 = (void *)v158[5];
                  if ( v246 )
                  {
                    v247 = GetProcessHeap();
                    HeapFree(v247, 0, v246);
                    v158[5] = v171;
                  }
                  v248 = GetProcessHeap();
                  HeapFree(v248, 0, v158);
                }
LABEL_285:
                v5 = v169 | 0x10000000;
                LODWORD(v792) = v5;
                if ( v5 < 0 )
                {
LABEL_369:
                  v257 = v800;
                  goto LABEL_370;
                }
                v249 = (const void **)v865;
                LODWORD(dwBytes) = 4;
                v251 = RtlUIntAdd(4u, *(_DWORD *)v865, (unsigned int *)&dwBytes);
                if ( v251 < 0
                  || (v251 = RtlUIntAdd(dwBytes, v250, (unsigned int *)&dwBytes), v251 < 0)
                  || (v251 = RtlUIntAdd(dwBytes, *((_DWORD *)v249 + 4), (unsigned int *)&dwBytes), v251 < 0)
                  || (v251 = RtlUIntAdd(dwBytes, v252, (unsigned int *)&dwBytes), v251 < 0) )
                {
                  v253 = v838;
                }
                else
                {
                  v251 = RtlUIntAdd(dwBytes, *((_DWORD *)v249 + 8), (unsigned int *)&dwBytes);
                  v253 = v838;
                  if ( v251 >= 0 )
                    v253 = dwBytes;
                  v838 = v253;
                }
                if ( v251 >= 0 )
                {
                  v254 = v253;
                  v255 = GetProcessHeap();
                  v256 = HeapAlloc(v255, 8u, v254);
                  if ( v256 )
                  {
                    *v256 = *(_DWORD *)v249;
                    v949 = (SIZE_T)v256;
                    v251 = RtlULongLongAdd((unsigned __int64)v256, 4LL, &v949);
                    if ( v251 < 0 )
                      goto LABEL_309;
                    memcpy_0((void *)v949, v249[1], *(unsigned int *)v249);
                    v251 = RtlULongLongAdd(v949, *(unsigned int *)v249, &v949);
                    if ( v251 < 0 )
                      goto LABEL_309;
                    v263 = v949;
                    *(_DWORD *)v949 = *((_DWORD *)v249 + 4);
                    v251 = RtlULongLongAdd(v263, 4LL, &v949);
                    if ( v251 < 0
                      || (memcpy_0((void *)v949, v249[3], *((unsigned int *)v249 + 4)),
                          v251 = RtlULongLongAdd(v949, *((unsigned int *)v249 + 4), &v949),
                          v251 < 0)
                      || (v264 = v949,
                          *(_DWORD *)v949 = *((_DWORD *)v249 + 8),
                          v251 = RtlULongLongAdd(v264, 4LL, &v949),
                          v251 < 0)
                      || (memcpy_0((void *)v949, v249[5], *((unsigned int *)v249 + 8)),
                          v251 = RtlULongLongAdd(v949, *((unsigned int *)v249 + 8), &v949),
                          v251 < 0) )
                    {
LABEL_309:
                      v257 = v800;
                    }
                    else
                    {
                      v257 = v256;
                      v800 = v256;
                      v256 = 0LL;
                      v793 = v838;
                    }
                    if ( v256 )
                    {
                      v265 = GetProcessHeap();
                      HeapFree(v265, 0, v256);
                    }
                    goto LABEL_298;
                  }
                  v251 = -1073741801;
                }
                v257 = v800;
LABEL_298:
                v5 = v251 | 0x10000000;
                LODWORD(v792) = v5;
                if ( v5 < 0 )
                  goto LABEL_370;
                v911 = 0LL;
                v874 = 0;
                v258 = 0;
                v912 = 0LL;
                v875 = 0;
                v839 = 8;
                v259 = RtlUIntAdd(8u, v827, &v839);
                v5 = v261 | v259;
                LODWORD(v792) = v261 | v259;
                if ( (v261 | v259) >= 0 )
                {
                  v262 = (v839 + 7) & 0xFFFFFFF8;
                  if ( v262 >= v839 )
                  {
                    v856 = (v839 + 7) & 0xFFFFFFF8;
                    v266 = RtlUIntAdd(v262, v260, &v856);
                    v267 = v854;
                    v5 = v266;
                    LODWORD(v792) = v266;
                    if ( v266 >= 0 )
                      v267 = v856;
                    v854 = v267;
                  }
                  else
                  {
                    v5 = -1073741675;
                    LODWORD(v792) = -1073741675;
                  }
                  if ( v5 < 0 )
                    goto LABEL_370;
                  if ( lpMem && (unsigned int)v803 > 1 )
                  {
                    v268 = (unsigned int *)lpMem;
                    v948 = (unsigned __int64)lpMem;
                    while ( 1 )
                    {
                      v269 = *v268;
                      LODWORD(v792) = RtlULongLongAdd((unsigned __int64)v268, 4LL, &v948);
                      v5 = (int)v792;
                      if ( (int)v792 < 0 )
                        break;
                      LODWORD(v792) = RtlULongLongAdd(v948, v269, &v948);
                      v5 = (int)v792;
                      if ( (int)v792 < 0 )
                        break;
                      v268 = (unsigned int *)v948;
                      if ( v270 != -1 )
                      {
                        LODWORD(v792) = RtlULongLongAdd(v948, 4LL, &v948);
                        v5 = (int)v792;
                        if ( (int)v792 >= 0 )
                        {
                          v272 = v948;
                          v874 = v271;
                          if ( !v271 )
                            v272 = 0LL;
                          v911 = v272;
                        }
                        break;
                      }
                    }
                    if ( v5 < 0 )
                      goto LABEL_370;
                    if ( (unsigned int)v803 > 2 )
                    {
                      v273 = (unsigned int *)lpMem;
                      v948 = (unsigned __int64)lpMem;
                      while ( 1 )
                      {
                        v274 = *v273;
                        LODWORD(v792) = RtlULongLongAdd((unsigned __int64)v273, 4LL, &v948);
                        v5 = (int)v792;
                        if ( (int)v792 < 0 )
                          goto LABEL_370;
                        LODWORD(v792) = RtlULongLongAdd(v948, v274, &v948);
                        v5 = (int)v792;
                        if ( (int)v792 < 0 )
                          goto LABEL_337;
                        v273 = (unsigned int *)v948;
                        if ( (unsigned int)(v276 + 1) >= 2 )
                        {
                          LODWORD(v792) = RtlULongLongAdd(v948, 4LL, &v948);
                          v5 = (int)v792;
                          if ( (int)v792 >= 0 )
                          {
                            v278 = v948;
                            v258 = v277;
                            v875 = v277;
                            if ( !v277 )
                              v278 = 0LL;
                            v912 = v278;
                          }
LABEL_337:
                          if ( v5 < 0 )
                            goto LABEL_370;
                          LODWORD(dwBytes) = 4;
                          LODWORD(v792) = RtlUIntAdd(4u, v275, (unsigned int *)&dwBytes);
                          v5 = (int)v792;
                          if ( (int)v792 < 0
                            || (LODWORD(v792) = RtlUIntAdd(dwBytes, v279, (unsigned int *)&dwBytes),
                                v5 = (int)v792,
                                (int)v792 < 0)
                            || (LODWORD(v792) = RtlUIntAdd(dwBytes, v280, (unsigned int *)&dwBytes),
                                v5 = (int)v792,
                                (int)v792 < 0)
                            || (LODWORD(v792) = RtlUIntAdd(dwBytes, v281, (unsigned int *)&dwBytes),
                                v5 = (int)v792,
                                (int)v792 < 0) )
                          {
                            v282 = v855;
                          }
                          else
                          {
                            v5 = RtlUIntAdd(dwBytes, v258, (unsigned int *)&dwBytes);
                            LODWORD(v792) = v5;
                            v282 = v855;
                            if ( v5 >= 0 )
                              v282 = dwBytes;
                            v855 = v282;
                          }
                          if ( v5 < 0 )
                            goto LABEL_370;
                          if ( v282 > 0x400000 )
                          {
                            v5 = -2147418113;
                            goto LABEL_349;
                          }
                          v822 = v282;
                          goto LABEL_351;
                        }
                      }
                    }
                  }
                  v5 = -1073741811;
                  LODWORD(v792) = -1073741811;
                }
LABEL_351:
                if ( v5 < 0 )
                {
LABEL_370:
                  v292 = v798;
                  if ( v798 )
                  {
                    v293 = GetProcessHeap();
                    HeapFree(v293, 0, v292);
                  }
                  v294 = v865;
                  if ( v865 )
                  {
                    v295 = (void *)*((_QWORD *)v865 + 1);
                    if ( v295 )
                    {
                      v296 = GetProcessHeap();
                      HeapFree(v296, 0, v295);
                      v294[1] = 0LL;
                    }
                    v297 = (void *)v294[3];
                    if ( v297 )
                    {
                      v298 = GetProcessHeap();
                      HeapFree(v298, 0, v297);
                      v294[3] = 0LL;
                    }
                    v299 = (void *)v294[5];
                    if ( v299 )
                    {
                      v300 = GetProcessHeap();
                      HeapFree(v300, 0, v299);
                      v294[5] = 0LL;
                    }
                    v301 = GetProcessHeap();
                    HeapFree(v301, 0, v294);
                    v294 = 0LL;
                    v865 = 0LL;
                  }
                  if ( v257 )
                  {
                    v302 = GetProcessHeap();
                    HeapFree(v302, 0, v257);
                  }
                  v303 = v852;
                  if ( v852 )
                  {
                    v304 = GetProcessHeap();
                    HeapFree(v304, 0, v303);
                  }
                  if ( v52 )
                  {
                    v305 = (void *)v52[1];
                    if ( v305 )
                    {
                      v306 = GetProcessHeap();
                      HeapFree(v306, 0, v305);
                      v52[1] = v294;
                    }
                    v307 = (void *)v52[3];
                    if ( v307 )
                    {
                      v308 = GetProcessHeap();
                      HeapFree(v308, 0, v307);
                      v52[3] = v294;
                    }
                    v309 = (void *)v52[5];
                    if ( v309 )
                    {
                      v310 = GetProcessHeap();
                      HeapFree(v310, 0, v309);
                      v52[5] = v294;
                    }
                    v311 = GetProcessHeap();
                    HeapFree(v311, 0, v52);
                  }
                  v312 = (void *)v802;
                  if ( v802 )
                  {
                    v313 = GetProcessHeap();
                    HeapFree(v313, 0, v312);
                  }
                  if ( v5 < 0 )
                    goto LABEL_84;
                  if ( !(_DWORD)v831 )
                  {
LABEL_396:
                    v5 = -1073425151;
                    goto LABEL_83;
                  }
                  if ( v832 )
                  {
                    v820 = v832;
                    LODWORD(v792) = RtlULongLongAdd((unsigned __int64)v832, 4LL, (unsigned __int64 *)&v820);
                    v5 = (int)v792;
                    if ( (int)v792 < 0 )
                    {
                      v436 = v877;
                      v437 = v914;
                    }
                    else
                    {
                      v437 = (int *)v820;
                      v877 = v436;
                      if ( !v436 )
                        v437 = 0LL;
                      v914 = v437;
                    }
                    if ( (int)v792 < 0 )
                      goto LABEL_84;
                    if ( v436 != 4 )
                      goto LABEL_82;
                    v833 = *v437;
                  }
                  else
                  {
                    v5 = -1073741811;
                    LODWORD(v792) = -1073741811;
                  }
                  if ( v5 < 0 )
                    goto LABEL_84;
                  v5 = v833;
                  if ( v833 == -805306333 )
                    v5 = -2147024774;
                  LODWORD(v792) = v5;
                  v833 = v5;
                  if ( v5 != -2147024774 && v5 < 0 )
                    goto LABEL_84;
                  if ( (_DWORD)v831 != 6 )
                    goto LABEL_396;
                  if ( v832 )
                  {
                    v438 = v832;
                    v798 = v832;
                    do
                    {
                      LODWORD(v792) = RtlULongLongAdd((unsigned __int64)v438, 4LL, (unsigned __int64 *)&v798);
                      v5 = (int)v792;
                      if ( (int)v792 < 0 )
                        goto LABEL_579;
                      LODWORD(v792) = RtlULongLongAdd((unsigned __int64)v798, v439, (unsigned __int64 *)&v798);
                      v5 = (int)v792;
                      if ( (int)v792 < 0 )
                        goto LABEL_579;
                      v438 = v798;
                    }
                    while ( v440 == -1 );
                    LODWORD(v792) = RtlULongLongAdd((unsigned __int64)v798, 4LL, (unsigned __int64 *)&v798);
                    v5 = (int)v792;
                    if ( (int)v792 < 0 )
                    {
LABEL_579:
                      v441 = v878;
                      v442 = v915;
                      goto LABEL_580;
                    }
                    v442 = v798;
                    v878 = v441;
                    if ( !v441 )
                      v442 = 0LL;
                    v915 = v442;
LABEL_580:
                    if ( v5 < 0 )
                      goto LABEL_84;
                    if ( v441 != 8 )
                      goto LABEL_82;
                    v920 = *v442;
                  }
                  else
                  {
                    v5 = -1073741811;
                    LODWORD(v792) = -1073741811;
                  }
                  if ( v5 < 0 )
                    goto LABEL_84;
                  if ( v832 )
                  {
                    v443 = v832;
                    v798 = v832;
                    do
                    {
                      LODWORD(v792) = RtlULongLongAdd((unsigned __int64)v443, 4LL, (unsigned __int64 *)&v798);
                      v5 = (int)v792;
                      if ( (int)v792 < 0 )
                        goto LABEL_594;
                      LODWORD(v792) = RtlULongLongAdd((unsigned __int64)v798, v444, (unsigned __int64 *)&v798);
                      v5 = (int)v792;
                      if ( (int)v792 < 0 )
                        goto LABEL_594;
                      v443 = v798;
                    }
                    while ( (unsigned int)(v445 + 1) < 2 );
                    LODWORD(v792) = RtlULongLongAdd((unsigned __int64)v798, 4LL, (unsigned __int64 *)&v798);
                    v5 = (int)v792;
                    if ( (int)v792 < 0 )
                    {
LABEL_594:
                      v446 = v871;
                      v447 = v916;
                      goto LABEL_595;
                    }
                    v447 = v798;
                    v871 = v446;
                    if ( !v446 )
                      v447 = 0LL;
                    v916 = v447;
LABEL_595:
                    if ( v5 < 0 )
                      goto LABEL_84;
                    if ( v446 != 4 )
                      goto LABEL_82;
                    v889 = *v447;
                  }
                  else
                  {
                    v5 = -1073741811;
                    LODWORD(v792) = -1073741811;
                  }
                  if ( v5 < 0 )
                    goto LABEL_84;
                  if ( !v832 )
                  {
                    v5 = -1073741811;
                    goto LABEL_83;
                  }
                  v448 = v832;
                  v798 = v832;
                  while ( 1 )
                  {
                    LODWORD(v792) = RtlULongLongAdd((unsigned __int64)v448, 4LL, (unsigned __int64 *)&v798);
                    v5 = (int)v792;
                    if ( (int)v792 < 0 )
                      break;
                    LODWORD(v792) = RtlULongLongAdd((unsigned __int64)v798, v449, (unsigned __int64 *)&v798);
                    v5 = (int)v792;
                    if ( (int)v792 < 0 )
                      break;
                    v448 = v798;
                    if ( (unsigned int)(v450 + 1) >= 3 )
                    {
                      LODWORD(v792) = RtlULongLongAdd((unsigned __int64)v798, 4LL, (unsigned __int64 *)&v798);
                      v5 = (int)v792;
                      if ( (int)v792 >= 0 )
                      {
                        v452 = v798;
                        v879 = v451;
                        if ( !v451 )
                          v452 = 0LL;
                        v917 = v452;
                      }
                      break;
                    }
                  }
                  if ( v5 < 0 )
                    goto LABEL_84;
                  v453 = (unsigned int *)v832;
                  v798 = v832;
                  do
                  {
                    v454 = *v453;
                    LODWORD(v792) = RtlULongLongAdd((unsigned __int64)v453, 4LL, (unsigned __int64 *)&v798);
                    v5 = (int)v792;
                    if ( (int)v792 < 0 )
                      goto LABEL_618;
                    LODWORD(v792) = RtlULongLongAdd((unsigned __int64)v798, v454, (unsigned __int64 *)&v798);
                    v5 = (int)v792;
                    if ( (int)v792 < 0 )
                      goto LABEL_618;
                    v453 = (unsigned int *)v798;
                  }
                  while ( (unsigned int)(v455 + 1) < 4 );
                  LODWORD(v792) = RtlULongLongAdd((unsigned __int64)v798, 4LL, (unsigned __int64 *)&v798);
                  v5 = (int)v792;
                  if ( (int)v792 < 0 )
                  {
LABEL_618:
                    v456 = v882;
                    v457 = v918;
                    goto LABEL_619;
                  }
                  v457 = (unsigned int *)v798;
                  v882 = v456;
                  if ( !v456 )
                    v457 = 0LL;
                  v918 = v457;
LABEL_619:
                  if ( v5 < 0 )
                  {
                    v458 = v885;
                  }
                  else
                  {
                    if ( v456 != 4 )
                      goto LABEL_82;
                    v458 = *v457;
                    v885 = *v457;
                  }
                  if ( v5 < 0 )
                    goto LABEL_84;
                  v459 = (unsigned int *)v832;
                  v798 = v832;
                  do
                  {
                    v460 = *v459;
                    LODWORD(v792) = RtlULongLongAdd((unsigned __int64)v459, 4LL, (unsigned __int64 *)&v798);
                    v5 = (int)v792;
                    if ( (int)v792 < 0 )
                      goto LABEL_632;
                    LODWORD(v792) = RtlULongLongAdd((unsigned __int64)v798, v460, (unsigned __int64 *)&v798);
                    v5 = (int)v792;
                    if ( (int)v792 < 0 )
                      goto LABEL_632;
                    v459 = (unsigned int *)v798;
                  }
                  while ( (unsigned int)(v463 + 1) < 5 );
                  LODWORD(v792) = RtlULongLongAdd((unsigned __int64)v798, 4LL, (unsigned __int64 *)&v798);
                  v5 = (int)v792;
                  if ( (int)v792 < 0 )
                  {
LABEL_632:
                    v464 = v886;
                    v465 = v919;
                    goto LABEL_633;
                  }
                  v465 = v798;
                  v886 = v464;
                  if ( !v464 )
                    v465 = 0LL;
                  v919 = v465;
LABEL_633:
                  if ( v5 < 0 )
                  {
                    v466 = v859;
LABEL_637:
                    if ( v5 < 0 )
                      goto LABEL_84;
                    if ( v895 == v920 )
                    {
                      v853 = v889;
                      v864 = v458;
                      v842 = v466;
                      if ( v458 > 4 || v461 > 4 )
                      {
                        v5 = -2147024774;
                      }
                      else
                      {
                        memcpy_0(v901, v462, v461);
                        if ( v833 )
                          v5 = v833;
                      }
                      goto LABEL_83;
                    }
                    goto LABEL_396;
                  }
                  if ( v464 == 4 )
                  {
                    v466 = *v465;
                    v859 = *v465;
                    goto LABEL_637;
                  }
LABEL_82:
                  v5 = -1073741789;
LABEL_83:
                  LODWORD(v792) = v5;
                  goto LABEL_84;
                }
                v283 = v822;
                v284 = GetProcessHeap();
                v285 = (unsigned int *)HeapAlloc(v284, 8u, v283);
                v286 = v285;
                if ( !v285 )
                {
                  v5 = -805306345;
LABEL_349:
                  LODWORD(v792) = v5;
                  goto LABEL_370;
                }
                v852 = v285;
                if ( !v800 )
                {
                  v5 = -2147024809;
                  v257 = 0LL;
                  LODWORD(v792) = -2147024809;
                  goto LABEL_370;
                }
                v942[0] = v800;
                v287 = 0LL;
                v943 = v793;
                v942[1] = v285;
                v944 = v822;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                  && (v290 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                {
                  v291 = ((__int64 (__fastcall *)(__int64, _QWORD *))v290)(134LL, v942);
                  v289 = v822;
                  v5 = v291 | 0x10000000;
                  if ( v291 >= 0 )
                    v289 = v944;
                  v822 = v289;
                }
                else
                {
                  v288 = GetLastError();
                  LODWORD(v792) = v288;
                  v5 = v288;
                  if ( v288 > 0 )
                  {
                    v5 = (unsigned __int16)v288 | 0x80070000;
                    LODWORD(v792) = v5;
                  }
                  v289 = v822;
                  if ( v5 < 0 )
                  {
LABEL_366:
                    if ( v5 == -805306333 )
                    {
                      v5 = -2147024774;
LABEL_368:
                      LODWORD(v792) = v5;
                      goto LABEL_369;
                    }
                    if ( v5 < 0 )
                      goto LABEL_369;
                    v820 = 0LL;
                    if ( v289 < 4 )
                    {
                      v314 = -1073741762;
                      goto LABEL_406;
                    }
                    v315 = *v286;
                    v316 = -1LL;
                    v287 = -1LL;
                    if ( v286 + 1 >= v286 )
                      v287 = (unsigned __int64)(v286 + 1);
                    v314 = v286 + 1 < v286 ? 0xC0000095 : 0;
                    if ( v286 + 1 < v286 )
                      goto LABEL_405;
                    if ( v289 - 4 >= (unsigned int)v315 )
                    {
                      v318 = -1LL;
                      if ( v287 + v315 >= v287 )
                        v318 = v287 + v315;
                      v314 = v287 + v315 < v287 ? 0xC0000095 : 0;
                      if ( v287 + v315 < v287 )
                        goto LABEL_405;
                      v319 = -1;
                      if ( (unsigned int)v315 < 0xFFFFFFFC )
                        v319 = v315 + 4;
                      v314 = (unsigned int)v315 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                      if ( (unsigned int)(v315 + 4) < 4 )
                        goto LABEL_405;
                      if ( v289 - v319 >= 4 )
                      {
                        v320 = *(unsigned int *)v318;
                        LODWORD(v797) = *(_DWORD *)v318;
                        v321 = -1LL;
                        if ( v318 + 4 >= v318 )
                          v321 = v318 + 4;
                        v314 = v318 + 4 < v318 ? 0xC0000095 : 0;
                        if ( v318 + 4 < v318 )
                          goto LABEL_405;
                        v322 = v319 + 4;
                        v323 = -1;
                        if ( v319 + 4 >= v319 )
                          v323 = v319 + 4;
                        v314 = v322 < v319 ? 0xC0000095 : 0;
                        if ( v322 < v319 )
                          goto LABEL_405;
                        if ( v289 - v323 >= (unsigned int)v320 )
                        {
                          if ( v321 + v320 >= v321 )
                            v316 = v321 + v320;
                          v314 = v321 + v320 < v321 ? 0xC0000095 : 0;
                          if ( v321 + v320 < v321 )
                            goto LABEL_405;
                          v324 = v320 + v323;
                          v325 = -1;
                          if ( (unsigned int)v320 + v323 >= v323 )
                            v325 = v320 + v323;
                          v314 = v324 < v323 ? 0xC0000095 : 0;
                          if ( v324 < v323 )
                            goto LABEL_405;
                          if ( v289 - v325 >= 4 )
                          {
                            v326 = *(_DWORD *)v316;
                            v327 = -1LL;
                            v793 = *(_DWORD *)v316;
                            if ( v316 + 4 >= v316 )
                              v327 = v316 + 4;
                            v314 = v316 + 4 < v316 ? 0xC0000095 : 0;
                            pcchLength = v327;
                            if ( v316 + 4 < v316 )
                              goto LABEL_405;
                            v328 = v325 + 4;
                            v329 = -1;
                            if ( v325 + 4 >= v325 )
                              v329 = v325 + 4;
                            v314 = v328 < v325 ? 0xC0000095 : 0;
                            if ( v328 < v325 )
                              goto LABEL_405;
                            if ( v289 - v329 >= v326 )
                            {
                              v330 = v326 + v329;
                              v331 = -1;
                              if ( v326 + v329 >= v329 )
                                v331 = v326 + v329;
                              v314 = v330 < v329 ? 0xC0000095 : 0;
                              if ( v330 < v329 )
                                goto LABEL_405;
                              if ( v289 == v331 && (unsigned int)v315 + v326 + (_DWORD)v320 + 12LL == v289 )
                              {
                                v332 = GetProcessHeap();
                                v333 = HeapAlloc(v332, 8u, 0x30uLL);
                                v334 = v333;
                                if ( !v333 )
                                {
                                  v314 = -1073741801;
                                  v287 = 0LL;
LABEL_467:
                                  v52 = v820;
                                  v352 = (_QWORD *)v287;
                                  if ( v314 < 0 )
                                  {
                                    v352 = v820;
                                    v52 = (_QWORD *)v287;
                                  }
                                  v801 = v52;
                                  if ( v352 )
                                  {
                                    v353 = (void *)v352[1];
                                    if ( v353 )
                                    {
                                      v354 = GetProcessHeap();
                                      HeapFree(v354, 0, v353);
                                      v352[1] = 0LL;
                                    }
                                    v355 = (void *)v352[3];
                                    if ( v355 )
                                    {
                                      v356 = GetProcessHeap();
                                      HeapFree(v356, 0, v355);
                                      v352[3] = 0LL;
                                    }
                                    v287 = v352[5];
                                    if ( v287 )
                                    {
                                      v357 = GetProcessHeap();
                                      HeapFree(v357, 0, (LPVOID)v287);
                                      v287 = 0LL;
                                      v352[5] = 0LL;
                                    }
                                    v358 = GetProcessHeap();
                                    HeapFree(v358, 0, v352);
                                    v801 = v52;
                                  }
LABEL_406:
                                  v5 = v314 | 0x10000000;
                                  LODWORD(v792) = v5;
                                  if ( v5 < 0 )
                                    goto LABEL_369;
                                  v850 = (wchar_t *)v287;
                                  v317 = (wchar_t *)v287;
                                  v894 = (wchar_t *)v287;
                                  if ( !v52
                                    || (v359 = (unsigned __int8 *)v52[1], (v792 = v359) == 0LL)
                                    || *(_DWORD *)v52 == (_DWORD)v287 )
                                  {
                                    v5 = -805306355;
                                    goto LABEL_368;
                                  }
                                  v360 = *(unsigned int *)v52;
                                  LODWORD(dwBytes) = v287;
                                  if ( v360 )
                                  {
                                    v361 = (wchar_t *)(v360 - 8);
                                    psz = v361;
                                    v949 = (SIZE_T)DirectUI::HAlloc((DirectUI *)v361);
                                    v362 = (DirectUI *)v949;
                                    if ( v949 )
                                    {
                                      v948 = 0x7F1137FAB69605ELL;
                                      v809 = 0;
                                      v363 = 0;
                                      v795 = 0;
                                      v364 = v359;
                                      v365 = (_BYTE *)v949;
                                      v366 = 0;
                                      v367 = 0;
                                      v368 = (unsigned __int8 *)((unsigned __int8)v361 & 7);
                                      if ( ((unsigned __int8)v361 & 7) != 0 )
                                      {
                                        v805 = -1;
                                        v369 = 0;
                                        v813 = 0;
                                        v814 = 0;
                                        v370 = 56;
                                        do
                                        {
                                          v371 = (size_t)(v364 + 1);
                                          v372 = *v364;
                                          pcchLength = v371;
                                          if ( v367 >= 4 )
                                            v366 |= v372 << v370;
                                          else
                                            v369 |= v372 << (v370 - 32);
                                          ++v367;
                                          v370 -= 8;
                                          v364 = (unsigned __int8 *)pcchLength;
                                        }
                                        while ( v367 < (int)v368 );
                                        v814 = v369;
                                        v813 = v366;
                                        v373 = v366 ^ 0x699A899C;
                                        v367 = v369 ^ 0x92F65A5;
                                        v805 = v373;
                                        v809 = v369 ^ 0x92F65A5;
                                        v374 = 0;
                                        if ( ((unsigned __int8)v361 & 7) != 0 )
                                        {
                                          do
                                          {
                                            if ( v374 >= 4 )
                                            {
                                              v373 = __ROL4__(v373, 8);
                                              v375 = v373;
                                            }
                                            else
                                            {
                                              v367 = __ROL4__(v367, 8);
                                              v375 = v367;
                                            }
                                            ++v374;
                                            *v365++ = v375;
                                          }
                                          while ( v374 < (int)v368 );
                                          v367 = v809;
                                          v373 = v805;
                                        }
                                        if ( (unsigned int)v368 <= 4 )
                                        {
                                          v805 = 0;
                                          v366 = 0;
                                          if ( (unsigned int)v368 < 4 )
                                          {
                                            v367 = (unsigned int)v367 >> (8 * (4 - (_BYTE)v368)) << (8 * (4 - (_BYTE)v368));
                                            v809 = v367;
                                          }
                                        }
                                        else
                                        {
                                          v366 = v373 >> (8 * (8 - (_BYTE)v368)) << (8 * (8 - (_BYTE)v368));
                                          v805 = v366;
                                        }
                                      }
                                      else
                                      {
                                        v813 = -1;
                                        v814 = 0;
                                        v805 = 0;
                                      }
                                      v376 = (unsigned __int64)v361 >> 3;
                                      if ( (unsigned __int64)v361 >> 3 )
                                      {
                                        v368 = v364 + 2;
                                        v377 = v813;
                                        LODWORD(v797) = HIWORD(HIDWORD(v948));
                                        v378 = HIDWORD(v948) ^ 0xAB69605E;
                                        v379 = HIWORD(HIDWORD(v948));
                                        v380 = HIDWORD(v948);
                                        v793 = WORD2(v948);
                                        v794 = 24670;
                                        v827 = WORD1(v948);
                                        v381 = v814;
                                        v820 = v365 + 7;
                                        do
                                        {
                                          v382 = v368[1] | ((*v368 | ((*(v368 - 1) | (*(v368 - 2) << 8)) << 8)) << 8);
                                          v383 = v382 ^ v367;
                                          v384 = v368[4] | ((v368[3] | (v368[2] << 8)) << 8);
                                          v385 = v368[5];
                                          pcchLength = (size_t)(v368 + 8);
                                          v386 = v385 | (v384 << 8);
                                          v387 = v378 ^ v383 ^ v386 ^ v366;
                                          v388 = (__ROL4__(v387, 10) + v793 * __ROL4__(v387 + 1419157410, 5)) ^ v383;
                                          v389 = (WORD1(v948) * __ROR4__(v380 + v388, 9) - __ROL4__(v388, 2)) ^ v387;
                                          v390 = (v794 * (v389 - v793) - (v389 >> 13)) ^ v388;
                                          v391 = (v379 * __ROL4__(v390 ^ WORD1(v948), 6) - __ROL4__(v390, 2)) ^ v389;
                                          v392 = (v380 - (v391 ^ 0xAB69605E)) ^ v390;
                                          v393 = (v827 * (v392 ^ v793)) ^ __ROR4__(v392, 6) ^ v391;
                                          v394 = (__ROL4__(v393, 2) + v794 * __ROR4__(v380 + v393, 15)) ^ v392;
                                          v395 = (v379 * __ROR4__(v394 + 1419157410, 14) - __ROL4__(v394, 8)) ^ v393;
                                          v396 = __ROR4__(v395, 10) ^ (v793 * __ROR4__(v395 ^ 0xAB69605E, 12)) ^ v394;
                                          v397 = (v396 >> 10) ^ (WORD1(v948) * (v396 ^ v379)) ^ v395;
                                          v398 = (v379 * (v794 + __ROR4__(~v397, 5))) ^ v396;
                                          v399 = v397 ^ (v398 - v379) ^ 0xAB69605E;
                                          v400 = ((v399 >> 2) + v793 * __ROL4__(v399 ^ v379, 2)) ^ v398;
                                          v401 = (__ROL4__(v400, 7) + WORD1(v948) * __ROR4__(v400 - v380, 6)) ^ v399;
                                          v402 = (v794 * (v401 ^ v793) + __ROR4__(v401, 9)) ^ v400;
                                          v403 = (__ROL4__(v402, 7) + v379 * __ROL4__(v402 ^ WORD1(v948), 5)) ^ v401;
                                          v404 = v403 ^ v378 ^ v402;
                                          v405 = (v793 * (__ROR4__(v404, 3) - WORD1(v948))) ^ v403;
                                          v406 = (v794 * __ROR4__(v405 - v380, 1) - __ROR4__(v405, 6)) ^ v404;
                                          v407 = (__ROL4__(v406, 14) + v379 * __ROL4__(v406 - 1419157410, 3)) ^ v405;
                                          v408 = (v793 * __ROL4__(v407 - 1419157410, 15) - __ROR4__(v407, 14)) ^ v406;
                                          v409 = (v408 >> 3) ^ (WORD1(v948) * (v408 ^ v794)) ^ v407;
                                          v805 = v377 ^ v409;
                                          v377 = v386;
                                          v410 = v381 ^ __ROL4__(v409, 2) ^ (v794 * __ROL4__(v409 ^ v380, 4));
                                          v381 = v382;
                                          v411 = v410 ^ v408;
                                          v412 = v820;
                                          v809 = v411;
                                          *((char *)v820 - 4) = v411;
                                          v809 = __ROR4__(v809, 8);
                                          *v412 = v805;
                                          v805 = __ROR4__(v805, 8);
                                          *(v412 - 5) = v809;
                                          v809 = __ROR4__(v809, 8);
                                          *(v412 - 1) = v805;
                                          v805 = __ROR4__(v805, 8);
                                          *(v412 - 6) = v809;
                                          v809 = __ROR4__(v809, 8);
                                          *(v412 - 2) = v805;
                                          v805 = __ROR4__(v805, 8);
                                          *(v412 - 7) = v809;
                                          *(v412 - 3) = v805;
                                          v367 = __ROR4__(v809, 8);
                                          v366 = __ROR4__(v805, 8);
                                          v820 = v412 + 8;
                                          v368 = (unsigned __int8 *)pcchLength;
                                          v809 = v367;
                                          v805 = v366;
                                          --v376;
                                        }
                                        while ( v376 );
                                        v363 = v795;
                                        v361 = (wchar_t *)psz;
                                        v362 = (DirectUI *)v949;
                                        v52 = v801;
                                      }
                                      v413 = 0LL;
                                      if ( v361 )
                                      {
                                        do
                                          v363 ^= *((_BYTE *)v362 + v413++);
                                        while ( v413 < (unsigned __int64)v361 );
                                      }
                                      if ( v363 == *(_QWORD *)&v792[(_QWORD)v361] )
                                      {
                                        v317 = (wchar_t *)v362;
                                        v850 = (wchar_t *)v362;
                                        v894 = v361;
                                        v362 = 0LL;
                                        v414 = dwBytes;
                                      }
                                      else
                                      {
                                        v317 = v850;
                                        v414 = -1073425151;
                                      }
                                      if ( v362 )
                                      {
                                        DirectUI::HFree(v362, v368);
                                        v317 = v850;
                                      }
                                      if ( v414 >= 0 )
                                      {
                                        v415 = (unsigned int)v894;
                                        v416 = v317;
                                        v802 = (size_t)v317;
                                        v5 = 0x10000000;
                                        v317 = 0LL;
                                        v841 = (unsigned int)v894;
                                        v850 = 0LL;
                                        goto LABEL_513;
                                      }
                                    }
                                    else
                                    {
                                      v317 = v850;
                                    }
                                  }
                                  v415 = v841;
                                  v5 = -805306367;
                                  v416 = (const wchar_t *)v802;
LABEL_513:
                                  LODWORD(v792) = v5;
                                  if ( v317 )
                                  {
                                    v417 = GetProcessHeap();
                                    HeapFree(v417, 0, v317);
                                    v415 = v841;
                                    v850 = 0LL;
                                  }
                                  if ( v5 < 0 )
                                    goto LABEL_369;
                                  v794 = 0;
                                  psz = v416;
                                  if ( v415 >= 4 )
                                  {
                                    v793 = *(_DWORD *)v416;
                                    v418 = RtlULongLongAdd((unsigned __int64)v416, 4LL, (unsigned __int64 *)&psz);
                                    if ( v418 < 0 )
                                      goto LABEL_551;
                                    v418 = RtlUIntAdd(0, v419, &v794);
                                    if ( v418 < 0 )
                                      goto LABEL_551;
                                    if ( v420 - v794 >= (unsigned int)v421 )
                                    {
                                      v422 = *(unsigned int *)psz;
                                      v418 = RtlULongLongAdd((unsigned __int64)psz, v421, (unsigned __int64 *)&psz);
                                      if ( v418 < 0 )
                                        goto LABEL_551;
                                      v418 = RtlUIntAdd(v794, v423, &v794);
                                      if ( v418 < 0 )
                                        goto LABEL_551;
                                      if ( v424 - v794 >= (unsigned int)v422 )
                                      {
                                        v418 = RtlUIntAdd(v794, v422, &v794);
                                        if ( v418 < 0 )
                                          goto LABEL_551;
                                        v426 = psz;
                                        if ( v425 + v802 >= (unsigned __int64)psz + v422
                                          && v802 + v425 - v422 - (_QWORD)psz < 8 )
                                        {
                                          v813 = 0;
                                          v427 = 0LL;
                                          v418 = 0;
                                          if ( psz )
                                          {
                                            v418 = RtlULongLongAdd(
                                                     (unsigned __int64)psz,
                                                     (unsigned int)v422,
                                                     &pcchLength);
                                            if ( v418 < 0 )
                                            {
LABEL_547:
                                              if ( v418 >= 0 && v793 != (_DWORD)v831 )
                                                v418 = -1073741762;
                                              goto LABEL_550;
                                            }
                                            v429 = pcchLength;
                                            if ( (unsigned __int64)v426 < pcchLength )
                                            {
                                              do
                                              {
                                                v418 = RtlULongLongAdd((unsigned __int64)v428, 4LL, &pcchLength);
                                                if ( v418 < 0 )
                                                  goto LABEL_550;
                                                if ( pcchLength > v431 )
                                                  goto LABEL_542;
                                                v432 = RtlUIntAdd(4u, *v430, (unsigned int *)&v797);
                                                v418 = v432;
                                                if ( v432 >= 0 )
                                                  v434 = v797;
                                                v876 = v434;
                                                if ( v432 < 0 )
                                                  goto LABEL_550;
                                                v418 = RtlULongLongAdd(v433, v434, (unsigned __int64 *)&v820);
                                                if ( v418 < 0 )
                                                  goto LABEL_550;
                                                v428 = v820;
                                                if ( (unsigned __int64)v820 > v429 )
                                                  goto LABEL_542;
                                                ++v813;
                                              }
                                              while ( (unsigned __int64)v820 < v429 );
                                            }
                                            if ( v428 != (void *)v429 )
                                            {
LABEL_542:
                                              v418 = -1073741811;
LABEL_550:
                                              v52 = v801;
                                              goto LABEL_551;
                                            }
                                          }
                                          if ( (_DWORD)v422 )
                                          {
                                            v435 = GetProcessHeap();
                                            v427 = HeapAlloc(v435, 8u, v422);
                                            if ( !v427 )
                                            {
                                              v418 = -1073741801;
                                              goto LABEL_547;
                                            }
                                            v418 = 0;
                                          }
                                          if ( v426 )
                                            memcpy_0(v427, v426, v422);
                                          v831 = __PAIR64__(v422, v813);
                                          v832 = v427;
                                          goto LABEL_547;
                                        }
                                      }
                                    }
                                  }
                                  v418 = -1073741762;
LABEL_551:
                                  v5 = v418 | 0x10000000;
                                  goto LABEL_368;
                                }
                                if ( v287 )
                                {
                                  *(_DWORD *)v333 = v315;
                                  v335 = GetProcessHeap();
                                  v336 = HeapAlloc(v335, 8u, v315);
                                  if ( !v336 )
                                  {
LABEL_446:
                                    v314 = -1073741801;
                                    v287 = 0LL;
                                    goto LABEL_459;
                                  }
                                  v334[1] = v336;
                                  memcpy_0(v336, (const void *)v287, v315);
                                  v287 = 0LL;
                                }
                                else
                                {
                                  *(_DWORD *)v333 = 0;
                                  v333[1] = 0LL;
                                }
                                if ( v321 )
                                {
                                  v337 = v797;
                                  *((_DWORD *)v334 + 4) = v797;
                                  v338 = v337;
                                  v339 = GetProcessHeap();
                                  v340 = HeapAlloc(v339, 8u, (unsigned int)v338);
                                  if ( !v340 )
                                  {
                                    v314 = -1073741801;
                                    goto LABEL_459;
                                  }
                                  v334[3] = v340;
                                  memcpy_0(v340, (const void *)v321, v338);
                                }
                                else
                                {
                                  *((_DWORD *)v334 + 4) = 0;
                                  v334[3] = 0LL;
                                }
                                v341 = (const void *)pcchLength;
                                if ( pcchLength )
                                {
                                  v342 = v793;
                                  *((_DWORD *)v334 + 8) = v793;
                                  v343 = v342;
                                  v344 = GetProcessHeap();
                                  v345 = HeapAlloc(v344, 8u, v343);
                                  if ( !v345 )
                                    goto LABEL_446;
                                  v334[5] = v345;
                                  memcpy_0(v345, v341, v343);
                                  v287 = 0LL;
                                }
                                else
                                {
                                  *((_DWORD *)v334 + 8) = 0;
                                  v334[5] = 0LL;
                                }
                                v820 = v334;
                                v314 = 0;
                                v334 = 0LL;
LABEL_459:
                                if ( v334 )
                                {
                                  v346 = (void *)v334[1];
                                  if ( v346 )
                                  {
                                    v347 = GetProcessHeap();
                                    HeapFree(v347, 0, v346);
                                    v334[1] = 0LL;
                                  }
                                  v348 = (void *)v334[3];
                                  if ( v348 )
                                  {
                                    v349 = GetProcessHeap();
                                    HeapFree(v349, 0, v348);
                                    v334[3] = 0LL;
                                  }
                                  v287 = v334[5];
                                  if ( v287 )
                                  {
                                    v350 = GetProcessHeap();
                                    HeapFree(v350, 0, (LPVOID)v287);
                                    v287 = 0LL;
                                    v334[5] = 0LL;
                                  }
                                  v351 = GetProcessHeap();
                                  HeapFree(v351, 0, v334);
                                }
                                goto LABEL_467;
                              }
                            }
                          }
                        }
                      }
                    }
                    v314 = -1073741762;
LABEL_405:
                    v52 = v801;
                    v287 = 0LL;
                    goto LABEL_406;
                  }
                  v5 = -2147467259;
                }
                LODWORD(v792) = v5;
                goto LABEL_366;
              }
              v136 = (int *)lpMem;
              v802 = (size_t)lpMem;
              if ( (_DWORD)v803 )
              {
                do
                {
                  v137 = RtlUIntAdd(v49, *v136, &v793);
                  LODWORD(v792) = v137;
                  v5 = v137;
                  if ( v137 >= 0 )
                    v139 = v793;
                  v837 = v139;
                  if ( v137 < 0 )
                    goto LABEL_189;
                  LODWORD(v792) = RtlULongLongAdd(v138, v139, &v802);
                  v5 = (int)v792;
                  if ( (int)v792 < 0 )
                    goto LABEL_189;
                  v136 = (int *)v802;
                }
                while ( v140 + 1 < (unsigned int)v803 );
              }
              LODWORD(v792) = RtlULongLongAdd((unsigned __int64)v136, v49, (unsigned __int64 *)&v825);
              v5 = (int)v792;
              if ( (int)v792 < 0 )
                goto LABEL_189;
              if ( v141 + 2 <= (_DWORD *)((char *)lpMem + HIDWORD(v803)) )
              {
                v142 = v825;
                *v141 = v49;
                *v142 = v836;
                LODWORD(v803) = v803 + 1;
                goto LABEL_189;
              }
LABEL_171:
              v5 = -1073741789;
              LODWORD(v792) = -1073741789;
              goto LABEL_84;
            }
          }
        }
        if ( v5 < 0 )
          goto LABEL_84;
        goto LABEL_174;
      }
      v53 = (int *)lpMem;
      v802 = (size_t)lpMem;
      if ( v48 )
      {
        while ( 1 )
        {
          v54 = RtlUIntAdd(4u, *v53, &v793);
          LODWORD(v792) = v54;
          v5 = v54;
          if ( v54 >= 0 )
            v57 = v793;
          v847 = v57;
          if ( v54 < 0 )
            break;
          LODWORD(v792) = RtlULongLongAdd(v56, v57, &v802);
          v5 = (int)v792;
          if ( (int)v792 < 0 )
            goto LABEL_62;
          v53 = (int *)v802;
          if ( v58 + 1 >= (unsigned int)v803 )
            goto LABEL_59;
        }
        v49 = v55;
        goto LABEL_63;
      }
LABEL_59:
      LODWORD(v792) = RtlULongLongAdd((unsigned __int64)v53, 4LL, (unsigned __int64 *)&v825);
      v5 = (int)v792;
      if ( (int)v792 >= 0 )
      {
        if ( (char *)v59 + v11 + 4 > (char *)lpMem + HIDWORD(v803) )
          goto LABEL_45;
        v60 = v825;
        *v59 = v11;
        memcpy_0(v60, v10, v11);
        LODWORD(v803) = v803 + 1;
      }
    }
    else
    {
      v5 = -1073741811;
      LODWORD(v792) = -1073741811;
    }
LABEL_62:
    v49 = 4LL;
LABEL_63:
    v52 = 0LL;
    goto LABEL_64;
  }
  v5 = -2147024882;
LABEL_1040:
  v473 = v840;
LABEL_1041:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v815);
  if ( v5 < 0 )
  {
    switch ( v5 )
    {
      case -805306316:
        v5 = -1073418222;
LABEL_1044:
        v3 = v5;
        goto LABEL_1054;
      case -805306139:
      case -1073425151:
        v5 = -1073418201;
        break;
      case -805306306:
        v5 = -1073418200;
        goto LABEL_1044;
    }
    if ( v5 != -2147024774 )
      goto LABEL_1044;
    goto LABEL_1051;
  }
  if ( v473 != 4 )
  {
LABEL_1051:
    v3 = -1073418210;
    goto LABEL_1054;
  }
  v3 = v883;
  v950 = *v884;
LABEL_1054:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v884);
  if ( v3 >= 0 )
    *v2 = v950;
  return (unsigned int)v3;
}
