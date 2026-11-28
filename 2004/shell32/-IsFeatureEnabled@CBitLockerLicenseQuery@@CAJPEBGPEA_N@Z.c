/*
 * XREFs of ?IsFeatureEnabled@CBitLockerLicenseQuery@@CAJPEBGPEA_N@Z @ 0x1802D2114
 * Callers:
 *     ?Evaluate@CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1802D1B50 (-Evaluate@CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@UEAAJPEAUINamedPropertyStor.c)
 *     ?Evaluate@CPremiumBitLockerVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1802D1C00 (-Evaluate@CPremiumBitLockerVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?IsDeviceEncryptionOnlySku@CBitLockerLicenseQuery@@SAJPEA_N@Z @ 0x1802D1FCC (-IsDeviceEncryptionOnlySku@CBitLockerLicenseQuery@@SAJPEA_N@Z.c)
 * Callees:
 *     RtlULongLongAdd @ 0x1800725F0 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x180072610 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x180072630 (StringCchLengthW.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800A422C (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800AC478 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800B01BC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18012BF27 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801D8BC8 (WPP_SF_d.c)
 *     WPP_SF_Sl @ 0x1802E9140 (WPP_SF_Sl.c)
 */

__int64 __fastcall CBitLockerLicenseQuery::IsFeatureEnabled(STRSAFE_PCNZWCH psz, bool *a2)
{
  bool *v2; // rdi
  const wchar_t *v3; // rsi
  char v4; // r15
  int v5; // ebx
  void *v6; // rbx
  int v7; // r14d
  void *v8; // r13
  HANDLE ProcessHeap; // rax
  _OWORD *v10; // r12
  _OWORD *v11; // rax
  HANDLE v12; // rax
  _QWORD *v13; // rax
  _QWORD *v14; // r13
  int v15; // eax
  int v16; // r10d
  int v17; // eax
  unsigned int v18; // r11d
  int v19; // eax
  int v20; // r10d
  int v21; // eax
  int v22; // r9d
  unsigned int v23; // r11d
  int v24; // eax
  int v25; // r10d
  int v26; // eax
  int v27; // r9d
  unsigned int v28; // r11d
  int v29; // eax
  int v30; // r10d
  int v31; // eax
  size_t v32; // rdx
  unsigned int v33; // r11d
  int v34; // eax
  int v35; // r10d
  int v36; // eax
  unsigned int v37; // r11d
  int v38; // eax
  int v39; // r10d
  int v40; // eax
  unsigned int v41; // r11d
  int v42; // r9d
  int v43; // eax
  int v44; // r10d
  int v45; // eax
  int v46; // r9d
  unsigned int v47; // esi
  HANDLE v48; // rax
  void *v49; // rax
  void *v50; // rsi
  _DWORD *v51; // r9
  _DWORD *v52; // rax
  int v53; // eax
  int v54; // eax
  int v55; // edx
  int *v56; // r9
  int v57; // eax
  unsigned __int64 v58; // r9
  unsigned int v59; // r10d
  int v60; // r11d
  _DWORD *v61; // r9
  _OWORD *v62; // rax
  int v63; // eax
  int v64; // edx
  int *v65; // r9
  int v66; // eax
  unsigned __int64 v67; // r9
  unsigned int v68; // r10d
  int v69; // r11d
  _DWORD *v70; // r9
  _QWORD *v71; // rax
  int v72; // eax
  size_t v73; // rdx
  int *v74; // r9
  int v75; // eax
  unsigned __int64 v76; // r9
  unsigned int v77; // r10d
  int v78; // r11d
  _DWORD *v79; // r9
  _QWORD *v80; // rax
  STRSAFE_PCNZWCH v81; // r13
  int v82; // eax
  int v83; // edx
  int *v84; // r9
  int v85; // eax
  unsigned __int64 v86; // r9
  unsigned int v87; // r10d
  _DWORD *v88; // r9
  __int64 v89; // r11
  void *v90; // rcx
  int v91; // eax
  int v92; // edx
  int *v93; // r9
  int v94; // eax
  unsigned __int64 v95; // r9
  unsigned int v96; // r10d
  int v97; // r11d
  _DWORD *v98; // r9
  SIZE_T v99; // r11
  void *v100; // rsi
  HANDLE v101; // rax
  void *v102; // rsi
  HANDLE v103; // rax
  HANDLE v104; // rax
  void *v105; // rsi
  HANDLE v106; // rax
  int *v107; // r13
  void *v108; // rsi
  HANDLE v109; // rax
  int *v110; // rax
  int *v111; // r12
  _OWORD *v112; // rax
  HANDLE v113; // rax
  _QWORD *v114; // rax
  _QWORD *v115; // r13
  unsigned int v116; // r10d
  int v117; // eax
  unsigned int v118; // r10d
  int v119; // r9d
  int v120; // eax
  unsigned int v121; // r10d
  int v122; // r9d
  int v123; // eax
  int v124; // r9d
  unsigned int v125; // esi
  HANDLE v126; // rax
  void *v127; // rax
  unsigned int *v128; // r9
  unsigned int v129; // r10d
  _DWORD *v130; // rax
  int v131; // r11d
  int v132; // eax
  unsigned int v133; // r10d
  int v134; // r9d
  _DWORD *v135; // rax
  int v136; // eax
  int v137; // edx
  int *v138; // r9
  int v139; // eax
  unsigned __int64 v140; // r9
  unsigned int v141; // r10d
  int v142; // r11d
  _DWORD *v143; // r9
  _DWORD *v144; // rax
  int v145; // eax
  unsigned int v146; // ecx
  unsigned int v147; // r10d
  int v148; // eax
  unsigned int v149; // r10d
  int v150; // r9d
  int v151; // eax
  int v152; // r9d
  int v153; // eax
  int v154; // r9d
  int v155; // eax
  int v156; // r9d
  int v157; // eax
  int v158; // r9d
  int v159; // eax
  unsigned int v160; // r12d
  int *v161; // r13
  LPVOID v162; // r9
  int v163; // r14d
  unsigned int v164; // eax
  unsigned int v165; // esi
  HANDLE v166; // rax
  _DWORD *v167; // rsi
  unsigned int v168; // r10d
  SIZE_T v169; // rcx
  HANDLE v170; // rax
  _QWORD *v171; // r13
  int v172; // r14d
  unsigned __int64 v173; // rsi
  char *v174; // r12
  unsigned __int8 *v175; // r9
  unsigned __int8 v176; // al
  unsigned __int64 v177; // rcx
  int v178; // r11d
  _BYTE *v179; // r14
  unsigned int v180; // r10d
  unsigned int v181; // edx
  unsigned int v182; // r12d
  int v183; // r11d
  char v184; // r10
  int v185; // r8d
  unsigned int v186; // ecx
  unsigned int v187; // r11d
  int v188; // r12d
  unsigned int v189; // ecx
  unsigned int v190; // r8d
  char v191; // di
  unsigned __int64 v192; // rcx
  unsigned __int8 *v193; // rdx
  unsigned int v194; // edi
  unsigned int v195; // r12d
  int v196; // esi
  _BYTE *v197; // rax
  unsigned __int64 v198; // r14
  int v199; // r9d
  int v200; // r8d
  int v201; // r11d
  int v202; // r10d
  int v203; // r11d
  int v204; // r10d
  int v205; // r11d
  unsigned int v206; // r10d
  int v207; // r11d
  int v208; // r10d
  int v209; // r11d
  int v210; // r10d
  int v211; // r11d
  int v212; // r10d
  unsigned int v213; // r11d
  unsigned int v214; // r10d
  int v215; // r11d
  int v216; // r10d
  int v217; // r11d
  int v218; // r10d
  int v219; // r11d
  int v220; // r10d
  int v221; // r11d
  int v222; // r10d
  unsigned int v223; // r11d
  int v224; // r10d
  unsigned int v225; // r11d
  int v226; // r10d
  int v227; // r11d
  int v228; // r11d
  int v229; // r10d
  int v230; // r11d
  int v231; // r10d
  int v232; // r11d
  int v233; // r10d
  int v234; // r11d
  unsigned int v235; // r14d
  HANDLE v236; // rax
  _DWORD *v237; // rax
  _DWORD *v238; // rsi
  HANDLE v239; // rax
  void *v240; // rax
  HANDLE v241; // rax
  _OWORD *v242; // rax
  HANDLE v243; // rax
  _QWORD *v244; // rax
  void *v245; // r12
  HANDLE v246; // rax
  void *v247; // r12
  HANDLE v248; // rax
  void *v249; // r12
  HANDLE v250; // rax
  HANDLE v251; // rax
  HANDLE v252; // rax
  void *v253; // rsi
  HANDLE v254; // rax
  void *v255; // rsi
  HANDLE v256; // rax
  HANDLE v257; // rax
  HANDLE v258; // rax
  const void **v259; // r12
  int v260; // r9d
  int v261; // r14d
  int v262; // r9d
  unsigned int v263; // eax
  unsigned int v264; // esi
  HANDLE v265; // rax
  _DWORD *v266; // rsi
  SIZE_T v267; // rcx
  SIZE_T v268; // rcx
  HANDLE v269; // rax
  int v270; // eax
  int v271; // ecx
  unsigned int v272; // eax
  int v273; // eax
  unsigned int v274; // r9d
  unsigned int *v275; // rcx
  unsigned int v276; // r12d
  int v277; // r10d
  int v278; // r10d
  SIZE_T v279; // rax
  unsigned int *v280; // rcx
  unsigned int v281; // r12d
  int v282; // r9d
  int v283; // r10d
  int v284; // r10d
  SIZE_T v285; // rax
  int v286; // ecx
  int v287; // r11d
  unsigned int v288; // eax
  unsigned int v289; // esi
  HANDLE v290; // rax
  unsigned int *v291; // rax
  unsigned int *v292; // rsi
  signed int LastError; // eax
  unsigned int v294; // edx
  FARPROC ProcAddress; // rax
  int v296; // eax
  void *v297; // rsi
  HANDLE v298; // rax
  _QWORD *v299; // r12
  void *v300; // rsi
  HANDLE v301; // rax
  void *v302; // rsi
  HANDLE v303; // rax
  void *v304; // rsi
  HANDLE v305; // rax
  HANDLE v306; // rax
  void *v307; // rsi
  HANDLE v308; // rax
  void *v309; // rsi
  HANDLE v310; // rax
  void *v311; // rsi
  HANDLE v312; // rax
  void *v313; // rsi
  HANDLE v314; // rax
  void *v315; // rsi
  HANDLE v316; // rax
  HANDLE v317; // rax
  void *v318; // rsi
  HANDLE v319; // rax
  int v320; // r14d
  SIZE_T v321; // r13
  unsigned int *v322; // rcx
  unsigned int *v323; // r9
  SIZE_T v324; // r14
  unsigned int *v325; // rcx
  unsigned int v326; // r9d
  unsigned int *v327; // r10
  unsigned int v328; // r8d
  SIZE_T v329; // r12
  unsigned int v330; // ecx
  HANDLE v331; // rax
  _QWORD *v332; // rsi
  HANDLE v333; // rax
  void *v334; // rax
  const void *v335; // r13
  HANDLE v336; // rax
  void *v337; // rax
  void *v338; // r14
  HANDLE v339; // rax
  void *v340; // rax
  void *v341; // r12
  HANDLE v342; // rax
  void *v343; // r12
  HANDLE v344; // rax
  void *v345; // r12
  HANDLE v346; // rax
  HANDLE v347; // rax
  _QWORD *v348; // rsi
  void *v349; // r12
  HANDLE v350; // rax
  void *v351; // r12
  HANDLE v352; // rax
  void *v353; // r12
  HANDLE v354; // rax
  HANDLE v355; // rax
  unsigned int v356; // r12d
  unsigned int v357; // eax
  unsigned __int64 v358; // r14
  void *v359; // rax
  int v360; // r11d
  DirectUI *v361; // r13
  unsigned __int8 *v362; // r9
  unsigned __int8 v363; // al
  _BYTE *v364; // rsi
  void *v365; // rdx
  char v366; // r10
  unsigned int v367; // ebx
  int v368; // r8d
  unsigned int v369; // ecx
  unsigned int v370; // r11d
  unsigned int v371; // r10d
  int v372; // ecx
  unsigned int v373; // r8d
  int v374; // ebx
  char v375; // di
  int v376; // eax
  _BYTE *v377; // r13
  size_t v378; // rsi
  unsigned __int8 *v379; // r14
  unsigned int v380; // ebx
  unsigned int v381; // r12d
  int v382; // r9d
  int v383; // r8d
  int v384; // ecx
  int v385; // r9d
  int v386; // r10d
  int v387; // r8d
  unsigned int v388; // r11d
  int v389; // r10d
  unsigned int v390; // r11d
  int v391; // r10d
  int v392; // r11d
  unsigned int v393; // r10d
  int v394; // r11d
  int v395; // r10d
  int v396; // r11d
  unsigned int v397; // r10d
  int v398; // r11d
  int v399; // r10d
  unsigned int v400; // r11d
  int v401; // r10d
  int v402; // r11d
  int v403; // r10d
  int v404; // r11d
  unsigned int v405; // r10d
  int v406; // r11d
  int v407; // r10d
  int v408; // r11d
  unsigned int v409; // r10d
  int v410; // r11d
  int v411; // edx
  int v412; // ecx
  int v413; // r11d
  unsigned int v414; // r10d
  int v415; // r10d
  int v416; // r11d
  int v417; // r10d
  int v418; // r11d
  int v419; // r10d
  int v420; // r11d
  unsigned __int64 i; // rcx
  DirectUI *v422; // rsi
  int v423; // r14d
  HANDLE v424; // rax
  int v425; // r14d
  unsigned int v426; // r10d
  __int64 v427; // r9
  __int64 v428; // r10
  void *v429; // r11
  const void *v430; // rsi
  SIZE_T v431; // r13
  void *v432; // r12
  void *v433; // r9
  LPVOID v434; // r11
  int *v435; // r9
  unsigned __int64 v436; // r11
  int v437; // eax
  unsigned __int64 v438; // r9
  unsigned int v439; // r10d
  HANDLE v440; // rax
  int v441; // r9d
  int *v442; // rax
  LPVOID v443; // rcx
  unsigned int v444; // r10d
  int v445; // r9d
  int v446; // r9d
  _QWORD *v447; // rax
  LPVOID v448; // rcx
  unsigned int v449; // r10d
  int v450; // r9d
  int v451; // r9d
  _DWORD *v452; // rax
  LPVOID v453; // rcx
  unsigned int v454; // r10d
  int v455; // r9d
  int v456; // r10d
  LPVOID v457; // r11
  unsigned int *v458; // rcx
  unsigned int v459; // esi
  int v460; // r9d
  int v461; // r9d
  unsigned int *v462; // rax
  unsigned int v463; // esi
  unsigned int *v464; // rcx
  unsigned int v465; // r12d
  unsigned int v466; // r10d
  const void *v467; // r11
  int v468; // r9d
  int v469; // r9d
  _DWORD *v470; // rax
  int v471; // ecx
  void *v472; // rbx
  HANDLE v473; // rax
  void *v474; // rbx
  HANDLE v475; // rax
  HANDLE v476; // rax
  HANDLE v477; // rax
  unsigned int v478; // ebx
  int *v479; // r9
  unsigned __int64 v480; // r9
  int v481; // r10d
  unsigned int v482; // r11d
  int v483; // eax
  _DWORD *v484; // r9
  int v485; // r8d
  _OWORD *v486; // rax
  __int64 v487; // rcx
  unsigned int v488; // r10d
  int v489; // r9d
  int *v490; // r10
  unsigned __int64 v491; // r10
  unsigned int v492; // r9d
  int v493; // r11d
  int v494; // eax
  _DWORD *v495; // r10
  int v496; // r8d
  _QWORD *v497; // rax
  unsigned int v498; // r10d
  int *v499; // r10
  unsigned __int64 v500; // r10
  unsigned int v501; // r9d
  int v502; // r11d
  int v503; // eax
  _DWORD *v504; // r10
  _QWORD *v505; // rax
  unsigned int v506; // ecx
  unsigned int v507; // r9d
  size_t *v508; // r13
  int v509; // esi
  unsigned int v510; // r9d
  LPVOID v511; // r10
  unsigned int v512; // eax
  unsigned int v513; // esi
  HANDLE v514; // rax
  char *v515; // rax
  char *v516; // r12
  unsigned int v517; // r9d
  SIZE_T v518; // rcx
  HANDLE v519; // rax
  int v520; // esi
  _QWORD *v521; // r12
  int v522; // esi
  size_t v523; // rsi
  char *v524; // rax
  char *v525; // rdx
  unsigned __int8 *v526; // r9
  unsigned __int8 v527; // al
  size_t v528; // rcx
  char *v529; // rcx
  unsigned int v530; // r10d
  int v531; // r11d
  unsigned int v532; // edx
  int v533; // r11d
  char v534; // r10
  unsigned int v535; // edi
  int v536; // r8d
  int v537; // ecx
  unsigned int v538; // r11d
  unsigned int v539; // ecx
  unsigned int v540; // r8d
  _BYTE *v541; // rdi
  int v542; // ebx
  char v543; // r14
  unsigned __int8 *v544; // rdx
  int v545; // esi
  char *v546; // rdi
  unsigned int v547; // r13d
  unsigned int v548; // r12d
  _BYTE *v549; // rax
  int v550; // r9d
  int v551; // r8d
  int v552; // r11d
  int v553; // r10d
  int v554; // r11d
  int v555; // r10d
  int v556; // r11d
  unsigned int v557; // r10d
  int v558; // r11d
  int v559; // r10d
  int v560; // r11d
  int v561; // r10d
  unsigned int v562; // r11d
  int v563; // r10d
  unsigned int v564; // r11d
  unsigned int v565; // r10d
  int v566; // r11d
  int v567; // r10d
  int v568; // r11d
  int v569; // r10d
  int v570; // r11d
  int v571; // r10d
  int v572; // r11d
  int v573; // r10d
  unsigned int v574; // r11d
  int v575; // r10d
  unsigned int v576; // r11d
  int v577; // r10d
  int v578; // r11d
  int v579; // r10d
  int v580; // r11d
  int v581; // r10d
  int v582; // r11d
  int v583; // r10d
  int v584; // r11d
  __int64 v585; // rcx
  void *v586; // rax
  unsigned int v587; // esi
  HANDLE v588; // rax
  _DWORD *v589; // rax
  _DWORD *v590; // rbx
  HANDLE v591; // rax
  void *v592; // rax
  HANDLE v593; // rax
  _OWORD *v594; // rax
  HANDLE v595; // rax
  _QWORD *v596; // rax
  HANDLE v597; // rax
  HANDLE v598; // rax
  HANDLE v599; // rax
  HANDLE v600; // rax
  void *v601; // rbx
  HANDLE v602; // rax
  void *v603; // rbx
  HANDLE v604; // rax
  void *v605; // rbx
  HANDLE v606; // rax
  void *v607; // rbx
  HANDLE v608; // rax
  HANDLE v609; // rax
  const void **v610; // r12
  int v611; // esi
  int v612; // r9d
  int v613; // r9d
  unsigned int v614; // eax
  unsigned int v615; // ebx
  HANDLE v616; // rax
  _DWORD *v617; // rax
  void *v618; // rbx
  int v619; // eax
  SIZE_T v620; // rcx
  int v621; // eax
  SIZE_T v622; // rcx
  int v623; // eax
  HANDLE v624; // rax
  int v625; // eax
  int v626; // ecx
  unsigned int v627; // eax
  int v628; // eax
  unsigned int v629; // r9d
  unsigned int v630; // ebx
  HANDLE v631; // rax
  _DWORD *v632; // rax
  _DWORD *v633; // rbx
  unsigned int *v634; // rcx
  int v635; // ebx
  unsigned int v636; // r12d
  int v637; // ebx
  SIZE_T v638; // rax
  unsigned int *v639; // rcx
  int v640; // ebx
  unsigned int v641; // r12d
  int v642; // r9d
  int v643; // ebx
  SIZE_T v644; // rax
  int v645; // r10d
  int v646; // r11d
  unsigned int v647; // eax
  signed int v648; // eax
  unsigned int v649; // edx
  FARPROC v650; // rax
  int v651; // eax
  int v652; // esi
  SIZE_T v653; // rcx
  _DWORD *v654; // r8
  unsigned int *v655; // r10
  SIZE_T v656; // rsi
  unsigned int *v657; // r8
  unsigned int v658; // r10d
  unsigned int *v659; // r11
  unsigned int v660; // r9d
  SIZE_T v661; // r12
  unsigned int v662; // r8d
  HANDLE v663; // rax
  _QWORD *v664; // rax
  _QWORD *v665; // rbx
  const void *v666; // r13
  HANDLE v667; // rax
  void *v668; // rax
  char *v669; // r13
  HANDLE v670; // rax
  void *v671; // rax
  void *v672; // rsi
  HANDLE v673; // rax
  void *v674; // rax
  void *v675; // r12
  HANDLE v676; // rax
  void *v677; // r12
  HANDLE v678; // rax
  void *v679; // r12
  HANDLE v680; // rax
  HANDLE v681; // rax
  _QWORD *v682; // rbx
  void *v683; // r12
  HANDLE v684; // rax
  void *v685; // r12
  HANDLE v686; // rax
  void *v687; // r12
  HANDLE v688; // rax
  HANDLE v689; // rax
  DirectUI *v690; // rbx
  unsigned int v691; // r12d
  __int64 v692; // rsi
  unsigned __int64 v693; // rsi
  DirectUI *v694; // rax
  DirectUI *v695; // r8
  unsigned __int8 *v696; // rbx
  unsigned __int8 v697; // al
  SIZE_T v698; // rcx
  unsigned int v699; // edx
  int v700; // r10d
  char v701; // di
  int v702; // r9d
  unsigned int v703; // ecx
  unsigned int v704; // r10d
  unsigned int v705; // r11d
  unsigned int v706; // ecx
  unsigned int v707; // r9d
  int v708; // r12d
  _BYTE *v709; // rdi
  char v710; // al
  void *v711; // rdx
  int v712; // eax
  unsigned __int8 *v713; // r14
  unsigned int v714; // r12d
  _BYTE *v715; // r13
  char *v716; // rbx
  unsigned int v717; // esi
  int v718; // r9d
  int v719; // r8d
  int v720; // ecx
  int v721; // r9d
  int v722; // r10d
  int v723; // r8d
  int v724; // r11d
  int v725; // r10d
  unsigned int v726; // r11d
  int v727; // r10d
  int v728; // r11d
  unsigned int v729; // r10d
  int v730; // r11d
  unsigned int v731; // r10d
  int v732; // r11d
  unsigned int v733; // r10d
  int v734; // r11d
  unsigned int v735; // r10d
  unsigned int v736; // r11d
  int v737; // r10d
  int v738; // r11d
  int v739; // r10d
  int v740; // r11d
  int v741; // r10d
  int v742; // r11d
  unsigned int v743; // r10d
  int v744; // r11d
  unsigned int v745; // r10d
  unsigned int v746; // r11d
  int v747; // edx
  unsigned int v748; // ecx
  unsigned int v749; // r11d
  unsigned int v750; // r10d
  int v751; // r10d
  int v752; // r11d
  int v753; // r10d
  int v754; // r11d
  int v755; // r10d
  int v756; // r11d
  unsigned __int64 j; // rcx
  int v758; // edi
  HANDLE v759; // rax
  int v760; // esi
  unsigned int v761; // r10d
  __int64 v762; // r9
  __int64 v763; // r10
  DirectUI *v764; // rbx
  SIZE_T v765; // rdi
  void *v766; // r12
  LPVOID v767; // r9
  unsigned __int64 v768; // r11
  int *v769; // r9
  unsigned __int64 v770; // r11
  int v771; // eax
  unsigned __int64 v772; // r9
  unsigned int v773; // r10d
  HANDLE v774; // rax
  LPVOID v775; // rax
  void *v776; // rbx
  HANDLE v777; // rax
  _QWORD *v778; // r12
  void *v779; // rbx
  HANDLE v780; // rax
  void *v781; // rbx
  HANDLE v782; // rax
  void *v783; // rbx
  HANDLE v784; // rax
  HANDLE v785; // rax
  void *v786; // rbx
  HANDLE v787; // rax
  void *v788; // rbx
  HANDLE v789; // rax
  void *v790; // rbx
  HANDLE v791; // rax
  void *v792; // rbx
  HANDLE v793; // rax
  void *v794; // rbx
  HANDLE v795; // rax
  HANDLE v796; // rax
  void *v797; // rbx
  HANDLE v798; // rax
  unsigned int *v799; // rbx
  unsigned int v800; // r9d
  int v801; // r10d
  int *v802; // rax
  __int64 v803; // r10
  int v804; // r9d
  int v805; // r9d
  _QWORD *v806; // rax
  int v807; // edx
  int v808; // r8d
  unsigned int v810; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v811; // [rsp+38h] [rbp-C8h]
  unsigned __int8 v812; // [rsp+40h] [rbp-C0h]
  int *v813; // [rsp+48h] [rbp-B8h]
  unsigned int v814; // [rsp+50h] [rbp-B0h]
  unsigned int v815; // [rsp+54h] [rbp-ACh] BYREF
  LPVOID v816; // [rsp+58h] [rbp-A8h] BYREF
  _OWORD *v817; // [rsp+60h] [rbp-A0h] BYREF
  size_t v818; // [rsp+68h] [rbp-98h] BYREF
  size_t Size; // [rsp+70h] [rbp-90h] BYREF
  LPVOID lpMem; // [rsp+78h] [rbp-88h]
  int v821; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v822; // [rsp+84h] [rbp-7Ch] BYREF
  LPVOID v823; // [rsp+88h] [rbp-78h] BYREF
  size_t v824; // [rsp+90h] [rbp-70h] BYREF
  LPVOID v825; // [rsp+98h] [rbp-68h]
  size_t pcchLength; // [rsp+A0h] [rbp-60h] BYREF
  SIZE_T v827; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v828; // [rsp+B0h] [rbp-50h]
  unsigned int v829; // [rsp+B4h] [rbp-4Ch]
  LPVOID v830; // [rsp+B8h] [rbp-48h]
  int v831; // [rsp+C0h] [rbp-40h]
  LPVOID v832; // [rsp+C8h] [rbp-38h] BYREF
  unsigned int v833; // [rsp+D0h] [rbp-30h]
  unsigned int v834; // [rsp+D4h] [rbp-2Ch] BYREF
  unsigned int v835; // [rsp+D8h] [rbp-28h] BYREF
  LPVOID v836; // [rsp+E0h] [rbp-20h] BYREF
  DirectUI *v837; // [rsp+E8h] [rbp-18h] BYREF
  void *v838; // [rsp+F0h] [rbp-10h] BYREF
  LPVOID v839[2]; // [rsp+F8h] [rbp-8h]
  int v840; // [rsp+108h] [rbp+8h]
  void *v841; // [rsp+110h] [rbp+10h] BYREF
  unsigned int v842; // [rsp+118h] [rbp+18h]
  int v843; // [rsp+120h] [rbp+20h]
  int v844; // [rsp+128h] [rbp+28h]
  int v845; // [rsp+12Ch] [rbp+2Ch]
  unsigned int v846; // [rsp+130h] [rbp+30h]
  int v847; // [rsp+134h] [rbp+34h]
  int v848; // [rsp+138h] [rbp+38h]
  int v849; // [rsp+13Ch] [rbp+3Ch]
  unsigned int v850; // [rsp+140h] [rbp+40h]
  unsigned int v851; // [rsp+144h] [rbp+44h] BYREF
  unsigned int v852; // [rsp+148h] [rbp+48h]
  int v853; // [rsp+14Ch] [rbp+4Ch]
  unsigned int v854; // [rsp+150h] [rbp+50h]
  unsigned int v855; // [rsp+154h] [rbp+54h] BYREF
  unsigned int v856; // [rsp+158h] [rbp+58h]
  LPVOID v857; // [rsp+160h] [rbp+60h]
  DirectUI *v858; // [rsp+168h] [rbp+68h]
  DirectUI *v859; // [rsp+170h] [rbp+70h]
  unsigned int v860; // [rsp+178h] [rbp+78h]
  unsigned int v861; // [rsp+17Ch] [rbp+7Ch]
  unsigned int v862; // [rsp+180h] [rbp+80h]
  unsigned int v863; // [rsp+184h] [rbp+84h]
  unsigned int v864; // [rsp+188h] [rbp+88h] BYREF
  unsigned int v865; // [rsp+18Ch] [rbp+8Ch]
  unsigned int v866; // [rsp+190h] [rbp+90h]
  int v867; // [rsp+194h] [rbp+94h]
  unsigned int v868; // [rsp+198h] [rbp+98h] BYREF
  LPVOID v869; // [rsp+1A0h] [rbp+A0h]
  LPVOID v870; // [rsp+1A8h] [rbp+A8h]
  LPVOID v871[2]; // [rsp+1B0h] [rbp+B0h]
  int v872; // [rsp+1C0h] [rbp+C0h]
  unsigned int v873; // [rsp+1C8h] [rbp+C8h]
  unsigned int v874; // [rsp+1CCh] [rbp+CCh]
  unsigned int v875; // [rsp+1D0h] [rbp+D0h]
  int v876; // [rsp+1D4h] [rbp+D4h]
  int v877; // [rsp+1D8h] [rbp+D8h]
  int v878; // [rsp+1DCh] [rbp+DCh]
  int v879; // [rsp+1E0h] [rbp+E0h]
  int v880; // [rsp+1E8h] [rbp+E8h]
  int v881; // [rsp+1F0h] [rbp+F0h]
  int v882; // [rsp+1F8h] [rbp+F8h]
  LPVOID v883; // [rsp+200h] [rbp+100h]
  LPVOID v884; // [rsp+208h] [rbp+108h]
  int v885; // [rsp+210h] [rbp+110h]
  STRSAFE_PCNZWCH psza; // [rsp+218h] [rbp+118h]
  int *v887; // [rsp+220h] [rbp+120h] BYREF
  unsigned int v888; // [rsp+228h] [rbp+128h]
  int v889; // [rsp+22Ch] [rbp+12Ch]
  int v890; // [rsp+230h] [rbp+130h]
  int v891; // [rsp+234h] [rbp+134h]
  int v892; // [rsp+238h] [rbp+138h]
  int v893; // [rsp+23Ch] [rbp+13Ch]
  unsigned int v894; // [rsp+240h] [rbp+140h]
  unsigned int v895; // [rsp+244h] [rbp+144h]
  bool *v896; // [rsp+248h] [rbp+148h]
  void *v897; // [rsp+250h] [rbp+150h]
  unsigned __int64 v898; // [rsp+258h] [rbp+158h]
  unsigned int v899; // [rsp+260h] [rbp+160h]
  int v900; // [rsp+264h] [rbp+164h]
  int v901; // [rsp+268h] [rbp+168h]
  _OWORD *v902; // [rsp+270h] [rbp+170h]
  _QWORD *v903; // [rsp+278h] [rbp+178h]
  unsigned __int64 v904; // [rsp+280h] [rbp+180h]
  unsigned __int64 v905; // [rsp+288h] [rbp+188h]
  SIZE_T v906; // [rsp+290h] [rbp+190h]
  SIZE_T v907; // [rsp+298h] [rbp+198h]
  HMODULE phModule; // [rsp+2A0h] [rbp+1A0h] BYREF
  int v909; // [rsp+2A8h] [rbp+1A8h]
  unsigned int v910; // [rsp+2ACh] [rbp+1ACh]
  int *v911; // [rsp+2B0h] [rbp+1B0h]
  _QWORD *v912; // [rsp+2B8h] [rbp+1B8h]
  _DWORD *v913; // [rsp+2C0h] [rbp+1C0h]
  LPVOID v914; // [rsp+2C8h] [rbp+1C8h]
  unsigned int *v915; // [rsp+2D0h] [rbp+1D0h]
  _DWORD *v916; // [rsp+2D8h] [rbp+1D8h]
  __int64 v917; // [rsp+2E0h] [rbp+1E0h]
  _OWORD *v918; // [rsp+2E8h] [rbp+1E8h]
  _QWORD *v919; // [rsp+2F0h] [rbp+1F0h]
  unsigned __int64 v920; // [rsp+2F8h] [rbp+1F8h]
  unsigned __int64 v921; // [rsp+300h] [rbp+200h]
  unsigned __int64 v922; // [rsp+308h] [rbp+208h]
  SIZE_T v923; // [rsp+310h] [rbp+210h]
  SIZE_T v924; // [rsp+318h] [rbp+218h]
  HMODULE hModule; // [rsp+320h] [rbp+220h] BYREF
  int v926; // [rsp+328h] [rbp+228h]
  _QWORD v927[2]; // [rsp+330h] [rbp+230h] BYREF
  unsigned int v928; // [rsp+340h] [rbp+240h]
  unsigned __int64 v929; // [rsp+344h] [rbp+244h]
  _QWORD v930[2]; // [rsp+350h] [rbp+250h] BYREF
  unsigned int v931; // [rsp+360h] [rbp+260h]
  unsigned __int64 v932; // [rsp+364h] [rbp+264h]
  _OWORD *v933; // [rsp+370h] [rbp+270h]
  __int64 v934; // [rsp+378h] [rbp+278h]
  SIZE_T v935; // [rsp+380h] [rbp+280h]
  __int64 *v936; // [rsp+388h] [rbp+288h]
  __int64 v937; // [rsp+390h] [rbp+290h]
  _OWORD *v938; // [rsp+398h] [rbp+298h]
  __int64 v939; // [rsp+3A0h] [rbp+2A0h]
  int *v940; // [rsp+3A8h] [rbp+2A8h]
  _QWORD *v941; // [rsp+3B0h] [rbp+2B0h]
  __int64 v942; // [rsp+3B8h] [rbp+2B8h]
  unsigned __int64 v943; // [rsp+3C0h] [rbp+2C0h]
  __int64 *v944; // [rsp+3C8h] [rbp+2C8h]
  __int64 v945; // [rsp+3D0h] [rbp+2D0h]
  SIZE_T dwBytes; // [rsp+3D8h] [rbp+2D8h] BYREF
  SIZE_T v947; // [rsp+3E0h] [rbp+2E0h] BYREF
  void *Src; // [rsp+3E8h] [rbp+2E8h]
  int v949; // [rsp+3F0h] [rbp+2F0h]

  v896 = a2;
  psza = psz;
  v2 = a2;
  v949 = 0;
  v3 = psz;
  v887 = 0LL;
  v878 = 0;
  v4 = 1;
  if ( psz )
  {
    v863 = 0;
    v827 = 0LL;
    v853 = 0;
    v862 = 0;
    v897 = LocalAlloc(0x40u, 4uLL);
    v6 = v897;
    SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v827);
    if ( !v6 )
    {
      v827 = 0LL;
      v7 = -2147024882;
LABEL_997:
      v478 = v842;
LABEL_998:
      SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v827);
      if ( v7 >= 0 )
      {
        if ( v478 == 4 )
        {
          v5 = v878;
          v949 = *v887;
          goto LABEL_1011;
        }
      }
      else
      {
        switch ( v7 )
        {
          case -805306316:
            v7 = -1073418222;
LABEL_1001:
            v5 = v7;
            goto LABEL_1011;
          case -805306139:
          case -1073425151:
            v7 = -1073418201;
            break;
          case -805306306:
            v7 = -1073418200;
            goto LABEL_1001;
        }
        if ( v7 != -2147024774 )
          goto LABEL_1001;
      }
      v5 = -1073418210;
      goto LABEL_1011;
    }
    v827 = (SIZE_T)v6;
    v857 = 0LL;
    *(_OWORD *)v839 = 0LL;
    v902 = &unk_1806D5960;
    v8 = 0LL;
    lpMem = 0LL;
    v867 = 0;
    v840 = 0;
    ProcessHeap = GetProcessHeap();
    v822 = -1;
    v10 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v7 = -1073741801;
    if ( !v10 )
    {
      LODWORD(v811) = -1073741801;
      goto LABEL_131;
    }
    v11 = v902;
    v817 = v10;
    *v10 = *v902;
    v10[1] = v11[1];
    v10[2] = v11[2];
    v10[3] = v11[3];
    v10[4] = v11[4];
    v10[5] = v11[5];
    v10[6] = v11[6];
    v10[7] = v11[7];
    v10[8] = v11[8];
    v10[9] = v11[9];
    v903 = &unk_1806D58B8;
    v12 = GetProcessHeap();
    v13 = HeapAlloc(v12, 8u, 8uLL);
    v14 = v13;
    if ( !v13 )
      goto LABEL_92;
    v857 = v13;
    *v13 = *v903;
    v898 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v15 = RtlUIntAdd(4u, 4, &v810);
    v16 = v831;
    v7 = v15;
    LODWORD(v811) = v15;
    if ( v15 >= 0 )
      v16 = v810;
    v831 = v16;
    if ( v15 < 0 )
      goto LABEL_93;
    v17 = RtlUIntAdd(0, v16, (unsigned int *)&dwBytes);
    v7 = v17 | 0x10000000;
    LODWORD(v811) = v17 | 0x10000000;
    if ( v17 < 0 )
      goto LABEL_93;
    v19 = RtlUIntAdd(v18, 160, &v810);
    LODWORD(v811) = v19;
    v7 = v19;
    if ( v19 >= 0 )
      v20 = v810;
    v831 = v20;
    if ( v19 < 0 )
      goto LABEL_93;
    v21 = RtlUIntAdd(dwBytes, v20, (unsigned int *)&dwBytes);
    v7 = v21 | 0x10000000;
    LODWORD(v811) = v21 | 0x10000000;
    if ( v21 < 0 )
      goto LABEL_93;
    v24 = RtlUIntAdd(v23, v22 + 8, &v810);
    LODWORD(v811) = v24;
    v7 = v24;
    if ( v24 >= 0 )
      v25 = v810;
    v831 = v25;
    if ( v24 < 0 )
      goto LABEL_93;
    v26 = RtlUIntAdd(dwBytes, v25, (unsigned int *)&dwBytes);
    v7 = v26 | 0x10000000;
    LODWORD(v811) = v26 | 0x10000000;
    if ( v26 < 0 )
      goto LABEL_93;
    v29 = RtlUIntAdd(v28, v27 + 8, &v810);
    LODWORD(v811) = v29;
    v7 = v29;
    if ( v29 >= 0 )
      v30 = v810;
    v831 = v30;
    if ( v29 < 0 )
      goto LABEL_93;
    v31 = RtlUIntAdd(dwBytes, v30, (unsigned int *)&dwBytes);
    v7 = v31 | 0x10000000;
    LODWORD(v811) = v31 | 0x10000000;
    if ( v31 < 0 )
      goto LABEL_93;
    if ( StringCchLengthW(v3, v32, &pcchLength) < 0 )
      goto LABEL_91;
    v34 = RtlUIntAdd(v33, 2 * ((int)pcchLength + 1), &v810);
    LODWORD(v811) = v34;
    v7 = v34;
    if ( v34 >= 0 )
      v35 = v810;
    v831 = v35;
    if ( v34 < 0 )
      goto LABEL_93;
    v36 = RtlUIntAdd(dwBytes, v35, (unsigned int *)&dwBytes);
    v7 = v36 | 0x10000000;
    LODWORD(v811) = v36 | 0x10000000;
    if ( v36 < 0 )
      goto LABEL_93;
    v38 = RtlUIntAdd(v37, v37, &v810);
    LODWORD(v811) = v38;
    v7 = v38;
    if ( v38 >= 0 )
      v39 = v810;
    v831 = v39;
    if ( v38 < 0 )
      goto LABEL_93;
    v40 = RtlUIntAdd(dwBytes, v39, (unsigned int *)&dwBytes);
    v7 = v42 | v40;
    LODWORD(v811) = v42 | v40;
    if ( (v42 | v40) < 0 )
      goto LABEL_93;
    v43 = RtlUIntAdd(v41, v41, &v810);
    LODWORD(v811) = v43;
    v7 = v43;
    if ( v43 >= 0 )
      v44 = v810;
    v831 = v44;
    if ( v43 < 0 )
      goto LABEL_93;
    v45 = RtlUIntAdd(dwBytes, v44, (unsigned int *)&dwBytes);
    v7 = v46 | v45;
    LODWORD(v811) = v46 | v45;
    if ( (v46 | v45) < 0 )
      goto LABEL_93;
    HIDWORD(Size) = dwBytes;
    v47 = dwBytes;
    v48 = GetProcessHeap();
    v49 = HeapAlloc(v48, 8u, v47);
    v50 = 0LL;
    if ( !v49 )
    {
      v7 = -1073741801;
LABEL_92:
      LODWORD(v811) = v7;
      goto LABEL_93;
    }
    lpMem = v49;
    LODWORD(Size) = 0;
    v880 = 0;
    v7 = RtlULongLongAdd((unsigned __int64)v49, 4LL, (unsigned __int64 *)&v838);
    LODWORD(v811) = v7;
    if ( v7 < 0 )
      goto LABEL_93;
    if ( v51 + 2 > (_DWORD *)((char *)v51 + HIDWORD(Size)) )
      goto LABEL_87;
    v52 = v838;
    *v51 = 4;
    *v52 = v880;
    v53 = Size + 1;
    LODWORD(Size) = Size + 1;
    if ( lpMem )
    {
      v56 = (int *)lpMem;
      v818 = (size_t)lpMem;
      if ( v53 )
      {
        while ( 1 )
        {
          v57 = RtlUIntAdd(4u, *v56, &v810);
          LODWORD(v811) = v57;
          v7 = v57;
          if ( v57 >= 0 )
            v59 = v810;
          v844 = v59;
          if ( v57 < 0 )
            break;
          LODWORD(v811) = RtlULongLongAdd(v58, v59, &v818);
          v7 = v811;
          if ( (v811 & 0x80000000) != 0LL )
            break;
          v56 = (int *)v818;
          if ( v60 + 1 >= (unsigned int)Size )
            goto LABEL_53;
        }
      }
      else
      {
LABEL_53:
        LODWORD(v811) = RtlULongLongAdd((unsigned __int64)v56, 4LL, (unsigned __int64 *)&v838);
        v7 = v811;
        if ( (v811 & 0x80000000) == 0LL )
        {
          if ( v61 + 41 > (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
            goto LABEL_87;
          v62 = v838;
          *v61 = 160;
          *v62 = *v10;
          v62[1] = v10[1];
          v62[2] = v10[2];
          v62[3] = v10[3];
          v62[4] = v10[4];
          v62[5] = v10[5];
          v62[6] = v10[6];
          v62[7] = v10[7];
          v62[8] = v10[8];
          v62[9] = v10[9];
          LODWORD(Size) = Size + 1;
        }
      }
    }
    else
    {
      v54 = RtlUIntAdd(4u, 160, &v810);
      v55 = v844;
      v7 = v54;
      LODWORD(v811) = v54;
      if ( v54 >= 0 )
        v55 = v810;
      v844 = v55;
      if ( v54 >= 0 )
      {
        LODWORD(v811) = RtlUIntAdd(HIDWORD(Size), v55, (unsigned int *)&Size + 1);
        v7 = v811;
        if ( (v811 & 0x80000000) == 0LL )
        {
          LODWORD(Size) = Size + 1;
          goto LABEL_57;
        }
      }
    }
    if ( v7 < 0 )
      goto LABEL_93;
LABEL_57:
    if ( lpMem )
    {
      v65 = (int *)lpMem;
      v818 = (size_t)lpMem;
      if ( (_DWORD)Size )
      {
        while ( 1 )
        {
          v66 = RtlUIntAdd(4u, *v65, &v810);
          LODWORD(v811) = v66;
          v7 = v66;
          if ( v66 >= 0 )
            v68 = v810;
          v845 = v68;
          if ( v66 < 0 )
            break;
          LODWORD(v811) = RtlULongLongAdd(v67, v68, &v818);
          v7 = v811;
          if ( (v811 & 0x80000000) != 0LL )
            break;
          v65 = (int *)v818;
          if ( v69 + 1 >= (unsigned int)Size )
            goto LABEL_69;
        }
      }
      else
      {
LABEL_69:
        LODWORD(v811) = RtlULongLongAdd((unsigned __int64)v65, 4LL, (unsigned __int64 *)&v838);
        v7 = v811;
        if ( (v811 & 0x80000000) == 0LL )
        {
          if ( v70 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
            goto LABEL_87;
          v71 = v838;
          *v70 = 8;
          *v71 = *v14;
          LODWORD(Size) = Size + 1;
        }
      }
    }
    else
    {
      v63 = RtlUIntAdd(4u, 8, &v810);
      v64 = v845;
      v7 = v63;
      LODWORD(v811) = v63;
      if ( v63 >= 0 )
        v64 = v810;
      v845 = v64;
      if ( v63 >= 0 )
      {
        LODWORD(v811) = RtlUIntAdd(HIDWORD(Size), v64, (unsigned int *)&Size + 1);
        v7 = v811;
        if ( (v811 & 0x80000000) == 0LL )
        {
          LODWORD(Size) = Size + 1;
LABEL_73:
          v904 = v898;
          if ( !lpMem )
          {
            v72 = RtlUIntAdd(4u, 8, &v810);
            v73 = v846;
            v7 = v72;
            LODWORD(v811) = v72;
            if ( v72 >= 0 )
              v73 = v810;
            v846 = v73;
            if ( v72 >= 0 )
            {
              LODWORD(v811) = RtlUIntAdd(HIDWORD(Size), v73, (unsigned int *)&Size + 1);
              v7 = v811;
              if ( (v811 & 0x80000000) == 0LL )
              {
                LODWORD(Size) = Size + 1;
                goto LABEL_90;
              }
            }
            goto LABEL_89;
          }
          v74 = (int *)lpMem;
          v818 = (size_t)lpMem;
          if ( (_DWORD)Size )
          {
            while ( 1 )
            {
              v75 = RtlUIntAdd(4u, *v74, &v810);
              LODWORD(v811) = v75;
              v7 = v75;
              if ( v75 >= 0 )
                v77 = v810;
              v846 = v77;
              if ( v75 < 0 )
                break;
              LODWORD(v811) = RtlULongLongAdd(v76, v77, &v818);
              v7 = v811;
              if ( (v811 & 0x80000000) != 0LL )
                break;
              v74 = (int *)v818;
              if ( v78 + 1 >= (unsigned int)Size )
                goto LABEL_85;
            }
LABEL_89:
            if ( v7 >= 0 )
            {
LABEL_90:
              v81 = psza;
              if ( StringCchLengthW(psza, v73, &v818) < 0 )
              {
LABEL_91:
                v7 = -1073741762;
                goto LABEL_92;
              }
              LODWORD(v811) = RtlULongLongAdd(v818, 1LL, &v818);
              v7 = v811;
              if ( (v811 & 0x80000000) == 0LL )
              {
                if ( 2 * (_DWORD)v818 )
                {
                  if ( lpMem )
                  {
                    v84 = (int *)lpMem;
                    v818 = (size_t)lpMem;
                    if ( (_DWORD)Size )
                    {
                      while ( 1 )
                      {
                        v85 = RtlUIntAdd(4u, *v84, &v810);
                        LODWORD(v811) = v85;
                        v7 = v85;
                        if ( v85 >= 0 )
                          v87 = v810;
                        v847 = v87;
                        if ( v85 < 0 )
                          break;
                        LODWORD(v811) = RtlULongLongAdd(v86, v87, &v818);
                        v7 = v811;
                        if ( (v811 & 0x80000000) != 0LL )
                          break;
                        v84 = (int *)v818;
                        LODWORD(v50) = (_DWORD)v50 + 1;
                        if ( (unsigned int)v50 >= (unsigned int)Size )
                          goto LABEL_108;
                      }
                      v50 = 0LL;
                    }
                    else
                    {
LABEL_108:
                      v50 = 0LL;
                      LODWORD(v811) = RtlULongLongAdd((unsigned __int64)v84, 4LL, (unsigned __int64 *)&v838);
                      v7 = v811;
                      if ( (v811 & 0x80000000) == 0LL )
                      {
                        if ( (char *)v88 + v89 + 4 <= (char *)lpMem + HIDWORD(Size) )
                        {
                          v90 = v838;
                          *v88 = v89;
                          memcpy_0(v90, v81, (unsigned int)v89);
                          LODWORD(Size) = Size + 1;
                        }
                        else
                        {
                          v7 = -1073741789;
                          LODWORD(v811) = -1073741789;
                        }
                      }
                    }
                  }
                  else
                  {
                    v82 = RtlUIntAdd(4u, 2 * (int)v818, &v810);
                    v83 = v847;
                    v7 = v82;
                    LODWORD(v811) = v82;
                    if ( v82 >= 0 )
                      v83 = v810;
                    v847 = v83;
                    if ( v82 >= 0 )
                    {
                      LODWORD(v811) = RtlUIntAdd(HIDWORD(Size), v83, (unsigned int *)&Size + 1);
                      v7 = v811;
                      if ( (v811 & 0x80000000) == 0LL )
                      {
                        LODWORD(Size) = Size + 1;
                        v7 = 0;
                        LODWORD(v811) = 0;
                      }
                    }
                  }
                }
                else
                {
                  v7 = -1073741811;
                  LODWORD(v811) = -1073741811;
                }
              }
              if ( v7 < 0 )
                goto LABEL_130;
              v881 = v853;
              if ( lpMem )
              {
                v93 = (int *)lpMem;
                v818 = (size_t)lpMem;
                if ( (_DWORD)Size )
                {
                  while ( 1 )
                  {
                    v94 = RtlUIntAdd(4u, *v93, &v810);
                    LODWORD(v811) = v94;
                    v7 = v94;
                    if ( v94 >= 0 )
                      v96 = v810;
                    v848 = v96;
                    if ( v94 < 0 )
                      break;
                    LODWORD(v811) = RtlULongLongAdd(v95, v96, &v818);
                    v7 = v811;
                    if ( (v811 & 0x80000000) != 0LL )
                      break;
                    v93 = (int *)v818;
                    if ( v97 + 1 >= (unsigned int)Size )
                      goto LABEL_127;
                  }
                }
                else
                {
LABEL_127:
                  LODWORD(v811) = RtlULongLongAdd((unsigned __int64)v93, 4LL, (unsigned __int64 *)&v838);
                  v7 = v811;
                  if ( (v811 & 0x80000000) == 0LL )
                  {
                    if ( v98 + 2 > (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
                      goto LABEL_129;
                    v135 = v838;
                    *v98 = 4;
                    *v135 = v881;
                    LODWORD(Size) = Size + 1;
                  }
                }
              }
              else
              {
                v91 = RtlUIntAdd(4u, 4, &v810);
                v92 = v848;
                v7 = v91;
                LODWORD(v811) = v91;
                if ( v91 >= 0 )
                  v92 = v810;
                v848 = v92;
                if ( v91 >= 0 )
                {
                  LODWORD(v811) = RtlUIntAdd(HIDWORD(Size), v92, (unsigned int *)&Size + 1);
                  v7 = v811;
                  if ( (v811 & 0x80000000) == 0LL )
                  {
                    LODWORD(Size) = Size + 1;
LABEL_160:
                    v843 = 4;
                    if ( !lpMem )
                    {
                      v136 = RtlUIntAdd(4u, 4, &v810);
                      v137 = v849;
                      v7 = v136;
                      LODWORD(v811) = v136;
                      if ( v136 >= 0 )
                        v137 = v810;
                      v849 = v137;
                      if ( v136 >= 0 )
                      {
                        LODWORD(v811) = RtlUIntAdd(HIDWORD(Size), v137, (unsigned int *)&Size + 1);
                        v7 = v811;
                        if ( (v811 & 0x80000000) == 0LL )
                        {
                          LODWORD(Size) = Size + 1;
                          goto LABEL_176;
                        }
                      }
                      goto LABEL_175;
                    }
                    v138 = (int *)lpMem;
                    v818 = (size_t)lpMem;
                    if ( (_DWORD)Size )
                    {
                      while ( 1 )
                      {
                        v139 = RtlUIntAdd(4u, *v138, &v810);
                        LODWORD(v811) = v139;
                        v7 = v139;
                        if ( v139 >= 0 )
                          v141 = v810;
                        v849 = v141;
                        if ( v139 < 0 )
                          break;
                        LODWORD(v811) = RtlULongLongAdd(v140, v141, &v818);
                        v7 = v811;
                        if ( (v811 & 0x80000000) != 0LL )
                          break;
                        v138 = (int *)v818;
                        if ( v142 + 1 >= (unsigned int)Size )
                          goto LABEL_172;
                      }
LABEL_175:
                      if ( v7 >= 0 )
                      {
LABEL_176:
                        v145 = RtlUIntAdd(4u, 4, &v810);
                        v147 = v833;
                        v7 = v145;
                        LODWORD(v811) = v145;
                        if ( v145 >= 0 )
                          v147 = v810;
                        v833 = v147;
                        if ( v145 < 0 )
                          goto LABEL_201;
                        LODWORD(dwBytes) = v147;
                        v148 = RtlUIntAdd(v146, 8, &v810);
                        LODWORD(v811) = v148;
                        v150 = v149;
                        v7 = v148;
                        if ( v148 >= 0 )
                          v150 = v810;
                        v833 = v150;
                        if ( v148 < 0 )
                          goto LABEL_201;
                        LODWORD(v811) = RtlUIntAdd(v149, v150, (unsigned int *)&dwBytes);
                        v7 = v811;
                        if ( (v811 & 0x80000000) != 0LL )
                          goto LABEL_201;
                        v151 = RtlUIntAdd(4u, 4, &v810);
                        LODWORD(v811) = v151;
                        v7 = v151;
                        if ( v151 >= 0 )
                          v152 = v810;
                        v833 = v152;
                        if ( v151 < 0 )
                          goto LABEL_201;
                        LODWORD(v811) = RtlUIntAdd(dwBytes, v152, (unsigned int *)&dwBytes);
                        v7 = v811;
                        if ( (v811 & 0x80000000) != 0LL )
                          goto LABEL_201;
                        v153 = RtlUIntAdd(4u, 4, &v810);
                        LODWORD(v811) = v153;
                        v7 = v153;
                        if ( v153 >= 0 )
                          v154 = v810;
                        v833 = v154;
                        if ( v153 < 0 )
                          goto LABEL_201;
                        LODWORD(v811) = RtlUIntAdd(dwBytes, v154, (unsigned int *)&dwBytes);
                        v7 = v811;
                        if ( (v811 & 0x80000000) != 0LL )
                          goto LABEL_201;
                        v155 = RtlUIntAdd(4u, 4, &v810);
                        LODWORD(v811) = v155;
                        v7 = v155;
                        if ( v155 >= 0 )
                          v156 = v810;
                        v833 = v156;
                        if ( v155 < 0 )
                          goto LABEL_201;
                        LODWORD(v811) = RtlUIntAdd(dwBytes, v156, (unsigned int *)&dwBytes);
                        v7 = v811;
                        if ( (v811 & 0x80000000) != 0LL )
                          goto LABEL_201;
                        v157 = RtlUIntAdd(4u, 4, &v810);
                        LODWORD(v811) = v157;
                        v7 = v157;
                        if ( v157 >= 0 )
                          v158 = v810;
                        v833 = v158;
                        if ( v157 < 0 )
                        {
LABEL_201:
                          v159 = v843;
                        }
                        else
                        {
                          v7 = RtlUIntAdd(dwBytes, v158, (unsigned int *)&dwBytes);
                          LODWORD(v811) = v7;
                          v159 = v843;
                          if ( v7 >= 0 )
                            v159 = dwBytes;
                        }
                        v821 = v159;
                        if ( v7 < 0 )
                          goto LABEL_130;
                        v816 = 0LL;
                        v160 = 0;
                        v870 = 0LL;
                        v818 = 0LL;
                        v161 = 0LL;
                        v810 = 0;
                        v830 = 0LL;
                        v828 = 0;
                        v813 = 0LL;
                        v836 = 0LL;
                        v852 = 0;
                        v905 = __rdtsc();
                        v834 = 8;
                        v163 = RtlUIntAdd(8u, SHIDWORD(Size), &v834);
                        if ( v163 >= 0 )
                        {
                          v164 = (v834 + 7) & 0xFFFFFFF8;
                          if ( v164 >= v834 )
                          {
                            v834 = (v834 + 7) & 0xFFFFFFF8;
                            v165 = v164;
                            v166 = GetProcessHeap();
                            v167 = HeapAlloc(v166, 8u, v165);
                            if ( v167 )
                            {
                              v947 = (SIZE_T)v167;
                              *v167 = Size;
                              v163 = RtlULongLongAdd((unsigned __int64)v167, 4LL, &v947);
                              if ( v163 < 0
                                || (v169 = v947,
                                    *(_DWORD *)v947 = HIDWORD(Size),
                                    v163 = RtlULongLongAdd(v169, v168, &v947),
                                    v163 < 0) )
                              {
                                v162 = 0LL;
                              }
                              else
                              {
                                *(_QWORD *)((char *)v167 + v834 - 8) = v905;
                                memcpy_0((void *)v947, lpMem, HIDWORD(Size));
                                v816 = v167;
                                v162 = v167;
                                v167 = 0LL;
                                v160 = v834;
                              }
                              if ( v167 )
                              {
                                v170 = GetProcessHeap();
                                HeapFree(v170, 0, v167);
                                v162 = v816;
                              }
                            }
                            else
                            {
                              v163 = -1073741801;
                              v162 = 0LL;
                            }
                            v50 = 0LL;
                          }
                          else
                          {
                            v163 = -1073741675;
                          }
                        }
                        v7 = v163 | 0x10000000;
                        LODWORD(v811) = v7;
                        if ( v7 < 0 )
                          goto LABEL_357;
                        v883 = 0LL;
                        v171 = 0LL;
                        v832 = 0LL;
                        if ( v162 )
                        {
                          v173 = v160;
                          v811 = v160;
                          if ( v160
                            && (v947 = (SIZE_T)DirectUI::HAlloc((DirectUI *)(v160 + 8LL)), (v174 = (char *)v947) != 0LL) )
                          {
                            v175 = (unsigned __int8 *)v816;
                            v176 = 0;
                            v812 = 0;
                            v177 = 0LL;
                            if ( v173 )
                            {
                              do
                                v176 ^= *((_BYTE *)v816 + v177++);
                              while ( v177 < v173 );
                              v812 = v176;
                            }
                            v178 = -1;
                            Src = (void *)0xC81ECB17B1B54A58LL;
                            v814 = 0;
                            v815 = 0;
                            v179 = (_BYTE *)v947;
                            v180 = 0;
                            v181 = v173 & 7;
                            if ( (v173 & 7) != 0 )
                            {
                              v814 = 0;
                              v815 = 0;
                              v182 = 0;
                              v183 = 0;
                              v184 = 56;
                              do
                              {
                                v185 = *v175++;
                                if ( v183 >= 4 )
                                {
                                  v186 = v815;
                                  v182 |= v185 << v184;
                                }
                                else
                                {
                                  v186 = (v185 << (v184 - 32)) | v815;
                                  v815 = v186;
                                }
                                ++v183;
                                v184 -= 8;
                              }
                              while ( v183 < (int)v181 );
                              v814 = v182;
                              v180 = v186 ^ 0xB17A307A;
                              v187 = v182 ^ 0x42F6B18D;
                              v188 = 0;
                              v189 = v186 ^ 0xB17A307A;
                              v190 = v187;
                              if ( (v173 & 7) != 0 )
                              {
                                do
                                {
                                  pcchLength = (size_t)(v179 + 1);
                                  if ( v188 >= 4 )
                                  {
                                    v190 = __ROL4__(v190, 8);
                                    v191 = v190;
                                  }
                                  else
                                  {
                                    v189 = __ROL4__(v189, 8);
                                    v191 = v189;
                                  }
                                  *v179 = v191;
                                  ++v188;
                                  v179 = (_BYTE *)pcchLength;
                                }
                                while ( v188 < (int)v181 );
                              }
                              if ( v181 <= 4 )
                              {
                                v178 = 0;
                                if ( v181 < 4 )
                                  v180 = v180 >> (8 * (4 - v181)) << (8 * (4 - v181));
                              }
                              else
                              {
                                v178 = v187 >> (8 * (8 - v181)) << (8 * (8 - v181));
                              }
                              v174 = (char *)v947;
                            }
                            v192 = v173 >> 3;
                            if ( v173 >> 3 )
                            {
                              v193 = v175 + 2;
                              v194 = v814;
                              v195 = v815;
                              v196 = WORD2(Src);
                              LODWORD(dwBytes) = WORD1(Src);
                              v197 = v179 + 7;
                              v198 = v192;
                              do
                              {
                                v199 = v193[1] | ((*v193 | ((*(v193 - 1) | (*(v193 - 2) << 8)) << 8)) << 8);
                                v200 = v193[5] | ((v193[4] | ((v193[3] | (v193[2] << 8)) << 8)) << 8);
                                pcchLength = (size_t)(v193 + 8);
                                v201 = v200 ^ v178;
                                v202 = HIDWORD(Src) ^ v199 ^ (v201 - 19032) ^ v180;
                                v203 = (__ROR4__(v202, 7) + WORD1(Src) * __ROR4__(HIDWORD(Src) ^ v202, 15)) ^ v201;
                                v204 = (v196 * __ROR4__(v203 - 1313519016, 9) - __ROR4__(v203, 10)) ^ v202;
                                v205 = (__ROL4__(v204, 5) + HIWORD(Src) * __ROL4__(v204 ^ v196, 4)) ^ v203;
                                v206 = (HIDWORD(Src) - (v205 ^ 0xB1B54A58)) ^ v204;
                                v207 = (WORD1(Src) * (v206 - 19032) - (v206 >> 6)) ^ v205;
                                v208 = (19032 * (v196 ^ __ROR4__(v207, 15))) ^ v206;
                                v209 = (v196 * (HIWORD(Src) + __ROR4__(~v208, 3))) ^ v207;
                                v210 = (v209 - 19032 - HIDWORD(Src)) ^ v208;
                                v211 = (dwBytes * (v210 ^ HIWORD(Src))) ^ __ROR4__(v210, 10) ^ v209;
                                v212 = __ROR4__(v211, 3) ^ (v196 * __ROL4__(v211 ^ 0x4A58, 6)) ^ v210;
                                v213 = (19032 * (__ROR4__(v212, 15) - HIWORD(Src))) ^ v211;
                                v214 = (v213 >> 15) ^ (19032 * __ROL4__(v213 - v196, 3)) ^ (v213 >> 1) ^ (19032 * (v213 ^ HIWORD(Src))) ^ v212;
                                v215 = (WORD1(Src) * (v214 - v196) - (v214 >> 13)) ^ v213;
                                v216 = __ROR4__(v215, 11) ^ (v196 * __ROR4__(-1313519016 - v215, 9)) ^ v214;
                                v217 = (v216 + 1313519016 - HIWORD(Src)) ^ v215;
                                v218 = (19032 * (v217 ^ WORD1(Src)) - __ROR4__(v217, 7)) ^ v216;
                                v219 = (WORD1(Src) * __ROL4__(v218 ^ HIWORD(Src), 4) - __ROR4__(v218, 16)) ^ v217;
                                v220 = (__ROR4__(v219, 4) + v196 * __ROR4__(-1313519016 - v219, 10)) ^ v218;
                                v221 = __ROR4__(v220, 9) ^ (HIWORD(Src) * __ROR4__(v220 + 1313519016, 4)) ^ v219;
                                v222 = (19032 * __ROL4__(HIDWORD(Src) ^ v221, 8) - __ROL4__(v221, 2)) ^ v220;
                                v223 = (WORD1(Src) * __ROR4__(HIDWORD(Src) - v222, 11) - __ROR4__(v222, 12)) ^ v221;
                                v224 = (v223 >> 8) ^ (v196 * (v223 ^ WORD1(Src))) ^ v222;
                                v193 += 8;
                                v225 = v224 ^ v223 ^ 0xB1B54A58;
                                v226 = v195 ^ v224;
                                v227 = HIDWORD(Src) ^ v225;
                                v195 = v199;
                                *(v197 - 4) = v226;
                                v228 = v194 ^ v227;
                                *v197 = v228;
                                v194 = v200;
                                v229 = __ROR4__(v226, 8);
                                *(v197 - 5) = v229;
                                v197 += 8;
                                v230 = __ROR4__(v228, 8);
                                *(v197 - 9) = v230;
                                v231 = __ROR4__(v229, 8);
                                *(v197 - 14) = v231;
                                v232 = __ROR4__(v230, 8);
                                *(v197 - 10) = v232;
                                v233 = __ROR4__(v231, 8);
                                v234 = __ROR4__(v232, 8);
                                *(v197 - 15) = v233;
                                *(v197 - 11) = v234;
                                v178 = __ROR4__(v234, 8);
                                v180 = __ROR4__(v233, 8);
                                --v198;
                              }
                              while ( v198 );
                              v176 = v812;
                              v171 = v832;
                              v173 = v811;
                              v174 = (char *)v947;
                            }
                            v235 = v173 + 8;
                            *(_QWORD *)&v174[v173] = v176;
                            v883 = v174;
                            v943 = v173 + 8;
                            v944 = &qword_1806D58B0;
                            v945 = 8LL;
                            v934 = 160LL;
                            v933 = xmmword_1806D58C0;
                            v236 = GetProcessHeap();
                            v237 = HeapAlloc(v236, 8u, 0x30uLL);
                            v238 = v237;
                            if ( v237 )
                            {
                              *v237 = v235;
                              v239 = GetProcessHeap();
                              v240 = HeapAlloc(v239, 8u, v235);
                              if ( !v240 )
                                goto LABEL_246;
                              *((_QWORD *)v238 + 1) = v240;
                              memcpy_0(v240, v174, v235);
                              v238[4] = 160;
                              v241 = GetProcessHeap();
                              v242 = HeapAlloc(v241, 8u, 0xA0uLL);
                              if ( !v242 )
                                goto LABEL_246;
                              *((_QWORD *)v238 + 3) = v242;
                              *v242 = xmmword_1806D58C0[0];
                              v242[1] = xmmword_1806D58C0[1];
                              v242[2] = xmmword_1806D58C0[2];
                              v242[3] = xmmword_1806D58C0[3];
                              v242[4] = xmmword_1806D58C0[4];
                              v242[5] = xmmword_1806D58C0[5];
                              v242[6] = xmmword_1806D58C0[6];
                              v242[7] = xmmword_1806D58C0[7];
                              v242[8] = xmmword_1806D58C0[8];
                              v242[9] = xmmword_1806D58C0[9];
                              v238[8] = 8;
                              v243 = GetProcessHeap();
                              v244 = HeapAlloc(v243, 8u, 8uLL);
                              if ( v244 )
                              {
                                *((_QWORD *)v238 + 5) = v244;
                                v171 = v238;
                                *v244 = qword_1806D58B0;
                                v172 = 0;
                                v238 = 0LL;
                              }
                              else
                              {
LABEL_246:
                                v172 = -1073741801;
                              }
                              if ( v238 )
                              {
                                v245 = (void *)*((_QWORD *)v238 + 1);
                                if ( v245 )
                                {
                                  v246 = GetProcessHeap();
                                  HeapFree(v246, 0, v245);
                                  *((_QWORD *)v238 + 1) = 0LL;
                                }
                                v247 = (void *)*((_QWORD *)v238 + 3);
                                if ( v247 )
                                {
                                  v248 = GetProcessHeap();
                                  HeapFree(v248, 0, v247);
                                  *((_QWORD *)v238 + 3) = 0LL;
                                }
                                v249 = (void *)*((_QWORD *)v238 + 5);
                                if ( v249 )
                                {
                                  v250 = GetProcessHeap();
                                  HeapFree(v250, 0, v249);
                                  *((_QWORD *)v238 + 5) = 0LL;
                                }
                                v251 = GetProcessHeap();
                                HeapFree(v251, 0, v238);
                              }
                            }
                            else
                            {
                              v172 = -1073741801;
                            }
                            if ( v172 >= 0 )
                            {
                              v870 = v171;
                              v171 = 0LL;
                            }
                          }
                          else
                          {
                            v172 = -1073741823;
                          }
                          v50 = v883;
                          if ( v883 )
                          {
                            v252 = GetProcessHeap();
                            HeapFree(v252, 0, v50);
                            v50 = 0LL;
                            v883 = 0LL;
                          }
                          if ( v171 )
                          {
                            v253 = (void *)v171[1];
                            if ( v253 )
                            {
                              v254 = GetProcessHeap();
                              HeapFree(v254, 0, v253);
                              v171[1] = 0LL;
                            }
                            v255 = (void *)v171[3];
                            if ( v255 )
                            {
                              v256 = GetProcessHeap();
                              HeapFree(v256, 0, v255);
                              v171[3] = 0LL;
                            }
                            v50 = (void *)v171[5];
                            if ( v50 )
                            {
                              v257 = GetProcessHeap();
                              HeapFree(v257, 0, v50);
                              v50 = 0LL;
                              v171[5] = 0LL;
                            }
                            v258 = GetProcessHeap();
                            HeapFree(v258, 0, v171);
                          }
                        }
                        else
                        {
                          v172 = -1073741811;
                        }
                        v7 = v172 | 0x10000000;
                        LODWORD(v811) = v7;
                        if ( v7 < 0 )
                          goto LABEL_356;
                        v259 = (const void **)v870;
                        LODWORD(dwBytes) = 4;
                        v261 = RtlUIntAdd(4u, *(_DWORD *)v870, (unsigned int *)&dwBytes);
                        if ( v261 < 0
                          || (v261 = RtlUIntAdd(dwBytes, v260, (unsigned int *)&dwBytes), v261 < 0)
                          || (v261 = RtlUIntAdd(dwBytes, *((_DWORD *)v259 + 4), (unsigned int *)&dwBytes), v261 < 0)
                          || (v261 = RtlUIntAdd(dwBytes, v262, (unsigned int *)&dwBytes), v261 < 0) )
                        {
                          v263 = v850;
                        }
                        else
                        {
                          v261 = RtlUIntAdd(dwBytes, *((_DWORD *)v259 + 8), (unsigned int *)&dwBytes);
                          v263 = v850;
                          if ( v261 >= 0 )
                            v263 = dwBytes;
                          v850 = v263;
                        }
                        if ( v261 >= 0 )
                        {
                          v264 = v263;
                          v265 = GetProcessHeap();
                          v266 = HeapAlloc(v265, 8u, v264);
                          if ( v266 )
                          {
                            *v266 = *(_DWORD *)v259;
                            v947 = (SIZE_T)v266;
                            v261 = RtlULongLongAdd((unsigned __int64)v266, 4LL, &v947);
                            if ( v261 >= 0 )
                            {
                              memcpy_0((void *)v947, v259[1], *(unsigned int *)v259);
                              v261 = RtlULongLongAdd(v947, *(unsigned int *)v259, &v947);
                              if ( v261 >= 0 )
                              {
                                v267 = v947;
                                *(_DWORD *)v947 = *((_DWORD *)v259 + 4);
                                v261 = RtlULongLongAdd(v267, 4LL, &v947);
                                if ( v261 >= 0 )
                                {
                                  memcpy_0((void *)v947, v259[3], *((unsigned int *)v259 + 4));
                                  v261 = RtlULongLongAdd(v947, *((unsigned int *)v259 + 4), &v947);
                                  if ( v261 >= 0 )
                                  {
                                    v268 = v947;
                                    *(_DWORD *)v947 = *((_DWORD *)v259 + 8);
                                    v261 = RtlULongLongAdd(v268, 4LL, &v947);
                                    if ( v261 >= 0 )
                                    {
                                      memcpy_0((void *)v947, v259[5], *((unsigned int *)v259 + 8));
                                      v261 = RtlULongLongAdd(v947, *((unsigned int *)v259 + 8), &v947);
                                      if ( v261 >= 0 )
                                      {
                                        v818 = (size_t)v266;
                                        v266 = 0LL;
                                        v810 = v850;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                            if ( v266 )
                            {
                              v269 = GetProcessHeap();
                              HeapFree(v269, 0, v266);
                            }
                          }
                          else
                          {
                            v261 = -1073741801;
                          }
                          v50 = 0LL;
                        }
                        v7 = v261 | 0x10000000;
                        LODWORD(v811) = v7;
                        if ( v7 < 0 )
                          goto LABEL_356;
                        v906 = (SIZE_T)v50;
                        v882 = (int)v50;
                        v907 = (SIZE_T)v50;
                        v885 = (int)v50;
                        v851 = 8;
                        v270 = RtlUIntAdd(8u, v821, &v851);
                        v7 = v270 | 0x10000000;
                        LODWORD(v811) = v270 | 0x10000000;
                        if ( v270 >= 0 )
                        {
                          v272 = (v851 + 7) & 0xFFFFFFF8;
                          if ( v272 >= v851 )
                          {
                            v864 = (v851 + 7) & 0xFFFFFFF8;
                            v273 = RtlUIntAdd(v272, v271, &v864);
                            v274 = v866;
                            LODWORD(v811) = v273;
                            v7 = v273;
                            if ( v273 >= 0 )
                              v274 = v864;
                            v866 = v274;
                          }
                          else
                          {
                            v7 = -1073741675;
                            LODWORD(v811) = -1073741675;
                          }
                          if ( v7 < 0 )
                            goto LABEL_356;
                          if ( !lpMem || (unsigned int)Size <= 1 )
                            goto LABEL_302;
                          v275 = (unsigned int *)lpMem;
                          v947 = (SIZE_T)lpMem;
                          while ( 1 )
                          {
                            v276 = *v275;
                            LODWORD(v811) = RtlULongLongAdd((unsigned __int64)v275, 4LL, &v947);
                            v7 = v811;
                            if ( (v811 & 0x80000000) != 0LL )
                              break;
                            LODWORD(v811) = RtlULongLongAdd(v947, v276, &v947);
                            v7 = v811;
                            if ( (v811 & 0x80000000) != 0LL )
                              break;
                            v275 = (unsigned int *)v947;
                            if ( v277 != -1 )
                            {
                              LODWORD(v811) = RtlULongLongAdd(v947, 4LL, &v947);
                              v7 = v811;
                              if ( (v811 & 0x80000000) == 0LL )
                              {
                                v279 = v947;
                                v882 = v278;
                                if ( !v278 )
                                  v279 = 0LL;
                                v906 = v279;
                              }
                              break;
                            }
                          }
                          if ( v7 < 0 )
                            goto LABEL_356;
                          if ( (unsigned int)Size > 2 )
                          {
                            v280 = (unsigned int *)lpMem;
                            v947 = (SIZE_T)lpMem;
                            while ( 1 )
                            {
                              v281 = *v280;
                              LODWORD(v811) = RtlULongLongAdd((unsigned __int64)v280, 4LL, &v947);
                              v7 = v811;
                              if ( (v811 & 0x80000000) != 0LL )
                                break;
                              LODWORD(v811) = RtlULongLongAdd(v947, v281, &v947);
                              v7 = v811;
                              if ( (v811 & 0x80000000) != 0LL )
                                break;
                              v280 = (unsigned int *)v947;
                              if ( (unsigned int)(v283 + 1) >= 2 )
                              {
                                LODWORD(v811) = RtlULongLongAdd(v947, 4LL, &v947);
                                v7 = v811;
                                if ( (v811 & 0x80000000) == 0LL )
                                {
                                  v285 = v947;
                                  LODWORD(v50) = v284;
                                  v885 = v284;
                                  if ( !v284 )
                                    v285 = 0LL;
                                  v907 = v285;
                                }
                                break;
                              }
                            }
                            if ( v7 < 0 )
                              goto LABEL_356;
                            LODWORD(dwBytes) = 4;
                            LODWORD(v811) = RtlUIntAdd(4u, v282, (unsigned int *)&dwBytes);
                            v7 = v811;
                            if ( (v811 & 0x80000000) != 0LL
                              || (LODWORD(v811) = RtlUIntAdd(dwBytes, v286, (unsigned int *)&dwBytes),
                                  v7 = v811,
                                  (v811 & 0x80000000) != 0LL)
                              || (LODWORD(v811) = RtlUIntAdd(dwBytes, v287, (unsigned int *)&dwBytes),
                                  v7 = v811,
                                  (v811 & 0x80000000) != 0LL)
                              || (LODWORD(v811) = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes),
                                  v7 = v811,
                                  (v811 & 0x80000000) != 0LL) )
                            {
                              v288 = v865;
                            }
                            else
                            {
                              v7 = RtlUIntAdd(dwBytes, (int)v50, (unsigned int *)&dwBytes);
                              LODWORD(v811) = v7;
                              v288 = v865;
                              if ( v7 >= 0 )
                                v288 = dwBytes;
                              v865 = v288;
                            }
                            if ( v7 < 0 )
                              goto LABEL_356;
                            if ( v288 > 0x400000 )
                            {
                              v7 = -2147418113;
LABEL_355:
                              LODWORD(v811) = v7;
LABEL_356:
                              v161 = v813;
                              goto LABEL_357;
                            }
                            v828 = v288;
                          }
                          else
                          {
LABEL_302:
                            v7 = -1073741811;
                            LODWORD(v811) = -1073741811;
                          }
                        }
                        if ( v7 < 0 )
                          goto LABEL_356;
                        v289 = v828;
                        v290 = GetProcessHeap();
                        v291 = (unsigned int *)HeapAlloc(v290, 8u, v289);
                        if ( v291 )
                        {
                          v292 = v291;
                          v830 = v291;
                          v7 = 0x10000000;
                        }
                        else
                        {
                          v292 = (unsigned int *)v830;
                          v7 = -805306345;
                        }
                        LODWORD(v811) = v7;
                        if ( v7 < 0 )
                          goto LABEL_356;
                        if ( !v818 || !v292 )
                        {
                          v7 = -2147024809;
                          goto LABEL_355;
                        }
                        v930[0] = v818;
                        v931 = v810;
                        v932 = v828;
                        v930[1] = v292;
                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                          && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                        {
                          v296 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v930);
                          v294 = v828;
                          v7 = v296 | 0x10000000;
                          if ( v296 >= 0 )
                            v294 = v932;
                          v828 = v294;
                        }
                        else
                        {
                          LastError = GetLastError();
                          LODWORD(v811) = LastError;
                          v7 = LastError;
                          if ( LastError > 0 )
                          {
                            v7 = (unsigned __int16)LastError | 0x80070000;
                            LODWORD(v811) = v7;
                          }
                          v294 = v828;
                          if ( v7 < 0 )
                          {
LABEL_353:
                            if ( v7 == -805306333 )
                            {
                              v7 = -2147024774;
                              goto LABEL_355;
                            }
                            if ( v7 < 0 )
                              goto LABEL_356;
                            v832 = 0LL;
                            if ( v294 < 4 )
                              goto LABEL_387;
                            v321 = *v292;
                            v322 = v292 + 1;
                            if ( v292 + 1 >= v292 )
                            {
                              if ( v294 - 4 < (unsigned int)v321 )
                                goto LABEL_387;
                              v323 = (unsigned int *)((char *)v322 + v321);
                              v947 = (SIZE_T)v322 + v321;
                              if ( (unsigned int *)((char *)v322 + v321) >= v322 && (unsigned int)v321 < 0xFFFFFFFC )
                              {
                                if ( v294 - ((_DWORD)v321 + 4) < 4 )
                                  goto LABEL_387;
                                v324 = *v323;
                                v325 = v323 + 1;
                                if ( v323 + 1 >= v323 )
                                {
                                  v326 = v321 + 8;
                                  if ( (int)v321 + 8 >= (unsigned int)(v321 + 4) )
                                  {
                                    if ( v294 - v326 < (unsigned int)v324 )
                                      goto LABEL_387;
                                    v327 = (unsigned int *)((char *)v325 + v324);
                                    if ( (unsigned int *)((char *)v325 + v324) >= v325 )
                                    {
                                      v328 = v326 + v324;
                                      if ( v326 + (unsigned int)v324 >= v326 )
                                      {
                                        if ( v294 - v328 < 4 )
                                          goto LABEL_387;
                                        v329 = *v327;
                                        Src = v327 + 1;
                                        if ( v327 + 1 >= v327 )
                                        {
                                          v330 = v328 + 4;
                                          if ( v328 + 4 >= v328 )
                                          {
                                            if ( v294 - v330 < (unsigned int)v329 )
                                              goto LABEL_387;
                                            if ( v330 + (unsigned int)v329 >= v330 )
                                            {
                                              if ( v294 == v330 + (_DWORD)v329
                                                && (unsigned int)(v329 + v324 + v321) + 12LL == v294 )
                                              {
                                                v331 = GetProcessHeap();
                                                v332 = HeapAlloc(v331, 8u, 0x30uLL);
                                                if ( !v332 )
                                                {
                                                  v320 = -1073741801;
LABEL_429:
                                                  v161 = (int *)v832;
                                                  v348 = 0LL;
                                                  if ( v320 < 0 )
                                                  {
                                                    v348 = v832;
                                                    v161 = 0LL;
                                                  }
                                                  v813 = v161;
                                                  if ( v348 )
                                                  {
                                                    v349 = (void *)v348[1];
                                                    if ( v349 )
                                                    {
                                                      v350 = GetProcessHeap();
                                                      HeapFree(v350, 0, v349);
                                                      v348[1] = 0LL;
                                                    }
                                                    v351 = (void *)v348[3];
                                                    if ( v351 )
                                                    {
                                                      v352 = GetProcessHeap();
                                                      HeapFree(v352, 0, v351);
                                                      v348[3] = 0LL;
                                                    }
                                                    v353 = (void *)v348[5];
                                                    if ( v353 )
                                                    {
                                                      v354 = GetProcessHeap();
                                                      HeapFree(v354, 0, v353);
                                                      v348[5] = 0LL;
                                                    }
                                                    v355 = GetProcessHeap();
                                                    HeapFree(v355, 0, v348);
                                                    v813 = v161;
                                                  }
LABEL_441:
                                                  v7 = v320 | 0x10000000;
                                                  LODWORD(v811) = v7;
                                                  if ( v7 >= 0 )
                                                  {
                                                    v859 = 0LL;
                                                    v947 = 0LL;
                                                    v356 = 0;
                                                    if ( v161 )
                                                    {
                                                      v832 = (LPVOID)*((_QWORD *)v161 + 1);
                                                      if ( v832 )
                                                      {
                                                        v357 = *v161;
                                                        if ( *v161 )
                                                        {
                                                          v821 = 0;
                                                          v358 = v357 - 8LL;
                                                          v841 = (void *)v358;
                                                          v359 = DirectUI::HAlloc((DirectUI *)v358);
                                                          v360 = 0;
                                                          v823 = v359;
                                                          v361 = (DirectUI *)v359;
                                                          if ( v359 )
                                                          {
                                                            v362 = (unsigned __int8 *)v832;
                                                            Src = (void *)0x7F1137FAB69605ELL;
                                                            v363 = 0;
                                                            v812 = 0;
                                                            v364 = v361;
                                                            v814 = 0;
                                                            v365 = (void *)(v358 & 7);
                                                            if ( (v358 & 7) != 0 )
                                                            {
                                                              v815 = 0;
                                                              v366 = 56;
                                                              v367 = 0;
                                                              do
                                                              {
                                                                v368 = *v362++;
                                                                if ( v360 >= 4 )
                                                                {
                                                                  v369 = (v368 << v366) | v815;
                                                                  v815 = v369;
                                                                }
                                                                else
                                                                {
                                                                  v369 = v815;
                                                                  v367 |= v368 << (v366 - 32);
                                                                }
                                                                ++v360;
                                                                v366 -= 8;
                                                              }
                                                              while ( v360 < (int)v365 );
                                                              v814 = v367;
                                                              v810 = 0;
                                                              v370 = v369 ^ 0x699A899C;
                                                              v371 = v367 ^ 0x92F65A5;
                                                              v372 = v367 ^ 0x92F65A5;
                                                              v373 = v370;
                                                              if ( (v358 & 7) != 0 )
                                                              {
                                                                v374 = v810;
                                                                do
                                                                {
                                                                  pcchLength = (size_t)(v364 + 1);
                                                                  if ( v374 >= 4 )
                                                                  {
                                                                    v373 = __ROL4__(v373, 8);
                                                                    v375 = v373;
                                                                  }
                                                                  else
                                                                  {
                                                                    v372 = __ROL4__(v372, 8);
                                                                    v375 = v372;
                                                                  }
                                                                  *v364 = v375;
                                                                  ++v374;
                                                                  v364 = (_BYTE *)pcchLength;
                                                                }
                                                                while ( v374 < (int)v365 );
                                                              }
                                                              if ( (unsigned int)v365 <= 4 )
                                                              {
                                                                v360 = 0;
                                                                if ( (unsigned int)v365 < 4 )
                                                                  v371 = v371 >> (8 * (4 - (_BYTE)v365)) << (8 * (4 - (_BYTE)v365));
                                                              }
                                                              else
                                                              {
                                                                v360 = v370 >> (8 * (8 - (_BYTE)v365)) << (8 * (8 - (_BYTE)v365));
                                                              }
                                                            }
                                                            else
                                                            {
                                                              v815 = -1;
                                                              v371 = 0;
                                                            }
                                                            pcchLength = v358 >> 3;
                                                            if ( v358 >> 3 )
                                                            {
                                                              v376 = HIDWORD(Src);
                                                              v377 = v364 + 7;
                                                              v378 = pcchLength;
                                                              v379 = v362 + 2;
                                                              v380 = v815;
                                                              v381 = v814;
                                                              LODWORD(dwBytes) = WORD2(Src);
                                                              v810 = WORD1(Src);
                                                              LODWORD(v811) = 24670;
                                                              do
                                                              {
                                                                v382 = *(v379 - 1) | (*(v379 - 2) << 8);
                                                                v383 = v379[2] << 8;
                                                                v384 = *v379;
                                                                v379 += 8;
                                                                v385 = *(v379 - 7) | ((v384 | (v382 << 8)) << 8);
                                                                v386 = v385 ^ v371;
                                                                v387 = *(v379 - 3) | ((*(v379 - 4) | ((*(v379 - 5) | v383) << 8)) << 8);
                                                                v388 = v376 ^ v386 ^ v387 ^ v360 ^ 0xAB69605E;
                                                                v389 = (__ROL4__(v388, 10)
                                                                      + dwBytes * __ROL4__(v388 + 1419157410, 5)) ^ v386;
                                                                v390 = (WORD1(Src) * __ROR4__(v389 + v376, 9)
                                                                      - __ROL4__(v389, 2)) ^ v388;
                                                                v391 = (v811 * (v390 - dwBytes) - (v390 >> 13)) ^ v389;
                                                                v392 = (HIWORD(Src) * __ROL4__(WORD1(Src) ^ v391, 6)
                                                                      - __ROL4__(v391, 2)) ^ v390;
                                                                v393 = (v376 - (v392 ^ 0xAB69605E)) ^ v391;
                                                                v394 = (v810 * (dwBytes ^ v393)) ^ __ROR4__(v393, 6) ^ v392;
                                                                v395 = (__ROL4__(v394, 2)
                                                                      + v811 * __ROR4__(v376 + v394, 15)) ^ v393;
                                                                v396 = (HIWORD(Src) * __ROR4__(v395 + 1419157410, 14)
                                                                      - __ROL4__(v395, 8)) ^ v394;
                                                                v397 = __ROR4__(v396, 10) ^ (dwBytes
                                                                                           * __ROR4__(
                                                                                               v396 ^ 0xAB69605E,
                                                                                               12)) ^ v395;
                                                                v398 = (v397 >> 10) ^ (WORD1(Src) * (HIWORD(Src) ^ v397)) ^ v396;
                                                                v399 = (HIWORD(Src) * (v811 + __ROR4__(~v398, 5))) ^ v397;
                                                                v400 = (v399 - HIWORD(Src)) ^ 0xAB69605E ^ v398;
                                                                v401 = ((v400 >> 2)
                                                                      + dwBytes * __ROL4__(HIWORD(Src) ^ v400, 2)) ^ v399;
                                                                v402 = (__ROL4__(v401, 7)
                                                                      + WORD1(Src) * __ROR4__(v401 - v376, 6)) ^ v400;
                                                                v403 = (v811 * (dwBytes ^ v402) + __ROR4__(v402, 9)) ^ v401;
                                                                v404 = (__ROL4__(v403, 7)
                                                                      + HIWORD(Src) * __ROL4__(WORD1(Src) ^ v403, 5)) ^ v402;
                                                                v405 = v376 ^ v404 ^ 0xAB69605E ^ v403;
                                                                v406 = (dwBytes * (__ROR4__(v405, 3) - WORD1(Src))) ^ v404;
                                                                v407 = (v811 * __ROR4__(v406 - v376, 1)
                                                                      - __ROR4__(v406, 6)) ^ v405;
                                                                v408 = (__ROL4__(v407, 14)
                                                                      + HIWORD(Src) * __ROL4__(v407 - 1419157410, 3)) ^ v406;
                                                                v409 = (dwBytes * __ROL4__(v408 - 1419157410, 15)
                                                                      - __ROR4__(v408, 14)) ^ v407;
                                                                v410 = (v409 >> 3) ^ (WORD1(Src) * (v811 ^ v409)) ^ v408;
                                                                v411 = v410 ^ v376;
                                                                v412 = v410;
                                                                v413 = v380 ^ v410;
                                                                v380 = v387;
                                                                v365 = (void *)(v381 ^ __ROL4__(v412, 2) ^ ((_DWORD)v811 * __ROL4__(v411, 4)));
                                                                v381 = v385;
                                                                v414 = (unsigned int)v365 ^ v409;
                                                                *(v377 - 4) = v414;
                                                                *v377 = v413;
                                                                v377 += 8;
                                                                v415 = __ROR4__(v414, 8);
                                                                *(v377 - 13) = v415;
                                                                v416 = __ROR4__(v413, 8);
                                                                *(v377 - 9) = v416;
                                                                v417 = __ROR4__(v415, 8);
                                                                *(v377 - 14) = v417;
                                                                v418 = __ROR4__(v416, 8);
                                                                *(v377 - 10) = v418;
                                                                v419 = __ROR4__(v417, 8);
                                                                v420 = __ROR4__(v418, 8);
                                                                *(v377 - 15) = v419;
                                                                *(v377 - 11) = v420;
                                                                v360 = __ROR4__(v420, 8);
                                                                v371 = __ROR4__(v419, 8);
                                                                --v378;
                                                              }
                                                              while ( v378 );
                                                              v363 = v812;
                                                              v356 = v947;
                                                              v358 = (unsigned __int64)v841;
                                                              v361 = (DirectUI *)v823;
                                                            }
                                                            for ( i = 0LL; i < v358; ++i )
                                                              v363 ^= *((_BYTE *)v361 + i);
                                                            if ( v363 == *(_QWORD *)((char *)v832 + v358) )
                                                            {
                                                              v422 = v361;
                                                              v859 = v361;
                                                              v356 = v358;
                                                              v361 = 0LL;
                                                              v423 = v821;
                                                            }
                                                            else
                                                            {
                                                              v422 = v859;
                                                              v423 = -1073425151;
                                                            }
                                                            if ( v361 )
                                                            {
                                                              DirectUI::HFree(v361, v365);
                                                              v422 = v859;
                                                            }
                                                            if ( v423 >= 0 )
                                                            {
                                                              v836 = v422;
                                                              v7 = 0x10000000;
                                                              v422 = 0LL;
                                                              v859 = 0LL;
                                                              v852 = v356;
                                                              goto LABEL_479;
                                                            }
                                                          }
                                                          else
                                                          {
                                                            v422 = v859;
                                                          }
                                                          v356 = v852;
                                                          v7 = -805306367;
LABEL_479:
                                                          LODWORD(v811) = v7;
                                                          if ( v422 )
                                                          {
                                                            v424 = GetProcessHeap();
                                                            HeapFree(v424, 0, v422);
                                                            v356 = v852;
                                                            v859 = 0LL;
                                                          }
                                                          if ( v7 < 0 )
                                                            goto LABEL_356;
                                                          v815 = 0;
                                                          v947 = (SIZE_T)v836;
                                                          if ( v356 >= 4 )
                                                          {
                                                            LODWORD(dwBytes) = *(_DWORD *)v836;
                                                            v425 = RtlULongLongAdd((unsigned __int64)v836, 4LL, &v947);
                                                            if ( v425 < 0 )
                                                              goto LABEL_516;
                                                            v425 = RtlUIntAdd(0, 4, &v815);
                                                            if ( v425 < 0 )
                                                              goto LABEL_516;
                                                            if ( v356 - v815 >= 4 )
                                                            {
                                                              v425 = RtlULongLongAdd(v947, 4LL, &v947);
                                                              if ( v425 < 0 )
                                                                goto LABEL_516;
                                                              v425 = RtlUIntAdd(v815, 4, &v815);
                                                              if ( v425 < 0 )
                                                                goto LABEL_516;
                                                              if ( v356 - v815 >= v426 )
                                                              {
                                                                v425 = RtlUIntAdd(v815, v426, &v815);
                                                                if ( v425 < 0 )
                                                                  goto LABEL_516;
                                                                v430 = (const void *)v947;
                                                                v431 = (unsigned int)v428;
                                                                if ( (unsigned __int64)v356 + v427 >= v947 + v428
                                                                  && v427 + v356 - v947 - v428 < 8 )
                                                                {
                                                                  v814 = (unsigned int)v429;
                                                                  v432 = v429;
                                                                  v425 = (int)v429;
                                                                  if ( !v947 )
                                                                    goto LABEL_505;
                                                                  v425 = RtlULongLongAdd(
                                                                           v947,
                                                                           (unsigned int)v428,
                                                                           (unsigned __int64 *)&v823);
                                                                  if ( v425 < 0 )
                                                                    goto LABEL_513;
                                                                  v434 = v823;
                                                                  if ( v430 < v823 )
                                                                  {
                                                                    while ( 1 )
                                                                    {
                                                                      v425 = RtlULongLongAdd(
                                                                               (unsigned __int64)v433,
                                                                               4LL,
                                                                               (unsigned __int64 *)&v823);
                                                                      if ( v425 < 0 )
                                                                        goto LABEL_516;
                                                                      if ( (unsigned __int64)v823 > v436 )
                                                                        goto LABEL_508;
                                                                      v437 = RtlUIntAdd(4u, *v435, &v810);
                                                                      v425 = v437;
                                                                      if ( v437 >= 0 )
                                                                        v439 = v810;
                                                                      v888 = v439;
                                                                      if ( v437 < 0 )
                                                                        goto LABEL_516;
                                                                      v425 = RtlULongLongAdd(
                                                                               v438,
                                                                               v439,
                                                                               (unsigned __int64 *)&v841);
                                                                      if ( v425 < 0 )
                                                                        goto LABEL_516;
                                                                      v433 = v841;
                                                                      if ( v841 > v434 )
                                                                        goto LABEL_508;
                                                                      ++v814;
                                                                      if ( v841 >= v434 )
                                                                      {
                                                                        LODWORD(v428) = v431;
                                                                        break;
                                                                      }
                                                                    }
                                                                  }
                                                                  if ( v433 == v434 )
                                                                  {
LABEL_505:
                                                                    if ( (_DWORD)v428 )
                                                                    {
                                                                      v440 = GetProcessHeap();
                                                                      v432 = HeapAlloc(v440, 8u, v431);
                                                                      if ( !v432 )
                                                                      {
                                                                        v425 = -1073741801;
                                                                        goto LABEL_513;
                                                                      }
                                                                      v425 = 0;
                                                                    }
                                                                    if ( v430 )
                                                                      memcpy_0(v432, v430, v431);
                                                                    LODWORD(v839[0]) = v814;
                                                                    v839[1] = v432;
LABEL_513:
                                                                    if ( v425 < 0 || (_DWORD)dwBytes == LODWORD(v839[0]) )
                                                                      goto LABEL_516;
                                                                    goto LABEL_515;
                                                                  }
LABEL_508:
                                                                  v425 = -1073741811;
LABEL_516:
                                                                  v7 = v425 | 0x10000000;
                                                                  goto LABEL_355;
                                                                }
                                                              }
                                                            }
                                                          }
LABEL_515:
                                                          v425 = -1073741762;
                                                          goto LABEL_516;
                                                        }
                                                      }
                                                    }
                                                    v7 = -805306355;
                                                    LODWORD(v811) = -805306355;
                                                  }
LABEL_357:
                                                  v297 = v816;
                                                  if ( v816 )
                                                  {
                                                    v298 = GetProcessHeap();
                                                    HeapFree(v298, 0, v297);
                                                  }
                                                  v299 = v870;
                                                  if ( v870 )
                                                  {
                                                    v300 = (void *)*((_QWORD *)v870 + 1);
                                                    if ( v300 )
                                                    {
                                                      v301 = GetProcessHeap();
                                                      HeapFree(v301, 0, v300);
                                                      v299[1] = 0LL;
                                                    }
                                                    v302 = (void *)v299[3];
                                                    if ( v302 )
                                                    {
                                                      v303 = GetProcessHeap();
                                                      HeapFree(v303, 0, v302);
                                                      v299[3] = 0LL;
                                                    }
                                                    v304 = (void *)v299[5];
                                                    if ( v304 )
                                                    {
                                                      v305 = GetProcessHeap();
                                                      HeapFree(v305, 0, v304);
                                                      v299[5] = 0LL;
                                                    }
                                                    v306 = GetProcessHeap();
                                                    HeapFree(v306, 0, v299);
                                                    v870 = 0LL;
                                                  }
                                                  v307 = (void *)v818;
                                                  if ( v818 )
                                                  {
                                                    v308 = GetProcessHeap();
                                                    HeapFree(v308, 0, v307);
                                                  }
                                                  v309 = v830;
                                                  if ( v830 )
                                                  {
                                                    v310 = GetProcessHeap();
                                                    HeapFree(v310, 0, v309);
                                                  }
                                                  if ( v161 )
                                                  {
                                                    v311 = (void *)*((_QWORD *)v161 + 1);
                                                    if ( v311 )
                                                    {
                                                      v312 = GetProcessHeap();
                                                      HeapFree(v312, 0, v311);
                                                      *((_QWORD *)v161 + 1) = 0LL;
                                                    }
                                                    v313 = (void *)*((_QWORD *)v161 + 3);
                                                    if ( v313 )
                                                    {
                                                      v314 = GetProcessHeap();
                                                      HeapFree(v314, 0, v313);
                                                      *((_QWORD *)v161 + 3) = 0LL;
                                                    }
                                                    v315 = (void *)*((_QWORD *)v161 + 5);
                                                    if ( v315 )
                                                    {
                                                      v316 = GetProcessHeap();
                                                      HeapFree(v316, 0, v315);
                                                      *((_QWORD *)v161 + 5) = 0LL;
                                                    }
                                                    v317 = GetProcessHeap();
                                                    HeapFree(v317, 0, v161);
                                                  }
                                                  v318 = v836;
                                                  if ( v836 )
                                                  {
                                                    v319 = GetProcessHeap();
                                                    HeapFree(v319, 0, v318);
                                                  }
                                                  if ( v7 < 0 )
                                                    goto LABEL_130;
                                                  if ( !LODWORD(v839[0]) )
                                                  {
LABEL_383:
                                                    v7 = -1073425151;
LABEL_384:
                                                    LODWORD(v811) = v7;
                                                    goto LABEL_130;
                                                  }
                                                  if ( v839[1] )
                                                  {
                                                    v832 = v839[1];
                                                    LODWORD(v811) = RtlULongLongAdd(
                                                                      (unsigned __int64)v839[1],
                                                                      4LL,
                                                                      (unsigned __int64 *)&v832);
                                                    v7 = v811;
                                                    if ( (v811 & 0x80000000) != 0LL )
                                                    {
                                                      v441 = v889;
                                                      v442 = v911;
                                                    }
                                                    else
                                                    {
                                                      v442 = (int *)v832;
                                                      v889 = v441;
                                                      if ( !v441 )
                                                        v442 = 0LL;
                                                      v911 = v442;
                                                    }
                                                    if ( (v811 & 0x80000000) != 0LL )
                                                      goto LABEL_130;
                                                    if ( v441 != 4 )
                                                      goto LABEL_526;
                                                    v840 = *v442;
                                                  }
                                                  else
                                                  {
                                                    v7 = -1073741811;
                                                    LODWORD(v811) = -1073741811;
                                                  }
                                                  if ( v7 < 0 )
                                                    goto LABEL_130;
                                                  v7 = v840;
                                                  if ( v840 == -805306333 )
                                                    v7 = -2147024774;
                                                  LODWORD(v811) = v7;
                                                  v840 = v7;
                                                  if ( v7 != -2147024774 && v7 < 0 )
                                                    goto LABEL_130;
                                                  if ( LODWORD(v839[0]) != 6 )
                                                    goto LABEL_383;
                                                  if ( v839[1] )
                                                  {
                                                    v443 = v839[1];
                                                    v816 = v839[1];
                                                    do
                                                    {
                                                      LODWORD(v811) = RtlULongLongAdd(
                                                                        (unsigned __int64)v443,
                                                                        4LL,
                                                                        (unsigned __int64 *)&v816);
                                                      v7 = v811;
                                                      if ( (v811 & 0x80000000) != 0LL )
                                                        goto LABEL_544;
                                                      LODWORD(v811) = RtlULongLongAdd(
                                                                        (unsigned __int64)v816,
                                                                        v444,
                                                                        (unsigned __int64 *)&v816);
                                                      v7 = v811;
                                                      if ( (v811 & 0x80000000) != 0LL )
                                                        goto LABEL_544;
                                                      v443 = v816;
                                                    }
                                                    while ( v445 == -1 );
                                                    LODWORD(v811) = RtlULongLongAdd(
                                                                      (unsigned __int64)v816,
                                                                      4LL,
                                                                      (unsigned __int64 *)&v816);
                                                    v7 = v811;
                                                    if ( (v811 & 0x80000000) != 0LL )
                                                    {
LABEL_544:
                                                      v446 = v890;
                                                      v447 = v912;
                                                      goto LABEL_545;
                                                    }
                                                    v447 = v816;
                                                    v890 = v446;
                                                    if ( !v446 )
                                                      v447 = 0LL;
                                                    v912 = v447;
LABEL_545:
                                                    if ( v7 < 0 )
                                                      goto LABEL_130;
                                                    if ( v446 != 8 )
                                                      goto LABEL_526;
                                                    v917 = *v447;
                                                  }
                                                  else
                                                  {
                                                    v7 = -1073741811;
                                                    LODWORD(v811) = -1073741811;
                                                  }
                                                  if ( v7 < 0 )
                                                    goto LABEL_130;
                                                  if ( v839[1] )
                                                  {
                                                    v448 = v839[1];
                                                    v816 = v839[1];
                                                    do
                                                    {
                                                      LODWORD(v811) = RtlULongLongAdd(
                                                                        (unsigned __int64)v448,
                                                                        4LL,
                                                                        (unsigned __int64 *)&v816);
                                                      v7 = v811;
                                                      if ( (v811 & 0x80000000) != 0LL )
                                                        goto LABEL_559;
                                                      LODWORD(v811) = RtlULongLongAdd(
                                                                        (unsigned __int64)v816,
                                                                        v449,
                                                                        (unsigned __int64 *)&v816);
                                                      v7 = v811;
                                                      if ( (v811 & 0x80000000) != 0LL )
                                                        goto LABEL_559;
                                                      v448 = v816;
                                                    }
                                                    while ( (unsigned int)(v450 + 1) < 2 );
                                                    LODWORD(v811) = RtlULongLongAdd(
                                                                      (unsigned __int64)v816,
                                                                      4LL,
                                                                      (unsigned __int64 *)&v816);
                                                    v7 = v811;
                                                    if ( (v811 & 0x80000000) != 0LL )
                                                    {
LABEL_559:
                                                      v451 = v891;
                                                      v452 = v913;
                                                      goto LABEL_560;
                                                    }
                                                    v452 = v816;
                                                    v891 = v451;
                                                    if ( !v451 )
                                                      v452 = 0LL;
                                                    v913 = v452;
LABEL_560:
                                                    if ( v7 < 0 )
                                                      goto LABEL_130;
                                                    if ( v451 != 4 )
                                                      goto LABEL_526;
                                                    v895 = *v452;
                                                  }
                                                  else
                                                  {
                                                    v7 = -1073741811;
                                                    LODWORD(v811) = -1073741811;
                                                  }
                                                  if ( v7 < 0 )
                                                    goto LABEL_130;
                                                  if ( !v839[1] )
                                                  {
                                                    v7 = -1073741811;
                                                    goto LABEL_384;
                                                  }
                                                  v453 = v839[1];
                                                  v816 = v839[1];
                                                  while ( 1 )
                                                  {
                                                    LODWORD(v811) = RtlULongLongAdd(
                                                                      (unsigned __int64)v453,
                                                                      4LL,
                                                                      (unsigned __int64 *)&v816);
                                                    v7 = v811;
                                                    if ( (v811 & 0x80000000) != 0LL )
                                                      break;
                                                    LODWORD(v811) = RtlULongLongAdd(
                                                                      (unsigned __int64)v816,
                                                                      v454,
                                                                      (unsigned __int64 *)&v816);
                                                    v7 = v811;
                                                    if ( (v811 & 0x80000000) != 0LL )
                                                      break;
                                                    v453 = v816;
                                                    if ( (unsigned int)(v455 + 1) >= 3 )
                                                    {
                                                      LODWORD(v811) = RtlULongLongAdd(
                                                                        (unsigned __int64)v816,
                                                                        4LL,
                                                                        (unsigned __int64 *)&v816);
                                                      v7 = v811;
                                                      if ( (v811 & 0x80000000) == 0LL )
                                                      {
                                                        v457 = v816;
                                                        v892 = v456;
                                                        if ( !v456 )
                                                          v457 = 0LL;
                                                        v914 = v457;
                                                      }
                                                      break;
                                                    }
                                                  }
                                                  if ( v7 < 0 )
                                                    goto LABEL_130;
                                                  v458 = (unsigned int *)v839[1];
                                                  v816 = v839[1];
                                                  do
                                                  {
                                                    v459 = *v458;
                                                    LODWORD(v811) = RtlULongLongAdd(
                                                                      (unsigned __int64)v458,
                                                                      4LL,
                                                                      (unsigned __int64 *)&v816);
                                                    v7 = v811;
                                                    if ( (v811 & 0x80000000) != 0LL )
                                                      goto LABEL_583;
                                                    LODWORD(v811) = RtlULongLongAdd(
                                                                      (unsigned __int64)v816,
                                                                      v459,
                                                                      (unsigned __int64 *)&v816);
                                                    v7 = v811;
                                                    if ( (v811 & 0x80000000) != 0LL )
                                                      goto LABEL_583;
                                                    v458 = (unsigned int *)v816;
                                                  }
                                                  while ( (unsigned int)(v460 + 1) < 4 );
                                                  LODWORD(v811) = RtlULongLongAdd(
                                                                    (unsigned __int64)v816,
                                                                    4LL,
                                                                    (unsigned __int64 *)&v816);
                                                  v7 = v811;
                                                  if ( (v811 & 0x80000000) != 0LL )
                                                  {
LABEL_583:
                                                    v461 = v893;
                                                    v462 = v915;
                                                    goto LABEL_584;
                                                  }
                                                  v462 = (unsigned int *)v816;
                                                  v893 = v461;
                                                  if ( !v461 )
                                                    v462 = 0LL;
                                                  v915 = v462;
LABEL_584:
                                                  if ( v7 < 0 )
                                                  {
                                                    v463 = v894;
                                                  }
                                                  else
                                                  {
                                                    if ( v461 != 4 )
                                                      goto LABEL_526;
                                                    v463 = *v462;
                                                    v894 = *v462;
                                                  }
                                                  if ( v7 < 0 )
                                                    goto LABEL_130;
                                                  v464 = (unsigned int *)v839[1];
                                                  v816 = v839[1];
                                                  do
                                                  {
                                                    v465 = *v464;
                                                    LODWORD(v811) = RtlULongLongAdd(
                                                                      (unsigned __int64)v464,
                                                                      4LL,
                                                                      (unsigned __int64 *)&v816);
                                                    v7 = v811;
                                                    if ( (v811 & 0x80000000) != 0LL )
                                                      goto LABEL_597;
                                                    LODWORD(v811) = RtlULongLongAdd(
                                                                      (unsigned __int64)v816,
                                                                      v465,
                                                                      (unsigned __int64 *)&v816);
                                                    v7 = v811;
                                                    if ( (v811 & 0x80000000) != 0LL )
                                                      goto LABEL_597;
                                                    v464 = (unsigned int *)v816;
                                                  }
                                                  while ( (unsigned int)(v468 + 1) < 5 );
                                                  LODWORD(v811) = RtlULongLongAdd(
                                                                    (unsigned __int64)v816,
                                                                    4LL,
                                                                    (unsigned __int64 *)&v816);
                                                  v7 = v811;
                                                  if ( (v811 & 0x80000000) != 0LL )
                                                  {
LABEL_597:
                                                    v469 = v879;
                                                    v470 = v916;
                                                    goto LABEL_598;
                                                  }
                                                  v470 = v816;
                                                  v879 = v469;
                                                  if ( !v469 )
                                                    v470 = 0LL;
                                                  v916 = v470;
LABEL_598:
                                                  if ( v7 < 0 )
                                                  {
                                                    v471 = v867;
LABEL_602:
                                                    if ( v7 < 0 )
                                                      goto LABEL_130;
                                                    if ( v898 == v917 )
                                                    {
                                                      v863 = v895;
                                                      v862 = v463;
                                                      v853 = v471;
                                                      if ( v463 > 4 || v466 > 4 )
                                                      {
                                                        v7 = -2147024774;
                                                      }
                                                      else
                                                      {
                                                        memcpy_0(v897, v467, v466);
                                                        if ( v840 )
                                                          v7 = v840;
                                                      }
                                                      goto LABEL_384;
                                                    }
                                                    goto LABEL_383;
                                                  }
                                                  if ( v469 == 4 )
                                                  {
                                                    v471 = *v470;
                                                    v867 = *v470;
                                                    goto LABEL_602;
                                                  }
LABEL_526:
                                                  v7 = -1073741789;
                                                  goto LABEL_384;
                                                }
                                                if ( v830 == (LPVOID)-4LL )
                                                {
                                                  *(_DWORD *)v332 = 0;
                                                  v332[1] = 0LL;
                                                }
                                                else
                                                {
                                                  *(_DWORD *)v332 = v321;
                                                  v333 = GetProcessHeap();
                                                  v334 = HeapAlloc(v333, 8u, v321);
                                                  if ( !v334 )
                                                  {
LABEL_409:
                                                    v320 = -1073741801;
                                                    goto LABEL_421;
                                                  }
                                                  v332[1] = v334;
                                                  memcpy_0(v334, (char *)v830 + 4, v321);
                                                }
                                                v335 = (const void *)(v947 + 4);
                                                if ( v947 == -4LL )
                                                {
                                                  *((_DWORD *)v332 + 4) = 0;
                                                  v332[3] = 0LL;
                                                }
                                                else
                                                {
                                                  *((_DWORD *)v332 + 4) = v324;
                                                  v336 = GetProcessHeap();
                                                  v337 = HeapAlloc(v336, 8u, v324);
                                                  if ( !v337 )
                                                    goto LABEL_409;
                                                  v332[3] = v337;
                                                  memcpy_0(v337, v335, v324);
                                                }
                                                v338 = Src;
                                                if ( Src )
                                                {
                                                  *((_DWORD *)v332 + 8) = v329;
                                                  v339 = GetProcessHeap();
                                                  v340 = HeapAlloc(v339, 8u, v329);
                                                  if ( !v340 )
                                                    goto LABEL_409;
                                                  v332[5] = v340;
                                                  memcpy_0(v340, v338, v329);
                                                }
                                                else
                                                {
                                                  *((_DWORD *)v332 + 8) = 0;
                                                  v332[5] = 0LL;
                                                }
                                                v832 = v332;
                                                v320 = 0;
                                                v332 = 0LL;
LABEL_421:
                                                if ( v332 )
                                                {
                                                  v341 = (void *)v332[1];
                                                  if ( v341 )
                                                  {
                                                    v342 = GetProcessHeap();
                                                    HeapFree(v342, 0, v341);
                                                    v332[1] = 0LL;
                                                  }
                                                  v343 = (void *)v332[3];
                                                  if ( v343 )
                                                  {
                                                    v344 = GetProcessHeap();
                                                    HeapFree(v344, 0, v343);
                                                    v332[3] = 0LL;
                                                  }
                                                  v345 = (void *)v332[5];
                                                  if ( v345 )
                                                  {
                                                    v346 = GetProcessHeap();
                                                    HeapFree(v346, 0, v345);
                                                    v332[5] = 0LL;
                                                  }
                                                  v347 = GetProcessHeap();
                                                  HeapFree(v347, 0, v332);
                                                }
                                                goto LABEL_429;
                                              }
LABEL_387:
                                              v320 = -1073741762;
LABEL_440:
                                              v161 = v813;
                                              goto LABEL_441;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                            v320 = -1073741675;
                            goto LABEL_440;
                          }
                          v7 = -2147467259;
                        }
                        LODWORD(v811) = v7;
                        goto LABEL_353;
                      }
LABEL_130:
                      v8 = v817;
LABEL_131:
                      Size = 0LL;
                      v99 = 0LL;
                      v100 = lpMem;
                      if ( lpMem )
                      {
                        v101 = GetProcessHeap();
                        HeapFree(v101, 0, v100);
                        v99 = 0LL;
                        lpMem = 0LL;
                      }
                      v839[0] = 0LL;
                      v102 = v839[1];
                      if ( v839[1] )
                      {
                        v103 = GetProcessHeap();
                        HeapFree(v103, 0, v102);
                        v99 = 0LL;
                        v839[1] = 0LL;
                      }
                      if ( v8 )
                      {
                        v104 = GetProcessHeap();
                        HeapFree(v104, 0, v8);
                        v99 = 0LL;
                      }
                      v105 = v857;
                      if ( v857 )
                      {
                        v106 = GetProcessHeap();
                        HeapFree(v106, 0, v105);
                        v99 = 0LL;
                      }
                      if ( v7 < 0 )
                      {
                        LODWORD(v3) = (_DWORD)psza;
                        v2 = v896;
                        goto LABEL_997;
                      }
                      if ( !v853 )
                      {
LABEL_620:
                        v478 = v863;
                        LODWORD(v3) = (_DWORD)psza;
                        v2 = v896;
                        v910 = v862;
                        v887 = (int *)v897;
                        v827 = v99;
                        goto LABEL_998;
                      }
                      v825 = 0LL;
                      v107 = 0LL;
                      *(_OWORD *)v871 = 0LL;
                      v918 = &unk_1806D5960;
                      v108 = 0LL;
                      v109 = GetProcessHeap();
                      v110 = (int *)HeapAlloc(v109, 8u, 0xA0uLL);
                      v99 = 0LL;
                      v111 = v110;
                      if ( !v110 )
                      {
LABEL_612:
                        v824 = 0LL;
                        v472 = v825;
                        if ( v825 )
                        {
                          v473 = GetProcessHeap();
                          HeapFree(v473, 0, v472);
                          v99 = 0LL;
                          v825 = 0LL;
                        }
                        v871[0] = 0LL;
                        v474 = v871[1];
                        if ( v871[1] )
                        {
                          v475 = GetProcessHeap();
                          HeapFree(v475, 0, v474);
                          v99 = 0LL;
                          v871[1] = 0LL;
                        }
                        if ( v107 )
                        {
                          v476 = GetProcessHeap();
                          HeapFree(v476, 0, v107);
                          v99 = 0LL;
                        }
                        if ( v108 )
                        {
                          v477 = GetProcessHeap();
                          HeapFree(v477, 0, v108);
                          v99 = 0LL;
                        }
                        goto LABEL_620;
                      }
                      v112 = v918;
                      v813 = v111;
                      *(_OWORD *)v111 = *v918;
                      *((_OWORD *)v111 + 1) = v112[1];
                      *((_OWORD *)v111 + 2) = v112[2];
                      *((_OWORD *)v111 + 3) = v112[3];
                      *((_OWORD *)v111 + 4) = v112[4];
                      *((_OWORD *)v111 + 5) = v112[5];
                      *((_OWORD *)v111 + 6) = v112[6];
                      *((_OWORD *)v111 + 7) = v112[7];
                      *((_OWORD *)v111 + 8) = v112[8];
                      *((_OWORD *)v111 + 9) = v112[9];
                      v919 = &unk_1806D58B8;
                      v113 = GetProcessHeap();
                      v114 = HeapAlloc(v113, 8u, 8uLL);
                      v99 = 0LL;
                      v115 = v114;
                      if ( !v114 )
                        goto LABEL_611;
                      v108 = v114;
                      Src = v114;
                      *v114 = *v919;
                      v920 = __rdtsc();
                      LODWORD(dwBytes) = 0;
                      if ( (int)RtlUIntAdd(4u, 4, &v810) < 0
                        || (int)RtlUIntAdd(0, v810, (unsigned int *)&dwBytes) < 0
                        || (int)RtlUIntAdd(v116, 160, &v810) < 0
                        || (v117 = RtlUIntAdd(dwBytes, v810, (unsigned int *)&dwBytes), (v119 | v117) < 0)
                        || (int)RtlUIntAdd(v118, (int)v99 + 8, &v810) < 0
                        || (v120 = RtlUIntAdd(dwBytes, v810, (unsigned int *)&dwBytes), (v122 | v120) < 0)
                        || (int)RtlUIntAdd(v121, (int)v99 + 8, &v810) < 0
                        || (v899 = v810, v123 = RtlUIntAdd(dwBytes, v810, (unsigned int *)&dwBytes), (v124 | v123) < 0) )
                      {
LABEL_611:
                        v107 = v111;
                        goto LABEL_612;
                      }
                      HIDWORD(v824) = dwBytes;
                      v125 = dwBytes;
                      v126 = GetProcessHeap();
                      v127 = HeapAlloc(v126, 8u, v125);
                      v99 = 0LL;
                      if ( v127 )
                      {
                        v825 = v127;
                        LODWORD(v824) = 0;
                        v872 = 4;
                        if ( (int)RtlULongLongAdd((unsigned __int64)v127, 4LL, (unsigned __int64 *)&v838) >= 0
                          && v128 + 2 <= (unsigned int *)((char *)v128 + HIDWORD(v824)) )
                        {
                          v130 = v838;
                          *v128 = v129;
                          *v130 = v872;
                          v131 = v824 + 1;
                          LODWORD(v824) = v824 + 1;
                          if ( v825 )
                          {
                            v479 = (int *)v825;
                            v818 = (size_t)v825;
                            if ( v131 )
                            {
                              while ( (int)RtlUIntAdd(4u, *v479, &v810) >= 0 )
                              {
                                v873 = v810;
                                if ( (int)RtlULongLongAdd(v480, v810, &v818) < 0 )
                                {
LABEL_994:
                                  v108 = v115;
                                  v99 = 0LL;
                                  goto LABEL_611;
                                }
                                v479 = (int *)v818;
                                if ( v481 + 1 >= v482 )
                                  goto LABEL_625;
                              }
                              goto LABEL_658;
                            }
LABEL_625:
                            v483 = RtlULongLongAdd((unsigned __int64)v479, 4LL, (unsigned __int64 *)&v838);
                            v99 = 0LL;
                            v485 = v483;
                            if ( v483 >= 0 && v484 + 41 <= (_DWORD *)((char *)v825 + HIDWORD(v824)) )
                            {
                              v486 = v838;
                              v487 = v133 + 124;
                              *v484 = 160;
                              *v486 = *(_OWORD *)v111;
                              v486[1] = *((_OWORD *)v111 + 1);
                              v486[2] = *((_OWORD *)v111 + 2);
                              v486[3] = *((_OWORD *)v111 + 3);
                              v486[4] = *((_OWORD *)v111 + 4);
                              v486[5] = *((_OWORD *)v111 + 5);
                              v486[6] = *((_OWORD *)v111 + 6);
                              *(_OWORD *)((char *)v486 + v487 - 16) = *((_OWORD *)v111 + 7);
                              *(_OWORD *)((char *)v486 + v487) = *(_OWORD *)((char *)v111 + v487);
                              *(_OWORD *)((char *)v486 + v487 + 16) = *(_OWORD *)((char *)v111 + v487 + 16);
                              v134 = v824 + 1;
                              LODWORD(v824) = v824 + 1;
                              if ( v485 >= 0 )
                                goto LABEL_628;
                            }
                          }
                          else
                          {
                            v132 = RtlUIntAdd(v129, 160, &v810);
                            v99 = 0LL;
                            if ( v132 < 0 )
                              goto LABEL_643;
                            v873 = v810;
                            if ( (int)RtlUIntAdd(HIDWORD(v824), v810, (unsigned int *)&v824 + 1) >= 0 )
                            {
                              v134 = v824 + 1;
                              LODWORD(v824) = v824 + 1;
LABEL_628:
                              if ( v825 == (LPVOID)v99 )
                              {
                                if ( (int)RtlUIntAdd(v133, 8, &v810) < 0 )
                                  goto LABEL_643;
                                v874 = v810;
                                if ( (int)RtlUIntAdd(HIDWORD(v824), v810, (unsigned int *)&v824 + 1) < 0 )
                                  goto LABEL_643;
                                v489 = v824 + 1;
                                LODWORD(v824) = v824 + 1;
LABEL_640:
                                v921 = v920;
                                if ( v825 == (LPVOID)v99 )
                                {
                                  if ( (int)RtlUIntAdd(v488, 8, &v810) < 0 )
                                    goto LABEL_643;
                                  v875 = v810;
                                  if ( (int)RtlUIntAdd(HIDWORD(v824), v810, (unsigned int *)&v824 + 1) < 0 )
                                    goto LABEL_643;
LABEL_652:
                                  LODWORD(v824) = v824 + 1;
                                  if ( (int)RtlUIntAdd(v498, v498, &v810) >= 0
                                    && (int)RtlUIntAdd(v506, 8, (unsigned int *)&v821) >= 0 )
                                  {
                                    v901 = v821;
                                    if ( (int)RtlUIntAdd(v507, v821, &v810) >= 0 )
                                    {
                                      LODWORD(v817) = v810;
                                      v810 = v99;
                                      v508 = (size_t *)v99;
                                      v816 = (LPVOID)v99;
                                      v814 = v99;
                                      v869 = (LPVOID)v99;
                                      v857 = (LPVOID)v99;
                                      v818 = v99;
                                      v829 = v99;
                                      v836 = (LPVOID)v99;
                                      v832 = (LPVOID)v99;
                                      v856 = v99;
                                      v922 = __rdtsc();
                                      v835 = 8;
                                      v509 = RtlUIntAdd(8u, SHIDWORD(v824), &v835);
                                      if ( v509 >= 0 )
                                      {
                                        v512 = (v835 + 7) & 0xFFFFFFF8;
                                        if ( v512 >= v835 )
                                        {
                                          v835 = (v835 + 7) & 0xFFFFFFF8;
                                          v513 = v512;
                                          v514 = GetProcessHeap();
                                          v515 = (char *)HeapAlloc(v514, 8u, v513);
                                          v99 = 0LL;
                                          v516 = v515;
                                          if ( v515 )
                                          {
                                            v827 = (SIZE_T)v515;
                                            *(_DWORD *)v515 = v824;
                                            v509 = RtlULongLongAdd((unsigned __int64)v515, 4LL, &v827);
                                            if ( v509 < 0
                                              || (v518 = v827,
                                                  *(_DWORD *)v827 = HIDWORD(v824),
                                                  v509 = RtlULongLongAdd(v518, v517, &v827),
                                                  v509 < 0) )
                                            {
                                              v511 = v508;
                                              v510 = (unsigned int)v508;
                                            }
                                            else
                                            {
                                              *(_QWORD *)&v516[v835 - 8] = v922;
                                              memcpy_0((void *)v827, v825, HIDWORD(v824));
                                              v510 = v835;
                                              v99 = 0LL;
                                              v511 = v516;
                                              v816 = v516;
                                              v516 = 0LL;
                                              v814 = v835;
                                            }
                                            if ( v516 )
                                            {
                                              v519 = GetProcessHeap();
                                              HeapFree(v519, 0, v516);
                                              v510 = v814;
                                              v99 = 0LL;
                                              v511 = v816;
                                            }
                                          }
                                          else
                                          {
                                            v509 = -1073741801;
                                            v510 = (unsigned int)v508;
                                            v511 = v508;
                                          }
                                        }
                                        else
                                        {
                                          v509 = -1073741675;
                                        }
                                      }
                                      v520 = v509 | 0x10000000;
                                      if ( v520 < 0 )
                                        goto LABEL_950;
                                      v884 = (LPVOID)v99;
                                      v521 = (_QWORD *)v99;
                                      v841 = (void *)v99;
                                      if ( !v511 )
                                      {
                                        v522 = -1073741811;
LABEL_726:
                                        v520 = v522 | 0x10000000;
                                        if ( v520 < 0 )
                                          goto LABEL_950;
                                        v610 = (const void **)v869;
                                        LODWORD(dwBytes) = 4;
                                        v611 = RtlUIntAdd(4u, *(_DWORD *)v869, (unsigned int *)&dwBytes);
                                        if ( v611 < 0
                                          || (v611 = RtlUIntAdd(dwBytes, v612, (unsigned int *)&dwBytes), v611 < 0)
                                          || (v611 = RtlUIntAdd(
                                                       dwBytes,
                                                       *((_DWORD *)v610 + 4),
                                                       (unsigned int *)&dwBytes),
                                              v611 < 0)
                                          || (v611 = RtlUIntAdd(dwBytes, v613, (unsigned int *)&dwBytes), v611 < 0) )
                                        {
                                          v614 = v854;
                                        }
                                        else
                                        {
                                          v611 = RtlUIntAdd(dwBytes, *((_DWORD *)v610 + 8), (unsigned int *)&dwBytes);
                                          v614 = v854;
                                          if ( v611 >= 0 )
                                            v614 = dwBytes;
                                          v854 = v614;
                                        }
                                        if ( v611 >= 0 )
                                        {
                                          v615 = v614;
                                          v616 = GetProcessHeap();
                                          v617 = HeapAlloc(v616, 8u, v615);
                                          v99 = 0LL;
                                          v618 = v617;
                                          if ( v617 )
                                          {
                                            *v617 = *(_DWORD *)v610;
                                            v947 = (SIZE_T)v617;
                                            v611 = RtlULongLongAdd((unsigned __int64)v617, 4LL, &v947);
                                            if ( v611 >= 0 )
                                            {
                                              memcpy_0((void *)v947, v610[1], *(unsigned int *)v610);
                                              v619 = RtlULongLongAdd(v947, *(unsigned int *)v610, &v947);
                                              v99 = 0LL;
                                              v611 = v619;
                                              if ( v619 >= 0 )
                                              {
                                                v620 = v947;
                                                *(_DWORD *)v947 = *((_DWORD *)v610 + 4);
                                                v611 = RtlULongLongAdd(v620, 4LL, &v947);
                                                if ( v611 >= 0 )
                                                {
                                                  memcpy_0((void *)v947, v610[3], *((unsigned int *)v610 + 4));
                                                  v621 = RtlULongLongAdd(v947, *((unsigned int *)v610 + 4), &v947);
                                                  v99 = 0LL;
                                                  v611 = v621;
                                                  if ( v621 >= 0 )
                                                  {
                                                    v622 = v947;
                                                    *(_DWORD *)v947 = *((_DWORD *)v610 + 8);
                                                    v611 = RtlULongLongAdd(v622, 4LL, &v947);
                                                    if ( v611 >= 0 )
                                                    {
                                                      memcpy_0((void *)v947, v610[5], *((unsigned int *)v610 + 8));
                                                      v623 = RtlULongLongAdd(v947, *((unsigned int *)v610 + 8), &v947);
                                                      v99 = 0LL;
                                                      v611 = v623;
                                                      if ( v623 >= 0 )
                                                      {
                                                        v857 = v618;
                                                        v618 = 0LL;
                                                        v810 = v854;
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                            if ( v618 )
                                            {
                                              v624 = GetProcessHeap();
                                              HeapFree(v624, 0, v618);
                                              v99 = 0LL;
                                            }
                                          }
                                          else
                                          {
                                            v611 = -1073741801;
                                          }
                                        }
                                        v520 = v611 | 0x10000000;
                                        if ( v520 < 0 )
                                          goto LABEL_950;
                                        v923 = v99;
                                        v876 = v99;
                                        v924 = v99;
                                        v877 = v99;
                                        v855 = 8;
                                        v625 = RtlUIntAdd(8u, (int)v817, &v855);
                                        v520 = v625 | 0x10000000;
                                        if ( v625 < 0 )
                                          goto LABEL_757;
                                        v627 = (v855 + 7) & 0xFFFFFFF8;
                                        if ( v627 >= v855 )
                                        {
                                          v868 = (v855 + 7) & 0xFFFFFFF8;
                                          v628 = RtlUIntAdd(v627, v626, &v868);
                                          v629 = v860;
                                          v520 = v628;
                                          if ( v628 >= 0 )
                                            v629 = v868;
                                          v860 = v629;
                                        }
                                        else
                                        {
                                          v520 = -1073741675;
                                        }
                                        if ( v520 < 0 )
                                          goto LABEL_757;
                                        if ( !v825 || (unsigned int)v824 <= 1 )
                                          goto LABEL_756;
                                        v634 = (unsigned int *)v825;
                                        v635 = 0;
                                        v947 = (SIZE_T)v825;
                                        while ( 1 )
                                        {
                                          v636 = *v634;
                                          v520 = RtlULongLongAdd((unsigned __int64)v634, 4LL, &v947);
                                          if ( v520 < 0 )
                                            break;
                                          v520 = RtlULongLongAdd(v947, v636, &v947);
                                          if ( v520 < 0 )
                                            break;
                                          v634 = (unsigned int *)v947;
                                          if ( ++v635 )
                                          {
                                            v637 = *(_DWORD *)v947;
                                            v520 = RtlULongLongAdd(v947, 4LL, &v947);
                                            if ( v520 >= 0 )
                                            {
                                              v638 = v947;
                                              v876 = v637;
                                              if ( !v637 )
                                                v638 = 0LL;
                                              v923 = v638;
                                            }
                                            break;
                                          }
                                        }
                                        if ( v520 < 0 )
                                          goto LABEL_757;
                                        if ( (unsigned int)v824 > 2 )
                                        {
                                          v639 = (unsigned int *)v825;
                                          v640 = 0;
                                          v947 = (SIZE_T)v825;
                                          while ( 1 )
                                          {
                                            v641 = *v639;
                                            v520 = RtlULongLongAdd((unsigned __int64)v639, 4LL, &v947);
                                            if ( v520 < 0 )
                                              break;
                                            v520 = RtlULongLongAdd(v947, v641, &v947);
                                            if ( v520 < 0 )
                                              goto LABEL_780;
                                            v639 = (unsigned int *)v947;
                                            if ( (unsigned int)++v640 >= 2 )
                                            {
                                              v643 = *(_DWORD *)v947;
                                              v520 = RtlULongLongAdd(v947, 4LL, &v947);
                                              if ( v520 >= 0 )
                                              {
                                                v644 = v947;
                                                v877 = v643;
                                                if ( !v643 )
                                                  v644 = 0LL;
                                                v924 = v644;
                                              }
LABEL_780:
                                              if ( v520 < 0 )
                                                break;
                                              LODWORD(dwBytes) = 4;
                                              v520 = RtlUIntAdd(4u, v642, (unsigned int *)&dwBytes);
                                              if ( v520 < 0
                                                || (v520 = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes), v520 < 0)
                                                || (v520 = RtlUIntAdd(dwBytes, v645, (unsigned int *)&dwBytes), v520 < 0)
                                                || (v520 = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes), v520 < 0) )
                                              {
                                                v647 = v861;
                                                v99 = 0LL;
                                              }
                                              else
                                              {
                                                v520 = RtlUIntAdd(dwBytes, v646, (unsigned int *)&dwBytes);
                                                v99 = 0LL;
                                                v647 = v861;
                                                if ( v520 >= 0 )
                                                  v647 = dwBytes;
                                                v861 = v647;
                                              }
                                              if ( v520 < 0 )
                                                goto LABEL_950;
                                              if ( v647 > 0x400000 )
                                              {
                                                v520 = -2147418113;
                                                goto LABEL_950;
                                              }
                                              v829 = v647;
                                              goto LABEL_758;
                                            }
                                          }
                                        }
                                        else
                                        {
LABEL_756:
                                          v520 = -1073741811;
                                        }
LABEL_757:
                                        v99 = 0LL;
LABEL_758:
                                        if ( v520 < 0 )
                                          goto LABEL_950;
                                        v630 = v829;
                                        v631 = GetProcessHeap();
                                        v632 = HeapAlloc(v631, 8u, v630);
                                        v99 = 0LL;
                                        if ( v632 )
                                        {
                                          v633 = v632;
                                          v818 = (size_t)v632;
                                          v520 = 0x10000000;
                                        }
                                        else
                                        {
                                          v633 = (_DWORD *)v818;
                                          v520 = -805306345;
                                        }
                                        if ( v520 < 0 )
                                          goto LABEL_950;
                                        if ( !v857 || !v633 )
                                        {
                                          v520 = -2147024809;
LABEL_950:
                                          v776 = v816;
                                          if ( v816 )
                                          {
                                            v777 = GetProcessHeap();
                                            HeapFree(v777, 0, v776);
                                            v99 = 0LL;
                                          }
                                          v778 = v869;
                                          if ( v869 )
                                          {
                                            v779 = (void *)*((_QWORD *)v869 + 1);
                                            if ( v779 )
                                            {
                                              v780 = GetProcessHeap();
                                              HeapFree(v780, 0, v779);
                                              v778[1] = 0LL;
                                            }
                                            v781 = (void *)v778[3];
                                            if ( v781 )
                                            {
                                              v782 = GetProcessHeap();
                                              HeapFree(v782, 0, v781);
                                              v778[3] = 0LL;
                                            }
                                            v783 = (void *)v778[5];
                                            if ( v783 )
                                            {
                                              v784 = GetProcessHeap();
                                              HeapFree(v784, 0, v783);
                                              v778[5] = 0LL;
                                            }
                                            v785 = GetProcessHeap();
                                            HeapFree(v785, 0, v778);
                                            v99 = 0LL;
                                            v869 = 0LL;
                                          }
                                          v786 = v857;
                                          if ( v857 )
                                          {
                                            v787 = GetProcessHeap();
                                            HeapFree(v787, 0, v786);
                                            v99 = 0LL;
                                          }
                                          v788 = (void *)v818;
                                          if ( v818 )
                                          {
                                            v789 = GetProcessHeap();
                                            HeapFree(v789, 0, v788);
                                            v99 = 0LL;
                                          }
                                          if ( v508 )
                                          {
                                            v790 = (void *)v508[1];
                                            if ( v790 )
                                            {
                                              v791 = GetProcessHeap();
                                              HeapFree(v791, 0, v790);
                                              v508[1] = 0LL;
                                            }
                                            v792 = (void *)v508[3];
                                            if ( v792 )
                                            {
                                              v793 = GetProcessHeap();
                                              HeapFree(v793, 0, v792);
                                              v508[3] = 0LL;
                                            }
                                            v794 = (void *)v508[5];
                                            if ( v794 )
                                            {
                                              v795 = GetProcessHeap();
                                              HeapFree(v795, 0, v794);
                                              v508[5] = 0LL;
                                            }
                                            v796 = GetProcessHeap();
                                            HeapFree(v796, 0, v508);
                                            v99 = 0LL;
                                          }
                                          v797 = v832;
                                          if ( v832 )
                                          {
                                            v798 = GetProcessHeap();
                                            HeapFree(v798, 0, v797);
                                            v99 = 0LL;
                                          }
                                          if ( v520 >= 0 )
                                          {
                                            if ( LODWORD(v871[0]) )
                                            {
                                              v799 = (unsigned int *)v871[1];
                                              if ( v871[1] )
                                              {
                                                pcchLength = (size_t)v871[1];
                                                if ( (int)RtlULongLongAdd((unsigned __int64)v871[1], 4LL, &pcchLength) >= 0 )
                                                {
                                                  v802 = (int *)pcchLength;
                                                  v900 = v801;
                                                  if ( !v801 )
                                                    v802 = (int *)v99;
                                                  v940 = v802;
                                                  if ( v801 == 4 )
                                                  {
                                                    v926 = *v802;
                                                    if ( v926 >= 0 && v800 > 1 )
                                                    {
                                                      v816 = v799;
                                                      v803 = 4LL;
                                                      while ( (int)RtlULongLongAdd(
                                                                     (unsigned __int64)v799,
                                                                     v803,
                                                                     (unsigned __int64 *)&v816) >= 0
                                                           && (int)RtlULongLongAdd(
                                                                     (unsigned __int64)v816,
                                                                     *v799,
                                                                     (unsigned __int64 *)&v816) >= 0 )
                                                      {
                                                        if ( v804 != -1 )
                                                        {
                                                          if ( (int)RtlULongLongAdd(
                                                                      (unsigned __int64)v816,
                                                                      v803,
                                                                      (unsigned __int64 *)&v816) >= 0 )
                                                          {
                                                            v806 = v816;
                                                            v909 = v805;
                                                            if ( !v805 )
                                                              v806 = (_QWORD *)v99;
                                                            v941 = v806;
                                                            if ( v805 == 8 )
                                                              v942 = *v806;
                                                          }
                                                          break;
                                                        }
                                                        v799 = (unsigned int *)v816;
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                          v108 = Src;
                                          goto LABEL_644;
                                        }
                                        v927[0] = v857;
                                        v928 = v810;
                                        v929 = v829;
                                        v927[1] = v633;
                                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                          && (v650 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                        {
                                          v651 = ((__int64 (__fastcall *)(__int64, _QWORD *))v650)(134LL, v927);
                                          v649 = v829;
                                          v520 = v651 | 0x10000000;
                                          if ( v651 >= 0 )
                                            v649 = v929;
                                          v829 = v649;
                                        }
                                        else
                                        {
                                          v648 = GetLastError();
                                          v520 = v648;
                                          if ( v648 > 0 )
                                            v520 = (unsigned __int16)v648 | 0x80070000;
                                          if ( v520 >= 0 )
                                            v520 = -2147467259;
                                          v649 = v829;
                                        }
                                        v99 = 0LL;
                                        if ( v520 == -805306333 )
                                        {
                                          v520 = -2147024774;
                                          goto LABEL_950;
                                        }
                                        if ( v520 < 0 )
                                          goto LABEL_950;
                                        v830 = 0LL;
                                        if ( v649 < 4 )
                                          goto LABEL_812;
                                        v653 = (unsigned int)*v633;
                                        v654 = v633 + 1;
                                        LODWORD(v817) = *v633;
                                        if ( v633 + 1 < v633 )
                                          goto LABEL_867;
                                        if ( v649 - 4 >= (unsigned int)v653 )
                                        {
                                          v655 = (_DWORD *)((char *)v654 + v653);
                                          v827 = v653;
                                          v823 = (char *)v654 + v653;
                                          if ( (_DWORD *)((char *)v654 + v653) < v654
                                            || (unsigned int)v653 >= 0xFFFFFFFC )
                                          {
                                            goto LABEL_867;
                                          }
                                          if ( v649 - ((_DWORD)v653 + 4) >= 4 )
                                          {
                                            v656 = *v655;
                                            v657 = v655 + 1;
                                            if ( v655 + 1 < v655 )
                                              goto LABEL_867;
                                            v658 = v653 + 8;
                                            if ( (int)v653 + 8 < (unsigned int)(v653 + 4) )
                                              goto LABEL_867;
                                            if ( v649 - v658 >= (unsigned int)v656 )
                                            {
                                              v659 = (unsigned int *)((char *)v657 + v656);
                                              if ( (unsigned int *)((char *)v657 + v656) >= v657 )
                                              {
                                                v660 = v658 + v656;
                                                if ( v658 + (unsigned int)v656 >= v658 )
                                                {
                                                  if ( v649 - v660 < 4 )
                                                  {
LABEL_824:
                                                    v652 = -1073741762;
LABEL_825:
                                                    v99 = 0LL;
                                                    goto LABEL_868;
                                                  }
                                                  v661 = *v659;
                                                  v841 = v659 + 1;
                                                  if ( v659 + 1 >= v659 )
                                                  {
                                                    v662 = v660 + 4;
                                                    if ( v660 + 4 >= v660 )
                                                    {
                                                      if ( v649 - v662 < (unsigned int)v661 )
                                                        goto LABEL_824;
                                                      if ( v662 + (unsigned int)v661 >= v662 )
                                                      {
                                                        if ( v649 != v662 + (_DWORD)v661
                                                          || (unsigned int)(v661 + v656 + v653) + 12LL != v649 )
                                                        {
                                                          goto LABEL_824;
                                                        }
                                                        v663 = GetProcessHeap();
                                                        v664 = HeapAlloc(v663, 8u, 0x30uLL);
                                                        v99 = 0LL;
                                                        v665 = v664;
                                                        if ( !v664 )
                                                        {
                                                          v652 = -1073741801;
                                                          goto LABEL_856;
                                                        }
                                                        v666 = (const void *)(v818 + 4);
                                                        if ( v818 == -4LL )
                                                        {
                                                          *(_DWORD *)v664 = 0;
                                                          v664[1] = 0LL;
                                                        }
                                                        else
                                                        {
                                                          *(_DWORD *)v664 = (_DWORD)v817;
                                                          v667 = GetProcessHeap();
                                                          v668 = HeapAlloc(v667, 8u, v827);
                                                          v99 = 0LL;
                                                          if ( !v668 )
                                                          {
LABEL_836:
                                                            v652 = -1073741801;
                                                            goto LABEL_848;
                                                          }
                                                          v665[1] = v668;
                                                          memcpy_0(v668, v666, v827);
                                                          v99 = 0LL;
                                                        }
                                                        v669 = (char *)v823 + 4;
                                                        if ( v823 == (LPVOID)-4LL )
                                                        {
                                                          *((_DWORD *)v665 + 4) = 0;
                                                          v665[3] = 0LL;
                                                        }
                                                        else
                                                        {
                                                          *((_DWORD *)v665 + 4) = v656;
                                                          v670 = GetProcessHeap();
                                                          v671 = HeapAlloc(v670, 8u, v656);
                                                          v99 = 0LL;
                                                          if ( !v671 )
                                                            goto LABEL_836;
                                                          v665[3] = v671;
                                                          memcpy_0(v671, v669, v656);
                                                          v99 = 0LL;
                                                        }
                                                        v672 = v841;
                                                        if ( v841 )
                                                        {
                                                          *((_DWORD *)v665 + 8) = v661;
                                                          v673 = GetProcessHeap();
                                                          v674 = HeapAlloc(v673, 8u, v661);
                                                          v99 = 0LL;
                                                          if ( !v674 )
                                                            goto LABEL_836;
                                                          v665[5] = v674;
                                                          memcpy_0(v674, v672, v661);
                                                          v99 = 0LL;
                                                        }
                                                        else
                                                        {
                                                          *((_DWORD *)v665 + 8) = 0;
                                                          v665[5] = 0LL;
                                                        }
                                                        v830 = v665;
                                                        v652 = 0;
                                                        v665 = 0LL;
LABEL_848:
                                                        if ( v665 )
                                                        {
                                                          v675 = (void *)v665[1];
                                                          if ( v675 )
                                                          {
                                                            v676 = GetProcessHeap();
                                                            HeapFree(v676, 0, v675);
                                                            v665[1] = 0LL;
                                                          }
                                                          v677 = (void *)v665[3];
                                                          if ( v677 )
                                                          {
                                                            v678 = GetProcessHeap();
                                                            HeapFree(v678, 0, v677);
                                                            v665[3] = 0LL;
                                                          }
                                                          v679 = (void *)v665[5];
                                                          if ( v679 )
                                                          {
                                                            v680 = GetProcessHeap();
                                                            HeapFree(v680, 0, v679);
                                                            v665[5] = 0LL;
                                                          }
                                                          v681 = GetProcessHeap();
                                                          HeapFree(v681, 0, v665);
                                                          v99 = 0LL;
                                                        }
LABEL_856:
                                                        v508 = (size_t *)v830;
                                                        v682 = 0LL;
                                                        if ( v652 < 0 )
                                                        {
                                                          v682 = v830;
                                                          v508 = 0LL;
                                                        }
                                                        v836 = v508;
                                                        if ( v682 )
                                                        {
                                                          v683 = (void *)v682[1];
                                                          if ( v683 )
                                                          {
                                                            v684 = GetProcessHeap();
                                                            HeapFree(v684, 0, v683);
                                                            v682[1] = 0LL;
                                                          }
                                                          v685 = (void *)v682[3];
                                                          if ( v685 )
                                                          {
                                                            v686 = GetProcessHeap();
                                                            HeapFree(v686, 0, v685);
                                                            v682[3] = 0LL;
                                                          }
                                                          v687 = (void *)v682[5];
                                                          if ( v687 )
                                                          {
                                                            v688 = GetProcessHeap();
                                                            HeapFree(v688, 0, v687);
                                                            v682[5] = 0LL;
                                                          }
                                                          v689 = GetProcessHeap();
                                                          HeapFree(v689, 0, v682);
                                                          v836 = v508;
                                                          goto LABEL_825;
                                                        }
LABEL_868:
                                                        v520 = v652 | 0x10000000;
                                                        if ( v520 < 0 )
                                                          goto LABEL_950;
                                                        v830 = 0LL;
                                                        v690 = 0LL;
                                                        v858 = 0LL;
                                                        v691 = 0;
                                                        if ( !v508 || (pcchLength = v508[1]) == 0 || !*(_DWORD *)v508 )
                                                        {
                                                          v520 = -805306355;
                                                          goto LABEL_950;
                                                        }
                                                        v692 = *(unsigned int *)v508;
                                                        v821 = 0;
                                                        if ( !v692 )
                                                          goto LABEL_909;
                                                        v693 = v692 - 8;
                                                        v841 = (void *)v693;
                                                        v694 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v693);
                                                        v99 = 0LL;
                                                        v837 = v694;
                                                        v695 = v694;
                                                        if ( !v694 )
                                                        {
                                                          v690 = v858;
                                                          goto LABEL_909;
                                                        }
                                                        v696 = (unsigned __int8 *)pcchLength;
                                                        v947 = 0x7F1137FAB69605ELL;
                                                        v697 = 0;
                                                        v812 = 0;
                                                        v698 = (SIZE_T)v695;
                                                        v827 = (SIZE_T)v695;
                                                        v814 = 0;
                                                        v699 = v693 & 7;
                                                        if ( (v693 & 7) != 0 )
                                                        {
                                                          v822 = 0;
                                                          v700 = 0;
                                                          v701 = 56;
                                                          do
                                                          {
                                                            v702 = *v696++;
                                                            if ( v700 >= 4 )
                                                            {
                                                              v703 = (v702 << v701) | v822;
                                                              v822 = v703;
                                                            }
                                                            else
                                                            {
                                                              v703 = v822;
                                                              LODWORD(v99) = (v702 << (v701 - 32)) | v99;
                                                            }
                                                            ++v700;
                                                            v701 -= 8;
                                                          }
                                                          while ( v700 < (int)v699 );
                                                          v814 = v99;
                                                          LODWORD(v817) = 0;
                                                          v704 = v99 ^ 0x92F65A5;
                                                          v705 = v703 ^ 0x699A899C;
                                                          v706 = v704;
                                                          v707 = v705;
                                                          if ( (v693 & 7) != 0 )
                                                          {
                                                            v708 = (int)v817;
                                                            v709 = v695;
                                                            do
                                                            {
                                                              v823 = v709 + 1;
                                                              if ( v708 >= 4 )
                                                              {
                                                                v707 = __ROL4__(v707, 8);
                                                                v710 = v707;
                                                              }
                                                              else
                                                              {
                                                                v706 = __ROL4__(v706, 8);
                                                                v710 = v706;
                                                              }
                                                              *v709 = v710;
                                                              ++v708;
                                                              v709 = v823;
                                                            }
                                                            while ( v708 < (int)v699 );
                                                            v691 = (unsigned int)v830;
                                                            v698 = (SIZE_T)v823;
                                                            v827 = (SIZE_T)v823;
                                                            v697 = v812;
                                                          }
                                                          else
                                                          {
                                                            v698 = (SIZE_T)v695;
                                                          }
                                                          if ( v699 <= 4 )
                                                          {
                                                            LODWORD(v99) = 0;
                                                            if ( v699 >= 4 )
                                                              goto LABEL_895;
                                                            v704 = v704 >> (8 * (4 - v699)) << (8 * (4 - v699));
                                                          }
                                                          else
                                                          {
                                                            LODWORD(v99) = v705 >> (8 * (8 - v699)) << (8 * (8 - v699));
                                                          }
                                                          v698 = v827;
                                                        }
                                                        else
                                                        {
                                                          v704 = 0;
                                                        }
LABEL_895:
                                                        v711 = (void *)(v693 >> 3);
                                                        v823 = (LPVOID)(v693 >> 3);
                                                        if ( v693 >> 3 )
                                                        {
                                                          v712 = HIDWORD(v947);
                                                          v713 = v696 + 2;
                                                          v714 = v814;
                                                          v715 = (_BYTE *)(v698 + 7);
                                                          v716 = (char *)v823;
                                                          LODWORD(dwBytes) = WORD2(v947);
                                                          LODWORD(v817) = HIDWORD(v947) ^ 0xAB69605E;
                                                          v717 = HIDWORD(v947) ^ 0xAB69605E;
                                                          v810 = WORD1(v947);
                                                          v815 = 24670;
                                                          do
                                                          {
                                                            v718 = *(v713 - 1) | (*(v713 - 2) << 8);
                                                            v719 = v713[2] << 8;
                                                            v720 = *v713;
                                                            v713 += 8;
                                                            v721 = *(v713 - 7) | ((v720 | (v718 << 8)) << 8);
                                                            v722 = v721 ^ v704;
                                                            v723 = *(v713 - 3) | ((*(v713 - 4) | ((*(v713 - 5) | v719) << 8)) << 8);
                                                            v724 = v722 ^ v712 ^ 0xAB69605E ^ v723 ^ v99;
                                                            v725 = (__ROL4__(v724, 10)
                                                                  + dwBytes * __ROL4__(v724 + 1419157410, 5)) ^ v722;
                                                            v726 = (WORD1(v947) * __ROR4__(v712 + v725, 9)
                                                                  - __ROL4__(v725, 2)) ^ v724;
                                                            v727 = (v815 * (v726 - dwBytes) - (v726 >> 13)) ^ v725;
                                                            v728 = (HIWORD(v947) * __ROL4__(v727 ^ WORD1(v947), 6)
                                                                  - __ROL4__(v727, 2)) ^ v726;
                                                            v729 = (v712 - (v728 ^ 0xAB69605E)) ^ v727;
                                                            v730 = (v810 * (v729 ^ dwBytes)) ^ __ROR4__(v729, 6) ^ v728;
                                                            v731 = (__ROL4__(v730, 2) + v815 * __ROR4__(v712 + v730, 15)) ^ v729;
                                                            v732 = (HIWORD(v947) * __ROR4__(v731 + 1419157410, 14)
                                                                  - __ROL4__(v731, 8)) ^ v730;
                                                            v733 = __ROR4__(v732, 10) ^ (dwBytes
                                                                                       * __ROR4__(v732 ^ 0xAB69605E, 12)) ^ v731;
                                                            v734 = (v733 >> 10) ^ (WORD1(v947) * (v733 ^ HIWORD(v947))) ^ v732;
                                                            v735 = (HIWORD(v947) * (v815 + __ROR4__(~v734, 5))) ^ v733;
                                                            v736 = (v735 - HIWORD(v947)) ^ 0xAB69605E ^ v734;
                                                            v737 = ((v736 >> 2)
                                                                  + dwBytes * __ROL4__(v736 ^ HIWORD(v947), 2)) ^ v735;
                                                            v738 = (__ROL4__(v737, 7)
                                                                  + WORD1(v947) * __ROR4__(v737 - v712, 6)) ^ v736;
                                                            v739 = (v815 * (v738 ^ dwBytes) + __ROR4__(v738, 9)) ^ v737;
                                                            v740 = (__ROL4__(v739, 7)
                                                                  + HIWORD(v947) * __ROL4__(v739 ^ WORD1(v947), 5)) ^ v738;
                                                            v741 = v740 ^ v717 ^ v739;
                                                            v742 = (dwBytes * (__ROR4__(v741, 3) - WORD1(v947))) ^ v740;
                                                            v743 = (v815 * __ROR4__(v742 - v712, 1) - __ROR4__(v742, 6)) ^ v741;
                                                            v744 = (__ROL4__(v743, 14)
                                                                  + HIWORD(v947) * __ROL4__(v743 - 1419157410, 3)) ^ v742;
                                                            v745 = (dwBytes * __ROL4__(v744 - 1419157410, 15)
                                                                  - __ROR4__(v744, 14)) ^ v743;
                                                            v746 = (v745 >> 3) ^ (WORD1(v947) * (v745 ^ v815)) ^ v744;
                                                            v747 = v746 ^ v712;
                                                            v748 = v746;
                                                            v749 = v822 ^ v746;
                                                            v822 = v723;
                                                            v711 = (void *)(v714 ^ __ROL4__(v748, 2) ^ (v815 * __ROL4__(v747, 4)));
                                                            v714 = v721;
                                                            v750 = (unsigned int)v711 ^ v745;
                                                            *(v715 - 4) = v750;
                                                            *v715 = v749;
                                                            v715 += 8;
                                                            v751 = __ROR4__(v750, 8);
                                                            *(v715 - 13) = v751;
                                                            v752 = __ROR4__(v749, 8);
                                                            *(v715 - 9) = v752;
                                                            v753 = __ROR4__(v751, 8);
                                                            *(v715 - 14) = v753;
                                                            v754 = __ROR4__(v752, 8);
                                                            *(v715 - 10) = v754;
                                                            v755 = __ROR4__(v753, 8);
                                                            v756 = __ROR4__(v754, 8);
                                                            *(v715 - 15) = v755;
                                                            *(v715 - 11) = v756;
                                                            LODWORD(v99) = __ROR4__(v756, 8);
                                                            v704 = __ROR4__(v755, 8);
                                                            --v716;
                                                          }
                                                          while ( v716 );
                                                          v697 = v812;
                                                          v7 = v811;
                                                          v508 = (size_t *)v836;
                                                          v691 = (unsigned int)v830;
                                                          v693 = (unsigned __int64)v841;
                                                          v695 = v837;
                                                        }
                                                        v99 = 0LL;
                                                        for ( j = 0LL; j < v693; ++j )
                                                          v697 ^= *((_BYTE *)v695 + j);
                                                        if ( v697 == *(_QWORD *)(v693 + pcchLength) )
                                                        {
                                                          v758 = v821;
                                                          v690 = v695;
                                                          v858 = v695;
                                                          v695 = 0LL;
                                                          v691 = v693;
                                                        }
                                                        else
                                                        {
                                                          v690 = v858;
                                                          v758 = -1073425151;
                                                        }
                                                        if ( v695 )
                                                        {
                                                          DirectUI::HFree(v695, v711);
                                                          v690 = v858;
                                                          v99 = 0LL;
                                                        }
                                                        if ( v758 >= 0 )
                                                        {
                                                          v832 = v690;
                                                          v520 = 0x10000000;
                                                          v690 = 0LL;
                                                          v856 = v691;
                                                          v858 = 0LL;
                                                          goto LABEL_910;
                                                        }
LABEL_909:
                                                        v691 = v856;
                                                        v520 = -805306367;
LABEL_910:
                                                        if ( v690 )
                                                        {
                                                          v759 = GetProcessHeap();
                                                          HeapFree(v759, 0, v690);
                                                          v691 = v856;
                                                          v99 = 0LL;
                                                          v858 = 0LL;
                                                        }
                                                        if ( v520 < 0 )
                                                          goto LABEL_950;
                                                        v822 = 0;
                                                        v836 = v832;
                                                        if ( v691 >= 4 )
                                                        {
                                                          v821 = *(_DWORD *)v832;
                                                          v760 = RtlULongLongAdd(
                                                                   (unsigned __int64)v832,
                                                                   4LL,
                                                                   (unsigned __int64 *)&v836);
                                                          if ( v760 < 0 )
                                                            goto LABEL_949;
                                                          v760 = RtlUIntAdd(0, 4, &v822);
                                                          if ( v760 < 0 )
                                                            goto LABEL_949;
                                                          if ( v691 - v822 >= 4 )
                                                          {
                                                            v760 = RtlULongLongAdd(
                                                                     (unsigned __int64)v836,
                                                                     4LL,
                                                                     (unsigned __int64 *)&v836);
                                                            if ( v760 < 0 )
                                                              goto LABEL_949;
                                                            v760 = RtlUIntAdd(v822, 4, &v822);
                                                            if ( v760 < 0 )
                                                              goto LABEL_949;
                                                            if ( v691 - v822 >= v761 )
                                                            {
                                                              v760 = RtlUIntAdd(v822, v761, &v822);
                                                              if ( v760 < 0 )
                                                                goto LABEL_949;
                                                              v764 = (DirectUI *)v836;
                                                              v765 = (unsigned int)v763;
                                                              if ( v762 + (unsigned __int64)v691 >= (unsigned __int64)v836 + v763
                                                                && (unsigned __int64)v691 + v762 - v763 - (_QWORD)v836 < 8 )
                                                              {
                                                                v814 = v99;
                                                                v766 = (void *)v99;
                                                                v760 = v99;
                                                                if ( !v836 )
                                                                {
LABEL_937:
                                                                  if ( (_DWORD)v763 )
                                                                  {
                                                                    v774 = GetProcessHeap();
                                                                    v775 = HeapAlloc(v774, 8u, v765);
                                                                    v99 = 0LL;
                                                                    v766 = v775;
                                                                    if ( !v775 )
                                                                    {
                                                                      v760 = -1073741801;
                                                                      goto LABEL_946;
                                                                    }
                                                                    v760 = 0;
                                                                  }
                                                                  if ( v764 )
                                                                  {
                                                                    memcpy_0(v766, v764, v765);
                                                                    v99 = 0LL;
                                                                  }
                                                                  LODWORD(v871[0]) = v814;
                                                                  v871[1] = v766;
LABEL_946:
                                                                  if ( v760 < 0 || v821 == LODWORD(v871[0]) )
                                                                    goto LABEL_949;
                                                                  goto LABEL_948;
                                                                }
                                                                v760 = RtlULongLongAdd(
                                                                         (unsigned __int64)v836,
                                                                         (unsigned int)v763,
                                                                         (unsigned __int64 *)&v837);
                                                                if ( v760 < 0 )
                                                                  goto LABEL_946;
                                                                v768 = (unsigned __int64)v837;
                                                                if ( v764 < v837 )
                                                                {
                                                                  while ( 1 )
                                                                  {
                                                                    v760 = RtlULongLongAdd(
                                                                             (unsigned __int64)v767,
                                                                             4LL,
                                                                             (unsigned __int64 *)&v837);
                                                                    if ( v760 < 0 )
                                                                      break;
                                                                    if ( (unsigned __int64)v837 > v770 )
                                                                      goto LABEL_940;
                                                                    v771 = RtlUIntAdd(4u, *v769, (unsigned int *)&v817);
                                                                    v760 = v771;
                                                                    if ( v771 >= 0 )
                                                                      v773 = (unsigned int)v817;
                                                                    v842 = v773;
                                                                    if ( v771 < 0 )
                                                                      break;
                                                                    v760 = RtlULongLongAdd(
                                                                             v772,
                                                                             v773,
                                                                             (unsigned __int64 *)&v823);
                                                                    if ( v760 < 0 )
                                                                      break;
                                                                    v767 = v823;
                                                                    if ( (unsigned __int64)v823 > v768 )
                                                                      goto LABEL_940;
                                                                    ++v814;
                                                                    if ( (unsigned __int64)v823 >= v768 )
                                                                    {
                                                                      LODWORD(v763) = v765;
                                                                      goto LABEL_935;
                                                                    }
                                                                  }
                                                                  v99 = 0LL;
                                                                  goto LABEL_946;
                                                                }
LABEL_935:
                                                                if ( v767 == (LPVOID)v768 )
                                                                {
                                                                  v99 = 0LL;
                                                                  goto LABEL_937;
                                                                }
LABEL_940:
                                                                v760 = -1073741811;
                                                                v99 = 0LL;
LABEL_949:
                                                                v520 = v760 | 0x10000000;
                                                                goto LABEL_950;
                                                              }
                                                            }
                                                          }
                                                        }
LABEL_948:
                                                        v760 = -1073741762;
                                                        goto LABEL_949;
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                              v99 = 0LL;
LABEL_867:
                                              v652 = -1073741675;
                                              goto LABEL_868;
                                            }
                                          }
                                        }
LABEL_812:
                                        v652 = -1073741762;
                                        goto LABEL_868;
                                      }
                                      v523 = v510;
                                      pcchLength = v510;
                                      if ( !v510
                                        || (v947 = v510 + 8LL,
                                            v524 = (char *)DirectUI::HAlloc((DirectUI *)v947),
                                            v99 = 0LL,
                                            v827 = (SIZE_T)v524,
                                            (v525 = v524) == 0LL) )
                                      {
                                        v522 = -1073741823;
LABEL_716:
                                        v601 = v884;
                                        if ( v884 )
                                        {
                                          v602 = GetProcessHeap();
                                          HeapFree(v602, 0, v601);
                                          v99 = 0LL;
                                          v884 = 0LL;
                                        }
                                        if ( v521 )
                                        {
                                          v603 = (void *)v521[1];
                                          if ( v603 )
                                          {
                                            v604 = GetProcessHeap();
                                            HeapFree(v604, 0, v603);
                                            v521[1] = 0LL;
                                          }
                                          v605 = (void *)v521[3];
                                          if ( v605 )
                                          {
                                            v606 = GetProcessHeap();
                                            HeapFree(v606, 0, v605);
                                            v521[3] = 0LL;
                                          }
                                          v607 = (void *)v521[5];
                                          if ( v607 )
                                          {
                                            v608 = GetProcessHeap();
                                            HeapFree(v608, 0, v607);
                                            v521[5] = 0LL;
                                          }
                                          v609 = GetProcessHeap();
                                          HeapFree(v609, 0, v521);
                                          v99 = 0LL;
                                        }
                                        goto LABEL_726;
                                      }
                                      v526 = (unsigned __int8 *)v816;
                                      v527 = 0;
                                      v812 = 0;
                                      v528 = 0LL;
                                      if ( v523 )
                                      {
                                        do
                                          v527 ^= *((_BYTE *)v816 + v528++);
                                        while ( v528 < v523 );
                                        v812 = v527;
                                      }
                                      v529 = v525;
                                      v830 = v525;
                                      dwBytes = 0xC81ECB17B1B54A58uLL;
                                      v814 = 0;
                                      v530 = 0;
                                      v815 = 0;
                                      v531 = -1;
                                      v532 = v523 & 7;
                                      if ( (v523 & 7) != 0 )
                                      {
                                        v815 = 0;
                                        v814 = 0;
                                        v533 = 0;
                                        v534 = 56;
                                        v535 = 0;
                                        do
                                        {
                                          v536 = *v526++;
                                          if ( v533 >= 4 )
                                          {
                                            v537 = (v536 << v534) | v814;
                                            v814 = v537;
                                          }
                                          else
                                          {
                                            v537 = v814;
                                            v535 |= v536 << (v534 - 32);
                                          }
                                          ++v533;
                                          v534 -= 8;
                                        }
                                        while ( v533 < (int)v532 );
                                        v815 = v535;
                                        v821 = 0;
                                        v530 = v535 ^ 0xB17A307A;
                                        v538 = v537 ^ 0x42F6B18D;
                                        v539 = v535 ^ 0xB17A307A;
                                        v540 = v538;
                                        if ( (v523 & 7) != 0 )
                                        {
                                          v541 = v830;
                                          v542 = v821;
                                          do
                                          {
                                            v823 = v541 + 1;
                                            if ( v542 >= 4 )
                                            {
                                              v540 = __ROL4__(v540, 8);
                                              v543 = v540;
                                            }
                                            else
                                            {
                                              v539 = __ROL4__(v539, 8);
                                              v543 = v539;
                                            }
                                            *v541 = v543;
                                            ++v542;
                                            v541 = v823;
                                          }
                                          while ( v542 < (int)v532 );
                                          v529 = (char *)v823;
                                          v7 = v811;
                                          v830 = v823;
                                        }
                                        else
                                        {
                                          v529 = (char *)v830;
                                        }
                                        if ( v532 > 4 )
                                        {
                                          v531 = v538 >> (8 * (8 - v532)) << (8 * (8 - v532));
LABEL_693:
                                          v529 = (char *)v830;
                                          goto LABEL_694;
                                        }
                                        v531 = 0;
                                        if ( v532 < 4 )
                                        {
                                          v530 = v530 >> (8 * (4 - v532)) << (8 * (4 - v532));
                                          goto LABEL_693;
                                        }
                                      }
LABEL_694:
                                      v823 = (LPVOID)(v523 >> 3);
                                      if ( v523 >> 3 )
                                      {
                                        v544 = v526 + 2;
                                        v545 = WORD2(dwBytes);
                                        v546 = (char *)v823;
                                        v547 = v814;
                                        v548 = v815;
                                        v821 = WORD1(dwBytes);
                                        v549 = v529 + 7;
                                        do
                                        {
                                          v550 = v544[1] | ((*v544 | ((*(v544 - 1) | (*(v544 - 2) << 8)) << 8)) << 8);
                                          v551 = v544[5] | ((v544[4] | ((v544[3] | (v544[2] << 8)) << 8)) << 8);
                                          v823 = v544 + 8;
                                          v552 = v551 ^ v531;
                                          v553 = v550 ^ HIDWORD(dwBytes) ^ (v552 - 19032) ^ v530;
                                          v554 = (__ROR4__(v553, 7)
                                                + WORD1(dwBytes) * __ROR4__(v553 ^ HIDWORD(dwBytes), 15)) ^ v552;
                                          v555 = (v545 * __ROR4__(v554 - 1313519016, 9) - __ROR4__(v554, 10)) ^ v553;
                                          v556 = (__ROL4__(v555, 5) + HIWORD(dwBytes) * __ROL4__(v555 ^ v545, 4)) ^ v554;
                                          v557 = (HIDWORD(dwBytes) - (v556 ^ 0xB1B54A58)) ^ v555;
                                          v558 = (WORD1(dwBytes) * (v557 - 19032) - (v557 >> 6)) ^ v556;
                                          v559 = (19032 * (v545 ^ __ROR4__(v558, 15))) ^ v557;
                                          v560 = (v545 * (HIWORD(dwBytes) + __ROR4__(~v559, 3))) ^ v558;
                                          v561 = (v560 - 19032 - HIDWORD(dwBytes)) ^ v559;
                                          v562 = (v821 * (v561 ^ HIWORD(dwBytes))) ^ __ROR4__(v561, 10) ^ v560;
                                          v563 = __ROR4__(v562, 3) ^ (v545 * __ROL4__(v562 ^ 0x4A58, 6)) ^ v561;
                                          v564 = (19032 * (__ROR4__(v563, 15) - HIWORD(dwBytes))) ^ v562;
                                          v565 = (v564 >> 15) ^ (19032 * __ROL4__(v564 - v545, 3)) ^ (v564 >> 1) ^ (19032 * (v564 ^ HIWORD(dwBytes))) ^ v563;
                                          v566 = (WORD1(dwBytes) * (v565 - v545) - (v565 >> 13)) ^ v564;
                                          v567 = __ROR4__(v566, 11) ^ (v545 * __ROR4__(-1313519016 - v566, 9)) ^ v565;
                                          v568 = (v567 + 1313519016 - HIWORD(dwBytes)) ^ v566;
                                          v569 = (19032 * (v568 ^ WORD1(dwBytes)) - __ROR4__(v568, 7)) ^ v567;
                                          v570 = (WORD1(dwBytes) * __ROL4__(v569 ^ HIWORD(dwBytes), 4)
                                                - __ROR4__(v569, 16)) ^ v568;
                                          v571 = (__ROR4__(v570, 4) + v545 * __ROR4__(-1313519016 - v570, 10)) ^ v569;
                                          v572 = __ROR4__(v571, 9) ^ (HIWORD(dwBytes) * __ROR4__(v571 + 1313519016, 4)) ^ v570;
                                          v573 = (19032 * __ROL4__(v572 ^ HIDWORD(dwBytes), 8) - __ROL4__(v572, 2)) ^ v571;
                                          v574 = (WORD1(dwBytes) * __ROR4__(HIDWORD(dwBytes) - v573, 11)
                                                - __ROR4__(v573, 12)) ^ v572;
                                          v575 = (v574 >> 8) ^ (v545 * (v574 ^ WORD1(dwBytes))) ^ v573;
                                          v544 += 8;
                                          v576 = v575 ^ HIDWORD(dwBytes) ^ 0xB1B54A58 ^ v574;
                                          v577 = v548 ^ v575;
                                          *(v549 - 4) = v577;
                                          v578 = v547 ^ v576;
                                          *v549 = v578;
                                          v548 = v550;
                                          v579 = __ROR4__(v577, 8);
                                          v547 = v551;
                                          *(v549 - 5) = v579;
                                          v549 += 8;
                                          v580 = __ROR4__(v578, 8);
                                          *(v549 - 9) = v580;
                                          v581 = __ROR4__(v579, 8);
                                          *(v549 - 14) = v581;
                                          v582 = __ROR4__(v580, 8);
                                          *(v549 - 10) = v582;
                                          v583 = __ROR4__(v581, 8);
                                          v584 = __ROR4__(v582, 8);
                                          *(v549 - 15) = v583;
                                          *(v549 - 11) = v584;
                                          v531 = __ROR4__(v584, 8);
                                          v530 = __ROR4__(v583, 8);
                                          --v546;
                                        }
                                        while ( v546 );
                                        v527 = v812;
                                        v7 = v811;
                                        v508 = (size_t *)v836;
                                        v521 = v841;
                                        v523 = pcchLength;
                                      }
                                      v585 = v527;
                                      v586 = (void *)v827;
                                      *(_QWORD *)(v827 + v523) = v585;
                                      v587 = v947;
                                      v935 = v947;
                                      v884 = v586;
                                      v936 = &qword_1806D58B0;
                                      v937 = 8LL;
                                      v939 = 160LL;
                                      v938 = xmmword_1806D58C0;
                                      v588 = GetProcessHeap();
                                      v589 = HeapAlloc(v588, 8u, 0x30uLL);
                                      v99 = 0LL;
                                      v590 = v589;
                                      if ( v589 )
                                      {
                                        *v589 = v587;
                                        v591 = GetProcessHeap();
                                        v592 = HeapAlloc(v591, 8u, v587);
                                        v99 = 0LL;
                                        if ( !v592 )
                                          goto LABEL_701;
                                        *((_QWORD *)v590 + 1) = v592;
                                        memcpy_0(v592, (const void *)v827, v587);
                                        v590[4] = 160;
                                        v593 = GetProcessHeap();
                                        v594 = HeapAlloc(v593, 8u, 0xA0uLL);
                                        v99 = 0LL;
                                        if ( !v594 )
                                          goto LABEL_701;
                                        *((_QWORD *)v590 + 3) = v594;
                                        *v594 = xmmword_1806D58C0[0];
                                        v594[1] = xmmword_1806D58C0[1];
                                        v594[2] = xmmword_1806D58C0[2];
                                        v594[3] = xmmword_1806D58C0[3];
                                        v594[4] = xmmword_1806D58C0[4];
                                        v594[5] = xmmword_1806D58C0[5];
                                        v594[6] = xmmword_1806D58C0[6];
                                        v594[7] = xmmword_1806D58C0[7];
                                        v594[8] = xmmword_1806D58C0[8];
                                        v594[9] = xmmword_1806D58C0[9];
                                        v590[8] = 8;
                                        v595 = GetProcessHeap();
                                        v596 = HeapAlloc(v595, 8u, 8uLL);
                                        v99 = 0LL;
                                        if ( v596 )
                                        {
                                          *((_QWORD *)v590 + 5) = v596;
                                          v521 = v590;
                                          *v596 = qword_1806D58B0;
                                          v522 = 0;
                                          v590 = 0LL;
                                        }
                                        else
                                        {
LABEL_701:
                                          v522 = -1073741801;
                                        }
                                        if ( v590 )
                                        {
                                          v823 = (LPVOID)*((_QWORD *)v590 + 1);
                                          if ( v823 )
                                          {
                                            v597 = GetProcessHeap();
                                            HeapFree(v597, 0, v823);
                                            *((_QWORD *)v590 + 1) = 0LL;
                                          }
                                          v823 = (LPVOID)*((_QWORD *)v590 + 3);
                                          if ( v823 )
                                          {
                                            v598 = GetProcessHeap();
                                            HeapFree(v598, 0, v823);
                                            *((_QWORD *)v590 + 3) = 0LL;
                                          }
                                          v823 = (LPVOID)*((_QWORD *)v590 + 5);
                                          if ( v823 )
                                          {
                                            v599 = GetProcessHeap();
                                            HeapFree(v599, 0, v823);
                                            *((_QWORD *)v590 + 5) = 0LL;
                                          }
                                          v600 = GetProcessHeap();
                                          HeapFree(v600, 0, v590);
                                          v99 = 0LL;
                                        }
                                      }
                                      else
                                      {
                                        v522 = -1073741801;
                                      }
                                      if ( v522 >= 0 )
                                      {
                                        v869 = v521;
                                        v521 = 0LL;
                                      }
                                      goto LABEL_716;
                                    }
                                  }
LABEL_643:
                                  v108 = v115;
LABEL_644:
                                  v107 = v813;
                                  goto LABEL_612;
                                }
                                v499 = (int *)v825;
                                v818 = (size_t)v825;
                                if ( !v489 )
                                {
LABEL_649:
                                  v503 = RtlULongLongAdd((unsigned __int64)v499, 4LL, (unsigned __int64 *)&v838);
                                  v99 = 0LL;
                                  if ( v503 < 0 || v504 + 3 > (_DWORD *)((char *)v825 + HIDWORD(v824)) )
                                    goto LABEL_643;
                                  v505 = v838;
                                  *v504 = 8;
                                  v498 = 4;
                                  *v505 = v921;
                                  goto LABEL_652;
                                }
                                while ( (int)RtlUIntAdd(4u, *v499, &v810) >= 0 )
                                {
                                  v875 = v810;
                                  if ( (int)RtlULongLongAdd(v500, v810, &v818) < 0 )
                                  {
                                    v108 = v115;
                                    v99 = 0LL;
                                    v107 = v813;
                                    goto LABEL_612;
                                  }
                                  v499 = (int *)v818;
                                  if ( v502 + 1 >= v501 )
                                    goto LABEL_649;
                                }
LABEL_658:
                                v99 = 0LL;
                                goto LABEL_643;
                              }
                              v490 = (int *)v825;
                              v818 = (size_t)v825;
                              if ( v134 )
                              {
                                while ( (int)RtlUIntAdd(4u, *v490, &v810) >= 0 )
                                {
                                  v874 = v810;
                                  if ( (int)RtlULongLongAdd(v491, v810, &v818) < 0 )
                                    goto LABEL_994;
                                  v490 = (int *)v818;
                                  if ( v493 + 1 >= v492 )
                                    goto LABEL_636;
                                }
                                goto LABEL_658;
                              }
LABEL_636:
                              v494 = RtlULongLongAdd((unsigned __int64)v490, 4LL, (unsigned __int64 *)&v838);
                              v99 = 0LL;
                              v496 = v494;
                              if ( v494 >= 0 && v495 + 3 <= (_DWORD *)((char *)v825 + HIDWORD(v824)) )
                              {
                                v497 = v838;
                                *v495 = 8;
                                *v497 = *v115;
                                v489 = v824 + 1;
                                LODWORD(v824) = v824 + 1;
                                if ( v496 < 0 )
                                  goto LABEL_643;
                                v488 = 4;
                                goto LABEL_640;
                              }
                            }
                          }
                        }
                      }
                      v108 = v115;
                      goto LABEL_611;
                    }
LABEL_172:
                    LODWORD(v811) = RtlULongLongAdd((unsigned __int64)v138, 4LL, (unsigned __int64 *)&v838);
                    v7 = v811;
                    if ( (v811 & 0x80000000) != 0LL )
                      goto LABEL_175;
                    if ( v143 + 2 <= (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
                    {
                      v144 = v838;
                      *v143 = 4;
                      *v144 = v843;
                      LODWORD(Size) = Size + 1;
                      goto LABEL_175;
                    }
LABEL_129:
                    v7 = -1073741789;
                    LODWORD(v811) = -1073741789;
                    goto LABEL_130;
                  }
                }
              }
              if ( v7 < 0 )
                goto LABEL_130;
              goto LABEL_160;
            }
LABEL_93:
            v8 = v10;
            goto LABEL_131;
          }
LABEL_85:
          LODWORD(v811) = RtlULongLongAdd((unsigned __int64)v74, 4LL, (unsigned __int64 *)&v838);
          v7 = v811;
          if ( (v811 & 0x80000000) != 0LL )
            goto LABEL_89;
          if ( v79 + 3 <= (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
          {
            v80 = v838;
            *v79 = 8;
            *v80 = v904;
            LODWORD(Size) = Size + 1;
            goto LABEL_89;
          }
LABEL_87:
          v7 = -1073741789;
          goto LABEL_92;
        }
      }
    }
    if ( v7 < 0 )
      goto LABEL_93;
    goto LABEL_73;
  }
  v5 = -2147024809;
LABEL_1011:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v887);
  if ( v5 < 0 || !v949 )
    v4 = 0;
  *v2 = v4;
  if ( v5 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_c576b4d0fe6538aadb82dd9f96ffc3a7_Traceguids, v5);
    }
  }
  else if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_Sl(*((_QWORD *)WPP_GLOBAL_Control + 2), v807, v808, (_DWORD)v3, v4);
  }
  return (unsigned int)v5;
}
