/*
 * XREFs of ?TaskCondEval_IsPresentationSettingsEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180256C60
 * Callers:
 *     <none>
 * Callees:
 *     RtlULongLongAdd @ 0x180040E70 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x180040E84 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x180041DA4 (StringCchLengthW.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x180066F64 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x180066F88 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180092D7C (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800990EC (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?IsLaptop@@YAHXZ @ 0x1800DDEA4 (-IsLaptop@@YAHXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800ECC30 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TaskCondEval_IsPresentationSettingsEnabled(struct INamedPropertyStore *a1, int *a2)
{
  int *v2; // r15
  int v3; // r14d
  unsigned int v4; // ebx
  HLOCAL v5; // rax
  int v6; // edi
  void *v7; // r14
  void *v8; // r13
  HANDLE ProcessHeap; // rax
  void *v10; // rax
  unsigned __int64 v11; // r15
  size_t v12; // rsi
  HANDLE v13; // rax
  void *v14; // rax
  void *v15; // r12
  unsigned int v16; // r14d
  int v17; // eax
  int v18; // r11d
  int v19; // eax
  int v20; // eax
  int v21; // r11d
  int v22; // eax
  int v23; // r9d
  int v24; // eax
  int v25; // r11d
  int v26; // eax
  int v27; // r9d
  int v28; // eax
  int v29; // r11d
  int v30; // eax
  size_t v31; // rdx
  int v32; // r9d
  int v33; // eax
  int v34; // r11d
  int v35; // eax
  int v36; // eax
  int v37; // r11d
  int v38; // eax
  int v39; // r9d
  int v40; // eax
  int v41; // r11d
  int v42; // eax
  int v43; // r9d
  unsigned int v44; // ebx
  HANDLE v45; // rax
  void *v46; // rax
  _DWORD *v47; // r9
  _DWORD *v48; // rcx
  int v49; // eax
  int v50; // eax
  int v51; // edx
  int *v52; // r9
  int v53; // eax
  unsigned __int64 v54; // r9
  unsigned int v55; // r10d
  int v56; // r11d
  _DWORD *v57; // r9
  void *v58; // rcx
  __int64 v59; // r12
  int v60; // eax
  int v61; // edx
  int *v62; // r9
  int v63; // eax
  __int64 v64; // rcx
  unsigned __int64 v65; // r9
  unsigned int v66; // r10d
  int v67; // r11d
  unsigned int *v68; // r9
  void *v69; // rbx
  HANDLE v70; // rax
  void *v71; // rbx
  HANDLE v72; // rax
  HANDLE v73; // rax
  HANDLE v74; // rax
  void *v75; // r14
  void *v76; // r13
  HANDLE v77; // rax
  void *v78; // rax
  void *v79; // r15
  size_t v80; // rsi
  HANDLE v81; // rax
  void *v82; // rax
  void *v83; // r12
  unsigned int v84; // r14d
  unsigned int v85; // r11d
  int v86; // eax
  unsigned int v87; // r11d
  int v88; // r9d
  int v89; // eax
  unsigned int v90; // r11d
  int v91; // r9d
  int v92; // eax
  int v93; // r9d
  unsigned int v94; // ebx
  HANDLE v95; // rax
  void *v96; // rax
  unsigned int *v97; // r9
  unsigned int v98; // r11d
  _DWORD *v99; // rcx
  int v100; // r9d
  void *v101; // rcx
  int v102; // eax
  size_t v103; // rdx
  int *v104; // r9
  int v105; // eax
  unsigned __int64 v106; // r9
  unsigned int v107; // r10d
  int v108; // r11d
  _DWORD *v109; // r9
  _QWORD *v110; // rax
  int v111; // eax
  int v112; // edx
  int v113; // ebx
  int *v114; // r9
  int v115; // eax
  unsigned __int64 v116; // r9
  unsigned int v117; // r10d
  _DWORD *v118; // r9
  __int64 v119; // r11
  void *v120; // rcx
  int v121; // eax
  int v122; // edx
  int *v123; // r9
  int v124; // eax
  unsigned __int64 v125; // r9
  unsigned int v126; // r10d
  int v127; // r11d
  _DWORD *v128; // r9
  _DWORD *v129; // rcx
  int v130; // eax
  int v131; // edx
  int *v132; // r9
  int v133; // eax
  unsigned __int64 v134; // r9
  unsigned int v135; // r10d
  int v136; // r11d
  _DWORD *v137; // r9
  _DWORD *v138; // rcx
  int v139; // eax
  unsigned int v140; // ecx
  int v141; // r10d
  int v142; // eax
  unsigned int v143; // r10d
  int v144; // r9d
  int v145; // eax
  int v146; // r9d
  int v147; // eax
  int v148; // r9d
  int v149; // eax
  int v150; // r9d
  int v151; // eax
  int v152; // r9d
  int v153; // eax
  SIZE_T v154; // r12
  unsigned int v155; // r14d
  LPVOID v156; // r13
  int v157; // edi
  unsigned int v158; // eax
  unsigned int v159; // ebx
  HANDLE v160; // rax
  _DWORD *v161; // rbx
  unsigned int v162; // r9d
  size_t v163; // rcx
  HANDLE v164; // rax
  _QWORD *v165; // rsi
  int v166; // edi
  unsigned __int64 v167; // rdi
  _BYTE *v168; // rax
  char *v169; // r14
  unsigned __int8 v170; // dl
  unsigned __int64 v171; // rcx
  unsigned int v172; // r8d
  int v173; // ebx
  unsigned __int8 *v174; // r10
  _BYTE *v175; // r9
  int v176; // r12d
  int v177; // r13d
  int v178; // eax
  int v179; // ebx
  char v180; // r11
  int v181; // r8d
  unsigned int v182; // ebx
  int v183; // ecx
  int v184; // eax
  unsigned __int64 v185; // r15
  _BYTE *v186; // r14
  int v187; // esi
  unsigned __int8 *v188; // rdi
  int v189; // edx
  int v190; // r11d
  int v191; // r10d
  int v192; // eax
  int v193; // r11d
  int v194; // r10d
  int v195; // ebx
  int v196; // r9d
  int v197; // ebx
  int v198; // r9d
  int v199; // ebx
  unsigned int v200; // r9d
  int v201; // ebx
  int v202; // r9d
  int v203; // ebx
  int v204; // r9d
  int v205; // ebx
  int v206; // r9d
  unsigned int v207; // ebx
  unsigned int v208; // r9d
  int v209; // ebx
  int v210; // r9d
  int v211; // ebx
  int v212; // r9d
  int v213; // ebx
  int v214; // r9d
  int v215; // ebx
  int v216; // r9d
  unsigned int v217; // ebx
  int v218; // r9d
  unsigned int v219; // edi
  HANDLE v220; // rax
  _DWORD *v221; // rax
  _DWORD *v222; // rbx
  HANDLE v223; // rax
  void *v224; // rax
  HANDLE v225; // rax
  _OWORD *v226; // rax
  HANDLE v227; // rax
  _QWORD *v228; // rax
  void *v229; // r14
  HANDLE v230; // rax
  void *v231; // r14
  HANDLE v232; // rax
  void *v233; // r14
  HANDLE v234; // rax
  HANDLE v235; // rax
  void *v236; // rbx
  HANDLE v237; // rax
  void *v238; // rbx
  HANDLE v239; // rax
  void *v240; // rbx
  HANDLE v241; // rax
  void *v242; // rbx
  HANDLE v243; // rax
  HANDLE v244; // rax
  const void **v245; // rsi
  int v246; // edi
  unsigned int v247; // eax
  unsigned int v248; // ebx
  HANDLE v249; // rax
  _DWORD *v250; // rbx
  SIZE_T v251; // rcx
  SIZE_T v252; // rcx
  HANDLE v253; // rax
  int v254; // ebx
  int v255; // eax
  int v256; // ecx
  unsigned int v257; // eax
  int v258; // eax
  unsigned int v259; // r9d
  unsigned int *v260; // rcx
  unsigned int v261; // esi
  int v262; // r10d
  int v263; // r10d
  size_t v264; // rax
  unsigned int *v265; // rcx
  unsigned int v266; // esi
  int v267; // r9d
  int v268; // r10d
  int v269; // r10d
  size_t v270; // rax
  int v271; // r11d
  unsigned int v272; // eax
  unsigned int v273; // ebx
  HANDLE v274; // rax
  unsigned int *v275; // rax
  unsigned int *v276; // rbx
  signed int v277; // eax
  unsigned int v278; // edx
  FARPROC v279; // rax
  int v280; // eax
  signed int v281; // edi
  SIZE_T v282; // r15
  unsigned __int64 v283; // r10
  unsigned __int64 v284; // rsi
  unsigned __int64 v285; // r8
  unsigned int v286; // ecx
  unsigned __int64 v287; // r14
  unsigned int v288; // eax
  unsigned int v289; // r9d
  _DWORD *v290; // rsi
  DirectUI *v291; // rbx
  unsigned int v292; // eax
  unsigned int v293; // r8d
  SIZE_T v294; // r13
  SIZE_T v295; // rcx
  unsigned int v296; // eax
  unsigned int v297; // ecx
  unsigned int v298; // eax
  int v299; // r8d
  HANDLE v300; // rax
  _QWORD *v301; // rbx
  HANDLE v302; // rax
  void *v303; // rax
  size_t v304; // rdi
  HANDLE v305; // rax
  void *v306; // rax
  const void *v307; // rdi
  HANDLE v308; // rax
  void *v309; // rax
  void *v310; // rsi
  HANDLE v311; // rax
  void *v312; // rsi
  HANDLE v313; // rax
  void *v314; // rsi
  HANDLE v315; // rax
  HANDLE v316; // rax
  _QWORD *v317; // rbx
  void *v318; // rsi
  HANDLE v319; // rax
  void *v320; // rsi
  HANDLE v321; // rax
  void *v322; // rsi
  HANDLE v323; // rax
  HANDLE v324; // rax
  unsigned __int8 *v325; // r15
  __int64 v326; // rdi
  SIZE_T v327; // rdi
  void *v328; // rdx
  DirectUI *v329; // rsi
  unsigned __int8 *v330; // r11
  _BYTE *v331; // r10
  int v332; // r9d
  int v333; // r13d
  int v334; // ebx
  char v335; // r8
  int v336; // eax
  unsigned int v337; // ebx
  unsigned int v338; // r8d
  int v339; // eax
  int v340; // eax
  int v341; // r8d
  SIZE_T v342; // r14
  int v343; // r15d
  _BYTE *v344; // rsi
  int v345; // r9d
  unsigned __int8 *v346; // rdi
  int v347; // r11d
  int v348; // r10d
  int v349; // eax
  int v350; // r11d
  int v351; // ebx
  int v352; // r10d
  unsigned int v353; // r8d
  int v354; // ebx
  unsigned int v355; // r8d
  int v356; // ebx
  int v357; // r8d
  unsigned int v358; // ebx
  int v359; // r8d
  int v360; // ebx
  int v361; // r8d
  unsigned int v362; // ebx
  int v363; // ecx
  int v364; // ebx
  unsigned int v365; // r9d
  int v366; // ebx
  int v367; // r9d
  unsigned int v368; // ebx
  int v369; // r9d
  unsigned int v370; // r8d
  int v371; // r9d
  int v372; // r8d
  int v373; // r9d
  unsigned int v374; // r8d
  int v375; // r9d
  int v376; // ecx
  int v377; // eax
  int v378; // ecx
  SIZE_T m; // rax
  int v380; // edi
  unsigned int v381; // r9d
  int *v382; // r15
  HANDLE v383; // rax
  int v384; // r13d
  int v385; // edi
  int v386; // r10d
  int v387; // r9d
  unsigned int v388; // r10d
  SIZE_T v389; // r14
  int v390; // r10d
  int v391; // r9d
  unsigned int v392; // r9d
  void *v393; // rbx
  void *v394; // r15
  SIZE_T v395; // r9
  void *v396; // r11
  int *v397; // r9
  unsigned __int64 v398; // r11
  int v399; // eax
  unsigned __int64 v400; // r9
  unsigned int v401; // r10d
  HANDLE v402; // rax
  void *v403; // rbx
  HANDLE v404; // rax
  _QWORD *v405; // rsi
  void *v406; // rbx
  HANDLE v407; // rax
  void *v408; // rbx
  HANDLE v409; // rax
  void *v410; // rbx
  HANDLE v411; // rax
  HANDLE v412; // rax
  void *v413; // rbx
  HANDLE v414; // rax
  void *v415; // rbx
  HANDLE v416; // rax
  _QWORD *v417; // rsi
  void *v418; // rbx
  HANDLE v419; // rax
  void *v420; // rbx
  HANDLE v421; // rax
  void *v422; // rbx
  HANDLE v423; // rax
  HANDLE v424; // rax
  void *v425; // rbx
  HANDLE v426; // rax
  int v427; // r9d
  int *v428; // rax
  unsigned __int64 v429; // rcx
  unsigned int v430; // r10d
  int v431; // r9d
  int v432; // r9d
  _QWORD *v433; // rax
  unsigned __int64 v434; // rcx
  unsigned int v435; // r10d
  int v436; // r9d
  int v437; // r9d
  _DWORD *v438; // rax
  unsigned __int64 v439; // rcx
  unsigned int v440; // r10d
  int v441; // r9d
  int v442; // r10d
  size_t v443; // r11
  unsigned int *v444; // rcx
  unsigned int v445; // ebx
  int v446; // r9d
  int v447; // r9d
  unsigned int *v448; // rax
  unsigned int v449; // ebx
  unsigned int *v450; // rcx
  unsigned int v451; // esi
  unsigned int v452; // r10d
  const void *v453; // r11
  int v454; // r9d
  int v455; // r9d
  _DWORD *v456; // rax
  int v457; // ecx
  int *v458; // r10
  unsigned __int64 v459; // r10
  unsigned int v460; // r9d
  int v461; // r11d
  int v462; // ebx
  _DWORD *v463; // r10
  void *v464; // rcx
  unsigned int v465; // r11d
  int *v466; // r10
  unsigned __int64 v467; // r10
  unsigned int v468; // r9d
  int v469; // r11d
  int v470; // ebx
  unsigned int *v471; // r10
  void *v472; // rcx
  unsigned int v473; // r11d
  void *v474; // rbx
  HANDLE v475; // rax
  void *v476; // rbx
  HANDLE v477; // rax
  HANDLE v478; // rax
  HANDLE v479; // rax
  int v480; // ebx
  int *v481; // r10
  unsigned __int64 v482; // r10
  unsigned int v483; // r9d
  int v484; // r11d
  _DWORD *v485; // r10
  _QWORD *v486; // rax
  unsigned int v487; // ecx
  unsigned int v488; // r9d
  int v489; // r13d
  _QWORD *v490; // r14
  unsigned int v491; // r12d
  int v492; // ebx
  LPVOID v493; // r9
  unsigned int v494; // eax
  unsigned int v495; // ebx
  HANDLE v496; // rax
  _DWORD *v497; // rsi
  unsigned int v498; // r11d
  void *v499; // rcx
  HANDLE v500; // rax
  int v501; // ebx
  int v502; // ebx
  size_t v503; // rsi
  _BYTE *v504; // rax
  char *v505; // r13
  unsigned __int8 *v506; // r8
  unsigned __int8 v507; // dl
  unsigned __int64 i; // rcx
  int v509; // ebx
  _BYTE *v510; // r9
  signed int v511; // r11d
  int v512; // r12d
  signed int v513; // eax
  int v514; // ebx
  char v515; // r10
  void *v516; // rcx
  int v517; // r8d
  int v518; // ecx
  unsigned int v519; // ebx
  int v520; // eax
  size_t v521; // rax
  int v522; // ecx
  unsigned __int8 *v523; // rsi
  int v524; // r15d
  _BYTE *v525; // r13
  int v526; // r8d
  int v527; // edx
  size_t v528; // r14
  int v529; // edi
  int v530; // r10d
  int v531; // r9d
  int v532; // eax
  int v533; // r10d
  int v534; // r9d
  int v535; // ebx
  int v536; // r11d
  int v537; // ebx
  int v538; // r11d
  int v539; // ebx
  unsigned int v540; // r11d
  int v541; // ebx
  int v542; // r11d
  int v543; // ebx
  int v544; // r11d
  int v545; // ebx
  int v546; // r11d
  unsigned int v547; // ebx
  unsigned int v548; // r11d
  int v549; // ebx
  int v550; // r11d
  int v551; // ebx
  int v552; // r11d
  int v553; // ebx
  int v554; // r11d
  int v555; // ebx
  int v556; // r11d
  unsigned int v557; // ebx
  int v558; // eax
  unsigned int v559; // ebx
  HANDLE v560; // rax
  _DWORD *v561; // rax
  _DWORD *v562; // rsi
  HANDLE v563; // rax
  void *v564; // rax
  HANDLE v565; // rax
  _OWORD *v566; // rax
  HANDLE v567; // rax
  _QWORD *v568; // rax
  void *v569; // r12
  HANDLE v570; // rax
  void *v571; // r12
  HANDLE v572; // rax
  void *v573; // r12
  HANDLE v574; // rax
  HANDLE v575; // rax
  void *v576; // rsi
  HANDLE v577; // rax
  void *v578; // rsi
  HANDLE v579; // rax
  void *v580; // rsi
  HANDLE v581; // rax
  void *v582; // rsi
  HANDLE v583; // rax
  HANDLE v584; // rax
  const void **v585; // rsi
  int v586; // ebx
  int v587; // r9d
  int v588; // r9d
  unsigned int v589; // eax
  unsigned int v590; // ebx
  HANDLE v591; // rax
  _DWORD *v592; // r15
  void *v593; // r12
  int v594; // eax
  int v595; // ecx
  int v596; // r9d
  unsigned int v597; // eax
  void *v598; // rcx
  void *v599; // rcx
  HANDLE v600; // rax
  int v601; // eax
  unsigned int v602; // r9d
  unsigned int *v603; // rcx
  int v604; // esi
  unsigned int v605; // r15d
  int v606; // eax
  int v607; // esi
  void *v608; // rax
  unsigned int *v609; // rcx
  unsigned int v610; // esi
  unsigned int v611; // r15d
  int v612; // r9d
  int v613; // eax
  int v614; // esi
  void *v615; // rax
  int v616; // r10d
  int v617; // r11d
  unsigned int v618; // eax
  unsigned int v619; // ebx
  HANDLE v620; // rax
  unsigned int *v621; // rax
  unsigned int *v622; // rsi
  signed int LastError; // eax
  unsigned int v624; // edx
  FARPROC ProcAddress; // rax
  int v626; // eax
  signed int v627; // ebx
  SIZE_T v628; // r13
  unsigned __int64 v629; // r10
  _DWORD *v630; // rsi
  unsigned __int64 v631; // r8
  unsigned int v632; // ecx
  __int64 v633; // r11
  unsigned __int64 v634; // r12
  unsigned int v635; // eax
  unsigned int v636; // r9d
  unsigned int v637; // eax
  unsigned int v638; // r8d
  unsigned int v639; // r9d
  __int64 v640; // rcx
  unsigned int v641; // eax
  unsigned int v642; // ecx
  unsigned int v643; // eax
  int v644; // r8d
  HANDLE v645; // rax
  _QWORD *v646; // rax
  size_t v647; // rsi
  HANDLE v648; // rax
  void *v649; // rax
  unsigned int v650; // eax
  size_t v651; // rbx
  HANDLE v652; // rax
  void *v653; // rax
  void *v654; // r14
  unsigned int v655; // eax
  unsigned int v656; // ebx
  HANDLE v657; // rax
  void *v658; // rax
  void *v659; // r14
  HANDLE v660; // rax
  void *v661; // r14
  HANDLE v662; // rax
  void *v663; // r14
  HANDLE v664; // rax
  HANDLE v665; // rax
  _QWORD *v666; // rsi
  void *v667; // r15
  HANDLE v668; // rax
  void *v669; // r15
  HANDLE v670; // rax
  HANDLE v671; // rax
  HANDLE v672; // rax
  size_t v673; // rbx
  unsigned __int64 v674; // r15
  void *v675; // rdx
  DirectUI *v676; // r12
  unsigned __int8 *v677; // r11
  _BYTE *v678; // r10
  int v679; // esi
  int v680; // r9d
  int v681; // r8d
  int v682; // r13d
  char v683; // di
  int v684; // eax
  unsigned int v685; // ebx
  unsigned int v686; // r9d
  int v687; // eax
  int v688; // eax
  unsigned __int64 v689; // r13
  _BYTE *v690; // r12
  int v691; // r14d
  int v692; // edi
  unsigned __int8 *v693; // r15
  int v694; // r11d
  int v695; // r10d
  int v696; // eax
  int v697; // r11d
  int v698; // ebx
  int v699; // r10d
  unsigned int v700; // r8d
  int v701; // ebx
  unsigned int v702; // r8d
  int v703; // ebx
  int v704; // r8d
  unsigned int v705; // ebx
  int v706; // r8d
  int v707; // ebx
  int v708; // r8d
  unsigned int v709; // ebx
  int v710; // ecx
  int v711; // ebx
  unsigned int v712; // r9d
  int v713; // ebx
  int v714; // r9d
  int v715; // ebx
  int v716; // r9d
  unsigned int v717; // r8d
  int v718; // r9d
  int v719; // r8d
  int v720; // r9d
  unsigned int v721; // r8d
  int v722; // r9d
  int v723; // ecx
  unsigned __int64 k; // rax
  int v725; // ebx
  unsigned int v726; // r9d
  _DWORD *v727; // r13
  HANDLE v728; // rax
  int v729; // ebx
  int v730; // r10d
  int v731; // r9d
  unsigned int v732; // r10d
  SIZE_T v733; // r12
  int v734; // r10d
  int v735; // r9d
  unsigned int v736; // r9d
  void *v737; // rsi
  void *v738; // r13
  SIZE_T v739; // r9
  void *v740; // r11
  int *v741; // r9
  unsigned __int64 v742; // r11
  int v743; // eax
  unsigned __int64 v744; // r9
  unsigned int v745; // r10d
  HANDLE v746; // rax
  void *v747; // rsi
  HANDLE v748; // rax
  _QWORD *v749; // rsi
  void *v750; // r15
  HANDLE v751; // rax
  void *v752; // r15
  HANDLE v753; // rax
  HANDLE v754; // rax
  HANDLE v755; // rax
  HANDLE v756; // rax
  void *v757; // rsi
  HANDLE v758; // rax
  void *v759; // rsi
  HANDLE v760; // rax
  void *v761; // rsi
  HANDLE v762; // rax
  void *v763; // rsi
  HANDLE v764; // rax
  HANDLE v765; // rax
  void *v766; // rsi
  HANDLE v767; // rax
  unsigned int *v768; // rbx
  unsigned int v769; // r9d
  int v770; // r10d
  __int64 v771; // r11
  int *v772; // rax
  int v773; // r9d
  int v774; // r9d
  _QWORD *v775; // rax
  SIZE_T dwBytes; // [rsp+38h] [rbp-D0h] BYREF
  char *v778; // [rsp+40h] [rbp-C8h]
  size_t v779; // [rsp+48h] [rbp-C0h] BYREF
  void *v780; // [rsp+50h] [rbp-B8h]
  __int64 v781; // [rsp+58h] [rbp-B0h]
  size_t v782; // [rsp+60h] [rbp-A8h] BYREF
  LPVOID lpMem; // [rsp+68h] [rbp-A0h]
  LPVOID v784; // [rsp+70h] [rbp-98h]
  int v785; // [rsp+78h] [rbp-90h]
  int v786; // [rsp+7Ch] [rbp-8Ch]
  void *v787; // [rsp+80h] [rbp-88h] BYREF
  unsigned int v788; // [rsp+88h] [rbp-80h]
  unsigned int v789; // [rsp+8Ch] [rbp-7Ch]
  int v790; // [rsp+90h] [rbp-78h]
  int v791; // [rsp+94h] [rbp-74h]
  unsigned int v792; // [rsp+98h] [rbp-70h]
  int v793; // [rsp+9Ch] [rbp-6Ch]
  SIZE_T v794; // [rsp+A0h] [rbp-68h] BYREF
  size_t v795; // [rsp+A8h] [rbp-60h] BYREF
  LPVOID v796; // [rsp+B0h] [rbp-58h]
  LPVOID j; // [rsp+B8h] [rbp-50h] BYREF
  void *v798; // [rsp+C0h] [rbp-48h] BYREF
  void *v799; // [rsp+C8h] [rbp-40h] BYREF
  LPVOID v800; // [rsp+D0h] [rbp-38h] BYREF
  unsigned int v801; // [rsp+D8h] [rbp-30h]
  unsigned int v802; // [rsp+DCh] [rbp-2Ch]
  int v803; // [rsp+E0h] [rbp-28h]
  size_t pcchLength; // [rsp+E8h] [rbp-20h] BYREF
  int v805; // [rsp+F0h] [rbp-18h]
  void *v806; // [rsp+F8h] [rbp-10h] BYREF
  int v807; // [rsp+100h] [rbp-8h]
  unsigned int v808; // [rsp+104h] [rbp-4h] BYREF
  unsigned int v809; // [rsp+108h] [rbp+0h] BYREF
  SIZE_T v810; // [rsp+110h] [rbp+8h] BYREF
  unsigned __int64 v811; // [rsp+118h] [rbp+10h]
  LPVOID v812; // [rsp+120h] [rbp+18h]
  int v813; // [rsp+128h] [rbp+20h]
  int v814; // [rsp+12Ch] [rbp+24h]
  unsigned int v815; // [rsp+130h] [rbp+28h]
  int v816; // [rsp+134h] [rbp+2Ch]
  int v817; // [rsp+138h] [rbp+30h]
  int v818; // [rsp+13Ch] [rbp+34h]
  unsigned int v819; // [rsp+140h] [rbp+38h] BYREF
  unsigned int v820; // [rsp+144h] [rbp+3Ch]
  int v821; // [rsp+148h] [rbp+40h]
  int v822; // [rsp+14Ch] [rbp+44h]
  int v823; // [rsp+150h] [rbp+48h]
  int v824; // [rsp+158h] [rbp+50h]
  int v825; // [rsp+15Ch] [rbp+54h]
  unsigned int v826; // [rsp+160h] [rbp+58h]
  int v827; // [rsp+164h] [rbp+5Ch]
  unsigned int v828; // [rsp+168h] [rbp+60h]
  unsigned int v829; // [rsp+16Ch] [rbp+64h] BYREF
  int v830; // [rsp+170h] [rbp+68h]
  DirectUI *v831; // [rsp+178h] [rbp+70h]
  _DWORD *v832; // [rsp+180h] [rbp+78h]
  unsigned int v833; // [rsp+188h] [rbp+80h]
  unsigned int v834; // [rsp+18Ch] [rbp+84h]
  unsigned int v835; // [rsp+190h] [rbp+88h]
  int v836; // [rsp+194h] [rbp+8Ch]
  int v837; // [rsp+198h] [rbp+90h]
  LPVOID v838; // [rsp+1A0h] [rbp+98h]
  unsigned int v839; // [rsp+1A8h] [rbp+A0h] BYREF
  unsigned int v840; // [rsp+1ACh] [rbp+A4h]
  unsigned __int64 v841; // [rsp+1B0h] [rbp+A8h]
  LPVOID v842; // [rsp+1B8h] [rbp+B0h]
  unsigned int v843; // [rsp+1C0h] [rbp+B8h]
  int v844; // [rsp+1C4h] [rbp+BCh]
  unsigned int v845; // [rsp+1C8h] [rbp+C0h] BYREF
  LPVOID v846; // [rsp+1D0h] [rbp+C8h]
  LPVOID v847; // [rsp+1D8h] [rbp+D0h]
  int v848; // [rsp+1E0h] [rbp+D8h]
  int v849; // [rsp+1E4h] [rbp+DCh]
  int v850; // [rsp+1E8h] [rbp+E0h]
  int v851; // [rsp+1F0h] [rbp+E8h]
  unsigned int v852; // [rsp+1F8h] [rbp+F0h]
  int v853; // [rsp+200h] [rbp+F8h]
  int v854; // [rsp+208h] [rbp+100h]
  int v855; // [rsp+20Ch] [rbp+104h]
  unsigned int v856; // [rsp+210h] [rbp+108h]
  int v857; // [rsp+214h] [rbp+10Ch]
  int v858; // [rsp+218h] [rbp+110h]
  int v859; // [rsp+21Ch] [rbp+114h]
  int v860; // [rsp+220h] [rbp+118h]
  int v861; // [rsp+224h] [rbp+11Ch]
  LPVOID v862; // [rsp+228h] [rbp+120h]
  int *v863; // [rsp+230h] [rbp+128h] BYREF
  int v864; // [rsp+238h] [rbp+130h]
  unsigned int v865; // [rsp+23Ch] [rbp+134h]
  int v866; // [rsp+240h] [rbp+138h]
  int v867; // [rsp+244h] [rbp+13Ch]
  int v868; // [rsp+248h] [rbp+140h]
  int v869; // [rsp+250h] [rbp+148h]
  int v870; // [rsp+254h] [rbp+14Ch]
  LPVOID v871; // [rsp+258h] [rbp+150h]
  size_t v872; // [rsp+260h] [rbp+158h]
  unsigned __int64 v873; // [rsp+268h] [rbp+160h]
  unsigned __int64 v874; // [rsp+270h] [rbp+168h]
  void *v875; // [rsp+278h] [rbp+170h]
  int *v876; // [rsp+280h] [rbp+178h]
  unsigned __int64 v877; // [rsp+288h] [rbp+180h]
  SIZE_T v878; // [rsp+290h] [rbp+188h]
  size_t Size; // [rsp+298h] [rbp+190h]
  size_t v880; // [rsp+2A0h] [rbp+198h]
  unsigned __int64 v881; // [rsp+2A8h] [rbp+1A0h]
  size_t v882; // [rsp+2B0h] [rbp+1A8h]
  void *Src; // [rsp+2B8h] [rbp+1B0h]
  void *v884; // [rsp+2C0h] [rbp+1B8h]
  unsigned __int64 v885; // [rsp+2C8h] [rbp+1C0h]
  int v886; // [rsp+2D0h] [rbp+1C8h]
  SIZE_T v887; // [rsp+2D8h] [rbp+1D0h]
  __int64 *v888; // [rsp+2E0h] [rbp+1D8h]
  __int64 v889; // [rsp+2E8h] [rbp+1E0h]
  _OWORD *v890; // [rsp+2F0h] [rbp+1E8h]
  __int64 v891; // [rsp+2F8h] [rbp+1F0h]
  size_t v892; // [rsp+300h] [rbp+1F8h]
  size_t v893; // [rsp+308h] [rbp+200h]
  HMODULE phModule; // [rsp+310h] [rbp+208h] BYREF
  int v895; // [rsp+318h] [rbp+210h]
  int *v896; // [rsp+320h] [rbp+218h]
  _QWORD *v897; // [rsp+328h] [rbp+220h]
  _DWORD *v898; // [rsp+330h] [rbp+228h]
  size_t v899; // [rsp+338h] [rbp+230h]
  unsigned int *v900; // [rsp+340h] [rbp+238h]
  _DWORD *v901; // [rsp+348h] [rbp+240h]
  __int64 v902; // [rsp+350h] [rbp+248h]
  void *v903; // [rsp+358h] [rbp+250h]
  void *v904; // [rsp+360h] [rbp+258h]
  unsigned __int64 v905; // [rsp+368h] [rbp+260h]
  unsigned __int64 v906; // [rsp+370h] [rbp+268h]
  size_t v907; // [rsp+378h] [rbp+270h]
  __int64 *v908; // [rsp+380h] [rbp+278h]
  __int64 v909; // [rsp+388h] [rbp+280h]
  _OWORD *v910; // [rsp+390h] [rbp+288h]
  __int64 v911; // [rsp+398h] [rbp+290h]
  void *v912; // [rsp+3A0h] [rbp+298h]
  void *v913; // [rsp+3A8h] [rbp+2A0h]
  HMODULE hModule; // [rsp+3B0h] [rbp+2A8h] BYREF
  unsigned int v915; // [rsp+3B8h] [rbp+2B0h]
  _QWORD v916[2]; // [rsp+3C0h] [rbp+2B8h] BYREF
  int v917; // [rsp+3D0h] [rbp+2C8h]
  unsigned __int64 v918; // [rsp+3D4h] [rbp+2CCh]
  _QWORD v919[2]; // [rsp+3E0h] [rbp+2D8h] BYREF
  int v920; // [rsp+3F0h] [rbp+2E8h]
  unsigned __int64 v921; // [rsp+3F4h] [rbp+2ECh]
  __int64 v922; // [rsp+400h] [rbp+2F8h]
  int *v923; // [rsp+408h] [rbp+300h]
  _QWORD *v924; // [rsp+410h] [rbp+308h]
  SIZE_T v925; // [rsp+418h] [rbp+310h] BYREF
  void *v926; // [rsp+420h] [rbp+318h] BYREF
  int v927; // [rsp+428h] [rbp+320h]

  v2 = a2;
  v876 = a2;
  v3 = IsLaptop();
  v837 = v3;
  v4 = 0;
  if ( !v3 )
    goto LABEL_1060;
  v927 = 0;
  v863 = 0LL;
  v814 = 0;
  v836 = 0;
  v806 = 0LL;
  v816 = 0;
  v835 = 0;
  v5 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v806, (__int64)v5);
  v875 = v806;
  if ( v806 )
  {
    v844 = 0;
    v782 = 0LL;
    lpMem = 0LL;
    v7 = 0LL;
    v811 = 0LL;
    v8 = 0LL;
    v812 = 0LL;
    Src = &unk_1805F9890;
    v813 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v10 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v803 = -1;
    v11 = (unsigned __int64)v10;
    v6 = -1073741801;
    if ( !v10 )
    {
      LODWORD(v778) = -1073741801;
      goto LABEL_83;
    }
    memcpy_0(v10, Src, Size);
    v12 = (unsigned int)Size;
    v7 = (void *)v11;
    v780 = (void *)v11;
    v884 = &unk_1805F9880;
    v880 = 8LL;
    v13 = GetProcessHeap();
    v14 = HeapAlloc(v13, 8u, 8uLL);
    v15 = v14;
    if ( !v14 )
    {
      LODWORD(v778) = -1073741801;
LABEL_8:
      v11 = 0LL;
      goto LABEL_83;
    }
    memcpy_0(v14, v884, v880);
    v16 = v880;
    v8 = v15;
    v787 = v15;
    v881 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v17 = RtlUIntAdd(4u, 4, (int *)&v925);
    v18 = v805;
    v6 = v17;
    LODWORD(v778) = v17;
    if ( v17 >= 0 )
      v18 = v925;
    v805 = v18;
    if ( v17 < 0 )
      goto LABEL_28;
    v19 = RtlUIntAdd(0, v18, (int *)&dwBytes);
    v6 = v19 | 0x10000000;
    LODWORD(v778) = v19 | 0x10000000;
    if ( v19 < 0 )
      goto LABEL_28;
    v20 = RtlUIntAdd(4u, v12, (int *)&v925);
    LODWORD(v778) = v20;
    v6 = v20;
    if ( v20 >= 0 )
      v21 = v925;
    v805 = v21;
    if ( v20 < 0 )
      goto LABEL_28;
    v22 = RtlUIntAdd(dwBytes, v21, (int *)&dwBytes);
    v6 = v23 | v22;
    LODWORD(v778) = v23 | v22;
    if ( (v23 | v22) < 0 )
      goto LABEL_28;
    v24 = RtlUIntAdd(4u, v16, (int *)&v925);
    LODWORD(v778) = v24;
    v6 = v24;
    if ( v24 >= 0 )
      v25 = v925;
    v805 = v25;
    if ( v24 < 0 )
      goto LABEL_28;
    v26 = RtlUIntAdd(dwBytes, v25, (int *)&dwBytes);
    v6 = v27 | v26;
    LODWORD(v778) = v27 | v26;
    if ( (v27 | v26) < 0 )
      goto LABEL_28;
    v28 = RtlUIntAdd(4u, 8, (int *)&v925);
    LODWORD(v778) = v28;
    v6 = v28;
    if ( v28 >= 0 )
      v29 = v925;
    v805 = v29;
    if ( v28 < 0
      || (v30 = RtlUIntAdd(dwBytes, v29, (int *)&dwBytes), v6 = v32 | v30, LODWORD(v778) = v32 | v30, (v32 | v30) < 0) )
    {
LABEL_28:
      v7 = (void *)v11;
      goto LABEL_8;
    }
    if ( StringCchLengthW(L"MobilePCPresentationSettings-EnablePresentationSettings", v31, &pcchLength) < 0 )
    {
      v6 = -1073741762;
LABEL_27:
      LODWORD(v778) = v6;
      goto LABEL_28;
    }
    v33 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (int *)&v925);
    LODWORD(v778) = v33;
    v6 = v33;
    if ( v33 >= 0 )
      v34 = v925;
    v805 = v34;
    if ( v33 < 0 )
      goto LABEL_28;
    v35 = RtlUIntAdd(dwBytes, v34, (int *)&dwBytes);
    v6 = v35 | 0x10000000;
    LODWORD(v778) = v35 | 0x10000000;
    if ( v35 < 0 )
      goto LABEL_28;
    v36 = RtlUIntAdd(4u, 4, (int *)&v925);
    LODWORD(v778) = v36;
    v6 = v36;
    if ( v36 >= 0 )
      v37 = v925;
    v805 = v37;
    if ( v36 < 0 )
      goto LABEL_28;
    v38 = RtlUIntAdd(dwBytes, v37, (int *)&dwBytes);
    v6 = v39 | v38;
    LODWORD(v778) = v39 | v38;
    if ( (v39 | v38) < 0 )
      goto LABEL_28;
    v40 = RtlUIntAdd(4u, 4, (int *)&v925);
    LODWORD(v778) = v40;
    v6 = v40;
    if ( v40 >= 0 )
      v41 = v925;
    v805 = v41;
    if ( v40 < 0 )
      goto LABEL_28;
    v42 = RtlUIntAdd(dwBytes, v41, (int *)&dwBytes);
    v6 = v43 | v42;
    LODWORD(v778) = v43 | v42;
    if ( (v43 | v42) < 0 )
      goto LABEL_28;
    HIDWORD(v782) = dwBytes;
    v44 = dwBytes;
    v45 = GetProcessHeap();
    v46 = HeapAlloc(v45, 8u, v44);
    if ( !v46 )
    {
      v6 = -1073741801;
      goto LABEL_27;
    }
    lpMem = v46;
    LODWORD(v782) = 0;
    v853 = 0;
    v6 = RtlULongLongAdd((unsigned __int64)v46, 4LL, (unsigned __int64 *)&v799);
    LODWORD(v778) = v6;
    if ( v6 < 0 )
      goto LABEL_28;
    if ( v47 + 2 > (_DWORD *)((char *)v47 + HIDWORD(v782)) )
    {
LABEL_45:
      v6 = -1073741789;
      goto LABEL_27;
    }
    v48 = v799;
    *v47 = 4;
    *v48 = v853;
    v49 = v782 + 1;
    LODWORD(v782) = v782 + 1;
    if ( (_DWORD)v12 )
    {
      if ( !lpMem )
      {
        v50 = RtlUIntAdd(4u, v12, (int *)&v925);
        v51 = v830;
        v11 = 0LL;
        LODWORD(v778) = v50;
        v6 = v50;
        if ( v50 >= 0 )
          v51 = v925;
        v830 = v51;
        if ( v50 >= 0 )
        {
          LODWORD(v778) = RtlUIntAdd(HIDWORD(v782), v51, (int *)&v782 + 1);
          v6 = (int)v778;
          if ( (int)v778 >= 0 )
          {
            LODWORD(v782) = v782 + 1;
            goto LABEL_65;
          }
        }
LABEL_64:
        if ( v6 < 0 )
        {
LABEL_82:
          v7 = v780;
LABEL_83:
          v782 = 0LL;
          v69 = lpMem;
          if ( lpMem )
          {
            v70 = GetProcessHeap();
            HeapFree(v70, 0, v69);
            lpMem = 0LL;
          }
          v811 = 0LL;
          v71 = v812;
          if ( v812 )
          {
            v72 = GetProcessHeap();
            HeapFree(v72, 0, v71);
            v812 = 0LL;
          }
          if ( v7 )
          {
            v73 = GetProcessHeap();
            HeapFree(v73, 0, v7);
          }
          if ( v8 )
          {
            v74 = GetProcessHeap();
            HeapFree(v74, 0, v8);
          }
          if ( v6 < 0 )
          {
            v3 = v837;
            v2 = v876;
            goto LABEL_1043;
          }
          if ( !v816 )
          {
LABEL_675:
            v480 = v836;
            v3 = v837;
            v915 = v835;
            v806 = (void *)v11;
            v2 = v876;
            v863 = (int *)v875;
            goto LABEL_1044;
          }
          v824 = 0;
          v795 = 0LL;
          v75 = 0LL;
          v796 = 0LL;
          v76 = 0LL;
          v841 = 0LL;
          v842 = 0LL;
          v903 = &unk_1805F9890;
          v882 = 160LL;
          v77 = GetProcessHeap();
          v78 = HeapAlloc(v77, 8u, 0xA0uLL);
          v79 = v78;
          if ( !v78 )
            goto LABEL_666;
          memcpy_0(v78, v903, v882);
          v80 = (unsigned int)v882;
          v75 = v79;
          v780 = v79;
          v904 = &unk_1805F9880;
          v872 = 8LL;
          v81 = GetProcessHeap();
          v82 = HeapAlloc(v81, 8u, 8uLL);
          v83 = v82;
          if ( !v82 )
            goto LABEL_666;
          memcpy_0(v82, v904, v872);
          v84 = v872;
          v76 = v83;
          v779 = (size_t)v83;
          v905 = __rdtsc();
          LODWORD(dwBytes) = 0;
          if ( (int)RtlUIntAdd(4u, 4, (int *)&v925) < 0 )
            goto LABEL_665;
          v817 = v925;
          if ( (int)RtlUIntAdd(0, v925, (int *)&dwBytes) < 0 )
            goto LABEL_665;
          if ( (int)RtlUIntAdd(v85, v80, (int *)&v925) < 0 )
            goto LABEL_665;
          v817 = v925;
          v86 = RtlUIntAdd(dwBytes, v925, (int *)&dwBytes);
          if ( (v88 | v86) < 0 )
            goto LABEL_665;
          if ( (int)RtlUIntAdd(v87, v84, (int *)&v925) < 0 )
            goto LABEL_665;
          v817 = v925;
          v89 = RtlUIntAdd(dwBytes, v925, (int *)&dwBytes);
          if ( (v91 | v89) < 0 )
            goto LABEL_665;
          if ( (int)RtlUIntAdd(v90, 8, (int *)&v925) < 0 )
            goto LABEL_665;
          v817 = v925;
          v92 = RtlUIntAdd(dwBytes, v925, (int *)&dwBytes);
          if ( (v93 | v92) < 0 )
            goto LABEL_665;
          HIDWORD(v795) = dwBytes;
          v94 = dwBytes;
          v95 = GetProcessHeap();
          v96 = HeapAlloc(v95, 8u, v94);
          if ( !v96 )
            goto LABEL_665;
          v796 = v96;
          LODWORD(v795) = 0;
          v868 = 4;
          if ( (int)RtlULongLongAdd((unsigned __int64)v96, 4LL, (unsigned __int64 *)&v799) < 0
            || v97 + 2 > (unsigned int *)((char *)v97 + HIDWORD(v795)) )
          {
            goto LABEL_665;
          }
          v99 = v799;
          *v97 = v98;
          *v99 = v868;
          v100 = v795 + 1;
          LODWORD(v795) = v795 + 1;
          if ( (_DWORD)v80 )
          {
            if ( !v796 )
            {
              if ( (int)RtlUIntAdd(v98, v80, (int *)&v925) < 0 )
                goto LABEL_665;
              v869 = v925;
              if ( (int)RtlUIntAdd(HIDWORD(v795), v925, (int *)&v795 + 1) < 0 )
                goto LABEL_665;
              v100 = v795 + 1;
              LODWORD(v795) = v795 + 1;
              goto LABEL_647;
            }
            v458 = (int *)v796;
            v800 = v796;
            if ( v100 )
            {
              while ( (int)RtlUIntAdd(4u, *v458, (int *)&v925) >= 0 )
              {
                v869 = v925;
                if ( (int)RtlULongLongAdd(v459, (unsigned int)v925, (unsigned __int64 *)&v800) < 0 )
                  break;
                v458 = (int *)v800;
                if ( v461 + 1 >= v460 )
                  goto LABEL_642;
              }
              goto LABEL_665;
            }
LABEL_642:
            v462 = RtlULongLongAdd((unsigned __int64)v458, 4LL, (unsigned __int64 *)&v799);
            if ( v462 < 0 || (char *)v463 + v80 + 4 > (char *)v796 + HIDWORD(v795) )
              goto LABEL_665;
            v464 = v799;
            *v463 = v80;
            memcpy_0(v464, v79, v80);
            v98 = 4;
            v100 = v795 + 1;
            LODWORD(v795) = v795 + 1;
          }
          else
          {
            v462 = -1073741811;
          }
          if ( v462 < 0 )
            goto LABEL_665;
LABEL_647:
          if ( v84 )
          {
            if ( !v796 )
            {
              if ( (int)RtlUIntAdd(v98, v84, (int *)&v925) < 0 )
                goto LABEL_665;
              v870 = v925;
              if ( (int)RtlUIntAdd(HIDWORD(v795), v925, (int *)&v795 + 1) < 0 )
                goto LABEL_665;
              v100 = v795 + 1;
              LODWORD(v795) = v795 + 1;
              goto LABEL_662;
            }
            v466 = (int *)v796;
            v800 = v796;
            if ( v100 )
            {
              while ( (int)RtlUIntAdd(4u, *v466, (int *)&v925) >= 0 )
              {
                v870 = v925;
                if ( (int)RtlULongLongAdd(v467, (unsigned int)v925, (unsigned __int64 *)&v800) < 0 )
                  break;
                v466 = (int *)v800;
                if ( v469 + 1 >= v468 )
                  goto LABEL_656;
              }
              goto LABEL_665;
            }
LABEL_656:
            v470 = RtlULongLongAdd((unsigned __int64)v466, 4LL, (unsigned __int64 *)&v799);
            if ( v470 < 0 || (char *)v471 + v84 + 4 > (char *)v796 + HIDWORD(v795) )
              goto LABEL_665;
            v472 = v799;
            *v471 = v84;
            memcpy_0(v472, v83, v84);
            v100 = v795 + 1;
            LODWORD(v795) = v795 + 1;
          }
          else
          {
            v470 = -1073741811;
          }
          if ( v470 < 0 )
            goto LABEL_665;
          v465 = 4;
LABEL_662:
          v906 = v905;
          if ( v796 )
          {
            v481 = (int *)v796;
            v800 = v796;
            if ( v100 )
            {
              while ( (int)RtlUIntAdd(4u, *v481, (int *)&v925) >= 0 )
              {
                v848 = v925;
                if ( (int)RtlULongLongAdd(v482, (unsigned int)v925, (unsigned __int64 *)&v800) < 0 )
                  break;
                v481 = (int *)v800;
                if ( v484 + 1 >= v483 )
                  goto LABEL_680;
              }
              goto LABEL_665;
            }
LABEL_680:
            if ( (int)RtlULongLongAdd((unsigned __int64)v481, 4LL, (unsigned __int64 *)&v799) < 0
              || v485 + 3 > (_DWORD *)((char *)v796 + HIDWORD(v795)) )
            {
              goto LABEL_665;
            }
            v486 = v799;
            *v485 = 8;
            *v486 = v906;
          }
          else
          {
            if ( (int)RtlUIntAdd(v465, 8, (int *)&v925) < 0 )
              goto LABEL_665;
            v848 = v925;
            if ( (int)RtlUIntAdd(HIDWORD(v795), v925, (int *)&v795 + 1) < 0 )
              goto LABEL_665;
          }
          LODWORD(v795) = v795 + 1;
          if ( (int)RtlUIntAdd(v473, v473, (int *)&v925) >= 0 )
          {
            v849 = v925;
            if ( (int)RtlUIntAdd(v487, 8, (int *)&v794) >= 0 )
            {
              v849 = v794;
              if ( (int)RtlUIntAdd(v488, v794, (int *)&v925) >= 0 )
              {
                v11 = 0LL;
                j = 0LL;
                v489 = 0;
                LODWORD(v794) = 0;
                v838 = 0LL;
                v490 = 0LL;
                v802 = 0;
                v806 = 0LL;
                v491 = 0;
                v800 = 0LL;
                v820 = 0;
                v847 = 0LL;
                v784 = 0LL;
                v873 = __rdtsc();
                v809 = 8;
                v492 = RtlUIntAdd(8u, SHIDWORD(v795), (int *)&v809);
                if ( v492 < 0 )
                  goto LABEL_698;
                v494 = (v809 + 7) & 0xFFFFFFF8;
                if ( v494 < v809 )
                {
                  v492 = -1073741675;
                  goto LABEL_698;
                }
                v809 = (v809 + 7) & 0xFFFFFFF8;
                v495 = v494;
                v496 = GetProcessHeap();
                v497 = HeapAlloc(v496, 8u, v495);
                if ( v497 )
                {
                  v926 = v497;
                  *v497 = v795;
                  v492 = RtlULongLongAdd((unsigned __int64)v497, 4LL, (unsigned __int64 *)&v926);
                  if ( v492 < 0
                    || (v499 = v926,
                        *(_DWORD *)v926 = HIDWORD(v795),
                        v492 = RtlULongLongAdd((unsigned __int64)v499, v498, (unsigned __int64 *)&v926),
                        v492 < 0) )
                  {
                    v493 = j;
                  }
                  else
                  {
                    *(_QWORD *)((char *)v497 + v809 - 8) = v873;
                    memcpy_0(v926, v796, HIDWORD(v795));
                    v491 = v809;
                    v493 = v497;
                    j = v497;
                    v497 = 0LL;
                  }
                  if ( !v497 )
                  {
LABEL_698:
                    v501 = v492 | 0x10000000;
                    if ( v501 < 0 )
                    {
LABEL_997:
                      v593 = v784;
                      goto LABEL_998;
                    }
                    v908 = 0LL;
                    v909 = 0LL;
                    v910 = 0LL;
                    v911 = 0LL;
                    v862 = 0LL;
                    v907 = 0LL;
                    if ( v493 )
                    {
                      v503 = v491;
                      pcchLength = v491;
                      if ( v491
                        && (v504 = DirectUI::HAlloc((DirectUI *)(v491 + 8LL)), v787 = v504, (v505 = v504) != 0LL) )
                      {
                        v506 = (unsigned __int8 *)j;
                        v507 = 0;
                        LOBYTE(v781) = 0;
                        for ( i = 0LL; i < v491; ++i )
                          v507 ^= *((_BYTE *)j + i);
                        LOBYTE(v781) = v507;
                        v793 = 0;
                        v926 = (void *)0xC81ECB17B1B54A58LL;
                        v509 = -1;
                        v789 = -1;
                        LODWORD(dwBytes) = 0;
                        v510 = v504;
                        v511 = 0;
                        v512 = 0;
                        v513 = v503 & 7;
                        if ( (v503 & 7) != 0 )
                        {
                          v514 = 0;
                          LODWORD(dwBytes) = 0;
                          v515 = 56;
                          do
                          {
                            v516 = v506 + 1;
                            v517 = *v506;
                            v798 = v516;
                            if ( v511 >= 4 )
                              v512 |= v517 << v515;
                            else
                              v514 |= v517 << (v515 - 32);
                            ++v511;
                            v515 -= 8;
                            v506 = (unsigned __int8 *)v798;
                          }
                          while ( v511 < v513 );
                          LODWORD(dwBytes) = v514;
                          v518 = 0;
                          v511 = v514 ^ 0xB17A307A;
                          v519 = v512 ^ 0x42F6B18D;
                          v793 = v511;
                          v789 = v512 ^ 0x42F6B18D;
                          if ( (v503 & 7) != 0 )
                          {
                            do
                            {
                              if ( v518 >= 4 )
                              {
                                v519 = __ROL4__(v519, 8);
                                *v510 = v519;
                              }
                              else
                              {
                                v511 = __ROL4__(v511, 8);
                                *v510 = v511;
                              }
                              ++v518;
                              ++v510;
                            }
                            while ( v518 < v513 );
                            v511 = v793;
                            v519 = v789;
                          }
                          v520 = v513 - 4;
                          if ( v520 <= 0 )
                          {
                            v509 = 0;
                            v789 = 0;
                            if ( v520 < 0 )
                            {
                              v511 = (unsigned int)v511 >> (-8 * v520) << (-8 * v520);
                              v793 = v511;
                            }
                          }
                          else
                          {
                            v509 = v519 >> (8 * (4 - v520)) << (8 * (4 - v520));
                            v789 = v509;
                          }
                        }
                        v521 = v503 >> 3;
                        if ( v503 >> 3 )
                        {
                          v522 = HIDWORD(v926);
                          v523 = v506 + 2;
                          v524 = dwBytes;
                          v525 = v510 + 7;
                          v526 = WORD1(v926);
                          v527 = HIWORD(HIDWORD(v926));
                          v528 = v521;
                          v529 = WORD2(v926);
                          do
                          {
                            v530 = *(v523 - 1) | (*(v523 - 2) << 8);
                            v531 = v523[2] << 8;
                            v532 = *v523;
                            v523 += 8;
                            v533 = *(v523 - 7) | ((v532 | (v530 << 8)) << 8);
                            v534 = *(v523 - 3) | ((*(v523 - 4) | ((*(v523 - 5) | v531) << 8)) << 8);
                            v535 = v534 ^ v509;
                            v536 = v533 ^ v522 ^ (v535 - 19032) ^ v511;
                            v537 = (__ROR4__(v536, 7) + v526 * __ROR4__(v536 ^ v522, 15)) ^ v535;
                            v538 = (v529 * __ROR4__(v537 - 1313519016, 9) - __ROR4__(v537, 10)) ^ v536;
                            v539 = (__ROL4__(v538, 5) + v527 * __ROL4__(v529 ^ v538, 4)) ^ v537;
                            v540 = (HIDWORD(v926) - (v539 ^ 0xB1B54A58)) ^ v538;
                            v541 = (v526 * (v540 - 19032) - (v540 >> 6)) ^ v539;
                            v542 = (19032 * (v529 ^ __ROR4__(v541, 15))) ^ v540;
                            v543 = (v529 * (v527 + __ROR4__(~v542, 3))) ^ v541;
                            v544 = (v543 - HIDWORD(v926) - 19032) ^ v542;
                            v545 = (v526 * (v527 ^ v544)) ^ __ROR4__(v544, 10) ^ v543;
                            v546 = __ROR4__(v545, 3) ^ (v529 * __ROL4__(v545 ^ 0x4A58, 6)) ^ v544;
                            v547 = (19032 * (__ROR4__(v546, 15) - v527)) ^ v545;
                            v548 = (v547 >> 15) ^ (19032 * __ROL4__(v547 - v529, 3)) ^ (v547 >> 1) ^ (19032 * (v527 ^ v547)) ^ v546;
                            v549 = (v526 * (v548 - v529) - (v548 >> 13)) ^ v547;
                            v550 = __ROR4__(v549, 11) ^ (v529 * __ROR4__(-1313519016 - v549, 9)) ^ v548;
                            v551 = (v550 - v527 + 1313519016) ^ v549;
                            v526 = WORD1(v926);
                            v552 = (19032 * (v551 ^ WORD1(v926)) - __ROR4__(v551, 7)) ^ v550;
                            v553 = (WORD1(v926) * __ROL4__(v527 ^ v552, 4) - __ROR4__(v552, 16)) ^ v551;
                            v554 = (__ROR4__(v553, 4) + v529 * __ROR4__(-1313519016 - v553, 10)) ^ v552;
                            v555 = __ROR4__(v554, 9) ^ (v527 * __ROR4__(v554 + 1313519016, 4)) ^ v553;
                            v556 = (19032 * __ROL4__(v555 ^ HIDWORD(v926), 8) - __ROL4__(v555, 2)) ^ v554;
                            v557 = (WORD1(v926) * __ROR4__(HIDWORD(v926) - v556, 11) - __ROR4__(v556, 12)) ^ v555;
                            v522 = HIDWORD(v926);
                            v558 = (v557 >> 8) ^ (v529 * (WORD1(v926) ^ v557)) ^ v556;
                            v793 = v524 ^ v558;
                            v789 = v558 ^ HIDWORD(v926) ^ v557 ^ v512 ^ 0xB1B54A58;
                            v524 = v533;
                            *(v525 - 4) = v793;
                            v512 = v534;
                            v793 = __ROR4__(v793, 8);
                            *v525 = v789;
                            v525 += 8;
                            v789 = __ROR4__(v789, 8);
                            *(v525 - 13) = v793;
                            v793 = __ROR4__(v793, 8);
                            *(v525 - 9) = v789;
                            v789 = __ROR4__(v789, 8);
                            *(v525 - 14) = v793;
                            v793 = __ROR4__(v793, 8);
                            *(v525 - 10) = v789;
                            v789 = __ROR4__(v789, 8);
                            *(v525 - 15) = v793;
                            *(v525 - 11) = v789;
                            v511 = __ROR4__(v793, 8);
                            v509 = __ROR4__(v789, 8);
                            v793 = v511;
                            v789 = v509;
                            --v528;
                          }
                          while ( v528 );
                          v490 = v806;
                          v507 = v781;
                          v11 = (unsigned __int64)v806;
                          v6 = (int)v778;
                          v503 = pcchLength;
                          v505 = (char *)v787;
                        }
                        v559 = v503 + 8;
                        *(_QWORD *)&v505[v503] = v507;
                        v862 = v505;
                        v907 = v503 + 8;
                        v908 = &qword_1805F9888;
                        v909 = 8LL;
                        v911 = 160LL;
                        v910 = xmmword_1805F97E0;
                        v560 = GetProcessHeap();
                        v561 = HeapAlloc(v560, 8u, 0x30uLL);
                        v562 = v561;
                        if ( v561 )
                        {
                          *v561 = v559;
                          v563 = GetProcessHeap();
                          v564 = HeapAlloc(v563, 8u, v559);
                          if ( v564 )
                          {
                            *((_QWORD *)v562 + 1) = v564;
                            memcpy_0(v564, v505, v559);
                            v562[4] = 160;
                            v565 = GetProcessHeap();
                            v566 = HeapAlloc(v565, 8u, 0xA0uLL);
                            if ( !v566 )
                              goto LABEL_730;
                            *((_QWORD *)v562 + 3) = v566;
                            *v566 = xmmword_1805F97E0[0];
                            v566[1] = xmmword_1805F97E0[1];
                            v566[2] = xmmword_1805F97E0[2];
                            v566[3] = xmmword_1805F97E0[3];
                            v566[4] = xmmword_1805F97E0[4];
                            v566[5] = xmmword_1805F97E0[5];
                            v566[6] = xmmword_1805F97E0[6];
                            v566[7] = xmmword_1805F97E0[7];
                            v566[8] = xmmword_1805F97E0[8];
                            v566[9] = xmmword_1805F97E0[9];
                            v562[8] = 8;
                            v567 = GetProcessHeap();
                            v568 = HeapAlloc(v567, 8u, 8uLL);
                            if ( v568 )
                            {
                              *((_QWORD *)v562 + 5) = v568;
                              v11 = (unsigned __int64)v562;
                              *v568 = qword_1805F9888;
                              v502 = 0;
                              v562 = 0LL;
                            }
                            else
                            {
LABEL_730:
                              v502 = -1073741801;
                            }
                          }
                          else
                          {
                            v502 = -1073741801;
                          }
                          if ( v562 )
                          {
                            v569 = (void *)*((_QWORD *)v562 + 1);
                            if ( v569 )
                            {
                              v570 = GetProcessHeap();
                              HeapFree(v570, 0, v569);
                              *((_QWORD *)v562 + 1) = 0LL;
                            }
                            v571 = (void *)*((_QWORD *)v562 + 3);
                            if ( v571 )
                            {
                              v572 = GetProcessHeap();
                              HeapFree(v572, 0, v571);
                              *((_QWORD *)v562 + 3) = 0LL;
                            }
                            v573 = (void *)*((_QWORD *)v562 + 5);
                            if ( v573 )
                            {
                              v574 = GetProcessHeap();
                              HeapFree(v574, 0, v573);
                              *((_QWORD *)v562 + 5) = 0LL;
                            }
                            v575 = GetProcessHeap();
                            HeapFree(v575, 0, v562);
                          }
                        }
                        else
                        {
                          v502 = -1073741801;
                        }
                        if ( v502 >= 0 )
                        {
                          v847 = (LPVOID)v11;
                          v11 = 0LL;
                        }
                      }
                      else
                      {
                        v502 = -1073741823;
                      }
                      v576 = v862;
                      if ( v862 )
                      {
                        v577 = GetProcessHeap();
                        HeapFree(v577, 0, v576);
                        v862 = 0LL;
                      }
                      if ( v11 )
                      {
                        v578 = *(void **)(v11 + 8);
                        if ( v578 )
                        {
                          v579 = GetProcessHeap();
                          HeapFree(v579, 0, v578);
                          *(_QWORD *)(v11 + 8) = 0LL;
                        }
                        v580 = *(void **)(v11 + 24);
                        if ( v580 )
                        {
                          v581 = GetProcessHeap();
                          HeapFree(v581, 0, v580);
                          *(_QWORD *)(v11 + 24) = 0LL;
                        }
                        v582 = *(void **)(v11 + 40);
                        if ( v582 )
                        {
                          v583 = GetProcessHeap();
                          HeapFree(v583, 0, v582);
                          *(_QWORD *)(v11 + 40) = 0LL;
                        }
                        v584 = GetProcessHeap();
                        HeapFree(v584, 0, (LPVOID)v11);
                      }
                      v489 = v794;
                    }
                    else
                    {
                      v502 = -1073741811;
                    }
                    v501 = v502 | 0x10000000;
                    if ( v501 < 0 )
                    {
                      v11 = 0LL;
                      goto LABEL_997;
                    }
                    v585 = (const void **)v847;
                    LODWORD(dwBytes) = 4;
                    v11 = 0LL;
                    v586 = RtlUIntAdd(4u, *(_DWORD *)v847, (int *)&dwBytes);
                    if ( v586 < 0
                      || (v586 = RtlUIntAdd(dwBytes, v587, (int *)&dwBytes), v586 < 0)
                      || (v586 = RtlUIntAdd(dwBytes, *((_DWORD *)v585 + 4), (int *)&dwBytes), v586 < 0)
                      || (v586 = RtlUIntAdd(dwBytes, v588, (int *)&dwBytes), v586 < 0) )
                    {
                      v589 = v818;
                    }
                    else
                    {
                      v586 = RtlUIntAdd(dwBytes, *((_DWORD *)v585 + 8), (int *)&dwBytes);
                      v589 = v818;
                      if ( v586 >= 0 )
                        v589 = dwBytes;
                      v818 = v589;
                    }
                    if ( v586 < 0 )
                    {
                      v593 = v784;
                    }
                    else
                    {
                      v590 = v589;
                      v591 = GetProcessHeap();
                      v592 = HeapAlloc(v591, 8u, v590);
                      if ( v592 )
                      {
                        *v592 = *(_DWORD *)v585;
                        v787 = v592;
                        v586 = RtlULongLongAdd((unsigned __int64)v592, 4LL, (unsigned __int64 *)&v787);
                        if ( v586 < 0 )
                          goto LABEL_779;
                        memcpy_0(v787, v585[1], *(unsigned int *)v585);
                        v586 = RtlULongLongAdd((unsigned __int64)v787, *(unsigned int *)v585, (unsigned __int64 *)&v787);
                        if ( v586 < 0 )
                          goto LABEL_779;
                        v598 = v787;
                        *(_DWORD *)v787 = *((_DWORD *)v585 + 4);
                        v586 = RtlULongLongAdd((unsigned __int64)v598, 4LL, (unsigned __int64 *)&v787);
                        if ( v586 < 0
                          || (memcpy_0(v787, v585[3], *((unsigned int *)v585 + 4)),
                              v586 = RtlULongLongAdd(
                                       (unsigned __int64)v787,
                                       *((unsigned int *)v585 + 4),
                                       (unsigned __int64 *)&v787),
                              v586 < 0)
                          || (v599 = v787,
                              *(_DWORD *)v787 = *((_DWORD *)v585 + 8),
                              v586 = RtlULongLongAdd((unsigned __int64)v599, 4LL, (unsigned __int64 *)&v787),
                              v586 < 0)
                          || (memcpy_0(v787, v585[5], *((unsigned int *)v585 + 8)),
                              v586 = RtlULongLongAdd(
                                       (unsigned __int64)v787,
                                       *((unsigned int *)v585 + 8),
                                       (unsigned __int64 *)&v787),
                              v586 < 0) )
                        {
LABEL_779:
                          v593 = v784;
                        }
                        else
                        {
                          v489 = v818;
                          v593 = v592;
                          v784 = v592;
                          v592 = 0LL;
                        }
                        if ( v592 )
                        {
                          v600 = GetProcessHeap();
                          HeapFree(v600, 0, v592);
                        }
                      }
                      else
                      {
                        v593 = v784;
                        v586 = -1073741801;
                      }
                      v11 = 0LL;
                    }
                    v501 = v586 | 0x10000000;
                    if ( v501 < 0 )
                      goto LABEL_998;
                    v912 = 0LL;
                    v850 = 0;
                    v913 = 0LL;
                    v860 = 0;
                    v819 = 8;
                    v594 = RtlUIntAdd(8u, v925, (int *)&v819);
                    v501 = v596 | v594;
                    if ( (v596 | v594) >= 0 )
                    {
                      v597 = (v819 + 7) & 0xFFFFFFF8;
                      if ( v597 >= v819 )
                      {
                        v845 = (v819 + 7) & 0xFFFFFFF8;
                        v601 = RtlUIntAdd(v597, v595, (int *)&v845);
                        v602 = v833;
                        v501 = v601;
                        if ( v601 >= 0 )
                          v602 = v845;
                        v833 = v602;
                      }
                      else
                      {
                        v501 = -1073741675;
                      }
                      if ( v501 < 0 )
                        goto LABEL_998;
                      if ( !v796 || (unsigned int)v795 <= 1 )
                        goto LABEL_788;
                      v603 = (unsigned int *)v796;
                      v604 = 0;
                      v926 = v796;
                      do
                      {
                        v605 = *v603;
                        v501 = RtlULongLongAdd((unsigned __int64)v603, 4LL, (unsigned __int64 *)&v926);
                        if ( v501 < 0 )
                        {
                          v11 = 0LL;
                          goto LABEL_799;
                        }
                        v606 = RtlULongLongAdd((unsigned __int64)v926, v605, (unsigned __int64 *)&v926);
                        v11 = 0LL;
                        v501 = v606;
                        if ( v606 < 0 )
                          goto LABEL_799;
                        v603 = (unsigned int *)v926;
                        ++v604;
                      }
                      while ( !v604 );
                      v607 = *(_DWORD *)v926;
                      v501 = RtlULongLongAdd((unsigned __int64)v926, 4LL, (unsigned __int64 *)&v926);
                      if ( v501 >= 0 )
                      {
                        v608 = v926;
                        v850 = v607;
                        if ( !v607 )
                          v608 = 0LL;
                        v912 = v608;
                      }
LABEL_799:
                      if ( v501 < 0 )
                        goto LABEL_998;
                      if ( (unsigned int)v795 > 2 )
                      {
                        v609 = (unsigned int *)v796;
                        v610 = 0;
                        v926 = v796;
                        do
                        {
                          v611 = *v609;
                          v501 = RtlULongLongAdd((unsigned __int64)v609, 4LL, (unsigned __int64 *)&v926);
                          if ( v501 < 0 )
                          {
                            v11 = 0LL;
                            goto LABEL_810;
                          }
                          v613 = RtlULongLongAdd((unsigned __int64)v926, v611, (unsigned __int64 *)&v926);
                          v11 = 0LL;
                          v501 = v613;
                          if ( v613 < 0 )
                            goto LABEL_810;
                          v609 = (unsigned int *)v926;
                          ++v610;
                        }
                        while ( v610 < 2 );
                        v614 = *(_DWORD *)v926;
                        v501 = RtlULongLongAdd((unsigned __int64)v926, 4LL, (unsigned __int64 *)&v926);
                        if ( v501 >= 0 )
                        {
                          v615 = v926;
                          v860 = v614;
                          if ( !v614 )
                            v615 = 0LL;
                          v913 = v615;
                        }
LABEL_810:
                        if ( v501 < 0 )
                          goto LABEL_998;
                        LODWORD(dwBytes) = 4;
                        v501 = RtlUIntAdd(4u, v612, (int *)&dwBytes);
                        if ( v501 < 0
                          || (v501 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v501 < 0)
                          || (v501 = RtlUIntAdd(dwBytes, v616, (int *)&dwBytes), v501 < 0)
                          || (v501 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v501 < 0) )
                        {
                          v618 = v834;
                        }
                        else
                        {
                          v501 = RtlUIntAdd(dwBytes, v617, (int *)&dwBytes);
                          v618 = v834;
                          if ( v501 >= 0 )
                            v618 = dwBytes;
                          v834 = v618;
                        }
                        if ( v501 < 0 )
                          goto LABEL_998;
                        if ( v618 > 0x400000 )
                        {
                          v501 = -2147418113;
LABEL_998:
                          v747 = j;
                          if ( j )
                          {
                            v748 = GetProcessHeap();
                            HeapFree(v748, 0, v747);
                          }
                          v749 = v847;
                          if ( v847 )
                          {
                            v750 = (void *)*((_QWORD *)v847 + 1);
                            if ( v750 )
                            {
                              v751 = GetProcessHeap();
                              HeapFree(v751, 0, v750);
                              v749[1] = 0LL;
                            }
                            v752 = (void *)v749[3];
                            if ( v752 )
                            {
                              v753 = GetProcessHeap();
                              HeapFree(v753, 0, v752);
                              v749[3] = 0LL;
                            }
                            v11 = v749[5];
                            if ( v11 )
                            {
                              v754 = GetProcessHeap();
                              HeapFree(v754, 0, (LPVOID)v11);
                              v11 = 0LL;
                              v749[5] = 0LL;
                            }
                            v755 = GetProcessHeap();
                            HeapFree(v755, 0, v749);
                            v847 = (LPVOID)v11;
                          }
                          if ( v593 )
                          {
                            v756 = GetProcessHeap();
                            HeapFree(v756, 0, v593);
                          }
                          v757 = v838;
                          if ( v838 )
                          {
                            v758 = GetProcessHeap();
                            HeapFree(v758, 0, v757);
                          }
                          if ( v490 )
                          {
                            v759 = (void *)v490[1];
                            if ( v759 )
                            {
                              v760 = GetProcessHeap();
                              HeapFree(v760, 0, v759);
                              v490[1] = v11;
                            }
                            v761 = (void *)v490[3];
                            if ( v761 )
                            {
                              v762 = GetProcessHeap();
                              HeapFree(v762, 0, v761);
                              v490[3] = v11;
                            }
                            v763 = (void *)v490[5];
                            if ( v763 )
                            {
                              v764 = GetProcessHeap();
                              HeapFree(v764, 0, v763);
                              v490[5] = v11;
                            }
                            v765 = GetProcessHeap();
                            HeapFree(v765, 0, v490);
                          }
                          v766 = v800;
                          if ( v800 )
                          {
                            v767 = GetProcessHeap();
                            HeapFree(v767, 0, v766);
                          }
                          if ( v501 >= 0 )
                          {
                            if ( (_DWORD)v841 )
                            {
                              v768 = (unsigned int *)v842;
                              if ( v842 )
                              {
                                pcchLength = (size_t)v842;
                                if ( (int)RtlULongLongAdd((unsigned __int64)v842, 4LL, &pcchLength) >= 0 )
                                {
                                  v772 = (int *)pcchLength;
                                  v886 = v770;
                                  if ( !v770 )
                                    v772 = (int *)v11;
                                  v923 = v772;
                                  if ( v770 == (_DWORD)v771 )
                                  {
                                    v824 = *v772;
                                    if ( v824 >= 0 && v769 > 1 )
                                    {
                                      for ( j = v768;
                                            (int)RtlULongLongAdd((unsigned __int64)v768, v771, (unsigned __int64 *)&j) >= 0
                                         && (int)RtlULongLongAdd((unsigned __int64)j, *v768, (unsigned __int64 *)&j) >= 0;
                                            v768 = (unsigned int *)j )
                                      {
                                        if ( v773 != -1 )
                                        {
                                          if ( (int)RtlULongLongAdd((unsigned __int64)j, v771, (unsigned __int64 *)&j) >= 0 )
                                          {
                                            v775 = j;
                                            v895 = v774;
                                            if ( !v774 )
                                              v775 = (_QWORD *)v11;
                                            v924 = v775;
                                            if ( v774 == 8 )
                                              v922 = *v775;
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
                          v75 = v780;
                          v76 = (void *)v779;
                          goto LABEL_667;
                        }
                        v802 = v618;
                      }
                      else
                      {
LABEL_788:
                        v501 = -1073741811;
                      }
                    }
                    if ( v501 < 0 )
                      goto LABEL_998;
                    v619 = v802;
                    v620 = GetProcessHeap();
                    v621 = (unsigned int *)HeapAlloc(v620, 8u, v619);
                    v622 = v621;
                    if ( !v621 )
                    {
                      v501 = -805306345;
                      goto LABEL_998;
                    }
                    v838 = v621;
                    v11 = (unsigned __int64)v784;
                    if ( !v784 )
                    {
                      v501 = -2147024809;
                      v593 = 0LL;
                      goto LABEL_998;
                    }
                    v919[0] = v784;
                    v11 = 0LL;
                    v920 = v489;
                    v919[1] = v621;
                    v921 = v802;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                      && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                    {
                      v626 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v919);
                      v624 = v802;
                      v501 = v626 | 0x10000000;
                      if ( v626 >= 0 )
                        v624 = v921;
                      v802 = v624;
                    }
                    else
                    {
                      LastError = GetLastError();
                      v501 = LastError;
                      if ( LastError > 0 )
                        v501 = (unsigned __int16)LastError | 0x80070000;
                      if ( v501 >= 0 )
                        v501 = -2147467259;
                      v624 = v802;
                    }
                    if ( v501 == -805306333 )
                    {
                      v501 = -2147024774;
                      goto LABEL_997;
                    }
                    if ( v501 < 0 )
                      goto LABEL_997;
                    pcchLength = 0LL;
                    if ( v624 < 4 )
                    {
                      v627 = -1073741762;
                      goto LABEL_849;
                    }
                    v628 = *v622;
                    v629 = -1LL;
                    v11 = -1LL;
                    if ( v622 + 1 >= v622 )
                      v11 = (unsigned __int64)(v622 + 1);
                    v627 = v622 + 1 < v622 ? 0xC0000095 : 0;
                    if ( v622 + 1 < v622 )
                      goto LABEL_848;
                    if ( v624 - 4 >= (unsigned int)v628 )
                    {
                      v631 = -1LL;
                      if ( v11 + v628 >= v11 )
                        v631 = v11 + v628;
                      v627 = v11 + v628 < v11 ? 0xC0000095 : 0;
                      if ( v11 + v628 < v11 )
                        goto LABEL_848;
                      v632 = -1;
                      if ( (unsigned int)v628 < 0xFFFFFFFC )
                        v632 = v628 + 4;
                      v627 = (unsigned int)v628 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                      if ( (unsigned int)(v628 + 4) < 4 )
                        goto LABEL_848;
                      if ( v624 - v632 >= 4 )
                      {
                        v633 = *(unsigned int *)v631;
                        LODWORD(v925) = *(_DWORD *)v631;
                        v634 = -1LL;
                        if ( v631 + 4 >= v631 )
                          v634 = v631 + 4;
                        v627 = v631 + 4 < v631 ? 0xC0000095 : 0;
                        if ( v631 + 4 < v631 )
                          goto LABEL_848;
                        v635 = v632 + 4;
                        v636 = -1;
                        if ( v632 + 4 >= v632 )
                          v636 = v632 + 4;
                        v627 = v635 < v632 ? 0xC0000095 : 0;
                        if ( v635 < v632 )
                          goto LABEL_848;
                        if ( v624 - v636 >= (unsigned int)v633 )
                        {
                          if ( v634 + v633 >= v634 )
                            v629 = v634 + v633;
                          v627 = v634 + v633 < v634 ? 0xC0000095 : 0;
                          if ( v634 + v633 < v634 )
                            goto LABEL_848;
                          v637 = v636 + v633;
                          v638 = -1;
                          if ( v636 + (unsigned int)v633 >= v636 )
                            v638 = v636 + v633;
                          v627 = v637 < v636 ? 0xC0000095 : 0;
                          if ( v637 < v636 )
                            goto LABEL_848;
                          if ( v624 - v638 >= 4 )
                          {
                            v639 = *(_DWORD *)v629;
                            LODWORD(v794) = *(_DWORD *)v629;
                            v640 = -1LL;
                            if ( v629 + 4 >= v629 )
                              v640 = v629 + 4;
                            v627 = v629 + 4 < v629 ? 0xC0000095 : 0;
                            v798 = (void *)v640;
                            if ( v629 + 4 < v629 )
                              goto LABEL_848;
                            v641 = v638 + 4;
                            v642 = -1;
                            if ( v638 + 4 >= v638 )
                              v642 = v638 + 4;
                            v627 = v641 < v638 ? 0xC0000095 : 0;
                            if ( v641 < v638 )
                              goto LABEL_848;
                            if ( v624 - v642 >= v639 )
                            {
                              v643 = v642 + v639;
                              v644 = -1;
                              if ( v642 + v639 >= v642 )
                                v644 = v642 + v639;
                              v627 = v643 < v642 ? 0xC0000095 : 0;
                              if ( v643 < v642 )
                                goto LABEL_848;
                              if ( v624 == v644 && v639 + (_DWORD)v633 + (_DWORD)v628 + 12LL == v624 )
                              {
                                v645 = GetProcessHeap();
                                v646 = HeapAlloc(v645, 8u, 0x30uLL);
                                v647 = (size_t)v646;
                                if ( !v646 )
                                {
                                  v627 = -1073741801;
                                  v11 = 0LL;
LABEL_910:
                                  v490 = (_QWORD *)pcchLength;
                                  v666 = 0LL;
                                  if ( v627 < 0 )
                                  {
                                    v666 = (_QWORD *)pcchLength;
                                    v490 = 0LL;
                                  }
                                  v806 = v490;
                                  if ( v666 )
                                  {
                                    v667 = (void *)v666[1];
                                    if ( v667 )
                                    {
                                      v668 = GetProcessHeap();
                                      HeapFree(v668, 0, v667);
                                      v666[1] = 0LL;
                                    }
                                    v669 = (void *)v666[3];
                                    if ( v669 )
                                    {
                                      v670 = GetProcessHeap();
                                      HeapFree(v670, 0, v669);
                                      v666[3] = 0LL;
                                    }
                                    v11 = v666[5];
                                    if ( v11 )
                                    {
                                      v671 = GetProcessHeap();
                                      HeapFree(v671, 0, (LPVOID)v11);
                                      v11 = 0LL;
                                      v666[5] = 0LL;
                                    }
                                    v672 = GetProcessHeap();
                                    HeapFree(v672, 0, v666);
                                    v806 = v490;
                                  }
LABEL_849:
                                  v501 = v627 | 0x10000000;
                                  if ( v501 < 0 )
                                    goto LABEL_997;
                                  v832 = (_DWORD *)v11;
                                  v630 = (_DWORD *)v11;
                                  v874 = v11;
                                  if ( !v490
                                    || (v673 = v490[1], (pcchLength = v673) == 0)
                                    || *(_DWORD *)v490 == (_DWORD)v11 )
                                  {
                                    v501 = -805306355;
                                    goto LABEL_997;
                                  }
                                  if ( *(_DWORD *)v490 )
                                  {
                                    v674 = *(unsigned int *)v490 - 8LL;
                                    v798 = (void *)v674;
                                    v810 = (SIZE_T)DirectUI::HAlloc((DirectUI *)v674);
                                    v676 = (DirectUI *)v810;
                                    if ( v810 )
                                    {
                                      LOBYTE(v781) = 0;
                                      v791 = 0;
                                      v926 = (void *)0x7F1137FAB69605ELL;
                                      LOBYTE(v675) = 0;
                                      v677 = (unsigned __int8 *)v673;
                                      v678 = (_BYTE *)v810;
                                      v679 = 0;
                                      v680 = 0;
                                      v681 = v674 & 7;
                                      if ( (v674 & 7) != 0 )
                                      {
                                        v803 = 0;
                                        v786 = -1;
                                        v682 = 0;
                                        v683 = 56;
                                        do
                                        {
                                          v684 = *v677;
                                          if ( v680 >= 4 )
                                            v682 |= v684 << v683;
                                          else
                                            v679 |= v684 << (v683 - 32);
                                          ++v680;
                                          v683 -= 8;
                                          ++v677;
                                        }
                                        while ( v680 < v681 );
                                        v6 = (int)v778;
                                        v803 = v682;
                                        v685 = v679 ^ 0x92F65A5;
                                        v686 = v682 ^ 0x699A899C;
                                        v791 = v679 ^ 0x92F65A5;
                                        v687 = 0;
                                        v786 = v682 ^ 0x699A899C;
                                        if ( (v674 & 7) != 0 )
                                        {
                                          do
                                          {
                                            if ( v687 >= 4 )
                                            {
                                              v686 = __ROL4__(v686, 8);
                                              *v678 = v686;
                                            }
                                            else
                                            {
                                              v685 = __ROL4__(v685, 8);
                                              *v678 = v685;
                                            }
                                            ++v687;
                                            ++v678;
                                          }
                                          while ( v687 < v681 );
                                          v685 = v791;
                                          v686 = v786;
                                        }
                                        v688 = v681 - 4;
                                        if ( v681 - 4 <= 0 )
                                        {
                                          v786 = 0;
                                          v680 = 0;
                                          if ( v688 < 0 )
                                          {
                                            v685 = v685 >> (-8 * v688) << (-8 * v688);
                                            v791 = v685;
                                          }
                                        }
                                        else
                                        {
                                          v680 = v686 >> (8 * (4 - v688)) << (8 * (4 - v688));
                                          v786 = v680;
                                        }
                                      }
                                      else
                                      {
                                        v786 = 0;
                                        v685 = 0;
                                      }
                                      v689 = v674 >> 3;
                                      if ( v674 >> 3 )
                                      {
                                        v675 = (void *)HIDWORD(v926);
                                        v690 = v678 + 7;
                                        v691 = WORD2(v926);
                                        v692 = HIWORD(HIDWORD(v926));
                                        v693 = v677 + 2;
                                        do
                                        {
                                          v694 = *(v693 - 1) | (*(v693 - 2) << 8);
                                          v695 = v693[2] << 8;
                                          v696 = *v693;
                                          v693 += 8;
                                          v697 = *(v693 - 7) | ((v696 | (v694 << 8)) << 8);
                                          v698 = v697 ^ v685;
                                          v699 = *(v693 - 3) | ((*(v693 - 4) | ((*(v693 - 5) | v695) << 8)) << 8);
                                          v700 = v680 ^ v699 ^ (unsigned int)v675 ^ v698 ^ 0xAB69605E;
                                          v701 = (__ROL4__(v700, 10) + v691 * __ROL4__(v700 + 1419157410, 5)) ^ v698;
                                          v702 = (WORD1(v926) * __ROR4__((_DWORD)v675 + v701, 9) - __ROL4__(v701, 2)) ^ v700;
                                          v703 = (24670 * (v702 - v691) - (v702 >> 13)) ^ v701;
                                          v704 = (v692 * __ROL4__(WORD1(v926) ^ v703, 6) - __ROL4__(v703, 2)) ^ v702;
                                          v705 = ((_DWORD)v675 - (v704 ^ 0xAB69605E)) ^ v703;
                                          v706 = (WORD1(v926) * (v691 ^ v705)) ^ __ROR4__(v705, 6) ^ v704;
                                          v707 = (__ROL4__(v706, 2) + 24670 * __ROR4__(v706 + (_DWORD)v675, 15)) ^ v705;
                                          v708 = (v692 * __ROR4__(v707 + 1419157410, 14) - __ROL4__(v707, 8)) ^ v706;
                                          v709 = __ROR4__(v708, 10) ^ (v691 * __ROR4__(v708 ^ 0xAB69605E, 12)) ^ v707;
                                          v710 = v708 ^ (v709 >> 10) ^ (WORD1(v926) * (v692 ^ v709));
                                          v711 = (v692 * (__ROR4__(~v710, 5) + 24670)) ^ v709;
                                          v712 = v710 ^ (v711 - v692) ^ 0xAB69605E;
                                          v713 = ((v712 >> 2) + v691 * __ROL4__(v712 ^ v692, 2)) ^ v711;
                                          v714 = (__ROL4__(v713, 7) + WORD1(v926) * __ROR4__(v713 - (_DWORD)v675, 6)) ^ v712;
                                          v715 = (24670 * (v691 ^ v714) + __ROR4__(v714, 9)) ^ v713;
                                          v716 = (__ROL4__(v715, 7) + v692 * __ROL4__(v715 ^ WORD1(v926), 5)) ^ v714;
                                          v717 = (unsigned int)v675 ^ v715 ^ v716 ^ 0xAB69605E;
                                          v718 = (v691 * (__ROR4__(v717, 3) - WORD1(v926))) ^ v716;
                                          v719 = (24670 * __ROR4__(v718 - (_DWORD)v675, 1) - __ROR4__(v718, 6)) ^ v717;
                                          v720 = (__ROL4__(v719, 14) + v692 * __ROL4__(v719 - 1419157410, 3)) ^ v718;
                                          v721 = (v691 * __ROL4__(v720 - 1419157410, 15) - __ROR4__(v720, 14)) ^ v719;
                                          v722 = (v721 >> 3) ^ (WORD1(v926) * (v721 ^ 0x605E)) ^ v720;
                                          v786 = v803 ^ v722;
                                          v803 = v699;
                                          v723 = v679 ^ __ROL4__(v722, 2) ^ (24670
                                                                           * __ROL4__(v722 ^ (unsigned int)v675, 4));
                                          v679 = v697;
                                          v791 = v723 ^ v721;
                                          *(v690 - 4) = v723 ^ v721;
                                          v791 = __ROR4__(v791, 8);
                                          *v690 = v786;
                                          v690 += 8;
                                          v786 = __ROR4__(v786, 8);
                                          *(v690 - 13) = v791;
                                          v791 = __ROR4__(v791, 8);
                                          *(v690 - 9) = v786;
                                          v786 = __ROR4__(v786, 8);
                                          *(v690 - 14) = v791;
                                          v791 = __ROR4__(v791, 8);
                                          *(v690 - 10) = v786;
                                          v786 = __ROR4__(v786, 8);
                                          *(v690 - 15) = v791;
                                          *(v690 - 11) = v786;
                                          v685 = __ROR4__(v791, 8);
                                          v680 = __ROR4__(v786, 8);
                                          v791 = v685;
                                          v786 = v680;
                                          --v689;
                                        }
                                        while ( v689 );
                                        LOBYTE(v675) = v781;
                                        v6 = (int)v778;
                                        v490 = v806;
                                        v674 = (unsigned __int64)v798;
                                        v676 = (DirectUI *)v810;
                                      }
                                      for ( k = 0LL; k < v674; ++k )
                                        LOBYTE(v675) = *((_BYTE *)v676 + k) ^ (unsigned __int8)v675;
                                      if ( (unsigned __int8)v675 == *(_QWORD *)(v674 + pcchLength) )
                                      {
                                        v832 = v676;
                                        v630 = v676;
                                        v874 = v674;
                                        v676 = 0LL;
                                        v725 = 0;
                                      }
                                      else
                                      {
                                        v630 = v832;
                                        v725 = -1073425151;
                                      }
                                      v11 = 0LL;
                                      if ( v676 )
                                      {
                                        DirectUI::HFree(v676, v675);
                                        v630 = v832;
                                      }
                                      if ( v725 >= 0 )
                                      {
                                        v726 = v874;
                                        v727 = v630;
                                        v800 = v630;
                                        v501 = 0x10000000;
                                        v630 = 0LL;
                                        v820 = v874;
                                        v832 = 0LL;
                                        goto LABEL_957;
                                      }
LABEL_956:
                                      v726 = v820;
                                      v501 = -805306367;
                                      v727 = v800;
LABEL_957:
                                      if ( v630 )
                                      {
                                        v728 = GetProcessHeap();
                                        HeapFree(v728, 0, v630);
                                        v726 = v820;
                                        v832 = 0LL;
                                      }
                                      if ( v501 < 0 )
                                        goto LABEL_997;
                                      LODWORD(dwBytes) = 0;
                                      v806 = v727;
                                      if ( v726 >= 4 )
                                      {
                                        LODWORD(v794) = *v727;
                                        v729 = RtlULongLongAdd((unsigned __int64)v727, 4LL, (unsigned __int64 *)&v806);
                                        if ( v729 < 0 )
                                          goto LABEL_995;
                                        v729 = RtlUIntAdd(0, v730, (int *)&dwBytes);
                                        if ( v729 < 0 )
                                          goto LABEL_995;
                                        if ( v731 - (int)dwBytes >= v732 )
                                        {
                                          v733 = *(unsigned int *)v806;
                                          v729 = RtlULongLongAdd(
                                                   (unsigned __int64)v806,
                                                   v732,
                                                   (unsigned __int64 *)&v806);
                                          if ( v729 < 0 )
                                            goto LABEL_995;
                                          v729 = RtlUIntAdd(dwBytes, v734, (int *)&dwBytes);
                                          if ( v729 < 0 )
                                            goto LABEL_995;
                                          if ( v735 - (int)dwBytes >= (unsigned int)v733 )
                                          {
                                            v729 = RtlUIntAdd(dwBytes, v733, (int *)&dwBytes);
                                            if ( v729 < 0 )
                                              goto LABEL_995;
                                            v737 = v806;
                                            if ( (char *)v727 + v736 >= (char *)v806 + v733
                                              && v736 + (char *)v727 - (_BYTE *)v806 - v733 < 8 )
                                            {
                                              v803 = 0;
                                              v738 = 0LL;
                                              v729 = 0;
                                              if ( !v806 )
                                                goto LABEL_982;
                                              v729 = RtlULongLongAdd(
                                                       (unsigned __int64)v806,
                                                       (unsigned int)v733,
                                                       (unsigned __int64 *)&v798);
                                              if ( v729 < 0 )
                                                goto LABEL_990;
                                              v740 = v798;
                                              if ( v737 < v798 )
                                              {
                                                do
                                                {
                                                  v729 = RtlULongLongAdd(v739, 4LL, (unsigned __int64 *)&v798);
                                                  if ( v729 < 0 )
                                                    goto LABEL_990;
                                                  if ( (unsigned __int64)v798 > v742 )
                                                    goto LABEL_985;
                                                  v743 = RtlUIntAdd(4u, *v741, (int *)&v925);
                                                  v729 = v743;
                                                  if ( v743 >= 0 )
                                                    v745 = v925;
                                                  v852 = v745;
                                                  if ( v743 < 0 )
                                                    goto LABEL_990;
                                                  v729 = RtlULongLongAdd(v744, v745, &v810);
                                                  if ( v729 < 0 )
                                                    goto LABEL_990;
                                                  v739 = v810;
                                                  if ( v810 > (unsigned __int64)v740 )
                                                    goto LABEL_985;
                                                  ++v803;
                                                }
                                                while ( v810 < (unsigned __int64)v740 );
                                              }
                                              if ( (void *)v739 == v740 )
                                              {
LABEL_982:
                                                if ( (_DWORD)v733 )
                                                {
                                                  v746 = GetProcessHeap();
                                                  v738 = HeapAlloc(v746, 8u, v733);
                                                  if ( !v738 )
                                                  {
                                                    v729 = -1073741801;
                                                    goto LABEL_990;
                                                  }
                                                  v729 = 0;
                                                }
                                                if ( v737 )
                                                  memcpy_0(v738, v737, v733);
                                                v841 = __PAIR64__(v733, v803);
                                                v842 = v738;
LABEL_990:
                                                v11 = 0LL;
                                                if ( v729 < 0 || (_DWORD)v794 == (_DWORD)v841 )
                                                  goto LABEL_995;
                                                goto LABEL_994;
                                              }
LABEL_985:
                                              v729 = -1073741811;
                                              v11 = 0LL;
LABEL_995:
                                              v501 = v729 | 0x10000000;
                                              goto LABEL_997;
                                            }
                                            v11 = 0LL;
                                          }
                                        }
                                      }
LABEL_994:
                                      v729 = -1073741762;
                                      goto LABEL_995;
                                    }
                                    v630 = v832;
                                  }
                                  v11 = 0LL;
                                  goto LABEL_956;
                                }
                                if ( v11 )
                                {
                                  *(_DWORD *)v646 = v628;
                                  v648 = GetProcessHeap();
                                  v649 = HeapAlloc(v648, 8u, v628);
                                  if ( !v649 )
                                  {
                                    v627 = -1073741801;
                                    v11 = 0LL;
                                    goto LABEL_902;
                                  }
                                  *(_QWORD *)(v647 + 8) = v649;
                                  memcpy_0(v649, (const void *)v11, v628);
                                  v11 = 0LL;
                                }
                                else
                                {
                                  *(_DWORD *)v646 = 0;
                                  v646[1] = 0LL;
                                }
                                if ( v634 )
                                {
                                  v650 = v925;
                                  *(_DWORD *)(v647 + 16) = v925;
                                  v651 = v650;
                                  v652 = GetProcessHeap();
                                  v653 = HeapAlloc(v652, 8u, (unsigned int)v651);
                                  if ( !v653 )
                                  {
LABEL_894:
                                    v627 = -1073741801;
                                    goto LABEL_902;
                                  }
                                  *(_QWORD *)(v647 + 24) = v653;
                                  memcpy_0(v653, (const void *)v634, v651);
                                }
                                else
                                {
                                  *(_DWORD *)(v647 + 16) = 0;
                                  *(_QWORD *)(v647 + 24) = 0LL;
                                }
                                v654 = v798;
                                if ( v798 )
                                {
                                  v655 = v794;
                                  *(_DWORD *)(v647 + 32) = v794;
                                  v656 = v655;
                                  v657 = GetProcessHeap();
                                  v658 = HeapAlloc(v657, 8u, v656);
                                  if ( !v658 )
                                    goto LABEL_894;
                                  *(_QWORD *)(v647 + 40) = v658;
                                  memcpy_0(v658, v654, v656);
                                }
                                else
                                {
                                  *(_DWORD *)(v647 + 32) = 0;
                                  *(_QWORD *)(v647 + 40) = 0LL;
                                }
                                pcchLength = v647;
                                v627 = 0;
                                v647 = 0LL;
LABEL_902:
                                if ( v647 )
                                {
                                  v659 = *(void **)(v647 + 8);
                                  if ( v659 )
                                  {
                                    v660 = GetProcessHeap();
                                    HeapFree(v660, 0, v659);
                                    *(_QWORD *)(v647 + 8) = 0LL;
                                  }
                                  v661 = *(void **)(v647 + 24);
                                  if ( v661 )
                                  {
                                    v662 = GetProcessHeap();
                                    HeapFree(v662, 0, v661);
                                    *(_QWORD *)(v647 + 24) = 0LL;
                                  }
                                  v663 = *(void **)(v647 + 40);
                                  if ( v663 )
                                  {
                                    v664 = GetProcessHeap();
                                    HeapFree(v664, 0, v663);
                                    *(_QWORD *)(v647 + 40) = 0LL;
                                  }
                                  v665 = GetProcessHeap();
                                  HeapFree(v665, 0, (LPVOID)v647);
                                }
                                goto LABEL_910;
                              }
                            }
                          }
                        }
                      }
                    }
                    v627 = -1073741762;
LABEL_848:
                    v11 = 0LL;
                    goto LABEL_849;
                  }
                  v500 = GetProcessHeap();
                  HeapFree(v500, 0, v497);
                }
                else
                {
                  v492 = -1073741801;
                }
                v493 = j;
                goto LABEL_698;
              }
            }
          }
LABEL_665:
          v75 = v79;
LABEL_666:
          v11 = 0LL;
LABEL_667:
          v795 = 0LL;
          v474 = v796;
          if ( v796 )
          {
            v475 = GetProcessHeap();
            HeapFree(v475, 0, v474);
            v796 = (LPVOID)v11;
          }
          v841 = 0LL;
          v476 = v842;
          if ( v842 )
          {
            v477 = GetProcessHeap();
            HeapFree(v477, 0, v476);
            v842 = (LPVOID)v11;
          }
          if ( v75 )
          {
            v478 = GetProcessHeap();
            HeapFree(v478, 0, v75);
          }
          if ( v76 )
          {
            v479 = GetProcessHeap();
            HeapFree(v479, 0, v76);
          }
          goto LABEL_675;
        }
LABEL_65:
        if ( v16 )
        {
          if ( !lpMem )
          {
            v59 = 4LL;
            v60 = RtlUIntAdd(4u, v16, (int *)&v925);
            v61 = v827;
            v6 = v60;
            LODWORD(v778) = v60;
            if ( v60 >= 0 )
              v61 = v925;
            v827 = v61;
            if ( v60 >= 0 )
            {
              LODWORD(v778) = RtlUIntAdd(HIDWORD(v782), v61, (int *)&v782 + 1);
              v6 = (int)v778;
              if ( (int)v778 >= 0 )
              {
                LODWORD(v782) = v782 + 1;
LABEL_114:
                v885 = v881;
                if ( !lpMem )
                {
                  v102 = RtlUIntAdd(v59, 8, (int *)&v925);
                  v103 = v826;
                  v6 = v102;
                  LODWORD(v778) = v102;
                  if ( v102 >= 0 )
                    v103 = (unsigned int)v925;
                  v826 = v103;
                  if ( v102 >= 0 )
                  {
                    LODWORD(v778) = RtlUIntAdd(HIDWORD(v782), v103, (int *)&v782 + 1);
                    v6 = (int)v778;
                    if ( (int)v778 >= 0 )
                    {
                      LODWORD(v782) = v782 + 1;
                      goto LABEL_132;
                    }
                  }
LABEL_131:
                  if ( v6 < 0 )
                    goto LABEL_82;
LABEL_132:
                  if ( StringCchLengthW(L"MobilePCPresentationSettings-EnablePresentationSettings", v103, &v779) < 0 )
                  {
                    v6 = -1073741762;
                    goto LABEL_81;
                  }
                  LODWORD(v778) = RtlULongLongAdd(v779, 1LL, &v779);
                  v6 = (int)v778;
                  if ( (int)v778 >= 0 )
                  {
                    if ( 2 * (_DWORD)v779 )
                    {
                      if ( lpMem )
                      {
                        v113 = 0;
                        v114 = (int *)lpMem;
                        v779 = (size_t)lpMem;
                        if ( (_DWORD)v782 )
                        {
                          while ( 1 )
                          {
                            v115 = RtlUIntAdd(v59, *v114, (int *)&v925);
                            LODWORD(v778) = v115;
                            v6 = v115;
                            if ( v115 >= 0 )
                              v117 = v925;
                            v825 = v117;
                            if ( v115 < 0 )
                              break;
                            LODWORD(v778) = RtlULongLongAdd(v116, v117, &v779);
                            v6 = (int)v778;
                            if ( (int)v778 < 0 )
                              break;
                            v114 = (int *)v779;
                            if ( ++v113 >= (unsigned int)v782 )
                              goto LABEL_148;
                          }
                        }
                        else
                        {
LABEL_148:
                          LODWORD(v778) = RtlULongLongAdd((unsigned __int64)v114, v59, (unsigned __int64 *)&v799);
                          v6 = (int)v778;
                          if ( (int)v778 >= 0 )
                          {
                            if ( (char *)v118 + v119 + 4 <= (char *)lpMem + HIDWORD(v782) )
                            {
                              v120 = v799;
                              *v118 = v119;
                              memcpy_0(
                                v120,
                                L"MobilePCPresentationSettings-EnablePresentationSettings",
                                (unsigned int)v119);
                              LODWORD(v782) = v782 + 1;
                            }
                            else
                            {
                              v6 = -1073741789;
                              LODWORD(v778) = -1073741789;
                            }
                          }
                        }
                      }
                      else
                      {
                        v111 = RtlUIntAdd(v59, 2 * (int)v779, (int *)&v925);
                        v112 = v825;
                        v6 = v111;
                        LODWORD(v778) = v111;
                        if ( v111 >= 0 )
                          v112 = v925;
                        v825 = v112;
                        if ( v111 >= 0 )
                        {
                          LODWORD(v778) = RtlUIntAdd(HIDWORD(v782), v112, (int *)&v782 + 1);
                          v6 = (int)v778;
                          if ( (int)v778 >= 0 )
                          {
                            LODWORD(v782) = v782 + 1;
                            v6 = 0;
                            LODWORD(v778) = 0;
                          }
                        }
                      }
                    }
                    else
                    {
                      v6 = -1073741811;
                      LODWORD(v778) = -1073741811;
                    }
                  }
                  if ( v6 < 0 )
                    goto LABEL_82;
                  v851 = v816;
                  if ( lpMem )
                  {
                    v123 = (int *)lpMem;
                    v779 = (size_t)lpMem;
                    if ( (_DWORD)v782 )
                    {
                      while ( 1 )
                      {
                        v124 = RtlUIntAdd(v59, *v123, (int *)&v925);
                        LODWORD(v778) = v124;
                        v6 = v124;
                        if ( v124 >= 0 )
                          v126 = v925;
                        v822 = v126;
                        if ( v124 < 0 )
                          break;
                        LODWORD(v778) = RtlULongLongAdd(v125, v126, &v779);
                        v6 = (int)v778;
                        if ( (int)v778 < 0 )
                          break;
                        v123 = (int *)v779;
                        if ( v127 + 1 >= (unsigned int)v782 )
                          goto LABEL_166;
                      }
                    }
                    else
                    {
LABEL_166:
                      LODWORD(v778) = RtlULongLongAdd((unsigned __int64)v123, v59, (unsigned __int64 *)&v799);
                      v6 = (int)v778;
                      if ( (int)v778 >= 0 )
                      {
                        if ( v128 + 2 > (_DWORD *)((char *)lpMem + HIDWORD(v782)) )
                          goto LABEL_168;
                        v129 = v799;
                        *v128 = v59;
                        *v129 = v851;
                        LODWORD(v782) = v782 + 1;
                      }
                    }
                  }
                  else
                  {
                    v121 = RtlUIntAdd(v59, v59, (int *)&v925);
                    v122 = v822;
                    v6 = v121;
                    LODWORD(v778) = v121;
                    if ( v121 >= 0 )
                      v122 = v925;
                    v822 = v122;
                    if ( v121 >= 0 )
                    {
                      LODWORD(v778) = RtlUIntAdd(HIDWORD(v782), v122, (int *)&v782 + 1);
                      v6 = (int)v778;
                      if ( (int)v778 >= 0 )
                      {
                        LODWORD(v782) = v782 + 1;
LABEL_171:
                        v823 = v59;
                        if ( !lpMem )
                        {
                          v130 = RtlUIntAdd(v59, v59, (int *)&v925);
                          v131 = v821;
                          v6 = v130;
                          LODWORD(v778) = v130;
                          if ( v130 >= 0 )
                            v131 = v925;
                          v821 = v131;
                          if ( v130 >= 0 )
                          {
                            LODWORD(v778) = RtlUIntAdd(HIDWORD(v782), v131, (int *)&v782 + 1);
                            v6 = (int)v778;
                            if ( (int)v778 >= 0 )
                            {
                              LODWORD(v782) = v782 + 1;
                              goto LABEL_187;
                            }
                          }
LABEL_186:
                          if ( v6 < 0 )
                            goto LABEL_82;
LABEL_187:
                          v139 = RtlUIntAdd(v59, v59, (int *)&v925);
                          v141 = v807;
                          v6 = v139;
                          LODWORD(v778) = v139;
                          if ( v139 >= 0 )
                            v141 = v925;
                          v807 = v141;
                          if ( v139 < 0 )
                            goto LABEL_212;
                          LODWORD(dwBytes) = v141;
                          v142 = RtlUIntAdd(v140, 8, (int *)&v925);
                          LODWORD(v778) = v142;
                          v144 = v143;
                          v6 = v142;
                          if ( v142 >= 0 )
                            v144 = v925;
                          v807 = v144;
                          if ( v142 < 0 )
                            goto LABEL_212;
                          LODWORD(v778) = RtlUIntAdd(v143, v144, (int *)&dwBytes);
                          v6 = (int)v778;
                          if ( (int)v778 < 0 )
                            goto LABEL_212;
                          v145 = RtlUIntAdd(v59, v59, (int *)&v925);
                          LODWORD(v778) = v145;
                          v6 = v145;
                          if ( v145 >= 0 )
                            v146 = v925;
                          v807 = v146;
                          if ( v145 < 0 )
                            goto LABEL_212;
                          LODWORD(v778) = RtlUIntAdd(dwBytes, v146, (int *)&dwBytes);
                          v6 = (int)v778;
                          if ( (int)v778 < 0 )
                            goto LABEL_212;
                          v147 = RtlUIntAdd(v59, v59, (int *)&v925);
                          LODWORD(v778) = v147;
                          v6 = v147;
                          if ( v147 >= 0 )
                            v148 = v925;
                          v807 = v148;
                          if ( v147 < 0 )
                            goto LABEL_212;
                          LODWORD(v778) = RtlUIntAdd(dwBytes, v148, (int *)&dwBytes);
                          v6 = (int)v778;
                          if ( (int)v778 < 0 )
                            goto LABEL_212;
                          v149 = RtlUIntAdd(v59, v59, (int *)&v925);
                          LODWORD(v778) = v149;
                          v6 = v149;
                          if ( v149 >= 0 )
                            v150 = v925;
                          v807 = v150;
                          if ( v149 < 0 )
                            goto LABEL_212;
                          LODWORD(v778) = RtlUIntAdd(dwBytes, v150, (int *)&dwBytes);
                          v6 = (int)v778;
                          if ( (int)v778 < 0 )
                            goto LABEL_212;
                          v151 = RtlUIntAdd(v59, v59, (int *)&v925);
                          LODWORD(v778) = v151;
                          v6 = v151;
                          if ( v151 >= 0 )
                            v152 = v925;
                          v807 = v152;
                          if ( v151 < 0 )
                          {
LABEL_212:
                            v153 = v823;
                          }
                          else
                          {
                            v6 = RtlUIntAdd(dwBytes, v152, (int *)&dwBytes);
                            LODWORD(v778) = v6;
                            v153 = v823;
                            if ( v6 >= 0 )
                              v153 = dwBytes;
                          }
                          LODWORD(v794) = v153;
                          if ( v6 < 0 )
                            goto LABEL_82;
                          v838 = 0LL;
                          pcchLength = 0LL;
                          v154 = 0LL;
                          v801 = 0;
                          v155 = 0;
                          v784 = 0LL;
                          v156 = 0LL;
                          v800 = 0LL;
                          v815 = 0;
                          v846 = 0LL;
                          j = 0LL;
                          LODWORD(dwBytes) = 0;
                          v877 = __rdtsc();
                          v808 = 8;
                          v157 = RtlUIntAdd(8u, SHIDWORD(v782), (int *)&v808);
                          if ( v157 >= 0 )
                          {
                            v158 = (v808 + 7) & 0xFFFFFFF8;
                            if ( v158 >= v808 )
                            {
                              v808 = (v808 + 7) & 0xFFFFFFF8;
                              v159 = v158;
                              v160 = GetProcessHeap();
                              v161 = HeapAlloc(v160, 8u, v159);
                              if ( v161 )
                              {
                                v779 = (size_t)v161;
                                *v161 = v782;
                                v157 = RtlULongLongAdd((unsigned __int64)v161, 4LL, &v779);
                                if ( v157 >= 0 )
                                {
                                  v163 = v779;
                                  *(_DWORD *)v779 = HIDWORD(v782);
                                  v157 = RtlULongLongAdd(v163, v162, &v779);
                                  if ( v157 >= 0 )
                                  {
                                    *(_QWORD *)((char *)v161 + v808 - 8) = v877;
                                    memcpy_0((void *)v779, lpMem, HIDWORD(v782));
                                    v155 = v808;
                                    v154 = (SIZE_T)v161;
                                    v838 = v161;
                                    v161 = 0LL;
                                  }
                                }
                                if ( v161 )
                                {
                                  v164 = GetProcessHeap();
                                  HeapFree(v164, 0, v161);
                                }
                              }
                              else
                              {
                                v157 = -1073741801;
                              }
                            }
                            else
                            {
                              v157 = -1073741675;
                            }
                          }
                          v6 = v157 | 0x10000000;
                          LODWORD(v778) = v6;
                          if ( v6 < 0 )
                            goto LABEL_516;
                          v888 = 0LL;
                          v165 = 0LL;
                          v889 = 0LL;
                          v890 = 0LL;
                          v891 = 0LL;
                          v871 = 0LL;
                          v887 = 0LL;
                          v779 = 0LL;
                          if ( v154 )
                          {
                            v167 = v155;
                            v926 = (void *)v155;
                            if ( v155
                              && (v810 = v155 + 8LL,
                                  v168 = DirectUI::HAlloc((DirectUI *)v810),
                                  v778 = v168,
                                  (v169 = v168) != 0LL) )
                            {
                              LOBYTE(v781) = 0;
                              v170 = 0;
                              v171 = 0LL;
                              if ( v167 )
                              {
                                do
                                {
                                  v170 ^= *(_BYTE *)(v171 + v154);
                                  ++v171;
                                }
                                while ( v171 < v167 );
                                LOBYTE(v781) = v170;
                              }
                              v792 = 0;
                              v172 = 0;
                              v925 = 0xC81ECB17B1B54A58uLL;
                              v173 = -1;
                              v788 = -1;
                              v174 = (unsigned __int8 *)v154;
                              v175 = v168;
                              v176 = 0;
                              v177 = 0;
                              v178 = v167 & 7;
                              if ( (v167 & 7) != 0 )
                              {
                                v179 = 0;
                                v180 = 56;
                                do
                                {
                                  v181 = *v174;
                                  if ( v179 >= 4 )
                                    v176 |= v181 << v180;
                                  else
                                    v177 |= v181 << (v180 - 32);
                                  ++v179;
                                  v180 -= 8;
                                  ++v174;
                                }
                                while ( v179 < v178 );
                                v172 = v177 ^ 0xB17A307A;
                                v182 = v176 ^ 0x42F6B18D;
                                v792 = v177 ^ 0xB17A307A;
                                v183 = 0;
                                v788 = v176 ^ 0x42F6B18D;
                                if ( (v167 & 7) != 0 )
                                {
                                  do
                                  {
                                    if ( v183 >= 4 )
                                    {
                                      v182 = __ROL4__(v182, 8);
                                      *v175 = v182;
                                    }
                                    else
                                    {
                                      v172 = __ROL4__(v172, 8);
                                      *v175 = v172;
                                    }
                                    ++v183;
                                    ++v175;
                                  }
                                  while ( v183 < v178 );
                                  v172 = v792;
                                  v182 = v788;
                                }
                                v184 = v178 - 4;
                                if ( v184 <= 0 )
                                {
                                  v173 = 0;
                                  v788 = 0;
                                  if ( v184 < 0 )
                                  {
                                    v172 = v172 >> (-8 * v184) << (-8 * v184);
                                    v792 = v172;
                                  }
                                }
                                else
                                {
                                  v173 = v182 >> (8 * (4 - v184)) << (8 * (4 - v184));
                                  v788 = v173;
                                }
                              }
                              v185 = v167 >> 3;
                              if ( v167 >> 3 )
                              {
                                v186 = v175 + 7;
                                v187 = WORD2(v925);
                                v188 = v174 + 2;
                                v189 = HIWORD(HIDWORD(v925));
                                do
                                {
                                  v190 = *(v188 - 1) | (*(v188 - 2) << 8);
                                  v191 = v188[2] << 8;
                                  v192 = *v188;
                                  v188 += 8;
                                  v193 = *(v188 - 7) | ((v192 | (v190 << 8)) << 8);
                                  v194 = *(v188 - 3) | ((*(v188 - 4) | ((*(v188 - 5) | v191) << 8)) << 8);
                                  v195 = v194 ^ v173;
                                  v196 = HIDWORD(v925) ^ v172 ^ v193 ^ (v195 - 19032);
                                  v197 = (__ROR4__(v196, 7) + WORD1(v925) * __ROR4__(v172 ^ v193 ^ (v195 - 19032), 15)) ^ v195;
                                  v198 = (v187 * __ROR4__(v197 - 1313519016, 9) - __ROR4__(v197, 10)) ^ v196;
                                  v199 = (__ROL4__(v198, 5) + v189 * __ROL4__(v198 ^ v187, 4)) ^ v197;
                                  v200 = (HIDWORD(v925) - (v199 ^ 0xB1B54A58)) ^ v198;
                                  v201 = (WORD1(v925) * (v200 - 19032) - (v200 >> 6)) ^ v199;
                                  v202 = (19032 * (v187 ^ __ROR4__(v201, 15))) ^ v200;
                                  v203 = (v187 * (v189 + __ROR4__(~v202, 3))) ^ v201;
                                  v204 = (v203 - HIDWORD(v925) - 19032) ^ v202;
                                  v205 = (WORD1(v925) * (v204 ^ v189)) ^ __ROR4__(v204, 10) ^ v203;
                                  v206 = __ROR4__(v205, 3) ^ (v187 * __ROL4__(v205 ^ 0x4A58, 6)) ^ v204;
                                  v207 = (19032 * (__ROR4__(v206, 15) - v189)) ^ v205;
                                  v208 = (v207 >> 15) ^ (19032 * __ROL4__(v207 - v187, 3)) ^ (v207 >> 1) ^ (19032 * (v207 ^ v189)) ^ v206;
                                  v209 = (WORD1(v925) * (v208 - v187) - (v208 >> 13)) ^ v207;
                                  v210 = __ROR4__(v209, 11) ^ (v187 * __ROR4__(-1313519016 - v209, 9)) ^ v208;
                                  v211 = (v210 - v189 + 1313519016) ^ v209;
                                  v212 = (19032 * (v211 ^ WORD1(v925)) - __ROR4__(v211, 7)) ^ v210;
                                  v213 = (WORD1(v925) * __ROL4__(v212 ^ v189, 4) - __ROR4__(v212, 16)) ^ v211;
                                  v214 = (__ROR4__(v213, 4) + v187 * __ROR4__(-1313519016 - v213, 10)) ^ v212;
                                  v215 = __ROR4__(v214, 9) ^ (v189 * __ROR4__(v214 + 1313519016, 4)) ^ v213;
                                  v216 = (19032 * __ROL4__(HIDWORD(v925) ^ v215, 8) - __ROL4__(v215, 2)) ^ v214;
                                  v217 = (WORD1(v925) * __ROR4__(HIDWORD(v925) - v216, 11) - __ROR4__(v216, 12)) ^ v215;
                                  v218 = (v217 >> 8) ^ (v187 * (WORD1(v925) ^ v217)) ^ v216;
                                  v792 = v177 ^ v218;
                                  v177 = v193;
                                  v788 = v218 ^ v217 ^ HIDWORD(v925) ^ v176 ^ 0xB1B54A58;
                                  v176 = v194;
                                  *(v186 - 4) = v792;
                                  v792 = __ROR4__(v792, 8);
                                  *v186 = v788;
                                  v186 += 8;
                                  v788 = __ROR4__(v788, 8);
                                  *(v186 - 13) = v792;
                                  v792 = __ROR4__(v792, 8);
                                  *(v186 - 9) = v788;
                                  v788 = __ROR4__(v788, 8);
                                  *(v186 - 14) = v792;
                                  v792 = __ROR4__(v792, 8);
                                  *(v186 - 10) = v788;
                                  v788 = __ROR4__(v788, 8);
                                  *(v186 - 15) = v792;
                                  *(v186 - 11) = v788;
                                  v172 = __ROR4__(v792, 8);
                                  v173 = __ROR4__(v788, 8);
                                  v792 = v172;
                                  v788 = v173;
                                  --v185;
                                }
                                while ( v185 );
                                v170 = v781;
                                v165 = (_QWORD *)v779;
                                v167 = (unsigned __int64)v926;
                                v169 = v778;
                              }
                              *(_QWORD *)&v169[v167] = v170;
                              v219 = v810;
                              v887 = v810;
                              v871 = v169;
                              v888 = &qword_1805F9888;
                              v889 = 8LL;
                              v891 = 160LL;
                              v890 = xmmword_1805F97E0;
                              v220 = GetProcessHeap();
                              v221 = HeapAlloc(v220, 8u, 0x30uLL);
                              LODWORD(v154) = 0;
                              v222 = v221;
                              if ( v221 )
                              {
                                *v221 = v219;
                                v223 = GetProcessHeap();
                                v224 = HeapAlloc(v223, 8u, v219);
                                if ( !v224 )
                                  goto LABEL_255;
                                *((_QWORD *)v222 + 1) = v224;
                                memcpy_0(v224, v169, v219);
                                v222[4] = 160;
                                v225 = GetProcessHeap();
                                v226 = HeapAlloc(v225, 8u, 0xA0uLL);
                                if ( !v226 )
                                  goto LABEL_255;
                                *((_QWORD *)v222 + 3) = v226;
                                *v226 = xmmword_1805F97E0[0];
                                v226[1] = xmmword_1805F97E0[1];
                                v226[2] = xmmword_1805F97E0[2];
                                v226[3] = xmmword_1805F97E0[3];
                                v226[4] = xmmword_1805F97E0[4];
                                v226[5] = xmmword_1805F97E0[5];
                                v226[6] = xmmword_1805F97E0[6];
                                v226[7] = xmmword_1805F97E0[7];
                                v226[8] = xmmword_1805F97E0[8];
                                v226[9] = xmmword_1805F97E0[9];
                                v222[8] = 8;
                                v227 = GetProcessHeap();
                                v228 = HeapAlloc(v227, 8u, 8uLL);
                                if ( v228 )
                                {
                                  *((_QWORD *)v222 + 5) = v228;
                                  v165 = v222;
                                  *v228 = qword_1805F9888;
                                  v166 = 0;
                                  v222 = 0LL;
                                }
                                else
                                {
LABEL_255:
                                  v166 = -1073741801;
                                }
                                if ( v222 )
                                {
                                  v229 = (void *)*((_QWORD *)v222 + 1);
                                  if ( v229 )
                                  {
                                    v230 = GetProcessHeap();
                                    HeapFree(v230, 0, v229);
                                    *((_QWORD *)v222 + 1) = 0LL;
                                  }
                                  v231 = (void *)*((_QWORD *)v222 + 3);
                                  if ( v231 )
                                  {
                                    v232 = GetProcessHeap();
                                    HeapFree(v232, 0, v231);
                                    *((_QWORD *)v222 + 3) = 0LL;
                                  }
                                  v233 = (void *)*((_QWORD *)v222 + 5);
                                  if ( v233 )
                                  {
                                    v234 = GetProcessHeap();
                                    HeapFree(v234, 0, v233);
                                    *((_QWORD *)v222 + 5) = 0LL;
                                  }
                                  v235 = GetProcessHeap();
                                  HeapFree(v235, 0, v222);
                                }
                              }
                              else
                              {
                                v166 = -1073741801;
                              }
                              LODWORD(v11) = dwBytes;
                              v156 = j;
                              if ( v166 >= 0 )
                              {
                                v846 = v165;
                                v165 = 0LL;
                              }
                            }
                            else
                            {
                              v166 = -1073741823;
                              LODWORD(v154) = 0;
                            }
                            v236 = v871;
                            if ( v871 )
                            {
                              v237 = GetProcessHeap();
                              HeapFree(v237, 0, v236);
                              v871 = 0LL;
                            }
                            if ( v165 )
                            {
                              v238 = (void *)v165[1];
                              if ( v238 )
                              {
                                v239 = GetProcessHeap();
                                HeapFree(v239, 0, v238);
                                v165[1] = 0LL;
                              }
                              v240 = (void *)v165[3];
                              if ( v240 )
                              {
                                v241 = GetProcessHeap();
                                HeapFree(v241, 0, v240);
                                v165[3] = 0LL;
                              }
                              v242 = (void *)v165[5];
                              if ( v242 )
                              {
                                v243 = GetProcessHeap();
                                HeapFree(v243, 0, v242);
                                v165[5] = 0LL;
                              }
                              v244 = GetProcessHeap();
                              HeapFree(v244, 0, v165);
                            }
                          }
                          else
                          {
                            v166 = -1073741811;
                          }
                          v6 = v166 | 0x10000000;
                          LODWORD(v778) = v6;
                          if ( v6 < 0 )
                            goto LABEL_516;
                          v245 = (const void **)v846;
                          LODWORD(dwBytes) = 4;
                          v246 = RtlUIntAdd(4u, *(_DWORD *)v846, (int *)&dwBytes);
                          if ( v246 < 0
                            || (v246 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v246 < 0)
                            || (v246 = RtlUIntAdd(dwBytes, *((_DWORD *)v245 + 4), (int *)&dwBytes), v246 < 0)
                            || (v246 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v246 < 0) )
                          {
                            v247 = v828;
                          }
                          else
                          {
                            v246 = RtlUIntAdd(dwBytes, *((_DWORD *)v245 + 8), (int *)&dwBytes);
                            v247 = v828;
                            if ( v246 >= 0 )
                              v247 = dwBytes;
                            v828 = v247;
                          }
                          if ( v246 >= 0 )
                          {
                            v248 = v247;
                            v249 = GetProcessHeap();
                            v250 = HeapAlloc(v249, 8u, v248);
                            if ( v250 )
                            {
                              *v250 = *(_DWORD *)v245;
                              v925 = (SIZE_T)v250;
                              v246 = RtlULongLongAdd((unsigned __int64)v250, 4LL, &v925);
                              if ( v246 >= 0 )
                              {
                                memcpy_0((void *)v925, v245[1], *(unsigned int *)v245);
                                v246 = RtlULongLongAdd(v925, *(unsigned int *)v245, &v925);
                                if ( v246 >= 0 )
                                {
                                  v251 = v925;
                                  *(_DWORD *)v925 = *((_DWORD *)v245 + 4);
                                  v246 = RtlULongLongAdd(v251, 4LL, &v925);
                                  if ( v246 >= 0 )
                                  {
                                    memcpy_0((void *)v925, v245[3], *((unsigned int *)v245 + 4));
                                    v246 = RtlULongLongAdd(v925, *((unsigned int *)v245 + 4), &v925);
                                    if ( v246 >= 0 )
                                    {
                                      v252 = v925;
                                      *(_DWORD *)v925 = *((_DWORD *)v245 + 8);
                                      v246 = RtlULongLongAdd(v252, 4LL, &v925);
                                      if ( v246 >= 0 )
                                      {
                                        memcpy_0((void *)v925, v245[5], *((unsigned int *)v245 + 8));
                                        v246 = RtlULongLongAdd(v925, *((unsigned int *)v245 + 8), &v925);
                                        if ( v246 >= 0 )
                                        {
                                          LODWORD(v11) = v828;
                                          v156 = v250;
                                          j = v250;
                                          v250 = 0LL;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                              if ( v250 )
                              {
                                v253 = GetProcessHeap();
                                HeapFree(v253, 0, v250);
                              }
                            }
                            else
                            {
                              v246 = -1073741801;
                            }
                          }
                          v6 = v246 | 0x10000000;
                          LODWORD(v778) = v6;
                          if ( v6 < 0 )
                            goto LABEL_516;
                          v254 = 0;
                          v892 = 0LL;
                          v855 = 0;
                          v854 = 0;
                          v893 = 0LL;
                          v829 = 8;
                          v255 = RtlUIntAdd(8u, v794, (int *)&v829);
                          v6 = v255 | 0x10000000;
                          LODWORD(v778) = v255 | 0x10000000;
                          if ( v255 >= 0 )
                          {
                            v257 = (v829 + 7) & 0xFFFFFFF8;
                            if ( v257 >= v829 )
                            {
                              v839 = (v829 + 7) & 0xFFFFFFF8;
                              v258 = RtlUIntAdd(v257, v256, (int *)&v839);
                              v259 = v840;
                              v6 = v258;
                              LODWORD(v778) = v258;
                              if ( v258 >= 0 )
                                v259 = v839;
                              v840 = v259;
                            }
                            else
                            {
                              v6 = -1073741675;
                              LODWORD(v778) = -1073741675;
                            }
                            if ( v6 < 0 )
                              goto LABEL_516;
                            if ( !lpMem || (unsigned int)v782 <= 1 )
                              goto LABEL_310;
                            v260 = (unsigned int *)lpMem;
                            v779 = (size_t)lpMem;
                            while ( 1 )
                            {
                              v261 = *v260;
                              LODWORD(v778) = RtlULongLongAdd((unsigned __int64)v260, 4LL, &v779);
                              v6 = (int)v778;
                              if ( (int)v778 < 0 )
                                break;
                              LODWORD(v778) = RtlULongLongAdd(v779, v261, &v779);
                              v6 = (int)v778;
                              if ( (int)v778 < 0 )
                                break;
                              v260 = (unsigned int *)v779;
                              if ( v262 != -1 )
                              {
                                LODWORD(v778) = RtlULongLongAdd(v779, 4LL, &v779);
                                v6 = (int)v778;
                                if ( (int)v778 >= 0 )
                                {
                                  v264 = v779;
                                  v854 = v263;
                                  if ( !v263 )
                                    v264 = 0LL;
                                  v892 = v264;
                                }
                                break;
                              }
                            }
                            if ( v6 < 0 )
                              goto LABEL_516;
                            if ( (unsigned int)v782 > 2 )
                            {
                              v265 = (unsigned int *)lpMem;
                              v779 = (size_t)lpMem;
                              while ( 1 )
                              {
                                v266 = *v265;
                                LODWORD(v778) = RtlULongLongAdd((unsigned __int64)v265, 4LL, &v779);
                                v6 = (int)v778;
                                if ( (int)v778 < 0 )
                                  break;
                                LODWORD(v778) = RtlULongLongAdd(v779, v266, &v779);
                                v6 = (int)v778;
                                if ( (int)v778 < 0 )
                                  break;
                                v265 = (unsigned int *)v779;
                                if ( (unsigned int)(v268 + 1) >= 2 )
                                {
                                  LODWORD(v778) = RtlULongLongAdd(v779, 4LL, &v779);
                                  v6 = (int)v778;
                                  if ( (int)v778 >= 0 )
                                  {
                                    v270 = v779;
                                    v254 = v269;
                                    if ( !v269 )
                                      v270 = 0LL;
                                    v855 = v269;
                                    v893 = v270;
                                  }
                                  break;
                                }
                              }
                              if ( v6 < 0 )
                                goto LABEL_516;
                              LODWORD(dwBytes) = 4;
                              LODWORD(v778) = RtlUIntAdd(4u, v267, (int *)&dwBytes);
                              v6 = (int)v778;
                              if ( (int)v778 < 0
                                || (LODWORD(v778) = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes),
                                    v6 = (int)v778,
                                    (int)v778 < 0)
                                || (LODWORD(v778) = RtlUIntAdd(dwBytes, v271, (int *)&dwBytes),
                                    v6 = (int)v778,
                                    (int)v778 < 0)
                                || (LODWORD(v778) = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes),
                                    v6 = (int)v778,
                                    (int)v778 < 0) )
                              {
                                v272 = v843;
                              }
                              else
                              {
                                v6 = RtlUIntAdd(dwBytes, v254, (int *)&dwBytes);
                                LODWORD(v778) = v6;
                                v272 = v843;
                                if ( v6 >= 0 )
                                  v272 = dwBytes;
                                v843 = v272;
                              }
                              if ( v6 < 0 )
                                goto LABEL_516;
                              if ( v272 > 0x400000 )
                              {
                                v6 = -2147418113;
LABEL_515:
                                LODWORD(v778) = v6;
                                goto LABEL_516;
                              }
                              v801 = v272;
                            }
                            else
                            {
LABEL_310:
                              v6 = -1073741811;
                              LODWORD(v778) = -1073741811;
                            }
                          }
                          if ( v6 < 0 )
                            goto LABEL_516;
                          v273 = v801;
                          v274 = GetProcessHeap();
                          v275 = (unsigned int *)HeapAlloc(v274, 8u, v273);
                          v276 = v275;
                          if ( !v275 )
                          {
                            v6 = -805306345;
                            goto LABEL_515;
                          }
                          pcchLength = (size_t)v275;
                          if ( !v156 )
                          {
                            v6 = -2147024809;
                            goto LABEL_515;
                          }
                          v918 = v801;
                          v916[0] = v156;
                          v917 = v11;
                          v916[1] = v275;
                          if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                            && (v279 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                          {
                            v280 = ((__int64 (__fastcall *)(__int64, _QWORD *))v279)(134LL, v916);
                            v278 = v801;
                            v6 = v280 | 0x10000000;
                            if ( v280 >= 0 )
                              v278 = v918;
                            v801 = v278;
                          }
                          else
                          {
                            v277 = GetLastError();
                            LODWORD(v778) = v277;
                            v6 = v277;
                            if ( v277 > 0 )
                            {
                              v6 = (unsigned __int16)v277 | 0x80070000;
                              LODWORD(v778) = v6;
                            }
                            v278 = v801;
                            if ( v6 < 0 )
                            {
LABEL_358:
                              if ( v6 == -805306333 )
                              {
                                v6 = -2147024774;
                                LODWORD(v778) = -2147024774;
                                goto LABEL_516;
                              }
                              if ( v6 < 0 )
                                goto LABEL_516;
                              v779 = 0LL;
                              if ( v278 < 4 )
                                goto LABEL_362;
                              v282 = *v276;
                              v283 = -1LL;
                              v284 = -1LL;
                              if ( v276 + 1 >= v276 )
                                v284 = (unsigned __int64)(v276 + 1);
                              v281 = v276 + 1 < v276 ? 0xC0000095 : 0;
                              if ( v276 + 1 < v276 )
                                goto LABEL_383;
                              if ( v278 - 4 < (unsigned int)v282 )
                                goto LABEL_362;
                              v285 = -1LL;
                              if ( v284 + v282 >= v284 )
                                v285 = v284 + v282;
                              v281 = v284 + v282 < v284 ? 0xC0000095 : 0;
                              if ( v284 + v282 < v284 )
                                goto LABEL_383;
                              v286 = -1;
                              if ( (unsigned int)(v282 + 4) >= 4 )
                                v286 = v282 + 4;
                              v281 = (unsigned int)v282 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                              if ( (unsigned int)(v282 + 4) < 4 )
                                goto LABEL_383;
                              if ( v278 - v286 < 4 )
                              {
LABEL_362:
                                v281 = -1073741762;
LABEL_383:
                                v290 = v784;
                                goto LABEL_384;
                              }
                              v154 = *(unsigned int *)v285;
                              v287 = -1LL;
                              if ( v285 + 4 >= v285 )
                                v287 = v285 + 4;
                              v281 = v285 + 4 < v285 ? 0xC0000095 : 0;
                              if ( v285 + 4 >= v285 )
                              {
                                v288 = v286 + 4;
                                v289 = -1;
                                if ( v286 + 4 >= v286 )
                                  v289 = v286 + 4;
                                v281 = v288 < v286 ? 0xC0000095 : 0;
                                if ( v288 >= v286 )
                                {
                                  if ( v278 - v289 >= (unsigned int)v154 )
                                  {
                                    if ( v287 + v154 >= v287 )
                                      v283 = v287 + v154;
                                    v281 = v287 + v154 < v287 ? 0xC0000095 : 0;
                                    if ( v287 + v154 < v287 )
                                      goto LABEL_382;
                                    v292 = v154 + v289;
                                    v293 = -1;
                                    if ( (unsigned int)v154 + v289 >= v289 )
                                      v293 = v154 + v289;
                                    v281 = v292 < v289 ? 0xC0000095 : 0;
                                    if ( v292 < v289 )
                                      goto LABEL_382;
                                    if ( v278 - v293 >= 4 )
                                    {
                                      v294 = *(unsigned int *)v283;
                                      v295 = -1LL;
                                      if ( v283 + 4 >= v283 )
                                        v295 = v283 + 4;
                                      v281 = v283 + 4 < v283 ? 0xC0000095 : 0;
                                      v810 = v295;
                                      if ( v283 + 4 < v283 )
                                        goto LABEL_382;
                                      v296 = v293 + 4;
                                      v297 = -1;
                                      if ( v293 + 4 >= v293 )
                                        v297 = v293 + 4;
                                      v281 = v296 < v293 ? 0xC0000095 : 0;
                                      if ( v296 < v293 )
                                        goto LABEL_382;
                                      if ( v278 - v297 >= (unsigned int)v294 )
                                      {
                                        v298 = v297 + v294;
                                        v299 = -1;
                                        if ( v297 + (unsigned int)v294 >= v297 )
                                          v299 = v297 + v294;
                                        v281 = v298 < v297 ? 0xC0000095 : 0;
                                        if ( v298 < v297 )
                                          goto LABEL_382;
                                        if ( v278 == v299 && (unsigned int)(v282 + v154 + v294) + 12LL == v278 )
                                        {
                                          v300 = GetProcessHeap();
                                          v301 = HeapAlloc(v300, 8u, 0x30uLL);
                                          if ( !v301 )
                                          {
                                            v281 = -1073741801;
                                            LODWORD(v154) = 0;
LABEL_431:
                                            v290 = (_DWORD *)v779;
                                            v317 = 0LL;
                                            if ( v281 < 0 )
                                            {
                                              v317 = (_QWORD *)v779;
                                              v290 = 0LL;
                                            }
                                            v784 = v290;
                                            if ( v317 )
                                            {
                                              v318 = (void *)v317[1];
                                              if ( v318 )
                                              {
                                                v319 = GetProcessHeap();
                                                HeapFree(v319, 0, v318);
                                                v317[1] = 0LL;
                                              }
                                              v320 = (void *)v317[3];
                                              if ( v320 )
                                              {
                                                v321 = GetProcessHeap();
                                                HeapFree(v321, 0, v320);
                                                v317[3] = 0LL;
                                              }
                                              v322 = (void *)v317[5];
                                              if ( v322 )
                                              {
                                                v323 = GetProcessHeap();
                                                HeapFree(v323, 0, v322);
                                                v317[5] = 0LL;
                                              }
                                              v324 = GetProcessHeap();
                                              HeapFree(v324, 0, v317);
                                              v290 = v784;
                                            }
LABEL_384:
                                            v6 = v281 | 0x10000000;
                                            LODWORD(v778) = v6;
                                            if ( v6 < 0 )
                                              goto LABEL_516;
                                            v878 = 0LL;
                                            v291 = 0LL;
                                            v831 = 0LL;
                                            if ( !v290
                                              || (v325 = (unsigned __int8 *)*((_QWORD *)v290 + 1), (v798 = v325) == 0LL)
                                              || !*v290 )
                                            {
                                              v6 = -805306355;
                                              goto LABEL_515;
                                            }
                                            v326 = (unsigned int)*v290;
                                            LODWORD(v794) = 0;
                                            if ( !v326 )
                                              goto LABEL_477;
                                            v327 = v326 - 8;
                                            v810 = v327;
                                            v779 = (size_t)DirectUI::HAlloc((DirectUI *)v327);
                                            v329 = (DirectUI *)v779;
                                            if ( !v779 )
                                            {
                                              v291 = v831;
                                              goto LABEL_477;
                                            }
                                            LOBYTE(v328) = 0;
                                            LOBYTE(v781) = 0;
                                            v926 = (void *)0x7F1137FAB69605ELL;
                                            v330 = v325;
                                            v331 = (_BYTE *)v779;
                                            v332 = v327 & 7;
                                            if ( (v327 & 7) != 0 )
                                            {
                                              v785 = -1;
                                              v790 = 0;
                                              v333 = 0;
                                              v334 = 0;
                                              v335 = 56;
                                              do
                                              {
                                                v336 = *v330;
                                                if ( v334 >= 4 )
                                                  LODWORD(v154) = (v336 << v335) | v154;
                                                else
                                                  v333 |= v336 << (v335 - 32);
                                                ++v334;
                                                v335 -= 8;
                                                ++v330;
                                              }
                                              while ( v334 < v332 );
                                              v337 = v333 ^ 0x92F65A5;
                                              v338 = v154 ^ 0x699A899C;
                                              v790 = v333 ^ 0x92F65A5;
                                              v339 = 0;
                                              v785 = v154 ^ 0x699A899C;
                                              if ( (v327 & 7) != 0 )
                                              {
                                                do
                                                {
                                                  if ( v339 >= 4 )
                                                  {
                                                    v338 = __ROL4__(v338, 8);
                                                    *v331 = v338;
                                                  }
                                                  else
                                                  {
                                                    v337 = __ROL4__(v337, 8);
                                                    *v331 = v337;
                                                  }
                                                  ++v339;
                                                  ++v331;
                                                }
                                                while ( v339 < v332 );
                                                v337 = v790;
                                                v338 = v785;
                                              }
                                              v340 = v332 - 4;
                                              if ( v332 - 4 > 0 )
                                              {
                                                v341 = v338 >> (8 * (4 - v340)) << (8 * (4 - v340));
                                                v785 = v341;
                                                goto LABEL_463;
                                              }
                                              v785 = 0;
                                              v341 = 0;
                                              if ( v340 >= 0 )
                                              {
LABEL_463:
                                                v342 = v327 >> 3;
                                                if ( v327 >> 3 )
                                                {
                                                  v343 = HIDWORD(v926);
                                                  v344 = v331 + 7;
                                                  v345 = WORD2(v926);
                                                  v346 = v330 + 2;
                                                  LODWORD(dwBytes) = HIWORD(HIDWORD(v926));
                                                  v328 = (void *)(HIDWORD(v926) ^ 0xAB69605E);
                                                  LODWORD(v925) = WORD1(v926);
                                                  LODWORD(v778) = WORD2(v926);
                                                  do
                                                  {
                                                    v347 = *(v346 - 1) | (*(v346 - 2) << 8);
                                                    v348 = v346[2] << 8;
                                                    v349 = *v346;
                                                    v346 += 8;
                                                    v350 = *(v346 - 7) | ((v349 | (v347 << 8)) << 8);
                                                    v351 = v350 ^ v337;
                                                    v352 = *(v346 - 3) | ((*(v346 - 4) | ((*(v346 - 5) | v348) << 8)) << 8);
                                                    v353 = (unsigned int)v328 ^ v351 ^ v352 ^ v341;
                                                    v354 = (__ROL4__(v353, 10) + v345 * __ROL4__(v353 + 1419157410, 5)) ^ v351;
                                                    v355 = (WORD1(v926) * __ROR4__(v343 + v354, 9) - __ROL4__(v354, 2)) ^ v353;
                                                    v356 = (24670 * (v355 - v345) - (v355 >> 13)) ^ v354;
                                                    v357 = (dwBytes * __ROL4__(v356 ^ WORD1(v926), 6) - __ROL4__(v356, 2)) ^ v355;
                                                    v358 = (v343 - (v357 ^ 0xAB69605E)) ^ v356;
                                                    v359 = (v925 * (v345 ^ v358)) ^ __ROR4__(v358, 6) ^ v357;
                                                    v360 = (__ROL4__(v359, 2) + 24670 * __ROR4__(v343 + v359, 15)) ^ v358;
                                                    v361 = (dwBytes * __ROR4__(v360 + 1419157410, 14) - __ROL4__(v360, 8)) ^ v359;
                                                    v362 = __ROR4__(v361, 10) ^ (v345 * __ROR4__(v361 ^ 0xAB69605E, 12)) ^ v360;
                                                    v363 = v361 ^ (v362 >> 10) ^ (WORD1(v926) * (v362 ^ dwBytes));
                                                    v364 = (dwBytes * (__ROR4__(~v363, 5) + 24670)) ^ v362;
                                                    v365 = v363 ^ (v364 - dwBytes) ^ 0xAB69605E;
                                                    v366 = ((v365 >> 2) + (_DWORD)v778 * __ROL4__(v365 ^ dwBytes, 2)) ^ v364;
                                                    v367 = (__ROL4__(v366, 7) + WORD1(v926) * __ROR4__(v366 - v343, 6)) ^ v365;
                                                    v368 = (24670 * ((unsigned int)v778 ^ v367) + __ROR4__(v367, 9)) ^ v366;
                                                    v369 = (__ROL4__(v368, 7) + dwBytes
                                                                              * __ROL4__(v368 ^ WORD1(v926), 5)) ^ v367;
                                                    v370 = (unsigned int)v328 ^ v368 ^ v369;
                                                    v371 = ((_DWORD)v778 * (__ROR4__(v370, 3) - WORD1(v926))) ^ v369;
                                                    v372 = (24670 * __ROR4__(v371 - v343, 1) - __ROR4__(v371, 6)) ^ v370;
                                                    v373 = (__ROL4__(v372, 14) + dwBytes
                                                                               * __ROL4__(v372 - 1419157410, 3)) ^ v371;
                                                    v374 = ((_DWORD)v778 * __ROL4__(v373 - 1419157410, 15)
                                                          - __ROR4__(v373, 14)) ^ v372;
                                                    v375 = (v374 >> 3) ^ (WORD1(v926) * (v374 ^ 0x605E)) ^ v373;
                                                    v376 = 24670 * __ROL4__(v375 ^ v343, 4);
                                                    v377 = __ROL4__(v375, 2);
                                                    v785 = v154 ^ v375;
                                                    LODWORD(v154) = v352;
                                                    v345 = (int)v778;
                                                    v378 = v333 ^ v377 ^ v376;
                                                    v333 = v350;
                                                    v790 = v378 ^ v374;
                                                    *(v344 - 4) = v378 ^ v374;
                                                    v790 = __ROR4__(v790, 8);
                                                    *v344 = v785;
                                                    v344 += 8;
                                                    v785 = __ROR4__(v785, 8);
                                                    *(v344 - 13) = v790;
                                                    v790 = __ROR4__(v790, 8);
                                                    *(v344 - 9) = v785;
                                                    v785 = __ROR4__(v785, 8);
                                                    *(v344 - 14) = v790;
                                                    v790 = __ROR4__(v790, 8);
                                                    *(v344 - 10) = v785;
                                                    v785 = __ROR4__(v785, 8);
                                                    *(v344 - 15) = v790;
                                                    *(v344 - 11) = v785;
                                                    v337 = __ROR4__(v790, 8);
                                                    v341 = __ROR4__(v785, 8);
                                                    v790 = v337;
                                                    v785 = v341;
                                                    --v342;
                                                  }
                                                  while ( v342 );
                                                  LOBYTE(v328) = v781;
                                                  v327 = v810;
                                                  v329 = (DirectUI *)v779;
                                                  v325 = (unsigned __int8 *)v798;
                                                }
                                                LODWORD(v154) = 0;
                                                for ( m = 0LL; m < v327; ++m )
                                                  LOBYTE(v328) = *((_BYTE *)v329 + m) ^ (unsigned __int8)v328;
                                                if ( (unsigned __int8)v328 == *(_QWORD *)&v325[v327] )
                                                {
                                                  v291 = v329;
                                                  v878 = v327;
                                                  v380 = v794;
                                                  v329 = 0LL;
                                                  v831 = v291;
                                                }
                                                else
                                                {
                                                  v291 = v831;
                                                  v380 = -1073425151;
                                                }
                                                if ( v329 )
                                                {
                                                  DirectUI::HFree(v329, v328);
                                                  v291 = v831;
                                                }
                                                if ( v380 >= 0 )
                                                {
                                                  v381 = v878;
                                                  v382 = (int *)v291;
                                                  v800 = v291;
                                                  v6 = 0x10000000;
                                                  v291 = 0LL;
                                                  v815 = v878;
                                                  v831 = 0LL;
                                                  goto LABEL_478;
                                                }
LABEL_477:
                                                v381 = v815;
                                                v6 = -805306367;
                                                v382 = (int *)v800;
LABEL_478:
                                                LODWORD(v778) = v6;
                                                if ( v291 )
                                                {
                                                  v383 = GetProcessHeap();
                                                  HeapFree(v383, 0, v291);
                                                  v381 = v815;
                                                  v831 = 0LL;
                                                }
                                                if ( v6 >= 0 )
                                                {
                                                  LODWORD(dwBytes) = 0;
                                                  v779 = (size_t)v382;
                                                  if ( v381 >= 4 )
                                                  {
                                                    v384 = *v382;
                                                    v385 = RtlULongLongAdd((unsigned __int64)v382, 4LL, &v779);
                                                    if ( v385 < 0 )
                                                      goto LABEL_514;
                                                    v385 = RtlUIntAdd(0, v386, (int *)&dwBytes);
                                                    if ( v385 < 0 )
                                                      goto LABEL_514;
                                                    if ( v387 - (int)dwBytes >= v388 )
                                                    {
                                                      v389 = *(unsigned int *)v779;
                                                      v385 = RtlULongLongAdd(v779, v388, &v779);
                                                      if ( v385 < 0 )
                                                        goto LABEL_514;
                                                      v385 = RtlUIntAdd(dwBytes, v390, (int *)&dwBytes);
                                                      if ( v385 < 0 )
                                                        goto LABEL_514;
                                                      if ( v391 - (int)dwBytes >= (unsigned int)v389 )
                                                      {
                                                        v385 = RtlUIntAdd(dwBytes, v389, (int *)&dwBytes);
                                                        if ( v385 < 0 )
                                                          goto LABEL_514;
                                                        v393 = (void *)v779;
                                                        if ( (unsigned __int64)v382 + v392 >= v389 + v779
                                                          && (unsigned __int64)v382 + v392 - v779 - v389 < 8 )
                                                        {
                                                          v394 = 0LL;
                                                          v385 = 0;
                                                          if ( !v779 )
                                                            goto LABEL_503;
                                                          v385 = RtlULongLongAdd(
                                                                   v779,
                                                                   (unsigned int)v389,
                                                                   (unsigned __int64 *)&v798);
                                                          if ( v385 < 0 )
                                                            goto LABEL_511;
                                                          v396 = v798;
                                                          if ( v393 < v798 )
                                                          {
                                                            do
                                                            {
                                                              v385 = RtlULongLongAdd(
                                                                       v395,
                                                                       4LL,
                                                                       (unsigned __int64 *)&v798);
                                                              if ( v385 < 0 )
                                                                goto LABEL_511;
                                                              if ( (unsigned __int64)v798 > v398 )
                                                                goto LABEL_506;
                                                              v399 = RtlUIntAdd(4u, *v397, (int *)&v925);
                                                              v385 = v399;
                                                              if ( v399 >= 0 )
                                                                v401 = v925;
                                                              v856 = v401;
                                                              if ( v399 < 0 )
                                                                goto LABEL_514;
                                                              v385 = RtlULongLongAdd(v400, v401, &v810);
                                                              if ( v385 < 0 )
                                                                goto LABEL_514;
                                                              v395 = v810;
                                                              if ( v810 > (unsigned __int64)v396 )
                                                                goto LABEL_506;
                                                              LODWORD(v154) = v154 + 1;
                                                            }
                                                            while ( v810 < (unsigned __int64)v396 );
                                                          }
                                                          if ( (void *)v395 == v396 )
                                                          {
LABEL_503:
                                                            if ( (_DWORD)v389 )
                                                            {
                                                              v402 = GetProcessHeap();
                                                              v394 = HeapAlloc(v402, 8u, v389);
                                                              if ( !v394 )
                                                              {
                                                                v385 = -1073741801;
                                                                goto LABEL_511;
                                                              }
                                                              v385 = 0;
                                                            }
                                                            if ( v393 )
                                                              memcpy_0(v394, v393, v389);
                                                            v812 = v394;
                                                            v811 = __PAIR64__(v389, v154);
LABEL_511:
                                                            if ( v385 < 0 || v384 == (_DWORD)v811 )
                                                              goto LABEL_514;
                                                            goto LABEL_513;
                                                          }
LABEL_506:
                                                          v385 = -1073741811;
LABEL_514:
                                                          v6 = v385 | 0x10000000;
                                                          goto LABEL_515;
                                                        }
                                                      }
                                                    }
                                                  }
LABEL_513:
                                                  v385 = -1073741762;
                                                  goto LABEL_514;
                                                }
LABEL_516:
                                                v403 = v838;
                                                v11 = 0LL;
                                                if ( v838 )
                                                {
                                                  v404 = GetProcessHeap();
                                                  HeapFree(v404, 0, v403);
                                                }
                                                v405 = v846;
                                                if ( v846 )
                                                {
                                                  v406 = (void *)*((_QWORD *)v846 + 1);
                                                  if ( v406 )
                                                  {
                                                    v407 = GetProcessHeap();
                                                    HeapFree(v407, 0, v406);
                                                    v405[1] = 0LL;
                                                  }
                                                  v408 = (void *)v405[3];
                                                  if ( v408 )
                                                  {
                                                    v409 = GetProcessHeap();
                                                    HeapFree(v409, 0, v408);
                                                    v405[3] = 0LL;
                                                  }
                                                  v410 = (void *)v405[5];
                                                  if ( v410 )
                                                  {
                                                    v411 = GetProcessHeap();
                                                    HeapFree(v411, 0, v410);
                                                    v405[5] = 0LL;
                                                  }
                                                  v412 = GetProcessHeap();
                                                  HeapFree(v412, 0, v405);
                                                  v846 = 0LL;
                                                }
                                                v413 = j;
                                                if ( j )
                                                {
                                                  v414 = GetProcessHeap();
                                                  HeapFree(v414, 0, v413);
                                                }
                                                v415 = (void *)pcchLength;
                                                if ( pcchLength )
                                                {
                                                  v416 = GetProcessHeap();
                                                  HeapFree(v416, 0, v415);
                                                }
                                                v417 = v784;
                                                if ( v784 )
                                                {
                                                  v418 = (void *)*((_QWORD *)v784 + 1);
                                                  if ( v418 )
                                                  {
                                                    v419 = GetProcessHeap();
                                                    HeapFree(v419, 0, v418);
                                                    v417[1] = 0LL;
                                                  }
                                                  v420 = (void *)v417[3];
                                                  if ( v420 )
                                                  {
                                                    v421 = GetProcessHeap();
                                                    HeapFree(v421, 0, v420);
                                                    v417[3] = 0LL;
                                                  }
                                                  v422 = (void *)v417[5];
                                                  if ( v422 )
                                                  {
                                                    v423 = GetProcessHeap();
                                                    HeapFree(v423, 0, v422);
                                                    v417[5] = 0LL;
                                                  }
                                                  v424 = GetProcessHeap();
                                                  HeapFree(v424, 0, v417);
                                                }
                                                v425 = v800;
                                                if ( v800 )
                                                {
                                                  v426 = GetProcessHeap();
                                                  HeapFree(v426, 0, v425);
                                                }
                                                if ( v6 < 0 )
                                                  goto LABEL_544;
                                                if ( !(_DWORD)v811 )
                                                {
LABEL_542:
                                                  v6 = -1073425151;
LABEL_543:
                                                  LODWORD(v778) = v6;
LABEL_544:
                                                  v8 = v787;
                                                  goto LABEL_82;
                                                }
                                                if ( v812 )
                                                {
                                                  pcchLength = (size_t)v812;
                                                  LODWORD(v778) = RtlULongLongAdd(
                                                                    (unsigned __int64)v812,
                                                                    4LL,
                                                                    &pcchLength);
                                                  v6 = (int)v778;
                                                  if ( (int)v778 < 0 )
                                                  {
                                                    v427 = v857;
                                                    v428 = v896;
                                                  }
                                                  else
                                                  {
                                                    v428 = (int *)pcchLength;
                                                    v857 = v427;
                                                    if ( !v427 )
                                                      v428 = 0LL;
                                                    v896 = v428;
                                                  }
                                                  if ( (int)v778 < 0 )
                                                    goto LABEL_544;
                                                  if ( v427 != 4 )
                                                    goto LABEL_554;
                                                  v813 = *v428;
                                                }
                                                else
                                                {
                                                  v6 = -1073741811;
                                                  LODWORD(v778) = -1073741811;
                                                }
                                                if ( v6 < 0 )
                                                  goto LABEL_544;
                                                v6 = v813;
                                                if ( v813 == -805306333 )
                                                  v6 = -2147024774;
                                                LODWORD(v778) = v6;
                                                v813 = v6;
                                                if ( v6 != -2147024774 && v6 < 0 )
                                                  goto LABEL_544;
                                                if ( (_DWORD)v811 != 6 )
                                                  goto LABEL_542;
                                                if ( v812 )
                                                {
                                                  v429 = (unsigned __int64)v812;
                                                  v779 = (size_t)v812;
                                                  do
                                                  {
                                                    LODWORD(v778) = RtlULongLongAdd(v429, 4LL, &v779);
                                                    v6 = (int)v778;
                                                    if ( (int)v778 < 0 )
                                                      goto LABEL_572;
                                                    LODWORD(v778) = RtlULongLongAdd(v779, v430, &v779);
                                                    v6 = (int)v778;
                                                    if ( (int)v778 < 0 )
                                                      goto LABEL_572;
                                                    v429 = v779;
                                                  }
                                                  while ( v431 == -1 );
                                                  LODWORD(v778) = RtlULongLongAdd(v779, 4LL, &v779);
                                                  v6 = (int)v778;
                                                  if ( (int)v778 < 0 )
                                                  {
LABEL_572:
                                                    v432 = v858;
                                                    v433 = v897;
                                                    goto LABEL_573;
                                                  }
                                                  v433 = (_QWORD *)v779;
                                                  v858 = v432;
                                                  if ( !v432 )
                                                    v433 = 0LL;
                                                  v897 = v433;
LABEL_573:
                                                  if ( v6 < 0 )
                                                    goto LABEL_544;
                                                  if ( v432 != 8 )
                                                    goto LABEL_554;
                                                  v902 = *v433;
                                                }
                                                else
                                                {
                                                  v6 = -1073741811;
                                                  LODWORD(v778) = -1073741811;
                                                }
                                                if ( v6 < 0 )
                                                  goto LABEL_544;
                                                if ( v812 )
                                                {
                                                  v434 = (unsigned __int64)v812;
                                                  v779 = (size_t)v812;
                                                  do
                                                  {
                                                    LODWORD(v778) = RtlULongLongAdd(v434, 4LL, &v779);
                                                    v6 = (int)v778;
                                                    if ( (int)v778 < 0 )
                                                      goto LABEL_587;
                                                    LODWORD(v778) = RtlULongLongAdd(v779, v435, &v779);
                                                    v6 = (int)v778;
                                                    if ( (int)v778 < 0 )
                                                      goto LABEL_587;
                                                    v434 = v779;
                                                  }
                                                  while ( (unsigned int)(v436 + 1) < 2 );
                                                  LODWORD(v778) = RtlULongLongAdd(v779, 4LL, &v779);
                                                  v6 = (int)v778;
                                                  if ( (int)v778 < 0 )
                                                  {
LABEL_587:
                                                    v437 = v859;
                                                    v438 = v898;
                                                    goto LABEL_588;
                                                  }
                                                  v438 = (_DWORD *)v779;
                                                  v859 = v437;
                                                  if ( !v437 )
                                                    v438 = 0LL;
                                                  v898 = v438;
LABEL_588:
                                                  if ( v6 < 0 )
                                                    goto LABEL_544;
                                                  if ( v437 != 4 )
                                                    goto LABEL_554;
                                                  v867 = *v438;
                                                }
                                                else
                                                {
                                                  v6 = -1073741811;
                                                  LODWORD(v778) = -1073741811;
                                                }
                                                if ( v6 < 0 )
                                                  goto LABEL_544;
                                                if ( !v812 )
                                                {
                                                  v6 = -1073741811;
                                                  goto LABEL_543;
                                                }
                                                v439 = (unsigned __int64)v812;
                                                v779 = (size_t)v812;
                                                while ( 1 )
                                                {
                                                  LODWORD(v778) = RtlULongLongAdd(v439, 4LL, &v779);
                                                  v6 = (int)v778;
                                                  if ( (int)v778 < 0 )
                                                    break;
                                                  LODWORD(v778) = RtlULongLongAdd(v779, v440, &v779);
                                                  v6 = (int)v778;
                                                  if ( (int)v778 < 0 )
                                                    break;
                                                  v439 = v779;
                                                  if ( (unsigned int)(v441 + 1) >= 3 )
                                                  {
                                                    LODWORD(v778) = RtlULongLongAdd(v779, 4LL, &v779);
                                                    v6 = (int)v778;
                                                    if ( (int)v778 >= 0 )
                                                    {
                                                      v443 = v779;
                                                      v861 = v442;
                                                      if ( !v442 )
                                                        v443 = 0LL;
                                                      v899 = v443;
                                                    }
                                                    break;
                                                  }
                                                }
                                                if ( v6 < 0 )
                                                  goto LABEL_544;
                                                v444 = (unsigned int *)v812;
                                                v779 = (size_t)v812;
                                                do
                                                {
                                                  v445 = *v444;
                                                  LODWORD(v778) = RtlULongLongAdd((unsigned __int64)v444, 4LL, &v779);
                                                  v6 = (int)v778;
                                                  if ( (int)v778 < 0 )
                                                    goto LABEL_611;
                                                  LODWORD(v778) = RtlULongLongAdd(v779, v445, &v779);
                                                  v6 = (int)v778;
                                                  if ( (int)v778 < 0 )
                                                    goto LABEL_611;
                                                  v444 = (unsigned int *)v779;
                                                }
                                                while ( (unsigned int)(v446 + 1) < 4 );
                                                LODWORD(v778) = RtlULongLongAdd(v779, 4LL, &v779);
                                                v6 = (int)v778;
                                                if ( (int)v778 < 0 )
                                                {
LABEL_611:
                                                  v447 = v864;
                                                  v448 = v900;
                                                  goto LABEL_612;
                                                }
                                                v448 = (unsigned int *)v779;
                                                v864 = v447;
                                                if ( !v447 )
                                                  v448 = 0LL;
                                                v900 = v448;
LABEL_612:
                                                if ( v6 < 0 )
                                                {
                                                  v449 = v865;
                                                }
                                                else
                                                {
                                                  if ( v447 != 4 )
                                                    goto LABEL_554;
                                                  v449 = *v448;
                                                  v865 = *v448;
                                                }
                                                if ( v6 < 0 )
                                                  goto LABEL_544;
                                                v450 = (unsigned int *)v812;
                                                v779 = (size_t)v812;
                                                do
                                                {
                                                  v451 = *v450;
                                                  LODWORD(v778) = RtlULongLongAdd((unsigned __int64)v450, 4LL, &v779);
                                                  v6 = (int)v778;
                                                  if ( (int)v778 < 0 )
                                                    goto LABEL_625;
                                                  LODWORD(v778) = RtlULongLongAdd(v779, v451, &v779);
                                                  v6 = (int)v778;
                                                  if ( (int)v778 < 0 )
                                                    goto LABEL_625;
                                                  v450 = (unsigned int *)v779;
                                                }
                                                while ( (unsigned int)(v454 + 1) < 5 );
                                                LODWORD(v778) = RtlULongLongAdd(v779, 4LL, &v779);
                                                v6 = (int)v778;
                                                if ( (int)v778 < 0 )
                                                {
LABEL_625:
                                                  v455 = v866;
                                                  v456 = v901;
                                                  goto LABEL_626;
                                                }
                                                v456 = (_DWORD *)v779;
                                                v866 = v455;
                                                if ( !v455 )
                                                  v456 = 0LL;
                                                v901 = v456;
LABEL_626:
                                                if ( v6 < 0 )
                                                {
                                                  v457 = v844;
LABEL_630:
                                                  if ( v6 < 0 )
                                                    goto LABEL_544;
                                                  if ( v881 == v902 )
                                                  {
                                                    v836 = v867;
                                                    v835 = v449;
                                                    v816 = v457;
                                                    if ( v449 > 4 || v452 > 4 )
                                                    {
                                                      v6 = -2147024774;
                                                      LODWORD(v778) = -2147024774;
                                                      goto LABEL_544;
                                                    }
                                                    memcpy_0(v875, v453, v452);
                                                    if ( v813 )
                                                      v6 = v813;
                                                    goto LABEL_543;
                                                  }
                                                  goto LABEL_542;
                                                }
                                                if ( v455 == 4 )
                                                {
                                                  v457 = *v456;
                                                  v844 = *v456;
                                                  goto LABEL_630;
                                                }
LABEL_554:
                                                v6 = -1073741789;
                                                goto LABEL_543;
                                              }
                                              v337 = v337 >> (-8 * v340) << (-8 * v340);
                                            }
                                            else
                                            {
                                              v333 = 0;
                                              LODWORD(v154) = -1;
                                              v337 = 0;
                                              v341 = 0;
                                              v785 = 0;
                                            }
                                            v790 = v337;
                                            goto LABEL_463;
                                          }
                                          if ( v284 )
                                          {
                                            *(_DWORD *)v301 = v282;
                                            v302 = GetProcessHeap();
                                            v303 = HeapAlloc(v302, 8u, v282);
                                            if ( !v303 )
                                            {
                                              v281 = -1073741801;
                                              LODWORD(v154) = 0;
                                              goto LABEL_423;
                                            }
                                            v301[1] = v303;
                                            memcpy_0(v303, (const void *)v284, v282);
                                          }
                                          else
                                          {
                                            *(_DWORD *)v301 = 0;
                                            v301[1] = 0LL;
                                          }
                                          if ( v287 )
                                          {
                                            *((_DWORD *)v301 + 4) = v154;
                                            v304 = v154;
                                            v305 = GetProcessHeap();
                                            v306 = HeapAlloc(v305, 8u, v154);
                                            LODWORD(v154) = 0;
                                            if ( !v306 )
                                            {
LABEL_415:
                                              v281 = -1073741801;
                                              goto LABEL_423;
                                            }
                                            v301[3] = v306;
                                            memcpy_0(v306, (const void *)v287, v304);
                                          }
                                          else
                                          {
                                            LODWORD(v154) = 0;
                                            *((_DWORD *)v301 + 4) = 0;
                                            v301[3] = 0LL;
                                          }
                                          v307 = (const void *)v810;
                                          if ( v810 )
                                          {
                                            *((_DWORD *)v301 + 8) = v294;
                                            v308 = GetProcessHeap();
                                            v309 = HeapAlloc(v308, 8u, v294);
                                            if ( !v309 )
                                              goto LABEL_415;
                                            v301[5] = v309;
                                            memcpy_0(v309, v307, v294);
                                          }
                                          else
                                          {
                                            *((_DWORD *)v301 + 8) = 0;
                                            v301[5] = 0LL;
                                          }
                                          v779 = (size_t)v301;
                                          v281 = 0;
                                          v301 = 0LL;
LABEL_423:
                                          if ( v301 )
                                          {
                                            v310 = (void *)v301[1];
                                            if ( v310 )
                                            {
                                              v311 = GetProcessHeap();
                                              HeapFree(v311, 0, v310);
                                              v301[1] = 0LL;
                                            }
                                            v312 = (void *)v301[3];
                                            if ( v312 )
                                            {
                                              v313 = GetProcessHeap();
                                              HeapFree(v313, 0, v312);
                                              v301[3] = 0LL;
                                            }
                                            v314 = (void *)v301[5];
                                            if ( v314 )
                                            {
                                              v315 = GetProcessHeap();
                                              HeapFree(v315, 0, v314);
                                              v301[5] = 0LL;
                                            }
                                            v316 = GetProcessHeap();
                                            HeapFree(v316, 0, v301);
                                          }
                                          goto LABEL_431;
                                        }
                                      }
                                    }
                                  }
                                  v281 = -1073741762;
                                }
                              }
LABEL_382:
                              LODWORD(v154) = 0;
                              goto LABEL_383;
                            }
                            v6 = -2147467259;
                          }
                          LODWORD(v778) = v6;
                          goto LABEL_358;
                        }
                        v132 = (int *)lpMem;
                        v779 = (size_t)lpMem;
                        if ( (_DWORD)v782 )
                        {
                          do
                          {
                            v133 = RtlUIntAdd(v59, *v132, (int *)&v925);
                            LODWORD(v778) = v133;
                            v6 = v133;
                            if ( v133 >= 0 )
                              v135 = v925;
                            v821 = v135;
                            if ( v133 < 0 )
                              goto LABEL_186;
                            LODWORD(v778) = RtlULongLongAdd(v134, v135, &v779);
                            v6 = (int)v778;
                            if ( (int)v778 < 0 )
                              goto LABEL_186;
                            v132 = (int *)v779;
                          }
                          while ( v136 + 1 < (unsigned int)v782 );
                        }
                        LODWORD(v778) = RtlULongLongAdd((unsigned __int64)v132, v59, (unsigned __int64 *)&v799);
                        v6 = (int)v778;
                        if ( (int)v778 < 0 )
                          goto LABEL_186;
                        if ( v137 + 2 <= (_DWORD *)((char *)lpMem + HIDWORD(v782)) )
                        {
                          v138 = v799;
                          *v137 = v59;
                          *v138 = v823;
                          LODWORD(v782) = v782 + 1;
                          goto LABEL_186;
                        }
LABEL_168:
                        v6 = -1073741789;
                        LODWORD(v778) = -1073741789;
                        goto LABEL_82;
                      }
                    }
                  }
                  if ( v6 < 0 )
                    goto LABEL_82;
                  goto LABEL_171;
                }
                v104 = (int *)lpMem;
                v779 = (size_t)lpMem;
                if ( (_DWORD)v782 )
                {
                  do
                  {
                    v105 = RtlUIntAdd(v59, *v104, (int *)&v925);
                    LODWORD(v778) = v105;
                    v6 = v105;
                    if ( v105 >= 0 )
                      v107 = v925;
                    v826 = v107;
                    if ( v105 < 0 )
                      goto LABEL_131;
                    LODWORD(v778) = RtlULongLongAdd(v106, v107, &v779);
                    v6 = (int)v778;
                    if ( (int)v778 < 0 )
                      goto LABEL_131;
                    v104 = (int *)v779;
                  }
                  while ( v108 + 1 < (unsigned int)v782 );
                }
                LODWORD(v778) = RtlULongLongAdd((unsigned __int64)v104, v59, (unsigned __int64 *)&v799);
                v6 = (int)v778;
                if ( (int)v778 < 0 )
                  goto LABEL_131;
                if ( v109 + 3 <= (_DWORD *)((char *)lpMem + HIDWORD(v782)) )
                {
                  v110 = v799;
                  *v109 = 8;
                  *v110 = v885;
                  LODWORD(v782) = v782 + 1;
                  goto LABEL_131;
                }
LABEL_80:
                v6 = -1073741789;
LABEL_81:
                LODWORD(v778) = v6;
                goto LABEL_82;
              }
            }
LABEL_113:
            if ( v6 < 0 )
              goto LABEL_82;
            goto LABEL_114;
          }
          v62 = (int *)lpMem;
          v779 = (size_t)lpMem;
          if ( (_DWORD)v782 )
          {
            while ( 1 )
            {
              v63 = RtlUIntAdd(4u, *v62, (int *)&v925);
              LODWORD(v778) = v63;
              v6 = v63;
              if ( v63 >= 0 )
                v66 = v925;
              v827 = v66;
              if ( v63 < 0 )
                break;
              LODWORD(v778) = RtlULongLongAdd(v65, v66, &v779);
              v6 = (int)v778;
              if ( (int)v778 < 0 )
                goto LABEL_112;
              v62 = (int *)v779;
              if ( v67 + 1 >= (unsigned int)v782 )
                goto LABEL_78;
            }
            v59 = v64;
            goto LABEL_113;
          }
LABEL_78:
          LODWORD(v778) = RtlULongLongAdd((unsigned __int64)v62, 4LL, (unsigned __int64 *)&v799);
          v6 = (int)v778;
          if ( (int)v778 >= 0 )
          {
            if ( (char *)v68 + v16 + 4 > (char *)lpMem + HIDWORD(v782) )
              goto LABEL_80;
            v101 = v799;
            *v68 = v16;
            memcpy_0(v101, v15, v16);
            LODWORD(v782) = v782 + 1;
          }
        }
        else
        {
          v6 = -1073741811;
          LODWORD(v778) = -1073741811;
        }
LABEL_112:
        v59 = 4LL;
        goto LABEL_113;
      }
      v52 = (int *)lpMem;
      v779 = (size_t)lpMem;
      if ( v49 )
      {
        while ( 1 )
        {
          v53 = RtlUIntAdd(4u, *v52, (int *)&v925);
          LODWORD(v778) = v53;
          v6 = v53;
          if ( v53 >= 0 )
            v55 = v925;
          v830 = v55;
          if ( v53 < 0 )
            break;
          LODWORD(v778) = RtlULongLongAdd(v54, v55, &v779);
          v6 = (int)v778;
          if ( (int)v778 < 0 )
            break;
          v52 = (int *)v779;
          if ( v56 + 1 >= (unsigned int)v782 )
            goto LABEL_59;
        }
      }
      else
      {
LABEL_59:
        LODWORD(v778) = RtlULongLongAdd((unsigned __int64)v52, 4LL, (unsigned __int64 *)&v799);
        v6 = (int)v778;
        if ( (int)v778 >= 0 )
        {
          if ( (char *)v57 + v12 + 4 > (char *)lpMem + HIDWORD(v782) )
            goto LABEL_45;
          v58 = v799;
          *v57 = v12;
          memcpy_0(v58, (const void *)v11, v12);
          LODWORD(v782) = v782 + 1;
        }
      }
    }
    else
    {
      v6 = -1073741811;
      LODWORD(v778) = -1073741811;
    }
    v11 = 0LL;
    goto LABEL_64;
  }
  v6 = -2147024882;
LABEL_1043:
  v480 = v824;
LABEL_1044:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v806);
  if ( v6 >= 0 )
  {
    if ( v480 == 4 )
    {
      v927 = *v863;
      goto LABEL_1057;
    }
    goto LABEL_1054;
  }
  if ( v6 != -805306316 )
  {
    if ( v6 == -805306139 || v6 == -1073425151 )
    {
      v6 = -1073418201;
    }
    else if ( v6 == -805306306 )
    {
      v6 = -1073418200;
      goto LABEL_1047;
    }
    if ( v6 != -2147024774 )
      goto LABEL_1047;
LABEL_1054:
    v814 = -1073418210;
    goto LABEL_1057;
  }
  v6 = -1073418222;
LABEL_1047:
  v814 = v6;
LABEL_1057:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v863);
  v4 = v814;
  if ( v814 >= 0 && v927 )
    v3 = SHWindowsPolicy(&POLID_NoPresentationSettings) == 0;
LABEL_1060:
  *v2 = v3;
  return v4;
}
