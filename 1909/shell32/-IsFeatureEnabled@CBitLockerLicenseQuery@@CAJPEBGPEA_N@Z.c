/*
 * XREFs of ?IsFeatureEnabled@CBitLockerLicenseQuery@@CAJPEBGPEA_N@Z @ 0x1802A1FD4
 * Callers:
 *     ?Evaluate@CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1802A1A90 (-Evaluate@CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@UEAAJPEAUINamedPropertyStor.c)
 *     ?Evaluate@CPremiumBitLockerVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1802A1B40 (-Evaluate@CPremiumBitLockerVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?IsDeviceEncryptionOnlySku@CBitLockerLicenseQuery@@SAJPEA_N@Z @ 0x1802A1E98 (-IsDeviceEncryptionOnlySku@CBitLockerLicenseQuery@@SAJPEA_N@Z.c)
 * Callees:
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18003F154 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x180047580 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800475AC (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18004902C (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     RtlULongLongAdd @ 0x1800B3B00 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800B3B18 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800B3B40 (StringCchLengthW.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18011837F (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801B9F14 (WPP_SF_d.c)
 *     WPP_SF_Sl @ 0x1802B9158 (WPP_SF_Sl.c)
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
  void *v12; // rsi
  size_t v13; // r12
  HANDLE v14; // rax
  void *v15; // rax
  void *v16; // rsi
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
  const void *v67; // rdx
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
  int v122; // r10d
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
  int v134; // eax
  unsigned int v135; // r12d
  size_t *v136; // r13
  LPVOID v137; // r9
  int v138; // r14d
  unsigned int v139; // eax
  unsigned int v140; // esi
  HANDLE v141; // rax
  _DWORD *v142; // rsi
  unsigned int v143; // r10d
  void *v144; // rcx
  HANDLE v145; // rax
  _QWORD *v146; // r13
  int v147; // r14d
  unsigned __int64 v148; // rsi
  char *v149; // r12
  unsigned __int8 *v150; // r9
  unsigned __int8 v151; // al
  unsigned __int64 v152; // rcx
  unsigned int v153; // edx
  int v154; // r11d
  _BYTE *v155; // r14
  unsigned int v156; // r8d
  int v157; // r11d
  char v158; // r10
  int v159; // edi
  int v160; // edx
  int v161; // ecx
  unsigned int v162; // r11d
  int v163; // ecx
  char v164; // r10
  unsigned __int8 *v165; // r8
  unsigned int v166; // edi
  int v167; // r13d
  int v168; // esi
  _BYTE *v169; // rax
  size_t v170; // r14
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
  unsigned int v197; // ecx
  int v198; // r8d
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
  _QWORD *v235; // r12
  int v236; // eax
  unsigned int v237; // r9d
  unsigned int *v238; // rcx
  unsigned int v239; // r12d
  int v240; // eax
  int v241; // r10d
  int v242; // r10d
  void *v243; // rax
  unsigned int *v244; // rcx
  unsigned int v245; // r12d
  int v246; // r9d
  int v247; // eax
  int v248; // r10d
  int v249; // r10d
  void *v250; // rax
  int v251; // r11d
  unsigned int v252; // eax
  unsigned int v253; // esi
  HANDLE v254; // rax
  unsigned int *v255; // rax
  unsigned int *v256; // rsi
  signed int v257; // eax
  unsigned int v258; // edx
  FARPROC v259; // rax
  int v260; // eax
  int v261; // r14d
  SIZE_T v262; // r13
  unsigned int *v263; // rcx
  unsigned int *v264; // r9
  SIZE_T v265; // r14
  unsigned int *v266; // rcx
  unsigned int v267; // r9d
  unsigned int *v268; // r10
  unsigned int v269; // r8d
  SIZE_T v270; // r12
  unsigned int v271; // ecx
  HANDLE v272; // rax
  _QWORD *v273; // rsi
  HANDLE v274; // rax
  void *v275; // rax
  const void *v276; // r13
  HANDLE v277; // rax
  void *v278; // rax
  void *v279; // r14
  HANDLE v280; // rax
  void *v281; // rax
  void *v282; // r12
  HANDLE v283; // rax
  void *v284; // r12
  HANDLE v285; // rax
  HANDLE v286; // rax
  HANDLE v287; // rax
  _QWORD *v288; // rsi
  void *v289; // r12
  HANDLE v290; // rax
  void *v291; // r12
  HANDLE v292; // rax
  HANDLE v293; // rax
  HANDLE v294; // rax
  unsigned int v295; // eax
  unsigned __int64 v296; // r14
  DirectUI *v297; // r12
  unsigned __int8 *v298; // r9
  unsigned __int8 v299; // al
  _BYTE *v300; // r11
  int v301; // esi
  unsigned int v302; // r8d
  int v303; // r13d
  char v304; // r10
  int v305; // edx
  int v306; // ecx
  unsigned int v307; // edx
  int v308; // ecx
  char v309; // r10
  unsigned __int64 v310; // rdx
  unsigned __int64 v311; // r13
  int v312; // r12d
  _BYTE *v313; // r14
  int v314; // ebx
  unsigned __int8 *v315; // r8
  int v316; // eax
  int v317; // r11d
  int v318; // esi
  int v319; // r10d
  unsigned int v320; // r9d
  int v321; // esi
  unsigned int v322; // r9d
  int v323; // esi
  int v324; // r9d
  unsigned int v325; // esi
  int v326; // r9d
  int v327; // esi
  int v328; // r9d
  unsigned int v329; // esi
  int v330; // r9d
  int v331; // esi
  unsigned int v332; // r9d
  int v333; // esi
  int v334; // r9d
  int v335; // esi
  int v336; // r9d
  unsigned int v337; // r8d
  int v338; // r9d
  int v339; // r8d
  int v340; // r9d
  unsigned int v341; // r8d
  int v342; // r9d
  int v343; // ecx
  int v344; // edx
  int v345; // r9d
  int v346; // edx
  unsigned __int64 j; // rcx
  DirectUI *v348; // rsi
  int v349; // r14d
  unsigned int v350; // r9d
  HANDLE v351; // rax
  int v352; // r11d
  int v353; // r14d
  int v354; // r9d
  unsigned int v355; // r11d
  SIZE_T v356; // r13
  int v357; // r11d
  int v358; // r9d
  unsigned int v359; // r9d
  __int64 v360; // r10
  void *v361; // rsi
  void *v362; // rax
  size_t v363; // r9
  void *v364; // r11
  int *v365; // r9
  unsigned __int64 v366; // r11
  int v367; // eax
  unsigned __int64 v368; // r9
  unsigned int v369; // r10d
  HANDLE v370; // rax
  void *v371; // rsi
  HANDLE v372; // rax
  _QWORD *v373; // r12
  void *v374; // rsi
  HANDLE v375; // rax
  void *v376; // rsi
  HANDLE v377; // rax
  void *v378; // rsi
  HANDLE v379; // rax
  HANDLE v380; // rax
  void *v381; // rsi
  HANDLE v382; // rax
  void *v383; // rsi
  HANDLE v384; // rax
  void *v385; // rsi
  HANDLE v386; // rax
  void *v387; // rsi
  HANDLE v388; // rax
  void *v389; // rsi
  HANDLE v390; // rax
  HANDLE v391; // rax
  void *v392; // rsi
  HANDLE v393; // rax
  int v394; // r9d
  int *v395; // rax
  LPVOID v396; // rcx
  unsigned int v397; // r10d
  int v398; // r9d
  int v399; // r9d
  _QWORD *v400; // rax
  LPVOID v401; // rcx
  unsigned int v402; // r10d
  int v403; // r9d
  int v404; // r9d
  _DWORD *v405; // rax
  LPVOID v406; // rcx
  unsigned int v407; // r10d
  int v408; // r9d
  int v409; // r10d
  LPVOID v410; // r11
  unsigned int *v411; // rcx
  unsigned int v412; // esi
  int v413; // r9d
  int v414; // r9d
  unsigned int *v415; // rax
  unsigned int v416; // esi
  unsigned int *v417; // rcx
  unsigned int v418; // r12d
  unsigned int v419; // r10d
  const void *v420; // r11
  int v421; // r9d
  int v422; // r9d
  _DWORD *v423; // rax
  int v424; // ecx
  size_t v425; // r11
  void *v426; // rsi
  HANDLE v427; // rax
  void *v428; // rsi
  HANDLE v429; // rax
  HANDLE v430; // rax
  HANDLE v431; // rax
  size_t *v432; // r13
  HANDLE v433; // rax
  void *v434; // rax
  size_t *v435; // rsi
  size_t v436; // r12
  HANDLE v437; // rax
  void *v438; // rax
  void *v439; // rsi
  unsigned int v440; // r13d
  unsigned int v441; // r10d
  int v442; // eax
  unsigned int v443; // r10d
  int v444; // r9d
  int v445; // eax
  unsigned int v446; // r10d
  int v447; // r9d
  int v448; // eax
  int v449; // r9d
  unsigned int v450; // esi
  HANDLE v451; // rax
  void *v452; // rax
  unsigned int *v453; // r9
  unsigned int v454; // r10d
  _DWORD *v455; // rcx
  int v456; // r9d
  void *v457; // rbx
  HANDLE v458; // rax
  void *v459; // rbx
  HANDLE v460; // rax
  HANDLE v461; // rax
  HANDLE v462; // rax
  int v463; // ebx
  int *v464; // r10
  unsigned __int64 v465; // r10
  unsigned int v466; // r9d
  int v467; // r11d
  int v468; // eax
  _DWORD *v469; // r10
  int v470; // esi
  void *v471; // rdx
  void *v472; // rcx
  unsigned int v473; // r10d
  int *v474; // r10
  unsigned __int64 v475; // r10
  unsigned int v476; // r9d
  int v477; // r11d
  int v478; // eax
  unsigned int *v479; // r10
  int v480; // esi
  const void *v481; // rdx
  void *v482; // rcx
  unsigned int v483; // r10d
  int *v484; // r10
  unsigned __int64 v485; // r10
  unsigned int v486; // r9d
  int v487; // r11d
  int v488; // eax
  _DWORD *v489; // r10
  _QWORD *v490; // rax
  unsigned int v491; // ecx
  unsigned int v492; // r9d
  SIZE_T *v493; // r13
  int v494; // esi
  unsigned int v495; // r9d
  LPVOID v496; // r10
  unsigned int v497; // eax
  unsigned int v498; // esi
  HANDLE v499; // rax
  char *v500; // rax
  char *v501; // r12
  unsigned int v502; // r9d
  LPVOID v503; // rcx
  HANDLE v504; // rax
  int v505; // esi
  _QWORD *v506; // r12
  int v507; // esi
  unsigned __int64 v508; // rsi
  void *v509; // rax
  _BYTE *v510; // rdx
  unsigned __int8 *v511; // r9
  unsigned __int8 v512; // al
  unsigned __int64 v513; // rcx
  _BYTE *v514; // r10
  unsigned int v515; // edx
  int v516; // r11d
  unsigned int v517; // r8d
  int v518; // ecx
  char v519; // r11
  unsigned int v520; // edi
  int v521; // ebx
  int v522; // edx
  int v523; // ecx
  unsigned int v524; // r11d
  char v525; // bl
  unsigned __int8 *v526; // r8
  char *v527; // rdi
  unsigned int v528; // r13d
  int v529; // r12d
  unsigned int v530; // r14d
  int v531; // eax
  int v532; // r10d
  int v533; // r9d
  int v534; // r11d
  int v535; // r8d
  int v536; // r11d
  int v537; // r8d
  int v538; // r11d
  unsigned int v539; // r8d
  int v540; // r11d
  int v541; // r8d
  int v542; // r11d
  int v543; // r8d
  int v544; // r11d
  int v545; // r8d
  unsigned int v546; // r11d
  unsigned int v547; // r8d
  int v548; // r11d
  int v549; // r8d
  int v550; // r11d
  int v551; // r8d
  int v552; // r11d
  int v553; // r8d
  int v554; // r11d
  int v555; // r8d
  unsigned int v556; // r11d
  int v557; // r8d
  SIZE_T v558; // r8
  __int64 v559; // rcx
  void *v560; // rax
  unsigned int v561; // esi
  HANDLE v562; // rax
  _DWORD *v563; // rax
  _DWORD *v564; // rbx
  HANDLE v565; // rax
  void *v566; // rax
  HANDLE v567; // rax
  _OWORD *v568; // rax
  HANDLE v569; // rax
  _QWORD *v570; // rax
  HANDLE v571; // rax
  HANDLE v572; // rax
  HANDLE v573; // rax
  HANDLE v574; // rax
  void *v575; // rbx
  HANDLE v576; // rax
  void *v577; // rbx
  HANDLE v578; // rax
  void *v579; // rbx
  HANDLE v580; // rax
  void *v581; // rbx
  HANDLE v582; // rax
  HANDLE v583; // rax
  const void **v584; // r12
  int v585; // esi
  int v586; // r9d
  int v587; // r9d
  int v588; // eax
  unsigned int v589; // ebx
  HANDLE v590; // rax
  _DWORD *v591; // rax
  void *v592; // rbx
  int v593; // eax
  void *v594; // rcx
  int v595; // eax
  void *v596; // rcx
  int v597; // eax
  HANDLE v598; // rax
  int v599; // eax
  int v600; // ecx
  unsigned int v601; // eax
  int v602; // eax
  unsigned int v603; // r9d
  unsigned int v604; // ebx
  HANDLE v605; // rax
  _DWORD *v606; // rax
  _DWORD *v607; // rbx
  unsigned int *v608; // rcx
  int v609; // ebx
  unsigned int v610; // r12d
  int v611; // ebx
  void *v612; // rax
  unsigned int *v613; // rcx
  int v614; // ebx
  unsigned int v615; // r12d
  int v616; // r9d
  int v617; // ebx
  void *v618; // rax
  int v619; // r10d
  int v620; // r11d
  unsigned int v621; // eax
  signed int LastError; // eax
  unsigned int v623; // edx
  FARPROC ProcAddress; // rax
  int v625; // eax
  int v626; // esi
  SIZE_T v627; // rcx
  _DWORD *v628; // r8
  unsigned int *v629; // r10
  SIZE_T v630; // rsi
  unsigned int *v631; // r8
  unsigned int v632; // r10d
  unsigned int *v633; // r11
  unsigned int v634; // r9d
  SIZE_T v635; // r12
  unsigned int v636; // r8d
  HANDLE v637; // rax
  _QWORD *v638; // rax
  _QWORD *v639; // rbx
  char *v640; // r13
  HANDLE v641; // rax
  void *v642; // rax
  const void *v643; // r13
  HANDLE v644; // rax
  void *v645; // rax
  void *v646; // rsi
  HANDLE v647; // rax
  void *v648; // rax
  void *v649; // r12
  HANDLE v650; // rax
  void *v651; // r12
  HANDLE v652; // rax
  void *v653; // r12
  HANDLE v654; // rax
  HANDLE v655; // rax
  _QWORD *v656; // rbx
  void *v657; // r12
  HANDLE v658; // rax
  void *v659; // r12
  HANDLE v660; // rax
  void *v661; // r12
  HANDLE v662; // rax
  HANDLE v663; // rax
  DirectUI *v664; // rbx
  __int64 v665; // rsi
  unsigned __int64 v666; // rsi
  DirectUI *v667; // rax
  DirectUI *v668; // r12
  unsigned __int8 *v669; // r9
  unsigned __int8 v670; // al
  _BYTE *v671; // r10
  int v672; // ebx
  int v673; // r8d
  char v674; // di
  int v675; // edx
  int v676; // ecx
  unsigned int v677; // edx
  int v678; // ecx
  char v679; // di
  unsigned __int64 v680; // rdx
  unsigned __int64 v681; // rcx
  int v682; // r12d
  _BYTE *v683; // r13
  unsigned __int8 *v684; // r14
  unsigned int v685; // esi
  unsigned __int64 v686; // rax
  int v687; // r10d
  int v688; // r9d
  int v689; // ecx
  int v690; // r10d
  int v691; // r11d
  int v692; // r9d
  unsigned int v693; // r8d
  int v694; // r11d
  unsigned int v695; // r8d
  int v696; // r11d
  int v697; // r8d
  unsigned int v698; // r11d
  int v699; // r8d
  int v700; // r11d
  int v701; // r8d
  unsigned int v702; // r11d
  int v703; // r8d
  int v704; // r11d
  unsigned int v705; // r8d
  int v706; // r11d
  int v707; // r8d
  int v708; // r11d
  int v709; // r8d
  int v710; // r11d
  int v711; // r8d
  int v712; // r11d
  int v713; // r8d
  unsigned int v714; // r11d
  int v715; // r8d
  int v716; // edx
  unsigned __int64 i; // rcx
  int v718; // edi
  unsigned int v719; // r9d
  HANDLE v720; // rax
  int v721; // esi
  int v722; // r9d
  SIZE_T v723; // r12
  int v724; // r9d
  unsigned int v725; // r9d
  __int64 v726; // r10
  const void *v727; // rbx
  void *v728; // rax
  void *v729; // r9
  SIZE_T v730; // r11
  int *v731; // r9
  SIZE_T v732; // r11
  int v733; // eax
  unsigned __int64 v734; // r9
  unsigned int v735; // r10d
  HANDLE v736; // rax
  void *v737; // rbx
  HANDLE v738; // rax
  _QWORD *v739; // r12
  void *v740; // rbx
  HANDLE v741; // rax
  void *v742; // rbx
  HANDLE v743; // rax
  void *v744; // rbx
  HANDLE v745; // rax
  HANDLE v746; // rax
  void *v747; // rbx
  HANDLE v748; // rax
  void *v749; // rbx
  HANDLE v750; // rax
  void *v751; // rbx
  HANDLE v752; // rax
  void *v753; // rbx
  HANDLE v754; // rax
  void *v755; // rbx
  HANDLE v756; // rax
  HANDLE v757; // rax
  void *v758; // rbx
  HANDLE v759; // rax
  unsigned int *v760; // rbx
  unsigned int v761; // r9d
  int v762; // r10d
  int *v763; // rax
  __int64 v764; // r10
  int v765; // r9d
  int v766; // r9d
  _QWORD *v767; // rax
  int v768; // edx
  int v769; // r8d
  int v771; // [rsp+30h] [rbp-D0h]
  int v772; // [rsp+30h] [rbp-D0h]
  SIZE_T dwBytes; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v774; // [rsp+3Ch] [rbp-C4h] BYREF
  unsigned __int8 v775; // [rsp+40h] [rbp-C0h]
  unsigned int v776; // [rsp+44h] [rbp-BCh] BYREF
  size_t *v777; // [rsp+48h] [rbp-B8h]
  LPVOID v778; // [rsp+50h] [rbp-B0h] BYREF
  void *v779; // [rsp+58h] [rbp-A8h] BYREF
  void *v780; // [rsp+60h] [rbp-A0h]
  size_t v781; // [rsp+68h] [rbp-98h] BYREF
  size_t v782; // [rsp+70h] [rbp-90h] BYREF
  void *v783; // [rsp+78h] [rbp-88h]
  int v784; // [rsp+80h] [rbp-80h]
  int v785; // [rsp+84h] [rbp-7Ch]
  int v786; // [rsp+88h] [rbp-78h]
  int v787; // [rsp+8Ch] [rbp-74h]
  unsigned int v788; // [rsp+90h] [rbp-70h] BYREF
  int v789; // [rsp+94h] [rbp-6Ch]
  int v790; // [rsp+98h] [rbp-68h]
  unsigned int v791; // [rsp+9Ch] [rbp-64h]
  unsigned int v792; // [rsp+A0h] [rbp-60h]
  SIZE_T v793; // [rsp+A8h] [rbp-58h] BYREF
  size_t pcchLength; // [rsp+B0h] [rbp-50h] BYREF
  size_t v795; // [rsp+B8h] [rbp-48h] BYREF
  LPVOID v796; // [rsp+C0h] [rbp-40h]
  SIZE_T v797; // [rsp+C8h] [rbp-38h] BYREF
  void *v798; // [rsp+D0h] [rbp-30h] BYREF
  unsigned int v799; // [rsp+D8h] [rbp-28h]
  unsigned int v800; // [rsp+DCh] [rbp-24h]
  void *v801; // [rsp+E0h] [rbp-20h] BYREF
  LPVOID v802; // [rsp+E8h] [rbp-18h] BYREF
  int v803; // [rsp+F0h] [rbp-10h]
  int v804; // [rsp+F4h] [rbp-Ch]
  int v805; // [rsp+F8h] [rbp-8h]
  unsigned int v806; // [rsp+FCh] [rbp-4h] BYREF
  unsigned int v807; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int64 v808; // [rsp+108h] [rbp+8h]
  LPVOID v809; // [rsp+110h] [rbp+10h]
  void *v810; // [rsp+118h] [rbp+18h]
  int v811; // [rsp+120h] [rbp+20h]
  LPVOID v812; // [rsp+128h] [rbp+28h] BYREF
  unsigned int v813; // [rsp+130h] [rbp+30h]
  int v814; // [rsp+134h] [rbp+34h]
  unsigned int v815; // [rsp+138h] [rbp+38h]
  int v816; // [rsp+13Ch] [rbp+3Ch]
  unsigned int v817; // [rsp+140h] [rbp+40h] BYREF
  unsigned int v818; // [rsp+144h] [rbp+44h]
  unsigned int v819; // [rsp+148h] [rbp+48h]
  int v820; // [rsp+14Ch] [rbp+4Ch]
  int v821; // [rsp+150h] [rbp+50h]
  int v822; // [rsp+154h] [rbp+54h]
  int v823; // [rsp+158h] [rbp+58h]
  unsigned int v824; // [rsp+160h] [rbp+60h]
  int v825; // [rsp+164h] [rbp+64h]
  int v826; // [rsp+168h] [rbp+68h]
  int v827; // [rsp+16Ch] [rbp+6Ch]
  unsigned int v828; // [rsp+170h] [rbp+70h] BYREF
  void *v829; // [rsp+178h] [rbp+78h] BYREF
  DirectUI *v830; // [rsp+180h] [rbp+80h]
  DirectUI *v831; // [rsp+188h] [rbp+88h]
  unsigned int v832; // [rsp+190h] [rbp+90h] BYREF
  unsigned int v833; // [rsp+194h] [rbp+94h]
  unsigned int v834; // [rsp+198h] [rbp+98h] BYREF
  unsigned int v835; // [rsp+19Ch] [rbp+9Ch]
  unsigned int v836; // [rsp+1A0h] [rbp+A0h]
  int v837; // [rsp+1A4h] [rbp+A4h]
  unsigned int v838; // [rsp+1A8h] [rbp+A8h]
  unsigned int v839; // [rsp+1ACh] [rbp+ACh]
  int v840; // [rsp+1B0h] [rbp+B0h]
  STRSAFE_PCNZWCH psz; // [rsp+1B8h] [rbp+B8h]
  unsigned __int64 v842; // [rsp+1C0h] [rbp+C0h]
  LPVOID v843; // [rsp+1C8h] [rbp+C8h]
  LPVOID v844; // [rsp+1D0h] [rbp+D0h]
  LPVOID v845; // [rsp+1D8h] [rbp+D8h]
  int v846; // [rsp+1E0h] [rbp+E0h]
  int v847; // [rsp+1E4h] [rbp+E4h]
  unsigned int v848; // [rsp+1E8h] [rbp+E8h]
  int v849; // [rsp+1ECh] [rbp+ECh]
  int v850; // [rsp+1F0h] [rbp+F0h]
  int v851; // [rsp+1F8h] [rbp+F8h]
  int v852; // [rsp+200h] [rbp+100h]
  int v853; // [rsp+208h] [rbp+108h]
  int v854; // [rsp+20Ch] [rbp+10Ch]
  unsigned int v855; // [rsp+210h] [rbp+110h]
  int v856; // [rsp+214h] [rbp+114h]
  int v857; // [rsp+218h] [rbp+118h]
  int v858; // [rsp+21Ch] [rbp+11Ch]
  LPVOID lpMem; // [rsp+220h] [rbp+120h]
  int v860; // [rsp+228h] [rbp+128h]
  unsigned int v861; // [rsp+22Ch] [rbp+12Ch]
  LPVOID v862; // [rsp+230h] [rbp+130h]
  int *v863; // [rsp+238h] [rbp+138h] BYREF
  int v864; // [rsp+240h] [rbp+140h]
  int v865; // [rsp+244h] [rbp+144h]
  _QWORD *v866; // [rsp+248h] [rbp+148h]
  int v867; // [rsp+250h] [rbp+150h]
  unsigned int v868; // [rsp+258h] [rbp+158h]
  unsigned int v869; // [rsp+25Ch] [rbp+15Ch]
  unsigned int v870; // [rsp+260h] [rbp+160h]
  unsigned int v871; // [rsp+264h] [rbp+164h]
  unsigned __int64 v872; // [rsp+268h] [rbp+168h]
  _QWORD *v873; // [rsp+270h] [rbp+170h]
  unsigned __int64 v874; // [rsp+278h] [rbp+178h]
  size_t v875; // [rsp+280h] [rbp+180h]
  size_t v876; // [rsp+288h] [rbp+188h]
  unsigned __int64 v877; // [rsp+290h] [rbp+190h]
  unsigned __int64 v878; // [rsp+298h] [rbp+198h]
  void *v879; // [rsp+2A0h] [rbp+1A0h]
  bool *v880; // [rsp+2A8h] [rbp+1A8h]
  size_t Size; // [rsp+2B0h] [rbp+1B0h]
  size_t v882; // [rsp+2B8h] [rbp+1B8h]
  void *Src; // [rsp+2C0h] [rbp+1C0h]
  void *v884; // [rsp+2C8h] [rbp+1C8h]
  unsigned __int64 v885; // [rsp+2D0h] [rbp+1D0h]
  char *v886; // [rsp+2D8h] [rbp+1D8h]
  __int64 *v887; // [rsp+2E0h] [rbp+1E0h]
  _OWORD *v888; // [rsp+2E8h] [rbp+1E8h]
  __int64 v889; // [rsp+2F0h] [rbp+1F0h]
  void *v890; // [rsp+2F8h] [rbp+1F8h]
  void *v891; // [rsp+300h] [rbp+200h]
  HMODULE phModule; // [rsp+308h] [rbp+208h] BYREF
  int *v893; // [rsp+310h] [rbp+210h]
  _QWORD *v894; // [rsp+318h] [rbp+218h]
  _DWORD *v895; // [rsp+320h] [rbp+220h]
  LPVOID v896; // [rsp+328h] [rbp+228h]
  unsigned int *v897; // [rsp+330h] [rbp+230h]
  _DWORD *v898; // [rsp+338h] [rbp+238h]
  __int64 v899; // [rsp+340h] [rbp+240h]
  void *v900; // [rsp+348h] [rbp+248h]
  void *v901; // [rsp+350h] [rbp+250h]
  unsigned __int64 v902; // [rsp+358h] [rbp+258h]
  unsigned __int64 v903; // [rsp+360h] [rbp+260h]
  unsigned int v904; // [rsp+368h] [rbp+268h]
  __int64 v905; // [rsp+370h] [rbp+270h]
  int v906; // [rsp+378h] [rbp+278h]
  SIZE_T v907; // [rsp+380h] [rbp+280h]
  __int64 *v908; // [rsp+388h] [rbp+288h]
  __int64 v909; // [rsp+390h] [rbp+290h]
  _OWORD *v910; // [rsp+398h] [rbp+298h]
  __int64 v911; // [rsp+3A0h] [rbp+2A0h]
  size_t v912; // [rsp+3A8h] [rbp+2A8h]
  size_t v913; // [rsp+3B0h] [rbp+2B0h]
  HMODULE hModule; // [rsp+3B8h] [rbp+2B8h] BYREF
  int v915; // [rsp+3C0h] [rbp+2C0h]
  _QWORD v916[2]; // [rsp+3C8h] [rbp+2C8h] BYREF
  int v917; // [rsp+3D8h] [rbp+2D8h]
  unsigned __int64 v918; // [rsp+3DCh] [rbp+2DCh]
  _QWORD v919[2]; // [rsp+3E8h] [rbp+2E8h] BYREF
  int v920; // [rsp+3F8h] [rbp+2F8h]
  unsigned __int64 v921; // [rsp+3FCh] [rbp+2FCh]
  _QWORD *v922; // [rsp+408h] [rbp+308h]
  int *v923; // [rsp+410h] [rbp+310h]
  __int64 v924; // [rsp+418h] [rbp+318h]
  void *v925; // [rsp+420h] [rbp+320h] BYREF
  LPVOID v926; // [rsp+428h] [rbp+328h]
  int v927; // [rsp+430h] [rbp+330h]

  v880 = a2;
  psz = a1;
  v2 = a2;
  v927 = 0;
  v3 = (int)a1;
  v863 = 0LL;
  v849 = 0;
  v4 = 1;
  if ( a1 )
  {
    v837 = 0;
    v812 = 0LL;
    v814 = 0;
    v836 = 0;
    v6 = LocalAlloc(0x40u, 4uLL);
    SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v812, (__int64)v6);
    v879 = v812;
    if ( !v812 )
    {
      v7 = -2147024882;
LABEL_1009:
      v463 = v827;
LABEL_1010:
      SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v812);
      if ( v7 >= 0 )
      {
        if ( v463 == 4 )
        {
          v5 = v849;
          v927 = *v863;
          goto LABEL_1023;
        }
      }
      else
      {
        switch ( v7 )
        {
          case -805306316:
            v7 = -1073418222;
LABEL_1013:
            v5 = v7;
            goto LABEL_1023;
          case -805306139:
          case -1073425151:
            v7 = -1073418201;
            break;
          case -805306306:
            v7 = -1073418200;
            goto LABEL_1013;
        }
        if ( v7 != -2147024774 )
          goto LABEL_1013;
      }
      v5 = -1073418210;
      goto LABEL_1023;
    }
    v779 = 0LL;
    v808 = 0LL;
    v809 = 0LL;
    v8 = 0LL;
    v783 = 0LL;
    Src = &unk_18067BBC0;
    v9 = 0LL;
    v840 = 0;
    v811 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v11 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v788 = -1;
    v793 = (SIZE_T)v11;
    v12 = v11;
    if ( !v11 )
    {
      v7 = -1073741801;
      v771 = -1073741801;
      goto LABEL_596;
    }
    memcpy_0(v11, Src, Size);
    v13 = (unsigned int)Size;
    v8 = v12;
    v780 = v12;
    v884 = &unk_18067BB00;
    v882 = 8LL;
    v14 = GetProcessHeap();
    v15 = HeapAlloc(v14, 8u, 8uLL);
    v810 = v15;
    v16 = v15;
    if ( !v15 )
    {
      v7 = -1073741801;
      v771 = -1073741801;
LABEL_595:
      v9 = v779;
LABEL_596:
      v782 = 0LL;
      v425 = 0LL;
      v426 = v783;
      if ( v783 )
      {
        v427 = GetProcessHeap();
        HeapFree(v427, 0, v426);
        v425 = 0LL;
        v783 = 0LL;
      }
      v808 = 0LL;
      v428 = v809;
      if ( v809 )
      {
        v429 = GetProcessHeap();
        HeapFree(v429, 0, v428);
        v425 = 0LL;
        v809 = 0LL;
      }
      if ( v8 )
      {
        v430 = GetProcessHeap();
        HeapFree(v430, 0, v8);
        v425 = 0LL;
      }
      if ( v9 )
      {
        v431 = GetProcessHeap();
        HeapFree(v431, 0, v9);
        v425 = 0LL;
      }
      if ( v7 < 0 )
      {
        v3 = (int)psz;
        v2 = v880;
        goto LABEL_1009;
      }
      if ( !v814 )
      {
LABEL_634:
        v463 = v837;
        v3 = (int)psz;
        v2 = v880;
        v904 = v836;
        v863 = (int *)v879;
        v812 = (LPVOID)v425;
        goto LABEL_1010;
      }
      v926 = 0LL;
      v842 = 0LL;
      v843 = 0LL;
      v432 = 0LL;
      v796 = 0LL;
      v900 = &unk_18067BBC0;
      v827 = 0;
      v875 = 160LL;
      v433 = GetProcessHeap();
      v434 = HeapAlloc(v433, 8u, 0xA0uLL);
      v425 = 0LL;
      v801 = v434;
      v435 = (size_t *)v434;
      if ( !v434 )
      {
        v439 = 0LL;
        goto LABEL_626;
      }
      memcpy_0(v434, v900, v875);
      v436 = (unsigned int)v875;
      v432 = v435;
      v777 = v435;
      v901 = &unk_18067BB00;
      v876 = 8LL;
      v437 = GetProcessHeap();
      v438 = HeapAlloc(v437, 8u, 8uLL);
      v425 = 0LL;
      pcchLength = (size_t)v438;
      v439 = v438;
      if ( !v438 )
        goto LABEL_625;
      memcpy_0(v438, v901, v876);
      v440 = v876;
      v926 = v439;
      v902 = __rdtsc();
      LODWORD(dwBytes) = 0;
      if ( (int)RtlUIntAdd(4u, 4, (int *)&v776) < 0
        || (v815 = v776, (int)RtlUIntAdd(0, v776, (int *)&dwBytes) < 0)
        || (int)RtlUIntAdd(v441, v436, (int *)&v776) < 0
        || (v815 = v776, v442 = RtlUIntAdd(dwBytes, v776, (int *)&dwBytes), (v444 | v442) < 0)
        || (int)RtlUIntAdd(v443, v440, (int *)&v776) < 0
        || (v815 = v776, v445 = RtlUIntAdd(dwBytes, v776, (int *)&dwBytes), (v447 | v445) < 0)
        || (int)RtlUIntAdd(v446, (int)v425 + 8, (int *)&v776) < 0
        || (v815 = v776, v448 = RtlUIntAdd(dwBytes, v776, (int *)&dwBytes), (v449 | v448) < 0) )
      {
        v432 = v777;
        goto LABEL_626;
      }
      HIDWORD(v795) = dwBytes;
      v450 = dwBytes;
      v451 = GetProcessHeap();
      v452 = HeapAlloc(v451, 8u, v450);
      v425 = 0LL;
      if ( !v452 )
        goto LABEL_624;
      v796 = v452;
      LODWORD(v795) = 0;
      v867 = 4;
      if ( (int)RtlULongLongAdd((unsigned __int64)v452, 4LL, (unsigned __int64 *)&v798) < 0
        || v453 + 2 > (unsigned int *)((char *)v453 + HIDWORD(v795)) )
      {
        goto LABEL_624;
      }
      v455 = v798;
      *v453 = v454;
      *v455 = v867;
      v456 = v795 + 1;
      LODWORD(v795) = v795 + 1;
      if ( (_DWORD)v436 )
      {
        if ( v796 == (LPVOID)v425 )
        {
          if ( (int)RtlUIntAdd(v454, v436, (int *)&v776) < 0 )
            goto LABEL_624;
          v868 = v776;
          if ( (int)RtlUIntAdd(HIDWORD(v795), v776, (int *)&v795 + 1) < 0 )
            goto LABEL_624;
          v456 = v795 + 1;
          LODWORD(v795) = v795 + 1;
          goto LABEL_645;
        }
        v464 = (int *)v796;
        v793 = (SIZE_T)v796;
        if ( v456 )
        {
          while ( (int)RtlUIntAdd(4u, *v464, (int *)&v776) >= 0 )
          {
            v868 = v776;
            if ( (int)RtlULongLongAdd(v465, v776, &v793) < 0 )
              break;
            v464 = (int *)v793;
            if ( v467 + 1 >= v466 )
              goto LABEL_639;
          }
          goto LABEL_642;
        }
LABEL_639:
        v468 = RtlULongLongAdd((unsigned __int64)v464, 4LL, (unsigned __int64 *)&v798);
        v425 = 0LL;
        v470 = v468;
        if ( v468 < 0 || (char *)v469 + v436 + 4 > (char *)v796 + HIDWORD(v795) )
          goto LABEL_624;
        v471 = v801;
        v472 = v798;
        *v469 = v436;
        memcpy_0(v472, v471, v436);
        v456 = v795 + 1;
        v425 = 0LL;
        LODWORD(v795) = v795 + 1;
        v454 = 4;
      }
      else
      {
        v470 = -1073741811;
      }
      if ( v470 < 0 )
        goto LABEL_624;
LABEL_645:
      if ( v440 )
      {
        if ( v796 == (LPVOID)v425 )
        {
          if ( (int)RtlUIntAdd(v454, v440, (int *)&v776) < 0 )
            goto LABEL_624;
          v869 = v776;
          if ( (int)RtlUIntAdd(HIDWORD(v795), v776, (int *)&v795 + 1) < 0 )
            goto LABEL_624;
          v456 = v795 + 1;
          LODWORD(v795) = v795 + 1;
LABEL_660:
          v903 = v902;
          if ( v796 == (LPVOID)v425 )
          {
            if ( (int)RtlUIntAdd(v473, 8, (int *)&v776) < 0 )
              goto LABEL_624;
            v870 = v776;
            if ( (int)RtlUIntAdd(HIDWORD(v795), v776, (int *)&v795 + 1) < 0 )
              goto LABEL_624;
LABEL_671:
            LODWORD(v795) = v795 + 1;
            if ( (int)RtlUIntAdd(v483, v483, (int *)&v776) >= 0 )
            {
              v871 = v776;
              HIDWORD(dwBytes) = v776;
              if ( (int)RtlUIntAdd(v491, 8, (int *)&v776) >= 0 )
              {
                v871 = v776;
                if ( (int)RtlUIntAdd(v492, v776, (int *)&dwBytes + 1) >= 0 )
                {
                  LODWORD(v779) = HIDWORD(dwBytes);
                  v778 = (LPVOID)v425;
                  v493 = (SIZE_T *)v425;
                  v774 = v425;
                  v845 = (LPVOID)v425;
                  v810 = (void *)v425;
                  v804 = v425;
                  v812 = (LPVOID)v425;
                  v800 = v425;
                  v781 = v425;
                  pcchLength = v425;
                  v818 = v425;
                  v877 = __rdtsc();
                  v807 = 8;
                  v494 = RtlUIntAdd(8u, SHIDWORD(v795), (int *)&v807);
                  if ( v494 >= 0 )
                  {
                    v497 = (v807 + 7) & 0xFFFFFFF8;
                    if ( v497 >= v807 )
                    {
                      v807 = (v807 + 7) & 0xFFFFFFF8;
                      v498 = v497;
                      v499 = GetProcessHeap();
                      v500 = (char *)HeapAlloc(v499, 8u, v498);
                      v425 = 0LL;
                      v501 = v500;
                      if ( v500 )
                      {
                        v802 = v500;
                        *(_DWORD *)v500 = v795;
                        v494 = RtlULongLongAdd((unsigned __int64)v500, 4LL, (unsigned __int64 *)&v802);
                        if ( v494 < 0
                          || (v503 = v802,
                              *(_DWORD *)v802 = HIDWORD(v795),
                              v494 = RtlULongLongAdd((unsigned __int64)v503, v502, (unsigned __int64 *)&v802),
                              v494 < 0) )
                        {
                          v496 = v493;
                          v495 = (unsigned int)v493;
                        }
                        else
                        {
                          *(_QWORD *)&v501[v807 - 8] = v877;
                          memcpy_0(v802, v796, HIDWORD(v795));
                          v495 = v807;
                          v425 = 0LL;
                          v496 = v501;
                          v778 = v501;
                          v501 = 0LL;
                          v774 = v807;
                        }
                        if ( v501 )
                        {
                          v504 = GetProcessHeap();
                          HeapFree(v504, 0, v501);
                          v495 = v774;
                          v425 = 0LL;
                          v496 = v778;
                        }
                      }
                      else
                      {
                        v494 = -1073741801;
                        v495 = (unsigned int)v493;
                        v496 = v493;
                      }
                    }
                    else
                    {
                      v494 = -1073741675;
                    }
                  }
                  v505 = v494 | 0x10000000;
                  if ( v505 < 0 )
                    goto LABEL_962;
                  v908 = (__int64 *)v425;
                  v506 = (_QWORD *)v425;
                  v909 = v425;
                  v910 = (_OWORD *)v425;
                  v911 = v425;
                  v862 = (LPVOID)v425;
                  v907 = v425;
                  v866 = (_QWORD *)v425;
                  if ( v496 )
                  {
                    v508 = v495;
                    v829 = (void *)v495;
                    if ( v495
                      && (v797 = v495 + 8LL,
                          v509 = DirectUI::HAlloc((DirectUI *)v797),
                          v425 = 0LL,
                          v802 = v509,
                          (v510 = v509) != 0LL) )
                    {
                      v511 = (unsigned __int8 *)v778;
                      v512 = 0;
                      v775 = 0;
                      v513 = 0LL;
                      if ( v508 )
                      {
                        do
                          v512 ^= *((_BYTE *)v778 + v513++);
                        while ( v513 < v508 );
                        v775 = v512;
                      }
                      v925 = (void *)0xC81ECB17B1B54A58LL;
                      v774 = 0;
                      v514 = v510;
                      LODWORD(dwBytes) = 0;
                      v515 = 0;
                      v516 = -1;
                      v792 = 0;
                      v787 = -1;
                      v517 = v508 & 7;
                      if ( (v508 & 7) != 0 )
                      {
                        v774 = 0;
                        v518 = 0;
                        dwBytes = 0LL;
                        v519 = 56;
                        v520 = 0;
                        v521 = 0;
                        do
                        {
                          v522 = *v511++;
                          if ( v518 >= 4 )
                            v520 |= v522 << v519;
                          else
                            v521 |= v522 << (v519 - 32);
                          v519 -= 8;
                          v518 = HIDWORD(dwBytes) + 1;
                          HIDWORD(dwBytes) = v518;
                        }
                        while ( v518 < (int)v517 );
                        LODWORD(dwBytes) = v521;
                        v774 = v520;
                        v523 = 0;
                        v515 = v521 ^ 0xB17A307A;
                        v524 = v520 ^ 0x42F6B18D;
                        v792 = v521 ^ 0xB17A307A;
                        v787 = v520 ^ 0x42F6B18D;
                        if ( (v508 & 7) != 0 )
                        {
                          do
                          {
                            v801 = v514 + 1;
                            if ( v523 >= 4 )
                            {
                              v524 = __ROL4__(v524, 8);
                              v525 = v524;
                            }
                            else
                            {
                              v515 = __ROL4__(v515, 8);
                              v525 = v515;
                            }
                            *v514 = v525;
                            ++v523;
                            v514 = v801;
                          }
                          while ( v523 < (int)v517 );
                          v515 = v792;
                          v524 = v787;
                        }
                        if ( v517 <= 4 )
                        {
                          v787 = 0;
                          v516 = 0;
                          if ( v517 < 4 )
                          {
                            v515 = v515 >> (8 * (4 - v517)) << (8 * (4 - v517));
                            v792 = v515;
                          }
                        }
                        else
                        {
                          v516 = v524 >> (8 * (8 - v517)) << (8 * (8 - v517));
                          v787 = v516;
                        }
                      }
                      v801 = (void *)(v508 >> 3);
                      if ( v508 >> 3 )
                      {
                        v526 = v511 + 2;
                        v527 = (char *)v801;
                        v528 = v774;
                        v529 = dwBytes;
                        HIDWORD(dwBytes) = 19032;
                        LODWORD(v780) = WORD1(v925);
                        v530 = HIDWORD(v925) ^ 0xB1B54A58;
                        v793 = (SIZE_T)(v514 + 7);
                        v531 = WORD2(v925);
                        do
                        {
                          v532 = v526[1] | ((*v526 | ((*(v526 - 1) | (*(v526 - 2) << 8)) << 8)) << 8);
                          v533 = v526[5] | ((v526[4] | ((v526[3] | (v526[2] << 8)) << 8)) << 8);
                          v801 = v526 + 8;
                          v534 = v533 ^ v516;
                          v535 = HIDWORD(v925) ^ v515 ^ v532 ^ (v534 - 19032);
                          v536 = (__ROR4__(v535, 7) + WORD1(v925) * __ROR4__(v515 ^ v532 ^ (v534 - 19032), 15)) ^ v534;
                          v537 = (v531 * __ROR4__(v536 - 1313519016, 9) - __ROR4__(v536, 10)) ^ v535;
                          v538 = (__ROL4__(v537, 5) + HIWORD(v925) * __ROL4__(v537 ^ v531, 4)) ^ v536;
                          v539 = (HIDWORD(v925) - (v538 ^ 0xB1B54A58)) ^ v537;
                          v540 = (WORD1(v925) * (v539 - 19032) - (v539 >> 6)) ^ v538;
                          v541 = (19032 * (v531 ^ __ROR4__(v540, 15))) ^ v539;
                          v542 = (v531 * (HIWORD(v925) + __ROR4__(~v541, 3))) ^ v540;
                          v543 = (v542 - 19032 - HIDWORD(v925)) ^ v541;
                          v544 = ((_DWORD)v780 * (v543 ^ HIWORD(v925))) ^ __ROR4__(v543, 10) ^ v542;
                          v545 = __ROR4__(v544, 3) ^ (v531 * __ROL4__(v544 ^ 0x4A58, 6)) ^ v543;
                          v546 = (19032 * (__ROR4__(v545, 15) - HIWORD(v925))) ^ v544;
                          v547 = (v546 >> 15) ^ (19032 * __ROL4__(v546 - v531, 3)) ^ (v546 >> 1) ^ (19032
                                                                                                  * (v546 ^ HIWORD(v925))) ^ v545;
                          v548 = (WORD1(v925) * (v547 - v531) - (v547 >> 13)) ^ v546;
                          v549 = __ROR4__(v548, 11) ^ (v531 * __ROR4__(-1313519016 - v548, 9)) ^ v547;
                          v550 = (v549 - HIWORD(v925) + 1313519016) ^ v548;
                          v551 = (19032 * (v550 ^ WORD1(v925)) - __ROR4__(v550, 7)) ^ v549;
                          v552 = (WORD1(v925) * __ROL4__(v551 ^ HIWORD(v925), 4) - __ROR4__(v551, 16)) ^ v550;
                          v553 = (__ROR4__(v552, 4) + v531 * __ROR4__(-1313519016 - v552, 10)) ^ v551;
                          v554 = __ROR4__(v553, 9) ^ (HIWORD(v925) * __ROR4__(v553 + 1313519016, 4)) ^ v552;
                          v555 = (19032 * __ROL4__(HIDWORD(v925) ^ v554, 8) - __ROL4__(v554, 2)) ^ v553;
                          v556 = (WORD1(v925) * __ROR4__(HIDWORD(v925) - v555, 11) - __ROR4__(v555, 12)) ^ v554;
                          v557 = (v556 >> 8) ^ (v531 * (v556 ^ WORD1(v925))) ^ v555;
                          v792 = v529 ^ v557;
                          v529 = v532;
                          v787 = v528 ^ v530 ^ v557 ^ v556;
                          v528 = v533;
                          *(_BYTE *)(v793 - 4) = v792;
                          v792 = __ROR4__(v792, 8);
                          v558 = v793;
                          *(_BYTE *)v793 = v787;
                          v787 = __ROR4__(v787, 8);
                          *(_BYTE *)(v558 - 5) = v792;
                          v792 = __ROR4__(v792, 8);
                          *(_BYTE *)(v558 - 1) = v787;
                          v787 = __ROR4__(v787, 8);
                          *(_BYTE *)(v558 - 6) = v792;
                          v792 = __ROR4__(v792, 8);
                          *(_BYTE *)(v558 - 2) = v787;
                          v787 = __ROR4__(v787, 8);
                          *(_BYTE *)(v558 - 7) = v792;
                          *(_BYTE *)(v558 - 3) = v787;
                          v515 = __ROR4__(v792, 8);
                          v516 = __ROR4__(v787, 8);
                          v793 = v558 + 8;
                          v526 = (unsigned __int8 *)v801;
                          v792 = v515;
                          v787 = v516;
                          --v527;
                        }
                        while ( v527 );
                        v512 = v775;
                        v7 = v771;
                        v493 = (SIZE_T *)v781;
                        v506 = v866;
                        v508 = (unsigned __int64)v829;
                      }
                      v559 = v512;
                      v560 = v802;
                      *(_QWORD *)((char *)v802 + v508) = v559;
                      v561 = v797;
                      v907 = v797;
                      v862 = v560;
                      v908 = &qword_18067BBB0;
                      v909 = 8LL;
                      v911 = 160LL;
                      v910 = xmmword_18067BB10;
                      v562 = GetProcessHeap();
                      v563 = HeapAlloc(v562, 8u, 0x30uLL);
                      v425 = 0LL;
                      v564 = v563;
                      if ( v563 )
                      {
                        *v563 = v561;
                        v565 = GetProcessHeap();
                        v566 = HeapAlloc(v565, 8u, v561);
                        v425 = 0LL;
                        if ( !v566 )
                          goto LABEL_716;
                        *((_QWORD *)v564 + 1) = v566;
                        memcpy_0(v566, v802, v561);
                        v564[4] = 160;
                        v567 = GetProcessHeap();
                        v568 = HeapAlloc(v567, 8u, 0xA0uLL);
                        v425 = 0LL;
                        if ( !v568 )
                          goto LABEL_716;
                        *((_QWORD *)v564 + 3) = v568;
                        *v568 = xmmword_18067BB10[0];
                        v568[1] = xmmword_18067BB10[1];
                        v568[2] = xmmword_18067BB10[2];
                        v568[3] = xmmword_18067BB10[3];
                        v568[4] = xmmword_18067BB10[4];
                        v568[5] = xmmword_18067BB10[5];
                        v568[6] = xmmword_18067BB10[6];
                        v568[7] = xmmword_18067BB10[7];
                        v568[8] = xmmword_18067BB10[8];
                        v568[9] = xmmword_18067BB10[9];
                        v564[8] = 8;
                        v569 = GetProcessHeap();
                        v570 = HeapAlloc(v569, 8u, 8uLL);
                        v425 = 0LL;
                        if ( v570 )
                        {
                          *((_QWORD *)v564 + 5) = v570;
                          v506 = v564;
                          *v570 = qword_18067BBB0;
                          v507 = 0;
                          v564 = 0LL;
                        }
                        else
                        {
LABEL_716:
                          v507 = -1073741801;
                        }
                        if ( v564 )
                        {
                          v797 = *((_QWORD *)v564 + 1);
                          if ( v797 )
                          {
                            v571 = GetProcessHeap();
                            HeapFree(v571, 0, (LPVOID)v797);
                            *((_QWORD *)v564 + 1) = 0LL;
                          }
                          v797 = *((_QWORD *)v564 + 3);
                          if ( v797 )
                          {
                            v572 = GetProcessHeap();
                            HeapFree(v572, 0, (LPVOID)v797);
                            *((_QWORD *)v564 + 3) = 0LL;
                          }
                          v797 = *((_QWORD *)v564 + 5);
                          if ( v797 )
                          {
                            v573 = GetProcessHeap();
                            HeapFree(v573, 0, (LPVOID)v797);
                            *((_QWORD *)v564 + 5) = 0LL;
                          }
                          v574 = GetProcessHeap();
                          HeapFree(v574, 0, v564);
                          v425 = 0LL;
                        }
                      }
                      else
                      {
                        v507 = -1073741801;
                      }
                      if ( v507 >= 0 )
                      {
                        v845 = v506;
                        v506 = 0LL;
                      }
                    }
                    else
                    {
                      v507 = -1073741823;
                    }
                    v575 = v862;
                    if ( v862 )
                    {
                      v576 = GetProcessHeap();
                      HeapFree(v576, 0, v575);
                      v425 = 0LL;
                      v862 = 0LL;
                    }
                    if ( v506 )
                    {
                      v577 = (void *)v506[1];
                      if ( v577 )
                      {
                        v578 = GetProcessHeap();
                        HeapFree(v578, 0, v577);
                        v506[1] = 0LL;
                      }
                      v579 = (void *)v506[3];
                      if ( v579 )
                      {
                        v580 = GetProcessHeap();
                        HeapFree(v580, 0, v579);
                        v506[3] = 0LL;
                      }
                      v581 = (void *)v506[5];
                      if ( v581 )
                      {
                        v582 = GetProcessHeap();
                        HeapFree(v582, 0, v581);
                        v506[5] = 0LL;
                      }
                      v583 = GetProcessHeap();
                      HeapFree(v583, 0, v506);
                      v425 = 0LL;
                    }
                  }
                  else
                  {
                    v507 = -1073741811;
                  }
                  v505 = v507 | 0x10000000;
                  if ( v505 < 0 )
                    goto LABEL_962;
                  v584 = (const void **)v845;
                  LODWORD(dwBytes) = 4;
                  v585 = RtlUIntAdd(4u, *(_DWORD *)v845, (int *)&dwBytes);
                  if ( v585 < 0
                    || (v585 = RtlUIntAdd(dwBytes, v586, (int *)&dwBytes), v585 < 0)
                    || (v585 = RtlUIntAdd(dwBytes, *((_DWORD *)v584 + 4), (int *)&dwBytes), v585 < 0)
                    || (v585 = RtlUIntAdd(dwBytes, v587, (int *)&dwBytes), v585 < 0) )
                  {
                    v588 = v816;
                  }
                  else
                  {
                    v585 = RtlUIntAdd(dwBytes, *((_DWORD *)v584 + 8), (int *)&dwBytes);
                    v588 = v816;
                    if ( v585 >= 0 )
                      v588 = dwBytes;
                    v816 = v588;
                  }
                  if ( v585 >= 0 )
                  {
                    v589 = v588;
                    v590 = GetProcessHeap();
                    v591 = HeapAlloc(v590, 8u, v589);
                    v425 = 0LL;
                    v592 = v591;
                    if ( v591 )
                    {
                      *v591 = *(_DWORD *)v584;
                      v925 = v591;
                      v585 = RtlULongLongAdd((unsigned __int64)v591, 4LL, (unsigned __int64 *)&v925);
                      if ( v585 >= 0 )
                      {
                        memcpy_0(v925, v584[1], *(unsigned int *)v584);
                        v593 = RtlULongLongAdd((unsigned __int64)v925, *(unsigned int *)v584, (unsigned __int64 *)&v925);
                        v425 = 0LL;
                        v585 = v593;
                        if ( v593 >= 0 )
                        {
                          v594 = v925;
                          *(_DWORD *)v925 = *((_DWORD *)v584 + 4);
                          v585 = RtlULongLongAdd((unsigned __int64)v594, 4LL, (unsigned __int64 *)&v925);
                          if ( v585 >= 0 )
                          {
                            memcpy_0(v925, v584[3], *((unsigned int *)v584 + 4));
                            v595 = RtlULongLongAdd(
                                     (unsigned __int64)v925,
                                     *((unsigned int *)v584 + 4),
                                     (unsigned __int64 *)&v925);
                            v425 = 0LL;
                            v585 = v595;
                            if ( v595 >= 0 )
                            {
                              v596 = v925;
                              *(_DWORD *)v925 = *((_DWORD *)v584 + 8);
                              v585 = RtlULongLongAdd((unsigned __int64)v596, 4LL, (unsigned __int64 *)&v925);
                              if ( v585 >= 0 )
                              {
                                memcpy_0(v925, v584[5], *((unsigned int *)v584 + 8));
                                v597 = RtlULongLongAdd(
                                         (unsigned __int64)v925,
                                         *((unsigned int *)v584 + 8),
                                         (unsigned __int64 *)&v925);
                                v425 = 0LL;
                                v585 = v597;
                                if ( v597 >= 0 )
                                {
                                  v810 = v592;
                                  v592 = 0LL;
                                  v804 = v816;
                                }
                              }
                            }
                          }
                        }
                      }
                      if ( v592 )
                      {
                        v598 = GetProcessHeap();
                        HeapFree(v598, 0, v592);
                        v425 = 0LL;
                      }
                    }
                    else
                    {
                      v585 = -1073741801;
                    }
                  }
                  v505 = v585 | 0x10000000;
                  if ( v505 < 0 )
                    goto LABEL_962;
                  v912 = v425;
                  v846 = v425;
                  v913 = v425;
                  v847 = v425;
                  v817 = 8;
                  v599 = RtlUIntAdd(8u, (int)v779, (int *)&v817);
                  v505 = v599 | 0x10000000;
                  if ( v599 < 0 )
                    goto LABEL_772;
                  v601 = (v817 + 7) & 0xFFFFFFF8;
                  if ( v601 >= v817 )
                  {
                    v832 = (v817 + 7) & 0xFFFFFFF8;
                    v602 = RtlUIntAdd(v601, v600, (int *)&v832);
                    v603 = v833;
                    v505 = v602;
                    if ( v602 >= 0 )
                      v603 = v832;
                    v833 = v603;
                  }
                  else
                  {
                    v505 = -1073741675;
                  }
                  if ( v505 < 0 )
                    goto LABEL_772;
                  if ( !v796 || (unsigned int)v795 <= 1 )
                    goto LABEL_771;
                  v608 = (unsigned int *)v796;
                  v609 = 0;
                  v925 = v796;
                  while ( 1 )
                  {
                    v610 = *v608;
                    v505 = RtlULongLongAdd((unsigned __int64)v608, 4LL, (unsigned __int64 *)&v925);
                    if ( v505 < 0 )
                      break;
                    v505 = RtlULongLongAdd((unsigned __int64)v925, v610, (unsigned __int64 *)&v925);
                    if ( v505 < 0 )
                      break;
                    v608 = (unsigned int *)v925;
                    if ( ++v609 )
                    {
                      v611 = *(_DWORD *)v925;
                      v505 = RtlULongLongAdd((unsigned __int64)v925, 4LL, (unsigned __int64 *)&v925);
                      if ( v505 >= 0 )
                      {
                        v612 = v925;
                        v846 = v611;
                        if ( !v611 )
                          v612 = 0LL;
                        v912 = (size_t)v612;
                      }
                      break;
                    }
                  }
                  if ( v505 < 0 )
                    goto LABEL_772;
                  if ( (unsigned int)v795 > 2 )
                  {
                    v613 = (unsigned int *)v796;
                    v614 = 0;
                    v925 = v796;
                    while ( 1 )
                    {
                      v615 = *v613;
                      v505 = RtlULongLongAdd((unsigned __int64)v613, 4LL, (unsigned __int64 *)&v925);
                      if ( v505 < 0 )
                        break;
                      v505 = RtlULongLongAdd((unsigned __int64)v925, v615, (unsigned __int64 *)&v925);
                      if ( v505 < 0 )
                        goto LABEL_795;
                      v613 = (unsigned int *)v925;
                      if ( (unsigned int)++v614 >= 2 )
                      {
                        v617 = *(_DWORD *)v925;
                        v505 = RtlULongLongAdd((unsigned __int64)v925, 4LL, (unsigned __int64 *)&v925);
                        if ( v505 >= 0 )
                        {
                          v618 = v925;
                          v847 = v617;
                          if ( !v617 )
                            v618 = 0LL;
                          v913 = (size_t)v618;
                        }
LABEL_795:
                        if ( v505 < 0 )
                          break;
                        LODWORD(dwBytes) = 4;
                        v505 = RtlUIntAdd(4u, v616, (int *)&dwBytes);
                        if ( v505 < 0
                          || (v505 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v505 < 0)
                          || (v505 = RtlUIntAdd(dwBytes, v619, (int *)&dwBytes), v505 < 0)
                          || (v505 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v505 < 0) )
                        {
                          v621 = v835;
                          v425 = 0LL;
                        }
                        else
                        {
                          v505 = RtlUIntAdd(dwBytes, v620, (int *)&dwBytes);
                          v425 = 0LL;
                          v621 = v835;
                          if ( v505 >= 0 )
                            v621 = dwBytes;
                          v835 = v621;
                        }
                        if ( v505 < 0 )
                          goto LABEL_962;
                        if ( v621 > 0x400000 )
                        {
                          v505 = -2147418113;
                          goto LABEL_962;
                        }
                        v800 = v621;
                        goto LABEL_773;
                      }
                    }
                  }
                  else
                  {
LABEL_771:
                    v505 = -1073741811;
                  }
LABEL_772:
                  v425 = 0LL;
LABEL_773:
                  if ( v505 < 0 )
                    goto LABEL_962;
                  v604 = v800;
                  v605 = GetProcessHeap();
                  v606 = HeapAlloc(v605, 8u, v604);
                  v425 = 0LL;
                  if ( v606 )
                  {
                    v607 = v606;
                    v812 = v606;
                    v505 = 0x10000000;
                  }
                  else
                  {
                    v607 = v812;
                    v505 = -805306345;
                  }
                  if ( v505 < 0 )
                    goto LABEL_962;
                  if ( !v810 || !v607 )
                  {
                    v505 = -2147024809;
                    goto LABEL_962;
                  }
                  v916[0] = v810;
                  v917 = v804;
                  v918 = v800;
                  v916[1] = v607;
                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                    && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                  {
                    v625 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v916);
                    v623 = v800;
                    v505 = v625 | 0x10000000;
                    if ( v625 >= 0 )
                      v623 = v918;
                    v800 = v623;
                  }
                  else
                  {
                    LastError = GetLastError();
                    v505 = LastError;
                    if ( LastError > 0 )
                      v505 = (unsigned __int16)LastError | 0x80070000;
                    if ( v505 >= 0 )
                      v505 = -2147467259;
                    v623 = v800;
                  }
                  v425 = 0LL;
                  if ( v505 == -805306333 )
                  {
                    v505 = -2147024774;
                    goto LABEL_962;
                  }
                  if ( v505 < 0 )
                    goto LABEL_962;
                  v802 = 0LL;
                  if ( v623 < 4 )
                    goto LABEL_827;
                  v627 = (unsigned int)*v607;
                  v628 = v607 + 1;
                  LODWORD(v779) = *v607;
                  if ( v607 + 1 < v607 )
                    goto LABEL_882;
                  if ( v623 - 4 >= (unsigned int)v627 )
                  {
                    v629 = (_DWORD *)((char *)v628 + v627);
                    v793 = v627;
                    v797 = (SIZE_T)v628 + v627;
                    if ( (_DWORD *)((char *)v628 + v627) < v628 || (unsigned int)v627 >= 0xFFFFFFFC )
                      goto LABEL_882;
                    if ( v623 - ((_DWORD)v627 + 4) >= 4 )
                    {
                      v630 = *v629;
                      v631 = v629 + 1;
                      if ( v629 + 1 < v629 )
                        goto LABEL_882;
                      v632 = v627 + 8;
                      if ( (int)v627 + 8 < (unsigned int)(v627 + 4) )
                        goto LABEL_882;
                      if ( v623 - v632 >= (unsigned int)v630 )
                      {
                        v633 = (unsigned int *)((char *)v631 + v630);
                        if ( (unsigned int *)((char *)v631 + v630) >= v631 )
                        {
                          v634 = v630 + v632;
                          if ( (unsigned int)v630 + v632 >= v632 )
                          {
                            if ( v623 - v634 < 4 )
                            {
LABEL_839:
                              v626 = -1073741762;
LABEL_840:
                              v425 = 0LL;
                              goto LABEL_883;
                            }
                            v635 = *v633;
                            v829 = v633 + 1;
                            if ( v633 + 1 >= v633 )
                            {
                              v636 = v634 + 4;
                              if ( v634 + 4 >= v634 )
                              {
                                if ( v623 - v636 < (unsigned int)v635 )
                                  goto LABEL_839;
                                if ( (unsigned int)v635 + v636 >= v636 )
                                {
                                  if ( v623 != (_DWORD)v635 + v636 || (unsigned int)(v635 + v630 + v627) + 12LL != v623 )
                                    goto LABEL_839;
                                  v637 = GetProcessHeap();
                                  v638 = HeapAlloc(v637, 8u, 0x30uLL);
                                  v425 = 0LL;
                                  v639 = v638;
                                  if ( !v638 )
                                  {
                                    v626 = -1073741801;
                                    goto LABEL_871;
                                  }
                                  v640 = (char *)v812 + 4;
                                  if ( v812 == (LPVOID)-4LL )
                                  {
                                    *(_DWORD *)v638 = 0;
                                    v638[1] = 0LL;
                                  }
                                  else
                                  {
                                    *(_DWORD *)v638 = (_DWORD)v779;
                                    v641 = GetProcessHeap();
                                    v642 = HeapAlloc(v641, 8u, v793);
                                    v425 = 0LL;
                                    if ( !v642 )
                                    {
LABEL_851:
                                      v626 = -1073741801;
                                      goto LABEL_863;
                                    }
                                    v639[1] = v642;
                                    memcpy_0(v642, v640, v793);
                                    v425 = 0LL;
                                  }
                                  v643 = (const void *)(v797 + 4);
                                  if ( v797 == -4LL )
                                  {
                                    *((_DWORD *)v639 + 4) = 0;
                                    v639[3] = 0LL;
                                  }
                                  else
                                  {
                                    *((_DWORD *)v639 + 4) = v630;
                                    v644 = GetProcessHeap();
                                    v645 = HeapAlloc(v644, 8u, v630);
                                    v425 = 0LL;
                                    if ( !v645 )
                                      goto LABEL_851;
                                    v639[3] = v645;
                                    memcpy_0(v645, v643, v630);
                                    v425 = 0LL;
                                  }
                                  v646 = v829;
                                  if ( v829 )
                                  {
                                    *((_DWORD *)v639 + 8) = v635;
                                    v647 = GetProcessHeap();
                                    v648 = HeapAlloc(v647, 8u, v635);
                                    v425 = 0LL;
                                    if ( !v648 )
                                      goto LABEL_851;
                                    v639[5] = v648;
                                    memcpy_0(v648, v646, v635);
                                    v425 = 0LL;
                                  }
                                  else
                                  {
                                    *((_DWORD *)v639 + 8) = 0;
                                    v639[5] = 0LL;
                                  }
                                  v802 = v639;
                                  v626 = 0;
                                  v639 = 0LL;
LABEL_863:
                                  if ( v639 )
                                  {
                                    v649 = (void *)v639[1];
                                    if ( v649 )
                                    {
                                      v650 = GetProcessHeap();
                                      HeapFree(v650, 0, v649);
                                      v639[1] = 0LL;
                                    }
                                    v651 = (void *)v639[3];
                                    if ( v651 )
                                    {
                                      v652 = GetProcessHeap();
                                      HeapFree(v652, 0, v651);
                                      v639[3] = 0LL;
                                    }
                                    v653 = (void *)v639[5];
                                    if ( v653 )
                                    {
                                      v654 = GetProcessHeap();
                                      HeapFree(v654, 0, v653);
                                      v639[5] = 0LL;
                                    }
                                    v655 = GetProcessHeap();
                                    HeapFree(v655, 0, v639);
                                    v425 = 0LL;
                                  }
LABEL_871:
                                  v493 = (SIZE_T *)v802;
                                  v656 = 0LL;
                                  if ( v626 < 0 )
                                  {
                                    v656 = v802;
                                    v493 = 0LL;
                                  }
                                  v781 = (size_t)v493;
                                  if ( v656 )
                                  {
                                    v657 = (void *)v656[1];
                                    if ( v657 )
                                    {
                                      v658 = GetProcessHeap();
                                      HeapFree(v658, 0, v657);
                                      v656[1] = 0LL;
                                    }
                                    v659 = (void *)v656[3];
                                    if ( v659 )
                                    {
                                      v660 = GetProcessHeap();
                                      HeapFree(v660, 0, v659);
                                      v656[3] = 0LL;
                                    }
                                    v661 = (void *)v656[5];
                                    if ( v661 )
                                    {
                                      v662 = GetProcessHeap();
                                      HeapFree(v662, 0, v661);
                                      v656[5] = 0LL;
                                    }
                                    v663 = GetProcessHeap();
                                    HeapFree(v663, 0, v656);
                                    v781 = (size_t)v493;
                                    goto LABEL_840;
                                  }
LABEL_883:
                                  v505 = v626 | 0x10000000;
                                  if ( v505 < 0 )
                                    goto LABEL_962;
                                  v878 = 0LL;
                                  v664 = 0LL;
                                  v831 = 0LL;
                                  if ( !v493 || (v793 = v493[1]) == 0 || !*(_DWORD *)v493 )
                                  {
                                    v505 = -805306355;
                                    goto LABEL_962;
                                  }
                                  v665 = *(unsigned int *)v493;
                                  v776 = 0;
                                  if ( !v665 )
                                    goto LABEL_922;
                                  v666 = v665 - 8;
                                  v829 = (void *)v666;
                                  v667 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v666);
                                  v425 = 0LL;
                                  v866 = v667;
                                  v668 = v667;
                                  if ( !v667 )
                                  {
                                    v664 = v831;
                                    goto LABEL_922;
                                  }
                                  v669 = (unsigned __int8 *)v793;
                                  v925 = (void *)0x7F1137FAB69605ELL;
                                  v670 = 0;
                                  v775 = 0;
                                  v671 = v668;
                                  v790 = 0;
                                  v672 = 0;
                                  v673 = v666 & 7;
                                  if ( (v666 & 7) != 0 )
                                  {
                                    v785 = -1;
                                    v788 = 0;
                                    v674 = 56;
                                    do
                                    {
                                      v675 = *v669++;
                                      if ( (int)v425 >= 4 )
                                      {
                                        v676 = (v675 << v674) | v788;
                                        v788 = v676;
                                      }
                                      else
                                      {
                                        v676 = v788;
                                        v672 |= v675 << (v674 - 32);
                                      }
                                      LODWORD(v425) = v425 + 1;
                                      v674 -= 8;
                                    }
                                    while ( (int)v425 < v673 );
                                    LODWORD(v425) = v672 ^ 0x92F65A5;
                                    v677 = v676 ^ 0x699A899C;
                                    v678 = 0;
                                    v790 = v672 ^ 0x92F65A5;
                                    v785 = v677;
                                    if ( (v666 & 7) != 0 )
                                    {
                                      do
                                      {
                                        v797 = (SIZE_T)(v671 + 1);
                                        if ( v678 >= 4 )
                                        {
                                          v677 = __ROL4__(v677, 8);
                                          v679 = v677;
                                        }
                                        else
                                        {
                                          LODWORD(v425) = __ROL4__(v425, 8);
                                          v679 = v425;
                                        }
                                        *v671 = v679;
                                        ++v678;
                                        v671 = (_BYTE *)v797;
                                      }
                                      while ( v678 < v673 );
                                      LODWORD(v425) = v790;
                                      v677 = v785;
                                    }
                                    if ( (unsigned int)v673 <= 4 )
                                    {
                                      v785 = 0;
                                      v680 = 0LL;
                                      if ( (unsigned int)v673 < 4 )
                                      {
                                        LODWORD(v425) = (unsigned int)v425 >> (8 * (4 - v673)) << (8 * (4 - v673));
                                        v790 = v425;
                                      }
LABEL_908:
                                      v681 = v666 >> 3;
                                      if ( v666 >> 3 )
                                      {
                                        v682 = HIDWORD(v925);
                                        v683 = v671 + 7;
                                        v684 = v669 + 2;
                                        LODWORD(dwBytes) = WORD2(v925);
                                        LODWORD(v779) = HIDWORD(v925) ^ 0xAB69605E;
                                        v685 = HIDWORD(v925) ^ 0xAB69605E;
                                        LODWORD(v780) = WORD1(v925);
                                        v774 = 24670;
                                        v686 = v681;
                                        do
                                        {
                                          v687 = *(v684 - 1) | (*(v684 - 2) << 8);
                                          v688 = v684[2] << 8;
                                          v689 = *v684;
                                          v684 += 8;
                                          v690 = *(v684 - 7) | ((v689 | (v687 << 8)) << 8);
                                          v691 = v690 ^ v425;
                                          v692 = *(v684 - 3) | ((*(v684 - 4) | ((*(v684 - 5) | v688) << 8)) << 8);
                                          v693 = v691 ^ v692 ^ v680 ^ v682 ^ 0xAB69605E;
                                          v694 = (__ROL4__(v693, 10) + dwBytes * __ROL4__(v693 + 1419157410, 5)) ^ v691;
                                          v695 = (WORD1(v925) * __ROR4__(v682 + v694, 9) - __ROL4__(v694, 2)) ^ v693;
                                          v696 = (v774 * (v695 - dwBytes) - (v695 >> 13)) ^ v694;
                                          v697 = (HIWORD(v925) * __ROL4__(WORD1(v925) ^ v696, 6) - __ROL4__(v696, 2)) ^ v695;
                                          v698 = (v682 - (v697 ^ 0xAB69605E)) ^ v696;
                                          v699 = ((_DWORD)v780 * (v698 ^ dwBytes)) ^ __ROR4__(v698, 6) ^ v697;
                                          v700 = (__ROL4__(v699, 2) + v774 * __ROR4__(v682 + v699, 15)) ^ v698;
                                          v701 = (HIWORD(v925) * __ROR4__(v700 + 1419157410, 14) - __ROL4__(v700, 8)) ^ v699;
                                          v702 = __ROR4__(v701, 10) ^ (dwBytes * __ROR4__(v701 ^ 0xAB69605E, 12)) ^ v700;
                                          v703 = (v702 >> 10) ^ (WORD1(v925) * (HIWORD(v925) ^ v702)) ^ v701;
                                          v704 = (HIWORD(v925) * (v774 + __ROR4__(~v703, 5))) ^ v702;
                                          v705 = (v704 - HIWORD(v925)) ^ 0xAB69605E ^ v703;
                                          v706 = ((v705 >> 2) + dwBytes * __ROL4__(v705 ^ HIWORD(v925), 2)) ^ v704;
                                          v707 = (__ROL4__(v706, 7) + WORD1(v925) * __ROR4__(v706 - v682, 6)) ^ v705;
                                          v708 = (v774 * (v707 ^ dwBytes) + __ROR4__(v707, 9)) ^ v706;
                                          v709 = (__ROL4__(v708, 7) + HIWORD(v925) * __ROL4__(v708 ^ WORD1(v925), 5)) ^ v707;
                                          v710 = v709 ^ v685 ^ v708;
                                          v711 = (dwBytes * (__ROR4__(v710, 3) - WORD1(v925))) ^ v709;
                                          v712 = (v774 * __ROR4__(v711 - v682, 1) - __ROR4__(v711, 6)) ^ v710;
                                          v713 = (__ROL4__(v712, 14) + HIWORD(v925) * __ROL4__(v712 - 1419157410, 3)) ^ v711;
                                          v714 = (dwBytes * __ROL4__(v713 - 1419157410, 15) - __ROR4__(v713, 14)) ^ v712;
                                          v715 = (v714 >> 3) ^ (WORD1(v925) * (v714 ^ v774)) ^ v713;
                                          v785 = v788 ^ v715;
                                          v788 = v692;
                                          v716 = v672 ^ __ROL4__(v715, 2) ^ (v774 * __ROL4__(v715 ^ v682, 4));
                                          v672 = v690;
                                          v790 = v716 ^ v714;
                                          *(v683 - 4) = v716 ^ v714;
                                          v790 = __ROR4__(v790, 8);
                                          *v683 = v785;
                                          v683 += 8;
                                          v785 = __ROR4__(v785, 8);
                                          *(v683 - 13) = v790;
                                          v790 = __ROR4__(v790, 8);
                                          *(v683 - 9) = v785;
                                          v785 = __ROR4__(v785, 8);
                                          *(v683 - 14) = v790;
                                          v790 = __ROR4__(v790, 8);
                                          *(v683 - 10) = v785;
                                          v785 = __ROR4__(v785, 8);
                                          *(v683 - 15) = v790;
                                          *(v683 - 11) = v785;
                                          LODWORD(v425) = __ROR4__(v790, 8);
                                          v680 = (unsigned int)__ROR4__(v785, 8);
                                          v790 = v425;
                                          v785 = v680;
                                          --v686;
                                        }
                                        while ( v686 );
                                        v670 = v775;
                                        v7 = v771;
                                        v493 = (SIZE_T *)v781;
                                        v666 = (unsigned __int64)v829;
                                        v668 = (DirectUI *)v866;
                                      }
                                      v425 = 0LL;
                                      for ( i = 0LL; i < v666; ++i )
                                        v670 ^= *((_BYTE *)v668 + i);
                                      if ( v670 == *(_QWORD *)(v666 + v793) )
                                      {
                                        v718 = v776;
                                        v664 = v668;
                                        v831 = v668;
                                        v668 = 0LL;
                                        v878 = v666;
                                      }
                                      else
                                      {
                                        v664 = v831;
                                        v718 = -1073425151;
                                      }
                                      if ( v668 )
                                      {
                                        DirectUI::HFree(v668, (void *)v680);
                                        v664 = v831;
                                        v425 = 0LL;
                                      }
                                      if ( v718 >= 0 )
                                      {
                                        v719 = v878;
                                        v505 = 0x10000000;
                                        pcchLength = (size_t)v664;
                                        v664 = 0LL;
                                        v831 = 0LL;
                                        v818 = v878;
                                        goto LABEL_923;
                                      }
LABEL_922:
                                      v719 = v818;
                                      v505 = -805306367;
LABEL_923:
                                      if ( v664 )
                                      {
                                        v720 = GetProcessHeap();
                                        HeapFree(v720, 0, v664);
                                        v719 = v818;
                                        v425 = 0LL;
                                        v831 = 0LL;
                                      }
                                      if ( v505 >= 0 )
                                      {
                                        v788 = 0;
                                        v781 = pcchLength;
                                        if ( v719 >= 4 )
                                        {
                                          LODWORD(v780) = *(_DWORD *)pcchLength;
                                          v721 = RtlULongLongAdd(pcchLength, 4LL, &v781);
                                          if ( v721 < 0 )
                                            goto LABEL_961;
                                          v721 = RtlUIntAdd(0, 4, (int *)&v788);
                                          if ( v721 < 0 )
                                            goto LABEL_961;
                                          if ( v722 - v788 >= 4 )
                                          {
                                            v723 = *(unsigned int *)v781;
                                            v721 = RtlULongLongAdd(v781, 4LL, &v781);
                                            if ( v721 < 0 )
                                              goto LABEL_961;
                                            v721 = RtlUIntAdd(v788, 4, (int *)&v788);
                                            if ( v721 < 0 )
                                              goto LABEL_961;
                                            if ( v724 - v788 >= (unsigned int)v723 )
                                            {
                                              v721 = RtlUIntAdd(v788, v723, (int *)&v788);
                                              if ( v721 < 0 )
                                                goto LABEL_961;
                                              v727 = (const void *)v781;
                                              if ( (unsigned __int64)v725 + v726 >= v723 + v781
                                                && v726 + v725 - v723 - v781 < 8 )
                                              {
                                                v788 = v425;
                                                v728 = (void *)v425;
                                                v793 = v425;
                                                v721 = v425;
                                                if ( !v781 )
                                                {
LABEL_949:
                                                  if ( (_DWORD)v723 )
                                                  {
                                                    v736 = GetProcessHeap();
                                                    v728 = HeapAlloc(v736, 8u, v723);
                                                    v425 = 0LL;
                                                    v793 = (SIZE_T)v728;
                                                    if ( !v728 )
                                                    {
                                                      v721 = -1073741801;
                                                      goto LABEL_958;
                                                    }
                                                    v721 = 0;
                                                  }
                                                  if ( v727 )
                                                  {
                                                    memcpy_0(v728, v727, v723);
                                                    v728 = (void *)v793;
                                                    v425 = 0LL;
                                                  }
                                                  v843 = v728;
                                                  v842 = __PAIR64__(v723, v788);
LABEL_958:
                                                  if ( v721 < 0 || (_DWORD)v780 == (_DWORD)v842 )
                                                    goto LABEL_961;
                                                  goto LABEL_960;
                                                }
                                                v721 = RtlULongLongAdd(v781, (unsigned int)v723, &v797);
                                                if ( v721 < 0 )
                                                  goto LABEL_958;
                                                v730 = v797;
                                                if ( (unsigned __int64)v727 < v797 )
                                                {
                                                  while ( 1 )
                                                  {
                                                    v721 = RtlULongLongAdd((unsigned __int64)v729, 4LL, &v797);
                                                    if ( v721 < 0 )
                                                      break;
                                                    if ( v797 > v732 )
                                                      goto LABEL_952;
                                                    v733 = RtlUIntAdd(4u, *v731, (int *)&v779);
                                                    v721 = v733;
                                                    if ( v733 >= 0 )
                                                      v735 = (unsigned int)v779;
                                                    v848 = v735;
                                                    if ( v733 < 0 )
                                                      break;
                                                    v721 = RtlULongLongAdd(v734, v735, (unsigned __int64 *)&v829);
                                                    if ( v721 < 0 )
                                                      break;
                                                    v729 = v829;
                                                    if ( (unsigned __int64)v829 > v730 )
                                                      goto LABEL_952;
                                                    ++v788;
                                                    if ( (unsigned __int64)v829 >= v730 )
                                                      goto LABEL_947;
                                                  }
                                                  v425 = 0LL;
                                                  goto LABEL_958;
                                                }
LABEL_947:
                                                if ( v729 == (void *)v730 )
                                                {
                                                  v728 = (void *)v793;
                                                  v425 = 0LL;
                                                  goto LABEL_949;
                                                }
LABEL_952:
                                                v721 = -1073741811;
                                                v425 = 0LL;
LABEL_961:
                                                v505 = v721 | 0x10000000;
                                                goto LABEL_962;
                                              }
                                            }
                                          }
                                        }
LABEL_960:
                                        v721 = -1073741762;
                                        goto LABEL_961;
                                      }
LABEL_962:
                                      v737 = v778;
                                      if ( v778 )
                                      {
                                        v738 = GetProcessHeap();
                                        HeapFree(v738, 0, v737);
                                        v425 = 0LL;
                                      }
                                      v739 = v845;
                                      if ( v845 )
                                      {
                                        v740 = (void *)*((_QWORD *)v845 + 1);
                                        if ( v740 )
                                        {
                                          v741 = GetProcessHeap();
                                          HeapFree(v741, 0, v740);
                                          v739[1] = 0LL;
                                        }
                                        v742 = (void *)v739[3];
                                        if ( v742 )
                                        {
                                          v743 = GetProcessHeap();
                                          HeapFree(v743, 0, v742);
                                          v739[3] = 0LL;
                                        }
                                        v744 = (void *)v739[5];
                                        if ( v744 )
                                        {
                                          v745 = GetProcessHeap();
                                          HeapFree(v745, 0, v744);
                                          v739[5] = 0LL;
                                        }
                                        v746 = GetProcessHeap();
                                        HeapFree(v746, 0, v739);
                                        v425 = 0LL;
                                        v845 = 0LL;
                                      }
                                      v747 = v810;
                                      if ( v810 )
                                      {
                                        v748 = GetProcessHeap();
                                        HeapFree(v748, 0, v747);
                                        v425 = 0LL;
                                      }
                                      v749 = v812;
                                      if ( v812 )
                                      {
                                        v750 = GetProcessHeap();
                                        HeapFree(v750, 0, v749);
                                        v425 = 0LL;
                                      }
                                      if ( v493 )
                                      {
                                        v751 = (void *)v493[1];
                                        if ( v751 )
                                        {
                                          v752 = GetProcessHeap();
                                          HeapFree(v752, 0, v751);
                                          v493[1] = 0LL;
                                        }
                                        v753 = (void *)v493[3];
                                        if ( v753 )
                                        {
                                          v754 = GetProcessHeap();
                                          HeapFree(v754, 0, v753);
                                          v493[3] = 0LL;
                                        }
                                        v755 = (void *)v493[5];
                                        if ( v755 )
                                        {
                                          v756 = GetProcessHeap();
                                          HeapFree(v756, 0, v755);
                                          v493[5] = 0LL;
                                        }
                                        v757 = GetProcessHeap();
                                        HeapFree(v757, 0, v493);
                                        v425 = 0LL;
                                      }
                                      v758 = (void *)pcchLength;
                                      if ( pcchLength )
                                      {
                                        v759 = GetProcessHeap();
                                        HeapFree(v759, 0, v758);
                                        v425 = 0LL;
                                      }
                                      if ( v505 >= 0 )
                                      {
                                        if ( (_DWORD)v842 )
                                        {
                                          v760 = (unsigned int *)v843;
                                          if ( v843 )
                                          {
                                            pcchLength = (size_t)v843;
                                            if ( (int)RtlULongLongAdd((unsigned __int64)v843, 4LL, &pcchLength) >= 0 )
                                            {
                                              v763 = (int *)pcchLength;
                                              v906 = v762;
                                              if ( !v762 )
                                                v763 = (int *)v425;
                                              v923 = v763;
                                              if ( v762 == 4 )
                                              {
                                                v827 = *v763;
                                                if ( v827 >= 0 && v761 > 1 )
                                                {
                                                  v778 = v760;
                                                  v764 = 4LL;
                                                  while ( (int)RtlULongLongAdd(
                                                                 (unsigned __int64)v760,
                                                                 v764,
                                                                 (unsigned __int64 *)&v778) >= 0
                                                       && (int)RtlULongLongAdd(
                                                                 (unsigned __int64)v778,
                                                                 *v760,
                                                                 (unsigned __int64 *)&v778) >= 0 )
                                                  {
                                                    if ( v765 != -1 )
                                                    {
                                                      if ( (int)RtlULongLongAdd(
                                                                  (unsigned __int64)v778,
                                                                  v764,
                                                                  (unsigned __int64 *)&v778) >= 0 )
                                                      {
                                                        v767 = v778;
                                                        v915 = v766;
                                                        if ( !v766 )
                                                          v767 = (_QWORD *)v425;
                                                        v922 = v767;
                                                        if ( v766 == 8 )
                                                          v924 = *v767;
                                                      }
                                                      goto LABEL_624;
                                                    }
                                                    v760 = (unsigned int *)v778;
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                      goto LABEL_624;
                                    }
                                    v680 = v677 >> (8 * (8 - v673)) << (8 * (8 - v673));
                                  }
                                  else
                                  {
                                    v680 = 0LL;
                                  }
                                  v785 = v680;
                                  goto LABEL_908;
                                }
                              }
                            }
                          }
                        }
                        v425 = 0LL;
LABEL_882:
                        v626 = -1073741675;
                        goto LABEL_883;
                      }
                    }
                  }
LABEL_827:
                  v626 = -1073741762;
                  goto LABEL_883;
                }
              }
            }
LABEL_624:
            v432 = v777;
LABEL_625:
            v439 = v926;
LABEL_626:
            v795 = 0LL;
            v457 = v796;
            if ( v796 )
            {
              v458 = GetProcessHeap();
              HeapFree(v458, 0, v457);
              v425 = 0LL;
              v796 = 0LL;
            }
            v842 = 0LL;
            v459 = v843;
            if ( v843 )
            {
              v460 = GetProcessHeap();
              HeapFree(v460, 0, v459);
              v425 = 0LL;
              v843 = 0LL;
            }
            if ( v432 )
            {
              v461 = GetProcessHeap();
              HeapFree(v461, 0, v432);
              v425 = 0LL;
            }
            if ( v439 )
            {
              v462 = GetProcessHeap();
              HeapFree(v462, 0, v439);
              v425 = 0LL;
            }
            goto LABEL_634;
          }
          v484 = (int *)v796;
          v793 = (SIZE_T)v796;
          if ( !v456 )
          {
LABEL_668:
            v488 = RtlULongLongAdd((unsigned __int64)v484, 4LL, (unsigned __int64 *)&v798);
            v425 = 0LL;
            if ( v488 < 0 || v489 + 3 > (_DWORD *)((char *)v796 + HIDWORD(v795)) )
              goto LABEL_624;
            v490 = v798;
            *v489 = 8;
            v483 = 4;
            *v490 = v903;
            goto LABEL_671;
          }
          while ( (int)RtlUIntAdd(4u, *v484, (int *)&v776) >= 0 )
          {
            v870 = v776;
            if ( (int)RtlULongLongAdd(v485, v776, &v793) < 0 )
            {
              v432 = v777;
              v425 = 0LL;
              goto LABEL_625;
            }
            v484 = (int *)v793;
            if ( v487 + 1 >= v486 )
              goto LABEL_668;
          }
LABEL_642:
          v425 = 0LL;
          goto LABEL_624;
        }
        v474 = (int *)v796;
        v793 = (SIZE_T)v796;
        if ( v456 )
        {
          while ( (int)RtlUIntAdd(4u, *v474, (int *)&v776) >= 0 )
          {
            v869 = v776;
            if ( (int)RtlULongLongAdd(v475, v776, &v793) < 0 )
              break;
            v474 = (int *)v793;
            if ( v477 + 1 >= v476 )
              goto LABEL_654;
          }
          goto LABEL_642;
        }
LABEL_654:
        v478 = RtlULongLongAdd((unsigned __int64)v474, 4LL, (unsigned __int64 *)&v798);
        v425 = 0LL;
        v480 = v478;
        if ( v478 < 0 || (char *)v479 + v440 + 4 > (char *)v796 + HIDWORD(v795) )
          goto LABEL_624;
        v481 = (const void *)pcchLength;
        v482 = v798;
        *v479 = v440;
        memcpy_0(v482, v481, v440);
        v456 = v795 + 1;
        LODWORD(v795) = v795 + 1;
        v425 = 0LL;
      }
      else
      {
        v480 = -1073741811;
      }
      if ( v480 < 0 )
        goto LABEL_624;
      v473 = 4;
      goto LABEL_660;
    }
    memcpy_0(v15, v884, v882);
    v17 = v882;
    v779 = v16;
    v874 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v18 = RtlUIntAdd(4u, 4, (int *)&dwBytes + 1);
    v19 = v803;
    v7 = v18;
    v771 = v18;
    if ( v18 >= 0 )
      v19 = HIDWORD(dwBytes);
    v803 = v19;
    if ( v18 < 0 )
      goto LABEL_594;
    v20 = RtlUIntAdd(0, v19, (int *)&dwBytes);
    v7 = v20 | 0x10000000;
    v771 = v20 | 0x10000000;
    if ( v20 < 0 )
      goto LABEL_594;
    v22 = RtlUIntAdd(v21, v13, (int *)&dwBytes + 1);
    v771 = v22;
    v7 = v22;
    if ( v22 >= 0 )
      v23 = HIDWORD(dwBytes);
    v803 = v23;
    if ( v22 < 0 )
      goto LABEL_594;
    v24 = RtlUIntAdd(dwBytes, v23, (int *)&dwBytes);
    v7 = v26 | v24;
    v771 = v26 | v24;
    if ( (v26 | v24) < 0 )
      goto LABEL_594;
    v27 = RtlUIntAdd(v25, v17, (int *)&dwBytes + 1);
    v771 = v27;
    v7 = v27;
    if ( v27 >= 0 )
      v28 = HIDWORD(dwBytes);
    v803 = v28;
    if ( v27 < 0 )
      goto LABEL_594;
    v29 = RtlUIntAdd(dwBytes, v28, (int *)&dwBytes);
    v7 = v31 | v29;
    v771 = v31 | v29;
    if ( (v31 | v29) < 0 )
      goto LABEL_594;
    v32 = RtlUIntAdd(v30, 8, (int *)&dwBytes + 1);
    v771 = v32;
    v7 = v32;
    if ( v32 >= 0 )
      v33 = HIDWORD(dwBytes);
    v803 = v33;
    if ( v32 < 0 )
      goto LABEL_594;
    v34 = RtlUIntAdd(dwBytes, v33, (int *)&dwBytes);
    v7 = v36 | v34;
    v771 = v36 | v34;
    if ( (v36 | v34) < 0 )
      goto LABEL_594;
    if ( StringCchLengthW(psz, v35, &pcchLength) < 0 )
    {
LABEL_26:
      v7 = -1073741762;
LABEL_593:
      v771 = v7;
      goto LABEL_594;
    }
    v37 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (int *)&dwBytes + 1);
    v771 = v37;
    v7 = v37;
    if ( v37 >= 0 )
      v38 = HIDWORD(dwBytes);
    v803 = v38;
    if ( v37 < 0 )
      goto LABEL_594;
    v39 = RtlUIntAdd(dwBytes, v38, (int *)&dwBytes);
    v7 = v41 | v39;
    v771 = v41 | v39;
    if ( (v41 | v39) < 0 )
      goto LABEL_594;
    v42 = RtlUIntAdd(v40, v40, (int *)&dwBytes + 1);
    v771 = v42;
    v7 = v42;
    if ( v42 >= 0 )
      v43 = HIDWORD(dwBytes);
    v803 = v43;
    if ( v42 < 0 )
      goto LABEL_594;
    v44 = RtlUIntAdd(dwBytes, v43, (int *)&dwBytes);
    v7 = v46 | v44;
    v771 = v46 | v44;
    if ( (v46 | v44) < 0 )
      goto LABEL_594;
    v47 = RtlUIntAdd(v45, v45, (int *)&dwBytes + 1);
    v771 = v47;
    v7 = v47;
    if ( v47 >= 0 )
      v48 = HIDWORD(dwBytes);
    v803 = v48;
    if ( v47 < 0 )
      goto LABEL_594;
    v49 = RtlUIntAdd(dwBytes, v48, (int *)&dwBytes);
    v7 = v50 | v49;
    v771 = v50 | v49;
    if ( (v50 | v49) < 0 )
      goto LABEL_594;
    HIDWORD(v782) = dwBytes;
    v51 = dwBytes;
    v52 = GetProcessHeap();
    v53 = HeapAlloc(v52, 8u, v51);
    v54 = 0LL;
    if ( !v53 )
    {
      v7 = -1073741801;
      goto LABEL_593;
    }
    v783 = v53;
    LODWORD(v782) = 0;
    v851 = 0;
    v7 = RtlULongLongAdd((unsigned __int64)v53, 4LL, (unsigned __int64 *)&v798);
    v771 = v7;
    if ( v7 < 0 )
      goto LABEL_594;
    if ( v55 + 2 > (_DWORD *)((char *)v55 + HIDWORD(v782)) )
    {
LABEL_43:
      v7 = -1073741789;
      goto LABEL_593;
    }
    v57 = v798;
    *v55 = v56;
    *v57 = v851;
    v58 = v782 + 1;
    LODWORD(v782) = v782 + 1;
    if ( (_DWORD)v13 )
    {
      if ( v783 )
      {
        v61 = (int *)v783;
        v781 = (size_t)v783;
        if ( v58 )
        {
          while ( 1 )
          {
            v62 = RtlUIntAdd(4u, *v61, (int *)&dwBytes + 1);
            v771 = v62;
            v7 = v62;
            if ( v62 >= 0 )
              v64 = HIDWORD(dwBytes);
            v826 = v64;
            if ( v62 < 0 )
              break;
            v771 = RtlULongLongAdd(v63, v64, &v781);
            v7 = v771;
            if ( v771 < 0 )
              break;
            v61 = (int *)v781;
            if ( v65 + 1 >= (unsigned int)v782 )
            {
              v56 = 4LL;
              goto LABEL_59;
            }
          }
        }
        else
        {
LABEL_59:
          v771 = RtlULongLongAdd((unsigned __int64)v61, v56, (unsigned __int64 *)&v798);
          v7 = v771;
          if ( v771 >= 0 )
          {
            if ( (char *)v66 + v13 + 4 > (char *)v783 + HIDWORD(v782) )
              goto LABEL_43;
            v67 = (const void *)v793;
            v68 = v798;
            *v66 = v13;
            memcpy_0(v68, v67, v13);
            LODWORD(v782) = v782 + 1;
          }
        }
      }
      else
      {
        v59 = RtlUIntAdd(v56, v13, (int *)&dwBytes + 1);
        v60 = v826;
        v7 = v59;
        v771 = v59;
        if ( v59 >= 0 )
          v60 = HIDWORD(dwBytes);
        v826 = v60;
        if ( v59 >= 0 )
        {
          v771 = RtlUIntAdd(HIDWORD(v782), v60, (int *)&v782 + 1);
          v7 = v771;
          if ( v771 >= 0 )
          {
            LODWORD(v782) = v782 + 1;
            goto LABEL_64;
          }
        }
      }
    }
    else
    {
      v7 = -1073741811;
      v771 = -1073741811;
    }
    if ( v7 < 0 )
      goto LABEL_594;
LABEL_64:
    if ( v17 )
    {
      if ( !v783 )
      {
        v69 = v17;
        v70 = 4LL;
        v71 = RtlUIntAdd(4u, v69, (int *)&dwBytes + 1);
        v72 = v825;
        v7 = v71;
        v771 = v71;
        if ( v71 >= 0 )
          v72 = HIDWORD(dwBytes);
        v825 = v72;
        if ( v71 >= 0 )
        {
          v771 = RtlUIntAdd(HIDWORD(v782), v72, (int *)&v782 + 1);
          v7 = v771;
          if ( v771 >= 0 )
          {
            LODWORD(v782) = v782 + 1;
            goto LABEL_82;
          }
        }
LABEL_81:
        if ( v7 < 0 )
          goto LABEL_594;
LABEL_82:
        v885 = v874;
        if ( v783 )
        {
          v84 = (int *)v783;
          v781 = (size_t)v783;
          if ( (_DWORD)v782 )
          {
            while ( 1 )
            {
              v85 = RtlUIntAdd(v70, *v84, (int *)&dwBytes + 1);
              v771 = v85;
              v7 = v85;
              if ( v85 >= 0 )
                v87 = HIDWORD(dwBytes);
              v824 = v87;
              if ( v85 < 0 )
                break;
              v771 = RtlULongLongAdd(v86, v87, &v781);
              v7 = v771;
              if ( v771 < 0 )
                break;
              v84 = (int *)v781;
              if ( v88 + 1 >= (unsigned int)v782 )
                goto LABEL_96;
            }
          }
          else
          {
LABEL_96:
            v771 = RtlULongLongAdd((unsigned __int64)v84, v70, (unsigned __int64 *)&v798);
            v7 = v771;
            if ( v771 >= 0 )
            {
              if ( v89 + 3 > (_DWORD *)((char *)v783 + HIDWORD(v782)) )
                goto LABEL_43;
              v90 = v798;
              *v89 = 8;
              *v90 = v885;
              LODWORD(v782) = v782 + 1;
            }
          }
        }
        else
        {
          v82 = RtlUIntAdd(v70, 8, (int *)&dwBytes + 1);
          v83 = v824;
          v7 = v82;
          v771 = v82;
          if ( v82 >= 0 )
            v83 = HIDWORD(dwBytes);
          v824 = v83;
          if ( v82 >= 0 )
          {
            v771 = RtlUIntAdd(HIDWORD(v782), v83, (int *)&v782 + 1);
            v7 = v771;
            if ( v771 >= 0 )
            {
              LODWORD(v782) = v782 + 1;
              goto LABEL_100;
            }
          }
        }
        if ( v7 < 0 )
          goto LABEL_594;
LABEL_100:
        if ( StringCchLengthW(psz, v83, &v781) < 0 )
          goto LABEL_26;
        v771 = RtlULongLongAdd(v781, 1LL, &v781);
        v7 = v771;
        if ( v771 >= 0 )
        {
          if ( 2 * (_DWORD)v781 )
          {
            if ( v783 )
            {
              v93 = (int *)v783;
              v781 = (size_t)v783;
              if ( (_DWORD)v782 )
              {
                while ( 1 )
                {
                  v94 = RtlUIntAdd(4u, *v93, (int *)&dwBytes + 1);
                  v771 = v94;
                  v7 = v94;
                  if ( v94 >= 0 )
                    v97 = HIDWORD(dwBytes);
                  v822 = v97;
                  if ( v94 < 0 )
                    break;
                  v771 = RtlULongLongAdd(v96, v97, &v781);
                  v7 = v771;
                  if ( v771 < 0 )
                  {
                    v54 = 0LL;
                    v70 = 4LL;
                    goto LABEL_122;
                  }
                  v93 = (int *)v781;
                  LODWORD(v54) = (_DWORD)v54 + 1;
                  if ( (unsigned int)v54 >= (unsigned int)v782 )
                    goto LABEL_115;
                }
                v54 = 0LL;
                v70 = v95;
              }
              else
              {
LABEL_115:
                v70 = 4LL;
                v54 = 0LL;
                v771 = RtlULongLongAdd((unsigned __int64)v93, 4LL, (unsigned __int64 *)&v798);
                v7 = v771;
                if ( v771 >= 0 )
                {
                  if ( (char *)v98 + v100 + 4 <= (char *)v783 + HIDWORD(v782) )
                  {
                    v101 = v798;
                    *v98 = v100;
                    memcpy_0(v101, v99, (unsigned int)v100);
                    LODWORD(v782) = v782 + 1;
                  }
                  else
                  {
                    v7 = -1073741789;
                    v771 = -1073741789;
                  }
                }
              }
            }
            else
            {
              v91 = RtlUIntAdd(v70, 2 * (int)v781, (int *)&dwBytes + 1);
              v92 = v822;
              v7 = v91;
              v771 = v91;
              if ( v91 >= 0 )
                v92 = HIDWORD(dwBytes);
              v822 = v92;
              if ( v91 >= 0 )
              {
                v771 = RtlUIntAdd(HIDWORD(v782), v92, (int *)&v782 + 1);
                v7 = v771;
                if ( v771 >= 0 )
                {
                  LODWORD(v782) = v782 + 1;
                  v7 = 0;
                  v771 = 0;
                }
              }
            }
          }
          else
          {
            v7 = -1073741811;
            v771 = -1073741811;
          }
        }
LABEL_122:
        if ( v7 < 0 )
          goto LABEL_594;
        v852 = v814;
        if ( v783 )
        {
          v104 = (int *)v783;
          v781 = (size_t)v783;
          if ( (_DWORD)v782 )
          {
            while ( 1 )
            {
              v105 = RtlUIntAdd(v70, *v104, (int *)&dwBytes + 1);
              v771 = v105;
              v7 = v105;
              if ( v105 >= 0 )
                v107 = HIDWORD(dwBytes);
              v821 = v107;
              if ( v105 < 0 )
                break;
              v771 = RtlULongLongAdd(v106, v107, &v781);
              v7 = v771;
              if ( v771 < 0 )
                break;
              v104 = (int *)v781;
              if ( v108 + 1 >= (unsigned int)v782 )
                goto LABEL_135;
            }
          }
          else
          {
LABEL_135:
            v771 = RtlULongLongAdd((unsigned __int64)v104, v70, (unsigned __int64 *)&v798);
            v7 = v771;
            if ( v771 >= 0 )
            {
              if ( v109 + 2 > (_DWORD *)((char *)v783 + HIDWORD(v782)) )
                goto LABEL_137;
              v110 = v798;
              *v109 = v70;
              *v110 = v852;
              LODWORD(v782) = v782 + 1;
            }
          }
        }
        else
        {
          v102 = RtlUIntAdd(v70, v70, (int *)&dwBytes + 1);
          v103 = v821;
          v7 = v102;
          v771 = v102;
          if ( v102 >= 0 )
            v103 = HIDWORD(dwBytes);
          v821 = v103;
          if ( v102 >= 0 )
          {
            v771 = RtlUIntAdd(HIDWORD(v782), v103, (int *)&v782 + 1);
            v7 = v771;
            if ( v771 >= 0 )
            {
              LODWORD(v782) = v782 + 1;
LABEL_140:
              v823 = v70;
              if ( !v783 )
              {
                v111 = RtlUIntAdd(v70, v70, (int *)&dwBytes + 1);
                v112 = v820;
                v7 = v111;
                v771 = v111;
                if ( v111 >= 0 )
                  v112 = HIDWORD(dwBytes);
                v820 = v112;
                if ( v111 >= 0 )
                {
                  v771 = RtlUIntAdd(HIDWORD(v782), v112, (int *)&v782 + 1);
                  v7 = v771;
                  if ( v771 >= 0 )
                  {
                    LODWORD(v782) = v782 + 1;
                    goto LABEL_156;
                  }
                }
LABEL_155:
                if ( v7 < 0 )
                  goto LABEL_594;
LABEL_156:
                v120 = RtlUIntAdd(v70, v70, (int *)&dwBytes + 1);
                v122 = v805;
                v7 = v120;
                v771 = v120;
                if ( v120 >= 0 )
                  v122 = HIDWORD(dwBytes);
                v805 = v122;
                if ( v120 < 0 )
                  goto LABEL_181;
                LODWORD(dwBytes) = v122;
                v123 = RtlUIntAdd(v121, 8, (int *)&dwBytes + 1);
                v771 = v123;
                v125 = v124;
                v7 = v123;
                if ( v123 >= 0 )
                  v125 = HIDWORD(dwBytes);
                v805 = v125;
                if ( v123 < 0 )
                  goto LABEL_181;
                v771 = RtlUIntAdd(v124, v125, (int *)&dwBytes);
                v7 = v771;
                if ( v771 < 0 )
                  goto LABEL_181;
                v126 = RtlUIntAdd(v70, v70, (int *)&dwBytes + 1);
                v771 = v126;
                v7 = v126;
                if ( v126 >= 0 )
                  v127 = HIDWORD(dwBytes);
                v805 = v127;
                if ( v126 < 0 )
                  goto LABEL_181;
                v771 = RtlUIntAdd(dwBytes, v127, (int *)&dwBytes);
                v7 = v771;
                if ( v771 < 0 )
                  goto LABEL_181;
                v128 = RtlUIntAdd(v70, v70, (int *)&dwBytes + 1);
                v771 = v128;
                v7 = v128;
                if ( v128 >= 0 )
                  v129 = HIDWORD(dwBytes);
                v805 = v129;
                if ( v128 < 0 )
                  goto LABEL_181;
                v771 = RtlUIntAdd(dwBytes, v129, (int *)&dwBytes);
                v7 = v771;
                if ( v771 < 0 )
                  goto LABEL_181;
                v130 = RtlUIntAdd(v70, v70, (int *)&dwBytes + 1);
                v771 = v130;
                v7 = v130;
                if ( v130 >= 0 )
                  v131 = HIDWORD(dwBytes);
                v805 = v131;
                if ( v130 < 0 )
                  goto LABEL_181;
                v771 = RtlUIntAdd(dwBytes, v131, (int *)&dwBytes);
                v7 = v771;
                if ( v771 < 0 )
                  goto LABEL_181;
                v132 = RtlUIntAdd(v70, v70, (int *)&dwBytes + 1);
                v771 = v132;
                v7 = v132;
                if ( v132 >= 0 )
                  v133 = HIDWORD(dwBytes);
                v805 = v133;
                if ( v132 < 0 )
                {
LABEL_181:
                  v134 = v823;
                }
                else
                {
                  v7 = RtlUIntAdd(dwBytes, v133, (int *)&dwBytes);
                  v771 = v7;
                  v134 = v823;
                  if ( v7 >= 0 )
                    v134 = dwBytes;
                }
                v804 = v134;
                if ( v7 < 0 )
                  goto LABEL_594;
                v778 = 0LL;
                v135 = 0;
                v844 = 0LL;
                v810 = 0LL;
                v136 = 0LL;
                HIDWORD(dwBytes) = 0;
                v802 = 0LL;
                v799 = 0;
                v777 = 0LL;
                v793 = 0LL;
                v813 = 0;
                v872 = __rdtsc();
                v806 = 8;
                v138 = RtlUIntAdd(8u, SHIDWORD(v782), (int *)&v806);
                if ( v138 >= 0 )
                {
                  v139 = (v806 + 7) & 0xFFFFFFF8;
                  if ( v139 >= v806 )
                  {
                    v806 = (v806 + 7) & 0xFFFFFFF8;
                    v140 = v139;
                    v141 = GetProcessHeap();
                    v142 = HeapAlloc(v141, 8u, v140);
                    if ( v142 )
                    {
                      v925 = v142;
                      *v142 = v782;
                      v138 = RtlULongLongAdd((unsigned __int64)v142, 4LL, (unsigned __int64 *)&v925);
                      if ( v138 < 0
                        || (v144 = v925,
                            *(_DWORD *)v925 = HIDWORD(v782),
                            v138 = RtlULongLongAdd((unsigned __int64)v144, v143, (unsigned __int64 *)&v925),
                            v138 < 0) )
                      {
                        v137 = 0LL;
                      }
                      else
                      {
                        *(_QWORD *)((char *)v142 + v806 - 8) = v872;
                        memcpy_0(v925, v783, HIDWORD(v782));
                        v778 = v142;
                        v137 = v142;
                        v142 = 0LL;
                        v135 = v806;
                      }
                      if ( v142 )
                      {
                        v145 = GetProcessHeap();
                        HeapFree(v145, 0, v142);
                        v137 = v778;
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
                v771 = v7;
                if ( v7 < 0 )
                {
LABEL_475:
                  v371 = v778;
                  if ( v778 )
                  {
                    v372 = GetProcessHeap();
                    HeapFree(v372, 0, v371);
                  }
                  v373 = v844;
                  if ( v844 )
                  {
                    v374 = (void *)*((_QWORD *)v844 + 1);
                    if ( v374 )
                    {
                      v375 = GetProcessHeap();
                      HeapFree(v375, 0, v374);
                      v373[1] = 0LL;
                    }
                    v376 = (void *)v373[3];
                    if ( v376 )
                    {
                      v377 = GetProcessHeap();
                      HeapFree(v377, 0, v376);
                      v373[3] = 0LL;
                    }
                    v378 = (void *)v373[5];
                    if ( v378 )
                    {
                      v379 = GetProcessHeap();
                      HeapFree(v379, 0, v378);
                      v373[5] = 0LL;
                    }
                    v380 = GetProcessHeap();
                    HeapFree(v380, 0, v373);
                    v373 = 0LL;
                    v844 = 0LL;
                  }
                  v381 = v810;
                  if ( v810 )
                  {
                    v382 = GetProcessHeap();
                    HeapFree(v382, 0, v381);
                  }
                  v383 = v802;
                  if ( v802 )
                  {
                    v384 = GetProcessHeap();
                    HeapFree(v384, 0, v383);
                  }
                  if ( v136 )
                  {
                    v385 = (void *)v136[1];
                    if ( v385 )
                    {
                      v386 = GetProcessHeap();
                      HeapFree(v386, 0, v385);
                      v136[1] = (size_t)v373;
                    }
                    v387 = (void *)v136[3];
                    if ( v387 )
                    {
                      v388 = GetProcessHeap();
                      HeapFree(v388, 0, v387);
                      v136[3] = (size_t)v373;
                    }
                    v389 = (void *)v136[5];
                    if ( v389 )
                    {
                      v390 = GetProcessHeap();
                      HeapFree(v390, 0, v389);
                      v136[5] = (size_t)v373;
                    }
                    v391 = GetProcessHeap();
                    HeapFree(v391, 0, v136);
                  }
                  v392 = (void *)v793;
                  if ( v793 )
                  {
                    v393 = GetProcessHeap();
                    HeapFree(v393, 0, v392);
                  }
                  if ( v7 < 0 )
                    goto LABEL_594;
                  if ( !(_DWORD)v808 )
                    goto LABEL_501;
                  if ( v809 )
                  {
                    pcchLength = (size_t)v809;
                    v771 = RtlULongLongAdd((unsigned __int64)v809, 4LL, &pcchLength);
                    v7 = v771;
                    if ( v771 < 0 )
                    {
                      v394 = v856;
                      v395 = v893;
                    }
                    else
                    {
                      v395 = (int *)pcchLength;
                      v856 = v394;
                      if ( !v394 )
                        v395 = 0LL;
                      v893 = v395;
                    }
                    if ( v771 < 0 )
                      goto LABEL_594;
                    if ( v394 != 4 )
                      goto LABEL_43;
                    v811 = *v395;
                  }
                  else
                  {
                    v7 = -1073741811;
                    v771 = -1073741811;
                  }
                  if ( v7 < 0 )
                    goto LABEL_594;
                  v7 = v811;
                  if ( v811 == -805306333 )
                    v7 = -2147024774;
                  v771 = v7;
                  v811 = v7;
                  if ( v7 != -2147024774 && v7 < 0 )
                    goto LABEL_594;
                  if ( (_DWORD)v808 != 6 )
                  {
LABEL_501:
                    v7 = -1073425151;
                    goto LABEL_593;
                  }
                  if ( v809 )
                  {
                    v396 = v809;
                    v778 = v809;
                    do
                    {
                      v771 = RtlULongLongAdd((unsigned __int64)v396, 4LL, (unsigned __int64 *)&v778);
                      v7 = v771;
                      if ( v771 < 0 )
                        goto LABEL_528;
                      v771 = RtlULongLongAdd((unsigned __int64)v778, v397, (unsigned __int64 *)&v778);
                      v7 = v771;
                      if ( v771 < 0 )
                        goto LABEL_528;
                      v396 = v778;
                    }
                    while ( v398 == -1 );
                    v771 = RtlULongLongAdd((unsigned __int64)v778, 4LL, (unsigned __int64 *)&v778);
                    v7 = v771;
                    if ( v771 < 0 )
                    {
LABEL_528:
                      v399 = v857;
                      v400 = v894;
                      goto LABEL_529;
                    }
                    v400 = v778;
                    v857 = v399;
                    if ( !v399 )
                      v400 = 0LL;
                    v894 = v400;
LABEL_529:
                    if ( v7 < 0 )
                      goto LABEL_594;
                    if ( v399 != 8 )
                      goto LABEL_43;
                    v899 = *v400;
                  }
                  else
                  {
                    v7 = -1073741811;
                    v771 = -1073741811;
                  }
                  if ( v7 >= 0 )
                  {
                    if ( v809 )
                    {
                      v401 = v809;
                      v778 = v809;
                      do
                      {
                        v771 = RtlULongLongAdd((unsigned __int64)v401, 4LL, (unsigned __int64 *)&v778);
                        v7 = v771;
                        if ( v771 < 0 )
                          goto LABEL_543;
                        v771 = RtlULongLongAdd((unsigned __int64)v778, v402, (unsigned __int64 *)&v778);
                        v7 = v771;
                        if ( v771 < 0 )
                          goto LABEL_543;
                        v401 = v778;
                      }
                      while ( (unsigned int)(v403 + 1) < 2 );
                      v771 = RtlULongLongAdd((unsigned __int64)v778, 4LL, (unsigned __int64 *)&v778);
                      v7 = v771;
                      if ( v771 < 0 )
                      {
LABEL_543:
                        v404 = v858;
                        v405 = v895;
                        goto LABEL_544;
                      }
                      v405 = v778;
                      v858 = v404;
                      if ( !v404 )
                        v405 = 0LL;
                      v895 = v405;
LABEL_544:
                      if ( v7 < 0 )
                        goto LABEL_594;
                      if ( v404 != 4 )
                        goto LABEL_43;
                      v865 = *v405;
                    }
                    else
                    {
                      v7 = -1073741811;
                      v771 = -1073741811;
                    }
                    if ( v7 >= 0 )
                    {
                      if ( !v809 )
                      {
                        v7 = -1073741811;
                        goto LABEL_593;
                      }
                      v406 = v809;
                      v778 = v809;
                      while ( 1 )
                      {
                        v771 = RtlULongLongAdd((unsigned __int64)v406, 4LL, (unsigned __int64 *)&v778);
                        v7 = v771;
                        if ( v771 < 0 )
                          break;
                        v771 = RtlULongLongAdd((unsigned __int64)v778, v407, (unsigned __int64 *)&v778);
                        v7 = v771;
                        if ( v771 < 0 )
                          break;
                        v406 = v778;
                        if ( (unsigned int)(v408 + 1) >= 3 )
                        {
                          v771 = RtlULongLongAdd((unsigned __int64)v778, 4LL, (unsigned __int64 *)&v778);
                          v7 = v771;
                          if ( v771 >= 0 )
                          {
                            v410 = v778;
                            v850 = v409;
                            if ( !v409 )
                              v410 = 0LL;
                            v896 = v410;
                          }
                          break;
                        }
                      }
                      if ( v7 < 0 )
                        goto LABEL_594;
                      v411 = (unsigned int *)v809;
                      v778 = v809;
                      do
                      {
                        v412 = *v411;
                        v771 = RtlULongLongAdd((unsigned __int64)v411, 4LL, (unsigned __int64 *)&v778);
                        v7 = v771;
                        if ( v771 < 0 )
                          goto LABEL_567;
                        v771 = RtlULongLongAdd((unsigned __int64)v778, v412, (unsigned __int64 *)&v778);
                        v7 = v771;
                        if ( v771 < 0 )
                          goto LABEL_567;
                        v411 = (unsigned int *)v778;
                      }
                      while ( (unsigned int)(v413 + 1) < 4 );
                      v771 = RtlULongLongAdd((unsigned __int64)v778, 4LL, (unsigned __int64 *)&v778);
                      v7 = v771;
                      if ( v771 < 0 )
                      {
LABEL_567:
                        v414 = v860;
                        v415 = v897;
                        goto LABEL_568;
                      }
                      v415 = (unsigned int *)v778;
                      v860 = v414;
                      if ( !v414 )
                        v415 = 0LL;
                      v897 = v415;
LABEL_568:
                      if ( v7 < 0 )
                      {
                        v416 = v861;
                      }
                      else
                      {
                        if ( v414 != 4 )
                          goto LABEL_43;
                        v416 = *v415;
                        v861 = *v415;
                      }
                      if ( v7 >= 0 )
                      {
                        v417 = (unsigned int *)v809;
                        v778 = v809;
                        do
                        {
                          v418 = *v417;
                          v771 = RtlULongLongAdd((unsigned __int64)v417, 4LL, (unsigned __int64 *)&v778);
                          v7 = v771;
                          if ( v771 < 0 )
                            goto LABEL_581;
                          v771 = RtlULongLongAdd((unsigned __int64)v778, v418, (unsigned __int64 *)&v778);
                          v7 = v771;
                          if ( v771 < 0 )
                            goto LABEL_581;
                          v417 = (unsigned int *)v778;
                        }
                        while ( (unsigned int)(v421 + 1) < 5 );
                        v771 = RtlULongLongAdd((unsigned __int64)v778, 4LL, (unsigned __int64 *)&v778);
                        v7 = v771;
                        if ( v771 < 0 )
                        {
LABEL_581:
                          v422 = v864;
                          v423 = v898;
                          goto LABEL_582;
                        }
                        v423 = v778;
                        v864 = v422;
                        if ( !v422 )
                          v423 = 0LL;
                        v898 = v423;
LABEL_582:
                        if ( v7 < 0 )
                        {
                          v424 = v840;
                        }
                        else
                        {
                          if ( v422 != 4 )
                            goto LABEL_43;
                          v424 = *v423;
                          v840 = *v423;
                        }
                        if ( v7 >= 0 )
                        {
                          if ( v874 == v899 )
                          {
                            v836 = v416;
                            v814 = v424;
                            v837 = v865;
                            if ( v416 > 4 || v419 > 4 )
                            {
                              v7 = -2147024774;
                            }
                            else
                            {
                              memcpy_0(v879, v420, v419);
                              if ( v811 )
                                v7 = v811;
                            }
                            goto LABEL_593;
                          }
                          goto LABEL_501;
                        }
                      }
                    }
                  }
LABEL_594:
                  v8 = v780;
                  goto LABEL_595;
                }
                v887 = 0LL;
                v146 = 0LL;
                v905 = 0LL;
                v888 = 0LL;
                v889 = 0LL;
                lpMem = 0LL;
                v886 = 0LL;
                v781 = 0LL;
                if ( v137 )
                {
                  v148 = v135;
                  v925 = (void *)v135;
                  if ( v135 && (v801 = DirectUI::HAlloc((DirectUI *)(v135 + 8LL)), (v149 = (char *)v801) != 0LL) )
                  {
                    v150 = (unsigned __int8 *)v778;
                    v151 = 0;
                    v775 = 0;
                    v152 = 0LL;
                    if ( v148 )
                    {
                      do
                        v151 ^= *((_BYTE *)v778 + v152++);
                      while ( v152 < v148 );
                      v775 = v151;
                    }
                    v153 = 0;
                    v774 = 0;
                    LODWORD(dwBytes) = 0;
                    v154 = -1;
                    v926 = (LPVOID)0xC81ECB17B1B54A58LL;
                    v791 = 0;
                    v155 = v801;
                    v786 = -1;
                    v156 = v148 & 7;
                    if ( (v148 & 7) != 0 )
                    {
                      v774 = 0;
                      LODWORD(dwBytes) = 0;
                      v157 = 0;
                      v158 = 56;
                      v159 = 0;
                      do
                      {
                        v160 = *v150++;
                        if ( v157 >= 4 )
                        {
                          v161 = (v160 << v158) | v774;
                          v774 = v161;
                        }
                        else
                        {
                          v161 = v774;
                          v159 |= v160 << (v158 - 32);
                        }
                        ++v157;
                        v158 -= 8;
                      }
                      while ( v157 < (int)v156 );
                      LODWORD(dwBytes) = v159;
                      v153 = v159 ^ 0xB17A307A;
                      v162 = v161 ^ 0x42F6B18D;
                      v791 = v159 ^ 0xB17A307A;
                      v786 = v161 ^ 0x42F6B18D;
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
                        v153 = v791;
                        v162 = v786;
                      }
                      if ( v156 <= 4 )
                      {
                        v154 = 0;
                        v786 = 0;
                        if ( v156 < 4 )
                        {
                          v153 = v153 >> (8 * (4 - v156)) << (8 * (4 - v156));
                          v791 = v153;
                        }
                      }
                      else
                      {
                        v154 = v162 >> (8 * (8 - v156)) << (8 * (8 - v156));
                        v786 = v154;
                      }
                    }
                    pcchLength = v148 >> 3;
                    if ( v148 >> 3 )
                    {
                      v165 = v150 + 2;
                      v166 = v774;
                      v167 = dwBytes;
                      v168 = WORD2(v926);
                      v776 = WORD1(v926);
                      v169 = v155 + 7;
                      v170 = pcchLength;
                      do
                      {
                        v171 = v165[1] | ((*v165 | ((*(v165 - 1) | (*(v165 - 2) << 8)) << 8)) << 8);
                        v172 = v165[5] | ((v165[4] | ((v165[3] | (v165[2] << 8)) << 8)) << 8);
                        pcchLength = (size_t)(v165 + 8);
                        v173 = v172 ^ v154;
                        v174 = HIDWORD(v926) ^ v153 ^ v171 ^ (v173 - 19032);
                        v175 = (__ROR4__(v174, 7) + WORD1(v926) * __ROR4__(v153 ^ v171 ^ (v173 - 19032), 15)) ^ v173;
                        v176 = (v168 * __ROR4__(v175 - 1313519016, 9) - __ROR4__(v175, 10)) ^ v174;
                        v177 = (__ROL4__(v176, 5) + HIWORD(v926) * __ROL4__(v176 ^ v168, 4)) ^ v175;
                        v178 = (HIDWORD(v926) - (v177 ^ 0xB1B54A58)) ^ v176;
                        v179 = (WORD1(v926) * (v178 - 19032) - (v178 >> 6)) ^ v177;
                        v180 = (19032 * (v168 ^ __ROR4__(v179, 15))) ^ v178;
                        v181 = (v168 * (HIWORD(v926) + __ROR4__(~v180, 3))) ^ v179;
                        v182 = (v181 - 19032 - HIDWORD(v926)) ^ v180;
                        v183 = (v776 * (v182 ^ HIWORD(v926))) ^ __ROR4__(v182, 10) ^ v181;
                        v184 = __ROR4__(v183, 3) ^ (v168 * __ROL4__(v183 ^ 0x4A58, 6)) ^ v182;
                        v185 = (19032 * (__ROR4__(v184, 15) - HIWORD(v926))) ^ v183;
                        v186 = (v185 >> 15) ^ (19032 * __ROL4__(v185 - v168, 3)) ^ (v185 >> 1) ^ (19032
                                                                                                * (v185 ^ HIWORD(v926))) ^ v184;
                        v187 = (WORD1(v926) * (v186 - v168) - (v186 >> 13)) ^ v185;
                        v188 = __ROR4__(v187, 11) ^ (v168 * __ROR4__(-1313519016 - v187, 9)) ^ v186;
                        v189 = (v188 + 1313519016 - HIWORD(v926)) ^ v187;
                        v190 = (19032 * (v189 ^ WORD1(v926)) - __ROR4__(v189, 7)) ^ v188;
                        v191 = (WORD1(v926) * __ROL4__(v190 ^ HIWORD(v926), 4) - __ROR4__(v190, 16)) ^ v189;
                        v192 = (__ROR4__(v191, 4) + v168 * __ROR4__(-1313519016 - v191, 10)) ^ v190;
                        v193 = __ROR4__(v192, 9) ^ (HIWORD(v926) * __ROR4__(v192 + 1313519016, 4)) ^ v191;
                        v194 = (19032 * __ROL4__(HIDWORD(v926) ^ v193, 8) - __ROL4__(v193, 2)) ^ v192;
                        v195 = (WORD1(v926) * __ROR4__(HIDWORD(v926) - v194, 11) - __ROR4__(v194, 12)) ^ v193;
                        v196 = (v195 >> 8) ^ (v168 * (WORD1(v926) ^ v195)) ^ v194;
                        v197 = v196 ^ v195 ^ 0xB1B54A58;
                        v198 = v167 ^ v196;
                        v167 = v171;
                        v791 = v198;
                        v786 = v166 ^ HIDWORD(v926) ^ v197;
                        v166 = v172;
                        *(v169 - 4) = v198;
                        v791 = __ROR4__(v791, 8);
                        v165 = (unsigned __int8 *)pcchLength;
                        *v169 = v786;
                        v786 = __ROR4__(v786, 8);
                        *(v169 - 5) = v791;
                        v791 = __ROR4__(v791, 8);
                        *(v169 - 1) = v786;
                        v786 = __ROR4__(v786, 8);
                        *(v169 - 6) = v791;
                        v791 = __ROR4__(v791, 8);
                        *(v169 - 2) = v786;
                        v786 = __ROR4__(v786, 8);
                        *(v169 - 7) = v791;
                        *(v169 - 3) = v786;
                        v169 += 8;
                        v153 = __ROR4__(v791, 8);
                        v154 = __ROR4__(v786, 8);
                        v791 = v153;
                        v786 = v154;
                        --v170;
                      }
                      while ( v170 );
                      v151 = v775;
                      v146 = (_QWORD *)v781;
                      v148 = (unsigned __int64)v925;
                      v149 = (char *)v801;
                    }
                    v199 = v148 + 8;
                    *(_QWORD *)&v149[v148] = v151;
                    lpMem = v149;
                    v886 = (char *)(v148 + 8);
                    v905 = 8LL;
                    v887 = &qword_18067BBB0;
                    v889 = 160LL;
                    v888 = xmmword_18067BB10;
                    v200 = GetProcessHeap();
                    v201 = HeapAlloc(v200, 8u, 0x30uLL);
                    v202 = v201;
                    if ( v201 )
                    {
                      *v201 = v199;
                      v203 = GetProcessHeap();
                      v204 = HeapAlloc(v203, 8u, v199);
                      if ( !v204 )
                        goto LABEL_226;
                      *((_QWORD *)v202 + 1) = v204;
                      memcpy_0(v204, v149, v199);
                      v202[4] = 160;
                      v205 = GetProcessHeap();
                      v206 = HeapAlloc(v205, 8u, 0xA0uLL);
                      if ( !v206 )
                        goto LABEL_226;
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
                        v146 = v202;
                        *v208 = qword_18067BBB0;
                        v147 = 0;
                        v202 = 0LL;
                      }
                      else
                      {
LABEL_226:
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
                      v844 = v146;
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
                v771 = v7;
                if ( v7 < 0 )
                  goto LABEL_474;
                v223 = (const void **)v844;
                LODWORD(dwBytes) = 4;
                v224 = RtlUIntAdd(4u, *(_DWORD *)v844, (int *)&dwBytes);
                if ( v224 < 0
                  || (v224 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v224 < 0)
                  || (v224 = RtlUIntAdd(dwBytes, *((_DWORD *)v223 + 4), (int *)&dwBytes), v224 < 0)
                  || (v224 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v224 < 0) )
                {
                  v225 = v819;
                }
                else
                {
                  v224 = RtlUIntAdd(dwBytes, *((_DWORD *)v223 + 8), (int *)&dwBytes);
                  v225 = v819;
                  if ( v224 >= 0 )
                    v225 = dwBytes;
                  v819 = v225;
                }
                if ( v224 >= 0 )
                {
                  v226 = v225;
                  v227 = GetProcessHeap();
                  v228 = HeapAlloc(v227, 8u, v226);
                  if ( v228 )
                  {
                    *v228 = *(_DWORD *)v223;
                    v925 = v228;
                    v224 = RtlULongLongAdd((unsigned __int64)v228, 4LL, (unsigned __int64 *)&v925);
                    if ( v224 >= 0 )
                    {
                      memcpy_0(v925, v223[1], *(unsigned int *)v223);
                      v224 = RtlULongLongAdd((unsigned __int64)v925, *(unsigned int *)v223, (unsigned __int64 *)&v925);
                      if ( v224 >= 0 )
                      {
                        v229 = v925;
                        *(_DWORD *)v925 = *((_DWORD *)v223 + 4);
                        v224 = RtlULongLongAdd((unsigned __int64)v229, 4LL, (unsigned __int64 *)&v925);
                        if ( v224 >= 0 )
                        {
                          memcpy_0(v925, v223[3], *((unsigned int *)v223 + 4));
                          v224 = RtlULongLongAdd(
                                   (unsigned __int64)v925,
                                   *((unsigned int *)v223 + 4),
                                   (unsigned __int64 *)&v925);
                          if ( v224 >= 0 )
                          {
                            v230 = v925;
                            *(_DWORD *)v925 = *((_DWORD *)v223 + 8);
                            v224 = RtlULongLongAdd((unsigned __int64)v230, 4LL, (unsigned __int64 *)&v925);
                            if ( v224 >= 0 )
                            {
                              memcpy_0(v925, v223[5], *((unsigned int *)v223 + 8));
                              v224 = RtlULongLongAdd(
                                       (unsigned __int64)v925,
                                       *((unsigned int *)v223 + 8),
                                       (unsigned __int64 *)&v925);
                              if ( v224 >= 0 )
                              {
                                v810 = v228;
                                v228 = 0LL;
                                HIDWORD(dwBytes) = v819;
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
                v771 = v7;
                if ( v7 < 0 )
                  goto LABEL_474;
                v890 = v54;
                v853 = (int)v54;
                v891 = v54;
                v854 = (int)v54;
                v828 = 8;
                v232 = RtlUIntAdd(8u, v804, (int *)&v828);
                v7 = v232 | 0x10000000;
                v771 = v232 | 0x10000000;
                if ( v232 < 0 )
                {
                  v235 = 0LL;
                }
                else
                {
                  v234 = (v828 + 7) & 0xFFFFFFF8;
                  if ( v234 >= v828 )
                  {
                    v834 = (v828 + 7) & 0xFFFFFFF8;
                    v236 = RtlUIntAdd(v234, v233, (int *)&v834);
                    v237 = v839;
                    v235 = 0LL;
                    v771 = v236;
                    v7 = v236;
                    if ( v236 >= 0 )
                      v237 = v834;
                    v839 = v237;
                  }
                  else
                  {
                    v7 = -1073741675;
                    v771 = -1073741675;
                    v235 = 0LL;
                  }
                  if ( v7 < 0 )
                    goto LABEL_474;
                  if ( !v783 || (unsigned int)v782 <= 1 )
                    goto LABEL_282;
                  v238 = (unsigned int *)v783;
                  v925 = v783;
                  do
                  {
                    v239 = *v238;
                    v771 = RtlULongLongAdd((unsigned __int64)v238, 4LL, (unsigned __int64 *)&v925);
                    v7 = v771;
                    if ( v771 < 0 )
                    {
                      v235 = 0LL;
                      goto LABEL_293;
                    }
                    v240 = RtlULongLongAdd((unsigned __int64)v925, v239, (unsigned __int64 *)&v925);
                    v235 = 0LL;
                    v771 = v240;
                    v7 = v240;
                    if ( v240 < 0 )
                      goto LABEL_293;
                    v238 = (unsigned int *)v925;
                  }
                  while ( v241 == -1 );
                  v771 = RtlULongLongAdd((unsigned __int64)v925, 4LL, (unsigned __int64 *)&v925);
                  v7 = v771;
                  if ( v771 >= 0 )
                  {
                    v243 = v925;
                    v853 = v242;
                    if ( !v242 )
                      v243 = 0LL;
                    v890 = v243;
                  }
LABEL_293:
                  if ( v7 < 0 )
                    goto LABEL_474;
                  if ( (unsigned int)v782 > 2 )
                  {
                    v244 = (unsigned int *)v783;
                    v925 = v783;
                    do
                    {
                      v245 = *v244;
                      v771 = RtlULongLongAdd((unsigned __int64)v244, 4LL, (unsigned __int64 *)&v925);
                      v7 = v771;
                      if ( v771 < 0 )
                      {
                        v235 = 0LL;
                        goto LABEL_304;
                      }
                      v247 = RtlULongLongAdd((unsigned __int64)v925, v245, (unsigned __int64 *)&v925);
                      v235 = 0LL;
                      v771 = v247;
                      v7 = v247;
                      if ( v247 < 0 )
                        goto LABEL_304;
                      v244 = (unsigned int *)v925;
                    }
                    while ( (unsigned int)(v248 + 1) < 2 );
                    v771 = RtlULongLongAdd((unsigned __int64)v925, 4LL, (unsigned __int64 *)&v925);
                    v7 = v771;
                    if ( v771 >= 0 )
                    {
                      v250 = v925;
                      LODWORD(v54) = v249;
                      v854 = v249;
                      if ( !v249 )
                        v250 = 0LL;
                      v891 = v250;
                    }
LABEL_304:
                    if ( v7 < 0 )
                      goto LABEL_474;
                    LODWORD(dwBytes) = 4;
                    v771 = RtlUIntAdd(4u, v246, (int *)&dwBytes);
                    v7 = v771;
                    if ( v771 < 0
                      || (v771 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v7 = v771, v771 < 0)
                      || (v771 = RtlUIntAdd(dwBytes, v251, (int *)&dwBytes), v7 = v771, v771 < 0)
                      || (v771 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v7 = v771, v771 < 0) )
                    {
                      v252 = v838;
                    }
                    else
                    {
                      v7 = RtlUIntAdd(dwBytes, (int)v54, (int *)&dwBytes);
                      v771 = v7;
                      v252 = v838;
                      if ( v7 >= 0 )
                        v252 = dwBytes;
                      v838 = v252;
                    }
                    if ( v7 < 0 )
                      goto LABEL_474;
                    if ( v252 > 0x400000 )
                    {
                      v7 = -2147418113;
LABEL_473:
                      v771 = v7;
                      goto LABEL_474;
                    }
                    v799 = v252;
                  }
                  else
                  {
LABEL_282:
                    v7 = -1073741811;
                    v771 = -1073741811;
                  }
                }
                if ( v7 < 0 )
                  goto LABEL_474;
                v253 = v799;
                v254 = GetProcessHeap();
                v255 = (unsigned int *)HeapAlloc(v254, 8u, v253);
                if ( v255 )
                {
                  v256 = v255;
                  v802 = v255;
                  v7 = 0x10000000;
                }
                else
                {
                  v256 = (unsigned int *)v802;
                  v7 = -805306345;
                }
                v771 = v7;
                if ( v7 < 0 )
                  goto LABEL_474;
                if ( !v810 || !v256 )
                {
                  v7 = -2147024809;
                  goto LABEL_473;
                }
                v919[0] = v810;
                v920 = HIDWORD(dwBytes);
                v921 = v799;
                v919[1] = v256;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                  && (v259 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                {
                  v260 = ((__int64 (__fastcall *)(__int64, _QWORD *))v259)(134LL, v919);
                  v258 = v799;
                  v7 = v260 | 0x10000000;
                  if ( v260 >= 0 )
                    v258 = v921;
                  v799 = v258;
                }
                else
                {
                  v257 = GetLastError();
                  v771 = v257;
                  v7 = v257;
                  if ( v257 > 0 )
                  {
                    v7 = (unsigned __int16)v257 | 0x80070000;
                    v771 = v7;
                  }
                  v258 = v799;
                  if ( v7 < 0 )
                  {
LABEL_336:
                    if ( v7 == -805306333 )
                    {
                      v7 = -2147024774;
                      goto LABEL_473;
                    }
                    if ( v7 >= 0 )
                    {
                      pcchLength = 0LL;
                      if ( v258 < 4 )
                      {
LABEL_340:
                        v261 = -1073741762;
LABEL_395:
                        v136 = v777;
                        goto LABEL_396;
                      }
                      v262 = *v256;
                      v263 = v256 + 1;
                      if ( v256 + 1 >= v256 )
                      {
                        if ( v258 - 4 < (unsigned int)v262 )
                          goto LABEL_340;
                        v264 = (unsigned int *)((char *)v263 + v262);
                        v781 = (size_t)v263 + v262;
                        if ( (unsigned int *)((char *)v263 + v262) >= v263 && (unsigned int)v262 < 0xFFFFFFFC )
                        {
                          if ( v258 - ((_DWORD)v262 + 4) < 4 )
                            goto LABEL_340;
                          v265 = *v264;
                          v266 = v264 + 1;
                          if ( v264 + 1 >= v264 )
                          {
                            v267 = v262 + 8;
                            if ( (int)v262 + 8 >= (unsigned int)(v262 + 4) )
                            {
                              if ( v258 - v267 < (unsigned int)v265 )
                                goto LABEL_340;
                              v268 = (unsigned int *)((char *)v266 + v265);
                              if ( (unsigned int *)((char *)v266 + v265) >= v266 )
                              {
                                v269 = v265 + v267;
                                if ( (unsigned int)v265 + v267 >= v267 )
                                {
                                  if ( v258 - v269 < 4 )
                                    goto LABEL_340;
                                  v270 = *v268;
                                  v925 = v268 + 1;
                                  if ( v268 + 1 >= v268 )
                                  {
                                    v271 = v269 + 4;
                                    if ( v269 + 4 >= v269 )
                                    {
                                      if ( v258 - v271 < (unsigned int)v270 )
                                      {
LABEL_355:
                                        v261 = -1073741762;
                                        v235 = 0LL;
                                        goto LABEL_395;
                                      }
                                      if ( v271 + (unsigned int)v270 >= v271 )
                                      {
                                        if ( v258 != v271 + (_DWORD)v270
                                          || (unsigned int)(v270 + v265 + v262) + 12LL != v258 )
                                        {
                                          goto LABEL_355;
                                        }
                                        v272 = GetProcessHeap();
                                        v273 = HeapAlloc(v272, 8u, 0x30uLL);
                                        if ( !v273 )
                                        {
                                          v261 = -1073741801;
                                          v235 = 0LL;
LABEL_383:
                                          v136 = (size_t *)pcchLength;
                                          v288 = v235;
                                          if ( v261 < 0 )
                                          {
                                            v288 = (_QWORD *)pcchLength;
                                            v136 = v235;
                                          }
                                          v777 = v136;
                                          if ( v288 )
                                          {
                                            v289 = (void *)v288[1];
                                            if ( v289 )
                                            {
                                              v290 = GetProcessHeap();
                                              HeapFree(v290, 0, v289);
                                              v288[1] = 0LL;
                                            }
                                            v291 = (void *)v288[3];
                                            if ( v291 )
                                            {
                                              v292 = GetProcessHeap();
                                              HeapFree(v292, 0, v291);
                                              v288[3] = 0LL;
                                            }
                                            v235 = (_QWORD *)v288[5];
                                            if ( v235 )
                                            {
                                              v293 = GetProcessHeap();
                                              HeapFree(v293, 0, v235);
                                              v235 = 0LL;
                                              v288[5] = 0LL;
                                            }
                                            v294 = GetProcessHeap();
                                            HeapFree(v294, 0, v288);
                                            v777 = v136;
                                          }
LABEL_396:
                                          v7 = v261 | 0x10000000;
                                          v771 = v7;
                                          if ( v7 < 0 )
                                            goto LABEL_475;
                                          v830 = (DirectUI *)v235;
                                          v873 = v235;
                                          if ( !v136 || (pcchLength = v136[1]) == 0 || (v295 = *(_DWORD *)v136) == 0 )
                                          {
                                            v7 = -805306355;
                                            v771 = -805306355;
                                            goto LABEL_475;
                                          }
                                          v804 = (int)v235;
                                          v296 = v295 - 8LL;
                                          v781 = v296;
                                          v926 = DirectUI::HAlloc((DirectUI *)v296);
                                          v297 = (DirectUI *)v926;
                                          if ( !v926 )
                                          {
                                            v348 = v830;
                                            goto LABEL_434;
                                          }
                                          v298 = (unsigned __int8 *)pcchLength;
                                          v925 = (void *)0x7F1137FAB69605ELL;
                                          v299 = 0;
                                          v775 = 0;
                                          v300 = v926;
                                          v789 = 0;
                                          v301 = 0;
                                          v302 = v296 & 7;
                                          if ( (v296 & 7) != 0 )
                                          {
                                            v784 = -1;
                                            v303 = 0;
                                            LODWORD(dwBytes) = 0;
                                            v304 = 56;
                                            do
                                            {
                                              v305 = *v298++;
                                              if ( v301 >= 4 )
                                              {
                                                v306 = dwBytes;
                                                v303 |= v305 << v304;
                                              }
                                              else
                                              {
                                                v306 = (v305 << (v304 - 32)) | dwBytes;
                                                LODWORD(dwBytes) = v306;
                                              }
                                              ++v301;
                                              v304 -= 8;
                                            }
                                            while ( v301 < (int)v302 );
                                            v772 = v303;
                                            v301 = v306 ^ 0x92F65A5;
                                            v307 = v303 ^ 0x699A899C;
                                            v789 = v306 ^ 0x92F65A5;
                                            v308 = 0;
                                            v784 = v303 ^ 0x699A899C;
                                            if ( (v296 & 7) != 0 )
                                            {
                                              do
                                              {
                                                if ( v308 >= 4 )
                                                {
                                                  v307 = __ROL4__(v307, 8);
                                                  v309 = v307;
                                                }
                                                else
                                                {
                                                  v301 = __ROL4__(v301, 8);
                                                  v309 = v301;
                                                }
                                                ++v308;
                                                *v300++ = v309;
                                              }
                                              while ( v308 < (int)v302 );
                                              v301 = v789;
                                              v307 = v784;
                                            }
                                            if ( v302 <= 4 )
                                            {
                                              v310 = 0LL;
                                              v784 = 0;
                                              if ( v302 < 4 )
                                              {
                                                v301 = (unsigned int)v301 >> (8 * (4 - v302)) << (8 * (4 - v302));
                                                v789 = v301;
                                              }
LABEL_420:
                                              v311 = v296 >> 3;
                                              if ( v296 >> 3 )
                                              {
                                                v312 = HIDWORD(v925);
                                                v313 = v300 + 7;
                                                v314 = v772;
                                                v315 = v298 + 2;
                                                HIDWORD(dwBytes) = WORD2(v925);
                                                v776 = WORD1(v925);
                                                v774 = 24670;
                                                v316 = dwBytes;
                                                do
                                                {
                                                  v317 = v315[1] | ((*v315 | ((*(v315 - 1) | (*(v315 - 2) << 8)) << 8)) << 8);
                                                  v318 = v317 ^ v301;
                                                  v319 = v315[5] | ((v315[4] | ((v315[3] | (v315[2] << 8)) << 8)) << 8);
                                                  v801 = v315 + 8;
                                                  v320 = v318 ^ v319 ^ v310 ^ v312 ^ 0xAB69605E;
                                                  v321 = (__ROL4__(v320, 10)
                                                        + HIDWORD(dwBytes) * __ROL4__(v320 + 1419157410, 5)) ^ v318;
                                                  v322 = (WORD1(v925) * __ROR4__(v321 + v312, 9) - __ROL4__(v321, 2)) ^ v320;
                                                  v323 = (v774 * (v322 - HIDWORD(dwBytes)) - (v322 >> 13)) ^ v321;
                                                  v324 = (HIWORD(v925) * __ROL4__(WORD1(v925) ^ v323, 6)
                                                        - __ROL4__(v323, 2)) ^ v322;
                                                  v325 = (v312 - (v324 ^ 0xAB69605E)) ^ v323;
                                                  v326 = (v776 * (v325 ^ HIDWORD(dwBytes))) ^ __ROR4__(v325, 6) ^ v324;
                                                  v327 = (__ROL4__(v326, 2) + v774 * __ROR4__(v326 + v312, 15)) ^ v325;
                                                  v328 = (HIWORD(v925) * __ROR4__(v327 + 1419157410, 14)
                                                        - __ROL4__(v327, 8)) ^ v326;
                                                  v329 = __ROR4__(v328, 10) ^ (HIDWORD(dwBytes)
                                                                             * __ROR4__(v328 ^ 0xAB69605E, 12)) ^ v327;
                                                  v330 = (v329 >> 10) ^ (WORD1(v925) * (HIWORD(v925) ^ v329)) ^ v328;
                                                  v331 = (HIWORD(v925) * (v774 + __ROR4__(~v330, 5))) ^ v329;
                                                  v332 = (v331 - HIWORD(v925)) ^ 0xAB69605E ^ v330;
                                                  v333 = ((v332 >> 2)
                                                        + HIDWORD(dwBytes) * __ROL4__(HIWORD(v925) ^ v332, 2)) ^ v331;
                                                  v334 = (__ROL4__(v333, 7) + WORD1(v925) * __ROR4__(v333 - v312, 6)) ^ v332;
                                                  v335 = (v774 * (v334 ^ HIDWORD(dwBytes)) + __ROR4__(v334, 9)) ^ v333;
                                                  v336 = (__ROL4__(v335, 7)
                                                        + HIWORD(v925) * __ROL4__(WORD1(v925) ^ v335, 5)) ^ v334;
                                                  v337 = v312 ^ v335 ^ v336 ^ 0xAB69605E;
                                                  v338 = (HIDWORD(dwBytes) * (__ROR4__(v337, 3) - WORD1(v925))) ^ v336;
                                                  v339 = (v774 * __ROR4__(v338 - v312, 1) - __ROR4__(v338, 6)) ^ v337;
                                                  v340 = (__ROL4__(v339, 14)
                                                        + HIWORD(v925) * __ROL4__(v339 - 1419157410, 3)) ^ v338;
                                                  v341 = (HIDWORD(dwBytes) * __ROL4__(v340 - 1419157410, 15)
                                                        - __ROR4__(v340, 14)) ^ v339;
                                                  v342 = (v341 >> 3) ^ (WORD1(v925) * (v774 ^ v341)) ^ v340;
                                                  v343 = __ROL4__(v342, 2);
                                                  v344 = __ROL4__(v312 ^ v342, 4);
                                                  v345 = v314 ^ v342;
                                                  v314 = v319;
                                                  v784 = v345;
                                                  v346 = v316 ^ v343 ^ (v774 * v344);
                                                  v316 = v317;
                                                  v789 = v346 ^ v341;
                                                  *(v313 - 4) = v346 ^ v341;
                                                  v789 = __ROR4__(v789, 8);
                                                  v315 = (unsigned __int8 *)v801;
                                                  *v313 = v784;
                                                  v313 += 8;
                                                  v784 = __ROR4__(v784, 8);
                                                  *(v313 - 13) = v789;
                                                  v789 = __ROR4__(v789, 8);
                                                  *(v313 - 9) = v784;
                                                  v784 = __ROR4__(v784, 8);
                                                  *(v313 - 14) = v789;
                                                  v789 = __ROR4__(v789, 8);
                                                  *(v313 - 10) = v784;
                                                  v784 = __ROR4__(v784, 8);
                                                  *(v313 - 15) = v789;
                                                  *(v313 - 11) = v784;
                                                  v301 = __ROR4__(v789, 8);
                                                  v310 = (unsigned int)__ROR4__(v784, 8);
                                                  v789 = v301;
                                                  v784 = v310;
                                                  --v311;
                                                }
                                                while ( v311 );
                                                v299 = v775;
                                                v296 = v781;
                                                v297 = (DirectUI *)v926;
                                              }
                                              for ( j = 0LL; j < v296; ++j )
                                                v299 ^= *((_BYTE *)v297 + j);
                                              if ( v299 == *(_QWORD *)(v296 + pcchLength) )
                                              {
                                                v348 = v297;
                                                v830 = v297;
                                                v873 = (_QWORD *)v296;
                                                v297 = 0LL;
                                                v349 = v804;
                                              }
                                              else
                                              {
                                                v348 = v830;
                                                v349 = -1073425151;
                                              }
                                              if ( v297 )
                                              {
                                                DirectUI::HFree(v297, (void *)v310);
                                                v348 = v830;
                                              }
                                              if ( v349 >= 0 )
                                              {
                                                v350 = (unsigned int)v873;
                                                v7 = 0x10000000;
                                                v793 = (SIZE_T)v348;
                                                v348 = 0LL;
                                                v813 = (unsigned int)v873;
                                                v830 = 0LL;
                                                goto LABEL_435;
                                              }
LABEL_434:
                                              v350 = v813;
                                              v7 = -805306367;
LABEL_435:
                                              v771 = v7;
                                              if ( v348 )
                                              {
                                                v351 = GetProcessHeap();
                                                HeapFree(v351, 0, v348);
                                                v350 = v813;
                                                v830 = 0LL;
                                              }
                                              if ( v7 < 0 )
                                                goto LABEL_474;
                                              v774 = 0;
                                              v925 = (void *)v793;
                                              if ( v350 >= 4 )
                                              {
                                                HIDWORD(dwBytes) = *(_DWORD *)v793;
                                                v353 = RtlULongLongAdd(v793, 4LL, (unsigned __int64 *)&v925);
                                                if ( v353 < 0 )
                                                  goto LABEL_472;
                                                v353 = RtlUIntAdd(0, v352, (int *)&v774);
                                                if ( v353 < 0 )
                                                  goto LABEL_472;
                                                if ( v354 - v774 >= v355 )
                                                {
                                                  v356 = *(unsigned int *)v925;
                                                  v353 = RtlULongLongAdd(
                                                           (unsigned __int64)v925,
                                                           v355,
                                                           (unsigned __int64 *)&v925);
                                                  if ( v353 < 0 )
                                                    goto LABEL_472;
                                                  v353 = RtlUIntAdd(v774, v357, (int *)&v774);
                                                  if ( v353 < 0 )
                                                    goto LABEL_472;
                                                  if ( v358 - v774 >= (unsigned int)v356 )
                                                  {
                                                    v353 = RtlUIntAdd(v774, v356, (int *)&v774);
                                                    if ( v353 < 0 )
                                                      goto LABEL_472;
                                                    v361 = v925;
                                                    if ( (unsigned __int64)v359 + v360 >= (unsigned __int64)v925 + v356
                                                      && v360 + v359 - v356 - (unsigned __int64)v925 < 8 )
                                                    {
                                                      v774 = 0;
                                                      v362 = 0LL;
                                                      v781 = 0LL;
                                                      v353 = 0;
                                                      if ( !v925 )
                                                      {
LABEL_461:
                                                        if ( (_DWORD)v356 )
                                                        {
                                                          v370 = GetProcessHeap();
                                                          v362 = HeapAlloc(v370, 8u, v356);
                                                          v781 = (size_t)v362;
                                                          if ( !v362 )
                                                          {
                                                            v353 = -1073741801;
                                                            goto LABEL_469;
                                                          }
                                                          v353 = 0;
                                                        }
                                                        if ( v361 )
                                                        {
                                                          memcpy_0(v362, v361, v356);
                                                          v362 = (void *)v781;
                                                        }
                                                        v809 = v362;
                                                        v808 = __PAIR64__(v356, v774);
LABEL_469:
                                                        if ( v353 < 0 || HIDWORD(dwBytes) == (_DWORD)v808 )
                                                          goto LABEL_472;
                                                        goto LABEL_471;
                                                      }
                                                      v353 = RtlULongLongAdd(
                                                               (unsigned __int64)v925,
                                                               (unsigned int)v356,
                                                               (unsigned __int64 *)&v801);
                                                      if ( v353 < 0 )
                                                        goto LABEL_469;
                                                      v364 = v801;
                                                      if ( v361 < v801 )
                                                      {
                                                        do
                                                        {
                                                          v353 = RtlULongLongAdd(v363, 4LL, (unsigned __int64 *)&v801);
                                                          if ( v353 < 0 )
                                                            goto LABEL_472;
                                                          if ( (unsigned __int64)v801 > v366 )
                                                            goto LABEL_464;
                                                          v367 = RtlUIntAdd(4u, *v365, (int *)&v776);
                                                          v353 = v367;
                                                          if ( v367 >= 0 )
                                                            v369 = v776;
                                                          v855 = v369;
                                                          if ( v367 < 0 )
                                                            goto LABEL_472;
                                                          v353 = RtlULongLongAdd(v368, v369, &pcchLength);
                                                          if ( v353 < 0 )
                                                            goto LABEL_472;
                                                          v363 = pcchLength;
                                                          if ( pcchLength > (unsigned __int64)v364 )
                                                            goto LABEL_464;
                                                          ++v774;
                                                        }
                                                        while ( pcchLength < (unsigned __int64)v364 );
                                                      }
                                                      if ( (void *)v363 == v364 )
                                                      {
                                                        v362 = (void *)v781;
                                                        goto LABEL_461;
                                                      }
LABEL_464:
                                                      v353 = -1073741811;
LABEL_472:
                                                      v7 = v353 | 0x10000000;
                                                      goto LABEL_473;
                                                    }
                                                  }
                                                }
                                              }
LABEL_471:
                                              v353 = -1073741762;
                                              goto LABEL_472;
                                            }
                                            v310 = v307 >> (8 * (8 - v302)) << (8 * (8 - v302));
                                          }
                                          else
                                          {
                                            v772 = -1;
                                            v310 = 0LL;
                                            LODWORD(dwBytes) = 0;
                                          }
                                          v784 = v310;
                                          goto LABEL_420;
                                        }
                                        if ( v802 == (LPVOID)-4LL )
                                        {
                                          *(_DWORD *)v273 = 0;
                                          v273[1] = 0LL;
                                        }
                                        else
                                        {
                                          *(_DWORD *)v273 = v262;
                                          v274 = GetProcessHeap();
                                          v275 = HeapAlloc(v274, 8u, v262);
                                          if ( !v275 )
                                          {
LABEL_363:
                                            v261 = -1073741801;
                                            v235 = 0LL;
                                            goto LABEL_375;
                                          }
                                          v273[1] = v275;
                                          memcpy_0(v275, (char *)v802 + 4, v262);
                                        }
                                        v276 = (const void *)(v781 + 4);
                                        if ( v781 == -4LL )
                                        {
                                          *((_DWORD *)v273 + 4) = 0;
                                          v273[3] = 0LL;
                                        }
                                        else
                                        {
                                          *((_DWORD *)v273 + 4) = v265;
                                          v277 = GetProcessHeap();
                                          v278 = HeapAlloc(v277, 8u, v265);
                                          if ( !v278 )
                                            goto LABEL_363;
                                          v273[3] = v278;
                                          memcpy_0(v278, v276, v265);
                                        }
                                        v279 = v925;
                                        if ( v925 )
                                        {
                                          *((_DWORD *)v273 + 8) = v270;
                                          v280 = GetProcessHeap();
                                          v281 = HeapAlloc(v280, 8u, v270);
                                          if ( !v281 )
                                            goto LABEL_363;
                                          v273[5] = v281;
                                          memcpy_0(v281, v279, v270);
                                          v235 = 0LL;
                                        }
                                        else
                                        {
                                          v235 = 0LL;
                                          *((_DWORD *)v273 + 8) = 0;
                                          v273[5] = 0LL;
                                        }
                                        pcchLength = (size_t)v273;
                                        v261 = 0;
                                        v273 = 0LL;
LABEL_375:
                                        if ( v273 )
                                        {
                                          v282 = (void *)v273[1];
                                          if ( v282 )
                                          {
                                            v283 = GetProcessHeap();
                                            HeapFree(v283, 0, v282);
                                            v273[1] = 0LL;
                                          }
                                          v284 = (void *)v273[3];
                                          if ( v284 )
                                          {
                                            v285 = GetProcessHeap();
                                            HeapFree(v285, 0, v284);
                                            v273[3] = 0LL;
                                          }
                                          v235 = (_QWORD *)v273[5];
                                          if ( v235 )
                                          {
                                            v286 = GetProcessHeap();
                                            HeapFree(v286, 0, v235);
                                            v235 = 0LL;
                                            v273[5] = 0LL;
                                          }
                                          v287 = GetProcessHeap();
                                          HeapFree(v287, 0, v273);
                                        }
                                        goto LABEL_383;
                                      }
                                    }
                                  }
                                  v235 = 0LL;
                                }
                              }
                            }
                          }
                        }
                      }
                      v261 = -1073741675;
                      goto LABEL_395;
                    }
LABEL_474:
                    v136 = v777;
                    goto LABEL_475;
                  }
                  v7 = -2147467259;
                }
                v771 = v7;
                goto LABEL_336;
              }
              v113 = (int *)v783;
              v781 = (size_t)v783;
              if ( (_DWORD)v782 )
              {
                do
                {
                  v114 = RtlUIntAdd(v70, *v113, (int *)&dwBytes + 1);
                  v771 = v114;
                  v7 = v114;
                  if ( v114 >= 0 )
                    v116 = HIDWORD(dwBytes);
                  v820 = v116;
                  if ( v114 < 0 )
                    goto LABEL_155;
                  v771 = RtlULongLongAdd(v115, v116, &v781);
                  v7 = v771;
                  if ( v771 < 0 )
                    goto LABEL_155;
                  v113 = (int *)v781;
                }
                while ( v117 + 1 < (unsigned int)v782 );
              }
              v771 = RtlULongLongAdd((unsigned __int64)v113, v70, (unsigned __int64 *)&v798);
              v7 = v771;
              if ( v771 < 0 )
                goto LABEL_155;
              if ( v118 + 2 <= (_DWORD *)((char *)v783 + HIDWORD(v782)) )
              {
                v119 = v798;
                *v118 = v70;
                *v119 = v823;
                LODWORD(v782) = v782 + 1;
                goto LABEL_155;
              }
LABEL_137:
              v7 = -1073741789;
              v771 = -1073741789;
              goto LABEL_594;
            }
          }
        }
        if ( v7 < 0 )
          goto LABEL_594;
        goto LABEL_140;
      }
      v73 = (int *)v783;
      v781 = (size_t)v783;
      if ( (_DWORD)v782 )
      {
        while ( 1 )
        {
          v74 = RtlUIntAdd(4u, *v73, (int *)&dwBytes + 1);
          v771 = v74;
          v7 = v74;
          if ( v74 >= 0 )
            v77 = HIDWORD(dwBytes);
          v825 = v77;
          if ( v74 < 0 )
            break;
          v771 = RtlULongLongAdd(v76, v77, &v781);
          v7 = v771;
          if ( v771 < 0 )
            goto LABEL_80;
          v73 = (int *)v781;
          if ( v78 + 1 >= (unsigned int)v782 )
            goto LABEL_77;
        }
        v70 = v75;
        goto LABEL_81;
      }
LABEL_77:
      v771 = RtlULongLongAdd((unsigned __int64)v73, 4LL, (unsigned __int64 *)&v798);
      v7 = v771;
      if ( v771 >= 0 )
      {
        if ( (char *)v79 + v17 + 4 > (char *)v783 + HIDWORD(v782) )
          goto LABEL_43;
        v80 = v810;
        v81 = v798;
        *v79 = v17;
        memcpy_0(v81, v80, v17);
        LODWORD(v782) = v782 + 1;
      }
    }
    else
    {
      v7 = -1073741811;
      v771 = -1073741811;
    }
LABEL_80:
    v70 = 4LL;
    goto LABEL_81;
  }
  v5 = -2147024809;
LABEL_1023:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v863);
  if ( v5 < 0 || !v927 )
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
    WPP_SF_Sl(*((_QWORD *)WPP_GLOBAL_Control + 2), v768, v769, v3, v4);
  }
  return (unsigned int)v5;
}
