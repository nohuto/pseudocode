/*
 * XREFs of ?IsFeatureEnabled@CBitLockerLicenseQuery@@CAJPEBGPEA_N@Z @ 0x18029BBCC
 * Callers:
 *     ?Evaluate@CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x18029B690 (-Evaluate@CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@UEAAJPEAUINamedPropertyStor.c)
 *     ?Evaluate@CPremiumBitLockerVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x18029B740 (-Evaluate@CPremiumBitLockerVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?IsDeviceEncryptionOnlySku@CBitLockerLicenseQuery@@SAJPEA_N@Z @ 0x18029BA90 (-IsDeviceEncryptionOnlySku@CBitLockerLicenseQuery@@SAJPEA_N@Z.c)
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
 *     WPP_SF_d @ 0x1801B8154 (WPP_SF_d.c)
 *     WPP_SF_Sl @ 0x1802B37D8 (WPP_SF_Sl.c)
 */

__int64 __fastcall CBitLockerLicenseQuery::IsFeatureEnabled(const unsigned __int16 *a1, bool *a2)
{
  bool *v2; // rsi
  int v3; // edi
  char v4; // r15
  int v5; // ebx
  HLOCAL v6; // rax
  int v7; // r14d
  void *v8; // r13
  void *v9; // r12
  HANDLE ProcessHeap; // rax
  void *v11; // rax
  SIZE_T v12; // rsi
  size_t v13; // r12
  HANDLE v14; // rax
  void *v15; // rax
  SIZE_T v16; // rsi
  unsigned int v17; // r13d
  int v18; // eax
  int v19; // r10d
  int v20; // eax
  unsigned int v21; // r9d
  int v22; // eax
  int v23; // r10d
  int v24; // eax
  unsigned int v25; // r9d
  int v26; // r11d
  int v27; // eax
  int v28; // r10d
  int v29; // eax
  unsigned int v30; // r9d
  int v31; // r11d
  int v32; // eax
  int v33; // r10d
  int v34; // eax
  size_t v35; // rdx
  int v36; // r11d
  int v37; // eax
  int v38; // r10d
  int v39; // eax
  unsigned int v40; // r9d
  int v41; // r11d
  int v42; // eax
  int v43; // r10d
  int v44; // eax
  unsigned int v45; // r9d
  int v46; // r11d
  int v47; // eax
  int v48; // r10d
  int v49; // eax
  int v50; // r11d
  unsigned int v51; // esi
  HANDLE v52; // rax
  void *v53; // rax
  void *v54; // rsi
  _DWORD *v55; // r9
  __int64 v56; // r10
  _DWORD *v57; // rcx
  int v58; // eax
  int v59; // eax
  int v60; // edx
  int *v61; // r9
  int v62; // eax
  unsigned __int64 v63; // r9
  unsigned int v64; // r10d
  int v65; // r11d
  _DWORD *v66; // r9
  void *v67; // rdx
  void *v68; // rcx
  int v69; // edx
  __int64 v70; // r13
  int v71; // eax
  int v72; // edx
  int *v73; // r9
  int v74; // eax
  __int64 v75; // rcx
  unsigned __int64 v76; // r9
  unsigned int v77; // r10d
  int v78; // r11d
  unsigned int *v79; // r9
  void *v80; // rdx
  void *v81; // rcx
  int v82; // eax
  size_t v83; // rdx
  int *v84; // r9
  int v85; // eax
  unsigned __int64 v86; // r9
  unsigned int v87; // r10d
  int v88; // r11d
  _DWORD *v89; // r9
  _QWORD *v90; // rax
  int v91; // eax
  int v92; // edx
  int *v93; // r9
  int v94; // eax
  __int64 v95; // rcx
  unsigned __int64 v96; // r9
  unsigned int v97; // r10d
  _DWORD *v98; // r9
  const void *v99; // r10
  __int64 v100; // r11
  void *v101; // rcx
  int v102; // eax
  int v103; // edx
  int *v104; // r9
  int v105; // eax
  unsigned __int64 v106; // r9
  unsigned int v107; // r10d
  int v108; // r11d
  _DWORD *v109; // r9
  _DWORD *v110; // rcx
  int v111; // eax
  int v112; // edx
  int *v113; // r9
  int v114; // eax
  unsigned __int64 v115; // r9
  unsigned int v116; // r10d
  int v117; // r11d
  _DWORD *v118; // r9
  _DWORD *v119; // rcx
  int v120; // eax
  unsigned int v121; // ecx
  unsigned int v122; // r10d
  int v123; // eax
  unsigned int v124; // r10d
  int v125; // r9d
  int v126; // eax
  int v127; // r9d
  int v128; // eax
  int v129; // r9d
  int v130; // eax
  int v131; // r9d
  int v132; // eax
  int v133; // r9d
  unsigned int v134; // eax
  unsigned int v135; // r12d
  unsigned int *v136; // r13
  LPVOID v137; // r9
  int v138; // r14d
  unsigned int v139; // eax
  unsigned int v140; // esi
  HANDLE v141; // rax
  _DWORD *v142; // rsi
  unsigned int v143; // r10d
  size_t v144; // rcx
  HANDLE v145; // rax
  _QWORD *v146; // r13
  int v147; // r14d
  size_t v148; // rsi
  char *v149; // r12
  unsigned __int8 *v150; // r9
  unsigned __int8 v151; // al
  size_t v152; // rcx
  unsigned int v153; // edx
  int v154; // r11d
  _BYTE *v155; // r14
  unsigned int v156; // r8d
  int v157; // r11d
  char v158; // r10
  int v159; // edi
  int v160; // edx
  unsigned int v161; // ecx
  unsigned int v162; // r11d
  int v163; // ecx
  char v164; // r10
  unsigned __int8 *v165; // r8
  unsigned int v166; // edi
  int v167; // r13d
  int v168; // esi
  _BYTE *v169; // rax
  size_t v170; // r14
  int v171; // r12d
  int v172; // r10d
  int v173; // r9d
  int v174; // r11d
  unsigned int v175; // r8d
  int v176; // r11d
  int v177; // r8d
  int v178; // r11d
  unsigned int v179; // r8d
  int v180; // r11d
  int v181; // r8d
  int v182; // r11d
  unsigned int v183; // r8d
  int v184; // r11d
  int v185; // r8d
  unsigned int v186; // r11d
  unsigned int v187; // r8d
  int v188; // r11d
  int v189; // r8d
  int v190; // r11d
  unsigned int v191; // r8d
  int v192; // r11d
  int v193; // r8d
  int v194; // r11d
  unsigned int v195; // r8d
  unsigned int v196; // r11d
  int v197; // ecx
  unsigned int v198; // ecx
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
  HANDLE v216; // rax
  void *v217; // rsi
  HANDLE v218; // rax
  void *v219; // rsi
  HANDLE v220; // rax
  HANDLE v221; // rax
  HANDLE v222; // rax
  const void **v223; // r12
  int v224; // r14d
  unsigned int v225; // eax
  unsigned int v226; // esi
  HANDLE v227; // rax
  _DWORD *v228; // rsi
  void *v229; // rcx
  void *v230; // rcx
  HANDLE v231; // rax
  int v232; // eax
  int v233; // ecx
  unsigned int v234; // eax
  unsigned __int64 v235; // r12
  int v236; // eax
  unsigned int v237; // r9d
  unsigned int *v238; // rcx
  unsigned int v239; // r12d
  int v240; // eax
  int v241; // r10d
  int v242; // r10d
  LPVOID v243; // rax
  unsigned int *v244; // rcx
  unsigned int v245; // r12d
  int v246; // r9d
  int v247; // eax
  int v248; // r10d
  int v249; // r10d
  LPVOID v250; // rax
  int v251; // r11d
  unsigned int v252; // eax
  void *v253; // rsi
  HANDLE v254; // rax
  _QWORD *v255; // r12
  void *v256; // rsi
  HANDLE v257; // rax
  void *v258; // rsi
  HANDLE v259; // rax
  void *v260; // rsi
  HANDLE v261; // rax
  HANDLE v262; // rax
  void *v263; // rsi
  HANDLE v264; // rax
  void *v265; // rsi
  HANDLE v266; // rax
  void *v267; // rsi
  HANDLE v268; // rax
  void *v269; // rsi
  HANDLE v270; // rax
  void *v271; // rsi
  HANDLE v272; // rax
  HANDLE v273; // rax
  void *v274; // rsi
  HANDLE v275; // rax
  unsigned int v276; // esi
  HANDLE v277; // rax
  _DWORD *v278; // rax
  _DWORD *v279; // rsi
  signed int v280; // eax
  unsigned int v281; // edx
  FARPROC v282; // rax
  int v283; // eax
  signed int v284; // r14d
  __int64 v285; // r11
  void *v286; // rsi
  unsigned __int64 v287; // r8
  unsigned int v288; // ecx
  __int64 v289; // rsi
  unsigned __int64 v290; // r13
  unsigned int v291; // eax
  unsigned int v292; // r9d
  unsigned __int64 v293; // r10
  unsigned int v294; // eax
  unsigned int v295; // r8d
  unsigned int v296; // r9d
  size_t v297; // rcx
  unsigned int v298; // eax
  unsigned int v299; // ecx
  unsigned int v300; // eax
  int v301; // r8d
  HANDLE v302; // rax
  _QWORD *v303; // rax
  _QWORD *v304; // rsi
  unsigned int v305; // eax
  size_t v306; // r14
  HANDLE v307; // rax
  void *v308; // rax
  unsigned int v309; // eax
  size_t v310; // r14
  HANDLE v311; // rax
  void *v312; // rax
  const void *v313; // r14
  unsigned int v314; // eax
  unsigned int v315; // r12d
  HANDLE v316; // rax
  void *v317; // rax
  void *v318; // r12
  HANDLE v319; // rax
  void *v320; // r12
  HANDLE v321; // rax
  HANDLE v322; // rax
  HANDLE v323; // rax
  _QWORD *v324; // rsi
  void *v325; // r12
  HANDLE v326; // rax
  void *v327; // r12
  HANDLE v328; // rax
  HANDLE v329; // rax
  HANDLE v330; // rax
  unsigned __int64 v331; // r14
  DirectUI *v332; // r12
  unsigned __int8 *v333; // r8
  unsigned __int8 v334; // al
  _BYTE *v335; // r10
  int v336; // esi
  int v337; // r11d
  unsigned __int8 *v338; // rdx
  char v339; // r9
  void *v340; // rcx
  int v341; // r8d
  unsigned int v342; // ecx
  unsigned int v343; // esi
  int v344; // ecx
  char v345; // r9
  int v346; // ebx
  unsigned int v347; // r12d
  unsigned __int64 v348; // r13
  int v349; // r14d
  int v350; // eax
  int v351; // r10d
  int v352; // r11d
  int v353; // r9d
  int v354; // ecx
  int v355; // r9d
  unsigned int v356; // esi
  unsigned int v357; // r11d
  unsigned int v358; // esi
  unsigned int v359; // r11d
  int v360; // esi
  unsigned int v361; // r11d
  int v362; // esi
  unsigned int v363; // r11d
  int v364; // esi
  unsigned int v365; // r11d
  int v366; // esi
  unsigned int v367; // r11d
  unsigned int v368; // r8d
  unsigned int v369; // r11d
  int v370; // r8d
  unsigned int v371; // r11d
  int v372; // r8d
  int v373; // r11d
  unsigned int v374; // r8d
  unsigned int v375; // r11d
  int v376; // r8d
  unsigned int v377; // r11d
  unsigned int v378; // r8d
  unsigned int v379; // edx
  int v380; // r11d
  _BYTE *v381; // rdx
  unsigned __int64 j; // rcx
  int v383; // r14d
  unsigned int v384; // r9d
  HANDLE v385; // rax
  int v386; // r14d
  int v387; // r11d
  int v388; // r9d
  __int64 v389; // r11
  SIZE_T v390; // r13
  int v391; // r11d
  int v392; // r9d
  unsigned int v393; // r9d
  __int64 v394; // r10
  const void *v395; // rsi
  void *v396; // rax
  void *v397; // r9
  size_t v398; // r11
  int *v399; // r9
  size_t v400; // r11
  int v401; // eax
  unsigned __int64 v402; // r9
  unsigned int v403; // r10d
  HANDLE v404; // rax
  int v405; // r9d
  int *v406; // rax
  LPVOID v407; // rcx
  unsigned int v408; // r10d
  int v409; // r9d
  int v410; // r9d
  _QWORD *v411; // rax
  LPVOID v412; // rcx
  unsigned int v413; // r10d
  int v414; // r9d
  int v415; // r9d
  _DWORD *v416; // rax
  LPVOID v417; // rcx
  unsigned int v418; // r10d
  int v419; // r9d
  int v420; // r10d
  LPVOID v421; // r11
  unsigned int *v422; // rcx
  unsigned int v423; // esi
  int v424; // r9d
  int v425; // r9d
  unsigned int *v426; // rax
  unsigned int v427; // esi
  unsigned int *v428; // rcx
  unsigned int v429; // r12d
  unsigned int v430; // r10d
  const void *v431; // r11
  int v432; // r9d
  int v433; // r9d
  _DWORD *v434; // rax
  int v435; // ecx
  size_t v436; // r11
  void *v437; // rsi
  HANDLE v438; // rax
  void *v439; // rsi
  HANDLE v440; // rax
  HANDLE v441; // rax
  HANDLE v442; // rax
  void *v443; // r13
  HANDLE v444; // rax
  void *v445; // rax
  void *v446; // rsi
  size_t v447; // r12
  HANDLE v448; // rax
  void *v449; // rax
  void *v450; // rsi
  unsigned int v451; // r13d
  unsigned int v452; // r10d
  int v453; // eax
  unsigned int v454; // r10d
  int v455; // r9d
  int v456; // eax
  unsigned int v457; // r10d
  int v458; // r9d
  int v459; // eax
  int v460; // r9d
  unsigned int v461; // esi
  HANDLE v462; // rax
  void *v463; // rax
  unsigned int *v464; // r9
  unsigned int v465; // r10d
  _DWORD *v466; // rcx
  int v467; // r9d
  void *v468; // rbx
  HANDLE v469; // rax
  void *v470; // rbx
  HANDLE v471; // rax
  HANDLE v472; // rax
  HANDLE v473; // rax
  int v474; // ebx
  int *v475; // r10
  unsigned __int64 v476; // r10
  unsigned int v477; // r9d
  int v478; // r11d
  int v479; // eax
  _DWORD *v480; // r10
  int v481; // esi
  const void *v482; // rdx
  void *v483; // rcx
  unsigned int v484; // r10d
  int *v485; // r10
  unsigned __int64 v486; // r10
  unsigned int v487; // r9d
  int v488; // r11d
  int v489; // eax
  unsigned int *v490; // r10
  int v491; // esi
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
  void **v504; // r13
  int v505; // esi
  unsigned int v506; // r9d
  LPVOID v507; // r10
  unsigned int v508; // eax
  unsigned int v509; // esi
  HANDLE v510; // rax
  char *v511; // rax
  char *v512; // r12
  unsigned int v513; // r9d
  size_t v514; // rcx
  HANDLE v515; // rax
  int v516; // esi
  _QWORD *v517; // r12
  int v518; // esi
  unsigned __int64 v519; // rsi
  void *v520; // rax
  _BYTE *v521; // rdx
  unsigned __int8 *v522; // r8
  unsigned __int8 v523; // al
  unsigned __int64 v524; // rcx
  _BYTE *v525; // r9
  int v526; // r10d
  int v527; // edx
  char v528; // r10
  unsigned int v529; // edi
  void *v530; // rcx
  int v531; // r8d
  unsigned int v532; // ecx
  unsigned int v533; // r10d
  int v534; // ecx
  char v535; // bl
  int v536; // edx
  unsigned __int64 v537; // rdi
  unsigned int v538; // r13d
  unsigned int v539; // r12d
  int v540; // r14d
  unsigned __int8 *v541; // r8
  unsigned int v542; // esi
  int v543; // eax
  int v544; // r9d
  int v545; // r8d
  size_t v546; // rcx
  int v547; // r8d
  int v548; // r10d
  int v549; // r11d
  int v550; // r10d
  int v551; // r11d
  int v552; // r10d
  unsigned int v553; // r11d
  int v554; // r10d
  int v555; // r11d
  int v556; // r10d
  unsigned int v557; // r11d
  unsigned int v558; // r10d
  int v559; // r11d
  unsigned int v560; // r10d
  unsigned int v561; // r11d
  int v562; // r10d
  int v563; // r11d
  int v564; // r10d
  unsigned int v565; // r11d
  int v566; // r10d
  int v567; // r11d
  int v568; // r10d
  unsigned int v569; // r11d
  unsigned int v570; // r10d
  _BYTE *v571; // rdx
  int v572; // r10d
  __int64 v573; // rcx
  void *v574; // rax
  unsigned int v575; // esi
  HANDLE v576; // rax
  _DWORD *v577; // rax
  _DWORD *v578; // rbx
  HANDLE v579; // rax
  void *v580; // rax
  HANDLE v581; // rax
  _OWORD *v582; // rax
  HANDLE v583; // rax
  _QWORD *v584; // rax
  HANDLE v585; // rax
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
  const void **v598; // r12
  int v599; // esi
  int v600; // r9d
  int v601; // r9d
  unsigned int v602; // eax
  unsigned int v603; // ebx
  HANDLE v604; // rax
  _DWORD *v605; // rax
  void *v606; // rbx
  int v607; // eax
  SIZE_T v608; // rcx
  int v609; // eax
  SIZE_T v610; // rcx
  int v611; // eax
  HANDLE v612; // rax
  int v613; // eax
  int v614; // ecx
  int v615; // r9d
  unsigned int v616; // eax
  int v617; // eax
  unsigned int v618; // r9d
  unsigned int v619; // ebx
  HANDLE v620; // rax
  _DWORD *v621; // rax
  _DWORD *v622; // rbx
  unsigned int *v623; // rcx
  int v624; // ebx
  unsigned int v625; // r12d
  int v626; // ebx
  unsigned __int64 v627; // rax
  unsigned int *v628; // rcx
  int v629; // ebx
  unsigned int v630; // r12d
  int v631; // r9d
  int v632; // ebx
  unsigned __int64 v633; // rax
  int v634; // r10d
  int v635; // r11d
  unsigned int v636; // eax
  signed int LastError; // eax
  unsigned int v638; // edx
  FARPROC ProcAddress; // rax
  int v640; // eax
  signed int v641; // esi
  __int64 v642; // r11
  SIZE_T v643; // r8
  unsigned __int64 v644; // r12
  unsigned __int64 v645; // r9
  unsigned int v646; // ecx
  __int64 v647; // rbx
  unsigned int v648; // eax
  unsigned int v649; // r9d
  unsigned __int64 v650; // r10
  unsigned int v651; // eax
  unsigned int v652; // r8d
  unsigned int v653; // r9d
  __int64 v654; // rcx
  unsigned int v655; // eax
  unsigned int v656; // ecx
  unsigned int v657; // eax
  int v658; // r8d
  HANDLE v659; // rax
  _QWORD *v660; // rax
  _QWORD *v661; // rbx
  unsigned int v662; // eax
  size_t v663; // rsi
  HANDLE v664; // rax
  void *v665; // rax
  const void *v666; // rsi
  unsigned int v667; // eax
  unsigned int v668; // r12d
  HANDLE v669; // rax
  void *v670; // rax
  void *v671; // r12
  unsigned int v672; // eax
  unsigned int v673; // esi
  HANDLE v674; // rax
  void *v675; // rax
  void *v676; // r12
  HANDLE v677; // rax
  void *v678; // r12
  HANDLE v679; // rax
  void *v680; // r12
  HANDLE v681; // rax
  HANDLE v682; // rax
  _QWORD *v683; // rbx
  void *v684; // r12
  HANDLE v685; // rax
  void *v686; // r12
  HANDLE v687; // rax
  void *v688; // r12
  HANDLE v689; // rax
  HANDLE v690; // rax
  DirectUI *v691; // rbx
  __int64 v692; // rsi
  unsigned __int64 v693; // rsi
  DirectUI *v694; // rax
  DirectUI *v695; // r12
  unsigned __int8 *v696; // r9
  unsigned __int8 v697; // al
  _BYTE *v698; // r10
  int v699; // r8d
  int v700; // ebx
  unsigned int v701; // edi
  char v702; // r14
  int v703; // edx
  unsigned int v704; // edx
  int v705; // ecx
  char v706; // bl
  unsigned __int64 v707; // rdx
  int v708; // ebx
  _BYTE *v709; // r13
  unsigned __int8 *v710; // r14
  unsigned __int64 v711; // rsi
  int v712; // r12d
  int v713; // eax
  int v714; // r10d
  int v715; // r9d
  int v716; // ecx
  int v717; // r10d
  int v718; // r11d
  int v719; // r9d
  unsigned int v720; // r8d
  unsigned int v721; // r11d
  unsigned int v722; // r8d
  unsigned int v723; // r11d
  int v724; // r8d
  unsigned int v725; // r11d
  int v726; // r8d
  unsigned int v727; // r11d
  int v728; // r8d
  unsigned int v729; // r11d
  int v730; // r8d
  unsigned int v731; // r11d
  unsigned int v732; // r8d
  unsigned int v733; // r11d
  int v734; // r8d
  unsigned int v735; // r11d
  int v736; // r8d
  int v737; // r11d
  unsigned int v738; // r8d
  unsigned int v739; // r11d
  int v740; // r8d
  unsigned int v741; // r11d
  unsigned int v742; // r8d
  unsigned int v743; // edx
  unsigned __int64 i; // rcx
  int v745; // edi
  unsigned int v746; // r9d
  HANDLE v747; // rax
  int v748; // esi
  int v749; // r9d
  SIZE_T v750; // r12
  int v751; // r9d
  unsigned int v752; // r9d
  __int64 v753; // r10
  void *v754; // rbx
  void *v755; // rax
  void *v756; // r9
  SIZE_T v757; // r11
  int *v758; // r9
  SIZE_T v759; // r11
  int v760; // eax
  unsigned __int64 v761; // r9
  unsigned int v762; // r10d
  HANDLE v763; // rax
  void *v764; // rbx
  HANDLE v765; // rax
  _QWORD *v766; // r12
  void *v767; // rbx
  HANDLE v768; // rax
  void *v769; // rbx
  HANDLE v770; // rax
  void *v771; // rbx
  HANDLE v772; // rax
  HANDLE v773; // rax
  void *v774; // rbx
  HANDLE v775; // rax
  void *v776; // rbx
  HANDLE v777; // rax
  void *v778; // rbx
  HANDLE v779; // rax
  void *v780; // rbx
  HANDLE v781; // rax
  void *v782; // rbx
  HANDLE v783; // rax
  HANDLE v784; // rax
  void *v785; // rbx
  HANDLE v786; // rax
  unsigned int *v787; // rbx
  unsigned int v788; // r9d
  int v789; // r10d
  int *v790; // rax
  __int64 v791; // r10
  int v792; // r9d
  int v793; // r9d
  _QWORD *v794; // rax
  int v795; // edx
  int v796; // r8d
  int v798; // [rsp+30h] [rbp-D0h]
  int v799; // [rsp+30h] [rbp-D0h]
  int v800; // [rsp+30h] [rbp-D0h]
  unsigned int dwBytes; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int dwBytes_4; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v803; // [rsp+3Ch] [rbp-C4h] BYREF
  unsigned __int8 v804; // [rsp+40h] [rbp-C0h]
  LPVOID v805; // [rsp+48h] [rbp-B8h] BYREF
  SIZE_T v806; // [rsp+50h] [rbp-B0h] BYREF
  SIZE_T v807; // [rsp+58h] [rbp-A8h] BYREF
  SIZE_T v808; // [rsp+60h] [rbp-A0h] BYREF
  size_t v809; // [rsp+68h] [rbp-98h] BYREF
  int v810; // [rsp+70h] [rbp-90h]
  SIZE_T v811; // [rsp+78h] [rbp-88h]
  size_t v812; // [rsp+80h] [rbp-80h] BYREF
  void *v813; // [rsp+88h] [rbp-78h]
  LPVOID v814; // [rsp+90h] [rbp-70h]
  int v815; // [rsp+98h] [rbp-68h]
  unsigned int v816; // [rsp+9Ch] [rbp-64h]
  int v817; // [rsp+A0h] [rbp-60h]
  int v818; // [rsp+A4h] [rbp-5Ch]
  int v819; // [rsp+A8h] [rbp-58h]
  int v820; // [rsp+ACh] [rbp-54h]
  unsigned int v821; // [rsp+B0h] [rbp-50h]
  unsigned int v822; // [rsp+B4h] [rbp-4Ch]
  size_t pcchLength; // [rsp+B8h] [rbp-48h] BYREF
  unsigned int v824; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v825; // [rsp+C4h] [rbp-3Ch]
  size_t v826; // [rsp+C8h] [rbp-38h] BYREF
  LPVOID v827; // [rsp+D0h] [rbp-30h]
  void *v828; // [rsp+D8h] [rbp-28h] BYREF
  LPVOID v829; // [rsp+E0h] [rbp-20h] BYREF
  SIZE_T v830; // [rsp+E8h] [rbp-18h] BYREF
  void *v831; // [rsp+F0h] [rbp-10h] BYREF
  SIZE_T v832; // [rsp+F8h] [rbp-8h]
  void *v833; // [rsp+100h] [rbp+0h] BYREF
  unsigned int v834; // [rsp+108h] [rbp+8h]
  unsigned int v835; // [rsp+10Ch] [rbp+Ch]
  int v836; // [rsp+110h] [rbp+10h]
  void *v837; // [rsp+118h] [rbp+18h] BYREF
  unsigned int v838; // [rsp+120h] [rbp+20h]
  unsigned int v839; // [rsp+124h] [rbp+24h] BYREF
  unsigned int v840; // [rsp+128h] [rbp+28h] BYREF
  unsigned __int64 v841; // [rsp+130h] [rbp+30h]
  LPVOID v842; // [rsp+138h] [rbp+38h]
  int v843; // [rsp+140h] [rbp+40h]
  int v844; // [rsp+144h] [rbp+44h]
  int v845; // [rsp+148h] [rbp+48h]
  int v846; // [rsp+14Ch] [rbp+4Ch]
  int v847; // [rsp+150h] [rbp+50h]
  unsigned int v848; // [rsp+154h] [rbp+54h]
  unsigned int v849; // [rsp+158h] [rbp+58h]
  unsigned int v850; // [rsp+160h] [rbp+60h]
  unsigned int v851; // [rsp+168h] [rbp+68h] BYREF
  unsigned int v852; // [rsp+16Ch] [rbp+6Ch]
  int v853; // [rsp+170h] [rbp+70h]
  void *v854; // [rsp+178h] [rbp+78h] BYREF
  int v855; // [rsp+180h] [rbp+80h]
  int v856; // [rsp+184h] [rbp+84h]
  unsigned int v857; // [rsp+188h] [rbp+88h]
  unsigned int v858; // [rsp+18Ch] [rbp+8Ch] BYREF
  unsigned int v859; // [rsp+190h] [rbp+90h]
  LPVOID v860; // [rsp+198h] [rbp+98h]
  int v861; // [rsp+1A0h] [rbp+A0h]
  DirectUI *v862; // [rsp+1A8h] [rbp+A8h]
  void *v863; // [rsp+1B0h] [rbp+B0h]
  unsigned int v864; // [rsp+1B8h] [rbp+B8h] BYREF
  unsigned int v865; // [rsp+1BCh] [rbp+BCh]
  unsigned int v866; // [rsp+1C0h] [rbp+C0h]
  unsigned int v867; // [rsp+1C4h] [rbp+C4h]
  unsigned int v868; // [rsp+1C8h] [rbp+C8h]
  unsigned int v869; // [rsp+1CCh] [rbp+CCh]
  STRSAFE_PCNZWCH psz; // [rsp+1D0h] [rbp+D0h]
  unsigned int v871; // [rsp+1D8h] [rbp+D8h] BYREF
  int v872; // [rsp+1DCh] [rbp+DCh]
  int v873; // [rsp+1E0h] [rbp+E0h]
  unsigned __int64 v874; // [rsp+1E8h] [rbp+E8h]
  LPVOID v875; // [rsp+1F0h] [rbp+F0h]
  LPVOID v876; // [rsp+1F8h] [rbp+F8h]
  LPVOID v877; // [rsp+200h] [rbp+100h]
  int v878; // [rsp+208h] [rbp+108h]
  unsigned int v879; // [rsp+20Ch] [rbp+10Ch]
  int v880; // [rsp+210h] [rbp+110h]
  int *v881; // [rsp+218h] [rbp+118h] BYREF
  int v882; // [rsp+220h] [rbp+120h]
  int v883; // [rsp+228h] [rbp+128h]
  int v884; // [rsp+230h] [rbp+130h]
  int v885; // [rsp+234h] [rbp+134h]
  unsigned int v886; // [rsp+238h] [rbp+138h]
  int v887; // [rsp+23Ch] [rbp+13Ch]
  int v888; // [rsp+240h] [rbp+140h]
  int v889; // [rsp+244h] [rbp+144h]
  LPVOID lpMem; // [rsp+248h] [rbp+148h]
  int v891; // [rsp+250h] [rbp+150h]
  int v892; // [rsp+254h] [rbp+154h]
  LPVOID v893; // [rsp+258h] [rbp+158h]
  unsigned int v894; // [rsp+260h] [rbp+160h]
  int v895; // [rsp+264h] [rbp+164h]
  int v896; // [rsp+268h] [rbp+168h]
  _QWORD *v897; // [rsp+270h] [rbp+170h]
  int v898; // [rsp+278h] [rbp+178h]
  int v899; // [rsp+280h] [rbp+180h]
  int v900; // [rsp+284h] [rbp+184h]
  int v901; // [rsp+288h] [rbp+188h]
  int v902; // [rsp+28Ch] [rbp+18Ch]
  int v903; // [rsp+290h] [rbp+190h]
  unsigned __int64 v904; // [rsp+298h] [rbp+198h]
  size_t v905; // [rsp+2A0h] [rbp+1A0h]
  unsigned __int64 v906; // [rsp+2A8h] [rbp+1A8h]
  size_t v907; // [rsp+2B0h] [rbp+1B0h]
  size_t v908; // [rsp+2B8h] [rbp+1B8h]
  unsigned __int64 v909; // [rsp+2C0h] [rbp+1C0h]
  unsigned __int64 v910; // [rsp+2C8h] [rbp+1C8h]
  size_t Size; // [rsp+2D0h] [rbp+1D0h]
  void *v912; // [rsp+2D8h] [rbp+1D8h]
  bool *v913; // [rsp+2E0h] [rbp+1E0h]
  unsigned __int64 v914; // [rsp+2E8h] [rbp+1E8h]
  void *v915; // [rsp+2F0h] [rbp+1F0h]
  unsigned __int64 v916; // [rsp+2F8h] [rbp+1F8h]
  size_t v917; // [rsp+300h] [rbp+200h]
  int v918; // [rsp+308h] [rbp+208h]
  __int64 v919; // [rsp+310h] [rbp+210h]
  _OWORD *v920; // [rsp+318h] [rbp+218h]
  __int64 v921; // [rsp+320h] [rbp+220h]
  void *v922; // [rsp+328h] [rbp+228h]
  void *v923; // [rsp+330h] [rbp+230h]
  HMODULE phModule; // [rsp+338h] [rbp+238h] BYREF
  int *v925; // [rsp+340h] [rbp+240h]
  _QWORD *v926; // [rsp+348h] [rbp+248h]
  _DWORD *v927; // [rsp+350h] [rbp+250h]
  LPVOID v928; // [rsp+358h] [rbp+258h]
  unsigned int *v929; // [rsp+360h] [rbp+260h]
  _DWORD *v930; // [rsp+368h] [rbp+268h]
  __int64 v931; // [rsp+370h] [rbp+270h]
  void *v932; // [rsp+378h] [rbp+278h]
  void *v933; // [rsp+380h] [rbp+280h]
  unsigned __int64 v934; // [rsp+388h] [rbp+288h]
  unsigned __int64 v935; // [rsp+390h] [rbp+290h]
  unsigned __int64 v936; // [rsp+398h] [rbp+298h]
  __int64 *v937; // [rsp+3A0h] [rbp+2A0h]
  unsigned int v938; // [rsp+3A8h] [rbp+2A8h]
  SIZE_T v939; // [rsp+3B0h] [rbp+2B0h]
  __int64 *v940; // [rsp+3B8h] [rbp+2B8h]
  __int64 v941; // [rsp+3C0h] [rbp+2C0h]
  _OWORD *v942; // [rsp+3C8h] [rbp+2C8h]
  __int64 v943; // [rsp+3D0h] [rbp+2D0h]
  size_t v944; // [rsp+3D8h] [rbp+2D8h]
  size_t v945; // [rsp+3E0h] [rbp+2E0h]
  HMODULE hModule; // [rsp+3E8h] [rbp+2E8h] BYREF
  int v947; // [rsp+3F0h] [rbp+2F0h]
  void *Src; // [rsp+3F8h] [rbp+2F8h]
  _QWORD v949[2]; // [rsp+400h] [rbp+300h] BYREF
  int v950; // [rsp+410h] [rbp+310h]
  unsigned int v951; // [rsp+414h] [rbp+314h]
  int v952; // [rsp+418h] [rbp+318h]
  _QWORD v953[2]; // [rsp+420h] [rbp+320h] BYREF
  unsigned int v954; // [rsp+430h] [rbp+330h]
  unsigned __int64 v955; // [rsp+434h] [rbp+334h]
  _QWORD *v956; // [rsp+440h] [rbp+340h]
  int *v957; // [rsp+448h] [rbp+348h]
  __int64 v958; // [rsp+450h] [rbp+350h]
  void *v959; // [rsp+458h] [rbp+358h] BYREF
  unsigned __int64 v960; // [rsp+460h] [rbp+360h] BYREF
  int v961; // [rsp+468h] [rbp+368h]

  v913 = a2;
  psz = a1;
  v2 = a2;
  v961 = 0;
  v3 = (int)a1;
  v881 = 0LL;
  v880 = 0;
  v4 = 1;
  if ( a1 )
  {
    v872 = 0;
    v837 = 0LL;
    v856 = 0;
    v867 = 0;
    v6 = LocalAlloc(0x40u, 4uLL);
    SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v837, (__int64)v6);
    v912 = v837;
    if ( !v837 )
    {
      v7 = -2147024882;
LABEL_1044:
      v474 = v853;
LABEL_1045:
      SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v837);
      if ( v7 >= 0 )
      {
        if ( v474 == 4 )
        {
          v5 = v880;
          v961 = *v881;
          goto LABEL_1058;
        }
      }
      else
      {
        switch ( v7 )
        {
          case -805306316:
            v7 = -1073418222;
LABEL_1048:
            v5 = v7;
            goto LABEL_1058;
          case -805306139:
          case -1073425151:
            v7 = -1073418201;
            break;
          case -805306306:
            v7 = -1073418200;
            goto LABEL_1048;
        }
        if ( v7 != -2147024774 )
          goto LABEL_1048;
      }
      v5 = -1073418210;
      goto LABEL_1058;
    }
    v808 = 0LL;
    v812 = 0LL;
    v813 = 0LL;
    v8 = 0LL;
    v841 = 0LL;
    v9 = 0LL;
    v842 = 0LL;
    Src = &unk_180678880;
    v873 = 0;
    v843 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v11 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v824 = -1;
    v828 = v11;
    v12 = (SIZE_T)v11;
    if ( !v11 )
    {
      v7 = -1073741801;
      v798 = -1073741801;
      goto LABEL_616;
    }
    memcpy_0(v11, Src, Size);
    v13 = (unsigned int)Size;
    v8 = (void *)v12;
    v806 = v12;
    v915 = &unk_1806787D0;
    v905 = 8LL;
    v14 = GetProcessHeap();
    v15 = HeapAlloc(v14, 8u, 8uLL);
    v833 = v15;
    v16 = (SIZE_T)v15;
    if ( !v15 )
    {
      v7 = -1073741801;
      v798 = -1073741801;
LABEL_615:
      v9 = (void *)v808;
LABEL_616:
      v812 = 0LL;
      v436 = 0LL;
      v437 = v813;
      if ( v813 )
      {
        v438 = GetProcessHeap();
        HeapFree(v438, 0, v437);
        v436 = 0LL;
        v813 = 0LL;
      }
      v841 = 0LL;
      v439 = v842;
      if ( v842 )
      {
        v440 = GetProcessHeap();
        HeapFree(v440, 0, v439);
        v436 = 0LL;
        v842 = 0LL;
      }
      if ( v8 )
      {
        v441 = GetProcessHeap();
        HeapFree(v441, 0, v8);
        v436 = 0LL;
      }
      if ( v9 )
      {
        v442 = GetProcessHeap();
        HeapFree(v442, 0, v9);
        v436 = 0LL;
      }
      if ( v7 < 0 )
      {
        v3 = (int)psz;
        v2 = v913;
        goto LABEL_1044;
      }
      if ( !v856 )
      {
LABEL_654:
        v474 = v872;
        v3 = (int)psz;
        v2 = v913;
        v938 = v867;
        v881 = (int *)v912;
        v837 = (void *)v436;
        goto LABEL_1045;
      }
      v959 = 0LL;
      v826 = 0LL;
      v827 = 0LL;
      v443 = 0LL;
      v874 = 0LL;
      v875 = 0LL;
      v932 = &unk_180678880;
      v853 = 0;
      v907 = 160LL;
      v444 = GetProcessHeap();
      v445 = HeapAlloc(v444, 8u, 0xA0uLL);
      v436 = 0LL;
      pcchLength = (size_t)v445;
      v446 = v445;
      if ( !v445 )
      {
        v450 = 0LL;
        goto LABEL_646;
      }
      memcpy_0(v445, v932, v907);
      v447 = (unsigned int)v907;
      v443 = v446;
      v814 = v446;
      v933 = &unk_1806787D0;
      v908 = 8LL;
      v448 = GetProcessHeap();
      v449 = HeapAlloc(v448, 8u, 8uLL);
      v436 = 0LL;
      v828 = v449;
      v450 = v449;
      if ( !v449 )
        goto LABEL_645;
      memcpy_0(v449, v933, v908);
      v451 = v908;
      v959 = v450;
      v934 = __rdtsc();
      dwBytes = 0;
      if ( (int)RtlUIntAdd(4u, 4, (unsigned int *)&v807) < 0
        || (v855 = v807, (int)RtlUIntAdd(0, v807, &dwBytes) < 0)
        || (int)RtlUIntAdd(v452, v447, (unsigned int *)&v807) < 0
        || (v855 = v807, v453 = RtlUIntAdd(dwBytes, v807, &dwBytes), (v455 | v453) < 0)
        || (int)RtlUIntAdd(v454, v451, (unsigned int *)&v807) < 0
        || (v855 = v807, v456 = RtlUIntAdd(dwBytes, v807, &dwBytes), (v458 | v456) < 0)
        || (int)RtlUIntAdd(v457, (int)v436 + 8, (unsigned int *)&v807) < 0
        || (v855 = v807, v459 = RtlUIntAdd(dwBytes, v807, &dwBytes), (v460 | v459) < 0) )
      {
        v443 = v814;
        goto LABEL_646;
      }
      HIDWORD(v826) = dwBytes;
      v461 = dwBytes;
      v462 = GetProcessHeap();
      v463 = HeapAlloc(v462, 8u, v461);
      v436 = 0LL;
      if ( !v463 )
        goto LABEL_644;
      v827 = v463;
      LODWORD(v826) = 0;
      v898 = 4;
      if ( (int)RtlULongLongAdd((unsigned __int64)v463, 4LL, (unsigned __int64 *)&v831) < 0
        || v464 + 2 > (unsigned int *)((char *)v464 + HIDWORD(v826)) )
      {
        goto LABEL_644;
      }
      v466 = v831;
      *v464 = v465;
      *v466 = v898;
      v467 = v826 + 1;
      LODWORD(v826) = v826 + 1;
      if ( (_DWORD)v447 )
      {
        if ( v827 == (LPVOID)v436 )
        {
          if ( (int)RtlUIntAdd(v465, v447, (unsigned int *)&v807) < 0 )
            goto LABEL_644;
          v899 = v807;
          if ( (int)RtlUIntAdd(HIDWORD(v826), v807, (unsigned int *)&v826 + 1) < 0 )
            goto LABEL_644;
          v467 = v826 + 1;
          LODWORD(v826) = v826 + 1;
          goto LABEL_665;
        }
        v475 = (int *)v827;
        v829 = v827;
        if ( v467 )
        {
          while ( (int)RtlUIntAdd(4u, *v475, (unsigned int *)&v807) >= 0 )
          {
            v899 = v807;
            if ( (int)RtlULongLongAdd(v476, (unsigned int)v807, (unsigned __int64 *)&v829) < 0 )
              break;
            v475 = (int *)v829;
            if ( v478 + 1 >= v477 )
              goto LABEL_659;
          }
          goto LABEL_662;
        }
LABEL_659:
        v479 = RtlULongLongAdd((unsigned __int64)v475, 4LL, (unsigned __int64 *)&v831);
        v436 = 0LL;
        v481 = v479;
        if ( v479 < 0 || (char *)v480 + v447 + 4 > (char *)v827 + HIDWORD(v826) )
          goto LABEL_644;
        v482 = (const void *)pcchLength;
        v483 = v831;
        *v480 = v447;
        memcpy_0(v483, v482, v447);
        v467 = v826 + 1;
        v436 = 0LL;
        LODWORD(v826) = v826 + 1;
        v465 = 4;
      }
      else
      {
        v481 = -1073741811;
      }
      if ( v481 < 0 )
        goto LABEL_644;
LABEL_665:
      if ( v451 )
      {
        if ( v827 == (LPVOID)v436 )
        {
          if ( (int)RtlUIntAdd(v465, v451, (unsigned int *)&v807) < 0 )
            goto LABEL_644;
          v900 = v807;
          if ( (int)RtlUIntAdd(HIDWORD(v826), v807, (unsigned int *)&v826 + 1) < 0 )
            goto LABEL_644;
          v467 = v826 + 1;
          LODWORD(v826) = v826 + 1;
LABEL_680:
          v935 = v934;
          if ( v827 == (LPVOID)v436 )
          {
            if ( (int)RtlUIntAdd(v484, 8, (unsigned int *)&v807) < 0 )
              goto LABEL_644;
            v901 = v807;
            if ( (int)RtlUIntAdd(HIDWORD(v826), v807, (unsigned int *)&v826 + 1) < 0 )
              goto LABEL_644;
LABEL_691:
            LODWORD(v826) = v826 + 1;
            if ( (int)RtlUIntAdd(v494, v494, (unsigned int *)&v807) >= 0 )
            {
              v902 = v807;
              dwBytes_4 = v807;
              if ( (int)RtlUIntAdd(v502, 8, (unsigned int *)&v807) >= 0 )
              {
                v902 = v807;
                if ( (int)RtlUIntAdd(v503, v807, &dwBytes_4) >= 0 )
                {
                  LODWORD(v808) = dwBytes_4;
                  v805 = (LPVOID)v436;
                  v504 = (void **)v436;
                  v803 = v436;
                  v876 = (LPVOID)v436;
                  v860 = (LPVOID)v436;
                  LODWORD(v832) = v436;
                  pcchLength = v436;
                  v835 = v436;
                  v837 = (void *)v436;
                  v833 = (void *)v436;
                  v849 = v436;
                  v909 = __rdtsc();
                  v840 = 8;
                  v505 = RtlUIntAdd(8u, SHIDWORD(v826), &v840);
                  if ( v505 >= 0 )
                  {
                    v508 = (v840 + 7) & 0xFFFFFFF8;
                    if ( v508 >= v840 )
                    {
                      v840 = (v840 + 7) & 0xFFFFFFF8;
                      v509 = v508;
                      v510 = GetProcessHeap();
                      v511 = (char *)HeapAlloc(v510, 8u, v509);
                      v436 = 0LL;
                      v512 = v511;
                      if ( v511 )
                      {
                        v809 = (size_t)v511;
                        *(_DWORD *)v511 = v826;
                        v505 = RtlULongLongAdd((unsigned __int64)v511, 4LL, &v809);
                        if ( v505 < 0
                          || (v514 = v809,
                              *(_DWORD *)v809 = HIDWORD(v826),
                              v505 = RtlULongLongAdd(v514, v513, &v809),
                              v505 < 0) )
                        {
                          v507 = v504;
                          v506 = (unsigned int)v504;
                        }
                        else
                        {
                          *(_QWORD *)&v512[v840 - 8] = v909;
                          memcpy_0((void *)v809, v827, HIDWORD(v826));
                          v506 = v840;
                          v436 = 0LL;
                          v507 = v512;
                          v805 = v512;
                          v512 = 0LL;
                          v803 = v840;
                        }
                        if ( v512 )
                        {
                          v515 = GetProcessHeap();
                          HeapFree(v515, 0, v512);
                          v506 = v803;
                          v436 = 0LL;
                          v507 = v805;
                        }
                      }
                      else
                      {
                        v505 = -1073741801;
                        v506 = (unsigned int)v504;
                        v507 = v504;
                      }
                    }
                    else
                    {
                      v505 = -1073741675;
                    }
                  }
                  v516 = v505 | 0x10000000;
                  if ( v516 < 0 )
                    goto LABEL_997;
                  v940 = (__int64 *)v436;
                  v517 = (_QWORD *)v436;
                  v941 = v436;
                  v942 = (_OWORD *)v436;
                  v943 = v436;
                  v893 = (LPVOID)v436;
                  v939 = v436;
                  v897 = (_QWORD *)v436;
                  if ( v507 )
                  {
                    v519 = v506;
                    v854 = (void *)v506;
                    if ( v506
                      && (v830 = v506 + 8LL,
                          v520 = DirectUI::HAlloc((DirectUI *)v830),
                          v436 = 0LL,
                          v829 = v520,
                          (v521 = v520) != 0LL) )
                    {
                      v522 = (unsigned __int8 *)v805;
                      v523 = 0;
                      v804 = 0;
                      v524 = 0LL;
                      if ( v519 )
                      {
                        do
                          v523 ^= *((_BYTE *)v805 + v524++);
                        while ( v524 < v519 );
                        v804 = v523;
                      }
                      v960 = 0xC81ECB17B1B54A58uLL;
                      v525 = v521;
                      v822 = 0;
                      v526 = -1;
                      dwBytes = 0;
                      v818 = -1;
                      v825 = 0;
                      v527 = v519 & 7;
                      if ( (v519 & 7) != 0 )
                      {
                        dwBytes = 0;
                        v825 = 0;
                        v528 = 56;
                        v529 = 0;
                        do
                        {
                          v530 = v522 + 1;
                          v531 = *v522;
                          v828 = v530;
                          if ( (int)v436 >= 4 )
                          {
                            v532 = (v531 << v528) | dwBytes;
                            dwBytes = v532;
                          }
                          else
                          {
                            v532 = dwBytes;
                            v529 |= v531 << (v528 - 32);
                          }
                          v522 = (unsigned __int8 *)v828;
                          LODWORD(v436) = v436 + 1;
                          v528 -= 8;
                        }
                        while ( (int)v436 < v527 );
                        v825 = v529;
                        v533 = v532 ^ 0x42F6B18D;
                        LODWORD(v436) = v529 ^ 0xB17A307A;
                        v534 = 0;
                        v822 = v529 ^ 0xB17A307A;
                        v818 = v533;
                        if ( (v519 & 7) != 0 )
                        {
                          do
                          {
                            v828 = v525 + 1;
                            if ( v534 >= 4 )
                            {
                              v533 = __ROL4__(v533, 8);
                              v535 = v533;
                            }
                            else
                            {
                              LODWORD(v436) = __ROL4__(v436, 8);
                              v535 = v436;
                            }
                            *v525 = v535;
                            ++v534;
                            v525 = v828;
                          }
                          while ( v534 < v527 );
                          LODWORD(v436) = v822;
                          v533 = v818;
                        }
                        if ( (unsigned int)v527 <= 4 )
                        {
                          v818 = 0;
                          v526 = 0;
                          if ( (unsigned int)v527 < 4 )
                          {
                            LODWORD(v436) = (unsigned int)v436 >> (8 * (4 - v527)) << (8 * (4 - v527));
                            v822 = v436;
                          }
                        }
                        else
                        {
                          v526 = v533 >> (8 * (8 - v527)) << (8 * (8 - v527));
                          v818 = v526;
                        }
                      }
                      v936 = v519 >> 3;
                      if ( v519 >> 3 )
                      {
                        v536 = HIDWORD(v960);
                        v537 = v936;
                        v538 = dwBytes;
                        v539 = v825;
                        LODWORD(v807) = HIWORD(HIDWORD(v960));
                        v540 = HIWORD(HIDWORD(v960));
                        LODWORD(v806) = WORD2(v960);
                        v810 = 19032;
                        v541 = v522 + 2;
                        v542 = HIDWORD(v960) ^ 0xB1B54A58;
                        v803 = 19032;
                        dwBytes_4 = WORD1(v960);
                        v543 = WORD2(v960);
                        v809 = (size_t)v541;
                        v828 = v525 + 7;
                        do
                        {
                          v544 = v541[1] | ((*v541 | ((*(v541 - 1) | (*(v541 - 2) << 8)) << 8)) << 8);
                          v545 = *(unsigned __int8 *)(v809 + 4) | ((*(unsigned __int8 *)(v809 + 3) | (v541[2] << 8)) << 8);
                          v546 = v809;
                          v809 += 8LL;
                          v547 = *(unsigned __int8 *)(v546 + 5) | (v545 << 8);
                          v548 = v547 ^ v526;
                          v549 = v544 ^ v536 ^ (v548 - v803) ^ v436;
                          v550 = (__ROR4__(v549, 7) + WORD1(v960) * __ROR4__(v549 ^ v536, 15)) ^ v548;
                          v551 = (v543 * __ROR4__(v550 - 1313519016, 9) - __ROR4__(v550, 10)) ^ v549;
                          v552 = (__ROL4__(v551, 5) + v540 * __ROL4__(v543 ^ v551, 4)) ^ v550;
                          v553 = (HIDWORD(v960) - (v552 ^ 0xB1B54A58)) ^ v551;
                          v554 = (WORD1(v960) * (v553 - v810) - (v553 >> 6)) ^ v552;
                          v555 = (v810 * (v543 ^ __ROR4__(v554, 15))) ^ v553;
                          v556 = (v543 * (v540 + __ROR4__(~v555, 3))) ^ v554;
                          v557 = (v556 - v803 - HIDWORD(v960)) ^ v555;
                          v558 = (dwBytes_4 * (v557 ^ v540)) ^ __ROR4__(v557, 10) ^ v556;
                          v559 = __ROR4__(v558, 3) ^ (v543 * __ROL4__(v810 ^ v558, 6)) ^ v557;
                          v560 = (v810 * (__ROR4__(v559, 15) - v540)) ^ v558;
                          v561 = (v560 >> 15) ^ (v803 * __ROL4__(v560 - v543, 3)) ^ (v560 >> 1) ^ (v803 * (v560 ^ v540)) ^ v559;
                          v562 = (WORD1(v960) * (v561 - v543) - (v561 >> 13)) ^ v560;
                          v563 = __ROR4__(v562, 11) ^ (v543 * __ROR4__(-1313519016 - v562, 9)) ^ v561;
                          v564 = (v563 - v540 + 1313519016) ^ v562;
                          v565 = (v803 * (dwBytes_4 ^ v564) - __ROR4__(v564, 7)) ^ v563;
                          v566 = (WORD1(v960) * __ROL4__(v565 ^ v540, 4) - __ROR4__(v565, 16)) ^ v564;
                          v567 = (__ROR4__(v566, 4) + v543 * __ROR4__(-1313519016 - v566, 10)) ^ v565;
                          v568 = __ROR4__(v567, 9) ^ (v540 * __ROR4__(v567 + 1313519016, 4)) ^ v566;
                          v569 = (v803 * __ROL4__(v568 ^ HIDWORD(v960), 8) - __ROL4__(v568, 2)) ^ v567;
                          v570 = (WORD1(v960) * __ROR4__(HIDWORD(v960) - v569, 11) - __ROR4__(v569, 12)) ^ v568;
                          v571 = v828;
                          LODWORD(v546) = (v570 >> 8) ^ (v543 * (v570 ^ WORD1(v960))) ^ v569;
                          v822 = v539 ^ v546;
                          v539 = v544;
                          v572 = v538 ^ v542 ^ v546 ^ v570;
                          v538 = v547;
                          v541 = (unsigned __int8 *)v809;
                          v818 = v572;
                          *((char *)v828 - 4) = v822;
                          v822 = __ROR4__(v822, 8);
                          *v571 = v818;
                          v818 = __ROR4__(v818, 8);
                          *(v571 - 5) = v822;
                          v822 = __ROR4__(v822, 8);
                          *(v571 - 1) = v818;
                          v818 = __ROR4__(v818, 8);
                          *(v571 - 6) = v822;
                          v822 = __ROR4__(v822, 8);
                          *(v571 - 2) = v818;
                          v818 = __ROR4__(v818, 8);
                          *(v571 - 7) = v822;
                          *(v571 - 3) = v818;
                          LODWORD(v436) = __ROR4__(v822, 8);
                          v526 = __ROR4__(v818, 8);
                          v828 = v571 + 8;
                          v536 = HIDWORD(v960);
                          v822 = v436;
                          v818 = v526;
                          --v537;
                        }
                        while ( v537 );
                        v523 = v804;
                        v7 = v798;
                        v504 = (void **)v837;
                        v517 = v897;
                        v519 = (unsigned __int64)v854;
                      }
                      v573 = v523;
                      v574 = v829;
                      *(_QWORD *)((char *)v829 + v519) = v573;
                      v575 = v830;
                      v939 = v830;
                      v893 = v574;
                      v940 = &qword_180678920;
                      v941 = 8LL;
                      v943 = 160LL;
                      v942 = xmmword_1806787E0;
                      v576 = GetProcessHeap();
                      v577 = HeapAlloc(v576, 8u, 0x30uLL);
                      v436 = 0LL;
                      v578 = v577;
                      if ( v577 )
                      {
                        *v577 = v575;
                        v579 = GetProcessHeap();
                        v580 = HeapAlloc(v579, 8u, v575);
                        v436 = 0LL;
                        if ( !v580 )
                          goto LABEL_736;
                        *((_QWORD *)v578 + 1) = v580;
                        memcpy_0(v580, v829, v575);
                        v578[4] = 160;
                        v581 = GetProcessHeap();
                        v582 = HeapAlloc(v581, 8u, 0xA0uLL);
                        v436 = 0LL;
                        if ( !v582 )
                          goto LABEL_736;
                        *((_QWORD *)v578 + 3) = v582;
                        *v582 = xmmword_1806787E0[0];
                        v582[1] = xmmword_1806787E0[1];
                        v582[2] = xmmword_1806787E0[2];
                        v582[3] = xmmword_1806787E0[3];
                        v582[4] = xmmword_1806787E0[4];
                        v582[5] = xmmword_1806787E0[5];
                        v582[6] = xmmword_1806787E0[6];
                        v582[7] = xmmword_1806787E0[7];
                        v582[8] = xmmword_1806787E0[8];
                        v582[9] = xmmword_1806787E0[9];
                        v578[8] = 8;
                        v583 = GetProcessHeap();
                        v584 = HeapAlloc(v583, 8u, 8uLL);
                        v436 = 0LL;
                        if ( v584 )
                        {
                          *((_QWORD *)v578 + 5) = v584;
                          v517 = v578;
                          *v584 = qword_180678920;
                          v518 = 0;
                          v578 = 0LL;
                        }
                        else
                        {
LABEL_736:
                          v518 = -1073741801;
                        }
                        if ( v578 )
                        {
                          v830 = *((_QWORD *)v578 + 1);
                          if ( v830 )
                          {
                            v585 = GetProcessHeap();
                            HeapFree(v585, 0, (LPVOID)v830);
                            *((_QWORD *)v578 + 1) = 0LL;
                          }
                          v830 = *((_QWORD *)v578 + 3);
                          if ( v830 )
                          {
                            v586 = GetProcessHeap();
                            HeapFree(v586, 0, (LPVOID)v830);
                            *((_QWORD *)v578 + 3) = 0LL;
                          }
                          v830 = *((_QWORD *)v578 + 5);
                          if ( v830 )
                          {
                            v587 = GetProcessHeap();
                            HeapFree(v587, 0, (LPVOID)v830);
                            *((_QWORD *)v578 + 5) = 0LL;
                          }
                          v588 = GetProcessHeap();
                          HeapFree(v588, 0, v578);
                          v436 = 0LL;
                        }
                      }
                      else
                      {
                        v518 = -1073741801;
                      }
                      if ( v518 >= 0 )
                      {
                        v876 = v517;
                        v517 = 0LL;
                      }
                    }
                    else
                    {
                      v518 = -1073741823;
                    }
                    v589 = v893;
                    if ( v893 )
                    {
                      v590 = GetProcessHeap();
                      HeapFree(v590, 0, v589);
                      v436 = 0LL;
                      v893 = 0LL;
                    }
                    if ( v517 )
                    {
                      v591 = (void *)v517[1];
                      if ( v591 )
                      {
                        v592 = GetProcessHeap();
                        HeapFree(v592, 0, v591);
                        v517[1] = 0LL;
                      }
                      v593 = (void *)v517[3];
                      if ( v593 )
                      {
                        v594 = GetProcessHeap();
                        HeapFree(v594, 0, v593);
                        v517[3] = 0LL;
                      }
                      v595 = (void *)v517[5];
                      if ( v595 )
                      {
                        v596 = GetProcessHeap();
                        HeapFree(v596, 0, v595);
                        v517[5] = 0LL;
                      }
                      v597 = GetProcessHeap();
                      HeapFree(v597, 0, v517);
                      v436 = 0LL;
                    }
                  }
                  else
                  {
                    v518 = -1073741811;
                  }
                  v516 = v518 | 0x10000000;
                  if ( v516 < 0 )
                    goto LABEL_997;
                  v598 = (const void **)v876;
                  dwBytes = 4;
                  v599 = RtlUIntAdd(4u, *(_DWORD *)v876, &dwBytes);
                  if ( v599 < 0
                    || (v599 = RtlUIntAdd(dwBytes, v600, &dwBytes), v599 < 0)
                    || (v599 = RtlUIntAdd(dwBytes, *((_DWORD *)v598 + 4), &dwBytes), v599 < 0)
                    || (v599 = RtlUIntAdd(dwBytes, v601, &dwBytes), v599 < 0) )
                  {
                    v602 = v852;
                  }
                  else
                  {
                    v599 = RtlUIntAdd(dwBytes, *((_DWORD *)v598 + 8), &dwBytes);
                    v602 = v852;
                    if ( v599 >= 0 )
                      v602 = dwBytes;
                    v852 = v602;
                  }
                  if ( v599 >= 0 )
                  {
                    v603 = v602;
                    v604 = GetProcessHeap();
                    v605 = HeapAlloc(v604, 8u, v603);
                    v436 = 0LL;
                    v606 = v605;
                    if ( v605 )
                    {
                      *v605 = *(_DWORD *)v598;
                      v806 = (SIZE_T)v605;
                      v599 = RtlULongLongAdd((unsigned __int64)v605, 4LL, &v806);
                      if ( v599 >= 0 )
                      {
                        memcpy_0((void *)v806, v598[1], *(unsigned int *)v598);
                        v607 = RtlULongLongAdd(v806, *(unsigned int *)v598, &v806);
                        v436 = 0LL;
                        v599 = v607;
                        if ( v607 >= 0 )
                        {
                          v608 = v806;
                          *(_DWORD *)v806 = *((_DWORD *)v598 + 4);
                          v599 = RtlULongLongAdd(v608, 4LL, &v806);
                          if ( v599 >= 0 )
                          {
                            memcpy_0((void *)v806, v598[3], *((unsigned int *)v598 + 4));
                            v609 = RtlULongLongAdd(v806, *((unsigned int *)v598 + 4), &v806);
                            v436 = 0LL;
                            v599 = v609;
                            if ( v609 >= 0 )
                            {
                              v610 = v806;
                              *(_DWORD *)v806 = *((_DWORD *)v598 + 8);
                              v599 = RtlULongLongAdd(v610, 4LL, &v806);
                              if ( v599 >= 0 )
                              {
                                memcpy_0((void *)v806, v598[5], *((unsigned int *)v598 + 8));
                                v611 = RtlULongLongAdd(v806, *((unsigned int *)v598 + 8), &v806);
                                v436 = 0LL;
                                v599 = v611;
                                if ( v611 >= 0 )
                                {
                                  v860 = v606;
                                  v606 = 0LL;
                                  LODWORD(v832) = v852;
                                }
                              }
                            }
                          }
                        }
                      }
                      if ( v606 )
                      {
                        v612 = GetProcessHeap();
                        HeapFree(v612, 0, v606);
                        v436 = 0LL;
                      }
                    }
                    else
                    {
                      v599 = -1073741801;
                    }
                  }
                  v516 = v599 | 0x10000000;
                  if ( v516 < 0 )
                    goto LABEL_997;
                  v944 = v436;
                  v903 = v436;
                  v945 = v436;
                  v878 = v436;
                  v851 = 8;
                  v613 = RtlUIntAdd(8u, v808, &v851);
                  v516 = v615 | v613;
                  if ( (v615 | v613) < 0 )
                    goto LABEL_792;
                  v616 = (v851 + 7) & 0xFFFFFFF8;
                  if ( v616 >= v851 )
                  {
                    v871 = (v851 + 7) & 0xFFFFFFF8;
                    v617 = RtlUIntAdd(v616, v614, &v871);
                    v618 = v869;
                    v516 = v617;
                    if ( v617 >= 0 )
                      v618 = v871;
                    v869 = v618;
                  }
                  else
                  {
                    v516 = -1073741675;
                  }
                  if ( v516 < 0 )
                    goto LABEL_792;
                  if ( !v827 || (unsigned int)v826 <= 1 )
                    goto LABEL_791;
                  v623 = (unsigned int *)v827;
                  v624 = 0;
                  v960 = (unsigned __int64)v827;
                  while ( 1 )
                  {
                    v625 = *v623;
                    v516 = RtlULongLongAdd((unsigned __int64)v623, 4LL, &v960);
                    if ( v516 < 0 )
                      break;
                    v516 = RtlULongLongAdd(v960, v625, &v960);
                    if ( v516 < 0 )
                      break;
                    v623 = (unsigned int *)v960;
                    if ( ++v624 )
                    {
                      v626 = *(_DWORD *)v960;
                      v516 = RtlULongLongAdd(v960, 4LL, &v960);
                      if ( v516 >= 0 )
                      {
                        v627 = v960;
                        v903 = v626;
                        if ( !v626 )
                          v627 = 0LL;
                        v944 = v627;
                      }
                      break;
                    }
                  }
                  if ( v516 < 0 )
                    goto LABEL_792;
                  if ( (unsigned int)v826 > 2 )
                  {
                    v628 = (unsigned int *)v827;
                    v629 = 0;
                    v960 = (unsigned __int64)v827;
                    while ( 1 )
                    {
                      v630 = *v628;
                      v516 = RtlULongLongAdd((unsigned __int64)v628, 4LL, &v960);
                      if ( v516 < 0 )
                        break;
                      v516 = RtlULongLongAdd(v960, v630, &v960);
                      if ( v516 < 0 )
                        goto LABEL_815;
                      v628 = (unsigned int *)v960;
                      if ( (unsigned int)++v629 >= 2 )
                      {
                        v632 = *(_DWORD *)v960;
                        v516 = RtlULongLongAdd(v960, 4LL, &v960);
                        if ( v516 >= 0 )
                        {
                          v633 = v960;
                          v878 = v632;
                          if ( !v632 )
                            v633 = 0LL;
                          v945 = v633;
                        }
LABEL_815:
                        if ( v516 < 0 )
                          break;
                        dwBytes = 4;
                        v516 = RtlUIntAdd(4u, v631, &dwBytes);
                        if ( v516 < 0
                          || (v516 = RtlUIntAdd(dwBytes, 4, &dwBytes), v516 < 0)
                          || (v516 = RtlUIntAdd(dwBytes, v634, &dwBytes), v516 < 0)
                          || (v516 = RtlUIntAdd(dwBytes, 4, &dwBytes), v516 < 0) )
                        {
                          v636 = v868;
                          v436 = 0LL;
                        }
                        else
                        {
                          v516 = RtlUIntAdd(dwBytes, v635, &dwBytes);
                          v436 = 0LL;
                          v636 = v868;
                          if ( v516 >= 0 )
                            v636 = dwBytes;
                          v868 = v636;
                        }
                        if ( v516 < 0 )
                          goto LABEL_997;
                        if ( v636 > 0x400000 )
                        {
                          v516 = -2147418113;
                          goto LABEL_997;
                        }
                        v835 = v636;
                        goto LABEL_793;
                      }
                    }
                  }
                  else
                  {
LABEL_791:
                    v516 = -1073741811;
                  }
LABEL_792:
                  v436 = 0LL;
LABEL_793:
                  if ( v516 < 0 )
                    goto LABEL_997;
                  v619 = v835;
                  v620 = GetProcessHeap();
                  v621 = HeapAlloc(v620, 8u, v619);
                  v436 = 0LL;
                  v622 = v621;
                  if ( !v621 )
                  {
                    v516 = -805306345;
                    goto LABEL_997;
                  }
                  pcchLength = (size_t)v621;
                  if ( !v860 )
                  {
                    v516 = -2147024809;
                    goto LABEL_997;
                  }
                  v949[0] = v860;
                  v950 = v832;
                  v951 = v835;
                  v949[1] = v621;
                  v952 = 0;
                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                    && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                  {
                    v640 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v949);
                    v638 = v835;
                    v516 = v640 | 0x10000000;
                    if ( v640 >= 0 )
                      v638 = v951;
                    v835 = v638;
                  }
                  else
                  {
                    LastError = GetLastError();
                    v516 = LastError;
                    if ( LastError > 0 )
                      v516 = (unsigned __int16)LastError | 0x80070000;
                    if ( v516 >= 0 )
                      v516 = -2147467259;
                    v638 = v835;
                  }
                  v436 = 0LL;
                  if ( v516 == -805306333 )
                  {
                    v516 = -2147024774;
                    goto LABEL_997;
                  }
                  if ( v516 < 0 )
                    goto LABEL_997;
                  v828 = 0LL;
                  if ( v638 < 4 )
                  {
                    v641 = -1073741762;
                    goto LABEL_918;
                  }
                  v642 = (unsigned int)*v622;
                  v643 = -1LL;
                  LODWORD(v808) = *v622;
                  v644 = -1LL;
                  if ( v622 + 1 >= v622 )
                    v644 = (unsigned __int64)(v622 + 1);
                  v641 = v622 + 1 < v622 ? 0xC0000095 : 0;
                  if ( v622 + 1 < v622 )
                    goto LABEL_917;
                  if ( v638 - 4 < (unsigned int)v642 )
                    goto LABEL_849;
                  v645 = -1LL;
                  if ( v644 + v642 >= v644 )
                    v645 = v644 + v642;
                  v641 = v644 + v642 < v644 ? 0xC0000095 : 0;
                  if ( v644 + v642 < v644 )
                    goto LABEL_917;
                  v646 = -1;
                  if ( (unsigned int)v642 < 0xFFFFFFFC )
                    v646 = v642 + 4;
                  v641 = (unsigned int)v642 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                  if ( (unsigned int)(v642 + 4) < 4 )
                    goto LABEL_917;
                  if ( v638 - v646 < 4 )
                    goto LABEL_849;
                  v647 = *(unsigned int *)v645;
                  LODWORD(v806) = *(_DWORD *)v645;
                  if ( v645 + 4 >= v645 )
                    v643 = v645 + 4;
                  v641 = v645 + 4 < v645 ? 0xC0000095 : 0;
                  v830 = v643;
                  if ( v645 + 4 < v645 )
                    goto LABEL_917;
                  v648 = v646 + 4;
                  v649 = -1;
                  if ( v646 + 4 >= v646 )
                    v649 = v646 + 4;
                  v641 = v648 < v646 ? 0xC0000095 : 0;
                  if ( v648 < v646 )
                    goto LABEL_917;
                  if ( v638 - v649 < (unsigned int)v647 )
                    goto LABEL_849;
                  v650 = -1LL;
                  if ( v643 + v647 >= v643 )
                    v650 = v643 + v647;
                  v641 = v643 + v647 < v643 ? 0xC0000095 : 0;
                  if ( v643 + v647 < v643 )
                    goto LABEL_917;
                  v651 = v647 + v649;
                  v652 = -1;
                  if ( (unsigned int)v647 + v649 >= v649 )
                    v652 = v647 + v649;
                  v641 = v651 < v649 ? 0xC0000095 : 0;
                  if ( v651 < v649 )
                    goto LABEL_917;
                  if ( v638 - v652 < 4 )
                    goto LABEL_849;
                  v653 = *(_DWORD *)v650;
                  LODWORD(v811) = *(_DWORD *)v650;
                  v654 = -1LL;
                  if ( v650 + 4 >= v650 )
                    v654 = v650 + 4;
                  v641 = v650 + 4 < v650 ? 0xC0000095 : 0;
                  v854 = (void *)v654;
                  if ( v650 + 4 < v650 )
                    goto LABEL_917;
                  v655 = v652 + 4;
                  v656 = -1;
                  if ( v652 + 4 >= v652 )
                    v656 = v652 + 4;
                  v641 = v655 < v652 ? 0xC0000095 : 0;
                  if ( v655 < v652 )
                    goto LABEL_917;
                  if ( v638 - v656 < v653 )
                    goto LABEL_849;
                  v657 = v653 + v656;
                  v658 = -1;
                  if ( v653 + v656 >= v656 )
                    v658 = v653 + v656;
                  v641 = v657 < v656 ? 0xC0000095 : 0;
                  if ( v657 < v656 )
                    goto LABEL_917;
                  if ( v638 != v658 || (unsigned int)v642 + v653 + (_DWORD)v647 + 12LL != v638 )
                  {
LABEL_849:
                    v641 = -1073741762;
                    goto LABEL_917;
                  }
                  v659 = GetProcessHeap();
                  v660 = HeapAlloc(v659, 8u, 0x30uLL);
                  v436 = 0LL;
                  v661 = v660;
                  if ( !v660 )
                  {
                    v641 = -1073741801;
LABEL_907:
                    v504 = (void **)v828;
                    v683 = 0LL;
                    if ( v641 < 0 )
                    {
                      v683 = v828;
                      v504 = 0LL;
                    }
                    v837 = v504;
                    if ( !v683 )
                    {
LABEL_918:
                      v516 = v641 | 0x10000000;
                      if ( v516 < 0 )
                        goto LABEL_997;
                      v910 = 0LL;
                      v691 = 0LL;
                      v862 = 0LL;
                      if ( !v504 || (v828 = v504[1]) == 0LL || !*(_DWORD *)v504 )
                      {
                        v516 = -805306355;
                        goto LABEL_997;
                      }
                      v692 = *(unsigned int *)v504;
                      LODWORD(v807) = 0;
                      if ( !v692 )
                        goto LABEL_957;
                      v693 = v692 - 8;
                      v854 = (void *)v693;
                      v694 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v693);
                      v436 = 0LL;
                      v897 = v694;
                      v695 = v694;
                      if ( !v694 )
                      {
                        v691 = v862;
                        goto LABEL_957;
                      }
                      v696 = (unsigned __int8 *)v828;
                      v960 = 0x7F1137FAB69605ELL;
                      v697 = 0;
                      v804 = 0;
                      v698 = v695;
                      v820 = 0;
                      v699 = v693 & 7;
                      if ( (v693 & 7) != 0 )
                      {
                        v700 = 0;
                        v816 = -1;
                        v824 = 0;
                        v810 = 0;
                        v701 = 0;
                        v702 = 56;
                        do
                        {
                          v703 = *v696;
                          v830 = (SIZE_T)(v696 + 1);
                          if ( (int)v436 >= 4 )
                            v701 |= v703 << v702;
                          else
                            v700 |= v703 << (v702 - 32);
                          LODWORD(v436) = v436 + 1;
                          v702 -= 8;
                          v696 = (unsigned __int8 *)v830;
                        }
                        while ( (int)v436 < v699 );
                        v7 = v798;
                        v824 = v701;
                        v810 = v700;
                        LODWORD(v436) = v700 ^ 0x92F65A5;
                        v704 = v701 ^ 0x699A899C;
                        v820 = v700 ^ 0x92F65A5;
                        v816 = v701 ^ 0x699A899C;
                        v705 = 0;
                        if ( (v693 & 7) != 0 )
                        {
                          do
                          {
                            v830 = (SIZE_T)(v698 + 1);
                            if ( v705 >= 4 )
                            {
                              v704 = __ROL4__(v704, 8);
                              v706 = v704;
                            }
                            else
                            {
                              LODWORD(v436) = __ROL4__(v436, 8);
                              v706 = v436;
                            }
                            *v698 = v706;
                            ++v705;
                            v698 = (_BYTE *)v830;
                          }
                          while ( v705 < v699 );
                          LODWORD(v436) = v820;
                          v704 = v816;
                        }
                        if ( (unsigned int)v699 <= 4 )
                        {
                          v816 = 0;
                          v707 = 0LL;
                          if ( (unsigned int)v699 < 4 )
                          {
                            LODWORD(v436) = (unsigned int)v436 >> (8 * (4 - v699)) << (8 * (4 - v699));
                            v820 = v436;
                          }
LABEL_943:
                          if ( v693 >> 3 )
                          {
                            v708 = HIDWORD(v960);
                            v709 = v698 + 7;
                            v710 = v696 + 2;
                            v711 = v693 >> 3;
                            LODWORD(v808) = HIWORD(HIDWORD(v960));
                            v712 = HIWORD(HIDWORD(v960));
                            dwBytes = WORD2(v960);
                            LODWORD(v811) = HIDWORD(v960) ^ 0xAB69605E;
                            v803 = 24670;
                            LODWORD(v806) = WORD1(v960);
                            v713 = v810;
                            do
                            {
                              v714 = *(v710 - 1) | (*(v710 - 2) << 8);
                              v715 = v710[2] << 8;
                              v716 = *v710;
                              v710 += 8;
                              v717 = *(v710 - 7) | ((v716 | (v714 << 8)) << 8);
                              v718 = v717 ^ v436;
                              v719 = *(v710 - 3) | ((*(v710 - 4) | ((*(v710 - 5) | v715) << 8)) << 8);
                              v720 = v708 ^ v718 ^ v719 ^ v707 ^ 0xAB69605E;
                              v721 = (__ROL4__(v720, 10) + dwBytes * __ROL4__(v720 + 1419157410, 5)) ^ v718;
                              v722 = (WORD1(v960) * __ROR4__(v721 + v708, 9) - __ROL4__(v721, 2)) ^ v720;
                              v723 = (v803 * (v722 - dwBytes) - (v722 >> 13)) ^ v721;
                              v724 = (v712 * __ROL4__(v723 ^ WORD1(v960), 6) - __ROL4__(v723, 2)) ^ v722;
                              v725 = (v708 - (v724 ^ 0xAB69605E)) ^ v723;
                              v726 = (v806 * (v725 ^ dwBytes)) ^ __ROR4__(v725, 6) ^ v724;
                              v727 = (__ROL4__(v726, 2) + v803 * __ROR4__(v726 + v708, 15)) ^ v725;
                              v728 = (v712 * __ROR4__(v727 + 1419157410, 14) - __ROL4__(v727, 8)) ^ v726;
                              v729 = __ROR4__(v728, 10) ^ (dwBytes * __ROR4__(v728 ^ 0xAB69605E, 12)) ^ v727;
                              v730 = (v729 >> 10) ^ (WORD1(v960) * (v729 ^ v712)) ^ v728;
                              v731 = (v712 * (v803 + __ROR4__(~v730, 5))) ^ v729;
                              v732 = (v731 - v712) ^ 0xAB69605E ^ v730;
                              v733 = ((v732 >> 2) + dwBytes * __ROL4__(v732 ^ v712, 2)) ^ v731;
                              v734 = (__ROL4__(v733, 7) + WORD1(v960) * __ROR4__(v733 - v708, 6)) ^ v732;
                              v735 = (v803 * (v734 ^ dwBytes) + __ROR4__(v734, 9)) ^ v733;
                              v736 = (__ROL4__(v735, 7) + v712 * __ROL4__(v735 ^ WORD1(v960), 5)) ^ v734;
                              v737 = v736 ^ v811 ^ v735;
                              v738 = (dwBytes * (__ROR4__(v737, 3) - WORD1(v960))) ^ v736;
                              v739 = (v803 * __ROR4__(v738 - v708, 1) - __ROR4__(v738, 6)) ^ v737;
                              v740 = (__ROL4__(v739, 14) + v712 * __ROL4__(v739 - 1419157410, 3)) ^ v738;
                              v741 = (dwBytes * __ROL4__(v740 - 1419157410, 15) - __ROR4__(v740, 14)) ^ v739;
                              v742 = (v741 >> 3) ^ (WORD1(v960) * (v741 ^ v803)) ^ v740;
                              v816 = v824 ^ v742;
                              v824 = v719;
                              v743 = v713 ^ __ROL4__(v742, 2) ^ (v803 * __ROL4__(v742 ^ v708, 4));
                              v713 = v717;
                              v820 = v743 ^ v741;
                              *(v709 - 4) = v743 ^ v741;
                              v820 = __ROR4__(v820, 8);
                              *v709 = v816;
                              v709 += 8;
                              v816 = __ROR4__(v816, 8);
                              *(v709 - 13) = v820;
                              v820 = __ROR4__(v820, 8);
                              *(v709 - 9) = v816;
                              v816 = __ROR4__(v816, 8);
                              *(v709 - 14) = v820;
                              v820 = __ROR4__(v820, 8);
                              *(v709 - 10) = v816;
                              v816 = __ROR4__(v816, 8);
                              *(v709 - 15) = v820;
                              *(v709 - 11) = v816;
                              LODWORD(v436) = __ROR4__(v820, 8);
                              v707 = (unsigned int)__ROR4__(v816, 8);
                              v820 = v436;
                              v816 = v707;
                              --v711;
                            }
                            while ( v711 );
                            v697 = v804;
                            v7 = v798;
                            v504 = (void **)v837;
                            v693 = (unsigned __int64)v854;
                            v695 = (DirectUI *)v897;
                          }
                          v436 = 0LL;
                          for ( i = 0LL; i < v693; ++i )
                            v697 ^= *((_BYTE *)v695 + i);
                          if ( v697 == *(_QWORD *)((char *)v828 + v693) )
                          {
                            v745 = v807;
                            v691 = v695;
                            v862 = v695;
                            v695 = 0LL;
                            v910 = v693;
                          }
                          else
                          {
                            v691 = v862;
                            v745 = -1073425151;
                          }
                          if ( v695 )
                          {
                            DirectUI::HFree(v695, (void *)v707);
                            v691 = v862;
                            v436 = 0LL;
                          }
                          if ( v745 >= 0 )
                          {
                            v746 = v910;
                            v516 = 0x10000000;
                            v833 = v691;
                            v691 = 0LL;
                            v862 = 0LL;
                            v849 = v910;
                            goto LABEL_958;
                          }
LABEL_957:
                          v746 = v849;
                          v516 = -805306367;
LABEL_958:
                          if ( v691 )
                          {
                            v747 = GetProcessHeap();
                            HeapFree(v747, 0, v691);
                            v746 = v849;
                            v436 = 0LL;
                            v862 = 0LL;
                          }
                          if ( v516 >= 0 )
                          {
                            v824 = 0;
                            v837 = v833;
                            if ( v746 >= 4 )
                            {
                              LODWORD(v806) = *(_DWORD *)v833;
                              v748 = RtlULongLongAdd((unsigned __int64)v833, 4LL, (unsigned __int64 *)&v837);
                              if ( v748 < 0 )
                                goto LABEL_996;
                              v748 = RtlUIntAdd(0, 4, &v824);
                              if ( v748 < 0 )
                                goto LABEL_996;
                              if ( v749 - v824 >= 4 )
                              {
                                v750 = *(unsigned int *)v837;
                                v748 = RtlULongLongAdd((unsigned __int64)v837, 4LL, (unsigned __int64 *)&v837);
                                if ( v748 < 0 )
                                  goto LABEL_996;
                                v748 = RtlUIntAdd(v824, 4, &v824);
                                if ( v748 < 0 )
                                  goto LABEL_996;
                                if ( v751 - v824 >= (unsigned int)v750 )
                                {
                                  v748 = RtlUIntAdd(v824, v750, &v824);
                                  if ( v748 < 0 )
                                    goto LABEL_996;
                                  v754 = v837;
                                  if ( (unsigned __int64)v752 + v753 >= (unsigned __int64)v837 + v750
                                    && v753 + v752 - v750 - (unsigned __int64)v837 < 8 )
                                  {
                                    v810 = v436;
                                    v755 = (void *)v436;
                                    v829 = (LPVOID)v436;
                                    v748 = v436;
                                    if ( !v837 )
                                    {
LABEL_984:
                                      if ( (_DWORD)v750 )
                                      {
                                        v763 = GetProcessHeap();
                                        v755 = HeapAlloc(v763, 8u, v750);
                                        v436 = 0LL;
                                        v829 = v755;
                                        if ( !v755 )
                                        {
                                          v748 = -1073741801;
                                          goto LABEL_993;
                                        }
                                        v748 = 0;
                                      }
                                      if ( v754 )
                                      {
                                        memcpy_0(v755, v754, v750);
                                        v755 = v829;
                                        v436 = 0LL;
                                      }
                                      v875 = v755;
                                      v874 = __PAIR64__(v750, v810);
LABEL_993:
                                      if ( v748 < 0 || (_DWORD)v806 == (_DWORD)v874 )
                                        goto LABEL_996;
                                      goto LABEL_995;
                                    }
                                    v748 = RtlULongLongAdd((unsigned __int64)v837, (unsigned int)v750, &v830);
                                    if ( v748 < 0 )
                                      goto LABEL_993;
                                    v757 = v830;
                                    if ( (unsigned __int64)v754 < v830 )
                                    {
                                      while ( 1 )
                                      {
                                        v748 = RtlULongLongAdd((unsigned __int64)v756, 4LL, &v830);
                                        if ( v748 < 0 )
                                          break;
                                        if ( v830 > v759 )
                                          goto LABEL_987;
                                        v760 = RtlUIntAdd(4u, *v758, (unsigned int *)&v808);
                                        v748 = v760;
                                        if ( v760 >= 0 )
                                          v762 = v808;
                                        v879 = v762;
                                        if ( v760 < 0 )
                                          break;
                                        v748 = RtlULongLongAdd(v761, v762, (unsigned __int64 *)&v854);
                                        if ( v748 < 0 )
                                          break;
                                        v756 = v854;
                                        if ( (unsigned __int64)v854 > v757 )
                                          goto LABEL_987;
                                        ++v810;
                                        if ( (unsigned __int64)v854 >= v757 )
                                          goto LABEL_982;
                                      }
                                      v436 = 0LL;
                                      goto LABEL_993;
                                    }
LABEL_982:
                                    if ( v756 == (void *)v757 )
                                    {
                                      v755 = v829;
                                      v436 = 0LL;
                                      goto LABEL_984;
                                    }
LABEL_987:
                                    v748 = -1073741811;
                                    v436 = 0LL;
LABEL_996:
                                    v516 = v748 | 0x10000000;
                                    goto LABEL_997;
                                  }
                                }
                              }
                            }
LABEL_995:
                            v748 = -1073741762;
                            goto LABEL_996;
                          }
LABEL_997:
                          v764 = v805;
                          if ( v805 )
                          {
                            v765 = GetProcessHeap();
                            HeapFree(v765, 0, v764);
                            v436 = 0LL;
                          }
                          v766 = v876;
                          if ( v876 )
                          {
                            v767 = (void *)*((_QWORD *)v876 + 1);
                            if ( v767 )
                            {
                              v768 = GetProcessHeap();
                              HeapFree(v768, 0, v767);
                              v766[1] = 0LL;
                            }
                            v769 = (void *)v766[3];
                            if ( v769 )
                            {
                              v770 = GetProcessHeap();
                              HeapFree(v770, 0, v769);
                              v766[3] = 0LL;
                            }
                            v771 = (void *)v766[5];
                            if ( v771 )
                            {
                              v772 = GetProcessHeap();
                              HeapFree(v772, 0, v771);
                              v766[5] = 0LL;
                            }
                            v773 = GetProcessHeap();
                            HeapFree(v773, 0, v766);
                            v436 = 0LL;
                            v876 = 0LL;
                          }
                          v774 = v860;
                          if ( v860 )
                          {
                            v775 = GetProcessHeap();
                            HeapFree(v775, 0, v774);
                            v436 = 0LL;
                          }
                          v776 = (void *)pcchLength;
                          if ( pcchLength )
                          {
                            v777 = GetProcessHeap();
                            HeapFree(v777, 0, v776);
                            v436 = 0LL;
                          }
                          if ( v504 )
                          {
                            v778 = v504[1];
                            if ( v778 )
                            {
                              v779 = GetProcessHeap();
                              HeapFree(v779, 0, v778);
                              v504[1] = 0LL;
                            }
                            v780 = v504[3];
                            if ( v780 )
                            {
                              v781 = GetProcessHeap();
                              HeapFree(v781, 0, v780);
                              v504[3] = 0LL;
                            }
                            v782 = v504[5];
                            if ( v782 )
                            {
                              v783 = GetProcessHeap();
                              HeapFree(v783, 0, v782);
                              v504[5] = 0LL;
                            }
                            v784 = GetProcessHeap();
                            HeapFree(v784, 0, v504);
                            v436 = 0LL;
                          }
                          v785 = v833;
                          if ( v833 )
                          {
                            v786 = GetProcessHeap();
                            HeapFree(v786, 0, v785);
                            v436 = 0LL;
                          }
                          if ( v516 >= 0 )
                          {
                            if ( (_DWORD)v874 )
                            {
                              v787 = (unsigned int *)v875;
                              if ( v875 )
                              {
                                pcchLength = (size_t)v875;
                                if ( (int)RtlULongLongAdd((unsigned __int64)v875, 4LL, &pcchLength) >= 0 )
                                {
                                  v790 = (int *)pcchLength;
                                  v947 = v789;
                                  if ( !v789 )
                                    v790 = (int *)v436;
                                  v957 = v790;
                                  if ( v789 == 4 )
                                  {
                                    v853 = *v790;
                                    if ( v853 >= 0 && v788 > 1 )
                                    {
                                      v805 = v787;
                                      v791 = 4LL;
                                      while ( (int)RtlULongLongAdd(
                                                     (unsigned __int64)v787,
                                                     v791,
                                                     (unsigned __int64 *)&v805) >= 0
                                           && (int)RtlULongLongAdd(
                                                     (unsigned __int64)v805,
                                                     *v787,
                                                     (unsigned __int64 *)&v805) >= 0 )
                                      {
                                        if ( v792 != -1 )
                                        {
                                          if ( (int)RtlULongLongAdd(
                                                      (unsigned __int64)v805,
                                                      v791,
                                                      (unsigned __int64 *)&v805) >= 0 )
                                          {
                                            v794 = v805;
                                            v918 = v793;
                                            if ( !v793 )
                                              v794 = (_QWORD *)v436;
                                            v956 = v794;
                                            if ( v793 == 8 )
                                              v958 = *v794;
                                          }
                                          goto LABEL_644;
                                        }
                                        v787 = (unsigned int *)v805;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                          goto LABEL_644;
                        }
                        v707 = v704 >> (8 * (8 - v699)) << (8 * (8 - v699));
                      }
                      else
                      {
                        v810 = 0;
                        v707 = 0LL;
                      }
                      v816 = v707;
                      goto LABEL_943;
                    }
                    v684 = (void *)v683[1];
                    if ( v684 )
                    {
                      v685 = GetProcessHeap();
                      HeapFree(v685, 0, v684);
                      v683[1] = 0LL;
                    }
                    v686 = (void *)v683[3];
                    if ( v686 )
                    {
                      v687 = GetProcessHeap();
                      HeapFree(v687, 0, v686);
                      v683[3] = 0LL;
                    }
                    v688 = (void *)v683[5];
                    if ( v688 )
                    {
                      v689 = GetProcessHeap();
                      HeapFree(v689, 0, v688);
                      v683[5] = 0LL;
                    }
                    v690 = GetProcessHeap();
                    HeapFree(v690, 0, v683);
                    v837 = v504;
LABEL_917:
                    v436 = 0LL;
                    goto LABEL_918;
                  }
                  if ( v644 )
                  {
                    v662 = v808;
                    *(_DWORD *)v661 = v808;
                    v663 = v662;
                    v664 = GetProcessHeap();
                    v665 = HeapAlloc(v664, 8u, (unsigned int)v663);
                    v436 = 0LL;
                    if ( !v665 )
                    {
LABEL_887:
                      v641 = -1073741801;
                      goto LABEL_899;
                    }
                    v661[1] = v665;
                    memcpy_0(v665, (const void *)v644, v663);
                    v436 = 0LL;
                  }
                  else
                  {
                    *(_DWORD *)v660 = 0;
                    v660[1] = 0LL;
                  }
                  v666 = (const void *)v830;
                  if ( v830 )
                  {
                    v667 = v806;
                    *((_DWORD *)v661 + 4) = v806;
                    v668 = v667;
                    v669 = GetProcessHeap();
                    v670 = HeapAlloc(v669, 8u, v668);
                    v436 = 0LL;
                    if ( !v670 )
                      goto LABEL_887;
                    v661[3] = v670;
                    memcpy_0(v670, v666, v668);
                    v436 = 0LL;
                  }
                  else
                  {
                    *((_DWORD *)v661 + 4) = 0;
                    v661[3] = 0LL;
                  }
                  v671 = v854;
                  if ( v854 )
                  {
                    v672 = v811;
                    *((_DWORD *)v661 + 8) = v811;
                    v673 = v672;
                    v674 = GetProcessHeap();
                    v675 = HeapAlloc(v674, 8u, v673);
                    v436 = 0LL;
                    if ( !v675 )
                      goto LABEL_887;
                    v661[5] = v675;
                    memcpy_0(v675, v671, v673);
                    v436 = 0LL;
                  }
                  else
                  {
                    *((_DWORD *)v661 + 8) = 0;
                    v661[5] = 0LL;
                  }
                  v828 = v661;
                  v641 = 0;
                  v661 = 0LL;
LABEL_899:
                  if ( v661 )
                  {
                    v676 = (void *)v661[1];
                    if ( v676 )
                    {
                      v677 = GetProcessHeap();
                      HeapFree(v677, 0, v676);
                      v661[1] = 0LL;
                    }
                    v678 = (void *)v661[3];
                    if ( v678 )
                    {
                      v679 = GetProcessHeap();
                      HeapFree(v679, 0, v678);
                      v661[3] = 0LL;
                    }
                    v680 = (void *)v661[5];
                    if ( v680 )
                    {
                      v681 = GetProcessHeap();
                      HeapFree(v681, 0, v680);
                      v661[5] = 0LL;
                    }
                    v682 = GetProcessHeap();
                    HeapFree(v682, 0, v661);
                    v436 = 0LL;
                  }
                  goto LABEL_907;
                }
              }
            }
LABEL_644:
            v443 = v814;
LABEL_645:
            v450 = v959;
LABEL_646:
            v826 = 0LL;
            v468 = v827;
            if ( v827 )
            {
              v469 = GetProcessHeap();
              HeapFree(v469, 0, v468);
              v436 = 0LL;
              v827 = 0LL;
            }
            v874 = 0LL;
            v470 = v875;
            if ( v875 )
            {
              v471 = GetProcessHeap();
              HeapFree(v471, 0, v470);
              v436 = 0LL;
              v875 = 0LL;
            }
            if ( v443 )
            {
              v472 = GetProcessHeap();
              HeapFree(v472, 0, v443);
              v436 = 0LL;
            }
            if ( v450 )
            {
              v473 = GetProcessHeap();
              HeapFree(v473, 0, v450);
              v436 = 0LL;
            }
            goto LABEL_654;
          }
          v495 = (int *)v827;
          v829 = v827;
          if ( !v467 )
          {
LABEL_688:
            v499 = RtlULongLongAdd((unsigned __int64)v495, 4LL, (unsigned __int64 *)&v831);
            v436 = 0LL;
            if ( v499 < 0 || v500 + 3 > (_DWORD *)((char *)v827 + HIDWORD(v826)) )
              goto LABEL_644;
            v501 = v831;
            *v500 = 8;
            v494 = 4;
            *v501 = v935;
            goto LABEL_691;
          }
          while ( (int)RtlUIntAdd(4u, *v495, (unsigned int *)&v807) >= 0 )
          {
            v901 = v807;
            if ( (int)RtlULongLongAdd(v496, (unsigned int)v807, (unsigned __int64 *)&v829) < 0 )
            {
              v443 = v814;
              v436 = 0LL;
              goto LABEL_645;
            }
            v495 = (int *)v829;
            if ( v498 + 1 >= v497 )
              goto LABEL_688;
          }
LABEL_662:
          v436 = 0LL;
          goto LABEL_644;
        }
        v485 = (int *)v827;
        v829 = v827;
        if ( v467 )
        {
          while ( (int)RtlUIntAdd(4u, *v485, (unsigned int *)&v807) >= 0 )
          {
            v900 = v807;
            if ( (int)RtlULongLongAdd(v486, (unsigned int)v807, (unsigned __int64 *)&v829) < 0 )
              break;
            v485 = (int *)v829;
            if ( v488 + 1 >= v487 )
              goto LABEL_674;
          }
          goto LABEL_662;
        }
LABEL_674:
        v489 = RtlULongLongAdd((unsigned __int64)v485, 4LL, (unsigned __int64 *)&v831);
        v436 = 0LL;
        v491 = v489;
        if ( v489 < 0 || (char *)v490 + v451 + 4 > (char *)v827 + HIDWORD(v826) )
          goto LABEL_644;
        v492 = v828;
        v493 = v831;
        *v490 = v451;
        memcpy_0(v493, v492, v451);
        v467 = v826 + 1;
        LODWORD(v826) = v826 + 1;
        v436 = 0LL;
      }
      else
      {
        v491 = -1073741811;
      }
      if ( v491 < 0 )
        goto LABEL_644;
      v484 = 4;
      goto LABEL_680;
    }
    memcpy_0(v15, v915, v905);
    v17 = v905;
    v808 = v16;
    v906 = __rdtsc();
    dwBytes = 0;
    v18 = RtlUIntAdd(4u, 4, &dwBytes_4);
    v19 = v836;
    v7 = v18;
    v798 = v18;
    if ( v18 >= 0 )
      v19 = dwBytes_4;
    v836 = v19;
    if ( v18 < 0 )
      goto LABEL_614;
    v20 = RtlUIntAdd(0, v19, &dwBytes);
    v7 = v20 | 0x10000000;
    v798 = v20 | 0x10000000;
    if ( v20 < 0 )
      goto LABEL_614;
    v22 = RtlUIntAdd(v21, v13, &dwBytes_4);
    v798 = v22;
    v7 = v22;
    if ( v22 >= 0 )
      v23 = dwBytes_4;
    v836 = v23;
    if ( v22 < 0 )
      goto LABEL_614;
    v24 = RtlUIntAdd(dwBytes, v23, &dwBytes);
    v7 = v26 | v24;
    v798 = v26 | v24;
    if ( (v26 | v24) < 0 )
      goto LABEL_614;
    v27 = RtlUIntAdd(v25, v17, &dwBytes_4);
    v798 = v27;
    v7 = v27;
    if ( v27 >= 0 )
      v28 = dwBytes_4;
    v836 = v28;
    if ( v27 < 0 )
      goto LABEL_614;
    v29 = RtlUIntAdd(dwBytes, v28, &dwBytes);
    v7 = v31 | v29;
    v798 = v31 | v29;
    if ( (v31 | v29) < 0 )
      goto LABEL_614;
    v32 = RtlUIntAdd(v30, 8, &dwBytes_4);
    v798 = v32;
    v7 = v32;
    if ( v32 >= 0 )
      v33 = dwBytes_4;
    v836 = v33;
    if ( v32 < 0 )
      goto LABEL_614;
    v34 = RtlUIntAdd(dwBytes, v33, &dwBytes);
    v7 = v36 | v34;
    v798 = v36 | v34;
    if ( (v36 | v34) < 0 )
      goto LABEL_614;
    if ( StringCchLengthW(psz, v35, &pcchLength) < 0 )
    {
LABEL_26:
      v7 = -1073741762;
LABEL_613:
      v798 = v7;
      goto LABEL_614;
    }
    v37 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), &dwBytes_4);
    v798 = v37;
    v7 = v37;
    if ( v37 >= 0 )
      v38 = dwBytes_4;
    v836 = v38;
    if ( v37 < 0 )
      goto LABEL_614;
    v39 = RtlUIntAdd(dwBytes, v38, &dwBytes);
    v7 = v41 | v39;
    v798 = v41 | v39;
    if ( (v41 | v39) < 0 )
      goto LABEL_614;
    v42 = RtlUIntAdd(v40, v40, &dwBytes_4);
    v798 = v42;
    v7 = v42;
    if ( v42 >= 0 )
      v43 = dwBytes_4;
    v836 = v43;
    if ( v42 < 0 )
      goto LABEL_614;
    v44 = RtlUIntAdd(dwBytes, v43, &dwBytes);
    v7 = v46 | v44;
    v798 = v46 | v44;
    if ( (v46 | v44) < 0 )
      goto LABEL_614;
    v47 = RtlUIntAdd(v45, v45, &dwBytes_4);
    v798 = v47;
    v7 = v47;
    if ( v47 >= 0 )
      v48 = dwBytes_4;
    v836 = v48;
    if ( v47 < 0 )
      goto LABEL_614;
    v49 = RtlUIntAdd(dwBytes, v48, &dwBytes);
    v7 = v50 | v49;
    v798 = v50 | v49;
    if ( (v50 | v49) < 0 )
      goto LABEL_614;
    HIDWORD(v812) = dwBytes;
    v51 = dwBytes;
    v52 = GetProcessHeap();
    v53 = HeapAlloc(v52, 8u, v51);
    v54 = 0LL;
    if ( !v53 )
    {
      v7 = -1073741801;
      goto LABEL_613;
    }
    v813 = v53;
    LODWORD(v812) = 0;
    v882 = 0;
    v7 = RtlULongLongAdd((unsigned __int64)v53, 4LL, (unsigned __int64 *)&v831);
    v798 = v7;
    if ( v7 < 0 )
      goto LABEL_614;
    if ( v55 + 2 > (_DWORD *)((char *)v55 + HIDWORD(v812)) )
    {
LABEL_43:
      v7 = -1073741789;
      goto LABEL_613;
    }
    v57 = v831;
    *v55 = v56;
    *v57 = v882;
    v58 = v812 + 1;
    LODWORD(v812) = v812 + 1;
    if ( (_DWORD)v13 )
    {
      if ( v813 )
      {
        v61 = (int *)v813;
        v809 = (size_t)v813;
        if ( v58 )
        {
          while ( 1 )
          {
            v62 = RtlUIntAdd(4u, *v61, &dwBytes_4);
            v798 = v62;
            v7 = v62;
            if ( v62 >= 0 )
              v64 = dwBytes_4;
            v844 = v64;
            if ( v62 < 0 )
              break;
            v798 = RtlULongLongAdd(v63, v64, &v809);
            v7 = v798;
            if ( v798 < 0 )
              break;
            v61 = (int *)v809;
            if ( v65 + 1 >= (unsigned int)v812 )
            {
              v56 = 4LL;
              goto LABEL_58;
            }
          }
        }
        else
        {
LABEL_58:
          v798 = RtlULongLongAdd((unsigned __int64)v61, v56, (unsigned __int64 *)&v831);
          v7 = v798;
          if ( v798 >= 0 )
          {
            if ( (char *)v66 + v13 + 4 > (char *)v813 + HIDWORD(v812) )
              goto LABEL_43;
            v67 = v828;
            v68 = v831;
            *v66 = v13;
            memcpy_0(v68, v67, v13);
            LODWORD(v812) = v812 + 1;
          }
        }
      }
      else
      {
        v59 = RtlUIntAdd(v56, v13, &dwBytes_4);
        v60 = v844;
        v7 = v59;
        v798 = v59;
        if ( v59 >= 0 )
          v60 = dwBytes_4;
        v844 = v60;
        if ( v59 >= 0 )
        {
          v798 = RtlUIntAdd(HIDWORD(v812), v60, (unsigned int *)&v812 + 1);
          v7 = v798;
          if ( v798 >= 0 )
          {
            LODWORD(v812) = v812 + 1;
            goto LABEL_63;
          }
        }
      }
    }
    else
    {
      v7 = -1073741811;
      v798 = -1073741811;
    }
    if ( v7 < 0 )
      goto LABEL_614;
LABEL_63:
    if ( v17 )
    {
      if ( !v813 )
      {
        v69 = v17;
        v70 = 4LL;
        v71 = RtlUIntAdd(4u, v69, &dwBytes_4);
        v72 = v845;
        v7 = v71;
        v798 = v71;
        if ( v71 >= 0 )
          v72 = dwBytes_4;
        v845 = v72;
        if ( v71 >= 0 )
        {
          v798 = RtlUIntAdd(HIDWORD(v812), v72, (unsigned int *)&v812 + 1);
          v7 = v798;
          if ( v798 >= 0 )
          {
            LODWORD(v812) = v812 + 1;
            goto LABEL_81;
          }
        }
LABEL_80:
        if ( v7 < 0 )
          goto LABEL_614;
LABEL_81:
        v916 = v906;
        if ( v813 )
        {
          v84 = (int *)v813;
          v809 = (size_t)v813;
          if ( (_DWORD)v812 )
          {
            while ( 1 )
            {
              v85 = RtlUIntAdd(v70, *v84, &dwBytes_4);
              v798 = v85;
              v7 = v85;
              if ( v85 >= 0 )
                v87 = dwBytes_4;
              v848 = v87;
              if ( v85 < 0 )
                break;
              v798 = RtlULongLongAdd(v86, v87, &v809);
              v7 = v798;
              if ( v798 < 0 )
                break;
              v84 = (int *)v809;
              if ( v88 + 1 >= (unsigned int)v812 )
                goto LABEL_95;
            }
          }
          else
          {
LABEL_95:
            v798 = RtlULongLongAdd((unsigned __int64)v84, v70, (unsigned __int64 *)&v831);
            v7 = v798;
            if ( v798 >= 0 )
            {
              if ( v89 + 3 > (_DWORD *)((char *)v813 + HIDWORD(v812)) )
                goto LABEL_43;
              v90 = v831;
              *v89 = 8;
              *v90 = v916;
              LODWORD(v812) = v812 + 1;
            }
          }
        }
        else
        {
          v82 = RtlUIntAdd(v70, 8, &dwBytes_4);
          v83 = v848;
          v7 = v82;
          v798 = v82;
          if ( v82 >= 0 )
            v83 = dwBytes_4;
          v848 = v83;
          if ( v82 >= 0 )
          {
            v798 = RtlUIntAdd(HIDWORD(v812), v83, (unsigned int *)&v812 + 1);
            v7 = v798;
            if ( v798 >= 0 )
            {
              LODWORD(v812) = v812 + 1;
              goto LABEL_99;
            }
          }
        }
        if ( v7 < 0 )
          goto LABEL_614;
LABEL_99:
        if ( StringCchLengthW(psz, v83, &v809) < 0 )
          goto LABEL_26;
        v798 = RtlULongLongAdd(v809, 1LL, &v809);
        v7 = v798;
        if ( v798 >= 0 )
        {
          if ( 2 * (_DWORD)v809 )
          {
            if ( v813 )
            {
              v93 = (int *)v813;
              v809 = (size_t)v813;
              if ( (_DWORD)v812 )
              {
                while ( 1 )
                {
                  v94 = RtlUIntAdd(4u, *v93, &dwBytes_4);
                  v798 = v94;
                  v7 = v94;
                  if ( v94 >= 0 )
                    v97 = dwBytes_4;
                  v847 = v97;
                  if ( v94 < 0 )
                    break;
                  v798 = RtlULongLongAdd(v96, v97, &v809);
                  v7 = v798;
                  if ( v798 < 0 )
                  {
                    v54 = 0LL;
                    v70 = 4LL;
                    goto LABEL_121;
                  }
                  v93 = (int *)v809;
                  LODWORD(v54) = (_DWORD)v54 + 1;
                  if ( (unsigned int)v54 >= (unsigned int)v812 )
                    goto LABEL_114;
                }
                v54 = 0LL;
                v70 = v95;
              }
              else
              {
LABEL_114:
                v70 = 4LL;
                v54 = 0LL;
                v798 = RtlULongLongAdd((unsigned __int64)v93, 4LL, (unsigned __int64 *)&v831);
                v7 = v798;
                if ( v798 >= 0 )
                {
                  if ( (char *)v98 + v100 + 4 <= (char *)v813 + HIDWORD(v812) )
                  {
                    v101 = v831;
                    *v98 = v100;
                    memcpy_0(v101, v99, (unsigned int)v100);
                    LODWORD(v812) = v812 + 1;
                  }
                  else
                  {
                    v7 = -1073741789;
                    v798 = -1073741789;
                  }
                }
              }
            }
            else
            {
              v91 = RtlUIntAdd(v70, 2 * (int)v809, &dwBytes_4);
              v92 = v847;
              v7 = v91;
              v798 = v91;
              if ( v91 >= 0 )
                v92 = dwBytes_4;
              v847 = v92;
              if ( v91 >= 0 )
              {
                v798 = RtlUIntAdd(HIDWORD(v812), v92, (unsigned int *)&v812 + 1);
                v7 = v798;
                if ( v798 >= 0 )
                {
                  LODWORD(v812) = v812 + 1;
                  v7 = 0;
                  v798 = 0;
                }
              }
            }
          }
          else
          {
            v7 = -1073741811;
            v798 = -1073741811;
          }
        }
LABEL_121:
        if ( v7 < 0 )
          goto LABEL_614;
        v883 = v856;
        if ( v813 )
        {
          v104 = (int *)v813;
          v809 = (size_t)v813;
          if ( (_DWORD)v812 )
          {
            while ( 1 )
            {
              v105 = RtlUIntAdd(v70, *v104, &dwBytes_4);
              v798 = v105;
              v7 = v105;
              if ( v105 >= 0 )
                v107 = dwBytes_4;
              v846 = v107;
              if ( v105 < 0 )
                break;
              v798 = RtlULongLongAdd(v106, v107, &v809);
              v7 = v798;
              if ( v798 < 0 )
                break;
              v104 = (int *)v809;
              if ( v108 + 1 >= (unsigned int)v812 )
                goto LABEL_134;
            }
          }
          else
          {
LABEL_134:
            v798 = RtlULongLongAdd((unsigned __int64)v104, v70, (unsigned __int64 *)&v831);
            v7 = v798;
            if ( v798 >= 0 )
            {
              if ( v109 + 2 > (_DWORD *)((char *)v813 + HIDWORD(v812)) )
                goto LABEL_136;
              v110 = v831;
              *v109 = v70;
              *v110 = v883;
              LODWORD(v812) = v812 + 1;
            }
          }
        }
        else
        {
          v102 = RtlUIntAdd(v70, v70, &dwBytes_4);
          v103 = v846;
          v7 = v102;
          v798 = v102;
          if ( v102 >= 0 )
            v103 = dwBytes_4;
          v846 = v103;
          if ( v102 >= 0 )
          {
            v798 = RtlUIntAdd(HIDWORD(v812), v103, (unsigned int *)&v812 + 1);
            v7 = v798;
            if ( v798 >= 0 )
            {
              LODWORD(v812) = v812 + 1;
LABEL_139:
              v850 = v70;
              if ( !v813 )
              {
                v111 = RtlUIntAdd(v70, v70, &dwBytes_4);
                v112 = v861;
                v7 = v111;
                v798 = v111;
                if ( v111 >= 0 )
                  v112 = dwBytes_4;
                v861 = v112;
                if ( v111 >= 0 )
                {
                  v798 = RtlUIntAdd(HIDWORD(v812), v112, (unsigned int *)&v812 + 1);
                  v7 = v798;
                  if ( v798 >= 0 )
                  {
                    LODWORD(v812) = v812 + 1;
                    goto LABEL_155;
                  }
                }
LABEL_154:
                if ( v7 < 0 )
                  goto LABEL_614;
LABEL_155:
                v120 = RtlUIntAdd(v70, v70, &dwBytes_4);
                v122 = v838;
                v7 = v120;
                v798 = v120;
                if ( v120 >= 0 )
                  v122 = dwBytes_4;
                v838 = v122;
                if ( v120 < 0 )
                  goto LABEL_180;
                dwBytes = v122;
                v123 = RtlUIntAdd(v121, 8, &dwBytes_4);
                v798 = v123;
                v125 = v124;
                v7 = v123;
                if ( v123 >= 0 )
                  v125 = dwBytes_4;
                v838 = v125;
                if ( v123 < 0 )
                  goto LABEL_180;
                v798 = RtlUIntAdd(v124, v125, &dwBytes);
                v7 = v798;
                if ( v798 < 0 )
                  goto LABEL_180;
                v126 = RtlUIntAdd(v70, v70, &dwBytes_4);
                v798 = v126;
                v7 = v126;
                if ( v126 >= 0 )
                  v127 = dwBytes_4;
                v838 = v127;
                if ( v126 < 0 )
                  goto LABEL_180;
                v798 = RtlUIntAdd(dwBytes, v127, &dwBytes);
                v7 = v798;
                if ( v798 < 0 )
                  goto LABEL_180;
                v128 = RtlUIntAdd(v70, v70, &dwBytes_4);
                v798 = v128;
                v7 = v128;
                if ( v128 >= 0 )
                  v129 = dwBytes_4;
                v838 = v129;
                if ( v128 < 0 )
                  goto LABEL_180;
                v798 = RtlUIntAdd(dwBytes, v129, &dwBytes);
                v7 = v798;
                if ( v798 < 0 )
                  goto LABEL_180;
                v130 = RtlUIntAdd(v70, v70, &dwBytes_4);
                v798 = v130;
                v7 = v130;
                if ( v130 >= 0 )
                  v131 = dwBytes_4;
                v838 = v131;
                if ( v130 < 0 )
                  goto LABEL_180;
                v798 = RtlUIntAdd(dwBytes, v131, &dwBytes);
                v7 = v798;
                if ( v798 < 0 )
                  goto LABEL_180;
                v132 = RtlUIntAdd(v70, v70, &dwBytes_4);
                v798 = v132;
                v7 = v132;
                if ( v132 >= 0 )
                  v133 = dwBytes_4;
                v838 = v133;
                if ( v132 < 0 )
                {
LABEL_180:
                  v134 = v850;
                }
                else
                {
                  v7 = RtlUIntAdd(dwBytes, v133, &dwBytes);
                  v798 = v7;
                  v134 = v850;
                  if ( v7 >= 0 )
                    v134 = dwBytes;
                }
                LODWORD(v832) = v134;
                if ( v7 < 0 )
                  goto LABEL_614;
                v814 = 0LL;
                v135 = 0;
                v877 = 0LL;
                v860 = 0LL;
                v136 = 0LL;
                dwBytes_4 = 0;
                v828 = 0LL;
                v834 = 0;
                v811 = 0LL;
                v829 = 0LL;
                v857 = 0;
                v914 = __rdtsc();
                v839 = 8;
                v138 = RtlUIntAdd(8u, SHIDWORD(v812), &v839);
                if ( v138 >= 0 )
                {
                  v139 = (v839 + 7) & 0xFFFFFFF8;
                  if ( v139 >= v839 )
                  {
                    v839 = (v839 + 7) & 0xFFFFFFF8;
                    v140 = v139;
                    v141 = GetProcessHeap();
                    v142 = HeapAlloc(v141, 8u, v140);
                    if ( v142 )
                    {
                      v809 = (size_t)v142;
                      *v142 = v812;
                      v138 = RtlULongLongAdd((unsigned __int64)v142, 4LL, &v809);
                      if ( v138 < 0
                        || (v144 = v809,
                            *(_DWORD *)v809 = HIDWORD(v812),
                            v138 = RtlULongLongAdd(v144, v143, &v809),
                            v138 < 0) )
                      {
                        v137 = 0LL;
                      }
                      else
                      {
                        *(_QWORD *)((char *)v142 + v839 - 8) = v914;
                        memcpy_0((void *)v809, v813, HIDWORD(v812));
                        v814 = v142;
                        v137 = v142;
                        v142 = 0LL;
                        v135 = v839;
                      }
                      if ( v142 )
                      {
                        v145 = GetProcessHeap();
                        HeapFree(v145, 0, v142);
                        v137 = v814;
                      }
                    }
                    else
                    {
                      v138 = -1073741801;
                      v137 = 0LL;
                    }
                    v54 = 0LL;
                  }
                  else
                  {
                    v138 = -1073741675;
                  }
                }
                v7 = v138 | 0x10000000;
                v798 = v7;
                if ( v7 < 0 )
                  goto LABEL_317;
                v937 = 0LL;
                v146 = 0LL;
                v919 = 0LL;
                v920 = 0LL;
                v921 = 0LL;
                lpMem = 0LL;
                v917 = 0LL;
                v833 = 0LL;
                if ( v137 )
                {
                  v148 = v135;
                  v809 = v135;
                  if ( v135 && (v805 = DirectUI::HAlloc((DirectUI *)(v135 + 8LL)), (v149 = (char *)v805) != 0LL) )
                  {
                    v150 = (unsigned __int8 *)v814;
                    v151 = 0;
                    v804 = 0;
                    v152 = 0LL;
                    if ( v148 )
                    {
                      do
                        v151 ^= *((_BYTE *)v814 + v152++);
                      while ( v152 < v148 );
                      v804 = v151;
                    }
                    v153 = 0;
                    dwBytes = 0;
                    v799 = 0;
                    v154 = -1;
                    v959 = (void *)0xC81ECB17B1B54A58LL;
                    v821 = 0;
                    v155 = v805;
                    v817 = -1;
                    v156 = v148 & 7;
                    if ( (v148 & 7) != 0 )
                    {
                      dwBytes = 0;
                      v157 = 0;
                      v158 = 56;
                      v159 = 0;
                      do
                      {
                        v160 = *v150;
                        pcchLength = (size_t)(v150 + 1);
                        if ( v157 >= 4 )
                        {
                          v161 = (v160 << v158) | dwBytes;
                          dwBytes = v161;
                        }
                        else
                        {
                          v161 = dwBytes;
                          v159 |= v160 << (v158 - 32);
                        }
                        ++v157;
                        v158 -= 8;
                        v150 = (unsigned __int8 *)pcchLength;
                      }
                      while ( v157 < (int)v156 );
                      v799 = v159;
                      v153 = v159 ^ 0xB17A307A;
                      v162 = v161 ^ 0x42F6B18D;
                      v821 = v159 ^ 0xB17A307A;
                      v817 = v161 ^ 0x42F6B18D;
                      v163 = 0;
                      if ( (v148 & 7) != 0 )
                      {
                        do
                        {
                          pcchLength = (size_t)(v155 + 1);
                          if ( v163 >= 4 )
                          {
                            v162 = __ROL4__(v162, 8);
                            v164 = v162;
                          }
                          else
                          {
                            v153 = __ROL4__(v153, 8);
                            v164 = v153;
                          }
                          *v155 = v164;
                          ++v163;
                          v155 = (_BYTE *)pcchLength;
                        }
                        while ( v163 < (int)v156 );
                        v153 = v821;
                        v162 = v817;
                      }
                      if ( v156 <= 4 )
                      {
                        v817 = 0;
                        v154 = 0;
                        if ( v156 < 4 )
                        {
                          v153 = v153 >> (8 * (4 - v156)) << (8 * (4 - v156));
                          v821 = v153;
                        }
                      }
                      else
                      {
                        v154 = v162 >> (8 * (8 - v156)) << (8 * (8 - v156));
                        v817 = v154;
                      }
                    }
                    pcchLength = v148 >> 3;
                    if ( v148 >> 3 )
                    {
                      v165 = v150 + 2;
                      v166 = dwBytes;
                      v167 = v799;
                      v168 = WORD2(v959);
                      v825 = 19032;
                      v803 = 19032;
                      v810 = WORD1(v959);
                      v169 = v155 + 7;
                      v170 = pcchLength;
                      v171 = HIWORD(HIDWORD(v959));
                      do
                      {
                        v172 = v165[1] | ((*v165 | ((*(v165 - 1) | (*(v165 - 2) << 8)) << 8)) << 8);
                        v173 = v165[5] | ((v165[4] | ((v165[3] | (v165[2] << 8)) << 8)) << 8);
                        pcchLength = (size_t)(v165 + 8);
                        v174 = v173 ^ v154;
                        v175 = HIDWORD(v959) ^ v153 ^ v172 ^ (v174 - v803);
                        v176 = (__ROR4__(v175, 7) + WORD1(v959) * __ROR4__(v153 ^ v172 ^ (v174 - v803), 15)) ^ v174;
                        v177 = (v168 * __ROR4__(v176 - 1313519016, 9) - __ROR4__(v176, 10)) ^ v175;
                        v178 = (__ROL4__(v177, 5) + v171 * __ROL4__(v177 ^ v168, 4)) ^ v176;
                        v179 = (HIDWORD(v959) - (v178 ^ 0xB1B54A58)) ^ v177;
                        v180 = (WORD1(v959) * (v179 - v825) - (v179 >> 6)) ^ v178;
                        v181 = (v825 * (v168 ^ __ROR4__(v180, 15))) ^ v179;
                        v182 = (v168 * (v171 + __ROR4__(~v181, 3))) ^ v180;
                        v183 = (v182 - v803 - HIDWORD(v959)) ^ v181;
                        v184 = (v810 * (v183 ^ v171)) ^ __ROR4__(v183, 10) ^ v182;
                        v185 = __ROR4__(v184, 3) ^ (v168 * __ROL4__(v825 ^ v184, 6)) ^ v183;
                        v186 = (v825 * (__ROR4__(v185, 15) - v171)) ^ v184;
                        v187 = (v186 >> 15) ^ (v803 * __ROL4__(v186 - v168, 3)) ^ (v186 >> 1) ^ (v803 * (v186 ^ v171)) ^ v185;
                        v188 = (WORD1(v959) * (v187 - v168) - (v187 >> 13)) ^ v186;
                        v189 = __ROR4__(v188, 11) ^ (v168 * __ROR4__(-1313519016 - v188, 9)) ^ v187;
                        v190 = (v189 - v171 + 1313519016) ^ v188;
                        v191 = (v803 * (v810 ^ v190) - __ROR4__(v190, 7)) ^ v189;
                        v192 = (WORD1(v959) * __ROL4__(v171 ^ v191, 4) - __ROR4__(v191, 16)) ^ v190;
                        v193 = (__ROR4__(v192, 4) + v168 * __ROR4__(-1313519016 - v192, 10)) ^ v191;
                        v194 = __ROR4__(v193, 9) ^ (v171 * __ROR4__(v193 + 1313519016, 4)) ^ v192;
                        v195 = (v803 * __ROL4__(HIDWORD(v959) ^ v194, 8) - __ROL4__(v194, 2)) ^ v193;
                        v196 = (WORD1(v959) * __ROR4__(HIDWORD(v959) - v195, 11) - __ROR4__(v195, 12)) ^ v194;
                        v197 = (v196 >> 8) ^ (v168 * (WORD1(v959) ^ v196)) ^ v195;
                        v821 = v167 ^ v197;
                        v167 = v172;
                        v198 = v166 ^ HIDWORD(v959) ^ v196 ^ v197 ^ 0xB1B54A58;
                        v166 = v173;
                        v817 = v198;
                        *(v169 - 4) = v821;
                        v821 = __ROR4__(v821, 8);
                        v165 = (unsigned __int8 *)pcchLength;
                        *v169 = v817;
                        v817 = __ROR4__(v817, 8);
                        *(v169 - 5) = v821;
                        v821 = __ROR4__(v821, 8);
                        *(v169 - 1) = v817;
                        v817 = __ROR4__(v817, 8);
                        *(v169 - 6) = v821;
                        v821 = __ROR4__(v821, 8);
                        *(v169 - 2) = v817;
                        v817 = __ROR4__(v817, 8);
                        *(v169 - 7) = v821;
                        *(v169 - 3) = v817;
                        v169 += 8;
                        v153 = __ROR4__(v821, 8);
                        v154 = __ROR4__(v817, 8);
                        v821 = v153;
                        v817 = v154;
                        --v170;
                      }
                      while ( v170 );
                      v151 = v804;
                      v146 = v833;
                      v148 = v809;
                      v149 = (char *)v805;
                    }
                    v199 = v148 + 8;
                    *(_QWORD *)&v149[v148] = v151;
                    lpMem = v149;
                    v917 = v148 + 8;
                    v919 = 8LL;
                    v937 = &qword_180678920;
                    v921 = 160LL;
                    v920 = xmmword_1806787E0;
                    v200 = GetProcessHeap();
                    v201 = HeapAlloc(v200, 8u, 0x30uLL);
                    v202 = v201;
                    if ( v201 )
                    {
                      *v201 = v199;
                      v203 = GetProcessHeap();
                      v204 = HeapAlloc(v203, 8u, v199);
                      if ( !v204 )
                        goto LABEL_225;
                      *((_QWORD *)v202 + 1) = v204;
                      memcpy_0(v204, v149, v199);
                      v202[4] = 160;
                      v205 = GetProcessHeap();
                      v206 = HeapAlloc(v205, 8u, 0xA0uLL);
                      if ( !v206 )
                        goto LABEL_225;
                      *((_QWORD *)v202 + 3) = v206;
                      *v206 = xmmword_1806787E0[0];
                      v206[1] = xmmword_1806787E0[1];
                      v206[2] = xmmword_1806787E0[2];
                      v206[3] = xmmword_1806787E0[3];
                      v206[4] = xmmword_1806787E0[4];
                      v206[5] = xmmword_1806787E0[5];
                      v206[6] = xmmword_1806787E0[6];
                      v206[7] = xmmword_1806787E0[7];
                      v206[8] = xmmword_1806787E0[8];
                      v206[9] = xmmword_1806787E0[9];
                      v202[8] = 8;
                      v207 = GetProcessHeap();
                      v208 = HeapAlloc(v207, 8u, 8uLL);
                      if ( v208 )
                      {
                        *((_QWORD *)v202 + 5) = v208;
                        v146 = v202;
                        *v208 = qword_180678920;
                        v147 = 0;
                        v202 = 0LL;
                      }
                      else
                      {
LABEL_225:
                        v147 = -1073741801;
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
                      v147 = -1073741801;
                    }
                    if ( v147 >= 0 )
                    {
                      v877 = v146;
                      v146 = 0LL;
                    }
                  }
                  else
                  {
                    v147 = -1073741823;
                  }
                  v54 = lpMem;
                  if ( lpMem )
                  {
                    v216 = GetProcessHeap();
                    HeapFree(v216, 0, v54);
                    v54 = 0LL;
                    lpMem = 0LL;
                  }
                  if ( v146 )
                  {
                    v217 = (void *)v146[1];
                    if ( v217 )
                    {
                      v218 = GetProcessHeap();
                      HeapFree(v218, 0, v217);
                      v146[1] = 0LL;
                    }
                    v219 = (void *)v146[3];
                    if ( v219 )
                    {
                      v220 = GetProcessHeap();
                      HeapFree(v220, 0, v219);
                      v146[3] = 0LL;
                    }
                    v54 = (void *)v146[5];
                    if ( v54 )
                    {
                      v221 = GetProcessHeap();
                      HeapFree(v221, 0, v54);
                      v54 = 0LL;
                      v146[5] = 0LL;
                    }
                    v222 = GetProcessHeap();
                    HeapFree(v222, 0, v146);
                  }
                }
                else
                {
                  v147 = -1073741811;
                }
                v7 = v147 | 0x10000000;
                v798 = v7;
                if ( v7 < 0 )
                  goto LABEL_316;
                v223 = (const void **)v877;
                dwBytes = 4;
                v224 = RtlUIntAdd(4u, *(_DWORD *)v877, &dwBytes);
                if ( v224 < 0
                  || (v224 = RtlUIntAdd(dwBytes, 4, &dwBytes), v224 < 0)
                  || (v224 = RtlUIntAdd(dwBytes, *((_DWORD *)v223 + 4), &dwBytes), v224 < 0)
                  || (v224 = RtlUIntAdd(dwBytes, 4, &dwBytes), v224 < 0) )
                {
                  v225 = v859;
                }
                else
                {
                  v224 = RtlUIntAdd(dwBytes, *((_DWORD *)v223 + 8), &dwBytes);
                  v225 = v859;
                  if ( v224 >= 0 )
                    v225 = dwBytes;
                  v859 = v225;
                }
                if ( v224 >= 0 )
                {
                  v226 = v225;
                  v227 = GetProcessHeap();
                  v228 = HeapAlloc(v227, 8u, v226);
                  if ( v228 )
                  {
                    *v228 = *(_DWORD *)v223;
                    v959 = v228;
                    v224 = RtlULongLongAdd((unsigned __int64)v228, 4LL, (unsigned __int64 *)&v959);
                    if ( v224 >= 0 )
                    {
                      memcpy_0(v959, v223[1], *(unsigned int *)v223);
                      v224 = RtlULongLongAdd((unsigned __int64)v959, *(unsigned int *)v223, (unsigned __int64 *)&v959);
                      if ( v224 >= 0 )
                      {
                        v229 = v959;
                        *(_DWORD *)v959 = *((_DWORD *)v223 + 4);
                        v224 = RtlULongLongAdd((unsigned __int64)v229, 4LL, (unsigned __int64 *)&v959);
                        if ( v224 >= 0 )
                        {
                          memcpy_0(v959, v223[3], *((unsigned int *)v223 + 4));
                          v224 = RtlULongLongAdd(
                                   (unsigned __int64)v959,
                                   *((unsigned int *)v223 + 4),
                                   (unsigned __int64 *)&v959);
                          if ( v224 >= 0 )
                          {
                            v230 = v959;
                            *(_DWORD *)v959 = *((_DWORD *)v223 + 8);
                            v224 = RtlULongLongAdd((unsigned __int64)v230, 4LL, (unsigned __int64 *)&v959);
                            if ( v224 >= 0 )
                            {
                              memcpy_0(v959, v223[5], *((unsigned int *)v223 + 8));
                              v224 = RtlULongLongAdd(
                                       (unsigned __int64)v959,
                                       *((unsigned int *)v223 + 8),
                                       (unsigned __int64 *)&v959);
                              if ( v224 >= 0 )
                              {
                                v860 = v228;
                                v228 = 0LL;
                                dwBytes_4 = v859;
                              }
                            }
                          }
                        }
                      }
                    }
                    if ( v228 )
                    {
                      v231 = GetProcessHeap();
                      HeapFree(v231, 0, v228);
                    }
                  }
                  else
                  {
                    v224 = -1073741801;
                  }
                  v54 = 0LL;
                }
                v7 = v224 | 0x10000000;
                v798 = v7;
                if ( v7 < 0 )
                  goto LABEL_316;
                v922 = v54;
                v884 = (int)v54;
                v923 = v54;
                v885 = (int)v54;
                v858 = 8;
                v232 = RtlUIntAdd(8u, v832, &v858);
                v7 = v232 | 0x10000000;
                v798 = v232 | 0x10000000;
                if ( v232 < 0 )
                {
                  v235 = 0LL;
                }
                else
                {
                  v234 = (v858 + 7) & 0xFFFFFFF8;
                  if ( v234 >= v858 )
                  {
                    v864 = (v858 + 7) & 0xFFFFFFF8;
                    v236 = RtlUIntAdd(v234, v233, &v864);
                    v237 = v865;
                    v235 = 0LL;
                    v798 = v236;
                    v7 = v236;
                    if ( v236 >= 0 )
                      v237 = v864;
                    v865 = v237;
                  }
                  else
                  {
                    v7 = -1073741675;
                    v798 = -1073741675;
                    v235 = 0LL;
                  }
                  if ( v7 < 0 )
                    goto LABEL_316;
                  if ( !v813 || (unsigned int)v812 <= 1 )
                    goto LABEL_281;
                  v238 = (unsigned int *)v813;
                  v805 = v813;
                  do
                  {
                    v239 = *v238;
                    v798 = RtlULongLongAdd((unsigned __int64)v238, 4LL, (unsigned __int64 *)&v805);
                    v7 = v798;
                    if ( v798 < 0 )
                    {
                      v235 = 0LL;
                      goto LABEL_292;
                    }
                    v240 = RtlULongLongAdd((unsigned __int64)v805, v239, (unsigned __int64 *)&v805);
                    v235 = 0LL;
                    v798 = v240;
                    v7 = v240;
                    if ( v240 < 0 )
                      goto LABEL_292;
                    v238 = (unsigned int *)v805;
                  }
                  while ( v241 == -1 );
                  v798 = RtlULongLongAdd((unsigned __int64)v805, 4LL, (unsigned __int64 *)&v805);
                  v7 = v798;
                  if ( v798 >= 0 )
                  {
                    v243 = v805;
                    v884 = v242;
                    if ( !v242 )
                      v243 = 0LL;
                    v922 = v243;
                  }
LABEL_292:
                  if ( v7 < 0 )
                    goto LABEL_316;
                  if ( (unsigned int)v812 > 2 )
                  {
                    v244 = (unsigned int *)v813;
                    v805 = v813;
                    do
                    {
                      v245 = *v244;
                      v798 = RtlULongLongAdd((unsigned __int64)v244, 4LL, (unsigned __int64 *)&v805);
                      v7 = v798;
                      if ( v798 < 0 )
                      {
                        v235 = 0LL;
                        goto LABEL_303;
                      }
                      v247 = RtlULongLongAdd((unsigned __int64)v805, v245, (unsigned __int64 *)&v805);
                      v235 = 0LL;
                      v798 = v247;
                      v7 = v247;
                      if ( v247 < 0 )
                        goto LABEL_303;
                      v244 = (unsigned int *)v805;
                    }
                    while ( (unsigned int)(v248 + 1) < 2 );
                    v798 = RtlULongLongAdd((unsigned __int64)v805, 4LL, (unsigned __int64 *)&v805);
                    v7 = v798;
                    if ( v798 >= 0 )
                    {
                      v250 = v805;
                      LODWORD(v54) = v249;
                      v885 = v249;
                      if ( !v249 )
                        v250 = 0LL;
                      v923 = v250;
                    }
LABEL_303:
                    if ( v7 < 0 )
                      goto LABEL_316;
                    dwBytes = 4;
                    v798 = RtlUIntAdd(4u, v246, &dwBytes);
                    v7 = v798;
                    if ( v798 < 0
                      || (v798 = RtlUIntAdd(dwBytes, 4, &dwBytes), v7 = v798, v798 < 0)
                      || (v798 = RtlUIntAdd(dwBytes, v251, &dwBytes), v7 = v798, v798 < 0)
                      || (v798 = RtlUIntAdd(dwBytes, 4, &dwBytes), v7 = v798, v798 < 0) )
                    {
                      v252 = v866;
                    }
                    else
                    {
                      v7 = RtlUIntAdd(dwBytes, (int)v54, &dwBytes);
                      v798 = v7;
                      v252 = v866;
                      if ( v7 >= 0 )
                        v252 = dwBytes;
                      v866 = v252;
                    }
                    if ( v7 < 0 )
                      goto LABEL_316;
                    if ( v252 > 0x400000 )
                    {
                      v7 = -2147418113;
LABEL_315:
                      v798 = v7;
LABEL_316:
                      v136 = (unsigned int *)v811;
                      goto LABEL_317;
                    }
                    v834 = v252;
                  }
                  else
                  {
LABEL_281:
                    v7 = -1073741811;
                    v798 = -1073741811;
                  }
                }
                if ( v7 < 0 )
                  goto LABEL_316;
                v276 = v834;
                v277 = GetProcessHeap();
                v278 = HeapAlloc(v277, 8u, v276);
                v279 = v278;
                if ( !v278 )
                {
                  v7 = -805306345;
                  goto LABEL_315;
                }
                v828 = v278;
                if ( !v860 )
                {
                  v7 = -2147024809;
                  goto LABEL_315;
                }
                v953[0] = v860;
                v954 = dwBytes_4;
                v955 = v834;
                v953[1] = v278;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                  && (v282 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                {
                  v283 = ((__int64 (__fastcall *)(__int64, _QWORD *))v282)(134LL, v953);
                  v281 = v834;
                  v7 = v283 | 0x10000000;
                  if ( v283 >= 0 )
                    v281 = v955;
                  v834 = v281;
                }
                else
                {
                  v280 = GetLastError();
                  v798 = v280;
                  v7 = v280;
                  if ( v280 > 0 )
                  {
                    v7 = (unsigned __int16)v280 | 0x80070000;
                    v798 = v7;
                  }
                  v281 = v834;
                  if ( v7 < 0 )
                  {
LABEL_361:
                    if ( v7 == -805306333 )
                    {
                      v7 = -2147024774;
                      goto LABEL_315;
                    }
                    if ( v7 < 0 )
                      goto LABEL_316;
                    v833 = 0LL;
                    if ( v281 < 4 )
                    {
                      v284 = -1073741762;
LABEL_372:
                      v136 = (unsigned int *)v811;
                      goto LABEL_373;
                    }
                    v285 = (unsigned int)*v279;
                    LODWORD(v807) = *v279;
                    v235 = -1LL;
                    if ( v279 + 1 >= v279 )
                      v235 = (unsigned __int64)(v279 + 1);
                    v284 = v279 + 1 < v279 ? 0xC0000095 : 0;
                    if ( v279 + 1 >= v279 )
                    {
                      if ( v281 - 4 >= (unsigned int)v285 )
                      {
                        v287 = -1LL;
                        if ( v235 + v285 >= v235 )
                          v287 = v235 + v285;
                        v284 = v235 + v285 < v235 ? 0xC0000095 : 0;
                        if ( v235 + v285 < v235 )
                          goto LABEL_371;
                        v288 = -1;
                        if ( (unsigned int)(v285 + 4) >= 4 )
                          v288 = v285 + 4;
                        v284 = (unsigned int)v285 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                        if ( (unsigned int)(v285 + 4) < 4 )
                          goto LABEL_371;
                        if ( v281 - v288 >= 4 )
                        {
                          v289 = *(unsigned int *)v287;
                          dwBytes_4 = *(_DWORD *)v287;
                          v290 = -1LL;
                          if ( v287 + 4 >= v287 )
                            v290 = v287 + 4;
                          v284 = v287 + 4 < v287 ? 0xC0000095 : 0;
                          if ( v287 + 4 < v287 )
                            goto LABEL_371;
                          v291 = v288 + 4;
                          v292 = -1;
                          if ( v288 + 4 >= v288 )
                            v292 = v288 + 4;
                          v284 = v291 < v288 ? 0xC0000095 : 0;
                          if ( v291 < v288 )
                            goto LABEL_371;
                          if ( v281 - v292 >= (unsigned int)v289 )
                          {
                            v293 = -1LL;
                            if ( v289 + v290 >= v290 )
                              v293 = v289 + v290;
                            v284 = v289 + v290 < v290 ? 0xC0000095 : 0;
                            if ( v289 + v290 < v290 )
                              goto LABEL_371;
                            v294 = v289 + v292;
                            v295 = -1;
                            if ( (unsigned int)v289 + v292 >= v292 )
                              v295 = v289 + v292;
                            v284 = v294 < v292 ? 0xC0000095 : 0;
                            if ( v294 < v292 )
                              goto LABEL_371;
                            if ( v281 - v295 >= 4 )
                            {
                              v296 = *(_DWORD *)v293;
                              v297 = -1LL;
                              LODWORD(v832) = *(_DWORD *)v293;
                              if ( v293 + 4 >= v293 )
                                v297 = v293 + 4;
                              v284 = v293 + 4 < v293 ? 0xC0000095 : 0;
                              pcchLength = v297;
                              if ( v293 + 4 < v293 )
                                goto LABEL_371;
                              v298 = v295 + 4;
                              v299 = -1;
                              if ( v295 + 4 >= v295 )
                                v299 = v295 + 4;
                              v284 = v298 < v295 ? 0xC0000095 : 0;
                              if ( v298 < v295 )
                                goto LABEL_371;
                              if ( v281 - v299 >= v296 )
                              {
                                v300 = v296 + v299;
                                v301 = -1;
                                if ( v296 + v299 >= v299 )
                                  v301 = v296 + v299;
                                v284 = v300 < v299 ? 0xC0000095 : 0;
                                if ( v300 < v299 )
                                  goto LABEL_371;
                                if ( v281 == v301 && (unsigned int)v285 + v296 + (_DWORD)v289 + 12LL == v281 )
                                {
                                  v302 = GetProcessHeap();
                                  v303 = HeapAlloc(v302, 8u, 0x30uLL);
                                  v304 = v303;
                                  if ( !v303 )
                                  {
                                    v284 = -1073741801;
                                    v235 = 0LL;
LABEL_435:
                                    v136 = (unsigned int *)v833;
                                    v324 = (_QWORD *)v235;
                                    if ( v284 < 0 )
                                    {
                                      v324 = v833;
                                      v136 = (unsigned int *)v235;
                                    }
                                    v811 = (SIZE_T)v136;
                                    if ( v324 )
                                    {
                                      v325 = (void *)v324[1];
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
                                      v235 = v324[5];
                                      if ( v235 )
                                      {
                                        v329 = GetProcessHeap();
                                        HeapFree(v329, 0, (LPVOID)v235);
                                        v235 = 0LL;
                                        v324[5] = 0LL;
                                      }
                                      v330 = GetProcessHeap();
                                      HeapFree(v330, 0, v324);
                                      v811 = (SIZE_T)v136;
                                    }
LABEL_373:
                                    v7 = v284 | 0x10000000;
                                    v798 = v7;
                                    if ( v7 < 0 )
                                      goto LABEL_317;
                                    v863 = (void *)v235;
                                    v286 = (void *)v235;
                                    v904 = v235;
                                    if ( !v136 || (v809 = *((_QWORD *)v136 + 1)) == 0 || *v136 == (_DWORD)v235 )
                                    {
                                      v7 = -805306355;
LABEL_376:
                                      v798 = v7;
                                      goto LABEL_317;
                                    }
                                    v800 = v235;
                                    if ( *v136 )
                                    {
                                      v331 = *v136 - 8LL;
                                      v805 = (LPVOID)v331;
                                      v959 = DirectUI::HAlloc((DirectUI *)v331);
                                      v332 = (DirectUI *)v959;
                                      if ( v959 )
                                      {
                                        v333 = (unsigned __int8 *)v809;
                                        v960 = 0x7F1137FAB69605ELL;
                                        v334 = 0;
                                        v804 = 0;
                                        v335 = v959;
                                        v819 = 0;
                                        v336 = 0;
                                        v337 = 0;
                                        v338 = (unsigned __int8 *)(v331 & 7);
                                        if ( (v331 & 7) != 0 )
                                        {
                                          v815 = -1;
                                          v810 = 0;
                                          dwBytes = 0;
                                          v339 = 56;
                                          do
                                          {
                                            v340 = v333 + 1;
                                            v341 = *v333;
                                            v833 = v340;
                                            if ( v337 >= 4 )
                                            {
                                              v342 = dwBytes;
                                              v336 |= v341 << v339;
                                            }
                                            else
                                            {
                                              v342 = (v341 << (v339 - 32)) | dwBytes;
                                              dwBytes = v342;
                                            }
                                            v333 = (unsigned __int8 *)v833;
                                            ++v337;
                                            v339 -= 8;
                                          }
                                          while ( v337 < (int)v338 );
                                          v810 = v336;
                                          v343 = v336 ^ 0x699A899C;
                                          v337 = v342 ^ 0x92F65A5;
                                          v815 = v343;
                                          v819 = v342 ^ 0x92F65A5;
                                          v344 = 0;
                                          if ( (v331 & 7) != 0 )
                                          {
                                            do
                                            {
                                              pcchLength = (size_t)(v335 + 1);
                                              if ( v344 >= 4 )
                                              {
                                                v343 = __ROL4__(v343, 8);
                                                v345 = v343;
                                              }
                                              else
                                              {
                                                v337 = __ROL4__(v337, 8);
                                                v345 = v337;
                                              }
                                              *v335 = v345;
                                              ++v344;
                                              v335 = (_BYTE *)pcchLength;
                                            }
                                            while ( v344 < (int)v338 );
                                            v337 = v819;
                                            v343 = v815;
                                          }
                                          if ( (unsigned int)v338 <= 4 )
                                          {
                                            v815 = 0;
                                            v336 = 0;
                                            if ( (unsigned int)v338 < 4 )
                                            {
                                              v337 = (unsigned int)v337 >> (8 * (4 - (_BYTE)v338)) << (8 * (4 - (_BYTE)v338));
                                              v819 = v337;
                                            }
                                          }
                                          else
                                          {
                                            v336 = v343 >> (8 * (8 - (_BYTE)v338)) << (8 * (8 - (_BYTE)v338));
                                            v815 = v336;
                                          }
                                        }
                                        else
                                        {
                                          v810 = -1;
                                          dwBytes = 0;
                                          v815 = 0;
                                        }
                                        if ( v331 >> 3 )
                                        {
                                          v346 = HIDWORD(v960);
                                          v338 = v333 + 2;
                                          v347 = dwBytes;
                                          v348 = v331 >> 3;
                                          LODWORD(v807) = HIWORD(HIDWORD(v960));
                                          v349 = HIWORD(HIDWORD(v960));
                                          dwBytes_4 = WORD2(v960);
                                          v825 = HIDWORD(v960) ^ 0xAB69605E;
                                          v803 = 24670;
                                          LODWORD(v832) = WORD1(v960);
                                          v350 = v810;
                                          v833 = v335 + 7;
                                          do
                                          {
                                            v351 = v338[1] | ((*v338 | ((*(v338 - 1) | (*(v338 - 2) << 8)) << 8)) << 8);
                                            v352 = v351 ^ v337;
                                            v353 = v338[4] | ((v338[3] | (v338[2] << 8)) << 8);
                                            v354 = v338[5];
                                            pcchLength = (size_t)(v338 + 8);
                                            v355 = v354 | (v353 << 8);
                                            v356 = v346 ^ v352 ^ v355 ^ v336 ^ 0xAB69605E;
                                            v357 = (__ROL4__(v356, 10) + dwBytes_4 * __ROL4__(v356 + 1419157410, 5)) ^ v352;
                                            v358 = (WORD1(v960) * __ROR4__(v346 + v357, 9) - __ROL4__(v357, 2)) ^ v356;
                                            v359 = (v803 * (v358 - dwBytes_4) - (v358 >> 13)) ^ v357;
                                            v360 = (v349 * __ROL4__(v359 ^ WORD1(v960), 6) - __ROL4__(v359, 2)) ^ v358;
                                            v361 = (v346 - (v360 ^ 0xAB69605E)) ^ v359;
                                            v362 = (v832 * (v361 ^ dwBytes_4)) ^ __ROR4__(v361, 6) ^ v360;
                                            v363 = (__ROL4__(v362, 2) + v803 * __ROR4__(v346 + v362, 15)) ^ v361;
                                            v364 = (v349 * __ROR4__(v363 + 1419157410, 14) - __ROL4__(v363, 8)) ^ v362;
                                            v365 = __ROR4__(v364, 10) ^ (dwBytes_4 * __ROR4__(v364 ^ 0xAB69605E, 12)) ^ v363;
                                            v366 = (v365 >> 10) ^ (WORD1(v960) * (v365 ^ v349)) ^ v364;
                                            v367 = (v349 * (v803 + __ROR4__(~v366, 5))) ^ v365;
                                            v368 = v366 ^ (v367 - v349) ^ 0xAB69605E;
                                            v369 = ((v368 >> 2) + dwBytes_4 * __ROL4__(v368 ^ v349, 2)) ^ v367;
                                            v370 = (__ROL4__(v369, 7) + WORD1(v960) * __ROR4__(v369 - v346, 6)) ^ v368;
                                            v371 = (v803 * (v370 ^ dwBytes_4) + __ROR4__(v370, 9)) ^ v369;
                                            v372 = (__ROL4__(v371, 7) + v349 * __ROL4__(v371 ^ WORD1(v960), 5)) ^ v370;
                                            v373 = v372 ^ v825 ^ v371;
                                            v374 = (dwBytes_4 * (__ROR4__(v373, 3) - WORD1(v960))) ^ v372;
                                            v375 = (v803 * __ROR4__(v374 - v346, 1) - __ROR4__(v374, 6)) ^ v373;
                                            v376 = (__ROL4__(v375, 14) + v349 * __ROL4__(v375 - 1419157410, 3)) ^ v374;
                                            v377 = (dwBytes_4 * __ROL4__(v376 - 1419157410, 15) - __ROR4__(v376, 14)) ^ v375;
                                            v378 = (v377 >> 3) ^ (WORD1(v960) * (v377 ^ v803)) ^ v376;
                                            v815 = v350 ^ v378;
                                            v350 = v355;
                                            v379 = v347 ^ __ROL4__(v378, 2) ^ (v803 * __ROL4__(v378 ^ v346, 4));
                                            v347 = v351;
                                            v380 = v379 ^ v377;
                                            v381 = v833;
                                            v819 = v380;
                                            *((char *)v833 - 4) = v380;
                                            v819 = __ROR4__(v819, 8);
                                            *v381 = v815;
                                            v815 = __ROR4__(v815, 8);
                                            *(v381 - 5) = v819;
                                            v819 = __ROR4__(v819, 8);
                                            *(v381 - 1) = v815;
                                            v815 = __ROR4__(v815, 8);
                                            *(v381 - 6) = v819;
                                            v819 = __ROR4__(v819, 8);
                                            *(v381 - 2) = v815;
                                            v815 = __ROR4__(v815, 8);
                                            *(v381 - 7) = v819;
                                            *(v381 - 3) = v815;
                                            v337 = __ROR4__(v819, 8);
                                            v336 = __ROR4__(v815, 8);
                                            v833 = v381 + 8;
                                            v338 = (unsigned __int8 *)pcchLength;
                                            v819 = v337;
                                            v815 = v336;
                                            --v348;
                                          }
                                          while ( v348 );
                                          v334 = v804;
                                          v331 = (unsigned __int64)v805;
                                          v332 = (DirectUI *)v959;
                                          v136 = (unsigned int *)v811;
                                        }
                                        for ( j = 0LL; j < v331; ++j )
                                          v334 ^= *((_BYTE *)v332 + j);
                                        if ( v334 == *(_QWORD *)(v331 + v809) )
                                        {
                                          v286 = v332;
                                          v863 = v332;
                                          v904 = v331;
                                          v332 = 0LL;
                                          v383 = v800;
                                        }
                                        else
                                        {
                                          v286 = v863;
                                          v383 = -1073425151;
                                        }
                                        if ( v332 )
                                        {
                                          DirectUI::HFree(v332, v338);
                                          v286 = v863;
                                        }
                                        v235 = 0LL;
                                        if ( v383 >= 0 )
                                        {
                                          v384 = v904;
                                          v7 = 0x10000000;
                                          v829 = v286;
                                          v286 = 0LL;
                                          v857 = v904;
                                          v863 = 0LL;
                                          goto LABEL_481;
                                        }
                                      }
                                      else
                                      {
                                        v286 = v863;
                                        v235 = 0LL;
                                      }
                                    }
                                    v384 = v857;
                                    v7 = -805306367;
LABEL_481:
                                    v798 = v7;
                                    if ( v286 )
                                    {
                                      v385 = GetProcessHeap();
                                      HeapFree(v385, 0, v286);
                                      v384 = v857;
                                      v863 = (void *)v235;
                                    }
                                    if ( v7 >= 0 )
                                    {
                                      v803 = v235;
                                      v809 = (size_t)v829;
                                      if ( v384 < 4 )
                                        goto LABEL_485;
                                      dwBytes_4 = *(_DWORD *)v829;
                                      v386 = RtlULongLongAdd((unsigned __int64)v829, 4LL, &v809);
                                      if ( v386 < 0 )
                                        goto LABEL_521;
                                      v386 = RtlUIntAdd(0, v387, &v803);
                                      if ( v386 < 0 )
                                        goto LABEL_521;
                                      if ( v388 - v803 < (unsigned int)v389 )
                                      {
LABEL_485:
                                        v386 = -1073741762;
LABEL_521:
                                        v7 = v386 | 0x10000000;
                                        goto LABEL_376;
                                      }
                                      v390 = *(unsigned int *)v809;
                                      v386 = RtlULongLongAdd(v809, v389, &v809);
                                      if ( v386 < 0 || (v386 = RtlUIntAdd(v803, v391, &v803), v386 < 0) )
                                      {
LABEL_520:
                                        v136 = (unsigned int *)v811;
                                        goto LABEL_521;
                                      }
                                      if ( v392 - v803 < (unsigned int)v390 )
                                        goto LABEL_519;
                                      v386 = RtlUIntAdd(v803, v390, &v803);
                                      if ( v386 < 0 )
                                        goto LABEL_520;
                                      v395 = (const void *)v809;
                                      if ( (unsigned __int64)v393 + v394 < v809 + v390 || v394 + v393 - v390 - v809 >= 8 )
                                      {
LABEL_519:
                                        v386 = -1073741762;
                                        goto LABEL_520;
                                      }
                                      v810 = 0;
                                      v396 = 0LL;
                                      v809 = 0LL;
                                      v386 = 0;
                                      if ( v395 )
                                      {
                                        v386 = RtlULongLongAdd((unsigned __int64)v395, (unsigned int)v390, &pcchLength);
                                        if ( v386 < 0 )
                                          goto LABEL_516;
                                        v398 = pcchLength;
                                        if ( (unsigned __int64)v395 < pcchLength )
                                        {
                                          do
                                          {
                                            v386 = RtlULongLongAdd((unsigned __int64)v397, 4LL, &pcchLength);
                                            if ( v386 < 0 )
                                              goto LABEL_520;
                                            if ( pcchLength > v400 )
                                              goto LABEL_511;
                                            v401 = RtlUIntAdd(4u, *v399, (unsigned int *)&v807);
                                            v386 = v401;
                                            if ( v401 >= 0 )
                                              v403 = v807;
                                            v886 = v403;
                                            if ( v401 < 0 )
                                              goto LABEL_520;
                                            v386 = RtlULongLongAdd(v402, v403, (unsigned __int64 *)&v833);
                                            if ( v386 < 0 )
                                              goto LABEL_520;
                                            v397 = v833;
                                            if ( (unsigned __int64)v833 > v398 )
                                              goto LABEL_511;
                                            ++v810;
                                          }
                                          while ( (unsigned __int64)v833 < v398 );
                                        }
                                        if ( v397 != (void *)v398 )
                                        {
LABEL_511:
                                          v386 = -1073741811;
                                          goto LABEL_520;
                                        }
                                        v396 = (void *)v809;
                                      }
                                      if ( (_DWORD)v390 )
                                      {
                                        v404 = GetProcessHeap();
                                        v396 = HeapAlloc(v404, 8u, v390);
                                        v809 = (size_t)v396;
                                        if ( !v396 )
                                        {
                                          v386 = -1073741801;
                                          goto LABEL_516;
                                        }
                                        v386 = 0;
                                      }
                                      if ( v395 )
                                      {
                                        memcpy_0(v396, v395, v390);
                                        v396 = (void *)v809;
                                      }
                                      v842 = v396;
                                      v841 = __PAIR64__(v390, v810);
LABEL_516:
                                      if ( v386 >= 0 )
                                      {
                                        v136 = (unsigned int *)v811;
                                        if ( dwBytes_4 == (_DWORD)v841 )
                                          goto LABEL_521;
                                        goto LABEL_485;
                                      }
                                      goto LABEL_520;
                                    }
LABEL_317:
                                    v253 = v814;
                                    if ( v814 )
                                    {
                                      v254 = GetProcessHeap();
                                      HeapFree(v254, 0, v253);
                                    }
                                    v255 = v877;
                                    if ( v877 )
                                    {
                                      v256 = (void *)*((_QWORD *)v877 + 1);
                                      if ( v256 )
                                      {
                                        v257 = GetProcessHeap();
                                        HeapFree(v257, 0, v256);
                                        v255[1] = 0LL;
                                      }
                                      v258 = (void *)v255[3];
                                      if ( v258 )
                                      {
                                        v259 = GetProcessHeap();
                                        HeapFree(v259, 0, v258);
                                        v255[3] = 0LL;
                                      }
                                      v260 = (void *)v255[5];
                                      if ( v260 )
                                      {
                                        v261 = GetProcessHeap();
                                        HeapFree(v261, 0, v260);
                                        v255[5] = 0LL;
                                      }
                                      v262 = GetProcessHeap();
                                      HeapFree(v262, 0, v255);
                                      v255 = 0LL;
                                      v877 = 0LL;
                                    }
                                    v263 = v860;
                                    if ( v860 )
                                    {
                                      v264 = GetProcessHeap();
                                      HeapFree(v264, 0, v263);
                                    }
                                    v265 = v828;
                                    if ( v828 )
                                    {
                                      v266 = GetProcessHeap();
                                      HeapFree(v266, 0, v265);
                                    }
                                    if ( v136 )
                                    {
                                      v267 = (void *)*((_QWORD *)v136 + 1);
                                      if ( v267 )
                                      {
                                        v268 = GetProcessHeap();
                                        HeapFree(v268, 0, v267);
                                        *((_QWORD *)v136 + 1) = v255;
                                      }
                                      v269 = (void *)*((_QWORD *)v136 + 3);
                                      if ( v269 )
                                      {
                                        v270 = GetProcessHeap();
                                        HeapFree(v270, 0, v269);
                                        *((_QWORD *)v136 + 3) = v255;
                                      }
                                      v271 = (void *)*((_QWORD *)v136 + 5);
                                      if ( v271 )
                                      {
                                        v272 = GetProcessHeap();
                                        HeapFree(v272, 0, v271);
                                        *((_QWORD *)v136 + 5) = v255;
                                      }
                                      v273 = GetProcessHeap();
                                      HeapFree(v273, 0, v136);
                                    }
                                    v274 = v829;
                                    if ( v829 )
                                    {
                                      v275 = GetProcessHeap();
                                      HeapFree(v275, 0, v274);
                                    }
                                    if ( v7 < 0 )
                                      goto LABEL_614;
                                    if ( !(_DWORD)v841 )
                                      goto LABEL_343;
                                    if ( v842 )
                                    {
                                      v828 = v842;
                                      v798 = RtlULongLongAdd((unsigned __int64)v842, 4LL, (unsigned __int64 *)&v828);
                                      v7 = v798;
                                      if ( v798 < 0 )
                                      {
                                        v405 = v887;
                                        v406 = v925;
                                      }
                                      else
                                      {
                                        v406 = (int *)v828;
                                        v887 = v405;
                                        if ( !v405 )
                                          v406 = 0LL;
                                        v925 = v406;
                                      }
                                      if ( v798 < 0 )
                                        goto LABEL_614;
                                      if ( v405 != 4 )
                                        goto LABEL_43;
                                      v843 = *v406;
                                    }
                                    else
                                    {
                                      v7 = -1073741811;
                                      v798 = -1073741811;
                                    }
                                    if ( v7 < 0 )
                                      goto LABEL_614;
                                    v7 = v843;
                                    if ( v843 == -805306333 )
                                      v7 = -2147024774;
                                    v798 = v7;
                                    v843 = v7;
                                    if ( v7 != -2147024774 && v7 < 0 )
                                      goto LABEL_614;
                                    if ( (_DWORD)v841 != 6 )
                                    {
LABEL_343:
                                      v7 = -1073425151;
                                      goto LABEL_613;
                                    }
                                    if ( v842 )
                                    {
                                      v407 = v842;
                                      v805 = v842;
                                      do
                                      {
                                        v798 = RtlULongLongAdd((unsigned __int64)v407, 4LL, (unsigned __int64 *)&v805);
                                        v7 = v798;
                                        if ( v798 < 0 )
                                          goto LABEL_548;
                                        v798 = RtlULongLongAdd((unsigned __int64)v805, v408, (unsigned __int64 *)&v805);
                                        v7 = v798;
                                        if ( v798 < 0 )
                                          goto LABEL_548;
                                        v407 = v805;
                                      }
                                      while ( v409 == -1 );
                                      v798 = RtlULongLongAdd((unsigned __int64)v805, 4LL, (unsigned __int64 *)&v805);
                                      v7 = v798;
                                      if ( v798 < 0 )
                                      {
LABEL_548:
                                        v410 = v888;
                                        v411 = v926;
                                        goto LABEL_549;
                                      }
                                      v411 = v805;
                                      v888 = v410;
                                      if ( !v410 )
                                        v411 = 0LL;
                                      v926 = v411;
LABEL_549:
                                      if ( v7 < 0 )
                                        goto LABEL_614;
                                      if ( v410 != 8 )
                                        goto LABEL_43;
                                      v931 = *v411;
                                    }
                                    else
                                    {
                                      v7 = -1073741811;
                                      v798 = -1073741811;
                                    }
                                    if ( v7 >= 0 )
                                    {
                                      if ( v842 )
                                      {
                                        v412 = v842;
                                        v805 = v842;
                                        do
                                        {
                                          v798 = RtlULongLongAdd((unsigned __int64)v412, 4LL, (unsigned __int64 *)&v805);
                                          v7 = v798;
                                          if ( v798 < 0 )
                                            goto LABEL_563;
                                          v798 = RtlULongLongAdd(
                                                   (unsigned __int64)v805,
                                                   v413,
                                                   (unsigned __int64 *)&v805);
                                          v7 = v798;
                                          if ( v798 < 0 )
                                            goto LABEL_563;
                                          v412 = v805;
                                        }
                                        while ( (unsigned int)(v414 + 1) < 2 );
                                        v798 = RtlULongLongAdd((unsigned __int64)v805, 4LL, (unsigned __int64 *)&v805);
                                        v7 = v798;
                                        if ( v798 < 0 )
                                        {
LABEL_563:
                                          v415 = v889;
                                          v416 = v927;
                                          goto LABEL_564;
                                        }
                                        v416 = v805;
                                        v889 = v415;
                                        if ( !v415 )
                                          v416 = 0LL;
                                        v927 = v416;
LABEL_564:
                                        if ( v7 < 0 )
                                          goto LABEL_614;
                                        if ( v415 != 4 )
                                          goto LABEL_43;
                                        v896 = *v416;
                                      }
                                      else
                                      {
                                        v7 = -1073741811;
                                        v798 = -1073741811;
                                      }
                                      if ( v7 >= 0 )
                                      {
                                        if ( !v842 )
                                        {
                                          v7 = -1073741811;
                                          goto LABEL_613;
                                        }
                                        v417 = v842;
                                        v805 = v842;
                                        while ( 1 )
                                        {
                                          v798 = RtlULongLongAdd((unsigned __int64)v417, 4LL, (unsigned __int64 *)&v805);
                                          v7 = v798;
                                          if ( v798 < 0 )
                                            break;
                                          v798 = RtlULongLongAdd(
                                                   (unsigned __int64)v805,
                                                   v418,
                                                   (unsigned __int64 *)&v805);
                                          v7 = v798;
                                          if ( v798 < 0 )
                                            break;
                                          v417 = v805;
                                          if ( (unsigned int)(v419 + 1) >= 3 )
                                          {
                                            v798 = RtlULongLongAdd(
                                                     (unsigned __int64)v805,
                                                     4LL,
                                                     (unsigned __int64 *)&v805);
                                            v7 = v798;
                                            if ( v798 >= 0 )
                                            {
                                              v421 = v805;
                                              v891 = v420;
                                              if ( !v420 )
                                                v421 = 0LL;
                                              v928 = v421;
                                            }
                                            break;
                                          }
                                        }
                                        if ( v7 < 0 )
                                          goto LABEL_614;
                                        v422 = (unsigned int *)v842;
                                        v805 = v842;
                                        do
                                        {
                                          v423 = *v422;
                                          v798 = RtlULongLongAdd((unsigned __int64)v422, 4LL, (unsigned __int64 *)&v805);
                                          v7 = v798;
                                          if ( v798 < 0 )
                                            goto LABEL_587;
                                          v798 = RtlULongLongAdd(
                                                   (unsigned __int64)v805,
                                                   v423,
                                                   (unsigned __int64 *)&v805);
                                          v7 = v798;
                                          if ( v798 < 0 )
                                            goto LABEL_587;
                                          v422 = (unsigned int *)v805;
                                        }
                                        while ( (unsigned int)(v424 + 1) < 4 );
                                        v798 = RtlULongLongAdd((unsigned __int64)v805, 4LL, (unsigned __int64 *)&v805);
                                        v7 = v798;
                                        if ( v798 < 0 )
                                        {
LABEL_587:
                                          v425 = v892;
                                          v426 = v929;
                                          goto LABEL_588;
                                        }
                                        v426 = (unsigned int *)v805;
                                        v892 = v425;
                                        if ( !v425 )
                                          v426 = 0LL;
                                        v929 = v426;
LABEL_588:
                                        if ( v7 < 0 )
                                        {
                                          v427 = v894;
                                        }
                                        else
                                        {
                                          if ( v425 != 4 )
                                            goto LABEL_43;
                                          v427 = *v426;
                                          v894 = *v426;
                                        }
                                        if ( v7 >= 0 )
                                        {
                                          v428 = (unsigned int *)v842;
                                          v805 = v842;
                                          do
                                          {
                                            v429 = *v428;
                                            v798 = RtlULongLongAdd(
                                                     (unsigned __int64)v428,
                                                     4LL,
                                                     (unsigned __int64 *)&v805);
                                            v7 = v798;
                                            if ( v798 < 0 )
                                              goto LABEL_601;
                                            v798 = RtlULongLongAdd(
                                                     (unsigned __int64)v805,
                                                     v429,
                                                     (unsigned __int64 *)&v805);
                                            v7 = v798;
                                            if ( v798 < 0 )
                                              goto LABEL_601;
                                            v428 = (unsigned int *)v805;
                                          }
                                          while ( (unsigned int)(v432 + 1) < 5 );
                                          v798 = RtlULongLongAdd((unsigned __int64)v805, 4LL, (unsigned __int64 *)&v805);
                                          v7 = v798;
                                          if ( v798 < 0 )
                                          {
LABEL_601:
                                            v433 = v895;
                                            v434 = v930;
                                            goto LABEL_602;
                                          }
                                          v434 = v805;
                                          v895 = v433;
                                          if ( !v433 )
                                            v434 = 0LL;
                                          v930 = v434;
LABEL_602:
                                          if ( v7 < 0 )
                                          {
                                            v435 = v873;
                                          }
                                          else
                                          {
                                            if ( v433 != 4 )
                                              goto LABEL_43;
                                            v435 = *v434;
                                            v873 = *v434;
                                          }
                                          if ( v7 >= 0 )
                                          {
                                            if ( v906 == v931 )
                                            {
                                              v867 = v427;
                                              v856 = v435;
                                              v872 = v896;
                                              if ( v427 > 4 || v430 > 4 )
                                              {
                                                v7 = -2147024774;
                                              }
                                              else
                                              {
                                                memcpy_0(v912, v431, v430);
                                                if ( v843 )
                                                  v7 = v843;
                                              }
                                              goto LABEL_613;
                                            }
                                            goto LABEL_343;
                                          }
                                        }
                                      }
                                    }
LABEL_614:
                                    v8 = (void *)v806;
                                    goto LABEL_615;
                                  }
                                  if ( v235 )
                                  {
                                    v305 = v807;
                                    *(_DWORD *)v304 = v807;
                                    v306 = v305;
                                    v307 = GetProcessHeap();
                                    v308 = HeapAlloc(v307, 8u, (unsigned int)v306);
                                    if ( !v308 )
                                    {
LABEL_414:
                                      v284 = -1073741801;
                                      v235 = 0LL;
                                      goto LABEL_427;
                                    }
                                    v304[1] = v308;
                                    memcpy_0(v308, (const void *)v235, v306);
                                    v235 = 0LL;
                                  }
                                  else
                                  {
                                    *(_DWORD *)v303 = 0;
                                    v303[1] = 0LL;
                                  }
                                  if ( v290 )
                                  {
                                    v309 = dwBytes_4;
                                    *((_DWORD *)v304 + 4) = dwBytes_4;
                                    v310 = v309;
                                    v311 = GetProcessHeap();
                                    v312 = HeapAlloc(v311, 8u, (unsigned int)v310);
                                    if ( !v312 )
                                    {
                                      v284 = -1073741801;
                                      goto LABEL_427;
                                    }
                                    v304[3] = v312;
                                    memcpy_0(v312, (const void *)v290, v310);
                                  }
                                  else
                                  {
                                    *((_DWORD *)v304 + 4) = 0;
                                    v304[3] = 0LL;
                                  }
                                  v313 = (const void *)pcchLength;
                                  if ( pcchLength )
                                  {
                                    v314 = v832;
                                    *((_DWORD *)v304 + 8) = v832;
                                    v315 = v314;
                                    v316 = GetProcessHeap();
                                    v317 = HeapAlloc(v316, 8u, v315);
                                    if ( !v317 )
                                      goto LABEL_414;
                                    v304[5] = v317;
                                    memcpy_0(v317, v313, v315);
                                    v235 = 0LL;
                                  }
                                  else
                                  {
                                    *((_DWORD *)v304 + 8) = 0;
                                    v304[5] = 0LL;
                                  }
                                  v833 = v304;
                                  v284 = 0;
                                  v304 = 0LL;
LABEL_427:
                                  if ( v304 )
                                  {
                                    v318 = (void *)v304[1];
                                    if ( v318 )
                                    {
                                      v319 = GetProcessHeap();
                                      HeapFree(v319, 0, v318);
                                      v304[1] = 0LL;
                                    }
                                    v320 = (void *)v304[3];
                                    if ( v320 )
                                    {
                                      v321 = GetProcessHeap();
                                      HeapFree(v321, 0, v320);
                                      v304[3] = 0LL;
                                    }
                                    v235 = v304[5];
                                    if ( v235 )
                                    {
                                      v322 = GetProcessHeap();
                                      HeapFree(v322, 0, (LPVOID)v235);
                                      v235 = 0LL;
                                      v304[5] = 0LL;
                                    }
                                    v323 = GetProcessHeap();
                                    HeapFree(v323, 0, v304);
                                  }
                                  goto LABEL_435;
                                }
                              }
                            }
                          }
                        }
                      }
                      v284 = -1073741762;
                    }
LABEL_371:
                    v235 = 0LL;
                    goto LABEL_372;
                  }
                  v7 = -2147467259;
                }
                v798 = v7;
                goto LABEL_361;
              }
              v113 = (int *)v813;
              v809 = (size_t)v813;
              if ( (_DWORD)v812 )
              {
                do
                {
                  v114 = RtlUIntAdd(v70, *v113, &dwBytes_4);
                  v798 = v114;
                  v7 = v114;
                  if ( v114 >= 0 )
                    v116 = dwBytes_4;
                  v861 = v116;
                  if ( v114 < 0 )
                    goto LABEL_154;
                  v798 = RtlULongLongAdd(v115, v116, &v809);
                  v7 = v798;
                  if ( v798 < 0 )
                    goto LABEL_154;
                  v113 = (int *)v809;
                }
                while ( v117 + 1 < (unsigned int)v812 );
              }
              v798 = RtlULongLongAdd((unsigned __int64)v113, v70, (unsigned __int64 *)&v831);
              v7 = v798;
              if ( v798 < 0 )
                goto LABEL_154;
              if ( v118 + 2 <= (_DWORD *)((char *)v813 + HIDWORD(v812)) )
              {
                v119 = v831;
                *v118 = v70;
                *v119 = v850;
                LODWORD(v812) = v812 + 1;
                goto LABEL_154;
              }
LABEL_136:
              v7 = -1073741789;
              v798 = -1073741789;
              goto LABEL_614;
            }
          }
        }
        if ( v7 < 0 )
          goto LABEL_614;
        goto LABEL_139;
      }
      v73 = (int *)v813;
      v809 = (size_t)v813;
      if ( (_DWORD)v812 )
      {
        while ( 1 )
        {
          v74 = RtlUIntAdd(4u, *v73, &dwBytes_4);
          v798 = v74;
          v7 = v74;
          if ( v74 >= 0 )
            v77 = dwBytes_4;
          v845 = v77;
          if ( v74 < 0 )
            break;
          v798 = RtlULongLongAdd(v76, v77, &v809);
          v7 = v798;
          if ( v798 < 0 )
            goto LABEL_79;
          v73 = (int *)v809;
          if ( v78 + 1 >= (unsigned int)v812 )
            goto LABEL_76;
        }
        v70 = v75;
        goto LABEL_80;
      }
LABEL_76:
      v798 = RtlULongLongAdd((unsigned __int64)v73, 4LL, (unsigned __int64 *)&v831);
      v7 = v798;
      if ( v798 >= 0 )
      {
        if ( (char *)v79 + v17 + 4 > (char *)v813 + HIDWORD(v812) )
          goto LABEL_43;
        v80 = v833;
        v81 = v831;
        *v79 = v17;
        memcpy_0(v81, v80, v17);
        LODWORD(v812) = v812 + 1;
      }
    }
    else
    {
      v7 = -1073741811;
      v798 = -1073741811;
    }
LABEL_79:
    v70 = 4LL;
    goto LABEL_80;
  }
  v5 = -2147024809;
LABEL_1058:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v881);
  if ( v5 < 0 || !v961 )
    v4 = 0;
  *v2 = v4;
  if ( v5 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_9c7283c0d56d371ff1c931fd0922d16f_Traceguids, v5);
    }
  }
  else if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_Sl(*((_QWORD *)WPP_GLOBAL_Control + 2), v795, v796, v3, v4);
  }
  return (unsigned int)v5;
}
