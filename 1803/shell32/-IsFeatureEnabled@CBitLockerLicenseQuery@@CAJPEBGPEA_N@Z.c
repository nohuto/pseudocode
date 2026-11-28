/*
 * XREFs of ?IsFeatureEnabled@CBitLockerLicenseQuery@@CAJPEBGPEA_N@Z @ 0x180246AA4
 * Callers:
 *     ?Evaluate@CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180246560 (-Evaluate@CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@UEAAJPEAUINamedPropertyStor.c)
 *     ?Evaluate@CPremiumBitLockerVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180246600 (-Evaluate@CPremiumBitLockerVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?IsDeviceEncryptionOnlySku@CBitLockerLicenseQuery@@SAJPEA_N@Z @ 0x180246988 (-IsDeviceEncryptionOnlySku@CBitLockerLicenseQuery@@SAJPEA_N@Z.c)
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
 *     WPP_SF_d @ 0x180174454 (WPP_SF_d.c)
 *     WPP_SF_Sl @ 0x18025C334 (WPP_SF_Sl.c)
 */

__int64 __fastcall CBitLockerLicenseQuery::IsFeatureEnabled(const unsigned __int16 *a1, bool *a2)
{
  bool *v2; // rdi
  STRSAFE_PCNZWCH v3; // r12
  char v4; // si
  int v5; // ebx
  HLOCAL v6; // rax
  int v7; // edi
  wchar_t *v8; // r15
  void *v9; // r14
  HANDLE ProcessHeap; // rax
  wchar_t *v11; // rax
  unsigned __int8 *v12; // r10
  size_t v13; // r14
  HANDLE v14; // rax
  void *v15; // rax
  void *v16; // r13
  unsigned int v17; // r15d
  int v18; // eax
  int v19; // r11d
  int v20; // eax
  int v21; // eax
  int v22; // r11d
  int v23; // eax
  int v24; // r9d
  int v25; // eax
  int v26; // r11d
  int v27; // eax
  int v28; // r9d
  int v29; // eax
  int v30; // r11d
  int v31; // eax
  size_t v32; // rdx
  int v33; // r9d
  HRESULT v34; // eax
  int v35; // eax
  int v36; // r11d
  int v37; // eax
  int v38; // eax
  int v39; // r11d
  int v40; // eax
  int v41; // r9d
  int v42; // eax
  int v43; // r11d
  int v44; // eax
  int v45; // r9d
  unsigned int v46; // ebx
  HANDLE v47; // rax
  void *v48; // rax
  unsigned int *v49; // r9
  unsigned int v50; // r11d
  _DWORD *v51; // rcx
  int v52; // eax
  int v53; // eax
  int v54; // edx
  int *v55; // r9
  int v56; // eax
  unsigned __int64 v57; // r9
  unsigned int v58; // r10d
  int v59; // r11d
  _DWORD *v60; // r9
  void *v61; // rcx
  __int64 v62; // r13
  int v63; // eax
  int v64; // edx
  int *v65; // r9
  int v66; // eax
  __int64 v67; // rcx
  unsigned __int64 v68; // r9
  unsigned int v69; // r10d
  int v70; // r11d
  unsigned int *v71; // r9
  void *v72; // rcx
  int v73; // eax
  size_t v74; // rdx
  int *v75; // r9
  int v76; // eax
  unsigned __int64 v77; // r9
  unsigned int v78; // r10d
  int v79; // r11d
  _DWORD *v80; // r9
  _QWORD *v81; // rax
  HRESULT v82; // eax
  void *v83; // rbx
  HANDLE v84; // rax
  void *v85; // rbx
  HANDLE v86; // rax
  HANDLE v87; // rax
  HANDLE v88; // rax
  void *v89; // r15
  wchar_t *v90; // r14
  HANDLE v91; // rax
  void *v92; // rax
  void *v93; // r12
  size_t v94; // r14
  HANDLE v95; // rax
  wchar_t *v96; // rax
  const wchar_t *v97; // r13
  unsigned int v98; // r15d
  unsigned int v99; // r11d
  int v100; // eax
  unsigned int v101; // r11d
  int v102; // r9d
  int v103; // eax
  unsigned int v104; // r11d
  int v105; // r9d
  int v106; // eax
  int v107; // r9d
  unsigned int v108; // ebx
  HANDLE v109; // rax
  void *v110; // rax
  unsigned int *v111; // r9
  unsigned int v112; // r11d
  _DWORD *v113; // rcx
  int v114; // r9d
  int v115; // eax
  int v116; // edx
  int v117; // r10d
  int v118; // ebx
  int *v119; // r9
  int v120; // eax
  unsigned __int64 v121; // r9
  unsigned int v122; // r10d
  _DWORD *v123; // r9
  __int64 v124; // r11
  void *v125; // rcx
  int v126; // eax
  int v127; // edx
  int *v128; // r9
  int v129; // eax
  unsigned __int64 v130; // r9
  unsigned int v131; // r10d
  int v132; // r11d
  _DWORD *v133; // r9
  _DWORD *v134; // rcx
  int v135; // eax
  int v136; // edx
  int *v137; // r9
  int v138; // eax
  unsigned __int64 v139; // r9
  unsigned int v140; // r10d
  int v141; // r11d
  _DWORD *v142; // r9
  _DWORD *v143; // rcx
  int v144; // eax
  unsigned int v145; // ecx
  unsigned int v146; // r10d
  int v147; // eax
  unsigned int v148; // r10d
  int v149; // r9d
  int v150; // eax
  int v151; // eax
  int v152; // r9d
  int v153; // eax
  int v154; // r9d
  int v155; // eax
  int v156; // r9d
  int v157; // eax
  int v158; // r9d
  int v159; // eax
  unsigned __int8 *v160; // r13
  unsigned int v161; // r15d
  unsigned int v162; // r12d
  int v163; // edi
  unsigned int v164; // eax
  unsigned int v165; // ebx
  HANDLE v166; // rax
  char *v167; // rax
  char *v168; // rbx
  unsigned int v169; // r9d
  size_t v170; // rcx
  HANDLE v171; // rax
  _QWORD *v172; // r14
  int v173; // edi
  SIZE_T v174; // rdi
  DirectUI *v175; // rax
  DirectUI *v176; // r15
  unsigned __int8 v177; // al
  SIZE_T v178; // rcx
  int v179; // ebx
  unsigned int v180; // edx
  unsigned __int8 *v181; // r10
  DirectUI *v182; // r9
  int v183; // r12d
  int v184; // r8d
  int v185; // r13d
  int v186; // ebx
  char v187; // r11
  int v188; // edx
  unsigned int v189; // ebx
  int v190; // ecx
  int v191; // r8d
  SIZE_T v192; // r13
  int v193; // r8d
  _BYTE *v194; // rdi
  int v195; // r14d
  unsigned __int8 *v196; // rax
  int v197; // r15d
  int v198; // r11d
  int v199; // ecx
  int v200; // r10d
  int v201; // r10d
  int v202; // ebx
  int v203; // r9d
  int v204; // ebx
  int v205; // r9d
  int v206; // ebx
  unsigned int v207; // r9d
  int v208; // ebx
  int v209; // r9d
  int v210; // ebx
  int v211; // r9d
  int v212; // ebx
  int v213; // r9d
  unsigned int v214; // ebx
  unsigned int v215; // r9d
  int v216; // ebx
  int v217; // r9d
  int v218; // ebx
  int v219; // r9d
  int v220; // ebx
  int v221; // r9d
  int v222; // ebx
  int v223; // r9d
  unsigned int v224; // ebx
  int v225; // r9d
  unsigned int v226; // edi
  HANDLE v227; // rax
  _DWORD *v228; // rax
  _DWORD *v229; // rbx
  HANDLE v230; // rax
  void *v231; // rax
  HANDLE v232; // rax
  _OWORD *v233; // rax
  HANDLE v234; // rax
  _QWORD *v235; // rax
  void *v236; // r15
  HANDLE v237; // rax
  void *v238; // r15
  HANDLE v239; // rax
  void *v240; // r15
  HANDLE v241; // rax
  HANDLE v242; // rax
  void *v243; // rbx
  HANDLE v244; // rax
  void *v245; // rbx
  HANDLE v246; // rax
  void *v247; // rbx
  HANDLE v248; // rax
  void *v249; // rbx
  HANDLE v250; // rax
  HANDLE v251; // rax
  const void **v252; // r14
  int v253; // edi
  unsigned int v254; // eax
  unsigned int v255; // ebx
  HANDLE v256; // rax
  _DWORD *v257; // rax
  void *v258; // rbx
  void *v259; // r15
  int v260; // ebx
  int v261; // eax
  int v262; // ecx
  unsigned int v263; // eax
  int v264; // eax
  void *v265; // rcx
  int v266; // eax
  void *v267; // rcx
  int v268; // eax
  HANDLE v269; // rax
  int v270; // eax
  unsigned int v271; // r9d
  unsigned int *v272; // rcx
  unsigned int v273; // r14d
  int v274; // r10d
  int v275; // r10d
  size_t v276; // rax
  unsigned int v277; // ebx
  HANDLE v278; // rax
  unsigned int *v279; // rax
  unsigned int *v280; // rbx
  unsigned int *v281; // rcx
  unsigned int v282; // r14d
  int v283; // r9d
  int v284; // r10d
  int v285; // r10d
  size_t v286; // rax
  bool v287; // zf
  int v288; // r11d
  unsigned int v289; // eax
  signed int LastError; // eax
  unsigned int v291; // edx
  FARPROC ProcAddress; // rax
  int v293; // eax
  signed int v294; // edi
  SIZE_T v295; // r13
  unsigned __int64 v296; // r10
  unsigned __int64 v297; // r14
  _DWORD *v298; // r14
  DirectUI *v299; // rbx
  unsigned __int64 v300; // r8
  unsigned int v301; // ecx
  SIZE_T v302; // r12
  unsigned __int64 v303; // r15
  unsigned int v304; // eax
  unsigned int v305; // r9d
  unsigned int v306; // eax
  unsigned int v307; // r8d
  unsigned int v308; // r9d
  SIZE_T v309; // rcx
  unsigned int v310; // eax
  unsigned int v311; // ecx
  unsigned int v312; // eax
  int v313; // r8d
  HANDLE v314; // rax
  _QWORD *v315; // rax
  _QWORD *v316; // rbx
  HANDLE v317; // rax
  void *v318; // rax
  HANDLE v319; // rax
  void *v320; // rax
  const void *v321; // rdi
  unsigned int v322; // eax
  unsigned int v323; // r14d
  HANDLE v324; // rax
  void *v325; // rax
  void *v326; // r14
  HANDLE v327; // rax
  void *v328; // r14
  HANDLE v329; // rax
  void *v330; // r14
  HANDLE v331; // rax
  HANDLE v332; // rax
  _QWORD *v333; // rbx
  void *v334; // r14
  HANDLE v335; // rax
  void *v336; // r14
  HANDLE v337; // rax
  void *v338; // r14
  HANDLE v339; // rax
  HANDLE v340; // rax
  unsigned __int8 *v341; // r15
  __int64 v342; // rdi
  SIZE_T v343; // rdi
  DirectUI *v344; // rax
  DirectUI *v345; // r14
  unsigned __int8 v346; // al
  unsigned __int8 *v347; // r10
  DirectUI *v348; // r9
  int v349; // r8d
  int v350; // r12d
  int v351; // r13d
  int v352; // ebx
  char v353; // r11
  int v354; // edx
  unsigned int v355; // ebx
  unsigned int v356; // edx
  int v357; // ecx
  int v358; // r8d
  unsigned __int64 v359; // rdx
  SIZE_T v360; // r15
  int v361; // eax
  _BYTE *v362; // r14
  unsigned __int8 *v363; // rdi
  int v364; // r11d
  int v365; // r10d
  int v366; // ecx
  int v367; // r11d
  int v368; // ebx
  int v369; // r10d
  unsigned int v370; // r8d
  int v371; // ebx
  unsigned int v372; // r8d
  int v373; // ebx
  int v374; // r8d
  unsigned int v375; // ebx
  int v376; // r8d
  int v377; // ebx
  int v378; // r8d
  unsigned int v379; // ebx
  int v380; // edx
  int v381; // ebx
  unsigned int v382; // r9d
  int v383; // ebx
  int v384; // r9d
  int v385; // ebx
  int v386; // r9d
  unsigned int v387; // r8d
  int v388; // r9d
  int v389; // r8d
  int v390; // r9d
  unsigned int v391; // r8d
  int v392; // r9d
  int v393; // edx
  SIZE_T i; // rcx
  int v395; // edi
  unsigned int v396; // r9d
  _DWORD *v397; // r12
  HANDLE v398; // rax
  int v399; // edi
  int v400; // r11d
  int v401; // r9d
  unsigned int v402; // r11d
  SIZE_T v403; // r15
  int v404; // r11d
  int v405; // r9d
  unsigned int v406; // r9d
  void *v407; // r10
  const void *v408; // rbx
  void *v409; // r12
  unsigned int v410; // r13d
  unsigned __int64 v411; // r9
  SIZE_T v412; // r11
  int *v413; // r9
  SIZE_T v414; // r11
  int v415; // eax
  unsigned __int64 v416; // r9
  unsigned int v417; // r10d
  HANDLE v418; // rax
  void *v419; // rbx
  HANDLE v420; // rax
  _QWORD *v421; // r14
  void *v422; // rbx
  HANDLE v423; // rax
  void *v424; // rbx
  HANDLE v425; // rax
  void *v426; // rbx
  HANDLE v427; // rax
  HANDLE v428; // rax
  HANDLE v429; // rax
  void *v430; // rbx
  HANDLE v431; // rax
  _QWORD *v432; // r14
  void *v433; // rbx
  HANDLE v434; // rax
  void *v435; // rbx
  HANDLE v436; // rax
  void *v437; // rbx
  HANDLE v438; // rax
  HANDLE v439; // rax
  void *v440; // rbx
  HANDLE v441; // rax
  int v442; // r9d
  int *v443; // rax
  unsigned __int64 v444; // rcx
  unsigned int v445; // r10d
  int v446; // eax
  int v447; // r9d
  int v448; // r9d
  _QWORD *v449; // rax
  unsigned __int64 v450; // rcx
  unsigned int v451; // r10d
  int v452; // eax
  int v453; // r9d
  int v454; // r9d
  _DWORD *v455; // rax
  unsigned __int64 v456; // rcx
  unsigned int v457; // r10d
  int v458; // r9d
  int v459; // r10d
  size_t v460; // r11
  unsigned int *v461; // rcx
  unsigned int v462; // ebx
  int v463; // r9d
  int v464; // r9d
  unsigned int *v465; // rax
  unsigned int v466; // ebx
  unsigned int *v467; // rcx
  unsigned int v468; // r14d
  unsigned int v469; // r10d
  const void *v470; // r11
  int v471; // r9d
  int v472; // r9d
  _DWORD *v473; // rax
  int v474; // ecx
  int *v475; // r10
  unsigned __int64 v476; // r10
  int v477; // eax
  unsigned int v478; // r9d
  int v479; // r11d
  int v480; // ebx
  _DWORD *v481; // r10
  void *v482; // rcx
  unsigned int v483; // r11d
  int *v484; // r10
  unsigned __int64 v485; // r10
  int v486; // eax
  unsigned int v487; // r9d
  int v488; // r11d
  int v489; // ebx
  unsigned int *v490; // r10
  void *v491; // rcx
  unsigned int v492; // r11d
  int *v493; // r10
  unsigned __int64 v494; // r10
  int v495; // eax
  unsigned int v496; // r9d
  int v497; // r11d
  _DWORD *v498; // r10
  _QWORD *v499; // rax
  unsigned int v500; // ecx
  unsigned int v501; // r9d
  unsigned int v502; // r12d
  _QWORD *v503; // r15
  int *v504; // r13
  int v505; // ebx
  size_t v506; // r9
  unsigned int v507; // eax
  unsigned int v508; // ebx
  HANDLE v509; // rax
  char *v510; // rax
  char *v511; // r14
  unsigned int v512; // r11d
  void *v513; // rcx
  HANDLE v514; // rax
  int v515; // ebx
  DirectUI *v516; // r13
  int v517; // ebx
  unsigned __int64 v518; // r14
  void *v519; // rax
  _BYTE *v520; // r12
  unsigned __int8 *v521; // r8
  unsigned __int8 v522; // al
  unsigned __int64 v523; // rcx
  int v524; // ebx
  _BYTE *v525; // r9
  signed int v526; // r11d
  signed int v527; // edx
  int v528; // ebx
  char v529; // r10
  size_t v530; // rcx
  int v531; // r8d
  int v532; // ecx
  unsigned int v533; // ebx
  int v534; // ecx
  int v535; // edx
  _BYTE *v536; // r14
  int v537; // edi
  SIZE_T v538; // r15
  int v539; // r13d
  unsigned int v540; // r12d
  unsigned __int8 *v541; // rax
  int v542; // r10d
  int v543; // ecx
  int v544; // r9d
  int v545; // r9d
  int v546; // ebx
  int v547; // r11d
  int v548; // ebx
  int v549; // r11d
  int v550; // ebx
  unsigned int v551; // r11d
  int v552; // ebx
  int v553; // r11d
  int v554; // ebx
  int v555; // r11d
  int v556; // ebx
  int v557; // r11d
  unsigned int v558; // ebx
  unsigned int v559; // r11d
  int v560; // ebx
  int v561; // r11d
  int v562; // ebx
  int v563; // r11d
  int v564; // ebx
  int v565; // r11d
  int v566; // ebx
  int v567; // r11d
  unsigned int v568; // ebx
  int v569; // ecx
  unsigned int v570; // ebx
  HANDLE v571; // rax
  _DWORD *v572; // rax
  _DWORD *v573; // r14
  HANDLE v574; // rax
  void *v575; // rax
  HANDLE v576; // rax
  _OWORD *v577; // rax
  HANDLE v578; // rax
  _QWORD *v579; // rax
  void *v580; // r12
  HANDLE v581; // rax
  void *v582; // r12
  HANDLE v583; // rax
  void *v584; // r12
  HANDLE v585; // rax
  HANDLE v586; // rax
  void *v587; // r14
  HANDLE v588; // rax
  void *v589; // r14
  HANDLE v590; // rax
  void *v591; // r14
  HANDLE v592; // rax
  void *v593; // r14
  HANDLE v594; // rax
  HANDLE v595; // rax
  const void **v596; // r14
  int v597; // ebx
  unsigned int v598; // eax
  unsigned int v599; // ebx
  HANDLE v600; // rax
  _DWORD *v601; // rax
  void *v602; // r12
  int v603; // eax
  void *v604; // rcx
  int v605; // eax
  void *v606; // rcx
  int v607; // eax
  HANDLE v608; // rax
  int v609; // eax
  int v610; // ecx
  unsigned int v611; // eax
  int v612; // eax
  unsigned int v613; // r9d
  unsigned int v614; // ebx
  HANDLE v615; // rax
  _DWORD *v616; // rax
  _DWORD *v617; // r14
  void *v618; // r14
  HANDLE v619; // rax
  _QWORD *v620; // r14
  void *v621; // r12
  HANDLE v622; // rax
  void *v623; // r12
  HANDLE v624; // rax
  void *v625; // r12
  HANDLE v626; // rax
  HANDLE v627; // rax
  void *v628; // r14
  HANDLE v629; // rax
  void *v630; // r14
  HANDLE v631; // rax
  void *v632; // r14
  HANDLE v633; // rax
  void *v634; // r14
  HANDLE v635; // rax
  void *v636; // r14
  HANDLE v637; // rax
  HANDLE v638; // rax
  HANDLE v639; // rax
  unsigned int *v640; // rbx
  unsigned int v641; // r9d
  int v642; // r10d
  __int64 v643; // r11
  int *v644; // rax
  int v645; // r9d
  unsigned int *v646; // rcx
  int v647; // r14d
  unsigned int v648; // r12d
  int v649; // r14d
  unsigned __int8 *v650; // rax
  unsigned int *v651; // rcx
  int v652; // r14d
  unsigned int v653; // r12d
  int v654; // r9d
  int v655; // r14d
  void *v656; // rax
  int v657; // r10d
  int v658; // eax
  int v659; // r11d
  unsigned int v660; // eax
  signed int v661; // eax
  unsigned int v662; // edx
  FARPROC v663; // rax
  int v664; // eax
  signed int v665; // ebx
  __int64 v666; // r11
  unsigned __int64 v667; // r12
  unsigned __int64 v668; // r8
  unsigned int v669; // ecx
  __int64 v670; // r14
  unsigned __int64 v671; // r13
  unsigned int v672; // eax
  unsigned int v673; // r9d
  unsigned __int64 v674; // r10
  unsigned int v675; // eax
  unsigned int v676; // r8d
  unsigned int v677; // r9d
  __int64 v678; // rcx
  unsigned int v679; // eax
  unsigned int v680; // ecx
  unsigned int v681; // eax
  int v682; // r8d
  HANDLE v683; // rax
  _DWORD *v684; // rax
  _QWORD *v685; // r14
  unsigned int v686; // eax
  size_t v687; // rbx
  HANDLE v688; // rax
  void *v689; // rax
  unsigned int v690; // eax
  unsigned int v691; // ebx
  HANDLE v692; // rax
  void *v693; // rax
  void *v694; // r15
  unsigned int v695; // eax
  unsigned int v696; // ebx
  HANDLE v697; // rax
  void *v698; // rax
  void *v699; // r15
  HANDLE v700; // rax
  void *v701; // r15
  HANDLE v702; // rax
  void *v703; // r15
  HANDLE v704; // rax
  HANDLE v705; // rax
  _QWORD *v706; // r14
  void *v707; // r12
  HANDLE v708; // rax
  void *v709; // r12
  HANDLE v710; // rax
  void *v711; // r12
  HANDLE v712; // rax
  HANDLE v713; // rax
  int *v714; // r14
  size_t v715; // rbx
  __int64 v716; // r12
  SIZE_T v717; // r12
  DirectUI *v718; // rax
  DirectUI *v719; // r13
  unsigned __int8 v720; // al
  unsigned __int8 *v721; // r10
  DirectUI *v722; // r9
  int v723; // r8d
  int v724; // r14d
  int v725; // r11d
  char v726; // di
  int v727; // edx
  int v728; // ecx
  unsigned int v729; // edx
  unsigned int v730; // ebx
  int v731; // ecx
  int v732; // r8d
  unsigned __int64 v733; // rdx
  int v734; // r13d
  _BYTE *v735; // r12
  unsigned __int8 *v736; // r15
  char *v737; // rax
  int v738; // edi
  int v739; // r11d
  int v740; // r10d
  int v741; // ecx
  int v742; // r11d
  int v743; // ebx
  int v744; // r10d
  unsigned int v745; // r8d
  int v746; // ebx
  unsigned int v747; // r8d
  int v748; // ebx
  int v749; // r8d
  unsigned int v750; // ebx
  int v751; // r8d
  int v752; // ebx
  int v753; // r8d
  unsigned int v754; // ebx
  int v755; // edx
  int v756; // ebx
  unsigned int v757; // r9d
  int v758; // ebx
  int v759; // r9d
  int v760; // ebx
  int v761; // r9d
  unsigned int v762; // r8d
  int v763; // r9d
  int v764; // r8d
  int v765; // r9d
  unsigned int v766; // r8d
  int v767; // r9d
  int v768; // edx
  SIZE_T k; // rcx
  int v770; // ebx
  unsigned int v771; // r9d
  HANDLE v772; // rax
  int v773; // ebx
  int v774; // r9d
  SIZE_T v775; // r13
  int v776; // r9d
  unsigned int v777; // r9d
  void *v778; // r10
  void *v779; // r14
  void *v780; // rax
  SIZE_T v781; // r9
  void *v782; // r11
  int *v783; // r9
  unsigned __int64 v784; // r11
  int v785; // eax
  unsigned __int64 v786; // r9
  unsigned int v787; // r10d
  HANDLE v788; // rax
  int v789; // r9d
  _QWORD *v790; // rax
  void *v791; // rbx
  HANDLE v792; // rax
  void *v793; // rbx
  HANDLE v794; // rax
  HANDLE v795; // rax
  HANDLE v796; // rax
  int v797; // ebx
  int v798; // edx
  int v799; // r8d
  int v801; // [rsp+30h] [rbp-D0h]
  int v802; // [rsp+30h] [rbp-D0h]
  int v803; // [rsp+30h] [rbp-D0h]
  unsigned int dwBytes; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int dwBytes_4; // [rsp+38h] [rbp-C8h] BYREF
  size_t j; // [rsp+40h] [rbp-C0h] BYREF
  STRSAFE_PCNZWCH v807; // [rsp+48h] [rbp-B8h]
  unsigned __int8 v808; // [rsp+50h] [rbp-B0h]
  SIZE_T v809; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID v810; // [rsp+60h] [rbp-A0h]
  LPVOID v811; // [rsp+68h] [rbp-98h]
  STRSAFE_PCNZWCH psz; // [rsp+70h] [rbp-90h]
  size_t v813; // [rsp+78h] [rbp-88h] BYREF
  LPVOID lpMem; // [rsp+80h] [rbp-80h]
  int v815; // [rsp+88h] [rbp-78h]
  int v816; // [rsp+8Ch] [rbp-74h]
  unsigned int v817; // [rsp+90h] [rbp-70h]
  unsigned int v818; // [rsp+94h] [rbp-6Ch]
  int v819; // [rsp+98h] [rbp-68h]
  int v820; // [rsp+9Ch] [rbp-64h]
  unsigned int v821; // [rsp+A0h] [rbp-60h]
  unsigned int v822; // [rsp+A4h] [rbp-5Ch]
  unsigned int v823; // [rsp+A8h] [rbp-58h] BYREF
  size_t v824; // [rsp+B0h] [rbp-50h] BYREF
  void *v825; // [rsp+B8h] [rbp-48h]
  int v826; // [rsp+C0h] [rbp-40h]
  LPVOID v827; // [rsp+C8h] [rbp-38h] BYREF
  size_t pcchLength; // [rsp+D0h] [rbp-30h] BYREF
  unsigned int v829; // [rsp+D8h] [rbp-28h]
  unsigned int v830; // [rsp+DCh] [rbp-24h]
  int v831; // [rsp+E0h] [rbp-20h]
  SIZE_T v832; // [rsp+E8h] [rbp-18h] BYREF
  void *v833; // [rsp+F0h] [rbp-10h] BYREF
  void *v834; // [rsp+F8h] [rbp-8h] BYREF
  void *v835; // [rsp+100h] [rbp+0h] BYREF
  unsigned int v836; // [rsp+108h] [rbp+8h] BYREF
  unsigned int v837; // [rsp+10Ch] [rbp+Ch] BYREF
  unsigned int v838; // [rsp+110h] [rbp+10h]
  int v839; // [rsp+114h] [rbp+14h]
  unsigned __int64 v840; // [rsp+118h] [rbp+18h]
  LPVOID v841; // [rsp+120h] [rbp+20h]
  LPVOID v842; // [rsp+128h] [rbp+28h]
  SIZE_T v843; // [rsp+130h] [rbp+30h] BYREF
  DirectUI *v844; // [rsp+138h] [rbp+38h] BYREF
  int v845; // [rsp+140h] [rbp+40h]
  int v846; // [rsp+144h] [rbp+44h]
  int v847; // [rsp+148h] [rbp+48h]
  int v848; // [rsp+150h] [rbp+50h]
  int v849; // [rsp+154h] [rbp+54h]
  int v850; // [rsp+158h] [rbp+58h]
  unsigned int v851; // [rsp+15Ch] [rbp+5Ch]
  unsigned int v852; // [rsp+160h] [rbp+60h] BYREF
  int v853; // [rsp+164h] [rbp+64h]
  unsigned int v854; // [rsp+168h] [rbp+68h]
  unsigned int v855; // [rsp+16Ch] [rbp+6Ch]
  unsigned int v856; // [rsp+170h] [rbp+70h] BYREF
  unsigned int v857; // [rsp+174h] [rbp+74h]
  unsigned int v858; // [rsp+178h] [rbp+78h]
  int v859; // [rsp+17Ch] [rbp+7Ch]
  int v860; // [rsp+180h] [rbp+80h]
  unsigned int v861; // [rsp+184h] [rbp+84h]
  DirectUI *v862; // [rsp+188h] [rbp+88h]
  DirectUI *v863; // [rsp+190h] [rbp+90h]
  int v864; // [rsp+198h] [rbp+98h]
  unsigned int v865; // [rsp+19Ch] [rbp+9Ch]
  int v866; // [rsp+1A0h] [rbp+A0h]
  LPVOID v867; // [rsp+1A8h] [rbp+A8h]
  unsigned int v868; // [rsp+1B0h] [rbp+B0h]
  unsigned int v869; // [rsp+1B4h] [rbp+B4h] BYREF
  unsigned int v870; // [rsp+1B8h] [rbp+B8h]
  unsigned int v871; // [rsp+1BCh] [rbp+BCh]
  unsigned int v872; // [rsp+1C0h] [rbp+C0h] BYREF
  unsigned int v873; // [rsp+1C4h] [rbp+C4h]
  unsigned __int64 v874; // [rsp+1C8h] [rbp+C8h]
  LPVOID v875; // [rsp+1D0h] [rbp+D0h]
  LPVOID v876; // [rsp+1D8h] [rbp+D8h]
  LPVOID v877; // [rsp+1E0h] [rbp+E0h]
  bool *v878; // [rsp+1E8h] [rbp+E8h]
  unsigned int v879; // [rsp+1F0h] [rbp+F0h]
  int v880; // [rsp+1F4h] [rbp+F4h]
  int *v881; // [rsp+1F8h] [rbp+F8h] BYREF
  int v882; // [rsp+200h] [rbp+100h]
  int v883; // [rsp+208h] [rbp+108h]
  int v884; // [rsp+210h] [rbp+110h]
  int v885; // [rsp+214h] [rbp+114h]
  unsigned int v886; // [rsp+218h] [rbp+118h]
  int v887; // [rsp+21Ch] [rbp+11Ch]
  int v888; // [rsp+220h] [rbp+120h]
  int v889; // [rsp+224h] [rbp+124h]
  int v890; // [rsp+228h] [rbp+128h]
  LPVOID v891; // [rsp+230h] [rbp+130h]
  int v892; // [rsp+238h] [rbp+138h]
  LPVOID v893; // [rsp+240h] [rbp+140h]
  unsigned int v894; // [rsp+248h] [rbp+148h]
  int v895; // [rsp+24Ch] [rbp+14Ch]
  int v896; // [rsp+250h] [rbp+150h]
  int v897; // [rsp+258h] [rbp+158h]
  unsigned int v898; // [rsp+260h] [rbp+160h]
  unsigned int v899; // [rsp+264h] [rbp+164h]
  unsigned int v900; // [rsp+268h] [rbp+168h]
  unsigned int v901; // [rsp+26Ch] [rbp+16Ch]
  int v902; // [rsp+270h] [rbp+170h]
  int v903; // [rsp+274h] [rbp+174h]
  SIZE_T v904; // [rsp+278h] [rbp+178h]
  size_t v905; // [rsp+280h] [rbp+180h]
  unsigned __int64 v906; // [rsp+288h] [rbp+188h]
  size_t v907; // [rsp+290h] [rbp+190h]
  size_t v908; // [rsp+298h] [rbp+198h]
  unsigned __int64 v909; // [rsp+2A0h] [rbp+1A0h]
  size_t Size; // [rsp+2A8h] [rbp+1A8h]
  void *v911; // [rsp+2B0h] [rbp+1B0h]
  unsigned __int64 v912; // [rsp+2B8h] [rbp+1B8h]
  SIZE_T v913; // [rsp+2C0h] [rbp+1C0h]
  void *v914; // [rsp+2C8h] [rbp+1C8h]
  unsigned __int64 v915; // [rsp+2D0h] [rbp+1D0h]
  unsigned int v916; // [rsp+2D8h] [rbp+1D8h]
  SIZE_T v917; // [rsp+2E0h] [rbp+1E0h]
  __int64 *v918; // [rsp+2E8h] [rbp+1E8h]
  __int64 v919; // [rsp+2F0h] [rbp+1F0h]
  unsigned __int8 *v920; // [rsp+2F8h] [rbp+1F8h]
  __int64 v921; // [rsp+300h] [rbp+200h]
  size_t v922; // [rsp+308h] [rbp+208h]
  size_t v923; // [rsp+310h] [rbp+210h]
  HMODULE phModule; // [rsp+318h] [rbp+218h] BYREF
  int *v925; // [rsp+320h] [rbp+220h]
  _QWORD *v926; // [rsp+328h] [rbp+228h]
  _DWORD *v927; // [rsp+330h] [rbp+230h]
  size_t v928; // [rsp+338h] [rbp+238h]
  unsigned int *v929; // [rsp+340h] [rbp+240h]
  _DWORD *v930; // [rsp+348h] [rbp+248h]
  __int64 v931; // [rsp+350h] [rbp+250h]
  void *v932; // [rsp+358h] [rbp+258h]
  void *v933; // [rsp+360h] [rbp+260h]
  unsigned __int64 v934; // [rsp+368h] [rbp+268h]
  unsigned __int64 v935; // [rsp+370h] [rbp+270h]
  int v936; // [rsp+378h] [rbp+278h]
  char *v937; // [rsp+380h] [rbp+280h]
  __int64 *v938; // [rsp+388h] [rbp+288h]
  __int64 v939; // [rsp+390h] [rbp+290h]
  unsigned __int8 *v940; // [rsp+398h] [rbp+298h]
  __int64 v941; // [rsp+3A0h] [rbp+2A0h]
  unsigned __int8 *v942; // [rsp+3A8h] [rbp+2A8h]
  void *v943; // [rsp+3B0h] [rbp+2B0h]
  HMODULE hModule; // [rsp+3B8h] [rbp+2B8h] BYREF
  int v945; // [rsp+3C0h] [rbp+2C0h]
  void *Src; // [rsp+3C8h] [rbp+2C8h]
  _QWORD v947[2]; // [rsp+3D0h] [rbp+2D0h] BYREF
  unsigned int v948; // [rsp+3E0h] [rbp+2E0h]
  unsigned int v949; // [rsp+3E4h] [rbp+2E4h]
  int v950; // [rsp+3E8h] [rbp+2E8h]
  _QWORD v951[2]; // [rsp+3F0h] [rbp+2F0h] BYREF
  unsigned int v952; // [rsp+400h] [rbp+300h]
  unsigned __int64 v953; // [rsp+404h] [rbp+304h]
  int *v954; // [rsp+410h] [rbp+310h]
  _QWORD *v955; // [rsp+418h] [rbp+318h]
  __int64 v956; // [rsp+420h] [rbp+320h]
  void *v957; // [rsp+428h] [rbp+328h] BYREF
  int v958; // [rsp+430h] [rbp+330h]

  v878 = a2;
  psz = a1;
  v2 = a2;
  v958 = 0;
  LODWORD(v3) = (_DWORD)a1;
  v881 = 0LL;
  v880 = 0;
  v4 = 1;
  if ( !a1 )
  {
    v5 = -2147024809;
    goto LABEL_1081;
  }
  v864 = 0;
  v835 = 0LL;
  v853 = 0;
  v873 = 0;
  v6 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v835, (__int64)v6);
  v911 = v835;
  if ( !v835 )
  {
    v7 = -2147024882;
LABEL_1066:
    v797 = v848;
    goto LABEL_1067;
  }
  v866 = 0;
  v8 = 0LL;
  v845 = 0;
  v9 = 0LL;
  v813 = 0LL;
  lpMem = 0LL;
  Src = &unk_1805F9890;
  v840 = 0LL;
  v841 = 0LL;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v11 = (wchar_t *)HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v823 = -1;
  v12 = 0LL;
  v3 = v11;
  v7 = -1073741801;
  if ( !v11 )
  {
    LODWORD(v3) = (_DWORD)psz;
    v801 = -1073741801;
    goto LABEL_111;
  }
  memcpy_0(v11, Src, Size);
  v13 = (unsigned int)Size;
  v8 = (wchar_t *)v3;
  v807 = v3;
  v905 = 8LL;
  v914 = &unk_1805F9880;
  v14 = GetProcessHeap();
  v15 = HeapAlloc(v14, 8u, 8uLL);
  v12 = 0LL;
  v16 = v15;
  if ( !v15 )
  {
    v801 = -1073741801;
    v9 = 0LL;
LABEL_9:
    LODWORD(v3) = (_DWORD)psz;
    goto LABEL_111;
  }
  memcpy_0(v15, v914, v905);
  v17 = v905;
  v809 = (SIZE_T)v16;
  v906 = __rdtsc();
  dwBytes = 0;
  v18 = RtlUIntAdd(4u, 4, (int *)&dwBytes_4);
  v19 = v831;
  v7 = v18;
  v801 = v18;
  if ( v18 >= 0 )
    v19 = dwBytes_4;
  v831 = v19;
  if ( v18 < 0 )
    goto LABEL_29;
  v20 = RtlUIntAdd(0, v19, (int *)&dwBytes);
  v7 = v20 | 0x10000000;
  v801 = v20 | 0x10000000;
  if ( v20 < 0 )
    goto LABEL_29;
  v21 = RtlUIntAdd(4u, v13, (int *)&dwBytes_4);
  v801 = v21;
  v7 = v21;
  if ( v21 >= 0 )
    v22 = dwBytes_4;
  v831 = v22;
  if ( v21 < 0 )
    goto LABEL_29;
  v23 = RtlUIntAdd(dwBytes, v22, (int *)&dwBytes);
  v7 = v24 | v23;
  v801 = v24 | v23;
  if ( (v24 | v23) < 0 )
    goto LABEL_29;
  v25 = RtlUIntAdd(4u, v17, (int *)&dwBytes_4);
  v801 = v25;
  v7 = v25;
  if ( v25 >= 0 )
    v26 = dwBytes_4;
  v831 = v26;
  if ( v25 < 0 )
    goto LABEL_29;
  v27 = RtlUIntAdd(dwBytes, v26, (int *)&dwBytes);
  v7 = v28 | v27;
  v801 = v28 | v27;
  if ( (v28 | v27) < 0 )
    goto LABEL_29;
  v29 = RtlUIntAdd(4u, (int)v12 + 8, (int *)&dwBytes_4);
  v801 = v29;
  v7 = v29;
  if ( v29 >= 0 )
    v30 = dwBytes_4;
  v831 = v30;
  if ( v29 < 0 || (v31 = RtlUIntAdd(dwBytes, v30, (int *)&dwBytes), v7 = v33 | v31, v801 = v33 | v31, (v33 | v31) < 0) )
  {
LABEL_29:
    v8 = (wchar_t *)v3;
    v9 = v16;
    goto LABEL_9;
  }
  v34 = StringCchLengthW(psz, v32, &pcchLength);
  v12 = 0LL;
  if ( v34 < 0 )
  {
    v7 = -1073741762;
LABEL_28:
    v801 = v7;
    goto LABEL_29;
  }
  v35 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (int *)&dwBytes_4);
  v801 = v35;
  v7 = v35;
  if ( v35 >= 0 )
    v36 = dwBytes_4;
  v831 = v36;
  if ( v35 < 0 )
    goto LABEL_29;
  v37 = RtlUIntAdd(dwBytes, v36, (int *)&dwBytes);
  v7 = v37 | 0x10000000;
  v801 = v37 | 0x10000000;
  if ( v37 < 0 )
    goto LABEL_29;
  v38 = RtlUIntAdd(4u, 4, (int *)&dwBytes_4);
  v801 = v38;
  v7 = v38;
  if ( v38 >= 0 )
    v39 = dwBytes_4;
  v831 = v39;
  if ( v38 < 0 )
    goto LABEL_29;
  v40 = RtlUIntAdd(dwBytes, v39, (int *)&dwBytes);
  v7 = v41 | v40;
  v801 = v41 | v40;
  if ( (v41 | v40) < 0 )
    goto LABEL_29;
  v42 = RtlUIntAdd(4u, 4, (int *)&dwBytes_4);
  v801 = v42;
  v7 = v42;
  if ( v42 >= 0 )
    v43 = dwBytes_4;
  v831 = v43;
  if ( v42 < 0 )
    goto LABEL_29;
  v44 = RtlUIntAdd(dwBytes, v43, (int *)&dwBytes);
  v7 = v45 | v44;
  v801 = v45 | v44;
  if ( (v45 | v44) < 0 )
    goto LABEL_29;
  HIDWORD(v813) = dwBytes;
  v46 = dwBytes;
  v47 = GetProcessHeap();
  v48 = HeapAlloc(v47, 8u, v46);
  v12 = 0LL;
  if ( !v48 )
  {
    v7 = -1073741801;
    goto LABEL_28;
  }
  lpMem = v48;
  LODWORD(v813) = 0;
  v882 = 0;
  v7 = RtlULongLongAdd((unsigned __int64)v48, 4LL, (unsigned __int64 *)&v834);
  v801 = v7;
  if ( v7 < 0 )
    goto LABEL_29;
  if ( v49 + 2 > (unsigned int *)((char *)v49 + HIDWORD(v813)) )
  {
LABEL_46:
    v7 = -1073741789;
    goto LABEL_28;
  }
  v51 = v834;
  *v49 = v50;
  *v51 = v882;
  v52 = v813 + 1;
  LODWORD(v813) = v813 + 1;
  if ( (_DWORD)v13 )
  {
    if ( lpMem == v12 )
    {
      v53 = RtlUIntAdd(v50, v13, (int *)&dwBytes_4);
      v54 = v859;
      v7 = v53;
      v801 = v53;
      if ( v53 >= 0 )
        v54 = dwBytes_4;
      v859 = v54;
      if ( v53 >= 0 )
      {
        v801 = RtlUIntAdd(HIDWORD(v813), v54, (int *)&v813 + 1);
        v7 = v801;
        if ( v801 >= 0 )
        {
          LODWORD(v813) = v813 + 1;
          goto LABEL_66;
        }
      }
    }
    else
    {
      v55 = (int *)lpMem;
      j = (size_t)lpMem;
      if ( v52 )
      {
        while ( 1 )
        {
          v56 = RtlUIntAdd(4u, *v55, (int *)&dwBytes_4);
          v801 = v56;
          v7 = v56;
          if ( v56 >= 0 )
            v58 = dwBytes_4;
          v859 = v58;
          if ( v56 < 0 )
            break;
          v801 = RtlULongLongAdd(v57, v58, &j);
          v7 = v801;
          if ( v801 < 0 )
            break;
          v55 = (int *)j;
          if ( v59 + 1 >= (unsigned int)v813 )
            goto LABEL_61;
        }
      }
      else
      {
LABEL_61:
        v801 = RtlULongLongAdd((unsigned __int64)v55, 4LL, (unsigned __int64 *)&v834);
        v7 = v801;
        if ( v801 < 0 )
          goto LABEL_65;
        if ( (char *)v60 + v13 + 4 > (char *)lpMem + HIDWORD(v813) )
          goto LABEL_46;
        v61 = v834;
        *v60 = v13;
        memcpy_0(v61, v3, v13);
        LODWORD(v813) = v813 + 1;
      }
      v12 = 0LL;
    }
  }
  else
  {
    v7 = -1073741811;
    v801 = -1073741811;
  }
LABEL_65:
  if ( v7 < 0 )
    goto LABEL_29;
LABEL_66:
  if ( !v17 )
  {
    v7 = -1073741811;
    v801 = -1073741811;
    goto LABEL_84;
  }
  if ( lpMem != v12 )
  {
    v65 = (int *)lpMem;
    j = (size_t)lpMem;
    if ( (unsigned int)v813 > (unsigned int)v12 )
    {
      while ( 1 )
      {
        v66 = RtlUIntAdd(4u, *v65, (int *)&dwBytes_4);
        v801 = v66;
        v7 = v66;
        if ( v66 >= 0 )
          v69 = dwBytes_4;
        v860 = v69;
        if ( v66 < 0 )
          break;
        v801 = RtlULongLongAdd(v68, v69, &j);
        v7 = v801;
        if ( v801 < 0 )
          goto LABEL_83;
        v65 = (int *)j;
        if ( v70 + 1 >= (unsigned int)v813 )
          goto LABEL_80;
      }
      v12 = 0LL;
      v62 = v67;
      goto LABEL_85;
    }
LABEL_80:
    v801 = RtlULongLongAdd((unsigned __int64)v65, 4LL, (unsigned __int64 *)&v834);
    v7 = v801;
    if ( v801 >= 0 )
    {
      if ( (char *)v71 + v17 + 4 > (char *)lpMem + HIDWORD(v813) )
        goto LABEL_46;
      v72 = v834;
      *v71 = v17;
      memcpy_0(v72, v16, v17);
      LODWORD(v813) = v813 + 1;
LABEL_83:
      v12 = 0LL;
    }
LABEL_84:
    v62 = 4LL;
    goto LABEL_85;
  }
  v62 = 4LL;
  v63 = RtlUIntAdd(4u, v17, (int *)&dwBytes_4);
  v64 = v860;
  v7 = v63;
  v801 = v63;
  if ( v63 >= 0 )
    v64 = dwBytes_4;
  v860 = v64;
  if ( v63 >= 0 )
  {
    v801 = RtlUIntAdd(HIDWORD(v813), v64, (int *)&v813 + 1);
    v7 = v801;
    if ( v801 >= 0 )
    {
      LODWORD(v813) = v813 + 1;
      goto LABEL_86;
    }
  }
LABEL_85:
  if ( v7 < 0 )
    goto LABEL_103;
LABEL_86:
  v915 = v906;
  if ( lpMem != v12 )
  {
    v75 = (int *)lpMem;
    j = (size_t)lpMem;
    if ( (unsigned int)v813 > (unsigned int)v12 )
    {
      while ( 1 )
      {
        v76 = RtlUIntAdd(v62, *v75, (int *)&dwBytes_4);
        v801 = v76;
        v7 = v76;
        if ( v76 >= 0 )
          v78 = dwBytes_4;
        v861 = v78;
        if ( v76 < 0 )
          break;
        v801 = RtlULongLongAdd(v77, v78, &j);
        v7 = v801;
        if ( v801 < 0 )
          break;
        v75 = (int *)j;
        if ( v79 + 1 >= (unsigned int)v813 )
          goto LABEL_100;
      }
      v12 = 0LL;
      goto LABEL_106;
    }
LABEL_100:
    v801 = RtlULongLongAdd((unsigned __int64)v75, v62, (unsigned __int64 *)&v834);
    v7 = v801;
    if ( v801 < 0 )
      goto LABEL_106;
    if ( v80 + 3 <= (_DWORD *)((char *)lpMem + HIDWORD(v813)) )
    {
      v81 = v834;
      *v80 = 8;
      *v81 = v915;
      LODWORD(v813) = v813 + 1;
      goto LABEL_106;
    }
    v7 = -1073741789;
    v801 = -1073741789;
LABEL_103:
    v8 = (wchar_t *)v3;
    LODWORD(v3) = (_DWORD)psz;
    goto LABEL_110;
  }
  v73 = RtlUIntAdd(v62, 8, (int *)&dwBytes_4);
  v74 = v861;
  v7 = v73;
  v801 = v73;
  if ( v73 >= 0 )
    v74 = dwBytes_4;
  v861 = v74;
  if ( v73 >= 0 )
  {
    v801 = RtlUIntAdd(HIDWORD(v813), v74, (int *)&v813 + 1);
    v7 = v801;
    if ( v801 >= 0 )
    {
      LODWORD(v813) = v813 + 1;
      goto LABEL_107;
    }
  }
LABEL_106:
  if ( v7 < 0 )
    goto LABEL_103;
LABEL_107:
  v3 = psz;
  v82 = StringCchLengthW(psz, v74, &j);
  v12 = 0LL;
  if ( v82 < 0 )
  {
    v7 = -1073741762;
    v801 = -1073741762;
    goto LABEL_109;
  }
  v801 = RtlULongLongAdd(j, 1LL, &j);
  v7 = v801;
  if ( v801 >= 0 )
  {
    if ( 2 * (_DWORD)j )
    {
      if ( lpMem == v12 )
      {
        v115 = RtlUIntAdd(v62, 2 * (int)j, (int *)&dwBytes_4);
        v116 = v846;
        v7 = v115;
        v801 = v115;
        if ( v115 >= 0 )
          v116 = dwBytes_4;
        v846 = v116;
        if ( v115 >= 0 )
        {
          v801 = RtlUIntAdd(HIDWORD(v813), v116, (int *)&v813 + 1);
          v7 = v801;
          if ( v801 >= 0 )
          {
            LODWORD(v813) = v813 + 1;
            v7 = v117;
            v801 = v117;
          }
        }
      }
      else
      {
        v118 = (int)v12;
        v119 = (int *)lpMem;
        j = (size_t)lpMem;
        if ( (unsigned int)v813 <= (unsigned int)v12 )
        {
LABEL_153:
          v801 = RtlULongLongAdd((unsigned __int64)v119, v62, (unsigned __int64 *)&v834);
          v7 = v801;
          if ( v801 >= 0 )
          {
            if ( (char *)v123 + v124 + 4 <= (char *)lpMem + HIDWORD(v813) )
            {
              v125 = v834;
              *v123 = v124;
              memcpy_0(v125, v3, (unsigned int)v124);
              LODWORD(v813) = v813 + 1;
            }
            else
            {
              v7 = -1073741789;
              v801 = -1073741789;
            }
          }
        }
        else
        {
          while ( 1 )
          {
            v120 = RtlUIntAdd(v62, *v119, (int *)&dwBytes_4);
            v801 = v120;
            v7 = v120;
            if ( v120 >= 0 )
              v122 = dwBytes_4;
            v846 = v122;
            if ( v120 < 0 )
              break;
            v801 = RtlULongLongAdd(v121, v122, &j);
            v7 = v801;
            if ( v801 < 0 )
              break;
            v119 = (int *)j;
            if ( ++v118 >= (unsigned int)v813 )
              goto LABEL_153;
          }
        }
      }
    }
    else
    {
      v7 = -1073741811;
      v801 = -1073741811;
    }
    v12 = 0LL;
  }
  if ( v7 < 0 )
    goto LABEL_109;
  v883 = v853;
  if ( lpMem == v12 )
  {
    v126 = RtlUIntAdd(v62, v62, (int *)&dwBytes_4);
    v127 = v849;
    v7 = v126;
    v801 = v126;
    if ( v126 >= 0 )
      v127 = dwBytes_4;
    v849 = v127;
    if ( v126 >= 0 )
    {
      v801 = RtlUIntAdd(HIDWORD(v813), v127, (int *)&v813 + 1);
      v7 = v801;
      if ( v801 >= 0 )
      {
        LODWORD(v813) = v813 + 1;
        goto LABEL_178;
      }
    }
  }
  else
  {
    v128 = (int *)lpMem;
    j = (size_t)lpMem;
    if ( (unsigned int)v813 <= (unsigned int)v12 )
    {
LABEL_172:
      v801 = RtlULongLongAdd((unsigned __int64)v128, v62, (unsigned __int64 *)&v834);
      v7 = v801;
      if ( v801 >= 0 )
      {
        if ( v133 + 2 > (_DWORD *)((char *)lpMem + HIDWORD(v813)) )
          goto LABEL_174;
        v134 = v834;
        *v133 = v62;
        *v134 = v883;
        LODWORD(v813) = v813 + 1;
      }
    }
    else
    {
      while ( 1 )
      {
        v129 = RtlUIntAdd(v62, *v128, (int *)&dwBytes_4);
        v801 = v129;
        v7 = v129;
        if ( v129 >= 0 )
          v131 = dwBytes_4;
        v849 = v131;
        if ( v129 < 0 )
          break;
        v801 = RtlULongLongAdd(v130, v131, &j);
        v7 = v801;
        if ( v801 < 0 )
          break;
        v128 = (int *)j;
        if ( v132 + 1 >= (unsigned int)v813 )
          goto LABEL_172;
      }
      v12 = 0LL;
    }
  }
  if ( v7 < 0 )
    goto LABEL_109;
LABEL_178:
  v847 = v62;
  if ( lpMem == v12 )
  {
    v135 = RtlUIntAdd(v62, v62, (int *)&dwBytes_4);
    v136 = v850;
    v7 = v135;
    v801 = v135;
    if ( v135 >= 0 )
      v136 = dwBytes_4;
    v850 = v136;
    if ( v135 >= 0 )
    {
      v801 = RtlUIntAdd(HIDWORD(v813), v136, (int *)&v813 + 1);
      v7 = v801;
      if ( v801 >= 0 )
      {
        LODWORD(v813) = v813 + 1;
        goto LABEL_195;
      }
    }
    goto LABEL_194;
  }
  v137 = (int *)lpMem;
  j = (size_t)lpMem;
  if ( (unsigned int)v813 > (unsigned int)v12 )
  {
    while ( 1 )
    {
      v138 = RtlUIntAdd(v62, *v137, (int *)&dwBytes_4);
      v801 = v138;
      v7 = v138;
      if ( v138 >= 0 )
        v140 = dwBytes_4;
      v850 = v140;
      if ( v138 < 0 )
        break;
      v801 = RtlULongLongAdd(v139, v140, &j);
      v7 = v801;
      if ( v801 < 0 )
        break;
      v137 = (int *)j;
      if ( v141 + 1 >= (unsigned int)v813 )
        goto LABEL_190;
    }
    v12 = 0LL;
    goto LABEL_194;
  }
LABEL_190:
  v801 = RtlULongLongAdd((unsigned __int64)v137, v62, (unsigned __int64 *)&v834);
  v7 = v801;
  if ( v801 >= 0 )
  {
    if ( v142 + 2 <= (_DWORD *)((char *)lpMem + HIDWORD(v813)) )
    {
      v143 = v834;
      *v142 = v62;
      *v143 = v847;
      LODWORD(v813) = v813 + 1;
      goto LABEL_194;
    }
LABEL_174:
    v7 = -1073741789;
    v801 = -1073741789;
    goto LABEL_109;
  }
LABEL_194:
  if ( v7 < 0 )
    goto LABEL_109;
LABEL_195:
  v144 = RtlUIntAdd(v62, v62, (int *)&dwBytes_4);
  v146 = v838;
  v7 = v144;
  v801 = v144;
  if ( v144 >= 0 )
    v146 = dwBytes_4;
  v838 = v146;
  if ( v144 < 0 )
    goto LABEL_220;
  dwBytes = v146;
  v147 = RtlUIntAdd(v145, 8, (int *)&dwBytes_4);
  v801 = v147;
  v149 = v148;
  v7 = v147;
  if ( v147 >= 0 )
    v149 = dwBytes_4;
  v838 = v149;
  if ( v147 < 0 )
  {
LABEL_220:
    v12 = 0LL;
LABEL_221:
    v159 = v847;
    goto LABEL_222;
  }
  v150 = RtlUIntAdd(v148, v149, (int *)&dwBytes);
  v12 = 0LL;
  v801 = v150;
  v7 = v150;
  if ( v150 < 0 )
    goto LABEL_221;
  v151 = RtlUIntAdd(v62, v62, (int *)&dwBytes_4);
  v801 = v151;
  v7 = v151;
  if ( v151 >= 0 )
    v152 = dwBytes_4;
  v838 = v152;
  if ( v151 < 0 )
    goto LABEL_221;
  v801 = RtlUIntAdd(dwBytes, v152, (int *)&dwBytes);
  v7 = v801;
  if ( v801 < 0 )
    goto LABEL_221;
  v153 = RtlUIntAdd(v62, v62, (int *)&dwBytes_4);
  v801 = v153;
  v7 = v153;
  if ( v153 >= 0 )
    v154 = dwBytes_4;
  v838 = v154;
  if ( v153 < 0 )
    goto LABEL_221;
  v801 = RtlUIntAdd(dwBytes, v154, (int *)&dwBytes);
  v7 = v801;
  if ( v801 < 0 )
    goto LABEL_221;
  v155 = RtlUIntAdd(v62, v62, (int *)&dwBytes_4);
  v801 = v155;
  v7 = v155;
  if ( v155 >= 0 )
    v156 = dwBytes_4;
  v838 = v156;
  if ( v155 < 0 )
    goto LABEL_221;
  v801 = RtlUIntAdd(dwBytes, v156, (int *)&dwBytes);
  v7 = v801;
  if ( v801 < 0 )
    goto LABEL_221;
  v157 = RtlUIntAdd(v62, v62, (int *)&dwBytes_4);
  v801 = v157;
  v7 = v157;
  if ( v157 >= 0 )
    v158 = dwBytes_4;
  v838 = v158;
  if ( v157 < 0 )
    goto LABEL_221;
  v7 = RtlUIntAdd(dwBytes, v158, (int *)&dwBytes);
  v801 = v7;
  v159 = v847;
  if ( v7 >= 0 )
    v159 = dwBytes;
LABEL_222:
  v839 = v159;
  if ( v7 < 0 )
    goto LABEL_109;
  v160 = v12;
  v867 = v12;
  v161 = (unsigned int)v12;
  v876 = v12;
  v810 = v12;
  v162 = (unsigned int)v12;
  v826 = (int)v12;
  pcchLength = (size_t)v12;
  v830 = (unsigned int)v12;
  v811 = v12;
  v827 = v12;
  v858 = (unsigned int)v12;
  v912 = __rdtsc();
  v837 = 8;
  v163 = RtlUIntAdd(8u, SHIDWORD(v813), (int *)&v837);
  if ( v163 >= 0 )
  {
    v164 = (v837 + 7) & 0xFFFFFFF8;
    if ( v164 >= v837 )
    {
      v837 = (v837 + 7) & 0xFFFFFFF8;
      v165 = v164;
      v166 = GetProcessHeap();
      v167 = (char *)HeapAlloc(v166, 8u, v165);
      v12 = 0LL;
      v168 = v167;
      if ( v167 )
      {
        j = (size_t)v167;
        *(_DWORD *)v167 = v813;
        v163 = RtlULongLongAdd((unsigned __int64)v167, 4LL, &j);
        if ( v163 >= 0 )
        {
          v170 = j;
          *(_DWORD *)j = HIDWORD(v813);
          v163 = RtlULongLongAdd(v170, v169, &j);
          if ( v163 >= 0 )
          {
            *(_QWORD *)&v168[v837 - 8] = v912;
            memcpy_0((void *)j, lpMem, HIDWORD(v813));
            v161 = v837;
            v12 = 0LL;
            v160 = (unsigned __int8 *)v168;
            v867 = v168;
            v168 = 0LL;
          }
        }
        if ( v168 )
        {
          v171 = GetProcessHeap();
          HeapFree(v171, 0, v168);
          v12 = 0LL;
        }
      }
      else
      {
        v163 = -1073741801;
      }
    }
    else
    {
      v163 = -1073741675;
    }
  }
  v7 = v163 | 0x10000000;
  v801 = v7;
  if ( v7 < 0 )
    goto LABEL_532;
  v918 = (__int64 *)v12;
  v172 = v12;
  v919 = (__int64)v12;
  v920 = v12;
  v921 = (__int64)v12;
  v891 = v12;
  v917 = (SIZE_T)v12;
  j = (size_t)v12;
  if ( v160 )
  {
    v174 = v161;
    v843 = v161;
    if ( v161
      && (v832 = v161 + 8LL,
          v175 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v832),
          v12 = 0LL,
          v844 = v175,
          (v176 = v175) != 0LL) )
    {
      v177 = 0;
      v178 = 0LL;
      v808 = 0;
      if ( v174 )
      {
        do
          v177 ^= v160[v178++];
        while ( v178 < v174 );
        v808 = v177;
      }
      v179 = -1;
      v817 = -1;
      v802 = 0;
      v180 = 0;
      v821 = 0;
      v957 = (void *)0xC81ECB17B1B54A58LL;
      v181 = v160;
      v182 = v176;
      v183 = 0;
      v184 = v174 & 7;
      if ( (v174 & 7) != 0 )
      {
        v185 = 0;
        v186 = 0;
        v187 = 56;
        do
        {
          v188 = *v181;
          v842 = v181 + 1;
          if ( v186 >= 4 )
            v183 |= v188 << v187;
          else
            v185 |= v188 << (v187 - 32);
          ++v186;
          v187 -= 8;
          v181 = (unsigned __int8 *)v842;
        }
        while ( v186 < v184 );
        v802 = v185;
        v180 = v185 ^ 0xB17A307A;
        v189 = v183 ^ 0x42F6B18D;
        v821 = v185 ^ 0xB17A307A;
        v190 = 0;
        v817 = v183 ^ 0x42F6B18D;
        if ( (v174 & 7) != 0 )
        {
          do
          {
            if ( v190 >= 4 )
            {
              v189 = __ROL4__(v189, 8);
              *(_BYTE *)v182 = v189;
            }
            else
            {
              v180 = __ROL4__(v180, 8);
              *(_BYTE *)v182 = v180;
            }
            ++v190;
            v182 = (DirectUI *)((char *)v182 + 1);
          }
          while ( v190 < v184 );
          v180 = v821;
          v189 = v817;
        }
        v191 = v184 - 4;
        if ( v191 <= 0 )
        {
          v179 = 0;
          v817 = 0;
          if ( v191 < 0 )
          {
            v180 = v180 >> (-8 * v191) << (-8 * v191);
            v821 = v180;
          }
        }
        else
        {
          v179 = v189 >> (8 * (4 - v191)) << (8 * (4 - v191));
          v817 = v179;
        }
      }
      v192 = v174 >> 3;
      if ( v174 >> 3 )
      {
        v193 = HIDWORD(v957);
        v194 = (char *)v182 + 7;
        v195 = v802;
        dwBytes_4 = WORD1(v957);
        v196 = v181 + 2;
        dwBytes = HIWORD(HIDWORD(v957));
        v197 = WORD2(v957);
        do
        {
          v198 = v196[1] | ((*v196 | ((*(v196 - 1) | (*(v196 - 2) << 8)) << 8)) << 8);
          v199 = v196[5];
          v200 = (v196[4] | ((v196[3] | (v196[2] << 8)) << 8)) << 8;
          v196 += 8;
          v201 = v199 | v200;
          v202 = v201 ^ v179;
          v203 = v193 ^ v180 ^ v198 ^ (v202 - 19032);
          v204 = (__ROR4__(v203, 7) + WORD1(v957) * __ROR4__(v180 ^ v198 ^ (v202 - 19032), 15)) ^ v202;
          v205 = (v197 * __ROR4__(v204 - 1313519016, 9) - __ROR4__(v204, 10)) ^ v203;
          v206 = (__ROL4__(v205, 5) + dwBytes * __ROL4__(v205 ^ v197, 4)) ^ v204;
          v207 = (v193 - (v206 ^ 0xB1B54A58)) ^ v205;
          v208 = (WORD1(v957) * (v207 - 19032) - (v207 >> 6)) ^ v206;
          v209 = (19032 * (v197 ^ __ROR4__(v208, 15))) ^ v207;
          v210 = (v197 * (dwBytes + __ROR4__(~v209, 3))) ^ v208;
          v211 = (v210 - v193 - 19032) ^ v209;
          v212 = (dwBytes_4 * (v211 ^ dwBytes)) ^ __ROR4__(v211, 10) ^ v210;
          v213 = __ROR4__(v212, 3) ^ (v197 * __ROL4__(v212 ^ 0x4A58, 6)) ^ v211;
          v214 = (19032 * (__ROR4__(v213, 15) - dwBytes)) ^ v212;
          v215 = (v214 >> 15) ^ (19032 * __ROL4__(v214 - v197, 3)) ^ (v214 >> 1) ^ (19032 * (v214 ^ dwBytes)) ^ v213;
          v216 = (WORD1(v957) * (v215 - v197) - (v215 >> 13)) ^ v214;
          v217 = __ROR4__(v216, 11) ^ (v197 * __ROR4__(-1313519016 - v216, 9)) ^ v215;
          v218 = (v217 - dwBytes + 1313519016) ^ v216;
          v219 = (19032 * (v218 ^ WORD1(v957)) - __ROR4__(v218, 7)) ^ v217;
          v220 = (WORD1(v957) * __ROL4__(v219 ^ dwBytes, 4) - __ROR4__(v219, 16)) ^ v218;
          v221 = (__ROR4__(v220, 4) + v197 * __ROR4__(-1313519016 - v220, 10)) ^ v219;
          v193 = HIDWORD(v957);
          v222 = __ROR4__(v221, 9) ^ (dwBytes * __ROR4__(v221 + 1313519016, 4)) ^ v220;
          v223 = (19032 * __ROL4__(HIDWORD(v957) ^ v222, 8) - __ROL4__(v222, 2)) ^ v221;
          v224 = (WORD1(v957) * __ROR4__(HIDWORD(v957) - v223, 11) - __ROR4__(v223, 12)) ^ v222;
          v225 = (v224 >> 8) ^ (v197 * (WORD1(v957) ^ v224)) ^ v223;
          v821 = v195 ^ v225;
          v195 = v198;
          v817 = v225 ^ v224 ^ HIDWORD(v957) ^ v183 ^ 0xB1B54A58;
          v183 = v201;
          *(v194 - 4) = v821;
          v821 = __ROR4__(v821, 8);
          *v194 = v817;
          v194 += 8;
          v817 = __ROR4__(v817, 8);
          *(v194 - 13) = v821;
          v821 = __ROR4__(v821, 8);
          *(v194 - 9) = v817;
          v817 = __ROR4__(v817, 8);
          *(v194 - 14) = v821;
          v821 = __ROR4__(v821, 8);
          *(v194 - 10) = v817;
          v817 = __ROR4__(v817, 8);
          *(v194 - 15) = v821;
          *(v194 - 11) = v817;
          v180 = __ROR4__(v821, 8);
          v179 = __ROR4__(v817, 8);
          v821 = v180;
          v817 = v179;
          --v192;
        }
        while ( v192 );
        v177 = v808;
        v172 = (_QWORD *)j;
        v174 = v843;
        v176 = v844;
      }
      *(_QWORD *)((char *)v176 + v174) = v177;
      v226 = v832;
      v917 = v832;
      v891 = v176;
      v918 = &qword_1805F9888;
      v919 = 8LL;
      v921 = 160LL;
      v920 = (unsigned __int8 *)xmmword_1805F97E0;
      v227 = GetProcessHeap();
      v228 = HeapAlloc(v227, 8u, 0x30uLL);
      v12 = 0LL;
      v229 = v228;
      if ( v228 )
      {
        *v228 = v226;
        v230 = GetProcessHeap();
        v231 = HeapAlloc(v230, 8u, v226);
        v12 = 0LL;
        if ( !v231 )
          goto LABEL_264;
        *((_QWORD *)v229 + 1) = v231;
        memcpy_0(v231, v176, v226);
        v229[4] = 160;
        v232 = GetProcessHeap();
        v233 = HeapAlloc(v232, 8u, 0xA0uLL);
        v12 = 0LL;
        if ( !v233 )
          goto LABEL_264;
        *((_QWORD *)v229 + 3) = v233;
        *v233 = xmmword_1805F97E0[0];
        v233[1] = xmmword_1805F97E0[1];
        v233[2] = xmmword_1805F97E0[2];
        v233[3] = xmmword_1805F97E0[3];
        v233[4] = xmmword_1805F97E0[4];
        v233[5] = xmmword_1805F97E0[5];
        v233[6] = xmmword_1805F97E0[6];
        v233[7] = xmmword_1805F97E0[7];
        v233[8] = xmmword_1805F97E0[8];
        v233[9] = xmmword_1805F97E0[9];
        v229[8] = 8;
        v234 = GetProcessHeap();
        v235 = HeapAlloc(v234, 8u, 8uLL);
        v12 = 0LL;
        if ( v235 )
        {
          *((_QWORD *)v229 + 5) = v235;
          v172 = v229;
          *v235 = qword_1805F9888;
          v173 = 0;
          v229 = 0LL;
        }
        else
        {
LABEL_264:
          v173 = -1073741801;
        }
        if ( v229 )
        {
          v236 = (void *)*((_QWORD *)v229 + 1);
          if ( v236 )
          {
            v237 = GetProcessHeap();
            HeapFree(v237, 0, v236);
            *((_QWORD *)v229 + 1) = 0LL;
          }
          v238 = (void *)*((_QWORD *)v229 + 3);
          if ( v238 )
          {
            v239 = GetProcessHeap();
            HeapFree(v239, 0, v238);
            *((_QWORD *)v229 + 3) = 0LL;
          }
          v240 = (void *)*((_QWORD *)v229 + 5);
          if ( v240 )
          {
            v241 = GetProcessHeap();
            HeapFree(v241, 0, v240);
            *((_QWORD *)v229 + 5) = 0LL;
          }
          v242 = GetProcessHeap();
          HeapFree(v242, 0, v229);
          v12 = 0LL;
        }
      }
      else
      {
        v173 = -1073741801;
      }
      v162 = v826;
      if ( v173 >= 0 )
      {
        v876 = v172;
        v172 = 0LL;
      }
    }
    else
    {
      v173 = -1073741823;
    }
    v243 = v891;
    if ( v891 )
    {
      v244 = GetProcessHeap();
      HeapFree(v244, 0, v243);
      v12 = 0LL;
      v891 = 0LL;
    }
    if ( v172 )
    {
      v245 = (void *)v172[1];
      if ( v245 )
      {
        v246 = GetProcessHeap();
        HeapFree(v246, 0, v245);
        v172[1] = 0LL;
      }
      v247 = (void *)v172[3];
      if ( v247 )
      {
        v248 = GetProcessHeap();
        HeapFree(v248, 0, v247);
        v172[3] = 0LL;
      }
      v249 = (void *)v172[5];
      if ( v249 )
      {
        v250 = GetProcessHeap();
        HeapFree(v250, 0, v249);
        v172[5] = 0LL;
      }
      v251 = GetProcessHeap();
      HeapFree(v251, 0, v172);
      v12 = 0LL;
    }
  }
  else
  {
    v173 = -1073741811;
  }
  v7 = v173 | 0x10000000;
  v801 = v7;
  if ( v7 < 0 )
    goto LABEL_532;
  v252 = (const void **)v876;
  dwBytes = 4;
  v253 = RtlUIntAdd(4u, *(_DWORD *)v876, (int *)&dwBytes);
  if ( v253 < 0
    || (v253 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v253 < 0)
    || (v253 = RtlUIntAdd(dwBytes, *((_DWORD *)v252 + 4), (int *)&dwBytes), v253 < 0)
    || (v253 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v253 < 0) )
  {
    v254 = v851;
  }
  else
  {
    v253 = RtlUIntAdd(dwBytes, *((_DWORD *)v252 + 8), (int *)&dwBytes);
    v254 = v851;
    if ( v253 >= 0 )
      v254 = dwBytes;
    v851 = v254;
  }
  if ( v253 >= 0 )
  {
    v255 = v254;
    v256 = GetProcessHeap();
    v257 = HeapAlloc(v256, 8u, v255);
    v12 = 0LL;
    v258 = v257;
    if ( v257 )
    {
      *v257 = *(_DWORD *)v252;
      v957 = v257;
      v253 = RtlULongLongAdd((unsigned __int64)v257, 4LL, (unsigned __int64 *)&v957);
      if ( v253 < 0 )
        goto LABEL_313;
      memcpy_0(v957, v252[1], *(unsigned int *)v252);
      v264 = RtlULongLongAdd((unsigned __int64)v957, *(unsigned int *)v252, (unsigned __int64 *)&v957);
      v12 = 0LL;
      v253 = v264;
      if ( v264 < 0 )
        goto LABEL_313;
      v265 = v957;
      *(_DWORD *)v957 = *((_DWORD *)v252 + 4);
      v253 = RtlULongLongAdd((unsigned __int64)v265, 4LL, (unsigned __int64 *)&v957);
      if ( v253 < 0 )
        goto LABEL_313;
      memcpy_0(v957, v252[3], *((unsigned int *)v252 + 4));
      v266 = RtlULongLongAdd((unsigned __int64)v957, *((unsigned int *)v252 + 4), (unsigned __int64 *)&v957);
      v12 = 0LL;
      v253 = v266;
      if ( v266 < 0
        || (v267 = v957,
            *(_DWORD *)v957 = *((_DWORD *)v252 + 8),
            v253 = RtlULongLongAdd((unsigned __int64)v267, 4LL, (unsigned __int64 *)&v957),
            v253 < 0)
        || (memcpy_0(v957, v252[5], *((unsigned int *)v252 + 8)),
            v268 = RtlULongLongAdd((unsigned __int64)v957, *((unsigned int *)v252 + 8), (unsigned __int64 *)&v957),
            v12 = 0LL,
            v253 = v268,
            v268 < 0) )
      {
LABEL_313:
        v259 = v810;
      }
      else
      {
        v162 = v851;
        v259 = v258;
        v810 = v258;
        v258 = 0LL;
      }
      if ( v258 )
      {
        v269 = GetProcessHeap();
        HeapFree(v269, 0, v258);
        v12 = 0LL;
      }
      goto LABEL_302;
    }
    v253 = -1073741801;
  }
  v259 = v810;
LABEL_302:
  v7 = v253 | 0x10000000;
  v801 = v7;
  if ( v7 >= 0 )
  {
    v260 = (int)v12;
    v922 = (size_t)v12;
    v885 = (int)v12;
    v884 = (int)v12;
    v923 = (size_t)v12;
    v852 = 8;
    v261 = RtlUIntAdd(8u, v839, (int *)&v852);
    v7 = v261 | 0x10000000;
    v801 = v261 | 0x10000000;
    if ( v261 >= 0 )
    {
      v263 = (v852 + 7) & 0xFFFFFFF8;
      if ( v263 >= v852 )
      {
        v872 = (v852 + 7) & 0xFFFFFFF8;
        v270 = RtlUIntAdd(v263, v262, (int *)&v872);
        v271 = v868;
        v7 = v270;
        v801 = v270;
        if ( v270 >= 0 )
          v271 = v872;
        v868 = v271;
      }
      else
      {
        v7 = -1073741675;
        v801 = -1073741675;
      }
      if ( v7 < 0 )
        goto LABEL_533;
      if ( lpMem == v12 || (unsigned int)v813 <= 1 )
      {
        v7 = -1073741811;
        v801 = -1073741811;
      }
      else
      {
        v272 = (unsigned int *)lpMem;
        j = (size_t)lpMem;
        do
        {
          v273 = *v272;
          v801 = RtlULongLongAdd((unsigned __int64)v272, 4LL, &j);
          v7 = v801;
          if ( v801 < 0 )
            goto LABEL_331;
          v801 = RtlULongLongAdd(j, v273, &j);
          v7 = v801;
          if ( v801 < 0 )
            goto LABEL_331;
          v272 = (unsigned int *)j;
        }
        while ( v274 == -1 );
        v801 = RtlULongLongAdd(j, 4LL, &j);
        v7 = v801;
        if ( v801 < 0 )
        {
LABEL_331:
          v12 = 0LL;
          goto LABEL_332;
        }
        v276 = j;
        v884 = v275;
        if ( !v275 )
          v276 = 0LL;
        v12 = 0LL;
        v922 = v276;
LABEL_332:
        if ( v7 >= 0 )
        {
          if ( (unsigned int)v813 > 2 )
          {
            v281 = (unsigned int *)lpMem;
            j = (size_t)lpMem;
            do
            {
              v282 = *v281;
              v801 = RtlULongLongAdd((unsigned __int64)v281, 4LL, &j);
              v7 = v801;
              if ( v801 < 0 )
                goto LABEL_346;
              v801 = RtlULongLongAdd(j, v282, &j);
              v7 = v801;
              if ( v801 < 0 )
                goto LABEL_346;
              v281 = (unsigned int *)j;
            }
            while ( (unsigned int)(v284 + 1) < 2 );
            v801 = RtlULongLongAdd(j, 4LL, &j);
            v7 = v801;
            if ( v801 < 0 )
            {
LABEL_346:
              v12 = 0LL;
              goto LABEL_347;
            }
            v286 = j;
            v287 = v285 == 0;
            v260 = v285;
            v12 = 0LL;
            if ( v287 )
              v286 = 0LL;
            v885 = v260;
            v923 = v286;
LABEL_347:
            if ( v7 < 0 )
              goto LABEL_533;
            dwBytes = 4;
            v801 = RtlUIntAdd(4u, v283, (int *)&dwBytes);
            v7 = v801;
            if ( v801 < 0
              || (v801 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v7 = v801, v801 < 0)
              || (v801 = RtlUIntAdd(dwBytes, v288, (int *)&dwBytes), v7 = v801, v801 < 0)
              || (v801 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v7 = v801, v801 < 0) )
            {
              v289 = v865;
            }
            else
            {
              v7 = RtlUIntAdd(dwBytes, v260, (int *)&dwBytes);
              v801 = v7;
              v289 = v865;
              if ( v7 >= 0 )
                v289 = dwBytes;
              v865 = v289;
            }
            if ( v7 < 0 )
              goto LABEL_533;
            if ( v289 > 0x400000 )
            {
              v7 = -2147418113;
              goto LABEL_359;
            }
            v830 = v289;
          }
          else
          {
            v7 = -1073741811;
            v801 = -1073741811;
          }
        }
      }
    }
    if ( v7 >= 0 )
    {
      v277 = v830;
      v278 = GetProcessHeap();
      v279 = (unsigned int *)HeapAlloc(v278, 8u, v277);
      v12 = 0LL;
      v280 = v279;
      if ( !v279 )
      {
        v7 = -805306345;
LABEL_359:
        v801 = v7;
        goto LABEL_533;
      }
      pcchLength = (size_t)v279;
      if ( !v810 )
      {
        v7 = -2147024809;
        v259 = 0LL;
        v801 = -2147024809;
        goto LABEL_533;
      }
      v953 = v830;
      v951[0] = v810;
      v952 = v162;
      v951[1] = v279;
      if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
        && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
      {
        v293 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v951);
        v291 = v830;
        v7 = v293 | 0x10000000;
        if ( v293 >= 0 )
          v291 = v953;
        v830 = v291;
      }
      else
      {
        LastError = GetLastError();
        v801 = LastError;
        v7 = LastError;
        if ( LastError > 0 )
        {
          v7 = (unsigned __int16)LastError | 0x80070000;
          v801 = v7;
        }
        v291 = v830;
        if ( v7 < 0 )
        {
LABEL_373:
          v12 = 0LL;
          if ( v7 == -805306333 )
          {
            v259 = v810;
            v7 = -2147024774;
            v801 = -2147024774;
            goto LABEL_533;
          }
          if ( v7 < 0 )
            goto LABEL_532;
          v842 = 0LL;
          if ( v291 < 4 )
          {
            v294 = -1073741762;
LABEL_384:
            v298 = v811;
            goto LABEL_385;
          }
          v295 = *v280;
          v296 = -1LL;
          v297 = -1LL;
          if ( v280 + 1 >= v280 )
            v297 = (unsigned __int64)(v280 + 1);
          v294 = v280 + 1 < v280 ? 0xC0000095 : 0;
          if ( v280 + 1 < v280 )
          {
LABEL_383:
            v12 = 0LL;
            goto LABEL_384;
          }
          if ( v291 - 4 < (unsigned int)v295 )
          {
LABEL_382:
            v294 = -1073741762;
            goto LABEL_383;
          }
          v300 = -1LL;
          if ( v297 + v295 >= v297 )
            v300 = v297 + v295;
          v294 = v297 + v295 < v297 ? 0xC0000095 : 0;
          if ( v297 + v295 < v297 )
          {
            v298 = v811;
            goto LABEL_456;
          }
          v301 = -1;
          if ( (unsigned int)v295 < 0xFFFFFFFC )
            v301 = v295 + 4;
          v294 = (unsigned int)v295 >= 0xFFFFFFFC ? 0xC0000095 : 0;
          if ( (unsigned int)(v295 + 4) < 4 )
            goto LABEL_383;
          if ( v291 - v301 < 4 )
            goto LABEL_382;
          v302 = *(unsigned int *)v300;
          v303 = -1LL;
          if ( v300 + 4 >= v300 )
            v303 = v300 + 4;
          v294 = v300 + 4 < v300 ? 0xC0000095 : 0;
          if ( v300 + 4 < v300 )
            goto LABEL_383;
          v304 = v301 + 4;
          v305 = -1;
          if ( v301 + 4 >= v301 )
            v305 = v301 + 4;
          v294 = v304 < v301 ? 0xC0000095 : 0;
          if ( v304 < v301 )
            goto LABEL_383;
          if ( v291 - v305 < (unsigned int)v302 )
            goto LABEL_382;
          if ( v303 + v302 >= v303 )
            v296 = v303 + v302;
          v294 = v303 + v302 < v303 ? 0xC0000095 : 0;
          if ( v303 + v302 < v303 )
            goto LABEL_383;
          v306 = v302 + v305;
          v307 = -1;
          if ( (unsigned int)v302 + v305 >= v305 )
            v307 = v302 + v305;
          v294 = v306 < v305 ? 0xC0000095 : 0;
          if ( v306 < v305 )
            goto LABEL_383;
          if ( v291 - v307 < 4 )
            goto LABEL_382;
          v308 = *(_DWORD *)v296;
          v309 = -1LL;
          dwBytes_4 = *(_DWORD *)v296;
          if ( v296 + 4 >= v296 )
            v309 = v296 + 4;
          v294 = v296 + 4 < v296 ? 0xC0000095 : 0;
          v832 = v309;
          if ( v296 + 4 < v296 )
            goto LABEL_383;
          v310 = v307 + 4;
          v311 = -1;
          if ( v307 + 4 >= v307 )
            v311 = v307 + 4;
          v294 = v310 < v307 ? 0xC0000095 : 0;
          if ( v310 < v307 )
            goto LABEL_383;
          if ( v291 - v311 < v308 )
            goto LABEL_382;
          v312 = v308 + v311;
          v313 = -1;
          if ( v308 + v311 >= v311 )
            v313 = v308 + v311;
          v294 = v312 < v311 ? 0xC0000095 : 0;
          if ( v312 < v311 )
            goto LABEL_383;
          if ( v291 != v313 || (unsigned int)v295 + v308 + (_DWORD)v302 + 12LL != v291 )
            goto LABEL_382;
          v314 = GetProcessHeap();
          v315 = HeapAlloc(v314, 8u, 0x30uLL);
          v12 = 0LL;
          v316 = v315;
          if ( !v315 )
          {
            v294 = -1073741801;
LABEL_445:
            v298 = v842;
            v333 = 0LL;
            if ( v294 < 0 )
            {
              v333 = v842;
              v298 = 0LL;
            }
            v811 = v298;
            if ( !v333 )
            {
LABEL_385:
              v7 = v294 | 0x10000000;
              v801 = v7;
              if ( v7 >= 0 )
              {
                v913 = 0LL;
                v299 = 0LL;
                v863 = 0LL;
                if ( !v298 || (v341 = (unsigned __int8 *)*((_QWORD *)v298 + 1), (v842 = v341) == 0LL) || !*v298 )
                {
                  v7 = -805306355;
LABEL_531:
                  v801 = v7;
                  goto LABEL_532;
                }
                v342 = (unsigned int)*v298;
                LODWORD(v843) = 0;
                if ( !v342 )
                  goto LABEL_493;
                v343 = v342 - 8;
                v832 = v343;
                v344 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v343);
                v12 = 0LL;
                v844 = v344;
                v345 = v344;
                if ( !v344 )
                {
                  v299 = v863;
                  goto LABEL_493;
                }
                v346 = 0;
                v808 = 0;
                v957 = (void *)0x7F1137FAB69605ELL;
                v347 = v341;
                v348 = v345;
                v349 = v343 & 7;
                if ( (v343 & 7) != 0 )
                {
                  v815 = -1;
                  v819 = 0;
                  v350 = 0;
                  v351 = 0;
                  v352 = 0;
                  v353 = 56;
                  do
                  {
                    v354 = *v347;
                    if ( v352 >= 4 )
                      v350 |= v354 << v353;
                    else
                      v351 |= v354 << (v353 - 32);
                    ++v352;
                    v353 -= 8;
                    ++v347;
                  }
                  while ( v352 < v349 );
                  v355 = v351 ^ 0x92F65A5;
                  v356 = v350 ^ 0x699A899C;
                  v819 = v351 ^ 0x92F65A5;
                  v357 = 0;
                  v815 = v350 ^ 0x699A899C;
                  if ( (v343 & 7) != 0 )
                  {
                    do
                    {
                      if ( v357 >= 4 )
                      {
                        v356 = __ROL4__(v356, 8);
                        *(_BYTE *)v348 = v356;
                      }
                      else
                      {
                        v355 = __ROL4__(v355, 8);
                        *(_BYTE *)v348 = v355;
                      }
                      ++v357;
                      v348 = (DirectUI *)((char *)v348 + 1);
                    }
                    while ( v357 < v349 );
                    v355 = v819;
                    v356 = v815;
                  }
                  v358 = v349 - 4;
                  if ( v358 <= 0 )
                  {
                    v359 = 0LL;
                    v815 = 0;
                    if ( v358 < 0 )
                    {
                      v355 = v355 >> (-8 * v358) << (-8 * v358);
                      v819 = v355;
                    }
LABEL_479:
                    v360 = v343 >> 3;
                    if ( v343 >> 3 )
                    {
                      v361 = HIDWORD(v957);
                      v362 = (char *)v348 + 7;
                      v363 = v347 + 2;
                      dwBytes = HIWORD(HIDWORD(v957));
                      dwBytes_4 = WORD1(v957);
                      v803 = WORD2(v957);
                      do
                      {
                        v364 = *(v363 - 1) | (*(v363 - 2) << 8);
                        v365 = v363[2] << 8;
                        v366 = *v363;
                        v363 += 8;
                        v367 = *(v363 - 7) | ((v366 | (v364 << 8)) << 8);
                        v368 = v367 ^ v355;
                        v369 = *(v363 - 3) | ((*(v363 - 4) | ((*(v363 - 5) | v365) << 8)) << 8);
                        v370 = v368 ^ v369 ^ v359 ^ v361 ^ 0xAB69605E;
                        v371 = (__ROL4__(v370, 10) + v803 * __ROL4__(v370 + 1419157410, 5)) ^ v368;
                        v372 = (WORD1(v957) * __ROR4__(v361 + v371, 9) - __ROL4__(v371, 2)) ^ v370;
                        v373 = (24670 * (v372 - v803) - (v372 >> 13)) ^ v371;
                        v374 = (dwBytes * __ROL4__(v373 ^ WORD1(v957), 6) - __ROL4__(v373, 2)) ^ v372;
                        v375 = (v361 - (v374 ^ 0xAB69605E)) ^ v373;
                        v376 = (dwBytes_4 * (v803 ^ v375)) ^ __ROR4__(v375, 6) ^ v374;
                        v377 = (__ROL4__(v376, 2) + 24670 * __ROR4__(v361 + v376, 15)) ^ v375;
                        v378 = (dwBytes * __ROR4__(v377 + 1419157410, 14) - __ROL4__(v377, 8)) ^ v376;
                        v379 = __ROR4__(v378, 10) ^ (v803 * __ROR4__(v378 ^ 0xAB69605E, 12)) ^ v377;
                        v380 = v378 ^ (v379 >> 10) ^ (WORD1(v957) * (v379 ^ dwBytes));
                        v381 = (dwBytes * (__ROR4__(~v380, 5) + 24670)) ^ v379;
                        v382 = v380 ^ (v381 - dwBytes) ^ 0xAB69605E;
                        v383 = ((v382 >> 2) + v803 * __ROL4__(v382 ^ dwBytes, 2)) ^ v381;
                        v384 = (__ROL4__(v383, 7) + WORD1(v957) * __ROR4__(v383 - v361, 6)) ^ v382;
                        v385 = (24670 * (v803 ^ v384) + __ROR4__(v384, 9)) ^ v383;
                        v386 = (__ROL4__(v385, 7) + dwBytes * __ROL4__(v385 ^ WORD1(v957), 5)) ^ v384;
                        v387 = v385 ^ v386 ^ v361 ^ 0xAB69605E;
                        v388 = (v803 * (__ROR4__(v387, 3) - WORD1(v957))) ^ v386;
                        v389 = (24670 * __ROR4__(v388 - v361, 1) - __ROR4__(v388, 6)) ^ v387;
                        v390 = (__ROL4__(v389, 14) + dwBytes * __ROL4__(v389 - 1419157410, 3)) ^ v388;
                        v391 = (v803 * __ROL4__(v390 - 1419157410, 15) - __ROR4__(v390, 14)) ^ v389;
                        v392 = (v391 >> 3) ^ (WORD1(v957) * (v391 ^ 0x605E)) ^ v390;
                        v815 = v350 ^ v392;
                        v350 = v369;
                        v393 = v351 ^ __ROL4__(v392, 2) ^ (24670 * __ROL4__(v392 ^ v361, 4));
                        v351 = v367;
                        v819 = v393 ^ v391;
                        *(v362 - 4) = v393 ^ v391;
                        v819 = __ROR4__(v819, 8);
                        *v362 = v815;
                        v362 += 8;
                        v815 = __ROR4__(v815, 8);
                        *(v362 - 13) = v819;
                        v819 = __ROR4__(v819, 8);
                        *(v362 - 9) = v815;
                        v815 = __ROR4__(v815, 8);
                        *(v362 - 14) = v819;
                        v819 = __ROR4__(v819, 8);
                        *(v362 - 10) = v815;
                        v815 = __ROR4__(v815, 8);
                        *(v362 - 15) = v819;
                        *(v362 - 11) = v815;
                        v355 = __ROR4__(v819, 8);
                        v359 = (unsigned int)__ROR4__(v815, 8);
                        v819 = v355;
                        v815 = v359;
                        --v360;
                      }
                      while ( v360 );
                      v346 = v808;
                      v343 = v832;
                      v345 = v844;
                    }
                    v12 = 0LL;
                    for ( i = 0LL; i < v343; ++i )
                      v346 ^= *((_BYTE *)v345 + i);
                    if ( v346 == *(_QWORD *)((char *)v842 + v343) )
                    {
                      v299 = v345;
                      v913 = v343;
                      v395 = v843;
                      v345 = 0LL;
                      v863 = v299;
                    }
                    else
                    {
                      v299 = v863;
                      v395 = -1073425151;
                    }
                    if ( v345 )
                    {
                      DirectUI::HFree(v345, (void *)v359);
                      v299 = v863;
                      v12 = 0LL;
                    }
                    if ( v395 >= 0 )
                    {
                      v396 = v913;
                      v397 = v299;
                      v827 = v299;
                      v7 = 0x10000000;
                      v299 = 0LL;
                      v858 = v913;
                      v863 = 0LL;
                      goto LABEL_494;
                    }
LABEL_493:
                    v396 = v858;
                    v7 = -805306367;
                    v397 = v827;
LABEL_494:
                    v801 = v7;
                    if ( v299 )
                    {
                      v398 = GetProcessHeap();
                      HeapFree(v398, 0, v299);
                      v396 = v858;
                      v12 = 0LL;
                      v863 = 0LL;
                    }
                    if ( v7 < 0 )
                      goto LABEL_532;
                    dwBytes = 0;
                    j = (size_t)v397;
                    if ( v396 >= 4 )
                    {
                      LODWORD(v843) = *v397;
                      v399 = RtlULongLongAdd((unsigned __int64)v397, 4LL, &j);
                      if ( v399 < 0 )
                        goto LABEL_530;
                      v399 = RtlUIntAdd(0, v400, (int *)&dwBytes);
                      if ( v399 < 0 )
                        goto LABEL_530;
                      if ( v401 - dwBytes >= v402 )
                      {
                        v403 = *(unsigned int *)j;
                        v399 = RtlULongLongAdd(j, v402, &j);
                        if ( v399 < 0 )
                          goto LABEL_530;
                        v399 = RtlUIntAdd(dwBytes, v404, (int *)&dwBytes);
                        if ( v399 < 0 )
                          goto LABEL_530;
                        if ( v405 - dwBytes >= (unsigned int)v403 )
                        {
                          v399 = RtlUIntAdd(dwBytes, v403, (int *)&dwBytes);
                          if ( v399 < 0 )
                            goto LABEL_530;
                          v408 = (const void *)j;
                          if ( (unsigned __int64)v397 + v406 >= v403 + j && (unsigned __int64)v397 + v406 - v403 - j < 8 )
                          {
                            v409 = v407;
                            v399 = (int)v407;
                            v410 = (unsigned int)v407;
                            if ( !j )
                              goto LABEL_519;
                            v399 = RtlULongLongAdd(j, (unsigned int)v403, &v832);
                            if ( v399 < 0 )
                              goto LABEL_527;
                            v412 = v832;
                            if ( (unsigned __int64)v408 < v832 )
                            {
                              do
                              {
                                v399 = RtlULongLongAdd(v411, 4LL, &v832);
                                if ( v399 < 0 )
                                  goto LABEL_530;
                                if ( v832 > v414 )
                                  goto LABEL_522;
                                v415 = RtlUIntAdd(4u, *v413, (int *)&dwBytes_4);
                                v399 = v415;
                                if ( v415 >= 0 )
                                  v417 = dwBytes_4;
                                v886 = v417;
                                if ( v415 < 0 )
                                  goto LABEL_530;
                                v399 = RtlULongLongAdd(v416, v417, (unsigned __int64 *)&v844);
                                if ( v399 < 0 )
                                  goto LABEL_530;
                                v411 = (unsigned __int64)v844;
                                if ( (unsigned __int64)v844 > v412 )
                                  goto LABEL_522;
                                ++v410;
                              }
                              while ( (unsigned __int64)v844 < v412 );
                            }
                            if ( v411 == v412 )
                            {
LABEL_519:
                              if ( (_DWORD)v403 )
                              {
                                v418 = GetProcessHeap();
                                v409 = HeapAlloc(v418, 8u, v403);
                                if ( !v409 )
                                {
                                  v399 = -1073741801;
                                  goto LABEL_527;
                                }
                                v399 = 0;
                              }
                              if ( v408 )
                                memcpy_0(v409, v408, v403);
                              v841 = v409;
                              v840 = __PAIR64__(v403, v410);
LABEL_527:
                              if ( v399 < 0 || (_DWORD)v843 == (_DWORD)v840 )
                                goto LABEL_530;
                              goto LABEL_529;
                            }
LABEL_522:
                            v399 = -1073741811;
LABEL_530:
                            v7 = v399 | 0x10000000;
                            v12 = 0LL;
                            goto LABEL_531;
                          }
                        }
                      }
                    }
LABEL_529:
                    v399 = -1073741762;
                    goto LABEL_530;
                  }
                  v359 = v356 >> (8 * (4 - v358)) << (8 * (4 - v358));
                }
                else
                {
                  v355 = 0;
                  v351 = 0;
                  v819 = 0;
                  v350 = -1;
                  v359 = 0LL;
                }
                v815 = v359;
                goto LABEL_479;
              }
LABEL_532:
              v259 = v810;
              goto LABEL_533;
            }
            v334 = (void *)v333[1];
            if ( v334 )
            {
              v335 = GetProcessHeap();
              HeapFree(v335, 0, v334);
              v333[1] = 0LL;
            }
            v336 = (void *)v333[3];
            if ( v336 )
            {
              v337 = GetProcessHeap();
              HeapFree(v337, 0, v336);
              v333[3] = 0LL;
            }
            v338 = (void *)v333[5];
            if ( v338 )
            {
              v339 = GetProcessHeap();
              HeapFree(v339, 0, v338);
              v333[5] = 0LL;
            }
            v340 = GetProcessHeap();
            HeapFree(v340, 0, v333);
            v298 = v811;
LABEL_456:
            v12 = 0LL;
            goto LABEL_385;
          }
          if ( v297 )
          {
            *(_DWORD *)v315 = v295;
            v317 = GetProcessHeap();
            v318 = HeapAlloc(v317, 8u, v295);
            v12 = 0LL;
            if ( !v318 )
            {
LABEL_425:
              v294 = -1073741801;
              goto LABEL_437;
            }
            v316[1] = v318;
            memcpy_0(v318, (const void *)v297, v295);
            v12 = 0LL;
          }
          else
          {
            *(_DWORD *)v315 = 0;
            v315[1] = 0LL;
          }
          if ( v303 )
          {
            *((_DWORD *)v316 + 4) = v302;
            v319 = GetProcessHeap();
            v320 = HeapAlloc(v319, 8u, v302);
            v12 = 0LL;
            if ( !v320 )
              goto LABEL_425;
            v316[3] = v320;
            memcpy_0(v320, (const void *)v303, v302);
            v12 = 0LL;
          }
          else
          {
            *((_DWORD *)v316 + 4) = 0;
            v316[3] = 0LL;
          }
          v321 = (const void *)v832;
          if ( v832 )
          {
            v322 = dwBytes_4;
            *((_DWORD *)v316 + 8) = dwBytes_4;
            v323 = v322;
            v324 = GetProcessHeap();
            v325 = HeapAlloc(v324, 8u, v323);
            v12 = 0LL;
            if ( !v325 )
              goto LABEL_425;
            v316[5] = v325;
            memcpy_0(v325, v321, v323);
            v12 = 0LL;
          }
          else
          {
            *((_DWORD *)v316 + 8) = 0;
            v316[5] = 0LL;
          }
          v842 = v316;
          v294 = 0;
          v316 = 0LL;
LABEL_437:
          if ( v316 )
          {
            v326 = (void *)v316[1];
            if ( v326 )
            {
              v327 = GetProcessHeap();
              HeapFree(v327, 0, v326);
              v316[1] = 0LL;
            }
            v328 = (void *)v316[3];
            if ( v328 )
            {
              v329 = GetProcessHeap();
              HeapFree(v329, 0, v328);
              v316[3] = 0LL;
            }
            v330 = (void *)v316[5];
            if ( v330 )
            {
              v331 = GetProcessHeap();
              HeapFree(v331, 0, v330);
              v316[5] = 0LL;
            }
            v332 = GetProcessHeap();
            HeapFree(v332, 0, v316);
            v12 = 0LL;
          }
          goto LABEL_445;
        }
        v7 = -2147467259;
      }
      v801 = v7;
      goto LABEL_373;
    }
  }
LABEL_533:
  v419 = v867;
  if ( v867 )
  {
    v420 = GetProcessHeap();
    HeapFree(v420, 0, v419);
    v12 = 0LL;
  }
  v421 = v876;
  if ( v876 )
  {
    v422 = (void *)*((_QWORD *)v876 + 1);
    if ( v422 )
    {
      v423 = GetProcessHeap();
      HeapFree(v423, 0, v422);
      v421[1] = 0LL;
    }
    v424 = (void *)v421[3];
    if ( v424 )
    {
      v425 = GetProcessHeap();
      HeapFree(v425, 0, v424);
      v421[3] = 0LL;
    }
    v426 = (void *)v421[5];
    if ( v426 )
    {
      v427 = GetProcessHeap();
      HeapFree(v427, 0, v426);
      v421[5] = 0LL;
    }
    v428 = GetProcessHeap();
    HeapFree(v428, 0, v421);
    v12 = 0LL;
    v876 = 0LL;
  }
  if ( v259 )
  {
    v429 = GetProcessHeap();
    HeapFree(v429, 0, v259);
    v12 = 0LL;
  }
  v430 = (void *)pcchLength;
  if ( pcchLength )
  {
    v431 = GetProcessHeap();
    HeapFree(v431, 0, v430);
    v12 = 0LL;
  }
  v432 = v811;
  if ( v811 )
  {
    v433 = (void *)*((_QWORD *)v811 + 1);
    if ( v433 )
    {
      v434 = GetProcessHeap();
      HeapFree(v434, 0, v433);
      v432[1] = 0LL;
    }
    v435 = (void *)v432[3];
    if ( v435 )
    {
      v436 = GetProcessHeap();
      HeapFree(v436, 0, v435);
      v432[3] = 0LL;
    }
    v437 = (void *)v432[5];
    if ( v437 )
    {
      v438 = GetProcessHeap();
      HeapFree(v438, 0, v437);
      v432[5] = 0LL;
    }
    v439 = GetProcessHeap();
    HeapFree(v439, 0, v432);
    v12 = 0LL;
  }
  v440 = v827;
  if ( v827 )
  {
    v441 = GetProcessHeap();
    HeapFree(v441, 0, v440);
    v12 = 0LL;
  }
  if ( v7 < 0 )
    goto LABEL_561;
  if ( !(_DWORD)v840 )
  {
LABEL_559:
    v7 = -1073425151;
    goto LABEL_560;
  }
  if ( v841 == v12 || (unsigned int)v840 <= (unsigned int)v12 )
  {
    v7 = -1073741811;
    v801 = -1073741811;
  }
  else
  {
    pcchLength = (size_t)v841;
    v801 = RtlULongLongAdd((unsigned __int64)v841, 4LL, &pcchLength);
    v7 = v801;
    if ( v801 < 0 )
    {
      v442 = v887;
      v443 = v925;
    }
    else
    {
      v443 = (int *)pcchLength;
      v887 = v442;
      if ( !v442 )
        v443 = (int *)v12;
      v925 = v443;
    }
    if ( v801 < 0 )
      goto LABEL_561;
    if ( v442 != 4 )
    {
LABEL_572:
      v7 = -1073741789;
      goto LABEL_560;
    }
    v845 = *v443;
  }
  if ( v7 < 0 )
    goto LABEL_561;
  v7 = v845;
  if ( v845 == -805306333 )
    v7 = -2147024774;
  v801 = v7;
  v845 = v7;
  if ( v7 != -2147024774 && v7 < 0 )
  {
LABEL_561:
    LODWORD(v3) = (_DWORD)psz;
    goto LABEL_109;
  }
  if ( (_DWORD)v840 != 6 )
    goto LABEL_559;
  if ( v841 == v12 )
  {
    v7 = -1073741811;
    v801 = -1073741811;
    goto LABEL_595;
  }
  v444 = (unsigned __int64)v841;
  j = (size_t)v841;
  do
  {
    v801 = RtlULongLongAdd(v444, 4LL, &j);
    v7 = v801;
    if ( v801 < 0 )
    {
      v12 = 0LL;
      goto LABEL_591;
    }
    v446 = RtlULongLongAdd(j, v445, &j);
    v12 = 0LL;
    v801 = v446;
    v7 = v446;
    if ( v446 < 0 )
      goto LABEL_591;
    v444 = j;
  }
  while ( v447 == -1 );
  v801 = RtlULongLongAdd(j, 4LL, &j);
  v7 = v801;
  if ( v801 < 0 )
  {
LABEL_591:
    v448 = v888;
    v449 = v926;
    goto LABEL_592;
  }
  v449 = (_QWORD *)j;
  v888 = v448;
  if ( !v448 )
    v449 = v12;
  v926 = v449;
LABEL_592:
  if ( v7 < 0 )
    goto LABEL_561;
  if ( v448 != 8 )
    goto LABEL_572;
  v931 = *v449;
LABEL_595:
  if ( v7 < 0 )
    goto LABEL_561;
  if ( v841 == v12 )
  {
    v7 = -1073741811;
    v801 = -1073741811;
    goto LABEL_611;
  }
  v450 = (unsigned __int64)v841;
  j = (size_t)v841;
  while ( 2 )
  {
    v801 = RtlULongLongAdd(v450, 4LL, &j);
    v7 = v801;
    if ( v801 < 0 )
    {
      v12 = 0LL;
      goto LABEL_607;
    }
    v452 = RtlULongLongAdd(j, v451, &j);
    v12 = 0LL;
    v801 = v452;
    v7 = v452;
    if ( v452 < 0 )
      goto LABEL_607;
    v450 = j;
    if ( (unsigned int)(v453 + 1) < 2 )
      continue;
    break;
  }
  v801 = RtlULongLongAdd(j, 4LL, &j);
  v7 = v801;
  if ( v801 < 0 )
  {
LABEL_607:
    v454 = v889;
    v455 = v927;
    goto LABEL_608;
  }
  v455 = (_DWORD *)j;
  v889 = v454;
  if ( !v454 )
    v455 = v12;
  v927 = v455;
LABEL_608:
  if ( v7 < 0 )
    goto LABEL_561;
  if ( v454 != 4 )
    goto LABEL_572;
  v896 = *v455;
LABEL_611:
  if ( v7 < 0 )
    goto LABEL_561;
  if ( v841 == v12 )
  {
    v7 = -1073741811;
    goto LABEL_560;
  }
  v456 = (unsigned __int64)v841;
  j = (size_t)v841;
  while ( 1 )
  {
    v801 = RtlULongLongAdd(v456, 4LL, &j);
    v7 = v801;
    if ( v801 < 0 )
      break;
    v801 = RtlULongLongAdd(j, v457, &j);
    v7 = v801;
    if ( v801 < 0 )
      break;
    v456 = j;
    if ( (unsigned int)(v458 + 1) >= 3 )
    {
      v801 = RtlULongLongAdd(j, 4LL, &j);
      v7 = v801;
      if ( v801 >= 0 )
      {
        v460 = j;
        v890 = v459;
        if ( !v459 )
          v460 = 0LL;
        v928 = v460;
      }
      break;
    }
  }
  if ( v7 < 0 )
    goto LABEL_636;
  v461 = (unsigned int *)v841;
  j = (size_t)v841;
  do
  {
    v462 = *v461;
    v801 = RtlULongLongAdd((unsigned __int64)v461, 4LL, &j);
    v7 = v801;
    if ( v801 < 0 )
      goto LABEL_631;
    v801 = RtlULongLongAdd(j, v462, &j);
    v7 = v801;
    if ( v801 < 0 )
      goto LABEL_631;
    v461 = (unsigned int *)j;
  }
  while ( (unsigned int)(v463 + 1) < 4 );
  v801 = RtlULongLongAdd(j, 4LL, &j);
  v7 = v801;
  if ( v801 < 0 )
  {
LABEL_631:
    v464 = v892;
    v465 = v929;
    goto LABEL_632;
  }
  v465 = (unsigned int *)j;
  v892 = v464;
  if ( !v464 )
    v465 = 0LL;
  v929 = v465;
LABEL_632:
  if ( v7 < 0 )
  {
    v466 = v894;
  }
  else
  {
    if ( v464 != 4 )
      goto LABEL_634;
    v466 = *v465;
    v894 = *v465;
  }
  if ( v7 < 0 )
    goto LABEL_636;
  v467 = (unsigned int *)v841;
  j = (size_t)v841;
  do
  {
    v468 = *v467;
    v801 = RtlULongLongAdd((unsigned __int64)v467, 4LL, &j);
    v7 = v801;
    if ( v801 < 0 )
      goto LABEL_648;
    v801 = RtlULongLongAdd(j, v468, &j);
    v7 = v801;
    if ( v801 < 0 )
      goto LABEL_648;
    v467 = (unsigned int *)j;
  }
  while ( (unsigned int)(v471 + 1) < 5 );
  v801 = RtlULongLongAdd(j, 4LL, &j);
  v7 = v801;
  if ( v801 < 0 )
  {
LABEL_648:
    v472 = v895;
    v473 = v930;
    goto LABEL_649;
  }
  v473 = (_DWORD *)j;
  v895 = v472;
  if ( !v472 )
    v473 = 0LL;
  v930 = v473;
LABEL_649:
  if ( v7 < 0 )
  {
    v474 = v866;
LABEL_653:
    if ( v7 < 0 )
      goto LABEL_636;
    if ( v906 != v931 )
    {
      v7 = -1073425151;
      goto LABEL_635;
    }
    v864 = v896;
    v873 = v466;
    v853 = v474;
    if ( v466 > 4 || v469 > 4 )
    {
      v7 = -2147024774;
      v801 = -2147024774;
      goto LABEL_636;
    }
    memcpy_0(v911, v470, v469);
    v12 = 0LL;
    if ( v845 )
      v7 = v845;
LABEL_560:
    v801 = v7;
    goto LABEL_561;
  }
  if ( v472 == 4 )
  {
    v474 = *v473;
    v866 = *v473;
    goto LABEL_653;
  }
LABEL_634:
  v7 = -1073741789;
LABEL_635:
  v801 = v7;
LABEL_636:
  LODWORD(v3) = (_DWORD)psz;
  v12 = 0LL;
LABEL_109:
  v8 = (wchar_t *)v807;
LABEL_110:
  v9 = (void *)v809;
LABEL_111:
  v813 = 0LL;
  v83 = lpMem;
  if ( lpMem )
  {
    v84 = GetProcessHeap();
    HeapFree(v84, 0, v83);
    v12 = 0LL;
    lpMem = 0LL;
  }
  v840 = 0LL;
  v85 = v841;
  if ( v841 )
  {
    v86 = GetProcessHeap();
    HeapFree(v86, 0, v85);
    v12 = 0LL;
    v841 = 0LL;
  }
  if ( v8 )
  {
    v87 = GetProcessHeap();
    HeapFree(v87, 0, v8);
    v12 = 0LL;
  }
  if ( v9 )
  {
    v88 = GetProcessHeap();
    HeapFree(v88, 0, v9);
    v12 = 0LL;
  }
  if ( v7 < 0 )
    goto LABEL_1066;
  if ( v853 == (_DWORD)v12 )
    goto LABEL_1063;
  v807 = (STRSAFE_PCNZWCH)v12;
  v824 = 0LL;
  v89 = v12;
  v825 = 0LL;
  v90 = (wchar_t *)v12;
  v874 = 0LL;
  v875 = 0LL;
  v848 = (int)v12;
  v932 = &unk_1805F9890;
  v907 = 160LL;
  v91 = GetProcessHeap();
  v92 = HeapAlloc(v91, 8u, 0xA0uLL);
  v12 = 0LL;
  v93 = v92;
  if ( !v92 )
    goto LABEL_1055;
  memcpy_0(v92, v932, v907);
  v94 = (unsigned int)v907;
  v89 = v93;
  v810 = v93;
  v908 = 8LL;
  v933 = &unk_1805F9880;
  v95 = GetProcessHeap();
  v96 = (wchar_t *)HeapAlloc(v95, 8u, 8uLL);
  v12 = 0LL;
  v97 = v96;
  if ( !v96 )
    goto LABEL_1054;
  memcpy_0(v96, v933, v908);
  v98 = v908;
  v807 = v97;
  v934 = __rdtsc();
  dwBytes = 0;
  if ( (int)RtlUIntAdd(4u, 4, (int *)&dwBytes_4) < 0 )
    goto LABEL_684;
  v854 = dwBytes_4;
  if ( (int)RtlUIntAdd(0, dwBytes_4, (int *)&dwBytes) < 0 )
    goto LABEL_684;
  if ( (int)RtlUIntAdd(v99, v94, (int *)&dwBytes_4) < 0 )
    goto LABEL_684;
  v854 = dwBytes_4;
  v100 = RtlUIntAdd(dwBytes, dwBytes_4, (int *)&dwBytes);
  if ( (v102 | v100) < 0 )
    goto LABEL_684;
  if ( (int)RtlUIntAdd(v101, v98, (int *)&dwBytes_4) < 0 )
    goto LABEL_684;
  v854 = dwBytes_4;
  v103 = RtlUIntAdd(dwBytes, dwBytes_4, (int *)&dwBytes);
  if ( (v105 | v103) < 0 )
    goto LABEL_684;
  if ( (int)RtlUIntAdd(v104, (int)v12 + 8, (int *)&dwBytes_4) < 0 )
    goto LABEL_684;
  v854 = dwBytes_4;
  v106 = RtlUIntAdd(dwBytes, dwBytes_4, (int *)&dwBytes);
  if ( (v107 | v106) < 0 )
    goto LABEL_684;
  HIDWORD(v824) = dwBytes;
  v108 = dwBytes;
  v109 = GetProcessHeap();
  v110 = HeapAlloc(v109, 8u, v108);
  v12 = 0LL;
  if ( !v110 )
    goto LABEL_684;
  v825 = v110;
  LODWORD(v824) = 0;
  v897 = 4;
  if ( (int)RtlULongLongAdd((unsigned __int64)v110, 4LL, (unsigned __int64 *)&v834) < 0
    || v111 + 2 > (unsigned int *)((char *)v111 + HIDWORD(v824)) )
  {
    goto LABEL_684;
  }
  v113 = v834;
  *v111 = v112;
  *v113 = v897;
  v114 = v824 + 1;
  LODWORD(v824) = v824 + 1;
  if ( !(_DWORD)v94 )
  {
    v480 = -1073741811;
    goto LABEL_670;
  }
  if ( v825 != v12 )
  {
    v475 = (int *)v825;
    v827 = v825;
    if ( v114 )
    {
      while ( (int)RtlUIntAdd(4u, *v475, (int *)&dwBytes_4) >= 0 )
      {
        v898 = dwBytes_4;
        v477 = RtlULongLongAdd(v476, dwBytes_4, (unsigned __int64 *)&v827);
        v12 = 0LL;
        if ( v477 < 0 )
          goto LABEL_684;
        v475 = (int *)v827;
        if ( v479 + 1 >= v478 )
          goto LABEL_666;
      }
      goto LABEL_683;
    }
LABEL_666:
    v480 = RtlULongLongAdd((unsigned __int64)v475, 4LL, (unsigned __int64 *)&v834);
    if ( v480 < 0 )
      goto LABEL_683;
    if ( (char *)v481 + v94 + 4 > (char *)v825 + HIDWORD(v824) )
      goto LABEL_1065;
    v482 = v834;
    *v481 = v94;
    memcpy_0(v482, v93, v94);
    v114 = v824 + 1;
    v12 = 0LL;
    LODWORD(v824) = v824 + 1;
    v112 = 4;
LABEL_670:
    if ( v480 < 0 )
      goto LABEL_684;
LABEL_671:
    if ( !v98 )
    {
      v489 = -1073741811;
LABEL_686:
      if ( v489 < 0 )
        goto LABEL_684;
      v483 = 4;
LABEL_688:
      v935 = v934;
      if ( v825 == v12 )
      {
        if ( (int)RtlUIntAdd(v483, 8, (int *)&dwBytes_4) < 0 )
          goto LABEL_684;
        v900 = dwBytes_4;
        if ( (int)RtlUIntAdd(HIDWORD(v824), dwBytes_4, (int *)&v824 + 1) < 0 )
          goto LABEL_684;
        LODWORD(v824) = v824 + 1;
        goto LABEL_699;
      }
      v493 = (int *)v825;
      v827 = v825;
      if ( v114 )
      {
        while ( (int)RtlUIntAdd(4u, *v493, (int *)&dwBytes_4) >= 0 )
        {
          v900 = dwBytes_4;
          v495 = RtlULongLongAdd(v494, dwBytes_4, (unsigned __int64 *)&v827);
          v12 = 0LL;
          if ( v495 < 0 )
            goto LABEL_684;
          v493 = (int *)v827;
          if ( v497 + 1 >= v496 )
            goto LABEL_696;
        }
        goto LABEL_683;
      }
LABEL_696:
      if ( (int)RtlULongLongAdd((unsigned __int64)v493, 4LL, (unsigned __int64 *)&v834) >= 0
        && v498 + 3 <= (_DWORD *)((char *)v825 + HIDWORD(v824)) )
      {
        v499 = v834;
        *v498 = 8;
        *v499 = v935;
        LODWORD(v824) = v824 + 1;
LABEL_699:
        if ( (int)RtlUIntAdd(v492, v492, (int *)&dwBytes_4) < 0 )
          goto LABEL_684;
        v901 = dwBytes_4;
        LODWORD(v843) = dwBytes_4;
        if ( (int)RtlUIntAdd(v500, 8, (int *)&dwBytes_4) < 0 )
          goto LABEL_684;
        v901 = dwBytes_4;
        if ( (int)RtlUIntAdd(v501, dwBytes_4, (int *)&v843) < 0 )
          goto LABEL_684;
        j = (size_t)v12;
        v502 = (unsigned int)v12;
        v877 = v12;
        v842 = v12;
        v503 = v12;
        dwBytes_4 = (unsigned int)v12;
        v504 = (int *)v12;
        v867 = v12;
        v829 = (unsigned int)v12;
        v835 = v12;
        v811 = v12;
        v857 = (unsigned int)v12;
        v909 = __rdtsc();
        v836 = 8;
        v505 = RtlUIntAdd(8u, SHIDWORD(v824), (int *)&v836);
        if ( v505 >= 0 )
        {
          v507 = (v836 + 7) & 0xFFFFFFF8;
          if ( v507 >= v836 )
          {
            v836 = (v836 + 7) & 0xFFFFFFF8;
            v508 = v507;
            v509 = GetProcessHeap();
            v510 = (char *)HeapAlloc(v509, 8u, v508);
            v12 = 0LL;
            v511 = v510;
            if ( v510 )
            {
              v957 = v510;
              *(_DWORD *)v510 = v824;
              v505 = RtlULongLongAdd((unsigned __int64)v510, 4LL, (unsigned __int64 *)&v957);
              if ( v505 < 0
                || (v513 = v957,
                    *(_DWORD *)v957 = HIDWORD(v824),
                    v505 = RtlULongLongAdd((unsigned __int64)v513, v512, (unsigned __int64 *)&v957),
                    v505 < 0) )
              {
                v506 = (size_t)v504;
              }
              else
              {
                *(_QWORD *)&v511[v836 - 8] = v909;
                memcpy_0(v957, v825, HIDWORD(v824));
                v502 = v836;
                v12 = 0LL;
                v506 = (size_t)v511;
                j = (size_t)v511;
                v511 = 0LL;
              }
              if ( v511 )
              {
                v514 = GetProcessHeap();
                HeapFree(v514, 0, v511);
                v506 = j;
                v12 = 0LL;
              }
            }
            else
            {
              v505 = -1073741801;
              v506 = (size_t)v504;
            }
          }
          else
          {
            v505 = -1073741675;
          }
        }
        v515 = v505 | 0x10000000;
        if ( v515 < 0 )
          goto LABEL_805;
        v938 = (__int64 *)v12;
        v516 = (DirectUI *)v12;
        v939 = (__int64)v12;
        v940 = v12;
        v941 = (__int64)v12;
        v893 = v12;
        v937 = (char *)v12;
        v844 = (DirectUI *)v12;
        if ( v506 )
        {
          v518 = v502;
          v827 = (LPVOID)v502;
          if ( v502 && (v519 = DirectUI::HAlloc((DirectUI *)(v502 + 8LL)), v12 = 0LL, v833 = v519, (v520 = v519) != 0LL) )
          {
            v521 = (unsigned __int8 *)j;
            v522 = 0;
            v808 = 0;
            v523 = 0LL;
            if ( v518 )
            {
              do
              {
                v522 ^= *(_BYTE *)(v523 + j);
                ++v523;
              }
              while ( v523 < v518 );
              v808 = v522;
            }
            v524 = -1;
            v822 = 0;
            v818 = -1;
            v826 = 0;
            v957 = (void *)0xC81ECB17B1B54A58LL;
            v525 = v520;
            dwBytes = 0;
            v526 = 0;
            v527 = v518 & 7;
            if ( (v518 & 7) != 0 )
            {
              v528 = 0;
              v826 = 0;
              dwBytes = 0;
              v529 = 56;
              do
              {
                v530 = (size_t)(v521 + 1);
                v531 = *v521;
                pcchLength = v530;
                if ( v526 >= 4 )
                {
                  v532 = dwBytes;
                  v528 |= v531 << v529;
                }
                else
                {
                  v532 = (v531 << (v529 - 32)) | dwBytes;
                  dwBytes = v532;
                }
                v521 = (unsigned __int8 *)pcchLength;
                ++v526;
                v529 -= 8;
              }
              while ( v526 < v527 );
              v826 = v528;
              v533 = v528 ^ 0x42F6B18D;
              v526 = v532 ^ 0xB17A307A;
              v818 = v533;
              v822 = v532 ^ 0xB17A307A;
              v534 = 0;
              if ( (v518 & 7) != 0 )
              {
                do
                {
                  if ( v534 >= 4 )
                  {
                    v533 = __ROL4__(v533, 8);
                    *v525 = v533;
                  }
                  else
                  {
                    v526 = __ROL4__(v526, 8);
                    *v525 = v526;
                  }
                  ++v534;
                  ++v525;
                }
                while ( v534 < v527 );
                v526 = v822;
                v533 = v818;
              }
              v535 = v527 - 4;
              if ( v535 <= 0 )
              {
                v524 = 0;
                v818 = 0;
                if ( v535 < 0 )
                {
                  v526 = (unsigned int)v526 >> (-8 * v535) << (-8 * v535);
                  v822 = v526;
                }
              }
              else
              {
                v524 = v533 >> (8 * (4 - v535)) << (8 * (4 - v535));
                v818 = v524;
              }
            }
            v832 = v518 >> 3;
            if ( v518 >> 3 )
            {
              v536 = v525 + 7;
              v537 = WORD2(v957);
              v538 = v832;
              v539 = v826;
              v540 = dwBytes;
              LODWORD(v809) = WORD1(v957);
              v541 = v521 + 2;
              v839 = HIWORD(HIDWORD(v957));
              do
              {
                v542 = v541[1] | ((*v541 | ((*(v541 - 1) | (*(v541 - 2) << 8)) << 8)) << 8);
                v543 = v541[5];
                v544 = (v541[4] | ((v541[3] | (v541[2] << 8)) << 8)) << 8;
                v541 += 8;
                v545 = v543 | v544;
                v546 = v545 ^ v524;
                v547 = v542 ^ HIDWORD(v957) ^ (v546 - 19032) ^ v526;
                v548 = (__ROR4__(v547, 7) + WORD1(v957) * __ROR4__(v547 ^ HIDWORD(v957), 15)) ^ v546;
                v549 = (v537 * __ROR4__(v548 - 1313519016, 9) - __ROR4__(v548, 10)) ^ v547;
                v550 = (__ROL4__(v549, 5) + v839 * __ROL4__(v537 ^ v549, 4)) ^ v548;
                v551 = (HIDWORD(v957) - (v550 ^ 0xB1B54A58)) ^ v549;
                v552 = (WORD1(v957) * (v551 - 19032) - (v551 >> 6)) ^ v550;
                v553 = (19032 * (v537 ^ __ROR4__(v552, 15))) ^ v551;
                v554 = (v537 * (v839 + __ROR4__(~v553, 3))) ^ v552;
                v555 = (v554 - HIDWORD(v957) - 19032) ^ v553;
                v556 = (v809 * (v839 ^ v555)) ^ __ROR4__(v555, 10) ^ v554;
                v557 = __ROR4__(v556, 3) ^ (v537 * __ROL4__(v556 ^ 0x4A58, 6)) ^ v555;
                v558 = (19032 * (__ROR4__(v557, 15) - v839)) ^ v556;
                v559 = (v558 >> 15) ^ (19032 * __ROL4__(v558 - v537, 3)) ^ (v558 >> 1) ^ (19032 * (v839 ^ v558)) ^ v557;
                v560 = (WORD1(v957) * (v559 - v537) - (v559 >> 13)) ^ v558;
                v561 = __ROR4__(v560, 11) ^ (v537 * __ROR4__(-1313519016 - v560, 9)) ^ v559;
                v562 = (v561 - v839 + 1313519016) ^ v560;
                v563 = (19032 * (WORD1(v957) ^ v562) - __ROR4__(v562, 7)) ^ v561;
                v564 = (WORD1(v957) * __ROL4__(v839 ^ v563, 4) - __ROR4__(v563, 16)) ^ v562;
                v565 = (__ROR4__(v564, 4) + v537 * __ROR4__(-1313519016 - v564, 10)) ^ v563;
                v566 = __ROR4__(v565, 9) ^ (v839 * __ROR4__(v565 + 1313519016, 4)) ^ v564;
                v567 = (19032 * __ROL4__(v566 ^ HIDWORD(v957), 8) - __ROL4__(v566, 2)) ^ v565;
                v568 = (WORD1(v957) * __ROR4__(HIDWORD(v957) - v567, 11) - __ROR4__(v567, 12)) ^ v566;
                v569 = (v568 >> 8) ^ (v537 * (WORD1(v957) ^ v568)) ^ v567;
                v822 = v540 ^ v569;
                v540 = v542;
                v818 = v568 ^ v569 ^ v539 ^ HIDWORD(v957) ^ 0xB1B54A58;
                v539 = v545;
                *(v536 - 4) = v822;
                v822 = __ROR4__(v822, 8);
                *v536 = v818;
                v536 += 8;
                v818 = __ROR4__(v818, 8);
                *(v536 - 13) = v822;
                v822 = __ROR4__(v822, 8);
                *(v536 - 9) = v818;
                v818 = __ROR4__(v818, 8);
                *(v536 - 14) = v822;
                v822 = __ROR4__(v822, 8);
                *(v536 - 10) = v818;
                v818 = __ROR4__(v818, 8);
                *(v536 - 15) = v822;
                *(v536 - 11) = v818;
                v526 = __ROR4__(v822, 8);
                v524 = __ROR4__(v818, 8);
                v822 = v526;
                v818 = v524;
                --v538;
              }
              while ( v538 );
              v522 = v808;
              v7 = v801;
              v503 = v835;
              v516 = v844;
              v518 = (unsigned __int64)v827;
              v520 = v833;
            }
            v570 = v518 + 8;
            *(_QWORD *)&v520[v518] = v522;
            v893 = v520;
            v937 = (char *)(v518 + 8);
            v938 = &qword_1805F9888;
            v939 = 8LL;
            v941 = 160LL;
            v940 = (unsigned __int8 *)xmmword_1805F97E0;
            v571 = GetProcessHeap();
            v572 = HeapAlloc(v571, 8u, 0x30uLL);
            v12 = 0LL;
            v573 = v572;
            if ( v572 )
            {
              *v572 = v570;
              v574 = GetProcessHeap();
              v575 = HeapAlloc(v574, 8u, v570);
              v12 = 0LL;
              if ( !v575 )
                goto LABEL_744;
              *((_QWORD *)v573 + 1) = v575;
              memcpy_0(v575, v520, v570);
              v573[4] = 160;
              v576 = GetProcessHeap();
              v577 = HeapAlloc(v576, 8u, 0xA0uLL);
              v12 = 0LL;
              if ( !v577 )
                goto LABEL_744;
              *((_QWORD *)v573 + 3) = v577;
              *v577 = xmmword_1805F97E0[0];
              v577[1] = xmmword_1805F97E0[1];
              v577[2] = xmmword_1805F97E0[2];
              v577[3] = xmmword_1805F97E0[3];
              v577[4] = xmmword_1805F97E0[4];
              v577[5] = xmmword_1805F97E0[5];
              v577[6] = xmmword_1805F97E0[6];
              v577[7] = xmmword_1805F97E0[7];
              v577[8] = xmmword_1805F97E0[8];
              v577[9] = xmmword_1805F97E0[9];
              v573[8] = 8;
              v578 = GetProcessHeap();
              v579 = HeapAlloc(v578, 8u, 8uLL);
              v12 = 0LL;
              if ( v579 )
              {
                *((_QWORD *)v573 + 5) = v579;
                v516 = (DirectUI *)v573;
                *v579 = qword_1805F9888;
                v517 = 0;
                v573 = 0LL;
              }
              else
              {
LABEL_744:
                v517 = -1073741801;
              }
              if ( v573 )
              {
                v580 = (void *)*((_QWORD *)v573 + 1);
                if ( v580 )
                {
                  v581 = GetProcessHeap();
                  HeapFree(v581, 0, v580);
                  *((_QWORD *)v573 + 1) = 0LL;
                }
                v582 = (void *)*((_QWORD *)v573 + 3);
                if ( v582 )
                {
                  v583 = GetProcessHeap();
                  HeapFree(v583, 0, v582);
                  *((_QWORD *)v573 + 3) = 0LL;
                }
                v584 = (void *)*((_QWORD *)v573 + 5);
                if ( v584 )
                {
                  v585 = GetProcessHeap();
                  HeapFree(v585, 0, v584);
                  *((_QWORD *)v573 + 5) = 0LL;
                }
                v586 = GetProcessHeap();
                HeapFree(v586, 0, v573);
                v12 = 0LL;
              }
            }
            else
            {
              v517 = -1073741801;
            }
            if ( v517 >= 0 )
            {
              v877 = v516;
              v516 = 0LL;
            }
          }
          else
          {
            v517 = -1073741823;
          }
          v587 = v893;
          if ( v893 )
          {
            v588 = GetProcessHeap();
            HeapFree(v588, 0, v587);
            v12 = 0LL;
            v893 = 0LL;
          }
          if ( v516 )
          {
            v589 = (void *)*((_QWORD *)v516 + 1);
            if ( v589 )
            {
              v590 = GetProcessHeap();
              HeapFree(v590, 0, v589);
              *((_QWORD *)v516 + 1) = 0LL;
            }
            v591 = (void *)*((_QWORD *)v516 + 3);
            if ( v591 )
            {
              v592 = GetProcessHeap();
              HeapFree(v592, 0, v591);
              *((_QWORD *)v516 + 3) = 0LL;
            }
            v593 = (void *)*((_QWORD *)v516 + 5);
            if ( v593 )
            {
              v594 = GetProcessHeap();
              HeapFree(v594, 0, v593);
              *((_QWORD *)v516 + 5) = 0LL;
            }
            v595 = GetProcessHeap();
            HeapFree(v595, 0, v516);
            v12 = 0LL;
          }
        }
        else
        {
          v517 = -1073741811;
        }
        v515 = v517 | 0x10000000;
        if ( v515 < 0 )
          goto LABEL_804;
        v596 = (const void **)v877;
        dwBytes = 4;
        v597 = RtlUIntAdd(4u, *(_DWORD *)v877, (int *)&dwBytes);
        if ( v597 < 0
          || (v597 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v597 < 0)
          || (v597 = RtlUIntAdd(dwBytes, *((_DWORD *)v596 + 4), (int *)&dwBytes), v597 < 0)
          || (v597 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v597 < 0) )
        {
          v598 = v855;
        }
        else
        {
          v597 = RtlUIntAdd(dwBytes, *((_DWORD *)v596 + 8), (int *)&dwBytes);
          v598 = v855;
          if ( v597 >= 0 )
            v598 = dwBytes;
          v855 = v598;
        }
        if ( v597 >= 0 )
        {
          v599 = v598;
          v600 = GetProcessHeap();
          v601 = HeapAlloc(v600, 8u, v599);
          v12 = 0LL;
          v602 = v601;
          if ( v601 )
          {
            *v601 = *(_DWORD *)v596;
            v957 = v601;
            v597 = RtlULongLongAdd((unsigned __int64)v601, 4LL, (unsigned __int64 *)&v957);
            if ( v597 >= 0 )
            {
              memcpy_0(v957, v596[1], *(unsigned int *)v596);
              v603 = RtlULongLongAdd((unsigned __int64)v957, *(unsigned int *)v596, (unsigned __int64 *)&v957);
              v12 = 0LL;
              v597 = v603;
              if ( v603 >= 0 )
              {
                v604 = v957;
                *(_DWORD *)v957 = *((_DWORD *)v596 + 4);
                v597 = RtlULongLongAdd((unsigned __int64)v604, 4LL, (unsigned __int64 *)&v957);
                if ( v597 >= 0 )
                {
                  memcpy_0(v957, v596[3], *((unsigned int *)v596 + 4));
                  v605 = RtlULongLongAdd((unsigned __int64)v957, *((unsigned int *)v596 + 4), (unsigned __int64 *)&v957);
                  v12 = 0LL;
                  v597 = v605;
                  if ( v605 >= 0 )
                  {
                    v606 = v957;
                    *(_DWORD *)v957 = *((_DWORD *)v596 + 8);
                    v597 = RtlULongLongAdd((unsigned __int64)v606, 4LL, (unsigned __int64 *)&v957);
                    if ( v597 >= 0 )
                    {
                      memcpy_0(v957, v596[5], *((unsigned int *)v596 + 8));
                      v607 = RtlULongLongAdd(
                               (unsigned __int64)v957,
                               *((unsigned int *)v596 + 8),
                               (unsigned __int64 *)&v957);
                      v12 = 0LL;
                      v597 = v607;
                      if ( v607 >= 0 )
                      {
                        v842 = v602;
                        v602 = 0LL;
                        dwBytes_4 = v855;
                      }
                    }
                  }
                }
              }
            }
            if ( v602 )
            {
              v608 = GetProcessHeap();
              HeapFree(v608, 0, v602);
              v12 = 0LL;
            }
          }
          else
          {
            v597 = -1073741801;
          }
        }
        v515 = v597 | 0x10000000;
        if ( v515 < 0 )
          goto LABEL_804;
        v942 = v12;
        v943 = 0LL;
        v903 = 0;
        v902 = (int)v12;
        v856 = 8;
        v609 = RtlUIntAdd(8u, v843, (int *)&v856);
        v515 = v609 | 0x10000000;
        if ( v609 < 0 )
          goto LABEL_800;
        v611 = (v856 + 7) & 0xFFFFFFF8;
        if ( v611 >= v856 )
        {
          v869 = (v856 + 7) & 0xFFFFFFF8;
          v612 = RtlUIntAdd(v611, v610, (int *)&v869);
          v613 = v870;
          v515 = v612;
          if ( v612 >= 0 )
            v613 = v869;
          v870 = v613;
        }
        else
        {
          v515 = -1073741675;
        }
        if ( v515 < 0 )
          goto LABEL_800;
        if ( !v825 || (unsigned int)v824 <= 1 )
          goto LABEL_799;
        v646 = (unsigned int *)v825;
        v647 = 0;
        v957 = v825;
        while ( 1 )
        {
          v648 = *v646;
          v515 = RtlULongLongAdd((unsigned __int64)v646, 4LL, (unsigned __int64 *)&v957);
          if ( v515 < 0 )
            break;
          v515 = RtlULongLongAdd((unsigned __int64)v957, v648, (unsigned __int64 *)&v957);
          if ( v515 < 0 )
            break;
          v646 = (unsigned int *)v957;
          if ( ++v647 )
          {
            v649 = *(_DWORD *)v957;
            v515 = RtlULongLongAdd((unsigned __int64)v957, 4LL, (unsigned __int64 *)&v957);
            if ( v515 >= 0 )
            {
              v650 = (unsigned __int8 *)v957;
              v902 = v649;
              if ( !v649 )
                v650 = 0LL;
              v942 = v650;
            }
            break;
          }
        }
        if ( v515 < 0 )
          goto LABEL_800;
        if ( (unsigned int)v824 > 2 )
        {
          v651 = (unsigned int *)v825;
          v652 = 0;
          v957 = v825;
          while ( 1 )
          {
            v653 = *v651;
            v515 = RtlULongLongAdd((unsigned __int64)v651, 4LL, (unsigned __int64 *)&v957);
            if ( v515 < 0 )
              break;
            v515 = RtlULongLongAdd((unsigned __int64)v957, v653, (unsigned __int64 *)&v957);
            if ( v515 < 0 )
              break;
            v651 = (unsigned int *)v957;
            if ( (unsigned int)++v652 >= 2 )
            {
              v655 = *(_DWORD *)v957;
              v515 = RtlULongLongAdd((unsigned __int64)v957, 4LL, (unsigned __int64 *)&v957);
              if ( v515 >= 0 )
              {
                v656 = v957;
                v903 = v655;
                if ( !v655 )
                  v656 = 0LL;
                v943 = v656;
              }
              break;
            }
          }
          if ( v515 >= 0 )
          {
            dwBytes = 4;
            v515 = RtlUIntAdd(4u, v654, (int *)&dwBytes);
            if ( v515 < 0 || (v515 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v515 < 0) )
            {
              v12 = 0LL;
            }
            else
            {
              v658 = RtlUIntAdd(dwBytes, v657, (int *)&dwBytes);
              v12 = 0LL;
              v515 = v658;
              if ( v658 >= 0 )
              {
                v515 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                if ( v515 >= 0 )
                {
                  v515 = RtlUIntAdd(dwBytes, v659, (int *)&dwBytes);
                  v660 = v871;
                  if ( v515 >= 0 )
                    v660 = dwBytes;
                  v871 = v660;
                  goto LABEL_872;
                }
              }
            }
            v660 = v871;
LABEL_872:
            if ( v515 < 0 )
              goto LABEL_804;
            if ( v660 > 0x400000 )
            {
              v515 = -2147418113;
              goto LABEL_804;
            }
            v829 = v660;
            goto LABEL_801;
          }
        }
        else
        {
LABEL_799:
          v515 = -1073741811;
        }
LABEL_800:
        v12 = 0LL;
LABEL_801:
        if ( v515 < 0 )
        {
LABEL_804:
          v504 = (int *)v811;
LABEL_805:
          v618 = (void *)j;
          if ( j )
          {
            v619 = GetProcessHeap();
            HeapFree(v619, 0, v618);
            v12 = 0LL;
          }
          v620 = v877;
          if ( v877 )
          {
            v621 = (void *)*((_QWORD *)v877 + 1);
            if ( v621 )
            {
              v622 = GetProcessHeap();
              HeapFree(v622, 0, v621);
              v620[1] = 0LL;
            }
            v623 = (void *)v620[3];
            if ( v623 )
            {
              v624 = GetProcessHeap();
              HeapFree(v624, 0, v623);
              v620[3] = 0LL;
            }
            v625 = (void *)v620[5];
            if ( v625 )
            {
              v626 = GetProcessHeap();
              HeapFree(v626, 0, v625);
              v620[5] = 0LL;
            }
            v627 = GetProcessHeap();
            HeapFree(v627, 0, v620);
            v12 = 0LL;
            v877 = 0LL;
          }
          v628 = v842;
          if ( v842 )
          {
            v629 = GetProcessHeap();
            HeapFree(v629, 0, v628);
            v12 = 0LL;
          }
          v630 = v867;
          if ( v867 )
          {
            v631 = GetProcessHeap();
            HeapFree(v631, 0, v630);
            v12 = 0LL;
          }
          if ( v503 )
          {
            v632 = (void *)v503[1];
            if ( v632 )
            {
              v633 = GetProcessHeap();
              HeapFree(v633, 0, v632);
              v503[1] = 0LL;
            }
            v634 = (void *)v503[3];
            if ( v634 )
            {
              v635 = GetProcessHeap();
              HeapFree(v635, 0, v634);
              v503[3] = 0LL;
            }
            v636 = (void *)v503[5];
            if ( v636 )
            {
              v637 = GetProcessHeap();
              HeapFree(v637, 0, v636);
              v503[5] = 0LL;
            }
            v638 = GetProcessHeap();
            HeapFree(v638, 0, v503);
            v12 = 0LL;
          }
          if ( v504 )
          {
            v639 = GetProcessHeap();
            HeapFree(v639, 0, v504);
            v12 = 0LL;
          }
          if ( v515 >= 0 )
          {
            if ( (_DWORD)v874 )
            {
              v640 = (unsigned int *)v875;
              if ( v875 )
              {
                pcchLength = (size_t)v875;
                if ( (int)RtlULongLongAdd((unsigned __int64)v875, 4LL, &pcchLength) < 0 )
                  goto LABEL_1064;
                v644 = (int *)pcchLength;
                v945 = v642;
                if ( !v642 )
                  v644 = 0LL;
                v954 = v644;
                if ( v642 != (_DWORD)v643 )
                {
LABEL_1064:
                  v89 = v810;
                  v12 = 0LL;
                  goto LABEL_1054;
                }
                v848 = *v644;
                v12 = 0LL;
                if ( v848 >= 0 && v641 > 1 )
                {
                  for ( j = (size_t)v640;
                        (int)RtlULongLongAdd((unsigned __int64)v640, v643, &j) >= 0
                     && (int)RtlULongLongAdd(j, *v640, &j) >= 0;
                        v640 = (unsigned int *)j )
                  {
                    if ( v645 != -1 )
                    {
                      if ( (int)RtlULongLongAdd(j, v643, &j) >= 0 )
                      {
                        v790 = (_QWORD *)j;
                        v936 = v789;
                        if ( !v789 )
                          v790 = v12;
                        v955 = v790;
                        if ( v789 == 8 )
                          v956 = *v790;
                      }
                      break;
                    }
                  }
                }
              }
            }
          }
          v89 = v810;
LABEL_1054:
          v90 = (wchar_t *)v807;
          goto LABEL_1055;
        }
        v614 = v829;
        v615 = GetProcessHeap();
        v616 = HeapAlloc(v615, 8u, v614);
        v12 = 0LL;
        v617 = v616;
        if ( !v616 )
        {
          v515 = -805306345;
          goto LABEL_804;
        }
        v867 = v616;
        if ( !v842 )
        {
          v515 = -2147024809;
          goto LABEL_804;
        }
        v947[0] = v842;
        v948 = dwBytes_4;
        v949 = v829;
        v947[1] = v616;
        v950 = 0;
        if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
          && (v663 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
        {
          v664 = ((__int64 (__fastcall *)(__int64, _QWORD *))v663)(134LL, v947);
          v662 = v829;
          v515 = v664 | 0x10000000;
          if ( v664 >= 0 )
            v662 = v949;
          v829 = v662;
        }
        else
        {
          v661 = GetLastError();
          v515 = v661;
          if ( v661 > 0 )
            v515 = (unsigned __int16)v661 | 0x80070000;
          if ( v515 >= 0 )
            v515 = -2147467259;
          v662 = v829;
        }
        v12 = 0LL;
        if ( v515 == -805306333 )
        {
          v515 = -2147024774;
          goto LABEL_804;
        }
        if ( v515 < 0 )
          goto LABEL_804;
        pcchLength = 0LL;
        if ( v662 < 4 )
          goto LABEL_892;
        v666 = (unsigned int)*v617;
        LODWORD(v809) = *v617;
        v667 = -1LL;
        if ( v617 + 1 >= v617 )
          v667 = (unsigned __int64)(v617 + 1);
        v665 = v617 + 1 < v617 ? 0xC0000095 : 0;
        if ( v617 + 1 < v617 )
          goto LABEL_966;
        if ( v662 - 4 < (unsigned int)v666 )
        {
LABEL_892:
          v665 = -1073741762;
          goto LABEL_966;
        }
        v668 = -1LL;
        if ( v667 + v666 >= v667 )
          v668 = v667 + v666;
        v665 = v667 + v666 < v667 ? 0xC0000095 : 0;
        if ( v667 + v666 < v667 )
          goto LABEL_966;
        v669 = -1;
        if ( (unsigned int)v666 < 0xFFFFFFFC )
          v669 = v666 + 4;
        v665 = (unsigned int)v666 >= 0xFFFFFFFC ? 0xC0000095 : 0;
        if ( (unsigned int)(v666 + 4) < 4 )
          goto LABEL_965;
        if ( v662 - v669 < 4 )
          goto LABEL_904;
        v670 = *(unsigned int *)v668;
        dwBytes_4 = *(_DWORD *)v668;
        v671 = -1LL;
        if ( v668 + 4 >= v668 )
          v671 = v668 + 4;
        v665 = v668 + 4 < v668 ? 0xC0000095 : 0;
        if ( v668 + 4 < v668 )
          goto LABEL_965;
        v672 = v669 + 4;
        v673 = -1;
        if ( v669 + 4 >= v669 )
          v673 = v669 + 4;
        v665 = v672 < v669 ? 0xC0000095 : 0;
        if ( v672 < v669 )
          goto LABEL_965;
        if ( v662 - v673 < (unsigned int)v670 )
          goto LABEL_904;
        v674 = -1LL;
        if ( v670 + v671 >= v671 )
          v674 = v670 + v671;
        v665 = v670 + v671 < v671 ? 0xC0000095 : 0;
        if ( v670 + v671 < v671 )
          goto LABEL_965;
        v675 = v673 + v670;
        v676 = -1;
        if ( v673 + (unsigned int)v670 >= v673 )
          v676 = v673 + v670;
        v665 = v675 < v673 ? 0xC0000095 : 0;
        if ( v675 < v673 )
          goto LABEL_965;
        if ( v662 - v676 < 4 )
          goto LABEL_904;
        v677 = *(_DWORD *)v674;
        LODWORD(v843) = *(_DWORD *)v674;
        v678 = -1LL;
        if ( v674 + 4 >= v674 )
          v678 = v674 + 4;
        v665 = v674 + 4 < v674 ? 0xC0000095 : 0;
        v833 = (void *)v678;
        if ( v674 + 4 < v674 )
          goto LABEL_965;
        v679 = v676 + 4;
        v680 = -1;
        if ( v676 + 4 >= v676 )
          v680 = v676 + 4;
        v665 = v679 < v676 ? 0xC0000095 : 0;
        if ( v679 < v676 )
          goto LABEL_965;
        if ( v662 - v680 < v677 )
          goto LABEL_904;
        v681 = v680 + v677;
        v682 = -1;
        if ( v680 + v677 >= v680 )
          v682 = v680 + v677;
        v665 = v681 < v680 ? 0xC0000095 : 0;
        if ( v681 < v680 )
          goto LABEL_965;
        if ( v662 != v682 || v677 + (_DWORD)v670 + (_DWORD)v666 + 12LL != v662 )
        {
LABEL_904:
          v665 = -1073741762;
LABEL_965:
          v12 = 0LL;
          goto LABEL_966;
        }
        v683 = GetProcessHeap();
        v684 = HeapAlloc(v683, 8u, 0x30uLL);
        v12 = 0LL;
        v685 = v684;
        if ( !v684 )
        {
          v665 = -1073741801;
          goto LABEL_955;
        }
        if ( v667 )
        {
          v686 = v809;
          *(_DWORD *)v685 = v809;
          v687 = v686;
          v688 = GetProcessHeap();
          v689 = HeapAlloc(v688, 8u, (unsigned int)v687);
          v12 = 0LL;
          if ( !v689 )
          {
LABEL_935:
            v665 = -1073741801;
            goto LABEL_947;
          }
          v685[1] = v689;
          memcpy_0(v689, (const void *)v667, v687);
          v12 = 0LL;
        }
        else
        {
          *v684 = 0;
          *((_QWORD *)v684 + 1) = 0LL;
        }
        if ( v671 )
        {
          v690 = dwBytes_4;
          *((_DWORD *)v685 + 4) = dwBytes_4;
          v691 = v690;
          v692 = GetProcessHeap();
          v693 = HeapAlloc(v692, 8u, v691);
          v12 = 0LL;
          if ( !v693 )
            goto LABEL_935;
          v685[3] = v693;
          memcpy_0(v693, (const void *)v671, v691);
          v12 = 0LL;
        }
        else
        {
          *((_DWORD *)v685 + 4) = 0;
          v685[3] = 0LL;
        }
        v694 = v833;
        if ( v833 )
        {
          v695 = v843;
          *((_DWORD *)v685 + 8) = v843;
          v696 = v695;
          v697 = GetProcessHeap();
          v698 = HeapAlloc(v697, 8u, v696);
          v12 = 0LL;
          if ( !v698 )
            goto LABEL_935;
          v685[5] = v698;
          memcpy_0(v698, v694, v696);
          v12 = 0LL;
        }
        else
        {
          *((_DWORD *)v685 + 8) = 0;
          v685[5] = 0LL;
        }
        pcchLength = (size_t)v685;
        v665 = 0;
        v685 = 0LL;
LABEL_947:
        if ( v685 )
        {
          v699 = (void *)v685[1];
          if ( v699 )
          {
            v700 = GetProcessHeap();
            HeapFree(v700, 0, v699);
            v685[1] = 0LL;
          }
          v701 = (void *)v685[3];
          if ( v701 )
          {
            v702 = GetProcessHeap();
            HeapFree(v702, 0, v701);
            v685[3] = 0LL;
          }
          v703 = (void *)v685[5];
          if ( v703 )
          {
            v704 = GetProcessHeap();
            HeapFree(v704, 0, v703);
            v685[5] = 0LL;
          }
          v705 = GetProcessHeap();
          HeapFree(v705, 0, v685);
          v12 = 0LL;
        }
LABEL_955:
        v503 = (_QWORD *)pcchLength;
        v706 = 0LL;
        if ( v665 < 0 )
        {
          v706 = (_QWORD *)pcchLength;
          v503 = 0LL;
        }
        v835 = v503;
        if ( v706 )
        {
          v707 = (void *)v706[1];
          if ( v707 )
          {
            v708 = GetProcessHeap();
            HeapFree(v708, 0, v707);
            v706[1] = 0LL;
          }
          v709 = (void *)v706[3];
          if ( v709 )
          {
            v710 = GetProcessHeap();
            HeapFree(v710, 0, v709);
            v706[3] = 0LL;
          }
          v711 = (void *)v706[5];
          if ( v711 )
          {
            v712 = GetProcessHeap();
            HeapFree(v712, 0, v711);
            v706[5] = 0LL;
          }
          v713 = GetProcessHeap();
          HeapFree(v713, 0, v706);
          v835 = v503;
          goto LABEL_965;
        }
LABEL_966:
        v515 = v665 | 0x10000000;
        if ( v515 < 0 )
          goto LABEL_804;
        v862 = 0LL;
        v714 = 0LL;
        v904 = 0LL;
        if ( !v503 || (v715 = v503[1], (pcchLength = v715) == 0) || !*(_DWORD *)v503 )
        {
          v515 = -805306355;
          goto LABEL_804;
        }
        v716 = *(unsigned int *)v503;
        dwBytes_4 = 0;
        if ( !v716 )
          goto LABEL_1005;
        v717 = v716 - 8;
        v832 = v717;
        v718 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v717);
        v12 = 0LL;
        v844 = v718;
        v719 = v718;
        if ( !v718 )
        {
          v714 = (int *)v862;
          goto LABEL_1005;
        }
        v720 = 0;
        v808 = 0;
        v957 = (void *)0x7F1137FAB69605ELL;
        v721 = (unsigned __int8 *)v715;
        v722 = v719;
        v723 = v717 & 7;
        if ( (v717 & 7) != 0 )
        {
          v816 = -1;
          v820 = 0;
          v724 = 0;
          v823 = 0;
          v725 = 0;
          v726 = 56;
          do
          {
            v727 = *v721;
            if ( v725 >= 4 )
            {
              v728 = (v727 << v726) | v823;
              v823 = v728;
            }
            else
            {
              v728 = v823;
              v724 |= v727 << (v726 - 32);
            }
            ++v725;
            v726 -= 8;
            ++v721;
          }
          while ( v725 < v723 );
          v7 = v801;
          v729 = v728 ^ 0x699A899C;
          v730 = v724 ^ 0x92F65A5;
          v816 = v728 ^ 0x699A899C;
          v820 = v724 ^ 0x92F65A5;
          v731 = 0;
          if ( (v717 & 7) != 0 )
          {
            do
            {
              if ( v731 >= 4 )
              {
                v729 = __ROL4__(v729, 8);
                *(_BYTE *)v722 = v729;
              }
              else
              {
                v730 = __ROL4__(v730, 8);
                *(_BYTE *)v722 = v730;
              }
              ++v731;
              v722 = (DirectUI *)((char *)v722 + 1);
            }
            while ( v731 < v723 );
            v730 = v820;
            v729 = v816;
          }
          v732 = v723 - 4;
          if ( v732 <= 0 )
          {
            v733 = 0LL;
            v816 = 0;
            if ( v732 < 0 )
            {
              v730 = v730 >> (-8 * v732) << (-8 * v732);
              v820 = v730;
            }
LABEL_991:
            v833 = (void *)(v717 >> 3);
            if ( v717 >> 3 )
            {
              v734 = HIDWORD(v957);
              v735 = (char *)v722 + 7;
              v736 = v721 + 2;
              LODWORD(v809) = WORD1(v957);
              v737 = (char *)v833;
              dwBytes = HIWORD(HIDWORD(v957));
              v738 = WORD2(v957);
              do
              {
                v739 = *(v736 - 1) | (*(v736 - 2) << 8);
                v740 = v736[2] << 8;
                v741 = *v736;
                v736 += 8;
                v742 = *(v736 - 7) | ((v741 | (v739 << 8)) << 8);
                v743 = v742 ^ v730;
                v744 = *(v736 - 3) | ((*(v736 - 4) | ((*(v736 - 5) | v740) << 8)) << 8);
                v745 = v743 ^ v744 ^ v733 ^ v734 ^ 0xAB69605E;
                v746 = (__ROL4__(v745, 10) + v738 * __ROL4__(v745 + 1419157410, 5)) ^ v743;
                v747 = (WORD1(v957) * __ROR4__(v746 + v734, 9) - __ROL4__(v746, 2)) ^ v745;
                v748 = (24670 * (v747 - v738) - (v747 >> 13)) ^ v746;
                v749 = (dwBytes * __ROL4__(v748 ^ WORD1(v957), 6) - __ROL4__(v748, 2)) ^ v747;
                v750 = (v734 - (v749 ^ 0xAB69605E)) ^ v748;
                v751 = (v809 * (v750 ^ v738)) ^ __ROR4__(v750, 6) ^ v749;
                v752 = (__ROL4__(v751, 2) + 24670 * __ROR4__(v751 + v734, 15)) ^ v750;
                v753 = (dwBytes * __ROR4__(v752 + 1419157410, 14) - __ROL4__(v752, 8)) ^ v751;
                v754 = __ROR4__(v753, 10) ^ (v738 * __ROR4__(v753 ^ 0xAB69605E, 12)) ^ v752;
                v755 = v753 ^ (v754 >> 10) ^ (WORD1(v957) * (dwBytes ^ v754));
                v756 = (dwBytes * (__ROR4__(~v755, 5) + 24670)) ^ v754;
                v757 = v755 ^ (v756 - dwBytes) ^ 0xAB69605E;
                v758 = ((v757 >> 2) + v738 * __ROL4__(v757 ^ dwBytes, 2)) ^ v756;
                v759 = (__ROL4__(v758, 7) + WORD1(v957) * __ROR4__(v758 - v734, 6)) ^ v757;
                v760 = (24670 * (v759 ^ v738) + __ROR4__(v759, 9)) ^ v758;
                v761 = (__ROL4__(v760, 7) + dwBytes * __ROL4__(v760 ^ WORD1(v957), 5)) ^ v759;
                v762 = v760 ^ v761 ^ v734 ^ 0xAB69605E;
                v763 = (v738 * (__ROR4__(v762, 3) - WORD1(v957))) ^ v761;
                v764 = (24670 * __ROR4__(v763 - v734, 1) - __ROR4__(v763, 6)) ^ v762;
                v765 = (__ROL4__(v764, 14) + dwBytes * __ROL4__(v764 - 1419157410, 3)) ^ v763;
                v766 = (v738 * __ROL4__(v765 - 1419157410, 15) - __ROR4__(v765, 14)) ^ v764;
                v767 = (v766 >> 3) ^ (WORD1(v957) * (v766 ^ 0x605E)) ^ v765;
                v816 = v823 ^ v767;
                v823 = v744;
                v768 = v724 ^ __ROL4__(v767, 2) ^ (24670 * __ROL4__(v767 ^ v734, 4));
                v724 = v742;
                v820 = v768 ^ v766;
                *(v735 - 4) = v768 ^ v766;
                v820 = __ROR4__(v820, 8);
                *v735 = v816;
                v735 += 8;
                v816 = __ROR4__(v816, 8);
                *(v735 - 13) = v820;
                v820 = __ROR4__(v820, 8);
                *(v735 - 9) = v816;
                v816 = __ROR4__(v816, 8);
                *(v735 - 14) = v820;
                v820 = __ROR4__(v820, 8);
                *(v735 - 10) = v816;
                v816 = __ROR4__(v816, 8);
                *(v735 - 15) = v820;
                *(v735 - 11) = v816;
                v730 = __ROR4__(v820, 8);
                v733 = (unsigned int)__ROR4__(v816, 8);
                v820 = v730;
                v816 = v733;
                --v737;
              }
              while ( v737 );
              v720 = v808;
              v7 = v801;
              v503 = v835;
              v717 = v832;
              v719 = v844;
            }
            v12 = 0LL;
            for ( k = 0LL; k < v717; ++k )
              v720 ^= *((_BYTE *)v719 + k);
            if ( v720 == *(_QWORD *)(v717 + pcchLength) )
            {
              v770 = dwBytes_4;
              v714 = (int *)v719;
              v862 = v719;
              v719 = 0LL;
              v904 = v717;
            }
            else
            {
              v714 = (int *)v862;
              v770 = -1073425151;
            }
            if ( v719 )
            {
              DirectUI::HFree(v719, (void *)v733);
              v714 = (int *)v862;
              v12 = 0LL;
            }
            if ( v770 >= 0 )
            {
              v771 = v904;
              v504 = v714;
              v811 = v714;
              v515 = 0x10000000;
              v714 = 0LL;
              v857 = v904;
              v862 = 0LL;
LABEL_1006:
              if ( v714 )
              {
                v772 = GetProcessHeap();
                HeapFree(v772, 0, v714);
                v771 = v857;
                v12 = 0LL;
                v862 = 0LL;
              }
              if ( v515 < 0 )
                goto LABEL_805;
              v823 = 0;
              v835 = v504;
              if ( v771 < 4 )
                goto LABEL_1010;
              dwBytes_4 = *v504;
              v773 = RtlULongLongAdd((unsigned __int64)v504, 4LL, (unsigned __int64 *)&v835);
              if ( v773 < 0 )
                goto LABEL_1019;
              v773 = RtlUIntAdd(0, 4, (int *)&v823);
              if ( v773 < 0 )
                goto LABEL_1019;
              if ( v774 - v823 < 4 )
                goto LABEL_1010;
              v775 = *(unsigned int *)v835;
              v773 = RtlULongLongAdd((unsigned __int64)v835, 4LL, (unsigned __int64 *)&v835);
              if ( v773 < 0 )
                goto LABEL_1018;
              v773 = RtlUIntAdd(v823, 4, (int *)&v823);
              if ( v773 < 0 )
                goto LABEL_1018;
              if ( v776 - v823 < (unsigned int)v775 )
              {
                v773 = -1073741762;
LABEL_1018:
                v504 = (int *)v811;
                goto LABEL_1019;
              }
              v773 = RtlUIntAdd(v823, v775, (int *)&v823);
              if ( v773 < 0 )
                goto LABEL_1018;
              v779 = v835;
              if ( (char *)v811 + v777 < (char *)v835 + v775 || v777 + (_BYTE *)v811 - (_BYTE *)v835 - v775 >= 8 )
              {
                v773 = -1073741762;
                v504 = (int *)v811;
                goto LABEL_1019;
              }
              v826 = (int)v778;
              v780 = v778;
              v827 = v778;
              v773 = (int)v778;
              if ( v835 )
              {
                v773 = RtlULongLongAdd((unsigned __int64)v835, v775, (unsigned __int64 *)&v833);
                if ( v773 < 0 )
                {
LABEL_1044:
                  if ( v773 < 0 )
                    goto LABEL_1018;
                  v504 = (int *)v811;
                  if ( dwBytes_4 == (_DWORD)v874 )
                    goto LABEL_1019;
LABEL_1010:
                  v773 = -1073741762;
LABEL_1019:
                  v515 = v773 | 0x10000000;
                  v12 = 0LL;
                  goto LABEL_805;
                }
                v782 = v833;
                if ( v779 < v833 )
                {
                  do
                  {
                    v773 = RtlULongLongAdd(v781, 4LL, (unsigned __int64 *)&v833);
                    if ( v773 < 0 )
                      goto LABEL_1018;
                    if ( (unsigned __int64)v833 > v784 )
                      goto LABEL_1039;
                    v785 = RtlUIntAdd(4u, *v783, (int *)&v809);
                    v773 = v785;
                    if ( v785 >= 0 )
                      v787 = v809;
                    v879 = v787;
                    if ( v785 < 0 )
                      goto LABEL_1018;
                    v773 = RtlULongLongAdd(v786, v787, &v832);
                    if ( v773 < 0 )
                      goto LABEL_1018;
                    v781 = v832;
                    if ( v832 > (unsigned __int64)v782 )
                      goto LABEL_1039;
                    ++v826;
                  }
                  while ( v832 < (unsigned __int64)v782 );
                }
                if ( (void *)v781 != v782 )
                {
LABEL_1039:
                  v773 = -1073741811;
                  goto LABEL_1018;
                }
                v780 = v827;
              }
              if ( (_DWORD)v775 )
              {
                v788 = GetProcessHeap();
                v780 = HeapAlloc(v788, 8u, v775);
                v827 = v780;
                if ( !v780 )
                {
                  v773 = -1073741801;
                  goto LABEL_1044;
                }
                v773 = 0;
              }
              if ( v779 )
              {
                memcpy_0(v780, v779, v775);
                v780 = v827;
              }
              v875 = v780;
              v874 = __PAIR64__(v775, v826);
              goto LABEL_1044;
            }
LABEL_1005:
            v771 = v857;
            v515 = -805306367;
            v504 = (int *)v811;
            goto LABEL_1006;
          }
          v733 = v729 >> (8 * (4 - v732)) << (8 * (4 - v732));
        }
        else
        {
          v730 = 0;
          v724 = 0;
          v820 = 0;
          v733 = 0LL;
        }
        v816 = v733;
        goto LABEL_991;
      }
LABEL_1065:
      v89 = v93;
      v90 = (wchar_t *)v97;
      v12 = 0LL;
      goto LABEL_1055;
    }
    if ( v825 == v12 )
    {
      if ( (int)RtlUIntAdd(v112, v98, (int *)&dwBytes_4) < 0 )
        goto LABEL_684;
      v899 = dwBytes_4;
      if ( (int)RtlUIntAdd(HIDWORD(v824), dwBytes_4, (int *)&v824 + 1) < 0 )
        goto LABEL_684;
      v114 = v824 + 1;
      LODWORD(v824) = v824 + 1;
      goto LABEL_688;
    }
    v484 = (int *)v825;
    v827 = v825;
    if ( v114 )
    {
      while ( (int)RtlUIntAdd(4u, *v484, (int *)&dwBytes_4) >= 0 )
      {
        v899 = dwBytes_4;
        v486 = RtlULongLongAdd(v485, dwBytes_4, (unsigned __int64 *)&v827);
        v12 = 0LL;
        if ( v486 < 0 )
          goto LABEL_684;
        v484 = (int *)v827;
        if ( v488 + 1 >= v487 )
          goto LABEL_680;
      }
      goto LABEL_683;
    }
LABEL_680:
    v489 = RtlULongLongAdd((unsigned __int64)v484, 4LL, (unsigned __int64 *)&v834);
    if ( v489 >= 0 )
    {
      if ( (char *)v490 + v98 + 4 > (char *)v825 + HIDWORD(v824) )
        goto LABEL_1065;
      v491 = v834;
      *v490 = v98;
      memcpy_0(v491, v97, v98);
      v114 = v824 + 1;
      LODWORD(v824) = v824 + 1;
      v12 = 0LL;
      goto LABEL_686;
    }
LABEL_683:
    v12 = 0LL;
    goto LABEL_684;
  }
  if ( (int)RtlUIntAdd(v112, v94, (int *)&dwBytes_4) >= 0 )
  {
    v898 = dwBytes_4;
    if ( (int)RtlUIntAdd(HIDWORD(v824), dwBytes_4, (int *)&v824 + 1) >= 0 )
    {
      v114 = v824 + 1;
      LODWORD(v824) = v824 + 1;
      goto LABEL_671;
    }
  }
LABEL_684:
  v89 = v93;
  v90 = (wchar_t *)v97;
LABEL_1055:
  v824 = 0LL;
  v791 = v825;
  if ( v825 )
  {
    v792 = GetProcessHeap();
    HeapFree(v792, 0, v791);
    v12 = 0LL;
    v825 = 0LL;
  }
  v874 = 0LL;
  v793 = v875;
  if ( v875 )
  {
    v794 = GetProcessHeap();
    HeapFree(v794, 0, v793);
    v12 = 0LL;
    v875 = 0LL;
  }
  if ( v89 )
  {
    v795 = GetProcessHeap();
    HeapFree(v795, 0, v89);
    v12 = 0LL;
  }
  if ( v90 )
  {
    v796 = GetProcessHeap();
    HeapFree(v796, 0, v90);
    v12 = 0LL;
  }
LABEL_1063:
  v797 = v864;
  LODWORD(v3) = (_DWORD)psz;
  v916 = v873;
  v881 = (int *)v911;
  v835 = v12;
LABEL_1067:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v835);
  if ( v7 >= 0 )
  {
    if ( v797 != 4 )
      goto LABEL_1077;
    v5 = v880;
    v958 = *v881;
  }
  else
  {
    switch ( v7 )
    {
      case -805306316:
        v7 = -1073418222;
        goto LABEL_1070;
      case -805306139:
      case -1073425151:
        v7 = -1073418201;
        break;
      case -805306306:
        v7 = -1073418200;
        goto LABEL_1070;
      case -2147024774:
LABEL_1077:
        v5 = -1073418210;
        break;
      default:
LABEL_1070:
        v5 = v7;
        break;
    }
  }
  v2 = v878;
LABEL_1081:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v881);
  if ( v5 < 0 || !v958 )
    v4 = 0;
  *v2 = v4;
  if ( v5 < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_9c7283c0d56d371ff1c931fd0922d16f_Traceguids, v5);
  }
  else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_Sl(*((_QWORD *)WPP_GLOBAL_Control + 2), v798, v799, (_DWORD)v3, v4);
  }
  return (unsigned int)v5;
}
