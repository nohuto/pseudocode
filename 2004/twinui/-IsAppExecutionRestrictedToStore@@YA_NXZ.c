/*
 * XREFs of ?IsAppExecutionRestrictedToStore@@YA_NXZ @ 0x1801210E8
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180126D80 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVAT.c)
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
 */

bool IsAppExecutionRestrictedToStore(void)
{
  void *v0; // rbx
  int v1; // r14d
  void *v2; // r13
  _QWORD *v3; // r12
  HANDLE ProcessHeap; // rax
  _OWORD *v5; // rax
  size_t v6; // r10
  _OWORD *v7; // r15
  _OWORD *v8; // rax
  HANDLE v9; // rax
  _QWORD *v10; // rax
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
  HRESULT v27; // eax
  int v28; // eax
  unsigned int v29; // r11d
  int v30; // eax
  int v31; // eax
  unsigned int v32; // r11d
  int v33; // eax
  int v34; // r9d
  int v35; // eax
  unsigned int v36; // r11d
  int v37; // eax
  int v38; // r9d
  unsigned int v39; // esi
  HANDLE v40; // rax
  void *v41; // rax
  unsigned int *v42; // r9
  unsigned int v43; // r11d
  _DWORD *v44; // rax
  int v45; // eax
  int v46; // eax
  __int64 v47; // rdx
  unsigned int *v48; // r9
  int v49; // eax
  unsigned __int64 v50; // r9
  unsigned int v51; // r10d
  int v52; // r11d
  _DWORD *v53; // r9
  _OWORD *v54; // rax
  __int64 v55; // r12
  int v56; // eax
  __int64 v57; // rdx
  unsigned int *v58; // r9
  int v59; // eax
  __int64 v60; // rcx
  unsigned __int64 v61; // r9
  unsigned int v62; // r10d
  int v63; // r11d
  _DWORD *v64; // r9
  _QWORD *v65; // rax
  int v66; // eax
  size_t v67; // rdx
  unsigned int *v68; // r9
  int v69; // eax
  unsigned __int64 v70; // r9
  unsigned int v71; // r10d
  int v72; // r11d
  _DWORD *v73; // r9
  _QWORD *v74; // rax
  HRESULT v75; // eax
  int v76; // eax
  __int64 v77; // rdx
  int v78; // r10d
  int v79; // esi
  unsigned int *v80; // r9
  int v81; // eax
  __int64 v82; // rcx
  unsigned __int64 v83; // r9
  unsigned int v84; // r10d
  _DWORD *v85; // r9
  __int64 v86; // r11
  void *v87; // rcx
  int v88; // eax
  __int64 v89; // rdx
  unsigned int *v90; // r9
  int v91; // eax
  unsigned __int64 v92; // r9
  unsigned int v93; // r10d
  int v94; // r11d
  _DWORD *v95; // r9
  _DWORD *v96; // rax
  int v97; // eax
  __int64 v98; // rdx
  unsigned int *v99; // r9
  int v100; // eax
  unsigned __int64 v101; // r9
  unsigned int v102; // r10d
  int v103; // r11d
  _DWORD *v104; // r9
  _DWORD *v105; // rax
  int v106; // eax
  __int64 v107; // rcx
  unsigned int v108; // r10d
  int v109; // eax
  unsigned int v110; // r10d
  unsigned int v111; // r9d
  int v112; // eax
  int v113; // eax
  unsigned int v114; // r9d
  int v115; // eax
  unsigned int v116; // r9d
  int v117; // eax
  unsigned int v118; // r9d
  int v119; // eax
  unsigned int v120; // r9d
  unsigned int v121; // eax
  unsigned int v122; // r12d
  int v123; // r13d
  unsigned __int64 v124; // rdx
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
  unsigned __int64 v137; // rsi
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
  unsigned __int64 v156; // r12
  _BYTE *v157; // rdx
  int v158; // r14d
  unsigned __int8 *v159; // rcx
  int v160; // edi
  unsigned int v161; // r15d
  int v162; // esi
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
  int v188; // r10d
  unsigned int v189; // r11d
  int v190; // r10d
  int v191; // r11d
  int v192; // r10d
  int v193; // r11d
  int v194; // r10d
  int v195; // r11d
  int v196; // r10d
  int v197; // r11d
  unsigned int v198; // r14d
  HANDLE v199; // rax
  _DWORD *v200; // rax
  _DWORD *v201; // rsi
  HANDLE v202; // rax
  void *v203; // rax
  HANDLE v204; // rax
  _OWORD *v205; // rax
  HANDLE v206; // rax
  _QWORD *v207; // rax
  void *v208; // r12
  HANDLE v209; // rax
  void *v210; // r12
  HANDLE v211; // rax
  void *v212; // r12
  HANDLE v213; // rax
  HANDLE v214; // rax
  void *v215; // rsi
  HANDLE v216; // rax
  void *v217; // rsi
  HANDLE v218; // rax
  void *v219; // rsi
  HANDLE v220; // rax
  void *v221; // rsi
  HANDLE v222; // rax
  HANDLE v223; // rax
  const void **v224; // r15
  int v225; // r14d
  unsigned int v226; // eax
  unsigned int v227; // esi
  HANDLE v228; // rax
  _DWORD *v229; // rax
  void *v230; // rsi
  int v231; // eax
  void *v232; // rcx
  int v233; // eax
  void *v234; // rcx
  int v235; // eax
  HANDLE v236; // rax
  unsigned int v237; // esi
  int v238; // eax
  unsigned int v239; // ecx
  unsigned int v240; // eax
  int v241; // eax
  unsigned int v242; // r9d
  unsigned int *v243; // rcx
  unsigned int v244; // r15d
  int v245; // r10d
  int v246; // r10d
  void *v247; // rax
  unsigned int *v248; // rcx
  unsigned int v249; // r15d
  unsigned int v250; // r9d
  int v251; // r10d
  unsigned int v252; // r10d
  void *v253; // rax
  unsigned int v254; // r11d
  unsigned int v255; // eax
  unsigned int v256; // esi
  HANDLE v257; // rax
  unsigned int *v258; // rax
  unsigned int *v259; // r15
  void *v260; // r12
  signed int LastError; // eax
  unsigned __int64 v262; // rdx
  unsigned int v263; // r9d
  FARPROC ProcAddress; // rax
  int v265; // eax
  int v266; // r14d
  _DWORD *v267; // r12
  unsigned int *v268; // rsi
  unsigned int v269; // r15d
  SIZE_T v270; // r13
  unsigned int v271; // r11d
  int v272; // r9d
  int v273; // r9d
  __int64 v274; // r11
  SIZE_T v275; // r15
  unsigned int v276; // r11d
  int v277; // r9d
  int v278; // r9d
  __int64 v279; // r11
  SIZE_T v280; // r12
  unsigned int v281; // r11d
  int v282; // r9d
  int v283; // r9d
  HANDLE v284; // rax
  _QWORD *v285; // rax
  size_t v286; // rsi
  const void *v287; // r14
  HANDLE v288; // rax
  void *v289; // rax
  void *v290; // r14
  HANDLE v291; // rax
  void *v292; // rax
  void *v293; // r14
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
  unsigned __int64 v313; // r14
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
  unsigned __int64 v330; // r13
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
  unsigned __int64 j; // rax
  int v375; // r14d
  unsigned int *v376; // r13
  HANDLE v377; // rax
  unsigned int v378; // r9d
  int v379; // r14d
  unsigned int v380; // r9d
  SIZE_T v381; // r12
  unsigned int v382; // r9d
  void *v383; // r10
  void *v384; // rsi
  void *v385; // r13
  size_t v386; // r9
  SIZE_T v387; // r11
  unsigned int *v388; // r9
  SIZE_T v389; // r11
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
  unsigned int *v483; // r9
  unsigned __int64 v484; // r9
  int v485; // r10d
  unsigned int v486; // r11d
  int v487; // eax
  _DWORD *v488; // r9
  _OWORD *v489; // rcx
  int v490; // r9d
  unsigned int *v491; // r10
  unsigned __int64 v492; // r10
  int v493; // eax
  unsigned int v494; // r9d
  int v495; // r11d
  _DWORD *v496; // r10
  _QWORD *v497; // rcx
  unsigned int *v498; // r10
  unsigned __int64 v499; // r10
  int v500; // eax
  unsigned int v501; // r9d
  int v502; // r11d
  _DWORD *v503; // r10
  _QWORD *v504; // rax
  __int64 v505; // rcx
  unsigned int v506; // r9d
  unsigned int v507; // r13d
  LPVOID *v508; // r12
  unsigned __int64 v509; // rdx
  int v510; // esi
  LPVOID v511; // r9
  unsigned int v512; // eax
  unsigned int v513; // esi
  HANDLE v514; // rax
  char *v515; // rax
  char *v516; // r15
  unsigned int v517; // r9d
  void *v518; // rcx
  HANDLE v519; // rax
  int v520; // esi
  _QWORD *v521; // r15
  int v522; // esi
  unsigned __int64 v523; // rsi
  _BYTE *v524; // rax
  unsigned __int8 *v525; // r9
  unsigned __int8 v526; // dl
  unsigned __int64 k; // rcx
  _BYTE *v528; // r13
  int v529; // r11d
  unsigned int v530; // eax
  int v531; // r11d
  char v532; // r10
  int v533; // edi
  int v534; // r8d
  int v535; // ecx
  unsigned int v536; // r11d
  unsigned int v537; // ecx
  unsigned int v538; // r8d
  int v539; // edi
  char v540; // bl
  _BYTE *v541; // rdx
  SIZE_T v542; // r13
  unsigned __int8 *v543; // rcx
  unsigned int v544; // edi
  int v545; // r12d
  int v546; // esi
  unsigned int v547; // r14d
  int v548; // r9d
  int v549; // r8d
  int v550; // r11d
  int v551; // r10d
  int v552; // r11d
  int v553; // r10d
  int v554; // r11d
  unsigned int v555; // r10d
  int v556; // r11d
  int v557; // r10d
  int v558; // r11d
  int v559; // r10d
  int v560; // r11d
  int v561; // r10d
  unsigned int v562; // r11d
  unsigned int v563; // r10d
  int v564; // r11d
  int v565; // r10d
  int v566; // r11d
  int v567; // r10d
  int v568; // r11d
  int v569; // r10d
  int v570; // r11d
  int v571; // r10d
  unsigned int v572; // r11d
  int v573; // r10d
  int v574; // r11d
  int v575; // r10d
  int v576; // r11d
  int v577; // r10d
  int v578; // r11d
  int v579; // r10d
  int v580; // r11d
  int v581; // r10d
  int v582; // r11d
  void *v583; // r13
  unsigned int v584; // esi
  HANDLE v585; // rax
  _DWORD *v586; // rax
  _DWORD *v587; // rbx
  HANDLE v588; // rax
  void *v589; // rax
  HANDLE v590; // rax
  _OWORD *v591; // rax
  HANDLE v592; // rax
  _QWORD *v593; // rax
  void *v594; // r13
  HANDLE v595; // rax
  void *v596; // r13
  HANDLE v597; // rax
  void *v598; // r13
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
  const void **v610; // r15
  unsigned int v611; // ecx
  int v612; // esi
  unsigned int v613; // eax
  unsigned int v614; // ebx
  HANDLE v615; // rax
  _DWORD *v616; // rax
  void *v617; // rbx
  int v618; // eax
  LPVOID v619; // rcx
  int v620; // eax
  LPVOID v621; // rcx
  int v622; // eax
  HANDLE v623; // rax
  int v624; // eax
  unsigned int v625; // ecx
  unsigned int v626; // eax
  int v627; // eax
  unsigned int v628; // r9d
  unsigned int v629; // ebx
  HANDLE v630; // rax
  _DWORD *v631; // rax
  _DWORD *v632; // rbx
  unsigned int *v633; // rcx
  int v634; // ebx
  unsigned int v635; // r15d
  int v636; // ebx
  LPVOID v637; // rax
  unsigned int *v638; // rcx
  int v639; // ebx
  unsigned int v640; // r15d
  unsigned int v641; // r9d
  int v642; // ebx
  LPVOID v643; // rax
  unsigned int v644; // ecx
  unsigned int v645; // r10d
  int v646; // eax
  unsigned int v647; // r11d
  unsigned int v648; // eax
  signed int v649; // eax
  unsigned __int64 v650; // rdx
  unsigned int v651; // r9d
  FARPROC v652; // rax
  int v653; // eax
  int v654; // esi
  int v655; // r9d
  SIZE_T v656; // r10
  unsigned int v657; // r10d
  int v658; // r9d
  SIZE_T v659; // r15
  int v660; // r9d
  int v661; // r9d
  SIZE_T v662; // r13
  int v663; // r9d
  int v664; // r9d
  int v665; // r10d
  HANDLE v666; // rax
  _QWORD *v667; // rax
  _QWORD *v668; // rbx
  const void *v669; // rsi
  HANDLE v670; // rax
  SIZE_T v671; // r12
  void *v672; // rax
  void *v673; // rsi
  HANDLE v674; // rax
  void *v675; // rax
  const void *v676; // rsi
  HANDLE v677; // rax
  void *v678; // rax
  void *v679; // r15
  HANDLE v680; // rax
  void *v681; // r15
  HANDLE v682; // rax
  void *v683; // r15
  HANDLE v684; // rax
  HANDLE v685; // rax
  _QWORD *v686; // rbx
  void *v687; // r15
  HANDLE v688; // rax
  void *v689; // r15
  HANDLE v690; // rax
  void *v691; // r15
  HANDLE v692; // rax
  HANDLE v693; // rax
  DirectUI *v694; // rbx
  unsigned int v695; // r15d
  __int64 v696; // rsi
  SIZE_T v697; // rsi
  void *v698; // rax
  void *v699; // rdx
  DirectUI *v700; // r13
  unsigned __int8 *v701; // r9
  _BYTE *v702; // rbx
  unsigned int v703; // r11d
  int v704; // r8d
  char v705; // di
  int v706; // eax
  int v707; // ecx
  unsigned int v708; // r11d
  int v709; // eax
  int v710; // ecx
  int v711; // edi
  char v712; // r15
  _BYTE *v713; // rsi
  int v714; // r15d
  unsigned __int8 *v715; // r12
  SIZE_T v716; // rbx
  unsigned int v717; // r13d
  int v718; // r14d
  int v719; // r9d
  int v720; // r8d
  int v721; // eax
  int v722; // r9d
  int v723; // r10d
  int v724; // r8d
  int v725; // r11d
  int v726; // r10d
  unsigned int v727; // r11d
  int v728; // r10d
  int v729; // r11d
  unsigned int v730; // r10d
  int v731; // r11d
  int v732; // r10d
  int v733; // r11d
  unsigned int v734; // r10d
  int v735; // r11d
  int v736; // r10d
  unsigned int v737; // r11d
  int v738; // r10d
  int v739; // r11d
  int v740; // r10d
  int v741; // r11d
  int v742; // r10d
  int v743; // r11d
  int v744; // r10d
  int v745; // r11d
  unsigned int v746; // r10d
  int v747; // r11d
  unsigned int v748; // ecx
  int v749; // eax
  int v750; // r11d
  int v751; // ecx
  int v752; // r10d
  int v753; // r10d
  int v754; // r11d
  int v755; // r10d
  int v756; // r11d
  int v757; // r10d
  int v758; // r11d
  SIZE_T m; // rax
  int v760; // edi
  HANDLE v761; // rax
  int v762; // esi
  SIZE_T v763; // r13
  unsigned int v764; // r11d
  __int64 v765; // r9
  void *v766; // r10
  const void *v767; // rbx
  void *v768; // r15
  SIZE_T v769; // r9
  SIZE_T v770; // r11
  unsigned int *v771; // r9
  SIZE_T v772; // r11
  int v773; // eax
  unsigned __int64 v774; // r9
  unsigned int v775; // r10d
  HANDLE v776; // rax
  void *v777; // rbx
  HANDLE v778; // rax
  _QWORD *v779; // r15
  void *v780; // rbx
  HANDLE v781; // rax
  void *v782; // rbx
  HANDLE v783; // rax
  void *v784; // rbx
  HANDLE v785; // rax
  HANDLE v786; // rax
  void *v787; // rbx
  HANDLE v788; // rax
  void *v789; // rbx
  HANDLE v790; // rax
  void *v791; // rbx
  HANDLE v792; // rax
  void *v793; // rbx
  HANDLE v794; // rax
  void *v795; // rbx
  HANDLE v796; // rax
  HANDLE v797; // rax
  void *v798; // rbx
  HANDLE v799; // rax
  unsigned int *v800; // rbx
  unsigned int v801; // r9d
  int v802; // r10d
  int *v803; // rax
  int v804; // r9d
  int v805; // r9d
  _QWORD *v806; // rax
  void *v807; // rbx
  HANDLE v808; // rax
  void *v809; // rbx
  HANDLE v810; // rax
  HANDLE v811; // rax
  HANDLE v812; // rax
  unsigned int v813; // ebx
  int v815; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int dwBytes; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned int dwBytes_4; // [rsp+40h] [rbp-C8h] BYREF
  void *v818; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int8 v819; // [rsp+50h] [rbp-B8h]
  unsigned int v820; // [rsp+54h] [rbp-B4h] BYREF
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
  size_t pcchLength; // [rsp+B0h] [rbp-58h] BYREF
  SIZE_T v833; // [rsp+B8h] [rbp-50h] BYREF
  LPVOID v834; // [rsp+C0h] [rbp-48h] BYREF
  void *v835; // [rsp+C8h] [rbp-40h] BYREF
  unsigned int v836; // [rsp+D0h] [rbp-38h]
  unsigned int v837; // [rsp+D4h] [rbp-34h]
  SIZE_T v838; // [rsp+D8h] [rbp-30h] BYREF
  void *v839; // [rsp+E0h] [rbp-28h] BYREF
  unsigned int v840; // [rsp+E8h] [rbp-20h]
  unsigned int v841; // [rsp+ECh] [rbp-1Ch]
  unsigned int v842; // [rsp+F0h] [rbp-18h] BYREF
  unsigned int v843; // [rsp+F4h] [rbp-14h] BYREF
  LPVOID v844[2]; // [rsp+F8h] [rbp-10h]
  int v845; // [rsp+108h] [rbp+0h]
  LPVOID v846; // [rsp+110h] [rbp+8h]
  unsigned int v847; // [rsp+118h] [rbp+10h]
  unsigned int v848; // [rsp+11Ch] [rbp+14h] BYREF
  unsigned int v849; // [rsp+120h] [rbp+18h]
  unsigned int v850; // [rsp+128h] [rbp+20h]
  unsigned int v851; // [rsp+12Ch] [rbp+24h]
  unsigned int v852; // [rsp+130h] [rbp+28h]
  unsigned int v853; // [rsp+134h] [rbp+2Ch]
  unsigned int v854; // [rsp+138h] [rbp+30h]
  unsigned int v855; // [rsp+13Ch] [rbp+34h]
  unsigned int v856; // [rsp+140h] [rbp+38h]
  unsigned int v857; // [rsp+144h] [rbp+3Ch]
  unsigned int v858; // [rsp+148h] [rbp+40h] BYREF
  unsigned int v859; // [rsp+14Ch] [rbp+44h]
  int v860; // [rsp+150h] [rbp+48h]
  unsigned int v861; // [rsp+154h] [rbp+4Ch]
  DirectUI *v862; // [rsp+158h] [rbp+50h]
  unsigned int *v863; // [rsp+160h] [rbp+58h]
  unsigned __int8 *v864; // [rsp+168h] [rbp+60h]
  unsigned int v865; // [rsp+170h] [rbp+68h]
  unsigned int v866; // [rsp+174h] [rbp+6Ch]
  unsigned int v867; // [rsp+178h] [rbp+70h]
  int v868; // [rsp+17Ch] [rbp+74h]
  int v869; // [rsp+180h] [rbp+78h]
  unsigned int v870; // [rsp+184h] [rbp+7Ch]
  unsigned int v871; // [rsp+188h] [rbp+80h] BYREF
  unsigned int v872; // [rsp+18Ch] [rbp+84h]
  unsigned int v873; // [rsp+190h] [rbp+88h]
  unsigned int v874; // [rsp+194h] [rbp+8Ch] BYREF
  LPVOID v875; // [rsp+198h] [rbp+90h]
  LPVOID v876; // [rsp+1A0h] [rbp+98h]
  LPVOID v877[2]; // [rsp+1A8h] [rbp+A0h]
  unsigned int v878; // [rsp+1B8h] [rbp+B0h]
  unsigned int v879; // [rsp+1BCh] [rbp+B4h]
  int v880; // [rsp+1C0h] [rbp+B8h]
  int v881; // [rsp+1C4h] [rbp+BCh]
  LPVOID v882; // [rsp+1C8h] [rbp+C0h]
  int v883; // [rsp+1D0h] [rbp+C8h]
  int v884; // [rsp+1D8h] [rbp+D0h]
  int v885; // [rsp+1E0h] [rbp+D8h]
  unsigned int v886; // [rsp+1E4h] [rbp+DCh]
  unsigned int v887; // [rsp+1E8h] [rbp+E0h]
  int v888; // [rsp+1ECh] [rbp+E4h]
  LPVOID lpMem; // [rsp+1F0h] [rbp+E8h]
  int v890; // [rsp+1F8h] [rbp+F0h]
  int v891; // [rsp+1FCh] [rbp+F4h]
  int v892; // [rsp+200h] [rbp+F8h]
  int *v893; // [rsp+208h] [rbp+100h] BYREF
  int v894; // [rsp+210h] [rbp+108h]
  unsigned int v895; // [rsp+214h] [rbp+10Ch]
  int v896; // [rsp+218h] [rbp+110h]
  unsigned int v897; // [rsp+21Ch] [rbp+114h]
  int v898; // [rsp+220h] [rbp+118h]
  unsigned int v899; // [rsp+228h] [rbp+120h]
  unsigned __int64 v900; // [rsp+230h] [rbp+128h]
  void *v901; // [rsp+238h] [rbp+130h]
  _QWORD *v902; // [rsp+240h] [rbp+138h]
  int v903; // [rsp+248h] [rbp+140h]
  _OWORD *v904; // [rsp+250h] [rbp+148h]
  size_t v905; // [rsp+258h] [rbp+150h]
  unsigned __int64 v906; // [rsp+260h] [rbp+158h]
  unsigned __int64 v907; // [rsp+268h] [rbp+160h]
  int v908; // [rsp+270h] [rbp+168h]
  size_t v909; // [rsp+278h] [rbp+170h]
  int v910; // [rsp+280h] [rbp+178h]
  HMODULE phModule; // [rsp+288h] [rbp+180h] BYREF
  int *v912; // [rsp+290h] [rbp+188h]
  _QWORD *v913; // [rsp+298h] [rbp+190h]
  _DWORD *v914; // [rsp+2A0h] [rbp+198h]
  void *v915; // [rsp+2A8h] [rbp+1A0h]
  unsigned int *v916; // [rsp+2B0h] [rbp+1A8h]
  _DWORD *v917; // [rsp+2B8h] [rbp+1B0h]
  __int64 v918; // [rsp+2C0h] [rbp+1B8h]
  _OWORD *v919; // [rsp+2C8h] [rbp+1C0h]
  _QWORD *v920; // [rsp+2D0h] [rbp+1C8h]
  unsigned __int64 v921; // [rsp+2D8h] [rbp+1D0h]
  unsigned __int64 v922; // [rsp+2E0h] [rbp+1D8h]
  unsigned __int64 v923; // [rsp+2E8h] [rbp+1E0h]
  unsigned int v924; // [rsp+2F0h] [rbp+1E8h]
  size_t v925; // [rsp+2F8h] [rbp+1F0h]
  LPVOID v926; // [rsp+300h] [rbp+1F8h]
  HMODULE hModule; // [rsp+308h] [rbp+200h] BYREF
  unsigned int v928; // [rsp+310h] [rbp+208h]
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
  char *v942; // [rsp+378h] [rbp+270h]
  __int64 v943; // [rsp+380h] [rbp+278h]
  int *v944; // [rsp+388h] [rbp+280h]
  _QWORD *v945; // [rsp+390h] [rbp+288h]
  __int64 v946; // [rsp+398h] [rbp+290h]
  _OWORD *v947; // [rsp+3A0h] [rbp+298h]
  __int64 *v948; // [rsp+3A8h] [rbp+2A0h]
  _OWORD *v949; // [rsp+3B0h] [rbp+2A8h]
  __int64 v950; // [rsp+3B8h] [rbp+2B0h]
  void *v951; // [rsp+3C0h] [rbp+2B8h] BYREF
  LPVOID v952; // [rsp+3C8h] [rbp+2C0h]

  v868 = 0;
  v893 = 0LL;
  v867 = 0;
  v835 = 0LL;
  v860 = 0;
  v866 = 0;
  v901 = LocalAlloc(0x40u, 4uLL);
  v0 = v901;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v835);
  if ( !v0 )
  {
    v835 = 0LL;
    v1 = -2147024882;
LABEL_1001:
    v813 = v850;
    goto LABEL_1002;
  }
  v835 = v0;
  Src = 0LL;
  *(_OWORD *)v844 = 0LL;
  v904 = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
  v2 = 0LL;
  v3 = 0LL;
  v869 = 0;
  v845 = 0;
  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v828 = -1;
  v6 = 0LL;
  v7 = v5;
  if ( !v5 )
    goto LABEL_37;
  v8 = v904;
  v2 = v7;
  v824 = v7;
  *v7 = *v904;
  v7[1] = v8[1];
  v7[2] = v8[2];
  v7[3] = v8[3];
  v7[4] = v8[4];
  v7[5] = v8[5];
  v7[6] = v8[6];
  v7[7] = v8[7];
  v7[8] = v8[8];
  v7[9] = v8[9];
  v902 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  v9 = GetProcessHeap();
  v10 = HeapAlloc(v9, 8u, 8uLL);
  v6 = 0LL;
  v3 = v10;
  if ( !v10 )
  {
    v1 = -1073741801;
    v3 = 0LL;
    v815 = -1073741801;
    goto LABEL_577;
  }
  v821 = v10;
  *v10 = *v902;
  v900 = __rdtsc();
  dwBytes = 0;
  v11 = RtlUIntAdd(4LL, 4LL, &dwBytes_4);
  v12 = v840;
  v1 = v11;
  v815 = v11;
  if ( v11 >= 0 )
    v12 = dwBytes_4;
  v840 = v12;
  if ( v11 >= 0 )
  {
    v13 = RtlUIntAdd(0LL, v12, &dwBytes);
    v1 = v13 | 0x10000000;
    v815 = v13 | 0x10000000;
    if ( v13 >= 0 )
    {
      v14 = RtlUIntAdd(4LL, 160LL, &dwBytes_4);
      v815 = v14;
      v1 = v14;
      if ( v14 >= 0 )
        v15 = dwBytes_4;
      v840 = v15;
      if ( v14 >= 0 )
      {
        v16 = RtlUIntAdd(dwBytes, v15, &dwBytes);
        v1 = v17 | v16;
        v815 = v17 | v16;
        if ( (v17 | v16) >= 0 )
        {
          v18 = RtlUIntAdd(4LL, 8LL, &dwBytes_4);
          v815 = v18;
          v1 = v18;
          if ( v18 >= 0 )
            v19 = dwBytes_4;
          v840 = v19;
          if ( v18 >= 0 )
          {
            v20 = RtlUIntAdd(dwBytes, v19, &dwBytes);
            v1 = v21 | v20;
            v815 = v21 | v20;
            if ( (v21 | v20) >= 0 )
            {
              v22 = RtlUIntAdd(4LL, 8LL, &dwBytes_4);
              v815 = v22;
              v1 = v22;
              if ( v22 >= 0 )
                v23 = dwBytes_4;
              v840 = v23;
              if ( v22 >= 0 )
              {
                v24 = RtlUIntAdd(dwBytes, v23, &dwBytes);
                v1 = v26 | v24;
                v815 = v26 | v24;
                if ( (v26 | v24) >= 0 )
                {
                  v27 = StringCchLengthW(L"Microsoft-Reserved-24C26ACC-DE62-4303-88AD-6CD4F1447F18", v25, &pcchLength);
                  v6 = 0LL;
                  if ( v27 < 0 )
                  {
                    v1 = -1073741762;
LABEL_72:
                    v815 = v1;
                    goto LABEL_577;
                  }
                  v28 = RtlUIntAdd(4LL, (unsigned int)(2 * (pcchLength + 1)), &dwBytes_4);
                  v815 = v28;
                  v1 = v28;
                  if ( v28 >= 0 )
                    v29 = dwBytes_4;
                  v840 = v29;
                  if ( v28 < 0 )
                    goto LABEL_577;
                  v30 = RtlUIntAdd(dwBytes, v29, &dwBytes);
                  v1 = v30 | 0x10000000;
                  v815 = v30 | 0x10000000;
                  if ( v30 < 0 )
                    goto LABEL_577;
                  v31 = RtlUIntAdd(4LL, 4LL, &dwBytes_4);
                  v815 = v31;
                  v1 = v31;
                  if ( v31 >= 0 )
                    v32 = dwBytes_4;
                  v840 = v32;
                  if ( v31 < 0 )
                    goto LABEL_577;
                  v33 = RtlUIntAdd(dwBytes, v32, &dwBytes);
                  v1 = v34 | v33;
                  v815 = v34 | v33;
                  if ( (v34 | v33) < 0 )
                    goto LABEL_577;
                  v35 = RtlUIntAdd(4LL, 4LL, &dwBytes_4);
                  v815 = v35;
                  v1 = v35;
                  if ( v35 >= 0 )
                    v36 = dwBytes_4;
                  v840 = v36;
                  if ( v35 < 0 )
                    goto LABEL_577;
                  v37 = RtlUIntAdd(dwBytes, v36, &dwBytes);
                  v1 = v38 | v37;
                  v815 = v38 | v37;
                  if ( (v38 | v37) < 0 )
                    goto LABEL_577;
                  HIDWORD(Size) = dwBytes;
                  v39 = dwBytes;
                  v40 = GetProcessHeap();
                  v41 = HeapAlloc(v40, 8u, v39);
                  v6 = 0LL;
                  if ( !v41 )
                  {
LABEL_37:
                    v1 = -1073741801;
                    goto LABEL_72;
                  }
                  Src = v41;
                  LODWORD(Size) = 0;
                  v883 = 0;
                  v1 = RtlULongLongAdd((unsigned __int64)v41, 4LL, (__int64 *)&v839);
                  v815 = v1;
                  if ( v1 < 0 )
                    goto LABEL_577;
                  if ( v42 + 2 > (unsigned int *)((char *)v42 + HIDWORD(Size)) )
                    goto LABEL_71;
                  v44 = v839;
                  *v42 = v43;
                  *v44 = v883;
                  v45 = Size + 1;
                  LODWORD(Size) = Size + 1;
                  if ( Src == (void *)v6 )
                  {
                    v46 = RtlUIntAdd(v43, 160LL, &dwBytes_4);
                    v47 = v851;
                    v1 = v46;
                    v815 = v46;
                    if ( v46 >= 0 )
                      v47 = dwBytes_4;
                    v851 = v47;
                    if ( v46 >= 0 )
                    {
                      v815 = RtlUIntAdd(HIDWORD(Size), v47, (char *)&Size + 4);
                      v1 = v815;
                      if ( v815 >= 0 )
                      {
                        LODWORD(Size) = Size + 1;
LABEL_57:
                        if ( Src == (void *)v6 )
                        {
                          v55 = 4LL;
                          v56 = RtlUIntAdd(4LL, 8LL, &dwBytes_4);
                          v57 = v852;
                          v1 = v56;
                          v815 = v56;
                          if ( v56 >= 0 )
                            v57 = dwBytes_4;
                          v852 = v57;
                          if ( v56 < 0 )
                            goto LABEL_75;
                          v815 = RtlUIntAdd(HIDWORD(Size), v57, (char *)&Size + 4);
                          v1 = v815;
                          if ( v815 < 0 )
                            goto LABEL_75;
                          LODWORD(Size) = Size + 1;
                          goto LABEL_76;
                        }
                        v58 = (unsigned int *)Src;
                        v827 = (size_t)Src;
                        if ( (unsigned int)Size > (unsigned int)v6 )
                        {
                          while ( 1 )
                          {
                            v59 = RtlUIntAdd(4LL, *v58, &dwBytes_4);
                            v815 = v59;
                            v1 = v59;
                            if ( v59 >= 0 )
                              v62 = dwBytes_4;
                            v852 = v62;
                            if ( v59 < 0 )
                            {
                              v6 = 0LL;
                              v55 = v60;
                              goto LABEL_75;
                            }
                            v815 = RtlULongLongAdd(v61, v62, (__int64 *)&v827);
                            v1 = v815;
                            if ( v815 < 0 )
                              break;
                            v58 = (unsigned int *)v827;
                            if ( v63 + 1 >= (unsigned int)Size )
                              goto LABEL_69;
                          }
                          v6 = 0LL;
LABEL_74:
                          v55 = 4LL;
LABEL_75:
                          if ( v1 < 0 )
                            goto LABEL_576;
LABEL_76:
                          v906 = v900;
                          if ( Src == (void *)v6 )
                          {
                            v66 = RtlUIntAdd((unsigned int)v55, 8LL, &dwBytes_4);
                            v67 = v853;
                            v1 = v66;
                            v815 = v66;
                            if ( v66 >= 0 )
                              v67 = dwBytes_4;
                            v853 = v67;
                            if ( v66 >= 0 )
                            {
                              v815 = RtlUIntAdd(HIDWORD(Size), v67, (char *)&Size + 4);
                              v1 = v815;
                              if ( v815 >= 0 )
                              {
                                LODWORD(Size) = Size + 1;
                                goto LABEL_97;
                              }
                            }
                          }
                          else
                          {
                            v68 = (unsigned int *)Src;
                            v827 = (size_t)Src;
                            if ( (unsigned int)Size <= (unsigned int)v6 )
                            {
LABEL_90:
                              v815 = RtlULongLongAdd((unsigned __int64)v68, v55, (__int64 *)&v839);
                              v1 = v815;
                              if ( v815 >= 0 )
                              {
                                if ( v73 + 3 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
                                {
                                  v1 = -1073741789;
LABEL_93:
                                  v815 = v1;
                                  goto LABEL_576;
                                }
                                v74 = v839;
                                *v73 = 8;
                                *v74 = v906;
                                LODWORD(Size) = Size + 1;
                              }
                            }
                            else
                            {
                              while ( 1 )
                              {
                                v69 = RtlUIntAdd((unsigned int)v55, *v68, &dwBytes_4);
                                v815 = v69;
                                v1 = v69;
                                if ( v69 >= 0 )
                                  v71 = dwBytes_4;
                                v853 = v71;
                                if ( v69 < 0 )
                                  break;
                                v815 = RtlULongLongAdd(v70, v71, (__int64 *)&v827);
                                v1 = v815;
                                if ( v815 < 0 )
                                  break;
                                v68 = (unsigned int *)v827;
                                if ( v72 + 1 >= (unsigned int)Size )
                                  goto LABEL_90;
                              }
                              v6 = 0LL;
                            }
                          }
                          if ( v1 < 0 )
                            goto LABEL_576;
LABEL_97:
                          v75 = StringCchLengthW(L"Microsoft-Reserved-24C26ACC-DE62-4303-88AD-6CD4F1447F18", v67, &v827);
                          v6 = 0LL;
                          if ( v75 < 0 )
                          {
                            v1 = -1073741762;
                            goto LABEL_93;
                          }
                          v815 = RtlULongLongAdd(v827, 1LL, (__int64 *)&v827);
                          v1 = v815;
                          if ( v815 >= 0 )
                          {
                            if ( 2 * (_DWORD)v827 )
                            {
                              if ( Src == (void *)v6 )
                              {
                                v76 = RtlUIntAdd((unsigned int)v55, (unsigned int)(2 * v827), &dwBytes_4);
                                v77 = v854;
                                v1 = v76;
                                v815 = v76;
                                if ( v76 >= 0 )
                                  v77 = dwBytes_4;
                                v854 = v77;
                                if ( v76 >= 0 )
                                {
                                  v815 = RtlUIntAdd(HIDWORD(Size), v77, (char *)&Size + 4);
                                  v1 = v815;
                                  if ( v815 >= 0 )
                                  {
                                    LODWORD(Size) = Size + 1;
                                    v1 = v78;
                                    v815 = v78;
                                  }
                                }
                              }
                              else
                              {
                                v79 = v6;
                                v80 = (unsigned int *)Src;
                                v827 = (size_t)Src;
                                if ( (unsigned int)Size <= (unsigned int)v6 )
                                {
LABEL_114:
                                  v815 = RtlULongLongAdd((unsigned __int64)v80, v55, (__int64 *)&v839);
                                  v1 = v815;
                                  if ( v815 >= 0 )
                                  {
                                    if ( (char *)v85 + v86 + 4 <= (char *)Src + HIDWORD(Size) )
                                    {
                                      v87 = v839;
                                      *v85 = v86;
                                      memcpy_0(
                                        v87,
                                        L"Microsoft-Reserved-24C26ACC-DE62-4303-88AD-6CD4F1447F18",
                                        (unsigned int)v86);
                                      LODWORD(Size) = Size + 1;
                                    }
                                    else
                                    {
                                      v1 = -1073741789;
                                      v815 = -1073741789;
                                    }
                                  }
                                }
                                else
                                {
                                  while ( 1 )
                                  {
                                    v81 = RtlUIntAdd(4LL, *v80, &dwBytes_4);
                                    v815 = v81;
                                    v1 = v81;
                                    if ( v81 >= 0 )
                                      v84 = dwBytes_4;
                                    v854 = v84;
                                    if ( v81 < 0 )
                                      break;
                                    v815 = RtlULongLongAdd(v83, v84, (__int64 *)&v827);
                                    v1 = v815;
                                    if ( v815 < 0 )
                                    {
                                      v55 = 4LL;
                                      goto LABEL_121;
                                    }
                                    v80 = (unsigned int *)v827;
                                    if ( ++v79 >= (unsigned int)Size )
                                    {
                                      v55 = 4LL;
                                      goto LABEL_114;
                                    }
                                  }
                                  v55 = v82;
                                }
                              }
                            }
                            else
                            {
                              v1 = -1073741811;
                              v815 = -1073741811;
                            }
LABEL_121:
                            v6 = 0LL;
                          }
                          if ( v1 < 0 )
                            goto LABEL_576;
                          v884 = v860;
                          if ( Src == (void *)v6 )
                          {
                            v88 = RtlUIntAdd((unsigned int)v55, (unsigned int)v55, &dwBytes_4);
                            v89 = v855;
                            v1 = v88;
                            v815 = v88;
                            if ( v88 >= 0 )
                              v89 = dwBytes_4;
                            v855 = v89;
                            if ( v88 >= 0 )
                            {
                              v815 = RtlUIntAdd(HIDWORD(Size), v89, (char *)&Size + 4);
                              v1 = v815;
                              if ( v815 >= 0 )
                              {
                                LODWORD(Size) = Size + 1;
LABEL_141:
                                v849 = v55;
                                if ( Src == (void *)v6 )
                                {
                                  v97 = RtlUIntAdd((unsigned int)v55, (unsigned int)v55, &dwBytes_4);
                                  v98 = v856;
                                  v1 = v97;
                                  v815 = v97;
                                  if ( v97 >= 0 )
                                    v98 = dwBytes_4;
                                  v856 = v98;
                                  if ( v97 >= 0 )
                                  {
                                    v815 = RtlUIntAdd(HIDWORD(Size), v98, (char *)&Size + 4);
                                    v1 = v815;
                                    if ( v815 >= 0 )
                                    {
                                      LODWORD(Size) = Size + 1;
                                      goto LABEL_158;
                                    }
                                  }
                                  goto LABEL_157;
                                }
                                v99 = (unsigned int *)Src;
                                v827 = (size_t)Src;
                                if ( (unsigned int)Size > (unsigned int)v6 )
                                {
                                  while ( 1 )
                                  {
                                    v100 = RtlUIntAdd((unsigned int)v55, *v99, &dwBytes_4);
                                    v815 = v100;
                                    v1 = v100;
                                    if ( v100 >= 0 )
                                      v102 = dwBytes_4;
                                    v856 = v102;
                                    if ( v100 < 0 )
                                      break;
                                    v815 = RtlULongLongAdd(v101, v102, (__int64 *)&v827);
                                    v1 = v815;
                                    if ( v815 < 0 )
                                      break;
                                    v99 = (unsigned int *)v827;
                                    if ( v103 + 1 >= (unsigned int)Size )
                                      goto LABEL_153;
                                  }
                                  v6 = 0LL;
                                  goto LABEL_157;
                                }
LABEL_153:
                                v815 = RtlULongLongAdd((unsigned __int64)v99, v55, (__int64 *)&v839);
                                v1 = v815;
                                if ( v815 < 0 )
                                {
LABEL_157:
                                  if ( v1 < 0 )
                                    goto LABEL_576;
LABEL_158:
                                  v106 = RtlUIntAdd((unsigned int)v55, (unsigned int)v55, &dwBytes_4);
                                  v108 = v841;
                                  v1 = v106;
                                  v815 = v106;
                                  if ( v106 >= 0 )
                                    v108 = dwBytes_4;
                                  v841 = v108;
                                  if ( v106 < 0 )
                                    goto LABEL_183;
                                  dwBytes = v108;
                                  v109 = RtlUIntAdd(v107, 8LL, &dwBytes_4);
                                  v815 = v109;
                                  v111 = v110;
                                  v1 = v109;
                                  if ( v109 >= 0 )
                                    v111 = dwBytes_4;
                                  v841 = v111;
                                  if ( v109 < 0 )
                                  {
LABEL_183:
                                    v6 = 0LL;
                                  }
                                  else
                                  {
                                    v112 = RtlUIntAdd(v110, v111, &dwBytes);
                                    v6 = 0LL;
                                    v815 = v112;
                                    v1 = v112;
                                    if ( v112 >= 0 )
                                    {
                                      v113 = RtlUIntAdd((unsigned int)v55, (unsigned int)v55, &dwBytes_4);
                                      v815 = v113;
                                      v1 = v113;
                                      if ( v113 >= 0 )
                                        v114 = dwBytes_4;
                                      v841 = v114;
                                      if ( v113 >= 0 )
                                      {
                                        v815 = RtlUIntAdd(dwBytes, v114, &dwBytes);
                                        v1 = v815;
                                        if ( v815 >= 0 )
                                        {
                                          v115 = RtlUIntAdd((unsigned int)v55, (unsigned int)v55, &dwBytes_4);
                                          v815 = v115;
                                          v1 = v115;
                                          if ( v115 >= 0 )
                                            v116 = dwBytes_4;
                                          v841 = v116;
                                          if ( v115 >= 0 )
                                          {
                                            v815 = RtlUIntAdd(dwBytes, v116, &dwBytes);
                                            v1 = v815;
                                            if ( v815 >= 0 )
                                            {
                                              v117 = RtlUIntAdd((unsigned int)v55, (unsigned int)v55, &dwBytes_4);
                                              v815 = v117;
                                              v1 = v117;
                                              if ( v117 >= 0 )
                                                v118 = dwBytes_4;
                                              v841 = v118;
                                              if ( v117 >= 0 )
                                              {
                                                v815 = RtlUIntAdd(dwBytes, v118, &dwBytes);
                                                v1 = v815;
                                                if ( v815 >= 0 )
                                                {
                                                  v119 = RtlUIntAdd((unsigned int)v55, (unsigned int)v55, &dwBytes_4);
                                                  v815 = v119;
                                                  v1 = v119;
                                                  if ( v119 >= 0 )
                                                    v120 = dwBytes_4;
                                                  v841 = v120;
                                                  if ( v119 >= 0 )
                                                  {
                                                    v1 = RtlUIntAdd(dwBytes, v120, &dwBytes);
                                                    v815 = v1;
                                                    v121 = v849;
                                                    if ( v1 >= 0 )
                                                      v121 = dwBytes;
LABEL_185:
                                                    dwBytes_4 = v121;
                                                    if ( v1 < 0 )
                                                      goto LABEL_576;
                                                    n = (LPVOID)v6;
                                                    v122 = v6;
                                                    v875 = (LPVOID)v6;
                                                    v822 = (LPVOID)v6;
                                                    v123 = v6;
                                                    LODWORD(v864) = v6;
                                                    v827 = v6;
                                                    v836 = v6;
                                                    v952 = (LPVOID)v6;
                                                    v834 = (LPVOID)v6;
                                                    v859 = v6;
                                                    v907 = __rdtsc();
                                                    v842 = 8;
                                                    v126 = RtlUIntAdd(8LL, HIDWORD(Size), &v842);
                                                    if ( v126 >= 0 )
                                                    {
                                                      v127 = (v842 + 7) & 0xFFFFFFF8;
                                                      if ( v127 >= v842 )
                                                      {
                                                        v842 = (v842 + 7) & 0xFFFFFFF8;
                                                        v128 = v127;
                                                        v129 = GetProcessHeap();
                                                        v130 = (char *)HeapAlloc(v129, 8u, v128);
                                                        v6 = 0LL;
                                                        v131 = v130;
                                                        if ( v130 )
                                                        {
                                                          v818 = v130;
                                                          *(_DWORD *)v130 = Size;
                                                          v126 = RtlULongLongAdd(
                                                                   (unsigned __int64)v130,
                                                                   4LL,
                                                                   (__int64 *)&v818);
                                                          if ( v126 < 0
                                                            || (v133 = v818,
                                                                *(_DWORD *)v818 = HIDWORD(Size),
                                                                v126 = RtlULongLongAdd(
                                                                         (unsigned __int64)v133,
                                                                         v132,
                                                                         (__int64 *)&v818),
                                                                v126 < 0) )
                                                          {
                                                            v125 = n;
                                                          }
                                                          else
                                                          {
                                                            *(_QWORD *)&v131[v842 - 8] = v907;
                                                            memcpy_0(v818, Src, HIDWORD(Size));
                                                            v122 = v842;
                                                            v6 = 0LL;
                                                            v125 = v131;
                                                            n = v131;
                                                            v131 = 0LL;
                                                          }
                                                          if ( !v131 )
                                                            goto LABEL_198;
                                                          v134 = GetProcessHeap();
                                                          HeapFree(v134, 0, v131);
                                                          v6 = 0LL;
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
                                                    v1 = v126 | 0x10000000;
                                                    v815 = v1;
                                                    if ( v1 < 0 )
                                                      goto LABEL_471;
                                                    lpMem = (LPVOID)v6;
                                                    v135 = (_QWORD *)v6;
                                                    v846 = (LPVOID)v6;
                                                    if ( v125 )
                                                    {
                                                      v137 = v122;
                                                      v818 = (void *)v122;
                                                      if ( v122
                                                        && (v138 = DirectUI::HAlloc((DirectUI *)(v122 + 8LL), v124),
                                                            v6 = 0LL,
                                                            v833 = (SIZE_T)v138,
                                                            (v139 = v138) != 0LL) )
                                                      {
                                                        v140 = (unsigned __int8 *)n;
                                                        v141 = 0;
                                                        v819 = 0;
                                                        for ( i = 0LL; i < v122; ++i )
                                                          v141 ^= *((_BYTE *)n + i);
                                                        v819 = v141;
                                                        v951 = (void *)0xC81ECB17B1B54A58LL;
                                                        v143 = v138;
                                                        LODWORD(v823) = 0;
                                                        dwBytes = 0;
                                                        v144 = -1;
                                                        v145 = v122 & 7;
                                                        if ( (v122 & 7) != 0 )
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
                                                          LODWORD(v6) = v150 ^ 0xB17A307A;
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
                                                              LODWORD(v6) = (unsigned int)v6 >> (8 * (4 - v145)) << (8 * (4 - v145));
                                                          }
                                                          else
                                                          {
                                                            v144 = v151 >> (8 * (8 - v145)) << (8 * (8 - v145));
                                                          }
                                                        }
                                                        v156 = v137 >> 3;
                                                        if ( v137 >> 3 )
                                                        {
                                                          v157 = v143 + 7;
                                                          v158 = HIDWORD(v951);
                                                          v159 = v140 + 2;
                                                          v160 = v823;
                                                          v161 = dwBytes;
                                                          v820 = HIWORD(v951);
                                                          v815 = WORD1(v951);
                                                          v162 = WORD2(v951);
                                                          do
                                                          {
                                                            v163 = v159[1] | ((*v159 | ((*(v159 - 1) | (*(v159 - 2) << 8)) << 8)) << 8);
                                                            v164 = v159[5] | ((v159[4] | ((v159[3] | (v159[2] << 8)) << 8)) << 8);
                                                            pcchLength = (size_t)(v159 + 8);
                                                            v165 = v164 ^ v144;
                                                            v166 = v158 ^ v163 ^ (v165 - 19032) ^ v6;
                                                            v167 = (__ROR4__(v166, 7)
                                                                  + WORD1(v951) * __ROR4__(v158 ^ v166, 15)) ^ v165;
                                                            v168 = (v162 * __ROR4__(v167 - 1313519016, 9)
                                                                  - __ROR4__(v167, 10)) ^ v166;
                                                            v169 = (__ROL4__(v168, 5)
                                                                  + HIWORD(v951) * __ROL4__(v162 ^ v168, 4)) ^ v167;
                                                            v170 = (v158 - (v169 ^ 0xB1B54A58)) ^ v168;
                                                            v171 = (WORD1(v951) * (v170 - 19032) - (v170 >> 6)) ^ v169;
                                                            v172 = (19032 * (v162 ^ __ROR4__(v171, 15))) ^ v170;
                                                            v173 = (v162 * (HIWORD(v951) + __ROR4__(~v172, 3))) ^ v171;
                                                            v174 = (v173 - 19032 - v158) ^ v172;
                                                            v175 = (v815 * (v820 ^ v174)) ^ __ROR4__(v174, 10) ^ v173;
                                                            v176 = __ROR4__(v175, 3) ^ (v162 * __ROL4__(
                                                                                                 v175 ^ 0x4A58,
                                                                                                 6)) ^ v174;
                                                            v177 = (19032 * (__ROR4__(v176, 15) - HIWORD(v951))) ^ v175;
                                                            v178 = (v177 >> 15) ^ (19032 * __ROL4__(v177 - v162, 3)) ^ (v177 >> 1) ^ (19032 * (HIWORD(v951) ^ v177)) ^ v176;
                                                            v179 = (WORD1(v951) * (v178 - v162) - (v178 >> 13)) ^ v177;
                                                            v180 = __ROR4__(v179, 11) ^ (v162
                                                                                       * __ROR4__(-1313519016 - v179, 9)) ^ v178;
                                                            v181 = (v180 + 1313519016 - HIWORD(v951)) ^ v179;
                                                            v182 = (19032 * (v815 ^ v181) - __ROR4__(v181, 7)) ^ v180;
                                                            v183 = (WORD1(v951) * __ROL4__(HIWORD(v951) ^ v182, 4)
                                                                  - __ROR4__(v182, 16)) ^ v181;
                                                            v184 = (__ROR4__(v183, 4)
                                                                  + v162 * __ROR4__(-1313519016 - v183, 10)) ^ v182;
                                                            v185 = __ROR4__(v184, 9) ^ (HIWORD(v951)
                                                                                      * __ROR4__(v184 + 1313519016, 4)) ^ v183;
                                                            v186 = (19032 * __ROL4__(v158 ^ v185, 8) - __ROL4__(v185, 2)) ^ v184;
                                                            v187 = (WORD1(v951) * __ROR4__(v158 - v186, 11)
                                                                  - __ROR4__(v186, 12)) ^ v185;
                                                            v188 = (v187 >> 8) ^ (v162 * (WORD1(v951) ^ v187)) ^ v186;
                                                            v159 += 8;
                                                            v189 = v188 ^ v187 ^ 0xB1B54A58;
                                                            v190 = v161 ^ v188;
                                                            *(v157 - 4) = v190;
                                                            v191 = v160 ^ v158 ^ v189;
                                                            v192 = __ROR4__(v190, 8);
                                                            *v157 = v191;
                                                            v161 = v163;
                                                            *(v157 - 5) = v192;
                                                            v157 += 8;
                                                            v193 = __ROR4__(v191, 8);
                                                            v160 = v164;
                                                            *(v157 - 9) = v193;
                                                            v194 = __ROR4__(v192, 8);
                                                            *(v157 - 14) = v194;
                                                            v195 = __ROR4__(v193, 8);
                                                            *(v157 - 10) = v195;
                                                            v196 = __ROR4__(v194, 8);
                                                            v197 = __ROR4__(v195, 8);
                                                            *(v157 - 15) = v196;
                                                            *(v157 - 11) = v197;
                                                            v144 = __ROR4__(v197, 8);
                                                            LODWORD(v6) = __ROR4__(v196, 8);
                                                            --v156;
                                                          }
                                                          while ( v156 );
                                                          v141 = v819;
                                                          v135 = v846;
                                                          v137 = (unsigned __int64)v818;
                                                          v139 = (char *)v833;
                                                        }
                                                        v198 = v137 + 8;
                                                        *(_QWORD *)&v139[v137] = v141;
                                                        lpMem = v139;
                                                        v942 = (char *)(v137 + 8);
                                                        v948 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                                                        v950 = 8LL;
                                                        v938 = 160LL;
                                                        v949 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
                                                        v199 = GetProcessHeap();
                                                        v200 = HeapAlloc(v199, 8u, 0x30uLL);
                                                        v6 = 0LL;
                                                        v201 = v200;
                                                        if ( v200 )
                                                        {
                                                          *v200 = v198;
                                                          v202 = GetProcessHeap();
                                                          v203 = HeapAlloc(v202, 8u, v198);
                                                          v6 = 0LL;
                                                          if ( !v203 )
                                                            goto LABEL_227;
                                                          *((_QWORD *)v201 + 1) = v203;
                                                          memcpy_0(v203, v139, v198);
                                                          v201[4] = 160;
                                                          v204 = GetProcessHeap();
                                                          v205 = HeapAlloc(v204, 8u, 0xA0uLL);
                                                          v6 = 0LL;
                                                          if ( !v205 )
                                                            goto LABEL_227;
                                                          *((_QWORD *)v201 + 3) = v205;
                                                          *v205 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                                                          v205[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                                                          v205[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                                                          v205[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                                                          v205[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                                                          v205[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                                                          v205[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                                                          v205[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                                                          v205[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                                                          v205[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                                                          v201[8] = 8;
                                                          v206 = GetProcessHeap();
                                                          v207 = HeapAlloc(v206, 8u, 8uLL);
                                                          v6 = 0LL;
                                                          if ( v207 )
                                                          {
                                                            *((_QWORD *)v201 + 5) = v207;
                                                            v135 = v201;
                                                            *v207 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                                                            v136 = 0;
                                                            v201 = 0LL;
                                                          }
                                                          else
                                                          {
LABEL_227:
                                                            v136 = -1073741801;
                                                          }
                                                          if ( v201 )
                                                          {
                                                            v208 = (void *)*((_QWORD *)v201 + 1);
                                                            if ( v208 )
                                                            {
                                                              v209 = GetProcessHeap();
                                                              HeapFree(v209, 0, v208);
                                                              *((_QWORD *)v201 + 1) = 0LL;
                                                            }
                                                            v210 = (void *)*((_QWORD *)v201 + 3);
                                                            if ( v210 )
                                                            {
                                                              v211 = GetProcessHeap();
                                                              HeapFree(v211, 0, v210);
                                                              *((_QWORD *)v201 + 3) = 0LL;
                                                            }
                                                            v212 = (void *)*((_QWORD *)v201 + 5);
                                                            if ( v212 )
                                                            {
                                                              v213 = GetProcessHeap();
                                                              HeapFree(v213, 0, v212);
                                                              *((_QWORD *)v201 + 5) = 0LL;
                                                            }
                                                            v214 = GetProcessHeap();
                                                            HeapFree(v214, 0, v201);
                                                            v6 = 0LL;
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
                                                      v215 = lpMem;
                                                      if ( lpMem )
                                                      {
                                                        v216 = GetProcessHeap();
                                                        HeapFree(v216, 0, v215);
                                                        v6 = 0LL;
                                                        lpMem = 0LL;
                                                      }
                                                      if ( v135 )
                                                      {
                                                        v217 = (void *)v135[1];
                                                        if ( v217 )
                                                        {
                                                          v218 = GetProcessHeap();
                                                          HeapFree(v218, 0, v217);
                                                          v135[1] = 0LL;
                                                        }
                                                        v219 = (void *)v135[3];
                                                        if ( v219 )
                                                        {
                                                          v220 = GetProcessHeap();
                                                          HeapFree(v220, 0, v219);
                                                          v135[3] = 0LL;
                                                        }
                                                        v221 = (void *)v135[5];
                                                        if ( v221 )
                                                        {
                                                          v222 = GetProcessHeap();
                                                          HeapFree(v222, 0, v221);
                                                          v135[5] = 0LL;
                                                        }
                                                        v223 = GetProcessHeap();
                                                        HeapFree(v223, 0, v135);
                                                        v6 = 0LL;
                                                      }
                                                      v123 = (int)v864;
                                                    }
                                                    else
                                                    {
                                                      v136 = -1073741811;
                                                    }
                                                    v1 = v136 | 0x10000000;
                                                    v815 = v1;
                                                    if ( v1 < 0 )
                                                      goto LABEL_471;
                                                    v224 = (const void **)v875;
                                                    dwBytes = 4;
                                                    v225 = RtlUIntAdd(4LL, *(unsigned int *)v875, &dwBytes);
                                                    if ( v225 < 0
                                                      || (v225 = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v225 < 0)
                                                      || (v225 = RtlUIntAdd(
                                                                   dwBytes,
                                                                   *((unsigned int *)v224 + 4),
                                                                   &dwBytes),
                                                          v225 < 0)
                                                      || (v225 = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v225 < 0) )
                                                    {
                                                      v226 = v857;
                                                    }
                                                    else
                                                    {
                                                      v225 = RtlUIntAdd(dwBytes, *((unsigned int *)v224 + 8), &dwBytes);
                                                      v226 = v857;
                                                      if ( v225 >= 0 )
                                                        v226 = dwBytes;
                                                      v857 = v226;
                                                    }
                                                    if ( v225 >= 0 )
                                                    {
                                                      v227 = v226;
                                                      v228 = GetProcessHeap();
                                                      v229 = HeapAlloc(v228, 8u, v227);
                                                      v6 = 0LL;
                                                      v230 = v229;
                                                      if ( v229 )
                                                      {
                                                        *v229 = *(_DWORD *)v224;
                                                        v951 = v229;
                                                        v225 = RtlULongLongAdd(
                                                                 (unsigned __int64)v229,
                                                                 4LL,
                                                                 (__int64 *)&v951);
                                                        if ( v225 >= 0 )
                                                        {
                                                          memcpy_0(v951, v224[1], *(unsigned int *)v224);
                                                          v231 = RtlULongLongAdd(
                                                                   (unsigned __int64)v951,
                                                                   *(unsigned int *)v224,
                                                                   (__int64 *)&v951);
                                                          v6 = 0LL;
                                                          v225 = v231;
                                                          if ( v231 >= 0 )
                                                          {
                                                            v232 = v951;
                                                            *(_DWORD *)v951 = *((_DWORD *)v224 + 4);
                                                            v225 = RtlULongLongAdd(
                                                                     (unsigned __int64)v232,
                                                                     4LL,
                                                                     (__int64 *)&v951);
                                                            if ( v225 >= 0 )
                                                            {
                                                              memcpy_0(v951, v224[3], *((unsigned int *)v224 + 4));
                                                              v233 = RtlULongLongAdd(
                                                                       (unsigned __int64)v951,
                                                                       *((unsigned int *)v224 + 4),
                                                                       (__int64 *)&v951);
                                                              v6 = 0LL;
                                                              v225 = v233;
                                                              if ( v233 >= 0 )
                                                              {
                                                                v234 = v951;
                                                                *(_DWORD *)v951 = *((_DWORD *)v224 + 8);
                                                                v225 = RtlULongLongAdd(
                                                                         (unsigned __int64)v234,
                                                                         4LL,
                                                                         (__int64 *)&v951);
                                                                if ( v225 >= 0 )
                                                                {
                                                                  memcpy_0(v951, v224[5], *((unsigned int *)v224 + 8));
                                                                  v235 = RtlULongLongAdd(
                                                                           (unsigned __int64)v951,
                                                                           *((unsigned int *)v224 + 8),
                                                                           (__int64 *)&v951);
                                                                  v6 = 0LL;
                                                                  v225 = v235;
                                                                  if ( v235 >= 0 )
                                                                  {
                                                                    v123 = v857;
                                                                    v822 = v230;
                                                                    v230 = 0LL;
                                                                  }
                                                                }
                                                              }
                                                            }
                                                          }
                                                        }
                                                        if ( v230 )
                                                        {
                                                          v236 = GetProcessHeap();
                                                          HeapFree(v236, 0, v230);
                                                          v6 = 0LL;
                                                        }
                                                      }
                                                      else
                                                      {
                                                        v225 = -1073741801;
                                                      }
                                                    }
                                                    v1 = v225 | 0x10000000;
                                                    v815 = v1;
                                                    if ( v1 < 0 )
                                                      goto LABEL_471;
                                                    v909 = v6;
                                                    v885 = v6;
                                                    v237 = v6;
                                                    v905 = v6;
                                                    v886 = v6;
                                                    v858 = 8;
                                                    v238 = RtlUIntAdd(8LL, dwBytes_4, &v858);
                                                    v1 = v238 | 0x10000000;
                                                    v815 = v238 | 0x10000000;
                                                    if ( v238 >= 0 )
                                                    {
                                                      v240 = (v858 + 7) & 0xFFFFFFF8;
                                                      if ( v240 >= v858 )
                                                      {
                                                        v874 = (v858 + 7) & 0xFFFFFFF8;
                                                        v241 = RtlUIntAdd(v240, v239, &v874);
                                                        v242 = v872;
                                                        v1 = v241;
                                                        v815 = v241;
                                                        if ( v241 >= 0 )
                                                          v242 = v874;
                                                        v872 = v242;
                                                      }
                                                      else
                                                      {
                                                        v1 = -1073741675;
                                                        v815 = -1073741675;
                                                      }
                                                      if ( v1 < 0 )
                                                        goto LABEL_471;
                                                      if ( Src == (void *)v6 || (unsigned int)Size <= 1 )
                                                        goto LABEL_283;
                                                      v243 = (unsigned int *)Src;
                                                      v818 = Src;
                                                      do
                                                      {
                                                        v244 = *v243;
                                                        v815 = RtlULongLongAdd(
                                                                 (unsigned __int64)v243,
                                                                 4LL,
                                                                 (__int64 *)&v818);
                                                        v1 = v815;
                                                        if ( v815 < 0 )
                                                          goto LABEL_293;
                                                        v815 = RtlULongLongAdd(
                                                                 (unsigned __int64)v818,
                                                                 v244,
                                                                 (__int64 *)&v818);
                                                        v1 = v815;
                                                        if ( v815 < 0 )
                                                          goto LABEL_293;
                                                        v243 = (unsigned int *)v818;
                                                      }
                                                      while ( v245 == -1 );
                                                      v815 = RtlULongLongAdd(
                                                               (unsigned __int64)v818,
                                                               4LL,
                                                               (__int64 *)&v818);
                                                      v1 = v815;
                                                      if ( v815 < 0 )
                                                      {
LABEL_293:
                                                        v6 = 0LL;
                                                      }
                                                      else
                                                      {
                                                        v247 = v818;
                                                        v885 = v246;
                                                        if ( !v246 )
                                                          v247 = 0LL;
                                                        v6 = 0LL;
                                                        v909 = (size_t)v247;
                                                      }
                                                      if ( v1 < 0 )
                                                        goto LABEL_471;
                                                      if ( (unsigned int)Size <= 2 )
                                                      {
LABEL_283:
                                                        v1 = -1073741811;
                                                        v815 = -1073741811;
                                                      }
                                                      else
                                                      {
                                                        v248 = (unsigned int *)Src;
                                                        v818 = Src;
                                                        do
                                                        {
                                                          v249 = *v248;
                                                          v815 = RtlULongLongAdd(
                                                                   (unsigned __int64)v248,
                                                                   4LL,
                                                                   (__int64 *)&v818);
                                                          v1 = v815;
                                                          if ( v815 < 0 )
                                                            goto LABEL_304;
                                                          v815 = RtlULongLongAdd(
                                                                   (unsigned __int64)v818,
                                                                   v249,
                                                                   (__int64 *)&v818);
                                                          v1 = v815;
                                                          if ( v815 < 0 )
                                                            goto LABEL_304;
                                                          v248 = (unsigned int *)v818;
                                                        }
                                                        while ( (unsigned int)(v251 + 1) < 2 );
                                                        v815 = RtlULongLongAdd(
                                                                 (unsigned __int64)v818,
                                                                 4LL,
                                                                 (__int64 *)&v818);
                                                        v1 = v815;
                                                        if ( v815 < 0 )
                                                        {
LABEL_304:
                                                          v6 = 0LL;
                                                        }
                                                        else
                                                        {
                                                          v253 = v818;
                                                          v237 = v252;
                                                          v886 = v252;
                                                          if ( !v252 )
                                                            v253 = 0LL;
                                                          v6 = 0LL;
                                                          v905 = (size_t)v253;
                                                        }
                                                        if ( v1 < 0 )
                                                          goto LABEL_471;
                                                        dwBytes = 4;
                                                        v815 = RtlUIntAdd(4LL, v250, &dwBytes);
                                                        v1 = v815;
                                                        if ( v815 < 0
                                                          || (v815 = RtlUIntAdd(dwBytes, 4LL, &dwBytes),
                                                              v1 = v815,
                                                              v815 < 0)
                                                          || (v815 = RtlUIntAdd(dwBytes, v254, &dwBytes),
                                                              v1 = v815,
                                                              v815 < 0)
                                                          || (v815 = RtlUIntAdd(dwBytes, 4LL, &dwBytes),
                                                              v1 = v815,
                                                              v815 < 0) )
                                                        {
                                                          v255 = v870;
                                                        }
                                                        else
                                                        {
                                                          v1 = RtlUIntAdd(dwBytes, v237, &dwBytes);
                                                          v815 = v1;
                                                          v255 = v870;
                                                          if ( v1 >= 0 )
                                                            v255 = dwBytes;
                                                          v870 = v255;
                                                        }
                                                        if ( v1 < 0 )
                                                          goto LABEL_471;
                                                        if ( v255 > 0x400000 )
                                                        {
                                                          v1 = -2147418113;
LABEL_470:
                                                          v815 = v1;
                                                          goto LABEL_471;
                                                        }
                                                        v836 = v255;
                                                      }
                                                    }
                                                    if ( v1 < 0 )
                                                      goto LABEL_471;
                                                    v256 = v836;
                                                    v257 = GetProcessHeap();
                                                    v258 = (unsigned int *)HeapAlloc(v257, 8u, v256);
                                                    v6 = 0LL;
                                                    if ( v258 )
                                                    {
                                                      v259 = v258;
                                                      v827 = (size_t)v258;
                                                      v1 = 0x10000000;
                                                    }
                                                    else
                                                    {
                                                      v259 = (unsigned int *)v827;
                                                      v1 = -805306345;
                                                    }
                                                    v260 = v822;
                                                    v815 = v1;
                                                    if ( v1 < 0 )
                                                    {
LABEL_472:
                                                      v394 = n;
                                                      if ( n )
                                                      {
                                                        v395 = GetProcessHeap();
                                                        HeapFree(v395, 0, v394);
                                                        v6 = 0LL;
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
                                                        v6 = 0LL;
                                                        v875 = 0LL;
                                                      }
                                                      if ( v260 )
                                                      {
                                                        v404 = GetProcessHeap();
                                                        HeapFree(v404, 0, v260);
                                                        v6 = 0LL;
                                                      }
                                                      v405 = (void *)v827;
                                                      if ( v827 )
                                                      {
                                                        v406 = GetProcessHeap();
                                                        HeapFree(v406, 0, v405);
                                                        v6 = 0LL;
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
                                                        v6 = 0LL;
                                                      }
                                                      v415 = v834;
                                                      if ( v834 )
                                                      {
                                                        v416 = GetProcessHeap();
                                                        HeapFree(v416, 0, v415);
                                                        v6 = 0LL;
                                                      }
                                                      if ( v1 < 0 )
                                                        goto LABEL_575;
                                                      if ( !LODWORD(v844[0]) )
                                                        goto LABEL_498;
                                                      if ( v844[1] == (LPVOID)v6 || LODWORD(v844[0]) <= (unsigned int)v6 )
                                                      {
                                                        v1 = -1073741811;
                                                        v815 = -1073741811;
                                                      }
                                                      else
                                                      {
                                                        pcchLength = (size_t)v844[1];
                                                        v815 = RtlULongLongAdd(
                                                                 (unsigned __int64)v844[1],
                                                                 4LL,
                                                                 (__int64 *)&pcchLength);
                                                        v1 = v815;
                                                        if ( v815 < 0 )
                                                        {
                                                          v417 = v888;
                                                          v418 = v912;
                                                        }
                                                        else
                                                        {
                                                          v418 = (int *)pcchLength;
                                                          v888 = v417;
                                                          if ( !v417 )
                                                            v418 = (int *)v6;
                                                          v912 = v418;
                                                        }
                                                        if ( v815 < 0 )
                                                          goto LABEL_575;
                                                        if ( v417 != 4 )
                                                          goto LABEL_510;
                                                        v845 = *v418;
                                                      }
                                                      if ( v1 < 0 )
                                                        goto LABEL_575;
                                                      v1 = v845;
                                                      if ( v845 == -805306333 )
                                                        v1 = -2147024774;
                                                      v815 = v1;
                                                      v845 = v1;
                                                      if ( v1 != -2147024774 && v1 < 0 )
                                                        goto LABEL_575;
                                                      if ( LODWORD(v844[0]) != 6 )
                                                      {
LABEL_498:
                                                        v1 = -1073425151;
                                                        goto LABEL_499;
                                                      }
                                                      if ( v844[1] == (LPVOID)v6 )
                                                      {
                                                        v1 = -1073741811;
                                                        v815 = -1073741811;
                                                        goto LABEL_533;
                                                      }
                                                      v419 = v844[1];
                                                      v818 = v844[1];
                                                      while ( 1 )
                                                      {
                                                        v815 = RtlULongLongAdd(
                                                                 (unsigned __int64)v419,
                                                                 4LL,
                                                                 (__int64 *)&v818);
                                                        v1 = v815;
                                                        if ( v815 < 0 )
                                                          break;
                                                        v421 = RtlULongLongAdd(
                                                                 (unsigned __int64)v818,
                                                                 v420,
                                                                 (__int64 *)&v818);
                                                        v6 = 0LL;
                                                        v815 = v421;
                                                        v1 = v421;
                                                        if ( v421 < 0 )
                                                          goto LABEL_529;
                                                        v419 = v818;
                                                        if ( v422 != -1 )
                                                        {
                                                          v815 = RtlULongLongAdd(
                                                                   (unsigned __int64)v818,
                                                                   4LL,
                                                                   (__int64 *)&v818);
                                                          v1 = v815;
                                                          if ( v815 >= 0 )
                                                          {
                                                            v424 = v818;
                                                            v890 = v423;
                                                            if ( !v423 )
                                                              v424 = (_QWORD *)v6;
                                                            v913 = v424;
LABEL_530:
                                                            if ( v1 < 0 )
                                                              goto LABEL_575;
                                                            if ( v423 != 8 )
                                                              goto LABEL_510;
                                                            v918 = *v424;
LABEL_533:
                                                            if ( v1 < 0 )
                                                              goto LABEL_575;
                                                            if ( v844[1] == (LPVOID)v6 )
                                                            {
                                                              v1 = -1073741811;
                                                              v815 = -1073741811;
                                                              goto LABEL_549;
                                                            }
                                                            v425 = v844[1];
                                                            v818 = v844[1];
                                                            while ( 1 )
                                                            {
                                                              v815 = RtlULongLongAdd(
                                                                       (unsigned __int64)v425,
                                                                       4LL,
                                                                       (__int64 *)&v818);
                                                              v1 = v815;
                                                              if ( v815 < 0 )
                                                                break;
                                                              v427 = RtlULongLongAdd(
                                                                       (unsigned __int64)v818,
                                                                       v426,
                                                                       (__int64 *)&v818);
                                                              v6 = 0LL;
                                                              v815 = v427;
                                                              v1 = v427;
                                                              if ( v427 < 0 )
                                                                goto LABEL_545;
                                                              v425 = v818;
                                                              if ( (unsigned int)(v428 + 1) >= 2 )
                                                              {
                                                                v815 = RtlULongLongAdd(
                                                                         (unsigned __int64)v818,
                                                                         4LL,
                                                                         (__int64 *)&v818);
                                                                v1 = v815;
                                                                if ( v815 >= 0 )
                                                                {
                                                                  v430 = v818;
                                                                  v891 = v429;
                                                                  if ( !v429 )
                                                                    v430 = (_DWORD *)v6;
                                                                  v914 = v430;
LABEL_546:
                                                                  if ( v1 < 0 )
                                                                    goto LABEL_575;
                                                                  if ( v429 == 4 )
                                                                  {
                                                                    v897 = *v430;
LABEL_549:
                                                                    if ( v1 >= 0 )
                                                                    {
                                                                      if ( v844[1] == (LPVOID)v6 )
                                                                      {
                                                                        v1 = -1073741811;
                                                                        goto LABEL_499;
                                                                      }
                                                                      v431 = v844[1];
                                                                      v818 = v844[1];
                                                                      while ( 1 )
                                                                      {
                                                                        v815 = RtlULongLongAdd(
                                                                                 (unsigned __int64)v431,
                                                                                 4LL,
                                                                                 (__int64 *)&v818);
                                                                        v1 = v815;
                                                                        if ( v815 < 0 )
                                                                          break;
                                                                        v815 = RtlULongLongAdd(
                                                                                 (unsigned __int64)v818,
                                                                                 v432,
                                                                                 (__int64 *)&v818);
                                                                        v1 = v815;
                                                                        if ( v815 < 0 )
                                                                          break;
                                                                        v431 = v818;
                                                                        if ( (unsigned int)(v433 + 1) >= 3 )
                                                                        {
                                                                          v815 = RtlULongLongAdd(
                                                                                   (unsigned __int64)v818,
                                                                                   4LL,
                                                                                   (__int64 *)&v818);
                                                                          v1 = v815;
                                                                          if ( v815 >= 0 )
                                                                          {
                                                                            v435 = v818;
                                                                            v892 = v434;
                                                                            if ( !v434 )
                                                                              v435 = 0LL;
                                                                            v915 = v435;
                                                                          }
                                                                          break;
                                                                        }
                                                                      }
                                                                      if ( v1 < 0 )
                                                                        goto LABEL_574;
                                                                      v436 = (unsigned int *)v844[1];
                                                                      v818 = v844[1];
                                                                      do
                                                                      {
                                                                        v437 = *v436;
                                                                        v815 = RtlULongLongAdd(
                                                                                 (unsigned __int64)v436,
                                                                                 4LL,
                                                                                 (__int64 *)&v818);
                                                                        v1 = v815;
                                                                        if ( v815 < 0 )
                                                                          goto LABEL_569;
                                                                        v815 = RtlULongLongAdd(
                                                                                 (unsigned __int64)v818,
                                                                                 v437,
                                                                                 (__int64 *)&v818);
                                                                        v1 = v815;
                                                                        if ( v815 < 0 )
                                                                          goto LABEL_569;
                                                                        v436 = (unsigned int *)v818;
                                                                      }
                                                                      while ( (unsigned int)(v438 + 1) < 4 );
                                                                      v815 = RtlULongLongAdd(
                                                                               (unsigned __int64)v818,
                                                                               4LL,
                                                                               (__int64 *)&v818);
                                                                      v1 = v815;
                                                                      if ( v815 < 0 )
                                                                      {
LABEL_569:
                                                                        v439 = v894;
                                                                        v440 = v916;
                                                                        goto LABEL_570;
                                                                      }
                                                                      v440 = (unsigned int *)v818;
                                                                      v894 = v439;
                                                                      if ( !v439 )
                                                                        v440 = 0LL;
                                                                      v916 = v440;
LABEL_570:
                                                                      if ( v1 < 0 )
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
                                                                      if ( v1 < 0 )
                                                                        goto LABEL_574;
                                                                      v475 = (unsigned int *)v844[1];
                                                                      v818 = v844[1];
                                                                      do
                                                                      {
                                                                        v476 = *v475;
                                                                        v815 = RtlULongLongAdd(
                                                                                 (unsigned __int64)v475,
                                                                                 4LL,
                                                                                 (__int64 *)&v818);
                                                                        v1 = v815;
                                                                        if ( v815 < 0 )
                                                                          goto LABEL_615;
                                                                        v815 = RtlULongLongAdd(
                                                                                 (unsigned __int64)v818,
                                                                                 v476,
                                                                                 (__int64 *)&v818);
                                                                        v1 = v815;
                                                                        if ( v815 < 0 )
                                                                          goto LABEL_615;
                                                                        v475 = (unsigned int *)v818;
                                                                      }
                                                                      while ( (unsigned int)(v479 + 1) < 5 );
                                                                      v815 = RtlULongLongAdd(
                                                                               (unsigned __int64)v818,
                                                                               4LL,
                                                                               (__int64 *)&v818);
                                                                      v1 = v815;
                                                                      if ( v815 < 0 )
                                                                      {
LABEL_615:
                                                                        v480 = v896;
                                                                        v481 = v917;
                                                                        goto LABEL_616;
                                                                      }
                                                                      v481 = v818;
                                                                      v896 = v480;
                                                                      if ( !v480 )
                                                                        v481 = 0LL;
                                                                      v917 = v481;
LABEL_616:
                                                                      if ( v1 < 0 )
                                                                      {
                                                                        v482 = v869;
LABEL_620:
                                                                        if ( v1 < 0 )
                                                                          goto LABEL_574;
                                                                        if ( v900 != v918 )
                                                                        {
                                                                          v1 = -1073425151;
                                                                          goto LABEL_573;
                                                                        }
                                                                        v867 = v897;
                                                                        v866 = v474;
                                                                        v860 = v482;
                                                                        if ( v474 > 4 || v477 > 4 )
                                                                        {
                                                                          v1 = -2147024774;
                                                                          goto LABEL_573;
                                                                        }
                                                                        memcpy_0(v901, v478, v477);
                                                                        v6 = 0LL;
                                                                        if ( v845 )
                                                                          v1 = v845;
LABEL_499:
                                                                        v815 = v1;
                                                                      }
                                                                      else
                                                                      {
                                                                        if ( v480 == 4 )
                                                                        {
                                                                          v482 = *v481;
                                                                          v869 = *v481;
                                                                          goto LABEL_620;
                                                                        }
LABEL_572:
                                                                        v1 = -1073741789;
LABEL_573:
                                                                        v815 = v1;
LABEL_574:
                                                                        v6 = 0LL;
                                                                      }
                                                                    }
LABEL_575:
                                                                    v2 = v824;
LABEL_576:
                                                                    v3 = v821;
                                                                    goto LABEL_577;
                                                                  }
LABEL_510:
                                                                  v1 = -1073741789;
                                                                  goto LABEL_499;
                                                                }
LABEL_545:
                                                                v429 = v891;
                                                                v430 = v914;
                                                                goto LABEL_546;
                                                              }
                                                            }
                                                            v6 = 0LL;
                                                            goto LABEL_545;
                                                          }
LABEL_529:
                                                          v423 = v890;
                                                          v424 = v913;
                                                          goto LABEL_530;
                                                        }
                                                      }
                                                      v6 = 0LL;
                                                      goto LABEL_529;
                                                    }
                                                    if ( !v822 || !v259 )
                                                    {
                                                      v1 = -2147024809;
LABEL_338:
                                                      v815 = v1;
                                                      goto LABEL_472;
                                                    }
                                                    v936 = v836;
                                                    v934[0] = v822;
                                                    v935 = v123;
                                                    v934[1] = v259;
                                                    v937 = 0;
                                                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                                      && (ProcAddress = GetProcAddress(
                                                                          phModule,
                                                                          "NtQuerySystemInformation")) != 0LL )
                                                    {
                                                      v265 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(
                                                               134LL,
                                                               v934);
                                                      v263 = v836;
                                                      v1 = v265 | 0x10000000;
                                                      if ( v265 >= 0 )
                                                        v263 = v936;
                                                      v836 = v263;
                                                    }
                                                    else
                                                    {
                                                      LastError = GetLastError();
                                                      v815 = LastError;
                                                      v1 = LastError;
                                                      if ( LastError > 0 )
                                                      {
                                                        v1 = (unsigned __int16)LastError | 0x80070000;
                                                        v815 = v1;
                                                      }
                                                      v263 = v836;
                                                      if ( v1 < 0 )
                                                        goto LABEL_336;
                                                      v1 = -2147467259;
                                                    }
                                                    v815 = v1;
LABEL_336:
                                                    v6 = 0LL;
                                                    if ( v1 == -805306333 )
                                                    {
                                                      v1 = -2147024774;
                                                      goto LABEL_338;
                                                    }
                                                    if ( v1 < 0 )
                                                      goto LABEL_472;
                                                    pcchLength = 0LL;
                                                    v815 = 0;
                                                    v951 = v259;
                                                    if ( v263 >= 4 )
                                                    {
                                                      v270 = *v259;
                                                      v266 = RtlULongLongAdd(
                                                               (unsigned __int64)v259,
                                                               4LL,
                                                               (__int64 *)&v951);
                                                      if ( v266 < 0 )
                                                        goto LABEL_342;
                                                      v266 = RtlUIntAdd(0LL, v271, &v815);
                                                      if ( v266 < 0 )
                                                        goto LABEL_342;
                                                      if ( v272 - v815 >= (unsigned int)v270 )
                                                      {
                                                        v833 = (SIZE_T)v951;
                                                        v266 = RtlULongLongAdd(
                                                                 (unsigned __int64)v951,
                                                                 (unsigned int)v270,
                                                                 (__int64 *)&v951);
                                                        if ( v266 < 0 )
                                                          goto LABEL_342;
                                                        v266 = RtlUIntAdd((unsigned int)v815, (unsigned int)v270, &v815);
                                                        if ( v266 < 0 )
                                                          goto LABEL_342;
                                                        if ( v273 - v815 >= (unsigned int)v274 )
                                                        {
                                                          v275 = *(unsigned int *)v951;
                                                          v266 = RtlULongLongAdd(
                                                                   (unsigned __int64)v951,
                                                                   v274,
                                                                   (__int64 *)&v951);
                                                          if ( v266 < 0 )
                                                            goto LABEL_342;
                                                          v266 = RtlUIntAdd((unsigned int)v815, v276, &v815);
                                                          if ( v266 < 0 )
                                                            goto LABEL_342;
                                                          if ( v277 - v815 >= (unsigned int)v275 )
                                                          {
                                                            v818 = v951;
                                                            v266 = RtlULongLongAdd(
                                                                     (unsigned __int64)v951,
                                                                     (unsigned int)v275,
                                                                     (__int64 *)&v951);
                                                            if ( v266 < 0 )
                                                              goto LABEL_342;
                                                            v266 = RtlUIntAdd(
                                                                     (unsigned int)v815,
                                                                     (unsigned int)v275,
                                                                     &v815);
                                                            if ( v266 < 0 )
                                                              goto LABEL_342;
                                                            if ( v278 - v815 >= (unsigned int)v279 )
                                                            {
                                                              v280 = *(unsigned int *)v951;
                                                              v266 = RtlULongLongAdd(
                                                                       (unsigned __int64)v951,
                                                                       v279,
                                                                       (__int64 *)&v951);
                                                              if ( v266 < 0 )
                                                                goto LABEL_342;
                                                              v266 = RtlUIntAdd((unsigned int)v815, v281, &v815);
                                                              if ( v266 < 0 )
                                                                goto LABEL_342;
                                                              if ( v282 - v815 >= (unsigned int)v280 )
                                                              {
                                                                v266 = RtlUIntAdd(
                                                                         (unsigned int)v815,
                                                                         (unsigned int)v280,
                                                                         &v815);
                                                                if ( v266 < 0 )
                                                                  goto LABEL_342;
                                                                if ( v283 == v815
                                                                  && (unsigned int)(v270 + v280 + v275) + 12LL == v283 )
                                                                {
                                                                  v284 = GetProcessHeap();
                                                                  v285 = HeapAlloc(v284, 8u, 0x30uLL);
                                                                  v6 = 0LL;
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
                                                                      v6 = 0LL;
                                                                      v952 = v267;
                                                                    }
LABEL_343:
                                                                    v1 = v266 | 0x10000000;
                                                                    v815 = v1;
                                                                    if ( v1 >= 0 )
                                                                    {
                                                                      v863 = (unsigned int *)v6;
                                                                      v268 = (unsigned int *)v6;
                                                                      pcchLength = v6;
                                                                      v269 = v6;
                                                                      if ( !v267
                                                                        || (v311 = (unsigned __int8 *)*((_QWORD *)v267 + 1),
                                                                            (v864 = v311) == 0LL)
                                                                        || *v267 == (_DWORD)v6 )
                                                                      {
                                                                        v1 = -805306355;
                                                                        goto LABEL_470;
                                                                      }
                                                                      v312 = (unsigned int)*v267;
                                                                      dwBytes_4 = v6;
                                                                      if ( v312 )
                                                                      {
                                                                        v313 = v312 - 8;
                                                                        v846 = (LPVOID)v313;
                                                                        v314 = DirectUI::HAlloc((DirectUI *)v313, v262);
                                                                        v6 = 0LL;
                                                                        v818 = v314;
                                                                        v316 = (DirectUI *)v314;
                                                                        if ( v314 )
                                                                        {
                                                                          v951 = (void *)0x7F1137FAB69605ELL;
                                                                          LOBYTE(v315) = 0;
                                                                          v317 = v311;
                                                                          v819 = 0;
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
                                                                            LODWORD(v6) = v324 ^ 0x92F65A5;
                                                                            v325 = v321 ^ 0x699A899C;
                                                                            v326 = 0;
                                                                            v327 = v324 ^ 0x92F65A5;
                                                                            v328 = v325;
                                                                            if ( (v313 & 7) != 0 )
                                                                            {
                                                                              do
                                                                              {
                                                                                v833 = (SIZE_T)(v318 + 1);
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
                                                                                v318 = (_BYTE *)v833;
                                                                              }
                                                                              while ( v326 < (int)v320 );
                                                                            }
                                                                            if ( v320 <= 4 )
                                                                            {
                                                                              v319 = 0;
                                                                              if ( v320 < 4 )
                                                                                LODWORD(v6) = (unsigned int)v6 >> (8 * (4 - v320)) << (8 * (4 - v320));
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
                                                                            v820 = WORD1(v951);
                                                                            dwBytes = 24670;
                                                                            v335 = WORD2(v951);
                                                                            do
                                                                            {
                                                                              v336 = *(v332 - 1) | (*(v332 - 2) << 8);
                                                                              v337 = v332[2] << 8;
                                                                              v338 = *v332;
                                                                              v332 += 8;
                                                                              v339 = *(v332 - 7) | ((v338 | (v336 << 8)) << 8);
                                                                              v340 = v339 ^ v6;
                                                                              v341 = *(v332 - 3) | ((*(v332 - 4) | ((*(v332 - 5) | v337) << 8)) << 8);
                                                                              v342 = v331 ^ v340 ^ v341 ^ v319 ^ 0xAB69605E;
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
                                                                              v348 = (v820 * (v335 ^ v347)) ^ __ROR4__(v347, 6) ^ v346;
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
                                                                              v357 = (dwBytes * (v335 ^ v356)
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
                                                                              LODWORD(v6) = __ROR4__(v372, 8);
                                                                              --v330;
                                                                            }
                                                                            while ( v330 );
                                                                            LOBYTE(v315) = v819;
                                                                            v269 = pcchLength;
                                                                            v313 = (unsigned __int64)v846;
                                                                            v316 = (DirectUI *)v818;
                                                                          }
                                                                          v6 = 0LL;
                                                                          for ( j = 0LL; j < v313; ++j )
                                                                            LOBYTE(v315) = *((_BYTE *)v316 + j) ^ (unsigned __int8)v315;
                                                                          if ( (unsigned __int8)v315 == *(_QWORD *)&v864[v313] )
                                                                          {
                                                                            v268 = (unsigned int *)v316;
                                                                            v863 = (unsigned int *)v316;
                                                                            v269 = v313;
                                                                            v316 = 0LL;
                                                                            v375 = dwBytes_4;
                                                                          }
                                                                          else
                                                                          {
                                                                            v268 = v863;
                                                                            v375 = -1073425151;
                                                                          }
                                                                          if ( v316 )
                                                                          {
                                                                            DirectUI::HFree(v316, v315);
                                                                            v268 = v863;
                                                                            v6 = 0LL;
                                                                          }
                                                                          if ( v375 >= 0 )
                                                                          {
                                                                            v376 = v268;
                                                                            v834 = v268;
                                                                            v268 = 0LL;
                                                                            v863 = 0LL;
                                                                            v859 = v269;
                                                                            v1 = 0x10000000;
                                                                            goto LABEL_433;
                                                                          }
                                                                        }
                                                                        else
                                                                        {
                                                                          v268 = v863;
                                                                        }
                                                                      }
                                                                      v269 = v859;
                                                                      v1 = -805306367;
                                                                      v376 = (unsigned int *)v834;
LABEL_433:
                                                                      v815 = v1;
                                                                      if ( v268 )
                                                                      {
                                                                        v377 = GetProcessHeap();
                                                                        HeapFree(v377, 0, v268);
                                                                        v269 = v859;
                                                                        v6 = 0LL;
                                                                        v863 = 0LL;
                                                                      }
                                                                      if ( v1 < 0 )
                                                                        goto LABEL_471;
                                                                      dwBytes = v6;
                                                                      v818 = v376;
                                                                      if ( v269 >= 4 )
                                                                      {
                                                                        dwBytes_4 = *v376;
                                                                        v379 = RtlULongLongAdd(
                                                                                 (unsigned __int64)v376,
                                                                                 4LL,
                                                                                 (__int64 *)&v818);
                                                                        if ( v379 < 0 )
                                                                          goto LABEL_469;
                                                                        v379 = RtlUIntAdd(0LL, v378, &dwBytes);
                                                                        if ( v379 < 0 )
                                                                          goto LABEL_469;
                                                                        if ( v269 - dwBytes >= v380 )
                                                                        {
                                                                          v381 = *(unsigned int *)v818;
                                                                          v379 = RtlULongLongAdd(
                                                                                   (unsigned __int64)v818,
                                                                                   v380,
                                                                                   (__int64 *)&v818);
                                                                          if ( v379 < 0 )
                                                                            goto LABEL_469;
                                                                          v379 = RtlUIntAdd(dwBytes, v382, &dwBytes);
                                                                          if ( v379 < 0 )
                                                                            goto LABEL_469;
                                                                          if ( v269 - dwBytes >= (unsigned int)v381 )
                                                                          {
                                                                            v379 = RtlUIntAdd(
                                                                                     dwBytes,
                                                                                     (unsigned int)v381,
                                                                                     &dwBytes);
                                                                            if ( v379 < 0 )
                                                                              goto LABEL_469;
                                                                            v384 = v818;
                                                                            if ( (char *)v376 + v269 >= (char *)v818 + v381
                                                                              && v269
                                                                               + (char *)v376
                                                                               - (_BYTE *)v818
                                                                               - v381 < 8 )
                                                                            {
                                                                              LODWORD(v823) = (_DWORD)v383;
                                                                              v385 = v383;
                                                                              v379 = (int)v383;
                                                                              if ( !v818 )
                                                                                goto LABEL_458;
                                                                              v379 = RtlULongLongAdd(
                                                                                       (unsigned __int64)v818,
                                                                                       (unsigned int)v381,
                                                                                       (__int64 *)&v833);
                                                                              if ( v379 < 0 )
                                                                                goto LABEL_466;
                                                                              v387 = v833;
                                                                              if ( (unsigned __int64)v384 < v833 )
                                                                              {
                                                                                do
                                                                                {
                                                                                  v379 = RtlULongLongAdd(
                                                                                           v386,
                                                                                           4LL,
                                                                                           (__int64 *)&v833);
                                                                                  if ( v379 < 0 )
                                                                                    goto LABEL_469;
                                                                                  if ( v833 > v389 )
                                                                                    goto LABEL_461;
                                                                                  v390 = RtlUIntAdd(4LL, *v388, &v820);
                                                                                  v379 = v390;
                                                                                  if ( v390 >= 0 )
                                                                                    v392 = v820;
                                                                                  v887 = v392;
                                                                                  if ( v390 < 0 )
                                                                                    goto LABEL_469;
                                                                                  v379 = RtlULongLongAdd(
                                                                                           v391,
                                                                                           v392,
                                                                                           (__int64 *)&pcchLength);
                                                                                  if ( v379 < 0 )
                                                                                    goto LABEL_469;
                                                                                  v386 = pcchLength;
                                                                                  if ( pcchLength > v387 )
                                                                                    goto LABEL_461;
                                                                                  LODWORD(v823) = v823 + 1;
                                                                                }
                                                                                while ( pcchLength < v387 );
                                                                              }
                                                                              if ( v386 == v387 )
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
                                                                              v1 = v379 | 0x10000000;
                                                                              v6 = 0LL;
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
                                                                    v260 = v822;
                                                                    goto LABEL_472;
                                                                  }
                                                                  v287 = (const void *)v833;
                                                                  if ( v833 )
                                                                  {
                                                                    *(_DWORD *)v285 = v270;
                                                                    v288 = GetProcessHeap();
                                                                    v289 = HeapAlloc(v288, 8u, v270);
                                                                    v6 = 0LL;
                                                                    if ( !v289 )
                                                                    {
LABEL_368:
                                                                      v266 = -1073741801;
                                                                      goto LABEL_380;
                                                                    }
                                                                    *(_QWORD *)(v286 + 8) = v289;
                                                                    memcpy_0(v289, v287, v270);
                                                                    v6 = 0LL;
                                                                  }
                                                                  else
                                                                  {
                                                                    *(_DWORD *)v285 = 0;
                                                                    v285[1] = 0LL;
                                                                  }
                                                                  v290 = v818;
                                                                  if ( v818 )
                                                                  {
                                                                    *(_DWORD *)(v286 + 16) = v275;
                                                                    v291 = GetProcessHeap();
                                                                    v292 = HeapAlloc(v291, 8u, v275);
                                                                    v6 = 0LL;
                                                                    if ( !v292 )
                                                                      goto LABEL_368;
                                                                    *(_QWORD *)(v286 + 24) = v292;
                                                                    memcpy_0(v292, v290, v275);
                                                                    v6 = 0LL;
                                                                  }
                                                                  else
                                                                  {
                                                                    *(_DWORD *)(v286 + 16) = 0;
                                                                    *(_QWORD *)(v286 + 24) = 0LL;
                                                                  }
                                                                  v293 = v951;
                                                                  if ( v951 )
                                                                  {
                                                                    *(_DWORD *)(v286 + 32) = v280;
                                                                    v294 = GetProcessHeap();
                                                                    v295 = HeapAlloc(v294, 8u, v280);
                                                                    v6 = 0LL;
                                                                    if ( !v295 )
                                                                      goto LABEL_368;
                                                                    *(_QWORD *)(v286 + 40) = v295;
                                                                    memcpy_0(v295, v293, v280);
                                                                    v6 = 0LL;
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
                                                                    v6 = 0LL;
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
                                  v121 = v849;
                                  goto LABEL_185;
                                }
                                if ( v104 + 2 <= (_DWORD *)((char *)Src + HIDWORD(Size)) )
                                {
                                  v105 = v839;
                                  *v104 = v55;
                                  *v105 = v849;
                                  LODWORD(Size) = Size + 1;
                                  goto LABEL_157;
                                }
LABEL_137:
                                v1 = -1073741789;
                                v815 = -1073741789;
                                goto LABEL_576;
                              }
                            }
                          }
                          else
                          {
                            v90 = (unsigned int *)Src;
                            v827 = (size_t)Src;
                            if ( (unsigned int)Size <= (unsigned int)v6 )
                            {
LABEL_135:
                              v815 = RtlULongLongAdd((unsigned __int64)v90, v55, (__int64 *)&v839);
                              v1 = v815;
                              if ( v815 >= 0 )
                              {
                                if ( v95 + 2 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
                                  goto LABEL_137;
                                v96 = v839;
                                *v95 = v55;
                                *v96 = v884;
                                LODWORD(Size) = Size + 1;
                              }
                            }
                            else
                            {
                              while ( 1 )
                              {
                                v91 = RtlUIntAdd((unsigned int)v55, *v90, &dwBytes_4);
                                v815 = v91;
                                v1 = v91;
                                if ( v91 >= 0 )
                                  v93 = dwBytes_4;
                                v855 = v93;
                                if ( v91 < 0 )
                                  break;
                                v815 = RtlULongLongAdd(v92, v93, (__int64 *)&v827);
                                v1 = v815;
                                if ( v815 < 0 )
                                  break;
                                v90 = (unsigned int *)v827;
                                if ( v94 + 1 >= (unsigned int)Size )
                                  goto LABEL_135;
                              }
                              v6 = 0LL;
                            }
                          }
                          if ( v1 < 0 )
                            goto LABEL_576;
                          goto LABEL_141;
                        }
LABEL_69:
                        v815 = RtlULongLongAdd((unsigned __int64)v58, 4LL, (__int64 *)&v839);
                        v1 = v815;
                        if ( v815 < 0 )
                          goto LABEL_74;
                        if ( v64 + 3 <= (_DWORD *)((char *)Src + HIDWORD(Size)) )
                        {
                          v65 = v839;
                          *v64 = 8;
                          *v65 = *v3;
                          LODWORD(Size) = Size + 1;
                          goto LABEL_74;
                        }
LABEL_71:
                        v1 = -1073741789;
                        goto LABEL_72;
                      }
                    }
                  }
                  else
                  {
                    v48 = (unsigned int *)Src;
                    v827 = (size_t)Src;
                    if ( v45 )
                    {
                      while ( 1 )
                      {
                        v49 = RtlUIntAdd(4LL, *v48, &dwBytes_4);
                        v815 = v49;
                        v1 = v49;
                        if ( v49 >= 0 )
                          v51 = dwBytes_4;
                        v851 = v51;
                        if ( v49 < 0 )
                          break;
                        v815 = RtlULongLongAdd(v50, v51, (__int64 *)&v827);
                        v1 = v815;
                        if ( v815 < 0 )
                          break;
                        v48 = (unsigned int *)v827;
                        if ( v52 + 1 >= (unsigned int)Size )
                          goto LABEL_52;
                      }
                      v6 = 0LL;
                    }
                    else
                    {
LABEL_52:
                      v815 = RtlULongLongAdd((unsigned __int64)v48, 4LL, (__int64 *)&v839);
                      v1 = v815;
                      if ( v815 >= 0 )
                      {
                        if ( v53 + 41 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
                          goto LABEL_71;
                        v54 = v839;
                        *v53 = 160;
                        *v54 = *v7;
                        v54[1] = v7[1];
                        v54[2] = v7[2];
                        v54[3] = v7[3];
                        v54[4] = v7[4];
                        v54[5] = v7[5];
                        v54[6] = v7[6];
                        v54[7] = v7[7];
                        v54[8] = v7[8];
                        v54[9] = v7[9];
                        LODWORD(Size) = Size + 1;
                      }
                    }
                  }
                  if ( v1 < 0 )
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
    v6 = 0LL;
    Src = 0LL;
  }
  v844[0] = 0LL;
  v443 = v844[1];
  if ( v844[1] )
  {
    v444 = GetProcessHeap();
    HeapFree(v444, 0, v443);
    v6 = 0LL;
    v844[1] = 0LL;
  }
  if ( v2 )
  {
    v445 = GetProcessHeap();
    HeapFree(v445, 0, v2);
    v6 = 0LL;
  }
  if ( v3 )
  {
    v446 = GetProcessHeap();
    HeapFree(v446, 0, v3);
    v6 = 0LL;
  }
  if ( v1 < 0 )
    goto LABEL_1001;
  if ( v860 != (_DWORD)v6 )
  {
    v831 = (void *)v6;
    v447 = (void *)v6;
    *(_OWORD *)v877 = 0LL;
    v919 = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
    v448 = (void *)v6;
    v449 = GetProcessHeap();
    v450 = HeapAlloc(v449, 8u, 0xA0uLL);
    v6 = 0LL;
    v451 = v450;
    if ( !v450 )
      goto LABEL_992;
    v452 = v919;
    v447 = v450;
    v818 = v450;
    *v450 = *v919;
    v450[1] = v452[1];
    v450[2] = v452[2];
    v450[3] = v452[3];
    v450[4] = v452[4];
    v450[5] = v452[5];
    v450[6] = v452[6];
    v450[7] = v452[7];
    v450[8] = v452[8];
    v450[9] = v452[9];
    v920 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
    v453 = GetProcessHeap();
    v454 = HeapAlloc(v453, 8u, 8uLL);
    v6 = 0LL;
    v455 = v454;
    if ( !v454 )
      goto LABEL_992;
    v448 = v454;
    v824 = v454;
    *v454 = *v920;
    v921 = __rdtsc();
    dwBytes = 0;
    if ( (int)RtlUIntAdd(4LL, 4LL, &v820) < 0 )
      goto LABEL_992;
    if ( (int)RtlUIntAdd(0LL, v820, &dwBytes) < 0 )
      goto LABEL_992;
    if ( (int)RtlUIntAdd(v456, 160LL, &v820) < 0 )
      goto LABEL_992;
    v457 = RtlUIntAdd(dwBytes, v820, &dwBytes);
    if ( (v459 | v457) < 0 )
      goto LABEL_992;
    if ( (int)RtlUIntAdd(v458, (unsigned int)(v6 + 8), &v820) < 0 )
      goto LABEL_992;
    v460 = RtlUIntAdd(dwBytes, v820, &dwBytes);
    if ( (v462 | v460) < 0 )
      goto LABEL_992;
    if ( (int)RtlUIntAdd(v461, (unsigned int)(v6 + 8), &v820) < 0 )
      goto LABEL_992;
    v928 = v820;
    v463 = RtlUIntAdd(dwBytes, v820, &dwBytes);
    if ( (v464 | v463) < 0 )
      goto LABEL_992;
    HIDWORD(v830) = dwBytes;
    v465 = dwBytes;
    v466 = GetProcessHeap();
    v467 = HeapAlloc(v466, 8u, v465);
    v6 = 0LL;
    if ( !v467 )
      goto LABEL_991;
    v831 = v467;
    LODWORD(v830) = 0;
    v898 = 4;
    if ( (int)RtlULongLongAdd((unsigned __int64)v467, 4LL, (__int64 *)&v839) < 0
      || v468 + 2 > (_DWORD *)((char *)v468 + HIDWORD(v830)) )
    {
      goto LABEL_991;
    }
    v470 = v839;
    *v468 = v469;
    *v470 = v898;
    v471 = v830 + 1;
    LODWORD(v830) = v830 + 1;
    if ( v831 == (void *)v6 )
    {
      v472 = (unsigned int)(v6 + 4);
      if ( (int)RtlUIntAdd(v472, 160LL, &v820) < 0 )
        goto LABEL_991;
      v899 = v820;
      if ( (int)RtlUIntAdd(HIDWORD(v830), v820, (char *)&v830 + 4) < 0 )
        goto LABEL_991;
      v473 = v830 + 1;
      LODWORD(v830) = v830 + 1;
    }
    else
    {
      v483 = (unsigned int *)v831;
      v834 = v831;
      if ( v471 )
      {
        while ( (int)RtlUIntAdd(4LL, *v483, &v820) >= 0 )
        {
          v899 = v820;
          if ( (int)RtlULongLongAdd(v484, v820, (__int64 *)&v834) < 0 )
            break;
          v483 = (unsigned int *)v834;
          if ( v485 + 1 >= v486 )
            goto LABEL_633;
        }
        goto LABEL_990;
      }
LABEL_633:
      v487 = RtlULongLongAdd((unsigned __int64)v483, 4LL, (__int64 *)&v839);
      v6 = 0LL;
      if ( v487 < 0 || v488 + 41 > (_DWORD *)((char *)v831 + HIDWORD(v830)) )
        goto LABEL_991;
      v489 = v839;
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
    if ( v831 == (void *)v6 )
    {
      if ( (int)RtlUIntAdd((unsigned int)v472, 8LL, &v820) < 0 )
        goto LABEL_991;
      v878 = v820;
      if ( (int)RtlUIntAdd(HIDWORD(v830), v820, (char *)&v830 + 4) < 0 )
        goto LABEL_991;
      v490 = v830 + 1;
      LODWORD(v830) = v830 + 1;
    }
    else
    {
      v491 = (unsigned int *)v831;
      v834 = v831;
      if ( v473 )
      {
        while ( (int)RtlUIntAdd((unsigned int)v472, *v491, &v820) >= 0 )
        {
          v878 = v820;
          v493 = RtlULongLongAdd(v492, v820, (__int64 *)&v834);
          v6 = 0LL;
          if ( v493 < 0 )
            goto LABEL_991;
          v491 = (unsigned int *)v834;
          if ( v495 + 1 >= v494 )
            goto LABEL_644;
        }
        goto LABEL_990;
      }
LABEL_644:
      if ( (int)RtlULongLongAdd((unsigned __int64)v491, v472, (__int64 *)&v839) < 0
        || v496 + 3 > (_DWORD *)((char *)v831 + HIDWORD(v830)) )
      {
LABEL_990:
        v6 = 0LL;
        goto LABEL_991;
      }
      v497 = v839;
      *v496 = 8;
      *v497 = *v455;
      v490 = v830 + 1;
      LODWORD(v830) = v830 + 1;
      v6 = 0LL;
    }
    v922 = v921;
    if ( v831 == (void *)v6 )
    {
      if ( (int)RtlUIntAdd((unsigned int)v472, 8LL, &v820) < 0 )
        goto LABEL_991;
      v879 = v820;
      if ( (int)RtlUIntAdd(HIDWORD(v830), v820, (char *)&v830 + 4) < 0 )
        goto LABEL_991;
      LODWORD(v830) = v830 + 1;
      goto LABEL_658;
    }
    v498 = (unsigned int *)v831;
    v834 = v831;
    if ( v490 )
    {
      while ( (int)RtlUIntAdd((unsigned int)v472, *v498, &v820) >= 0 )
      {
        v879 = v820;
        v500 = RtlULongLongAdd(v499, v820, (__int64 *)&v834);
        v6 = 0LL;
        if ( v500 < 0 )
          goto LABEL_991;
        v498 = (unsigned int *)v834;
        if ( v502 + 1 >= v501 )
          goto LABEL_655;
      }
    }
    else
    {
LABEL_655:
      if ( (int)RtlULongLongAdd((unsigned __int64)v498, v472, (__int64 *)&v839) >= 0
        && v503 + 3 <= (_DWORD *)((char *)v831 + HIDWORD(v830)) )
      {
        v504 = v839;
        *v503 = 8;
        *v504 = v922;
        LODWORD(v830) = v830 + 1;
LABEL_658:
        if ( (int)RtlUIntAdd((unsigned int)v472, (unsigned int)v472, &v820) >= 0 )
        {
          dwBytes_4 = v820;
          if ( (int)RtlUIntAdd(v505, 8LL, &v820) >= 0 )
          {
            v924 = v820;
            if ( (int)RtlUIntAdd(v506, v820, &dwBytes_4) >= 0 )
            {
              LODWORD(v821) = dwBytes_4;
              v507 = v6;
              dwBytes_4 = v6;
              v508 = (LPVOID *)v6;
              n = (LPVOID)v6;
              v876 = (LPVOID)v6;
              v834 = (LPVOID)v6;
              v846 = (LPVOID)v6;
              v837 = v6;
              v827 = v6;
              pcchLength = v6;
              v847 = v6;
              v923 = __rdtsc();
              v843 = 8;
              v510 = RtlUIntAdd(8LL, HIDWORD(v830), &v843);
              if ( v510 >= 0 )
              {
                v512 = (v843 + 7) & 0xFFFFFFF8;
                if ( v512 >= v843 )
                {
                  v843 = (v843 + 7) & 0xFFFFFFF8;
                  v513 = v512;
                  v514 = GetProcessHeap();
                  v515 = (char *)HeapAlloc(v514, 8u, v513);
                  v6 = 0LL;
                  v516 = v515;
                  if ( v515 )
                  {
                    v835 = v515;
                    *(_DWORD *)v515 = v830;
                    v510 = RtlULongLongAdd((unsigned __int64)v515, 4LL, (__int64 *)&v835);
                    if ( v510 < 0
                      || (v518 = v835,
                          *(_DWORD *)v835 = HIDWORD(v830),
                          v510 = RtlULongLongAdd((unsigned __int64)v518, v517, (__int64 *)&v835),
                          v510 < 0) )
                    {
                      v511 = v508;
                    }
                    else
                    {
                      *(_QWORD *)&v516[v843 - 8] = v923;
                      memcpy_0(v835, v831, HIDWORD(v830));
                      v507 = v843;
                      v6 = 0LL;
                      v511 = v516;
                      n = v516;
                      v516 = 0LL;
                    }
                    if ( v516 )
                    {
                      v519 = GetProcessHeap();
                      HeapFree(v519, 0, v516);
                      v511 = n;
                      v6 = 0LL;
                    }
                  }
                  else
                  {
                    v510 = -1073741801;
                    v511 = v508;
                  }
                }
                else
                {
                  v510 = -1073741675;
                }
              }
              v520 = v510 | 0x10000000;
              if ( v520 < 0 )
                goto LABEL_945;
              v882 = (LPVOID)v6;
              v521 = (_QWORD *)v6;
              v835 = (void *)v6;
              if ( v511 )
              {
                v523 = v507;
                v822 = (LPVOID)v507;
                if ( v507
                  && (v838 = v507 + 8LL, v524 = DirectUI::HAlloc((DirectUI *)v838, v509), v6 = 0LL, (v951 = v524) != 0LL) )
                {
                  v525 = (unsigned __int8 *)n;
                  v526 = 0;
                  v819 = 0;
                  for ( k = 0LL; k < v507; ++k )
                    v526 ^= *((_BYTE *)n + k);
                  v819 = v526;
                  v952 = (LPVOID)0xC81ECB17B1B54A58LL;
                  v528 = v524;
                  dwBytes = 0;
                  LODWORD(v823) = 0;
                  v529 = -1;
                  v530 = v523 & 7;
                  if ( (v523 & 7) != 0 )
                  {
                    LODWORD(v823) = 0;
                    dwBytes = 0;
                    v531 = 0;
                    v532 = 56;
                    v533 = 0;
                    do
                    {
                      v534 = *v525++;
                      if ( v531 >= 4 )
                      {
                        v535 = (v534 << v532) | dwBytes;
                        dwBytes = v535;
                      }
                      else
                      {
                        v535 = dwBytes;
                        v533 |= v534 << (v532 - 32);
                      }
                      ++v531;
                      v532 -= 8;
                    }
                    while ( v531 < (int)v530 );
                    LODWORD(v823) = v533;
                    v820 = 0;
                    v536 = v535 ^ 0x42F6B18D;
                    LODWORD(v6) = v533 ^ 0xB17A307A;
                    v537 = v533 ^ 0xB17A307A;
                    v538 = v536;
                    if ( (v523 & 7) != 0 )
                    {
                      v539 = v820;
                      do
                      {
                        v833 = (SIZE_T)(v528 + 1);
                        if ( v539 >= 4 )
                        {
                          v538 = __ROL4__(v538, 8);
                          v540 = v538;
                        }
                        else
                        {
                          v537 = __ROL4__(v537, 8);
                          v540 = v537;
                        }
                        *v528 = v540;
                        ++v539;
                        v528 = (_BYTE *)v833;
                      }
                      while ( v539 < (int)v530 );
                    }
                    if ( v530 <= 4 )
                    {
                      v529 = 0;
                      if ( v530 < 4 )
                        LODWORD(v6) = (unsigned int)v6 >> (8 * (4 - v530)) << (8 * (4 - v530));
                    }
                    else
                    {
                      v529 = v536 >> (8 * (8 - v530)) << (8 * (8 - v530));
                    }
                  }
                  v833 = v523 >> 3;
                  if ( v523 >> 3 )
                  {
                    v541 = v528 + 7;
                    v542 = v833;
                    v543 = v525 + 2;
                    v544 = dwBytes;
                    v545 = v823;
                    v546 = WORD2(v952);
                    LODWORD(v864) = WORD1(v952);
                    v547 = HIDWORD(v952) ^ 0xB1B54A58;
                    do
                    {
                      v548 = v543[1] | ((*v543 | ((*(v543 - 1) | (*(v543 - 2) << 8)) << 8)) << 8);
                      v549 = v543[5] | ((v543[4] | ((v543[3] | (v543[2] << 8)) << 8)) << 8);
                      v833 = (SIZE_T)(v543 + 8);
                      v550 = v549 ^ v529;
                      v551 = v548 ^ HIDWORD(v952) ^ (v550 - 19032) ^ v6;
                      v552 = (__ROR4__(v551, 7) + WORD1(v952) * __ROR4__(v551 ^ HIDWORD(v952), 15)) ^ v550;
                      v553 = (v546 * __ROR4__(v552 - 1313519016, 9) - __ROR4__(v552, 10)) ^ v551;
                      v554 = (__ROL4__(v553, 5) + HIWORD(v952) * __ROL4__(v553 ^ v546, 4)) ^ v552;
                      v555 = (HIDWORD(v952) - (v554 ^ 0xB1B54A58)) ^ v553;
                      v556 = (WORD1(v952) * (v555 - 19032) - (v555 >> 6)) ^ v554;
                      v557 = (19032 * (v546 ^ __ROR4__(v556, 15))) ^ v555;
                      v558 = (v546 * (HIWORD(v952) + __ROR4__(~v557, 3))) ^ v556;
                      v559 = (v558 - HIDWORD(v952) - 19032) ^ v557;
                      v560 = ((_DWORD)v864 * (v559 ^ HIWORD(v952))) ^ __ROR4__(v559, 10) ^ v558;
                      v561 = __ROR4__(v560, 3) ^ (v546 * __ROL4__(v560 ^ 0x4A58, 6)) ^ v559;
                      v562 = (19032 * (__ROR4__(v561, 15) - HIWORD(v952))) ^ v560;
                      v563 = (v562 >> 15) ^ (19032 * __ROL4__(v562 - v546, 3)) ^ (v562 >> 1) ^ (19032
                                                                                              * (v562 ^ HIWORD(v952))) ^ v561;
                      v564 = (WORD1(v952) * (v563 - v546) - (v563 >> 13)) ^ v562;
                      v565 = __ROR4__(v564, 11) ^ (v546 * __ROR4__(-1313519016 - v564, 9)) ^ v563;
                      v566 = (v565 + 1313519016 - HIWORD(v952)) ^ v564;
                      v567 = (19032 * (v566 ^ WORD1(v952)) - __ROR4__(v566, 7)) ^ v565;
                      v568 = (WORD1(v952) * __ROL4__(v567 ^ HIWORD(v952), 4) - __ROR4__(v567, 16)) ^ v566;
                      v569 = (__ROR4__(v568, 4) + v546 * __ROR4__(-1313519016 - v568, 10)) ^ v567;
                      v570 = __ROR4__(v569, 9) ^ (HIWORD(v952) * __ROR4__(v569 + 1313519016, 4)) ^ v568;
                      v571 = (19032 * __ROL4__(v570 ^ HIDWORD(v952), 8) - __ROL4__(v570, 2)) ^ v569;
                      v572 = (WORD1(v952) * __ROR4__(HIDWORD(v952) - v571, 11) - __ROR4__(v571, 12)) ^ v570;
                      v573 = (v572 >> 8) ^ (v546 * (WORD1(v952) ^ v572)) ^ v571;
                      v543 += 8;
                      v574 = v573 ^ v572;
                      v575 = v545 ^ v573;
                      *(v541 - 4) = v575;
                      v576 = v544 ^ v547 ^ v574;
                      v577 = __ROR4__(v575, 8);
                      *v541 = v576;
                      v545 = v548;
                      *(v541 - 5) = v577;
                      v541 += 8;
                      v578 = __ROR4__(v576, 8);
                      v544 = v549;
                      *(v541 - 9) = v578;
                      v579 = __ROR4__(v577, 8);
                      *(v541 - 14) = v579;
                      v580 = __ROR4__(v578, 8);
                      *(v541 - 10) = v580;
                      v581 = __ROR4__(v579, 8);
                      v582 = __ROR4__(v580, 8);
                      *(v541 - 15) = v581;
                      *(v541 - 11) = v582;
                      v529 = __ROR4__(v582, 8);
                      LODWORD(v6) = __ROR4__(v581, 8);
                      --v542;
                    }
                    while ( v542 );
                    v526 = v819;
                    v1 = v815;
                    v508 = (LPVOID *)v827;
                    v521 = v835;
                    v523 = (unsigned __int64)v822;
                  }
                  v583 = v951;
                  *(_QWORD *)((char *)v951 + v523) = v526;
                  v584 = v838;
                  v939 = v838;
                  v882 = v583;
                  v940 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                  v941 = 8LL;
                  v943 = 160LL;
                  v947 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
                  v585 = GetProcessHeap();
                  v586 = HeapAlloc(v585, 8u, 0x30uLL);
                  v6 = 0LL;
                  v587 = v586;
                  if ( v586 )
                  {
                    *v586 = v584;
                    v588 = GetProcessHeap();
                    v589 = HeapAlloc(v588, 8u, v584);
                    v6 = 0LL;
                    if ( !v589 )
                      goto LABEL_702;
                    *((_QWORD *)v587 + 1) = v589;
                    memcpy_0(v589, v583, v584);
                    v587[4] = 160;
                    v590 = GetProcessHeap();
                    v591 = HeapAlloc(v590, 8u, 0xA0uLL);
                    v6 = 0LL;
                    if ( !v591 )
                      goto LABEL_702;
                    *((_QWORD *)v587 + 3) = v591;
                    *v591 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                    v591[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                    v591[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                    v591[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                    v591[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                    v591[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                    v591[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                    v591[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                    v591[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                    v591[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                    v587[8] = 8;
                    v592 = GetProcessHeap();
                    v593 = HeapAlloc(v592, 8u, 8uLL);
                    v6 = 0LL;
                    if ( v593 )
                    {
                      *((_QWORD *)v587 + 5) = v593;
                      v521 = v587;
                      *v593 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                      v522 = 0;
                      v587 = 0LL;
                    }
                    else
                    {
LABEL_702:
                      v522 = -1073741801;
                    }
                    if ( v587 )
                    {
                      v594 = (void *)*((_QWORD *)v587 + 1);
                      if ( v594 )
                      {
                        v595 = GetProcessHeap();
                        HeapFree(v595, 0, v594);
                        *((_QWORD *)v587 + 1) = 0LL;
                      }
                      v596 = (void *)*((_QWORD *)v587 + 3);
                      if ( v596 )
                      {
                        v597 = GetProcessHeap();
                        HeapFree(v597, 0, v596);
                        *((_QWORD *)v587 + 3) = 0LL;
                      }
                      v598 = (void *)*((_QWORD *)v587 + 5);
                      if ( v598 )
                      {
                        v599 = GetProcessHeap();
                        HeapFree(v599, 0, v598);
                        *((_QWORD *)v587 + 5) = 0LL;
                      }
                      v600 = GetProcessHeap();
                      HeapFree(v600, 0, v587);
                      v6 = 0LL;
                    }
                  }
                  else
                  {
                    v522 = -1073741801;
                  }
                  if ( v522 >= 0 )
                  {
                    v876 = v521;
                    v521 = 0LL;
                  }
                }
                else
                {
                  v522 = -1073741823;
                }
                v601 = v882;
                if ( v882 )
                {
                  v602 = GetProcessHeap();
                  HeapFree(v602, 0, v601);
                  v6 = 0LL;
                  v882 = 0LL;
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
                  v6 = 0LL;
                }
              }
              else
              {
                v522 = -1073741811;
              }
              v520 = v522 | 0x10000000;
              if ( v520 < 0 )
                goto LABEL_945;
              v610 = (const void **)v876;
              dwBytes = 4;
              v612 = RtlUIntAdd(4LL, *(unsigned int *)v876, &dwBytes);
              if ( v612 < 0
                || (v612 = RtlUIntAdd(dwBytes, v611, &dwBytes), v612 < 0)
                || (v612 = RtlUIntAdd(dwBytes, *((unsigned int *)v610 + 4), &dwBytes), v612 < 0)
                || (v612 = RtlUIntAdd(dwBytes, 4LL, &dwBytes), v612 < 0) )
              {
                v613 = v861;
              }
              else
              {
                v612 = RtlUIntAdd(dwBytes, *((unsigned int *)v610 + 8), &dwBytes);
                v613 = v861;
                if ( v612 >= 0 )
                  v613 = dwBytes;
                v861 = v613;
              }
              if ( v612 >= 0 )
              {
                v614 = v613;
                v615 = GetProcessHeap();
                v616 = HeapAlloc(v615, 8u, v614);
                v6 = 0LL;
                v617 = v616;
                if ( v616 )
                {
                  *v616 = *(_DWORD *)v610;
                  v822 = v616;
                  v612 = RtlULongLongAdd((unsigned __int64)v616, 4LL, (__int64 *)&v822);
                  if ( v612 >= 0 )
                  {
                    memcpy_0(v822, v610[1], *(unsigned int *)v610);
                    v618 = RtlULongLongAdd((unsigned __int64)v822, *(unsigned int *)v610, (__int64 *)&v822);
                    v6 = 0LL;
                    v612 = v618;
                    if ( v618 >= 0 )
                    {
                      v619 = v822;
                      *(_DWORD *)v822 = *((_DWORD *)v610 + 4);
                      v612 = RtlULongLongAdd((unsigned __int64)v619, 4LL, (__int64 *)&v822);
                      if ( v612 >= 0 )
                      {
                        memcpy_0(v822, v610[3], *((unsigned int *)v610 + 4));
                        v620 = RtlULongLongAdd((unsigned __int64)v822, *((unsigned int *)v610 + 4), (__int64 *)&v822);
                        v6 = 0LL;
                        v612 = v620;
                        if ( v620 >= 0 )
                        {
                          v621 = v822;
                          *(_DWORD *)v822 = *((_DWORD *)v610 + 8);
                          v612 = RtlULongLongAdd((unsigned __int64)v621, 4LL, (__int64 *)&v822);
                          if ( v612 >= 0 )
                          {
                            memcpy_0(v822, v610[5], *((unsigned int *)v610 + 8));
                            v622 = RtlULongLongAdd(
                                     (unsigned __int64)v822,
                                     *((unsigned int *)v610 + 8),
                                     (__int64 *)&v822);
                            v6 = 0LL;
                            v612 = v622;
                            if ( v622 >= 0 )
                            {
                              v834 = v617;
                              v617 = 0LL;
                              dwBytes_4 = v861;
                            }
                          }
                        }
                      }
                    }
                  }
                  if ( v617 )
                  {
                    v623 = GetProcessHeap();
                    HeapFree(v623, 0, v617);
                    v6 = 0LL;
                  }
                }
                else
                {
                  v612 = -1073741801;
                }
              }
              v520 = v612 | 0x10000000;
              if ( v520 < 0 )
                goto LABEL_945;
              v925 = v6;
              v926 = 0LL;
              v881 = 0;
              v880 = v6;
              v848 = 8;
              v624 = RtlUIntAdd(8LL, (unsigned int)v821, &v848);
              v520 = v624 | 0x10000000;
              if ( v624 < 0 )
                goto LABEL_758;
              v626 = (v848 + 7) & 0xFFFFFFF8;
              if ( v626 >= v848 )
              {
                v871 = (v848 + 7) & 0xFFFFFFF8;
                v627 = RtlUIntAdd(v626, v625, &v871);
                v628 = v873;
                v520 = v627;
                if ( v627 >= 0 )
                  v628 = v871;
                v873 = v628;
              }
              else
              {
                v520 = -1073741675;
              }
              if ( v520 < 0 )
                goto LABEL_758;
              if ( !v831 || (unsigned int)v830 <= 1 )
                goto LABEL_757;
              v633 = (unsigned int *)v831;
              v634 = 0;
              v822 = v831;
              while ( 1 )
              {
                v635 = *v633;
                v520 = RtlULongLongAdd((unsigned __int64)v633, 4LL, (__int64 *)&v822);
                if ( v520 < 0 )
                  break;
                v520 = RtlULongLongAdd((unsigned __int64)v822, v635, (__int64 *)&v822);
                if ( v520 < 0 )
                  break;
                v633 = (unsigned int *)v822;
                if ( ++v634 )
                {
                  v636 = *(_DWORD *)v822;
                  v520 = RtlULongLongAdd((unsigned __int64)v822, 4LL, (__int64 *)&v822);
                  if ( v520 >= 0 )
                  {
                    v637 = v822;
                    v880 = v636;
                    if ( !v636 )
                      v637 = 0LL;
                    v925 = (size_t)v637;
                  }
                  break;
                }
              }
              if ( v520 < 0 )
                goto LABEL_758;
              if ( (unsigned int)v830 > 2 )
              {
                v638 = (unsigned int *)v831;
                v639 = 0;
                v822 = v831;
                while ( 1 )
                {
                  v640 = *v638;
                  v520 = RtlULongLongAdd((unsigned __int64)v638, 4LL, (__int64 *)&v822);
                  if ( v520 < 0 )
                    break;
                  v520 = RtlULongLongAdd((unsigned __int64)v822, v640, (__int64 *)&v822);
                  if ( v520 < 0 )
                    break;
                  v638 = (unsigned int *)v822;
                  if ( (unsigned int)++v639 >= 2 )
                  {
                    v642 = *(_DWORD *)v822;
                    v520 = RtlULongLongAdd((unsigned __int64)v822, 4LL, (__int64 *)&v822);
                    if ( v520 >= 0 )
                    {
                      v643 = v822;
                      v881 = v642;
                      if ( !v642 )
                        v643 = 0LL;
                      v926 = v643;
                    }
                    break;
                  }
                }
                if ( v520 >= 0 )
                {
                  dwBytes = 4;
                  v520 = RtlUIntAdd(4LL, v641, &dwBytes);
                  if ( v520 < 0 || (v520 = RtlUIntAdd(dwBytes, v644, &dwBytes), v520 < 0) )
                  {
                    v6 = 0LL;
                  }
                  else
                  {
                    v646 = RtlUIntAdd(dwBytes, v645, &dwBytes);
                    v6 = 0LL;
                    v520 = v646;
                    if ( v646 >= 0 )
                    {
                      v520 = RtlUIntAdd(dwBytes, 4LL, &dwBytes);
                      if ( v520 >= 0 )
                      {
                        v520 = RtlUIntAdd(dwBytes, v647, &dwBytes);
                        v648 = v865;
                        if ( v520 >= 0 )
                          v648 = dwBytes;
                        v865 = v648;
                        goto LABEL_791;
                      }
                    }
                  }
                  v648 = v865;
LABEL_791:
                  if ( v520 < 0 )
                    goto LABEL_945;
                  if ( v648 > 0x400000 )
                  {
                    v520 = -2147418113;
                    goto LABEL_945;
                  }
                  v837 = v648;
LABEL_759:
                  if ( v520 < 0 )
                    goto LABEL_945;
                  v629 = v837;
                  v630 = GetProcessHeap();
                  v631 = HeapAlloc(v630, 8u, v629);
                  v6 = 0LL;
                  if ( v631 )
                  {
                    v632 = v631;
                    v846 = v631;
                    v520 = 0x10000000;
                  }
                  else
                  {
                    v632 = v846;
                    v520 = -805306345;
                  }
                  if ( v520 < 0 )
                    goto LABEL_945;
                  if ( !v834 || !v632 )
                  {
                    v520 = -2147024809;
                    goto LABEL_945;
                  }
                  v930[0] = v834;
                  v931 = dwBytes_4;
                  v932 = v837;
                  v930[1] = v632;
                  v933 = 0;
                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                    && (v652 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                  {
                    v653 = ((__int64 (__fastcall *)(__int64, _QWORD *))v652)(134LL, v930);
                    v651 = v837;
                    v520 = v653 | 0x10000000;
                    if ( v653 >= 0 )
                      v651 = v932;
                    v837 = v651;
                  }
                  else
                  {
                    v649 = GetLastError();
                    v520 = v649;
                    if ( v649 > 0 )
                      v520 = (unsigned __int16)v649 | 0x80070000;
                    if ( v520 >= 0 )
                      v520 = -2147467259;
                    v651 = v837;
                  }
                  v6 = 0LL;
                  if ( v520 == -805306333 )
                  {
                    v520 = -2147024774;
                    goto LABEL_945;
                  }
                  if ( v520 < 0 )
                    goto LABEL_945;
                  v835 = 0LL;
                  dwBytes = 0;
                  v822 = v632;
                  if ( v651 < 4 )
                  {
                    v654 = -1073741762;
                    goto LABEL_869;
                  }
                  LODWORD(v821) = *v632;
                  v654 = RtlULongLongAdd((unsigned __int64)v632, 4LL, (__int64 *)&v822);
                  if ( v654 < 0 )
                    goto LABEL_868;
                  v654 = RtlUIntAdd(0LL, 4LL, &dwBytes);
                  if ( v654 < 0 )
                    goto LABEL_868;
                  if ( v655 - dwBytes < (unsigned int)v656 )
                    goto LABEL_818;
                  v838 = (SIZE_T)v822;
                  v833 = v656;
                  v654 = RtlULongLongAdd((unsigned __int64)v822, v656, (__int64 *)&v822);
                  if ( v654 < 0 )
                    goto LABEL_868;
                  v654 = RtlUIntAdd(dwBytes, v657, &dwBytes);
                  if ( v654 < 0 )
                    goto LABEL_868;
                  if ( v658 - dwBytes < 4 )
                    goto LABEL_818;
                  v659 = *(unsigned int *)v822;
                  v654 = RtlULongLongAdd((unsigned __int64)v822, 4LL, (__int64 *)&v822);
                  if ( v654 < 0 )
                    goto LABEL_868;
                  v654 = RtlUIntAdd(dwBytes, 4LL, &dwBytes);
                  if ( v654 < 0 )
                    goto LABEL_868;
                  if ( v660 - dwBytes < (unsigned int)v659 )
                    goto LABEL_818;
                  v951 = v822;
                  v654 = RtlULongLongAdd((unsigned __int64)v822, (unsigned int)v659, (__int64 *)&v822);
                  if ( v654 < 0 )
                    goto LABEL_868;
                  v654 = RtlUIntAdd(dwBytes, (unsigned int)v659, &dwBytes);
                  if ( v654 < 0 )
                    goto LABEL_868;
                  if ( v661 - dwBytes < 4 )
                    goto LABEL_818;
                  v662 = *(unsigned int *)v822;
                  v654 = RtlULongLongAdd((unsigned __int64)v822, 4LL, (__int64 *)&v822);
                  if ( v654 < 0 )
                    goto LABEL_868;
                  v654 = RtlUIntAdd(dwBytes, 4LL, &dwBytes);
                  if ( v654 < 0 )
                    goto LABEL_868;
                  if ( v663 - dwBytes < (unsigned int)v662 )
                    goto LABEL_818;
                  v654 = RtlUIntAdd(dwBytes, (unsigned int)v662, &dwBytes);
                  if ( v654 < 0 )
                    goto LABEL_868;
                  if ( v664 != dwBytes || (unsigned int)(v662 + v659 + v665) + 12LL != v664 )
                  {
LABEL_818:
                    v654 = -1073741762;
                    goto LABEL_868;
                  }
                  v666 = GetProcessHeap();
                  v667 = HeapAlloc(v666, 8u, 0x30uLL);
                  v6 = 0LL;
                  v668 = v667;
                  if ( !v667 )
                  {
                    v654 = -1073741801;
LABEL_858:
                    v508 = (LPVOID *)v835;
                    v686 = 0LL;
                    if ( v654 < 0 )
                    {
                      v686 = v835;
                      v508 = 0LL;
                    }
                    v827 = (size_t)v508;
                    if ( !v686 )
                    {
LABEL_869:
                      v520 = v654 | 0x10000000;
                      if ( v520 < 0 )
                        goto LABEL_945;
                      v835 = 0LL;
                      v694 = 0LL;
                      v862 = 0LL;
                      v695 = 0;
                      if ( !v508 || (v822 = v508[1]) == 0LL || !*(_DWORD *)v508 )
                      {
                        v520 = -805306355;
                        goto LABEL_945;
                      }
                      v696 = *(unsigned int *)v508;
                      dwBytes_4 = 0;
                      if ( v696 )
                      {
                        v697 = v696 - 8;
                        v833 = v697;
                        v698 = DirectUI::HAlloc((DirectUI *)v697, v650);
                        v6 = 0LL;
                        v952 = v698;
                        v700 = (DirectUI *)v698;
                        if ( v698 )
                        {
                          v701 = (unsigned __int8 *)v822;
                          v951 = (void *)0x7F1137FAB69605ELL;
                          LOBYTE(v699) = 0;
                          v819 = 0;
                          v702 = v698;
                          LODWORD(v823) = 0;
                          v703 = 0;
                          v704 = v697 & 7;
                          if ( (v697 & 7) != 0 )
                          {
                            v828 = 0;
                            v705 = 56;
                            do
                            {
                              v706 = *v701++;
                              if ( (int)v6 >= 4 )
                              {
                                v707 = (v706 << v705) | v828;
                                v828 = v707;
                              }
                              else
                              {
                                v707 = v828;
                                v703 |= v706 << (v705 - 32);
                              }
                              LODWORD(v6) = v6 + 1;
                              v705 -= 8;
                            }
                            while ( (int)v6 < v704 );
                            LODWORD(v823) = v703;
                            LODWORD(v821) = 0;
                            LODWORD(v6) = v703 ^ 0x92F65A5;
                            v708 = v707 ^ 0x699A899C;
                            v709 = v6;
                            v710 = v707 ^ 0x699A899C;
                            if ( (v697 & 7) != 0 )
                            {
                              v711 = (int)v821;
                              do
                              {
                                v838 = (SIZE_T)(v702 + 1);
                                if ( v711 >= 4 )
                                {
                                  v710 = __ROL4__(v710, 8);
                                  v712 = v710;
                                }
                                else
                                {
                                  v709 = __ROL4__(v709, 8);
                                  v712 = v709;
                                }
                                *v702 = v712;
                                ++v711;
                                v702 = (_BYTE *)v838;
                              }
                              while ( v711 < v704 );
                              v695 = (unsigned int)v835;
                            }
                            if ( (unsigned int)v704 <= 4 )
                            {
                              v703 = 0;
                              if ( (unsigned int)v704 < 4 )
                                LODWORD(v6) = (unsigned int)v6 >> (8 * (4 - v704)) << (8 * (4 - v704));
                            }
                            else
                            {
                              v703 = v708 >> (8 * (8 - v704)) << (8 * (8 - v704));
                            }
                          }
                          v838 = v697 >> 3;
                          if ( v697 >> 3 )
                          {
                            v713 = v702 + 7;
                            v714 = v823;
                            v715 = v701 + 2;
                            v716 = v838;
                            v699 = (void *)HIDWORD(v951);
                            v717 = HIDWORD(v951) ^ 0xAB69605E;
                            v718 = WORD2(v951);
                            v820 = WORD1(v951);
                            dwBytes = 24670;
                            do
                            {
                              v719 = *(v715 - 1) | (*(v715 - 2) << 8);
                              v720 = v715[2] << 8;
                              v721 = *v715;
                              v715 += 8;
                              v722 = *(v715 - 7) | ((v721 | (v719 << 8)) << 8);
                              v723 = v722 ^ v6;
                              v724 = *(v715 - 3) | ((*(v715 - 4) | ((*(v715 - 5) | v720) << 8)) << 8);
                              v725 = v723 ^ v717 ^ v724 ^ v703;
                              v726 = (__ROL4__(v725, 10) + v718 * __ROL4__(v725 + 1419157410, 5)) ^ v723;
                              v727 = (WORD1(v951) * __ROR4__((_DWORD)v699 + v726, 9) - __ROL4__(v726, 2)) ^ v725;
                              v728 = (dwBytes * (v727 - v718) - (v727 >> 13)) ^ v726;
                              v729 = (HIWORD(v951) * __ROL4__(WORD1(v951) ^ v728, 6) - __ROL4__(v728, 2)) ^ v727;
                              v730 = ((_DWORD)v699 - (v729 ^ 0xAB69605E)) ^ v728;
                              v731 = (v820 * (v718 ^ v730)) ^ __ROR4__(v730, 6) ^ v729;
                              v732 = (__ROL4__(v731, 2) + dwBytes * __ROR4__(v731 + (_DWORD)v699, 15)) ^ v730;
                              v733 = (HIWORD(v951) * __ROR4__(v732 + 1419157410, 14) - __ROL4__(v732, 8)) ^ v731;
                              v734 = __ROR4__(v733, 10) ^ (v718 * __ROR4__(v733 ^ 0xAB69605E, 12)) ^ v732;
                              v735 = (v734 >> 10) ^ (WORD1(v951) * (HIWORD(v951) ^ v734)) ^ v733;
                              v736 = (HIWORD(v951) * (dwBytes + __ROR4__(~v735, 5))) ^ v734;
                              v737 = (v736 - HIWORD(v951)) ^ 0xAB69605E ^ v735;
                              v738 = ((v737 >> 2) + v718 * __ROL4__(v737 ^ HIWORD(v951), 2)) ^ v736;
                              v739 = (__ROL4__(v738, 7) + WORD1(v951) * __ROR4__(v738 - (_DWORD)v699, 6)) ^ v737;
                              v740 = (dwBytes * (v739 ^ v718) + __ROR4__(v739, 9)) ^ v738;
                              v741 = (__ROL4__(v740, 7) + HIWORD(v951) * __ROL4__(v740 ^ WORD1(v951), 5)) ^ v739;
                              v742 = v741 ^ v717 ^ v740;
                              v743 = (v718 * (__ROR4__(v742, 3) - WORD1(v951))) ^ v741;
                              v744 = (dwBytes * __ROR4__(v743 - (_DWORD)v699, 1) - __ROR4__(v743, 6)) ^ v742;
                              v745 = (__ROL4__(v744, 14) + HIWORD(v951) * __ROL4__(v744 - 1419157410, 3)) ^ v743;
                              v746 = (v718 * __ROL4__(v745 - 1419157410, 15) - __ROR4__(v745, 14)) ^ v744;
                              v747 = (v746 >> 3) ^ (WORD1(v951) * (v746 ^ dwBytes)) ^ v745;
                              v748 = v747 ^ (unsigned int)v699;
                              v749 = v747;
                              v750 = v828 ^ v747;
                              v828 = v724;
                              v751 = v714 ^ __ROL4__(v749, 2) ^ (dwBytes * __ROL4__(v748, 4));
                              v714 = v722;
                              v752 = v751 ^ v746;
                              *(v713 - 4) = v752;
                              *v713 = v750;
                              v713 += 8;
                              v753 = __ROR4__(v752, 8);
                              *(v713 - 13) = v753;
                              v754 = __ROR4__(v750, 8);
                              *(v713 - 9) = v754;
                              v755 = __ROR4__(v753, 8);
                              *(v713 - 14) = v755;
                              v756 = __ROR4__(v754, 8);
                              *(v713 - 10) = v756;
                              v757 = __ROR4__(v755, 8);
                              v758 = __ROR4__(v756, 8);
                              *(v713 - 15) = v757;
                              *(v713 - 11) = v758;
                              v703 = __ROR4__(v758, 8);
                              LODWORD(v6) = __ROR4__(v757, 8);
                              --v716;
                            }
                            while ( v716 );
                            LOBYTE(v699) = v819;
                            v1 = v815;
                            v508 = (LPVOID *)v827;
                            v695 = (unsigned int)v835;
                            v697 = v833;
                            v700 = (DirectUI *)v952;
                          }
                          v6 = 0LL;
                          for ( m = 0LL; m < v697; ++m )
                            LOBYTE(v699) = *((_BYTE *)v700 + m) ^ (unsigned __int8)v699;
                          if ( (unsigned __int8)v699 == *(_QWORD *)((char *)v822 + v697) )
                          {
                            v760 = dwBytes_4;
                            v694 = v700;
                            v862 = v700;
                            v700 = 0LL;
                            v695 = v697;
                          }
                          else
                          {
                            v694 = v862;
                            v760 = -1073425151;
                          }
                          if ( v700 )
                          {
                            DirectUI::HFree(v700, v699);
                            v694 = v862;
                            v6 = 0LL;
                          }
                          if ( v760 >= 0 )
                          {
                            pcchLength = (size_t)v694;
                            v520 = 0x10000000;
                            v694 = 0LL;
                            v847 = v695;
                            v862 = 0LL;
                            goto LABEL_908;
                          }
                        }
                        else
                        {
                          v694 = v862;
                        }
                      }
                      v695 = v847;
                      v520 = -805306367;
LABEL_908:
                      if ( v694 )
                      {
                        v761 = GetProcessHeap();
                        HeapFree(v761, 0, v694);
                        v695 = v847;
                        v6 = 0LL;
                        v862 = 0LL;
                      }
                      if ( v520 >= 0 )
                      {
                        v827 = pcchLength;
                        v828 = 0;
                        if ( v695 >= 4 )
                        {
                          v820 = *(_DWORD *)pcchLength;
                          v762 = RtlULongLongAdd(pcchLength, 4LL, (__int64 *)&v827);
                          if ( v762 < 0 )
                            goto LABEL_944;
                          v762 = RtlUIntAdd(0LL, 4LL, &v828);
                          if ( v762 < 0 )
                            goto LABEL_944;
                          if ( v695 - v828 >= 4 )
                          {
                            v763 = *(unsigned int *)v827;
                            v762 = RtlULongLongAdd(v827, 4LL, (__int64 *)&v827);
                            if ( v762 < 0 )
                              goto LABEL_944;
                            v762 = RtlUIntAdd(v828, v764, &v828);
                            if ( v762 < 0 )
                              goto LABEL_944;
                            if ( v695 - v828 >= (unsigned int)v763 )
                            {
                              v762 = RtlUIntAdd(v828, (unsigned int)v763, &v828);
                              if ( v762 < 0 )
                                goto LABEL_944;
                              v767 = (const void *)v827;
                              if ( (unsigned __int64)v695 + v765 >= v827 + v763 && v765 + v695 - v827 - v763 < 8 )
                              {
                                LODWORD(v823) = (_DWORD)v766;
                                v768 = v766;
                                v762 = (int)v766;
                                if ( !v827 )
                                  goto LABEL_933;
                                v762 = RtlULongLongAdd(v827, (unsigned int)v763, (__int64 *)&v838);
                                if ( v762 < 0 )
                                  goto LABEL_941;
                                v770 = v838;
                                if ( (unsigned __int64)v767 < v838 )
                                {
                                  do
                                  {
                                    v762 = RtlULongLongAdd(v769, 4LL, (__int64 *)&v838);
                                    if ( v762 < 0 )
                                      goto LABEL_944;
                                    if ( v838 > v772 )
                                      goto LABEL_936;
                                    v773 = RtlUIntAdd(4LL, *v771, &v821);
                                    v762 = v773;
                                    if ( v773 >= 0 )
                                      v775 = (unsigned int)v821;
                                    v850 = v775;
                                    if ( v773 < 0 )
                                      goto LABEL_944;
                                    v762 = RtlULongLongAdd(v774, v775, (__int64 *)&v833);
                                    if ( v762 < 0 )
                                      goto LABEL_944;
                                    v769 = v833;
                                    if ( v833 > v770 )
                                      goto LABEL_936;
                                    LODWORD(v823) = v823 + 1;
                                  }
                                  while ( v833 < v770 );
                                }
                                if ( v769 == v770 )
                                {
LABEL_933:
                                  if ( (_DWORD)v763 )
                                  {
                                    v776 = GetProcessHeap();
                                    v768 = HeapAlloc(v776, 8u, v763);
                                    if ( !v768 )
                                    {
                                      v762 = -1073741801;
                                      goto LABEL_941;
                                    }
                                    v762 = 0;
                                  }
                                  if ( v767 )
                                    memcpy_0(v768, v767, v763);
                                  LODWORD(v877[0]) = v823;
                                  v877[1] = v768;
LABEL_941:
                                  if ( v762 < 0 || v820 == LODWORD(v877[0]) )
                                    goto LABEL_944;
                                  goto LABEL_943;
                                }
LABEL_936:
                                v762 = -1073741811;
LABEL_944:
                                v520 = v762 | 0x10000000;
                                v6 = 0LL;
                                goto LABEL_945;
                              }
                            }
                          }
                        }
LABEL_943:
                        v762 = -1073741762;
                        goto LABEL_944;
                      }
LABEL_945:
                      v777 = n;
                      if ( n )
                      {
                        v778 = GetProcessHeap();
                        HeapFree(v778, 0, v777);
                        v6 = 0LL;
                      }
                      v779 = v876;
                      if ( v876 )
                      {
                        v780 = (void *)*((_QWORD *)v876 + 1);
                        if ( v780 )
                        {
                          v781 = GetProcessHeap();
                          HeapFree(v781, 0, v780);
                          v779[1] = 0LL;
                        }
                        v782 = (void *)v779[3];
                        if ( v782 )
                        {
                          v783 = GetProcessHeap();
                          HeapFree(v783, 0, v782);
                          v779[3] = 0LL;
                        }
                        v784 = (void *)v779[5];
                        if ( v784 )
                        {
                          v785 = GetProcessHeap();
                          HeapFree(v785, 0, v784);
                          v779[5] = 0LL;
                        }
                        v786 = GetProcessHeap();
                        HeapFree(v786, 0, v779);
                        v6 = 0LL;
                        v876 = 0LL;
                      }
                      v787 = v834;
                      if ( v834 )
                      {
                        v788 = GetProcessHeap();
                        HeapFree(v788, 0, v787);
                        v6 = 0LL;
                      }
                      v789 = v846;
                      if ( v846 )
                      {
                        v790 = GetProcessHeap();
                        HeapFree(v790, 0, v789);
                        v6 = 0LL;
                      }
                      if ( v508 )
                      {
                        v791 = v508[1];
                        if ( v791 )
                        {
                          v792 = GetProcessHeap();
                          HeapFree(v792, 0, v791);
                          v508[1] = 0LL;
                        }
                        v793 = v508[3];
                        if ( v793 )
                        {
                          v794 = GetProcessHeap();
                          HeapFree(v794, 0, v793);
                          v508[3] = 0LL;
                        }
                        v795 = v508[5];
                        if ( v795 )
                        {
                          v796 = GetProcessHeap();
                          HeapFree(v796, 0, v795);
                          v508[5] = 0LL;
                        }
                        v797 = GetProcessHeap();
                        HeapFree(v797, 0, v508);
                        v6 = 0LL;
                      }
                      v798 = (void *)pcchLength;
                      if ( pcchLength )
                      {
                        v799 = GetProcessHeap();
                        HeapFree(v799, 0, v798);
                        v6 = 0LL;
                      }
                      if ( v520 >= 0 )
                      {
                        if ( LODWORD(v877[0]) )
                        {
                          v800 = (unsigned int *)v877[1];
                          if ( v877[1] )
                          {
                            pcchLength = (size_t)v877[1];
                            if ( (int)RtlULongLongAdd((unsigned __int64)v877[1], 4LL, (__int64 *)&pcchLength) < 0 )
                              goto LABEL_989;
                            v803 = (int *)pcchLength;
                            v908 = v802;
                            if ( !v802 )
                              v803 = 0LL;
                            v944 = v803;
                            if ( v802 != 4 )
                            {
LABEL_989:
                              v448 = v824;
                              v6 = 0LL;
                              v447 = v818;
                              goto LABEL_992;
                            }
                            v910 = *v803;
                            v6 = 0LL;
                            if ( v910 >= 0 && v801 > 1 )
                            {
                              for ( n = v800;
                                    (int)RtlULongLongAdd((unsigned __int64)v800, 4LL, (__int64 *)&n) >= 0
                                 && (int)RtlULongLongAdd((unsigned __int64)n, *v800, (__int64 *)&n) >= 0;
                                    v800 = (unsigned int *)n )
                              {
                                if ( v804 != -1 )
                                {
                                  if ( (int)RtlULongLongAdd((unsigned __int64)n, 4LL, (__int64 *)&n) >= 0 )
                                  {
                                    v806 = n;
                                    v903 = v805;
                                    if ( !v805 )
                                      v806 = (_QWORD *)v6;
                                    v945 = v806;
                                    if ( v805 == 8 )
                                      v946 = *v806;
                                  }
                                  break;
                                }
                              }
                            }
                          }
                        }
                      }
                      v448 = v824;
                      v447 = v818;
LABEL_992:
                      v830 = 0LL;
                      v807 = v831;
                      if ( v831 )
                      {
                        v808 = GetProcessHeap();
                        HeapFree(v808, 0, v807);
                        v6 = 0LL;
                        v831 = 0LL;
                      }
                      v877[0] = 0LL;
                      v809 = v877[1];
                      if ( v877[1] )
                      {
                        v810 = GetProcessHeap();
                        HeapFree(v810, 0, v809);
                        v6 = 0LL;
                        v877[1] = 0LL;
                      }
                      if ( v447 )
                      {
                        v811 = GetProcessHeap();
                        HeapFree(v811, 0, v447);
                        v6 = 0LL;
                      }
                      if ( v448 )
                      {
                        v812 = GetProcessHeap();
                        HeapFree(v812, 0, v448);
                        v6 = 0LL;
                      }
                      goto LABEL_1000;
                    }
                    v687 = (void *)v686[1];
                    if ( v687 )
                    {
                      v688 = GetProcessHeap();
                      HeapFree(v688, 0, v687);
                      v686[1] = 0LL;
                    }
                    v689 = (void *)v686[3];
                    if ( v689 )
                    {
                      v690 = GetProcessHeap();
                      HeapFree(v690, 0, v689);
                      v686[3] = 0LL;
                    }
                    v691 = (void *)v686[5];
                    if ( v691 )
                    {
                      v692 = GetProcessHeap();
                      HeapFree(v692, 0, v691);
                      v686[5] = 0LL;
                    }
                    v693 = GetProcessHeap();
                    HeapFree(v693, 0, v686);
                    v827 = (size_t)v508;
LABEL_868:
                    v6 = 0LL;
                    goto LABEL_869;
                  }
                  v669 = (const void *)v838;
                  if ( v838 )
                  {
                    *(_DWORD *)v667 = (_DWORD)v821;
                    v670 = GetProcessHeap();
                    v671 = v833;
                    v672 = HeapAlloc(v670, 8u, v833);
                    v6 = 0LL;
                    if ( !v672 )
                    {
LABEL_838:
                      v654 = -1073741801;
                      goto LABEL_850;
                    }
                    v668[1] = v672;
                    memcpy_0(v672, v669, v671);
                    v6 = 0LL;
                  }
                  else
                  {
                    *(_DWORD *)v667 = 0;
                    v667[1] = 0LL;
                  }
                  v673 = v951;
                  if ( v951 )
                  {
                    *((_DWORD *)v668 + 4) = v659;
                    v674 = GetProcessHeap();
                    v675 = HeapAlloc(v674, 8u, v659);
                    v6 = 0LL;
                    if ( !v675 )
                      goto LABEL_838;
                    v668[3] = v675;
                    memcpy_0(v675, v673, v659);
                    v6 = 0LL;
                  }
                  else
                  {
                    *((_DWORD *)v668 + 4) = 0;
                    v668[3] = 0LL;
                  }
                  v676 = v822;
                  if ( v822 )
                  {
                    *((_DWORD *)v668 + 8) = v662;
                    v677 = GetProcessHeap();
                    v678 = HeapAlloc(v677, 8u, v662);
                    v6 = 0LL;
                    if ( !v678 )
                      goto LABEL_838;
                    v668[5] = v678;
                    memcpy_0(v678, v676, v662);
                    v6 = 0LL;
                  }
                  else
                  {
                    *((_DWORD *)v668 + 8) = 0;
                    v668[5] = 0LL;
                  }
                  v835 = v668;
                  v654 = 0;
                  v668 = 0LL;
LABEL_850:
                  if ( v668 )
                  {
                    v679 = (void *)v668[1];
                    if ( v679 )
                    {
                      v680 = GetProcessHeap();
                      HeapFree(v680, 0, v679);
                      v668[1] = 0LL;
                    }
                    v681 = (void *)v668[3];
                    if ( v681 )
                    {
                      v682 = GetProcessHeap();
                      HeapFree(v682, 0, v681);
                      v668[3] = 0LL;
                    }
                    v683 = (void *)v668[5];
                    if ( v683 )
                    {
                      v684 = GetProcessHeap();
                      HeapFree(v684, 0, v683);
                      v668[5] = 0LL;
                    }
                    v685 = GetProcessHeap();
                    HeapFree(v685, 0, v668);
                    v6 = 0LL;
                  }
                  goto LABEL_858;
                }
              }
              else
              {
LABEL_757:
                v520 = -1073741811;
              }
LABEL_758:
              v6 = 0LL;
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
  v813 = v867;
  v929 = v866;
  v893 = (int *)v901;
  v835 = (void *)v6;
LABEL_1002:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v835);
  if ( v1 >= 0 && v813 == 4 )
    v868 = *v893;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v893);
  return v868 == 1;
}
