/*
 * XREFs of ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z @ 0x18039126C
 * Callers:
 *     ?IsSoftLandingSupported@@YA_NXZ @ 0x180396DF0 (-IsSoftLandingSupported@@YA_NXZ.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180017240 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     RtlULongLongAdd @ 0x18006F760 (RtlULongLongAdd.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800B854F (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18027C338 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?IsAnyMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ @ 0x180391180 (-IsAnyMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1803ECCD8 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     RtlUIntAdd @ 0x1803ECD08 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1803ECD28 (StringCchLengthW.c)
 */

char __fastcall CreativeFramework::Policy::IsContentDeliverySkuPolicyAllowed(CreativeFramework::Policy *this)
{
  char v1; // r14
  void *v2; // rbx
  int v3; // r15d
  void *v4; // r13
  HANDLE ProcessHeap; // rax
  _OWORD *v6; // r12
  _OWORD *v7; // rax
  HANDLE v8; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // r13
  int v11; // eax
  unsigned int v12; // r11d
  int v13; // eax
  int v14; // eax
  unsigned int v15; // r11d
  int v16; // eax
  int v17; // r9d
  int v18; // eax
  unsigned int v19; // r11d
  int v20; // eax
  int v21; // r9d
  int v22; // eax
  unsigned int v23; // r11d
  int v24; // eax
  size_t v25; // rdx
  int v26; // r9d
  int v27; // eax
  unsigned int v28; // r11d
  int v29; // eax
  int v30; // eax
  unsigned int v31; // r11d
  int v32; // eax
  int v33; // r9d
  int v34; // eax
  unsigned int v35; // r11d
  int v36; // eax
  int v37; // r9d
  unsigned int v38; // esi
  HANDLE v39; // rax
  void *v40; // rax
  __int64 v41; // rsi
  _DWORD *v42; // r9
  _DWORD *v43; // rax
  int v44; // eax
  int v45; // eax
  __int64 v46; // rdx
  unsigned int *v47; // r9
  int v48; // eax
  unsigned __int64 v49; // r9
  unsigned int v50; // r10d
  int v51; // r11d
  _DWORD *v52; // r9
  _OWORD *v53; // rax
  int v54; // eax
  __int64 v55; // rdx
  unsigned int *v56; // r9
  int v57; // eax
  unsigned __int64 v58; // r9
  unsigned int v59; // r10d
  int v60; // r11d
  _DWORD *v61; // r9
  _QWORD *v62; // rax
  int v63; // eax
  size_t v64; // rdx
  unsigned int *v65; // r9
  int v66; // eax
  unsigned __int64 v67; // r9
  unsigned int v68; // r10d
  int v69; // r11d
  _DWORD *v70; // r9
  _QWORD *v71; // rax
  int v72; // eax
  __int64 v73; // rdx
  int v74; // esi
  unsigned int *v75; // r9
  int v76; // eax
  __int64 v77; // rcx
  unsigned __int64 v78; // r9
  unsigned int v79; // r10d
  _DWORD *v80; // r9
  __int64 v81; // r11
  void *v82; // rcx
  int v83; // eax
  __int64 v84; // rdx
  unsigned int *v85; // r9
  int v86; // eax
  unsigned __int64 v87; // r9
  unsigned int v88; // r10d
  int v89; // r11d
  _DWORD *v90; // r9
  void *v91; // rsi
  HANDLE v92; // rax
  void *v93; // rsi
  HANDLE v94; // rax
  HANDLE v95; // rax
  void *v96; // rsi
  HANDLE v97; // rax
  void *v98; // r13
  void *v99; // rsi
  HANDLE v100; // rax
  _OWORD *v101; // rax
  _OWORD *v102; // r12
  _OWORD *v103; // rcx
  HANDLE v104; // rax
  _QWORD *v105; // rax
  _QWORD *v106; // r13
  unsigned int v107; // r11d
  int v108; // eax
  unsigned int v109; // r11d
  int v110; // r9d
  int v111; // eax
  unsigned int v112; // r11d
  int v113; // r9d
  int v114; // eax
  int v115; // r9d
  unsigned int v116; // esi
  HANDLE v117; // rax
  void *v118; // rax
  _DWORD *v119; // r9
  int v120; // r11d
  _DWORD *v121; // rax
  int v122; // r11d
  unsigned int v123; // r11d
  int v124; // r9d
  _DWORD *v125; // rax
  int v126; // eax
  __int64 v127; // rdx
  unsigned int *v128; // r9
  int v129; // eax
  unsigned __int64 v130; // r9
  unsigned int v131; // r10d
  int v132; // r11d
  _DWORD *v133; // r9
  _DWORD *v134; // rax
  int v135; // eax
  __int64 v136; // rcx
  unsigned int v137; // r10d
  int v138; // eax
  unsigned int v139; // r10d
  unsigned int v140; // r9d
  int v141; // eax
  unsigned int v142; // r9d
  int v143; // eax
  unsigned int v144; // r9d
  int v145; // eax
  unsigned int v146; // r9d
  int v147; // eax
  unsigned int v148; // r9d
  unsigned int v149; // eax
  unsigned int v150; // r12d
  SIZE_T *v151; // r13
  LPVOID v152; // r9
  int v153; // r15d
  unsigned int v154; // eax
  unsigned int v155; // esi
  HANDLE v156; // rax
  _DWORD *v157; // rsi
  unsigned int v158; // r9d
  void *v159; // rcx
  HANDLE v160; // rax
  int v161; // r15d
  unsigned __int64 v162; // rsi
  _BYTE *v163; // rax
  char *v164; // r12
  unsigned __int8 *v165; // r9
  unsigned __int8 v166; // dl
  unsigned __int64 v167; // rcx
  _BYTE *v168; // r15
  int v169; // r11d
  unsigned int v170; // r10d
  unsigned int v171; // eax
  int v172; // r12d
  int v173; // r11d
  char v174; // r10
  int v175; // r8d
  int v176; // ecx
  unsigned int v177; // r11d
  unsigned int v178; // ecx
  int v179; // r8d
  int v180; // r12d
  char v181; // di
  _BYTE *v182; // r14
  SIZE_T v183; // r15
  unsigned __int8 *v184; // rdx
  int v185; // edi
  unsigned int v186; // r12d
  int v187; // esi
  int v188; // r9d
  int v189; // r8d
  int v190; // eax
  int v191; // r9d
  int v192; // r8d
  int v193; // r11d
  int v194; // r10d
  int v195; // r11d
  int v196; // r10d
  int v197; // r11d
  unsigned int v198; // r10d
  int v199; // r11d
  int v200; // r10d
  int v201; // r11d
  int v202; // r10d
  int v203; // r11d
  int v204; // r10d
  unsigned int v205; // r11d
  unsigned int v206; // r10d
  int v207; // r11d
  int v208; // r10d
  int v209; // r11d
  int v210; // r10d
  int v211; // r11d
  int v212; // r10d
  int v213; // r11d
  int v214; // r10d
  unsigned int v215; // r11d
  int v216; // r10d
  unsigned int v217; // r11d
  int v218; // r10d
  int v219; // r11d
  int v220; // r11d
  int v221; // r10d
  int v222; // r11d
  int v223; // r10d
  int v224; // r11d
  int v225; // r10d
  int v226; // r11d
  unsigned int v227; // r15d
  HANDLE v228; // rax
  _DWORD *v229; // rax
  _DWORD *v230; // rsi
  HANDLE v231; // rax
  void *v232; // rax
  HANDLE v233; // rax
  _OWORD *v234; // rax
  HANDLE v235; // rax
  _QWORD *v236; // rax
  void *v237; // r12
  HANDLE v238; // rax
  void *v239; // r12
  HANDLE v240; // rax
  void *v241; // r12
  HANDLE v242; // rax
  HANDLE v243; // rax
  void *v244; // rsi
  HANDLE v245; // rax
  void *v246; // rsi
  HANDLE v247; // rax
  void *v248; // rsi
  HANDLE v249; // rax
  void *v250; // rsi
  HANDLE v251; // rax
  HANDLE v252; // rax
  const void **v253; // r12
  int v254; // r15d
  unsigned int v255; // eax
  unsigned int v256; // esi
  HANDLE v257; // rax
  _DWORD *v258; // rsi
  void *v259; // rcx
  void *v260; // rcx
  HANDLE v261; // rax
  unsigned int v262; // esi
  int v263; // eax
  unsigned int v264; // ecx
  unsigned int v265; // eax
  int v266; // eax
  unsigned int v267; // r9d
  unsigned int *v268; // rcx
  unsigned int v269; // r12d
  int v270; // r10d
  int v271; // r10d
  void *v272; // rax
  unsigned int *v273; // rcx
  unsigned int v274; // r12d
  unsigned int v275; // r9d
  int v276; // r10d
  unsigned int v277; // r10d
  void *v278; // rax
  unsigned int v279; // r11d
  unsigned int v280; // eax
  unsigned int v281; // esi
  HANDLE v282; // rax
  _DWORD *v283; // rax
  _DWORD *v284; // rsi
  signed int LastError; // eax
  unsigned int v286; // r9d
  FARPROC ProcAddress; // rax
  int v288; // eax
  int v289; // r15d
  unsigned int v290; // r12d
  int v291; // r9d
  SIZE_T v292; // r10
  unsigned int v293; // r10d
  int v294; // r9d
  SIZE_T v295; // r12
  int v296; // r9d
  int v297; // r9d
  SIZE_T v298; // r13
  unsigned int v299; // r11d
  int v300; // r9d
  int v301; // r9d
  int v302; // r10d
  HANDLE v303; // rax
  _QWORD *v304; // rax
  _QWORD *v305; // rsi
  void *v306; // r15
  HANDLE v307; // rax
  void *v308; // rax
  void *v309; // r15
  HANDLE v310; // rax
  void *v311; // rax
  HANDLE v312; // rax
  void *v313; // rax
  void *v314; // r12
  HANDLE v315; // rax
  void *v316; // r12
  HANDLE v317; // rax
  void *v318; // r12
  HANDLE v319; // rax
  HANDLE v320; // rax
  _QWORD *v321; // rsi
  void *v322; // r12
  HANDLE v323; // rax
  void *v324; // r12
  HANDLE v325; // rax
  void *v326; // r12
  HANDLE v327; // rax
  HANDLE v328; // rax
  unsigned int v329; // eax
  unsigned __int64 v330; // r15
  void *v331; // rax
  void *v332; // rdx
  DirectUI *v333; // r13
  unsigned __int8 *v334; // r9
  _BYTE *v335; // rsi
  int v336; // r11d
  unsigned int v337; // r8d
  char v338; // r10
  int v339; // ebx
  int v340; // eax
  int v341; // ecx
  unsigned int v342; // r10d
  unsigned int v343; // r11d
  int v344; // eax
  int v345; // ecx
  int v346; // ebx
  char v347; // di
  _BYTE *v348; // r13
  char *v349; // rsi
  unsigned __int8 *v350; // r15
  int v351; // ebx
  int v352; // r12d
  int v353; // r14d
  int v354; // r9d
  int v355; // r8d
  int v356; // eax
  int v357; // r9d
  int v358; // r10d
  int v359; // r8d
  unsigned int v360; // r11d
  int v361; // r10d
  unsigned int v362; // r11d
  int v363; // r10d
  int v364; // r11d
  unsigned int v365; // r10d
  int v366; // r11d
  int v367; // r10d
  int v368; // r11d
  unsigned int v369; // r10d
  int v370; // r11d
  int v371; // r10d
  unsigned int v372; // r11d
  int v373; // r10d
  int v374; // r11d
  int v375; // r10d
  int v376; // r11d
  unsigned int v377; // r10d
  int v378; // r11d
  int v379; // r10d
  int v380; // r11d
  unsigned int v381; // r10d
  int v382; // ecx
  int v383; // r11d
  int v384; // ecx
  int v385; // r10d
  int v386; // r10d
  int v387; // r11d
  int v388; // r10d
  int v389; // r11d
  int v390; // r10d
  int v391; // r11d
  unsigned __int64 i; // rax
  DirectUI *v393; // rsi
  int v394; // r15d
  HANDLE v395; // rax
  unsigned int v396; // r10d
  int v397; // r15d
  unsigned int v398; // r10d
  SIZE_T v399; // r13
  unsigned int v400; // r10d
  __int64 v401; // r9
  void *v402; // rsi
  void *v403; // rax
  void *v404; // r9
  LPVOID v405; // r11
  unsigned int *v406; // r9
  unsigned __int64 v407; // r11
  int v408; // eax
  unsigned __int64 v409; // r9
  unsigned int v410; // r10d
  HANDLE v411; // rax
  void *v412; // rsi
  HANDLE v413; // rax
  _QWORD *v414; // r12
  void *v415; // rsi
  HANDLE v416; // rax
  void *v417; // rsi
  HANDLE v418; // rax
  void *v419; // rsi
  HANDLE v420; // rax
  HANDLE v421; // rax
  void *v422; // rsi
  HANDLE v423; // rax
  void *v424; // rsi
  HANDLE v425; // rax
  void *v426; // rsi
  HANDLE v427; // rax
  void *v428; // rsi
  HANDLE v429; // rax
  void *v430; // rsi
  HANDLE v431; // rax
  HANDLE v432; // rax
  void *v433; // rsi
  HANDLE v434; // rax
  int v435; // r9d
  int *v436; // rax
  void *v437; // rcx
  unsigned int v438; // r10d
  int v439; // r9d
  int v440; // r9d
  _QWORD *v441; // rax
  void *v442; // rcx
  unsigned int v443; // r10d
  int v444; // r9d
  int v445; // r9d
  _DWORD *v446; // rax
  void *v447; // rcx
  unsigned int v448; // r10d
  int v449; // r9d
  int v450; // r10d
  void *v451; // r11
  unsigned int *v452; // rcx
  unsigned int v453; // esi
  int v454; // r9d
  int v455; // r9d
  unsigned int *v456; // rax
  unsigned int v457; // esi
  unsigned int *v458; // rcx
  unsigned int v459; // r12d
  unsigned int v460; // r10d
  const void *v461; // r11
  int v462; // r9d
  int v463; // r9d
  _DWORD *v464; // rax
  int v465; // ecx
  unsigned int *v466; // r9
  unsigned __int64 v467; // r9
  int v468; // r10d
  unsigned int v469; // r11d
  _DWORD *v470; // r9
  _OWORD *v471; // rcx
  __int64 v472; // rdx
  unsigned int v473; // r11d
  int v474; // r9d
  unsigned int *v475; // r10
  unsigned __int64 v476; // r10
  unsigned int v477; // r9d
  int v478; // r11d
  _DWORD *v479; // r10
  _QWORD *v480; // rcx
  unsigned int v481; // r11d
  void *v482; // rbx
  HANDLE v483; // rax
  void *v484; // rbx
  HANDLE v485; // rax
  HANDLE v486; // rax
  HANDLE v487; // rax
  unsigned int v488; // ebx
  unsigned int *v489; // r10
  unsigned __int64 v490; // r10
  unsigned int v491; // r9d
  int v492; // r11d
  _DWORD *v493; // r10
  _QWORD *v494; // rax
  __int64 v495; // rcx
  unsigned int v496; // r9d
  _DWORD *v497; // r13
  int v498; // esi
  unsigned int v499; // r9d
  LPVOID v500; // r10
  unsigned int v501; // eax
  unsigned int v502; // esi
  HANDLE v503; // rax
  _DWORD *v504; // r12
  unsigned int v505; // r11d
  size_t v506; // rcx
  HANDLE v507; // rax
  int v508; // esi
  _QWORD *v509; // r12
  int v510; // esi
  unsigned __int64 v511; // rsi
  char *v512; // rax
  unsigned __int8 *v513; // r9
  unsigned __int8 v514; // dl
  unsigned __int64 v515; // rcx
  char *v516; // rcx
  int v517; // r11d
  unsigned int v518; // r10d
  unsigned int v519; // eax
  int v520; // r11d
  char v521; // r10
  unsigned int v522; // edi
  int v523; // r8d
  int v524; // ecx
  unsigned int v525; // r11d
  unsigned int v526; // ecx
  unsigned int v527; // r8d
  _BYTE *v528; // rdi
  int v529; // ebx
  char v530; // r15
  char *v531; // rdi
  _BYTE *v532; // r14
  int v533; // r13d
  unsigned __int8 *v534; // rdx
  unsigned int v535; // r12d
  int v536; // esi
  int v537; // r9d
  int v538; // r8d
  int v539; // eax
  int v540; // r9d
  int v541; // r8d
  int v542; // r11d
  int v543; // r10d
  int v544; // r11d
  int v545; // r10d
  int v546; // r11d
  unsigned int v547; // r10d
  int v548; // r11d
  int v549; // r10d
  int v550; // r11d
  int v551; // r10d
  int v552; // r11d
  int v553; // r10d
  unsigned int v554; // r11d
  unsigned int v555; // r10d
  int v556; // r11d
  int v557; // r10d
  int v558; // r11d
  int v559; // r10d
  int v560; // r11d
  int v561; // r10d
  int v562; // r11d
  int v563; // r10d
  unsigned int v564; // r11d
  int v565; // r10d
  unsigned int v566; // r11d
  int v567; // r10d
  int v568; // r11d
  int v569; // r11d
  int v570; // r10d
  int v571; // r11d
  int v572; // r10d
  int v573; // r11d
  int v574; // r10d
  int v575; // r11d
  void *v576; // rcx
  unsigned int v577; // esi
  HANDLE v578; // rax
  _DWORD *v579; // rax
  _DWORD *v580; // rbx
  HANDLE v581; // rax
  void *v582; // rax
  HANDLE v583; // rax
  _OWORD *v584; // rax
  HANDLE v585; // rax
  _QWORD *v586; // rax
  HANDLE v587; // rax
  HANDLE v588; // rax
  HANDLE v589; // rax
  HANDLE v590; // rax
  void *v591; // rbx
  HANDLE v592; // rax
  void *v593; // rbx
  HANDLE v594; // rax
  void *v595; // rbx
  HANDLE v596; // rax
  void *v597; // rbx
  HANDLE v598; // rax
  HANDLE v599; // rax
  const void **v600; // r12
  int v601; // esi
  unsigned int v602; // r9d
  unsigned int v603; // r9d
  unsigned int v604; // eax
  unsigned int v605; // ebx
  HANDLE v606; // rax
  _DWORD *v607; // rbx
  void *v608; // rcx
  void *v609; // rcx
  HANDLE v610; // rax
  int v611; // eax
  unsigned int v612; // ecx
  unsigned int v613; // eax
  int v614; // eax
  unsigned int v615; // r9d
  unsigned int *v616; // rcx
  int v617; // ebx
  unsigned int v618; // r12d
  unsigned int v619; // ebx
  void *v620; // rax
  unsigned int *v621; // rcx
  int v622; // ebx
  unsigned int v623; // r12d
  unsigned int v624; // r9d
  unsigned int v625; // ebx
  void *v626; // rax
  unsigned int v627; // ecx
  unsigned int v628; // r10d
  unsigned int v629; // r11d
  unsigned int v630; // eax
  unsigned int v631; // ebx
  HANDLE v632; // rax
  _DWORD *v633; // rax
  _DWORD *v634; // rbx
  signed int v635; // eax
  unsigned int v636; // r9d
  FARPROC v637; // rax
  int v638; // eax
  int v639; // esi
  unsigned int v640; // r10d
  int v641; // r9d
  void *v642; // r11
  unsigned int v643; // r11d
  int v644; // r9d
  __int64 v645; // r10
  SIZE_T v646; // r12
  unsigned int v647; // r10d
  int v648; // r9d
  int v649; // r9d
  unsigned int v650; // r10d
  int v651; // r9d
  unsigned int v652; // r10d
  int v653; // r9d
  int v654; // r10d
  int v655; // r11d
  HANDLE v656; // rax
  _QWORD *v657; // rax
  _QWORD *v658; // rbx
  const void *v659; // rsi
  HANDLE v660; // rax
  void *v661; // r13
  void *v662; // rax
  const void *v663; // rsi
  HANDLE v664; // rax
  void *v665; // rax
  unsigned int v666; // eax
  unsigned int v667; // esi
  HANDLE v668; // rax
  void *v669; // rax
  void *v670; // r12
  HANDLE v671; // rax
  void *v672; // r12
  HANDLE v673; // rax
  void *v674; // r12
  HANDLE v675; // rax
  HANDLE v676; // rax
  _QWORD *v677; // rbx
  void *v678; // r12
  HANDLE v679; // rax
  void *v680; // r12
  HANDLE v681; // rax
  void *v682; // r12
  HANDLE v683; // rax
  HANDLE v684; // rax
  DirectUI *v685; // rbx
  int v686; // r12d
  __int64 v687; // rsi
  unsigned __int64 v688; // rsi
  char *v689; // rax
  void *v690; // rdx
  DirectUI *v691; // r9
  unsigned __int8 *v692; // rbx
  unsigned int v693; // r11d
  int v694; // r10d
  unsigned int v695; // r8d
  char v696; // di
  int v697; // eax
  int v698; // ecx
  unsigned int v699; // r10d
  unsigned int v700; // r11d
  int v701; // eax
  int v702; // ecx
  _BYTE *v703; // rdi
  char v704; // dl
  unsigned __int8 *v705; // r13
  char *v706; // rbx
  _BYTE *v707; // r14
  int v708; // r12d
  int v709; // r15d
  unsigned int v710; // esi
  int v711; // r9d
  int v712; // r8d
  int v713; // eax
  unsigned int v714; // r9d
  int v715; // r10d
  int v716; // r8d
  int v717; // r11d
  int v718; // r10d
  unsigned int v719; // r11d
  int v720; // r10d
  int v721; // r11d
  unsigned int v722; // r10d
  int v723; // r11d
  int v724; // r10d
  int v725; // r11d
  unsigned int v726; // r10d
  int v727; // r11d
  int v728; // r10d
  unsigned int v729; // r11d
  int v730; // r10d
  int v731; // r11d
  int v732; // r10d
  int v733; // r11d
  int v734; // r10d
  int v735; // r11d
  int v736; // r10d
  int v737; // r11d
  unsigned int v738; // r10d
  int v739; // r11d
  int v740; // ecx
  int v741; // eax
  int v742; // r11d
  unsigned int v743; // ecx
  int v744; // r10d
  int v745; // r10d
  int v746; // r11d
  int v747; // r10d
  int v748; // r11d
  int v749; // r10d
  int v750; // r11d
  unsigned __int64 k; // rax
  int v752; // edi
  HANDLE v753; // rax
  int v754; // esi
  unsigned int v755; // r11d
  unsigned int v756; // r11d
  unsigned int v757; // r11d
  unsigned int v758; // r10d
  __int64 v759; // r9
  __int64 v760; // r10
  const void *v761; // rbx
  SIZE_T v762; // rdi
  void *v763; // r12
  void *v764; // r9
  LPVOID v765; // r11
  unsigned int *v766; // r9
  unsigned __int64 v767; // r11
  int v768; // eax
  unsigned __int64 v769; // r9
  unsigned int v770; // r10d
  HANDLE v771; // rax
  void *v772; // rbx
  HANDLE v773; // rax
  _QWORD *v774; // r12
  void *v775; // rbx
  HANDLE v776; // rax
  void *v777; // rbx
  HANDLE v778; // rax
  void *v779; // rbx
  HANDLE v780; // rax
  HANDLE v781; // rax
  void *v782; // rbx
  HANDLE v783; // rax
  void *v784; // rbx
  HANDLE v785; // rax
  void *v786; // rbx
  HANDLE v787; // rax
  void *v788; // rbx
  HANDLE v789; // rax
  void *v790; // rbx
  HANDLE v791; // rax
  HANDLE v792; // rax
  void *v793; // rbx
  HANDLE v794; // rax
  unsigned int *v795; // rbx
  unsigned int v796; // r9d
  int v797; // r10d
  __int64 v798; // r11
  int *v799; // rax
  int v800; // r9d
  int v801; // r9d
  _QWORD *v802; // rax
  CreativeFramework::Policy *v803; // rcx
  int v805; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int dwBytes; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned __int8 dwBytes_4; // [rsp+40h] [rbp-C8h]
  unsigned int v808; // [rsp+44h] [rbp-C4h] BYREF
  void *v809; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v810; // [rsp+50h] [rbp-B8h]
  _OWORD *v811; // [rsp+58h] [rbp-B0h] BYREF
  size_t v812; // [rsp+60h] [rbp-A8h] BYREF
  size_t Size; // [rsp+68h] [rbp-A0h] BYREF
  LPVOID lpMem; // [rsp+70h] [rbp-98h]
  LPVOID v815; // [rsp+78h] [rbp-90h]
  unsigned int v816; // [rsp+80h] [rbp-88h] BYREF
  size_t v817; // [rsp+88h] [rbp-80h] BYREF
  LPVOID v818; // [rsp+90h] [rbp-78h]
  LPVOID v819; // [rsp+98h] [rbp-70h] BYREF
  void *v820; // [rsp+A0h] [rbp-68h] BYREF
  LPVOID v821; // [rsp+A8h] [rbp-60h] BYREF
  unsigned int v822; // [rsp+B0h] [rbp-58h]
  unsigned int v823; // [rsp+B4h] [rbp-54h]
  void *Src; // [rsp+B8h] [rbp-50h] BYREF
  SIZE_T v825; // [rsp+C0h] [rbp-48h]
  unsigned int v826; // [rsp+C8h] [rbp-40h]
  LPVOID v827; // [rsp+D0h] [rbp-38h] BYREF
  _BYTE *v828; // [rsp+D8h] [rbp-30h]
  unsigned int v829; // [rsp+E0h] [rbp-28h]
  unsigned int v830; // [rsp+E4h] [rbp-24h] BYREF
  unsigned int v831; // [rsp+E8h] [rbp-20h] BYREF
  int v832; // [rsp+ECh] [rbp-1Ch]
  LPVOID v833; // [rsp+F0h] [rbp-18h] BYREF
  size_t pcchLength; // [rsp+F8h] [rbp-10h] BYREF
  LPVOID v835[2]; // [rsp+100h] [rbp-8h]
  unsigned int v836; // [rsp+110h] [rbp+8h]
  unsigned int v837; // [rsp+114h] [rbp+Ch]
  unsigned int v838; // [rsp+118h] [rbp+10h]
  unsigned int v839; // [rsp+120h] [rbp+18h]
  unsigned int v840; // [rsp+128h] [rbp+20h]
  int v841; // [rsp+12Ch] [rbp+24h]
  unsigned int v842; // [rsp+130h] [rbp+28h] BYREF
  LPVOID v843; // [rsp+138h] [rbp+30h]
  int v844; // [rsp+140h] [rbp+38h]
  unsigned int v845; // [rsp+144h] [rbp+3Ch]
  unsigned int v846; // [rsp+148h] [rbp+40h]
  unsigned int v847; // [rsp+14Ch] [rbp+44h] BYREF
  unsigned int v848; // [rsp+150h] [rbp+48h]
  unsigned int v849; // [rsp+154h] [rbp+4Ch]
  unsigned int v850; // [rsp+158h] [rbp+50h]
  unsigned int v851; // [rsp+15Ch] [rbp+54h]
  DirectUI *v852; // [rsp+160h] [rbp+58h]
  DirectUI *v853; // [rsp+168h] [rbp+60h]
  int v854; // [rsp+170h] [rbp+68h]
  unsigned int v855; // [rsp+174h] [rbp+6Ch] BYREF
  unsigned int v856; // [rsp+178h] [rbp+70h]
  unsigned int v857; // [rsp+17Ch] [rbp+74h]
  unsigned int v858; // [rsp+180h] [rbp+78h]
  unsigned int v859; // [rsp+184h] [rbp+7Ch]
  int v860; // [rsp+188h] [rbp+80h]
  unsigned int v861; // [rsp+18Ch] [rbp+84h]
  unsigned int v862; // [rsp+190h] [rbp+88h]
  unsigned int v863; // [rsp+194h] [rbp+8Ch] BYREF
  LPVOID v864; // [rsp+198h] [rbp+90h]
  LPVOID v865; // [rsp+1A0h] [rbp+98h]
  LPVOID v866[2]; // [rsp+1A8h] [rbp+A0h]
  unsigned int v867; // [rsp+1B8h] [rbp+B0h]
  unsigned int v868; // [rsp+1BCh] [rbp+B4h]
  unsigned int v869; // [rsp+1C0h] [rbp+B8h]
  unsigned int v870; // [rsp+1C4h] [rbp+BCh]
  unsigned int v871; // [rsp+1C8h] [rbp+C0h]
  int *v872; // [rsp+1D0h] [rbp+C8h] BYREF
  int v873; // [rsp+1D8h] [rbp+D0h]
  int v874; // [rsp+1E0h] [rbp+D8h]
  int v875; // [rsp+1E8h] [rbp+E0h]
  LPVOID v876; // [rsp+1F0h] [rbp+E8h]
  unsigned int v877; // [rsp+1F8h] [rbp+F0h]
  unsigned int v878; // [rsp+1FCh] [rbp+F4h]
  LPVOID v879; // [rsp+200h] [rbp+F8h]
  int v880; // [rsp+208h] [rbp+100h]
  int v881; // [rsp+20Ch] [rbp+104h]
  int v882; // [rsp+210h] [rbp+108h]
  int v883; // [rsp+214h] [rbp+10Ch]
  int v884; // [rsp+218h] [rbp+110h]
  unsigned int v885; // [rsp+21Ch] [rbp+114h]
  int v886; // [rsp+220h] [rbp+118h]
  unsigned int v887; // [rsp+224h] [rbp+11Ch]
  int v888; // [rsp+228h] [rbp+120h]
  void *v889; // [rsp+230h] [rbp+128h]
  unsigned __int64 v890; // [rsp+238h] [rbp+130h]
  int v891; // [rsp+240h] [rbp+138h]
  unsigned int v892; // [rsp+244h] [rbp+13Ch]
  _OWORD *v893; // [rsp+248h] [rbp+140h]
  _QWORD *v894; // [rsp+250h] [rbp+148h]
  unsigned __int64 v895; // [rsp+258h] [rbp+150h]
  unsigned __int64 v896; // [rsp+260h] [rbp+158h]
  int v897; // [rsp+268h] [rbp+160h]
  void *v898; // [rsp+270h] [rbp+168h]
  void *v899; // [rsp+278h] [rbp+170h]
  HMODULE phModule; // [rsp+280h] [rbp+178h] BYREF
  int v901; // [rsp+288h] [rbp+180h]
  int *v902; // [rsp+290h] [rbp+188h]
  _QWORD *v903; // [rsp+298h] [rbp+190h]
  _DWORD *v904; // [rsp+2A0h] [rbp+198h]
  void *v905; // [rsp+2A8h] [rbp+1A0h]
  unsigned int *v906; // [rsp+2B0h] [rbp+1A8h]
  _DWORD *v907; // [rsp+2B8h] [rbp+1B0h]
  __int64 v908; // [rsp+2C0h] [rbp+1B8h]
  _OWORD *v909; // [rsp+2C8h] [rbp+1C0h]
  _QWORD *v910; // [rsp+2D0h] [rbp+1C8h]
  unsigned __int64 v911; // [rsp+2D8h] [rbp+1D0h]
  unsigned __int64 v912; // [rsp+2E0h] [rbp+1D8h]
  unsigned __int64 v913; // [rsp+2E8h] [rbp+1E0h]
  void *v914; // [rsp+2F0h] [rbp+1E8h]
  void *v915; // [rsp+2F8h] [rbp+1F0h]
  HMODULE hModule; // [rsp+300h] [rbp+1F8h] BYREF
  unsigned int v917; // [rsp+308h] [rbp+200h]
  unsigned int v918; // [rsp+30Ch] [rbp+204h]
  _QWORD v919[2]; // [rsp+310h] [rbp+208h] BYREF
  int v920; // [rsp+320h] [rbp+218h]
  unsigned int v921; // [rsp+324h] [rbp+21Ch]
  int v922; // [rsp+328h] [rbp+220h]
  _QWORD v923[2]; // [rsp+330h] [rbp+228h] BYREF
  int v924; // [rsp+340h] [rbp+238h]
  unsigned int v925; // [rsp+344h] [rbp+23Ch]
  int v926; // [rsp+348h] [rbp+240h]
  __int64 v927; // [rsp+350h] [rbp+248h]
  size_t v928; // [rsp+358h] [rbp+250h]
  __int64 *v929; // [rsp+360h] [rbp+258h]
  __int64 v930; // [rsp+368h] [rbp+260h]
  char *v931; // [rsp+370h] [rbp+268h]
  __int64 v932; // [rsp+378h] [rbp+270h]
  int *v933; // [rsp+380h] [rbp+278h]
  _QWORD *v934; // [rsp+388h] [rbp+280h]
  __int64 v935; // [rsp+390h] [rbp+288h]
  _OWORD *v936; // [rsp+398h] [rbp+290h]
  __int64 *v937; // [rsp+3A0h] [rbp+298h]
  _OWORD *v938; // [rsp+3A8h] [rbp+2A0h]
  __int64 v939; // [rsp+3B0h] [rbp+2A8h]
  void *j; // [rsp+3B8h] [rbp+2B0h] BYREF
  LPVOID v941; // [rsp+3C0h] [rbp+2B8h]

  v1 = 0;
  v860 = 0;
  v872 = 0LL;
  v859 = 0;
  v833 = 0LL;
  v844 = 0;
  v858 = 0;
  v889 = LocalAlloc(0x40u, 4uLL);
  v2 = v889;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v833);
  if ( !v2 )
  {
    v833 = 0LL;
    v3 = -2147024882;
LABEL_981:
    v488 = v840;
    goto LABEL_982;
  }
  v833 = v2;
  v827 = 0LL;
  *(_OWORD *)v835 = 0LL;
  v893 = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
  v4 = 0LL;
  lpMem = 0LL;
  v854 = 0;
  v832 = 0;
  ProcessHeap = GetProcessHeap();
  v816 = -1;
  v6 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  if ( !v6 )
  {
    v3 = -1073741801;
    v805 = -1073741801;
    goto LABEL_130;
  }
  v7 = v893;
  v811 = v6;
  *v6 = *v893;
  v6[1] = v7[1];
  v6[2] = v7[2];
  v6[3] = v7[3];
  v6[4] = v7[4];
  v6[5] = v7[5];
  v6[6] = v7[6];
  v6[7] = v7[7];
  v6[8] = v7[8];
  v6[9] = v7[9];
  v894 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  v8 = GetProcessHeap();
  v9 = HeapAlloc(v8, 8u, 8uLL);
  v10 = v9;
  if ( !v9 )
  {
LABEL_36:
    v3 = -1073741801;
LABEL_90:
    v805 = v3;
    goto LABEL_91;
  }
  v827 = v9;
  *v9 = *v894;
  v890 = __rdtsc();
  dwBytes = 0;
  v11 = RtlUIntAdd(4LL, 4LL, &v809);
  v12 = v826;
  v3 = v11;
  v805 = v11;
  if ( v11 >= 0 )
    v12 = (unsigned int)v809;
  v826 = v12;
  if ( v11 < 0 )
    goto LABEL_91;
  v13 = RtlUIntAdd(0LL, v12, &dwBytes);
  v3 = v13 | 0x10000000;
  v805 = v13 | 0x10000000;
  if ( v13 < 0 )
    goto LABEL_91;
  v14 = RtlUIntAdd(4LL, 160LL, &v809);
  v805 = v14;
  v3 = v14;
  if ( v14 >= 0 )
    v15 = (unsigned int)v809;
  v826 = v15;
  if ( v14 < 0 )
    goto LABEL_91;
  v16 = RtlUIntAdd(dwBytes, v15, &dwBytes);
  v3 = v17 | v16;
  v805 = v17 | v16;
  if ( (v17 | v16) < 0 )
    goto LABEL_91;
  v18 = RtlUIntAdd(4LL, 8LL, &v809);
  v805 = v18;
  v3 = v18;
  if ( v18 >= 0 )
    v19 = (unsigned int)v809;
  v826 = v19;
  if ( v18 < 0 )
    goto LABEL_91;
  v20 = RtlUIntAdd(dwBytes, v19, &dwBytes);
  v3 = v21 | v20;
  v805 = v21 | v20;
  if ( (v21 | v20) < 0 )
    goto LABEL_91;
  v22 = RtlUIntAdd(4LL, 8LL, &v809);
  v805 = v22;
  v3 = v22;
  if ( v22 >= 0 )
    v23 = (unsigned int)v809;
  v826 = v23;
  if ( v22 < 0 )
    goto LABEL_91;
  v24 = RtlUIntAdd(dwBytes, v23, &dwBytes);
  v3 = v26 | v24;
  v805 = v26 | v24;
  if ( (v26 | v24) < 0 )
    goto LABEL_91;
  if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v25, &pcchLength) < 0 )
  {
LABEL_89:
    v3 = -1073741762;
    goto LABEL_90;
  }
  v27 = RtlUIntAdd(4LL, (unsigned int)(2 * (pcchLength + 1)), &v809);
  v805 = v27;
  v3 = v27;
  if ( v27 >= 0 )
    v28 = (unsigned int)v809;
  v826 = v28;
  if ( v27 < 0 )
    goto LABEL_91;
  v29 = RtlUIntAdd(dwBytes, v28, &dwBytes);
  v3 = v29 | 0x10000000;
  v805 = v29 | 0x10000000;
  if ( v29 < 0 )
    goto LABEL_91;
  v30 = RtlUIntAdd(4LL, 4LL, &v809);
  v805 = v30;
  v3 = v30;
  if ( v30 >= 0 )
    v31 = (unsigned int)v809;
  v826 = v31;
  if ( v30 < 0 )
    goto LABEL_91;
  v32 = RtlUIntAdd(dwBytes, v31, &dwBytes);
  v3 = v33 | v32;
  v805 = v33 | v32;
  if ( (v33 | v32) < 0 )
    goto LABEL_91;
  v34 = RtlUIntAdd(4LL, 4LL, &v809);
  v805 = v34;
  v3 = v34;
  if ( v34 >= 0 )
    v35 = (unsigned int)v809;
  v826 = v35;
  if ( v34 < 0 )
    goto LABEL_91;
  v36 = RtlUIntAdd(dwBytes, v35, &dwBytes);
  v3 = v37 | v36;
  v805 = v37 | v36;
  if ( (v37 | v36) < 0 )
    goto LABEL_91;
  HIDWORD(Size) = dwBytes;
  v38 = dwBytes;
  v39 = GetProcessHeap();
  v40 = HeapAlloc(v39, 8u, v38);
  if ( !v40 )
    goto LABEL_36;
  lpMem = v40;
  LODWORD(Size) = 0;
  v873 = 0;
  v41 = 4LL;
  v3 = RtlULongLongAdd((unsigned __int64)v40, 4LL, (__int64 *)&v820);
  v805 = v3;
  if ( v3 < 0 )
    goto LABEL_91;
  if ( v42 + 2 > (_DWORD *)((char *)v42 + HIDWORD(Size)) )
    goto LABEL_85;
  v43 = v820;
  *v42 = 4;
  *v43 = v873;
  v44 = Size + 1;
  LODWORD(Size) = Size + 1;
  if ( lpMem )
  {
    v47 = (unsigned int *)lpMem;
    v812 = (size_t)lpMem;
    if ( v44 )
    {
      while ( 1 )
      {
        v48 = RtlUIntAdd(4LL, *v47, &v809);
        v805 = v48;
        v3 = v48;
        if ( v48 >= 0 )
          v50 = (unsigned int)v809;
        v836 = v50;
        if ( v48 < 0 )
          break;
        v805 = RtlULongLongAdd(v49, v50, (__int64 *)&v812);
        v3 = v805;
        if ( v805 < 0 )
          break;
        v47 = (unsigned int *)v812;
        if ( v51 + 1 >= (unsigned int)Size )
          goto LABEL_51;
      }
    }
    else
    {
LABEL_51:
      v805 = RtlULongLongAdd((unsigned __int64)v47, 4LL, (__int64 *)&v820);
      v3 = v805;
      if ( v805 >= 0 )
      {
        if ( v52 + 41 > (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
          goto LABEL_85;
        v53 = v820;
        *v52 = 160;
        *v53 = *v6;
        v53[1] = v6[1];
        v53[2] = v6[2];
        v53[3] = v6[3];
        v53[4] = v6[4];
        v53[5] = v6[5];
        v53[6] = v6[6];
        v53[7] = v6[7];
        v53[8] = v6[8];
        v53[9] = v6[9];
        LODWORD(Size) = Size + 1;
      }
    }
  }
  else
  {
    v45 = RtlUIntAdd(4LL, 160LL, &v809);
    v46 = v836;
    v3 = v45;
    v805 = v45;
    if ( v45 >= 0 )
      v46 = (unsigned int)v809;
    v836 = v46;
    if ( v45 >= 0 )
    {
      v805 = RtlUIntAdd(HIDWORD(Size), v46, (char *)&Size + 4);
      v3 = v805;
      if ( v805 >= 0 )
      {
        LODWORD(Size) = Size + 1;
        goto LABEL_55;
      }
    }
  }
  if ( v3 < 0 )
    goto LABEL_91;
LABEL_55:
  if ( lpMem )
  {
    v56 = (unsigned int *)lpMem;
    v812 = (size_t)lpMem;
    if ( (_DWORD)Size )
    {
      while ( 1 )
      {
        v57 = RtlUIntAdd(4LL, *v56, &v809);
        v805 = v57;
        v3 = v57;
        if ( v57 >= 0 )
          v59 = (unsigned int)v809;
        v837 = v59;
        if ( v57 < 0 )
          break;
        v805 = RtlULongLongAdd(v58, v59, (__int64 *)&v812);
        v3 = v805;
        if ( v805 < 0 )
          break;
        v56 = (unsigned int *)v812;
        if ( v60 + 1 >= (unsigned int)Size )
          goto LABEL_67;
      }
    }
    else
    {
LABEL_67:
      v805 = RtlULongLongAdd((unsigned __int64)v56, 4LL, (__int64 *)&v820);
      v3 = v805;
      if ( v805 >= 0 )
      {
        if ( v61 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
          goto LABEL_85;
        v62 = v820;
        *v61 = 8;
        *v62 = *v10;
        LODWORD(Size) = Size + 1;
      }
    }
  }
  else
  {
    v54 = RtlUIntAdd(4LL, 8LL, &v809);
    v55 = v837;
    v3 = v54;
    v805 = v54;
    if ( v54 >= 0 )
      v55 = (unsigned int)v809;
    v837 = v55;
    if ( v54 >= 0 )
    {
      v805 = RtlUIntAdd(HIDWORD(Size), v55, (char *)&Size + 4);
      v3 = v805;
      if ( v805 >= 0 )
      {
        LODWORD(Size) = Size + 1;
        goto LABEL_71;
      }
    }
  }
  if ( v3 < 0 )
  {
LABEL_91:
    v4 = v6;
    goto LABEL_130;
  }
LABEL_71:
  v895 = v890;
  if ( lpMem )
  {
    v65 = (unsigned int *)lpMem;
    v812 = (size_t)lpMem;
    if ( (_DWORD)Size )
    {
      do
      {
        v66 = RtlUIntAdd(4LL, *v65, &v809);
        v805 = v66;
        v3 = v66;
        if ( v66 >= 0 )
          v68 = (unsigned int)v809;
        v838 = v68;
        if ( v66 < 0 )
          goto LABEL_87;
        v805 = RtlULongLongAdd(v67, v68, (__int64 *)&v812);
        v3 = v805;
        if ( v805 < 0 )
          goto LABEL_87;
        v65 = (unsigned int *)v812;
      }
      while ( v69 + 1 < (unsigned int)Size );
    }
    v805 = RtlULongLongAdd((unsigned __int64)v65, 4LL, (__int64 *)&v820);
    v3 = v805;
    if ( v805 < 0 )
      goto LABEL_87;
    if ( v70 + 3 <= (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
    {
      v71 = v820;
      *v70 = 8;
      *v71 = v895;
      LODWORD(Size) = Size + 1;
      goto LABEL_87;
    }
LABEL_85:
    v3 = -1073741789;
    goto LABEL_90;
  }
  v63 = RtlUIntAdd(4LL, 8LL, &v809);
  v64 = v838;
  v3 = v63;
  v805 = v63;
  if ( v63 >= 0 )
    v64 = (unsigned int)v809;
  v838 = v64;
  if ( v63 >= 0 )
  {
    v805 = RtlUIntAdd(HIDWORD(Size), v64, (char *)&Size + 4);
    v3 = v805;
    if ( v805 >= 0 )
    {
      LODWORD(Size) = Size + 1;
      goto LABEL_88;
    }
  }
LABEL_87:
  if ( v3 < 0 )
    goto LABEL_91;
LABEL_88:
  if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v64, &v812) < 0 )
    goto LABEL_89;
  v805 = RtlULongLongAdd(v812, 1LL, (__int64 *)&v812);
  v3 = v805;
  if ( v805 >= 0 )
  {
    if ( 2 * (_DWORD)v812 )
    {
      if ( lpMem )
      {
        v74 = 0;
        v75 = (unsigned int *)lpMem;
        v812 = (size_t)lpMem;
        if ( (_DWORD)Size )
        {
          while ( 1 )
          {
            v76 = RtlUIntAdd(4LL, *v75, &v809);
            v805 = v76;
            v3 = v76;
            if ( v76 >= 0 )
              v79 = (unsigned int)v809;
            v851 = v79;
            if ( v76 < 0 )
              break;
            v805 = RtlULongLongAdd(v78, v79, (__int64 *)&v812);
            v3 = v805;
            if ( v805 < 0 )
            {
              v41 = 4LL;
              goto LABEL_113;
            }
            v75 = (unsigned int *)v812;
            if ( ++v74 >= (unsigned int)Size )
              goto LABEL_106;
          }
          v41 = v77;
        }
        else
        {
LABEL_106:
          v41 = 4LL;
          v805 = RtlULongLongAdd((unsigned __int64)v75, 4LL, (__int64 *)&v820);
          v3 = v805;
          if ( v805 >= 0 )
          {
            if ( (char *)v80 + v81 + 4 <= (char *)lpMem + HIDWORD(Size) )
            {
              v82 = v820;
              *v80 = v81;
              memcpy_0(v82, L"ContentDeliveryManager-License-ContentDeliveryAllowed", (unsigned int)v81);
              LODWORD(Size) = Size + 1;
            }
            else
            {
              v3 = -1073741789;
              v805 = -1073741789;
            }
          }
        }
      }
      else
      {
        v72 = RtlUIntAdd(4LL, (unsigned int)(2 * v812), &v809);
        v73 = v851;
        v3 = v72;
        v805 = v72;
        if ( v72 >= 0 )
          v73 = (unsigned int)v809;
        v851 = v73;
        if ( v72 >= 0 )
        {
          v805 = RtlUIntAdd(HIDWORD(Size), v73, (char *)&Size + 4);
          v3 = v805;
          if ( v805 >= 0 )
          {
            LODWORD(Size) = Size + 1;
            v3 = 0;
            v805 = 0;
          }
        }
      }
    }
    else
    {
      v3 = -1073741811;
      v805 = -1073741811;
    }
  }
LABEL_113:
  if ( v3 < 0 )
    goto LABEL_129;
  v874 = v844;
  if ( lpMem )
  {
    v85 = (unsigned int *)lpMem;
    v812 = (size_t)lpMem;
    if ( (_DWORD)Size )
    {
      while ( 1 )
      {
        v86 = RtlUIntAdd((unsigned int)v41, *v85, &v809);
        v805 = v86;
        v3 = v86;
        if ( v86 >= 0 )
          v88 = (unsigned int)v809;
        v850 = v88;
        if ( v86 < 0 )
          break;
        v805 = RtlULongLongAdd(v87, v88, (__int64 *)&v812);
        v3 = v805;
        if ( v805 < 0 )
          break;
        v85 = (unsigned int *)v812;
        if ( v89 + 1 >= (unsigned int)Size )
          goto LABEL_126;
      }
    }
    else
    {
LABEL_126:
      v805 = RtlULongLongAdd((unsigned __int64)v85, v41, (__int64 *)&v820);
      v3 = v805;
      if ( v805 >= 0 )
      {
        if ( v90 + 2 > (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
          goto LABEL_128;
        v125 = v820;
        *v90 = v41;
        *v125 = v874;
        LODWORD(Size) = Size + 1;
      }
    }
  }
  else
  {
    v83 = RtlUIntAdd((unsigned int)v41, (unsigned int)v41, &v809);
    v84 = v850;
    v3 = v83;
    v805 = v83;
    if ( v83 >= 0 )
      v84 = (unsigned int)v809;
    v850 = v84;
    if ( v83 >= 0 )
    {
      v805 = RtlUIntAdd(HIDWORD(Size), v84, (char *)&Size + 4);
      v3 = v805;
      if ( v805 >= 0 )
      {
        LODWORD(Size) = Size + 1;
        goto LABEL_159;
      }
    }
  }
  if ( v3 < 0 )
    goto LABEL_129;
LABEL_159:
  v839 = v41;
  if ( !lpMem )
  {
    v126 = RtlUIntAdd((unsigned int)v41, (unsigned int)v41, &v809);
    v127 = v849;
    v3 = v126;
    v805 = v126;
    if ( v126 >= 0 )
      v127 = (unsigned int)v809;
    v849 = v127;
    if ( v126 >= 0 )
    {
      v805 = RtlUIntAdd(HIDWORD(Size), v127, (char *)&Size + 4);
      v3 = v805;
      if ( v805 >= 0 )
      {
        LODWORD(Size) = Size + 1;
        goto LABEL_175;
      }
    }
    goto LABEL_174;
  }
  v128 = (unsigned int *)lpMem;
  v812 = (size_t)lpMem;
  if ( !(_DWORD)Size )
  {
LABEL_171:
    v805 = RtlULongLongAdd((unsigned __int64)v128, v41, (__int64 *)&v820);
    v3 = v805;
    if ( v805 < 0 )
      goto LABEL_174;
    if ( v133 + 2 <= (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
    {
      v134 = v820;
      *v133 = v41;
      *v134 = v839;
      LODWORD(Size) = Size + 1;
      goto LABEL_174;
    }
LABEL_128:
    v3 = -1073741789;
    v805 = -1073741789;
    goto LABEL_129;
  }
  while ( 1 )
  {
    v129 = RtlUIntAdd((unsigned int)v41, *v128, &v809);
    v805 = v129;
    v3 = v129;
    if ( v129 >= 0 )
      v131 = (unsigned int)v809;
    v849 = v131;
    if ( v129 < 0 )
      break;
    v805 = RtlULongLongAdd(v130, v131, (__int64 *)&v812);
    v3 = v805;
    if ( v805 < 0 )
      break;
    v128 = (unsigned int *)v812;
    if ( v132 + 1 >= (unsigned int)Size )
      goto LABEL_171;
  }
LABEL_174:
  if ( v3 >= 0 )
  {
LABEL_175:
    v135 = RtlUIntAdd((unsigned int)v41, (unsigned int)v41, &v809);
    v137 = v829;
    v3 = v135;
    v805 = v135;
    if ( v135 >= 0 )
      v137 = (unsigned int)v809;
    v829 = v137;
    if ( v135 < 0 )
      goto LABEL_200;
    dwBytes = v137;
    v138 = RtlUIntAdd(v136, 8LL, &v809);
    v805 = v138;
    v140 = v139;
    v3 = v138;
    if ( v138 >= 0 )
      v140 = (unsigned int)v809;
    v829 = v140;
    if ( v138 < 0 )
      goto LABEL_200;
    v805 = RtlUIntAdd(v139, v140, &dwBytes);
    v3 = v805;
    if ( v805 < 0 )
      goto LABEL_200;
    v141 = RtlUIntAdd((unsigned int)v41, (unsigned int)v41, &v809);
    v805 = v141;
    v3 = v141;
    if ( v141 >= 0 )
      v142 = (unsigned int)v809;
    v829 = v142;
    if ( v141 < 0 )
      goto LABEL_200;
    v805 = RtlUIntAdd(dwBytes, v142, &dwBytes);
    v3 = v805;
    if ( v805 < 0 )
      goto LABEL_200;
    v143 = RtlUIntAdd((unsigned int)v41, (unsigned int)v41, &v809);
    v805 = v143;
    v3 = v143;
    if ( v143 >= 0 )
      v144 = (unsigned int)v809;
    v829 = v144;
    if ( v143 < 0 )
      goto LABEL_200;
    v805 = RtlUIntAdd(dwBytes, v144, &dwBytes);
    v3 = v805;
    if ( v805 < 0 )
      goto LABEL_200;
    v145 = RtlUIntAdd((unsigned int)v41, (unsigned int)v41, &v809);
    v805 = v145;
    v3 = v145;
    if ( v145 >= 0 )
      v146 = (unsigned int)v809;
    v829 = v146;
    if ( v145 < 0 )
      goto LABEL_200;
    v805 = RtlUIntAdd(dwBytes, v146, &dwBytes);
    v3 = v805;
    if ( v805 < 0 )
      goto LABEL_200;
    v147 = RtlUIntAdd((unsigned int)v41, (unsigned int)v41, &v809);
    v805 = v147;
    v3 = v147;
    if ( v147 >= 0 )
      v148 = (unsigned int)v809;
    v829 = v148;
    if ( v147 < 0 )
    {
LABEL_200:
      v149 = v839;
    }
    else
    {
      v3 = RtlUIntAdd(dwBytes, v148, &dwBytes);
      v805 = v3;
      v149 = v839;
      if ( v3 >= 0 )
        v149 = dwBytes;
    }
    LODWORD(v828) = v149;
    if ( v3 < 0 )
      goto LABEL_129;
    v815 = 0LL;
    v150 = 0;
    v864 = 0LL;
    v843 = 0LL;
    v151 = 0LL;
    LODWORD(v809) = 0;
    pcchLength = 0LL;
    v822 = 0;
    v812 = 0LL;
    v821 = 0LL;
    v845 = 0;
    v896 = __rdtsc();
    v830 = 8;
    v153 = RtlUIntAdd(8LL, HIDWORD(Size), &v830);
    if ( v153 >= 0 )
    {
      v154 = (v830 + 7) & 0xFFFFFFF8;
      if ( v154 >= v830 )
      {
        v830 = (v830 + 7) & 0xFFFFFFF8;
        v155 = v154;
        v156 = GetProcessHeap();
        v157 = HeapAlloc(v156, 8u, v155);
        if ( v157 )
        {
          j = v157;
          *v157 = Size;
          v153 = RtlULongLongAdd((unsigned __int64)v157, 4LL, (__int64 *)&j);
          if ( v153 < 0
            || (v159 = j,
                *(_DWORD *)j = HIDWORD(Size),
                v153 = RtlULongLongAdd((unsigned __int64)v159, v158, (__int64 *)&j),
                v153 < 0) )
          {
            v152 = 0LL;
          }
          else
          {
            *(_QWORD *)((char *)v157 + v830 - 8) = v896;
            memcpy_0(j, lpMem, HIDWORD(Size));
            v150 = v830;
            v152 = v157;
            v815 = v157;
            v157 = 0LL;
          }
          if ( v157 )
          {
            v160 = GetProcessHeap();
            HeapFree(v160, 0, v157);
            v152 = v815;
          }
        }
        else
        {
          v153 = -1073741801;
          v152 = 0LL;
        }
      }
      else
      {
        v153 = -1073741675;
      }
    }
    v3 = v153 | 0x10000000;
    v805 = v3;
    if ( v3 < 0 )
    {
LABEL_487:
      v412 = v815;
      if ( v815 )
      {
        v413 = GetProcessHeap();
        HeapFree(v413, 0, v412);
      }
      v414 = v864;
      if ( v864 )
      {
        v415 = (void *)*((_QWORD *)v864 + 1);
        if ( v415 )
        {
          v416 = GetProcessHeap();
          HeapFree(v416, 0, v415);
          v414[1] = 0LL;
        }
        v417 = (void *)v414[3];
        if ( v417 )
        {
          v418 = GetProcessHeap();
          HeapFree(v418, 0, v417);
          v414[3] = 0LL;
        }
        v419 = (void *)v414[5];
        if ( v419 )
        {
          v420 = GetProcessHeap();
          HeapFree(v420, 0, v419);
          v414[5] = 0LL;
        }
        v421 = GetProcessHeap();
        HeapFree(v421, 0, v414);
        v864 = 0LL;
      }
      v422 = v843;
      if ( v843 )
      {
        v423 = GetProcessHeap();
        HeapFree(v423, 0, v422);
      }
      v424 = (void *)pcchLength;
      if ( pcchLength )
      {
        v425 = GetProcessHeap();
        HeapFree(v425, 0, v424);
      }
      if ( v151 )
      {
        v426 = (void *)v151[1];
        if ( v426 )
        {
          v427 = GetProcessHeap();
          HeapFree(v427, 0, v426);
          v151[1] = 0LL;
        }
        v428 = (void *)v151[3];
        if ( v428 )
        {
          v429 = GetProcessHeap();
          HeapFree(v429, 0, v428);
          v151[3] = 0LL;
        }
        v430 = (void *)v151[5];
        if ( v430 )
        {
          v431 = GetProcessHeap();
          HeapFree(v431, 0, v430);
          v151[5] = 0LL;
        }
        v432 = GetProcessHeap();
        HeapFree(v432, 0, v151);
      }
      v433 = v821;
      if ( v821 )
      {
        v434 = GetProcessHeap();
        HeapFree(v434, 0, v433);
      }
      if ( v3 < 0 )
        goto LABEL_129;
      if ( !LODWORD(v835[0]) )
      {
LABEL_513:
        v3 = -1073425151;
LABEL_514:
        v805 = v3;
        goto LABEL_129;
      }
      if ( v835[1] )
      {
        pcchLength = (size_t)v835[1];
        v805 = RtlULongLongAdd((unsigned __int64)v835[1], 4LL, (__int64 *)&pcchLength);
        v3 = v805;
        if ( v805 < 0 )
        {
          v435 = v880;
          v436 = v902;
        }
        else
        {
          v436 = (int *)pcchLength;
          v880 = v435;
          if ( !v435 )
            v436 = 0LL;
          v902 = v436;
        }
        if ( v805 < 0 )
          goto LABEL_129;
        if ( v435 != 4 )
          goto LABEL_524;
        v832 = *v436;
      }
      else
      {
        v3 = -1073741811;
        v805 = -1073741811;
      }
      if ( v3 < 0 )
        goto LABEL_129;
      v3 = v832;
      if ( v832 == -805306333 )
        v3 = -2147024774;
      v805 = v3;
      v832 = v3;
      if ( v3 != -2147024774 && v3 < 0 )
        goto LABEL_129;
      if ( LODWORD(v835[0]) != 6 )
        goto LABEL_513;
      if ( v835[1] )
      {
        v437 = v835[1];
        j = v835[1];
        do
        {
          v805 = RtlULongLongAdd((unsigned __int64)v437, 4LL, (__int64 *)&j);
          v3 = v805;
          if ( v805 < 0 )
            goto LABEL_542;
          v805 = RtlULongLongAdd((unsigned __int64)j, v438, (__int64 *)&j);
          v3 = v805;
          if ( v805 < 0 )
            goto LABEL_542;
          v437 = j;
        }
        while ( v439 == -1 );
        v805 = RtlULongLongAdd((unsigned __int64)j, 4LL, (__int64 *)&j);
        v3 = v805;
        if ( v805 < 0 )
        {
LABEL_542:
          v440 = v881;
          v441 = v903;
          goto LABEL_543;
        }
        v441 = j;
        v881 = v440;
        if ( !v440 )
          v441 = 0LL;
        v903 = v441;
LABEL_543:
        if ( v3 < 0 )
          goto LABEL_129;
        if ( v440 != 8 )
          goto LABEL_524;
        v908 = *v441;
      }
      else
      {
        v3 = -1073741811;
        v805 = -1073741811;
      }
      if ( v3 < 0 )
        goto LABEL_129;
      if ( v835[1] )
      {
        v442 = v835[1];
        j = v835[1];
        do
        {
          v805 = RtlULongLongAdd((unsigned __int64)v442, 4LL, (__int64 *)&j);
          v3 = v805;
          if ( v805 < 0 )
            goto LABEL_557;
          v805 = RtlULongLongAdd((unsigned __int64)j, v443, (__int64 *)&j);
          v3 = v805;
          if ( v805 < 0 )
            goto LABEL_557;
          v442 = j;
        }
        while ( (unsigned int)(v444 + 1) < 2 );
        v805 = RtlULongLongAdd((unsigned __int64)j, 4LL, (__int64 *)&j);
        v3 = v805;
        if ( v805 < 0 )
        {
LABEL_557:
          v445 = v882;
          v446 = v904;
          goto LABEL_558;
        }
        v446 = j;
        v882 = v445;
        if ( !v445 )
          v446 = 0LL;
        v904 = v446;
LABEL_558:
        if ( v3 < 0 )
          goto LABEL_129;
        if ( v445 != 4 )
          goto LABEL_524;
        v887 = *v446;
      }
      else
      {
        v3 = -1073741811;
        v805 = -1073741811;
      }
      if ( v3 < 0 )
        goto LABEL_129;
      if ( !v835[1] )
      {
        v3 = -1073741811;
        goto LABEL_514;
      }
      v447 = v835[1];
      j = v835[1];
      while ( 1 )
      {
        v805 = RtlULongLongAdd((unsigned __int64)v447, 4LL, (__int64 *)&j);
        v3 = v805;
        if ( v805 < 0 )
          break;
        v805 = RtlULongLongAdd((unsigned __int64)j, v448, (__int64 *)&j);
        v3 = v805;
        if ( v805 < 0 )
          break;
        v447 = j;
        if ( (unsigned int)(v449 + 1) >= 3 )
        {
          v805 = RtlULongLongAdd((unsigned __int64)j, 4LL, (__int64 *)&j);
          v3 = v805;
          if ( v805 >= 0 )
          {
            v451 = j;
            v883 = v450;
            if ( !v450 )
              v451 = 0LL;
            v905 = v451;
          }
          break;
        }
      }
      if ( v3 < 0 )
        goto LABEL_129;
      v452 = (unsigned int *)v835[1];
      j = v835[1];
      do
      {
        v453 = *v452;
        v805 = RtlULongLongAdd((unsigned __int64)v452, 4LL, (__int64 *)&j);
        v3 = v805;
        if ( v805 < 0 )
          goto LABEL_581;
        v805 = RtlULongLongAdd((unsigned __int64)j, v453, (__int64 *)&j);
        v3 = v805;
        if ( v805 < 0 )
          goto LABEL_581;
        v452 = (unsigned int *)j;
      }
      while ( (unsigned int)(v454 + 1) < 4 );
      v805 = RtlULongLongAdd((unsigned __int64)j, 4LL, (__int64 *)&j);
      v3 = v805;
      if ( v805 < 0 )
      {
LABEL_581:
        v455 = v884;
        v456 = v906;
        goto LABEL_582;
      }
      v456 = (unsigned int *)j;
      v884 = v455;
      if ( !v455 )
        v456 = 0LL;
      v906 = v456;
LABEL_582:
      if ( v3 < 0 )
      {
        v457 = v885;
      }
      else
      {
        if ( v455 != 4 )
          goto LABEL_524;
        v457 = *v456;
        v885 = *v456;
      }
      if ( v3 < 0 )
        goto LABEL_129;
      v458 = (unsigned int *)v835[1];
      j = v835[1];
      do
      {
        v459 = *v458;
        v805 = RtlULongLongAdd((unsigned __int64)v458, 4LL, (__int64 *)&j);
        v3 = v805;
        if ( v805 < 0 )
          goto LABEL_595;
        v805 = RtlULongLongAdd((unsigned __int64)j, v459, (__int64 *)&j);
        v3 = v805;
        if ( v805 < 0 )
          goto LABEL_595;
        v458 = (unsigned int *)j;
      }
      while ( (unsigned int)(v462 + 1) < 5 );
      v805 = RtlULongLongAdd((unsigned __int64)j, 4LL, (__int64 *)&j);
      v3 = v805;
      if ( v805 < 0 )
      {
LABEL_595:
        v463 = v886;
        v464 = v907;
        goto LABEL_596;
      }
      v464 = j;
      v886 = v463;
      if ( !v463 )
        v464 = 0LL;
      v907 = v464;
LABEL_596:
      if ( v3 < 0 )
      {
        v465 = v854;
LABEL_600:
        if ( v3 < 0 )
          goto LABEL_129;
        if ( v890 == v908 )
        {
          v859 = v887;
          v858 = v457;
          v844 = v465;
          if ( v457 > 4 || v460 > 4 )
          {
            v3 = -2147024774;
          }
          else
          {
            memcpy_0(v889, v461, v460);
            if ( v832 )
              v3 = v832;
          }
          goto LABEL_514;
        }
        goto LABEL_513;
      }
      if ( v463 == 4 )
      {
        v465 = *v464;
        v854 = *v464;
        goto LABEL_600;
      }
LABEL_524:
      v3 = -1073741789;
      goto LABEL_514;
    }
    v876 = 0LL;
    if ( v152 )
    {
      v162 = v150;
      Src = (void *)v150;
      if ( v150 && (v163 = DirectUI::HAlloc((DirectUI *)(v150 + 8LL)), j = v163, (v164 = v163) != 0LL) )
      {
        v165 = (unsigned __int8 *)v815;
        v166 = 0;
        dwBytes_4 = 0;
        v167 = 0LL;
        if ( v162 )
        {
          do
            v166 ^= *((_BYTE *)v815 + v167++);
          while ( v167 < v162 );
          dwBytes_4 = v166;
        }
        v168 = v163;
        v941 = (LPVOID)0xC81ECB17B1B54A58LL;
        LODWORD(v810) = 0;
        v169 = -1;
        dwBytes = 0;
        v170 = 0;
        v171 = v162 & 7;
        if ( (v162 & 7) != 0 )
        {
          LODWORD(v810) = 0;
          dwBytes = 0;
          v172 = 0;
          v173 = 0;
          v174 = 56;
          do
          {
            v175 = *v165++;
            if ( v173 >= 4 )
            {
              v176 = dwBytes;
              v172 |= v175 << v174;
            }
            else
            {
              v176 = (v175 << (v174 - 32)) | dwBytes;
              dwBytes = v176;
            }
            ++v173;
            v174 -= 8;
          }
          while ( v173 < (int)v171 );
          LODWORD(v810) = v172;
          v170 = v176 ^ 0xB17A307A;
          v177 = v172 ^ 0x42F6B18D;
          v178 = v176 ^ 0xB17A307A;
          v179 = v172 ^ 0x42F6B18D;
          v180 = 0;
          if ( (v162 & 7) != 0 )
          {
            do
            {
              v825 = (SIZE_T)(v168 + 1);
              if ( v180 >= 4 )
              {
                v179 = __ROL4__(v179, 8);
                v181 = v179;
              }
              else
              {
                v178 = __ROL4__(v178, 8);
                v181 = v178;
              }
              *v168 = v181;
              ++v180;
              v168 = (_BYTE *)v825;
            }
            while ( v180 < (int)v171 );
          }
          if ( v171 <= 4 )
          {
            v169 = 0;
            if ( v171 < 4 )
              v170 = v170 >> (8 * (4 - v171)) << (8 * (4 - v171));
          }
          else
          {
            v169 = v177 >> (8 * (8 - v171)) << (8 * (8 - v171));
          }
          v164 = (char *)j;
        }
        v825 = v162 >> 3;
        if ( v162 >> 3 )
        {
          v182 = v168 + 7;
          v183 = v825;
          v184 = v165 + 2;
          v185 = v810;
          v186 = dwBytes;
          v187 = WORD2(v941);
          v808 = HIWORD(v941);
          v805 = WORD1(v941);
          do
          {
            v188 = *(v184 - 1) | (*(v184 - 2) << 8);
            v189 = v184[2] << 8;
            v190 = *v184;
            v184 += 8;
            v191 = *(v184 - 7) | ((v190 | (v188 << 8)) << 8);
            v192 = *(v184 - 3) | ((*(v184 - 4) | ((*(v184 - 5) | v189) << 8)) << 8);
            v193 = v192 ^ v169;
            v194 = HIDWORD(v941) ^ v191 ^ (v193 - 19032) ^ v170;
            v195 = (__ROR4__(v194, 7) + WORD1(v941) * __ROR4__(HIDWORD(v941) ^ v194, 15)) ^ v193;
            v196 = (v187 * __ROR4__(v195 - 1313519016, 9) - __ROR4__(v195, 10)) ^ v194;
            v197 = (__ROL4__(v196, 5) + HIWORD(v941) * __ROL4__(v187 ^ v196, 4)) ^ v195;
            v198 = (HIDWORD(v941) - (v197 ^ 0xB1B54A58)) ^ v196;
            v199 = (WORD1(v941) * (v198 - 19032) - (v198 >> 6)) ^ v197;
            v200 = (19032 * (v187 ^ __ROR4__(v199, 15))) ^ v198;
            v201 = (v187 * (HIWORD(v941) + __ROR4__(~v200, 3))) ^ v199;
            v202 = (v201 - 19032 - HIDWORD(v941)) ^ v200;
            v203 = (v805 * (v808 ^ v202)) ^ __ROR4__(v202, 10) ^ v201;
            v204 = __ROR4__(v203, 3) ^ (v187 * __ROL4__(v203 ^ 0x4A58, 6)) ^ v202;
            v205 = (19032 * (__ROR4__(v204, 15) - HIWORD(v941))) ^ v203;
            v206 = (v205 >> 15) ^ (19032 * __ROL4__(v205 - v187, 3)) ^ (v205 >> 1) ^ (19032 * (HIWORD(v941) ^ v205)) ^ v204;
            v207 = (WORD1(v941) * (v206 - v187) - (v206 >> 13)) ^ v205;
            v208 = __ROR4__(v207, 11) ^ (v187 * __ROR4__(-1313519016 - v207, 9)) ^ v206;
            v209 = (v208 + 1313519016 - HIWORD(v941)) ^ v207;
            v210 = (19032 * (v805 ^ v209) - __ROR4__(v209, 7)) ^ v208;
            v211 = (WORD1(v941) * __ROL4__(HIWORD(v941) ^ v210, 4) - __ROR4__(v210, 16)) ^ v209;
            v212 = (__ROR4__(v211, 4) + v187 * __ROR4__(-1313519016 - v211, 10)) ^ v210;
            v213 = __ROR4__(v212, 9) ^ (HIWORD(v941) * __ROR4__(v212 + 1313519016, 4)) ^ v211;
            v214 = (19032 * __ROL4__(HIDWORD(v941) ^ v213, 8) - __ROL4__(v213, 2)) ^ v212;
            v215 = (WORD1(v941) * __ROR4__(HIDWORD(v941) - v214, 11) - __ROR4__(v214, 12)) ^ v213;
            v216 = (v215 >> 8) ^ (v187 * (WORD1(v941) ^ v215)) ^ v214;
            v217 = v216 ^ v215 ^ 0xB1B54A58;
            v218 = v186 ^ v216;
            v219 = HIDWORD(v941) ^ v217;
            v186 = v191;
            *(v182 - 4) = v218;
            v220 = v185 ^ v219;
            *v182 = v220;
            v185 = v192;
            v221 = __ROR4__(v218, 8);
            *(v182 - 5) = v221;
            v182 += 8;
            v222 = __ROR4__(v220, 8);
            *(v182 - 9) = v222;
            v223 = __ROR4__(v221, 8);
            *(v182 - 14) = v223;
            v224 = __ROR4__(v222, 8);
            *(v182 - 10) = v224;
            v225 = __ROR4__(v223, 8);
            v226 = __ROR4__(v224, 8);
            *(v182 - 15) = v225;
            *(v182 - 11) = v226;
            v169 = __ROR4__(v226, 8);
            v170 = __ROR4__(v225, 8);
            --v183;
          }
          while ( v183 );
          v166 = dwBytes_4;
          v1 = 0;
          v162 = (unsigned __int64)Src;
          v151 = 0LL;
          v164 = (char *)j;
        }
        v227 = v162 + 8;
        *(_QWORD *)&v164[v162] = v166;
        v876 = v164;
        v931 = (char *)(v162 + 8);
        v939 = 8LL;
        v937 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
        v927 = 160LL;
        v938 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
        v228 = GetProcessHeap();
        v229 = HeapAlloc(v228, 8u, 0x30uLL);
        v230 = v229;
        if ( v229 )
        {
          *v229 = v227;
          v231 = GetProcessHeap();
          v232 = HeapAlloc(v231, 8u, v227);
          if ( !v232 )
            goto LABEL_244;
          *((_QWORD *)v230 + 1) = v232;
          memcpy_0(v232, v164, v227);
          v230[4] = 160;
          v233 = GetProcessHeap();
          v234 = HeapAlloc(v233, 8u, 0xA0uLL);
          if ( !v234 )
            goto LABEL_244;
          *((_QWORD *)v230 + 3) = v234;
          *v234 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
          v234[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
          v234[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
          v234[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
          v234[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
          v234[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
          v234[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
          v234[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
          v234[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
          v234[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
          v230[8] = 8;
          v235 = GetProcessHeap();
          v236 = HeapAlloc(v235, 8u, 8uLL);
          if ( v236 )
          {
            *((_QWORD *)v230 + 5) = v236;
            v151 = (SIZE_T *)v230;
            *v236 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
            v161 = 0;
            v230 = 0LL;
          }
          else
          {
LABEL_244:
            v161 = -1073741801;
          }
          if ( v230 )
          {
            v237 = (void *)*((_QWORD *)v230 + 1);
            if ( v237 )
            {
              v238 = GetProcessHeap();
              HeapFree(v238, 0, v237);
              *((_QWORD *)v230 + 1) = 0LL;
            }
            v239 = (void *)*((_QWORD *)v230 + 3);
            if ( v239 )
            {
              v240 = GetProcessHeap();
              HeapFree(v240, 0, v239);
              *((_QWORD *)v230 + 3) = 0LL;
            }
            v241 = (void *)*((_QWORD *)v230 + 5);
            if ( v241 )
            {
              v242 = GetProcessHeap();
              HeapFree(v242, 0, v241);
              *((_QWORD *)v230 + 5) = 0LL;
            }
            v243 = GetProcessHeap();
            HeapFree(v243, 0, v230);
          }
        }
        else
        {
          v161 = -1073741801;
        }
        if ( v161 >= 0 )
        {
          v864 = v151;
          v151 = 0LL;
        }
      }
      else
      {
        v161 = -1073741823;
      }
      v244 = v876;
      if ( v876 )
      {
        v245 = GetProcessHeap();
        HeapFree(v245, 0, v244);
        v876 = 0LL;
      }
      if ( v151 )
      {
        v246 = (void *)v151[1];
        if ( v246 )
        {
          v247 = GetProcessHeap();
          HeapFree(v247, 0, v246);
          v151[1] = 0LL;
        }
        v248 = (void *)v151[3];
        if ( v248 )
        {
          v249 = GetProcessHeap();
          HeapFree(v249, 0, v248);
          v151[3] = 0LL;
        }
        v250 = (void *)v151[5];
        if ( v250 )
        {
          v251 = GetProcessHeap();
          HeapFree(v251, 0, v250);
          v151[5] = 0LL;
        }
        v252 = GetProcessHeap();
        HeapFree(v252, 0, v151);
      }
    }
    else
    {
      v161 = -1073741811;
    }
    v3 = v161 | 0x10000000;
    v805 = v3;
    if ( v3 < 0 )
      goto LABEL_353;
    v253 = (const void **)v864;
    dwBytes = 4;
    v254 = RtlUIntAdd(4LL, *(unsigned int *)v864, &dwBytes);
    if ( v254 < 0
      || (v254 = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v254 < 0)
      || (v254 = RtlUIntAdd(dwBytes, *((unsigned int *)v253 + 4), &dwBytes), v254 < 0)
      || (v254 = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v254 < 0) )
    {
      v255 = v848;
    }
    else
    {
      v254 = RtlUIntAdd(dwBytes, *((unsigned int *)v253 + 8), &dwBytes);
      v255 = v848;
      if ( v254 >= 0 )
        v255 = dwBytes;
      v848 = v255;
    }
    if ( v254 >= 0 )
    {
      v256 = v255;
      v257 = GetProcessHeap();
      v258 = HeapAlloc(v257, 8u, v256);
      if ( v258 )
      {
        *v258 = *(_DWORD *)v253;
        j = v258;
        v254 = RtlULongLongAdd((unsigned __int64)v258, 4LL, (__int64 *)&j);
        if ( v254 >= 0 )
        {
          memcpy_0(j, v253[1], *(unsigned int *)v253);
          v254 = RtlULongLongAdd((unsigned __int64)j, *(unsigned int *)v253, (__int64 *)&j);
          if ( v254 >= 0 )
          {
            v259 = j;
            *(_DWORD *)j = *((_DWORD *)v253 + 4);
            v254 = RtlULongLongAdd((unsigned __int64)v259, 4LL, (__int64 *)&j);
            if ( v254 >= 0 )
            {
              memcpy_0(j, v253[3], *((unsigned int *)v253 + 4));
              v254 = RtlULongLongAdd((unsigned __int64)j, *((unsigned int *)v253 + 4), (__int64 *)&j);
              if ( v254 >= 0 )
              {
                v260 = j;
                *(_DWORD *)j = *((_DWORD *)v253 + 8);
                v254 = RtlULongLongAdd((unsigned __int64)v260, 4LL, (__int64 *)&j);
                if ( v254 >= 0 )
                {
                  memcpy_0(j, v253[5], *((unsigned int *)v253 + 8));
                  v254 = RtlULongLongAdd((unsigned __int64)j, *((unsigned int *)v253 + 8), (__int64 *)&j);
                  if ( v254 >= 0 )
                  {
                    v843 = v258;
                    v258 = 0LL;
                    LODWORD(v809) = v848;
                  }
                }
              }
            }
          }
        }
        if ( v258 )
        {
          v261 = GetProcessHeap();
          HeapFree(v261, 0, v258);
        }
      }
      else
      {
        v254 = -1073741801;
      }
    }
    v3 = v254 | 0x10000000;
    v805 = v3;
    if ( v3 < 0 )
      goto LABEL_353;
    v898 = 0LL;
    v875 = 0;
    v262 = 0;
    v899 = 0LL;
    v877 = 0;
    v847 = 8;
    v263 = RtlUIntAdd(8LL, (unsigned int)v828, &v847);
    v3 = v263 | 0x10000000;
    v805 = v263 | 0x10000000;
    if ( v263 >= 0 )
    {
      v265 = (v847 + 7) & 0xFFFFFFF8;
      if ( v265 >= v847 )
      {
        v863 = (v847 + 7) & 0xFFFFFFF8;
        v266 = RtlUIntAdd(v265, v264, &v863);
        v267 = v862;
        v3 = v266;
        v805 = v266;
        if ( v266 >= 0 )
          v267 = v863;
        v862 = v267;
      }
      else
      {
        v3 = -1073741675;
        v805 = -1073741675;
      }
      if ( v3 < 0 )
        goto LABEL_353;
      if ( !lpMem || (unsigned int)Size <= 1 )
        goto LABEL_299;
      v268 = (unsigned int *)lpMem;
      j = lpMem;
      while ( 1 )
      {
        v269 = *v268;
        v805 = RtlULongLongAdd((unsigned __int64)v268, 4LL, (__int64 *)&j);
        v3 = v805;
        if ( v805 < 0 )
          break;
        v805 = RtlULongLongAdd((unsigned __int64)j, v269, (__int64 *)&j);
        v3 = v805;
        if ( v805 < 0 )
          break;
        v268 = (unsigned int *)j;
        if ( v270 != -1 )
        {
          v805 = RtlULongLongAdd((unsigned __int64)j, 4LL, (__int64 *)&j);
          v3 = v805;
          if ( v805 >= 0 )
          {
            v272 = j;
            v875 = v271;
            if ( !v271 )
              v272 = 0LL;
            v898 = v272;
          }
          break;
        }
      }
      if ( v3 < 0 )
        goto LABEL_353;
      if ( (unsigned int)Size > 2 )
      {
        v273 = (unsigned int *)lpMem;
        j = lpMem;
        while ( 1 )
        {
          v274 = *v273;
          v805 = RtlULongLongAdd((unsigned __int64)v273, 4LL, (__int64 *)&j);
          v3 = v805;
          if ( v805 < 0 )
            break;
          v805 = RtlULongLongAdd((unsigned __int64)j, v274, (__int64 *)&j);
          v3 = v805;
          if ( v805 < 0 )
            break;
          v273 = (unsigned int *)j;
          if ( (unsigned int)(v276 + 1) >= 2 )
          {
            v805 = RtlULongLongAdd((unsigned __int64)j, 4LL, (__int64 *)&j);
            v3 = v805;
            if ( v805 >= 0 )
            {
              v278 = j;
              v262 = v277;
              v877 = v277;
              if ( !v277 )
                v278 = 0LL;
              v899 = v278;
            }
            break;
          }
        }
        if ( v3 < 0 )
          goto LABEL_353;
        dwBytes = 4;
        v805 = RtlUIntAdd(4LL, v275, &dwBytes);
        v3 = v805;
        if ( v805 < 0
          || (v805 = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v3 = v805, v805 < 0)
          || (v805 = RtlUIntAdd(dwBytes, v279, &dwBytes), v3 = v805, v805 < 0)
          || (v805 = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v3 = v805, v805 < 0) )
        {
          v280 = v861;
        }
        else
        {
          v3 = RtlUIntAdd(dwBytes, v262, &dwBytes);
          v805 = v3;
          v280 = v861;
          if ( v3 >= 0 )
            v280 = dwBytes;
          v861 = v280;
        }
        if ( v3 < 0 )
          goto LABEL_353;
        if ( v280 > 0x400000 )
        {
          v3 = -2147418113;
LABEL_352:
          v805 = v3;
LABEL_353:
          v151 = 0LL;
          goto LABEL_487;
        }
        v822 = v280;
      }
      else
      {
LABEL_299:
        v3 = -1073741811;
        v805 = -1073741811;
      }
    }
    if ( v3 < 0 )
      goto LABEL_353;
    v281 = v822;
    v282 = GetProcessHeap();
    v283 = HeapAlloc(v282, 8u, v281);
    if ( v283 )
    {
      v284 = v283;
      pcchLength = (size_t)v283;
      v3 = 0x10000000;
    }
    else
    {
      v3 = -805306345;
      v284 = 0LL;
    }
    v805 = v3;
    if ( v3 < 0 )
      goto LABEL_353;
    if ( !v843 || !v284 )
    {
      v3 = -2147024809;
      goto LABEL_352;
    }
    v923[0] = v843;
    v924 = (int)v809;
    v925 = v822;
    v923[1] = v284;
    v926 = 0;
    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
      && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
    {
      v288 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v923);
      v286 = v822;
      v3 = v288 | 0x10000000;
      if ( v288 >= 0 )
        v286 = v925;
      v822 = v286;
    }
    else
    {
      LastError = GetLastError();
      v805 = LastError;
      v3 = LastError;
      if ( LastError > 0 )
      {
        v3 = (unsigned __int16)LastError | 0x80070000;
        v805 = v3;
      }
      v286 = v822;
      if ( v3 < 0 )
        goto LABEL_350;
      v3 = -2147467259;
    }
    v805 = v3;
LABEL_350:
    if ( v3 == -805306333 )
    {
      v3 = -2147024774;
      goto LABEL_352;
    }
    if ( v3 < 0 )
      goto LABEL_353;
    v941 = 0LL;
    v805 = 0;
    j = v284;
    if ( v286 >= 4 )
    {
      v808 = *v284;
      v289 = RtlULongLongAdd((unsigned __int64)v284, 4LL, (__int64 *)&j);
      if ( v289 < 0 )
        goto LABEL_357;
      v289 = RtlUIntAdd(0LL, 4LL, &v805);
      if ( v289 < 0 )
        goto LABEL_357;
      if ( v291 - v805 >= (unsigned int)v292 )
      {
        Src = j;
        v825 = v292;
        v289 = RtlULongLongAdd((unsigned __int64)j, (unsigned int)v292, (__int64 *)&j);
        if ( v289 < 0 )
          goto LABEL_357;
        v289 = RtlUIntAdd((unsigned int)v805, v293, &v805);
        if ( v289 < 0 )
          goto LABEL_357;
        if ( (unsigned int)(v294 - v805) >= 4 )
        {
          v295 = *(unsigned int *)j;
          v289 = RtlULongLongAdd((unsigned __int64)j, 4LL, (__int64 *)&j);
          if ( v289 < 0 )
            goto LABEL_357;
          v289 = RtlUIntAdd((unsigned int)v805, 4LL, &v805);
          if ( v289 < 0 )
            goto LABEL_357;
          if ( v296 - v805 >= (unsigned int)v295 )
          {
            v809 = j;
            v289 = RtlULongLongAdd((unsigned __int64)j, (unsigned int)v295, (__int64 *)&j);
            if ( v289 < 0 )
              goto LABEL_357;
            v289 = RtlUIntAdd((unsigned int)v805, (unsigned int)v295, &v805);
            if ( v289 < 0 )
              goto LABEL_357;
            if ( (unsigned int)(v297 - v805) >= 4 )
            {
              v298 = *(unsigned int *)j;
              v289 = RtlULongLongAdd((unsigned __int64)j, 4LL, (__int64 *)&j);
              if ( v289 < 0 )
                goto LABEL_357;
              v289 = RtlUIntAdd((unsigned int)v805, v299, &v805);
              if ( v289 < 0 )
                goto LABEL_357;
              if ( v300 - v805 >= (unsigned int)v298 )
              {
                v289 = RtlUIntAdd((unsigned int)v805, (unsigned int)v298, &v805);
                if ( v289 < 0 )
                  goto LABEL_357;
                if ( v301 == v805 && (unsigned int)(v302 + v295 + v298) + 12LL == v301 )
                {
                  v303 = GetProcessHeap();
                  v304 = HeapAlloc(v303, 8u, 0x30uLL);
                  v305 = v304;
                  if ( !v304 )
                  {
                    v289 = -1073741801;
LABEL_403:
                    v151 = (SIZE_T *)v941;
                    v321 = 0LL;
                    if ( v289 < 0 )
                    {
                      v321 = v941;
                      v151 = 0LL;
                    }
                    v812 = (size_t)v151;
                    if ( v321 )
                    {
                      v322 = (void *)v321[1];
                      if ( v322 )
                      {
                        v323 = GetProcessHeap();
                        HeapFree(v323, 0, v322);
                        v321[1] = 0LL;
                      }
                      v324 = (void *)v321[3];
                      if ( v324 )
                      {
                        v325 = GetProcessHeap();
                        HeapFree(v325, 0, v324);
                        v321[3] = 0LL;
                      }
                      v326 = (void *)v321[5];
                      if ( v326 )
                      {
                        v327 = GetProcessHeap();
                        HeapFree(v327, 0, v326);
                        v321[5] = 0LL;
                      }
                      v328 = GetProcessHeap();
                      HeapFree(v328, 0, v321);
                      v812 = (size_t)v151;
                    }
LABEL_358:
                    v3 = v289 | 0x10000000;
                    v805 = v3;
                    if ( v3 < 0 )
                      goto LABEL_487;
                    v852 = 0LL;
                    v290 = 0;
                    if ( !v151 || (v825 = v151[1]) == 0 || (v329 = *(_DWORD *)v151) == 0 )
                    {
                      v3 = -805306355;
                      v805 = -805306355;
                      goto LABEL_487;
                    }
                    LODWORD(v828) = 0;
                    v330 = v329 - 8LL;
                    v941 = (LPVOID)v330;
                    v331 = DirectUI::HAlloc((DirectUI *)v330);
                    v819 = v331;
                    v333 = (DirectUI *)v331;
                    if ( v331 )
                    {
                      v334 = (unsigned __int8 *)v825;
                      j = (void *)0x7F1137FAB69605ELL;
                      LOBYTE(v332) = 0;
                      dwBytes_4 = 0;
                      v335 = v331;
                      v336 = 0;
                      v337 = v330 & 7;
                      if ( (v330 & 7) != 0 )
                      {
                        v805 = 0;
                        LODWORD(v810) = 0;
                        v338 = 56;
                        v339 = 0;
                        do
                        {
                          v340 = *v334++;
                          if ( v336 >= 4 )
                          {
                            v341 = (v340 << v338) | v805;
                            v805 = v341;
                          }
                          else
                          {
                            v341 = v805;
                            v339 |= v340 << (v338 - 32);
                          }
                          ++v336;
                          v338 -= 8;
                        }
                        while ( v336 < (int)v337 );
                        LODWORD(v810) = v339;
                        v342 = v339 ^ 0x92F65A5;
                        v343 = v341 ^ 0x699A899C;
                        v344 = v339 ^ 0x92F65A5;
                        v345 = v341 ^ 0x699A899C;
                        if ( (v330 & 7) != 0 )
                        {
                          v346 = 0;
                          do
                          {
                            Src = v335 + 1;
                            if ( v346 >= 4 )
                            {
                              v345 = __ROL4__(v345, 8);
                              v347 = v345;
                            }
                            else
                            {
                              v344 = __ROL4__(v344, 8);
                              v347 = v344;
                            }
                            *v335 = v347;
                            ++v346;
                            v335 = Src;
                          }
                          while ( v346 < (int)v337 );
                        }
                        if ( v337 <= 4 )
                        {
                          v336 = 0;
                          if ( v337 < 4 )
                            v342 = v342 >> (8 * (4 - v337)) << (8 * (4 - v337));
                        }
                        else
                        {
                          v336 = v343 >> (8 * (8 - v337)) << (8 * (8 - v337));
                        }
                      }
                      else
                      {
                        v805 = -1;
                        v342 = 0;
                        LODWORD(v810) = 0;
                      }
                      Src = (void *)(v330 >> 3);
                      if ( v330 >> 3 )
                      {
                        v332 = (void *)HIDWORD(j);
                        v348 = v335 + 7;
                        v349 = (char *)Src;
                        v350 = v334 + 2;
                        v351 = v805;
                        v352 = v810;
                        v808 = WORD2(j);
                        v353 = WORD2(j);
                        LODWORD(v809) = WORD1(j);
                        dwBytes = 24670;
                        do
                        {
                          v354 = *(v350 - 1) | (*(v350 - 2) << 8);
                          v355 = v350[2] << 8;
                          v356 = *v350;
                          v350 += 8;
                          v357 = *(v350 - 7) | ((v356 | (v354 << 8)) << 8);
                          v358 = v357 ^ v342;
                          v359 = *(v350 - 3) | ((*(v350 - 4) | ((*(v350 - 5) | v355) << 8)) << 8);
                          v360 = v358 ^ (unsigned int)v332 ^ 0xAB69605E ^ v359 ^ v336;
                          v361 = (__ROL4__(v360, 10) + v353 * __ROL4__(v360 + 1419157410, 5)) ^ v358;
                          v362 = (WORD1(j) * __ROR4__(v361 + (_DWORD)v332, 9) - __ROL4__(v361, 2)) ^ v360;
                          v363 = (dwBytes * (v362 - v353) - (v362 >> 13)) ^ v361;
                          v364 = (HIWORD(j) * __ROL4__(WORD1(j) ^ v363, 6) - __ROL4__(v363, 2)) ^ v362;
                          v365 = ((_DWORD)v332 - (v364 ^ 0xAB69605E)) ^ v363;
                          v366 = ((_DWORD)v809 * (v353 ^ v365)) ^ __ROR4__(v365, 6) ^ v364;
                          v367 = (__ROL4__(v366, 2) + dwBytes * __ROR4__(v366 + (_DWORD)v332, 15)) ^ v365;
                          v368 = (HIWORD(j) * __ROR4__(v367 + 1419157410, 14) - __ROL4__(v367, 8)) ^ v366;
                          v369 = __ROR4__(v368, 10) ^ (v353 * __ROR4__(v368 ^ 0xAB69605E, 12)) ^ v367;
                          v370 = (v369 >> 10) ^ (WORD1(j) * (HIWORD(j) ^ v369)) ^ v368;
                          v371 = (HIWORD(j) * (dwBytes + __ROR4__(~v370, 5))) ^ v369;
                          v372 = (v371 - HIWORD(j)) ^ 0xAB69605E ^ v370;
                          v373 = ((v372 >> 2) + v353 * __ROL4__(HIWORD(j) ^ v372, 2)) ^ v371;
                          v374 = (__ROL4__(v373, 7) + WORD1(j) * __ROR4__(v373 - (_DWORD)v332, 6)) ^ v372;
                          v375 = (dwBytes * (v353 ^ v374) + __ROR4__(v374, 9)) ^ v373;
                          v376 = (__ROL4__(v375, 7) + HIWORD(j) * __ROL4__(WORD1(j) ^ v375, 5)) ^ v374;
                          v377 = (unsigned int)v332 ^ v376 ^ 0xAB69605E ^ v375;
                          v378 = (v353 * (__ROR4__(v377, 3) - WORD1(j))) ^ v376;
                          v379 = (dwBytes * __ROR4__(v378 - (_DWORD)v332, 1) - __ROR4__(v378, 6)) ^ v377;
                          v380 = (__ROL4__(v379, 14) + HIWORD(j) * __ROL4__(v379 - 1419157410, 3)) ^ v378;
                          v381 = (v353 * __ROL4__(v380 - 1419157410, 15) - __ROR4__(v380, 14)) ^ v379;
                          v382 = (v381 >> 3) ^ (WORD1(j) * (dwBytes ^ v381)) ^ v380;
                          v383 = v351 ^ v382;
                          v351 = v359;
                          v384 = v352 ^ __ROL4__(v382, 2) ^ (dwBytes * __ROL4__((unsigned int)v332 ^ v382, 4));
                          v352 = v357;
                          v385 = v384 ^ v381;
                          *(v348 - 4) = v385;
                          *v348 = v383;
                          v348 += 8;
                          v386 = __ROR4__(v385, 8);
                          *(v348 - 13) = v386;
                          v387 = __ROR4__(v383, 8);
                          *(v348 - 9) = v387;
                          v388 = __ROR4__(v386, 8);
                          *(v348 - 14) = v388;
                          v389 = __ROR4__(v387, 8);
                          *(v348 - 10) = v389;
                          v390 = __ROR4__(v388, 8);
                          v391 = __ROR4__(v389, 8);
                          *(v348 - 15) = v390;
                          *(v348 - 11) = v391;
                          v336 = __ROR4__(v391, 8);
                          v342 = __ROR4__(v390, 8);
                          --v349;
                        }
                        while ( v349 );
                        LOBYTE(v332) = dwBytes_4;
                        v1 = 0;
                        v330 = (unsigned __int64)v941;
                        v290 = 0;
                        v333 = (DirectUI *)v819;
                      }
                      for ( i = 0LL; i < v330; ++i )
                        LOBYTE(v332) = *((_BYTE *)v333 + i) ^ (unsigned __int8)v332;
                      if ( (unsigned __int8)v332 == *(_QWORD *)(v330 + v825) )
                      {
                        v393 = v333;
                        v852 = v333;
                        v290 = v330;
                        v333 = 0LL;
                        v394 = (int)v828;
                      }
                      else
                      {
                        v393 = v852;
                        v394 = -1073425151;
                      }
                      if ( v333 )
                      {
                        DirectUI::HFree(v333, v332);
                        v393 = v852;
                      }
                      if ( v394 >= 0 )
                      {
                        v821 = v393;
                        v3 = 0x10000000;
                        v393 = 0LL;
                        v852 = 0LL;
                        v845 = v290;
                        goto LABEL_448;
                      }
                    }
                    else
                    {
                      v393 = v852;
                    }
                    v290 = v845;
                    v3 = -805306367;
LABEL_448:
                    v805 = v3;
                    if ( v393 )
                    {
                      v395 = GetProcessHeap();
                      HeapFree(v395, 0, v393);
                      v290 = v845;
                      v852 = 0LL;
                    }
                    if ( v3 < 0 )
                      goto LABEL_486;
                    dwBytes = 0;
                    j = v821;
                    if ( v290 >= 4 )
                    {
                      LODWORD(v809) = *(_DWORD *)v821;
                      v397 = RtlULongLongAdd((unsigned __int64)v821, 4LL, (__int64 *)&j);
                      if ( v397 < 0 )
                        goto LABEL_485;
                      v397 = RtlUIntAdd(0LL, v396, &dwBytes);
                      if ( v397 < 0 )
                        goto LABEL_485;
                      if ( v290 - dwBytes >= v398 )
                      {
                        v399 = *(unsigned int *)j;
                        v397 = RtlULongLongAdd((unsigned __int64)j, v398, (__int64 *)&j);
                        if ( v397 < 0 )
                          goto LABEL_485;
                        v397 = RtlUIntAdd(dwBytes, v400, &dwBytes);
                        if ( v397 < 0 )
                          goto LABEL_485;
                        if ( v290 - dwBytes >= (unsigned int)v399 )
                        {
                          v397 = RtlUIntAdd(dwBytes, (unsigned int)v399, &dwBytes);
                          if ( v397 < 0 )
                            goto LABEL_485;
                          v402 = j;
                          if ( v401 + (unsigned __int64)v290 >= (unsigned __int64)j + v399
                            && v290 + v401 - (_QWORD)j - v399 < 8 )
                          {
                            LODWORD(v810) = 0;
                            v403 = 0LL;
                            v825 = 0LL;
                            v397 = 0;
                            if ( !j )
                            {
LABEL_474:
                              if ( (_DWORD)v399 )
                              {
                                v411 = GetProcessHeap();
                                v403 = HeapAlloc(v411, 8u, v399);
                                v825 = (SIZE_T)v403;
                                if ( !v403 )
                                {
                                  v397 = -1073741801;
                                  goto LABEL_482;
                                }
                                v397 = 0;
                              }
                              if ( v402 )
                              {
                                memcpy_0(v403, v402, v399);
                                v403 = (void *)v825;
                              }
                              v835[1] = v403;
                              LODWORD(v835[0]) = v810;
LABEL_482:
                              if ( v397 < 0 || (_DWORD)v809 == LODWORD(v835[0]) )
                                goto LABEL_485;
                              goto LABEL_484;
                            }
                            v397 = RtlULongLongAdd((unsigned __int64)j, (unsigned int)v399, (__int64 *)&v819);
                            if ( v397 < 0 )
                              goto LABEL_482;
                            v405 = v819;
                            if ( v402 < v819 )
                            {
                              do
                              {
                                v397 = RtlULongLongAdd((unsigned __int64)v404, 4LL, (__int64 *)&v819);
                                if ( v397 < 0 )
                                  goto LABEL_482;
                                if ( (unsigned __int64)v819 > v407 )
                                  goto LABEL_477;
                                v408 = RtlUIntAdd(4LL, *v406, &v808);
                                v397 = v408;
                                if ( v408 >= 0 )
                                  v410 = v808;
                                v878 = v410;
                                if ( v408 < 0 )
                                  goto LABEL_482;
                                v397 = RtlULongLongAdd(v409, v410, (__int64 *)&Src);
                                if ( v397 < 0 )
                                  goto LABEL_482;
                                v404 = Src;
                                if ( Src > v405 )
                                  goto LABEL_477;
                                LODWORD(v810) = v810 + 1;
                              }
                              while ( Src < v405 );
                            }
                            if ( v404 == v405 )
                            {
                              v403 = 0LL;
                              goto LABEL_474;
                            }
LABEL_477:
                            v397 = -1073741811;
LABEL_485:
                            v3 = v397 | 0x10000000;
                            v805 = v3;
LABEL_486:
                            v151 = (SIZE_T *)v812;
                            goto LABEL_487;
                          }
                        }
                      }
                    }
LABEL_484:
                    v397 = -1073741762;
                    goto LABEL_485;
                  }
                  v306 = Src;
                  if ( Src )
                  {
                    *(_DWORD *)v304 = v808;
                    v307 = GetProcessHeap();
                    v308 = HeapAlloc(v307, 8u, v825);
                    if ( !v308 )
                    {
LABEL_383:
                      v289 = -1073741801;
                      goto LABEL_395;
                    }
                    v305[1] = v308;
                    memcpy_0(v308, v306, v825);
                  }
                  else
                  {
                    *(_DWORD *)v304 = 0;
                    v304[1] = 0LL;
                  }
                  v309 = v809;
                  if ( v809 )
                  {
                    *((_DWORD *)v305 + 4) = v295;
                    v310 = GetProcessHeap();
                    v311 = HeapAlloc(v310, 8u, v295);
                    if ( !v311 )
                      goto LABEL_383;
                    v305[3] = v311;
                    memcpy_0(v311, v309, v295);
                  }
                  else
                  {
                    *((_DWORD *)v305 + 4) = 0;
                    v305[3] = 0LL;
                  }
                  if ( j )
                  {
                    *((_DWORD *)v305 + 8) = v298;
                    v312 = GetProcessHeap();
                    v313 = HeapAlloc(v312, 8u, v298);
                    if ( !v313 )
                      goto LABEL_383;
                    v305[5] = v313;
                    memcpy_0(v313, j, v298);
                  }
                  else
                  {
                    *((_DWORD *)v305 + 8) = 0;
                    v305[5] = 0LL;
                  }
                  v941 = v305;
                  v289 = 0;
                  v305 = 0LL;
LABEL_395:
                  if ( v305 )
                  {
                    v314 = (void *)v305[1];
                    if ( v314 )
                    {
                      v315 = GetProcessHeap();
                      HeapFree(v315, 0, v314);
                      v305[1] = 0LL;
                    }
                    v316 = (void *)v305[3];
                    if ( v316 )
                    {
                      v317 = GetProcessHeap();
                      HeapFree(v317, 0, v316);
                      v305[3] = 0LL;
                    }
                    v318 = (void *)v305[5];
                    if ( v318 )
                    {
                      v319 = GetProcessHeap();
                      HeapFree(v319, 0, v318);
                      v305[5] = 0LL;
                    }
                    v320 = GetProcessHeap();
                    HeapFree(v320, 0, v305);
                  }
                  goto LABEL_403;
                }
              }
            }
          }
        }
      }
    }
    v289 = -1073741762;
LABEL_357:
    v151 = 0LL;
    goto LABEL_358;
  }
LABEL_129:
  v4 = v811;
LABEL_130:
  Size = 0LL;
  v91 = lpMem;
  if ( lpMem )
  {
    v92 = GetProcessHeap();
    HeapFree(v92, 0, v91);
    lpMem = 0LL;
  }
  v835[0] = 0LL;
  v93 = v835[1];
  if ( v835[1] )
  {
    v94 = GetProcessHeap();
    HeapFree(v94, 0, v93);
    v835[1] = 0LL;
  }
  if ( v4 )
  {
    v95 = GetProcessHeap();
    HeapFree(v95, 0, v4);
  }
  v96 = v827;
  if ( v827 )
  {
    v97 = GetProcessHeap();
    HeapFree(v97, 0, v96);
  }
  if ( v3 < 0 )
    goto LABEL_981;
  if ( v844 )
  {
    v818 = 0LL;
    v98 = 0LL;
    *(_OWORD *)v866 = 0LL;
    v909 = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
    v99 = 0LL;
    v100 = GetProcessHeap();
    v101 = HeapAlloc(v100, 8u, 0xA0uLL);
    v102 = v101;
    if ( !v101 )
    {
LABEL_631:
      v817 = 0LL;
      v482 = v818;
      if ( v818 )
      {
        v483 = GetProcessHeap();
        HeapFree(v483, 0, v482);
        v818 = 0LL;
      }
      v866[0] = 0LL;
      v484 = v866[1];
      if ( v866[1] )
      {
        v485 = GetProcessHeap();
        HeapFree(v485, 0, v484);
        v866[1] = 0LL;
      }
      if ( v98 )
      {
        v486 = GetProcessHeap();
        HeapFree(v486, 0, v98);
      }
      if ( v99 )
      {
        v487 = GetProcessHeap();
        HeapFree(v487, 0, v99);
      }
      goto LABEL_639;
    }
    v103 = v909;
    v815 = v101;
    *v101 = *v909;
    v101[1] = v103[1];
    v101[2] = v103[2];
    v101[3] = v103[3];
    v101[4] = v103[4];
    v101[5] = v103[5];
    v101[6] = v103[6];
    v101[7] = v103[7];
    v101[8] = v103[8];
    v101[9] = v103[9];
    v910 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
    v104 = GetProcessHeap();
    v105 = HeapAlloc(v104, 8u, 8uLL);
    v106 = v105;
    if ( !v105 )
      goto LABEL_630;
    v99 = v105;
    v941 = v105;
    *v105 = *v910;
    v911 = __rdtsc();
    dwBytes = 0;
    if ( (int)RtlUIntAdd(4LL, 4LL, &v808) < 0
      || (int)RtlUIntAdd(0LL, v808, &dwBytes) < 0
      || (int)RtlUIntAdd(v107, 160LL, &v808) < 0
      || (v108 = RtlUIntAdd(dwBytes, v808, &dwBytes), (v110 | v108) < 0)
      || (int)RtlUIntAdd(v109, v109 + 4, &v808) < 0
      || (v111 = RtlUIntAdd(dwBytes, v808, &dwBytes), (v113 | v111) < 0)
      || (int)RtlUIntAdd(v112, v112 + 4, &v808) < 0
      || (v918 = v808, v114 = RtlUIntAdd(dwBytes, v808, &dwBytes), (v115 | v114) < 0) )
    {
LABEL_630:
      v98 = v102;
      goto LABEL_631;
    }
    HIDWORD(v817) = dwBytes;
    v116 = dwBytes;
    v117 = GetProcessHeap();
    v118 = HeapAlloc(v117, 8u, v116);
    if ( !v118 )
      goto LABEL_629;
    v818 = v118;
    LODWORD(v817) = 0;
    v888 = 4;
    if ( (int)RtlULongLongAdd((unsigned __int64)v118, 4LL, (__int64 *)&v820) < 0
      || v119 + 2 > (_DWORD *)((char *)v119 + HIDWORD(v817)) )
    {
      goto LABEL_629;
    }
    v121 = v820;
    *v119 = v120;
    *v121 = v888;
    v122 = v817 + 1;
    LODWORD(v817) = v817 + 1;
    if ( v818 )
    {
      v466 = (unsigned int *)v818;
      v821 = v818;
      if ( v122 )
      {
        while ( (int)RtlUIntAdd(4LL, *v466, &v808) >= 0 )
        {
          v867 = v808;
          if ( (int)RtlULongLongAdd(v467, v808, (__int64 *)&v821) < 0 )
            break;
          v466 = (unsigned int *)v821;
          if ( v468 + 1 >= v469 )
            goto LABEL_612;
        }
        goto LABEL_629;
      }
LABEL_612:
      if ( (int)RtlULongLongAdd((unsigned __int64)v466, 4LL, (__int64 *)&v820) < 0
        || v470 + 41 > (_DWORD *)((char *)v818 + HIDWORD(v817)) )
      {
        goto LABEL_629;
      }
      v471 = v820;
      v472 = v123 + 124;
      *v470 = 160;
      *v471 = *v102;
      v471[1] = v102[1];
      v471[2] = v102[2];
      v471[3] = v102[3];
      v471[4] = v102[4];
      v471[5] = v102[5];
      v471[6] = v102[6];
      *(_OWORD *)((char *)v471 + v472 - 16) = v102[7];
      *(_OWORD *)((char *)v471 + v472) = *(_OWORD *)((char *)v102 + v472);
      *(_OWORD *)((char *)v471 + v472 + 16) = *(_OWORD *)((char *)v102 + v472 + 16);
      v124 = v817 + 1;
      LODWORD(v817) = v817 + 1;
    }
    else
    {
      if ( (int)RtlUIntAdd(4LL, 160LL, &v808) < 0 )
        goto LABEL_629;
      v867 = v808;
      if ( (int)RtlUIntAdd(HIDWORD(v817), v808, (char *)&v817 + 4) < 0 )
        goto LABEL_629;
      v124 = v817 + 1;
      LODWORD(v817) = v817 + 1;
    }
    if ( v818 )
    {
      v475 = (unsigned int *)v818;
      v821 = v818;
      if ( v124 )
      {
        while ( (int)RtlUIntAdd(4LL, *v475, &v808) >= 0 )
        {
          v868 = v808;
          if ( (int)RtlULongLongAdd(v476, v808, (__int64 *)&v821) < 0 )
            break;
          v475 = (unsigned int *)v821;
          if ( v478 + 1 >= v477 )
            goto LABEL_623;
        }
        goto LABEL_629;
      }
LABEL_623:
      if ( (int)RtlULongLongAdd((unsigned __int64)v475, 4LL, (__int64 *)&v820) < 0
        || v479 + 3 > (_DWORD *)((char *)v818 + HIDWORD(v817)) )
      {
        goto LABEL_629;
      }
      v480 = v820;
      *v479 = 8;
      *v480 = *v106;
      v474 = v817 + 1;
      LODWORD(v817) = v817 + 1;
    }
    else
    {
      if ( (int)RtlUIntAdd(v123, 8LL, &v808) < 0 )
        goto LABEL_629;
      v868 = v808;
      if ( (int)RtlUIntAdd(HIDWORD(v817), v808, (char *)&v817 + 4) < 0 )
        goto LABEL_629;
      v474 = v817 + 1;
      LODWORD(v817) = v817 + 1;
    }
    v912 = v911;
    if ( v818 )
    {
      v489 = (unsigned int *)v818;
      v821 = v818;
      if ( v474 )
      {
        while ( (int)RtlUIntAdd(4LL, *v489, &v808) >= 0 )
        {
          v869 = v808;
          if ( (int)RtlULongLongAdd(v490, v808, (__int64 *)&v821) < 0 )
            break;
          v489 = (unsigned int *)v821;
          if ( v492 + 1 >= v491 )
            goto LABEL_644;
        }
        goto LABEL_629;
      }
LABEL_644:
      if ( (int)RtlULongLongAdd((unsigned __int64)v489, 4LL, (__int64 *)&v820) < 0
        || v493 + 3 > (_DWORD *)((char *)v818 + HIDWORD(v817)) )
      {
        goto LABEL_629;
      }
      v494 = v820;
      *v493 = 8;
      *v494 = v912;
    }
    else
    {
      if ( (int)RtlUIntAdd(v473, 8LL, &v808) < 0 )
        goto LABEL_629;
      v869 = v808;
      if ( (int)RtlUIntAdd(HIDWORD(v817), v808, (char *)&v817 + 4) < 0 )
        goto LABEL_629;
    }
    LODWORD(v817) = v817 + 1;
    if ( (int)RtlUIntAdd(v481, v481, &v808) >= 0 )
    {
      LODWORD(v809) = v808;
      if ( (int)RtlUIntAdd(v495, 8LL, &v808) >= 0 )
      {
        v917 = v808;
        if ( (int)RtlUIntAdd(v496, v808, &v809) >= 0 )
        {
          LODWORD(v811) = (_DWORD)v809;
          LODWORD(v809) = 0;
          v497 = 0LL;
          v833 = 0LL;
          LODWORD(v810) = 0;
          v865 = 0LL;
          v843 = 0LL;
          pcchLength = 0LL;
          v823 = 0;
          v821 = 0LL;
          v825 = 0LL;
          v841 = 0;
          v913 = __rdtsc();
          v831 = 8;
          v498 = RtlUIntAdd(8LL, HIDWORD(v817), &v831);
          if ( v498 >= 0 )
          {
            v501 = (v831 + 7) & 0xFFFFFFF8;
            if ( v501 >= v831 )
            {
              v831 = (v831 + 7) & 0xFFFFFFF8;
              v502 = v501;
              v503 = GetProcessHeap();
              v504 = HeapAlloc(v503, 8u, v502);
              if ( v504 )
              {
                v812 = (size_t)v504;
                *v504 = v817;
                v498 = RtlULongLongAdd((unsigned __int64)v504, 4LL, (__int64 *)&v812);
                if ( v498 < 0
                  || (v506 = v812,
                      *(_DWORD *)v812 = HIDWORD(v817),
                      v498 = RtlULongLongAdd(v506, v505, (__int64 *)&v812),
                      v498 < 0) )
                {
                  v500 = 0LL;
                  v499 = 0;
                }
                else
                {
                  *(_QWORD *)((char *)v504 + v831 - 8) = v913;
                  memcpy_0((void *)v812, v818, HIDWORD(v817));
                  v499 = v831;
                  v500 = v504;
                  v833 = v504;
                  v504 = 0LL;
                  LODWORD(v810) = v831;
                }
                if ( v504 )
                {
                  v507 = GetProcessHeap();
                  HeapFree(v507, 0, v504);
                  v499 = v810;
                  v500 = v833;
                }
              }
              else
              {
                v498 = -1073741801;
                v499 = 0;
                v500 = 0LL;
              }
            }
            else
            {
              v498 = -1073741675;
            }
          }
          v508 = v498 | 0x10000000;
          if ( v508 < 0 )
            goto LABEL_937;
          v879 = 0LL;
          v509 = 0LL;
          if ( !v500 )
          {
            v510 = -1073741811;
            goto LABEL_720;
          }
          v511 = v499;
          Src = (void *)v499;
          if ( !v499 || (v812 = v499 + 8LL, v512 = (char *)DirectUI::HAlloc((DirectUI *)v812), (v827 = v512) == 0LL) )
          {
            v510 = -1073741823;
LABEL_710:
            v591 = v879;
            if ( v879 )
            {
              v592 = GetProcessHeap();
              HeapFree(v592, 0, v591);
              v879 = 0LL;
            }
            if ( v509 )
            {
              v593 = (void *)v509[1];
              if ( v593 )
              {
                v594 = GetProcessHeap();
                HeapFree(v594, 0, v593);
                v509[1] = 0LL;
              }
              v595 = (void *)v509[3];
              if ( v595 )
              {
                v596 = GetProcessHeap();
                HeapFree(v596, 0, v595);
                v509[3] = 0LL;
              }
              v597 = (void *)v509[5];
              if ( v597 )
              {
                v598 = GetProcessHeap();
                HeapFree(v598, 0, v597);
                v509[5] = 0LL;
              }
              v599 = GetProcessHeap();
              HeapFree(v599, 0, v509);
            }
LABEL_720:
            v508 = v510 | 0x10000000;
            if ( v508 < 0 )
              goto LABEL_937;
            v600 = (const void **)v865;
            dwBytes = 4;
            v601 = RtlUIntAdd(4LL, *(unsigned int *)v865, &dwBytes);
            if ( v601 < 0
              || (v601 = RtlUIntAdd(dwBytes, v602, &dwBytes), v601 < 0)
              || (v601 = RtlUIntAdd(dwBytes, *((unsigned int *)v600 + 4), &dwBytes), v601 < 0)
              || (v601 = RtlUIntAdd(dwBytes, v603, &dwBytes), v601 < 0) )
            {
              v604 = v846;
            }
            else
            {
              v601 = RtlUIntAdd(dwBytes, *((unsigned int *)v600 + 8), &dwBytes);
              v604 = v846;
              if ( v601 >= 0 )
                v604 = dwBytes;
              v846 = v604;
            }
            if ( v601 >= 0 )
            {
              v605 = v604;
              v606 = GetProcessHeap();
              v607 = HeapAlloc(v606, 8u, v605);
              if ( v607 )
              {
                *v607 = *(_DWORD *)v600;
                j = v607;
                v601 = RtlULongLongAdd((unsigned __int64)v607, 4LL, (__int64 *)&j);
                if ( v601 >= 0 )
                {
                  memcpy_0(j, v600[1], *(unsigned int *)v600);
                  v601 = RtlULongLongAdd((unsigned __int64)j, *(unsigned int *)v600, (__int64 *)&j);
                  if ( v601 >= 0 )
                  {
                    v608 = j;
                    *(_DWORD *)j = *((_DWORD *)v600 + 4);
                    v601 = RtlULongLongAdd((unsigned __int64)v608, 4LL, (__int64 *)&j);
                    if ( v601 >= 0 )
                    {
                      memcpy_0(j, v600[3], *((unsigned int *)v600 + 4));
                      v601 = RtlULongLongAdd((unsigned __int64)j, *((unsigned int *)v600 + 4), (__int64 *)&j);
                      if ( v601 >= 0 )
                      {
                        v609 = j;
                        *(_DWORD *)j = *((_DWORD *)v600 + 8);
                        v601 = RtlULongLongAdd((unsigned __int64)v609, 4LL, (__int64 *)&j);
                        if ( v601 >= 0 )
                        {
                          memcpy_0(j, v600[5], *((unsigned int *)v600 + 8));
                          v601 = RtlULongLongAdd((unsigned __int64)j, *((unsigned int *)v600 + 8), (__int64 *)&j);
                          if ( v601 >= 0 )
                          {
                            v843 = v607;
                            v607 = 0LL;
                            LODWORD(v809) = v846;
                          }
                        }
                      }
                    }
                  }
                }
                if ( v607 )
                {
                  v610 = GetProcessHeap();
                  HeapFree(v610, 0, v607);
                }
              }
              else
              {
                v601 = -1073741801;
              }
            }
            v508 = v601 | 0x10000000;
            if ( v508 < 0 )
              goto LABEL_937;
            v914 = 0LL;
            v870 = 0;
            v915 = 0LL;
            v871 = 0;
            v842 = 8;
            v611 = RtlUIntAdd(8LL, (unsigned int)v811, &v842);
            v508 = v611 | 0x10000000;
            if ( v611 >= 0 )
            {
              v613 = (v842 + 7) & 0xFFFFFFF8;
              if ( v613 >= v842 )
              {
                v855 = (v842 + 7) & 0xFFFFFFF8;
                v614 = RtlUIntAdd(v613, v612, &v855);
                v615 = v856;
                v508 = v614;
                if ( v614 >= 0 )
                  v615 = v855;
                v856 = v615;
              }
              else
              {
                v508 = -1073741675;
              }
              if ( v508 < 0 )
                goto LABEL_937;
              if ( !v818 || (unsigned int)v817 <= 1 )
                goto LABEL_750;
              v616 = (unsigned int *)v818;
              v617 = 0;
              j = v818;
              while ( 1 )
              {
                v618 = *v616;
                v508 = RtlULongLongAdd((unsigned __int64)v616, 4LL, (__int64 *)&j);
                if ( v508 < 0 )
                  break;
                v508 = RtlULongLongAdd((unsigned __int64)j, v618, (__int64 *)&j);
                if ( v508 < 0 )
                  break;
                v616 = (unsigned int *)j;
                if ( ++v617 )
                {
                  v619 = *(_DWORD *)j;
                  v508 = RtlULongLongAdd((unsigned __int64)j, 4LL, (__int64 *)&j);
                  if ( v508 >= 0 )
                  {
                    v620 = j;
                    v870 = v619;
                    if ( !v619 )
                      v620 = 0LL;
                    v914 = v620;
                  }
                  break;
                }
              }
              if ( v508 < 0 )
                goto LABEL_937;
              if ( (unsigned int)v817 > 2 )
              {
                v621 = (unsigned int *)v818;
                v622 = 0;
                j = v818;
                while ( 1 )
                {
                  v623 = *v621;
                  v508 = RtlULongLongAdd((unsigned __int64)v621, 4LL, (__int64 *)&j);
                  if ( v508 < 0 )
                    break;
                  v508 = RtlULongLongAdd((unsigned __int64)j, v623, (__int64 *)&j);
                  if ( v508 < 0 )
                    break;
                  v621 = (unsigned int *)j;
                  if ( (unsigned int)++v622 >= 2 )
                  {
                    v625 = *(_DWORD *)j;
                    v508 = RtlULongLongAdd((unsigned __int64)j, 4LL, (__int64 *)&j);
                    if ( v508 >= 0 )
                    {
                      v626 = j;
                      v871 = v625;
                      if ( !v625 )
                        v626 = 0LL;
                      v915 = v626;
                    }
                    break;
                  }
                }
                if ( v508 < 0 )
                  goto LABEL_937;
                dwBytes = 4;
                v508 = RtlUIntAdd(4LL, v624, &dwBytes);
                if ( v508 < 0
                  || (v508 = RtlUIntAdd(dwBytes, v627, &dwBytes), v508 < 0)
                  || (v508 = RtlUIntAdd(dwBytes, v628, &dwBytes), v508 < 0)
                  || (v508 = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v508 < 0) )
                {
                  v630 = v857;
                }
                else
                {
                  v508 = RtlUIntAdd(dwBytes, v629, &dwBytes);
                  v630 = v857;
                  if ( v508 >= 0 )
                    v630 = dwBytes;
                  v857 = v630;
                }
                if ( v508 < 0 )
                  goto LABEL_937;
                if ( v630 > 0x400000 )
                {
                  v508 = -2147418113;
LABEL_937:
                  v772 = v833;
                  if ( v833 )
                  {
                    v773 = GetProcessHeap();
                    HeapFree(v773, 0, v772);
                  }
                  v774 = v865;
                  if ( v865 )
                  {
                    v775 = (void *)*((_QWORD *)v865 + 1);
                    if ( v775 )
                    {
                      v776 = GetProcessHeap();
                      HeapFree(v776, 0, v775);
                      v774[1] = 0LL;
                    }
                    v777 = (void *)v774[3];
                    if ( v777 )
                    {
                      v778 = GetProcessHeap();
                      HeapFree(v778, 0, v777);
                      v774[3] = 0LL;
                    }
                    v779 = (void *)v774[5];
                    if ( v779 )
                    {
                      v780 = GetProcessHeap();
                      HeapFree(v780, 0, v779);
                      v774[5] = 0LL;
                    }
                    v781 = GetProcessHeap();
                    HeapFree(v781, 0, v774);
                    v865 = 0LL;
                  }
                  v782 = v843;
                  if ( v843 )
                  {
                    v783 = GetProcessHeap();
                    HeapFree(v783, 0, v782);
                  }
                  v784 = (void *)pcchLength;
                  if ( pcchLength )
                  {
                    v785 = GetProcessHeap();
                    HeapFree(v785, 0, v784);
                  }
                  if ( v497 )
                  {
                    v786 = (void *)*((_QWORD *)v497 + 1);
                    if ( v786 )
                    {
                      v787 = GetProcessHeap();
                      HeapFree(v787, 0, v786);
                      *((_QWORD *)v497 + 1) = 0LL;
                    }
                    v788 = (void *)*((_QWORD *)v497 + 3);
                    if ( v788 )
                    {
                      v789 = GetProcessHeap();
                      HeapFree(v789, 0, v788);
                      *((_QWORD *)v497 + 3) = 0LL;
                    }
                    v790 = (void *)*((_QWORD *)v497 + 5);
                    if ( v790 )
                    {
                      v791 = GetProcessHeap();
                      HeapFree(v791, 0, v790);
                      *((_QWORD *)v497 + 5) = 0LL;
                    }
                    v792 = GetProcessHeap();
                    HeapFree(v792, 0, v497);
                  }
                  v793 = (void *)v825;
                  if ( v825 )
                  {
                    v794 = GetProcessHeap();
                    HeapFree(v794, 0, v793);
                  }
                  if ( v508 >= 0 )
                  {
                    if ( LODWORD(v866[0]) )
                    {
                      v795 = (unsigned int *)v866[1];
                      if ( v866[1] )
                      {
                        v827 = v866[1];
                        if ( (int)RtlULongLongAdd((unsigned __int64)v866[1], 4LL, (__int64 *)&v827) >= 0 )
                        {
                          v799 = (int *)v827;
                          v901 = v797;
                          if ( !v797 )
                            v799 = 0LL;
                          v933 = v799;
                          if ( v797 == (_DWORD)v798 )
                          {
                            v891 = *v799;
                            if ( v891 >= 0 && v796 > 1 )
                            {
                              for ( j = v795;
                                    (int)RtlULongLongAdd((unsigned __int64)v795, v798, (__int64 *)&j) >= 0
                                 && (int)RtlULongLongAdd((unsigned __int64)j, *v795, (__int64 *)&j) >= 0;
                                    v795 = (unsigned int *)j )
                              {
                                if ( v800 != -1 )
                                {
                                  if ( (int)RtlULongLongAdd((unsigned __int64)j, v798, (__int64 *)&j) >= 0 )
                                  {
                                    v802 = j;
                                    v897 = v801;
                                    if ( !v801 )
                                      v802 = 0LL;
                                    v934 = v802;
                                    if ( v801 == 8 )
                                      v935 = *v802;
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
                  v99 = v941;
                  v98 = v815;
                  goto LABEL_631;
                }
                v823 = v630;
              }
              else
              {
LABEL_750:
                v508 = -1073741811;
              }
            }
            if ( v508 < 0 )
              goto LABEL_937;
            v631 = v823;
            v632 = GetProcessHeap();
            v633 = HeapAlloc(v632, 8u, v631);
            if ( v633 )
            {
              v634 = v633;
              pcchLength = (size_t)v633;
              v508 = 0x10000000;
            }
            else
            {
              v508 = -805306345;
              v634 = 0LL;
            }
            if ( v508 < 0 )
              goto LABEL_937;
            if ( !v843 || !v634 )
            {
              v508 = -2147024809;
              goto LABEL_937;
            }
            v919[0] = v843;
            v920 = (int)v809;
            v921 = v823;
            v919[1] = v634;
            v922 = 0;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
              && (v637 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
            {
              v638 = ((__int64 (__fastcall *)(__int64, _QWORD *))v637)(134LL, v919);
              v636 = v823;
              v508 = v638 | 0x10000000;
              if ( v638 >= 0 )
                v636 = v921;
              v823 = v636;
            }
            else
            {
              v635 = GetLastError();
              v508 = v635;
              if ( v635 > 0 )
                v508 = (unsigned __int16)v635 | 0x80070000;
              if ( v508 >= 0 )
                v508 = -2147467259;
              v636 = v823;
            }
            if ( v508 == -805306333 )
            {
              v508 = -2147024774;
              goto LABEL_937;
            }
            if ( v508 < 0 )
              goto LABEL_937;
            v827 = 0LL;
            dwBytes = 0;
            j = v634;
            if ( v636 < 4 )
              goto LABEL_805;
            LODWORD(v811) = *v634;
            v639 = RtlULongLongAdd((unsigned __int64)v634, 4LL, (__int64 *)&j);
            if ( v639 < 0 || (v639 = RtlUIntAdd(0LL, v640, &dwBytes), v639 < 0) )
            {
LABEL_858:
              v508 = v639 | 0x10000000;
              if ( v508 < 0 )
                goto LABEL_937;
              v685 = 0LL;
              v686 = 0;
              v853 = 0LL;
              if ( !v497 || (v827 = (LPVOID)*((_QWORD *)v497 + 1)) == 0LL || !*v497 )
              {
                v508 = -805306355;
                goto LABEL_937;
              }
              v687 = (unsigned int)*v497;
              LODWORD(v828) = 0;
              if ( v687 )
              {
                v688 = v687 - 8;
                Src = (void *)v688;
                v689 = (char *)DirectUI::HAlloc((DirectUI *)v688);
                v812 = (size_t)v689;
                v691 = (DirectUI *)v689;
                if ( v689 )
                {
                  v692 = (unsigned __int8 *)v827;
                  j = (void *)0x7F1137FAB69605ELL;
                  LOBYTE(v690) = 0;
                  dwBytes_4 = 0;
                  v693 = 0;
                  v694 = 0;
                  v695 = v688 & 7;
                  if ( (v688 & 7) != 0 )
                  {
                    LODWORD(v810) = 0;
                    v816 = 0;
                    v696 = 56;
                    do
                    {
                      v697 = *v692++;
                      if ( v694 >= 4 )
                      {
                        v698 = (v697 << v696) | v816;
                        v816 = v698;
                      }
                      else
                      {
                        v698 = v816;
                        v693 |= v697 << (v696 - 32);
                      }
                      ++v694;
                      v696 -= 8;
                    }
                    while ( v694 < (int)v695 );
                    LODWORD(v810) = v693;
                    v699 = v693;
                    v700 = v698 ^ 0x699A899C;
                    v694 = v699 ^ 0x92F65A5;
                    v701 = v694;
                    v702 = v698 ^ 0x699A899C;
                    if ( (v688 & 7) != 0 )
                    {
                      v703 = v691;
                      do
                      {
                        v819 = v703 + 1;
                        if ( v686 >= 4 )
                        {
                          v702 = __ROL4__(v702, 8);
                          v704 = v702;
                        }
                        else
                        {
                          v701 = __ROL4__(v701, 8);
                          v704 = v701;
                        }
                        *v703 = v704;
                        ++v686;
                        v690 = v819;
                        v703 = v819;
                      }
                      while ( v686 < (int)v695 );
                      v689 = (char *)v819;
                      LOBYTE(v690) = 0;
                      v686 = 0;
                    }
                    else
                    {
                      v689 = (char *)v691;
                    }
                    if ( v695 <= 4 )
                    {
                      v693 = 0;
                      if ( v695 < 4 )
                        v694 = (unsigned int)v694 >> (8 * (4 - v695)) << (8 * (4 - v695));
                    }
                    else
                    {
                      v693 = v700 >> (8 * (8 - v695)) << (8 * (8 - v695));
                    }
                  }
                  else
                  {
                    LODWORD(v810) = 0;
                  }
                  v819 = (LPVOID)(v688 >> 3);
                  if ( v688 >> 3 )
                  {
                    v705 = v692 + 2;
                    v706 = (char *)v819;
                    v707 = v689 + 7;
                    v708 = HIDWORD(j);
                    v808 = WORD2(j);
                    v709 = WORD2(j);
                    LODWORD(v811) = HIDWORD(j) ^ 0xAB69605E;
                    LODWORD(v690) = v810;
                    v710 = HIDWORD(j) ^ 0xAB69605E;
                    LODWORD(v809) = WORD1(j);
                    dwBytes = 24670;
                    do
                    {
                      v711 = *(v705 - 1) | (*(v705 - 2) << 8);
                      v712 = v705[2] << 8;
                      v713 = *v705;
                      v705 += 8;
                      v714 = *(v705 - 7) | ((v713 | (v711 << 8)) << 8);
                      v715 = v714 ^ v694;
                      v716 = *(v705 - 3) | ((*(v705 - 4) | ((*(v705 - 5) | v712) << 8)) << 8);
                      v717 = v715 ^ v710 ^ v716 ^ v693;
                      v718 = (__ROL4__(v717, 10) + v709 * __ROL4__(v717 + 1419157410, 5)) ^ v715;
                      v719 = (WORD1(j) * __ROR4__(v718 + v708, 9) - __ROL4__(v718, 2)) ^ v717;
                      v720 = (dwBytes * (v719 - v709) - (v719 >> 13)) ^ v718;
                      v721 = (HIWORD(j) * __ROL4__(WORD1(j) ^ v720, 6) - __ROL4__(v720, 2)) ^ v719;
                      v722 = (v708 - (v721 ^ 0xAB69605E)) ^ v720;
                      v723 = ((_DWORD)v809 * (v709 ^ v722)) ^ __ROR4__(v722, 6) ^ v721;
                      v724 = (__ROL4__(v723, 2) + dwBytes * __ROR4__(v723 + v708, 15)) ^ v722;
                      v725 = (HIWORD(j) * __ROR4__(v724 + 1419157410, 14) - __ROL4__(v724, 8)) ^ v723;
                      v726 = __ROR4__(v725, 10) ^ (v709 * __ROR4__(v725 ^ 0xAB69605E, 12)) ^ v724;
                      v727 = (v726 >> 10) ^ (WORD1(j) * (HIWORD(j) ^ v726)) ^ v725;
                      v728 = (HIWORD(j) * (dwBytes + __ROR4__(~v727, 5))) ^ v726;
                      v729 = (v728 - HIWORD(j)) ^ 0xAB69605E ^ v727;
                      v730 = ((v729 >> 2) + v709 * __ROL4__(v729 ^ HIWORD(j), 2)) ^ v728;
                      v731 = (__ROL4__(v730, 7) + WORD1(j) * __ROR4__(v730 - v708, 6)) ^ v729;
                      v732 = (dwBytes * (v731 ^ v709) + __ROR4__(v731, 9)) ^ v730;
                      v733 = (__ROL4__(v732, 7) + HIWORD(j) * __ROL4__(v732 ^ WORD1(j), 5)) ^ v731;
                      v734 = v733 ^ v710 ^ v732;
                      v735 = (v709 * (__ROR4__(v734, 3) - WORD1(j))) ^ v733;
                      v736 = (dwBytes * __ROR4__(v735 - v708, 1) - __ROR4__(v735, 6)) ^ v734;
                      v737 = (__ROL4__(v736, 14) + HIWORD(j) * __ROL4__(v736 - 1419157410, 3)) ^ v735;
                      v738 = (v709 * __ROL4__(v737 - 1419157410, 15) - __ROR4__(v737, 14)) ^ v736;
                      v739 = (v738 >> 3) ^ (WORD1(j) * (v738 ^ dwBytes)) ^ v737;
                      v740 = v739 ^ v708;
                      v741 = v739;
                      v742 = v816 ^ v739;
                      v816 = v716;
                      v743 = (unsigned int)v690 ^ __ROL4__(v741, 2) ^ (dwBytes * __ROL4__(v740, 4));
                      v690 = (void *)v714;
                      v744 = v743 ^ v738;
                      *(v707 - 4) = v744;
                      *v707 = v742;
                      v707 += 8;
                      v745 = __ROR4__(v744, 8);
                      *(v707 - 13) = v745;
                      v746 = __ROR4__(v742, 8);
                      *(v707 - 9) = v746;
                      v747 = __ROR4__(v745, 8);
                      *(v707 - 14) = v747;
                      v748 = __ROR4__(v746, 8);
                      *(v707 - 10) = v748;
                      v749 = __ROR4__(v747, 8);
                      v750 = __ROR4__(v748, 8);
                      *(v707 - 15) = v749;
                      *(v707 - 11) = v750;
                      v693 = __ROR4__(v750, 8);
                      v694 = __ROR4__(v749, 8);
                      --v706;
                    }
                    while ( v706 );
                    LOBYTE(v690) = dwBytes_4;
                    v1 = 0;
                    v3 = v805;
                    v686 = 0;
                    v497 = v821;
                    v688 = (unsigned __int64)Src;
                    v691 = (DirectUI *)v812;
                  }
                  for ( k = 0LL; k < v688; ++k )
                    LOBYTE(v690) = *((_BYTE *)v691 + k) ^ (unsigned __int8)v690;
                  if ( (unsigned __int8)v690 == *(_QWORD *)((char *)v827 + v688) )
                  {
                    v752 = (int)v828;
                    v685 = v691;
                    v853 = v691;
                    v691 = 0LL;
                    v686 = v688;
                  }
                  else
                  {
                    v685 = v853;
                    v752 = -1073425151;
                  }
                  if ( v691 )
                  {
                    DirectUI::HFree(v691, v690);
                    v685 = v853;
                  }
                  if ( v752 >= 0 )
                  {
                    v825 = (SIZE_T)v685;
                    v508 = 0x10000000;
                    v685 = 0LL;
                    v841 = v686;
                    v853 = 0LL;
                    goto LABEL_899;
                  }
                }
                else
                {
                  v685 = v853;
                }
              }
              v686 = v841;
              v508 = -805306367;
LABEL_899:
              if ( v685 )
              {
                v753 = GetProcessHeap();
                HeapFree(v753, 0, v685);
                v686 = v841;
                v853 = 0LL;
              }
              if ( v508 < 0 )
                goto LABEL_937;
              v816 = 0;
              v812 = v825;
              if ( (unsigned int)v686 >= 4 )
              {
                LODWORD(v809) = *(_DWORD *)v825;
                v754 = RtlULongLongAdd(v825, 4LL, (__int64 *)&v812);
                if ( v754 < 0 )
                  goto LABEL_936;
                v754 = RtlUIntAdd(0LL, v755, &v816);
                if ( v754 < 0 )
                  goto LABEL_936;
                if ( v686 - v816 >= v756 )
                {
                  v754 = RtlULongLongAdd(v812, v756, (__int64 *)&v812);
                  if ( v754 < 0 )
                    goto LABEL_936;
                  v754 = RtlUIntAdd(v816, v757, &v816);
                  if ( v754 < 0 )
                    goto LABEL_936;
                  if ( v686 - v816 >= v758 )
                  {
                    v754 = RtlUIntAdd(v816, v758, &v816);
                    if ( v754 < 0 )
                      goto LABEL_936;
                    v761 = (const void *)v812;
                    v762 = (unsigned int)v760;
                    if ( (unsigned __int64)(unsigned int)v686 + v759 >= v812 + v760
                      && v759 + (unsigned int)v686 - v812 - v760 < 8 )
                    {
                      LODWORD(v810) = 0;
                      v763 = 0LL;
                      v754 = 0;
                      if ( !v812 )
                        goto LABEL_925;
                      v754 = RtlULongLongAdd(v812, (unsigned int)v760, (__int64 *)&v819);
                      if ( v754 < 0 )
                        goto LABEL_933;
                      v765 = v819;
                      if ( v761 < v819 )
                      {
                        while ( 1 )
                        {
                          v754 = RtlULongLongAdd((unsigned __int64)v764, 4LL, (__int64 *)&v819);
                          if ( v754 < 0 )
                            goto LABEL_933;
                          if ( (unsigned __int64)v819 > v767 )
                            goto LABEL_928;
                          v768 = RtlUIntAdd(4LL, *v766, &v811);
                          v754 = v768;
                          if ( v768 >= 0 )
                            v770 = (unsigned int)v811;
                          v840 = v770;
                          if ( v768 < 0 )
                            goto LABEL_933;
                          v754 = RtlULongLongAdd(v769, v770, (__int64 *)&Src);
                          if ( v754 < 0 )
                            goto LABEL_933;
                          v764 = Src;
                          if ( Src > v765 )
                            goto LABEL_928;
                          LODWORD(v810) = v810 + 1;
                          if ( Src >= v765 )
                          {
                            LODWORD(v760) = v762;
                            break;
                          }
                        }
                      }
                      if ( v764 == v765 )
                      {
LABEL_925:
                        if ( (_DWORD)v760 )
                        {
                          v771 = GetProcessHeap();
                          v763 = HeapAlloc(v771, 8u, v762);
                          if ( !v763 )
                          {
                            v754 = -1073741801;
                            goto LABEL_933;
                          }
                          v754 = 0;
                        }
                        if ( v761 )
                          memcpy_0(v763, v761, v762);
                        LODWORD(v866[0]) = v810;
                        v866[1] = v763;
LABEL_933:
                        if ( v754 < 0 || (_DWORD)v809 == LODWORD(v866[0]) )
                          goto LABEL_936;
                        goto LABEL_935;
                      }
LABEL_928:
                      v754 = -1073741811;
LABEL_936:
                      v508 = v754 | 0x10000000;
                      goto LABEL_937;
                    }
                  }
                }
              }
LABEL_935:
              v754 = -1073741762;
              goto LABEL_936;
            }
            if ( v641 - dwBytes < (unsigned int)v642 )
              goto LABEL_805;
            v819 = j;
            Src = v642;
            v639 = RtlULongLongAdd((unsigned __int64)j, (unsigned int)v642, (__int64 *)&j);
            if ( v639 < 0 )
              goto LABEL_858;
            v639 = RtlUIntAdd(dwBytes, v643, &dwBytes);
            if ( v639 < 0 )
              goto LABEL_858;
            if ( v644 - dwBytes < (unsigned int)v645 )
              goto LABEL_805;
            v646 = *(unsigned int *)j;
            v639 = RtlULongLongAdd((unsigned __int64)j, v645, (__int64 *)&j);
            if ( v639 < 0 )
              goto LABEL_858;
            v639 = RtlUIntAdd(dwBytes, v647, &dwBytes);
            if ( v639 < 0 )
              goto LABEL_858;
            if ( v648 - dwBytes < (unsigned int)v646 )
              goto LABEL_805;
            v812 = (size_t)j;
            v639 = RtlULongLongAdd((unsigned __int64)j, (unsigned int)v646, (__int64 *)&j);
            if ( v639 < 0 )
              goto LABEL_858;
            v639 = RtlUIntAdd(dwBytes, (unsigned int)v646, &dwBytes);
            if ( v639 < 0 )
              goto LABEL_858;
            if ( v649 - dwBytes < v650 )
              goto LABEL_805;
            v808 = *(_DWORD *)j;
            v639 = RtlULongLongAdd((unsigned __int64)j, 4LL, (__int64 *)&j);
            if ( v639 < 0 )
              goto LABEL_858;
            v639 = RtlUIntAdd(dwBytes, 4LL, &dwBytes);
            if ( v639 < 0 )
              goto LABEL_858;
            if ( v651 - dwBytes < v652 )
              goto LABEL_805;
            v639 = RtlUIntAdd(dwBytes, v652, &dwBytes);
            if ( v639 < 0 )
              goto LABEL_858;
            if ( v653 != dwBytes || (unsigned int)(v654 + v646 + v655) + 12LL != v653 )
            {
LABEL_805:
              v639 = -1073741762;
              goto LABEL_858;
            }
            v656 = GetProcessHeap();
            v657 = HeapAlloc(v656, 8u, 0x30uLL);
            v658 = v657;
            if ( !v657 )
            {
              v639 = -1073741801;
LABEL_848:
              v497 = v827;
              v677 = 0LL;
              if ( v639 < 0 )
              {
                v677 = v827;
                v497 = 0LL;
              }
              v821 = v497;
              if ( v677 )
              {
                v678 = (void *)v677[1];
                if ( v678 )
                {
                  v679 = GetProcessHeap();
                  HeapFree(v679, 0, v678);
                  v677[1] = 0LL;
                }
                v680 = (void *)v677[3];
                if ( v680 )
                {
                  v681 = GetProcessHeap();
                  HeapFree(v681, 0, v680);
                  v677[3] = 0LL;
                }
                v682 = (void *)v677[5];
                if ( v682 )
                {
                  v683 = GetProcessHeap();
                  HeapFree(v683, 0, v682);
                  v677[5] = 0LL;
                }
                v684 = GetProcessHeap();
                HeapFree(v684, 0, v677);
                v821 = v497;
              }
              goto LABEL_858;
            }
            v659 = v819;
            if ( v819 )
            {
              *(_DWORD *)v657 = (_DWORD)v811;
              v660 = GetProcessHeap();
              v661 = Src;
              v662 = HeapAlloc(v660, 8u, (SIZE_T)Src);
              if ( !v662 )
              {
LABEL_828:
                v639 = -1073741801;
                goto LABEL_840;
              }
              v658[1] = v662;
              memcpy_0(v662, v659, (size_t)v661);
            }
            else
            {
              *(_DWORD *)v657 = 0;
              v657[1] = 0LL;
            }
            v663 = (const void *)v812;
            if ( v812 )
            {
              *((_DWORD *)v658 + 4) = v646;
              v664 = GetProcessHeap();
              v665 = HeapAlloc(v664, 8u, v646);
              if ( !v665 )
                goto LABEL_828;
              v658[3] = v665;
              memcpy_0(v665, v663, v646);
            }
            else
            {
              *((_DWORD *)v658 + 4) = 0;
              v658[3] = 0LL;
            }
            if ( j )
            {
              v666 = v808;
              *((_DWORD *)v658 + 8) = v808;
              v667 = v666;
              v668 = GetProcessHeap();
              v669 = HeapAlloc(v668, 8u, v667);
              if ( !v669 )
                goto LABEL_828;
              v658[5] = v669;
              memcpy_0(v669, j, v667);
            }
            else
            {
              *((_DWORD *)v658 + 8) = 0;
              v658[5] = 0LL;
            }
            v827 = v658;
            v639 = 0;
            v658 = 0LL;
LABEL_840:
            if ( v658 )
            {
              v670 = (void *)v658[1];
              if ( v670 )
              {
                v671 = GetProcessHeap();
                HeapFree(v671, 0, v670);
                v658[1] = 0LL;
              }
              v672 = (void *)v658[3];
              if ( v672 )
              {
                v673 = GetProcessHeap();
                HeapFree(v673, 0, v672);
                v658[3] = 0LL;
              }
              v674 = (void *)v658[5];
              if ( v674 )
              {
                v675 = GetProcessHeap();
                HeapFree(v675, 0, v674);
                v658[5] = 0LL;
              }
              v676 = GetProcessHeap();
              HeapFree(v676, 0, v658);
            }
            goto LABEL_848;
          }
          v513 = (unsigned __int8 *)v833;
          v514 = 0;
          dwBytes_4 = 0;
          v515 = 0LL;
          if ( v511 )
          {
            do
              v514 ^= *((_BYTE *)v833 + v515++);
            while ( v515 < v511 );
            dwBytes_4 = v514;
          }
          v516 = v512;
          v828 = v512;
          j = (void *)0xC81ECB17B1B54A58LL;
          v517 = -1;
          LODWORD(v810) = 0;
          dwBytes = 0;
          v518 = 0;
          v519 = v511 & 7;
          if ( (v511 & 7) != 0 )
          {
            dwBytes = 0;
            LODWORD(v810) = 0;
            v520 = 0;
            v521 = 56;
            v522 = 0;
            do
            {
              v523 = *v513++;
              if ( v520 >= 4 )
              {
                v524 = (v523 << v521) | v810;
                LODWORD(v810) = v524;
              }
              else
              {
                v524 = v810;
                v522 |= v523 << (v521 - 32);
              }
              ++v520;
              v521 -= 8;
            }
            while ( v520 < (int)v519 );
            dwBytes = v522;
            v518 = v522 ^ 0xB17A307A;
            v525 = v524 ^ 0x42F6B18D;
            v526 = v522 ^ 0xB17A307A;
            v527 = v525;
            if ( (v511 & 7) != 0 )
            {
              v528 = v828;
              v529 = 0;
              do
              {
                v819 = v528 + 1;
                if ( v529 >= 4 )
                {
                  v527 = __ROL4__(v527, 8);
                  v530 = v527;
                }
                else
                {
                  v526 = __ROL4__(v526, 8);
                  v530 = v526;
                }
                *v528 = v530;
                ++v529;
                v528 = v819;
              }
              while ( v529 < (int)v519 );
              v516 = (char *)v819;
              v3 = v805;
              v828 = v819;
            }
            else
            {
              v516 = v828;
            }
            if ( v519 > 4 )
            {
              v517 = v525 >> (8 * (8 - v519)) << (8 * (8 - v519));
LABEL_687:
              v516 = v828;
              goto LABEL_688;
            }
            v517 = 0;
            if ( v519 < 4 )
            {
              v518 = v518 >> (8 * (4 - v519)) << (8 * (4 - v519));
              goto LABEL_687;
            }
          }
LABEL_688:
          v819 = (LPVOID)(v511 >> 3);
          if ( v511 >> 3 )
          {
            v531 = (char *)v819;
            v532 = v516 + 7;
            v533 = v810;
            v534 = v513 + 2;
            v535 = dwBytes;
            v536 = WORD2(j);
            v808 = 19032;
            LODWORD(v828) = WORD1(j);
            do
            {
              v537 = *(v534 - 1) | (*(v534 - 2) << 8);
              v538 = v534[2] << 8;
              v539 = *v534;
              v534 += 8;
              v540 = *(v534 - 7) | ((v539 | (v537 << 8)) << 8);
              v541 = *(v534 - 3) | ((*(v534 - 4) | ((*(v534 - 5) | v538) << 8)) << 8);
              v542 = v541 ^ v517;
              v543 = v540 ^ HIDWORD(j) ^ (v542 - 19032) ^ v518;
              v544 = (__ROR4__(v543, 7) + WORD1(j) * __ROR4__(v543 ^ HIDWORD(j), 15)) ^ v542;
              v545 = (v536 * __ROR4__(v544 - 1313519016, 9) - __ROR4__(v544, 10)) ^ v543;
              v546 = (__ROL4__(v545, 5) + HIWORD(j) * __ROL4__(v545 ^ v536, 4)) ^ v544;
              v547 = (HIDWORD(j) - (v546 ^ 0xB1B54A58)) ^ v545;
              v548 = (WORD1(j) * (v547 - 19032) - (v547 >> 6)) ^ v546;
              v549 = (19032 * (v536 ^ __ROR4__(v548, 15))) ^ v547;
              v550 = (v536 * (HIWORD(j) + __ROR4__(~v549, 3))) ^ v548;
              v551 = (v550 - HIDWORD(j) - 19032) ^ v549;
              v552 = ((_DWORD)v828 * (v551 ^ HIWORD(j))) ^ __ROR4__(v551, 10) ^ v550;
              v553 = __ROR4__(v552, 3) ^ (v536 * __ROL4__(v552 ^ 0x4A58, 6)) ^ v551;
              v554 = (19032 * (__ROR4__(v553, 15) - HIWORD(j))) ^ v552;
              v555 = (v554 >> 15) ^ (19032 * __ROL4__(v554 - v536, 3)) ^ (v554 >> 1) ^ (19032 * (v554 ^ HIWORD(j))) ^ v553;
              v556 = (WORD1(j) * (v555 - v536) - (v555 >> 13)) ^ v554;
              v557 = __ROR4__(v556, 11) ^ (v536 * __ROR4__(-1313519016 - v556, 9)) ^ v555;
              v558 = (v557 + 1313519016 - HIWORD(j)) ^ v556;
              v559 = (19032 * (v558 ^ WORD1(j)) - __ROR4__(v558, 7)) ^ v557;
              v560 = (WORD1(j) * __ROL4__(v559 ^ HIWORD(j), 4) - __ROR4__(v559, 16)) ^ v558;
              v561 = (__ROR4__(v560, 4) + v536 * __ROR4__(-1313519016 - v560, 10)) ^ v559;
              v562 = __ROR4__(v561, 9) ^ (HIWORD(j) * __ROR4__(v561 + 1313519016, 4)) ^ v560;
              v563 = (19032 * __ROL4__(v562 ^ HIDWORD(j), 8) - __ROL4__(v562, 2)) ^ v561;
              v564 = (WORD1(j) * __ROR4__(HIDWORD(j) - v563, 11) - __ROR4__(v563, 12)) ^ v562;
              v565 = (v564 >> 8) ^ (v536 * (WORD1(j) ^ v564)) ^ v563;
              v566 = v565 ^ v564 ^ 0xB1B54A58;
              v567 = v535 ^ v565;
              v568 = HIDWORD(j) ^ v566;
              v535 = v540;
              *(v532 - 4) = v567;
              v569 = v533 ^ v568;
              *v532 = v569;
              v533 = v541;
              v570 = __ROR4__(v567, 8);
              *(v532 - 5) = v570;
              v532 += 8;
              v571 = __ROR4__(v569, 8);
              *(v532 - 9) = v571;
              v572 = __ROR4__(v570, 8);
              *(v532 - 14) = v572;
              v573 = __ROR4__(v571, 8);
              *(v532 - 10) = v573;
              v574 = __ROR4__(v572, 8);
              v575 = __ROR4__(v573, 8);
              *(v532 - 15) = v574;
              *(v532 - 11) = v575;
              v517 = __ROR4__(v575, 8);
              v518 = __ROR4__(v574, 8);
              --v531;
            }
            while ( v531 );
            v514 = dwBytes_4;
            v1 = 0;
            v3 = v805;
            v497 = 0LL;
            v511 = (unsigned __int64)Src;
            v509 = 0LL;
          }
          v576 = v827;
          *(_QWORD *)((char *)v827 + v511) = v514;
          v577 = v812;
          v928 = v812;
          v879 = v576;
          v930 = 8LL;
          v929 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
          v932 = 160LL;
          v936 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
          v578 = GetProcessHeap();
          v579 = HeapAlloc(v578, 8u, 0x30uLL);
          v580 = v579;
          if ( v579 )
          {
            *v579 = v577;
            v581 = GetProcessHeap();
            v582 = HeapAlloc(v581, 8u, v577);
            if ( !v582 )
              goto LABEL_695;
            *((_QWORD *)v580 + 1) = v582;
            memcpy_0(v582, v827, v577);
            v580[4] = 160;
            v583 = GetProcessHeap();
            v584 = HeapAlloc(v583, 8u, 0xA0uLL);
            if ( !v584 )
              goto LABEL_695;
            *((_QWORD *)v580 + 3) = v584;
            *v584 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
            v584[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
            v584[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
            v584[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
            v584[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
            v584[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
            v584[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
            v584[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
            v584[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
            v584[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
            v580[8] = 8;
            v585 = GetProcessHeap();
            v586 = HeapAlloc(v585, 8u, 8uLL);
            if ( v586 )
            {
              *((_QWORD *)v580 + 5) = v586;
              v509 = v580;
              *v586 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
              v510 = 0;
              v580 = 0LL;
            }
            else
            {
LABEL_695:
              v510 = -1073741801;
            }
            if ( v580 )
            {
              v819 = (LPVOID)*((_QWORD *)v580 + 1);
              if ( v819 )
              {
                v587 = GetProcessHeap();
                HeapFree(v587, 0, v819);
                *((_QWORD *)v580 + 1) = 0LL;
              }
              v819 = (LPVOID)*((_QWORD *)v580 + 3);
              if ( v819 )
              {
                v588 = GetProcessHeap();
                HeapFree(v588, 0, v819);
                *((_QWORD *)v580 + 3) = 0LL;
              }
              v819 = (LPVOID)*((_QWORD *)v580 + 5);
              if ( v819 )
              {
                v589 = GetProcessHeap();
                HeapFree(v589, 0, v819);
                *((_QWORD *)v580 + 5) = 0LL;
              }
              v590 = GetProcessHeap();
              HeapFree(v590, 0, v580);
            }
          }
          else
          {
            v510 = -1073741801;
          }
          if ( v510 >= 0 )
          {
            v865 = v509;
            v509 = 0LL;
          }
          goto LABEL_710;
        }
      }
    }
LABEL_629:
    v99 = v106;
    goto LABEL_630;
  }
LABEL_639:
  v488 = v859;
  v892 = v858;
  v872 = (int *)v889;
  v833 = 0LL;
LABEL_982:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v833);
  if ( v3 >= 0 && v488 == 4 )
    v860 = *v872;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v872);
  if ( v860 || CreativeFramework::Policy::IsAnyMicrosoftDomainAccount(v803) )
    return 1;
  return v1;
}
