/*
 * XREFs of ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x18040AAC0
 * Callers:
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x180396CF0 (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180017240 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     RtlULongLongAdd @ 0x18006F760 (RtlULongLongAdd.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800B854F (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18027C338 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1803ECCD8 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     RtlUIntAdd @ 0x1803ECD08 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1803ECD28 (StringCchLengthW.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1804106F0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@detai.c)
 */

bool __fastcall CreativeFramework::Policy::IsContentDeliveryPolicyEnforced(CreativeFramework::Policy *this)
{
  void *v1; // rbx
  int v2; // r14d
  void *v3; // r13
  _QWORD *v4; // r12
  HANDLE ProcessHeap; // rax
  _OWORD *v6; // rax
  size_t v7; // r10
  _OWORD *v8; // r15
  _OWORD *v9; // rax
  HANDLE v10; // rax
  _QWORD *v11; // rax
  int v12; // eax
  int v13; // r11d
  int v14; // eax
  int v15; // eax
  int v16; // r11d
  int v17; // eax
  int v18; // r9d
  int v19; // eax
  int v20; // r11d
  int v21; // eax
  int v22; // r9d
  int v23; // eax
  int v24; // r11d
  int v25; // eax
  size_t v26; // rdx
  int v27; // r9d
  HRESULT v28; // eax
  int v29; // eax
  int v30; // r11d
  int v31; // eax
  int v32; // eax
  int v33; // r11d
  int v34; // eax
  int v35; // r9d
  int v36; // eax
  int v37; // r11d
  int v38; // eax
  int v39; // r9d
  unsigned int v40; // esi
  HANDLE v41; // rax
  void *v42; // rax
  unsigned int *v43; // r9
  unsigned int v44; // r11d
  _DWORD *v45; // rax
  int v46; // eax
  int v47; // eax
  int v48; // edx
  int *v49; // r9
  int v50; // eax
  unsigned __int64 v51; // r9
  unsigned int v52; // r10d
  int v53; // r11d
  _DWORD *v54; // r9
  _OWORD *v55; // rax
  __int64 v56; // r12
  int v57; // eax
  int v58; // edx
  int *v59; // r9
  int v60; // eax
  __int64 v61; // rcx
  unsigned __int64 v62; // r9
  unsigned int v63; // r10d
  int v64; // r11d
  _DWORD *v65; // r9
  _QWORD *v66; // rax
  int v67; // eax
  size_t v68; // rdx
  int *v69; // r9
  int v70; // eax
  unsigned __int64 v71; // r9
  unsigned int v72; // r10d
  int v73; // r11d
  _DWORD *v74; // r9
  _QWORD *v75; // rax
  HRESULT v76; // eax
  int v77; // eax
  int v78; // edx
  int v79; // r10d
  int v80; // esi
  int *v81; // r9
  int v82; // eax
  __int64 v83; // rcx
  unsigned __int64 v84; // r9
  unsigned int v85; // r10d
  _DWORD *v86; // r9
  __int64 v87; // r11
  void *v88; // rcx
  int v89; // eax
  int v90; // edx
  int *v91; // r9
  int v92; // eax
  unsigned __int64 v93; // r9
  unsigned int v94; // r10d
  int v95; // r11d
  _DWORD *v96; // r9
  _DWORD *v97; // rax
  int v98; // eax
  int v99; // edx
  int *v100; // r9
  int v101; // eax
  unsigned __int64 v102; // r9
  unsigned int v103; // r10d
  int v104; // r11d
  _DWORD *v105; // r9
  _DWORD *v106; // rax
  int v107; // eax
  unsigned int v108; // ecx
  unsigned int v109; // r10d
  int v110; // eax
  unsigned int v111; // r10d
  int v112; // r9d
  int v113; // eax
  int v114; // eax
  int v115; // r9d
  int v116; // eax
  int v117; // r9d
  int v118; // eax
  int v119; // r9d
  int v120; // eax
  int v121; // r9d
  unsigned int v122; // eax
  unsigned int v123; // r12d
  int v124; // r13d
  LPVOID v125; // r9
  int v126; // r14d
  unsigned int v127; // eax
  unsigned int v128; // esi
  HANDLE v129; // rax
  char *v130; // rax
  char *v131; // rsi
  unsigned int v132; // r9d
  void *v133; // rcx
  HANDLE v134; // rax
  _QWORD *v135; // r15
  int v136; // r14d
  SIZE_T v137; // rsi
  _BYTE *v138; // rax
  char *v139; // r13
  unsigned __int8 *v140; // r9
  unsigned __int8 v141; // dl
  unsigned __int64 i; // rcx
  _BYTE *v143; // r14
  int v144; // r11d
  int v145; // eax
  int v146; // r12d
  int v147; // r11d
  char v148; // r10
  int v149; // r8d
  int v150; // ecx
  unsigned int v151; // r11d
  int v152; // r12d
  unsigned int v153; // ecx
  unsigned int v154; // r8d
  char v155; // di
  SIZE_T v156; // r12
  unsigned __int8 *v157; // rcx
  int v158; // edi
  unsigned int v159; // r15d
  unsigned int v160; // r13d
  int v161; // r14d
  int v162; // edx
  int v163; // r9d
  int v164; // r8d
  int v165; // r11d
  int v166; // r10d
  int v167; // r11d
  int v168; // r10d
  int v169; // r11d
  unsigned int v170; // r10d
  int v171; // r11d
  int v172; // r10d
  int v173; // r11d
  int v174; // r10d
  int v175; // r11d
  int v176; // r10d
  unsigned int v177; // r11d
  unsigned int v178; // r10d
  int v179; // r11d
  int v180; // r10d
  int v181; // r11d
  int v182; // r10d
  int v183; // r11d
  int v184; // r10d
  int v185; // r11d
  int v186; // r10d
  unsigned int v187; // r11d
  _BYTE *v188; // rax
  int v189; // r10d
  int v190; // r11d
  int v191; // r10d
  int v192; // r11d
  int v193; // r10d
  int v194; // r11d
  int v195; // r10d
  int v196; // r11d
  int v197; // r10d
  int v198; // r11d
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
  const void **v225; // r15
  int v226; // r14d
  unsigned int v227; // eax
  unsigned int v228; // esi
  HANDLE v229; // rax
  _DWORD *v230; // rax
  void *v231; // rsi
  int v232; // eax
  SIZE_T v233; // rcx
  int v234; // eax
  SIZE_T v235; // rcx
  int v236; // eax
  HANDLE v237; // rax
  int v238; // esi
  int v239; // eax
  int v240; // ecx
  unsigned int v241; // eax
  int v242; // eax
  unsigned int v243; // r9d
  unsigned int *v244; // rcx
  unsigned int v245; // r15d
  int v246; // r10d
  int v247; // r10d
  void *v248; // rax
  unsigned int *v249; // rcx
  unsigned int v250; // r15d
  int v251; // r9d
  int v252; // r10d
  int v253; // r10d
  void *v254; // rax
  int v255; // r11d
  unsigned int v256; // eax
  unsigned int v257; // esi
  HANDLE v258; // rax
  unsigned int *v259; // rax
  unsigned int *v260; // r15
  void *v261; // r12
  signed int LastError; // eax
  unsigned int v263; // r9d
  FARPROC ProcAddress; // rax
  int v265; // eax
  int v266; // r14d
  _DWORD *v267; // r12
  int *v268; // rsi
  unsigned int v269; // r15d
  SIZE_T v270; // r13
  int v271; // r11d
  int v272; // r9d
  int v273; // r9d
  __int64 v274; // r11
  SIZE_T v275; // r15
  int v276; // r11d
  int v277; // r9d
  int v278; // r9d
  __int64 v279; // r11
  SIZE_T v280; // r12
  int v281; // r11d
  int v282; // r9d
  int v283; // r9d
  HANDLE v284; // rax
  _QWORD *v285; // rax
  size_t v286; // rsi
  void *v287; // r14
  HANDLE v288; // rax
  void *v289; // rax
  void *v290; // r14
  HANDLE v291; // rax
  void *v292; // rax
  const void *v293; // r14
  HANDLE v294; // rax
  void *v295; // rax
  void *v296; // r15
  HANDLE v297; // rax
  void *v298; // r15
  HANDLE v299; // rax
  void *v300; // r15
  HANDLE v301; // rax
  HANDLE v302; // rax
  _QWORD *v303; // rsi
  void *v304; // r15
  HANDLE v305; // rax
  void *v306; // r15
  HANDLE v307; // rax
  void *v308; // r15
  HANDLE v309; // rax
  HANDLE v310; // rax
  unsigned __int8 *v311; // r13
  __int64 v312; // r14
  size_t v313; // r14
  void *v314; // rax
  _BYTE *v315; // rdx
  DirectUI *v316; // r12
  unsigned __int8 *v317; // r9
  _BYTE *v318; // rsi
  int v319; // r11d
  unsigned int v320; // r8d
  int v321; // r13d
  char v322; // r10
  int v323; // eax
  int v324; // ecx
  unsigned int v325; // r11d
  int v326; // r13d
  int v327; // eax
  unsigned int v328; // ecx
  char v329; // bl
  size_t v330; // r13
  int v331; // esi
  unsigned __int8 *v332; // r12
  int v333; // ebx
  int v334; // r15d
  int v335; // r14d
  int v336; // r9d
  int v337; // r8d
  int v338; // eax
  int v339; // r9d
  int v340; // r10d
  int v341; // r8d
  unsigned int v342; // r11d
  int v343; // r10d
  unsigned int v344; // r11d
  int v345; // r10d
  int v346; // r11d
  unsigned int v347; // r10d
  int v348; // r11d
  int v349; // r10d
  int v350; // r11d
  unsigned int v351; // r10d
  int v352; // r11d
  int v353; // r10d
  unsigned int v354; // r11d
  int v355; // r10d
  int v356; // r11d
  int v357; // r10d
  int v358; // r11d
  unsigned int v359; // r10d
  int v360; // r11d
  int v361; // r10d
  int v362; // r11d
  unsigned int v363; // r10d
  int v364; // ecx
  int v365; // r11d
  int v366; // ecx
  int v367; // r10d
  int v368; // r10d
  int v369; // r11d
  int v370; // r10d
  int v371; // r11d
  int v372; // r10d
  int v373; // r11d
  size_t j; // rax
  int v375; // r14d
  int *v376; // r13
  HANDLE v377; // rax
  int v378; // r9d
  int v379; // r14d
  unsigned int v380; // r9d
  SIZE_T v381; // r12
  int v382; // r9d
  void *v383; // r10
  void *v384; // rsi
  void *v385; // r13
  SIZE_T v386; // r9
  void *v387; // r11
  int *v388; // r9
  unsigned __int64 v389; // r11
  int v390; // eax
  unsigned __int64 v391; // r9
  unsigned int v392; // r10d
  HANDLE v393; // rax
  void *v394; // rsi
  HANDLE v395; // rax
  _QWORD *v396; // r15
  void *v397; // rsi
  HANDLE v398; // rax
  void *v399; // rsi
  HANDLE v400; // rax
  void *v401; // rsi
  HANDLE v402; // rax
  HANDLE v403; // rax
  HANDLE v404; // rax
  void *v405; // rsi
  HANDLE v406; // rax
  _QWORD *v407; // rsi
  void *v408; // r15
  HANDLE v409; // rax
  void *v410; // r15
  HANDLE v411; // rax
  void *v412; // r15
  HANDLE v413; // rax
  HANDLE v414; // rax
  void *v415; // rsi
  HANDLE v416; // rax
  int v417; // r9d
  int *v418; // rax
  void *v419; // rcx
  unsigned int v420; // r10d
  int v421; // eax
  int v422; // r9d
  int v423; // r9d
  _QWORD *v424; // rax
  void *v425; // rcx
  unsigned int v426; // r10d
  int v427; // eax
  int v428; // r9d
  int v429; // r9d
  _DWORD *v430; // rax
  void *v431; // rcx
  unsigned int v432; // r10d
  int v433; // r9d
  int v434; // r10d
  void *v435; // r11
  unsigned int *v436; // rcx
  unsigned int v437; // esi
  int v438; // r9d
  int v439; // r9d
  unsigned int *v440; // rax
  void *v441; // rsi
  HANDLE v442; // rax
  void *v443; // rsi
  HANDLE v444; // rax
  HANDLE v445; // rax
  HANDLE v446; // rax
  void *v447; // r13
  void *v448; // rsi
  HANDLE v449; // rax
  _OWORD *v450; // rax
  _OWORD *v451; // r15
  _OWORD *v452; // rcx
  HANDLE v453; // rax
  _QWORD *v454; // rax
  _QWORD *v455; // r12
  unsigned int v456; // r9d
  int v457; // eax
  unsigned int v458; // r9d
  int v459; // r11d
  int v460; // eax
  unsigned int v461; // r9d
  int v462; // r11d
  int v463; // eax
  int v464; // r11d
  unsigned int v465; // esi
  HANDLE v466; // rax
  void *v467; // rax
  _DWORD *v468; // r9
  int v469; // r11d
  _DWORD *v470; // rax
  int v471; // r11d
  __int64 v472; // r15
  int v473; // r9d
  unsigned int v474; // esi
  unsigned int *v475; // rcx
  unsigned int v476; // r15d
  unsigned int v477; // r10d
  const void *v478; // r11
  int v479; // r9d
  int v480; // r9d
  _DWORD *v481; // rax
  int v482; // ecx
  int *v483; // r9
  unsigned __int64 v484; // r9
  int v485; // r10d
  unsigned int v486; // r11d
  int v487; // eax
  _DWORD *v488; // r9
  _OWORD *v489; // rcx
  int v490; // r9d
  int *v491; // r10
  unsigned __int64 v492; // r10
  int v493; // eax
  unsigned int v494; // r9d
  int v495; // r11d
  _DWORD *v496; // r10
  _QWORD *v497; // rcx
  int *v498; // r10
  unsigned __int64 v499; // r10
  int v500; // eax
  unsigned int v501; // r9d
  int v502; // r11d
  _DWORD *v503; // r10
  _QWORD *v504; // rax
  unsigned int v505; // ecx
  unsigned int v506; // r9d
  unsigned int v507; // r13d
  LPVOID *v508; // r12
  int v509; // esi
  LPVOID v510; // r9
  unsigned int v511; // eax
  unsigned int v512; // esi
  HANDLE v513; // rax
  char *v514; // rax
  char *v515; // r15
  unsigned int v516; // r9d
  void *v517; // rcx
  HANDLE v518; // rax
  int v519; // esi
  _QWORD *v520; // r15
  int v521; // esi
  unsigned __int64 v522; // rsi
  _BYTE *v523; // rax
  unsigned __int8 *v524; // r9
  unsigned __int8 v525; // dl
  unsigned __int64 k; // rcx
  _BYTE *v527; // r13
  int v528; // r11d
  unsigned int v529; // eax
  int v530; // r11d
  char v531; // r10
  int v532; // edi
  int v533; // r8d
  int v534; // ecx
  unsigned int v535; // r11d
  unsigned int v536; // ecx
  unsigned int v537; // r8d
  int v538; // edi
  char v539; // bl
  _BYTE *v540; // rdx
  char *v541; // r13
  unsigned __int8 *v542; // rcx
  unsigned int v543; // edi
  int v544; // r12d
  int v545; // esi
  unsigned int v546; // r14d
  int v547; // r9d
  int v548; // r8d
  int v549; // r11d
  int v550; // r10d
  int v551; // r11d
  int v552; // r10d
  int v553; // r11d
  unsigned int v554; // r10d
  int v555; // r11d
  int v556; // r10d
  int v557; // r11d
  int v558; // r10d
  int v559; // r11d
  int v560; // r10d
  unsigned int v561; // r11d
  unsigned int v562; // r10d
  int v563; // r11d
  int v564; // r10d
  int v565; // r11d
  int v566; // r10d
  int v567; // r11d
  int v568; // r10d
  int v569; // r11d
  int v570; // r10d
  unsigned int v571; // r11d
  int v572; // r10d
  int v573; // r11d
  int v574; // r10d
  int v575; // r11d
  int v576; // r10d
  int v577; // r11d
  int v578; // r10d
  int v579; // r11d
  int v580; // r10d
  int v581; // r11d
  void *v582; // r13
  unsigned int v583; // esi
  HANDLE v584; // rax
  _DWORD *v585; // rax
  _DWORD *v586; // rbx
  HANDLE v587; // rax
  void *v588; // rax
  HANDLE v589; // rax
  _OWORD *v590; // rax
  HANDLE v591; // rax
  _QWORD *v592; // rax
  void *v593; // r13
  HANDLE v594; // rax
  void *v595; // r13
  HANDLE v596; // rax
  void *v597; // r13
  HANDLE v598; // rax
  HANDLE v599; // rax
  void *v600; // rbx
  HANDLE v601; // rax
  void *v602; // rbx
  HANDLE v603; // rax
  void *v604; // rbx
  HANDLE v605; // rax
  void *v606; // rbx
  HANDLE v607; // rax
  HANDLE v608; // rax
  const void **v609; // r15
  int v610; // ecx
  int v611; // esi
  unsigned int v612; // eax
  unsigned int v613; // ebx
  HANDLE v614; // rax
  _DWORD *v615; // rax
  void *v616; // rbx
  int v617; // eax
  LPVOID v618; // rcx
  int v619; // eax
  LPVOID v620; // rcx
  int v621; // eax
  HANDLE v622; // rax
  int v623; // eax
  int v624; // ecx
  unsigned int v625; // eax
  int v626; // eax
  unsigned int v627; // r9d
  unsigned int v628; // ebx
  HANDLE v629; // rax
  _DWORD *v630; // rax
  _DWORD *v631; // rbx
  unsigned int *v632; // rcx
  int v633; // ebx
  unsigned int v634; // r15d
  int v635; // ebx
  LPVOID v636; // rax
  unsigned int *v637; // rcx
  int v638; // ebx
  unsigned int v639; // r15d
  int v640; // r9d
  int v641; // ebx
  LPVOID v642; // rax
  int v643; // ecx
  int v644; // r10d
  int v645; // eax
  int v646; // r11d
  unsigned int v647; // eax
  signed int v648; // eax
  unsigned int v649; // r9d
  FARPROC v650; // rax
  int v651; // eax
  int v652; // esi
  int v653; // r9d
  SIZE_T v654; // r10
  int v655; // r10d
  int v656; // r9d
  SIZE_T v657; // r15
  int v658; // r9d
  int v659; // r9d
  SIZE_T v660; // r13
  int v661; // r9d
  int v662; // r9d
  int v663; // r10d
  HANDLE v664; // rax
  _QWORD *v665; // rax
  _QWORD *v666; // rbx
  void *v667; // rsi
  HANDLE v668; // rax
  SIZE_T v669; // r12
  void *v670; // rax
  const void *v671; // rsi
  HANDLE v672; // rax
  void *v673; // rax
  const void *v674; // rsi
  HANDLE v675; // rax
  void *v676; // rax
  void *v677; // r15
  HANDLE v678; // rax
  void *v679; // r15
  HANDLE v680; // rax
  void *v681; // r15
  HANDLE v682; // rax
  HANDLE v683; // rax
  _QWORD *v684; // rbx
  void *v685; // r15
  HANDLE v686; // rax
  void *v687; // r15
  HANDLE v688; // rax
  void *v689; // r15
  HANDLE v690; // rax
  HANDLE v691; // rax
  DirectUI *v692; // rbx
  unsigned int v693; // r15d
  __int64 v694; // rsi
  SIZE_T v695; // rsi
  void *v696; // rax
  void *v697; // rdx
  DirectUI *v698; // r13
  unsigned __int8 *v699; // r9
  _BYTE *v700; // rbx
  unsigned int v701; // r11d
  int v702; // r8d
  char v703; // di
  int v704; // eax
  int v705; // ecx
  unsigned int v706; // r11d
  int v707; // eax
  int v708; // ecx
  int v709; // edi
  char v710; // r15
  _BYTE *v711; // rsi
  int v712; // r15d
  unsigned __int8 *v713; // r12
  char *v714; // rbx
  unsigned int v715; // r13d
  int v716; // r14d
  int v717; // r9d
  int v718; // r8d
  int v719; // eax
  int v720; // r9d
  int v721; // r10d
  int v722; // r8d
  int v723; // r11d
  int v724; // r10d
  unsigned int v725; // r11d
  int v726; // r10d
  int v727; // r11d
  unsigned int v728; // r10d
  int v729; // r11d
  int v730; // r10d
  int v731; // r11d
  unsigned int v732; // r10d
  int v733; // r11d
  int v734; // r10d
  unsigned int v735; // r11d
  int v736; // r10d
  int v737; // r11d
  int v738; // r10d
  int v739; // r11d
  int v740; // r10d
  int v741; // r11d
  int v742; // r10d
  int v743; // r11d
  unsigned int v744; // r10d
  int v745; // r11d
  unsigned int v746; // ecx
  int v747; // eax
  int v748; // r11d
  int v749; // ecx
  int v750; // r10d
  int v751; // r10d
  int v752; // r11d
  int v753; // r10d
  int v754; // r11d
  int v755; // r10d
  int v756; // r11d
  SIZE_T m; // rax
  int v758; // edi
  HANDLE v759; // rax
  int v760; // esi
  SIZE_T v761; // r13
  int v762; // r11d
  __int64 v763; // r9
  void *v764; // r10
  void *v765; // rbx
  void *v766; // r15
  SIZE_T v767; // r9
  void *v768; // r11
  int *v769; // r9
  unsigned __int64 v770; // r11
  int v771; // eax
  unsigned __int64 v772; // r9
  unsigned int v773; // r10d
  HANDLE v774; // rax
  void *v775; // rbx
  HANDLE v776; // rax
  _QWORD *v777; // r15
  void *v778; // rbx
  HANDLE v779; // rax
  void *v780; // rbx
  HANDLE v781; // rax
  void *v782; // rbx
  HANDLE v783; // rax
  HANDLE v784; // rax
  void *v785; // rbx
  HANDLE v786; // rax
  void *v787; // rbx
  HANDLE v788; // rax
  void *v789; // rbx
  HANDLE v790; // rax
  void *v791; // rbx
  HANDLE v792; // rax
  void *v793; // rbx
  HANDLE v794; // rax
  HANDLE v795; // rax
  void *v796; // rbx
  HANDLE v797; // rax
  unsigned int *v798; // rbx
  unsigned int v799; // r9d
  int v800; // r10d
  int *v801; // rax
  int v802; // r9d
  int v803; // r9d
  _QWORD *v804; // rax
  void *v805; // rbx
  HANDLE v806; // rax
  void *v807; // rbx
  HANDLE v808; // rax
  HANDLE v809; // rax
  HANDLE v810; // rax
  unsigned int v811; // ebx
  int v812; // ebx
  __int64 v813; // rdx
  int v815; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int dwBytes; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned int dwBytes_4; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int8 v818; // [rsp+44h] [rbp-C4h]
  void *v819; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v820; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD *v821; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID v822; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v823; // [rsp+68h] [rbp-A0h]
  _QWORD *v824; // [rsp+70h] [rbp-98h]
  size_t Size; // [rsp+78h] [rbp-90h] BYREF
  void *Src; // [rsp+80h] [rbp-88h]
  size_t v827; // [rsp+88h] [rbp-80h] BYREF
  unsigned int v828; // [rsp+90h] [rbp-78h] BYREF
  LPVOID n; // [rsp+98h] [rbp-70h] BYREF
  size_t v830; // [rsp+A0h] [rbp-68h] BYREF
  void *v831; // [rsp+A8h] [rbp-60h]
  void *v832; // [rsp+B0h] [rbp-58h] BYREF
  void *v833; // [rsp+B8h] [rbp-50h] BYREF
  size_t pcchLength; // [rsp+C0h] [rbp-48h] BYREF
  LPVOID v835; // [rsp+C8h] [rbp-40h] BYREF
  void *v836; // [rsp+D0h] [rbp-38h] BYREF
  unsigned int v837; // [rsp+D8h] [rbp-30h]
  unsigned int v838; // [rsp+DCh] [rbp-2Ch]
  int v839; // [rsp+E0h] [rbp-28h]
  SIZE_T v840; // [rsp+E8h] [rbp-20h] BYREF
  unsigned int v841; // [rsp+F0h] [rbp-18h]
  unsigned int v842; // [rsp+F4h] [rbp-14h] BYREF
  unsigned int v843; // [rsp+F8h] [rbp-10h] BYREF
  LPVOID v844[2]; // [rsp+100h] [rbp-8h]
  int v845; // [rsp+110h] [rbp+8h]
  int v846; // [rsp+114h] [rbp+Ch]
  void *v847; // [rsp+118h] [rbp+10h]
  unsigned int v848; // [rsp+120h] [rbp+18h] BYREF
  unsigned int v849; // [rsp+128h] [rbp+20h]
  unsigned int v850; // [rsp+130h] [rbp+28h]
  int v851; // [rsp+134h] [rbp+2Ch]
  int v852; // [rsp+138h] [rbp+30h]
  unsigned int v853; // [rsp+13Ch] [rbp+34h]
  int v854; // [rsp+140h] [rbp+38h]
  int v855; // [rsp+144h] [rbp+3Ch]
  int v856; // [rsp+148h] [rbp+40h]
  unsigned int v857; // [rsp+14Ch] [rbp+44h]
  unsigned int v858; // [rsp+150h] [rbp+48h] BYREF
  unsigned int v859; // [rsp+154h] [rbp+4Ch]
  int v860; // [rsp+158h] [rbp+50h]
  unsigned int v861; // [rsp+15Ch] [rbp+54h]
  unsigned int v862; // [rsp+160h] [rbp+58h]
  DirectUI *v863; // [rsp+168h] [rbp+60h]
  int *v864; // [rsp+170h] [rbp+68h]
  unsigned int v865; // [rsp+178h] [rbp+70h]
  int v866; // [rsp+17Ch] [rbp+74h]
  int v867; // [rsp+180h] [rbp+78h]
  unsigned int v868; // [rsp+184h] [rbp+7Ch]
  unsigned int v869; // [rsp+188h] [rbp+80h] BYREF
  unsigned int v870; // [rsp+18Ch] [rbp+84h]
  unsigned int v871; // [rsp+190h] [rbp+88h]
  unsigned int v872; // [rsp+194h] [rbp+8Ch] BYREF
  unsigned int v873; // [rsp+198h] [rbp+90h]
  unsigned int v874; // [rsp+19Ch] [rbp+94h]
  LPVOID v875; // [rsp+1A0h] [rbp+98h]
  LPVOID v876; // [rsp+1A8h] [rbp+A0h]
  LPVOID v877[2]; // [rsp+1B0h] [rbp+A8h]
  int v878; // [rsp+1C0h] [rbp+B8h]
  int v879; // [rsp+1C4h] [rbp+BCh]
  int v880; // [rsp+1C8h] [rbp+C0h]
  int v881; // [rsp+1CCh] [rbp+C4h]
  LPVOID v882; // [rsp+1D0h] [rbp+C8h]
  int v883; // [rsp+1D8h] [rbp+D0h]
  int v884; // [rsp+1E0h] [rbp+D8h]
  int v885; // [rsp+1E8h] [rbp+E0h]
  int v886; // [rsp+1ECh] [rbp+E4h]
  unsigned int v887; // [rsp+1F0h] [rbp+E8h]
  int v888; // [rsp+1F4h] [rbp+ECh]
  LPVOID lpMem; // [rsp+1F8h] [rbp+F0h]
  int v890; // [rsp+200h] [rbp+F8h]
  int v891; // [rsp+204h] [rbp+FCh]
  int v892; // [rsp+208h] [rbp+100h]
  int *v893; // [rsp+210h] [rbp+108h] BYREF
  int v894; // [rsp+218h] [rbp+110h]
  unsigned int v895; // [rsp+21Ch] [rbp+114h]
  int v896; // [rsp+220h] [rbp+118h]
  unsigned int v897; // [rsp+224h] [rbp+11Ch]
  int v898; // [rsp+228h] [rbp+120h]
  int v899; // [rsp+230h] [rbp+128h]
  unsigned __int64 v900; // [rsp+238h] [rbp+130h]
  void *v901; // [rsp+240h] [rbp+138h]
  _QWORD *v902; // [rsp+248h] [rbp+140h]
  int v903; // [rsp+250h] [rbp+148h]
  _OWORD *v904; // [rsp+258h] [rbp+150h]
  size_t v905; // [rsp+260h] [rbp+158h]
  unsigned __int64 v906; // [rsp+268h] [rbp+160h]
  unsigned __int64 v907; // [rsp+270h] [rbp+168h]
  int v908; // [rsp+278h] [rbp+170h]
  int v909; // [rsp+27Ch] [rbp+174h]
  int v910; // [rsp+280h] [rbp+178h]
  size_t v911; // [rsp+288h] [rbp+180h]
  HMODULE phModule; // [rsp+290h] [rbp+188h] BYREF
  int *v913; // [rsp+298h] [rbp+190h]
  _QWORD *v914; // [rsp+2A0h] [rbp+198h]
  _DWORD *v915; // [rsp+2A8h] [rbp+1A0h]
  void *v916; // [rsp+2B0h] [rbp+1A8h]
  unsigned int *v917; // [rsp+2B8h] [rbp+1B0h]
  _DWORD *v918; // [rsp+2C0h] [rbp+1B8h]
  __int64 v919; // [rsp+2C8h] [rbp+1C0h]
  _OWORD *v920; // [rsp+2D0h] [rbp+1C8h]
  _QWORD *v921; // [rsp+2D8h] [rbp+1D0h]
  unsigned __int64 v922; // [rsp+2E0h] [rbp+1D8h]
  unsigned __int64 v923; // [rsp+2E8h] [rbp+1E0h]
  unsigned __int64 v924; // [rsp+2F0h] [rbp+1E8h]
  size_t v925; // [rsp+2F8h] [rbp+1F0h]
  LPVOID v926; // [rsp+300h] [rbp+1F8h]
  HMODULE hModule; // [rsp+308h] [rbp+200h] BYREF
  int v928; // [rsp+310h] [rbp+208h]
  unsigned int v929; // [rsp+314h] [rbp+20Ch]
  _QWORD v930[2]; // [rsp+318h] [rbp+210h] BYREF
  unsigned int v931; // [rsp+328h] [rbp+220h]
  unsigned int v932; // [rsp+32Ch] [rbp+224h]
  int v933; // [rsp+330h] [rbp+228h]
  _QWORD v934[2]; // [rsp+338h] [rbp+230h] BYREF
  int v935; // [rsp+348h] [rbp+240h]
  unsigned int v936; // [rsp+34Ch] [rbp+244h]
  int v937; // [rsp+350h] [rbp+248h]
  __int64 v938; // [rsp+358h] [rbp+250h]
  SIZE_T v939; // [rsp+360h] [rbp+258h]
  __int64 *v940; // [rsp+368h] [rbp+260h]
  __int64 v941; // [rsp+370h] [rbp+268h]
  SIZE_T v942; // [rsp+378h] [rbp+270h]
  __int64 v943; // [rsp+380h] [rbp+278h]
  int *v944; // [rsp+388h] [rbp+280h]
  _QWORD *v945; // [rsp+390h] [rbp+288h]
  __int64 v946; // [rsp+398h] [rbp+290h]
  _OWORD *v947; // [rsp+3A0h] [rbp+298h]
  __int64 *v948; // [rsp+3A8h] [rbp+2A0h]
  _OWORD *v949; // [rsp+3B0h] [rbp+2A8h]
  __int64 v950; // [rsp+3B8h] [rbp+2B0h]
  SIZE_T v951; // [rsp+3C0h] [rbp+2B8h] BYREF
  LPVOID v952; // [rsp+3C8h] [rbp+2C0h]

  v866 = 0;
  v893 = 0LL;
  v865 = 0;
  v836 = 0LL;
  v860 = 0;
  v874 = 0;
  v901 = LocalAlloc(0x40u, 4uLL);
  v1 = v901;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v836);
  if ( !v1 )
  {
    v836 = 0LL;
    v2 = -2147024882;
LABEL_1001:
    v811 = v850;
    goto LABEL_1002;
  }
  v836 = v1;
  Src = 0LL;
  *(_OWORD *)v844 = 0LL;
  v904 = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
  v3 = 0LL;
  v4 = 0LL;
  v867 = 0;
  v845 = 0;
  ProcessHeap = GetProcessHeap();
  v6 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v828 = -1;
  v7 = 0LL;
  v8 = v6;
  if ( !v6 )
    goto LABEL_37;
  v9 = v904;
  v3 = v8;
  v824 = v8;
  *v8 = *v904;
  v8[1] = v9[1];
  v8[2] = v9[2];
  v8[3] = v9[3];
  v8[4] = v9[4];
  v8[5] = v9[5];
  v8[6] = v9[6];
  v8[7] = v9[7];
  v8[8] = v9[8];
  v8[9] = v9[9];
  v902 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  v10 = GetProcessHeap();
  v11 = HeapAlloc(v10, 8u, 8uLL);
  v7 = 0LL;
  v4 = v11;
  if ( !v11 )
  {
    v2 = -1073741801;
    v4 = 0LL;
    v815 = -1073741801;
    goto LABEL_577;
  }
  v821 = v11;
  *v11 = *v902;
  v900 = __rdtsc();
  dwBytes = 0;
  v12 = RtlUIntAdd(4u, 4, (int *)&dwBytes_4);
  v13 = v839;
  v2 = v12;
  v815 = v12;
  if ( v12 >= 0 )
    v13 = dwBytes_4;
  v839 = v13;
  if ( v12 >= 0 )
  {
    v14 = RtlUIntAdd(0, v13, (int *)&dwBytes);
    v2 = v14 | 0x10000000;
    v815 = v14 | 0x10000000;
    if ( v14 >= 0 )
    {
      v15 = RtlUIntAdd(4u, 160, (int *)&dwBytes_4);
      v815 = v15;
      v2 = v15;
      if ( v15 >= 0 )
        v16 = dwBytes_4;
      v839 = v16;
      if ( v15 >= 0 )
      {
        v17 = RtlUIntAdd(dwBytes, v16, (int *)&dwBytes);
        v2 = v18 | v17;
        v815 = v18 | v17;
        if ( (v18 | v17) >= 0 )
        {
          v19 = RtlUIntAdd(4u, 8, (int *)&dwBytes_4);
          v815 = v19;
          v2 = v19;
          if ( v19 >= 0 )
            v20 = dwBytes_4;
          v839 = v20;
          if ( v19 >= 0 )
          {
            v21 = RtlUIntAdd(dwBytes, v20, (int *)&dwBytes);
            v2 = v22 | v21;
            v815 = v22 | v21;
            if ( (v22 | v21) >= 0 )
            {
              v23 = RtlUIntAdd(4u, 8, (int *)&dwBytes_4);
              v815 = v23;
              v2 = v23;
              if ( v23 >= 0 )
                v24 = dwBytes_4;
              v839 = v24;
              if ( v23 >= 0 )
              {
                v25 = RtlUIntAdd(dwBytes, v24, (int *)&dwBytes);
                v2 = v27 | v25;
                v815 = v27 | v25;
                if ( (v27 | v25) >= 0 )
                {
                  v28 = StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v26, &pcchLength);
                  v7 = 0LL;
                  if ( v28 < 0 )
                  {
                    v2 = -1073741762;
LABEL_72:
                    v815 = v2;
                    goto LABEL_577;
                  }
                  v29 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (int *)&dwBytes_4);
                  v815 = v29;
                  v2 = v29;
                  if ( v29 >= 0 )
                    v30 = dwBytes_4;
                  v839 = v30;
                  if ( v29 < 0 )
                    goto LABEL_577;
                  v31 = RtlUIntAdd(dwBytes, v30, (int *)&dwBytes);
                  v2 = v31 | 0x10000000;
                  v815 = v31 | 0x10000000;
                  if ( v31 < 0 )
                    goto LABEL_577;
                  v32 = RtlUIntAdd(4u, 4, (int *)&dwBytes_4);
                  v815 = v32;
                  v2 = v32;
                  if ( v32 >= 0 )
                    v33 = dwBytes_4;
                  v839 = v33;
                  if ( v32 < 0 )
                    goto LABEL_577;
                  v34 = RtlUIntAdd(dwBytes, v33, (int *)&dwBytes);
                  v2 = v35 | v34;
                  v815 = v35 | v34;
                  if ( (v35 | v34) < 0 )
                    goto LABEL_577;
                  v36 = RtlUIntAdd(4u, 4, (int *)&dwBytes_4);
                  v815 = v36;
                  v2 = v36;
                  if ( v36 >= 0 )
                    v37 = dwBytes_4;
                  v839 = v37;
                  if ( v36 < 0 )
                    goto LABEL_577;
                  v38 = RtlUIntAdd(dwBytes, v37, (int *)&dwBytes);
                  v2 = v39 | v38;
                  v815 = v39 | v38;
                  if ( (v39 | v38) < 0 )
                    goto LABEL_577;
                  HIDWORD(Size) = dwBytes;
                  v40 = dwBytes;
                  v41 = GetProcessHeap();
                  v42 = HeapAlloc(v41, 8u, v40);
                  v7 = 0LL;
                  if ( !v42 )
                  {
LABEL_37:
                    v2 = -1073741801;
                    goto LABEL_72;
                  }
                  Src = v42;
                  LODWORD(Size) = 0;
                  v883 = 0;
                  v2 = RtlULongLongAdd((unsigned __int64)v42, 4LL, (__int64 *)&v833);
                  v815 = v2;
                  if ( v2 < 0 )
                    goto LABEL_577;
                  if ( v43 + 2 > (unsigned int *)((char *)v43 + HIDWORD(Size)) )
                    goto LABEL_71;
                  v45 = v833;
                  *v43 = v44;
                  *v45 = v883;
                  v46 = Size + 1;
                  LODWORD(Size) = Size + 1;
                  if ( Src == (void *)v7 )
                  {
                    v47 = RtlUIntAdd(v44, 160, (int *)&dwBytes_4);
                    v48 = v851;
                    v2 = v47;
                    v815 = v47;
                    if ( v47 >= 0 )
                      v48 = dwBytes_4;
                    v851 = v48;
                    if ( v47 >= 0 )
                    {
                      v815 = RtlUIntAdd(HIDWORD(Size), v48, (int *)&Size + 1);
                      v2 = v815;
                      if ( v815 >= 0 )
                      {
                        LODWORD(Size) = Size + 1;
LABEL_57:
                        if ( Src == (void *)v7 )
                        {
                          v56 = 4LL;
                          v57 = RtlUIntAdd(4u, 8, (int *)&dwBytes_4);
                          v58 = v852;
                          v2 = v57;
                          v815 = v57;
                          if ( v57 >= 0 )
                            v58 = dwBytes_4;
                          v852 = v58;
                          if ( v57 < 0 )
                            goto LABEL_75;
                          v815 = RtlUIntAdd(HIDWORD(Size), v58, (int *)&Size + 1);
                          v2 = v815;
                          if ( v815 < 0 )
                            goto LABEL_75;
                          LODWORD(Size) = Size + 1;
                          goto LABEL_76;
                        }
                        v59 = (int *)Src;
                        v827 = (size_t)Src;
                        if ( (unsigned int)Size > (unsigned int)v7 )
                        {
                          while ( 1 )
                          {
                            v60 = RtlUIntAdd(4u, *v59, (int *)&dwBytes_4);
                            v815 = v60;
                            v2 = v60;
                            if ( v60 >= 0 )
                              v63 = dwBytes_4;
                            v852 = v63;
                            if ( v60 < 0 )
                            {
                              v7 = 0LL;
                              v56 = v61;
                              goto LABEL_75;
                            }
                            v815 = RtlULongLongAdd(v62, v63, (__int64 *)&v827);
                            v2 = v815;
                            if ( v815 < 0 )
                              break;
                            v59 = (int *)v827;
                            if ( v64 + 1 >= (unsigned int)Size )
                              goto LABEL_69;
                          }
                          v7 = 0LL;
LABEL_74:
                          v56 = 4LL;
LABEL_75:
                          if ( v2 < 0 )
                            goto LABEL_576;
LABEL_76:
                          v906 = v900;
                          if ( Src == (void *)v7 )
                          {
                            v67 = RtlUIntAdd(v56, 8, (int *)&dwBytes_4);
                            v68 = v853;
                            v2 = v67;
                            v815 = v67;
                            if ( v67 >= 0 )
                              v68 = dwBytes_4;
                            v853 = v68;
                            if ( v67 >= 0 )
                            {
                              v815 = RtlUIntAdd(HIDWORD(Size), v68, (int *)&Size + 1);
                              v2 = v815;
                              if ( v815 >= 0 )
                              {
                                LODWORD(Size) = Size + 1;
                                goto LABEL_97;
                              }
                            }
                          }
                          else
                          {
                            v69 = (int *)Src;
                            v827 = (size_t)Src;
                            if ( (unsigned int)Size <= (unsigned int)v7 )
                            {
LABEL_90:
                              v815 = RtlULongLongAdd((unsigned __int64)v69, v56, (__int64 *)&v833);
                              v2 = v815;
                              if ( v815 >= 0 )
                              {
                                if ( v74 + 3 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
                                {
                                  v2 = -1073741789;
LABEL_93:
                                  v815 = v2;
                                  goto LABEL_576;
                                }
                                v75 = v833;
                                *v74 = 8;
                                *v75 = v906;
                                LODWORD(Size) = Size + 1;
                              }
                            }
                            else
                            {
                              while ( 1 )
                              {
                                v70 = RtlUIntAdd(v56, *v69, (int *)&dwBytes_4);
                                v815 = v70;
                                v2 = v70;
                                if ( v70 >= 0 )
                                  v72 = dwBytes_4;
                                v853 = v72;
                                if ( v70 < 0 )
                                  break;
                                v815 = RtlULongLongAdd(v71, v72, (__int64 *)&v827);
                                v2 = v815;
                                if ( v815 < 0 )
                                  break;
                                v69 = (int *)v827;
                                if ( v73 + 1 >= (unsigned int)Size )
                                  goto LABEL_90;
                              }
                              v7 = 0LL;
                            }
                          }
                          if ( v2 < 0 )
                            goto LABEL_576;
LABEL_97:
                          v76 = StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v68, &v827);
                          v7 = 0LL;
                          if ( v76 < 0 )
                          {
                            v2 = -1073741762;
                            goto LABEL_93;
                          }
                          v815 = RtlULongLongAdd(v827, 1LL, (__int64 *)&v827);
                          v2 = v815;
                          if ( v815 >= 0 )
                          {
                            if ( 2 * (_DWORD)v827 )
                            {
                              if ( Src == (void *)v7 )
                              {
                                v77 = RtlUIntAdd(v56, 2 * (int)v827, (int *)&dwBytes_4);
                                v78 = v854;
                                v2 = v77;
                                v815 = v77;
                                if ( v77 >= 0 )
                                  v78 = dwBytes_4;
                                v854 = v78;
                                if ( v77 >= 0 )
                                {
                                  v815 = RtlUIntAdd(HIDWORD(Size), v78, (int *)&Size + 1);
                                  v2 = v815;
                                  if ( v815 >= 0 )
                                  {
                                    LODWORD(Size) = Size + 1;
                                    v2 = v79;
                                    v815 = v79;
                                  }
                                }
                              }
                              else
                              {
                                v80 = v7;
                                v81 = (int *)Src;
                                v827 = (size_t)Src;
                                if ( (unsigned int)Size <= (unsigned int)v7 )
                                {
LABEL_114:
                                  v815 = RtlULongLongAdd((unsigned __int64)v81, v56, (__int64 *)&v833);
                                  v2 = v815;
                                  if ( v815 >= 0 )
                                  {
                                    if ( (char *)v86 + v87 + 4 <= (char *)Src + HIDWORD(Size) )
                                    {
                                      v88 = v833;
                                      *v86 = v87;
                                      memcpy_0(
                                        v88,
                                        L"ContentDeliveryManager-License-ContentDeliveryAllowed",
                                        (unsigned int)v87);
                                      LODWORD(Size) = Size + 1;
                                    }
                                    else
                                    {
                                      v2 = -1073741789;
                                      v815 = -1073741789;
                                    }
                                  }
                                }
                                else
                                {
                                  while ( 1 )
                                  {
                                    v82 = RtlUIntAdd(4u, *v81, (int *)&dwBytes_4);
                                    v815 = v82;
                                    v2 = v82;
                                    if ( v82 >= 0 )
                                      v85 = dwBytes_4;
                                    v854 = v85;
                                    if ( v82 < 0 )
                                      break;
                                    v815 = RtlULongLongAdd(v84, v85, (__int64 *)&v827);
                                    v2 = v815;
                                    if ( v815 < 0 )
                                    {
                                      v56 = 4LL;
                                      goto LABEL_121;
                                    }
                                    v81 = (int *)v827;
                                    if ( ++v80 >= (unsigned int)Size )
                                    {
                                      v56 = 4LL;
                                      goto LABEL_114;
                                    }
                                  }
                                  v56 = v83;
                                }
                              }
                            }
                            else
                            {
                              v2 = -1073741811;
                              v815 = -1073741811;
                            }
LABEL_121:
                            v7 = 0LL;
                          }
                          if ( v2 < 0 )
                            goto LABEL_576;
                          v884 = v860;
                          if ( Src == (void *)v7 )
                          {
                            v89 = RtlUIntAdd(v56, v56, (int *)&dwBytes_4);
                            v90 = v855;
                            v2 = v89;
                            v815 = v89;
                            if ( v89 >= 0 )
                              v90 = dwBytes_4;
                            v855 = v90;
                            if ( v89 >= 0 )
                            {
                              v815 = RtlUIntAdd(HIDWORD(Size), v90, (int *)&Size + 1);
                              v2 = v815;
                              if ( v815 >= 0 )
                              {
                                LODWORD(Size) = Size + 1;
LABEL_141:
                                v849 = v56;
                                if ( Src == (void *)v7 )
                                {
                                  v98 = RtlUIntAdd(v56, v56, (int *)&dwBytes_4);
                                  v99 = v856;
                                  v2 = v98;
                                  v815 = v98;
                                  if ( v98 >= 0 )
                                    v99 = dwBytes_4;
                                  v856 = v99;
                                  if ( v98 >= 0 )
                                  {
                                    v815 = RtlUIntAdd(HIDWORD(Size), v99, (int *)&Size + 1);
                                    v2 = v815;
                                    if ( v815 >= 0 )
                                    {
                                      LODWORD(Size) = Size + 1;
                                      goto LABEL_158;
                                    }
                                  }
                                  goto LABEL_157;
                                }
                                v100 = (int *)Src;
                                v827 = (size_t)Src;
                                if ( (unsigned int)Size > (unsigned int)v7 )
                                {
                                  while ( 1 )
                                  {
                                    v101 = RtlUIntAdd(v56, *v100, (int *)&dwBytes_4);
                                    v815 = v101;
                                    v2 = v101;
                                    if ( v101 >= 0 )
                                      v103 = dwBytes_4;
                                    v856 = v103;
                                    if ( v101 < 0 )
                                      break;
                                    v815 = RtlULongLongAdd(v102, v103, (__int64 *)&v827);
                                    v2 = v815;
                                    if ( v815 < 0 )
                                      break;
                                    v100 = (int *)v827;
                                    if ( v104 + 1 >= (unsigned int)Size )
                                      goto LABEL_153;
                                  }
                                  v7 = 0LL;
                                  goto LABEL_157;
                                }
LABEL_153:
                                v815 = RtlULongLongAdd((unsigned __int64)v100, v56, (__int64 *)&v833);
                                v2 = v815;
                                if ( v815 < 0 )
                                {
LABEL_157:
                                  if ( v2 < 0 )
                                    goto LABEL_576;
LABEL_158:
                                  v107 = RtlUIntAdd(v56, v56, (int *)&dwBytes_4);
                                  v109 = v841;
                                  v2 = v107;
                                  v815 = v107;
                                  if ( v107 >= 0 )
                                    v109 = dwBytes_4;
                                  v841 = v109;
                                  if ( v107 < 0 )
                                    goto LABEL_183;
                                  dwBytes = v109;
                                  v110 = RtlUIntAdd(v108, 8, (int *)&dwBytes_4);
                                  v815 = v110;
                                  v112 = v111;
                                  v2 = v110;
                                  if ( v110 >= 0 )
                                    v112 = dwBytes_4;
                                  v841 = v112;
                                  if ( v110 < 0 )
                                  {
LABEL_183:
                                    v7 = 0LL;
                                  }
                                  else
                                  {
                                    v113 = RtlUIntAdd(v111, v112, (int *)&dwBytes);
                                    v7 = 0LL;
                                    v815 = v113;
                                    v2 = v113;
                                    if ( v113 >= 0 )
                                    {
                                      v114 = RtlUIntAdd(v56, v56, (int *)&dwBytes_4);
                                      v815 = v114;
                                      v2 = v114;
                                      if ( v114 >= 0 )
                                        v115 = dwBytes_4;
                                      v841 = v115;
                                      if ( v114 >= 0 )
                                      {
                                        v815 = RtlUIntAdd(dwBytes, v115, (int *)&dwBytes);
                                        v2 = v815;
                                        if ( v815 >= 0 )
                                        {
                                          v116 = RtlUIntAdd(v56, v56, (int *)&dwBytes_4);
                                          v815 = v116;
                                          v2 = v116;
                                          if ( v116 >= 0 )
                                            v117 = dwBytes_4;
                                          v841 = v117;
                                          if ( v116 >= 0 )
                                          {
                                            v815 = RtlUIntAdd(dwBytes, v117, (int *)&dwBytes);
                                            v2 = v815;
                                            if ( v815 >= 0 )
                                            {
                                              v118 = RtlUIntAdd(v56, v56, (int *)&dwBytes_4);
                                              v815 = v118;
                                              v2 = v118;
                                              if ( v118 >= 0 )
                                                v119 = dwBytes_4;
                                              v841 = v119;
                                              if ( v118 >= 0 )
                                              {
                                                v815 = RtlUIntAdd(dwBytes, v119, (int *)&dwBytes);
                                                v2 = v815;
                                                if ( v815 >= 0 )
                                                {
                                                  v120 = RtlUIntAdd(v56, v56, (int *)&dwBytes_4);
                                                  v815 = v120;
                                                  v2 = v120;
                                                  if ( v120 >= 0 )
                                                    v121 = dwBytes_4;
                                                  v841 = v121;
                                                  if ( v120 >= 0 )
                                                  {
                                                    v2 = RtlUIntAdd(dwBytes, v121, (int *)&dwBytes);
                                                    v815 = v2;
                                                    v122 = v849;
                                                    if ( v2 >= 0 )
                                                      v122 = dwBytes;
LABEL_185:
                                                    dwBytes_4 = v122;
                                                    if ( v2 < 0 )
                                                      goto LABEL_576;
                                                    n = (LPVOID)v7;
                                                    v123 = v7;
                                                    v875 = (LPVOID)v7;
                                                    v822 = (LPVOID)v7;
                                                    v124 = v7;
                                                    v846 = v7;
                                                    v827 = v7;
                                                    v837 = v7;
                                                    v952 = (LPVOID)v7;
                                                    v835 = (LPVOID)v7;
                                                    v859 = v7;
                                                    v907 = __rdtsc();
                                                    v842 = 8;
                                                    v126 = RtlUIntAdd(8u, SHIDWORD(Size), (int *)&v842);
                                                    if ( v126 >= 0 )
                                                    {
                                                      v127 = (v842 + 7) & 0xFFFFFFF8;
                                                      if ( v127 >= v842 )
                                                      {
                                                        v842 = (v842 + 7) & 0xFFFFFFF8;
                                                        v128 = v127;
                                                        v129 = GetProcessHeap();
                                                        v130 = (char *)HeapAlloc(v129, 8u, v128);
                                                        v7 = 0LL;
                                                        v131 = v130;
                                                        if ( v130 )
                                                        {
                                                          v819 = v130;
                                                          *(_DWORD *)v130 = Size;
                                                          v126 = RtlULongLongAdd(
                                                                   (unsigned __int64)v130,
                                                                   4LL,
                                                                   (__int64 *)&v819);
                                                          if ( v126 < 0
                                                            || (v133 = v819,
                                                                *(_DWORD *)v819 = HIDWORD(Size),
                                                                v126 = RtlULongLongAdd(
                                                                         (unsigned __int64)v133,
                                                                         v132,
                                                                         (__int64 *)&v819),
                                                                v126 < 0) )
                                                          {
                                                            v125 = n;
                                                          }
                                                          else
                                                          {
                                                            *(_QWORD *)&v131[v842 - 8] = v907;
                                                            memcpy_0(v819, Src, HIDWORD(Size));
                                                            v123 = v842;
                                                            v7 = 0LL;
                                                            v125 = v131;
                                                            n = v131;
                                                            v131 = 0LL;
                                                          }
                                                          if ( !v131 )
                                                            goto LABEL_198;
                                                          v134 = GetProcessHeap();
                                                          HeapFree(v134, 0, v131);
                                                          v7 = 0LL;
                                                        }
                                                        else
                                                        {
                                                          v126 = -1073741801;
                                                        }
                                                        v125 = n;
                                                      }
                                                      else
                                                      {
                                                        v126 = -1073741675;
                                                      }
                                                    }
LABEL_198:
                                                    v2 = v126 | 0x10000000;
                                                    v815 = v2;
                                                    if ( v2 < 0 )
                                                      goto LABEL_471;
                                                    lpMem = (LPVOID)v7;
                                                    v135 = (_QWORD *)v7;
                                                    v819 = (void *)v7;
                                                    if ( v125 )
                                                    {
                                                      v137 = v123;
                                                      v840 = v123;
                                                      if ( v123
                                                        && (v138 = DirectUI::HAlloc((DirectUI *)(v123 + 8LL)),
                                                            v7 = 0LL,
                                                            v832 = v138,
                                                            (v139 = v138) != 0LL) )
                                                      {
                                                        v140 = (unsigned __int8 *)n;
                                                        v141 = 0;
                                                        v818 = 0;
                                                        for ( i = 0LL; i < v123; ++i )
                                                          v141 ^= *((_BYTE *)n + i);
                                                        v818 = v141;
                                                        v951 = 0xC81ECB17B1B54A58uLL;
                                                        v143 = v138;
                                                        LODWORD(v823) = 0;
                                                        dwBytes = 0;
                                                        v144 = -1;
                                                        v145 = v123 & 7;
                                                        if ( (v123 & 7) != 0 )
                                                        {
                                                          LODWORD(v823) = 0;
                                                          dwBytes = 0;
                                                          v146 = 0;
                                                          v147 = 0;
                                                          v148 = 56;
                                                          do
                                                          {
                                                            v149 = *v140++;
                                                            if ( v147 >= 4 )
                                                            {
                                                              v150 = dwBytes;
                                                              v146 |= v149 << v148;
                                                            }
                                                            else
                                                            {
                                                              v150 = (v149 << (v148 - 32)) | dwBytes;
                                                              dwBytes = v150;
                                                            }
                                                            ++v147;
                                                            v148 -= 8;
                                                          }
                                                          while ( v147 < v145 );
                                                          LODWORD(v823) = v146;
                                                          LODWORD(v7) = v150 ^ 0xB17A307A;
                                                          v151 = v146 ^ 0x42F6B18D;
                                                          v152 = 0;
                                                          v153 = v150 ^ 0xB17A307A;
                                                          v154 = v151;
                                                          if ( (v137 & 7) != 0 )
                                                          {
                                                            do
                                                            {
                                                              pcchLength = (size_t)(v143 + 1);
                                                              if ( v152 >= 4 )
                                                              {
                                                                v154 = __ROL4__(v154, 8);
                                                                v155 = v154;
                                                              }
                                                              else
                                                              {
                                                                v153 = __ROL4__(v153, 8);
                                                                v155 = v153;
                                                              }
                                                              *v143 = v155;
                                                              ++v152;
                                                              v143 = (_BYTE *)pcchLength;
                                                            }
                                                            while ( v152 < v145 );
                                                          }
                                                          if ( (unsigned int)v145 <= 4 )
                                                          {
                                                            v144 = 0;
                                                            if ( (unsigned int)v145 < 4 )
                                                              LODWORD(v7) = (unsigned int)v7 >> (8 * (4 - v145)) << (8 * (4 - v145));
                                                          }
                                                          else
                                                          {
                                                            v144 = v151 >> (8 * (8 - v145)) << (8 * (8 - v145));
                                                          }
                                                        }
                                                        v156 = v137 >> 3;
                                                        if ( v137 >> 3 )
                                                        {
                                                          v157 = v140 + 2;
                                                          v158 = v823;
                                                          v159 = dwBytes;
                                                          LODWORD(v820) = WORD1(v951);
                                                          pcchLength = (size_t)(v143 + 7);
                                                          v160 = HIDWORD(v951) ^ 0xB1B54A58;
                                                          v161 = HIDWORD(v951);
                                                          v162 = WORD2(v951);
                                                          do
                                                          {
                                                            v163 = v157[1] | ((*v157 | ((*(v157 - 1) | (*(v157 - 2) << 8)) << 8)) << 8);
                                                            v164 = v157[5] | ((v157[4] | ((v157[3] | (v157[2] << 8)) << 8)) << 8);
                                                            v847 = v157 + 8;
                                                            v165 = v164 ^ v144;
                                                            v166 = v161 ^ v163 ^ (v165 - 19032) ^ v7;
                                                            v167 = (__ROR4__(v166, 7)
                                                                  + WORD1(v951) * __ROR4__(v161 ^ v166, 15)) ^ v165;
                                                            v168 = (v162 * __ROR4__(v167 - 1313519016, 9)
                                                                  - __ROR4__(v167, 10)) ^ v166;
                                                            v169 = (__ROL4__(v168, 5)
                                                                  + HIWORD(v951) * __ROL4__(v168 ^ v162, 4)) ^ v167;
                                                            v170 = (v161 - (v169 ^ 0xB1B54A58)) ^ v168;
                                                            v171 = (WORD1(v951) * (v170 - 19032) - (v170 >> 6)) ^ v169;
                                                            v172 = (19032 * (v162 ^ __ROR4__(v171, 15))) ^ v170;
                                                            v173 = (v162 * (HIWORD(v951) + __ROR4__(~v172, 3))) ^ v171;
                                                            v174 = (v173 - 19032 - v161) ^ v172;
                                                            v175 = (v820 * (v174 ^ HIWORD(v951))) ^ __ROR4__(v174, 10) ^ v173;
                                                            v176 = __ROR4__(v175, 3) ^ (v162 * __ROL4__(
                                                                                                 v175 ^ 0x4A58,
                                                                                                 6)) ^ v174;
                                                            v177 = (19032 * (__ROR4__(v176, 15) - HIWORD(v951))) ^ v175;
                                                            v178 = (v177 >> 15) ^ (19032 * __ROL4__(v177 - v162, 3)) ^ (v177 >> 1) ^ (19032 * (v177 ^ HIWORD(v951))) ^ v176;
                                                            v179 = (WORD1(v951) * (v178 - v162) - (v178 >> 13)) ^ v177;
                                                            v180 = __ROR4__(v179, 11) ^ (v162
                                                                                       * __ROR4__(-1313519016 - v179, 9)) ^ v178;
                                                            v181 = (v180 + 1313519016 - HIWORD(v951)) ^ v179;
                                                            v182 = (19032 * (v181 ^ WORD1(v951)) - __ROR4__(v181, 7)) ^ v180;
                                                            v183 = (WORD1(v951) * __ROL4__(v182 ^ HIWORD(v951), 4)
                                                                  - __ROR4__(v182, 16)) ^ v181;
                                                            v184 = (__ROR4__(v183, 4)
                                                                  + v162 * __ROR4__(-1313519016 - v183, 10)) ^ v182;
                                                            v185 = __ROR4__(v184, 9) ^ (HIWORD(v951)
                                                                                      * __ROR4__(v184 + 1313519016, 4)) ^ v183;
                                                            v186 = (19032 * __ROL4__(v161 ^ v185, 8) - __ROL4__(v185, 2)) ^ v184;
                                                            v187 = (WORD1(v951) * __ROR4__(v161 - v186, 11)
                                                                  - __ROR4__(v186, 12)) ^ v185;
                                                            v188 = (_BYTE *)pcchLength;
                                                            v189 = (v187 >> 8) ^ (v162 * (WORD1(v951) ^ v187)) ^ v186;
                                                            v157 += 8;
                                                            v190 = v189 ^ v187;
                                                            v191 = v159 ^ v189;
                                                            v159 = v163;
                                                            *(_BYTE *)(pcchLength - 4) = v191;
                                                            v192 = v158 ^ v160 ^ v190;
                                                            *v188 = v192;
                                                            v158 = v164;
                                                            v193 = __ROR4__(v191, 8);
                                                            *(v188 - 5) = v193;
                                                            v194 = __ROR4__(v192, 8);
                                                            *(v188 - 1) = v194;
                                                            v195 = __ROR4__(v193, 8);
                                                            *(v188 - 6) = v195;
                                                            v196 = __ROR4__(v194, 8);
                                                            *(v188 - 2) = v196;
                                                            v197 = __ROR4__(v195, 8);
                                                            v198 = __ROR4__(v196, 8);
                                                            *(v188 - 7) = v197;
                                                            *(v188 - 3) = v198;
                                                            v144 = __ROR4__(v198, 8);
                                                            LODWORD(v7) = __ROR4__(v197, 8);
                                                            pcchLength = (size_t)(v188 + 8);
                                                            --v156;
                                                          }
                                                          while ( v156 );
                                                          v141 = v818;
                                                          v135 = v819;
                                                          v137 = v840;
                                                          v139 = (char *)v832;
                                                        }
                                                        v199 = v137 + 8;
                                                        *(_QWORD *)&v139[v137] = v141;
                                                        lpMem = v139;
                                                        v942 = v137 + 8;
                                                        v948 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                                                        v950 = 8LL;
                                                        v938 = 160LL;
                                                        v949 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
                                                        v200 = GetProcessHeap();
                                                        v201 = HeapAlloc(v200, 8u, 0x30uLL);
                                                        v7 = 0LL;
                                                        v202 = v201;
                                                        if ( v201 )
                                                        {
                                                          *v201 = v199;
                                                          v203 = GetProcessHeap();
                                                          v204 = HeapAlloc(v203, 8u, v199);
                                                          v7 = 0LL;
                                                          if ( !v204 )
                                                            goto LABEL_227;
                                                          *((_QWORD *)v202 + 1) = v204;
                                                          memcpy_0(v204, v139, v199);
                                                          v202[4] = 160;
                                                          v205 = GetProcessHeap();
                                                          v206 = HeapAlloc(v205, 8u, 0xA0uLL);
                                                          v7 = 0LL;
                                                          if ( !v206 )
                                                            goto LABEL_227;
                                                          *((_QWORD *)v202 + 3) = v206;
                                                          *v206 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                                                          v206[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                                                          v206[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                                                          v206[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                                                          v206[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                                                          v206[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                                                          v206[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                                                          v206[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                                                          v206[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                                                          v206[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                                                          v202[8] = 8;
                                                          v207 = GetProcessHeap();
                                                          v208 = HeapAlloc(v207, 8u, 8uLL);
                                                          v7 = 0LL;
                                                          if ( v208 )
                                                          {
                                                            *((_QWORD *)v202 + 5) = v208;
                                                            v135 = v202;
                                                            *v208 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                                                            v136 = 0;
                                                            v202 = 0LL;
                                                          }
                                                          else
                                                          {
LABEL_227:
                                                            v136 = -1073741801;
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
                                                            v7 = 0LL;
                                                          }
                                                        }
                                                        else
                                                        {
                                                          v136 = -1073741801;
                                                        }
                                                        if ( v136 >= 0 )
                                                        {
                                                          v875 = v135;
                                                          v135 = 0LL;
                                                        }
                                                      }
                                                      else
                                                      {
                                                        v136 = -1073741823;
                                                      }
                                                      v216 = lpMem;
                                                      if ( lpMem )
                                                      {
                                                        v217 = GetProcessHeap();
                                                        HeapFree(v217, 0, v216);
                                                        v7 = 0LL;
                                                        lpMem = 0LL;
                                                      }
                                                      if ( v135 )
                                                      {
                                                        v218 = (void *)v135[1];
                                                        if ( v218 )
                                                        {
                                                          v219 = GetProcessHeap();
                                                          HeapFree(v219, 0, v218);
                                                          v135[1] = 0LL;
                                                        }
                                                        v220 = (void *)v135[3];
                                                        if ( v220 )
                                                        {
                                                          v221 = GetProcessHeap();
                                                          HeapFree(v221, 0, v220);
                                                          v135[3] = 0LL;
                                                        }
                                                        v222 = (void *)v135[5];
                                                        if ( v222 )
                                                        {
                                                          v223 = GetProcessHeap();
                                                          HeapFree(v223, 0, v222);
                                                          v135[5] = 0LL;
                                                        }
                                                        v224 = GetProcessHeap();
                                                        HeapFree(v224, 0, v135);
                                                        v7 = 0LL;
                                                      }
                                                      v124 = v846;
                                                    }
                                                    else
                                                    {
                                                      v136 = -1073741811;
                                                    }
                                                    v2 = v136 | 0x10000000;
                                                    v815 = v2;
                                                    if ( v2 < 0 )
                                                      goto LABEL_471;
                                                    v225 = (const void **)v875;
                                                    dwBytes = 4;
                                                    v226 = RtlUIntAdd(4u, *(_DWORD *)v875, (int *)&dwBytes);
                                                    if ( v226 < 0
                                                      || (v226 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v226 < 0)
                                                      || (v226 = RtlUIntAdd(
                                                                   dwBytes,
                                                                   *((_DWORD *)v225 + 4),
                                                                   (int *)&dwBytes),
                                                          v226 < 0)
                                                      || (v226 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v226 < 0) )
                                                    {
                                                      v227 = v857;
                                                    }
                                                    else
                                                    {
                                                      v226 = RtlUIntAdd(dwBytes, *((_DWORD *)v225 + 8), (int *)&dwBytes);
                                                      v227 = v857;
                                                      if ( v226 >= 0 )
                                                        v227 = dwBytes;
                                                      v857 = v227;
                                                    }
                                                    if ( v226 >= 0 )
                                                    {
                                                      v228 = v227;
                                                      v229 = GetProcessHeap();
                                                      v230 = HeapAlloc(v229, 8u, v228);
                                                      v7 = 0LL;
                                                      v231 = v230;
                                                      if ( v230 )
                                                      {
                                                        *v230 = *(_DWORD *)v225;
                                                        v951 = (SIZE_T)v230;
                                                        v226 = RtlULongLongAdd(
                                                                 (unsigned __int64)v230,
                                                                 4LL,
                                                                 (__int64 *)&v951);
                                                        if ( v226 >= 0 )
                                                        {
                                                          memcpy_0((void *)v951, v225[1], *(unsigned int *)v225);
                                                          v232 = RtlULongLongAdd(
                                                                   v951,
                                                                   *(unsigned int *)v225,
                                                                   (__int64 *)&v951);
                                                          v7 = 0LL;
                                                          v226 = v232;
                                                          if ( v232 >= 0 )
                                                          {
                                                            v233 = v951;
                                                            *(_DWORD *)v951 = *((_DWORD *)v225 + 4);
                                                            v226 = RtlULongLongAdd(v233, 4LL, (__int64 *)&v951);
                                                            if ( v226 >= 0 )
                                                            {
                                                              memcpy_0(
                                                                (void *)v951,
                                                                v225[3],
                                                                *((unsigned int *)v225 + 4));
                                                              v234 = RtlULongLongAdd(
                                                                       v951,
                                                                       *((unsigned int *)v225 + 4),
                                                                       (__int64 *)&v951);
                                                              v7 = 0LL;
                                                              v226 = v234;
                                                              if ( v234 >= 0 )
                                                              {
                                                                v235 = v951;
                                                                *(_DWORD *)v951 = *((_DWORD *)v225 + 8);
                                                                v226 = RtlULongLongAdd(v235, 4LL, (__int64 *)&v951);
                                                                if ( v226 >= 0 )
                                                                {
                                                                  memcpy_0(
                                                                    (void *)v951,
                                                                    v225[5],
                                                                    *((unsigned int *)v225 + 8));
                                                                  v236 = RtlULongLongAdd(
                                                                           v951,
                                                                           *((unsigned int *)v225 + 8),
                                                                           (__int64 *)&v951);
                                                                  v7 = 0LL;
                                                                  v226 = v236;
                                                                  if ( v236 >= 0 )
                                                                  {
                                                                    v124 = v857;
                                                                    v822 = v231;
                                                                    v231 = 0LL;
                                                                  }
                                                                }
                                                              }
                                                            }
                                                          }
                                                        }
                                                        if ( v231 )
                                                        {
                                                          v237 = GetProcessHeap();
                                                          HeapFree(v237, 0, v231);
                                                          v7 = 0LL;
                                                        }
                                                      }
                                                      else
                                                      {
                                                        v226 = -1073741801;
                                                      }
                                                    }
                                                    v2 = v226 | 0x10000000;
                                                    v815 = v2;
                                                    if ( v2 < 0 )
                                                      goto LABEL_471;
                                                    v905 = v7;
                                                    v885 = v7;
                                                    v238 = v7;
                                                    v911 = v7;
                                                    v886 = v7;
                                                    v858 = 8;
                                                    v239 = RtlUIntAdd(8u, dwBytes_4, (int *)&v858);
                                                    v2 = v239 | 0x10000000;
                                                    v815 = v239 | 0x10000000;
                                                    if ( v239 >= 0 )
                                                    {
                                                      v241 = (v858 + 7) & 0xFFFFFFF8;
                                                      if ( v241 >= v858 )
                                                      {
                                                        v872 = (v858 + 7) & 0xFFFFFFF8;
                                                        v242 = RtlUIntAdd(v241, v240, (int *)&v872);
                                                        v243 = v870;
                                                        v2 = v242;
                                                        v815 = v242;
                                                        if ( v242 >= 0 )
                                                          v243 = v872;
                                                        v870 = v243;
                                                      }
                                                      else
                                                      {
                                                        v2 = -1073741675;
                                                        v815 = -1073741675;
                                                      }
                                                      if ( v2 < 0 )
                                                        goto LABEL_471;
                                                      if ( Src == (void *)v7 || (unsigned int)Size <= 1 )
                                                        goto LABEL_283;
                                                      v244 = (unsigned int *)Src;
                                                      v819 = Src;
                                                      do
                                                      {
                                                        v245 = *v244;
                                                        v815 = RtlULongLongAdd(
                                                                 (unsigned __int64)v244,
                                                                 4LL,
                                                                 (__int64 *)&v819);
                                                        v2 = v815;
                                                        if ( v815 < 0 )
                                                          goto LABEL_293;
                                                        v815 = RtlULongLongAdd(
                                                                 (unsigned __int64)v819,
                                                                 v245,
                                                                 (__int64 *)&v819);
                                                        v2 = v815;
                                                        if ( v815 < 0 )
                                                          goto LABEL_293;
                                                        v244 = (unsigned int *)v819;
                                                      }
                                                      while ( v246 == -1 );
                                                      v815 = RtlULongLongAdd(
                                                               (unsigned __int64)v819,
                                                               4LL,
                                                               (__int64 *)&v819);
                                                      v2 = v815;
                                                      if ( v815 < 0 )
                                                      {
LABEL_293:
                                                        v7 = 0LL;
                                                      }
                                                      else
                                                      {
                                                        v248 = v819;
                                                        v885 = v247;
                                                        if ( !v247 )
                                                          v248 = 0LL;
                                                        v7 = 0LL;
                                                        v905 = (size_t)v248;
                                                      }
                                                      if ( v2 < 0 )
                                                        goto LABEL_471;
                                                      if ( (unsigned int)Size <= 2 )
                                                      {
LABEL_283:
                                                        v2 = -1073741811;
                                                        v815 = -1073741811;
                                                      }
                                                      else
                                                      {
                                                        v249 = (unsigned int *)Src;
                                                        v819 = Src;
                                                        do
                                                        {
                                                          v250 = *v249;
                                                          v815 = RtlULongLongAdd(
                                                                   (unsigned __int64)v249,
                                                                   4LL,
                                                                   (__int64 *)&v819);
                                                          v2 = v815;
                                                          if ( v815 < 0 )
                                                            goto LABEL_304;
                                                          v815 = RtlULongLongAdd(
                                                                   (unsigned __int64)v819,
                                                                   v250,
                                                                   (__int64 *)&v819);
                                                          v2 = v815;
                                                          if ( v815 < 0 )
                                                            goto LABEL_304;
                                                          v249 = (unsigned int *)v819;
                                                        }
                                                        while ( (unsigned int)(v252 + 1) < 2 );
                                                        v815 = RtlULongLongAdd(
                                                                 (unsigned __int64)v819,
                                                                 4LL,
                                                                 (__int64 *)&v819);
                                                        v2 = v815;
                                                        if ( v815 < 0 )
                                                        {
LABEL_304:
                                                          v7 = 0LL;
                                                        }
                                                        else
                                                        {
                                                          v254 = v819;
                                                          v238 = v253;
                                                          v886 = v253;
                                                          if ( !v253 )
                                                            v254 = 0LL;
                                                          v7 = 0LL;
                                                          v911 = (size_t)v254;
                                                        }
                                                        if ( v2 < 0 )
                                                          goto LABEL_471;
                                                        dwBytes = 4;
                                                        v815 = RtlUIntAdd(4u, v251, (int *)&dwBytes);
                                                        v2 = v815;
                                                        if ( v815 < 0
                                                          || (v815 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes),
                                                              v2 = v815,
                                                              v815 < 0)
                                                          || (v815 = RtlUIntAdd(dwBytes, v255, (int *)&dwBytes),
                                                              v2 = v815,
                                                              v815 < 0)
                                                          || (v815 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes),
                                                              v2 = v815,
                                                              v815 < 0) )
                                                        {
                                                          v256 = v868;
                                                        }
                                                        else
                                                        {
                                                          v2 = RtlUIntAdd(dwBytes, v238, (int *)&dwBytes);
                                                          v815 = v2;
                                                          v256 = v868;
                                                          if ( v2 >= 0 )
                                                            v256 = dwBytes;
                                                          v868 = v256;
                                                        }
                                                        if ( v2 < 0 )
                                                          goto LABEL_471;
                                                        if ( v256 > 0x400000 )
                                                        {
                                                          v2 = -2147418113;
LABEL_470:
                                                          v815 = v2;
                                                          goto LABEL_471;
                                                        }
                                                        v837 = v256;
                                                      }
                                                    }
                                                    if ( v2 < 0 )
                                                      goto LABEL_471;
                                                    v257 = v837;
                                                    v258 = GetProcessHeap();
                                                    v259 = (unsigned int *)HeapAlloc(v258, 8u, v257);
                                                    v7 = 0LL;
                                                    if ( v259 )
                                                    {
                                                      v260 = v259;
                                                      v827 = (size_t)v259;
                                                      v2 = 0x10000000;
                                                    }
                                                    else
                                                    {
                                                      v260 = (unsigned int *)v827;
                                                      v2 = -805306345;
                                                    }
                                                    v261 = v822;
                                                    v815 = v2;
                                                    if ( v2 < 0 )
                                                    {
LABEL_472:
                                                      v394 = n;
                                                      if ( n )
                                                      {
                                                        v395 = GetProcessHeap();
                                                        HeapFree(v395, 0, v394);
                                                        v7 = 0LL;
                                                      }
                                                      v396 = v875;
                                                      if ( v875 )
                                                      {
                                                        v397 = (void *)*((_QWORD *)v875 + 1);
                                                        if ( v397 )
                                                        {
                                                          v398 = GetProcessHeap();
                                                          HeapFree(v398, 0, v397);
                                                          v396[1] = 0LL;
                                                        }
                                                        v399 = (void *)v396[3];
                                                        if ( v399 )
                                                        {
                                                          v400 = GetProcessHeap();
                                                          HeapFree(v400, 0, v399);
                                                          v396[3] = 0LL;
                                                        }
                                                        v401 = (void *)v396[5];
                                                        if ( v401 )
                                                        {
                                                          v402 = GetProcessHeap();
                                                          HeapFree(v402, 0, v401);
                                                          v396[5] = 0LL;
                                                        }
                                                        v403 = GetProcessHeap();
                                                        HeapFree(v403, 0, v396);
                                                        v7 = 0LL;
                                                        v875 = 0LL;
                                                      }
                                                      if ( v261 )
                                                      {
                                                        v404 = GetProcessHeap();
                                                        HeapFree(v404, 0, v261);
                                                        v7 = 0LL;
                                                      }
                                                      v405 = (void *)v827;
                                                      if ( v827 )
                                                      {
                                                        v406 = GetProcessHeap();
                                                        HeapFree(v406, 0, v405);
                                                        v7 = 0LL;
                                                      }
                                                      v407 = v952;
                                                      if ( v952 )
                                                      {
                                                        v408 = (void *)*((_QWORD *)v952 + 1);
                                                        if ( v408 )
                                                        {
                                                          v409 = GetProcessHeap();
                                                          HeapFree(v409, 0, v408);
                                                          v407[1] = 0LL;
                                                        }
                                                        v410 = (void *)v407[3];
                                                        if ( v410 )
                                                        {
                                                          v411 = GetProcessHeap();
                                                          HeapFree(v411, 0, v410);
                                                          v407[3] = 0LL;
                                                        }
                                                        v412 = (void *)v407[5];
                                                        if ( v412 )
                                                        {
                                                          v413 = GetProcessHeap();
                                                          HeapFree(v413, 0, v412);
                                                          v407[5] = 0LL;
                                                        }
                                                        v414 = GetProcessHeap();
                                                        HeapFree(v414, 0, v407);
                                                        v7 = 0LL;
                                                      }
                                                      v415 = v835;
                                                      if ( v835 )
                                                      {
                                                        v416 = GetProcessHeap();
                                                        HeapFree(v416, 0, v415);
                                                        v7 = 0LL;
                                                      }
                                                      if ( v2 < 0 )
                                                        goto LABEL_575;
                                                      if ( !LODWORD(v844[0]) )
                                                        goto LABEL_498;
                                                      if ( v844[1] == (LPVOID)v7 || LODWORD(v844[0]) <= (unsigned int)v7 )
                                                      {
                                                        v2 = -1073741811;
                                                        v815 = -1073741811;
                                                      }
                                                      else
                                                      {
                                                        pcchLength = (size_t)v844[1];
                                                        v815 = RtlULongLongAdd(
                                                                 (unsigned __int64)v844[1],
                                                                 4LL,
                                                                 (__int64 *)&pcchLength);
                                                        v2 = v815;
                                                        if ( v815 < 0 )
                                                        {
                                                          v417 = v888;
                                                          v418 = v913;
                                                        }
                                                        else
                                                        {
                                                          v418 = (int *)pcchLength;
                                                          v888 = v417;
                                                          if ( !v417 )
                                                            v418 = (int *)v7;
                                                          v913 = v418;
                                                        }
                                                        if ( v815 < 0 )
                                                          goto LABEL_575;
                                                        if ( v417 != 4 )
                                                          goto LABEL_510;
                                                        v845 = *v418;
                                                      }
                                                      if ( v2 < 0 )
                                                        goto LABEL_575;
                                                      v2 = v845;
                                                      if ( v845 == -805306333 )
                                                        v2 = -2147024774;
                                                      v815 = v2;
                                                      v845 = v2;
                                                      if ( v2 != -2147024774 && v2 < 0 )
                                                        goto LABEL_575;
                                                      if ( LODWORD(v844[0]) != 6 )
                                                      {
LABEL_498:
                                                        v2 = -1073425151;
                                                        goto LABEL_499;
                                                      }
                                                      if ( v844[1] == (LPVOID)v7 )
                                                      {
                                                        v2 = -1073741811;
                                                        v815 = -1073741811;
                                                        goto LABEL_533;
                                                      }
                                                      v419 = v844[1];
                                                      v819 = v844[1];
                                                      while ( 1 )
                                                      {
                                                        v815 = RtlULongLongAdd(
                                                                 (unsigned __int64)v419,
                                                                 4LL,
                                                                 (__int64 *)&v819);
                                                        v2 = v815;
                                                        if ( v815 < 0 )
                                                          break;
                                                        v421 = RtlULongLongAdd(
                                                                 (unsigned __int64)v819,
                                                                 v420,
                                                                 (__int64 *)&v819);
                                                        v7 = 0LL;
                                                        v815 = v421;
                                                        v2 = v421;
                                                        if ( v421 < 0 )
                                                          goto LABEL_529;
                                                        v419 = v819;
                                                        if ( v422 != -1 )
                                                        {
                                                          v815 = RtlULongLongAdd(
                                                                   (unsigned __int64)v819,
                                                                   4LL,
                                                                   (__int64 *)&v819);
                                                          v2 = v815;
                                                          if ( v815 >= 0 )
                                                          {
                                                            v424 = v819;
                                                            v890 = v423;
                                                            if ( !v423 )
                                                              v424 = (_QWORD *)v7;
                                                            v914 = v424;
LABEL_530:
                                                            if ( v2 < 0 )
                                                              goto LABEL_575;
                                                            if ( v423 != 8 )
                                                              goto LABEL_510;
                                                            v919 = *v424;
LABEL_533:
                                                            if ( v2 < 0 )
                                                              goto LABEL_575;
                                                            if ( v844[1] == (LPVOID)v7 )
                                                            {
                                                              v2 = -1073741811;
                                                              v815 = -1073741811;
                                                              goto LABEL_549;
                                                            }
                                                            v425 = v844[1];
                                                            v819 = v844[1];
                                                            while ( 1 )
                                                            {
                                                              v815 = RtlULongLongAdd(
                                                                       (unsigned __int64)v425,
                                                                       4LL,
                                                                       (__int64 *)&v819);
                                                              v2 = v815;
                                                              if ( v815 < 0 )
                                                                break;
                                                              v427 = RtlULongLongAdd(
                                                                       (unsigned __int64)v819,
                                                                       v426,
                                                                       (__int64 *)&v819);
                                                              v7 = 0LL;
                                                              v815 = v427;
                                                              v2 = v427;
                                                              if ( v427 < 0 )
                                                                goto LABEL_545;
                                                              v425 = v819;
                                                              if ( (unsigned int)(v428 + 1) >= 2 )
                                                              {
                                                                v815 = RtlULongLongAdd(
                                                                         (unsigned __int64)v819,
                                                                         4LL,
                                                                         (__int64 *)&v819);
                                                                v2 = v815;
                                                                if ( v815 >= 0 )
                                                                {
                                                                  v430 = v819;
                                                                  v891 = v429;
                                                                  if ( !v429 )
                                                                    v430 = (_DWORD *)v7;
                                                                  v915 = v430;
LABEL_546:
                                                                  if ( v2 < 0 )
                                                                    goto LABEL_575;
                                                                  if ( v429 == 4 )
                                                                  {
                                                                    v897 = *v430;
LABEL_549:
                                                                    if ( v2 >= 0 )
                                                                    {
                                                                      if ( v844[1] == (LPVOID)v7 )
                                                                      {
                                                                        v2 = -1073741811;
                                                                        goto LABEL_499;
                                                                      }
                                                                      v431 = v844[1];
                                                                      v819 = v844[1];
                                                                      while ( 1 )
                                                                      {
                                                                        v815 = RtlULongLongAdd(
                                                                                 (unsigned __int64)v431,
                                                                                 4LL,
                                                                                 (__int64 *)&v819);
                                                                        v2 = v815;
                                                                        if ( v815 < 0 )
                                                                          break;
                                                                        v815 = RtlULongLongAdd(
                                                                                 (unsigned __int64)v819,
                                                                                 v432,
                                                                                 (__int64 *)&v819);
                                                                        v2 = v815;
                                                                        if ( v815 < 0 )
                                                                          break;
                                                                        v431 = v819;
                                                                        if ( (unsigned int)(v433 + 1) >= 3 )
                                                                        {
                                                                          v815 = RtlULongLongAdd(
                                                                                   (unsigned __int64)v819,
                                                                                   4LL,
                                                                                   (__int64 *)&v819);
                                                                          v2 = v815;
                                                                          if ( v815 >= 0 )
                                                                          {
                                                                            v435 = v819;
                                                                            v892 = v434;
                                                                            if ( !v434 )
                                                                              v435 = 0LL;
                                                                            v916 = v435;
                                                                          }
                                                                          break;
                                                                        }
                                                                      }
                                                                      if ( v2 < 0 )
                                                                        goto LABEL_574;
                                                                      v436 = (unsigned int *)v844[1];
                                                                      v819 = v844[1];
                                                                      do
                                                                      {
                                                                        v437 = *v436;
                                                                        v815 = RtlULongLongAdd(
                                                                                 (unsigned __int64)v436,
                                                                                 4LL,
                                                                                 (__int64 *)&v819);
                                                                        v2 = v815;
                                                                        if ( v815 < 0 )
                                                                          goto LABEL_569;
                                                                        v815 = RtlULongLongAdd(
                                                                                 (unsigned __int64)v819,
                                                                                 v437,
                                                                                 (__int64 *)&v819);
                                                                        v2 = v815;
                                                                        if ( v815 < 0 )
                                                                          goto LABEL_569;
                                                                        v436 = (unsigned int *)v819;
                                                                      }
                                                                      while ( (unsigned int)(v438 + 1) < 4 );
                                                                      v815 = RtlULongLongAdd(
                                                                               (unsigned __int64)v819,
                                                                               4LL,
                                                                               (__int64 *)&v819);
                                                                      v2 = v815;
                                                                      if ( v815 < 0 )
                                                                      {
LABEL_569:
                                                                        v439 = v894;
                                                                        v440 = v917;
                                                                        goto LABEL_570;
                                                                      }
                                                                      v440 = (unsigned int *)v819;
                                                                      v894 = v439;
                                                                      if ( !v439 )
                                                                        v440 = 0LL;
                                                                      v917 = v440;
LABEL_570:
                                                                      if ( v2 < 0 )
                                                                      {
                                                                        v474 = v895;
                                                                      }
                                                                      else
                                                                      {
                                                                        if ( v439 != 4 )
                                                                          goto LABEL_572;
                                                                        v474 = *v440;
                                                                        v895 = *v440;
                                                                      }
                                                                      if ( v2 < 0 )
                                                                        goto LABEL_574;
                                                                      v475 = (unsigned int *)v844[1];
                                                                      v819 = v844[1];
                                                                      do
                                                                      {
                                                                        v476 = *v475;
                                                                        v815 = RtlULongLongAdd(
                                                                                 (unsigned __int64)v475,
                                                                                 4LL,
                                                                                 (__int64 *)&v819);
                                                                        v2 = v815;
                                                                        if ( v815 < 0 )
                                                                          goto LABEL_615;
                                                                        v815 = RtlULongLongAdd(
                                                                                 (unsigned __int64)v819,
                                                                                 v476,
                                                                                 (__int64 *)&v819);
                                                                        v2 = v815;
                                                                        if ( v815 < 0 )
                                                                          goto LABEL_615;
                                                                        v475 = (unsigned int *)v819;
                                                                      }
                                                                      while ( (unsigned int)(v479 + 1) < 5 );
                                                                      v815 = RtlULongLongAdd(
                                                                               (unsigned __int64)v819,
                                                                               4LL,
                                                                               (__int64 *)&v819);
                                                                      v2 = v815;
                                                                      if ( v815 < 0 )
                                                                      {
LABEL_615:
                                                                        v480 = v896;
                                                                        v481 = v918;
                                                                        goto LABEL_616;
                                                                      }
                                                                      v481 = v819;
                                                                      v896 = v480;
                                                                      if ( !v480 )
                                                                        v481 = 0LL;
                                                                      v918 = v481;
LABEL_616:
                                                                      if ( v2 < 0 )
                                                                      {
                                                                        v482 = v867;
LABEL_620:
                                                                        if ( v2 < 0 )
                                                                          goto LABEL_574;
                                                                        if ( v900 != v919 )
                                                                        {
                                                                          v2 = -1073425151;
                                                                          goto LABEL_573;
                                                                        }
                                                                        v865 = v897;
                                                                        v874 = v474;
                                                                        v860 = v482;
                                                                        if ( v474 > 4 || v477 > 4 )
                                                                        {
                                                                          v2 = -2147024774;
                                                                          goto LABEL_573;
                                                                        }
                                                                        memcpy_0(v901, v478, v477);
                                                                        v7 = 0LL;
                                                                        if ( v845 )
                                                                          v2 = v845;
LABEL_499:
                                                                        v815 = v2;
                                                                      }
                                                                      else
                                                                      {
                                                                        if ( v480 == 4 )
                                                                        {
                                                                          v482 = *v481;
                                                                          v867 = *v481;
                                                                          goto LABEL_620;
                                                                        }
LABEL_572:
                                                                        v2 = -1073741789;
LABEL_573:
                                                                        v815 = v2;
LABEL_574:
                                                                        v7 = 0LL;
                                                                      }
                                                                    }
LABEL_575:
                                                                    v3 = v824;
LABEL_576:
                                                                    v4 = v821;
                                                                    goto LABEL_577;
                                                                  }
LABEL_510:
                                                                  v2 = -1073741789;
                                                                  goto LABEL_499;
                                                                }
LABEL_545:
                                                                v429 = v891;
                                                                v430 = v915;
                                                                goto LABEL_546;
                                                              }
                                                            }
                                                            v7 = 0LL;
                                                            goto LABEL_545;
                                                          }
LABEL_529:
                                                          v423 = v890;
                                                          v424 = v914;
                                                          goto LABEL_530;
                                                        }
                                                      }
                                                      v7 = 0LL;
                                                      goto LABEL_529;
                                                    }
                                                    if ( !v822 || !v260 )
                                                    {
                                                      v2 = -2147024809;
LABEL_338:
                                                      v815 = v2;
                                                      goto LABEL_472;
                                                    }
                                                    v936 = v837;
                                                    v934[0] = v822;
                                                    v935 = v124;
                                                    v934[1] = v260;
                                                    v937 = 0;
                                                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                                      && (ProcAddress = GetProcAddress(
                                                                          phModule,
                                                                          "NtQuerySystemInformation")) != 0LL )
                                                    {
                                                      v265 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(
                                                               134LL,
                                                               v934);
                                                      v263 = v837;
                                                      v2 = v265 | 0x10000000;
                                                      if ( v265 >= 0 )
                                                        v263 = v936;
                                                      v837 = v263;
                                                    }
                                                    else
                                                    {
                                                      LastError = GetLastError();
                                                      v815 = LastError;
                                                      v2 = LastError;
                                                      if ( LastError > 0 )
                                                      {
                                                        v2 = (unsigned __int16)LastError | 0x80070000;
                                                        v815 = v2;
                                                      }
                                                      v263 = v837;
                                                      if ( v2 < 0 )
                                                        goto LABEL_336;
                                                      v2 = -2147467259;
                                                    }
                                                    v815 = v2;
LABEL_336:
                                                    v7 = 0LL;
                                                    if ( v2 == -805306333 )
                                                    {
                                                      v2 = -2147024774;
                                                      goto LABEL_338;
                                                    }
                                                    if ( v2 < 0 )
                                                      goto LABEL_472;
                                                    pcchLength = 0LL;
                                                    v815 = 0;
                                                    v951 = (SIZE_T)v260;
                                                    if ( v263 >= 4 )
                                                    {
                                                      v270 = *v260;
                                                      v266 = RtlULongLongAdd(
                                                               (unsigned __int64)v260,
                                                               4LL,
                                                               (__int64 *)&v951);
                                                      if ( v266 < 0 )
                                                        goto LABEL_342;
                                                      v266 = RtlUIntAdd(0, v271, &v815);
                                                      if ( v266 < 0 )
                                                        goto LABEL_342;
                                                      if ( v272 - v815 >= (unsigned int)v270 )
                                                      {
                                                        v832 = (void *)v951;
                                                        v266 = RtlULongLongAdd(
                                                                 v951,
                                                                 (unsigned int)v270,
                                                                 (__int64 *)&v951);
                                                        if ( v266 < 0 )
                                                          goto LABEL_342;
                                                        v266 = RtlUIntAdd(v815, v270, &v815);
                                                        if ( v266 < 0 )
                                                          goto LABEL_342;
                                                        if ( v273 - v815 >= (unsigned int)v274 )
                                                        {
                                                          v275 = *(unsigned int *)v951;
                                                          v266 = RtlULongLongAdd(v951, v274, (__int64 *)&v951);
                                                          if ( v266 < 0 )
                                                            goto LABEL_342;
                                                          v266 = RtlUIntAdd(v815, v276, &v815);
                                                          if ( v266 < 0 )
                                                            goto LABEL_342;
                                                          if ( v277 - v815 >= (unsigned int)v275 )
                                                          {
                                                            v847 = (void *)v951;
                                                            v266 = RtlULongLongAdd(
                                                                     v951,
                                                                     (unsigned int)v275,
                                                                     (__int64 *)&v951);
                                                            if ( v266 < 0 )
                                                              goto LABEL_342;
                                                            v266 = RtlUIntAdd(v815, v275, &v815);
                                                            if ( v266 < 0 )
                                                              goto LABEL_342;
                                                            if ( v278 - v815 >= (unsigned int)v279 )
                                                            {
                                                              v280 = *(unsigned int *)v951;
                                                              v266 = RtlULongLongAdd(v951, v279, (__int64 *)&v951);
                                                              if ( v266 < 0 )
                                                                goto LABEL_342;
                                                              v266 = RtlUIntAdd(v815, v281, &v815);
                                                              if ( v266 < 0 )
                                                                goto LABEL_342;
                                                              if ( v282 - v815 >= (unsigned int)v280 )
                                                              {
                                                                v266 = RtlUIntAdd(v815, v280, &v815);
                                                                if ( v266 < 0 )
                                                                  goto LABEL_342;
                                                                if ( v283 == v815
                                                                  && (unsigned int)(v270 + v280 + v275) + 12LL == v283 )
                                                                {
                                                                  v284 = GetProcessHeap();
                                                                  v285 = HeapAlloc(v284, 8u, 0x30uLL);
                                                                  v7 = 0LL;
                                                                  v286 = (size_t)v285;
                                                                  if ( !v285 )
                                                                  {
                                                                    v266 = -1073741801;
LABEL_388:
                                                                    v267 = (_DWORD *)pcchLength;
                                                                    v303 = 0LL;
                                                                    if ( v266 < 0 )
                                                                    {
                                                                      v303 = (_QWORD *)pcchLength;
                                                                      v267 = 0LL;
                                                                    }
                                                                    v952 = v267;
                                                                    if ( v303 )
                                                                    {
                                                                      v304 = (void *)v303[1];
                                                                      if ( v304 )
                                                                      {
                                                                        v305 = GetProcessHeap();
                                                                        HeapFree(v305, 0, v304);
                                                                        v303[1] = 0LL;
                                                                      }
                                                                      v306 = (void *)v303[3];
                                                                      if ( v306 )
                                                                      {
                                                                        v307 = GetProcessHeap();
                                                                        HeapFree(v307, 0, v306);
                                                                        v303[3] = 0LL;
                                                                      }
                                                                      v308 = (void *)v303[5];
                                                                      if ( v308 )
                                                                      {
                                                                        v309 = GetProcessHeap();
                                                                        HeapFree(v309, 0, v308);
                                                                        v303[5] = 0LL;
                                                                      }
                                                                      v310 = GetProcessHeap();
                                                                      HeapFree(v310, 0, v303);
                                                                      v7 = 0LL;
                                                                      v952 = v267;
                                                                    }
LABEL_343:
                                                                    v2 = v266 | 0x10000000;
                                                                    v815 = v2;
                                                                    if ( v2 >= 0 )
                                                                    {
                                                                      v864 = (int *)v7;
                                                                      v268 = (int *)v7;
                                                                      v840 = v7;
                                                                      v269 = v7;
                                                                      if ( !v267
                                                                        || (v311 = (unsigned __int8 *)*((_QWORD *)v267 + 1),
                                                                            (v819 = v311) == 0LL)
                                                                        || *v267 == (_DWORD)v7 )
                                                                      {
                                                                        v2 = -805306355;
                                                                        goto LABEL_470;
                                                                      }
                                                                      v312 = (unsigned int)*v267;
                                                                      dwBytes_4 = v7;
                                                                      if ( v312 )
                                                                      {
                                                                        v313 = v312 - 8;
                                                                        pcchLength = v313;
                                                                        v314 = DirectUI::HAlloc((DirectUI *)v313);
                                                                        v7 = 0LL;
                                                                        v847 = v314;
                                                                        v316 = (DirectUI *)v314;
                                                                        if ( v314 )
                                                                        {
                                                                          v951 = 0x7F1137FAB69605ELL;
                                                                          LOBYTE(v315) = 0;
                                                                          v317 = v311;
                                                                          v818 = 0;
                                                                          v318 = v314;
                                                                          v319 = 0;
                                                                          v320 = v313 & 7;
                                                                          if ( (v313 & 7) != 0 )
                                                                          {
                                                                            LODWORD(v823) = 0;
                                                                            v815 = 0;
                                                                            v321 = 0;
                                                                            v322 = 56;
                                                                            do
                                                                            {
                                                                              v323 = *v317++;
                                                                              if ( v319 >= 4 )
                                                                              {
                                                                                v324 = v815;
                                                                                v321 |= v323 << v322;
                                                                              }
                                                                              else
                                                                              {
                                                                                v324 = (v323 << (v322 - 32)) | v815;
                                                                                v815 = v324;
                                                                              }
                                                                              ++v319;
                                                                              v322 -= 8;
                                                                            }
                                                                            while ( v319 < (int)v320 );
                                                                            LODWORD(v823) = v321;
                                                                            LODWORD(v7) = v324 ^ 0x92F65A5;
                                                                            v325 = v321 ^ 0x699A899C;
                                                                            v326 = 0;
                                                                            v327 = v324 ^ 0x92F65A5;
                                                                            v328 = v325;
                                                                            if ( (v313 & 7) != 0 )
                                                                            {
                                                                              do
                                                                              {
                                                                                v832 = v318 + 1;
                                                                                if ( v326 >= 4 )
                                                                                {
                                                                                  v328 = __ROL4__(v328, 8);
                                                                                  v329 = v328;
                                                                                }
                                                                                else
                                                                                {
                                                                                  v327 = __ROL4__(v327, 8);
                                                                                  v329 = v327;
                                                                                }
                                                                                *v318 = v329;
                                                                                ++v326;
                                                                                v318 = v832;
                                                                              }
                                                                              while ( v326 < (int)v320 );
                                                                            }
                                                                            if ( v320 <= 4 )
                                                                            {
                                                                              v319 = 0;
                                                                              if ( v320 < 4 )
                                                                                LODWORD(v7) = (unsigned int)v7 >> (8 * (4 - v320)) << (8 * (4 - v320));
                                                                            }
                                                                            else
                                                                            {
                                                                              v319 = v325 >> (8 * (8 - v320)) << (8 * (8 - v320));
                                                                            }
                                                                          }
                                                                          else
                                                                          {
                                                                            LODWORD(v823) = -1;
                                                                            v815 = 0;
                                                                          }
                                                                          v330 = v313 >> 3;
                                                                          if ( v313 >> 3 )
                                                                          {
                                                                            v315 = v318 + 7;
                                                                            v331 = HIDWORD(v951);
                                                                            v332 = v317 + 2;
                                                                            v333 = v823;
                                                                            v334 = v815;
                                                                            LODWORD(v820) = WORD1(v951);
                                                                            dwBytes = 24670;
                                                                            v335 = WORD2(v951);
                                                                            do
                                                                            {
                                                                              v336 = *(v332 - 1) | (*(v332 - 2) << 8);
                                                                              v337 = v332[2] << 8;
                                                                              v338 = *v332;
                                                                              v332 += 8;
                                                                              v339 = *(v332 - 7) | ((v338 | (v336 << 8)) << 8);
                                                                              v340 = v339 ^ v7;
                                                                              v341 = *(v332 - 3) | ((*(v332 - 4) | ((*(v332 - 5) | v337) << 8)) << 8);
                                                                              v342 = v340 ^ v331 ^ 0xAB69605E ^ v341 ^ v319;
                                                                              v343 = (__ROL4__(v342, 10)
                                                                                    + v335
                                                                                    * __ROL4__(v342 + 1419157410, 5)) ^ v340;
                                                                              v344 = (WORD1(v951)
                                                                                    * __ROR4__(v343 + v331, 9)
                                                                                    - __ROL4__(v343, 2)) ^ v342;
                                                                              v345 = (dwBytes * (v344 - v335)
                                                                                    - (v344 >> 13)) ^ v343;
                                                                              v346 = (HIWORD(v951)
                                                                                    * __ROL4__(WORD1(v951) ^ v345, 6)
                                                                                    - __ROL4__(v345, 2)) ^ v344;
                                                                              v347 = (v331 - (v346 ^ 0xAB69605E)) ^ v345;
                                                                              v348 = (v820 * (v347 ^ v335)) ^ __ROR4__(v347, 6) ^ v346;
                                                                              v349 = (__ROL4__(v348, 2)
                                                                                    + dwBytes
                                                                                    * __ROR4__(v348 + v331, 15)) ^ v347;
                                                                              v350 = (HIWORD(v951)
                                                                                    * __ROR4__(v349 + 1419157410, 14)
                                                                                    - __ROL4__(v349, 8)) ^ v348;
                                                                              v351 = __ROR4__(v350, 10) ^ (v335 * __ROR4__(v350 ^ 0xAB69605E, 12)) ^ v349;
                                                                              v352 = (v351 >> 10) ^ (WORD1(v951) * (HIWORD(v951) ^ v351)) ^ v350;
                                                                              v353 = (HIWORD(v951)
                                                                                    * (dwBytes + __ROR4__(~v352, 5))) ^ v351;
                                                                              v354 = (v353 - HIWORD(v951)) ^ 0xAB69605E ^ v352;
                                                                              v355 = ((v354 >> 2)
                                                                                    + v335
                                                                                    * __ROL4__(HIWORD(v951) ^ v354, 2)) ^ v353;
                                                                              v356 = (__ROL4__(v355, 7)
                                                                                    + WORD1(v951)
                                                                                    * __ROR4__(v355 - v331, 6)) ^ v354;
                                                                              v357 = (dwBytes * (v356 ^ v335)
                                                                                    + __ROR4__(v356, 9)) ^ v355;
                                                                              v358 = (__ROL4__(v357, 7)
                                                                                    + HIWORD(v951)
                                                                                    * __ROL4__(WORD1(v951) ^ v357, 5)) ^ v356;
                                                                              v359 = v331 ^ v358 ^ 0xAB69605E ^ v357;
                                                                              v360 = (v335
                                                                                    * (__ROR4__(v359, 3) - WORD1(v951))) ^ v358;
                                                                              v361 = (dwBytes * __ROR4__(v360 - v331, 1)
                                                                                    - __ROR4__(v360, 6)) ^ v359;
                                                                              v362 = (__ROL4__(v361, 14)
                                                                                    + HIWORD(v951)
                                                                                    * __ROL4__(v361 - 1419157410, 3)) ^ v360;
                                                                              v363 = (v335
                                                                                    * __ROL4__(v362 - 1419157410, 15)
                                                                                    - __ROR4__(v362, 14)) ^ v361;
                                                                              v364 = (v363 >> 3) ^ (WORD1(v951)
                                                                                                  * (dwBytes ^ v363)) ^ v362;
                                                                              v365 = v333 ^ v364;
                                                                              v333 = v341;
                                                                              v366 = v334 ^ __ROL4__(v364, 2) ^ (dwBytes * __ROL4__(v331 ^ v364, 4));
                                                                              v334 = v339;
                                                                              v367 = v366 ^ v363;
                                                                              *(v315 - 4) = v367;
                                                                              *v315 = v365;
                                                                              v315 += 8;
                                                                              v368 = __ROR4__(v367, 8);
                                                                              *(v315 - 13) = v368;
                                                                              v369 = __ROR4__(v365, 8);
                                                                              *(v315 - 9) = v369;
                                                                              v370 = __ROR4__(v368, 8);
                                                                              *(v315 - 14) = v370;
                                                                              v371 = __ROR4__(v369, 8);
                                                                              *(v315 - 10) = v371;
                                                                              v372 = __ROR4__(v370, 8);
                                                                              v373 = __ROR4__(v371, 8);
                                                                              *(v315 - 15) = v372;
                                                                              *(v315 - 11) = v373;
                                                                              v319 = __ROR4__(v373, 8);
                                                                              LODWORD(v7) = __ROR4__(v372, 8);
                                                                              --v330;
                                                                            }
                                                                            while ( v330 );
                                                                            LOBYTE(v315) = v818;
                                                                            v269 = v840;
                                                                            v313 = pcchLength;
                                                                            v316 = (DirectUI *)v847;
                                                                          }
                                                                          v7 = 0LL;
                                                                          for ( j = 0LL; j < v313; ++j )
                                                                            LOBYTE(v315) = *((_BYTE *)v316 + j) ^ (unsigned __int8)v315;
                                                                          if ( (unsigned __int8)v315 == *(_QWORD *)((char *)v819 + v313) )
                                                                          {
                                                                            v268 = (int *)v316;
                                                                            v864 = (int *)v316;
                                                                            v269 = v313;
                                                                            v316 = 0LL;
                                                                            v375 = dwBytes_4;
                                                                          }
                                                                          else
                                                                          {
                                                                            v268 = v864;
                                                                            v375 = -1073425151;
                                                                          }
                                                                          if ( v316 )
                                                                          {
                                                                            DirectUI::HFree(v316, v315);
                                                                            v268 = v864;
                                                                            v7 = 0LL;
                                                                          }
                                                                          if ( v375 >= 0 )
                                                                          {
                                                                            v376 = v268;
                                                                            v835 = v268;
                                                                            v268 = 0LL;
                                                                            v864 = 0LL;
                                                                            v859 = v269;
                                                                            v2 = 0x10000000;
                                                                            goto LABEL_433;
                                                                          }
                                                                        }
                                                                        else
                                                                        {
                                                                          v268 = v864;
                                                                        }
                                                                      }
                                                                      v269 = v859;
                                                                      v2 = -805306367;
                                                                      v376 = (int *)v835;
LABEL_433:
                                                                      v815 = v2;
                                                                      if ( v268 )
                                                                      {
                                                                        v377 = GetProcessHeap();
                                                                        HeapFree(v377, 0, v268);
                                                                        v269 = v859;
                                                                        v7 = 0LL;
                                                                        v864 = 0LL;
                                                                      }
                                                                      if ( v2 < 0 )
                                                                        goto LABEL_471;
                                                                      dwBytes = v7;
                                                                      v819 = v376;
                                                                      if ( v269 >= 4 )
                                                                      {
                                                                        dwBytes_4 = *v376;
                                                                        v379 = RtlULongLongAdd(
                                                                                 (unsigned __int64)v376,
                                                                                 4LL,
                                                                                 (__int64 *)&v819);
                                                                        if ( v379 < 0 )
                                                                          goto LABEL_469;
                                                                        v379 = RtlUIntAdd(0, v378, (int *)&dwBytes);
                                                                        if ( v379 < 0 )
                                                                          goto LABEL_469;
                                                                        if ( v269 - dwBytes >= v380 )
                                                                        {
                                                                          v381 = *(unsigned int *)v819;
                                                                          v379 = RtlULongLongAdd(
                                                                                   (unsigned __int64)v819,
                                                                                   v380,
                                                                                   (__int64 *)&v819);
                                                                          if ( v379 < 0 )
                                                                            goto LABEL_469;
                                                                          v379 = RtlUIntAdd(
                                                                                   dwBytes,
                                                                                   v382,
                                                                                   (int *)&dwBytes);
                                                                          if ( v379 < 0 )
                                                                            goto LABEL_469;
                                                                          if ( v269 - dwBytes >= (unsigned int)v381 )
                                                                          {
                                                                            v379 = RtlUIntAdd(
                                                                                     dwBytes,
                                                                                     v381,
                                                                                     (int *)&dwBytes);
                                                                            if ( v379 < 0 )
                                                                              goto LABEL_469;
                                                                            v384 = v819;
                                                                            if ( (char *)v376 + v269 >= (char *)v819 + v381
                                                                              && v269
                                                                               + (char *)v376
                                                                               - (_BYTE *)v819
                                                                               - v381 < 8 )
                                                                            {
                                                                              LODWORD(v823) = (_DWORD)v383;
                                                                              v385 = v383;
                                                                              v379 = (int)v383;
                                                                              if ( !v819 )
                                                                                goto LABEL_458;
                                                                              v379 = RtlULongLongAdd(
                                                                                       (unsigned __int64)v819,
                                                                                       (unsigned int)v381,
                                                                                       (__int64 *)&v832);
                                                                              if ( v379 < 0 )
                                                                                goto LABEL_466;
                                                                              v387 = v832;
                                                                              if ( v384 < v832 )
                                                                              {
                                                                                do
                                                                                {
                                                                                  v379 = RtlULongLongAdd(
                                                                                           v386,
                                                                                           4LL,
                                                                                           (__int64 *)&v832);
                                                                                  if ( v379 < 0 )
                                                                                    goto LABEL_469;
                                                                                  if ( (unsigned __int64)v832 > v389 )
                                                                                    goto LABEL_461;
                                                                                  v390 = RtlUIntAdd(
                                                                                           4u,
                                                                                           *v388,
                                                                                           (int *)&v820);
                                                                                  v379 = v390;
                                                                                  if ( v390 >= 0 )
                                                                                    v392 = v820;
                                                                                  v887 = v392;
                                                                                  if ( v390 < 0 )
                                                                                    goto LABEL_469;
                                                                                  v379 = RtlULongLongAdd(
                                                                                           v391,
                                                                                           v392,
                                                                                           (__int64 *)&v840);
                                                                                  if ( v379 < 0 )
                                                                                    goto LABEL_469;
                                                                                  v386 = v840;
                                                                                  if ( v840 > (unsigned __int64)v387 )
                                                                                    goto LABEL_461;
                                                                                  LODWORD(v823) = v823 + 1;
                                                                                }
                                                                                while ( v840 < (unsigned __int64)v387 );
                                                                              }
                                                                              if ( (void *)v386 == v387 )
                                                                              {
LABEL_458:
                                                                                if ( (_DWORD)v381 )
                                                                                {
                                                                                  v393 = GetProcessHeap();
                                                                                  v385 = HeapAlloc(v393, 8u, v381);
                                                                                  if ( !v385 )
                                                                                  {
                                                                                    v379 = -1073741801;
                                                                                    goto LABEL_466;
                                                                                  }
                                                                                  v379 = 0;
                                                                                }
                                                                                if ( v384 )
                                                                                  memcpy_0(v385, v384, v381);
                                                                                LODWORD(v844[0]) = v823;
                                                                                v844[1] = v385;
LABEL_466:
                                                                                if ( v379 < 0
                                                                                  || dwBytes_4 == LODWORD(v844[0]) )
                                                                                {
                                                                                  goto LABEL_469;
                                                                                }
                                                                                goto LABEL_468;
                                                                              }
LABEL_461:
                                                                              v379 = -1073741811;
LABEL_469:
                                                                              v2 = v379 | 0x10000000;
                                                                              v7 = 0LL;
                                                                              goto LABEL_470;
                                                                            }
                                                                          }
                                                                        }
                                                                      }
LABEL_468:
                                                                      v379 = -1073741762;
                                                                      goto LABEL_469;
                                                                    }
LABEL_471:
                                                                    v261 = v822;
                                                                    goto LABEL_472;
                                                                  }
                                                                  v287 = v832;
                                                                  if ( v832 )
                                                                  {
                                                                    *(_DWORD *)v285 = v270;
                                                                    v288 = GetProcessHeap();
                                                                    v289 = HeapAlloc(v288, 8u, v270);
                                                                    v7 = 0LL;
                                                                    if ( !v289 )
                                                                    {
LABEL_368:
                                                                      v266 = -1073741801;
                                                                      goto LABEL_380;
                                                                    }
                                                                    *(_QWORD *)(v286 + 8) = v289;
                                                                    memcpy_0(v289, v287, v270);
                                                                    v7 = 0LL;
                                                                  }
                                                                  else
                                                                  {
                                                                    *(_DWORD *)v285 = 0;
                                                                    v285[1] = 0LL;
                                                                  }
                                                                  v290 = v847;
                                                                  if ( v847 )
                                                                  {
                                                                    *(_DWORD *)(v286 + 16) = v275;
                                                                    v291 = GetProcessHeap();
                                                                    v292 = HeapAlloc(v291, 8u, v275);
                                                                    v7 = 0LL;
                                                                    if ( !v292 )
                                                                      goto LABEL_368;
                                                                    *(_QWORD *)(v286 + 24) = v292;
                                                                    memcpy_0(v292, v290, v275);
                                                                    v7 = 0LL;
                                                                  }
                                                                  else
                                                                  {
                                                                    *(_DWORD *)(v286 + 16) = 0;
                                                                    *(_QWORD *)(v286 + 24) = 0LL;
                                                                  }
                                                                  v293 = (const void *)v951;
                                                                  if ( v951 )
                                                                  {
                                                                    *(_DWORD *)(v286 + 32) = v280;
                                                                    v294 = GetProcessHeap();
                                                                    v295 = HeapAlloc(v294, 8u, v280);
                                                                    v7 = 0LL;
                                                                    if ( !v295 )
                                                                      goto LABEL_368;
                                                                    *(_QWORD *)(v286 + 40) = v295;
                                                                    memcpy_0(v295, v293, v280);
                                                                    v7 = 0LL;
                                                                  }
                                                                  else
                                                                  {
                                                                    *(_DWORD *)(v286 + 32) = 0;
                                                                    *(_QWORD *)(v286 + 40) = 0LL;
                                                                  }
                                                                  pcchLength = v286;
                                                                  v266 = 0;
                                                                  v286 = 0LL;
LABEL_380:
                                                                  if ( v286 )
                                                                  {
                                                                    v296 = *(void **)(v286 + 8);
                                                                    if ( v296 )
                                                                    {
                                                                      v297 = GetProcessHeap();
                                                                      HeapFree(v297, 0, v296);
                                                                      *(_QWORD *)(v286 + 8) = 0LL;
                                                                    }
                                                                    v298 = *(void **)(v286 + 24);
                                                                    if ( v298 )
                                                                    {
                                                                      v299 = GetProcessHeap();
                                                                      HeapFree(v299, 0, v298);
                                                                      *(_QWORD *)(v286 + 24) = 0LL;
                                                                    }
                                                                    v300 = *(void **)(v286 + 40);
                                                                    if ( v300 )
                                                                    {
                                                                      v301 = GetProcessHeap();
                                                                      HeapFree(v301, 0, v300);
                                                                      *(_QWORD *)(v286 + 40) = 0LL;
                                                                    }
                                                                    v302 = GetProcessHeap();
                                                                    HeapFree(v302, 0, (LPVOID)v286);
                                                                    v7 = 0LL;
                                                                  }
                                                                  goto LABEL_388;
                                                                }
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                    v266 = -1073741762;
LABEL_342:
                                                    v267 = v952;
                                                    goto LABEL_343;
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                  v122 = v849;
                                  goto LABEL_185;
                                }
                                if ( v105 + 2 <= (_DWORD *)((char *)Src + HIDWORD(Size)) )
                                {
                                  v106 = v833;
                                  *v105 = v56;
                                  *v106 = v849;
                                  LODWORD(Size) = Size + 1;
                                  goto LABEL_157;
                                }
LABEL_137:
                                v2 = -1073741789;
                                v815 = -1073741789;
                                goto LABEL_576;
                              }
                            }
                          }
                          else
                          {
                            v91 = (int *)Src;
                            v827 = (size_t)Src;
                            if ( (unsigned int)Size <= (unsigned int)v7 )
                            {
LABEL_135:
                              v815 = RtlULongLongAdd((unsigned __int64)v91, v56, (__int64 *)&v833);
                              v2 = v815;
                              if ( v815 >= 0 )
                              {
                                if ( v96 + 2 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
                                  goto LABEL_137;
                                v97 = v833;
                                *v96 = v56;
                                *v97 = v884;
                                LODWORD(Size) = Size + 1;
                              }
                            }
                            else
                            {
                              while ( 1 )
                              {
                                v92 = RtlUIntAdd(v56, *v91, (int *)&dwBytes_4);
                                v815 = v92;
                                v2 = v92;
                                if ( v92 >= 0 )
                                  v94 = dwBytes_4;
                                v855 = v94;
                                if ( v92 < 0 )
                                  break;
                                v815 = RtlULongLongAdd(v93, v94, (__int64 *)&v827);
                                v2 = v815;
                                if ( v815 < 0 )
                                  break;
                                v91 = (int *)v827;
                                if ( v95 + 1 >= (unsigned int)Size )
                                  goto LABEL_135;
                              }
                              v7 = 0LL;
                            }
                          }
                          if ( v2 < 0 )
                            goto LABEL_576;
                          goto LABEL_141;
                        }
LABEL_69:
                        v815 = RtlULongLongAdd((unsigned __int64)v59, 4LL, (__int64 *)&v833);
                        v2 = v815;
                        if ( v815 < 0 )
                          goto LABEL_74;
                        if ( v65 + 3 <= (_DWORD *)((char *)Src + HIDWORD(Size)) )
                        {
                          v66 = v833;
                          *v65 = 8;
                          *v66 = *v4;
                          LODWORD(Size) = Size + 1;
                          goto LABEL_74;
                        }
LABEL_71:
                        v2 = -1073741789;
                        goto LABEL_72;
                      }
                    }
                  }
                  else
                  {
                    v49 = (int *)Src;
                    v827 = (size_t)Src;
                    if ( v46 )
                    {
                      while ( 1 )
                      {
                        v50 = RtlUIntAdd(4u, *v49, (int *)&dwBytes_4);
                        v815 = v50;
                        v2 = v50;
                        if ( v50 >= 0 )
                          v52 = dwBytes_4;
                        v851 = v52;
                        if ( v50 < 0 )
                          break;
                        v815 = RtlULongLongAdd(v51, v52, (__int64 *)&v827);
                        v2 = v815;
                        if ( v815 < 0 )
                          break;
                        v49 = (int *)v827;
                        if ( v53 + 1 >= (unsigned int)Size )
                          goto LABEL_52;
                      }
                      v7 = 0LL;
                    }
                    else
                    {
LABEL_52:
                      v815 = RtlULongLongAdd((unsigned __int64)v49, 4LL, (__int64 *)&v833);
                      v2 = v815;
                      if ( v815 >= 0 )
                      {
                        if ( v54 + 41 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
                          goto LABEL_71;
                        v55 = v833;
                        *v54 = 160;
                        *v55 = *v8;
                        v55[1] = v8[1];
                        v55[2] = v8[2];
                        v55[3] = v8[3];
                        v55[4] = v8[4];
                        v55[5] = v8[5];
                        v55[6] = v8[6];
                        v55[7] = v8[7];
                        v55[8] = v8[8];
                        v55[9] = v8[9];
                        LODWORD(Size) = Size + 1;
                      }
                    }
                  }
                  if ( v2 < 0 )
                    goto LABEL_577;
                  goto LABEL_57;
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_577:
  Size = 0LL;
  v441 = Src;
  if ( Src )
  {
    v442 = GetProcessHeap();
    HeapFree(v442, 0, v441);
    v7 = 0LL;
    Src = 0LL;
  }
  v844[0] = 0LL;
  v443 = v844[1];
  if ( v844[1] )
  {
    v444 = GetProcessHeap();
    HeapFree(v444, 0, v443);
    v7 = 0LL;
    v844[1] = 0LL;
  }
  if ( v3 )
  {
    v445 = GetProcessHeap();
    HeapFree(v445, 0, v3);
    v7 = 0LL;
  }
  if ( v4 )
  {
    v446 = GetProcessHeap();
    HeapFree(v446, 0, v4);
    v7 = 0LL;
  }
  if ( v2 < 0 )
    goto LABEL_1001;
  if ( v860 != (_DWORD)v7 )
  {
    v831 = (void *)v7;
    v447 = (void *)v7;
    *(_OWORD *)v877 = 0LL;
    v920 = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
    v448 = (void *)v7;
    v449 = GetProcessHeap();
    v450 = HeapAlloc(v449, 8u, 0xA0uLL);
    v7 = 0LL;
    v451 = v450;
    if ( !v450 )
      goto LABEL_992;
    v452 = v920;
    v447 = v450;
    v819 = v450;
    *v450 = *v920;
    v450[1] = v452[1];
    v450[2] = v452[2];
    v450[3] = v452[3];
    v450[4] = v452[4];
    v450[5] = v452[5];
    v450[6] = v452[6];
    v450[7] = v452[7];
    v450[8] = v452[8];
    v450[9] = v452[9];
    v921 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
    v453 = GetProcessHeap();
    v454 = HeapAlloc(v453, 8u, 8uLL);
    v7 = 0LL;
    v455 = v454;
    if ( !v454 )
      goto LABEL_992;
    v448 = v454;
    v824 = v454;
    *v454 = *v921;
    v922 = __rdtsc();
    dwBytes = 0;
    if ( (int)RtlUIntAdd(4u, 4, (int *)&v820) < 0 )
      goto LABEL_992;
    if ( (int)RtlUIntAdd(0, v820, (int *)&dwBytes) < 0 )
      goto LABEL_992;
    if ( (int)RtlUIntAdd(v456, 160, (int *)&v820) < 0 )
      goto LABEL_992;
    v457 = RtlUIntAdd(dwBytes, v820, (int *)&dwBytes);
    if ( (v459 | v457) < 0 )
      goto LABEL_992;
    if ( (int)RtlUIntAdd(v458, (int)v7 + 8, (int *)&v820) < 0 )
      goto LABEL_992;
    v460 = RtlUIntAdd(dwBytes, v820, (int *)&dwBytes);
    if ( (v462 | v460) < 0 )
      goto LABEL_992;
    if ( (int)RtlUIntAdd(v461, (int)v7 + 8, (int *)&v820) < 0 )
      goto LABEL_992;
    v928 = v820;
    v463 = RtlUIntAdd(dwBytes, v820, (int *)&dwBytes);
    if ( (v464 | v463) < 0 )
      goto LABEL_992;
    HIDWORD(v830) = dwBytes;
    v465 = dwBytes;
    v466 = GetProcessHeap();
    v467 = HeapAlloc(v466, 8u, v465);
    v7 = 0LL;
    if ( !v467 )
      goto LABEL_991;
    v831 = v467;
    LODWORD(v830) = 0;
    v898 = 4;
    if ( (int)RtlULongLongAdd((unsigned __int64)v467, 4LL, (__int64 *)&v833) < 0
      || v468 + 2 > (_DWORD *)((char *)v468 + HIDWORD(v830)) )
    {
      goto LABEL_991;
    }
    v470 = v833;
    *v468 = v469;
    *v470 = v898;
    v471 = v830 + 1;
    LODWORD(v830) = v830 + 1;
    if ( v831 == (void *)v7 )
    {
      v472 = (unsigned int)(v7 + 4);
      if ( (int)RtlUIntAdd((int)v7 + 4, 160, (int *)&v820) < 0 )
        goto LABEL_991;
      v899 = v820;
      if ( (int)RtlUIntAdd(HIDWORD(v830), v820, (int *)&v830 + 1) < 0 )
        goto LABEL_991;
      v473 = v830 + 1;
      LODWORD(v830) = v830 + 1;
    }
    else
    {
      v483 = (int *)v831;
      v835 = v831;
      if ( v471 )
      {
        while ( (int)RtlUIntAdd(4u, *v483, (int *)&v820) >= 0 )
        {
          v899 = v820;
          if ( (int)RtlULongLongAdd(v484, (unsigned int)v820, (__int64 *)&v835) < 0 )
            break;
          v483 = (int *)v835;
          if ( v485 + 1 >= v486 )
            goto LABEL_633;
        }
        goto LABEL_990;
      }
LABEL_633:
      v487 = RtlULongLongAdd((unsigned __int64)v483, 4LL, (__int64 *)&v833);
      v7 = 0LL;
      if ( v487 < 0 || v488 + 41 > (_DWORD *)((char *)v831 + HIDWORD(v830)) )
        goto LABEL_991;
      v489 = v833;
      *v488 = 160;
      *v489 = *v451;
      v489[1] = v451[1];
      v489[2] = v451[2];
      v489[3] = v451[3];
      v489[4] = v451[4];
      v489[5] = v451[5];
      v489[6] = v451[6];
      v489[7] = v451[7];
      v489[8] = v451[8];
      v489[9] = v451[9];
      v473 = v830 + 1;
      LODWORD(v830) = v830 + 1;
      v472 = 4LL;
    }
    if ( v831 == (void *)v7 )
    {
      if ( (int)RtlUIntAdd(v472, 8, (int *)&v820) < 0 )
        goto LABEL_991;
      v878 = v820;
      if ( (int)RtlUIntAdd(HIDWORD(v830), v820, (int *)&v830 + 1) < 0 )
        goto LABEL_991;
      v490 = v830 + 1;
      LODWORD(v830) = v830 + 1;
    }
    else
    {
      v491 = (int *)v831;
      v835 = v831;
      if ( v473 )
      {
        while ( (int)RtlUIntAdd(v472, *v491, (int *)&v820) >= 0 )
        {
          v878 = v820;
          v493 = RtlULongLongAdd(v492, (unsigned int)v820, (__int64 *)&v835);
          v7 = 0LL;
          if ( v493 < 0 )
            goto LABEL_991;
          v491 = (int *)v835;
          if ( v495 + 1 >= v494 )
            goto LABEL_644;
        }
        goto LABEL_990;
      }
LABEL_644:
      if ( (int)RtlULongLongAdd((unsigned __int64)v491, v472, (__int64 *)&v833) < 0
        || v496 + 3 > (_DWORD *)((char *)v831 + HIDWORD(v830)) )
      {
LABEL_990:
        v7 = 0LL;
        goto LABEL_991;
      }
      v497 = v833;
      *v496 = 8;
      *v497 = *v455;
      v490 = v830 + 1;
      LODWORD(v830) = v830 + 1;
      v7 = 0LL;
    }
    v923 = v922;
    if ( v831 == (void *)v7 )
    {
      if ( (int)RtlUIntAdd(v472, 8, (int *)&v820) < 0 )
        goto LABEL_991;
      v879 = v820;
      if ( (int)RtlUIntAdd(HIDWORD(v830), v820, (int *)&v830 + 1) < 0 )
        goto LABEL_991;
      LODWORD(v830) = v830 + 1;
      goto LABEL_658;
    }
    v498 = (int *)v831;
    v835 = v831;
    if ( v490 )
    {
      while ( (int)RtlUIntAdd(v472, *v498, (int *)&v820) >= 0 )
      {
        v879 = v820;
        v500 = RtlULongLongAdd(v499, (unsigned int)v820, (__int64 *)&v835);
        v7 = 0LL;
        if ( v500 < 0 )
          goto LABEL_991;
        v498 = (int *)v835;
        if ( v502 + 1 >= v501 )
          goto LABEL_655;
      }
    }
    else
    {
LABEL_655:
      if ( (int)RtlULongLongAdd((unsigned __int64)v498, v472, (__int64 *)&v833) >= 0
        && v503 + 3 <= (_DWORD *)((char *)v831 + HIDWORD(v830)) )
      {
        v504 = v833;
        *v503 = 8;
        *v504 = v923;
        LODWORD(v830) = v830 + 1;
LABEL_658:
        if ( (int)RtlUIntAdd(v472, v472, (int *)&v820) >= 0 )
        {
          dwBytes_4 = v820;
          if ( (int)RtlUIntAdd(v505, 8, (int *)&v820) >= 0 )
          {
            v909 = v820;
            if ( (int)RtlUIntAdd(v506, v820, (int *)&dwBytes_4) >= 0 )
            {
              LODWORD(v821) = dwBytes_4;
              v507 = v7;
              dwBytes_4 = v7;
              v508 = (LPVOID *)v7;
              n = (LPVOID)v7;
              v876 = (LPVOID)v7;
              v835 = (LPVOID)v7;
              v847 = (void *)v7;
              v838 = v7;
              v827 = v7;
              pcchLength = v7;
              v862 = v7;
              v924 = __rdtsc();
              v843 = 8;
              v509 = RtlUIntAdd(8u, SHIDWORD(v830), (int *)&v843);
              if ( v509 >= 0 )
              {
                v511 = (v843 + 7) & 0xFFFFFFF8;
                if ( v511 >= v843 )
                {
                  v843 = (v843 + 7) & 0xFFFFFFF8;
                  v512 = v511;
                  v513 = GetProcessHeap();
                  v514 = (char *)HeapAlloc(v513, 8u, v512);
                  v7 = 0LL;
                  v515 = v514;
                  if ( v514 )
                  {
                    v836 = v514;
                    *(_DWORD *)v514 = v830;
                    v509 = RtlULongLongAdd((unsigned __int64)v514, 4LL, (__int64 *)&v836);
                    if ( v509 < 0
                      || (v517 = v836,
                          *(_DWORD *)v836 = HIDWORD(v830),
                          v509 = RtlULongLongAdd((unsigned __int64)v517, v516, (__int64 *)&v836),
                          v509 < 0) )
                    {
                      v510 = v508;
                    }
                    else
                    {
                      *(_QWORD *)&v515[v843 - 8] = v924;
                      memcpy_0(v836, v831, HIDWORD(v830));
                      v507 = v843;
                      v7 = 0LL;
                      v510 = v515;
                      n = v515;
                      v515 = 0LL;
                    }
                    if ( v515 )
                    {
                      v518 = GetProcessHeap();
                      HeapFree(v518, 0, v515);
                      v510 = n;
                      v7 = 0LL;
                    }
                  }
                  else
                  {
                    v509 = -1073741801;
                    v510 = v508;
                  }
                }
                else
                {
                  v509 = -1073741675;
                }
              }
              v519 = v509 | 0x10000000;
              if ( v519 < 0 )
                goto LABEL_945;
              v882 = (LPVOID)v7;
              v520 = (_QWORD *)v7;
              v840 = v7;
              if ( v510 )
              {
                v522 = v507;
                v836 = (void *)v507;
                if ( v507
                  && (v951 = v507 + 8LL, v523 = DirectUI::HAlloc((DirectUI *)v951), v7 = 0LL, (v822 = v523) != 0LL) )
                {
                  v524 = (unsigned __int8 *)n;
                  v525 = 0;
                  v818 = 0;
                  for ( k = 0LL; k < v507; ++k )
                    v525 ^= *((_BYTE *)n + k);
                  v818 = v525;
                  v952 = (LPVOID)0xC81ECB17B1B54A58LL;
                  v527 = v523;
                  dwBytes = 0;
                  LODWORD(v823) = 0;
                  v528 = -1;
                  v529 = v522 & 7;
                  if ( (v522 & 7) != 0 )
                  {
                    LODWORD(v823) = 0;
                    dwBytes = 0;
                    v530 = 0;
                    v531 = 56;
                    v532 = 0;
                    do
                    {
                      v533 = *v524++;
                      if ( v530 >= 4 )
                      {
                        v534 = (v533 << v531) | dwBytes;
                        dwBytes = v534;
                      }
                      else
                      {
                        v534 = dwBytes;
                        v532 |= v533 << (v531 - 32);
                      }
                      ++v530;
                      v531 -= 8;
                    }
                    while ( v530 < (int)v529 );
                    LODWORD(v823) = v532;
                    LODWORD(v820) = 0;
                    v535 = v534 ^ 0x42F6B18D;
                    LODWORD(v7) = v532 ^ 0xB17A307A;
                    v536 = v532 ^ 0xB17A307A;
                    v537 = v535;
                    if ( (v522 & 7) != 0 )
                    {
                      v538 = v820;
                      do
                      {
                        v832 = v527 + 1;
                        if ( v538 >= 4 )
                        {
                          v537 = __ROL4__(v537, 8);
                          v539 = v537;
                        }
                        else
                        {
                          v536 = __ROL4__(v536, 8);
                          v539 = v536;
                        }
                        *v527 = v539;
                        ++v538;
                        v527 = v832;
                      }
                      while ( v538 < (int)v529 );
                    }
                    if ( v529 <= 4 )
                    {
                      v528 = 0;
                      if ( v529 < 4 )
                        LODWORD(v7) = (unsigned int)v7 >> (8 * (4 - v529)) << (8 * (4 - v529));
                    }
                    else
                    {
                      v528 = v535 >> (8 * (8 - v529)) << (8 * (8 - v529));
                    }
                  }
                  v832 = (void *)(v522 >> 3);
                  if ( v522 >> 3 )
                  {
                    v540 = v527 + 7;
                    v541 = (char *)v832;
                    v542 = v524 + 2;
                    v543 = dwBytes;
                    v544 = v823;
                    v545 = WORD2(v952);
                    v846 = WORD1(v952);
                    v546 = HIDWORD(v952) ^ 0xB1B54A58;
                    do
                    {
                      v547 = v542[1] | ((*v542 | ((*(v542 - 1) | (*(v542 - 2) << 8)) << 8)) << 8);
                      v548 = v542[5] | ((v542[4] | ((v542[3] | (v542[2] << 8)) << 8)) << 8);
                      v832 = v542 + 8;
                      v549 = v548 ^ v528;
                      v550 = HIDWORD(v952) ^ v547 ^ (v549 - 19032) ^ v7;
                      v551 = (__ROR4__(v550, 7) + WORD1(v952) * __ROR4__(HIDWORD(v952) ^ v550, 15)) ^ v549;
                      v552 = (v545 * __ROR4__(v551 - 1313519016, 9) - __ROR4__(v551, 10)) ^ v550;
                      v553 = (__ROL4__(v552, 5) + HIWORD(v952) * __ROL4__(v552 ^ v545, 4)) ^ v551;
                      v554 = (HIDWORD(v952) - (v553 ^ 0xB1B54A58)) ^ v552;
                      v555 = (WORD1(v952) * (v554 - 19032) - (v554 >> 6)) ^ v553;
                      v556 = (19032 * (v545 ^ __ROR4__(v555, 15))) ^ v554;
                      v557 = (v545 * (HIWORD(v952) + __ROR4__(~v556, 3))) ^ v555;
                      v558 = (v557 - 19032 - HIDWORD(v952)) ^ v556;
                      v559 = (v846 * (v558 ^ HIWORD(v952))) ^ __ROR4__(v558, 10) ^ v557;
                      v560 = __ROR4__(v559, 3) ^ (v545 * __ROL4__(v559 ^ 0x4A58, 6)) ^ v558;
                      v561 = (19032 * (__ROR4__(v560, 15) - HIWORD(v952))) ^ v559;
                      v562 = (v561 >> 15) ^ (19032 * __ROL4__(v561 - v545, 3)) ^ (v561 >> 1) ^ (19032
                                                                                              * (v561 ^ HIWORD(v952))) ^ v560;
                      v563 = (WORD1(v952) * (v562 - v545) - (v562 >> 13)) ^ v561;
                      v564 = __ROR4__(v563, 11) ^ (v545 * __ROR4__(-1313519016 - v563, 9)) ^ v562;
                      v565 = (v564 - HIWORD(v952) + 1313519016) ^ v563;
                      v566 = (19032 * (v565 ^ WORD1(v952)) - __ROR4__(v565, 7)) ^ v564;
                      v567 = (WORD1(v952) * __ROL4__(v566 ^ HIWORD(v952), 4) - __ROR4__(v566, 16)) ^ v565;
                      v568 = (__ROR4__(v567, 4) + v545 * __ROR4__(-1313519016 - v567, 10)) ^ v566;
                      v569 = __ROR4__(v568, 9) ^ (HIWORD(v952) * __ROR4__(v568 + 1313519016, 4)) ^ v567;
                      v570 = (19032 * __ROL4__(HIDWORD(v952) ^ v569, 8) - __ROL4__(v569, 2)) ^ v568;
                      v571 = (WORD1(v952) * __ROR4__(HIDWORD(v952) - v570, 11) - __ROR4__(v570, 12)) ^ v569;
                      v572 = (v571 >> 8) ^ (v545 * (WORD1(v952) ^ v571)) ^ v570;
                      v542 += 8;
                      v573 = v572 ^ v571;
                      v574 = v544 ^ v572;
                      *(v540 - 4) = v574;
                      v575 = v543 ^ v546 ^ v573;
                      v576 = __ROR4__(v574, 8);
                      *v540 = v575;
                      v544 = v547;
                      *(v540 - 5) = v576;
                      v540 += 8;
                      v577 = __ROR4__(v575, 8);
                      v543 = v548;
                      *(v540 - 9) = v577;
                      v578 = __ROR4__(v576, 8);
                      *(v540 - 14) = v578;
                      v579 = __ROR4__(v577, 8);
                      *(v540 - 10) = v579;
                      v580 = __ROR4__(v578, 8);
                      v581 = __ROR4__(v579, 8);
                      *(v540 - 15) = v580;
                      *(v540 - 11) = v581;
                      v528 = __ROR4__(v581, 8);
                      LODWORD(v7) = __ROR4__(v580, 8);
                      --v541;
                    }
                    while ( v541 );
                    v525 = v818;
                    v2 = v815;
                    v508 = (LPVOID *)v827;
                    v520 = (_QWORD *)v840;
                    v522 = (unsigned __int64)v836;
                  }
                  v582 = v822;
                  *(_QWORD *)((char *)v822 + v522) = v525;
                  v583 = v951;
                  v939 = v951;
                  v882 = v582;
                  v940 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                  v941 = 8LL;
                  v943 = 160LL;
                  v947 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
                  v584 = GetProcessHeap();
                  v585 = HeapAlloc(v584, 8u, 0x30uLL);
                  v7 = 0LL;
                  v586 = v585;
                  if ( v585 )
                  {
                    *v585 = v583;
                    v587 = GetProcessHeap();
                    v588 = HeapAlloc(v587, 8u, v583);
                    v7 = 0LL;
                    if ( !v588 )
                      goto LABEL_702;
                    *((_QWORD *)v586 + 1) = v588;
                    memcpy_0(v588, v582, v583);
                    v586[4] = 160;
                    v589 = GetProcessHeap();
                    v590 = HeapAlloc(v589, 8u, 0xA0uLL);
                    v7 = 0LL;
                    if ( !v590 )
                      goto LABEL_702;
                    *((_QWORD *)v586 + 3) = v590;
                    *v590 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                    v590[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                    v590[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                    v590[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                    v590[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                    v590[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                    v590[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                    v590[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                    v590[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                    v590[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                    v586[8] = 8;
                    v591 = GetProcessHeap();
                    v592 = HeapAlloc(v591, 8u, 8uLL);
                    v7 = 0LL;
                    if ( v592 )
                    {
                      *((_QWORD *)v586 + 5) = v592;
                      v520 = v586;
                      *v592 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                      v521 = 0;
                      v586 = 0LL;
                    }
                    else
                    {
LABEL_702:
                      v521 = -1073741801;
                    }
                    if ( v586 )
                    {
                      v593 = (void *)*((_QWORD *)v586 + 1);
                      if ( v593 )
                      {
                        v594 = GetProcessHeap();
                        HeapFree(v594, 0, v593);
                        *((_QWORD *)v586 + 1) = 0LL;
                      }
                      v595 = (void *)*((_QWORD *)v586 + 3);
                      if ( v595 )
                      {
                        v596 = GetProcessHeap();
                        HeapFree(v596, 0, v595);
                        *((_QWORD *)v586 + 3) = 0LL;
                      }
                      v597 = (void *)*((_QWORD *)v586 + 5);
                      if ( v597 )
                      {
                        v598 = GetProcessHeap();
                        HeapFree(v598, 0, v597);
                        *((_QWORD *)v586 + 5) = 0LL;
                      }
                      v599 = GetProcessHeap();
                      HeapFree(v599, 0, v586);
                      v7 = 0LL;
                    }
                  }
                  else
                  {
                    v521 = -1073741801;
                  }
                  if ( v521 >= 0 )
                  {
                    v876 = v520;
                    v520 = 0LL;
                  }
                }
                else
                {
                  v521 = -1073741823;
                }
                v600 = v882;
                if ( v882 )
                {
                  v601 = GetProcessHeap();
                  HeapFree(v601, 0, v600);
                  v7 = 0LL;
                  v882 = 0LL;
                }
                if ( v520 )
                {
                  v602 = (void *)v520[1];
                  if ( v602 )
                  {
                    v603 = GetProcessHeap();
                    HeapFree(v603, 0, v602);
                    v520[1] = 0LL;
                  }
                  v604 = (void *)v520[3];
                  if ( v604 )
                  {
                    v605 = GetProcessHeap();
                    HeapFree(v605, 0, v604);
                    v520[3] = 0LL;
                  }
                  v606 = (void *)v520[5];
                  if ( v606 )
                  {
                    v607 = GetProcessHeap();
                    HeapFree(v607, 0, v606);
                    v520[5] = 0LL;
                  }
                  v608 = GetProcessHeap();
                  HeapFree(v608, 0, v520);
                  v7 = 0LL;
                }
              }
              else
              {
                v521 = -1073741811;
              }
              v519 = v521 | 0x10000000;
              if ( v519 < 0 )
                goto LABEL_945;
              v609 = (const void **)v876;
              dwBytes = 4;
              v611 = RtlUIntAdd(4u, *(_DWORD *)v876, (int *)&dwBytes);
              if ( v611 < 0
                || (v611 = RtlUIntAdd(dwBytes, v610, (int *)&dwBytes), v611 < 0)
                || (v611 = RtlUIntAdd(dwBytes, *((_DWORD *)v609 + 4), (int *)&dwBytes), v611 < 0)
                || (v611 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v611 < 0) )
              {
                v612 = v861;
              }
              else
              {
                v611 = RtlUIntAdd(dwBytes, *((_DWORD *)v609 + 8), (int *)&dwBytes);
                v612 = v861;
                if ( v611 >= 0 )
                  v612 = dwBytes;
                v861 = v612;
              }
              if ( v611 >= 0 )
              {
                v613 = v612;
                v614 = GetProcessHeap();
                v615 = HeapAlloc(v614, 8u, v613);
                v7 = 0LL;
                v616 = v615;
                if ( v615 )
                {
                  *v615 = *(_DWORD *)v609;
                  v822 = v615;
                  v611 = RtlULongLongAdd((unsigned __int64)v615, 4LL, (__int64 *)&v822);
                  if ( v611 >= 0 )
                  {
                    memcpy_0(v822, v609[1], *(unsigned int *)v609);
                    v617 = RtlULongLongAdd((unsigned __int64)v822, *(unsigned int *)v609, (__int64 *)&v822);
                    v7 = 0LL;
                    v611 = v617;
                    if ( v617 >= 0 )
                    {
                      v618 = v822;
                      *(_DWORD *)v822 = *((_DWORD *)v609 + 4);
                      v611 = RtlULongLongAdd((unsigned __int64)v618, 4LL, (__int64 *)&v822);
                      if ( v611 >= 0 )
                      {
                        memcpy_0(v822, v609[3], *((unsigned int *)v609 + 4));
                        v619 = RtlULongLongAdd((unsigned __int64)v822, *((unsigned int *)v609 + 4), (__int64 *)&v822);
                        v7 = 0LL;
                        v611 = v619;
                        if ( v619 >= 0 )
                        {
                          v620 = v822;
                          *(_DWORD *)v822 = *((_DWORD *)v609 + 8);
                          v611 = RtlULongLongAdd((unsigned __int64)v620, 4LL, (__int64 *)&v822);
                          if ( v611 >= 0 )
                          {
                            memcpy_0(v822, v609[5], *((unsigned int *)v609 + 8));
                            v621 = RtlULongLongAdd(
                                     (unsigned __int64)v822,
                                     *((unsigned int *)v609 + 8),
                                     (__int64 *)&v822);
                            v7 = 0LL;
                            v611 = v621;
                            if ( v621 >= 0 )
                            {
                              v835 = v616;
                              v616 = 0LL;
                              dwBytes_4 = v861;
                            }
                          }
                        }
                      }
                    }
                  }
                  if ( v616 )
                  {
                    v622 = GetProcessHeap();
                    HeapFree(v622, 0, v616);
                    v7 = 0LL;
                  }
                }
                else
                {
                  v611 = -1073741801;
                }
              }
              v519 = v611 | 0x10000000;
              if ( v519 < 0 )
                goto LABEL_945;
              v925 = v7;
              v926 = 0LL;
              v881 = 0;
              v880 = v7;
              v848 = 8;
              v623 = RtlUIntAdd(8u, (int)v821, (int *)&v848);
              v519 = v623 | 0x10000000;
              if ( v623 < 0 )
                goto LABEL_758;
              v625 = (v848 + 7) & 0xFFFFFFF8;
              if ( v625 >= v848 )
              {
                v869 = (v848 + 7) & 0xFFFFFFF8;
                v626 = RtlUIntAdd(v625, v624, (int *)&v869);
                v627 = v871;
                v519 = v626;
                if ( v626 >= 0 )
                  v627 = v869;
                v871 = v627;
              }
              else
              {
                v519 = -1073741675;
              }
              if ( v519 < 0 )
                goto LABEL_758;
              if ( !v831 || (unsigned int)v830 <= 1 )
                goto LABEL_757;
              v632 = (unsigned int *)v831;
              v633 = 0;
              v822 = v831;
              while ( 1 )
              {
                v634 = *v632;
                v519 = RtlULongLongAdd((unsigned __int64)v632, 4LL, (__int64 *)&v822);
                if ( v519 < 0 )
                  break;
                v519 = RtlULongLongAdd((unsigned __int64)v822, v634, (__int64 *)&v822);
                if ( v519 < 0 )
                  break;
                v632 = (unsigned int *)v822;
                if ( ++v633 )
                {
                  v635 = *(_DWORD *)v822;
                  v519 = RtlULongLongAdd((unsigned __int64)v822, 4LL, (__int64 *)&v822);
                  if ( v519 >= 0 )
                  {
                    v636 = v822;
                    v880 = v635;
                    if ( !v635 )
                      v636 = 0LL;
                    v925 = (size_t)v636;
                  }
                  break;
                }
              }
              if ( v519 < 0 )
                goto LABEL_758;
              if ( (unsigned int)v830 > 2 )
              {
                v637 = (unsigned int *)v831;
                v638 = 0;
                v822 = v831;
                while ( 1 )
                {
                  v639 = *v637;
                  v519 = RtlULongLongAdd((unsigned __int64)v637, 4LL, (__int64 *)&v822);
                  if ( v519 < 0 )
                    break;
                  v519 = RtlULongLongAdd((unsigned __int64)v822, v639, (__int64 *)&v822);
                  if ( v519 < 0 )
                    break;
                  v637 = (unsigned int *)v822;
                  if ( (unsigned int)++v638 >= 2 )
                  {
                    v641 = *(_DWORD *)v822;
                    v519 = RtlULongLongAdd((unsigned __int64)v822, 4LL, (__int64 *)&v822);
                    if ( v519 >= 0 )
                    {
                      v642 = v822;
                      v881 = v641;
                      if ( !v641 )
                        v642 = 0LL;
                      v926 = v642;
                    }
                    break;
                  }
                }
                if ( v519 >= 0 )
                {
                  dwBytes = 4;
                  v519 = RtlUIntAdd(4u, v640, (int *)&dwBytes);
                  if ( v519 < 0 || (v519 = RtlUIntAdd(dwBytes, v643, (int *)&dwBytes), v519 < 0) )
                  {
                    v7 = 0LL;
                  }
                  else
                  {
                    v645 = RtlUIntAdd(dwBytes, v644, (int *)&dwBytes);
                    v7 = 0LL;
                    v519 = v645;
                    if ( v645 >= 0 )
                    {
                      v519 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                      if ( v519 >= 0 )
                      {
                        v519 = RtlUIntAdd(dwBytes, v646, (int *)&dwBytes);
                        v647 = v873;
                        if ( v519 >= 0 )
                          v647 = dwBytes;
                        v873 = v647;
                        goto LABEL_791;
                      }
                    }
                  }
                  v647 = v873;
LABEL_791:
                  if ( v519 < 0 )
                    goto LABEL_945;
                  if ( v647 > 0x400000 )
                  {
                    v519 = -2147418113;
                    goto LABEL_945;
                  }
                  v838 = v647;
LABEL_759:
                  if ( v519 < 0 )
                    goto LABEL_945;
                  v628 = v838;
                  v629 = GetProcessHeap();
                  v630 = HeapAlloc(v629, 8u, v628);
                  v7 = 0LL;
                  if ( v630 )
                  {
                    v631 = v630;
                    v847 = v630;
                    v519 = 0x10000000;
                  }
                  else
                  {
                    v631 = v847;
                    v519 = -805306345;
                  }
                  if ( v519 < 0 )
                    goto LABEL_945;
                  if ( !v835 || !v631 )
                  {
                    v519 = -2147024809;
                    goto LABEL_945;
                  }
                  v930[0] = v835;
                  v931 = dwBytes_4;
                  v932 = v838;
                  v930[1] = v631;
                  v933 = 0;
                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                    && (v650 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                  {
                    v651 = ((__int64 (__fastcall *)(__int64, _QWORD *))v650)(134LL, v930);
                    v649 = v838;
                    v519 = v651 | 0x10000000;
                    if ( v651 >= 0 )
                      v649 = v932;
                    v838 = v649;
                  }
                  else
                  {
                    v648 = GetLastError();
                    v519 = v648;
                    if ( v648 > 0 )
                      v519 = (unsigned __int16)v648 | 0x80070000;
                    if ( v519 >= 0 )
                      v519 = -2147467259;
                    v649 = v838;
                  }
                  v7 = 0LL;
                  if ( v519 == -805306333 )
                  {
                    v519 = -2147024774;
                    goto LABEL_945;
                  }
                  if ( v519 < 0 )
                    goto LABEL_945;
                  v836 = 0LL;
                  dwBytes = 0;
                  v822 = v631;
                  if ( v649 < 4 )
                  {
                    v652 = -1073741762;
                    goto LABEL_869;
                  }
                  LODWORD(v821) = *v631;
                  v652 = RtlULongLongAdd((unsigned __int64)v631, 4LL, (__int64 *)&v822);
                  if ( v652 < 0 )
                    goto LABEL_868;
                  v652 = RtlUIntAdd(0, 4, (int *)&dwBytes);
                  if ( v652 < 0 )
                    goto LABEL_868;
                  if ( v653 - dwBytes < (unsigned int)v654 )
                    goto LABEL_818;
                  v832 = v822;
                  v840 = v654;
                  v652 = RtlULongLongAdd((unsigned __int64)v822, v654, (__int64 *)&v822);
                  if ( v652 < 0 )
                    goto LABEL_868;
                  v652 = RtlUIntAdd(dwBytes, v655, (int *)&dwBytes);
                  if ( v652 < 0 )
                    goto LABEL_868;
                  if ( v656 - dwBytes < 4 )
                    goto LABEL_818;
                  v657 = *(unsigned int *)v822;
                  v652 = RtlULongLongAdd((unsigned __int64)v822, 4LL, (__int64 *)&v822);
                  if ( v652 < 0 )
                    goto LABEL_868;
                  v652 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                  if ( v652 < 0 )
                    goto LABEL_868;
                  if ( v658 - dwBytes < (unsigned int)v657 )
                    goto LABEL_818;
                  v951 = (SIZE_T)v822;
                  v652 = RtlULongLongAdd((unsigned __int64)v822, (unsigned int)v657, (__int64 *)&v822);
                  if ( v652 < 0 )
                    goto LABEL_868;
                  v652 = RtlUIntAdd(dwBytes, v657, (int *)&dwBytes);
                  if ( v652 < 0 )
                    goto LABEL_868;
                  if ( v659 - dwBytes < 4 )
                    goto LABEL_818;
                  v660 = *(unsigned int *)v822;
                  v652 = RtlULongLongAdd((unsigned __int64)v822, 4LL, (__int64 *)&v822);
                  if ( v652 < 0 )
                    goto LABEL_868;
                  v652 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                  if ( v652 < 0 )
                    goto LABEL_868;
                  if ( v661 - dwBytes < (unsigned int)v660 )
                    goto LABEL_818;
                  v652 = RtlUIntAdd(dwBytes, v660, (int *)&dwBytes);
                  if ( v652 < 0 )
                    goto LABEL_868;
                  if ( v662 != dwBytes || (unsigned int)(v660 + v657 + v663) + 12LL != v662 )
                  {
LABEL_818:
                    v652 = -1073741762;
                    goto LABEL_868;
                  }
                  v664 = GetProcessHeap();
                  v665 = HeapAlloc(v664, 8u, 0x30uLL);
                  v7 = 0LL;
                  v666 = v665;
                  if ( !v665 )
                  {
                    v652 = -1073741801;
LABEL_858:
                    v508 = (LPVOID *)v836;
                    v684 = 0LL;
                    if ( v652 < 0 )
                    {
                      v684 = v836;
                      v508 = 0LL;
                    }
                    v827 = (size_t)v508;
                    if ( !v684 )
                    {
LABEL_869:
                      v519 = v652 | 0x10000000;
                      if ( v519 < 0 )
                        goto LABEL_945;
                      v836 = 0LL;
                      v692 = 0LL;
                      v863 = 0LL;
                      v693 = 0;
                      if ( !v508 || (v822 = v508[1]) == 0LL || !*(_DWORD *)v508 )
                      {
                        v519 = -805306355;
                        goto LABEL_945;
                      }
                      v694 = *(unsigned int *)v508;
                      dwBytes_4 = 0;
                      if ( v694 )
                      {
                        v695 = v694 - 8;
                        v840 = v695;
                        v696 = DirectUI::HAlloc((DirectUI *)v695);
                        v7 = 0LL;
                        v952 = v696;
                        v698 = (DirectUI *)v696;
                        if ( v696 )
                        {
                          v699 = (unsigned __int8 *)v822;
                          v951 = 0x7F1137FAB69605ELL;
                          LOBYTE(v697) = 0;
                          v818 = 0;
                          v700 = v696;
                          LODWORD(v823) = 0;
                          v701 = 0;
                          v702 = v695 & 7;
                          if ( (v695 & 7) != 0 )
                          {
                            v828 = 0;
                            v703 = 56;
                            do
                            {
                              v704 = *v699++;
                              if ( (int)v7 >= 4 )
                              {
                                v705 = (v704 << v703) | v828;
                                v828 = v705;
                              }
                              else
                              {
                                v705 = v828;
                                v701 |= v704 << (v703 - 32);
                              }
                              LODWORD(v7) = v7 + 1;
                              v703 -= 8;
                            }
                            while ( (int)v7 < v702 );
                            LODWORD(v823) = v701;
                            LODWORD(v821) = 0;
                            LODWORD(v7) = v701 ^ 0x92F65A5;
                            v706 = v705 ^ 0x699A899C;
                            v707 = v7;
                            v708 = v705 ^ 0x699A899C;
                            if ( (v695 & 7) != 0 )
                            {
                              v709 = (int)v821;
                              do
                              {
                                v832 = v700 + 1;
                                if ( v709 >= 4 )
                                {
                                  v708 = __ROL4__(v708, 8);
                                  v710 = v708;
                                }
                                else
                                {
                                  v707 = __ROL4__(v707, 8);
                                  v710 = v707;
                                }
                                *v700 = v710;
                                ++v709;
                                v700 = v832;
                              }
                              while ( v709 < v702 );
                              v693 = (unsigned int)v836;
                            }
                            if ( (unsigned int)v702 <= 4 )
                            {
                              v701 = 0;
                              if ( (unsigned int)v702 < 4 )
                                LODWORD(v7) = (unsigned int)v7 >> (8 * (4 - v702)) << (8 * (4 - v702));
                            }
                            else
                            {
                              v701 = v706 >> (8 * (8 - v702)) << (8 * (8 - v702));
                            }
                          }
                          v832 = (void *)(v695 >> 3);
                          if ( v695 >> 3 )
                          {
                            v711 = v700 + 7;
                            v712 = v823;
                            v713 = v699 + 2;
                            v714 = (char *)v832;
                            v697 = (void *)HIDWORD(v951);
                            v715 = HIDWORD(v951) ^ 0xAB69605E;
                            v716 = WORD2(v951);
                            LODWORD(v820) = WORD1(v951);
                            dwBytes = 24670;
                            do
                            {
                              v717 = *(v713 - 1) | (*(v713 - 2) << 8);
                              v718 = v713[2] << 8;
                              v719 = *v713;
                              v713 += 8;
                              v720 = *(v713 - 7) | ((v719 | (v717 << 8)) << 8);
                              v721 = v720 ^ v7;
                              v722 = *(v713 - 3) | ((*(v713 - 4) | ((*(v713 - 5) | v718) << 8)) << 8);
                              v723 = v721 ^ v715 ^ v722 ^ v701;
                              v724 = (__ROL4__(v723, 10) + v716 * __ROL4__(v723 + 1419157410, 5)) ^ v721;
                              v725 = (WORD1(v951) * __ROR4__(v724 + (_DWORD)v697, 9) - __ROL4__(v724, 2)) ^ v723;
                              v726 = (dwBytes * (v725 - v716) - (v725 >> 13)) ^ v724;
                              v727 = (HIWORD(v951) * __ROL4__(WORD1(v951) ^ v726, 6) - __ROL4__(v726, 2)) ^ v725;
                              v728 = ((_DWORD)v697 - (v727 ^ 0xAB69605E)) ^ v726;
                              v729 = (v820 * (v716 ^ v728)) ^ __ROR4__(v728, 6) ^ v727;
                              v730 = (__ROL4__(v729, 2) + dwBytes * __ROR4__(v729 + (_DWORD)v697, 15)) ^ v728;
                              v731 = (HIWORD(v951) * __ROR4__(v730 + 1419157410, 14) - __ROL4__(v730, 8)) ^ v729;
                              v732 = __ROR4__(v731, 10) ^ (v716 * __ROR4__(v731 ^ 0xAB69605E, 12)) ^ v730;
                              v733 = (v732 >> 10) ^ (WORD1(v951) * (HIWORD(v951) ^ v732)) ^ v731;
                              v734 = (HIWORD(v951) * (dwBytes + __ROR4__(~v733, 5))) ^ v732;
                              v735 = (v734 - HIWORD(v951)) ^ 0xAB69605E ^ v733;
                              v736 = ((v735 >> 2) + v716 * __ROL4__(v735 ^ HIWORD(v951), 2)) ^ v734;
                              v737 = (__ROL4__(v736, 7) + WORD1(v951) * __ROR4__(v736 - (_DWORD)v697, 6)) ^ v735;
                              v738 = (dwBytes * (v737 ^ v716) + __ROR4__(v737, 9)) ^ v736;
                              v739 = (__ROL4__(v738, 7) + HIWORD(v951) * __ROL4__(v738 ^ WORD1(v951), 5)) ^ v737;
                              v740 = v739 ^ v715 ^ v738;
                              v741 = (v716 * (__ROR4__(v740, 3) - WORD1(v951))) ^ v739;
                              v742 = (dwBytes * __ROR4__(v741 - (_DWORD)v697, 1) - __ROR4__(v741, 6)) ^ v740;
                              v743 = (__ROL4__(v742, 14) + HIWORD(v951) * __ROL4__(v742 - 1419157410, 3)) ^ v741;
                              v744 = (v716 * __ROL4__(v743 - 1419157410, 15) - __ROR4__(v743, 14)) ^ v742;
                              v745 = (v744 >> 3) ^ (WORD1(v951) * (v744 ^ dwBytes)) ^ v743;
                              v746 = v745 ^ (unsigned int)v697;
                              v747 = v745;
                              v748 = v828 ^ v745;
                              v828 = v722;
                              v749 = v712 ^ __ROL4__(v747, 2) ^ (dwBytes * __ROL4__(v746, 4));
                              v712 = v720;
                              v750 = v749 ^ v744;
                              *(v711 - 4) = v750;
                              *v711 = v748;
                              v711 += 8;
                              v751 = __ROR4__(v750, 8);
                              *(v711 - 13) = v751;
                              v752 = __ROR4__(v748, 8);
                              *(v711 - 9) = v752;
                              v753 = __ROR4__(v751, 8);
                              *(v711 - 14) = v753;
                              v754 = __ROR4__(v752, 8);
                              *(v711 - 10) = v754;
                              v755 = __ROR4__(v753, 8);
                              v756 = __ROR4__(v754, 8);
                              *(v711 - 15) = v755;
                              *(v711 - 11) = v756;
                              v701 = __ROR4__(v756, 8);
                              LODWORD(v7) = __ROR4__(v755, 8);
                              --v714;
                            }
                            while ( v714 );
                            LOBYTE(v697) = v818;
                            v2 = v815;
                            v508 = (LPVOID *)v827;
                            v693 = (unsigned int)v836;
                            v695 = v840;
                            v698 = (DirectUI *)v952;
                          }
                          v7 = 0LL;
                          for ( m = 0LL; m < v695; ++m )
                            LOBYTE(v697) = *((_BYTE *)v698 + m) ^ (unsigned __int8)v697;
                          if ( (unsigned __int8)v697 == *(_QWORD *)((char *)v822 + v695) )
                          {
                            v758 = dwBytes_4;
                            v692 = v698;
                            v863 = v698;
                            v698 = 0LL;
                            v693 = v695;
                          }
                          else
                          {
                            v692 = v863;
                            v758 = -1073425151;
                          }
                          if ( v698 )
                          {
                            DirectUI::HFree(v698, v697);
                            v692 = v863;
                            v7 = 0LL;
                          }
                          if ( v758 >= 0 )
                          {
                            pcchLength = (size_t)v692;
                            v519 = 0x10000000;
                            v692 = 0LL;
                            v862 = v693;
                            v863 = 0LL;
                            goto LABEL_908;
                          }
                        }
                        else
                        {
                          v692 = v863;
                        }
                      }
                      v693 = v862;
                      v519 = -805306367;
LABEL_908:
                      if ( v692 )
                      {
                        v759 = GetProcessHeap();
                        HeapFree(v759, 0, v692);
                        v693 = v862;
                        v7 = 0LL;
                        v863 = 0LL;
                      }
                      if ( v519 >= 0 )
                      {
                        v827 = pcchLength;
                        v828 = 0;
                        if ( v693 >= 4 )
                        {
                          LODWORD(v820) = *(_DWORD *)pcchLength;
                          v760 = RtlULongLongAdd(pcchLength, 4LL, (__int64 *)&v827);
                          if ( v760 < 0 )
                            goto LABEL_944;
                          v760 = RtlUIntAdd(0, 4, (int *)&v828);
                          if ( v760 < 0 )
                            goto LABEL_944;
                          if ( v693 - v828 >= 4 )
                          {
                            v761 = *(unsigned int *)v827;
                            v760 = RtlULongLongAdd(v827, 4LL, (__int64 *)&v827);
                            if ( v760 < 0 )
                              goto LABEL_944;
                            v760 = RtlUIntAdd(v828, v762, (int *)&v828);
                            if ( v760 < 0 )
                              goto LABEL_944;
                            if ( v693 - v828 >= (unsigned int)v761 )
                            {
                              v760 = RtlUIntAdd(v828, v761, (int *)&v828);
                              if ( v760 < 0 )
                                goto LABEL_944;
                              v765 = (void *)v827;
                              if ( (unsigned __int64)v693 + v763 >= v827 + v761 && v763 + v693 - v827 - v761 < 8 )
                              {
                                LODWORD(v823) = (_DWORD)v764;
                                v766 = v764;
                                v760 = (int)v764;
                                if ( !v827 )
                                  goto LABEL_933;
                                v760 = RtlULongLongAdd(v827, (unsigned int)v761, (__int64 *)&v832);
                                if ( v760 < 0 )
                                  goto LABEL_941;
                                v768 = v832;
                                if ( v765 < v832 )
                                {
                                  do
                                  {
                                    v760 = RtlULongLongAdd(v767, 4LL, (__int64 *)&v832);
                                    if ( v760 < 0 )
                                      goto LABEL_944;
                                    if ( (unsigned __int64)v832 > v770 )
                                      goto LABEL_936;
                                    v771 = RtlUIntAdd(4u, *v769, (int *)&v821);
                                    v760 = v771;
                                    if ( v771 >= 0 )
                                      v773 = (unsigned int)v821;
                                    v850 = v773;
                                    if ( v771 < 0 )
                                      goto LABEL_944;
                                    v760 = RtlULongLongAdd(v772, v773, (__int64 *)&v840);
                                    if ( v760 < 0 )
                                      goto LABEL_944;
                                    v767 = v840;
                                    if ( v840 > (unsigned __int64)v768 )
                                      goto LABEL_936;
                                    LODWORD(v823) = v823 + 1;
                                  }
                                  while ( v840 < (unsigned __int64)v768 );
                                }
                                if ( (void *)v767 == v768 )
                                {
LABEL_933:
                                  if ( (_DWORD)v761 )
                                  {
                                    v774 = GetProcessHeap();
                                    v766 = HeapAlloc(v774, 8u, v761);
                                    if ( !v766 )
                                    {
                                      v760 = -1073741801;
                                      goto LABEL_941;
                                    }
                                    v760 = 0;
                                  }
                                  if ( v765 )
                                    memcpy_0(v766, v765, v761);
                                  LODWORD(v877[0]) = v823;
                                  v877[1] = v766;
LABEL_941:
                                  if ( v760 < 0 || (_DWORD)v820 == LODWORD(v877[0]) )
                                    goto LABEL_944;
                                  goto LABEL_943;
                                }
LABEL_936:
                                v760 = -1073741811;
LABEL_944:
                                v519 = v760 | 0x10000000;
                                v7 = 0LL;
                                goto LABEL_945;
                              }
                            }
                          }
                        }
LABEL_943:
                        v760 = -1073741762;
                        goto LABEL_944;
                      }
LABEL_945:
                      v775 = n;
                      if ( n )
                      {
                        v776 = GetProcessHeap();
                        HeapFree(v776, 0, v775);
                        v7 = 0LL;
                      }
                      v777 = v876;
                      if ( v876 )
                      {
                        v778 = (void *)*((_QWORD *)v876 + 1);
                        if ( v778 )
                        {
                          v779 = GetProcessHeap();
                          HeapFree(v779, 0, v778);
                          v777[1] = 0LL;
                        }
                        v780 = (void *)v777[3];
                        if ( v780 )
                        {
                          v781 = GetProcessHeap();
                          HeapFree(v781, 0, v780);
                          v777[3] = 0LL;
                        }
                        v782 = (void *)v777[5];
                        if ( v782 )
                        {
                          v783 = GetProcessHeap();
                          HeapFree(v783, 0, v782);
                          v777[5] = 0LL;
                        }
                        v784 = GetProcessHeap();
                        HeapFree(v784, 0, v777);
                        v7 = 0LL;
                        v876 = 0LL;
                      }
                      v785 = v835;
                      if ( v835 )
                      {
                        v786 = GetProcessHeap();
                        HeapFree(v786, 0, v785);
                        v7 = 0LL;
                      }
                      v787 = v847;
                      if ( v847 )
                      {
                        v788 = GetProcessHeap();
                        HeapFree(v788, 0, v787);
                        v7 = 0LL;
                      }
                      if ( v508 )
                      {
                        v789 = v508[1];
                        if ( v789 )
                        {
                          v790 = GetProcessHeap();
                          HeapFree(v790, 0, v789);
                          v508[1] = 0LL;
                        }
                        v791 = v508[3];
                        if ( v791 )
                        {
                          v792 = GetProcessHeap();
                          HeapFree(v792, 0, v791);
                          v508[3] = 0LL;
                        }
                        v793 = v508[5];
                        if ( v793 )
                        {
                          v794 = GetProcessHeap();
                          HeapFree(v794, 0, v793);
                          v508[5] = 0LL;
                        }
                        v795 = GetProcessHeap();
                        HeapFree(v795, 0, v508);
                        v7 = 0LL;
                      }
                      v796 = (void *)pcchLength;
                      if ( pcchLength )
                      {
                        v797 = GetProcessHeap();
                        HeapFree(v797, 0, v796);
                        v7 = 0LL;
                      }
                      if ( v519 >= 0 )
                      {
                        if ( LODWORD(v877[0]) )
                        {
                          v798 = (unsigned int *)v877[1];
                          if ( v877[1] )
                          {
                            pcchLength = (size_t)v877[1];
                            if ( (int)RtlULongLongAdd((unsigned __int64)v877[1], 4LL, (__int64 *)&pcchLength) < 0 )
                              goto LABEL_989;
                            v801 = (int *)pcchLength;
                            v908 = v800;
                            if ( !v800 )
                              v801 = 0LL;
                            v944 = v801;
                            if ( v800 != 4 )
                            {
LABEL_989:
                              v448 = v824;
                              v7 = 0LL;
                              v447 = v819;
                              goto LABEL_992;
                            }
                            v910 = *v801;
                            v7 = 0LL;
                            if ( v910 >= 0 && v799 > 1 )
                            {
                              for ( n = v798;
                                    (int)RtlULongLongAdd((unsigned __int64)v798, 4LL, (__int64 *)&n) >= 0
                                 && (int)RtlULongLongAdd((unsigned __int64)n, *v798, (__int64 *)&n) >= 0;
                                    v798 = (unsigned int *)n )
                              {
                                if ( v802 != -1 )
                                {
                                  if ( (int)RtlULongLongAdd((unsigned __int64)n, 4LL, (__int64 *)&n) >= 0 )
                                  {
                                    v804 = n;
                                    v903 = v803;
                                    if ( !v803 )
                                      v804 = (_QWORD *)v7;
                                    v945 = v804;
                                    if ( v803 == 8 )
                                      v946 = *v804;
                                  }
                                  break;
                                }
                              }
                            }
                          }
                        }
                      }
                      v448 = v824;
                      v447 = v819;
LABEL_992:
                      v830 = 0LL;
                      v805 = v831;
                      if ( v831 )
                      {
                        v806 = GetProcessHeap();
                        HeapFree(v806, 0, v805);
                        v7 = 0LL;
                        v831 = 0LL;
                      }
                      v877[0] = 0LL;
                      v807 = v877[1];
                      if ( v877[1] )
                      {
                        v808 = GetProcessHeap();
                        HeapFree(v808, 0, v807);
                        v7 = 0LL;
                        v877[1] = 0LL;
                      }
                      if ( v447 )
                      {
                        v809 = GetProcessHeap();
                        HeapFree(v809, 0, v447);
                        v7 = 0LL;
                      }
                      if ( v448 )
                      {
                        v810 = GetProcessHeap();
                        HeapFree(v810, 0, v448);
                        v7 = 0LL;
                      }
                      goto LABEL_1000;
                    }
                    v685 = (void *)v684[1];
                    if ( v685 )
                    {
                      v686 = GetProcessHeap();
                      HeapFree(v686, 0, v685);
                      v684[1] = 0LL;
                    }
                    v687 = (void *)v684[3];
                    if ( v687 )
                    {
                      v688 = GetProcessHeap();
                      HeapFree(v688, 0, v687);
                      v684[3] = 0LL;
                    }
                    v689 = (void *)v684[5];
                    if ( v689 )
                    {
                      v690 = GetProcessHeap();
                      HeapFree(v690, 0, v689);
                      v684[5] = 0LL;
                    }
                    v691 = GetProcessHeap();
                    HeapFree(v691, 0, v684);
                    v827 = (size_t)v508;
LABEL_868:
                    v7 = 0LL;
                    goto LABEL_869;
                  }
                  v667 = v832;
                  if ( v832 )
                  {
                    *(_DWORD *)v665 = (_DWORD)v821;
                    v668 = GetProcessHeap();
                    v669 = v840;
                    v670 = HeapAlloc(v668, 8u, v840);
                    v7 = 0LL;
                    if ( !v670 )
                    {
LABEL_838:
                      v652 = -1073741801;
                      goto LABEL_850;
                    }
                    v666[1] = v670;
                    memcpy_0(v670, v667, v669);
                    v7 = 0LL;
                  }
                  else
                  {
                    *(_DWORD *)v665 = 0;
                    v665[1] = 0LL;
                  }
                  v671 = (const void *)v951;
                  if ( v951 )
                  {
                    *((_DWORD *)v666 + 4) = v657;
                    v672 = GetProcessHeap();
                    v673 = HeapAlloc(v672, 8u, v657);
                    v7 = 0LL;
                    if ( !v673 )
                      goto LABEL_838;
                    v666[3] = v673;
                    memcpy_0(v673, v671, v657);
                    v7 = 0LL;
                  }
                  else
                  {
                    *((_DWORD *)v666 + 4) = 0;
                    v666[3] = 0LL;
                  }
                  v674 = v822;
                  if ( v822 )
                  {
                    *((_DWORD *)v666 + 8) = v660;
                    v675 = GetProcessHeap();
                    v676 = HeapAlloc(v675, 8u, v660);
                    v7 = 0LL;
                    if ( !v676 )
                      goto LABEL_838;
                    v666[5] = v676;
                    memcpy_0(v676, v674, v660);
                    v7 = 0LL;
                  }
                  else
                  {
                    *((_DWORD *)v666 + 8) = 0;
                    v666[5] = 0LL;
                  }
                  v836 = v666;
                  v652 = 0;
                  v666 = 0LL;
LABEL_850:
                  if ( v666 )
                  {
                    v677 = (void *)v666[1];
                    if ( v677 )
                    {
                      v678 = GetProcessHeap();
                      HeapFree(v678, 0, v677);
                      v666[1] = 0LL;
                    }
                    v679 = (void *)v666[3];
                    if ( v679 )
                    {
                      v680 = GetProcessHeap();
                      HeapFree(v680, 0, v679);
                      v666[3] = 0LL;
                    }
                    v681 = (void *)v666[5];
                    if ( v681 )
                    {
                      v682 = GetProcessHeap();
                      HeapFree(v682, 0, v681);
                      v666[5] = 0LL;
                    }
                    v683 = GetProcessHeap();
                    HeapFree(v683, 0, v666);
                    v7 = 0LL;
                  }
                  goto LABEL_858;
                }
              }
              else
              {
LABEL_757:
                v519 = -1073741811;
              }
LABEL_758:
              v7 = 0LL;
              goto LABEL_759;
            }
          }
        }
LABEL_991:
        v448 = v455;
        goto LABEL_992;
      }
    }
    goto LABEL_990;
  }
LABEL_1000:
  v811 = v865;
  v929 = v874;
  v893 = (int *)v901;
  v836 = (void *)v7;
LABEL_1002:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v836);
  if ( v2 >= 0 && v811 == 4 )
    v866 = *v893;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v893);
  v812 = v866;
  LOBYTE(v813) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::GetImpl'::`2'::impl,
    v813);
  return (unsigned int)(v812 - 3) > 2;
}
