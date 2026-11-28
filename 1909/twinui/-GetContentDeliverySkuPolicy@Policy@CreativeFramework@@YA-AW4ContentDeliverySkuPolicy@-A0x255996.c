/*
 * XREFs of ?GetContentDeliverySkuPolicy@Policy@CreativeFramework@@YA?AW4ContentDeliverySkuPolicy@?A0x255996f6@@XZ @ 0x1803C4A4C
 * Callers:
 *     ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z @ 0x1803D094C (-IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z.c)
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1803D09E8 (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 * Callees:
 *     RtlULongLongAdd @ 0x180044FA8 (RtlULongLongAdd.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18008B4E0 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800B211B (memcpy_0.c)
 *     ?IsActiveSessionCountLimited@@YA_NXZ @ 0x1800C831C (-IsActiveSessionCountLimited@@YA_NXZ.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_DisableCDMInWVD_33207241@@@wil@@SA_NXZ @ 0x1800C8450 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_Servicing_DisableCDMInWVD_33207241@@@.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??C?$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@QEBAPEAVApplicationIdentityInfo@@XZ @ 0x18018E018 (--C-$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@QEBAPEAVApplicationIdentityInfo@@XZ.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1802AADF8 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x180426248 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?IsNull@?$SP@EV?$SP_HLOCAL@E@@@@SA_NPEAE@Z @ 0x180426274 (-IsNull@-$SP@EV-$SP_HLOCAL@E@@@@SA_NPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x180426284 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     RtlUIntAdd @ 0x1804262B4 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1804262D0 (StringCchLengthW.c)
 */

__int64 __fastcall CreativeFramework::Policy::GetContentDeliverySkuPolicy(__int64 a1)
{
  HLOCAL v1; // rax
  int v2; // r14d
  int v3; // ebx
  HANDLE ProcessHeap; // rax
  void *v5; // rsi
  unsigned int v6; // esi
  HANDLE v7; // rax
  void *v8; // r14
  int v9; // eax
  unsigned int v10; // r11d
  int v11; // eax
  unsigned int v12; // r11d
  int v13; // eax
  unsigned int v14; // r9d
  int v15; // r10d
  unsigned int v16; // r11d
  int v17; // eax
  int v18; // r10d
  unsigned int v19; // r11d
  int v20; // eax
  size_t v21; // rdx
  int v22; // r10d
  unsigned int v23; // r11d
  int v24; // eax
  unsigned int v25; // r11d
  int v26; // eax
  int v27; // r10d
  unsigned int v28; // r11d
  int v29; // eax
  int v30; // r10d
  unsigned int v31; // esi
  HANDLE v32; // rax
  LPVOID v33; // r9
  _DWORD *v34; // r9
  _DWORD *v35; // rcx
  unsigned int v36; // eax
  int v37; // eax
  __int64 v38; // rdx
  unsigned int *v39; // r9
  unsigned __int64 v40; // r9
  unsigned int v41; // r10d
  int v42; // r11d
  unsigned int *v43; // r9
  unsigned int v44; // r10d
  const void *v45; // rdx
  void *v46; // rcx
  int v47; // eax
  __int64 v48; // rdx
  unsigned int *v49; // r9
  int v50; // eax
  unsigned __int64 v51; // r9
  unsigned int v52; // r10d
  int v53; // r11d
  unsigned int *v54; // r9
  unsigned int v55; // r10d
  const void *v56; // rdx
  void *v57; // rcx
  int v58; // eax
  __int64 v59; // rdx
  size_t v60; // rdx
  unsigned int *v61; // r9
  int v62; // eax
  unsigned __int64 v63; // r9
  unsigned int v64; // r10d
  int v65; // r11d
  _DWORD *v66; // r9
  _QWORD *v67; // rax
  int v68; // eax
  __int64 v69; // rdx
  int v70; // esi
  unsigned int *v71; // r9
  int v72; // eax
  unsigned __int64 v73; // r9
  unsigned int v74; // r10d
  _DWORD *v75; // r9
  __int64 v76; // r11
  void *v77; // rcx
  int v78; // eax
  __int64 v79; // rdx
  unsigned int *v80; // r9
  unsigned __int64 v81; // r9
  unsigned int v82; // r10d
  int v83; // r11d
  _DWORD *v84; // r9
  _DWORD *v85; // rcx
  int v86; // eax
  __int64 v87; // rdx
  unsigned int *v88; // r9
  int v89; // eax
  unsigned __int64 v90; // r9
  unsigned int v91; // r10d
  int v92; // r11d
  _DWORD *v93; // r9
  _DWORD *v94; // rcx
  int v95; // eax
  __int64 v96; // rcx
  unsigned int v97; // r10d
  int v98; // eax
  unsigned int v99; // r10d
  unsigned int v100; // r9d
  int v101; // eax
  unsigned int v102; // r9d
  int v103; // eax
  unsigned int v104; // r9d
  int v105; // eax
  unsigned int v106; // r9d
  int v107; // eax
  unsigned int v108; // r9d
  unsigned int v109; // eax
  unsigned int v110; // r9d
  LPVOID v111; // r10
  int v112; // r14d
  unsigned int v113; // eax
  unsigned int v114; // esi
  HANDLE v115; // rax
  _DWORD *v116; // rsi
  void *v117; // rcx
  HANDLE v118; // rax
  size_t *v119; // rsi
  int v120; // r14d
  unsigned __int64 v121; // r14
  _BYTE *v122; // rax
  unsigned __int8 *v123; // r9
  unsigned __int8 v124; // dl
  unsigned __int64 v125; // rcx
  _BYTE *v126; // r10
  int v127; // r11d
  signed int v128; // esi
  unsigned int v129; // eax
  char v130; // r11
  int v131; // r14d
  int v132; // r8d
  int v133; // ecx
  unsigned int v134; // r11d
  int v135; // ecx
  char v136; // r8
  unsigned __int8 *v137; // rcx
  size_t v138; // rdi
  unsigned int v139; // r15d
  int v140; // r14d
  int v141; // r10d
  int v142; // r9d
  int v143; // r11d
  int v144; // r8d
  int v145; // r11d
  int v146; // r8d
  int v147; // r11d
  unsigned int v148; // r8d
  int v149; // r11d
  int v150; // r8d
  int v151; // r11d
  int v152; // r8d
  int v153; // r11d
  int v154; // r8d
  unsigned int v155; // r11d
  unsigned int v156; // r8d
  int v157; // r11d
  int v158; // r8d
  int v159; // r11d
  int v160; // r8d
  int v161; // r11d
  int v162; // r8d
  int v163; // r11d
  int v164; // r8d
  unsigned int v165; // r11d
  int v166; // r8d
  _BYTE *v167; // rcx
  void *v168; // rcx
  unsigned int v169; // r14d
  HANDLE v170; // rax
  _DWORD *v171; // rax
  size_t v172; // rsi
  HANDLE v173; // rax
  void *v174; // rax
  HANDLE v175; // rax
  _OWORD *v176; // rax
  HANDLE v177; // rax
  _QWORD *v178; // rax
  HANDLE v179; // rax
  HANDLE v180; // rax
  HANDLE v181; // rax
  HANDLE v182; // rax
  HANDLE v183; // rax
  HANDLE v184; // rax
  HANDLE v185; // rax
  HANDLE v186; // rax
  HANDLE v187; // rax
  unsigned int *v188; // rsi
  int v189; // r14d
  unsigned int v190; // eax
  unsigned int v191; // esi
  HANDLE v192; // rax
  _DWORD *v193; // r14
  const void **v194; // rsi
  void *v195; // rcx
  void *v196; // rcx
  void *v197; // rcx
  int v198; // eax
  void *v199; // rsi
  HANDLE v200; // rax
  int v201; // eax
  unsigned int v202; // eax
  int v203; // eax
  unsigned int v204; // r9d
  unsigned int *v205; // rcx
  int v206; // r10d
  int v207; // r10d
  void *v208; // rax
  unsigned int *v209; // rcx
  int v210; // r10d
  unsigned int v211; // r9d
  int v212; // r10d
  void *v213; // rax
  unsigned int v214; // r11d
  unsigned int v215; // r10d
  unsigned int v216; // eax
  unsigned int v217; // esi
  HANDLE v218; // rax
  unsigned int *v219; // rax
  unsigned int *v220; // rsi
  bool v221; // sf
  unsigned int v222; // r9d
  FARPROC v223; // rax
  int v224; // eax
  unsigned __int64 v225; // rax
  int v226; // r14d
  SIZE_T v227; // rsi
  unsigned int v228; // ecx
  int v229; // r9d
  int v230; // r9d
  int v231; // r9d
  unsigned int v232; // r10d
  unsigned int v233; // r10d
  int v234; // r9d
  int v235; // r9d
  unsigned int v236; // r11d
  int v237; // r9d
  int v238; // r10d
  int v239; // r11d
  HANDLE v240; // rax
  size_t *v241; // rsi
  const void *v242; // r14
  HANDLE v243; // rax
  void *v244; // rax
  const void *v245; // r14
  SIZE_T v246; // rax
  HANDLE v247; // rax
  void *v248; // rax
  void *v249; // r14
  SIZE_T v250; // rax
  HANDLE v251; // rax
  void *v252; // rax
  HANDLE v253; // rax
  HANDLE v254; // rax
  HANDLE v255; // rax
  HANDLE v256; // rax
  size_t *v257; // rsi
  HANDLE v258; // rax
  HANDLE v259; // rax
  HANDLE v260; // rax
  HANDLE v261; // rax
  unsigned __int64 v262; // r14
  void *v263; // rdx
  void *v264; // r9
  unsigned __int8 *v265; // r10
  _BYTE *v266; // rax
  unsigned int v267; // r8d
  int v268; // esi
  char v269; // r11
  int v270; // eax
  int v271; // ecx
  int v272; // r11d
  unsigned int v273; // r11d
  unsigned int v274; // esi
  int v275; // ecx
  char v276; // r9
  int v277; // esi
  int v278; // r14d
  unsigned __int8 *v279; // r8
  size_t v280; // rbx
  int v281; // r15d
  unsigned int v282; // ecx
  int v283; // r10d
  int v284; // r11d
  unsigned int v285; // r9d
  int v286; // esi
  int v287; // r11d
  unsigned int v288; // esi
  int v289; // r11d
  int v290; // esi
  unsigned int v291; // r11d
  int v292; // esi
  int v293; // r11d
  int v294; // esi
  unsigned int v295; // r11d
  int v296; // esi
  int v297; // r11d
  unsigned int v298; // r8d
  int v299; // r11d
  int v300; // r8d
  int v301; // r11d
  int v302; // r8d
  int v303; // r11d
  int v304; // r8d
  int v305; // r11d
  int v306; // r8d
  unsigned int v307; // r11d
  int v308; // r8d
  int v309; // ecx
  int v310; // eax
  int v311; // ecx
  int v312; // r11d
  _BYTE *v313; // rcx
  unsigned __int64 i; // rax
  void *v315; // rsi
  int v316; // r14d
  unsigned int v317; // r9d
  HANDLE v318; // rax
  int v319; // r14d
  int v320; // r9d
  int v321; // r9d
  unsigned int v322; // r10d
  unsigned int v323; // r9d
  __int64 v324; // r10
  __int64 v325; // r11
  void *v326; // rsi
  void *v327; // rcx
  SIZE_T v328; // r9
  SIZE_T v329; // r11
  unsigned int *v330; // r9
  size_t v331; // r11
  int v332; // eax
  unsigned __int64 v333; // r9
  unsigned int v334; // r10d
  HANDLE v335; // rax
  void *v336; // rsi
  HANDLE v337; // rax
  _QWORD *v338; // rsi
  HANDLE v339; // rax
  HANDLE v340; // rax
  HANDLE v341; // rax
  HANDLE v342; // rax
  void *v343; // rsi
  HANDLE v344; // rax
  void *v345; // rsi
  HANDLE v346; // rax
  _QWORD *v347; // rsi
  HANDLE v348; // rax
  HANDLE v349; // rax
  HANDLE v350; // rax
  HANDLE v351; // rax
  void *v352; // rsi
  HANDLE v353; // rax
  int v354; // r9d
  int *v355; // rax
  LPVOID v356; // rcx
  unsigned int v357; // r10d
  int v358; // r9d
  int v359; // r9d
  _QWORD *v360; // rax
  LPVOID v361; // rcx
  unsigned int v362; // r10d
  int v363; // r9d
  int v364; // r9d
  _DWORD *v365; // rax
  LPVOID v366; // rcx
  unsigned int v367; // r10d
  int v368; // r9d
  int v369; // r10d
  void *v370; // r11
  unsigned int *v371; // rcx
  unsigned int v372; // esi
  int v373; // r9d
  int v374; // r9d
  unsigned int *v375; // rax
  unsigned int v376; // esi
  unsigned int *v377; // rcx
  unsigned int v378; // r10d
  const void *v379; // r11
  int v380; // r9d
  int v381; // r9d
  _DWORD *v382; // rax
  int v383; // ecx
  void *v384; // rsi
  HANDLE v385; // rax
  void *v386; // rsi
  HANDLE v387; // rax
  void *v388; // rsi
  HANDLE v389; // rax
  void *v390; // rsi
  HANDLE v391; // rax
  HANDLE v392; // rax
  void *v393; // rsi
  unsigned int v394; // esi
  HANDLE v395; // rax
  void *v396; // rax
  int v397; // eax
  unsigned int v398; // r9d
  int v399; // r10d
  int v400; // eax
  int v401; // r10d
  int v402; // eax
  int v403; // r10d
  unsigned int v404; // esi
  HANDLE v405; // rax
  LPVOID v406; // r9
  _DWORD *v407; // r9
  _DWORD *v408; // rcx
  unsigned int v409; // r9d
  unsigned int *v410; // r10
  int v411; // esi
  unsigned __int64 v412; // r10
  unsigned int v413; // r9d
  int v414; // esi
  _DWORD *v415; // r10
  size_t v416; // r11
  const void *v417; // rdx
  void *v418; // rcx
  unsigned int *v419; // r10
  int v420; // esi
  unsigned __int64 v421; // r10
  unsigned int v422; // r9d
  int v423; // esi
  unsigned int *v424; // r10
  unsigned int v425; // r11d
  const void *v426; // rdx
  void *v427; // rcx
  unsigned int *v428; // r10
  unsigned __int64 v429; // r10
  unsigned int v430; // r9d
  int v431; // r11d
  _DWORD *v432; // r10
  _QWORD *v433; // rax
  __int64 v434; // rcx
  unsigned int v435; // r9d
  int v436; // esi
  unsigned int v437; // r10d
  size_t v438; // r11
  unsigned int v439; // eax
  unsigned int v440; // esi
  HANDLE v441; // rax
  _DWORD *v442; // r9
  __int64 v443; // r9
  void *v444; // rcx
  HANDLE v445; // rax
  int v446; // esi
  int v447; // esi
  unsigned __int64 v448; // rsi
  _BYTE *v449; // rax
  unsigned __int8 *v450; // r9
  unsigned __int8 v451; // dl
  unsigned __int64 v452; // rcx
  _BYTE *v453; // rcx
  unsigned int v454; // r10d
  int v455; // r11d
  unsigned int v456; // eax
  int v457; // r11d
  char v458; // r10
  int v459; // edi
  unsigned int v460; // esi
  int v461; // r8d
  unsigned int v462; // r11d
  int v463; // r8d
  char v464; // r14
  size_t v465; // rdi
  int v466; // r15d
  unsigned int v467; // esi
  int v468; // edx
  unsigned __int8 *v469; // rcx
  int v470; // r9d
  int v471; // r8d
  int v472; // r11d
  int v473; // r10d
  int v474; // r11d
  int v475; // r10d
  int v476; // r11d
  unsigned int v477; // r10d
  int v478; // r11d
  int v479; // r10d
  int v480; // r11d
  int v481; // r10d
  int v482; // r11d
  int v483; // r10d
  unsigned int v484; // r11d
  unsigned int v485; // r10d
  int v486; // r11d
  int v487; // r10d
  int v488; // r11d
  int v489; // r10d
  int v490; // r11d
  int v491; // r10d
  int v492; // r11d
  int v493; // r10d
  unsigned int v494; // r11d
  int v495; // r10d
  _BYTE *v496; // rcx
  SIZE_T v497; // rcx
  unsigned int v498; // esi
  HANDLE v499; // rax
  _DWORD *v500; // rax
  _DWORD *v501; // rbx
  HANDLE v502; // rax
  void *v503; // rax
  HANDLE v504; // rax
  _OWORD *v505; // rax
  HANDLE v506; // rax
  _QWORD *v507; // rax
  HANDLE v508; // rax
  HANDLE v509; // rax
  HANDLE v510; // rax
  HANDLE v511; // rax
  size_t *v512; // rbx
  HANDLE v513; // rax
  HANDLE v514; // rax
  HANDLE v515; // rax
  HANDLE v516; // rax
  HANDLE v517; // rax
  unsigned int *v518; // rbx
  int v519; // esi
  unsigned int v520; // eax
  unsigned int v521; // ebx
  HANDLE v522; // rax
  _DWORD *v523; // rsi
  const void **v524; // rbx
  void *v525; // rcx
  void *v526; // rcx
  void *v527; // rcx
  int v528; // eax
  void *v529; // rbx
  HANDLE v530; // rax
  int v531; // eax
  unsigned int v532; // eax
  int v533; // eax
  unsigned int v534; // r9d
  _DWORD *v535; // rcx
  int v536; // ebx
  int v537; // ebx
  void *v538; // rax
  _DWORD *v539; // rcx
  int v540; // ebx
  unsigned int v541; // ebx
  unsigned int v542; // r9d
  void *v543; // rax
  unsigned int v544; // r10d
  unsigned int v545; // eax
  unsigned int v546; // ebx
  HANDLE v547; // rax
  unsigned int *v548; // rax
  unsigned int *v549; // rbx
  bool v550; // sf
  unsigned int v551; // r9d
  FARPROC ProcAddress; // rax
  int v553; // eax
  unsigned __int64 v554; // rax
  int v555; // esi
  DirectUI *v556; // rbx
  SIZE_T v557; // rbx
  unsigned int v558; // ecx
  int v559; // r9d
  int v560; // r9d
  int v561; // r9d
  unsigned int v562; // r10d
  unsigned int v563; // r10d
  int v564; // r9d
  int v565; // r9d
  unsigned int v566; // r11d
  int v567; // r9d
  int v568; // r10d
  int v569; // r11d
  HANDLE v570; // rax
  _QWORD *v571; // rax
  _QWORD *v572; // rbx
  const void *v573; // rsi
  HANDLE v574; // rax
  void *v575; // rax
  const void *v576; // rsi
  SIZE_T v577; // rax
  HANDLE v578; // rax
  void *v579; // rax
  void *v580; // rsi
  SIZE_T v581; // rax
  HANDLE v582; // rax
  void *v583; // rax
  HANDLE v584; // rax
  HANDLE v585; // rax
  HANDLE v586; // rax
  HANDLE v587; // rax
  size_t *v588; // rbx
  HANDLE v589; // rax
  HANDLE v590; // rax
  HANDLE v591; // rax
  HANDLE v592; // rax
  __int64 v593; // rsi
  SIZE_T v594; // rsi
  DirectUI *v595; // rax
  void *v596; // rdx
  int v597; // r11d
  DirectUI *v598; // r9
  unsigned __int8 *v599; // r10
  int v600; // ebx
  unsigned int v601; // r8d
  char v602; // r14
  int v603; // eax
  int v604; // ecx
  int v605; // r11d
  unsigned int v606; // ebx
  int v607; // ecx
  char v608; // r14
  int v609; // esi
  size_t v610; // r15
  unsigned int v611; // r14d
  unsigned __int8 *v612; // rcx
  unsigned int v613; // r10d
  int v614; // r11d
  int v615; // r9d
  int v616; // eax
  int v617; // r9d
  unsigned int v618; // r8d
  int v619; // r11d
  unsigned int v620; // r8d
  int v621; // r11d
  int v622; // r8d
  unsigned int v623; // r11d
  int v624; // r8d
  int v625; // r11d
  int v626; // r8d
  unsigned int v627; // r11d
  int v628; // r8d
  int v629; // r11d
  unsigned int v630; // r8d
  int v631; // r11d
  int v632; // r8d
  int v633; // r11d
  int v634; // r8d
  int v635; // r11d
  int v636; // r8d
  int v637; // r11d
  int v638; // r8d
  unsigned int v639; // r11d
  int v640; // r8d
  unsigned int v641; // ecx
  int v642; // r11d
  _BYTE *v643; // rcx
  SIZE_T j; // rax
  int v645; // edi
  unsigned int v646; // r9d
  HANDLE v647; // rax
  int v648; // esi
  int v649; // r9d
  int v650; // r9d
  unsigned int v651; // r10d
  unsigned int v652; // r9d
  __int64 v653; // r10
  __int64 v654; // r11
  void *v655; // rbx
  SIZE_T v656; // rdi
  void *v657; // rax
  SIZE_T v658; // r9
  SIZE_T v659; // r11
  unsigned int *v660; // r9
  size_t v661; // r11
  int v662; // eax
  unsigned __int64 v663; // r9
  unsigned int v664; // r10d
  HANDLE v665; // rax
  void *v666; // rbx
  HANDLE v667; // rax
  _QWORD *v668; // rbx
  void *v669; // rdi
  HANDLE v670; // rax
  void *v671; // rdi
  HANDLE v672; // rax
  void *v673; // rdi
  HANDLE v674; // rax
  HANDLE v675; // rax
  void *v676; // rbx
  HANDLE v677; // rax
  void *v678; // rbx
  HANDLE v679; // rax
  _QWORD *v680; // rbx
  void *v681; // rdi
  HANDLE v682; // rax
  void *v683; // rdi
  HANDLE v684; // rax
  void *v685; // rdi
  HANDLE v686; // rax
  HANDLE v687; // rax
  void *v688; // rbx
  HANDLE v689; // rax
  unsigned int *v690; // rbx
  unsigned int v691; // r9d
  int v692; // r10d
  int *v693; // rax
  int v694; // r9d
  int v695; // r9d
  _QWORD *v696; // r11
  _QWORD *v697; // rax
  void *v698; // rbx
  HANDLE v699; // rax
  void *v700; // rbx
  HANDLE v701; // rax
  void *v702; // rbx
  HANDLE v703; // rax
  void *v704; // rbx
  HANDLE v705; // rax
  unsigned int *v706; // rdx
  unsigned int *v707; // rcx
  HLOCAL v709; // rax
  __int64 v710; // rcx
  HANDLE v711; // rax
  void *v712; // rax
  void *v713; // rsi
  int v714; // r14d
  void *v715; // rsi
  HANDLE v716; // rax
  void *v717; // rsi
  HANDLE v718; // rax
  void *v719; // rsi
  HANDLE v720; // rax
  void *v721; // rsi
  HANDLE v722; // rax
  HANDLE v723; // rax
  void *v724; // rax
  size_t v725; // rsi
  unsigned int v726; // esi
  HANDLE v727; // rax
  void *v728; // rax
  int v729; // eax
  unsigned int v730; // r9d
  int v731; // r10d
  int v732; // eax
  int v733; // r10d
  int v734; // eax
  int v735; // r10d
  unsigned int v736; // esi
  HANDLE v737; // rax
  LPVOID v738; // rax
  int v739; // esi
  _DWORD *v740; // r9
  _DWORD *v741; // rcx
  unsigned int v742; // r9d
  unsigned int v743; // esi
  HANDLE v744; // rax
  void *v745; // rax
  SIZE_T v746; // r14
  int v747; // eax
  unsigned int v748; // r11d
  int v749; // eax
  int v750; // eax
  unsigned int v751; // r11d
  int v752; // eax
  unsigned int v753; // r9d
  int v754; // r10d
  int v755; // eax
  unsigned int v756; // r11d
  int v757; // eax
  int v758; // r10d
  int v759; // eax
  unsigned int v760; // r11d
  int v761; // eax
  size_t v762; // rdx
  int v763; // r10d
  int v764; // eax
  unsigned int v765; // r11d
  int v766; // eax
  int v767; // eax
  unsigned int v768; // r11d
  int v769; // eax
  int v770; // r10d
  int v771; // eax
  unsigned int v772; // r11d
  int v773; // eax
  int v774; // r10d
  unsigned int v775; // esi
  HANDLE v776; // rax
  LPVOID v777; // rax
  SIZE_T *v778; // rsi
  _DWORD *v779; // r9
  _DWORD *v780; // rcx
  unsigned int v781; // eax
  int v782; // eax
  __int64 v783; // rdx
  unsigned int *v784; // r9
  int v785; // eax
  unsigned __int64 v786; // r9
  unsigned int v787; // r10d
  int v788; // r11d
  unsigned int *v789; // r9
  unsigned int v790; // r10d
  const void *v791; // rdx
  void *v792; // rcx
  int v793; // eax
  __int64 v794; // rdx
  unsigned int *v795; // r9
  int v796; // eax
  unsigned __int64 v797; // r9
  unsigned int v798; // r10d
  int v799; // r11d
  unsigned int *v800; // r9
  unsigned int v801; // r10d
  const void *v802; // rdx
  void *v803; // rcx
  int v804; // eax
  size_t v805; // rdx
  unsigned int *v806; // r9
  int v807; // eax
  unsigned __int64 v808; // r9
  unsigned int v809; // r10d
  int v810; // r11d
  _DWORD *v811; // r9
  _QWORD *v812; // rax
  int v813; // eax
  __int64 v814; // rdx
  unsigned int *v815; // r9
  int v816; // eax
  unsigned __int64 v817; // r9
  unsigned int v818; // r10d
  _DWORD *v819; // r9
  __int64 v820; // r11
  void *v821; // rcx
  int v822; // eax
  __int64 v823; // rdx
  unsigned int *v824; // r9
  int v825; // eax
  unsigned __int64 v826; // r9
  unsigned int v827; // r10d
  int v828; // r11d
  _DWORD *v829; // r9
  _DWORD *v830; // rcx
  int v831; // eax
  __int64 v832; // rdx
  unsigned int *v833; // r9
  int v834; // eax
  unsigned __int64 v835; // r9
  unsigned int v836; // r10d
  int v837; // r11d
  _DWORD *v838; // r9
  _DWORD *v839; // rcx
  int v840; // eax
  __int64 v841; // rcx
  unsigned int v842; // r10d
  int v843; // eax
  unsigned int v844; // r10d
  unsigned int v845; // r9d
  int v846; // eax
  unsigned int v847; // r9d
  int v848; // eax
  unsigned int v849; // r9d
  int v850; // eax
  unsigned int v851; // r9d
  int v852; // eax
  unsigned int v853; // r9d
  unsigned int v854; // eax
  unsigned int v855; // r9d
  LPVOID v856; // r10
  int v857; // r14d
  unsigned int v858; // eax
  unsigned int v859; // esi
  HANDLE v860; // rax
  _DWORD *v861; // rsi
  LPVOID v862; // rcx
  HANDLE v863; // rax
  int v864; // r14d
  unsigned __int64 v865; // r14
  _BYTE *v866; // rax
  unsigned int v867; // r10d
  unsigned __int8 *v868; // r9
  unsigned __int8 v869; // dl
  unsigned __int64 v870; // rcx
  _BYTE *v871; // rsi
  int v872; // r11d
  unsigned int v873; // eax
  int v874; // r11d
  char v875; // r10
  unsigned int v876; // edi
  int v877; // r8d
  int v878; // ecx
  unsigned int v879; // r11d
  int v880; // ecx
  char v881; // r8
  unsigned __int8 *v882; // rcx
  int v883; // edi
  unsigned int v884; // r15d
  int v885; // edx
  SIZE_T v886; // rsi
  int v887; // r9d
  int v888; // r8d
  int v889; // r11d
  int v890; // r10d
  int v891; // r11d
  int v892; // r10d
  int v893; // r11d
  unsigned int v894; // r10d
  int v895; // r11d
  int v896; // r10d
  int v897; // r11d
  int v898; // r10d
  int v899; // r11d
  int v900; // r10d
  unsigned int v901; // r11d
  unsigned int v902; // r10d
  int v903; // r11d
  int v904; // r10d
  int v905; // r11d
  int v906; // r10d
  int v907; // r11d
  int v908; // r10d
  int v909; // r11d
  int v910; // r10d
  unsigned int v911; // r11d
  int v912; // r10d
  _BYTE *v913; // rcx
  size_t v914; // rcx
  unsigned int v915; // r14d
  HANDLE v916; // rax
  _DWORD *v917; // rax
  size_t v918; // rsi
  HANDLE v919; // rax
  void *v920; // rax
  HANDLE v921; // rax
  _OWORD *v922; // rax
  HANDLE v923; // rax
  _QWORD *v924; // rax
  HANDLE v925; // rax
  HANDLE v926; // rax
  HANDLE v927; // rax
  HANDLE v928; // rax
  HANDLE v929; // rax
  HANDLE v930; // rax
  HANDLE v931; // rax
  HANDLE v932; // rax
  HANDLE v933; // rax
  unsigned int *v934; // rsi
  void *v935; // r10
  int v936; // r14d
  unsigned int v937; // eax
  unsigned int v938; // esi
  HANDLE v939; // rax
  _DWORD *v940; // rax
  const void **v941; // rsi
  void *v942; // rcx
  int v943; // eax
  void *v944; // rcx
  int v945; // eax
  void *v946; // rcx
  int v947; // eax
  void *v948; // rsi
  HANDLE v949; // rax
  unsigned int v950; // esi
  int v951; // eax
  __int64 v952; // r10
  unsigned int v953; // eax
  int v954; // eax
  unsigned int v955; // r9d
  _DWORD *v956; // rcx
  int v957; // r10d
  int v958; // r10d
  void *v959; // rax
  _DWORD *v960; // rcx
  unsigned int v961; // r9d
  int v962; // r10d
  unsigned int v963; // r10d
  void *v964; // rax
  unsigned int v965; // r11d
  unsigned int v966; // eax
  unsigned int v967; // esi
  HANDLE v968; // rax
  unsigned int *v969; // rax
  unsigned int *v970; // rsi
  bool v971; // sf
  unsigned int v972; // r9d
  FARPROC v973; // rax
  int v974; // eax
  DirectUI *v975; // r11
  int v976; // r14d
  SIZE_T v977; // rsi
  int v978; // r9d
  int v979; // r9d
  int v980; // r9d
  unsigned int v981; // r10d
  unsigned int v982; // r10d
  int v983; // r9d
  int v984; // r9d
  unsigned int v985; // r11d
  SIZE_T *v986; // rax
  DirectUI *v987; // rsi
  int v988; // r9d
  int v989; // r10d
  int v990; // r11d
  HANDLE v991; // rax
  _QWORD *v992; // rax
  size_t v993; // rsi
  const void *v994; // r14
  HANDLE v995; // rax
  void *v996; // rax
  const void *v997; // r14
  SIZE_T v998; // rax
  HANDLE v999; // rax
  void *v1000; // rax
  void *v1001; // r14
  SIZE_T v1002; // rax
  HANDLE v1003; // rax
  void *v1004; // rax
  HANDLE v1005; // rax
  HANDLE v1006; // rax
  HANDLE v1007; // rax
  HANDLE v1008; // rax
  SIZE_T *v1009; // rsi
  HANDLE v1010; // rax
  HANDLE v1011; // rax
  HANDLE v1012; // rax
  HANDLE v1013; // rax
  __int64 v1014; // r14
  unsigned __int64 v1015; // r14
  DirectUI *v1016; // rax
  void *v1017; // rdx
  DirectUI *v1018; // r10
  unsigned __int8 *v1019; // r11
  unsigned int v1020; // r9d
  int v1021; // esi
  char v1022; // r8
  int v1023; // eax
  int v1024; // ecx
  unsigned int v1025; // r8d
  unsigned int v1026; // esi
  int v1027; // ecx
  char v1028; // r10
  int v1029; // r8d
  int v1030; // r14d
  unsigned __int8 *v1031; // r9
  size_t v1032; // rbx
  int v1033; // r15d
  unsigned int v1034; // ecx
  int v1035; // r11d
  int v1036; // esi
  unsigned int v1037; // r10d
  int v1038; // r8d
  int v1039; // esi
  unsigned int v1040; // r8d
  int v1041; // esi
  int v1042; // r8d
  unsigned int v1043; // esi
  int v1044; // r8d
  int v1045; // esi
  int v1046; // r8d
  unsigned int v1047; // esi
  int v1048; // r8d
  int v1049; // esi
  unsigned int v1050; // r9d
  int v1051; // esi
  int v1052; // r9d
  int v1053; // esi
  int v1054; // r9d
  int v1055; // r8d
  int v1056; // r9d
  int v1057; // r8d
  int v1058; // r9d
  unsigned int v1059; // r8d
  int v1060; // r9d
  int v1061; // ecx
  int v1062; // eax
  int v1063; // ecx
  int v1064; // r8d
  _BYTE *v1065; // rcx
  unsigned __int64 k; // rax
  int v1067; // r14d
  unsigned int v1068; // r9d
  HANDLE v1069; // rax
  int v1070; // r14d
  int v1071; // r9d
  int v1072; // r9d
  unsigned int v1073; // r10d
  unsigned int v1074; // r9d
  __int64 v1075; // r10
  __int64 v1076; // r11
  const void *v1077; // rsi
  void *v1078; // rcx
  size_t v1079; // r9
  SIZE_T v1080; // r11
  unsigned int *v1081; // r9
  SIZE_T v1082; // r11
  int v1083; // eax
  unsigned __int64 v1084; // r9
  unsigned int v1085; // r10d
  HANDLE v1086; // rax
  void *v1087; // rsi
  HANDLE v1088; // rax
  _QWORD *v1089; // rsi
  HANDLE v1090; // rax
  HANDLE v1091; // rax
  HANDLE v1092; // rax
  HANDLE v1093; // rax
  void *v1094; // rsi
  HANDLE v1095; // rax
  void *v1096; // rsi
  HANDLE v1097; // rax
  _QWORD *v1098; // rsi
  HANDLE v1099; // rax
  HANDLE v1100; // rax
  HANDLE v1101; // rax
  HANDLE v1102; // rax
  void *v1103; // rsi
  HANDLE v1104; // rax
  int v1105; // r9d
  int *v1106; // rax
  LPVOID v1107; // rcx
  unsigned int v1108; // r10d
  int v1109; // r9d
  int v1110; // r9d
  _QWORD *v1111; // rax
  LPVOID v1112; // rcx
  unsigned int v1113; // r10d
  int v1114; // r9d
  int v1115; // r9d
  _DWORD *v1116; // rax
  LPVOID v1117; // rcx
  unsigned int v1118; // r10d
  int v1119; // r9d
  int v1120; // r10d
  void *v1121; // r11
  unsigned int *v1122; // rcx
  unsigned int v1123; // esi
  int v1124; // r9d
  int v1125; // r9d
  unsigned int *v1126; // rax
  unsigned int v1127; // esi
  _DWORD *v1128; // rcx
  unsigned int v1129; // r10d
  const void *v1130; // r11
  int v1131; // r9d
  int v1132; // r9d
  _DWORD *v1133; // rax
  int v1134; // ecx
  unsigned int *v1135; // r10
  unsigned __int64 v1136; // r10
  unsigned int v1137; // r9d
  int v1138; // esi
  _DWORD *v1139; // r10
  size_t v1140; // r11
  const void *v1141; // rdx
  void *v1142; // rcx
  unsigned int *v1143; // r10
  unsigned __int64 v1144; // r10
  unsigned int v1145; // r9d
  int v1146; // esi
  unsigned int *v1147; // r10
  unsigned int v1148; // r11d
  const void *v1149; // rdx
  void *v1150; // rcx
  unsigned int *v1151; // r10
  unsigned __int64 v1152; // r10
  unsigned int v1153; // r9d
  int v1154; // r11d
  _DWORD *v1155; // r10
  _QWORD *v1156; // rax
  __int64 v1157; // rcx
  unsigned int v1158; // r9d
  int v1159; // esi
  unsigned int v1160; // r10d
  SIZE_T v1161; // r11
  unsigned int v1162; // eax
  unsigned int v1163; // esi
  HANDLE v1164; // rax
  void *v1165; // r9
  __int64 v1166; // r9
  LPVOID v1167; // rcx
  HANDLE v1168; // rax
  int v1169; // esi
  int v1170; // esi
  unsigned __int64 v1171; // rsi
  void *v1172; // rax
  unsigned __int8 *v1173; // r10
  unsigned __int8 v1174; // dl
  unsigned __int64 v1175; // rcx
  SIZE_T v1176; // r8
  _BYTE *v1177; // rcx
  int v1178; // r11d
  signed int v1179; // esi
  unsigned int v1180; // eax
  char v1181; // r11
  int v1182; // r8d
  int v1183; // edx
  int v1184; // r9d
  int v1185; // r9d
  int v1186; // r11d
  unsigned int v1187; // r11d
  int v1188; // r9d
  char v1189; // r14
  SIZE_T v1190; // rdi
  int v1191; // r15d
  int v1192; // edx
  unsigned int v1193; // r14d
  unsigned __int8 *v1194; // rcx
  int v1195; // r10d
  int v1196; // r9d
  int v1197; // r11d
  int v1198; // r8d
  int v1199; // r11d
  int v1200; // r8d
  int v1201; // r11d
  unsigned int v1202; // r8d
  int v1203; // r11d
  int v1204; // r8d
  int v1205; // r11d
  int v1206; // r8d
  int v1207; // r11d
  int v1208; // r8d
  unsigned int v1209; // r11d
  unsigned int v1210; // r8d
  int v1211; // r11d
  int v1212; // r8d
  int v1213; // r11d
  int v1214; // r8d
  int v1215; // r11d
  int v1216; // r8d
  int v1217; // r11d
  int v1218; // r8d
  unsigned int v1219; // r11d
  int v1220; // r8d
  _BYTE *v1221; // rcx
  void *v1222; // rsi
  HANDLE v1223; // rax
  LPVOID *v1224; // rbx
  unsigned int v1225; // eax
  HANDLE v1226; // rax
  void *v1227; // rax
  HANDLE v1228; // rax
  _OWORD *v1229; // rax
  HANDLE v1230; // rax
  _QWORD *v1231; // rax
  HANDLE v1232; // rax
  HANDLE v1233; // rax
  HANDLE v1234; // rax
  HANDLE v1235; // rax
  LPVOID *v1236; // rbx
  HANDLE v1237; // rax
  HANDLE v1238; // rax
  HANDLE v1239; // rax
  HANDLE v1240; // rax
  HANDLE v1241; // rax
  unsigned int *v1242; // rbx
  int v1243; // esi
  void *v1244; // r9
  unsigned int v1245; // eax
  unsigned int v1246; // ebx
  HANDLE v1247; // rax
  _DWORD *v1248; // rax
  const void **v1249; // rbx
  void *v1250; // rcx
  int v1251; // eax
  LPVOID v1252; // rcx
  int v1253; // eax
  LPVOID v1254; // rcx
  int v1255; // eax
  void *v1256; // rbx
  HANDLE v1257; // rax
  int v1258; // eax
  unsigned int v1259; // eax
  int v1260; // eax
  unsigned int v1261; // r9d
  _DWORD *v1262; // rcx
  int v1263; // ebx
  int v1264; // ebx
  LPVOID v1265; // rax
  _DWORD *v1266; // rcx
  int v1267; // ebx
  unsigned int v1268; // r9d
  int v1269; // ebx
  LPVOID v1270; // rax
  unsigned int v1271; // r10d
  unsigned int v1272; // r11d
  unsigned int v1273; // eax
  unsigned int v1274; // ebx
  HANDLE v1275; // rax
  unsigned int *v1276; // rax
  unsigned int *v1277; // rbx
  bool v1278; // sf
  unsigned int v1279; // r9d
  FARPROC v1280; // rax
  int v1281; // eax
  DirectUI *v1282; // r11
  int v1283; // esi
  SIZE_T v1284; // rbx
  int v1285; // r9d
  int v1286; // r9d
  int v1287; // r9d
  unsigned int v1288; // r10d
  unsigned int v1289; // r10d
  int v1290; // r9d
  int v1291; // r9d
  unsigned int v1292; // r11d
  SIZE_T *v1293; // rax
  DirectUI *v1294; // rbx
  int v1295; // r9d
  int v1296; // r10d
  int v1297; // r11d
  HANDLE v1298; // rax
  _QWORD *v1299; // rax
  SIZE_T v1300; // rbx
  const void *v1301; // rsi
  HANDLE v1302; // rax
  void *v1303; // rax
  const void *v1304; // rsi
  SIZE_T v1305; // rax
  HANDLE v1306; // rax
  void *v1307; // rax
  const void *v1308; // rsi
  SIZE_T v1309; // rax
  HANDLE v1310; // rax
  void *v1311; // rax
  HANDLE v1312; // rax
  HANDLE v1313; // rax
  HANDLE v1314; // rax
  HANDLE v1315; // rax
  LPVOID *v1316; // rbx
  HANDLE v1317; // rax
  HANDLE v1318; // rax
  HANDLE v1319; // rax
  HANDLE v1320; // rax
  __int64 v1321; // rsi
  unsigned __int64 v1322; // rsi
  _BYTE *v1323; // rax
  void *v1324; // rdx
  DirectUI *v1325; // r10
  unsigned __int8 *v1326; // r11
  unsigned int v1327; // r9d
  int v1328; // r8d
  int v1329; // ebx
  char v1330; // r14
  int v1331; // eax
  int v1332; // ecx
  unsigned int v1333; // ebx
  unsigned int v1334; // r8d
  int v1335; // ecx
  char v1336; // dl
  int v1337; // r8d
  int v1338; // esi
  char *v1339; // r15
  unsigned int v1340; // r14d
  unsigned __int8 *v1341; // rcx
  unsigned int v1342; // r11d
  int v1343; // ebx
  int v1344; // r10d
  int v1345; // eax
  int v1346; // r10d
  unsigned int v1347; // r9d
  int v1348; // ebx
  unsigned int v1349; // r9d
  int v1350; // ebx
  int v1351; // r9d
  unsigned int v1352; // ebx
  int v1353; // r9d
  int v1354; // ebx
  int v1355; // r9d
  unsigned int v1356; // ebx
  int v1357; // r9d
  int v1358; // ebx
  unsigned int v1359; // r8d
  int v1360; // ebx
  int v1361; // r8d
  int v1362; // ebx
  int v1363; // r8d
  int v1364; // ebx
  int v1365; // r8d
  int v1366; // ebx
  int v1367; // r8d
  unsigned int v1368; // ebx
  int v1369; // r8d
  unsigned int v1370; // ecx
  int v1371; // ebx
  _BYTE *v1372; // rcx
  unsigned __int64 m; // rax
  int v1374; // edi
  unsigned int v1375; // r9d
  HANDLE v1376; // rax
  int v1377; // esi
  int v1378; // r9d
  int v1379; // r9d
  unsigned int v1380; // r10d
  unsigned int v1381; // r9d
  __int64 v1382; // r10
  __int64 v1383; // r11
  const void *v1384; // rbx
  SIZE_T v1385; // rdi
  void *v1386; // rax
  SIZE_T v1387; // r9
  LPVOID v1388; // r11
  unsigned int *v1389; // r9
  unsigned __int64 v1390; // r11
  int v1391; // eax
  unsigned __int64 v1392; // r9
  unsigned int v1393; // r10d
  HANDLE v1394; // rax
  void *v1395; // rbx
  HANDLE v1396; // rax
  _QWORD *v1397; // rbx
  void *v1398; // rdi
  HANDLE v1399; // rax
  void *v1400; // rdi
  HANDLE v1401; // rax
  void *v1402; // rdi
  HANDLE v1403; // rax
  HANDLE v1404; // rax
  void *v1405; // rbx
  HANDLE v1406; // rax
  void *v1407; // rbx
  HANDLE v1408; // rax
  _QWORD *v1409; // rbx
  void *v1410; // rdi
  HANDLE v1411; // rax
  void *v1412; // rdi
  HANDLE v1413; // rax
  void *v1414; // rdi
  HANDLE v1415; // rax
  HANDLE v1416; // rax
  void *v1417; // rbx
  HANDLE v1418; // rax
  unsigned int *v1419; // rbx
  unsigned int v1420; // r9d
  int v1421; // r10d
  int *v1422; // rax
  int v1423; // r9d
  int v1424; // r9d
  _QWORD *v1425; // rax
  void *v1426; // rbx
  HANDLE v1427; // rax
  void *v1428; // rbx
  HANDLE v1429; // rax
  void *v1430; // rbx
  HANDLE v1431; // rax
  void *v1432; // rbx
  HANDLE v1433; // rax
  int v1434; // ebx
  int LastError; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int dwBytes; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned int dwBytes_4; // [rsp+40h] [rbp-C8h] BYREF
  void *lpMem; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int8 v1439; // [rsp+50h] [rbp-B8h]
  int v1440; // [rsp+54h] [rbp-B4h]
  LPVOID v1441; // [rsp+58h] [rbp-B0h] BYREF
  size_t pcchLength; // [rsp+60h] [rbp-A8h] BYREF
  SIZE_T v1443; // [rsp+68h] [rbp-A0h]
  SIZE_T v1444; // [rsp+70h] [rbp-98h] BYREF
  size_t v1445; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v1446; // [rsp+80h] [rbp-88h] BYREF
  SIZE_T v1447; // [rsp+88h] [rbp-80h] BYREF
  unsigned int v1448; // [rsp+90h] [rbp-78h] BYREF
  size_t v1449; // [rsp+98h] [rbp-70h] BYREF
  SIZE_T v1450; // [rsp+A0h] [rbp-68h] BYREF
  unsigned int v1451; // [rsp+A8h] [rbp-60h]
  _DWORD v1452[3]; // [rsp+ACh] [rbp-5Ch] BYREF
  unsigned int v1453; // [rsp+B8h] [rbp-50h]
  _DWORD v1454[3]; // [rsp+BCh] [rbp-4Ch] BYREF
  LPVOID v1455; // [rsp+C8h] [rbp-40h]
  LPVOID v1456; // [rsp+D0h] [rbp-38h] BYREF
  void *v1457; // [rsp+D8h] [rbp-30h] BYREF
  unsigned int v1458; // [rsp+E0h] [rbp-28h]
  int v1459; // [rsp+E4h] [rbp-24h]
  int v1460; // [rsp+E8h] [rbp-20h]
  int v1461; // [rsp+ECh] [rbp-1Ch]
  int v1462; // [rsp+F0h] [rbp-18h]
  SIZE_T v1463; // [rsp+F8h] [rbp-10h] BYREF
  unsigned int v1464; // [rsp+100h] [rbp-8h]
  unsigned int v1465; // [rsp+104h] [rbp-4h]
  unsigned int v1466; // [rsp+108h] [rbp+0h]
  int v1467; // [rsp+10Ch] [rbp+4h]
  unsigned int v1468; // [rsp+110h] [rbp+8h]
  unsigned int v1469; // [rsp+114h] [rbp+Ch]
  int v1470; // [rsp+118h] [rbp+10h]
  int v1471; // [rsp+11Ch] [rbp+14h]
  unsigned int v1472; // [rsp+120h] [rbp+18h]
  unsigned int v1473; // [rsp+124h] [rbp+1Ch]
  int v1474; // [rsp+128h] [rbp+20h]
  unsigned int v1475; // [rsp+12Ch] [rbp+24h]
  LPVOID v1476; // [rsp+130h] [rbp+28h] BYREF
  LPVOID v1477; // [rsp+138h] [rbp+30h] BYREF
  unsigned int v1478; // [rsp+140h] [rbp+38h]
  _DWORD v1479[3]; // [rsp+144h] [rbp+3Ch] BYREF
  unsigned int v1480; // [rsp+150h] [rbp+48h]
  _DWORD v1481[3]; // [rsp+154h] [rbp+4Ch] BYREF
  LPVOID v1482; // [rsp+160h] [rbp+58h]
  size_t v1483; // [rsp+168h] [rbp+60h] BYREF
  LPVOID v1484; // [rsp+170h] [rbp+68h]
  unsigned int v1485; // [rsp+178h] [rbp+70h]
  unsigned int v1486; // [rsp+17Ch] [rbp+74h]
  unsigned int v1487; // [rsp+180h] [rbp+78h]
  unsigned int v1488; // [rsp+184h] [rbp+7Ch]
  unsigned int v1489; // [rsp+188h] [rbp+80h]
  unsigned int v1490; // [rsp+18Ch] [rbp+84h]
  unsigned int v1491; // [rsp+190h] [rbp+88h]
  unsigned int v1492; // [rsp+194h] [rbp+8Ch] BYREF
  unsigned int v1493; // [rsp+198h] [rbp+90h] BYREF
  unsigned int v1494; // [rsp+19Ch] [rbp+94h]
  unsigned int v1495; // [rsp+1A0h] [rbp+98h] BYREF
  unsigned int v1496; // [rsp+1A4h] [rbp+9Ch] BYREF
  unsigned __int64 v1497; // [rsp+1A8h] [rbp+A0h]
  LPVOID v1498; // [rsp+1B0h] [rbp+A8h]
  unsigned __int64 v1499; // [rsp+1B8h] [rbp+B0h]
  LPVOID v1500; // [rsp+1C0h] [rbp+B8h]
  int v1501; // [rsp+1C8h] [rbp+C0h]
  int v1502; // [rsp+1CCh] [rbp+C4h]
  unsigned int v1503; // [rsp+1D0h] [rbp+C8h]
  unsigned int v1504; // [rsp+1D4h] [rbp+CCh]
  unsigned int v1505; // [rsp+1D8h] [rbp+D0h]
  unsigned int v1506; // [rsp+1DCh] [rbp+D4h]
  unsigned int v1507; // [rsp+1E0h] [rbp+D8h]
  unsigned int v1508; // [rsp+1E4h] [rbp+DCh]
  int v1509; // [rsp+1E8h] [rbp+E0h]
  unsigned int v1510; // [rsp+1ECh] [rbp+E4h] BYREF
  unsigned int v1511; // [rsp+1F0h] [rbp+E8h]
  int v1512; // [rsp+1F4h] [rbp+ECh]
  unsigned int v1513; // [rsp+1F8h] [rbp+F0h] BYREF
  unsigned int v1514; // [rsp+1FCh] [rbp+F4h]
  unsigned int v1515; // [rsp+200h] [rbp+F8h]
  unsigned int v1516; // [rsp+204h] [rbp+FCh] BYREF
  unsigned int v1517; // [rsp+208h] [rbp+100h]
  int v1518; // [rsp+20Ch] [rbp+104h]
  unsigned int v1519; // [rsp+210h] [rbp+108h]
  int v1520; // [rsp+214h] [rbp+10Ch]
  int v1521; // [rsp+218h] [rbp+110h]
  unsigned int v1522; // [rsp+21Ch] [rbp+114h]
  unsigned int v1523; // [rsp+220h] [rbp+118h]
  int v1524; // [rsp+224h] [rbp+11Ch]
  int v1525; // [rsp+228h] [rbp+120h]
  int v1526; // [rsp+230h] [rbp+128h]
  unsigned int v1527; // [rsp+238h] [rbp+130h] BYREF
  unsigned int v1528; // [rsp+23Ch] [rbp+134h]
  unsigned int v1529; // [rsp+240h] [rbp+138h]
  unsigned int v1530; // [rsp+244h] [rbp+13Ch]
  unsigned int v1531; // [rsp+248h] [rbp+140h]
  unsigned int v1532; // [rsp+24Ch] [rbp+144h]
  unsigned int v1533; // [rsp+250h] [rbp+148h]
  unsigned int v1534; // [rsp+254h] [rbp+14Ch]
  DirectUI *v1535; // [rsp+258h] [rbp+150h]
  void *v1536; // [rsp+260h] [rbp+158h]
  DirectUI *v1537; // [rsp+268h] [rbp+160h]
  DirectUI *v1538; // [rsp+270h] [rbp+168h]
  unsigned int v1539; // [rsp+278h] [rbp+170h] BYREF
  unsigned int v1540; // [rsp+27Ch] [rbp+174h]
  unsigned int v1541; // [rsp+280h] [rbp+178h]
  int v1542; // [rsp+284h] [rbp+17Ch]
  int v1543; // [rsp+288h] [rbp+180h]
  unsigned int v1544; // [rsp+28Ch] [rbp+184h]
  unsigned int v1545; // [rsp+290h] [rbp+188h]
  unsigned int v1546; // [rsp+294h] [rbp+18Ch]
  unsigned int v1547; // [rsp+298h] [rbp+190h]
  unsigned int v1548; // [rsp+29Ch] [rbp+194h] BYREF
  unsigned int v1549; // [rsp+2A0h] [rbp+198h] BYREF
  int v1550; // [rsp+2A4h] [rbp+19Ch]
  unsigned int v1551; // [rsp+2A8h] [rbp+1A0h]
  unsigned int v1552; // [rsp+2ACh] [rbp+1A4h]
  unsigned int v1553; // [rsp+2B0h] [rbp+1A8h]
  unsigned int v1554; // [rsp+2B4h] [rbp+1ACh]
  int v1555; // [rsp+2B8h] [rbp+1B0h]
  unsigned int v1556; // [rsp+2BCh] [rbp+1B4h]
  unsigned int v1557; // [rsp+2C0h] [rbp+1B8h]
  unsigned int v1558; // [rsp+2C4h] [rbp+1BCh] BYREF
  unsigned __int64 v1559; // [rsp+2C8h] [rbp+1C0h]
  LPVOID v1560; // [rsp+2D0h] [rbp+1C8h]
  unsigned __int64 v1561; // [rsp+2D8h] [rbp+1D0h]
  LPVOID v1562; // [rsp+2E0h] [rbp+1D8h]
  LPVOID v1563; // [rsp+2E8h] [rbp+1E0h]
  LPVOID v1564; // [rsp+2F0h] [rbp+1E8h]
  LPVOID v1565; // [rsp+2F8h] [rbp+1F0h]
  LPVOID v1566; // [rsp+300h] [rbp+1F8h]
  int v1567; // [rsp+308h] [rbp+200h]
  unsigned int v1568; // [rsp+30Ch] [rbp+204h]
  int v1569; // [rsp+310h] [rbp+208h]
  int v1570; // [rsp+314h] [rbp+20Ch]
  int v1571; // [rsp+318h] [rbp+210h]
  int v1572; // [rsp+320h] [rbp+218h]
  int v1573; // [rsp+324h] [rbp+21Ch]
  int v1574; // [rsp+328h] [rbp+220h]
  int v1575; // [rsp+32Ch] [rbp+224h]
  int v1576; // [rsp+330h] [rbp+228h]
  int v1577; // [rsp+334h] [rbp+22Ch]
  unsigned int v1578; // [rsp+338h] [rbp+230h]
  int v1579; // [rsp+340h] [rbp+238h]
  int v1580; // [rsp+348h] [rbp+240h]
  int v1581; // [rsp+350h] [rbp+248h]
  int v1582; // [rsp+354h] [rbp+24Ch]
  unsigned int v1583; // [rsp+358h] [rbp+250h]
  int v1584; // [rsp+35Ch] [rbp+254h]
  int v1585; // [rsp+360h] [rbp+258h]
  int v1586; // [rsp+364h] [rbp+25Ch]
  int v1587; // [rsp+368h] [rbp+260h]
  int v1588; // [rsp+36Ch] [rbp+264h]
  unsigned int v1589; // [rsp+370h] [rbp+268h]
  int v1590; // [rsp+374h] [rbp+26Ch]
  size_t v1591; // [rsp+378h] [rbp+270h]
  int v1592; // [rsp+380h] [rbp+278h]
  size_t v1593; // [rsp+388h] [rbp+280h]
  SIZE_T v1594; // [rsp+390h] [rbp+288h] BYREF
  SIZE_T v1595; // [rsp+398h] [rbp+290h]
  int v1596; // [rsp+3A0h] [rbp+298h]
  unsigned int v1597; // [rsp+3A8h] [rbp+2A0h]
  void *v1598; // [rsp+3B0h] [rbp+2A8h]
  size_t v1599; // [rsp+3B8h] [rbp+2B0h] BYREF
  unsigned int v1600; // [rsp+3C0h] [rbp+2B8h]
  unsigned int v1601; // [rsp+3C4h] [rbp+2BCh]
  unsigned int v1602; // [rsp+3C8h] [rbp+2C0h]
  int v1603; // [rsp+3CCh] [rbp+2C4h]
  unsigned int v1604; // [rsp+3D0h] [rbp+2C8h]
  unsigned int v1605; // [rsp+3D4h] [rbp+2CCh]
  int v1606; // [rsp+3D8h] [rbp+2D0h]
  int v1607; // [rsp+3E0h] [rbp+2D8h]
  int v1608; // [rsp+3E8h] [rbp+2E0h]
  unsigned int v1609; // [rsp+3ECh] [rbp+2E4h]
  unsigned int v1610; // [rsp+3F0h] [rbp+2E8h]
  int v1611; // [rsp+3F4h] [rbp+2ECh]
  int v1612; // [rsp+3F8h] [rbp+2F0h]
  int v1613; // [rsp+3FCh] [rbp+2F4h]
  int v1614; // [rsp+400h] [rbp+2F8h]
  unsigned __int64 v1615; // [rsp+408h] [rbp+300h]
  size_t v1616; // [rsp+410h] [rbp+308h]
  size_t v1617; // [rsp+418h] [rbp+310h]
  unsigned __int64 v1618; // [rsp+420h] [rbp+318h]
  SIZE_T v1619; // [rsp+428h] [rbp+320h]
  unsigned __int64 v1620; // [rsp+430h] [rbp+328h]
  size_t v1621; // [rsp+438h] [rbp+330h]
  size_t v1622; // [rsp+440h] [rbp+338h]
  size_t v1623; // [rsp+448h] [rbp+340h]
  unsigned __int64 v1624; // [rsp+450h] [rbp+348h]
  unsigned __int64 v1625; // [rsp+458h] [rbp+350h]
  unsigned __int64 v1626; // [rsp+460h] [rbp+358h]
  size_t Size; // [rsp+468h] [rbp+360h]
  size_t v1628; // [rsp+470h] [rbp+368h]
  size_t v1629; // [rsp+478h] [rbp+370h]
  unsigned __int64 v1630; // [rsp+480h] [rbp+378h]
  unsigned __int64 v1631; // [rsp+488h] [rbp+380h]
  unsigned __int64 v1632; // [rsp+490h] [rbp+388h]
  _OWORD *v1633; // [rsp+498h] [rbp+390h]
  void *Src; // [rsp+4A0h] [rbp+398h]
  void *v1635; // [rsp+4A8h] [rbp+3A0h]
  unsigned __int64 v1636; // [rsp+4B0h] [rbp+3A8h]
  SIZE_T v1637; // [rsp+4B8h] [rbp+3B0h]
  __int64 *v1638; // [rsp+4C0h] [rbp+3B8h]
  __int64 v1639; // [rsp+4C8h] [rbp+3C0h]
  __int64 v1640; // [rsp+4D0h] [rbp+3C8h]
  void *v1641; // [rsp+4D8h] [rbp+3D0h]
  void *v1642; // [rsp+4E0h] [rbp+3D8h]
  HMODULE phModule; // [rsp+4E8h] [rbp+3E0h] BYREF
  int *v1644; // [rsp+4F0h] [rbp+3E8h]
  _QWORD *v1645; // [rsp+4F8h] [rbp+3F0h]
  _DWORD *v1646; // [rsp+500h] [rbp+3F8h]
  void *v1647; // [rsp+508h] [rbp+400h]
  unsigned int *v1648; // [rsp+510h] [rbp+408h]
  _DWORD *v1649; // [rsp+518h] [rbp+410h]
  __int64 v1650; // [rsp+520h] [rbp+418h]
  void *v1651; // [rsp+528h] [rbp+420h]
  void *v1652; // [rsp+530h] [rbp+428h]
  unsigned __int64 v1653; // [rsp+538h] [rbp+430h]
  unsigned __int64 v1654; // [rsp+540h] [rbp+438h]
  SIZE_T v1655; // [rsp+548h] [rbp+440h]
  __int64 *v1656; // [rsp+550h] [rbp+448h]
  __int64 v1657; // [rsp+558h] [rbp+450h]
  _OWORD *v1658; // [rsp+560h] [rbp+458h]
  __int64 v1659; // [rsp+568h] [rbp+460h]
  void *v1660; // [rsp+570h] [rbp+468h]
  void *v1661; // [rsp+578h] [rbp+470h]
  HMODULE hModule; // [rsp+580h] [rbp+478h] BYREF
  void *v1663; // [rsp+588h] [rbp+480h]
  void *v1664; // [rsp+590h] [rbp+488h]
  unsigned __int64 v1665; // [rsp+598h] [rbp+490h]
  void *v1666; // [rsp+5A0h] [rbp+498h]
  __int64 *v1667; // [rsp+5A8h] [rbp+4A0h]
  __int64 v1668; // [rsp+5B0h] [rbp+4A8h]
  _OWORD *v1669; // [rsp+5B8h] [rbp+4B0h]
  __int64 v1670; // [rsp+5C0h] [rbp+4B8h]
  void *v1671; // [rsp+5C8h] [rbp+4C0h]
  void *v1672; // [rsp+5D0h] [rbp+4C8h]
  HMODULE v1673; // [rsp+5D8h] [rbp+4D0h] BYREF
  int *v1674; // [rsp+5E0h] [rbp+4D8h]
  _QWORD *v1675; // [rsp+5E8h] [rbp+4E0h]
  _DWORD *v1676; // [rsp+5F0h] [rbp+4E8h]
  void *v1677; // [rsp+5F8h] [rbp+4F0h]
  unsigned int *v1678; // [rsp+600h] [rbp+4F8h]
  _DWORD *v1679; // [rsp+608h] [rbp+500h]
  __int64 v1680; // [rsp+610h] [rbp+508h]
  void *v1681; // [rsp+618h] [rbp+510h]
  void *v1682; // [rsp+620h] [rbp+518h]
  unsigned __int64 v1683; // [rsp+628h] [rbp+520h]
  unsigned __int64 v1684; // [rsp+630h] [rbp+528h]
  SIZE_T v1685; // [rsp+638h] [rbp+530h]
  __int64 *v1686; // [rsp+640h] [rbp+538h]
  __int64 v1687; // [rsp+648h] [rbp+540h]
  _OWORD *v1688; // [rsp+650h] [rbp+548h]
  __int64 v1689; // [rsp+658h] [rbp+550h]
  LPVOID v1690; // [rsp+660h] [rbp+558h]
  LPVOID v1691; // [rsp+668h] [rbp+560h]
  HMODULE v1692; // [rsp+670h] [rbp+568h] BYREF
  int v1693; // [rsp+678h] [rbp+570h]
  int v1694; // [rsp+67Ch] [rbp+574h]
  int v1695; // [rsp+680h] [rbp+578h]
  int v1696; // [rsp+684h] [rbp+57Ch]
  unsigned int v1697; // [rsp+688h] [rbp+580h]
  unsigned int v1698; // [rsp+68Ch] [rbp+584h]
  _QWORD v1699[2]; // [rsp+690h] [rbp+588h] BYREF
  unsigned int v1700; // [rsp+6A0h] [rbp+598h]
  unsigned int v1701; // [rsp+6A4h] [rbp+59Ch]
  int v1702; // [rsp+6A8h] [rbp+5A0h]
  _QWORD v1703[2]; // [rsp+6B0h] [rbp+5A8h] BYREF
  int v1704; // [rsp+6C0h] [rbp+5B8h]
  unsigned int v1705; // [rsp+6C4h] [rbp+5BCh]
  int v1706; // [rsp+6C8h] [rbp+5C0h]
  _QWORD v1707[2]; // [rsp+6D0h] [rbp+5C8h] BYREF
  int v1708; // [rsp+6E0h] [rbp+5D8h]
  unsigned int v1709; // [rsp+6E4h] [rbp+5DCh]
  int v1710; // [rsp+6E8h] [rbp+5E0h]
  _QWORD v1711[2]; // [rsp+6F0h] [rbp+5E8h] BYREF
  int v1712; // [rsp+700h] [rbp+5F8h]
  unsigned int v1713; // [rsp+704h] [rbp+5FCh]
  int v1714; // [rsp+708h] [rbp+600h]
  int *v1715; // [rsp+710h] [rbp+608h]
  _QWORD *v1716; // [rsp+718h] [rbp+610h]
  __int64 v1717; // [rsp+720h] [rbp+618h]
  int *v1718; // [rsp+728h] [rbp+620h]
  _QWORD *v1719; // [rsp+730h] [rbp+628h]
  __int64 v1720; // [rsp+738h] [rbp+630h]
  LPVOID v1721; // [rsp+740h] [rbp+638h] BYREF
  void *v1722; // [rsp+748h] [rbp+640h] BYREF
  LPVOID v1723; // [rsp+750h] [rbp+648h] BYREF

  if ( wil::Feature<__WilFeatureTraits_Feature_Servicing_DisableCDMInWVD_33207241>::__private_IsEnabled(a1) )
  {
    v1551 = 0;
    v1594 = 0LL;
    v1555 = 0;
    v1476 = 0LL;
    v1512 = 0;
    v1556 = 0;
    v1 = LocalAlloc(0x40u, 4uLL);
    SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v1476, v1);
    v1444 = (SIZE_T)v1476;
    if ( !v1476 )
    {
      v2 = -2147024882;
LABEL_4:
      v3 = v1520;
      goto LABEL_5;
    }
    v1482 = 0LL;
    v1463 = 0LL;
    *(_QWORD *)&v1454[1] = 0LL;
    v1542 = 0;
    v1497 = 0LL;
    v1498 = 0LL;
    v1501 = 0;
    Src = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v1448 = -1;
    v5 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v1450 = (SIZE_T)v5;
    if ( !v5 )
      goto LABEL_40;
    memcpy_0(v5, Src, Size);
    v1482 = v5;
    v6 = Size;
    LODWORD(v1443) = Size;
    v1635 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
    v1621 = 8LL;
    v7 = GetProcessHeap();
    v8 = HeapAlloc(v7, 8u, 8uLL);
    v1483 = (size_t)v8;
    if ( !v8 )
      goto LABEL_40;
    memcpy_0(v8, v1635, v1621);
    v1447 = v1621;
    v1463 = (SIZE_T)v8;
    v1632 = __rdtsc();
    dwBytes = 0;
    v9 = RtlUIntAdd(4LL, 4LL, &dwBytes_4);
    v10 = v1489;
    v2 = v9;
    LastError = v9;
    if ( v9 >= 0 )
      v10 = dwBytes_4;
    v1489 = v10;
    if ( v9 < 0 )
      goto LABEL_579;
    v11 = RtlUIntAdd(0LL, v10, &dwBytes);
    v2 = v11 | 0x10000000;
    LastError = v11 | 0x10000000;
    if ( v11 < 0 )
      goto LABEL_579;
    v2 = RtlUIntAdd(4LL, v6, &dwBytes_4);
    LastError = v2;
    if ( v2 >= 0 )
      v12 = dwBytes_4;
    v1489 = v12;
    if ( v2 < 0 )
      goto LABEL_579;
    v13 = RtlUIntAdd(dwBytes, v12, &dwBytes);
    v2 = v15 | v13;
    LastError = v15 | v13;
    if ( (v15 | v13) < 0 )
      goto LABEL_579;
    v2 = RtlUIntAdd(4LL, v14, &dwBytes_4);
    LastError = v2;
    if ( v2 >= 0 )
      v16 = dwBytes_4;
    v1489 = v16;
    if ( v2 < 0 )
      goto LABEL_579;
    v17 = RtlUIntAdd(dwBytes, v16, &dwBytes);
    v2 = v18 | v17;
    LastError = v18 | v17;
    if ( (v18 | v17) < 0 )
      goto LABEL_579;
    v2 = RtlUIntAdd(4LL, 8LL, &dwBytes_4);
    LastError = v2;
    if ( v2 >= 0 )
      v19 = dwBytes_4;
    v1489 = v19;
    if ( v2 < 0 )
      goto LABEL_579;
    v20 = RtlUIntAdd(dwBytes, v19, &dwBytes);
    v2 = v22 | v20;
    LastError = v22 | v20;
    if ( (v22 | v20) < 0 )
      goto LABEL_579;
    if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v21, &pcchLength) < 0 )
    {
LABEL_26:
      v2 = -1073741762;
LABEL_578:
      LastError = v2;
      goto LABEL_579;
    }
    v2 = RtlUIntAdd(4LL, (unsigned int)(2 * (pcchLength + 1)), &dwBytes_4);
    LastError = v2;
    if ( v2 >= 0 )
      v23 = dwBytes_4;
    v1489 = v23;
    if ( v2 < 0 )
      goto LABEL_579;
    v24 = RtlUIntAdd(dwBytes, v23, &dwBytes);
    v2 = v24 | 0x10000000;
    LastError = v24 | 0x10000000;
    if ( v24 < 0 )
      goto LABEL_579;
    v2 = RtlUIntAdd(4LL, 4LL, &dwBytes_4);
    LastError = v2;
    if ( v2 >= 0 )
      v25 = dwBytes_4;
    v1489 = v25;
    if ( v2 < 0 )
      goto LABEL_579;
    v26 = RtlUIntAdd(dwBytes, v25, &dwBytes);
    v2 = v27 | v26;
    LastError = v27 | v26;
    if ( (v27 | v26) < 0 )
      goto LABEL_579;
    v2 = RtlUIntAdd(4LL, 4LL, &dwBytes_4);
    LastError = v2;
    if ( v2 >= 0 )
      v28 = dwBytes_4;
    v1489 = v28;
    if ( v2 < 0 )
      goto LABEL_579;
    v29 = RtlUIntAdd(dwBytes, v28, &dwBytes);
    v2 = v30 | v29;
    LastError = v30 | v29;
    if ( (v30 | v29) < 0 )
      goto LABEL_579;
    v1454[0] = dwBytes;
    v31 = dwBytes;
    v32 = GetProcessHeap();
    v33 = HeapAlloc(v32, 8u, v31);
    if ( !v33 )
    {
LABEL_40:
      v2 = -1073741801;
      LastError = -1073741801;
      goto LABEL_579;
    }
    *(_QWORD *)&v1454[1] = v33;
    v1453 = 0;
    v1579 = 0;
    v2 = RtlULongLongAdd((unsigned __int64)v33, 4LL, (__int64 *)&v1457);
    LastError = v2;
    if ( v2 < 0 )
      goto LABEL_579;
    if ( v34 + 2 > (_DWORD *)((char *)v34 + v1454[0]) )
    {
LABEL_43:
      v2 = -1073741789;
      goto LABEL_578;
    }
    v35 = v1457;
    *v34 = 4;
    *v35 = v1579;
    v36 = ++v1453;
    if ( (_DWORD)v1443 )
    {
      if ( !*(_QWORD *)&v1454[1] )
      {
        v37 = RtlUIntAdd(4LL, (unsigned int)v1443, &dwBytes_4);
        v38 = v1503;
        v2 = v37;
        LastError = v37;
        if ( v37 >= 0 )
          v38 = dwBytes_4;
        v1503 = v38;
        if ( v37 < 0 )
          goto LABEL_579;
        v2 = RtlUIntAdd(v1454[0], v38, v1454);
        LastError = v2;
        if ( v2 < 0 )
          goto LABEL_579;
        ++v1453;
LABEL_62:
        if ( (_DWORD)v1447 )
        {
          if ( !*(_QWORD *)&v1454[1] )
          {
            v47 = RtlUIntAdd(4LL, (unsigned int)v1447, &dwBytes_4);
            v48 = v1504;
            v2 = v47;
            LastError = v47;
            if ( v47 >= 0 )
              v48 = dwBytes_4;
            v1504 = v48;
            if ( v47 < 0 )
              goto LABEL_579;
            LastError = RtlUIntAdd(v1454[0], v48, v1454);
            v2 = LastError;
            if ( LastError < 0 )
              goto LABEL_579;
            ++v1453;
LABEL_80:
            v1636 = v1632;
            if ( *(_QWORD *)&v1454[1] )
            {
              v61 = *(unsigned int **)&v1454[1];
              v1449 = *(_QWORD *)&v1454[1];
              if ( v1453 )
              {
                do
                {
                  v62 = RtlUIntAdd(4LL, *v61, &dwBytes_4);
                  LastError = v62;
                  v2 = v62;
                  if ( v62 >= 0 )
                    v64 = dwBytes_4;
                  v1505 = v64;
                  if ( v62 < 0 )
                    goto LABEL_579;
                  LastError = RtlULongLongAdd(v63, v64, (__int64 *)&v1449);
                  v2 = LastError;
                  if ( LastError < 0 )
                    goto LABEL_579;
                  v61 = (unsigned int *)v1449;
                }
                while ( v65 + 1 < v1453 );
              }
              LastError = RtlULongLongAdd((unsigned __int64)v61, 4LL, (__int64 *)&v1457);
              v2 = LastError;
              if ( LastError < 0 )
                goto LABEL_579;
              if ( (unsigned __int64)(v66 + 3) > *(_QWORD *)&v1454[1] + (unsigned __int64)v1454[0] )
                goto LABEL_43;
              v67 = v1457;
              *v66 = 8;
              *v67 = v1636;
              ++v1453;
              if ( v2 < 0 )
                goto LABEL_579;
            }
            else
            {
              v58 = RtlUIntAdd(4LL, 8LL, &dwBytes_4);
              v59 = v1505;
              v2 = v58;
              LastError = v58;
              if ( v58 >= 0 )
                v59 = dwBytes_4;
              v1505 = v59;
              if ( v58 < 0 )
                goto LABEL_579;
              LastError = RtlUIntAdd(v1454[0], v59, v1454);
              v2 = LastError;
              if ( LastError < 0 )
                goto LABEL_579;
              ++v1453;
            }
            if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v60, &v1449) < 0 )
              goto LABEL_26;
            LastError = RtlULongLongAdd(v1449, 1LL, (__int64 *)&v1449);
            v2 = LastError;
            if ( LastError < 0 )
              goto LABEL_579;
            if ( 2 * (_DWORD)v1449 )
            {
              if ( !*(_QWORD *)&v1454[1] )
              {
                v68 = RtlUIntAdd(4LL, (unsigned int)(2 * v1449), &dwBytes_4);
                v69 = v1506;
                v2 = v68;
                LastError = v68;
                if ( v68 >= 0 )
                  v69 = dwBytes_4;
                v1506 = v69;
                if ( v68 < 0 )
                  goto LABEL_579;
                v2 = RtlUIntAdd(v1454[0], v69, v1454);
                LastError = v2;
                if ( v2 < 0 )
                  goto LABEL_579;
                ++v1453;
                v2 = 0;
                LastError = 0;
LABEL_116:
                if ( v2 < 0 )
                  goto LABEL_579;
                v1580 = v1512;
                if ( *(_QWORD *)&v1454[1] )
                {
                  v80 = *(unsigned int **)&v1454[1];
                  v1449 = *(_QWORD *)&v1454[1];
                  if ( v1453 )
                  {
                    do
                    {
                      v2 = RtlUIntAdd(4LL, *v80, &dwBytes_4);
                      LastError = v2;
                      if ( v2 >= 0 )
                        v82 = dwBytes_4;
                      v1507 = v82;
                      if ( v2 < 0 )
                        goto LABEL_579;
                      v2 = RtlULongLongAdd(v81, v82, (__int64 *)&v1449);
                      LastError = v2;
                      if ( v2 < 0 )
                        goto LABEL_579;
                      v80 = (unsigned int *)v1449;
                    }
                    while ( v83 + 1 < v1453 );
                  }
                  v2 = RtlULongLongAdd((unsigned __int64)v80, 4LL, (__int64 *)&v1457);
                  LastError = v2;
                  if ( v2 < 0 )
                    goto LABEL_579;
                  if ( (unsigned __int64)(v84 + 2) > *(_QWORD *)&v1454[1] + (unsigned __int64)v1454[0] )
                    goto LABEL_43;
                  v85 = v1457;
                  *v84 = 4;
                  *v85 = v1580;
                  ++v1453;
                }
                else
                {
                  v78 = RtlUIntAdd(4LL, 4LL, &dwBytes_4);
                  v79 = v1507;
                  v2 = v78;
                  LastError = v78;
                  if ( v78 >= 0 )
                    v79 = dwBytes_4;
                  v1507 = v79;
                  if ( v78 < 0 )
                    goto LABEL_579;
                  v2 = RtlUIntAdd(v1454[0], v79, v1454);
                  LastError = v2;
                  if ( v2 < 0 )
                    goto LABEL_579;
                  ++v1453;
                }
                v1526 = 4;
                if ( *(_QWORD *)&v1454[1] )
                {
                  v88 = *(unsigned int **)&v1454[1];
                  v1449 = *(_QWORD *)&v1454[1];
                  if ( v1453 )
                  {
                    do
                    {
                      v89 = RtlUIntAdd(4LL, *v88, &dwBytes_4);
                      LastError = v89;
                      v2 = v89;
                      if ( v89 >= 0 )
                        v91 = dwBytes_4;
                      v1508 = v91;
                      if ( v89 < 0 )
                        goto LABEL_579;
                      LastError = RtlULongLongAdd(v90, v91, (__int64 *)&v1449);
                      v2 = LastError;
                      if ( LastError < 0 )
                        goto LABEL_579;
                      v88 = (unsigned int *)v1449;
                    }
                    while ( v92 + 1 < v1453 );
                  }
                  LastError = RtlULongLongAdd((unsigned __int64)v88, 4LL, (__int64 *)&v1457);
                  v2 = LastError;
                  if ( LastError < 0 )
                    goto LABEL_579;
                  if ( (unsigned __int64)(v93 + 2) > *(_QWORD *)&v1454[1] + (unsigned __int64)v1454[0] )
                    goto LABEL_43;
                  v94 = v1457;
                  *v93 = 4;
                  *v94 = v1526;
                  ++v1453;
                  if ( v2 < 0 )
                    goto LABEL_579;
                }
                else
                {
                  v86 = RtlUIntAdd(4LL, 4LL, &dwBytes_4);
                  v87 = v1508;
                  v2 = v86;
                  LastError = v86;
                  if ( v86 >= 0 )
                    v87 = dwBytes_4;
                  v1508 = v87;
                  if ( v86 < 0 )
                    goto LABEL_579;
                  LastError = RtlUIntAdd(v1454[0], v87, v1454);
                  v2 = LastError;
                  if ( LastError < 0 )
                    goto LABEL_579;
                  ++v1453;
                }
                v95 = RtlUIntAdd(4LL, 4LL, &dwBytes_4);
                v97 = v1491;
                v2 = v95;
                LastError = v95;
                if ( v95 >= 0 )
                  v97 = dwBytes_4;
                v1491 = v97;
                if ( v95 < 0 )
                  goto LABEL_172;
                dwBytes = v97;
                v98 = RtlUIntAdd(v96, 8LL, &dwBytes_4);
                LastError = v98;
                v100 = v99;
                v2 = v98;
                if ( v98 >= 0 )
                  v100 = dwBytes_4;
                v1491 = v100;
                if ( v98 < 0 )
                  goto LABEL_172;
                LastError = RtlUIntAdd(v99, v100, &dwBytes);
                v2 = LastError;
                if ( LastError < 0 )
                  goto LABEL_172;
                v101 = RtlUIntAdd(4LL, 4LL, &dwBytes_4);
                LastError = v101;
                v2 = v101;
                if ( v101 >= 0 )
                  v102 = dwBytes_4;
                v1491 = v102;
                if ( v101 < 0 )
                  goto LABEL_172;
                LastError = RtlUIntAdd(dwBytes, v102, &dwBytes);
                v2 = LastError;
                if ( LastError < 0 )
                  goto LABEL_172;
                v103 = RtlUIntAdd(4LL, 4LL, &dwBytes_4);
                LastError = v103;
                v2 = v103;
                if ( v103 >= 0 )
                  v104 = dwBytes_4;
                v1491 = v104;
                if ( v103 < 0 )
                  goto LABEL_172;
                LastError = RtlUIntAdd(dwBytes, v104, &dwBytes);
                v2 = LastError;
                if ( LastError < 0 )
                  goto LABEL_172;
                v105 = RtlUIntAdd(4LL, 4LL, &dwBytes_4);
                LastError = v105;
                v2 = v105;
                if ( v105 >= 0 )
                  v106 = dwBytes_4;
                v1491 = v106;
                if ( v105 < 0 )
                  goto LABEL_172;
                LastError = RtlUIntAdd(dwBytes, v106, &dwBytes);
                v2 = LastError;
                if ( LastError < 0 )
                  goto LABEL_172;
                v107 = RtlUIntAdd(4LL, 4LL, &dwBytes_4);
                LastError = v107;
                v2 = v107;
                if ( v107 >= 0 )
                  v108 = dwBytes_4;
                v1491 = v108;
                if ( v107 < 0 )
                {
LABEL_172:
                  v109 = v1526;
                }
                else
                {
                  v2 = RtlUIntAdd(dwBytes, v108, &dwBytes);
                  LastError = v2;
                  v109 = v1526;
                  if ( v2 >= 0 )
                    v109 = dwBytes;
                }
                LODWORD(v1443) = v109;
                if ( v2 < 0 )
                  goto LABEL_579;
                v1455 = 0LL;
                dwBytes = 0;
                v1563 = 0LL;
                v1477 = 0LL;
                v1440 = 0;
                v1441 = 0LL;
                v1485 = 0;
                v1721 = 0LL;
                v1445 = 0LL;
                v1511 = 0;
                v1630 = __rdtsc();
                v1492 = 8;
                v112 = RtlUIntAdd(8LL, v1454[0], &v1492);
                if ( v112 >= 0 )
                {
                  v113 = (v1492 + 7) & 0xFFFFFFF8;
                  if ( v113 >= v1492 )
                  {
                    v1492 = (v1492 + 7) & 0xFFFFFFF8;
                    v114 = v113;
                    v115 = GetProcessHeap();
                    v116 = HeapAlloc(v115, 8u, v114);
                    if ( v116 )
                    {
                      *v116 = v1453;
                      lpMem = v116;
                      v112 = RtlULongLongAdd((unsigned __int64)v116, 4LL, (__int64 *)&lpMem);
                      if ( v112 < 0
                        || (v117 = lpMem,
                            *(_DWORD *)lpMem = v1454[0],
                            v112 = RtlULongLongAdd((unsigned __int64)v117, 4LL, (__int64 *)&lpMem),
                            v112 < 0) )
                      {
                        v111 = 0LL;
                        v110 = 0;
                      }
                      else
                      {
                        *(_QWORD *)((char *)v116 + v1492 - 8) = v1630;
                        memcpy_0(lpMem, *(const void **)&v1454[1], v1454[0]);
                        v110 = v1492;
                        v111 = v116;
                        v1455 = v116;
                        v116 = 0LL;
                        dwBytes = v1492;
                      }
                      if ( v116 )
                      {
                        v118 = GetProcessHeap();
                        HeapFree(v118, 0, v116);
                        v110 = dwBytes;
                        v111 = v1455;
                      }
                    }
                    else
                    {
                      v112 = -1073741801;
                      v110 = 0;
                      v111 = 0LL;
                    }
                  }
                  else
                  {
                    v112 = -1073741675;
                  }
                }
                v2 = v112 | 0x10000000;
                LastError = v2;
                if ( v2 < 0 )
                  goto LABEL_460;
                v1638 = 0LL;
                v119 = 0LL;
                v1639 = 0LL;
                v1633 = 0LL;
                v1640 = 0LL;
                v1591 = 0LL;
                v1637 = 0LL;
                v1449 = 0LL;
                if ( v111 )
                {
                  v121 = v110;
                  v1484 = (LPVOID)v110;
                  if ( v110 && (v1450 = v110 + 8LL, v122 = DirectUI::HAlloc((DirectUI *)v1450), (lpMem = v122) != 0LL) )
                  {
                    v123 = (unsigned __int8 *)v1455;
                    v124 = 0;
                    v1439 = 0;
                    v125 = 0LL;
                    if ( v121 )
                    {
                      do
                        v124 ^= *((_BYTE *)v1455 + v125++);
                      while ( v125 < v121 );
                      v1439 = v124;
                    }
                    v126 = v122;
                    v1723 = (LPVOID)0xC81ECB17B1B54A58LL;
                    v127 = -1;
                    v128 = 0;
                    v1475 = 0;
                    dwBytes = 0;
                    LastError = 0;
                    v1464 = -1;
                    v129 = v121 & 7;
                    if ( (v121 & 7) != 0 )
                    {
                      LastError = 0;
                      dwBytes = 0;
                      v130 = 56;
                      v131 = 0;
                      do
                      {
                        v132 = *v123++;
                        if ( v128 >= 4 )
                        {
                          v133 = (v132 << v130) | dwBytes;
                          dwBytes = v133;
                        }
                        else
                        {
                          v133 = dwBytes;
                          v131 |= v132 << (v130 - 32);
                        }
                        ++v128;
                        v130 -= 8;
                      }
                      while ( v128 < (int)v129 );
                      LastError = v131;
                      v121 = (unsigned __int64)v1484;
                      v128 = LastError ^ 0xB17A307A;
                      v134 = v133 ^ 0x42F6B18D;
                      v1475 = LastError ^ 0xB17A307A;
                      v1464 = v133 ^ 0x42F6B18D;
                      v135 = 0;
                      if ( v129 )
                      {
                        do
                        {
                          pcchLength = (size_t)(v126 + 1);
                          if ( v135 >= 4 )
                          {
                            v134 = __ROL4__(v134, 8);
                            v136 = v134;
                          }
                          else
                          {
                            v128 = __ROL4__(v128, 8);
                            v136 = v128;
                          }
                          *v126 = v136;
                          ++v135;
                          v126 = (_BYTE *)pcchLength;
                        }
                        while ( v135 < (int)v129 );
                        v128 = v1475;
                        v134 = v1464;
                      }
                      if ( v129 <= 4 )
                      {
                        v127 = 0;
                        v1464 = 0;
                        if ( v129 < 4 )
                        {
                          v128 = (unsigned int)v128 >> (8 * (4 - v129)) << (8 * (4 - v129));
                          v1475 = v128;
                        }
                      }
                      else
                      {
                        v127 = v134 >> (8 * (8 - v129)) << (8 * (8 - v129));
                        v1464 = v127;
                      }
                    }
                    pcchLength = v121 >> 3;
                    if ( v121 >> 3 )
                    {
                      v137 = v123 + 2;
                      v138 = pcchLength;
                      v139 = dwBytes;
                      v140 = LastError;
                      dwBytes_4 = HIWORD(v1723);
                      v1458 = WORD1(v1723);
                      v1447 = (SIZE_T)(v126 + 7);
                      do
                      {
                        v141 = v137[1] | ((*v137 | ((*(v137 - 1) | (*(v137 - 2) << 8)) << 8)) << 8);
                        v142 = v137[5] | ((v137[4] | ((v137[3] | (v137[2] << 8)) << 8)) << 8);
                        pcchLength = (size_t)(v137 + 8);
                        v143 = v142 ^ v127;
                        v144 = HIDWORD(v1723) ^ v128 ^ v141 ^ (v143 - 19032);
                        v145 = (__ROR4__(v144, 7) + WORD1(v1723) * __ROR4__(v128 ^ v141 ^ (v143 - 19032), 15)) ^ v143;
                        v146 = (WORD2(v1723) * __ROR4__(v145 - 1313519016, 9) - __ROR4__(v145, 10)) ^ v144;
                        v147 = (__ROL4__(v146, 5) + HIWORD(v1723) * __ROL4__(v146 ^ WORD2(v1723), 4)) ^ v145;
                        v148 = (HIDWORD(v1723) - (v147 ^ 0xB1B54A58)) ^ v146;
                        v149 = (WORD1(v1723) * (v148 - 19032) - (v148 >> 6)) ^ v147;
                        v150 = (19032 * (WORD2(v1723) ^ __ROR4__(v149, 15))) ^ v148;
                        v151 = (WORD2(v1723) * (dwBytes_4 + __ROR4__(~v150, 3))) ^ v149;
                        v152 = (v151 - 19032 - HIDWORD(v1723)) ^ v150;
                        v153 = (v1458 * (v152 ^ HIWORD(v1723))) ^ __ROR4__(v152, 10) ^ v151;
                        v154 = __ROR4__(v153, 3) ^ (WORD2(v1723) * __ROL4__(v153 ^ 0x4A58, 6)) ^ v152;
                        v155 = (19032 * (__ROR4__(v154, 15) - HIWORD(v1723))) ^ v153;
                        v156 = (v155 >> 15) ^ (19032 * __ROL4__(v155 - WORD2(v1723), 3)) ^ (v155 >> 1) ^ (19032 * (v155 ^ HIWORD(v1723))) ^ v154;
                        v157 = (WORD1(v1723) * (v156 - WORD2(v1723)) - (v156 >> 13)) ^ v155;
                        v158 = __ROR4__(v157, 11) ^ (WORD2(v1723) * __ROR4__(-1313519016 - v157, 9)) ^ v156;
                        v159 = (v158 - HIWORD(v1723) + 1313519016) ^ v157;
                        v160 = (19032 * (v159 ^ WORD1(v1723)) - __ROR4__(v159, 7)) ^ v158;
                        v161 = (WORD1(v1723) * __ROL4__(v160 ^ HIWORD(v1723), 4) - __ROR4__(v160, 16)) ^ v159;
                        v162 = (__ROR4__(v161, 4) + WORD2(v1723) * __ROR4__(-1313519016 - v161, 10)) ^ v160;
                        v163 = __ROR4__(v162, 9) ^ (HIWORD(v1723) * __ROR4__(v162 + 1313519016, 4)) ^ v161;
                        v164 = (19032 * __ROL4__(HIDWORD(v1723) ^ v163, 8) - __ROL4__(v163, 2)) ^ v162;
                        v165 = (WORD1(v1723) * __ROR4__(HIDWORD(v1723) - v164, 11) - __ROR4__(v164, 12)) ^ v163;
                        v166 = (v165 >> 8) ^ (WORD2(v1723) * (WORD1(v1723) ^ v165)) ^ v164;
                        v167 = (_BYTE *)v1447;
                        v1475 = v140 ^ v166;
                        v1464 = v139 ^ v166 ^ v165 ^ HIDWORD(v1723) ^ 0xB1B54A58;
                        v140 = v141;
                        *(_BYTE *)(v1447 - 4) = v1475;
                        v139 = v142;
                        v1475 = __ROR4__(v1475, 8);
                        *v167 = v1464;
                        v1464 = __ROR4__(v1464, 8);
                        *(v167 - 5) = v1475;
                        v1475 = __ROR4__(v1475, 8);
                        *(v167 - 1) = v1464;
                        v1464 = __ROR4__(v1464, 8);
                        *(v167 - 6) = v1475;
                        v1475 = __ROR4__(v1475, 8);
                        *(v167 - 2) = v1464;
                        v1464 = __ROR4__(v1464, 8);
                        *(v167 - 7) = v1475;
                        *(v167 - 3) = v1464;
                        v128 = __ROR4__(v1475, 8);
                        v127 = __ROR4__(v1464, 8);
                        v1475 = v128;
                        v1464 = v127;
                        v1447 = (SIZE_T)(v167 + 8);
                        v137 = (unsigned __int8 *)pcchLength;
                        --v138;
                      }
                      while ( v138 );
                      v124 = v1439;
                      v121 = (unsigned __int64)v1484;
                    }
                    v168 = lpMem;
                    *(_QWORD *)((char *)lpMem + v121) = v124;
                    v169 = v1450;
                    v1637 = v1450;
                    v1591 = (size_t)v168;
                    v1639 = 8LL;
                    v1638 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                    v1640 = 160LL;
                    v1633 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
                    v170 = GetProcessHeap();
                    v171 = HeapAlloc(v170, 8u, 0x30uLL);
                    v172 = (size_t)v171;
                    if ( v171 )
                    {
                      *v171 = v169;
                      v173 = GetProcessHeap();
                      v174 = HeapAlloc(v173, 8u, v169);
                      if ( !v174 )
                        goto LABEL_216;
                      *(_QWORD *)(v172 + 8) = v174;
                      memcpy_0(v174, lpMem, v169);
                      *(_DWORD *)(v172 + 16) = 160;
                      v175 = GetProcessHeap();
                      v176 = HeapAlloc(v175, 8u, 0xA0uLL);
                      if ( !v176 )
                        goto LABEL_216;
                      *(_QWORD *)(v172 + 24) = v176;
                      *v176 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                      v176[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                      v176[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                      v176[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                      v176[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                      v176[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                      v176[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                      v176[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                      v176[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                      v176[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                      *(_DWORD *)(v172 + 32) = 8;
                      v177 = GetProcessHeap();
                      v178 = HeapAlloc(v177, 8u, 8uLL);
                      if ( v178 )
                      {
                        *(_QWORD *)(v172 + 40) = v178;
                        v120 = 0;
                        *v178 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                        v1449 = v172;
                        v172 = 0LL;
                      }
                      else
                      {
LABEL_216:
                        v120 = -1073741801;
                      }
                      if ( v172 )
                      {
                        pcchLength = *(_QWORD *)(v172 + 8);
                        if ( pcchLength )
                        {
                          v179 = GetProcessHeap();
                          HeapFree(v179, 0, (LPVOID)pcchLength);
                          *(_QWORD *)(v172 + 8) = 0LL;
                        }
                        pcchLength = *(_QWORD *)(v172 + 24);
                        if ( pcchLength )
                        {
                          v180 = GetProcessHeap();
                          HeapFree(v180, 0, (LPVOID)pcchLength);
                          *(_QWORD *)(v172 + 24) = 0LL;
                        }
                        pcchLength = *(_QWORD *)(v172 + 40);
                        if ( pcchLength )
                        {
                          v181 = GetProcessHeap();
                          HeapFree(v181, 0, (LPVOID)pcchLength);
                          *(_QWORD *)(v172 + 40) = 0LL;
                        }
                        v182 = GetProcessHeap();
                        HeapFree(v182, 0, (LPVOID)v172);
                      }
                    }
                    else
                    {
                      v120 = -1073741801;
                    }
                    if ( v120 < 0 )
                    {
                      v119 = (size_t *)v1449;
                    }
                    else
                    {
                      v1563 = (LPVOID)v1449;
                      v119 = 0LL;
                    }
                  }
                  else
                  {
                    v120 = -1073741823;
                  }
                  pcchLength = v1591;
                  if ( v1591 )
                  {
                    v183 = GetProcessHeap();
                    HeapFree(v183, 0, (LPVOID)pcchLength);
                    v1591 = 0LL;
                  }
                  if ( v119 )
                  {
                    pcchLength = v119[1];
                    if ( pcchLength )
                    {
                      v184 = GetProcessHeap();
                      HeapFree(v184, 0, (LPVOID)pcchLength);
                      v119[1] = 0LL;
                    }
                    pcchLength = v119[3];
                    if ( pcchLength )
                    {
                      v185 = GetProcessHeap();
                      HeapFree(v185, 0, (LPVOID)pcchLength);
                      v119[3] = 0LL;
                    }
                    pcchLength = v119[5];
                    if ( pcchLength )
                    {
                      v186 = GetProcessHeap();
                      HeapFree(v186, 0, (LPVOID)pcchLength);
                      v119[5] = 0LL;
                    }
                    v187 = GetProcessHeap();
                    HeapFree(v187, 0, v119);
                  }
                }
                else
                {
                  v120 = -1073741811;
                }
                v2 = v120 | 0x10000000;
                LastError = v2;
                if ( v2 < 0 )
                  goto LABEL_460;
                v188 = (unsigned int *)v1563;
                pcchLength = (size_t)v1563;
                dwBytes = 4;
                v189 = RtlUIntAdd(4LL, *(unsigned int *)v1563, &dwBytes);
                if ( v189 < 0
                  || (v189 = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v189 < 0)
                  || (v189 = RtlUIntAdd(dwBytes, v188[4], &dwBytes), v189 < 0)
                  || (v189 = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v189 < 0) )
                {
                  v190 = v1509;
                }
                else
                {
                  v189 = RtlUIntAdd(dwBytes, v188[8], &dwBytes);
                  v190 = v1509;
                  if ( v189 >= 0 )
                    v190 = dwBytes;
                  v1509 = v190;
                }
                if ( v189 >= 0 )
                {
                  v191 = v190;
                  v192 = GetProcessHeap();
                  v193 = HeapAlloc(v192, 8u, v191);
                  lpMem = v193;
                  if ( v193 )
                  {
                    v194 = (const void **)pcchLength;
                    v1722 = v193;
                    *v193 = *(_DWORD *)pcchLength;
                    v189 = RtlULongLongAdd((unsigned __int64)v193, 4LL, (__int64 *)&v1722);
                    if ( v189 < 0 )
                    {
                      v199 = v195;
                    }
                    else
                    {
                      memcpy_0(v1722, v194[1], *(unsigned int *)v194);
                      v189 = RtlULongLongAdd((unsigned __int64)v1722, *(unsigned int *)v194, (__int64 *)&v1722);
                      if ( v189 < 0 )
                        goto LABEL_261;
                      v196 = v1722;
                      *(_DWORD *)v1722 = *((_DWORD *)v194 + 4);
                      v189 = RtlULongLongAdd((unsigned __int64)v196, 4LL, (__int64 *)&v1722);
                      if ( v189 < 0
                        || (memcpy_0(v1722, v194[3], *((unsigned int *)v194 + 4)),
                            v189 = RtlULongLongAdd(
                                     (unsigned __int64)v1722,
                                     *((unsigned int *)v194 + 4),
                                     (__int64 *)&v1722),
                            v189 < 0)
                        || (v197 = v1722,
                            *(_DWORD *)v1722 = *((_DWORD *)v194 + 8),
                            v189 = RtlULongLongAdd((unsigned __int64)v197, 4LL, (__int64 *)&v1722),
                            v189 < 0) )
                      {
LABEL_261:
                        v199 = lpMem;
                      }
                      else
                      {
                        memcpy_0(v1722, v194[5], *((unsigned int *)v194 + 8));
                        v198 = RtlULongLongAdd((unsigned __int64)v1722, *((unsigned int *)v194 + 8), (__int64 *)&v1722);
                        v199 = lpMem;
                        v189 = v198;
                        if ( v198 >= 0 )
                        {
                          v1477 = lpMem;
                          v199 = 0LL;
                          v1440 = v1509;
                        }
                      }
                    }
                    if ( v199 )
                    {
                      v200 = GetProcessHeap();
                      HeapFree(v200, 0, v199);
                    }
                  }
                  else
                  {
                    v189 = -1073741801;
                  }
                }
                v2 = v189 | 0x10000000;
                LastError = v2;
                if ( v2 < 0 )
                  goto LABEL_460;
                v1641 = 0LL;
                v1581 = 0;
                v1642 = 0LL;
                v1582 = 0;
                v1510 = 8;
                v201 = RtlUIntAdd(8LL, (unsigned int)v1443, &v1510);
                v2 = v201 | 0x10000000;
                LastError = v201 | 0x10000000;
                if ( v201 >= 0 )
                {
                  v202 = (v1510 + 7) & 0xFFFFFFF8;
                  if ( v202 >= v1510 )
                  {
                    v1539 = (v1510 + 7) & 0xFFFFFFF8;
                    v203 = RtlUIntAdd(v202, 8LL, &v1539);
                    v204 = v1540;
                    v2 = v203;
                    if ( v203 >= 0 )
                      v204 = v1539;
                    v1540 = v204;
                  }
                  else
                  {
                    v2 = -1073741675;
                  }
                  LastError = v2;
                  if ( v2 < 0 )
                    goto LABEL_460;
                  if ( *(_QWORD *)&v1454[1] && v1453 > 1 )
                  {
                    v205 = *(unsigned int **)&v1454[1];
                    lpMem = *(void **)&v1454[1];
                    while ( 1 )
                    {
                      dwBytes_4 = *v205;
                      v2 = RtlULongLongAdd((unsigned __int64)v205, 4LL, (__int64 *)&lpMem);
                      LastError = v2;
                      if ( v2 < 0 )
                        break;
                      v2 = RtlULongLongAdd((unsigned __int64)lpMem, dwBytes_4, (__int64 *)&lpMem);
                      LastError = v2;
                      if ( v2 < 0 )
                        break;
                      v205 = (unsigned int *)lpMem;
                      if ( v206 != -1 )
                      {
                        v2 = RtlULongLongAdd((unsigned __int64)lpMem, 4LL, (__int64 *)&lpMem);
                        LastError = v2;
                        if ( v2 >= 0 )
                        {
                          v208 = lpMem;
                          v1581 = v207;
                          if ( !v207 )
                            v208 = 0LL;
                          v1641 = v208;
                          if ( v1453 > 2 )
                          {
                            v209 = *(unsigned int **)&v1454[1];
                            lpMem = *(void **)&v1454[1];
                            while ( 1 )
                            {
                              dwBytes_4 = *v209;
                              LastError = RtlULongLongAdd((unsigned __int64)v209, 4LL, (__int64 *)&lpMem);
                              v2 = LastError;
                              if ( LastError < 0 )
                                break;
                              LastError = RtlULongLongAdd((unsigned __int64)lpMem, dwBytes_4, (__int64 *)&lpMem);
                              v2 = LastError;
                              if ( LastError < 0 )
                                break;
                              v209 = (unsigned int *)lpMem;
                              if ( (unsigned int)(v210 + 1) >= 2 )
                              {
                                LastError = RtlULongLongAdd((unsigned __int64)lpMem, 4LL, (__int64 *)&lpMem);
                                v2 = LastError;
                                if ( LastError >= 0 )
                                {
                                  v213 = lpMem;
                                  v1582 = v212;
                                  if ( !v212 )
                                    v213 = 0LL;
                                  v1642 = v213;
                                  dwBytes = 4;
                                  LastError = RtlUIntAdd(4LL, v211, &dwBytes);
                                  v2 = LastError;
                                  if ( LastError < 0
                                    || (LastError = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v2 = LastError, LastError < 0)
                                    || (LastError = RtlUIntAdd(dwBytes, v214, &dwBytes), v2 = LastError, LastError < 0)
                                    || (LastError = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v2 = LastError, LastError < 0) )
                                  {
                                    v216 = v1541;
                                  }
                                  else
                                  {
                                    v2 = RtlUIntAdd(dwBytes, v215, &dwBytes);
                                    LastError = v2;
                                    v216 = v1541;
                                    if ( v2 >= 0 )
                                      v216 = dwBytes;
                                    v1541 = v216;
                                  }
                                  if ( v2 >= 0 )
                                  {
                                    if ( v216 > 0x400000 )
                                    {
                                      v2 = -2147418113;
                                      goto LABEL_459;
                                    }
                                    v1485 = v216;
                                  }
                                }
                                goto LABEL_304;
                              }
                            }
                          }
                          else
                          {
                            v2 = -1073741811;
                            LastError = -1073741811;
                          }
                        }
                        break;
                      }
                    }
                  }
                  else
                  {
                    v2 = -1073741811;
                    LastError = -1073741811;
                  }
                }
LABEL_304:
                if ( v2 < 0 )
                  goto LABEL_460;
                v217 = v1485;
                v218 = GetProcessHeap();
                v219 = (unsigned int *)HeapAlloc(v218, 8u, v217);
                if ( v219 )
                {
                  v220 = v219;
                  v1441 = v219;
                  v2 = 0x10000000;
                }
                else
                {
                  v2 = -805306345;
                  v220 = 0LL;
                }
                LastError = v2;
                if ( v2 < 0 )
                  goto LABEL_460;
                if ( !v1477 || !v220 )
                {
                  v2 = -2147024809;
                  goto LABEL_459;
                }
                v1703[0] = v1477;
                v1704 = v1440;
                v1705 = v1485;
                v1706 = 0;
                v1703[1] = v220;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                  && (v223 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                {
                  v224 = ((__int64 (__fastcall *)(__int64, _QWORD *))v223)(134LL, v1703);
                  v222 = v1485;
                  v2 = v224 | 0x10000000;
                  if ( v224 >= 0 )
                    v222 = v1705;
                  v1485 = v222;
                }
                else
                {
                  LastError = GetLastError();
                  v2 = LastError;
                  v221 = LastError < 0;
                  if ( LastError > 0 )
                  {
                    v2 = (unsigned __int16)LastError | 0x80070000;
                    LastError = v2;
                    v221 = v2 < 0;
                  }
                  v222 = v1485;
                  if ( v221 )
                  {
LABEL_322:
                    v225 = 0LL;
                    if ( v2 == -805306333 )
                    {
                      v2 = -2147024774;
                      LastError = -2147024774;
                      goto LABEL_460;
                    }
                    if ( v2 < 0 )
                      goto LABEL_460;
                    v1484 = 0LL;
                    LastError = 0;
                    v1722 = v220;
                    if ( v222 < 4 )
                    {
LABEL_326:
                      v226 = -1073741762;
LABEL_327:
                      v2 = v226 | 0x10000000;
                      LastError = v2;
                      if ( v2 < 0 )
                        goto LABEL_460;
                      v1536 = 0LL;
                      v1631 = 0LL;
                      if ( v225 )
                      {
                        v1449 = *(_QWORD *)(v225 + 8);
                        if ( v1449 )
                        {
                          if ( *(_DWORD *)v225 )
                          {
                            v262 = *(unsigned int *)v225 - 8LL;
                            v1450 = v262;
                            v264 = DirectUI::HAlloc((DirectUI *)v262);
                            v1484 = v264;
                            if ( !v264 )
                            {
                              v315 = v1536;
                              goto LABEL_419;
                            }
                            v265 = (unsigned __int8 *)v1449;
                            v1439 = 0;
                            LOBYTE(v263) = 0;
                            v1722 = (void *)0x7F1137FAB69605ELL;
                            v266 = v264;
                            v267 = v262 & 7;
                            if ( (v262 & 7) != 0 )
                            {
                              v268 = 0;
                              v1459 = -1;
                              LastError = 0;
                              v1468 = 0;
                              v1440 = 0;
                              v269 = 56;
                              v263 = 0LL;
                              do
                              {
                                v270 = *v265++;
                                if ( v268 >= 4 )
                                {
                                  v271 = (v270 << v269) | LastError;
                                  LastError = v271;
                                }
                                else
                                {
                                  v271 = LastError;
                                  v263 = (void *)((v270 << (v269 - 32)) | (unsigned int)v263);
                                }
                                ++v268;
                                v269 -= 8;
                              }
                              while ( v268 < (int)v267 );
                              v1440 = (int)v263;
                              v266 = v264;
                              v272 = (int)v263;
                              LOBYTE(v263) = v1439;
                              v273 = v272 ^ 0x92F65A5;
                              v274 = v271 ^ 0x699A899C;
                              v1468 = v273;
                              v275 = 0;
                              v1459 = v274;
                              if ( (v262 & 7) != 0 )
                              {
                                do
                                {
                                  pcchLength = (size_t)(v266 + 1);
                                  if ( v275 >= 4 )
                                  {
                                    v274 = __ROL4__(v274, 8);
                                    v276 = v274;
                                  }
                                  else
                                  {
                                    v273 = __ROL4__(v273, 8);
                                    v276 = v273;
                                  }
                                  *v266 = v276;
                                  ++v275;
                                  v266 = (_BYTE *)pcchLength;
                                }
                                while ( v275 < (int)v267 );
                                v273 = v1468;
                                v274 = v1459;
                                v264 = v1484;
                              }
                              if ( v267 > 4 )
                              {
                                v277 = v274 >> (8 * (8 - v267)) << (8 * (8 - v267));
                                v1459 = v277;
                                goto LABEL_405;
                              }
                              v1459 = 0;
                              v277 = 0;
                              if ( v267 >= 4 )
                              {
LABEL_405:
                                pcchLength = v262 >> 3;
                                if ( v262 >> 3 )
                                {
                                  v278 = HIDWORD(v1722);
                                  v279 = v265 + 2;
                                  v280 = pcchLength;
                                  v281 = v1440;
                                  LODWORD(v1443) = WORD2(v1722);
                                  v282 = HIDWORD(v1722) ^ 0xAB69605E;
                                  dwBytes_4 = WORD1(v1722);
                                  dwBytes = 24670;
                                  LODWORD(v263) = LastError;
                                  v1447 = (SIZE_T)(v266 + 7);
                                  v1446 = HIDWORD(v1722) ^ 0xAB69605E;
                                  do
                                  {
                                    v283 = v279[1] | ((*v279 | ((*(v279 - 1) | (*(v279 - 2) << 8)) << 8)) << 8);
                                    v284 = v283 ^ v273;
                                    v285 = v279[5] | ((v279[4] | ((v279[3] | (v279[2] << 8)) << 8)) << 8);
                                    pcchLength = (size_t)(v279 + 8);
                                    v286 = v282 ^ v284 ^ v285 ^ v277;
                                    v287 = (__ROL4__(v286, 10) + v1443 * __ROL4__(v286 + 1419157410, 5)) ^ v284;
                                    v288 = (WORD1(v1722) * __ROR4__(v278 + v287, 9) - __ROL4__(v287, 2)) ^ v286;
                                    v289 = (dwBytes * (v288 - v1443) - (v288 >> 13)) ^ v287;
                                    v290 = (HIWORD(v1722) * __ROL4__(v289 ^ WORD1(v1722), 6) - __ROL4__(v289, 2)) ^ v288;
                                    v291 = (v278 - (v290 ^ 0xAB69605E)) ^ v289;
                                    v292 = (dwBytes_4 * (v291 ^ v1443)) ^ __ROR4__(v291, 6) ^ v290;
                                    v293 = (__ROL4__(v292, 2) + dwBytes * __ROR4__(v278 + v292, 15)) ^ v291;
                                    v294 = (HIWORD(v1722) * __ROR4__(v293 + 1419157410, 14) - __ROL4__(v293, 8)) ^ v292;
                                    v295 = __ROR4__(v294, 10) ^ (v1443 * __ROR4__(v294 ^ 0xAB69605E, 12)) ^ v293;
                                    v296 = (v295 >> 10) ^ (WORD1(v1722) * (v295 ^ HIWORD(v1722))) ^ v294;
                                    v297 = (HIWORD(v1722) * (dwBytes + __ROR4__(~v296, 5))) ^ v295;
                                    v298 = v296 ^ (v297 - HIWORD(v1722)) ^ 0xAB69605E;
                                    v299 = ((v298 >> 2) + v1443 * __ROL4__(v298 ^ HIWORD(v1722), 2)) ^ v297;
                                    v300 = (__ROL4__(v299, 7) + WORD1(v1722) * __ROR4__(v299 - v278, 6)) ^ v298;
                                    v301 = (dwBytes * (v300 ^ v1443) + __ROR4__(v300, 9)) ^ v299;
                                    v302 = (__ROL4__(v301, 7) + HIWORD(v1722) * __ROL4__(v301 ^ WORD1(v1722), 5)) ^ v300;
                                    v303 = v302 ^ v1446 ^ v301;
                                    v304 = (v1443 * (__ROR4__(v303, 3) - WORD1(v1722))) ^ v302;
                                    v305 = (dwBytes * __ROR4__(v304 - v278, 1) - __ROR4__(v304, 6)) ^ v303;
                                    v306 = (__ROL4__(v305, 14) + HIWORD(v1722) * __ROL4__(v305 - 1419157410, 3)) ^ v304;
                                    v307 = (v1443 * __ROL4__(v306 - 1419157410, 15) - __ROR4__(v306, 14)) ^ v305;
                                    v308 = (v307 >> 3) ^ (WORD1(v1722) * (dwBytes ^ v307)) ^ v306;
                                    v309 = v308 ^ v278;
                                    v310 = __ROL4__(v308, 2);
                                    v1459 = (unsigned int)v263 ^ v308;
                                    v263 = (void *)v285;
                                    v279 = (unsigned __int8 *)pcchLength;
                                    v311 = v281 ^ v310 ^ (dwBytes * __ROL4__(v309, 4));
                                    v281 = v283;
                                    v312 = v311 ^ v307;
                                    v313 = (_BYTE *)v1447;
                                    v1468 = v312;
                                    *(_BYTE *)(v1447 - 4) = v312;
                                    v1468 = __ROR4__(v1468, 8);
                                    *v313 = v1459;
                                    v1459 = __ROR4__(v1459, 8);
                                    *(v313 - 5) = v1468;
                                    v1468 = __ROR4__(v1468, 8);
                                    *(v313 - 1) = v1459;
                                    v1459 = __ROR4__(v1459, 8);
                                    *(v313 - 6) = v1468;
                                    v1468 = __ROR4__(v1468, 8);
                                    *(v313 - 2) = v1459;
                                    v1459 = __ROR4__(v1459, 8);
                                    *(v313 - 7) = v1468;
                                    *(v313 - 3) = v1459;
                                    v273 = __ROR4__(v1468, 8);
                                    v277 = __ROR4__(v1459, 8);
                                    v1447 = (SIZE_T)(v313 + 8);
                                    v282 = v1446;
                                    v1468 = v273;
                                    v1459 = v277;
                                    --v280;
                                  }
                                  while ( v280 );
                                  LOBYTE(v263) = v1439;
                                  v262 = v1450;
                                  v264 = v1484;
                                }
                                for ( i = 0LL; i < v262; ++i )
                                  LOBYTE(v263) = *((_BYTE *)v264 + i) ^ (unsigned __int8)v263;
                                if ( (unsigned __int8)v263 == *(_QWORD *)(v262 + v1449) )
                                {
                                  v1536 = v264;
                                  v315 = v264;
                                  v1631 = v262;
                                  v264 = 0LL;
                                  v316 = 0;
                                }
                                else
                                {
                                  v315 = v1536;
                                  v316 = -1073425151;
                                }
                                if ( v264 )
                                {
                                  DirectUI::HFree((DirectUI *)v264, v263);
                                  v315 = v1536;
                                }
                                if ( v316 >= 0 )
                                {
                                  v317 = v1631;
                                  v2 = 0x10000000;
                                  v1445 = (size_t)v315;
                                  v315 = 0LL;
                                  v1511 = v1631;
                                  v1536 = 0LL;
                                  goto LABEL_420;
                                }
LABEL_419:
                                v317 = v1511;
                                v2 = -805306367;
LABEL_420:
                                LastError = v2;
                                if ( v315 )
                                {
                                  v318 = GetProcessHeap();
                                  HeapFree(v318, 0, v315);
                                  v317 = v1511;
                                  v1536 = 0LL;
                                }
                                if ( v2 >= 0 )
                                {
                                  lpMem = (void *)v1445;
                                  dwBytes = 0;
                                  if ( v317 >= 4 )
                                  {
                                    v1458 = *(_DWORD *)v1445;
                                    v319 = RtlULongLongAdd(v1445, 4LL, (__int64 *)&lpMem);
                                    if ( v319 < 0 )
                                      goto LABEL_458;
                                    v319 = RtlUIntAdd(0LL, 4LL, &dwBytes);
                                    if ( v319 < 0 )
                                      goto LABEL_458;
                                    if ( v320 - dwBytes >= 4 )
                                    {
                                      LODWORD(v1443) = *(_DWORD *)lpMem;
                                      v319 = RtlULongLongAdd((unsigned __int64)lpMem, 4LL, (__int64 *)&lpMem);
                                      if ( v319 < 0 )
                                        goto LABEL_458;
                                      v319 = RtlUIntAdd(dwBytes, 4LL, &dwBytes);
                                      if ( v319 < 0 )
                                        goto LABEL_458;
                                      if ( v321 - dwBytes >= v322 )
                                      {
                                        v319 = RtlUIntAdd(dwBytes, v322, &dwBytes);
                                        if ( v319 < 0 )
                                          goto LABEL_458;
                                        v326 = lpMem;
                                        if ( v325 + (unsigned __int64)v323 >= (unsigned __int64)lpMem + v324
                                          && v323 + v325 - (unsigned int)v324 - (unsigned __int64)lpMem < 8 )
                                        {
                                          v1449 = 0LL;
                                          v327 = 0LL;
                                          v1440 = 0;
                                          v319 = 0;
                                          if ( !lpMem )
                                            goto LABEL_447;
                                          v319 = RtlULongLongAdd(
                                                   (unsigned __int64)lpMem,
                                                   (unsigned int)v324,
                                                   (__int64 *)&pcchLength);
                                          if ( v319 >= 0 )
                                          {
                                            v329 = pcchLength;
                                            if ( (unsigned __int64)v326 < pcchLength )
                                            {
                                              while ( 1 )
                                              {
                                                v319 = RtlULongLongAdd(v328, 4LL, (__int64 *)&pcchLength);
                                                if ( v319 < 0 )
                                                  goto LABEL_458;
                                                if ( pcchLength > v331 )
                                                  goto LABEL_450;
                                                v332 = RtlUIntAdd(4LL, *v330, &dwBytes_4);
                                                v319 = v332;
                                                if ( v332 >= 0 )
                                                  v334 = dwBytes_4;
                                                v1583 = v334;
                                                if ( v332 < 0 )
                                                  goto LABEL_458;
                                                v319 = RtlULongLongAdd(v333, v334, (__int64 *)&v1450);
                                                if ( v319 < 0 )
                                                  goto LABEL_458;
                                                v328 = v1450;
                                                if ( v1450 > v329 )
                                                  goto LABEL_450;
                                                ++v1440;
                                                if ( v1450 >= v329 )
                                                {
                                                  LODWORD(v324) = v1443;
                                                  break;
                                                }
                                              }
                                            }
                                            if ( v328 == v329 )
                                            {
                                              v327 = (void *)v1449;
LABEL_447:
                                              if ( (_DWORD)v324 )
                                              {
                                                v335 = GetProcessHeap();
                                                v327 = HeapAlloc(v335, 8u, (unsigned int)v1443);
                                                v1449 = (size_t)v327;
                                                if ( !v327 )
                                                {
                                                  v319 = -1073741801;
                                                  goto LABEL_455;
                                                }
                                                LODWORD(v324) = v1443;
                                                v319 = 0;
                                              }
                                              if ( v326 )
                                              {
                                                memcpy_0(v327, v326, (unsigned int)v324);
                                                v327 = (void *)v1449;
                                              }
                                              v1497 = __PAIR64__(v1443, v1440);
                                              v1498 = v327;
LABEL_455:
                                              if ( v319 < 0 || v1458 == (_DWORD)v1497 )
                                                goto LABEL_458;
                                              goto LABEL_457;
                                            }
LABEL_450:
                                            v319 = -1073741811;
                                          }
LABEL_458:
                                          v2 = v319 | 0x10000000;
                                          goto LABEL_459;
                                        }
                                      }
                                    }
                                  }
LABEL_457:
                                  v319 = -1073741762;
                                  goto LABEL_458;
                                }
LABEL_460:
                                v336 = v1455;
                                if ( v1455 )
                                {
                                  v337 = GetProcessHeap();
                                  HeapFree(v337, 0, v336);
                                }
                                v338 = v1563;
                                if ( v1563 )
                                {
                                  pcchLength = *((_QWORD *)v1563 + 1);
                                  if ( pcchLength )
                                  {
                                    v339 = GetProcessHeap();
                                    HeapFree(v339, 0, (LPVOID)pcchLength);
                                    v338[1] = 0LL;
                                  }
                                  pcchLength = v338[3];
                                  if ( pcchLength )
                                  {
                                    v340 = GetProcessHeap();
                                    HeapFree(v340, 0, (LPVOID)pcchLength);
                                    v338[3] = 0LL;
                                  }
                                  pcchLength = v338[5];
                                  if ( pcchLength )
                                  {
                                    v341 = GetProcessHeap();
                                    HeapFree(v341, 0, (LPVOID)pcchLength);
                                    v338[5] = 0LL;
                                  }
                                  v342 = GetProcessHeap();
                                  HeapFree(v342, 0, v338);
                                  v1563 = 0LL;
                                }
                                v343 = v1477;
                                if ( v1477 )
                                {
                                  v344 = GetProcessHeap();
                                  HeapFree(v344, 0, v343);
                                }
                                v345 = v1441;
                                if ( v1441 )
                                {
                                  v346 = GetProcessHeap();
                                  HeapFree(v346, 0, v345);
                                }
                                v347 = v1721;
                                if ( v1721 )
                                {
                                  pcchLength = *((_QWORD *)v1721 + 1);
                                  if ( pcchLength )
                                  {
                                    v348 = GetProcessHeap();
                                    HeapFree(v348, 0, (LPVOID)pcchLength);
                                    v347[1] = 0LL;
                                  }
                                  pcchLength = v347[3];
                                  if ( pcchLength )
                                  {
                                    v349 = GetProcessHeap();
                                    HeapFree(v349, 0, (LPVOID)pcchLength);
                                    v347[3] = 0LL;
                                  }
                                  pcchLength = v347[5];
                                  if ( pcchLength )
                                  {
                                    v350 = GetProcessHeap();
                                    HeapFree(v350, 0, (LPVOID)pcchLength);
                                    v347[5] = 0LL;
                                  }
                                  v351 = GetProcessHeap();
                                  HeapFree(v351, 0, v347);
                                }
                                v352 = (void *)v1445;
                                if ( v1445 )
                                {
                                  v353 = GetProcessHeap();
                                  HeapFree(v353, 0, v352);
                                }
                                if ( v2 >= 0 )
                                {
                                  if ( !(_DWORD)v1497 )
                                    goto LABEL_486;
                                  if ( v1498 )
                                  {
                                    v1447 = (SIZE_T)v1498;
                                    LastError = RtlULongLongAdd((unsigned __int64)v1498, 4LL, (__int64 *)&v1447);
                                    v2 = LastError;
                                    if ( LastError < 0 )
                                    {
                                      v354 = v1584;
                                      v355 = v1644;
                                    }
                                    else
                                    {
                                      v355 = (int *)v1447;
                                      v1584 = v354;
                                      if ( !v354 )
                                        v355 = 0LL;
                                      v1644 = v355;
                                    }
                                    if ( LastError < 0 )
                                      goto LABEL_579;
                                    if ( v354 != 4 )
                                      goto LABEL_43;
                                    v1501 = *v355;
                                  }
                                  else
                                  {
                                    v2 = -1073741811;
                                    LastError = -1073741811;
                                  }
                                  if ( v2 >= 0 )
                                  {
                                    v2 = v1501;
                                    if ( v1501 == -805306333 )
                                      v2 = -2147024774;
                                    LastError = v2;
                                    v1501 = v2;
                                    if ( v2 == -2147024774 || v2 >= 0 )
                                    {
                                      if ( (_DWORD)v1497 != 6 )
                                        goto LABEL_486;
                                      if ( v1498 )
                                      {
                                        v356 = v1498;
                                        lpMem = v1498;
                                        do
                                        {
                                          LastError = RtlULongLongAdd((unsigned __int64)v356, 4LL, (__int64 *)&lpMem);
                                          v2 = LastError;
                                          if ( LastError < 0 )
                                            goto LABEL_513;
                                          LastError = RtlULongLongAdd((unsigned __int64)lpMem, v357, (__int64 *)&lpMem);
                                          v2 = LastError;
                                          if ( LastError < 0 )
                                            goto LABEL_513;
                                          v356 = lpMem;
                                        }
                                        while ( v358 == -1 );
                                        LastError = RtlULongLongAdd((unsigned __int64)lpMem, 4LL, (__int64 *)&lpMem);
                                        v2 = LastError;
                                        if ( LastError < 0 )
                                        {
LABEL_513:
                                          v359 = v1585;
                                          v360 = v1645;
                                          goto LABEL_514;
                                        }
                                        v360 = lpMem;
                                        v1585 = v359;
                                        if ( !v359 )
                                          v360 = 0LL;
                                        v1645 = v360;
LABEL_514:
                                        if ( v2 >= 0 )
                                        {
                                          if ( v359 != 8 )
                                            goto LABEL_43;
                                          v1650 = *v360;
                                        }
                                      }
                                      else
                                      {
                                        v2 = -1073741811;
                                        LastError = -1073741811;
                                      }
                                      if ( v2 < 0 )
                                        goto LABEL_579;
                                      if ( v1498 )
                                      {
                                        v361 = v1498;
                                        lpMem = v1498;
                                        do
                                        {
                                          LastError = RtlULongLongAdd((unsigned __int64)v361, 4LL, (__int64 *)&lpMem);
                                          v2 = LastError;
                                          if ( LastError < 0 )
                                            goto LABEL_528;
                                          LastError = RtlULongLongAdd((unsigned __int64)lpMem, v362, (__int64 *)&lpMem);
                                          v2 = LastError;
                                          if ( LastError < 0 )
                                            goto LABEL_528;
                                          v361 = lpMem;
                                        }
                                        while ( (unsigned int)(v363 + 1) < 2 );
                                        LastError = RtlULongLongAdd((unsigned __int64)lpMem, 4LL, (__int64 *)&lpMem);
                                        v2 = LastError;
                                        if ( LastError < 0 )
                                        {
LABEL_528:
                                          v364 = v1586;
                                          v365 = v1646;
                                          goto LABEL_529;
                                        }
                                        v365 = lpMem;
                                        v1586 = v364;
                                        if ( !v364 )
                                          v365 = 0LL;
                                        v1646 = v365;
LABEL_529:
                                        if ( v2 >= 0 )
                                        {
                                          if ( v364 != 4 )
                                            goto LABEL_43;
                                          v1592 = *v365;
                                        }
                                      }
                                      else
                                      {
                                        v2 = -1073741811;
                                        LastError = -1073741811;
                                      }
                                      if ( v2 < 0 )
                                        goto LABEL_579;
                                      if ( !v1498 )
                                      {
                                        v2 = -1073741811;
                                        goto LABEL_578;
                                      }
                                      v366 = v1498;
                                      lpMem = v1498;
                                      while ( 1 )
                                      {
                                        v2 = RtlULongLongAdd((unsigned __int64)v366, 4LL, (__int64 *)&lpMem);
                                        LastError = v2;
                                        if ( v2 < 0 )
                                          break;
                                        v2 = RtlULongLongAdd((unsigned __int64)lpMem, v367, (__int64 *)&lpMem);
                                        LastError = v2;
                                        if ( v2 < 0 )
                                          break;
                                        v366 = lpMem;
                                        if ( (unsigned int)(v368 + 1) >= 3 )
                                        {
                                          v2 = RtlULongLongAdd((unsigned __int64)lpMem, 4LL, (__int64 *)&lpMem);
                                          LastError = v2;
                                          if ( v2 >= 0 )
                                          {
                                            v370 = lpMem;
                                            v1587 = v369;
                                            if ( !v369 )
                                              v370 = 0LL;
                                            v1647 = v370;
                                          }
                                          break;
                                        }
                                      }
                                      if ( v2 >= 0 )
                                      {
                                        v371 = (unsigned int *)v1498;
                                        lpMem = v1498;
                                        do
                                        {
                                          v372 = *v371;
                                          LastError = RtlULongLongAdd((unsigned __int64)v371, 4LL, (__int64 *)&lpMem);
                                          v2 = LastError;
                                          if ( LastError < 0 )
                                            goto LABEL_552;
                                          LastError = RtlULongLongAdd((unsigned __int64)lpMem, v372, (__int64 *)&lpMem);
                                          v2 = LastError;
                                          if ( LastError < 0 )
                                            goto LABEL_552;
                                          v371 = (unsigned int *)lpMem;
                                        }
                                        while ( (unsigned int)(v373 + 1) < 4 );
                                        LastError = RtlULongLongAdd((unsigned __int64)lpMem, 4LL, (__int64 *)&lpMem);
                                        v2 = LastError;
                                        if ( LastError < 0 )
                                        {
LABEL_552:
                                          v374 = v1588;
                                          v375 = v1648;
                                          goto LABEL_553;
                                        }
                                        v375 = (unsigned int *)lpMem;
                                        v1588 = v374;
                                        if ( !v374 )
                                          v375 = 0LL;
                                        v1648 = v375;
LABEL_553:
                                        if ( v2 < 0 )
                                        {
                                          v376 = v1589;
                                        }
                                        else
                                        {
                                          if ( v374 != 4 )
                                            goto LABEL_43;
                                          v376 = *v375;
                                          v1589 = *v375;
                                        }
                                        if ( v2 < 0 )
                                          goto LABEL_579;
                                        v377 = (unsigned int *)v1498;
                                        lpMem = v1498;
                                        do
                                        {
                                          dwBytes_4 = *v377;
                                          LastError = RtlULongLongAdd((unsigned __int64)v377, 4LL, (__int64 *)&lpMem);
                                          v2 = LastError;
                                          if ( LastError < 0 )
                                            goto LABEL_566;
                                          LastError = RtlULongLongAdd(
                                                        (unsigned __int64)lpMem,
                                                        dwBytes_4,
                                                        (__int64 *)&lpMem);
                                          v2 = LastError;
                                          if ( LastError < 0 )
                                            goto LABEL_566;
                                          v377 = (unsigned int *)lpMem;
                                        }
                                        while ( (unsigned int)(v380 + 1) < 5 );
                                        LastError = RtlULongLongAdd((unsigned __int64)lpMem, 4LL, (__int64 *)&lpMem);
                                        v2 = LastError;
                                        if ( LastError < 0 )
                                        {
LABEL_566:
                                          v381 = v1590;
                                          v382 = v1649;
                                          goto LABEL_567;
                                        }
                                        v382 = lpMem;
                                        v1590 = v381;
                                        if ( !v381 )
                                          v382 = 0LL;
                                        v1649 = v382;
LABEL_567:
                                        if ( v2 < 0 )
                                        {
                                          v383 = v1542;
                                        }
                                        else
                                        {
                                          if ( v381 != 4 )
                                            goto LABEL_43;
                                          v383 = *v382;
                                          v1542 = *v382;
                                        }
                                        if ( v2 < 0 )
                                          goto LABEL_579;
                                        if ( v1632 == v1650 )
                                        {
                                          v1555 = v1592;
                                          v1556 = v376;
                                          v1512 = v383;
                                          if ( v376 > 4 || v378 > 4 )
                                          {
                                            v2 = -2147024774;
                                          }
                                          else
                                          {
                                            memcpy_0((void *)v1444, v379, v378);
                                            if ( v1501 )
                                              v2 = v1501;
                                          }
                                          goto LABEL_578;
                                        }
LABEL_486:
                                        v2 = -1073425151;
                                        goto LABEL_578;
                                      }
                                    }
                                  }
                                }
LABEL_579:
                                v384 = *(void **)&v1454[1];
                                v1454[0] = 0;
                                v1453 = 0;
                                if ( *(_QWORD *)&v1454[1] )
                                {
                                  v385 = GetProcessHeap();
                                  HeapFree(v385, 0, v384);
                                  *(_QWORD *)&v1454[1] = 0LL;
                                }
                                v386 = v1498;
                                v1497 = 0LL;
                                if ( v1498 )
                                {
                                  v387 = GetProcessHeap();
                                  HeapFree(v387, 0, v386);
                                  v1498 = 0LL;
                                }
                                v388 = v1482;
                                if ( v1482 )
                                {
                                  v389 = GetProcessHeap();
                                  HeapFree(v389, 0, v388);
                                }
                                v390 = (void *)v1463;
                                if ( v1463 )
                                {
                                  v391 = GetProcessHeap();
                                  HeapFree(v391, 0, v390);
                                }
                                if ( v2 < 0 )
                                  goto LABEL_4;
                                if ( !v1512 )
                                {
LABEL_981:
                                  v3 = v1555;
                                  v1698 = v1556;
                                  v1476 = 0LL;
                                  v1594 = v1444;
LABEL_5:
                                  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1476);
                                  if ( v2 >= 0 && v3 == 4 )
                                  {
                                    if ( (unsigned __int8)SP<unsigned char,SP_HLOCAL<unsigned char>>::IsNull(v1594) )
                                      v707 = v706;
                                    v1551 = *v707;
                                  }
                                  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1594);
                                  return v1551;
                                }
                                v1484 = 0LL;
                                v1483 = 0LL;
                                *(_QWORD *)&v1481[1] = 0LL;
                                v1559 = 0LL;
                                v1560 = 0LL;
                                v1520 = 0;
                                v1651 = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
                                v1616 = 160LL;
                                v392 = GetProcessHeap();
                                v393 = HeapAlloc(v392, 8u, 0xA0uLL);
                                pcchLength = (size_t)v393;
                                if ( !v393 )
                                  goto LABEL_973;
                                memcpy_0(v393, v1651, v1616);
                                v1484 = v393;
                                v394 = v1616;
                                v1458 = v1616;
                                v1617 = 8LL;
                                v1652 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
                                v395 = GetProcessHeap();
                                v396 = HeapAlloc(v395, 8u, 8uLL);
                                v1463 = (SIZE_T)v396;
                                if ( !v396 )
                                  goto LABEL_973;
                                memcpy_0(v396, v1652, v1617);
                                v1483 = v1463;
                                v1450 = v1617;
                                v1653 = __rdtsc();
                                dwBytes = 0;
                                if ( (int)RtlUIntAdd(4LL, 4LL, &dwBytes_4) < 0 )
                                  goto LABEL_973;
                                v1519 = dwBytes_4;
                                if ( (int)RtlUIntAdd(0LL, dwBytes_4, &dwBytes) < 0 )
                                  goto LABEL_973;
                                if ( (int)RtlUIntAdd(4LL, v394, &dwBytes_4) < 0 )
                                  goto LABEL_973;
                                v1519 = dwBytes_4;
                                v397 = RtlUIntAdd(dwBytes, dwBytes_4, &dwBytes);
                                if ( (v399 | v397) < 0 )
                                  goto LABEL_973;
                                if ( (int)RtlUIntAdd(4LL, v398, &dwBytes_4) < 0 )
                                  goto LABEL_973;
                                v1519 = dwBytes_4;
                                v400 = RtlUIntAdd(dwBytes, dwBytes_4, &dwBytes);
                                if ( (v401 | v400) < 0 )
                                  goto LABEL_973;
                                if ( (int)RtlUIntAdd(4LL, 8LL, &dwBytes_4) < 0 )
                                  goto LABEL_973;
                                v1519 = dwBytes_4;
                                v402 = RtlUIntAdd(dwBytes, dwBytes_4, &dwBytes);
                                if ( (v403 | v402) < 0 )
                                  goto LABEL_973;
                                v1481[0] = dwBytes;
                                v404 = dwBytes;
                                v405 = GetProcessHeap();
                                v406 = HeapAlloc(v405, 8u, v404);
                                if ( !v406 )
                                  goto LABEL_973;
                                *(_QWORD *)&v1481[1] = v406;
                                v1480 = 0;
                                v1596 = 4;
                                if ( (int)RtlULongLongAdd((unsigned __int64)v406, 4LL, (__int64 *)&v1457) < 0
                                  || v407 + 2 > (_DWORD *)((char *)v407 + v1481[0]) )
                                {
                                  goto LABEL_973;
                                }
                                v408 = v1457;
                                *v407 = 4;
                                *v408 = v1596;
                                v409 = ++v1480;
                                if ( v1458 )
                                {
                                  if ( !*(_QWORD *)&v1481[1] )
                                  {
                                    if ( (int)RtlUIntAdd(4LL, v1458, &dwBytes_4) < 0 )
                                      goto LABEL_973;
                                    v1597 = dwBytes_4;
                                    if ( (int)RtlUIntAdd(v1481[0], dwBytes_4, v1481) < 0 )
                                      goto LABEL_973;
                                    v409 = ++v1480;
                                    goto LABEL_616;
                                  }
                                  v410 = *(unsigned int **)&v1481[1];
                                  v411 = 0;
                                  v1445 = *(_QWORD *)&v1481[1];
                                  if ( v409 )
                                  {
                                    while ( (int)RtlUIntAdd(4LL, *v410, &dwBytes_4) >= 0 )
                                    {
                                      v1597 = dwBytes_4;
                                      if ( (int)RtlULongLongAdd(v412, dwBytes_4, (__int64 *)&v1445) < 0 )
                                        break;
                                      v410 = (unsigned int *)v1445;
                                      if ( ++v411 >= v413 )
                                        goto LABEL_611;
                                    }
                                    goto LABEL_973;
                                  }
LABEL_611:
                                  v414 = RtlULongLongAdd((unsigned __int64)v410, 4LL, (__int64 *)&v1457);
                                  if ( v414 < 0
                                    || (unsigned __int64)v415 + v416 + 4 > *(_QWORD *)&v1481[1]
                                                                         + (unsigned __int64)v1481[0] )
                                  {
                                    goto LABEL_973;
                                  }
                                  v417 = (const void *)pcchLength;
                                  v418 = v1457;
                                  *v415 = v416;
                                  memcpy_0(v418, v417, v416);
                                  v409 = ++v1480;
                                }
                                else
                                {
                                  v414 = -1073741811;
                                }
                                if ( v414 < 0 )
                                  goto LABEL_973;
LABEL_616:
                                if ( (_DWORD)v1450 )
                                {
                                  if ( !*(_QWORD *)&v1481[1] )
                                  {
                                    if ( (int)RtlUIntAdd(4LL, (unsigned int)v1450, &dwBytes_4) < 0 )
                                      goto LABEL_973;
                                    v1600 = dwBytes_4;
                                    if ( (int)RtlUIntAdd(v1481[0], dwBytes_4, v1481) < 0 )
                                      goto LABEL_973;
                                    v409 = ++v1480;
                                    goto LABEL_630;
                                  }
                                  v419 = *(unsigned int **)&v1481[1];
                                  v420 = 0;
                                  v1445 = *(_QWORD *)&v1481[1];
                                  if ( v409 )
                                  {
                                    while ( (int)RtlUIntAdd(4LL, *v419, &dwBytes_4) >= 0 )
                                    {
                                      v1600 = dwBytes_4;
                                      if ( (int)RtlULongLongAdd(v421, dwBytes_4, (__int64 *)&v1445) < 0 )
                                        break;
                                      v419 = (unsigned int *)v1445;
                                      if ( ++v420 >= v422 )
                                        goto LABEL_625;
                                    }
                                    goto LABEL_973;
                                  }
LABEL_625:
                                  v423 = RtlULongLongAdd((unsigned __int64)v419, 4LL, (__int64 *)&v1457);
                                  if ( v423 < 0
                                    || (unsigned __int64)v424 + v425 + 4 > *(_QWORD *)&v1481[1]
                                                                         + (unsigned __int64)v1481[0] )
                                  {
                                    goto LABEL_973;
                                  }
                                  v426 = (const void *)v1463;
                                  v427 = v1457;
                                  *v424 = v425;
                                  memcpy_0(v427, v426, v425);
                                  v409 = ++v1480;
                                }
                                else
                                {
                                  v423 = -1073741811;
                                }
                                if ( v423 < 0 )
                                  goto LABEL_973;
LABEL_630:
                                v1654 = v1653;
                                if ( *(_QWORD *)&v1481[1] )
                                {
                                  v428 = *(unsigned int **)&v1481[1];
                                  v1445 = *(_QWORD *)&v1481[1];
                                  if ( v409 )
                                  {
                                    while ( (int)RtlUIntAdd(4LL, *v428, &dwBytes_4) >= 0 )
                                    {
                                      v1601 = dwBytes_4;
                                      if ( (int)RtlULongLongAdd(v429, dwBytes_4, (__int64 *)&v1445) < 0 )
                                        break;
                                      v428 = (unsigned int *)v1445;
                                      if ( v431 + 1 >= v430 )
                                        goto LABEL_638;
                                    }
                                    goto LABEL_973;
                                  }
LABEL_638:
                                  if ( (int)RtlULongLongAdd((unsigned __int64)v428, 4LL, (__int64 *)&v1457) < 0
                                    || (unsigned __int64)(v432 + 3) > *(_QWORD *)&v1481[1] + (unsigned __int64)v1481[0] )
                                  {
                                    goto LABEL_973;
                                  }
                                  v433 = v1457;
                                  *v432 = 8;
                                  *v433 = v1654;
                                }
                                else
                                {
                                  if ( (int)RtlUIntAdd(4LL, 8LL, &dwBytes_4) < 0 )
                                    goto LABEL_973;
                                  v1601 = dwBytes_4;
                                  if ( (int)RtlUIntAdd(v1481[0], dwBytes_4, v1481) < 0 )
                                    goto LABEL_973;
                                }
                                ++v1480;
                                if ( (int)RtlUIntAdd(4LL, 4LL, &dwBytes_4) >= 0 )
                                {
                                  v1602 = dwBytes_4;
                                  v1446 = dwBytes_4;
                                  if ( (int)RtlUIntAdd(v434, 8LL, &dwBytes_4) >= 0 )
                                  {
                                    v1602 = dwBytes_4;
                                    if ( (int)RtlUIntAdd(v435, dwBytes_4, &v1446) >= 0 )
                                    {
                                      LODWORD(v1441) = v1446;
                                      v1455 = 0LL;
                                      v1440 = 0;
                                      v1564 = 0LL;
                                      v1449 = 0LL;
                                      LODWORD(v1443) = 0;
                                      v1476 = 0LL;
                                      v1486 = 0;
                                      v1723 = 0LL;
                                      v1477 = 0LL;
                                      v1515 = 0;
                                      v1618 = __rdtsc();
                                      v1493 = 8;
                                      v436 = RtlUIntAdd(8LL, v1481[0], &v1493);
                                      if ( v436 >= 0 )
                                      {
                                        v439 = (v1493 + 7) & 0xFFFFFFF8;
                                        if ( v439 >= v1493 )
                                        {
                                          v1493 = (v1493 + 7) & 0xFFFFFFF8;
                                          v440 = v439;
                                          v441 = GetProcessHeap();
                                          v442 = HeapAlloc(v441, 8u, v440);
                                          v1445 = (size_t)v442;
                                          if ( v442 )
                                          {
                                            *v442 = v1480;
                                            lpMem = v442;
                                            v436 = RtlULongLongAdd((unsigned __int64)v442, 4LL, (__int64 *)&lpMem);
                                            if ( v436 < 0
                                              || (v444 = lpMem,
                                                  *(_DWORD *)lpMem = v1481[0],
                                                  v436 = RtlULongLongAdd((unsigned __int64)v444, 4LL, (__int64 *)&lpMem),
                                                  v436 < 0) )
                                            {
                                              v438 = 0LL;
                                              v437 = 0;
                                            }
                                            else
                                            {
                                              *(_QWORD *)(v1493 + v443 - 8) = v1618;
                                              memcpy_0(lpMem, *(const void **)&v1481[1], v1481[0]);
                                              v437 = v1493;
                                              v438 = v1445;
                                              v1455 = (LPVOID)v1445;
                                              v443 = 0LL;
                                              v1445 = 0LL;
                                              v1440 = v1493;
                                            }
                                            if ( v443 )
                                            {
                                              v445 = GetProcessHeap();
                                              HeapFree(v445, 0, (LPVOID)v1445);
                                              v437 = v1440;
                                              v438 = (size_t)v1455;
                                            }
                                          }
                                          else
                                          {
                                            v436 = -1073741801;
                                            v437 = 0;
                                            v438 = 0LL;
                                          }
                                        }
                                        else
                                        {
                                          v436 = -1073741675;
                                        }
                                      }
                                      v446 = v436 | 0x10000000;
                                      if ( v446 < 0 )
                                        goto LABEL_930;
                                      v1656 = 0LL;
                                      v1657 = 0LL;
                                      v1658 = 0LL;
                                      v1659 = 0LL;
                                      v1593 = 0LL;
                                      v1655 = 0LL;
                                      v1722 = 0LL;
                                      if ( !v438 )
                                      {
                                        v447 = -1073741811;
LABEL_713:
                                        v446 = v447 | 0x10000000;
                                        if ( v446 < 0 )
                                          goto LABEL_930;
                                        v518 = (unsigned int *)v1564;
                                        pcchLength = (size_t)v1564;
                                        dwBytes = 4;
                                        v519 = RtlUIntAdd(4LL, *(unsigned int *)v1564, &dwBytes);
                                        if ( v519 < 0
                                          || (v519 = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v519 < 0)
                                          || (v519 = RtlUIntAdd(dwBytes, v518[4], &dwBytes), v519 < 0)
                                          || (v519 = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v519 < 0) )
                                        {
                                          v520 = v1517;
                                        }
                                        else
                                        {
                                          v519 = RtlUIntAdd(dwBytes, v518[8], &dwBytes);
                                          v520 = v1517;
                                          if ( v519 >= 0 )
                                            v520 = dwBytes;
                                          v1517 = v520;
                                        }
                                        if ( v519 >= 0 )
                                        {
                                          v521 = v520;
                                          v522 = GetProcessHeap();
                                          v523 = HeapAlloc(v522, 8u, v521);
                                          lpMem = v523;
                                          if ( v523 )
                                          {
                                            v524 = (const void **)pcchLength;
                                            v1722 = v523;
                                            *v523 = *(_DWORD *)pcchLength;
                                            v519 = RtlULongLongAdd((unsigned __int64)v523, 4LL, (__int64 *)&v1722);
                                            if ( v519 < 0 )
                                            {
                                              v529 = v525;
                                            }
                                            else
                                            {
                                              memcpy_0(v1722, v524[1], *(unsigned int *)v524);
                                              v519 = RtlULongLongAdd(
                                                       (unsigned __int64)v1722,
                                                       *(unsigned int *)v524,
                                                       (__int64 *)&v1722);
                                              if ( v519 < 0 )
                                                goto LABEL_732;
                                              v526 = v1722;
                                              *(_DWORD *)v1722 = *((_DWORD *)v524 + 4);
                                              v519 = RtlULongLongAdd((unsigned __int64)v526, 4LL, (__int64 *)&v1722);
                                              if ( v519 < 0
                                                || (memcpy_0(v1722, v524[3], *((unsigned int *)v524 + 4)),
                                                    v519 = RtlULongLongAdd(
                                                             (unsigned __int64)v1722,
                                                             *((unsigned int *)v524 + 4),
                                                             (__int64 *)&v1722),
                                                    v519 < 0)
                                                || (v527 = v1722,
                                                    *(_DWORD *)v1722 = *((_DWORD *)v524 + 8),
                                                    v519 = RtlULongLongAdd(
                                                             (unsigned __int64)v527,
                                                             4LL,
                                                             (__int64 *)&v1722),
                                                    v519 < 0) )
                                              {
LABEL_732:
                                                v529 = lpMem;
                                              }
                                              else
                                              {
                                                memcpy_0(v1722, v524[5], *((unsigned int *)v524 + 8));
                                                v528 = RtlULongLongAdd(
                                                         (unsigned __int64)v1722,
                                                         *((unsigned int *)v524 + 8),
                                                         (__int64 *)&v1722);
                                                v529 = lpMem;
                                                v519 = v528;
                                                if ( v528 >= 0 )
                                                {
                                                  v1449 = (size_t)lpMem;
                                                  v529 = 0LL;
                                                  LODWORD(v1443) = v1517;
                                                }
                                              }
                                            }
                                            if ( v529 )
                                            {
                                              v530 = GetProcessHeap();
                                              HeapFree(v530, 0, v529);
                                            }
                                          }
                                          else
                                          {
                                            v519 = -1073741801;
                                          }
                                        }
                                        v446 = v519 | 0x10000000;
                                        if ( v446 < 0 )
                                          goto LABEL_930;
                                        v1660 = 0LL;
                                        v1603 = 0;
                                        v1661 = 0LL;
                                        v1604 = 0;
                                        v1516 = 8;
                                        v531 = RtlUIntAdd(8LL, (unsigned int)v1441, &v1516);
                                        v446 = v531 | 0x10000000;
                                        if ( v531 >= 0 )
                                        {
                                          v532 = (v1516 + 7) & 0xFFFFFFF8;
                                          if ( v532 >= v1516 )
                                          {
                                            v1558 = (v1516 + 7) & 0xFFFFFFF8;
                                            v533 = RtlUIntAdd(v532, 8LL, &v1558);
                                            v534 = v1553;
                                            v446 = v533;
                                            if ( v533 >= 0 )
                                              v534 = v1558;
                                            v1553 = v534;
                                          }
                                          else
                                          {
                                            v446 = -1073741675;
                                          }
                                          if ( v446 < 0 )
                                            goto LABEL_930;
                                          if ( *(_QWORD *)&v1481[1] && v1480 > 1 )
                                          {
                                            v535 = *(_DWORD **)&v1481[1];
                                            v536 = 0;
                                            lpMem = *(void **)&v1481[1];
                                            while ( 1 )
                                            {
                                              LODWORD(v1441) = *v535;
                                              v446 = RtlULongLongAdd((unsigned __int64)v535, 4LL, (__int64 *)&lpMem);
                                              if ( v446 < 0 )
                                                goto LABEL_930;
                                              v446 = RtlULongLongAdd(
                                                       (unsigned __int64)lpMem,
                                                       (unsigned int)v1441,
                                                       (__int64 *)&lpMem);
                                              if ( v446 < 0 )
                                                goto LABEL_930;
                                              v535 = lpMem;
                                              if ( ++v536 )
                                              {
                                                v537 = *(_DWORD *)lpMem;
                                                v446 = RtlULongLongAdd((unsigned __int64)lpMem, 4LL, (__int64 *)&lpMem);
                                                if ( v446 < 0 )
                                                  goto LABEL_930;
                                                v538 = lpMem;
                                                v1603 = v537;
                                                if ( !v537 )
                                                  v538 = 0LL;
                                                v1660 = v538;
                                                if ( v1480 > 2 )
                                                {
                                                  v539 = *(_DWORD **)&v1481[1];
                                                  v540 = 0;
                                                  lpMem = *(void **)&v1481[1];
                                                  while ( 1 )
                                                  {
                                                    LODWORD(v1441) = *v539;
                                                    v446 = RtlULongLongAdd(
                                                             (unsigned __int64)v539,
                                                             4LL,
                                                             (__int64 *)&lpMem);
                                                    if ( v446 < 0 )
                                                      goto LABEL_930;
                                                    v446 = RtlULongLongAdd(
                                                             (unsigned __int64)lpMem,
                                                             (unsigned int)v1441,
                                                             (__int64 *)&lpMem);
                                                    if ( v446 < 0 )
                                                      goto LABEL_930;
                                                    v539 = lpMem;
                                                    if ( (unsigned int)++v540 >= 2 )
                                                    {
                                                      v541 = *(_DWORD *)lpMem;
                                                      v446 = RtlULongLongAdd(
                                                               (unsigned __int64)lpMem,
                                                               4LL,
                                                               (__int64 *)&lpMem);
                                                      if ( v446 < 0 )
                                                        goto LABEL_930;
                                                      v543 = lpMem;
                                                      v1604 = v541;
                                                      if ( !v541 )
                                                        v543 = 0LL;
                                                      v1661 = v543;
                                                      dwBytes = 4;
                                                      v446 = RtlUIntAdd(4LL, v542, &dwBytes);
                                                      if ( v446 < 0
                                                        || (v446 = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v446 < 0)
                                                        || (v446 = RtlUIntAdd(dwBytes, v544, &dwBytes), v446 < 0)
                                                        || (v446 = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v446 < 0) )
                                                      {
                                                        v545 = v1557;
                                                      }
                                                      else
                                                      {
                                                        v446 = RtlUIntAdd(dwBytes, v541, &dwBytes);
                                                        v545 = v1557;
                                                        if ( v446 >= 0 )
                                                          v545 = dwBytes;
                                                        v1557 = v545;
                                                      }
                                                      if ( v446 < 0 )
                                                        goto LABEL_930;
                                                      if ( v545 > 0x400000 )
                                                      {
                                                        v446 = -2147418113;
                                                        goto LABEL_930;
                                                      }
                                                      v1486 = v545;
                                                      goto LABEL_774;
                                                    }
                                                  }
                                                }
                                                break;
                                              }
                                            }
                                          }
                                          v446 = -1073741811;
                                        }
LABEL_774:
                                        if ( v446 < 0 )
                                          goto LABEL_930;
                                        v546 = v1486;
                                        v547 = GetProcessHeap();
                                        v548 = (unsigned int *)HeapAlloc(v547, 8u, v546);
                                        if ( v548 )
                                        {
                                          v549 = v548;
                                          v1476 = v548;
                                          v446 = 0x10000000;
                                        }
                                        else
                                        {
                                          v446 = -805306345;
                                          v549 = 0LL;
                                        }
                                        if ( v446 < 0 )
                                          goto LABEL_930;
                                        if ( !v1449 || !v549 )
                                        {
                                          v446 = -2147024809;
                                          goto LABEL_930;
                                        }
                                        v1707[0] = v1449;
                                        v1708 = v1443;
                                        v1709 = v1486;
                                        v1707[1] = v549;
                                        v1710 = 0;
                                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                          && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                        {
                                          v553 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v1707);
                                          v551 = v1486;
                                          v446 = v553 | 0x10000000;
                                          if ( v553 >= 0 )
                                            v551 = v1709;
                                          v1486 = v551;
                                        }
                                        else
                                        {
                                          v446 = GetLastError();
                                          v550 = v446 < 0;
                                          if ( v446 > 0 )
                                          {
                                            v446 = (unsigned __int16)v446 | 0x80070000;
                                            v550 = v446 < 0;
                                          }
                                          if ( !v550 )
                                            v446 = -2147467259;
                                          v551 = v1486;
                                        }
                                        if ( v446 == -805306333 )
                                        {
                                          v446 = -2147024774;
                                          goto LABEL_930;
                                        }
                                        v554 = 0LL;
                                        if ( v446 < 0 )
                                        {
LABEL_930:
                                          v666 = v1455;
                                          if ( v1455 )
                                          {
                                            v667 = GetProcessHeap();
                                            HeapFree(v667, 0, v666);
                                          }
                                          v668 = v1564;
                                          if ( v1564 )
                                          {
                                            v669 = (void *)*((_QWORD *)v1564 + 1);
                                            if ( v669 )
                                            {
                                              v670 = GetProcessHeap();
                                              HeapFree(v670, 0, v669);
                                              v668[1] = 0LL;
                                            }
                                            v671 = (void *)v668[3];
                                            if ( v671 )
                                            {
                                              v672 = GetProcessHeap();
                                              HeapFree(v672, 0, v671);
                                              v668[3] = 0LL;
                                            }
                                            v673 = (void *)v668[5];
                                            if ( v673 )
                                            {
                                              v674 = GetProcessHeap();
                                              HeapFree(v674, 0, v673);
                                              v668[5] = 0LL;
                                            }
                                            v675 = GetProcessHeap();
                                            HeapFree(v675, 0, v668);
                                            v1564 = 0LL;
                                          }
                                          v676 = (void *)v1449;
                                          if ( v1449 )
                                          {
                                            v677 = GetProcessHeap();
                                            HeapFree(v677, 0, v676);
                                          }
                                          v678 = v1476;
                                          if ( v1476 )
                                          {
                                            v679 = GetProcessHeap();
                                            HeapFree(v679, 0, v678);
                                          }
                                          v680 = v1723;
                                          if ( v1723 )
                                          {
                                            v681 = (void *)*((_QWORD *)v1723 + 1);
                                            if ( v681 )
                                            {
                                              v682 = GetProcessHeap();
                                              HeapFree(v682, 0, v681);
                                              v680[1] = 0LL;
                                            }
                                            v683 = (void *)v680[3];
                                            if ( v683 )
                                            {
                                              v684 = GetProcessHeap();
                                              HeapFree(v684, 0, v683);
                                              v680[3] = 0LL;
                                            }
                                            v685 = (void *)v680[5];
                                            if ( v685 )
                                            {
                                              v686 = GetProcessHeap();
                                              HeapFree(v686, 0, v685);
                                              v680[5] = 0LL;
                                            }
                                            v687 = GetProcessHeap();
                                            HeapFree(v687, 0, v680);
                                          }
                                          v688 = v1477;
                                          if ( v1477 )
                                          {
                                            v689 = GetProcessHeap();
                                            HeapFree(v689, 0, v688);
                                          }
                                          if ( v446 >= 0 )
                                          {
                                            if ( (_DWORD)v1559 )
                                            {
                                              v690 = (unsigned int *)v1560;
                                              if ( v1560 )
                                              {
                                                v1463 = (SIZE_T)v1560;
                                                if ( (int)RtlULongLongAdd(
                                                            (unsigned __int64)v1560,
                                                            4LL,
                                                            (__int64 *)&v1463) >= 0 )
                                                {
                                                  v693 = (int *)v1463;
                                                  v1693 = v692;
                                                  if ( !v692 )
                                                    v693 = 0LL;
                                                  v1715 = v693;
                                                  if ( v692 == 4 )
                                                  {
                                                    v1520 = *v693;
                                                    if ( v1520 >= 0 && v691 > 1 )
                                                    {
                                                      for ( lpMem = v690;
                                                            (int)RtlULongLongAdd(
                                                                   (unsigned __int64)v690,
                                                                   4LL,
                                                                   (__int64 *)&lpMem) >= 0
                                                         && (int)RtlULongLongAdd(
                                                                   (unsigned __int64)lpMem,
                                                                   *v690,
                                                                   (__int64 *)&lpMem) >= 0;
                                                            v690 = (unsigned int *)lpMem )
                                                      {
                                                        if ( v694 != -1 )
                                                        {
                                                          if ( (int)RtlULongLongAdd(
                                                                      (unsigned __int64)lpMem,
                                                                      4LL,
                                                                      (__int64 *)&lpMem) >= 0 )
                                                          {
                                                            v697 = lpMem;
                                                            v1694 = v695;
                                                            if ( !v695 )
                                                              v697 = v696;
                                                            v1716 = v697;
                                                            if ( v695 == 8 )
                                                              v1717 = *v697;
                                                          }
                                                          goto LABEL_973;
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                          goto LABEL_973;
                                        }
                                        v1482 = 0LL;
                                        dwBytes = 0;
                                        v1722 = v549;
                                        if ( v551 < 4 )
                                          goto LABEL_796;
                                        v557 = *v549;
                                        LODWORD(v1441) = v557;
                                        v555 = RtlULongLongAdd((unsigned __int64)v1476, 4LL, (__int64 *)&v1722);
                                        v554 = 0LL;
                                        if ( v555 < 0 )
                                          goto LABEL_797;
                                        v555 = RtlUIntAdd(0LL, 4LL, &dwBytes);
                                        v554 = 0LL;
                                        if ( v555 < 0 )
                                          goto LABEL_797;
                                        if ( v559 - dwBytes < (unsigned int)v557 )
                                        {
                                          v555 = -1073741762;
                                          v554 = v558;
                                          goto LABEL_797;
                                        }
                                        pcchLength = (size_t)v1722;
                                        v1463 = v557;
                                        v555 = RtlULongLongAdd((unsigned __int64)v1722, v557, (__int64 *)&v1722);
                                        v554 = 0LL;
                                        if ( v555 < 0 )
                                          goto LABEL_797;
                                        v555 = RtlUIntAdd(dwBytes, (unsigned int)v557, &dwBytes);
                                        v554 = 0LL;
                                        if ( v555 < 0 )
                                          goto LABEL_797;
                                        if ( v560 - dwBytes < 4 )
                                        {
LABEL_807:
                                          v554 = (unsigned __int64)v1723;
                                          v555 = -1073741762;
                                          goto LABEL_797;
                                        }
                                        dwBytes_4 = *(_DWORD *)v1722;
                                        v555 = RtlULongLongAdd((unsigned __int64)v1722, 4LL, (__int64 *)&v1722);
                                        v554 = 0LL;
                                        if ( v555 < 0 )
                                          goto LABEL_797;
                                        v555 = RtlUIntAdd(dwBytes, 4LL, &dwBytes);
                                        v554 = 0LL;
                                        if ( v555 < 0 )
                                          goto LABEL_797;
                                        if ( v561 - dwBytes < v562 )
                                          goto LABEL_807;
                                        v1450 = (SIZE_T)v1722;
                                        v555 = RtlULongLongAdd((unsigned __int64)v1722, v562, (__int64 *)&v1722);
                                        v554 = 0LL;
                                        if ( v555 < 0 )
                                          goto LABEL_797;
                                        v555 = RtlUIntAdd(dwBytes, v563, &dwBytes);
                                        v554 = 0LL;
                                        if ( v555 < 0 )
                                          goto LABEL_797;
                                        if ( v564 - dwBytes < 4 )
                                          goto LABEL_807;
                                        v1458 = *(_DWORD *)v1722;
                                        v555 = RtlULongLongAdd((unsigned __int64)v1722, 4LL, (__int64 *)&v1722);
                                        v554 = 0LL;
                                        if ( v555 < 0 )
                                          goto LABEL_797;
                                        v555 = RtlUIntAdd(dwBytes, 4LL, &dwBytes);
                                        v554 = 0LL;
                                        if ( v555 < 0 )
                                          goto LABEL_797;
                                        if ( v565 - dwBytes < v566 )
                                          goto LABEL_807;
                                        v555 = RtlUIntAdd(dwBytes, v566, &dwBytes);
                                        v554 = 0LL;
                                        if ( v555 < 0 )
                                        {
LABEL_797:
                                          v446 = v555 | 0x10000000;
                                          if ( v446 < 0 )
                                            goto LABEL_930;
                                          v1619 = 0LL;
                                          v556 = 0LL;
                                          v1537 = 0LL;
                                          if ( !v554 || (v1482 = *(LPVOID *)(v554 + 8)) == 0LL || !*(_DWORD *)v554 )
                                          {
                                            v446 = -805306355;
                                            goto LABEL_930;
                                          }
                                          v593 = *(unsigned int *)v554;
                                          v1446 = 0;
                                          if ( !v593 )
                                            goto LABEL_890;
                                          v594 = v593 - 8;
                                          v1450 = v594;
                                          v595 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v594);
                                          v597 = 0;
                                          v1447 = (SIZE_T)v595;
                                          v598 = v595;
                                          if ( !v595 )
                                          {
                                            v556 = v1537;
                                            goto LABEL_890;
                                          }
                                          v599 = (unsigned __int8 *)v1482;
                                          v1722 = (void *)0x7F1137FAB69605ELL;
                                          LOBYTE(v596) = 0;
                                          v1439 = 0;
                                          v600 = 0;
                                          v1471 = 0;
                                          v601 = v594 & 7;
                                          if ( (v594 & 7) != 0 )
                                          {
                                            LODWORD(v1443) = 0;
                                            v1460 = -1;
                                            v1448 = 0;
                                            v602 = 56;
                                            do
                                            {
                                              v603 = *v599++;
                                              if ( v597 >= 4 )
                                              {
                                                v604 = (v603 << v602) | v1448;
                                                v1448 = v604;
                                              }
                                              else
                                              {
                                                v604 = v1448;
                                                v600 |= v603 << (v602 - 32);
                                              }
                                              ++v597;
                                              v602 -= 8;
                                            }
                                            while ( v597 < (int)v601 );
                                            v2 = LastError;
                                            v595 = v598;
                                            LODWORD(v1443) = v600;
                                            v605 = v600;
                                            v606 = v604 ^ 0x699A899C;
                                            v597 = v605 ^ 0x92F65A5;
                                            v607 = 0;
                                            v1471 = v597;
                                            v1460 = v606;
                                            if ( (v594 & 7) != 0 )
                                            {
                                              do
                                              {
                                                pcchLength = (size_t)v595 + 1;
                                                if ( v607 >= 4 )
                                                {
                                                  v606 = __ROL4__(v606, 8);
                                                  v608 = v606;
                                                }
                                                else
                                                {
                                                  v597 = __ROL4__(v597, 8);
                                                  v608 = v597;
                                                }
                                                *(_BYTE *)v595 = v608;
                                                ++v607;
                                                v595 = (DirectUI *)pcchLength;
                                              }
                                              while ( v607 < (int)v601 );
                                              v597 = v1471;
                                              v606 = v1460;
                                              v2 = LastError;
                                            }
                                            if ( v601 <= 4 )
                                            {
                                              v1460 = 0;
                                              v600 = 0;
                                              if ( v601 < 4 )
                                              {
                                                v597 = (unsigned int)v597 >> (8 * (4 - v601)) << (8 * (4 - v601));
                                                v1471 = v597;
                                              }
LABEL_876:
                                              pcchLength = v594 >> 3;
                                              if ( v594 >> 3 )
                                              {
                                                v609 = HIDWORD(v1722);
                                                LODWORD(v596) = v1443;
                                                v610 = pcchLength;
                                                dwBytes_4 = WORD2(v1722);
                                                LODWORD(v1441) = HIDWORD(v1722) ^ 0xAB69605E;
                                                v611 = HIDWORD(v1722) ^ 0xAB69605E;
                                                v1458 = WORD1(v1722);
                                                dwBytes = 24670;
                                                v612 = v599 + 2;
                                                v1463 = (SIZE_T)v595 + 7;
                                                do
                                                {
                                                  v613 = v612[1] | ((*v612 | ((*(v612 - 1) | (*(v612 - 2) << 8)) << 8)) << 8);
                                                  v614 = v613 ^ v597;
                                                  v615 = v612[4] | ((v612[3] | (v612[2] << 8)) << 8);
                                                  v616 = v612[5];
                                                  pcchLength = (size_t)(v612 + 8);
                                                  v617 = v616 | (v615 << 8);
                                                  v618 = v614 ^ v617 ^ v600 ^ v609 ^ 0xAB69605E;
                                                  v619 = (__ROL4__(v618, 10) + dwBytes_4
                                                                             * __ROL4__(v618 + 1419157410, 5)) ^ v614;
                                                  v620 = (WORD1(v1722) * __ROR4__(v609 + v619, 9) - __ROL4__(v619, 2)) ^ v618;
                                                  v621 = (dwBytes * (v620 - dwBytes_4) - (v620 >> 13)) ^ v619;
                                                  v622 = (HIWORD(v1722) * __ROL4__(v621 ^ WORD1(v1722), 6)
                                                        - __ROL4__(v621, 2)) ^ v620;
                                                  v623 = (v609 - (v622 ^ 0xAB69605E)) ^ v621;
                                                  v624 = (v1458 * (v623 ^ dwBytes_4)) ^ __ROR4__(v623, 6) ^ v622;
                                                  v625 = (__ROL4__(v624, 2) + dwBytes * __ROR4__(v609 + v624, 15)) ^ v623;
                                                  v626 = (HIWORD(v1722) * __ROR4__(v625 + 1419157410, 14)
                                                        - __ROL4__(v625, 8)) ^ v624;
                                                  v627 = __ROR4__(v626, 10) ^ (dwBytes_4
                                                                             * __ROR4__(v626 ^ 0xAB69605E, 12)) ^ v625;
                                                  v628 = (v627 >> 10) ^ (WORD1(v1722) * (v627 ^ HIWORD(v1722))) ^ v626;
                                                  v629 = (HIWORD(v1722) * (dwBytes + __ROR4__(~v628, 5))) ^ v627;
                                                  v630 = (v629 - HIWORD(v1722)) ^ 0xAB69605E ^ v628;
                                                  v631 = ((v630 >> 2) + dwBytes_4 * __ROL4__(v630 ^ HIWORD(v1722), 2)) ^ v629;
                                                  v632 = (__ROL4__(v631, 7) + WORD1(v1722) * __ROR4__(v631 - v609, 6)) ^ v630;
                                                  v633 = (dwBytes * (v632 ^ dwBytes_4) + __ROR4__(v632, 9)) ^ v631;
                                                  v634 = (__ROL4__(v633, 7)
                                                        + HIWORD(v1722) * __ROL4__(v633 ^ WORD1(v1722), 5)) ^ v632;
                                                  v635 = v634 ^ v611 ^ v633;
                                                  v636 = (dwBytes_4 * (__ROR4__(v635, 3) - WORD1(v1722))) ^ v634;
                                                  v637 = (dwBytes * __ROR4__(v636 - v609, 1) - __ROR4__(v636, 6)) ^ v635;
                                                  v638 = (__ROL4__(v637, 14)
                                                        + HIWORD(v1722) * __ROL4__(v637 - 1419157410, 3)) ^ v636;
                                                  v639 = (dwBytes_4 * __ROL4__(v638 - 1419157410, 15)
                                                        - __ROR4__(v638, 14)) ^ v637;
                                                  v640 = (v639 >> 3) ^ (WORD1(v1722) * (v639 ^ dwBytes)) ^ v638;
                                                  v1460 = v1448 ^ v640;
                                                  v1448 = v617;
                                                  v641 = (unsigned int)v596 ^ __ROL4__(v640, 2) ^ (dwBytes
                                                                                                 * __ROL4__(
                                                                                                     v640 ^ v609,
                                                                                                     4));
                                                  v596 = (void *)v613;
                                                  v642 = v641 ^ v639;
                                                  v643 = (_BYTE *)v1463;
                                                  v1471 = v642;
                                                  *(_BYTE *)(v1463 - 4) = v642;
                                                  v1471 = __ROR4__(v1471, 8);
                                                  *v643 = v1460;
                                                  v1460 = __ROR4__(v1460, 8);
                                                  *(v643 - 5) = v1471;
                                                  v1471 = __ROR4__(v1471, 8);
                                                  *(v643 - 1) = v1460;
                                                  v1460 = __ROR4__(v1460, 8);
                                                  *(v643 - 6) = v1471;
                                                  v1471 = __ROR4__(v1471, 8);
                                                  *(v643 - 2) = v1460;
                                                  v1460 = __ROR4__(v1460, 8);
                                                  *(v643 - 7) = v1471;
                                                  *(v643 - 3) = v1460;
                                                  v597 = __ROR4__(v1471, 8);
                                                  v600 = __ROR4__(v1460, 8);
                                                  v1463 = (SIZE_T)(v643 + 8);
                                                  v612 = (unsigned __int8 *)pcchLength;
                                                  v1471 = v597;
                                                  v1460 = v600;
                                                  --v610;
                                                }
                                                while ( v610 );
                                                LOBYTE(v596) = v1439;
                                                v2 = LastError;
                                                v594 = v1450;
                                                v598 = (DirectUI *)v1447;
                                              }
                                              for ( j = 0LL; j < v594; ++j )
                                                LOBYTE(v596) = *((_BYTE *)v598 + j) ^ (unsigned __int8)v596;
                                              if ( (unsigned __int8)v596 == *(_QWORD *)((char *)v1482 + v594) )
                                              {
                                                v645 = v1446;
                                                v556 = v598;
                                                v1537 = v598;
                                                v598 = 0LL;
                                                v1619 = v594;
                                              }
                                              else
                                              {
                                                v556 = v1537;
                                                v645 = -1073425151;
                                              }
                                              if ( v598 )
                                              {
                                                DirectUI::HFree(v598, v596);
                                                v556 = v1537;
                                              }
                                              if ( v645 >= 0 )
                                              {
                                                v646 = v1619;
                                                v446 = 0x10000000;
                                                v1477 = v556;
                                                v556 = 0LL;
                                                v1537 = 0LL;
                                                v1515 = v1619;
                                                goto LABEL_891;
                                              }
LABEL_890:
                                              v646 = v1515;
                                              v446 = -805306367;
LABEL_891:
                                              if ( v556 )
                                              {
                                                v647 = GetProcessHeap();
                                                HeapFree(v647, 0, v556);
                                                v646 = v1515;
                                                v1537 = 0LL;
                                              }
                                              if ( v446 >= 0 )
                                              {
                                                v1448 = 0;
                                                lpMem = v1477;
                                                if ( v646 >= 4 )
                                                {
                                                  dwBytes_4 = *(_DWORD *)v1477;
                                                  v648 = RtlULongLongAdd(
                                                           (unsigned __int64)v1477,
                                                           4LL,
                                                           (__int64 *)&lpMem);
                                                  if ( v648 < 0 )
                                                    goto LABEL_929;
                                                  v648 = RtlUIntAdd(0LL, 4LL, &v1448);
                                                  if ( v648 < 0 )
                                                    goto LABEL_929;
                                                  if ( v649 - v1448 >= 4 )
                                                  {
                                                    v648 = RtlULongLongAdd(
                                                             (unsigned __int64)lpMem,
                                                             4LL,
                                                             (__int64 *)&lpMem);
                                                    if ( v648 < 0 )
                                                      goto LABEL_929;
                                                    v648 = RtlUIntAdd(v1448, 4LL, &v1448);
                                                    if ( v648 < 0 )
                                                      goto LABEL_929;
                                                    if ( v650 - v1448 >= v651 )
                                                    {
                                                      v648 = RtlUIntAdd(v1448, v651, &v1448);
                                                      if ( v648 < 0 )
                                                        goto LABEL_929;
                                                      v655 = lpMem;
                                                      v656 = (unsigned int)v653;
                                                      if ( (unsigned __int64)v652 + v654 >= (unsigned __int64)lpMem
                                                                                          + v653
                                                        && v654 + v652 - v653 - (unsigned __int64)lpMem < 8 )
                                                      {
                                                        LODWORD(v1443) = 0;
                                                        v657 = 0LL;
                                                        v1445 = 0LL;
                                                        v648 = 0;
                                                        if ( !lpMem )
                                                        {
LABEL_918:
                                                          if ( (_DWORD)v653 )
                                                          {
                                                            v665 = GetProcessHeap();
                                                            v657 = HeapAlloc(v665, 8u, v656);
                                                            v1445 = (size_t)v657;
                                                            if ( !v657 )
                                                            {
                                                              v648 = -1073741801;
                                                              goto LABEL_926;
                                                            }
                                                            v648 = 0;
                                                          }
                                                          if ( v655 )
                                                          {
                                                            memcpy_0(v657, v655, v656);
                                                            v657 = (void *)v1445;
                                                          }
                                                          v1560 = v657;
                                                          v1559 = __PAIR64__(v656, v1443);
LABEL_926:
                                                          if ( v648 < 0 || dwBytes_4 == (_DWORD)v1559 )
                                                            goto LABEL_929;
                                                          goto LABEL_928;
                                                        }
                                                        v648 = RtlULongLongAdd(
                                                                 (unsigned __int64)lpMem,
                                                                 (unsigned int)v653,
                                                                 (__int64 *)&pcchLength);
                                                        if ( v648 < 0 )
                                                          goto LABEL_926;
                                                        v659 = pcchLength;
                                                        if ( (unsigned __int64)v655 < pcchLength )
                                                        {
                                                          while ( 1 )
                                                          {
                                                            v648 = RtlULongLongAdd(v658, 4LL, (__int64 *)&pcchLength);
                                                            if ( v648 < 0 )
                                                              goto LABEL_926;
                                                            if ( pcchLength > v661 )
                                                              goto LABEL_921;
                                                            v662 = RtlUIntAdd(4LL, *v660, &v1441);
                                                            v648 = v662;
                                                            if ( v662 >= 0 )
                                                              v664 = (unsigned int)v1441;
                                                            v1605 = v664;
                                                            if ( v662 < 0 )
                                                              goto LABEL_926;
                                                            v648 = RtlULongLongAdd(v663, v664, (__int64 *)&v1450);
                                                            if ( v648 < 0 )
                                                              goto LABEL_926;
                                                            v658 = v1450;
                                                            if ( v1450 > v659 )
                                                              goto LABEL_921;
                                                            LODWORD(v1443) = v1443 + 1;
                                                            if ( v1450 >= v659 )
                                                            {
                                                              LODWORD(v653) = v656;
                                                              break;
                                                            }
                                                          }
                                                        }
                                                        if ( v658 == v659 )
                                                        {
                                                          v657 = (void *)v1445;
                                                          goto LABEL_918;
                                                        }
LABEL_921:
                                                        v648 = -1073741811;
LABEL_929:
                                                        v446 = v648 | 0x10000000;
                                                        goto LABEL_930;
                                                      }
                                                    }
                                                  }
                                                }
LABEL_928:
                                                v648 = -1073741762;
                                                goto LABEL_929;
                                              }
                                              goto LABEL_930;
                                            }
                                            v600 = v606 >> (8 * (8 - v601)) << (8 * (8 - v601));
                                          }
                                          else
                                          {
                                            LODWORD(v1443) = 0;
                                          }
                                          v1460 = v600;
                                          goto LABEL_876;
                                        }
                                        if ( v567 != dwBytes )
                                        {
LABEL_796:
                                          v555 = -1073741762;
                                          goto LABEL_797;
                                        }
                                        if ( (unsigned int)(v569 + v568 + v557) + 12LL != v567 )
                                          goto LABEL_807;
                                        v570 = GetProcessHeap();
                                        v571 = HeapAlloc(v570, 8u, 0x30uLL);
                                        v572 = v571;
                                        if ( !v571 )
                                        {
                                          v555 = -1073741801;
LABEL_844:
                                          v554 = (unsigned __int64)v1482;
                                          v588 = 0LL;
                                          if ( v555 < 0 )
                                          {
                                            v588 = (size_t *)v1482;
                                            v554 = 0LL;
                                          }
                                          v1723 = (LPVOID)v554;
                                          if ( v588 )
                                          {
                                            pcchLength = v588[1];
                                            if ( pcchLength )
                                            {
                                              v589 = GetProcessHeap();
                                              HeapFree(v589, 0, (LPVOID)pcchLength);
                                              v588[1] = 0LL;
                                            }
                                            pcchLength = v588[3];
                                            if ( pcchLength )
                                            {
                                              v590 = GetProcessHeap();
                                              HeapFree(v590, 0, (LPVOID)pcchLength);
                                              v588[3] = 0LL;
                                            }
                                            pcchLength = v588[5];
                                            if ( pcchLength )
                                            {
                                              v591 = GetProcessHeap();
                                              HeapFree(v591, 0, (LPVOID)pcchLength);
                                              v588[5] = 0LL;
                                            }
                                            v592 = GetProcessHeap();
                                            HeapFree(v592, 0, v588);
                                            v554 = (unsigned __int64)v1723;
                                          }
                                          goto LABEL_797;
                                        }
                                        v573 = (const void *)pcchLength;
                                        if ( pcchLength )
                                        {
                                          *(_DWORD *)v571 = (_DWORD)v1441;
                                          v574 = GetProcessHeap();
                                          v575 = HeapAlloc(v574, 8u, v1463);
                                          if ( !v575 )
                                          {
LABEL_824:
                                            v555 = -1073741801;
                                            goto LABEL_836;
                                          }
                                          v572[1] = v575;
                                          memcpy_0(v575, v573, v1463);
                                        }
                                        else
                                        {
                                          *(_DWORD *)v571 = 0;
                                          v571[1] = 0LL;
                                        }
                                        v576 = (const void *)v1450;
                                        if ( v1450 )
                                        {
                                          v577 = dwBytes_4;
                                          *((_DWORD *)v572 + 4) = dwBytes_4;
                                          v1463 = v577;
                                          v578 = GetProcessHeap();
                                          v579 = HeapAlloc(v578, 8u, v1463);
                                          if ( !v579 )
                                            goto LABEL_824;
                                          v572[3] = v579;
                                          memcpy_0(v579, v576, v1463);
                                        }
                                        else
                                        {
                                          *((_DWORD *)v572 + 4) = 0;
                                          v572[3] = 0LL;
                                        }
                                        v580 = v1722;
                                        if ( v1722 )
                                        {
                                          v581 = v1458;
                                          *((_DWORD *)v572 + 8) = v1458;
                                          v1463 = v581;
                                          v582 = GetProcessHeap();
                                          v583 = HeapAlloc(v582, 8u, v1463);
                                          if ( !v583 )
                                            goto LABEL_824;
                                          v572[5] = v583;
                                          memcpy_0(v583, v580, v1463);
                                        }
                                        else
                                        {
                                          *((_DWORD *)v572 + 8) = 0;
                                          v572[5] = 0LL;
                                        }
                                        v1482 = v572;
                                        v555 = 0;
                                        v572 = 0LL;
LABEL_836:
                                        if ( v572 )
                                        {
                                          pcchLength = v572[1];
                                          if ( pcchLength )
                                          {
                                            v584 = GetProcessHeap();
                                            HeapFree(v584, 0, (LPVOID)pcchLength);
                                            v572[1] = 0LL;
                                          }
                                          pcchLength = v572[3];
                                          if ( pcchLength )
                                          {
                                            v585 = GetProcessHeap();
                                            HeapFree(v585, 0, (LPVOID)pcchLength);
                                            v572[3] = 0LL;
                                          }
                                          pcchLength = v572[5];
                                          if ( pcchLength )
                                          {
                                            v586 = GetProcessHeap();
                                            HeapFree(v586, 0, (LPVOID)pcchLength);
                                            v572[5] = 0LL;
                                          }
                                          v587 = GetProcessHeap();
                                          HeapFree(v587, 0, v572);
                                        }
                                        goto LABEL_844;
                                      }
                                      v448 = v437;
                                      v1482 = (LPVOID)v437;
                                      if ( !v437
                                        || (v1450 = v437 + 8LL,
                                            v449 = DirectUI::HAlloc((DirectUI *)v1450),
                                            (v1447 = (SIZE_T)v449) == 0) )
                                      {
                                        v447 = -1073741823;
                                        goto LABEL_702;
                                      }
                                      v450 = (unsigned __int8 *)v1455;
                                      v451 = 0;
                                      v1439 = 0;
                                      v452 = 0LL;
                                      if ( v448 )
                                      {
                                        do
                                          v451 ^= *((_BYTE *)v1455 + v452++);
                                        while ( v452 < v448 );
                                        v1439 = v451;
                                      }
                                      v453 = v449;
                                      lpMem = v449;
                                      v1721 = (LPVOID)0xC81ECB17B1B54A58LL;
                                      v454 = 0;
                                      v1472 = 0;
                                      v1440 = 0;
                                      v455 = -1;
                                      dwBytes = 0;
                                      v1465 = -1;
                                      v456 = v448 & 7;
                                      if ( (v448 & 7) != 0 )
                                      {
                                        v457 = 0;
                                        v1440 = 0;
                                        dwBytes = 0;
                                        v458 = 56;
                                        v459 = 0;
                                        v460 = 0;
                                        do
                                        {
                                          v461 = *v450++;
                                          if ( v457 >= 4 )
                                            v459 |= v461 << v458;
                                          else
                                            v460 |= v461 << (v458 - 32);
                                          ++v457;
                                          v458 -= 8;
                                        }
                                        while ( v457 < (int)v456 );
                                        v453 = lpMem;
                                        v1440 = v459;
                                        dwBytes = v460;
                                        v448 = (unsigned __int64)v1482;
                                        v454 = dwBytes ^ 0xB17A307A;
                                        v462 = v459 ^ 0x42F6B18D;
                                        v1472 = dwBytes ^ 0xB17A307A;
                                        v463 = 0;
                                        v1465 = v459 ^ 0x42F6B18D;
                                        if ( v456 )
                                        {
                                          do
                                          {
                                            pcchLength = (size_t)(v453 + 1);
                                            if ( v463 >= 4 )
                                            {
                                              v462 = __ROL4__(v462, 8);
                                              v464 = v462;
                                            }
                                            else
                                            {
                                              v454 = __ROL4__(v454, 8);
                                              v464 = v454;
                                            }
                                            *v453 = v464;
                                            ++v463;
                                            v453 = (_BYTE *)pcchLength;
                                          }
                                          while ( v463 < (int)v456 );
                                          v454 = v1472;
                                          v462 = v1465;
                                          v2 = LastError;
                                          lpMem = (void *)pcchLength;
                                        }
                                        if ( v456 <= 4 )
                                        {
                                          v455 = 0;
                                          v1465 = 0;
                                          if ( v456 >= 4 )
                                            goto LABEL_680;
                                          v454 = v454 >> (8 * (4 - v456)) << (8 * (4 - v456));
                                          v1472 = v454;
                                        }
                                        else
                                        {
                                          v455 = v462 >> (8 * (8 - v456)) << (8 * (8 - v456));
                                          v1465 = v455;
                                        }
                                        v453 = lpMem;
                                      }
LABEL_680:
                                      pcchLength = v448 >> 3;
                                      if ( v448 >> 3 )
                                      {
                                        v465 = pcchLength;
                                        v466 = v1440;
                                        v467 = dwBytes;
                                        v468 = WORD2(v1721);
                                        v1458 = HIWORD(v1721);
                                        dwBytes_4 = 19032;
                                        v1463 = (SIZE_T)(v453 + 7);
                                        v469 = v450 + 2;
                                        v1446 = WORD1(v1721);
                                        do
                                        {
                                          v470 = v469[1] | ((*v469 | ((*(v469 - 1) | (*(v469 - 2) << 8)) << 8)) << 8);
                                          v471 = v469[5] | ((v469[4] | ((v469[3] | (v469[2] << 8)) << 8)) << 8);
                                          pcchLength = (size_t)(v469 + 8);
                                          v472 = v471 ^ v455;
                                          v473 = v470 ^ HIDWORD(v1721) ^ (v472 - 19032) ^ v454;
                                          v474 = (__ROR4__(v473, 7) + WORD1(v1721) * __ROR4__(v473 ^ HIDWORD(v1721), 15)) ^ v472;
                                          v475 = (v468 * __ROR4__(v474 - 1313519016, 9) - __ROR4__(v474, 10)) ^ v473;
                                          v476 = (__ROL4__(v475, 5) + HIWORD(v1721) * __ROL4__(v468 ^ v475, 4)) ^ v474;
                                          v477 = (HIDWORD(v1721) - (v476 ^ 0xB1B54A58)) ^ v475;
                                          v478 = (WORD1(v1721) * (v477 - 19032) - (v477 >> 6)) ^ v476;
                                          v479 = (19032 * (v468 ^ __ROR4__(v478, 15))) ^ v477;
                                          v480 = (v468 * (HIWORD(v1721) + __ROR4__(~v479, 3))) ^ v478;
                                          v481 = (v480 - HIDWORD(v1721) - 19032) ^ v479;
                                          v482 = (v1446 * (v1458 ^ v481)) ^ __ROR4__(v481, 10) ^ v480;
                                          v483 = __ROR4__(v482, 3) ^ (v468 * __ROL4__(v482 ^ 0x4A58, 6)) ^ v481;
                                          v484 = (19032 * (__ROR4__(v483, 15) - HIWORD(v1721))) ^ v482;
                                          v485 = (v484 >> 15) ^ (19032 * __ROL4__(v484 - v468, 3)) ^ (v484 >> 1) ^ (19032 * (HIWORD(v1721) ^ v484)) ^ v483;
                                          v486 = (WORD1(v1721) * (v485 - v468) - (v485 >> 13)) ^ v484;
                                          v487 = __ROR4__(v486, 11) ^ (v468 * __ROR4__(-1313519016 - v486, 9)) ^ v485;
                                          v488 = (v487 + 1313519016 - HIWORD(v1721)) ^ v486;
                                          v489 = (19032 * (v1446 ^ v488) - __ROR4__(v488, 7)) ^ v487;
                                          v490 = (WORD1(v1721) * __ROL4__(HIWORD(v1721) ^ v489, 4) - __ROR4__(v489, 16)) ^ v488;
                                          v491 = (__ROR4__(v490, 4) + v468 * __ROR4__(-1313519016 - v490, 10)) ^ v489;
                                          v492 = __ROR4__(v491, 9) ^ (HIWORD(v1721) * __ROR4__(v491 + 1313519016, 4)) ^ v490;
                                          v493 = (19032 * __ROL4__(v492 ^ HIDWORD(v1721), 8) - __ROL4__(v492, 2)) ^ v491;
                                          v494 = (WORD1(v1721) * __ROR4__(HIDWORD(v1721) - v493, 11) - __ROR4__(v493, 12)) ^ v492;
                                          v495 = (v494 >> 8) ^ (v468 * (v494 ^ WORD1(v1721))) ^ v493;
                                          v496 = (_BYTE *)v1463;
                                          v1472 = v467 ^ v495;
                                          v1465 = v466 ^ v495 ^ v494 ^ HIDWORD(v1721) ^ 0xB1B54A58;
                                          v467 = v470;
                                          *(_BYTE *)(v1463 - 4) = v1472;
                                          v466 = v471;
                                          v1472 = __ROR4__(v1472, 8);
                                          *v496 = v1465;
                                          v1465 = __ROR4__(v1465, 8);
                                          *(v496 - 5) = v1472;
                                          v1472 = __ROR4__(v1472, 8);
                                          *(v496 - 1) = v1465;
                                          v1465 = __ROR4__(v1465, 8);
                                          *(v496 - 6) = v1472;
                                          v1472 = __ROR4__(v1472, 8);
                                          *(v496 - 2) = v1465;
                                          v1465 = __ROR4__(v1465, 8);
                                          *(v496 - 7) = v1472;
                                          *(v496 - 3) = v1465;
                                          v454 = __ROR4__(v1472, 8);
                                          v455 = __ROR4__(v1465, 8);
                                          v1463 = (SIZE_T)(v496 + 8);
                                          v469 = (unsigned __int8 *)pcchLength;
                                          v1472 = v454;
                                          v1465 = v455;
                                          --v465;
                                        }
                                        while ( v465 );
                                        v451 = v1439;
                                        v2 = LastError;
                                        v448 = (unsigned __int64)v1482;
                                      }
                                      v497 = v1447;
                                      *(_QWORD *)(v1447 + v448) = v451;
                                      v498 = v1450;
                                      v1655 = v1450;
                                      v1593 = v497;
                                      v1657 = 8LL;
                                      v1656 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                                      v1659 = 160LL;
                                      v1658 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
                                      v499 = GetProcessHeap();
                                      v500 = HeapAlloc(v499, 8u, 0x30uLL);
                                      v501 = v500;
                                      if ( v500 )
                                      {
                                        *v500 = v498;
                                        v502 = GetProcessHeap();
                                        v503 = HeapAlloc(v502, 8u, v498);
                                        if ( !v503 )
                                          goto LABEL_687;
                                        *((_QWORD *)v501 + 1) = v503;
                                        memcpy_0(v503, (const void *)v1447, v498);
                                        v501[4] = 160;
                                        v504 = GetProcessHeap();
                                        v505 = HeapAlloc(v504, 8u, 0xA0uLL);
                                        v447 = 0;
                                        if ( !v505 )
                                          goto LABEL_687;
                                        *((_QWORD *)v501 + 3) = v505;
                                        *v505 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                                        v505[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                                        v505[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                                        v505[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                                        v505[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                                        v505[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                                        v505[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                                        v505[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                                        v505[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                                        v505[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                                        v501[8] = 8;
                                        v506 = GetProcessHeap();
                                        v507 = HeapAlloc(v506, 8u, 8uLL);
                                        if ( v507 )
                                        {
                                          *((_QWORD *)v501 + 5) = v507;
                                          *v507 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                                          v1722 = v501;
                                          v501 = 0LL;
                                        }
                                        else
                                        {
LABEL_687:
                                          v447 = -1073741801;
                                        }
                                        if ( v501 )
                                        {
                                          pcchLength = *((_QWORD *)v501 + 1);
                                          if ( pcchLength )
                                          {
                                            v508 = GetProcessHeap();
                                            HeapFree(v508, 0, (LPVOID)pcchLength);
                                            *((_QWORD *)v501 + 1) = 0LL;
                                          }
                                          pcchLength = *((_QWORD *)v501 + 3);
                                          if ( pcchLength )
                                          {
                                            v509 = GetProcessHeap();
                                            HeapFree(v509, 0, (LPVOID)pcchLength);
                                            *((_QWORD *)v501 + 3) = 0LL;
                                          }
                                          pcchLength = *((_QWORD *)v501 + 5);
                                          if ( pcchLength )
                                          {
                                            v510 = GetProcessHeap();
                                            HeapFree(v510, 0, (LPVOID)pcchLength);
                                            *((_QWORD *)v501 + 5) = 0LL;
                                          }
                                          v511 = GetProcessHeap();
                                          HeapFree(v511, 0, v501);
                                        }
                                      }
                                      else
                                      {
                                        v447 = -1073741801;
                                      }
                                      if ( v447 >= 0 )
                                      {
                                        v1564 = v1722;
                                        v512 = 0LL;
LABEL_703:
                                        pcchLength = v1593;
                                        if ( v1593 )
                                        {
                                          v513 = GetProcessHeap();
                                          HeapFree(v513, 0, (LPVOID)pcchLength);
                                          v1593 = 0LL;
                                        }
                                        if ( v512 )
                                        {
                                          pcchLength = v512[1];
                                          if ( pcchLength )
                                          {
                                            v514 = GetProcessHeap();
                                            HeapFree(v514, 0, (LPVOID)pcchLength);
                                            v512[1] = 0LL;
                                          }
                                          pcchLength = v512[3];
                                          if ( pcchLength )
                                          {
                                            v515 = GetProcessHeap();
                                            HeapFree(v515, 0, (LPVOID)pcchLength);
                                            v512[3] = 0LL;
                                          }
                                          pcchLength = v512[5];
                                          if ( pcchLength )
                                          {
                                            v516 = GetProcessHeap();
                                            HeapFree(v516, 0, (LPVOID)pcchLength);
                                            v512[5] = 0LL;
                                          }
                                          v517 = GetProcessHeap();
                                          HeapFree(v517, 0, v512);
                                        }
                                        goto LABEL_713;
                                      }
LABEL_702:
                                      v512 = (size_t *)v1722;
                                      goto LABEL_703;
                                    }
                                  }
                                }
LABEL_973:
                                v698 = *(void **)&v1481[1];
                                v1481[0] = 0;
                                v1480 = 0;
                                if ( *(_QWORD *)&v1481[1] )
                                {
                                  v699 = GetProcessHeap();
                                  HeapFree(v699, 0, v698);
                                  *(_QWORD *)&v1481[1] = 0LL;
                                }
                                v700 = v1560;
                                v1559 = 0LL;
                                if ( v1560 )
                                {
                                  v701 = GetProcessHeap();
                                  HeapFree(v701, 0, v700);
                                  v1560 = 0LL;
                                }
                                v702 = v1484;
                                if ( v1484 )
                                {
                                  v703 = GetProcessHeap();
                                  HeapFree(v703, 0, v702);
                                }
                                v704 = (void *)v1483;
                                if ( v1483 )
                                {
                                  v705 = GetProcessHeap();
                                  HeapFree(v705, 0, v704);
                                }
                                goto LABEL_981;
                              }
                              v273 = v273 >> (8 * (4 - v267)) << (8 * (4 - v267));
                            }
                            else
                            {
                              v273 = 0;
                              v1440 = 0;
                              LastError = -1;
                              v277 = 0;
                              v1459 = 0;
                            }
                            v1468 = v273;
                            goto LABEL_405;
                          }
                        }
                      }
                      v2 = -805306355;
LABEL_459:
                      LastError = v2;
                      goto LABEL_460;
                    }
                    v227 = *v220;
                    dwBytes_4 = v227;
                    v226 = RtlULongLongAdd((unsigned __int64)v1441, 4LL, (__int64 *)&v1722);
                    v225 = 0LL;
                    if ( v226 < 0 )
                      goto LABEL_327;
                    v226 = RtlUIntAdd(0LL, 4LL, &LastError);
                    v225 = 0LL;
                    if ( v226 < 0 )
                      goto LABEL_327;
                    if ( v229 - LastError < (unsigned int)v227 )
                    {
                      v226 = -1073741762;
                      v225 = v228;
                      goto LABEL_327;
                    }
                    pcchLength = (size_t)v1722;
                    v1447 = v227;
                    v226 = RtlULongLongAdd((unsigned __int64)v1722, v227, (__int64 *)&v1722);
                    v225 = 0LL;
                    if ( v226 < 0 )
                      goto LABEL_327;
                    v226 = RtlUIntAdd((unsigned int)LastError, (unsigned int)v227, &LastError);
                    v225 = 0LL;
                    if ( v226 < 0 )
                      goto LABEL_327;
                    if ( (unsigned int)(v230 - LastError) < 4 )
                      goto LABEL_337;
                    v1458 = *(_DWORD *)v1722;
                    v226 = RtlULongLongAdd((unsigned __int64)v1722, 4LL, (__int64 *)&v1722);
                    v225 = 0LL;
                    if ( v226 < 0 )
                      goto LABEL_327;
                    v226 = RtlUIntAdd((unsigned int)LastError, 4LL, &LastError);
                    v225 = 0LL;
                    if ( v226 < 0 )
                      goto LABEL_327;
                    if ( v231 - LastError < v232 )
                      goto LABEL_337;
                    v1450 = (SIZE_T)v1722;
                    v226 = RtlULongLongAdd((unsigned __int64)v1722, v232, (__int64 *)&v1722);
                    v225 = 0LL;
                    if ( v226 < 0 )
                      goto LABEL_327;
                    v226 = RtlUIntAdd((unsigned int)LastError, v233, &LastError);
                    v225 = 0LL;
                    if ( v226 < 0 )
                      goto LABEL_327;
                    if ( (unsigned int)(v234 - LastError) < 4 )
                      goto LABEL_337;
                    v1446 = *(_DWORD *)v1722;
                    v226 = RtlULongLongAdd((unsigned __int64)v1722, 4LL, (__int64 *)&v1722);
                    v225 = 0LL;
                    if ( v226 < 0 )
                      goto LABEL_327;
                    v226 = RtlUIntAdd((unsigned int)LastError, 4LL, &LastError);
                    v225 = 0LL;
                    if ( v226 < 0 )
                      goto LABEL_327;
                    if ( v235 - LastError < v236 )
                      goto LABEL_337;
                    v226 = RtlUIntAdd((unsigned int)LastError, v236, &LastError);
                    v225 = 0LL;
                    if ( v226 < 0 )
                      goto LABEL_327;
                    if ( v237 != LastError )
                      goto LABEL_326;
                    if ( (unsigned int)(v227 + v239 + v238) + 12LL != v237 )
                    {
LABEL_337:
                      v225 = (unsigned __int64)v1721;
                      v226 = -1073741762;
                      goto LABEL_327;
                    }
                    v240 = GetProcessHeap();
                    v241 = (size_t *)HeapAlloc(v240, 8u, 0x30uLL);
                    if ( !v241 )
                    {
                      v226 = -1073741801;
LABEL_374:
                      v257 = 0LL;
                      v225 = (unsigned __int64)v1484;
                      if ( v226 < 0 )
                      {
                        v257 = (size_t *)v1484;
                        v225 = 0LL;
                      }
                      v1721 = (LPVOID)v225;
                      if ( v257 )
                      {
                        pcchLength = v257[1];
                        if ( pcchLength )
                        {
                          v258 = GetProcessHeap();
                          HeapFree(v258, 0, (LPVOID)pcchLength);
                          v257[1] = 0LL;
                        }
                        pcchLength = v257[3];
                        if ( pcchLength )
                        {
                          v259 = GetProcessHeap();
                          HeapFree(v259, 0, (LPVOID)pcchLength);
                          v257[3] = 0LL;
                        }
                        pcchLength = v257[5];
                        if ( pcchLength )
                        {
                          v260 = GetProcessHeap();
                          HeapFree(v260, 0, (LPVOID)pcchLength);
                          v257[5] = 0LL;
                        }
                        v261 = GetProcessHeap();
                        HeapFree(v261, 0, v257);
                        v225 = (unsigned __int64)v1721;
                      }
                      goto LABEL_327;
                    }
                    v242 = (const void *)pcchLength;
                    if ( pcchLength )
                    {
                      *(_DWORD *)v241 = dwBytes_4;
                      v243 = GetProcessHeap();
                      v244 = HeapAlloc(v243, 8u, v1447);
                      if ( !v244 )
                      {
LABEL_354:
                        v226 = -1073741801;
                        goto LABEL_366;
                      }
                      v241[1] = (size_t)v244;
                      memcpy_0(v244, v242, v1447);
                    }
                    else
                    {
                      *(_DWORD *)v241 = 0;
                      v241[1] = 0LL;
                    }
                    v245 = (const void *)v1450;
                    if ( v1450 )
                    {
                      v246 = v1458;
                      *((_DWORD *)v241 + 4) = v1458;
                      v1447 = v246;
                      v247 = GetProcessHeap();
                      v248 = HeapAlloc(v247, 8u, v1447);
                      if ( !v248 )
                        goto LABEL_354;
                      v241[3] = (size_t)v248;
                      memcpy_0(v248, v245, v1447);
                    }
                    else
                    {
                      *((_DWORD *)v241 + 4) = 0;
                      v241[3] = 0LL;
                    }
                    v249 = v1722;
                    if ( v1722 )
                    {
                      v250 = v1446;
                      *((_DWORD *)v241 + 8) = v1446;
                      v1447 = v250;
                      v251 = GetProcessHeap();
                      v252 = HeapAlloc(v251, 8u, v1447);
                      if ( !v252 )
                        goto LABEL_354;
                      v241[5] = (size_t)v252;
                      memcpy_0(v252, v249, v1447);
                    }
                    else
                    {
                      *((_DWORD *)v241 + 8) = 0;
                      v241[5] = 0LL;
                    }
                    v1484 = v241;
                    v241 = 0LL;
                    v226 = 0;
LABEL_366:
                    if ( v241 )
                    {
                      pcchLength = v241[1];
                      if ( pcchLength )
                      {
                        v253 = GetProcessHeap();
                        HeapFree(v253, 0, (LPVOID)pcchLength);
                        v241[1] = 0LL;
                      }
                      pcchLength = v241[3];
                      if ( pcchLength )
                      {
                        v254 = GetProcessHeap();
                        HeapFree(v254, 0, (LPVOID)pcchLength);
                        v241[3] = 0LL;
                      }
                      pcchLength = v241[5];
                      if ( pcchLength )
                      {
                        v255 = GetProcessHeap();
                        HeapFree(v255, 0, (LPVOID)pcchLength);
                        v241[5] = 0LL;
                      }
                      v256 = GetProcessHeap();
                      HeapFree(v256, 0, v241);
                    }
                    goto LABEL_374;
                  }
                  v2 = -2147467259;
                }
                LastError = v2;
                goto LABEL_322;
              }
              v70 = 0;
              v71 = *(unsigned int **)&v1454[1];
              v1449 = *(_QWORD *)&v1454[1];
              if ( v1453 )
              {
                do
                {
                  v72 = RtlUIntAdd(4LL, *v71, &dwBytes_4);
                  LastError = v72;
                  v2 = v72;
                  if ( v72 >= 0 )
                    v74 = dwBytes_4;
                  v1506 = v74;
                  if ( v72 < 0 )
                    goto LABEL_579;
                  LastError = RtlULongLongAdd(v73, v74, (__int64 *)&v1449);
                  v2 = LastError;
                  if ( LastError < 0 )
                    goto LABEL_579;
                  v71 = (unsigned int *)v1449;
                }
                while ( ++v70 < v1453 );
              }
              LastError = RtlULongLongAdd((unsigned __int64)v71, 4LL, (__int64 *)&v1457);
              v2 = LastError;
              if ( LastError < 0 )
                goto LABEL_579;
              if ( (unsigned __int64)v75 + v76 + 4 <= *(_QWORD *)&v1454[1] + (unsigned __int64)v1454[0] )
              {
                v77 = v1457;
                *v75 = v76;
                memcpy_0(v77, L"ContentDeliveryManager-License-ContentDeliveryAllowed", (unsigned int)v76);
                ++v1453;
                goto LABEL_116;
              }
              v2 = -1073741789;
            }
            else
            {
              v2 = -1073741811;
            }
            LastError = v2;
            goto LABEL_116;
          }
          v49 = *(unsigned int **)&v1454[1];
          v1449 = *(_QWORD *)&v1454[1];
          if ( v1453 )
          {
            do
            {
              v50 = RtlUIntAdd(4LL, *v49, &dwBytes_4);
              LastError = v50;
              v2 = v50;
              if ( v50 >= 0 )
                v52 = dwBytes_4;
              v1504 = v52;
              if ( v50 < 0 )
                goto LABEL_579;
              LastError = RtlULongLongAdd(v51, v52, (__int64 *)&v1449);
              v2 = LastError;
              if ( LastError < 0 )
                goto LABEL_579;
              v49 = (unsigned int *)v1449;
            }
            while ( v53 + 1 < v1453 );
          }
          LastError = RtlULongLongAdd((unsigned __int64)v49, 4LL, (__int64 *)&v1457);
          v2 = LastError;
          if ( LastError < 0 )
            goto LABEL_579;
          if ( (unsigned __int64)v54 + v55 + 4 > *(_QWORD *)&v1454[1] + (unsigned __int64)v1454[0] )
            goto LABEL_43;
          v56 = (const void *)v1483;
          v57 = v1457;
          *v54 = v55;
          memcpy_0(v57, v56, v55);
          ++v1453;
        }
        else
        {
          v2 = -1073741811;
          LastError = -1073741811;
        }
        if ( v2 < 0 )
          goto LABEL_579;
        goto LABEL_80;
      }
      v39 = *(unsigned int **)&v1454[1];
      v1449 = *(_QWORD *)&v1454[1];
      if ( v36 )
      {
        do
        {
          v2 = RtlUIntAdd(4LL, *v39, &dwBytes_4);
          LastError = v2;
          if ( v2 >= 0 )
            v41 = dwBytes_4;
          v1503 = v41;
          if ( v2 < 0 )
            goto LABEL_579;
          v2 = RtlULongLongAdd(v40, v41, (__int64 *)&v1449);
          LastError = v2;
          if ( v2 < 0 )
            goto LABEL_579;
          v39 = (unsigned int *)v1449;
        }
        while ( v42 + 1 < v1453 );
      }
      v2 = RtlULongLongAdd((unsigned __int64)v39, 4LL, (__int64 *)&v1457);
      LastError = v2;
      if ( v2 < 0 )
        goto LABEL_579;
      if ( (unsigned __int64)v43 + v44 + 4 > *(_QWORD *)&v1454[1] + (unsigned __int64)v1454[0] )
        goto LABEL_43;
      v45 = (const void *)v1450;
      v46 = v1457;
      *v43 = v44;
      memcpy_0(v46, v45, v44);
      ++v1453;
    }
    else
    {
      v2 = -1073741811;
      LastError = -1073741811;
    }
    if ( v2 < 0 )
      goto LABEL_579;
    goto LABEL_62;
  }
  if ( !IsActiveSessionCountLimited() )
    return 2LL;
  v1552 = 0;
  v1599 = 0LL;
  v1550 = 0;
  v1449 = 0LL;
  v1521 = 0;
  v1546 = 0;
  v709 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v1449, v709);
  pcchLength = v1449;
  if ( (unsigned __int8)SP<unsigned char,SP_HLOCAL<unsigned char>>::IsNull(v1449) || !v710 )
  {
    v714 = -2147024882;
    goto LABEL_1989;
  }
  v1482 = 0LL;
  v1499 = 0LL;
  v1500 = 0LL;
  v1663 = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
  v1450 = 0LL;
  *(_QWORD *)&v1452[1] = 0LL;
  v1543 = 0;
  v1502 = 0;
  v1622 = 160LL;
  v711 = GetProcessHeap();
  v712 = HeapAlloc(v711, 8u, 0xA0uLL);
  v1448 = -1;
  v1463 = (SIZE_T)v712;
  v713 = v712;
  if ( !v712 )
    goto LABEL_992;
  memcpy_0(v712, v1663, v1622);
  v1482 = v713;
  v743 = v1622;
  v1446 = v1622;
  v1664 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  v1623 = 8LL;
  v744 = GetProcessHeap();
  v745 = HeapAlloc(v744, 8u, 8uLL);
  v1447 = (SIZE_T)v745;
  v746 = (SIZE_T)v745;
  if ( !v745 )
  {
LABEL_992:
    v714 = -1073741801;
    goto LABEL_993;
  }
  memcpy_0(v745, v1664, v1623);
  v1444 = v1623;
  v1450 = v746;
  v1626 = __rdtsc();
  dwBytes = 0;
  v747 = RtlUIntAdd(4LL, 4LL, &v1441);
  v748 = v1490;
  v714 = v747;
  LastError = v747;
  if ( v747 >= 0 )
    v748 = (unsigned int)v1441;
  v1490 = v748;
  if ( v747 >= 0 )
  {
    v749 = RtlUIntAdd(0LL, v748, &dwBytes);
    v714 = v749 | 0x10000000;
    LastError = v749 | 0x10000000;
    if ( v749 >= 0 )
    {
      v750 = RtlUIntAdd(4LL, v743, &v1441);
      LastError = v750;
      v714 = v750;
      if ( v750 >= 0 )
        v751 = (unsigned int)v1441;
      v1490 = v751;
      if ( v750 >= 0 )
      {
        v752 = RtlUIntAdd(dwBytes, v751, &dwBytes);
        v714 = v754 | v752;
        LastError = v754 | v752;
        if ( (v754 | v752) >= 0 )
        {
          v755 = RtlUIntAdd(4LL, v753, &v1441);
          LastError = v755;
          v714 = v755;
          if ( v755 >= 0 )
            v756 = (unsigned int)v1441;
          v1490 = v756;
          if ( v755 >= 0 )
          {
            v757 = RtlUIntAdd(dwBytes, v756, &dwBytes);
            v714 = v758 | v757;
            LastError = v758 | v757;
            if ( (v758 | v757) >= 0 )
            {
              v759 = RtlUIntAdd(4LL, 8LL, &v1441);
              LastError = v759;
              v714 = v759;
              if ( v759 >= 0 )
                v760 = (unsigned int)v1441;
              v1490 = v760;
              if ( v759 >= 0 )
              {
                v761 = RtlUIntAdd(dwBytes, v760, &dwBytes);
                v714 = v763 | v761;
                LastError = v763 | v761;
                if ( (v763 | v761) >= 0 )
                {
                  if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v762, &v1483) < 0 )
                  {
LABEL_1109:
                    v714 = -1073741762;
                    goto LABEL_1580;
                  }
                  v764 = RtlUIntAdd(4LL, (unsigned int)(2 * (v1483 + 1)), &v1441);
                  LastError = v764;
                  v714 = v764;
                  if ( v764 >= 0 )
                    v765 = (unsigned int)v1441;
                  v1490 = v765;
                  if ( v764 >= 0 )
                  {
                    v766 = RtlUIntAdd(dwBytes, v765, &dwBytes);
                    v714 = v766 | 0x10000000;
                    LastError = v766 | 0x10000000;
                    if ( v766 >= 0 )
                    {
                      v767 = RtlUIntAdd(4LL, 4LL, &v1441);
                      LastError = v767;
                      v714 = v767;
                      if ( v767 >= 0 )
                        v768 = (unsigned int)v1441;
                      v1490 = v768;
                      if ( v767 >= 0 )
                      {
                        v769 = RtlUIntAdd(dwBytes, v768, &dwBytes);
                        v714 = v770 | v769;
                        LastError = v770 | v769;
                        if ( (v770 | v769) >= 0 )
                        {
                          v771 = RtlUIntAdd(4LL, 4LL, &v1441);
                          LastError = v771;
                          v714 = v771;
                          if ( v771 >= 0 )
                            v772 = (unsigned int)v1441;
                          v1490 = v772;
                          if ( v771 >= 0 )
                          {
                            v773 = RtlUIntAdd(dwBytes, v772, &dwBytes);
                            v714 = v774 | v773;
                            LastError = v774 | v773;
                            if ( (v774 | v773) >= 0 )
                            {
                              v1452[0] = dwBytes;
                              v775 = dwBytes;
                              v776 = GetProcessHeap();
                              v777 = HeapAlloc(v776, 8u, v775);
                              v778 = 0LL;
                              if ( !v777 )
                              {
                                v714 = -1073741801;
LABEL_1580:
                                LastError = v714;
                                goto LABEL_994;
                              }
                              *(_QWORD *)&v1452[1] = v777;
                              v1451 = 0;
                              v1606 = 0;
                              v714 = RtlULongLongAdd((unsigned __int64)v777, 4LL, (__int64 *)&v1457);
                              LastError = v714;
                              if ( v714 < 0 )
                                goto LABEL_994;
                              if ( v779 + 2 > (_DWORD *)((char *)v779 + v1452[0]) )
                                goto LABEL_1579;
                              v780 = v1457;
                              *v779 = 4;
                              *v780 = v1606;
                              v781 = ++v1451;
                              if ( v1446 )
                              {
                                if ( *(_QWORD *)&v1452[1] )
                                {
                                  v784 = *(unsigned int **)&v1452[1];
                                  v1445 = *(_QWORD *)&v1452[1];
                                  if ( v781 )
                                  {
                                    while ( 1 )
                                    {
                                      v785 = RtlUIntAdd(4LL, *v784, &v1441);
                                      LastError = v785;
                                      v714 = v785;
                                      if ( v785 >= 0 )
                                        v787 = (unsigned int)v1441;
                                      v1522 = v787;
                                      if ( v785 < 0 )
                                        break;
                                      LastError = RtlULongLongAdd(v786, v787, (__int64 *)&v1445);
                                      v714 = LastError;
                                      if ( LastError < 0 )
                                        break;
                                      v784 = (unsigned int *)v1445;
                                      if ( v788 + 1 >= v1451 )
                                        goto LABEL_1069;
                                    }
                                  }
                                  else
                                  {
LABEL_1069:
                                    LastError = RtlULongLongAdd((unsigned __int64)v784, 4LL, (__int64 *)&v1457);
                                    v714 = LastError;
                                    if ( LastError >= 0 )
                                    {
                                      if ( (unsigned __int64)v789 + v790 + 4 > *(_QWORD *)&v1452[1]
                                                                             + (unsigned __int64)v1452[0] )
                                        goto LABEL_1579;
                                      v791 = (const void *)v1463;
                                      v792 = v1457;
                                      *v789 = v790;
                                      memcpy_0(v792, v791, v790);
                                      ++v1451;
                                    }
                                  }
                                }
                                else
                                {
                                  v782 = RtlUIntAdd(4LL, v1446, &v1441);
                                  v783 = v1522;
                                  v714 = v782;
                                  LastError = v782;
                                  if ( v782 >= 0 )
                                    v783 = (unsigned int)v1441;
                                  v1522 = v783;
                                  if ( v782 >= 0 )
                                  {
                                    LastError = RtlUIntAdd(v1452[0], v783, v1452);
                                    v714 = LastError;
                                    if ( LastError >= 0 )
                                    {
                                      ++v1451;
                                      goto LABEL_1074;
                                    }
                                  }
                                }
                              }
                              else
                              {
                                v714 = -1073741811;
                                LastError = -1073741811;
                              }
                              if ( v714 < 0 )
                                goto LABEL_994;
LABEL_1074:
                              if ( (_DWORD)v1444 )
                              {
                                if ( *(_QWORD *)&v1452[1] )
                                {
                                  v795 = *(unsigned int **)&v1452[1];
                                  v1445 = *(_QWORD *)&v1452[1];
                                  if ( v1451 )
                                  {
                                    while ( 1 )
                                    {
                                      v796 = RtlUIntAdd(4LL, *v795, &v1441);
                                      LastError = v796;
                                      v714 = v796;
                                      if ( v796 >= 0 )
                                        v798 = (unsigned int)v1441;
                                      v1534 = v798;
                                      if ( v796 < 0 )
                                        break;
                                      LastError = RtlULongLongAdd(v797, v798, (__int64 *)&v1445);
                                      v714 = LastError;
                                      if ( LastError < 0 )
                                        break;
                                      v795 = (unsigned int *)v1445;
                                      if ( v799 + 1 >= v1451 )
                                        goto LABEL_1087;
                                    }
                                  }
                                  else
                                  {
LABEL_1087:
                                    LastError = RtlULongLongAdd((unsigned __int64)v795, 4LL, (__int64 *)&v1457);
                                    v714 = LastError;
                                    if ( LastError >= 0 )
                                    {
                                      if ( (unsigned __int64)v800 + v801 + 4 > *(_QWORD *)&v1452[1]
                                                                             + (unsigned __int64)v1452[0] )
                                        goto LABEL_1579;
                                      v802 = (const void *)v1447;
                                      v803 = v1457;
                                      *v800 = v801;
                                      memcpy_0(v803, v802, v801);
                                      ++v1451;
                                    }
                                  }
                                }
                                else
                                {
                                  v793 = RtlUIntAdd(4LL, (unsigned int)v1444, &v1441);
                                  v794 = v1534;
                                  v714 = v793;
                                  LastError = v793;
                                  if ( v793 >= 0 )
                                    v794 = (unsigned int)v1441;
                                  v1534 = v794;
                                  if ( v793 >= 0 )
                                  {
                                    LastError = RtlUIntAdd(v1452[0], v794, v1452);
                                    v714 = LastError;
                                    if ( LastError >= 0 )
                                    {
                                      ++v1451;
                                      goto LABEL_1092;
                                    }
                                  }
                                }
                              }
                              else
                              {
                                v714 = -1073741811;
                                LastError = -1073741811;
                              }
                              if ( v714 < 0 )
                                goto LABEL_994;
LABEL_1092:
                              v1665 = v1626;
                              if ( *(_QWORD *)&v1452[1] )
                              {
                                v806 = *(unsigned int **)&v1452[1];
                                v1445 = *(_QWORD *)&v1452[1];
                                if ( v1451 )
                                {
                                  while ( 1 )
                                  {
                                    v807 = RtlUIntAdd(4LL, *v806, &v1441);
                                    LastError = v807;
                                    v714 = v807;
                                    if ( v807 >= 0 )
                                      v809 = (unsigned int)v1441;
                                    v1533 = v809;
                                    if ( v807 < 0 )
                                      break;
                                    LastError = RtlULongLongAdd(v808, v809, (__int64 *)&v1445);
                                    v714 = LastError;
                                    if ( LastError < 0 )
                                      break;
                                    v806 = (unsigned int *)v1445;
                                    if ( v810 + 1 >= v1451 )
                                      goto LABEL_1104;
                                  }
                                }
                                else
                                {
LABEL_1104:
                                  LastError = RtlULongLongAdd((unsigned __int64)v806, 4LL, (__int64 *)&v1457);
                                  v714 = LastError;
                                  if ( LastError >= 0 )
                                  {
                                    if ( (unsigned __int64)(v811 + 3) > *(_QWORD *)&v1452[1]
                                                                      + (unsigned __int64)v1452[0] )
                                      goto LABEL_1579;
                                    v812 = v1457;
                                    *v811 = 8;
                                    *v812 = v1665;
                                    ++v1451;
                                  }
                                }
                              }
                              else
                              {
                                v804 = RtlUIntAdd(4LL, 8LL, &v1441);
                                v805 = v1533;
                                v714 = v804;
                                LastError = v804;
                                if ( v804 >= 0 )
                                  v805 = (unsigned int)v1441;
                                v1533 = v805;
                                if ( v804 >= 0 )
                                {
                                  LastError = RtlUIntAdd(v1452[0], v805, v1452);
                                  v714 = LastError;
                                  if ( LastError >= 0 )
                                  {
                                    ++v1451;
                                    goto LABEL_1108;
                                  }
                                }
                              }
                              if ( v714 < 0 )
                                goto LABEL_994;
LABEL_1108:
                              if ( StringCchLengthW(
                                     L"ContentDeliveryManager-License-ContentDeliveryAllowed",
                                     v805,
                                     &v1445) < 0 )
                                goto LABEL_1109;
                              LastError = RtlULongLongAdd(v1445, 1LL, (__int64 *)&v1445);
                              v714 = LastError;
                              if ( LastError >= 0 )
                              {
                                if ( 2 * (_DWORD)v1445 )
                                {
                                  if ( !*(_QWORD *)&v1452[1] )
                                  {
                                    v813 = RtlUIntAdd(4LL, (unsigned int)(2 * v1445), &v1441);
                                    v814 = v1531;
                                    v714 = v813;
                                    LastError = v813;
                                    if ( v813 >= 0 )
                                      v814 = (unsigned int)v1441;
                                    v1531 = v814;
                                    if ( v813 >= 0 )
                                    {
                                      LastError = RtlUIntAdd(v1452[0], v814, v1452);
                                      v714 = LastError;
                                      if ( LastError >= 0 )
                                      {
                                        ++v1451;
                                        v714 = 0;
                                        LastError = 0;
                                      }
                                    }
                                    goto LABEL_1131;
                                  }
                                  v815 = *(unsigned int **)&v1452[1];
                                  v1445 = *(_QWORD *)&v1452[1];
                                  if ( v1451 )
                                  {
                                    while ( 1 )
                                    {
                                      v816 = RtlUIntAdd(4LL, *v815, &v1441);
                                      LastError = v816;
                                      v714 = v816;
                                      if ( v816 >= 0 )
                                        v818 = (unsigned int)v1441;
                                      v1531 = v818;
                                      if ( v816 < 0 )
                                        break;
                                      LastError = RtlULongLongAdd(v817, v818, (__int64 *)&v1445);
                                      v714 = LastError;
                                      if ( LastError < 0 )
                                        break;
                                      v815 = (unsigned int *)v1445;
                                      LODWORD(v778) = (_DWORD)v778 + 1;
                                      if ( (unsigned int)v778 >= v1451 )
                                        goto LABEL_1124;
                                    }
                                    v778 = 0LL;
                                    goto LABEL_1131;
                                  }
LABEL_1124:
                                  v778 = 0LL;
                                  LastError = RtlULongLongAdd((unsigned __int64)v815, 4LL, (__int64 *)&v1457);
                                  v714 = LastError;
                                  if ( LastError < 0 )
                                    goto LABEL_1131;
                                  if ( (unsigned __int64)v819 + v820 + 4 <= *(_QWORD *)&v1452[1]
                                                                          + (unsigned __int64)v1452[0] )
                                  {
                                    v821 = v1457;
                                    *v819 = v820;
                                    memcpy_0(
                                      v821,
                                      L"ContentDeliveryManager-License-ContentDeliveryAllowed",
                                      (unsigned int)v820);
                                    ++v1451;
                                    goto LABEL_1131;
                                  }
                                  v714 = -1073741789;
                                }
                                else
                                {
                                  v714 = -1073741811;
                                }
                                LastError = v714;
                              }
LABEL_1131:
                              if ( v714 < 0 )
                                goto LABEL_994;
                              v1607 = v1521;
                              if ( *(_QWORD *)&v1452[1] )
                              {
                                v824 = *(unsigned int **)&v1452[1];
                                v1445 = *(_QWORD *)&v1452[1];
                                if ( v1451 )
                                {
                                  while ( 1 )
                                  {
                                    v825 = RtlUIntAdd(4LL, *v824, &v1441);
                                    LastError = v825;
                                    v714 = v825;
                                    if ( v825 >= 0 )
                                      v827 = (unsigned int)v1441;
                                    v1530 = v827;
                                    if ( v825 < 0 )
                                      break;
                                    LastError = RtlULongLongAdd(v826, v827, (__int64 *)&v1445);
                                    v714 = LastError;
                                    if ( LastError < 0 )
                                      break;
                                    v824 = (unsigned int *)v1445;
                                    if ( v828 + 1 >= v1451 )
                                      goto LABEL_1144;
                                  }
                                }
                                else
                                {
LABEL_1144:
                                  LastError = RtlULongLongAdd((unsigned __int64)v824, 4LL, (__int64 *)&v1457);
                                  v714 = LastError;
                                  if ( LastError >= 0 )
                                  {
                                    if ( (unsigned __int64)(v829 + 2) > *(_QWORD *)&v1452[1]
                                                                      + (unsigned __int64)v1452[0] )
                                      goto LABEL_1579;
                                    v830 = v1457;
                                    *v829 = 4;
                                    *v830 = v1607;
                                    ++v1451;
                                  }
                                }
                              }
                              else
                              {
                                v822 = RtlUIntAdd(4LL, 4LL, &v1441);
                                v823 = v1530;
                                v714 = v822;
                                LastError = v822;
                                if ( v822 >= 0 )
                                  v823 = (unsigned int)v1441;
                                v1530 = v823;
                                if ( v822 >= 0 )
                                {
                                  LastError = RtlUIntAdd(v1452[0], v823, v1452);
                                  v714 = LastError;
                                  if ( LastError >= 0 )
                                  {
                                    ++v1451;
                                    goto LABEL_1148;
                                  }
                                }
                              }
                              if ( v714 < 0 )
                                goto LABEL_994;
LABEL_1148:
                              v1525 = 4;
                              if ( *(_QWORD *)&v1452[1] )
                              {
                                v833 = *(unsigned int **)&v1452[1];
                                v1445 = *(_QWORD *)&v1452[1];
                                if ( v1451 )
                                {
                                  while ( 1 )
                                  {
                                    v834 = RtlUIntAdd(4LL, *v833, &v1441);
                                    LastError = v834;
                                    v714 = v834;
                                    if ( v834 >= 0 )
                                      v836 = (unsigned int)v1441;
                                    v1529 = v836;
                                    if ( v834 < 0 )
                                      break;
                                    LastError = RtlULongLongAdd(v835, v836, (__int64 *)&v1445);
                                    v714 = LastError;
                                    if ( LastError < 0 )
                                      break;
                                    v833 = (unsigned int *)v1445;
                                    if ( v837 + 1 >= v1451 )
                                      goto LABEL_1160;
                                  }
                                }
                                else
                                {
LABEL_1160:
                                  LastError = RtlULongLongAdd((unsigned __int64)v833, 4LL, (__int64 *)&v1457);
                                  v714 = LastError;
                                  if ( LastError >= 0 )
                                  {
                                    if ( (unsigned __int64)(v838 + 2) > *(_QWORD *)&v1452[1]
                                                                      + (unsigned __int64)v1452[0] )
                                      goto LABEL_1579;
                                    v839 = v1457;
                                    *v838 = 4;
                                    *v839 = v1525;
                                    ++v1451;
                                  }
                                }
                              }
                              else
                              {
                                v831 = RtlUIntAdd(4LL, 4LL, &v1441);
                                v832 = v1529;
                                v714 = v831;
                                LastError = v831;
                                if ( v831 >= 0 )
                                  v832 = (unsigned int)v1441;
                                v1529 = v832;
                                if ( v831 >= 0 )
                                {
                                  LastError = RtlUIntAdd(v1452[0], v832, v1452);
                                  v714 = LastError;
                                  if ( LastError >= 0 )
                                  {
                                    ++v1451;
                                    goto LABEL_1164;
                                  }
                                }
                              }
                              if ( v714 < 0 )
                                goto LABEL_994;
LABEL_1164:
                              v840 = RtlUIntAdd(4LL, 4LL, &v1441);
                              v842 = v1494;
                              v714 = v840;
                              LastError = v840;
                              if ( v840 >= 0 )
                                v842 = (unsigned int)v1441;
                              v1494 = v842;
                              if ( v840 < 0 )
                                goto LABEL_1189;
                              dwBytes = v842;
                              v843 = RtlUIntAdd(v841, 8LL, &v1441);
                              LastError = v843;
                              v845 = v844;
                              v714 = v843;
                              if ( v843 >= 0 )
                                v845 = (unsigned int)v1441;
                              v1494 = v845;
                              if ( v843 < 0 )
                                goto LABEL_1189;
                              LastError = RtlUIntAdd(v844, v845, &dwBytes);
                              v714 = LastError;
                              if ( LastError < 0 )
                                goto LABEL_1189;
                              v846 = RtlUIntAdd(4LL, 4LL, &v1441);
                              LastError = v846;
                              v714 = v846;
                              if ( v846 >= 0 )
                                v847 = (unsigned int)v1441;
                              v1494 = v847;
                              if ( v846 < 0 )
                                goto LABEL_1189;
                              LastError = RtlUIntAdd(dwBytes, v847, &dwBytes);
                              v714 = LastError;
                              if ( LastError < 0 )
                                goto LABEL_1189;
                              v848 = RtlUIntAdd(4LL, 4LL, &v1441);
                              LastError = v848;
                              v714 = v848;
                              if ( v848 >= 0 )
                                v849 = (unsigned int)v1441;
                              v1494 = v849;
                              if ( v848 < 0 )
                                goto LABEL_1189;
                              LastError = RtlUIntAdd(dwBytes, v849, &dwBytes);
                              v714 = LastError;
                              if ( LastError < 0 )
                                goto LABEL_1189;
                              v850 = RtlUIntAdd(4LL, 4LL, &v1441);
                              LastError = v850;
                              v714 = v850;
                              if ( v850 >= 0 )
                                v851 = (unsigned int)v1441;
                              v1494 = v851;
                              if ( v850 < 0 )
                                goto LABEL_1189;
                              LastError = RtlUIntAdd(dwBytes, v851, &dwBytes);
                              v714 = LastError;
                              if ( LastError < 0 )
                                goto LABEL_1189;
                              v852 = RtlUIntAdd(4LL, 4LL, &v1441);
                              LastError = v852;
                              v714 = v852;
                              if ( v852 >= 0 )
                                v853 = (unsigned int)v1441;
                              v1494 = v853;
                              if ( v852 < 0 )
                              {
LABEL_1189:
                                v854 = v1525;
                              }
                              else
                              {
                                v714 = RtlUIntAdd(dwBytes, v853, &dwBytes);
                                LastError = v714;
                                v854 = v1525;
                                if ( v714 >= 0 )
                                  v854 = dwBytes;
                              }
                              v1446 = v854;
                              if ( v714 < 0 )
                                goto LABEL_994;
                              v1455 = 0LL;
                              v1440 = 0;
                              v1565 = 0LL;
                              v1484 = 0LL;
                              LODWORD(v1443) = 0;
                              v1477 = 0LL;
                              v1487 = 0;
                              v1723 = 0LL;
                              v1447 = 0LL;
                              v1523 = 0;
                              v1624 = __rdtsc();
                              v1495 = 8;
                              v857 = RtlUIntAdd(8LL, v1452[0], &v1495);
                              if ( v857 < 0 )
                              {
LABEL_1204:
                                v714 = v857 | 0x10000000;
                                LastError = v714;
                                if ( v714 < 0 )
                                  goto LABEL_1484;
                                v1667 = 0LL;
                                v1668 = 0LL;
                                v1669 = 0LL;
                                v1670 = 0LL;
                                v1595 = 0LL;
                                v1666 = 0LL;
                                v1445 = 0LL;
                                if ( v856 )
                                {
                                  v865 = v855;
                                  v1476 = (LPVOID)v855;
                                  if ( v855
                                    && (lpMem = (void *)(v855 + 8LL),
                                        v866 = DirectUI::HAlloc((DirectUI *)lpMem),
                                        v867 = 0,
                                        (v1483 = (size_t)v866) != 0) )
                                  {
                                    v868 = (unsigned __int8 *)v1455;
                                    v869 = 0;
                                    v1439 = 0;
                                    v870 = 0LL;
                                    if ( v865 )
                                    {
                                      do
                                        v869 ^= *((_BYTE *)v1455 + v870++);
                                      while ( v870 < v865 );
                                      v1439 = v869;
                                    }
                                    v871 = v866;
                                    v1721 = (LPVOID)0xC81ECB17B1B54A58LL;
                                    v1473 = 0;
                                    v1440 = 0;
                                    v872 = -1;
                                    dwBytes = 0;
                                    v1466 = -1;
                                    v873 = v865 & 7;
                                    if ( (v865 & 7) != 0 )
                                    {
                                      dwBytes = 0;
                                      v1440 = 0;
                                      v874 = 0;
                                      v875 = 56;
                                      v876 = 0;
                                      do
                                      {
                                        v877 = *v868++;
                                        if ( v874 >= 4 )
                                        {
                                          v878 = (v877 << v875) | v1440;
                                          v1440 = v878;
                                        }
                                        else
                                        {
                                          v878 = v1440;
                                          v876 |= v877 << (v875 - 32);
                                        }
                                        ++v874;
                                        v875 -= 8;
                                      }
                                      while ( v874 < (int)v873 );
                                      dwBytes = v876;
                                      v867 = v876 ^ 0xB17A307A;
                                      v879 = v878 ^ 0x42F6B18D;
                                      v1473 = v876 ^ 0xB17A307A;
                                      v1466 = v878 ^ 0x42F6B18D;
                                      v880 = 0;
                                      if ( (v865 & 7) != 0 )
                                      {
                                        do
                                        {
                                          v1444 = (SIZE_T)(v871 + 1);
                                          if ( v880 >= 4 )
                                          {
                                            v879 = __ROL4__(v879, 8);
                                            v881 = v879;
                                          }
                                          else
                                          {
                                            v867 = __ROL4__(v867, 8);
                                            v881 = v867;
                                          }
                                          *v871 = v881;
                                          ++v880;
                                          v871 = (_BYTE *)v1444;
                                        }
                                        while ( v880 < (int)v873 );
                                        v867 = v1473;
                                        v879 = v1466;
                                      }
                                      if ( v873 <= 4 )
                                      {
                                        v872 = 0;
                                        v1466 = 0;
                                        if ( v873 < 4 )
                                        {
                                          v867 = v867 >> (8 * (4 - v873)) << (8 * (4 - v873));
                                          v1473 = v867;
                                        }
                                      }
                                      else
                                      {
                                        v872 = v879 >> (8 * (8 - v873)) << (8 * (8 - v873));
                                        v1466 = v872;
                                      }
                                    }
                                    v1463 = v865 >> 3;
                                    if ( v865 >> 3 )
                                    {
                                      v882 = v868 + 2;
                                      v883 = v1440;
                                      v884 = dwBytes;
                                      v885 = WORD2(v1721);
                                      v1444 = (SIZE_T)(v871 + 7);
                                      v886 = v1463;
                                      LODWORD(v1441) = WORD1(v1721);
                                      do
                                      {
                                        v887 = v882[1] | ((*v882 | ((*(v882 - 1) | (*(v882 - 2) << 8)) << 8)) << 8);
                                        v888 = v882[5] | ((v882[4] | ((v882[3] | (v882[2] << 8)) << 8)) << 8);
                                        v1463 = (SIZE_T)(v882 + 8);
                                        v889 = v888 ^ v872;
                                        v890 = v887 ^ HIDWORD(v1721) ^ (v889 - 19032) ^ v867;
                                        v891 = (__ROR4__(v890, 7) + WORD1(v1721) * __ROR4__(v890 ^ HIDWORD(v1721), 15)) ^ v889;
                                        v892 = (v885 * __ROR4__(v891 - 1313519016, 9) - __ROR4__(v891, 10)) ^ v890;
                                        v893 = (__ROL4__(v892, 5) + HIWORD(v1721) * __ROL4__(v892 ^ v885, 4)) ^ v891;
                                        v894 = (HIDWORD(v1721) - (v893 ^ 0xB1B54A58)) ^ v892;
                                        v895 = (WORD1(v1721) * (v894 - 19032) - (v894 >> 6)) ^ v893;
                                        v896 = (19032 * (v885 ^ __ROR4__(v895, 15))) ^ v894;
                                        v897 = (v885 * (HIWORD(v1721) + __ROR4__(~v896, 3))) ^ v895;
                                        v898 = (v897 - HIDWORD(v1721) - 19032) ^ v896;
                                        v899 = ((_DWORD)v1441 * (v898 ^ HIWORD(v1721))) ^ __ROR4__(v898, 10) ^ v897;
                                        v900 = __ROR4__(v899, 3) ^ (v885 * __ROL4__(v899 ^ 0x4A58, 6)) ^ v898;
                                        v901 = (19032 * (__ROR4__(v900, 15) - HIWORD(v1721))) ^ v899;
                                        v902 = (v901 >> 15) ^ (19032 * __ROL4__(v901 - v885, 3)) ^ (v901 >> 1) ^ (19032 * (v901 ^ HIWORD(v1721))) ^ v900;
                                        v903 = (WORD1(v1721) * (v902 - v885) - (v902 >> 13)) ^ v901;
                                        v904 = __ROR4__(v903, 11) ^ (v885 * __ROR4__(-1313519016 - v903, 9)) ^ v902;
                                        v905 = (v904 - HIWORD(v1721) + 1313519016) ^ v903;
                                        v906 = (19032 * (v905 ^ WORD1(v1721)) - __ROR4__(v905, 7)) ^ v904;
                                        v907 = (WORD1(v1721) * __ROL4__(v906 ^ HIWORD(v1721), 4) - __ROR4__(v906, 16)) ^ v905;
                                        v908 = (__ROR4__(v907, 4) + v885 * __ROR4__(-1313519016 - v907, 10)) ^ v906;
                                        v909 = __ROR4__(v908, 9) ^ (HIWORD(v1721) * __ROR4__(v908 + 1313519016, 4)) ^ v907;
                                        v910 = (19032 * __ROL4__(v909 ^ HIDWORD(v1721), 8) - __ROL4__(v909, 2)) ^ v908;
                                        v911 = (WORD1(v1721) * __ROR4__(HIDWORD(v1721) - v910, 11) - __ROR4__(v910, 12)) ^ v909;
                                        v912 = (v911 >> 8) ^ (v885 * (v911 ^ WORD1(v1721))) ^ v910;
                                        v913 = (_BYTE *)v1444;
                                        v1473 = v884 ^ v912;
                                        v1466 = v883 ^ v912 ^ v911 ^ HIDWORD(v1721) ^ 0xB1B54A58;
                                        v884 = v887;
                                        *(_BYTE *)(v1444 - 4) = v1473;
                                        v883 = v888;
                                        v1473 = __ROR4__(v1473, 8);
                                        *v913 = v1466;
                                        v1466 = __ROR4__(v1466, 8);
                                        *(v913 - 5) = v1473;
                                        v1473 = __ROR4__(v1473, 8);
                                        *(v913 - 1) = v1466;
                                        v1466 = __ROR4__(v1466, 8);
                                        *(v913 - 6) = v1473;
                                        v1473 = __ROR4__(v1473, 8);
                                        *(v913 - 2) = v1466;
                                        v1466 = __ROR4__(v1466, 8);
                                        *(v913 - 7) = v1473;
                                        *(v913 - 3) = v1466;
                                        v867 = __ROR4__(v1473, 8);
                                        v872 = __ROR4__(v1466, 8);
                                        v1444 = (SIZE_T)(v913 + 8);
                                        v882 = (unsigned __int8 *)v1463;
                                        v1473 = v867;
                                        v1466 = v872;
                                        --v886;
                                      }
                                      while ( v886 );
                                      v869 = v1439;
                                      v865 = (unsigned __int64)v1476;
                                    }
                                    v914 = v1483;
                                    *(_QWORD *)(v1483 + v865) = v869;
                                    v915 = (unsigned int)lpMem;
                                    v1666 = lpMem;
                                    v1595 = v914;
                                    v1668 = 8LL;
                                    v1667 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                                    v1670 = 160LL;
                                    v1669 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
                                    v916 = GetProcessHeap();
                                    v917 = HeapAlloc(v916, 8u, 0x30uLL);
                                    v918 = (size_t)v917;
                                    if ( v917 )
                                    {
                                      *v917 = v915;
                                      v919 = GetProcessHeap();
                                      v920 = HeapAlloc(v919, 8u, v915);
                                      if ( !v920 )
                                        goto LABEL_1235;
                                      *(_QWORD *)(v918 + 8) = v920;
                                      memcpy_0(v920, (const void *)v1483, v915);
                                      *(_DWORD *)(v918 + 16) = 160;
                                      v921 = GetProcessHeap();
                                      v922 = HeapAlloc(v921, 8u, 0xA0uLL);
                                      if ( !v922 )
                                        goto LABEL_1235;
                                      *(_QWORD *)(v918 + 24) = v922;
                                      *v922 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                                      v922[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                                      v922[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                                      v922[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                                      v922[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                                      v922[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                                      v922[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                                      v922[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                                      v922[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                                      v922[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                                      *(_DWORD *)(v918 + 32) = 8;
                                      v923 = GetProcessHeap();
                                      v924 = HeapAlloc(v923, 8u, 8uLL);
                                      if ( v924 )
                                      {
                                        *(_QWORD *)(v918 + 40) = v924;
                                        v864 = 0;
                                        v1445 = v918;
                                        v918 = 0LL;
                                        *v924 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                                      }
                                      else
                                      {
LABEL_1235:
                                        v864 = -1073741801;
                                      }
                                      if ( v918 )
                                      {
                                        v1444 = *(_QWORD *)(v918 + 8);
                                        if ( v1444 )
                                        {
                                          v925 = GetProcessHeap();
                                          HeapFree(v925, 0, (LPVOID)v1444);
                                          *(_QWORD *)(v918 + 8) = 0LL;
                                        }
                                        v1444 = *(_QWORD *)(v918 + 24);
                                        if ( v1444 )
                                        {
                                          v926 = GetProcessHeap();
                                          HeapFree(v926, 0, (LPVOID)v1444);
                                          *(_QWORD *)(v918 + 24) = 0LL;
                                        }
                                        v1444 = *(_QWORD *)(v918 + 40);
                                        if ( v1444 )
                                        {
                                          v927 = GetProcessHeap();
                                          HeapFree(v927, 0, (LPVOID)v1444);
                                          *(_QWORD *)(v918 + 40) = 0LL;
                                        }
                                        v928 = GetProcessHeap();
                                        HeapFree(v928, 0, (LPVOID)v918);
                                      }
                                    }
                                    else
                                    {
                                      v864 = -1073741801;
                                    }
                                    if ( v864 < 0 )
                                    {
                                      v778 = (SIZE_T *)v1445;
                                    }
                                    else
                                    {
                                      v778 = 0LL;
                                      v1565 = (LPVOID)v1445;
                                    }
                                  }
                                  else
                                  {
                                    v864 = -1073741823;
                                  }
                                  v1444 = v1595;
                                  if ( v1595 )
                                  {
                                    v929 = GetProcessHeap();
                                    HeapFree(v929, 0, (LPVOID)v1444);
                                    v1595 = 0LL;
                                  }
                                  if ( v778 )
                                  {
                                    v1444 = v778[1];
                                    if ( v1444 )
                                    {
                                      v930 = GetProcessHeap();
                                      HeapFree(v930, 0, (LPVOID)v1444);
                                      v778[1] = 0LL;
                                    }
                                    v1444 = v778[3];
                                    if ( v1444 )
                                    {
                                      v931 = GetProcessHeap();
                                      HeapFree(v931, 0, (LPVOID)v1444);
                                      v778[3] = 0LL;
                                    }
                                    v1444 = v778[5];
                                    if ( v1444 )
                                    {
                                      v932 = GetProcessHeap();
                                      HeapFree(v932, 0, (LPVOID)v1444);
                                      v778[5] = 0LL;
                                    }
                                    v933 = GetProcessHeap();
                                    HeapFree(v933, 0, v778);
                                  }
                                }
                                else
                                {
                                  v864 = -1073741811;
                                }
                                v714 = v864 | 0x10000000;
                                LastError = v714;
                                if ( v714 < 0 )
                                  goto LABEL_1484;
                                v934 = (unsigned int *)v1565;
                                v1444 = (SIZE_T)v1565;
                                dwBytes = 4;
                                v936 = RtlUIntAdd(4LL, *(unsigned int *)v1565, &dwBytes);
                                if ( v936 < 0
                                  || (v936 = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v936 < 0)
                                  || (v936 = RtlUIntAdd(dwBytes, v934[4], &dwBytes), v936 < 0)
                                  || (v936 = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v936 < 0) )
                                {
                                  v937 = v1528;
                                }
                                else
                                {
                                  v936 = RtlUIntAdd(dwBytes, v934[8], &dwBytes);
                                  v937 = v1528;
                                  if ( v936 >= 0 )
                                    v937 = dwBytes;
                                  v1528 = v937;
                                }
                                if ( v936 >= 0 )
                                {
                                  v938 = v937;
                                  v939 = GetProcessHeap();
                                  v940 = HeapAlloc(v939, 8u, v938);
                                  v935 = 0LL;
                                  lpMem = v940;
                                  if ( v940 )
                                  {
                                    v941 = (const void **)v1444;
                                    v1722 = v940;
                                    *v940 = *(_DWORD *)v1444;
                                    v936 = RtlULongLongAdd((unsigned __int64)v940, 4LL, (__int64 *)&v1722);
                                    if ( v936 < 0 )
                                    {
                                      v948 = v942;
                                    }
                                    else
                                    {
                                      memcpy_0(v1722, v941[1], *(unsigned int *)v941);
                                      v943 = RtlULongLongAdd(
                                               (unsigned __int64)v1722,
                                               *(unsigned int *)v941,
                                               (__int64 *)&v1722);
                                      v935 = 0LL;
                                      v936 = v943;
                                      if ( v943 < 0 )
                                        goto LABEL_1280;
                                      v944 = v1722;
                                      *(_DWORD *)v1722 = *((_DWORD *)v941 + 4);
                                      v936 = RtlULongLongAdd((unsigned __int64)v944, 4LL, (__int64 *)&v1722);
                                      if ( v936 < 0
                                        || (memcpy_0(v1722, v941[3], *((unsigned int *)v941 + 4)),
                                            v945 = RtlULongLongAdd(
                                                     (unsigned __int64)v1722,
                                                     *((unsigned int *)v941 + 4),
                                                     (__int64 *)&v1722),
                                            v935 = 0LL,
                                            v936 = v945,
                                            v945 < 0)
                                        || (v946 = v1722,
                                            *(_DWORD *)v1722 = *((_DWORD *)v941 + 8),
                                            v936 = RtlULongLongAdd((unsigned __int64)v946, 4LL, (__int64 *)&v1722),
                                            v936 < 0) )
                                      {
LABEL_1280:
                                        v948 = lpMem;
                                      }
                                      else
                                      {
                                        memcpy_0(v1722, v941[5], *((unsigned int *)v941 + 8));
                                        v947 = RtlULongLongAdd(
                                                 (unsigned __int64)v1722,
                                                 *((unsigned int *)v941 + 8),
                                                 (__int64 *)&v1722);
                                        v948 = lpMem;
                                        v935 = 0LL;
                                        v936 = v947;
                                        if ( v947 >= 0 )
                                        {
                                          v1484 = lpMem;
                                          v948 = 0LL;
                                          LODWORD(v1443) = v1528;
                                        }
                                      }
                                    }
                                    if ( v948 )
                                    {
                                      v949 = GetProcessHeap();
                                      HeapFree(v949, 0, v948);
                                      v935 = 0LL;
                                    }
                                  }
                                  else
                                  {
                                    v936 = -1073741801;
                                  }
                                }
                                v714 = v936 | 0x10000000;
                                LastError = v714;
                                if ( v714 < 0 )
                                  goto LABEL_1484;
                                v1671 = v935;
                                v1608 = (int)v935;
                                v950 = (unsigned int)v935;
                                v1672 = v935;
                                v1609 = (unsigned int)v935;
                                v1527 = 8;
                                v951 = RtlUIntAdd(8LL, v1446, &v1527);
                                v714 = v951 | 0x10000000;
                                LastError = v951 | 0x10000000;
                                if ( v951 >= 0 )
                                {
                                  v953 = (v1527 + 7) & 0xFFFFFFF8;
                                  if ( v953 >= v1527 )
                                  {
                                    v1549 = (v1527 + 7) & 0xFFFFFFF8;
                                    v954 = RtlUIntAdd(v953, 8LL, &v1549);
                                    v955 = v1547;
                                    v714 = v954;
                                    LastError = v954;
                                    if ( v954 >= 0 )
                                      v955 = v1549;
                                    v1547 = v955;
                                  }
                                  else
                                  {
                                    v714 = -1073741675;
                                    LastError = -1073741675;
                                  }
                                  if ( v714 < 0 )
                                    goto LABEL_1484;
                                  if ( *(_QWORD *)&v1452[1] == v952 || v1451 <= 1 )
                                    goto LABEL_1293;
                                  v956 = *(_DWORD **)&v1452[1];
                                  lpMem = *(void **)&v1452[1];
                                  while ( 1 )
                                  {
                                    LODWORD(v1441) = *v956;
                                    LastError = RtlULongLongAdd((unsigned __int64)v956, 4LL, (__int64 *)&lpMem);
                                    v714 = LastError;
                                    if ( LastError < 0 )
                                      break;
                                    LastError = RtlULongLongAdd(
                                                  (unsigned __int64)lpMem,
                                                  (unsigned int)v1441,
                                                  (__int64 *)&lpMem);
                                    v714 = LastError;
                                    if ( LastError < 0 )
                                      break;
                                    v956 = lpMem;
                                    if ( v957 != -1 )
                                    {
                                      LastError = RtlULongLongAdd((unsigned __int64)lpMem, 4LL, (__int64 *)&lpMem);
                                      v714 = LastError;
                                      if ( LastError >= 0 )
                                      {
                                        v959 = lpMem;
                                        v1608 = v958;
                                        if ( !v958 )
                                          v959 = 0LL;
                                        v1671 = v959;
                                      }
                                      break;
                                    }
                                  }
                                  if ( v714 < 0 )
                                    goto LABEL_1484;
                                  if ( v1451 <= 2 )
                                  {
LABEL_1293:
                                    v714 = -1073741811;
                                    LastError = -1073741811;
                                  }
                                  else
                                  {
                                    v960 = *(_DWORD **)&v1452[1];
                                    lpMem = *(void **)&v1452[1];
                                    while ( 1 )
                                    {
                                      LODWORD(v1441) = *v960;
                                      LastError = RtlULongLongAdd((unsigned __int64)v960, 4LL, (__int64 *)&lpMem);
                                      v714 = LastError;
                                      if ( LastError < 0 )
                                        break;
                                      LastError = RtlULongLongAdd(
                                                    (unsigned __int64)lpMem,
                                                    (unsigned int)v1441,
                                                    (__int64 *)&lpMem);
                                      v714 = LastError;
                                      if ( LastError < 0 )
                                        break;
                                      v960 = lpMem;
                                      if ( (unsigned int)(v962 + 1) >= 2 )
                                      {
                                        LastError = RtlULongLongAdd((unsigned __int64)lpMem, 4LL, (__int64 *)&lpMem);
                                        v714 = LastError;
                                        if ( LastError >= 0 )
                                        {
                                          v964 = lpMem;
                                          v950 = v963;
                                          v1609 = v963;
                                          if ( !v963 )
                                            v964 = 0LL;
                                          v1672 = v964;
                                        }
                                        break;
                                      }
                                    }
                                    if ( v714 < 0 )
                                      goto LABEL_1484;
                                    dwBytes = 4;
                                    LastError = RtlUIntAdd(4LL, v961, &dwBytes);
                                    v714 = LastError;
                                    if ( LastError < 0
                                      || (LastError = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v714 = LastError,
                                                                                          LastError < 0)
                                      || (LastError = RtlUIntAdd(dwBytes, v965, &dwBytes),
                                          v714 = LastError,
                                          LastError < 0)
                                      || (LastError = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v714 = LastError,
                                                                                          LastError < 0) )
                                    {
                                      v966 = v1544;
                                    }
                                    else
                                    {
                                      v714 = RtlUIntAdd(dwBytes, v950, &dwBytes);
                                      LastError = v714;
                                      v966 = v1544;
                                      if ( v714 >= 0 )
                                        v966 = dwBytes;
                                      v1544 = v966;
                                    }
                                    if ( v714 < 0 )
                                      goto LABEL_1484;
                                    if ( v966 > 0x400000 )
                                    {
                                      v714 = -2147418113;
LABEL_1483:
                                      LastError = v714;
                                      goto LABEL_1484;
                                    }
                                    v1487 = v966;
                                  }
                                }
                                if ( v714 < 0 )
                                  goto LABEL_1484;
                                v967 = v1487;
                                v968 = GetProcessHeap();
                                v969 = (unsigned int *)HeapAlloc(v968, 8u, v967);
                                if ( v969 )
                                {
                                  v970 = v969;
                                  v1477 = v969;
                                  v714 = 0x10000000;
                                }
                                else
                                {
                                  v970 = (unsigned int *)v1477;
                                  v714 = -805306345;
                                }
                                LastError = v714;
                                if ( v714 < 0 )
                                  goto LABEL_1484;
                                if ( !v1484 || !v970 )
                                {
                                  v714 = -2147024809;
                                  goto LABEL_1483;
                                }
                                v1711[0] = v1484;
                                v1712 = v1443;
                                v1713 = v1487;
                                v1711[1] = v970;
                                v1714 = 0;
                                if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1673)
                                  && (v973 = GetProcAddress(v1673, "NtQuerySystemInformation")) != 0LL )
                                {
                                  v974 = ((__int64 (__fastcall *)(__int64, _QWORD *))v973)(134LL, v1711);
                                  v972 = v1487;
                                  v714 = v974 | 0x10000000;
                                  if ( v974 >= 0 )
                                    v972 = v1713;
                                  v1487 = v972;
                                }
                                else
                                {
                                  LastError = GetLastError();
                                  v714 = LastError;
                                  v971 = LastError < 0;
                                  if ( LastError > 0 )
                                  {
                                    v714 = (unsigned __int16)LastError | 0x80070000;
                                    LastError = v714;
                                    v971 = v714 < 0;
                                  }
                                  v972 = v1487;
                                  if ( v971 )
                                  {
LABEL_1344:
                                    if ( v714 == -805306333 )
                                    {
                                      v714 = -2147024774;
                                      goto LABEL_1483;
                                    }
                                    v975 = 0LL;
                                    if ( v714 < 0 )
                                      goto LABEL_1484;
                                    v1483 = 0LL;
                                    dwBytes = 0;
                                    v1722 = v970;
                                    if ( v972 < 4 )
                                      goto LABEL_1348;
                                    v977 = *v970;
                                    LODWORD(v1441) = v977;
                                    v976 = RtlULongLongAdd((unsigned __int64)v1477, 4LL, (__int64 *)&v1722);
                                    if ( v976 < 0 )
                                      goto LABEL_1366;
                                    v976 = RtlUIntAdd(0LL, 4LL, &dwBytes);
                                    if ( v976 < 0 )
                                      goto LABEL_1366;
                                    if ( v978 - dwBytes < (unsigned int)v977 )
                                      goto LABEL_1348;
                                    v1463 = (SIZE_T)v1722;
                                    v1444 = v977;
                                    v976 = RtlULongLongAdd(
                                             (unsigned __int64)v1722,
                                             (unsigned int)v977,
                                             (__int64 *)&v1722);
                                    if ( v976 < 0 )
                                      goto LABEL_1366;
                                    v976 = RtlUIntAdd(dwBytes, (unsigned int)v977, &dwBytes);
                                    if ( v976 < 0 )
                                      goto LABEL_1366;
                                    if ( v979 - dwBytes < 4 )
                                      goto LABEL_1348;
                                    dwBytes_4 = *(_DWORD *)v1722;
                                    v976 = RtlULongLongAdd((unsigned __int64)v1722, 4LL, (__int64 *)&v1722);
                                    if ( v976 < 0 )
                                      goto LABEL_1366;
                                    v976 = RtlUIntAdd(dwBytes, 4LL, &dwBytes);
                                    if ( v976 < 0 )
                                      goto LABEL_1366;
                                    if ( v980 - dwBytes < v981 )
                                      goto LABEL_1348;
                                    v1445 = (size_t)v1722;
                                    v976 = RtlULongLongAdd((unsigned __int64)v1722, v981, (__int64 *)&v1722);
                                    if ( v976 < 0 )
                                      goto LABEL_1366;
                                    v976 = RtlUIntAdd(dwBytes, v982, &dwBytes);
                                    if ( v976 < 0 )
                                      goto LABEL_1366;
                                    if ( v983 - dwBytes < 4 )
                                    {
LABEL_1348:
                                      v976 = -1073741762;
LABEL_1366:
                                      v986 = (SIZE_T *)v1723;
                                      goto LABEL_1367;
                                    }
                                    v1458 = *(_DWORD *)v1722;
                                    v976 = RtlULongLongAdd((unsigned __int64)v1722, 4LL, (__int64 *)&v1722);
                                    if ( v976 >= 0 )
                                    {
                                      v976 = RtlUIntAdd(dwBytes, 4LL, &dwBytes);
                                      if ( v976 >= 0 )
                                      {
                                        if ( v984 - dwBytes >= v985 )
                                        {
                                          v976 = RtlUIntAdd(dwBytes, v985, &dwBytes);
                                          if ( v976 < 0 )
                                            goto LABEL_1365;
                                          if ( v988 == dwBytes && (unsigned int)(v990 + v989 + v977) + 12LL == v988 )
                                          {
                                            v991 = GetProcessHeap();
                                            v992 = HeapAlloc(v991, 8u, 0x30uLL);
                                            v975 = 0LL;
                                            v993 = (size_t)v992;
                                            if ( !v992 )
                                            {
                                              v976 = -1073741801;
LABEL_1397:
                                              v986 = (SIZE_T *)v1483;
                                              v1009 = 0LL;
                                              if ( v976 < 0 )
                                              {
                                                v1009 = (SIZE_T *)v1483;
                                                v986 = 0LL;
                                              }
                                              v1723 = v986;
                                              if ( v1009 )
                                              {
                                                v1444 = v1009[1];
                                                if ( v1444 )
                                                {
                                                  v1010 = GetProcessHeap();
                                                  HeapFree(v1010, 0, (LPVOID)v1444);
                                                  v1009[1] = 0LL;
                                                }
                                                v1444 = v1009[3];
                                                if ( v1444 )
                                                {
                                                  v1011 = GetProcessHeap();
                                                  HeapFree(v1011, 0, (LPVOID)v1444);
                                                  v1009[3] = 0LL;
                                                }
                                                v1444 = v1009[5];
                                                if ( v1444 )
                                                {
                                                  v1012 = GetProcessHeap();
                                                  HeapFree(v1012, 0, (LPVOID)v1444);
                                                  v1009[5] = 0LL;
                                                }
                                                v1013 = GetProcessHeap();
                                                HeapFree(v1013, 0, v1009);
                                                v986 = (SIZE_T *)v1723;
                                                v975 = 0LL;
                                              }
LABEL_1367:
                                              v714 = v976 | 0x10000000;
                                              LastError = v714;
                                              if ( v714 < 0 )
                                                goto LABEL_1484;
                                              v1538 = v975;
                                              v987 = v975;
                                              v1625 = (unsigned __int64)v975;
                                              if ( !v986 || (v1463 = v986[1]) == 0 || *(_DWORD *)v986 == (_DWORD)v975 )
                                              {
                                                v714 = -805306355;
                                                goto LABEL_1483;
                                              }
                                              v1014 = *(unsigned int *)v986;
                                              dwBytes_4 = (unsigned int)v975;
                                              if ( !v1014 )
                                                goto LABEL_1443;
                                              v1015 = v1014 - 8;
                                              v1476 = (LPVOID)v1015;
                                              v1016 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v1015);
                                              LODWORD(v975) = 0;
                                              v1483 = (size_t)v1016;
                                              v1018 = v1016;
                                              if ( !v1016 )
                                              {
                                                v987 = v1538;
                                                goto LABEL_1443;
                                              }
                                              LOBYTE(v1017) = 0;
                                              v1722 = (void *)0x7F1137FAB69605ELL;
                                              v1019 = (unsigned __int8 *)v1463;
                                              v1439 = 0;
                                              v1020 = v1015 & 7;
                                              if ( (v1015 & 7) != 0 )
                                              {
                                                v1021 = 0;
                                                v1461 = -1;
                                                v1440 = 0;
                                                v1470 = 0;
                                                LastError = 0;
                                                v1022 = 56;
                                                v1017 = 0LL;
                                                do
                                                {
                                                  v1023 = *v1019++;
                                                  if ( v1021 >= 4 )
                                                  {
                                                    v1024 = (v1023 << v1022) | v1440;
                                                    v1440 = v1024;
                                                  }
                                                  else
                                                  {
                                                    v1024 = v1440;
                                                    v1017 = (void *)((v1023 << (v1022 - 32)) | (unsigned int)v1017);
                                                  }
                                                  ++v1021;
                                                  v1022 -= 8;
                                                }
                                                while ( v1021 < (int)v1020 );
                                                LastError = (int)v1017;
                                                v1016 = v1018;
                                                LOBYTE(v1017) = v1439;
                                                v1025 = v1024 ^ 0x699A899C;
                                                v1026 = LastError ^ 0x92F65A5;
                                                v1027 = 0;
                                                v1470 = LastError ^ 0x92F65A5;
                                                v1461 = v1025;
                                                if ( (v1015 & 7) != 0 )
                                                {
                                                  do
                                                  {
                                                    v1444 = (SIZE_T)v1016 + 1;
                                                    if ( v1027 >= 4 )
                                                    {
                                                      v1025 = __ROL4__(v1025, 8);
                                                      v1028 = v1025;
                                                    }
                                                    else
                                                    {
                                                      v1026 = __ROL4__(v1026, 8);
                                                      v1028 = v1026;
                                                    }
                                                    *(_BYTE *)v1016 = v1028;
                                                    ++v1027;
                                                    v1016 = (DirectUI *)v1444;
                                                  }
                                                  while ( v1027 < (int)v1020 );
                                                  v1026 = v1470;
                                                  v1025 = v1461;
                                                  v1018 = (DirectUI *)v1483;
                                                }
                                                if ( v1020 > 4 )
                                                {
                                                  v1029 = v1025 >> (8 * (8 - v1020)) << (8 * (8 - v1020));
                                                  v1461 = v1029;
                                                  goto LABEL_1429;
                                                }
                                                v1461 = 0;
                                                v1029 = 0;
                                                if ( v1020 >= 4 )
                                                {
LABEL_1429:
                                                  v1445 = v1015 >> 3;
                                                  if ( v1015 >> 3 )
                                                  {
                                                    v1030 = HIDWORD(v1722);
                                                    v1031 = v1019 + 2;
                                                    v1032 = v1445;
                                                    v1033 = LastError;
                                                    LODWORD(v1443) = WORD2(v1722);
                                                    v1034 = HIDWORD(v1722) ^ 0xAB69605E;
                                                    LODWORD(v1441) = WORD1(v1722);
                                                    dwBytes = 24670;
                                                    LODWORD(v1017) = v1440;
                                                    v1444 = (SIZE_T)v1016 + 7;
                                                    v1446 = HIDWORD(v1722) ^ 0xAB69605E;
                                                    do
                                                    {
                                                      v1035 = v1031[1] | ((*v1031 | ((*(v1031 - 1) | (*(v1031 - 2) << 8)) << 8)) << 8);
                                                      v1036 = v1035 ^ v1026;
                                                      v1037 = v1031[5] | ((v1031[4] | ((v1031[3] | (v1031[2] << 8)) << 8)) << 8);
                                                      v1445 = (size_t)(v1031 + 8);
                                                      v1038 = v1034 ^ v1036 ^ v1037 ^ v1029;
                                                      v1039 = (__ROL4__(v1038, 10)
                                                             + v1443 * __ROL4__(v1038 + 1419157410, 5)) ^ v1036;
                                                      v1040 = (WORD1(v1722) * __ROR4__(v1030 + v1039, 9)
                                                             - __ROL4__(v1039, 2)) ^ v1038;
                                                      v1041 = (dwBytes * (v1040 - v1443) - (v1040 >> 13)) ^ v1039;
                                                      v1042 = (HIWORD(v1722) * __ROL4__(v1041 ^ WORD1(v1722), 6)
                                                             - __ROL4__(v1041, 2)) ^ v1040;
                                                      v1043 = (v1030 - (v1042 ^ 0xAB69605E)) ^ v1041;
                                                      v1044 = ((_DWORD)v1441 * (v1443 ^ v1043)) ^ __ROR4__(v1043, 6) ^ v1042;
                                                      v1045 = (__ROL4__(v1044, 2) + dwBytes
                                                                                  * __ROR4__(v1030 + v1044, 15)) ^ v1043;
                                                      v1046 = (HIWORD(v1722) * __ROR4__(v1045 + 1419157410, 14)
                                                             - __ROL4__(v1045, 8)) ^ v1044;
                                                      v1047 = __ROR4__(v1046, 10) ^ (v1443
                                                                                   * __ROR4__(v1046 ^ 0xAB69605E, 12)) ^ v1045;
                                                      v1048 = (v1047 >> 10) ^ (WORD1(v1722) * (v1047 ^ HIWORD(v1722))) ^ v1046;
                                                      v1049 = (HIWORD(v1722) * (dwBytes + __ROR4__(~v1048, 5))) ^ v1047;
                                                      v1050 = v1048 ^ (v1049 - HIWORD(v1722)) ^ 0xAB69605E;
                                                      v1051 = ((v1050 >> 2) + v1443 * __ROL4__(v1050 ^ HIWORD(v1722), 2)) ^ v1049;
                                                      v1052 = (__ROL4__(v1051, 7)
                                                             + WORD1(v1722) * __ROR4__(v1051 - v1030, 6)) ^ v1050;
                                                      v1053 = (dwBytes * (v1443 ^ v1052) + __ROR4__(v1052, 9)) ^ v1051;
                                                      v1054 = (__ROL4__(v1053, 7)
                                                             + HIWORD(v1722) * __ROL4__(v1053 ^ WORD1(v1722), 5)) ^ v1052;
                                                      v1055 = v1446 ^ v1053 ^ v1054;
                                                      v1056 = (v1443 * (__ROR4__(v1055, 3) - WORD1(v1722))) ^ v1054;
                                                      v1057 = (dwBytes * __ROR4__(v1056 - v1030, 1) - __ROR4__(v1056, 6)) ^ v1055;
                                                      v1058 = (__ROL4__(v1057, 14)
                                                             + HIWORD(v1722) * __ROL4__(v1057 - 1419157410, 3)) ^ v1056;
                                                      v1059 = (v1443 * __ROL4__(v1058 - 1419157410, 15)
                                                             - __ROR4__(v1058, 14)) ^ v1057;
                                                      v1060 = (v1059 >> 3) ^ (WORD1(v1722) * (dwBytes ^ v1059)) ^ v1058;
                                                      v1061 = v1060 ^ v1030;
                                                      v1062 = __ROL4__(v1060, 2);
                                                      v1461 = (unsigned int)v1017 ^ v1060;
                                                      v1017 = (void *)v1037;
                                                      v1031 = (unsigned __int8 *)v1445;
                                                      v1063 = v1033 ^ v1062 ^ (dwBytes * __ROL4__(v1061, 4));
                                                      v1033 = v1035;
                                                      v1064 = v1063 ^ v1059;
                                                      v1065 = (_BYTE *)v1444;
                                                      v1470 = v1064;
                                                      *(_BYTE *)(v1444 - 4) = v1064;
                                                      v1470 = __ROR4__(v1470, 8);
                                                      *v1065 = v1461;
                                                      v1461 = __ROR4__(v1461, 8);
                                                      *(v1065 - 5) = v1470;
                                                      v1470 = __ROR4__(v1470, 8);
                                                      *(v1065 - 1) = v1461;
                                                      v1461 = __ROR4__(v1461, 8);
                                                      *(v1065 - 6) = v1470;
                                                      v1470 = __ROR4__(v1470, 8);
                                                      *(v1065 - 2) = v1461;
                                                      v1461 = __ROR4__(v1461, 8);
                                                      *(v1065 - 7) = v1470;
                                                      *(v1065 - 3) = v1461;
                                                      v1026 = __ROR4__(v1470, 8);
                                                      v1029 = __ROR4__(v1461, 8);
                                                      v1444 = (SIZE_T)(v1065 + 8);
                                                      v1034 = v1446;
                                                      v1470 = v1026;
                                                      v1461 = v1029;
                                                      --v1032;
                                                    }
                                                    while ( v1032 );
                                                    LOBYTE(v1017) = v1439;
                                                    v1015 = (unsigned __int64)v1476;
                                                    v1018 = (DirectUI *)v1483;
                                                  }
                                                  LODWORD(v975) = 0;
                                                  for ( k = 0LL; k < v1015; ++k )
                                                    LOBYTE(v1017) = *((_BYTE *)v1018 + k) ^ (unsigned __int8)v1017;
                                                  if ( (unsigned __int8)v1017 == *(_QWORD *)(v1015 + v1463) )
                                                  {
                                                    v987 = v1018;
                                                    v1538 = v1018;
                                                    v1625 = v1015;
                                                    v1018 = 0LL;
                                                    v1067 = dwBytes_4;
                                                  }
                                                  else
                                                  {
                                                    v987 = v1538;
                                                    v1067 = -1073425151;
                                                  }
                                                  if ( v1018 )
                                                  {
                                                    DirectUI::HFree(v1018, v1017);
                                                    v987 = v1538;
                                                    LODWORD(v975) = 0;
                                                  }
                                                  if ( v1067 >= 0 )
                                                  {
                                                    v1068 = v1625;
                                                    v714 = 0x10000000;
                                                    v1447 = (SIZE_T)v987;
                                                    v987 = 0LL;
                                                    v1523 = v1625;
                                                    v1538 = 0LL;
                                                    goto LABEL_1444;
                                                  }
LABEL_1443:
                                                  v1068 = v1523;
                                                  v714 = -805306367;
LABEL_1444:
                                                  LastError = v714;
                                                  if ( v987 )
                                                  {
                                                    v1069 = GetProcessHeap();
                                                    HeapFree(v1069, 0, v987);
                                                    v1068 = v1523;
                                                    LODWORD(v975) = 0;
                                                    v1538 = 0LL;
                                                  }
                                                  if ( v714 >= 0 )
                                                  {
                                                    dwBytes = (unsigned int)v975;
                                                    v1476 = (LPVOID)v1447;
                                                    if ( v1068 >= 4 )
                                                    {
                                                      dwBytes_4 = *(_DWORD *)v1447;
                                                      v1070 = RtlULongLongAdd(v1447, 4LL, (__int64 *)&v1476);
                                                      if ( v1070 < 0 )
                                                        goto LABEL_1482;
                                                      v1070 = RtlUIntAdd(0LL, 4LL, &dwBytes);
                                                      if ( v1070 < 0 )
                                                        goto LABEL_1482;
                                                      if ( v1071 - dwBytes >= 4 )
                                                      {
                                                        LODWORD(v1443) = *(_DWORD *)v1476;
                                                        v1070 = RtlULongLongAdd(
                                                                  (unsigned __int64)v1476,
                                                                  4LL,
                                                                  (__int64 *)&v1476);
                                                        if ( v1070 < 0 )
                                                          goto LABEL_1482;
                                                        v1070 = RtlUIntAdd(dwBytes, 4LL, &dwBytes);
                                                        if ( v1070 < 0 )
                                                          goto LABEL_1482;
                                                        if ( v1072 - dwBytes >= v1073 )
                                                        {
                                                          v1070 = RtlUIntAdd(dwBytes, v1073, &dwBytes);
                                                          if ( v1070 < 0 )
                                                            goto LABEL_1482;
                                                          v1077 = v1476;
                                                          if ( v1076 + (unsigned __int64)v1074 >= (unsigned __int64)v1476
                                                                                                + v1075
                                                            && v1074
                                                             + v1076
                                                             - (unsigned int)v1075
                                                             - (unsigned __int64)v1476 < 8 )
                                                          {
                                                            v1440 = 0;
                                                            v1078 = 0LL;
                                                            v1445 = 0LL;
                                                            v1070 = 0;
                                                            if ( !v1476 )
                                                            {
LABEL_1471:
                                                              if ( (_DWORD)v1075 )
                                                              {
                                                                v1086 = GetProcessHeap();
                                                                v1445 = (size_t)HeapAlloc(
                                                                                  v1086,
                                                                                  8u,
                                                                                  (unsigned int)v1443);
                                                                v1078 = (void *)v1445;
                                                                if ( !v1445 )
                                                                {
                                                                  v1070 = -1073741801;
                                                                  goto LABEL_1479;
                                                                }
                                                                LODWORD(v1075) = v1443;
                                                                v1070 = 0;
                                                              }
                                                              if ( v1077 )
                                                              {
                                                                memcpy_0(v1078, v1077, (unsigned int)v1075);
                                                                v1078 = (void *)v1445;
                                                              }
                                                              v1499 = __PAIR64__(v1443, v1440);
                                                              v1500 = v1078;
LABEL_1479:
                                                              if ( v1070 < 0 || dwBytes_4 == (_DWORD)v1499 )
                                                                goto LABEL_1482;
                                                              goto LABEL_1481;
                                                            }
                                                            v1070 = RtlULongLongAdd(
                                                                      (unsigned __int64)v1476,
                                                                      (unsigned int)v1075,
                                                                      (__int64 *)&v1444);
                                                            if ( v1070 < 0 )
                                                              goto LABEL_1479;
                                                            v1080 = v1444;
                                                            if ( (unsigned __int64)v1077 < v1444 )
                                                            {
                                                              while ( 1 )
                                                              {
                                                                v1070 = RtlULongLongAdd(v1079, 4LL, (__int64 *)&v1444);
                                                                if ( v1070 < 0 )
                                                                  goto LABEL_1482;
                                                                if ( v1444 > v1082 )
                                                                  goto LABEL_1474;
                                                                v1083 = RtlUIntAdd(4LL, *v1081, &v1441);
                                                                v1070 = v1083;
                                                                if ( v1083 >= 0 )
                                                                  v1085 = (unsigned int)v1441;
                                                                v1610 = v1085;
                                                                if ( v1083 < 0 )
                                                                  goto LABEL_1482;
                                                                v1070 = RtlULongLongAdd(v1084, v1085, (__int64 *)&v1483);
                                                                if ( v1070 < 0 )
                                                                  goto LABEL_1482;
                                                                v1079 = v1483;
                                                                if ( v1483 > v1080 )
                                                                  goto LABEL_1474;
                                                                ++v1440;
                                                                if ( v1483 >= v1080 )
                                                                {
                                                                  LODWORD(v1075) = v1443;
                                                                  break;
                                                                }
                                                              }
                                                            }
                                                            if ( v1079 == v1080 )
                                                            {
                                                              v1078 = (void *)v1445;
                                                              goto LABEL_1471;
                                                            }
LABEL_1474:
                                                            v1070 = -1073741811;
LABEL_1482:
                                                            v714 = v1070 | 0x10000000;
                                                            goto LABEL_1483;
                                                          }
                                                        }
                                                      }
                                                    }
LABEL_1481:
                                                    v1070 = -1073741762;
                                                    goto LABEL_1482;
                                                  }
LABEL_1484:
                                                  v1087 = v1455;
                                                  if ( v1455 )
                                                  {
                                                    v1088 = GetProcessHeap();
                                                    HeapFree(v1088, 0, v1087);
                                                  }
                                                  v1089 = v1565;
                                                  if ( v1565 )
                                                  {
                                                    v1444 = *((_QWORD *)v1565 + 1);
                                                    if ( v1444 )
                                                    {
                                                      v1090 = GetProcessHeap();
                                                      HeapFree(v1090, 0, (LPVOID)v1444);
                                                      v1089[1] = 0LL;
                                                    }
                                                    v1444 = v1089[3];
                                                    if ( v1444 )
                                                    {
                                                      v1091 = GetProcessHeap();
                                                      HeapFree(v1091, 0, (LPVOID)v1444);
                                                      v1089[3] = 0LL;
                                                    }
                                                    v1444 = v1089[5];
                                                    if ( v1444 )
                                                    {
                                                      v1092 = GetProcessHeap();
                                                      HeapFree(v1092, 0, (LPVOID)v1444);
                                                      v1089[5] = 0LL;
                                                    }
                                                    v1093 = GetProcessHeap();
                                                    HeapFree(v1093, 0, v1089);
                                                    v1565 = 0LL;
                                                  }
                                                  v1094 = v1484;
                                                  if ( v1484 )
                                                  {
                                                    v1095 = GetProcessHeap();
                                                    HeapFree(v1095, 0, v1094);
                                                  }
                                                  v1096 = v1477;
                                                  if ( v1477 )
                                                  {
                                                    v1097 = GetProcessHeap();
                                                    HeapFree(v1097, 0, v1096);
                                                  }
                                                  v1098 = v1723;
                                                  if ( v1723 )
                                                  {
                                                    v1444 = *((_QWORD *)v1723 + 1);
                                                    if ( v1444 )
                                                    {
                                                      v1099 = GetProcessHeap();
                                                      HeapFree(v1099, 0, (LPVOID)v1444);
                                                      v1098[1] = 0LL;
                                                    }
                                                    v1444 = v1098[3];
                                                    if ( v1444 )
                                                    {
                                                      v1100 = GetProcessHeap();
                                                      HeapFree(v1100, 0, (LPVOID)v1444);
                                                      v1098[3] = 0LL;
                                                    }
                                                    v1444 = v1098[5];
                                                    if ( v1444 )
                                                    {
                                                      v1101 = GetProcessHeap();
                                                      HeapFree(v1101, 0, (LPVOID)v1444);
                                                      v1098[5] = 0LL;
                                                    }
                                                    v1102 = GetProcessHeap();
                                                    HeapFree(v1102, 0, v1098);
                                                  }
                                                  v1103 = (void *)v1447;
                                                  if ( v1447 )
                                                  {
                                                    v1104 = GetProcessHeap();
                                                    HeapFree(v1104, 0, v1103);
                                                  }
                                                  if ( v714 < 0 )
                                                    goto LABEL_994;
                                                  if ( !(_DWORD)v1499 )
                                                  {
LABEL_1526:
                                                    v714 = -1073425151;
                                                    goto LABEL_1580;
                                                  }
                                                  if ( v1500 )
                                                  {
                                                    v1444 = (SIZE_T)v1500;
                                                    LastError = RtlULongLongAdd(
                                                                  (unsigned __int64)v1500,
                                                                  4LL,
                                                                  (__int64 *)&v1444);
                                                    v714 = LastError;
                                                    if ( LastError < 0 )
                                                    {
                                                      v1105 = v1611;
                                                      v1106 = v1674;
                                                    }
                                                    else
                                                    {
                                                      v1106 = (int *)v1444;
                                                      v1611 = v1105;
                                                      if ( !v1105 )
                                                        v1106 = 0LL;
                                                      v1674 = v1106;
                                                    }
                                                    if ( LastError < 0 )
                                                      goto LABEL_994;
                                                    if ( v1105 != 4 )
                                                      goto LABEL_1579;
                                                    v1502 = *v1106;
                                                  }
                                                  else
                                                  {
                                                    v714 = -1073741811;
                                                    LastError = -1073741811;
                                                  }
                                                  if ( v714 < 0 )
                                                    goto LABEL_994;
                                                  v714 = v1502;
                                                  if ( v1502 == -805306333 )
                                                    v714 = -2147024774;
                                                  LastError = v714;
                                                  v1502 = v714;
                                                  if ( v714 != -2147024774 && v714 < 0 )
                                                    goto LABEL_994;
                                                  if ( (_DWORD)v1499 != 6 )
                                                    goto LABEL_1526;
                                                  if ( v1500 )
                                                  {
                                                    v1107 = v1500;
                                                    lpMem = v1500;
                                                    do
                                                    {
                                                      LastError = RtlULongLongAdd(
                                                                    (unsigned __int64)v1107,
                                                                    4LL,
                                                                    (__int64 *)&lpMem);
                                                      v714 = LastError;
                                                      if ( LastError < 0 )
                                                        goto LABEL_1537;
                                                      LastError = RtlULongLongAdd(
                                                                    (unsigned __int64)lpMem,
                                                                    v1108,
                                                                    (__int64 *)&lpMem);
                                                      v714 = LastError;
                                                      if ( LastError < 0 )
                                                        goto LABEL_1537;
                                                      v1107 = lpMem;
                                                    }
                                                    while ( v1109 == -1 );
                                                    LastError = RtlULongLongAdd(
                                                                  (unsigned __int64)lpMem,
                                                                  4LL,
                                                                  (__int64 *)&lpMem);
                                                    v714 = LastError;
                                                    if ( LastError < 0 )
                                                    {
LABEL_1537:
                                                      v1110 = v1612;
                                                      v1111 = v1675;
                                                      goto LABEL_1538;
                                                    }
                                                    v1111 = lpMem;
                                                    v1612 = v1110;
                                                    if ( !v1110 )
                                                      v1111 = 0LL;
                                                    v1675 = v1111;
LABEL_1538:
                                                    if ( v714 < 0 )
                                                      goto LABEL_994;
                                                    if ( v1110 != 8 )
                                                      goto LABEL_1579;
                                                    v1680 = *v1111;
                                                  }
                                                  else
                                                  {
                                                    v714 = -1073741811;
                                                    LastError = -1073741811;
                                                  }
                                                  if ( v714 < 0 )
                                                    goto LABEL_994;
                                                  if ( !v1500 )
                                                  {
                                                    v714 = -1073741811;
                                                    LastError = -1073741811;
                                                    goto LABEL_1556;
                                                  }
                                                  v1112 = v1500;
                                                  lpMem = v1500;
                                                  do
                                                  {
                                                    LastError = RtlULongLongAdd(
                                                                  (unsigned __int64)v1112,
                                                                  4LL,
                                                                  (__int64 *)&lpMem);
                                                    v714 = LastError;
                                                    if ( LastError < 0 )
                                                      goto LABEL_1552;
                                                    LastError = RtlULongLongAdd(
                                                                  (unsigned __int64)lpMem,
                                                                  v1113,
                                                                  (__int64 *)&lpMem);
                                                    v714 = LastError;
                                                    if ( LastError < 0 )
                                                      goto LABEL_1552;
                                                    v1112 = lpMem;
                                                  }
                                                  while ( (unsigned int)(v1114 + 1) < 2 );
                                                  LastError = RtlULongLongAdd(
                                                                (unsigned __int64)lpMem,
                                                                4LL,
                                                                (__int64 *)&lpMem);
                                                  v714 = LastError;
                                                  if ( LastError < 0 )
                                                  {
LABEL_1552:
                                                    v1115 = v1613;
                                                    v1116 = v1676;
                                                    goto LABEL_1553;
                                                  }
                                                  v1116 = lpMem;
                                                  v1613 = v1115;
                                                  if ( !v1115 )
                                                    v1116 = 0LL;
                                                  v1676 = v1116;
LABEL_1553:
                                                  if ( v714 < 0 )
                                                    goto LABEL_994;
                                                  if ( v1115 == 4 )
                                                  {
                                                    v1570 = *v1116;
LABEL_1556:
                                                    if ( v714 < 0 )
                                                      goto LABEL_994;
                                                    if ( !v1500 )
                                                    {
                                                      v714 = -1073741811;
                                                      goto LABEL_1580;
                                                    }
                                                    v1117 = v1500;
                                                    lpMem = v1500;
                                                    while ( 1 )
                                                    {
                                                      LastError = RtlULongLongAdd(
                                                                    (unsigned __int64)v1117,
                                                                    4LL,
                                                                    (__int64 *)&lpMem);
                                                      v714 = LastError;
                                                      if ( LastError < 0 )
                                                        break;
                                                      LastError = RtlULongLongAdd(
                                                                    (unsigned __int64)lpMem,
                                                                    v1118,
                                                                    (__int64 *)&lpMem);
                                                      v714 = LastError;
                                                      if ( LastError < 0 )
                                                        break;
                                                      v1117 = lpMem;
                                                      if ( (unsigned int)(v1119 + 1) >= 3 )
                                                      {
                                                        LastError = RtlULongLongAdd(
                                                                      (unsigned __int64)lpMem,
                                                                      4LL,
                                                                      (__int64 *)&lpMem);
                                                        v714 = LastError;
                                                        if ( LastError >= 0 )
                                                        {
                                                          v1121 = lpMem;
                                                          v1614 = v1120;
                                                          if ( !v1120 )
                                                            v1121 = 0LL;
                                                          v1677 = v1121;
                                                        }
                                                        break;
                                                      }
                                                    }
                                                    if ( v714 >= 0 )
                                                    {
                                                      v1122 = (unsigned int *)v1500;
                                                      lpMem = v1500;
                                                      do
                                                      {
                                                        v1123 = *v1122;
                                                        LastError = RtlULongLongAdd(
                                                                      (unsigned __int64)v1122,
                                                                      4LL,
                                                                      (__int64 *)&lpMem);
                                                        v714 = LastError;
                                                        if ( LastError < 0 )
                                                          goto LABEL_1576;
                                                        LastError = RtlULongLongAdd(
                                                                      (unsigned __int64)lpMem,
                                                                      v1123,
                                                                      (__int64 *)&lpMem);
                                                        v714 = LastError;
                                                        if ( LastError < 0 )
                                                          goto LABEL_1576;
                                                        v1122 = (unsigned int *)lpMem;
                                                      }
                                                      while ( (unsigned int)(v1124 + 1) < 4 );
                                                      LastError = RtlULongLongAdd(
                                                                    (unsigned __int64)lpMem,
                                                                    4LL,
                                                                    (__int64 *)&lpMem);
                                                      v714 = LastError;
                                                      if ( LastError < 0 )
                                                      {
LABEL_1576:
                                                        v1125 = v1567;
                                                        v1126 = v1678;
                                                        goto LABEL_1577;
                                                      }
                                                      v1126 = (unsigned int *)lpMem;
                                                      v1567 = v1125;
                                                      if ( !v1125 )
                                                        v1126 = 0LL;
                                                      v1678 = v1126;
LABEL_1577:
                                                      if ( v714 < 0 )
                                                      {
                                                        v1127 = v1568;
                                                      }
                                                      else
                                                      {
                                                        if ( v1125 != 4 )
                                                          goto LABEL_1579;
                                                        v1127 = *v1126;
                                                        v1568 = *v1126;
                                                      }
                                                      if ( v714 >= 0 )
                                                      {
                                                        v1128 = v1500;
                                                        lpMem = v1500;
                                                        do
                                                        {
                                                          LODWORD(v1441) = *v1128;
                                                          LastError = RtlULongLongAdd(
                                                                        (unsigned __int64)v1128,
                                                                        4LL,
                                                                        (__int64 *)&lpMem);
                                                          v714 = LastError;
                                                          if ( LastError < 0 )
                                                            goto LABEL_1592;
                                                          LastError = RtlULongLongAdd(
                                                                        (unsigned __int64)lpMem,
                                                                        (unsigned int)v1441,
                                                                        (__int64 *)&lpMem);
                                                          v714 = LastError;
                                                          if ( LastError < 0 )
                                                            goto LABEL_1592;
                                                          v1128 = lpMem;
                                                        }
                                                        while ( (unsigned int)(v1131 + 1) < 5 );
                                                        LastError = RtlULongLongAdd(
                                                                      (unsigned __int64)lpMem,
                                                                      4LL,
                                                                      (__int64 *)&lpMem);
                                                        v714 = LastError;
                                                        if ( LastError < 0 )
                                                        {
LABEL_1592:
                                                          v1132 = v1569;
                                                          v1133 = v1679;
                                                          goto LABEL_1593;
                                                        }
                                                        v1133 = lpMem;
                                                        v1569 = v1132;
                                                        if ( !v1132 )
                                                          v1133 = 0LL;
                                                        v1679 = v1133;
LABEL_1593:
                                                        if ( v714 < 0 )
                                                        {
                                                          v1134 = v1543;
                                                        }
                                                        else
                                                        {
                                                          if ( v1132 != 4 )
                                                          {
                                                            v714 = -1073741789;
                                                            goto LABEL_993;
                                                          }
                                                          v1134 = *v1133;
                                                          v1543 = *v1133;
                                                        }
                                                        if ( v714 >= 0 )
                                                        {
                                                          if ( v1626 == v1680 )
                                                          {
                                                            v1550 = v1570;
                                                            v1546 = v1127;
                                                            v1521 = v1134;
                                                            if ( v1127 <= 4 && v1129 <= 4 )
                                                            {
                                                              memcpy_0((void *)pcchLength, v1130, v1129);
                                                              if ( v1502 )
                                                                v714 = v1502;
                                                              goto LABEL_1580;
                                                            }
                                                            v714 = -2147024774;
                                                          }
                                                          else
                                                          {
                                                            v714 = -1073425151;
                                                          }
LABEL_993:
                                                          LastError = v714;
                                                          goto LABEL_994;
                                                        }
                                                      }
                                                    }
                                                    goto LABEL_994;
                                                  }
LABEL_1579:
                                                  v714 = -1073741789;
                                                  goto LABEL_1580;
                                                }
                                                v1026 = v1026 >> (8 * (4 - v1020)) << (8 * (4 - v1020));
                                              }
                                              else
                                              {
                                                v1026 = 0;
                                                LastError = 0;
                                                v1440 = -1;
                                                v1029 = 0;
                                                v1461 = 0;
                                              }
                                              v1470 = v1026;
                                              goto LABEL_1429;
                                            }
                                            v994 = (const void *)v1463;
                                            if ( v1463 )
                                            {
                                              *(_DWORD *)v992 = (_DWORD)v1441;
                                              v995 = GetProcessHeap();
                                              v996 = HeapAlloc(v995, 8u, v1444);
                                              v975 = 0LL;
                                              if ( !v996 )
                                              {
LABEL_1377:
                                                v976 = -1073741801;
                                                goto LABEL_1389;
                                              }
                                              *(_QWORD *)(v993 + 8) = v996;
                                              memcpy_0(v996, v994, v1444);
                                              v975 = 0LL;
                                            }
                                            else
                                            {
                                              *(_DWORD *)v992 = 0;
                                              v992[1] = 0LL;
                                            }
                                            v997 = (const void *)v1445;
                                            if ( v1445 )
                                            {
                                              v998 = dwBytes_4;
                                              *(_DWORD *)(v993 + 16) = dwBytes_4;
                                              v1444 = v998;
                                              v999 = GetProcessHeap();
                                              v1000 = HeapAlloc(v999, 8u, v1444);
                                              v975 = 0LL;
                                              if ( !v1000 )
                                                goto LABEL_1377;
                                              *(_QWORD *)(v993 + 24) = v1000;
                                              memcpy_0(v1000, v997, v1444);
                                              v975 = 0LL;
                                            }
                                            else
                                            {
                                              *(_DWORD *)(v993 + 16) = 0;
                                              *(_QWORD *)(v993 + 24) = 0LL;
                                            }
                                            v1001 = v1722;
                                            if ( v1722 )
                                            {
                                              v1002 = v1458;
                                              *(_DWORD *)(v993 + 32) = v1458;
                                              v1444 = v1002;
                                              v1003 = GetProcessHeap();
                                              v1004 = HeapAlloc(v1003, 8u, v1444);
                                              v975 = 0LL;
                                              if ( !v1004 )
                                                goto LABEL_1377;
                                              *(_QWORD *)(v993 + 40) = v1004;
                                              memcpy_0(v1004, v1001, v1444);
                                              v975 = 0LL;
                                            }
                                            else
                                            {
                                              *(_DWORD *)(v993 + 32) = 0;
                                              *(_QWORD *)(v993 + 40) = 0LL;
                                            }
                                            v1483 = v993;
                                            v976 = 0;
                                            v993 = 0LL;
LABEL_1389:
                                            if ( v993 )
                                            {
                                              v1444 = *(_QWORD *)(v993 + 8);
                                              if ( v1444 )
                                              {
                                                v1005 = GetProcessHeap();
                                                HeapFree(v1005, 0, (LPVOID)v1444);
                                                *(_QWORD *)(v993 + 8) = 0LL;
                                              }
                                              v1444 = *(_QWORD *)(v993 + 24);
                                              if ( v1444 )
                                              {
                                                v1006 = GetProcessHeap();
                                                HeapFree(v1006, 0, (LPVOID)v1444);
                                                *(_QWORD *)(v993 + 24) = 0LL;
                                              }
                                              v1444 = *(_QWORD *)(v993 + 40);
                                              if ( v1444 )
                                              {
                                                v1007 = GetProcessHeap();
                                                HeapFree(v1007, 0, (LPVOID)v1444);
                                                *(_QWORD *)(v993 + 40) = 0LL;
                                              }
                                              v1008 = GetProcessHeap();
                                              HeapFree(v1008, 0, (LPVOID)v993);
                                              v975 = 0LL;
                                            }
                                            goto LABEL_1397;
                                          }
                                        }
                                        v976 = -1073741762;
                                      }
                                    }
LABEL_1365:
                                    v975 = 0LL;
                                    goto LABEL_1366;
                                  }
                                  v714 = -2147467259;
                                }
                                LastError = v714;
                                goto LABEL_1344;
                              }
                              v858 = (v1495 + 7) & 0xFFFFFFF8;
                              if ( v858 < v1495 )
                              {
                                v857 = -1073741675;
                                goto LABEL_1204;
                              }
                              v1495 = (v1495 + 7) & 0xFFFFFFF8;
                              v859 = v858;
                              v860 = GetProcessHeap();
                              v861 = HeapAlloc(v860, 8u, v859);
                              if ( v861 )
                              {
                                *v861 = v1451;
                                v1476 = v861;
                                v857 = RtlULongLongAdd((unsigned __int64)v861, 4LL, (__int64 *)&v1476);
                                if ( v857 < 0
                                  || (v862 = v1476,
                                      *(_DWORD *)v1476 = v1452[0],
                                      v857 = RtlULongLongAdd((unsigned __int64)v862, 4LL, (__int64 *)&v1476),
                                      v857 < 0) )
                                {
                                  v856 = v1455;
                                  v855 = v1440;
                                }
                                else
                                {
                                  *(_QWORD *)((char *)v861 + v1495 - 8) = v1624;
                                  memcpy_0(v1476, *(const void **)&v1452[1], v1452[0]);
                                  v1455 = v861;
                                  v856 = v861;
                                  v861 = 0LL;
                                  v855 = v1495;
                                  v1440 = v1495;
                                }
                                if ( !v861 )
                                  goto LABEL_1203;
                                v863 = GetProcessHeap();
                                HeapFree(v863, 0, v861);
                              }
                              else
                              {
                                v857 = -1073741801;
                              }
                              v856 = v1455;
                              v855 = v1440;
LABEL_1203:
                              v778 = 0LL;
                              goto LABEL_1204;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_994:
  v1452[0] = 0;
  v1451 = 0;
  v715 = *(void **)&v1452[1];
  if ( *(_QWORD *)&v1452[1] )
  {
    v716 = GetProcessHeap();
    HeapFree(v716, 0, v715);
    *(_QWORD *)&v1452[1] = 0LL;
  }
  v717 = v1500;
  v1499 = 0LL;
  if ( v1500 )
  {
    v718 = GetProcessHeap();
    HeapFree(v718, 0, v717);
    v1500 = 0LL;
  }
  v719 = v1482;
  if ( v1482 )
  {
    v720 = GetProcessHeap();
    HeapFree(v720, 0, v719);
  }
  v721 = (void *)v1450;
  if ( v1450 )
  {
    v722 = GetProcessHeap();
    HeapFree(v722, 0, v721);
  }
  if ( v714 >= 0 )
  {
    if ( !v1521 )
    {
LABEL_1987:
      v1434 = v1550;
      v1697 = v1546;
      v1599 = pcchLength;
      v1449 = 0LL;
      goto LABEL_1990;
    }
    v1483 = 0LL;
    v1561 = 0LL;
    v1562 = 0LL;
    v1463 = 0LL;
    *(_QWORD *)&v1479[1] = 0LL;
    v1524 = 0;
    v1681 = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
    v1628 = 160LL;
    v723 = GetProcessHeap();
    v724 = HeapAlloc(v723, 8u, 0xA0uLL);
    v1444 = (SIZE_T)v724;
    v725 = (size_t)v724;
    if ( !v724 )
      goto LABEL_1979;
    memcpy_0(v724, v1681, v1628);
    v1483 = v725;
    v726 = v1628;
    dwBytes_4 = v1628;
    v1629 = 8LL;
    v1682 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
    v727 = GetProcessHeap();
    v728 = HeapAlloc(v727, 8u, 8uLL);
    v1450 = (SIZE_T)v728;
    if ( !v728 )
      goto LABEL_1979;
    memcpy_0(v728, v1682, v1629);
    v1463 = v1450;
    v1482 = (LPVOID)v1629;
    v1683 = __rdtsc();
    dwBytes = 0;
    if ( (int)RtlUIntAdd(4LL, 4LL, &v1441) < 0 )
      goto LABEL_1979;
    v1518 = (int)v1441;
    if ( (int)RtlUIntAdd(0LL, (unsigned int)v1441, &dwBytes) < 0 )
      goto LABEL_1979;
    if ( (int)RtlUIntAdd(4LL, v726, &v1441) < 0 )
      goto LABEL_1979;
    v1518 = (int)v1441;
    v729 = RtlUIntAdd(dwBytes, (unsigned int)v1441, &dwBytes);
    if ( (v731 | v729) < 0 )
      goto LABEL_1979;
    if ( (int)RtlUIntAdd(4LL, v730, &v1441) < 0 )
      goto LABEL_1979;
    v1518 = (int)v1441;
    v732 = RtlUIntAdd(dwBytes, (unsigned int)v1441, &dwBytes);
    if ( (v733 | v732) < 0 )
      goto LABEL_1979;
    if ( (int)RtlUIntAdd(4LL, 8LL, &v1441) < 0 )
      goto LABEL_1979;
    v1518 = (int)v1441;
    v734 = RtlUIntAdd(dwBytes, (unsigned int)v1441, &dwBytes);
    if ( (v735 | v734) < 0 )
      goto LABEL_1979;
    v1479[0] = dwBytes;
    v736 = dwBytes;
    v737 = GetProcessHeap();
    v738 = HeapAlloc(v737, 8u, v736);
    v739 = 0;
    if ( !v738 )
      goto LABEL_1979;
    *(_QWORD *)&v1479[1] = v738;
    v1478 = 0;
    v1571 = 4;
    if ( (int)RtlULongLongAdd((unsigned __int64)v738, 4LL, (__int64 *)&v1457) < 0
      || v740 + 2 > (_DWORD *)((char *)v740 + v1479[0]) )
    {
      goto LABEL_1979;
    }
    v741 = v1457;
    *v740 = 4;
    *v741 = v1571;
    v742 = ++v1478;
    if ( dwBytes_4 )
    {
      if ( !*(_QWORD *)&v1479[1] )
      {
        if ( (int)RtlUIntAdd(4LL, dwBytes_4, &v1441) < 0 )
          goto LABEL_1979;
        v1572 = (int)v1441;
        if ( (int)RtlUIntAdd(v1479[0], (unsigned int)v1441, v1479) < 0 )
          goto LABEL_1979;
        v742 = ++v1478;
        goto LABEL_1617;
      }
      v1135 = *(unsigned int **)&v1479[1];
      v1447 = *(_QWORD *)&v1479[1];
      if ( v742 )
      {
        while ( (int)RtlUIntAdd(4LL, *v1135, &v1441) >= 0 )
        {
          v1572 = (int)v1441;
          if ( (int)RtlULongLongAdd(v1136, (unsigned int)v1441, (__int64 *)&v1447) < 0 )
            break;
          v1135 = (unsigned int *)v1447;
          if ( ++v739 >= v1137 )
            goto LABEL_1611;
        }
        goto LABEL_1979;
      }
LABEL_1611:
      v1138 = RtlULongLongAdd((unsigned __int64)v1135, 4LL, (__int64 *)&v1457);
      if ( v1138 < 0 || (unsigned __int64)v1139 + v1140 + 4 > *(_QWORD *)&v1479[1] + (unsigned __int64)v1479[0] )
        goto LABEL_1979;
      v1141 = (const void *)v1444;
      v1142 = v1457;
      *v1139 = v1140;
      memcpy_0(v1142, v1141, v1140);
      v742 = ++v1478;
    }
    else
    {
      v1138 = -1073741811;
    }
    if ( v1138 < 0 )
      goto LABEL_1979;
    v739 = 0;
LABEL_1617:
    if ( (_DWORD)v1482 )
    {
      if ( !*(_QWORD *)&v1479[1] )
      {
        if ( (int)RtlUIntAdd(4LL, (unsigned int)v1482, &v1441) < 0 )
          goto LABEL_1979;
        v1573 = (int)v1441;
        if ( (int)RtlUIntAdd(v1479[0], (unsigned int)v1441, v1479) < 0 )
          goto LABEL_1979;
        v742 = ++v1478;
        goto LABEL_1631;
      }
      v1143 = *(unsigned int **)&v1479[1];
      v1447 = *(_QWORD *)&v1479[1];
      if ( v742 )
      {
        while ( (int)RtlUIntAdd(4LL, *v1143, &v1441) >= 0 )
        {
          v1573 = (int)v1441;
          if ( (int)RtlULongLongAdd(v1144, (unsigned int)v1441, (__int64 *)&v1447) < 0 )
            break;
          v1143 = (unsigned int *)v1447;
          if ( ++v739 >= v1145 )
            goto LABEL_1626;
        }
        goto LABEL_1979;
      }
LABEL_1626:
      v1146 = RtlULongLongAdd((unsigned __int64)v1143, 4LL, (__int64 *)&v1457);
      if ( v1146 < 0 || (unsigned __int64)v1147 + v1148 + 4 > *(_QWORD *)&v1479[1] + (unsigned __int64)v1479[0] )
        goto LABEL_1979;
      v1149 = (const void *)v1450;
      v1150 = v1457;
      *v1147 = v1148;
      memcpy_0(v1150, v1149, v1148);
      v742 = ++v1478;
    }
    else
    {
      v1146 = -1073741811;
    }
    if ( v1146 < 0 )
      goto LABEL_1979;
LABEL_1631:
    v1684 = v1683;
    if ( *(_QWORD *)&v1479[1] )
    {
      v1151 = *(unsigned int **)&v1479[1];
      v1447 = *(_QWORD *)&v1479[1];
      if ( v742 )
      {
        while ( (int)RtlUIntAdd(4LL, *v1151, &v1441) >= 0 )
        {
          v1574 = (int)v1441;
          if ( (int)RtlULongLongAdd(v1152, (unsigned int)v1441, (__int64 *)&v1447) < 0 )
            break;
          v1151 = (unsigned int *)v1447;
          if ( v1154 + 1 >= v1153 )
            goto LABEL_1639;
        }
        goto LABEL_1979;
      }
LABEL_1639:
      if ( (int)RtlULongLongAdd((unsigned __int64)v1151, 4LL, (__int64 *)&v1457) < 0
        || (unsigned __int64)(v1155 + 3) > *(_QWORD *)&v1479[1] + (unsigned __int64)v1479[0] )
      {
        goto LABEL_1979;
      }
      v1156 = v1457;
      *v1155 = 8;
      *v1156 = v1684;
    }
    else
    {
      if ( (int)RtlUIntAdd(4LL, 8LL, &v1441) < 0 )
        goto LABEL_1979;
      v1574 = (int)v1441;
      if ( (int)RtlUIntAdd(v1479[0], (unsigned int)v1441, v1479) < 0 )
        goto LABEL_1979;
    }
    ++v1478;
    if ( (int)RtlUIntAdd(4LL, 4LL, &v1441) >= 0 )
    {
      v1575 = (int)v1441;
      v1446 = (unsigned int)v1441;
      if ( (int)RtlUIntAdd(v1157, 8LL, &v1441) >= 0 )
      {
        v1575 = (int)v1441;
        if ( (int)RtlUIntAdd(v1158, (unsigned int)v1441, &v1446) >= 0 )
        {
          LODWORD(v1723) = v1446;
          lpMem = 0LL;
          v1440 = 0;
          v1566 = 0LL;
          v1484 = 0LL;
          dwBytes_4 = 0;
          v1449 = 0LL;
          v1488 = 0;
          v1722 = 0LL;
          v1445 = 0LL;
          v1514 = 0;
          v1615 = __rdtsc();
          v1496 = 8;
          v1159 = RtlUIntAdd(8LL, v1479[0], &v1496);
          if ( v1159 < 0 )
            goto LABEL_1657;
          v1162 = (v1496 + 7) & 0xFFFFFFF8;
          if ( v1162 < v1496 )
          {
            v1159 = -1073741675;
            goto LABEL_1657;
          }
          v1496 = (v1496 + 7) & 0xFFFFFFF8;
          v1163 = v1162;
          v1164 = GetProcessHeap();
          v1447 = (SIZE_T)HeapAlloc(v1164, 8u, v1163);
          v1165 = (void *)v1447;
          if ( v1447 )
          {
            *(_DWORD *)v1447 = v1478;
            v1477 = v1165;
            v1159 = RtlULongLongAdd((unsigned __int64)v1165, 4LL, (__int64 *)&v1477);
            if ( v1159 < 0
              || (v1167 = v1477,
                  *(_DWORD *)v1477 = v1479[0],
                  v1159 = RtlULongLongAdd((unsigned __int64)v1167, 4LL, (__int64 *)&v1477),
                  v1159 < 0) )
            {
              v1161 = (SIZE_T)lpMem;
              v1160 = v1440;
            }
            else
            {
              *(_QWORD *)(v1496 + v1166 - 8) = v1615;
              memcpy_0(v1477, *(const void **)&v1479[1], v1479[0]);
              v1161 = v1447;
              lpMem = (void *)v1447;
              v1166 = 0LL;
              v1447 = 0LL;
              v1160 = v1496;
              v1440 = v1496;
            }
            if ( !v1166 )
            {
LABEL_1657:
              v1169 = v1159 | 0x10000000;
              if ( v1169 < 0 )
                goto LABEL_1936;
              v1686 = 0LL;
              v1687 = 0LL;
              v1688 = 0LL;
              v1689 = 0LL;
              v1598 = 0LL;
              v1685 = 0LL;
              v1476 = 0LL;
              if ( !v1161 )
              {
                v1170 = -1073741811;
LABEL_1715:
                v1169 = v1170 | 0x10000000;
                if ( v1169 < 0 )
                  goto LABEL_1936;
                v1242 = (unsigned int *)v1566;
                v1456 = v1566;
                dwBytes = 4;
                v1243 = RtlUIntAdd(4LL, *(unsigned int *)v1566, &dwBytes);
                if ( v1243 < 0
                  || (v1243 = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v1243 < 0)
                  || (v1243 = RtlUIntAdd(dwBytes, v1242[4], &dwBytes), v1243 < 0)
                  || (v1243 = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v1243 < 0) )
                {
                  v1245 = v1532;
                }
                else
                {
                  v1243 = RtlUIntAdd(dwBytes, v1242[8], &dwBytes);
                  v1245 = v1532;
                  if ( v1243 >= 0 )
                    v1245 = dwBytes;
                  v1532 = v1245;
                }
                if ( v1243 >= 0 )
                {
                  v1246 = v1245;
                  v1247 = GetProcessHeap();
                  v1248 = HeapAlloc(v1247, 8u, v1246);
                  v1244 = 0LL;
                  v1455 = v1248;
                  if ( v1248 )
                  {
                    v1249 = (const void **)v1456;
                    v1721 = v1248;
                    *v1248 = *(_DWORD *)v1456;
                    v1243 = RtlULongLongAdd((unsigned __int64)v1248, 4LL, (__int64 *)&v1721);
                    if ( v1243 < 0 )
                    {
                      v1256 = v1250;
                    }
                    else
                    {
                      memcpy_0(v1721, v1249[1], *(unsigned int *)v1249);
                      v1251 = RtlULongLongAdd((unsigned __int64)v1721, *(unsigned int *)v1249, (__int64 *)&v1721);
                      v1244 = 0LL;
                      v1243 = v1251;
                      if ( v1251 < 0 )
                        goto LABEL_1734;
                      v1252 = v1721;
                      *(_DWORD *)v1721 = *((_DWORD *)v1249 + 4);
                      v1243 = RtlULongLongAdd((unsigned __int64)v1252, 4LL, (__int64 *)&v1721);
                      if ( v1243 < 0
                        || (memcpy_0(v1721, v1249[3], *((unsigned int *)v1249 + 4)),
                            v1253 = RtlULongLongAdd(
                                      (unsigned __int64)v1721,
                                      *((unsigned int *)v1249 + 4),
                                      (__int64 *)&v1721),
                            v1244 = 0LL,
                            v1243 = v1253,
                            v1253 < 0)
                        || (v1254 = v1721,
                            *(_DWORD *)v1721 = *((_DWORD *)v1249 + 8),
                            v1243 = RtlULongLongAdd((unsigned __int64)v1254, 4LL, (__int64 *)&v1721),
                            v1243 < 0) )
                      {
LABEL_1734:
                        v1256 = v1455;
                      }
                      else
                      {
                        memcpy_0(v1721, v1249[5], *((unsigned int *)v1249 + 8));
                        v1255 = RtlULongLongAdd(
                                  (unsigned __int64)v1721,
                                  *((unsigned int *)v1249 + 8),
                                  (__int64 *)&v1721);
                        v1256 = v1455;
                        v1244 = 0LL;
                        v1243 = v1255;
                        if ( v1255 >= 0 )
                        {
                          v1484 = v1455;
                          v1256 = 0LL;
                          dwBytes_4 = v1532;
                        }
                      }
                    }
                    if ( v1256 )
                    {
                      v1257 = GetProcessHeap();
                      HeapFree(v1257, 0, v1256);
                      v1244 = 0LL;
                    }
                  }
                  else
                  {
                    v1243 = -1073741801;
                  }
                }
                v1169 = v1243 | 0x10000000;
                if ( v1169 < 0 )
                  goto LABEL_1936;
                v1690 = v1244;
                v1576 = (int)v1244;
                v1691 = v1244;
                v1577 = (int)v1244;
                v1513 = 8;
                v1258 = RtlUIntAdd(8LL, (unsigned int)v1723, &v1513);
                v1169 = v1258 | 0x10000000;
                if ( v1258 >= 0 )
                {
                  v1259 = (v1513 + 7) & 0xFFFFFFF8;
                  if ( v1259 >= v1513 )
                  {
                    v1548 = (v1513 + 7) & 0xFFFFFFF8;
                    v1260 = RtlUIntAdd(v1259, 8LL, &v1548);
                    v1261 = v1545;
                    v1169 = v1260;
                    if ( v1260 >= 0 )
                      v1261 = v1548;
                    v1545 = v1261;
                  }
                  else
                  {
                    v1169 = -1073741675;
                  }
                  if ( v1169 < 0 )
                    goto LABEL_1936;
                  if ( !*(_QWORD *)&v1479[1] || v1478 <= 1 )
                    goto LABEL_1747;
                  v1262 = *(_DWORD **)&v1479[1];
                  v1263 = 0;
                  v1721 = *(LPVOID *)&v1479[1];
                  while ( 1 )
                  {
                    LODWORD(v1723) = *v1262;
                    v1169 = RtlULongLongAdd((unsigned __int64)v1262, 4LL, (__int64 *)&v1721);
                    if ( v1169 < 0 )
                      break;
                    v1169 = RtlULongLongAdd((unsigned __int64)v1721, (unsigned int)v1723, (__int64 *)&v1721);
                    if ( v1169 < 0 )
                      break;
                    v1262 = v1721;
                    if ( ++v1263 )
                    {
                      v1264 = *(_DWORD *)v1721;
                      v1169 = RtlULongLongAdd((unsigned __int64)v1721, 4LL, (__int64 *)&v1721);
                      if ( v1169 >= 0 )
                      {
                        v1265 = v1721;
                        v1576 = v1264;
                        if ( !v1264 )
                          v1265 = 0LL;
                        v1690 = v1265;
                      }
                      break;
                    }
                  }
                  if ( v1169 < 0 )
                    goto LABEL_1936;
                  if ( v1478 > 2 )
                  {
                    v1266 = *(_DWORD **)&v1479[1];
                    v1267 = 0;
                    v1721 = *(LPVOID *)&v1479[1];
                    while ( 1 )
                    {
                      LODWORD(v1723) = *v1266;
                      v1169 = RtlULongLongAdd((unsigned __int64)v1266, 4LL, (__int64 *)&v1721);
                      if ( v1169 < 0 )
                        break;
                      v1169 = RtlULongLongAdd((unsigned __int64)v1721, (unsigned int)v1723, (__int64 *)&v1721);
                      if ( v1169 < 0 )
                        break;
                      v1266 = v1721;
                      if ( (unsigned int)++v1267 >= 2 )
                      {
                        v1269 = *(_DWORD *)v1721;
                        v1169 = RtlULongLongAdd((unsigned __int64)v1721, 4LL, (__int64 *)&v1721);
                        if ( v1169 >= 0 )
                        {
                          v1270 = v1721;
                          v1577 = v1269;
                          if ( !v1269 )
                            v1270 = 0LL;
                          v1691 = v1270;
                        }
                        break;
                      }
                    }
                    if ( v1169 < 0 )
                      goto LABEL_1936;
                    dwBytes = 4;
                    v1169 = RtlUIntAdd(4LL, v1268, &dwBytes);
                    if ( v1169 < 0
                      || (v1169 = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v1169 < 0)
                      || (v1169 = RtlUIntAdd(dwBytes, v1271, &dwBytes), v1169 < 0)
                      || (v1169 = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v1169 < 0) )
                    {
                      v1273 = v1554;
                    }
                    else
                    {
                      v1169 = RtlUIntAdd(dwBytes, v1272, &dwBytes);
                      v1273 = v1554;
                      if ( v1169 >= 0 )
                        v1273 = dwBytes;
                      v1554 = v1273;
                    }
                    if ( v1169 < 0 )
                      goto LABEL_1936;
                    if ( v1273 > 0x400000 )
                    {
                      v1169 = -2147418113;
                      goto LABEL_1936;
                    }
                    v1488 = v1273;
                  }
                  else
                  {
LABEL_1747:
                    v1169 = -1073741811;
                  }
                }
                if ( v1169 < 0 )
                  goto LABEL_1936;
                v1274 = v1488;
                v1275 = GetProcessHeap();
                v1276 = (unsigned int *)HeapAlloc(v1275, 8u, v1274);
                if ( v1276 )
                {
                  v1277 = v1276;
                  v1449 = (size_t)v1276;
                  v1169 = 0x10000000;
                }
                else
                {
                  v1277 = (unsigned int *)v1449;
                  v1169 = -805306345;
                }
                if ( v1169 < 0 )
                  goto LABEL_1936;
                if ( !v1484 || !v1277 )
                {
                  v1169 = -2147024809;
                  goto LABEL_1936;
                }
                v1699[0] = v1484;
                v1700 = dwBytes_4;
                v1701 = v1488;
                v1699[1] = v1277;
                v1702 = 0;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1692)
                  && (v1280 = GetProcAddress(v1692, "NtQuerySystemInformation")) != 0LL )
                {
                  v1281 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1280)(134LL, v1699);
                  v1279 = v1488;
                  v1169 = v1281 | 0x10000000;
                  if ( v1281 >= 0 )
                    v1279 = v1701;
                  v1488 = v1279;
                }
                else
                {
                  v1169 = GetLastError();
                  v1278 = v1169 < 0;
                  if ( v1169 > 0 )
                  {
                    v1169 = (unsigned __int16)v1169 | 0x80070000;
                    v1278 = v1169 < 0;
                  }
                  if ( !v1278 )
                    v1169 = -2147467259;
                  v1279 = v1488;
                }
                if ( v1169 == -805306333 )
                {
                  v1169 = -2147024774;
                  goto LABEL_1936;
                }
                v1282 = 0LL;
                if ( v1169 < 0 )
                {
LABEL_1936:
                  v1395 = lpMem;
                  if ( lpMem )
                  {
                    v1396 = GetProcessHeap();
                    HeapFree(v1396, 0, v1395);
                  }
                  v1397 = v1566;
                  if ( v1566 )
                  {
                    v1398 = (void *)*((_QWORD *)v1566 + 1);
                    if ( v1398 )
                    {
                      v1399 = GetProcessHeap();
                      HeapFree(v1399, 0, v1398);
                      v1397[1] = 0LL;
                    }
                    v1400 = (void *)v1397[3];
                    if ( v1400 )
                    {
                      v1401 = GetProcessHeap();
                      HeapFree(v1401, 0, v1400);
                      v1397[3] = 0LL;
                    }
                    v1402 = (void *)v1397[5];
                    if ( v1402 )
                    {
                      v1403 = GetProcessHeap();
                      HeapFree(v1403, 0, v1402);
                      v1397[5] = 0LL;
                    }
                    v1404 = GetProcessHeap();
                    HeapFree(v1404, 0, v1397);
                    v1566 = 0LL;
                  }
                  v1405 = v1484;
                  if ( v1484 )
                  {
                    v1406 = GetProcessHeap();
                    HeapFree(v1406, 0, v1405);
                  }
                  v1407 = (void *)v1449;
                  if ( v1449 )
                  {
                    v1408 = GetProcessHeap();
                    HeapFree(v1408, 0, v1407);
                  }
                  v1409 = v1722;
                  if ( v1722 )
                  {
                    v1410 = (void *)*((_QWORD *)v1722 + 1);
                    if ( v1410 )
                    {
                      v1411 = GetProcessHeap();
                      HeapFree(v1411, 0, v1410);
                      v1409[1] = 0LL;
                    }
                    v1412 = (void *)v1409[3];
                    if ( v1412 )
                    {
                      v1413 = GetProcessHeap();
                      HeapFree(v1413, 0, v1412);
                      v1409[3] = 0LL;
                    }
                    v1414 = (void *)v1409[5];
                    if ( v1414 )
                    {
                      v1415 = GetProcessHeap();
                      HeapFree(v1415, 0, v1414);
                      v1409[5] = 0LL;
                    }
                    v1416 = GetProcessHeap();
                    HeapFree(v1416, 0, v1409);
                  }
                  v1417 = (void *)v1445;
                  if ( v1445 )
                  {
                    v1418 = GetProcessHeap();
                    HeapFree(v1418, 0, v1417);
                  }
                  if ( v1169 >= 0 )
                  {
                    if ( (_DWORD)v1561 )
                    {
                      v1419 = (unsigned int *)v1562;
                      if ( v1562 )
                      {
                        v1450 = (SIZE_T)v1562;
                        if ( (int)RtlULongLongAdd((unsigned __int64)v1562, 4LL, (__int64 *)&v1450) >= 0 )
                        {
                          v1422 = (int *)v1450;
                          v1695 = v1421;
                          if ( !v1421 )
                            v1422 = 0LL;
                          v1718 = v1422;
                          if ( v1421 == 4 )
                          {
                            v1524 = *v1422;
                            if ( v1524 >= 0 && v1420 > 1 )
                            {
                              for ( lpMem = v1419;
                                    (int)RtlULongLongAdd((unsigned __int64)v1419, 4LL, (__int64 *)&lpMem) >= 0
                                 && (int)RtlULongLongAdd((unsigned __int64)lpMem, *v1419, (__int64 *)&lpMem) >= 0;
                                    v1419 = (unsigned int *)lpMem )
                              {
                                if ( v1423 != -1 )
                                {
                                  if ( (int)RtlULongLongAdd((unsigned __int64)lpMem, 4LL, (__int64 *)&lpMem) >= 0 )
                                  {
                                    v1425 = lpMem;
                                    v1696 = v1424;
                                    if ( !v1424 )
                                      v1425 = 0LL;
                                    v1719 = v1425;
                                    if ( v1424 == 8 )
                                      v1720 = *v1425;
                                  }
                                  goto LABEL_1979;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  goto LABEL_1979;
                }
                v1444 = 0LL;
                dwBytes = 0;
                v1721 = v1277;
                if ( v1279 < 4 )
                  goto LABEL_1802;
                v1284 = *v1277;
                LODWORD(v1723) = v1284;
                v1283 = RtlULongLongAdd(v1449, 4LL, (__int64 *)&v1721);
                if ( v1283 < 0 )
                  goto LABEL_1820;
                v1283 = RtlUIntAdd(0LL, 4LL, &dwBytes);
                if ( v1283 < 0 )
                  goto LABEL_1820;
                if ( v1285 - dwBytes < (unsigned int)v1284 )
                  goto LABEL_1802;
                v1456 = v1721;
                v1450 = v1284;
                v1283 = RtlULongLongAdd((unsigned __int64)v1721, (unsigned int)v1284, (__int64 *)&v1721);
                if ( v1283 < 0 )
                  goto LABEL_1820;
                v1283 = RtlUIntAdd(dwBytes, (unsigned int)v1284, &dwBytes);
                if ( v1283 < 0 )
                  goto LABEL_1820;
                if ( v1286 - dwBytes < 4 )
                  goto LABEL_1802;
                LODWORD(v1455) = *(_DWORD *)v1721;
                v1283 = RtlULongLongAdd((unsigned __int64)v1721, 4LL, (__int64 *)&v1721);
                if ( v1283 < 0 )
                  goto LABEL_1820;
                v1283 = RtlUIntAdd(dwBytes, 4LL, &dwBytes);
                if ( v1283 < 0 )
                  goto LABEL_1820;
                if ( v1287 - dwBytes < v1288 )
                  goto LABEL_1802;
                v1482 = v1721;
                v1283 = RtlULongLongAdd((unsigned __int64)v1721, v1288, (__int64 *)&v1721);
                if ( v1283 < 0 )
                  goto LABEL_1820;
                v1283 = RtlUIntAdd(dwBytes, v1289, &dwBytes);
                if ( v1283 < 0 )
                  goto LABEL_1820;
                if ( v1290 - dwBytes < 4 )
                {
LABEL_1802:
                  v1283 = -1073741762;
LABEL_1820:
                  v1293 = (SIZE_T *)v1722;
                  goto LABEL_1821;
                }
                LODWORD(v1441) = *(_DWORD *)v1721;
                v1283 = RtlULongLongAdd((unsigned __int64)v1721, 4LL, (__int64 *)&v1721);
                if ( v1283 >= 0 )
                {
                  v1283 = RtlUIntAdd(dwBytes, 4LL, &dwBytes);
                  if ( v1283 >= 0 )
                  {
                    if ( v1291 - dwBytes >= v1292 )
                    {
                      v1283 = RtlUIntAdd(dwBytes, v1292, &dwBytes);
                      if ( v1283 < 0 )
                        goto LABEL_1819;
                      if ( v1295 == dwBytes && (unsigned int)(v1297 + v1296 + v1284) + 12LL == v1295 )
                      {
                        v1298 = GetProcessHeap();
                        v1299 = HeapAlloc(v1298, 8u, 0x30uLL);
                        v1282 = 0LL;
                        v1300 = (SIZE_T)v1299;
                        if ( !v1299 )
                        {
                          v1283 = -1073741801;
LABEL_1851:
                          v1293 = (SIZE_T *)v1444;
                          v1316 = 0LL;
                          if ( v1283 < 0 )
                          {
                            v1316 = (LPVOID *)v1444;
                            v1293 = 0LL;
                          }
                          v1722 = v1293;
                          if ( v1316 )
                          {
                            v1456 = v1316[1];
                            if ( v1456 )
                            {
                              v1317 = GetProcessHeap();
                              HeapFree(v1317, 0, v1456);
                              v1316[1] = 0LL;
                            }
                            v1456 = v1316[3];
                            if ( v1456 )
                            {
                              v1318 = GetProcessHeap();
                              HeapFree(v1318, 0, v1456);
                              v1316[3] = 0LL;
                            }
                            v1456 = v1316[5];
                            if ( v1456 )
                            {
                              v1319 = GetProcessHeap();
                              HeapFree(v1319, 0, v1456);
                              v1316[5] = 0LL;
                            }
                            v1320 = GetProcessHeap();
                            HeapFree(v1320, 0, v1316);
                            v1293 = (SIZE_T *)v1722;
                            v1282 = 0LL;
                          }
LABEL_1821:
                          v1169 = v1283 | 0x10000000;
                          if ( v1169 < 0 )
                            goto LABEL_1936;
                          v1620 = (unsigned __int64)v1282;
                          v1294 = v1282;
                          v1535 = v1282;
                          if ( !v1293 || (v1444 = v1293[1]) == 0 || *(_DWORD *)v1293 == (_DWORD)v1282 )
                          {
                            v1169 = -805306355;
                            goto LABEL_1936;
                          }
                          v1321 = *(unsigned int *)v1293;
                          LODWORD(v1441) = (_DWORD)v1282;
                          if ( v1321 )
                          {
                            v1322 = v1321 - 8;
                            v1482 = (LPVOID)v1322;
                            v1323 = DirectUI::HAlloc((DirectUI *)v1322);
                            LODWORD(v1282) = 0;
                            v1447 = (SIZE_T)v1323;
                            v1325 = (DirectUI *)v1323;
                            if ( v1323 )
                            {
                              LOBYTE(v1324) = 0;
                              v1721 = (LPVOID)0x7F1137FAB69605ELL;
                              v1326 = (unsigned __int8 *)v1444;
                              v1439 = 0;
                              v1327 = v1322 & 7;
                              if ( (v1322 & 7) != 0 )
                              {
                                v1328 = 0;
                                v1462 = -1;
                                v1448 = 0;
                                v1329 = 0;
                                v1469 = 0;
                                LODWORD(v1443) = 0;
                                v1330 = 56;
                                do
                                {
                                  v1331 = *v1326++;
                                  if ( v1328 >= 4 )
                                  {
                                    v1332 = (v1331 << v1330) | v1448;
                                    v1448 = v1332;
                                  }
                                  else
                                  {
                                    v1332 = v1448;
                                    v1329 |= v1331 << (v1330 - 32);
                                  }
                                  ++v1328;
                                  v1330 -= 8;
                                }
                                while ( v1328 < (int)v1327 );
                                v714 = LastError;
                                v1323 = v1325;
                                LODWORD(v1443) = v1329;
                                v1333 = v1329 ^ 0x92F65A5;
                                v1334 = v1332 ^ 0x699A899C;
                                v1469 = v1333;
                                v1335 = 0;
                                v1462 = v1334;
                                if ( (v1322 & 7) != 0 )
                                {
                                  do
                                  {
                                    v1456 = v1323 + 1;
                                    if ( v1335 >= 4 )
                                    {
                                      v1334 = __ROL4__(v1334, 8);
                                      v1336 = v1334;
                                    }
                                    else
                                    {
                                      v1333 = __ROL4__(v1333, 8);
                                      v1336 = v1333;
                                    }
                                    *v1323 = v1336;
                                    ++v1335;
                                    v1324 = v1456;
                                    v1323 = v1456;
                                  }
                                  while ( v1335 < (int)v1327 );
                                  v1333 = v1469;
                                  v1334 = v1462;
                                  LOBYTE(v1324) = v1439;
                                }
                                if ( v1327 <= 4 )
                                {
                                  v1462 = 0;
                                  v1337 = 0;
                                  if ( v1327 < 4 )
                                  {
                                    v1333 = v1333 >> (8 * (4 - v1327)) << (8 * (4 - v1327));
                                    v1469 = v1333;
                                  }
                                }
                                else
                                {
                                  v1337 = v1334 >> (8 * (8 - v1327)) << (8 * (8 - v1327));
                                  v1462 = v1337;
                                }
                              }
                              else
                              {
                                LODWORD(v1443) = 0;
                                v1337 = 0;
                                v1462 = 0;
                                v1333 = 0;
                                v1469 = 0;
                              }
                              v1456 = (LPVOID)(v1322 >> 3);
                              if ( v1322 >> 3 )
                              {
                                v1338 = HIDWORD(v1721);
                                LODWORD(v1324) = v1443;
                                v1339 = (char *)v1456;
                                LODWORD(v1723) = HIDWORD(v1721) ^ 0xAB69605E;
                                v1340 = HIDWORD(v1721) ^ 0xAB69605E;
                                LODWORD(v1455) = WORD1(v1721);
                                dwBytes = 24670;
                                v1341 = v1326 + 2;
                                dwBytes_4 = WORD2(v1721);
                                v1450 = (SIZE_T)(v1323 + 7);
                                do
                                {
                                  v1342 = v1341[1] | ((*v1341 | ((*(v1341 - 1) | (*(v1341 - 2) << 8)) << 8)) << 8);
                                  v1343 = v1342 ^ v1333;
                                  v1344 = v1341[4] | ((v1341[3] | (v1341[2] << 8)) << 8);
                                  v1345 = v1341[5];
                                  v1456 = v1341 + 8;
                                  v1346 = v1345 | (v1344 << 8);
                                  v1347 = v1343 ^ v1346 ^ v1337 ^ v1338 ^ 0xAB69605E;
                                  v1348 = (__ROL4__(v1347, 10) + dwBytes_4 * __ROL4__(v1347 + 1419157410, 5)) ^ v1343;
                                  v1349 = (WORD1(v1721) * __ROR4__(v1338 + v1348, 9) - __ROL4__(v1348, 2)) ^ v1347;
                                  v1350 = (dwBytes * (v1349 - dwBytes_4) - (v1349 >> 13)) ^ v1348;
                                  v1351 = (HIWORD(v1721) * __ROL4__(v1350 ^ WORD1(v1721), 6) - __ROL4__(v1350, 2)) ^ v1349;
                                  v1352 = (v1338 - (v1351 ^ 0xAB69605E)) ^ v1350;
                                  v1353 = ((_DWORD)v1455 * (dwBytes_4 ^ v1352)) ^ __ROR4__(v1352, 6) ^ v1351;
                                  v1354 = (__ROL4__(v1353, 2) + dwBytes * __ROR4__(v1338 + v1353, 15)) ^ v1352;
                                  v1355 = (HIWORD(v1721) * __ROR4__(v1354 + 1419157410, 14) - __ROL4__(v1354, 8)) ^ v1353;
                                  v1356 = __ROR4__(v1355, 10) ^ (dwBytes_4 * __ROR4__(v1355 ^ 0xAB69605E, 12)) ^ v1354;
                                  v1357 = (v1356 >> 10) ^ (WORD1(v1721) * (v1356 ^ HIWORD(v1721))) ^ v1355;
                                  v1358 = (HIWORD(v1721) * (dwBytes + __ROR4__(~v1357, 5))) ^ v1356;
                                  v1359 = v1357 ^ (v1358 - HIWORD(v1721)) ^ 0xAB69605E;
                                  v1360 = ((v1359 >> 2) + dwBytes_4 * __ROL4__(v1359 ^ HIWORD(v1721), 2)) ^ v1358;
                                  v1361 = (__ROL4__(v1360, 7) + WORD1(v1721) * __ROR4__(v1360 - v1338, 6)) ^ v1359;
                                  v1362 = (dwBytes * (dwBytes_4 ^ v1361) + __ROR4__(v1361, 9)) ^ v1360;
                                  v1363 = (__ROL4__(v1362, 7) + HIWORD(v1721) * __ROL4__(v1362 ^ WORD1(v1721), 5)) ^ v1361;
                                  v1364 = v1363 ^ v1340 ^ v1362;
                                  v1365 = (dwBytes_4 * (__ROR4__(v1364, 3) - WORD1(v1721))) ^ v1363;
                                  v1366 = (dwBytes * __ROR4__(v1365 - v1338, 1) - __ROR4__(v1365, 6)) ^ v1364;
                                  v1367 = (__ROL4__(v1366, 14) + HIWORD(v1721) * __ROL4__(v1366 - 1419157410, 3)) ^ v1365;
                                  v1368 = (dwBytes_4 * __ROL4__(v1367 - 1419157410, 15) - __ROR4__(v1367, 14)) ^ v1366;
                                  v1369 = (v1368 >> 3) ^ (WORD1(v1721) * (v1368 ^ dwBytes)) ^ v1367;
                                  v1462 = v1448 ^ v1369;
                                  v1448 = v1346;
                                  v1370 = (unsigned int)v1324 ^ __ROL4__(v1369, 2) ^ (dwBytes
                                                                                    * __ROL4__(v1369 ^ v1338, 4));
                                  v1324 = (void *)v1342;
                                  v1371 = v1370 ^ v1368;
                                  v1372 = (_BYTE *)v1450;
                                  v1469 = v1371;
                                  *(_BYTE *)(v1450 - 4) = v1371;
                                  v1469 = __ROR4__(v1469, 8);
                                  *v1372 = v1462;
                                  v1462 = __ROR4__(v1462, 8);
                                  *(v1372 - 5) = v1469;
                                  v1469 = __ROR4__(v1469, 8);
                                  *(v1372 - 1) = v1462;
                                  v1462 = __ROR4__(v1462, 8);
                                  *(v1372 - 6) = v1469;
                                  v1469 = __ROR4__(v1469, 8);
                                  *(v1372 - 2) = v1462;
                                  v1462 = __ROR4__(v1462, 8);
                                  *(v1372 - 7) = v1469;
                                  *(v1372 - 3) = v1462;
                                  v1333 = __ROR4__(v1469, 8);
                                  v1337 = __ROR4__(v1462, 8);
                                  v1450 = (SIZE_T)(v1372 + 8);
                                  v1341 = (unsigned __int8 *)v1456;
                                  v1469 = v1333;
                                  v1462 = v1337;
                                  --v1339;
                                }
                                while ( v1339 );
                                LOBYTE(v1324) = v1439;
                                v714 = LastError;
                                v1322 = (unsigned __int64)v1482;
                                v1325 = (DirectUI *)v1447;
                              }
                              LODWORD(v1282) = 0;
                              for ( m = 0LL; m < v1322; ++m )
                                LOBYTE(v1324) = *((_BYTE *)v1325 + m) ^ (unsigned __int8)v1324;
                              if ( (unsigned __int8)v1324 == *(_QWORD *)(v1322 + v1444) )
                              {
                                v1374 = (int)v1441;
                                v1294 = v1325;
                                v1535 = v1325;
                                v1325 = 0LL;
                                v1620 = v1322;
                              }
                              else
                              {
                                v1294 = v1535;
                                v1374 = -1073425151;
                              }
                              if ( v1325 )
                              {
                                DirectUI::HFree(v1325, v1324);
                                v1294 = v1535;
                                LODWORD(v1282) = 0;
                              }
                              if ( v1374 >= 0 )
                              {
                                v1375 = v1620;
                                v1169 = 0x10000000;
                                v1445 = (size_t)v1294;
                                v1294 = 0LL;
                                v1535 = 0LL;
                                v1514 = v1620;
                                goto LABEL_1897;
                              }
                            }
                            else
                            {
                              v1294 = v1535;
                            }
                          }
                          v1375 = v1514;
                          v1169 = -805306367;
LABEL_1897:
                          if ( v1294 )
                          {
                            v1376 = GetProcessHeap();
                            HeapFree(v1376, 0, v1294);
                            v1375 = v1514;
                            LODWORD(v1282) = 0;
                            v1535 = 0LL;
                          }
                          if ( v1169 >= 0 )
                          {
                            v1448 = (unsigned int)v1282;
                            v1477 = (LPVOID)v1445;
                            if ( v1375 >= 4 )
                            {
                              LODWORD(v1455) = *(_DWORD *)v1445;
                              v1377 = RtlULongLongAdd(v1445, 4LL, (__int64 *)&v1477);
                              if ( v1377 < 0 )
                                goto LABEL_1935;
                              v1377 = RtlUIntAdd(0LL, 4LL, &v1448);
                              if ( v1377 < 0 )
                                goto LABEL_1935;
                              if ( v1378 - v1448 >= 4 )
                              {
                                v1377 = RtlULongLongAdd((unsigned __int64)v1477, 4LL, (__int64 *)&v1477);
                                if ( v1377 < 0 )
                                  goto LABEL_1935;
                                v1377 = RtlUIntAdd(v1448, 4LL, &v1448);
                                if ( v1377 < 0 )
                                  goto LABEL_1935;
                                if ( v1379 - v1448 >= v1380 )
                                {
                                  v1377 = RtlUIntAdd(v1448, v1380, &v1448);
                                  if ( v1377 < 0 )
                                    goto LABEL_1935;
                                  v1384 = v1477;
                                  v1385 = (unsigned int)v1382;
                                  if ( v1383 + (unsigned __int64)v1381 >= (unsigned __int64)v1477 + v1382
                                    && (unsigned __int64)v1381 + v1383 - (_QWORD)v1477 - v1382 < 8 )
                                  {
                                    LODWORD(v1443) = 0;
                                    v1386 = 0LL;
                                    v1447 = 0LL;
                                    v1377 = 0;
                                    if ( !v1477 )
                                    {
LABEL_1924:
                                      if ( (_DWORD)v1382 )
                                      {
                                        v1394 = GetProcessHeap();
                                        v1386 = HeapAlloc(v1394, 8u, v1385);
                                        v1447 = (SIZE_T)v1386;
                                        if ( !v1386 )
                                        {
                                          v1377 = -1073741801;
                                          goto LABEL_1932;
                                        }
                                        v1377 = 0;
                                      }
                                      if ( v1384 )
                                      {
                                        memcpy_0(v1386, v1384, v1385);
                                        v1386 = (void *)v1447;
                                      }
                                      v1562 = v1386;
                                      v1561 = __PAIR64__(v1385, v1443);
LABEL_1932:
                                      if ( v1377 < 0 || (_DWORD)v1455 == (_DWORD)v1561 )
                                        goto LABEL_1935;
                                      goto LABEL_1934;
                                    }
                                    v1377 = RtlULongLongAdd(
                                              (unsigned __int64)v1477,
                                              (unsigned int)v1382,
                                              (__int64 *)&v1456);
                                    if ( v1377 < 0 )
                                      goto LABEL_1932;
                                    v1388 = v1456;
                                    if ( v1384 < v1456 )
                                    {
                                      while ( 1 )
                                      {
                                        v1377 = RtlULongLongAdd(v1387, 4LL, (__int64 *)&v1456);
                                        if ( v1377 < 0 )
                                          goto LABEL_1935;
                                        if ( (unsigned __int64)v1456 > v1390 )
                                          goto LABEL_1927;
                                        v1391 = RtlUIntAdd(4LL, *v1389, &v1723);
                                        v1377 = v1391;
                                        if ( v1391 >= 0 )
                                          v1393 = (unsigned int)v1723;
                                        v1578 = v1393;
                                        if ( v1391 < 0 )
                                          goto LABEL_1935;
                                        v1377 = RtlULongLongAdd(v1392, v1393, (__int64 *)&v1450);
                                        if ( v1377 < 0 )
                                          goto LABEL_1935;
                                        v1387 = v1450;
                                        if ( v1450 > (unsigned __int64)v1388 )
                                          goto LABEL_1927;
                                        LODWORD(v1443) = v1443 + 1;
                                        if ( v1450 >= (unsigned __int64)v1388 )
                                        {
                                          LODWORD(v1382) = v1385;
                                          break;
                                        }
                                      }
                                    }
                                    if ( (LPVOID)v1387 == v1388 )
                                    {
                                      v1386 = (void *)v1447;
                                      goto LABEL_1924;
                                    }
LABEL_1927:
                                    v1377 = -1073741811;
LABEL_1935:
                                    v1169 = v1377 | 0x10000000;
                                    goto LABEL_1936;
                                  }
                                }
                              }
                            }
LABEL_1934:
                            v1377 = -1073741762;
                            goto LABEL_1935;
                          }
                          goto LABEL_1936;
                        }
                        v1301 = v1456;
                        if ( v1456 )
                        {
                          *(_DWORD *)v1299 = (_DWORD)v1723;
                          v1302 = GetProcessHeap();
                          v1303 = HeapAlloc(v1302, 8u, v1450);
                          v1282 = 0LL;
                          if ( !v1303 )
                          {
LABEL_1831:
                            v1283 = -1073741801;
                            goto LABEL_1843;
                          }
                          *(_QWORD *)(v1300 + 8) = v1303;
                          memcpy_0(v1303, v1301, v1450);
                          v1282 = 0LL;
                        }
                        else
                        {
                          *(_DWORD *)v1299 = 0;
                          v1299[1] = 0LL;
                        }
                        v1304 = v1482;
                        if ( v1482 )
                        {
                          v1305 = (unsigned int)v1455;
                          *(_DWORD *)(v1300 + 16) = (_DWORD)v1455;
                          v1450 = v1305;
                          v1306 = GetProcessHeap();
                          v1307 = HeapAlloc(v1306, 8u, v1450);
                          v1282 = 0LL;
                          if ( !v1307 )
                            goto LABEL_1831;
                          *(_QWORD *)(v1300 + 24) = v1307;
                          memcpy_0(v1307, v1304, v1450);
                          v1282 = 0LL;
                        }
                        else
                        {
                          *(_DWORD *)(v1300 + 16) = 0;
                          *(_QWORD *)(v1300 + 24) = 0LL;
                        }
                        v1308 = v1721;
                        if ( v1721 )
                        {
                          v1309 = (unsigned int)v1441;
                          *(_DWORD *)(v1300 + 32) = (_DWORD)v1441;
                          v1450 = v1309;
                          v1310 = GetProcessHeap();
                          v1311 = HeapAlloc(v1310, 8u, v1450);
                          v1282 = 0LL;
                          if ( !v1311 )
                            goto LABEL_1831;
                          *(_QWORD *)(v1300 + 40) = v1311;
                          memcpy_0(v1311, v1308, v1450);
                          v1282 = 0LL;
                        }
                        else
                        {
                          *(_DWORD *)(v1300 + 32) = 0;
                          *(_QWORD *)(v1300 + 40) = 0LL;
                        }
                        v1444 = v1300;
                        v1283 = 0;
                        v1300 = 0LL;
LABEL_1843:
                        if ( v1300 )
                        {
                          v1456 = *(LPVOID *)(v1300 + 8);
                          if ( v1456 )
                          {
                            v1312 = GetProcessHeap();
                            HeapFree(v1312, 0, v1456);
                            *(_QWORD *)(v1300 + 8) = 0LL;
                          }
                          v1456 = *(LPVOID *)(v1300 + 24);
                          if ( v1456 )
                          {
                            v1313 = GetProcessHeap();
                            HeapFree(v1313, 0, v1456);
                            *(_QWORD *)(v1300 + 24) = 0LL;
                          }
                          v1456 = *(LPVOID *)(v1300 + 40);
                          if ( v1456 )
                          {
                            v1314 = GetProcessHeap();
                            HeapFree(v1314, 0, v1456);
                            *(_QWORD *)(v1300 + 40) = 0LL;
                          }
                          v1315 = GetProcessHeap();
                          HeapFree(v1315, 0, (LPVOID)v1300);
                          v1282 = 0LL;
                        }
                        goto LABEL_1851;
                      }
                    }
                    v1283 = -1073741762;
                  }
                }
LABEL_1819:
                v1282 = 0LL;
                goto LABEL_1820;
              }
              v1171 = v1160;
              v1447 = v1160;
              if ( !v1160
                || (v1456 = (LPVOID)(v1160 + 8LL), v1172 = DirectUI::HAlloc((DirectUI *)v1456), (v1482 = v1172) == 0LL) )
              {
                v1170 = -1073741823;
                goto LABEL_1704;
              }
              v1173 = (unsigned __int8 *)lpMem;
              v1174 = 0;
              v1439 = 0;
              v1175 = 0LL;
              if ( v1171 )
              {
                do
                  v1174 ^= *((_BYTE *)lpMem + v1175++);
                while ( v1175 < v1171 );
                v1439 = v1174;
              }
              v1176 = v1447;
              v1177 = v1172;
              v1477 = v1172;
              v1178 = -1;
              v1721 = (LPVOID)0xC81ECB17B1B54A58LL;
              v1474 = 0;
              v1179 = 0;
              v1467 = -1;
              v1440 = 0;
              LODWORD(v1443) = 0;
              v1180 = v1447 & 7;
              if ( (v1447 & 7) != 0 )
              {
                v1440 = 0;
                LODWORD(v1443) = 0;
                v1181 = 56;
                v1182 = 0;
                v1183 = 0;
                do
                {
                  v1184 = *v1173++;
                  if ( v1179 >= 4 )
                    v1182 |= v1184 << v1181;
                  else
                    v1183 |= v1184 << (v1181 - 32);
                  ++v1179;
                  v1181 -= 8;
                }
                while ( v1179 < (int)v1180 );
                v1177 = v1477;
                LODWORD(v1443) = v1183;
                v1185 = v1183;
                v1174 = v1439;
                v1440 = v1182;
                v1186 = v1182;
                v1176 = v1447;
                v1187 = v1186 ^ 0x42F6B18D;
                v1179 = v1185 ^ 0xB17A307A;
                v1467 = v1187;
                v1188 = 0;
                v1474 = v1179;
                if ( (v1447 & 7) != 0 )
                {
                  do
                  {
                    v1450 = (SIZE_T)(v1177 + 1);
                    if ( v1188 >= 4 )
                    {
                      v1187 = __ROL4__(v1187, 8);
                      v1189 = v1187;
                    }
                    else
                    {
                      v1179 = __ROL4__(v1179, 8);
                      v1189 = v1179;
                    }
                    *v1177 = v1189;
                    ++v1188;
                    v1177 = (_BYTE *)v1450;
                  }
                  while ( v1188 < (int)v1180 );
                  v1179 = v1474;
                  v1187 = v1467;
                  v714 = LastError;
                  v1477 = (LPVOID)v1450;
                }
                if ( v1180 <= 4 )
                {
                  v1467 = 0;
                  v1178 = 0;
                  if ( v1180 >= 4 )
                    goto LABEL_1682;
                  v1179 = (unsigned int)v1179 >> (8 * (4 - v1180)) << (8 * (4 - v1180));
                  v1474 = v1179;
                }
                else
                {
                  v1178 = v1187 >> (8 * (8 - v1180)) << (8 * (8 - v1180));
                  v1467 = v1178;
                }
                v1177 = v1477;
              }
LABEL_1682:
              v1444 = v1176 >> 3;
              if ( v1176 >> 3 )
              {
                v1190 = v1444;
                v1191 = v1440;
                v1192 = v1443;
                v1446 = HIWORD(v1721);
                dwBytes = 19032;
                v1458 = WORD1(v1721);
                LODWORD(v1455) = WORD2(v1721);
                v1193 = HIDWORD(v1721) ^ 0xB1B54A58;
                v1450 = (SIZE_T)(v1177 + 7);
                v1194 = v1173 + 2;
                do
                {
                  v1195 = v1194[1] | ((*v1194 | ((*(v1194 - 1) | (*(v1194 - 2) << 8)) << 8)) << 8);
                  v1196 = v1194[5] | ((v1194[4] | ((v1194[3] | (v1194[2] << 8)) << 8)) << 8);
                  v1444 = (SIZE_T)(v1194 + 8);
                  v1197 = v1196 ^ v1178;
                  v1198 = HIDWORD(v1721) ^ v1179 ^ v1195 ^ (v1197 - dwBytes);
                  v1199 = (__ROR4__(v1198, 7) + WORD1(v1721) * __ROR4__(v1179 ^ v1195 ^ (v1197 - dwBytes), 15)) ^ v1197;
                  v1200 = (WORD2(v1721) * __ROR4__(v1199 - 1313519016, 9) - __ROR4__(v1199, 10)) ^ v1198;
                  v1201 = (__ROL4__(v1200, 5) + HIWORD(v1721) * __ROL4__(WORD2(v1721) ^ v1200, 4)) ^ v1199;
                  v1202 = (HIDWORD(v1721) - (v1201 ^ 0xB1B54A58)) ^ v1200;
                  v1203 = (WORD1(v1721) * (v1202 - dwBytes) - (v1202 >> 6)) ^ v1201;
                  v1204 = (dwBytes * (WORD2(v1721) ^ __ROR4__(v1203, 15))) ^ v1202;
                  v1205 = ((_DWORD)v1455 * (v1446 + __ROR4__(~v1204, 3))) ^ v1203;
                  v1206 = (v1205 - HIDWORD(v1721) - dwBytes) ^ v1204;
                  v1207 = (v1458 * (v1446 ^ v1206)) ^ __ROR4__(v1206, 10) ^ v1205;
                  v1208 = __ROR4__(v1207, 3) ^ (WORD2(v1721) * __ROL4__(dwBytes ^ v1207, 6)) ^ v1206;
                  v1209 = (dwBytes * (__ROR4__(v1208, 15) - HIWORD(v1721))) ^ v1207;
                  v1210 = (v1209 >> 15) ^ (dwBytes * __ROL4__(v1209 - WORD2(v1721), 3)) ^ (v1209 >> 1) ^ (dwBytes * (HIWORD(v1721) ^ v1209)) ^ v1208;
                  v1211 = (WORD1(v1721) * (v1210 - WORD2(v1721)) - (v1210 >> 13)) ^ v1209;
                  v1212 = __ROR4__(v1211, 11) ^ (WORD2(v1721) * __ROR4__(-1313519016 - v1211, 9)) ^ v1210;
                  v1213 = (v1212 - HIWORD(v1721) + 1313519016) ^ v1211;
                  v1214 = (dwBytes * (v1458 ^ v1213) - __ROR4__(v1213, 7)) ^ v1212;
                  v1215 = (WORD1(v1721) * __ROL4__(HIWORD(v1721) ^ v1214, 4) - __ROR4__(v1214, 16)) ^ v1213;
                  v1216 = (__ROR4__(v1215, 4) + WORD2(v1721) * __ROR4__(-1313519016 - v1215, 10)) ^ v1214;
                  v1217 = __ROR4__(v1216, 9) ^ (HIWORD(v1721) * __ROR4__(v1216 + 1313519016, 4)) ^ v1215;
                  v1218 = (dwBytes * __ROL4__(HIDWORD(v1721) ^ v1217, 8) - __ROL4__(v1217, 2)) ^ v1216;
                  v1219 = (WORD1(v1721) * __ROR4__(HIDWORD(v1721) - v1218, 11) - __ROR4__(v1218, 12)) ^ v1217;
                  v1220 = (v1219 >> 8) ^ (WORD2(v1721) * (WORD1(v1721) ^ v1219)) ^ v1218;
                  v1221 = (_BYTE *)v1450;
                  v1474 = v1192 ^ v1220;
                  v1192 = v1195;
                  v1467 = v1191 ^ v1193 ^ v1220 ^ v1219;
                  v1191 = v1196;
                  *(_BYTE *)(v1450 - 4) = v1474;
                  v1474 = __ROR4__(v1474, 8);
                  *v1221 = v1467;
                  v1467 = __ROR4__(v1467, 8);
                  *(v1221 - 5) = v1474;
                  v1474 = __ROR4__(v1474, 8);
                  *(v1221 - 1) = v1467;
                  v1467 = __ROR4__(v1467, 8);
                  *(v1221 - 6) = v1474;
                  v1474 = __ROR4__(v1474, 8);
                  *(v1221 - 2) = v1467;
                  v1467 = __ROR4__(v1467, 8);
                  *(v1221 - 7) = v1474;
                  *(v1221 - 3) = v1467;
                  v1179 = __ROR4__(v1474, 8);
                  v1178 = __ROR4__(v1467, 8);
                  v1467 = v1178;
                  v1474 = v1179;
                  v1450 = (SIZE_T)(v1221 + 8);
                  v1194 = (unsigned __int8 *)v1444;
                  --v1190;
                }
                while ( v1190 );
                v1174 = v1439;
                v714 = LastError;
                v1176 = v1447;
              }
              v1222 = v1482;
              *(_QWORD *)((char *)v1482 + v1176) = v1174;
              v1685 = v1176 + 8;
              v1598 = v1222;
              v1687 = 8LL;
              v1686 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
              v1689 = 160LL;
              v1688 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
              v1223 = GetProcessHeap();
              v1224 = (LPVOID *)HeapAlloc(v1223, 8u, 0x30uLL);
              if ( v1224 )
              {
                v1225 = (unsigned int)v1456;
                *(_DWORD *)v1224 = (_DWORD)v1456;
                v1450 = v1225;
                v1226 = GetProcessHeap();
                v1227 = HeapAlloc(v1226, 8u, v1450);
                if ( !v1227 )
                  goto LABEL_1689;
                v1224[1] = v1227;
                memcpy_0(v1227, v1222, v1450);
                *((_DWORD *)v1224 + 4) = 160;
                v1228 = GetProcessHeap();
                v1229 = HeapAlloc(v1228, 8u, 0xA0uLL);
                if ( !v1229 )
                  goto LABEL_1689;
                v1224[3] = v1229;
                *v1229 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                v1229[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                v1229[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                v1229[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                v1229[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                v1229[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                v1229[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                v1229[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                v1229[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                v1229[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                *((_DWORD *)v1224 + 8) = 8;
                v1230 = GetProcessHeap();
                v1231 = HeapAlloc(v1230, 8u, 8uLL);
                if ( v1231 )
                {
                  v1224[5] = v1231;
                  v1170 = 0;
                  v1476 = v1224;
                  v1224 = 0LL;
                  *v1231 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                }
                else
                {
LABEL_1689:
                  v1170 = -1073741801;
                }
                if ( v1224 )
                {
                  v1456 = v1224[1];
                  if ( v1456 )
                  {
                    v1232 = GetProcessHeap();
                    HeapFree(v1232, 0, v1456);
                    v1224[1] = 0LL;
                  }
                  v1456 = v1224[3];
                  if ( v1456 )
                  {
                    v1233 = GetProcessHeap();
                    HeapFree(v1233, 0, v1456);
                    v1224[3] = 0LL;
                  }
                  v1456 = v1224[5];
                  if ( v1456 )
                  {
                    v1234 = GetProcessHeap();
                    HeapFree(v1234, 0, v1456);
                    v1224[5] = 0LL;
                  }
                  v1235 = GetProcessHeap();
                  HeapFree(v1235, 0, v1224);
                }
              }
              else
              {
                v1170 = -1073741801;
              }
              if ( v1170 >= 0 )
              {
                v1236 = 0LL;
                v1566 = v1476;
LABEL_1705:
                v1456 = v1598;
                if ( v1598 )
                {
                  v1237 = GetProcessHeap();
                  HeapFree(v1237, 0, v1456);
                  v1598 = 0LL;
                }
                if ( v1236 )
                {
                  v1456 = v1236[1];
                  if ( v1456 )
                  {
                    v1238 = GetProcessHeap();
                    HeapFree(v1238, 0, v1456);
                    v1236[1] = 0LL;
                  }
                  v1456 = v1236[3];
                  if ( v1456 )
                  {
                    v1239 = GetProcessHeap();
                    HeapFree(v1239, 0, v1456);
                    v1236[3] = 0LL;
                  }
                  v1456 = v1236[5];
                  if ( v1456 )
                  {
                    v1240 = GetProcessHeap();
                    HeapFree(v1240, 0, v1456);
                    v1236[5] = 0LL;
                  }
                  v1241 = GetProcessHeap();
                  HeapFree(v1241, 0, v1236);
                }
                goto LABEL_1715;
              }
LABEL_1704:
              v1236 = (LPVOID *)v1476;
              goto LABEL_1705;
            }
            v1168 = GetProcessHeap();
            HeapFree(v1168, 0, (LPVOID)v1447);
          }
          else
          {
            v1159 = -1073741801;
          }
          v1161 = (SIZE_T)lpMem;
          v1160 = v1440;
          goto LABEL_1657;
        }
      }
    }
LABEL_1979:
    v1426 = *(void **)&v1479[1];
    v1479[0] = 0;
    v1478 = 0;
    if ( *(_QWORD *)&v1479[1] )
    {
      v1427 = GetProcessHeap();
      HeapFree(v1427, 0, v1426);
      *(_QWORD *)&v1479[1] = 0LL;
    }
    v1428 = v1562;
    v1561 = 0LL;
    if ( v1562 )
    {
      v1429 = GetProcessHeap();
      HeapFree(v1429, 0, v1428);
      v1562 = 0LL;
    }
    v1430 = (void *)v1483;
    if ( v1483 )
    {
      v1431 = GetProcessHeap();
      HeapFree(v1431, 0, v1430);
    }
    v1432 = (void *)v1463;
    if ( v1463 )
    {
      v1433 = GetProcessHeap();
      HeapFree(v1433, 0, v1432);
    }
    goto LABEL_1987;
  }
LABEL_1989:
  v1434 = v1524;
LABEL_1990:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1449);
  if ( v714 >= 0 && v1434 == 4 )
    v1552 = *(_DWORD *)Microsoft::WRL::ComPtr<ApplicationIdentityInfo>::operator->((__int64)&v1599);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1599);
  return v1552;
}
