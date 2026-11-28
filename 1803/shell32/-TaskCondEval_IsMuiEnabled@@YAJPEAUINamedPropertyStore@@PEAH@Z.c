/*
 * XREFs of ?TaskCondEval_IsMuiEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x18024C970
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
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800ECC30 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TaskCondEval_IsMuiEnabled(struct INamedPropertyStore *a1, int *a2)
{
  int v2; // edi
  int *v3; // rbx
  unsigned int v4; // eax
  void *v5; // r14
  void *v6; // r15
  HANDLE ProcessHeap; // rax
  void *v8; // rax
  void *v9; // rbx
  int v10; // esi
  size_t v11; // r13
  HANDLE v12; // rax
  void *v13; // rax
  void *v14; // rbx
  unsigned int v15; // r14d
  int v16; // ecx
  unsigned int v17; // eax
  size_t v18; // rdx
  unsigned int v19; // r15d
  unsigned int v20; // eax
  unsigned int v21; // ecx
  unsigned int v22; // r11d
  void *v23; // rbx
  HANDLE v24; // rax
  void *v25; // rbx
  HANDLE v26; // rax
  HANDLE v27; // rax
  HANDLE v28; // rax
  void *v29; // r14
  void *v30; // r13
  HANDLE v31; // rax
  void *v32; // rax
  void *v33; // r15
  size_t v34; // rsi
  HANDLE v35; // rax
  void *v36; // rax
  void *v37; // r12
  unsigned int v38; // r14d
  unsigned int v39; // r11d
  int v40; // eax
  unsigned int v41; // r11d
  int v42; // r9d
  int v43; // eax
  unsigned int v44; // r11d
  int v45; // r9d
  int v46; // eax
  int v47; // r9d
  unsigned int v48; // ebx
  HANDLE v49; // rax
  void *v50; // rax
  unsigned int *v51; // r9
  unsigned int v52; // r11d
  _DWORD *v53; // rcx
  int v54; // r9d
  int v55; // edx
  unsigned int v56; // ecx
  int v57; // eax
  unsigned int v58; // eax
  unsigned int v59; // edx
  unsigned int v60; // eax
  unsigned int v61; // ecx
  unsigned int v62; // eax
  int v63; // edx
  unsigned int v64; // ebx
  HANDLE v65; // rax
  char *v66; // rax
  size_t v67; // rdx
  unsigned int v68; // r11d
  char *v69; // rax
  __int64 v70; // r8
  unsigned int v71; // ecx
  unsigned int v72; // ebx
  unsigned int v73; // eax
  _DWORD *v74; // r8
  int v75; // r10d
  unsigned int v76; // r9d
  int v77; // eax
  unsigned int v78; // ecx
  __int64 v79; // rax
  _DWORD *v80; // rcx
  __int64 v81; // r9
  const void *v82; // rdx
  unsigned int v83; // ecx
  unsigned int v84; // eax
  bool v85; // cf
  _DWORD *v86; // r8
  int v87; // r10d
  unsigned int v88; // r9d
  int v89; // eax
  unsigned int v90; // ecx
  _DWORD *v91; // rcx
  __int64 v92; // rax
  __int64 v93; // r9
  unsigned int v94; // edx
  unsigned int v95; // ecx
  unsigned int v96; // eax
  bool v97; // cf
  _DWORD *v98; // r8
  int v99; // r10d
  unsigned int v100; // r9d
  int v101; // eax
  unsigned int v102; // ecx
  _DWORD *v103; // rcx
  __int64 v104; // rax
  unsigned int v105; // r11d
  int v106; // edx
  __int64 v107; // r10
  int v108; // edx
  unsigned int v109; // ecx
  int v110; // eax
  unsigned int v111; // ecx
  unsigned int v112; // eax
  bool v113; // cf
  char *v114; // r8
  int v115; // r14d
  unsigned int v116; // r9d
  int v117; // eax
  unsigned int v118; // ecx
  char *v119; // rcx
  char *v120; // rdx
  __int64 v121; // rax
  __int64 v122; // r9
  unsigned int v123; // ecx
  unsigned int v124; // eax
  bool v125; // cf
  char *v126; // r8
  int v127; // r10d
  unsigned int v128; // r9d
  int v129; // eax
  unsigned int v130; // ecx
  char *v131; // rcx
  char *v132; // rdx
  __int64 v133; // rax
  __int64 v134; // rdx
  unsigned int v135; // ecx
  unsigned int v136; // eax
  bool v137; // cf
  char *v138; // r8
  int v139; // r10d
  unsigned int v140; // r9d
  int v141; // eax
  unsigned int v142; // ecx
  char *v143; // rcx
  char *v144; // rdx
  __int64 v145; // rax
  __int64 v146; // rdx
  char *v147; // r13
  unsigned int v148; // r15d
  int v149; // r12d
  unsigned int v150; // ecx
  unsigned int v151; // esi
  unsigned int v152; // ebx
  HANDLE v153; // rax
  char *v154; // rax
  char *v155; // rbx
  unsigned __int64 v156; // rcx
  char *v157; // rax
  __int64 v158; // r9
  HANDLE v159; // rax
  _QWORD *v160; // r14
  int v161; // esi
  size_t v162; // rsi
  HANDLE v163; // rax
  char *v164; // rax
  char *v165; // r12
  unsigned __int8 v166; // dl
  unsigned __int64 v167; // rcx
  int v168; // ebx
  char *v169; // r10
  _BYTE *v170; // r9
  unsigned int v171; // r8d
  int v172; // r15d
  int v173; // eax
  int v174; // r13d
  int v175; // ebx
  char v176; // r11
  int v177; // r8d
  unsigned int v178; // ebx
  int v179; // ecx
  int v180; // eax
  size_t v181; // r13
  _BYTE *v182; // rsi
  int v183; // r12d
  unsigned __int8 *v184; // rdi
  int v185; // r14d
  int v186; // edx
  int v187; // r11d
  int v188; // r10d
  int v189; // eax
  int v190; // r11d
  int v191; // r10d
  int v192; // ebx
  int v193; // r9d
  int v194; // ebx
  int v195; // r9d
  int v196; // ebx
  unsigned int v197; // r9d
  int v198; // ebx
  int v199; // r9d
  int v200; // ebx
  int v201; // r9d
  int v202; // ebx
  int v203; // r9d
  unsigned int v204; // ebx
  unsigned int v205; // r9d
  int v206; // ebx
  int v207; // r9d
  int v208; // ebx
  int v209; // r9d
  int v210; // ebx
  int v211; // r9d
  int v212; // ebx
  int v213; // r9d
  unsigned int v214; // ebx
  int v215; // eax
  unsigned int v216; // esi
  HANDLE v217; // rax
  _DWORD *v218; // rax
  _DWORD *v219; // rbx
  HANDLE v220; // rax
  void *v221; // rax
  HANDLE v222; // rax
  _OWORD *v223; // rax
  HANDLE v224; // rax
  _QWORD *v225; // rax
  void *v226; // r15
  HANDLE v227; // rax
  void *v228; // r15
  HANDLE v229; // rax
  void *v230; // r15
  HANDLE v231; // rax
  HANDLE v232; // rax
  void *v233; // rbx
  HANDLE v234; // rax
  void *v235; // rbx
  HANDLE v236; // rax
  void *v237; // rbx
  HANDLE v238; // rax
  void *v239; // rbx
  HANDLE v240; // rax
  HANDLE v241; // rax
  const void **v242; // r14
  unsigned int v243; // ecx
  int v244; // r9d
  unsigned int v245; // eax
  int v246; // r8d
  signed int v247; // esi
  unsigned int v248; // eax
  unsigned int v249; // edx
  unsigned int v250; // eax
  unsigned int v251; // ecx
  unsigned int v252; // eax
  unsigned int v253; // edx
  int v254; // r8d
  unsigned int v255; // ecx
  int v256; // eax
  unsigned int v257; // ebx
  HANDLE v258; // rax
  _DWORD *v259; // rbx
  void *v260; // r15
  SIZE_T v261; // rcx
  SIZE_T v262; // rcx
  HANDLE v263; // rax
  unsigned int *v264; // rcx
  int v265; // ebx
  unsigned int v266; // r14d
  unsigned int v267; // r11d
  int v268; // ebx
  unsigned __int64 v269; // rax
  unsigned int *v270; // rcx
  unsigned int v271; // ebx
  unsigned int v272; // r9d
  int v273; // r10d
  int v274; // r11d
  int v275; // r11d
  unsigned __int64 v276; // rax
  unsigned int v277; // ecx
  unsigned int v278; // eax
  unsigned int v279; // r8d
  unsigned int v280; // ecx
  int v281; // eax
  unsigned int v282; // edx
  unsigned int v283; // ebx
  HANDLE v284; // rax
  unsigned int *v285; // rax
  unsigned int *v286; // rbx
  signed int v287; // eax
  unsigned int v288; // edx
  FARPROC v289; // rax
  int v290; // eax
  signed int v291; // esi
  _DWORD *v292; // r14
  size_t v293; // rbx
  void *v294; // rbx
  HANDLE v295; // rax
  _QWORD *v296; // r14
  void *v297; // rbx
  HANDLE v298; // rax
  void *v299; // rbx
  HANDLE v300; // rax
  void *v301; // rbx
  HANDLE v302; // rax
  HANDLE v303; // rax
  HANDLE v304; // rax
  void *v305; // rbx
  HANDLE v306; // rax
  _QWORD *v307; // r14
  void *v308; // rbx
  HANDLE v309; // rax
  void *v310; // rbx
  HANDLE v311; // rax
  void *v312; // rbx
  HANDLE v313; // rax
  HANDLE v314; // rax
  void *v315; // rbx
  HANDLE v316; // rax
  SIZE_T v317; // r13
  unsigned __int64 v318; // r10
  unsigned __int64 v319; // r14
  unsigned __int64 v320; // r8
  unsigned int v321; // ecx
  SIZE_T v322; // r12
  unsigned __int64 v323; // r15
  unsigned int v324; // eax
  unsigned int v325; // r9d
  unsigned int v326; // eax
  unsigned int v327; // r8d
  unsigned int v328; // r9d
  __int64 v329; // rcx
  unsigned int v330; // eax
  unsigned int v331; // ecx
  unsigned int v332; // eax
  int v333; // r8d
  HANDLE v334; // rax
  _QWORD *v335; // rax
  _QWORD *v336; // rbx
  HANDLE v337; // rax
  void *v338; // rax
  HANDLE v339; // rax
  void *v340; // rax
  char *v341; // rsi
  unsigned int v342; // eax
  unsigned int v343; // r14d
  HANDLE v344; // rax
  void *v345; // rax
  void *v346; // r14
  HANDLE v347; // rax
  void *v348; // r14
  HANDLE v349; // rax
  void *v350; // r14
  HANDLE v351; // rax
  HANDLE v352; // rax
  _QWORD *v353; // rbx
  void *v354; // r14
  HANDLE v355; // rax
  void *v356; // r14
  HANDLE v357; // rax
  void *v358; // r14
  HANDLE v359; // rax
  HANDLE v360; // rax
  unsigned __int8 *v361; // r15
  __int64 v362; // rsi
  SIZE_T v363; // rsi
  HANDLE v364; // rax
  void *v365; // rdx
  DirectUI *v366; // r14
  unsigned __int8 *v367; // r11
  _BYTE *v368; // r10
  int v369; // r13d
  int v370; // r8d
  int v371; // r12d
  char v372; // r9
  int v373; // eax
  unsigned int v374; // r9d
  int v375; // eax
  int v376; // eax
  int v377; // r9d
  SIZE_T v378; // r15
  _BYTE *v379; // r14
  int v380; // edi
  unsigned __int8 *v381; // rsi
  int v382; // r11d
  int v383; // r10d
  int v384; // eax
  int v385; // r11d
  int v386; // ebx
  int v387; // r10d
  unsigned int v388; // r8d
  int v389; // ebx
  unsigned int v390; // r8d
  int v391; // ebx
  int v392; // r8d
  unsigned int v393; // ebx
  int v394; // r8d
  int v395; // ebx
  int v396; // r8d
  unsigned int v397; // ebx
  int v398; // r8d
  int v399; // ebx
  unsigned int v400; // r9d
  int v401; // ebx
  int v402; // r9d
  int v403; // ebx
  int v404; // r9d
  unsigned int v405; // r8d
  int v406; // r9d
  int v407; // r8d
  int v408; // r9d
  unsigned int v409; // r8d
  int v410; // r9d
  int v411; // ecx
  SIZE_T n; // rax
  int v413; // esi
  unsigned int v414; // r9d
  _DWORD *v415; // r12
  HANDLE v416; // rax
  signed int v417; // esi
  int v418; // r9d
  unsigned int v419; // r10d
  SIZE_T v420; // r15
  unsigned int v421; // r9d
  char *v422; // rbx
  void *v423; // r12
  unsigned int v424; // r13d
  size_t v425; // r9
  char *v426; // r11
  _DWORD *v427; // r9
  unsigned int v428; // r10d
  unsigned __int64 v429; // r11
  int v430; // eax
  unsigned int v431; // ecx
  HANDLE v432; // rax
  int v433; // r9d
  int *v434; // rax
  int v435; // r9d
  LPVOID v436; // rcx
  unsigned int v437; // r11d
  int v438; // r10d
  int v439; // r10d
  _QWORD *v440; // rax
  LPVOID v441; // rcx
  unsigned int v442; // r11d
  int v443; // r10d
  int v444; // r10d
  _DWORD *v445; // rax
  LPVOID v446; // rcx
  unsigned int v447; // r11d
  int v448; // r10d
  int v449; // r10d
  unsigned __int64 v450; // rax
  LPVOID v451; // rcx
  unsigned int v452; // r11d
  int v453; // r10d
  int v454; // r10d
  _DWORD *v455; // rax
  unsigned int *v456; // rcx
  unsigned int v457; // ebx
  int v458; // r9d
  int v459; // r11d
  int v460; // r10d
  int v461; // r10d
  _DWORD *v462; // rax
  int v463; // ecx
  int *v464; // r10
  unsigned __int64 v465; // r10
  unsigned int v466; // r9d
  int v467; // r11d
  int v468; // ebx
  _DWORD *v469; // r10
  void *v470; // rcx
  unsigned int v471; // r11d
  int *v472; // r10
  unsigned __int64 v473; // r10
  unsigned int v474; // r9d
  int v475; // r11d
  int v476; // ebx
  unsigned int *v477; // r10
  void *v478; // rcx
  unsigned int v479; // r11d
  void *v480; // rbx
  HANDLE v481; // rax
  void *v482; // rbx
  HANDLE v483; // rax
  HANDLE v484; // rax
  HANDLE v485; // rax
  SIZE_T v486; // rdx
  HLOCAL v487; // rax
  int v488; // ebx
  int *v489; // r10
  unsigned __int64 v490; // r10
  unsigned int v491; // r9d
  int v492; // r11d
  _DWORD *v493; // r10
  _QWORD *v494; // rax
  unsigned int v495; // ecx
  unsigned int v496; // r9d
  char *v497; // r13
  unsigned int v498; // r15d
  int v499; // r12d
  int v500; // ebx
  unsigned int v501; // eax
  unsigned int v502; // ebx
  HANDLE v503; // rax
  unsigned __int8 *v504; // rsi
  unsigned int v505; // r11d
  SIZE_T v506; // rcx
  HANDLE v507; // rax
  int v508; // ebx
  _QWORD *v509; // r14
  int v510; // ebx
  size_t v511; // rsi
  _BYTE *v512; // rax
  char *v513; // r12
  unsigned __int8 v514; // dl
  unsigned __int64 v515; // rcx
  int v516; // ebx
  char *v517; // r10
  _BYTE *v518; // r9
  unsigned int v519; // r8d
  int v520; // r15d
  int v521; // eax
  int v522; // r13d
  int v523; // ebx
  char v524; // r11
  int v525; // r8d
  unsigned int v526; // ebx
  int v527; // ecx
  int v528; // eax
  size_t v529; // r13
  int v530; // ecx
  _BYTE *v531; // rsi
  int v532; // r14d
  unsigned __int8 *v533; // rdi
  int v534; // r12d
  int v535; // edx
  int v536; // r11d
  int v537; // r10d
  int v538; // eax
  int v539; // r11d
  int v540; // r10d
  int v541; // ebx
  int v542; // r9d
  int v543; // ebx
  int v544; // r9d
  int v545; // ebx
  unsigned int v546; // r9d
  int v547; // ebx
  int v548; // r9d
  int v549; // ebx
  int v550; // r9d
  int v551; // ebx
  int v552; // r9d
  unsigned int v553; // ebx
  unsigned int v554; // r9d
  int v555; // ebx
  int v556; // r9d
  int v557; // ebx
  int v558; // r9d
  int v559; // ebx
  int v560; // r9d
  int v561; // ebx
  int v562; // r9d
  unsigned int v563; // ebx
  int v564; // eax
  unsigned int v565; // ebx
  HANDLE v566; // rax
  _DWORD *v567; // rax
  _DWORD *v568; // rsi
  HANDLE v569; // rax
  void *v570; // rax
  HANDLE v571; // rax
  _OWORD *v572; // rax
  HANDLE v573; // rax
  _QWORD *v574; // rax
  void *v575; // r15
  HANDLE v576; // rax
  void *v577; // r15
  HANDLE v578; // rax
  void *v579; // r15
  HANDLE v580; // rax
  HANDLE v581; // rax
  void *v582; // rsi
  HANDLE v583; // rax
  void *v584; // rsi
  HANDLE v585; // rax
  void *v586; // rsi
  HANDLE v587; // rax
  void *v588; // rsi
  HANDLE v589; // rax
  HANDLE v590; // rax
  const void **v591; // rsi
  int v592; // ebx
  unsigned int v593; // eax
  unsigned int v594; // ebx
  HANDLE v595; // rax
  _DWORD *v596; // r14
  void *v597; // r15
  int v598; // esi
  int v599; // eax
  int v600; // ecx
  unsigned int v601; // eax
  void *v602; // rcx
  void *v603; // rcx
  HANDLE v604; // rax
  int v605; // eax
  unsigned int v606; // r9d
  unsigned int *v607; // rcx
  unsigned int v608; // r14d
  int v609; // r10d
  int v610; // r10d
  LPVOID v611; // rax
  unsigned int *v612; // rcx
  unsigned int v613; // r14d
  int v614; // r9d
  int v615; // r10d
  int v616; // r10d
  LPVOID v617; // rax
  int v618; // r11d
  unsigned int v619; // eax
  unsigned int v620; // ebx
  HANDLE v621; // rax
  unsigned int *v622; // rax
  unsigned int *v623; // rsi
  void *v624; // r14
  signed int v625; // eax
  unsigned int v626; // edx
  FARPROC v627; // rax
  int v628; // eax
  signed int v629; // ebx
  unsigned int *v630; // r14
  unsigned int *v631; // rsi
  void *v632; // rsi
  HANDLE v633; // rax
  _QWORD *v634; // rsi
  void *v635; // r14
  HANDLE v636; // rax
  void *v637; // r14
  HANDLE v638; // rax
  void *v639; // r14
  HANDLE v640; // rax
  HANDLE v641; // rax
  HANDLE v642; // rax
  void *v643; // rsi
  HANDLE v644; // rax
  _QWORD *v645; // r14
  void *v646; // rsi
  HANDLE v647; // rax
  void *v648; // rsi
  HANDLE v649; // rax
  void *v650; // rsi
  HANDLE v651; // rax
  HANDLE v652; // rax
  void *v653; // rsi
  HANDLE v654; // rax
  unsigned int *v655; // rbx
  int v656; // r9d
  unsigned int v657; // r10d
  __int64 v658; // r11
  int *v659; // rax
  int v660; // r9d
  SIZE_T v661; // r13
  unsigned __int64 v662; // r10
  unsigned __int64 v663; // r14
  unsigned __int64 v664; // r8
  unsigned int v665; // ecx
  SIZE_T v666; // r12
  unsigned __int64 v667; // r15
  unsigned int v668; // eax
  unsigned int v669; // r9d
  unsigned int v670; // eax
  unsigned int v671; // r8d
  unsigned int v672; // r9d
  __int64 v673; // rcx
  unsigned int v674; // eax
  unsigned int v675; // ecx
  unsigned int v676; // eax
  int v677; // r8d
  HANDLE v678; // rax
  _QWORD *v679; // rax
  size_t v680; // rsi
  HANDLE v681; // rax
  void *v682; // rax
  HANDLE v683; // rax
  void *v684; // rax
  char *v685; // rbx
  unsigned int v686; // eax
  unsigned int v687; // r14d
  HANDLE v688; // rax
  void *v689; // rax
  void *v690; // r14
  HANDLE v691; // rax
  void *v692; // r14
  HANDLE v693; // rax
  void *v694; // r14
  HANDLE v695; // rax
  HANDLE v696; // rax
  _QWORD *v697; // rsi
  void *v698; // r14
  HANDLE v699; // rax
  void *v700; // r14
  HANDLE v701; // rax
  void *v702; // r14
  HANDLE v703; // rax
  HANDLE v704; // rax
  SIZE_T v705; // rbx
  __int64 v706; // r14
  DirectUI *v707; // r14
  void *v708; // rdx
  DirectUI *v709; // r15
  unsigned __int8 *v710; // r11
  _BYTE *v711; // r10
  int v712; // ebx
  int v713; // r8d
  int v714; // r13d
  int v715; // r12d
  char v716; // r9
  int v717; // eax
  unsigned int v718; // r9d
  int v719; // eax
  int v720; // eax
  int v721; // r9d
  unsigned __int64 v722; // rsi
  int v723; // r12d
  _BYTE *v724; // r14
  unsigned __int8 *v725; // rdi
  unsigned int v726; // r15d
  int v727; // r11d
  int v728; // r10d
  int v729; // eax
  unsigned int v730; // r11d
  int v731; // ebx
  int v732; // r10d
  int v733; // r8d
  int v734; // ebx
  unsigned int v735; // r8d
  int v736; // ebx
  int v737; // r8d
  unsigned int v738; // ebx
  int v739; // r8d
  int v740; // ebx
  int v741; // r8d
  unsigned int v742; // ebx
  int v743; // r8d
  int v744; // ebx
  unsigned int v745; // r9d
  int v746; // ebx
  int v747; // r9d
  int v748; // ebx
  int v749; // r9d
  int v750; // ebx
  int v751; // r9d
  int v752; // ebx
  int v753; // r9d
  unsigned int v754; // ebx
  int v755; // r9d
  unsigned int v756; // ecx
  unsigned __int64 v757; // rax
  int v758; // ebx
  unsigned int v759; // r9d
  unsigned int *v760; // r12
  HANDLE v761; // rax
  int v762; // ebx
  int v763; // r10d
  int v764; // r9d
  unsigned int v765; // r10d
  SIZE_T v766; // r15
  int v767; // r10d
  int v768; // r9d
  unsigned int v769; // r9d
  char *v770; // rsi
  void *v771; // r12
  unsigned int v772; // r13d
  size_t v773; // r9
  char *v774; // r11
  int *v775; // r9
  unsigned __int64 v776; // r11
  int v777; // eax
  unsigned __int64 v778; // r9
  unsigned int v779; // r10d
  HANDLE v780; // rax
  int v781; // r9d
  _QWORD *v782; // rax
  void *v783; // r15
  void *v784; // r14
  HANDLE v785; // rax
  void *v786; // rax
  void *v787; // r12
  size_t v788; // r14
  HANDLE v789; // rax
  void *v790; // rax
  void *v791; // r13
  unsigned int v792; // r15d
  int v793; // eax
  int v794; // r11d
  int v795; // eax
  unsigned int v796; // r10d
  int v797; // eax
  int v798; // r11d
  int v799; // eax
  unsigned int v800; // r10d
  int v801; // eax
  int v802; // r11d
  int v803; // eax
  unsigned int v804; // r10d
  int v805; // eax
  int v806; // r11d
  int v807; // eax
  size_t v808; // rdx
  void *v809; // rbx
  HANDLE v810; // rax
  void *v811; // rbx
  HANDLE v812; // rax
  HANDLE v813; // rax
  HANDLE v814; // rax
  void *v815; // r15
  void *v816; // r14
  HANDLE v817; // rax
  void *v818; // rax
  void *v819; // r12
  size_t v820; // r14
  HANDLE v821; // rax
  void *v822; // rax
  void *v823; // r13
  unsigned int v824; // r15d
  unsigned int v825; // r11d
  int v826; // eax
  unsigned int v827; // r11d
  int v828; // r9d
  int v829; // eax
  unsigned int v830; // r11d
  int v831; // r9d
  int v832; // eax
  int v833; // r9d
  unsigned int v834; // ebx
  HANDLE v835; // rax
  void *v836; // rax
  unsigned int *v837; // r9
  unsigned int v838; // r11d
  _DWORD *v839; // rcx
  int v840; // r9d
  int v841; // eax
  int v842; // r11d
  int v843; // eax
  unsigned int v844; // r10d
  int v845; // eax
  int v846; // r11d
  int v847; // eax
  unsigned int v848; // r10d
  int v849; // eax
  int v850; // r11d
  int v851; // eax
  unsigned int v852; // ebx
  HANDLE v853; // rax
  void *v854; // rax
  _DWORD *v855; // r9
  __int64 v856; // r10
  _DWORD *v857; // rcx
  int v858; // eax
  int v859; // edx
  __int64 v860; // r14
  int v861; // eax
  int v862; // edx
  int *v863; // r9
  int v864; // eax
  __int64 v865; // rcx
  unsigned __int64 v866; // r9
  unsigned int v867; // r10d
  int v868; // r11d
  _DWORD *v869; // r9
  void *v870; // rcx
  int v871; // eax
  int v872; // edx
  int *v873; // r9
  int v874; // eax
  unsigned __int64 v875; // r9
  unsigned int v876; // r10d
  int v877; // r11d
  unsigned int *v878; // r9
  void *v879; // rcx
  int v880; // eax
  size_t v881; // rdx
  int *v882; // r9
  int v883; // eax
  unsigned __int64 v884; // r9
  unsigned int v885; // r10d
  int v886; // r11d
  _DWORD *v887; // r9
  _QWORD *v888; // rax
  int v889; // eax
  int v890; // edx
  int v891; // ebx
  int *v892; // r9
  int v893; // eax
  unsigned __int64 v894; // r9
  unsigned int v895; // r10d
  _DWORD *v896; // r9
  __int64 v897; // r11
  void *v898; // rcx
  int v899; // eax
  int v900; // edx
  int *v901; // r9
  int v902; // eax
  unsigned __int64 v903; // r9
  unsigned int v904; // r10d
  int v905; // r11d
  _DWORD *v906; // r9
  _DWORD *v907; // rcx
  int v908; // ebx
  int v909; // eax
  int v910; // edx
  int *v911; // r9
  int v912; // eax
  unsigned __int64 v913; // r9
  unsigned int v914; // r10d
  int v915; // r11d
  _DWORD *v916; // r9
  _DWORD *v917; // rcx
  int v918; // eax
  unsigned int v919; // ecx
  unsigned int v920; // r10d
  int v921; // eax
  unsigned int v922; // r10d
  int v923; // r9d
  int v924; // eax
  int v925; // r9d
  int v926; // eax
  int v927; // r9d
  int v928; // eax
  int v929; // r9d
  int v930; // eax
  int v931; // r9d
  unsigned int v932; // eax
  unsigned __int8 *v933; // r13
  unsigned int v934; // r15d
  int v935; // r12d
  int v936; // esi
  unsigned int v937; // eax
  unsigned int v938; // ebx
  HANDLE v939; // rax
  unsigned __int8 *v940; // rbx
  unsigned int v941; // r9d
  size_t v942; // rcx
  HANDLE v943; // rax
  _QWORD *v944; // r14
  int v945; // esi
  size_t v946; // rsi
  _BYTE *v947; // rax
  char *v948; // r15
  unsigned __int8 v949; // dl
  size_t v950; // rcx
  int v951; // ebx
  unsigned __int8 *v952; // r10
  _BYTE *v953; // r9
  unsigned int v954; // r8d
  int v955; // r13d
  int v956; // eax
  int v957; // ebx
  char v958; // r11
  int v959; // r8d
  unsigned int v960; // ebx
  int v961; // ecx
  int v962; // eax
  size_t v963; // r12
  _BYTE *v964; // rsi
  int v965; // r15d
  unsigned __int8 *v966; // rdi
  int v967; // r14d
  int v968; // edx
  int v969; // r11d
  int v970; // r10d
  int v971; // eax
  int v972; // r11d
  int v973; // r10d
  int v974; // ebx
  int v975; // r9d
  int v976; // ebx
  int v977; // r9d
  int v978; // ebx
  unsigned int v979; // r9d
  int v980; // ebx
  int v981; // r9d
  int v982; // ebx
  int v983; // r9d
  int v984; // ebx
  int v985; // r9d
  unsigned int v986; // ebx
  unsigned int v987; // r9d
  int v988; // ebx
  int v989; // r9d
  int v990; // ebx
  int v991; // r9d
  int v992; // ebx
  int v993; // r9d
  int v994; // ebx
  int v995; // r9d
  unsigned int v996; // ebx
  int v997; // eax
  int v998; // ebx
  unsigned int v999; // esi
  HANDLE v1000; // rax
  _DWORD *v1001; // rax
  _DWORD *v1002; // rbx
  HANDLE v1003; // rax
  void *v1004; // rax
  HANDLE v1005; // rax
  _OWORD *v1006; // rax
  HANDLE v1007; // rax
  _QWORD *v1008; // rax
  void *v1009; // r15
  HANDLE v1010; // rax
  void *v1011; // r15
  HANDLE v1012; // rax
  void *v1013; // r15
  HANDLE v1014; // rax
  HANDLE v1015; // rax
  void *v1016; // rbx
  HANDLE v1017; // rax
  void *v1018; // rbx
  HANDLE v1019; // rax
  void *v1020; // rbx
  HANDLE v1021; // rax
  void *v1022; // rbx
  HANDLE v1023; // rax
  HANDLE v1024; // rax
  const void **v1025; // r14
  int v1026; // esi
  unsigned int v1027; // eax
  unsigned int v1028; // ebx
  HANDLE v1029; // rax
  _DWORD *v1030; // rbx
  void *v1031; // r15
  int v1032; // ebx
  int v1033; // eax
  int v1034; // ecx
  unsigned int v1035; // eax
  SIZE_T v1036; // rcx
  SIZE_T v1037; // rcx
  HANDLE v1038; // rax
  int v1039; // eax
  unsigned int v1040; // r9d
  unsigned int *v1041; // rcx
  unsigned int v1042; // r14d
  int v1043; // r10d
  int v1044; // r10d
  unsigned __int64 v1045; // rax
  unsigned int *v1046; // rcx
  unsigned int v1047; // r14d
  int v1048; // r9d
  int v1049; // r10d
  int v1050; // r10d
  unsigned __int64 v1051; // rax
  int v1052; // r11d
  unsigned int v1053; // eax
  unsigned int v1054; // ebx
  HANDLE v1055; // rax
  unsigned int *v1056; // rax
  unsigned int *v1057; // rbx
  LPVOID v1058; // r14
  signed int LastError; // eax
  unsigned int v1060; // edx
  FARPROC ProcAddress; // rax
  int v1062; // eax
  signed int v1063; // esi
  unsigned int *v1064; // r14
  DirectUI *v1065; // rbx
  void *v1066; // rbx
  HANDLE v1067; // rax
  _QWORD *v1068; // r14
  void *v1069; // rbx
  HANDLE v1070; // rax
  void *v1071; // rbx
  HANDLE v1072; // rax
  void *v1073; // rbx
  HANDLE v1074; // rax
  HANDLE v1075; // rax
  HANDLE v1076; // rax
  void *v1077; // rbx
  HANDLE v1078; // rax
  _QWORD *v1079; // r14
  void *v1080; // rbx
  HANDLE v1081; // rax
  void *v1082; // rbx
  HANDLE v1083; // rax
  void *v1084; // rbx
  HANDLE v1085; // rax
  HANDLE v1086; // rax
  void *v1087; // rbx
  HANDLE v1088; // rax
  SIZE_T v1089; // r13
  unsigned __int64 v1090; // r10
  unsigned __int64 v1091; // r14
  unsigned __int64 v1092; // r8
  unsigned int v1093; // ecx
  SIZE_T v1094; // r12
  unsigned __int64 v1095; // r15
  unsigned int v1096; // eax
  unsigned int v1097; // r9d
  unsigned int v1098; // eax
  unsigned int v1099; // r8d
  unsigned int v1100; // r9d
  size_t v1101; // rcx
  unsigned int v1102; // eax
  unsigned int v1103; // ecx
  unsigned int v1104; // eax
  int v1105; // r8d
  HANDLE v1106; // rax
  _QWORD *v1107; // rax
  size_t v1108; // rbx
  HANDLE v1109; // rax
  void *v1110; // rax
  HANDLE v1111; // rax
  void *v1112; // rax
  const void *v1113; // rsi
  unsigned int v1114; // eax
  unsigned int v1115; // r14d
  HANDLE v1116; // rax
  void *v1117; // rax
  void *v1118; // r14
  HANDLE v1119; // rax
  void *v1120; // r14
  HANDLE v1121; // rax
  void *v1122; // r14
  HANDLE v1123; // rax
  HANDLE v1124; // rax
  _QWORD *v1125; // rbx
  void *v1126; // r14
  HANDLE v1127; // rax
  void *v1128; // r14
  HANDLE v1129; // rax
  void *v1130; // r14
  HANDLE v1131; // rax
  HANDLE v1132; // rax
  unsigned __int8 *v1133; // r15
  __int64 v1134; // rsi
  size_t v1135; // rsi
  void *v1136; // rdx
  DirectUI *v1137; // r14
  unsigned __int8 *v1138; // r11
  _BYTE *v1139; // r10
  int v1140; // r13d
  int v1141; // r8d
  int v1142; // r12d
  char v1143; // r9
  int v1144; // eax
  unsigned int v1145; // r9d
  int v1146; // eax
  int v1147; // eax
  int v1148; // r9d
  size_t v1149; // r15
  _BYTE *v1150; // r14
  int v1151; // edi
  unsigned __int8 *v1152; // rsi
  int v1153; // r11d
  int v1154; // r10d
  int v1155; // eax
  int v1156; // r11d
  unsigned int v1157; // ebx
  int v1158; // r10d
  unsigned int v1159; // r8d
  int v1160; // ebx
  unsigned int v1161; // r8d
  int v1162; // ebx
  int v1163; // r8d
  unsigned int v1164; // ebx
  int v1165; // r8d
  int v1166; // ebx
  int v1167; // r8d
  unsigned int v1168; // ebx
  int v1169; // r8d
  int v1170; // ebx
  unsigned int v1171; // r9d
  int v1172; // ebx
  int v1173; // r9d
  int v1174; // ebx
  int v1175; // r9d
  unsigned int v1176; // r8d
  int v1177; // r9d
  int v1178; // r8d
  int v1179; // r9d
  unsigned int v1180; // r8d
  int v1181; // r9d
  int v1182; // ecx
  size_t i; // rax
  int v1184; // esi
  unsigned int v1185; // r9d
  DirectUI *v1186; // r12
  HANDLE v1187; // rax
  int v1188; // esi
  int v1189; // r10d
  int v1190; // r9d
  unsigned int v1191; // r10d
  SIZE_T v1192; // r15
  int v1193; // r10d
  int v1194; // r9d
  unsigned int v1195; // r9d
  const void *v1196; // rbx
  void *v1197; // r12
  unsigned int v1198; // r13d
  size_t v1199; // r9
  size_t v1200; // r11
  int *v1201; // r9
  size_t v1202; // r11
  int v1203; // eax
  unsigned __int64 v1204; // r9
  unsigned int v1205; // r10d
  HANDLE v1206; // rax
  int v1207; // r9d
  int *v1208; // rax
  int v1209; // r9d
  LPVOID v1210; // rcx
  unsigned int v1211; // r11d
  int v1212; // r10d
  int v1213; // r10d
  _QWORD *v1214; // rax
  LPVOID v1215; // rcx
  unsigned int v1216; // r11d
  int v1217; // r10d
  int v1218; // r10d
  _DWORD *v1219; // rax
  LPVOID v1220; // rcx
  unsigned int v1221; // r11d
  int v1222; // r10d
  int v1223; // r11d
  const void *v1224; // rbx
  unsigned int *v1225; // rcx
  unsigned int v1226; // r14d
  int v1227; // r10d
  int v1228; // r10d
  unsigned int *v1229; // rax
  unsigned int v1230; // r14d
  unsigned int *v1231; // rcx
  unsigned int v1232; // r15d
  int v1233; // r9d
  unsigned int v1234; // r11d
  int v1235; // r10d
  int v1236; // r10d
  _DWORD *v1237; // rax
  int v1238; // ecx
  int *v1239; // r10
  unsigned __int64 v1240; // r10
  unsigned int v1241; // r9d
  int v1242; // r11d
  int v1243; // ebx
  _DWORD *v1244; // r10
  void *v1245; // rcx
  unsigned int v1246; // r11d
  int *v1247; // r10
  unsigned __int64 v1248; // r10
  unsigned int v1249; // r9d
  int v1250; // r11d
  int v1251; // ebx
  unsigned int *v1252; // r10
  void *v1253; // rcx
  unsigned int v1254; // r11d
  int *v1255; // r10
  unsigned __int64 v1256; // r10
  unsigned int v1257; // r9d
  int v1258; // r11d
  _DWORD *v1259; // r10
  _QWORD *v1260; // rax
  unsigned int v1261; // ecx
  unsigned int v1262; // r9d
  unsigned int v1263; // r12d
  _QWORD *v1264; // r15
  int *v1265; // r13
  int v1266; // ebx
  SIZE_T v1267; // r9
  unsigned int v1268; // eax
  unsigned int v1269; // ebx
  HANDLE v1270; // rax
  _DWORD *v1271; // r14
  unsigned int v1272; // r11d
  size_t v1273; // rcx
  HANDLE v1274; // rax
  int v1275; // ebx
  int v1276; // ebx
  unsigned __int64 v1277; // r14
  _BYTE *v1278; // rax
  char *v1279; // r12
  unsigned __int8 *v1280; // r8
  unsigned __int8 v1281; // dl
  unsigned __int64 v1282; // rcx
  int v1283; // ebx
  _BYTE *v1284; // r9
  signed int v1285; // r11d
  signed int v1286; // eax
  int v1287; // ebx
  char v1288; // r10
  size_t v1289; // rcx
  int v1290; // r8d
  int v1291; // ecx
  unsigned int v1292; // ebx
  int v1293; // ecx
  int v1294; // eax
  int v1295; // ecx
  unsigned __int8 *v1296; // rdx
  int v1297; // r13d
  _BYTE *v1298; // rdi
  int v1299; // r12d
  int v1300; // r8d
  unsigned __int64 v1301; // r15
  int v1302; // esi
  int v1303; // r14d
  int v1304; // r10d
  int v1305; // eax
  int v1306; // r9d
  int v1307; // r9d
  int v1308; // ebx
  int v1309; // r11d
  int v1310; // ebx
  int v1311; // r11d
  int v1312; // ebx
  unsigned int v1313; // r11d
  int v1314; // ebx
  int v1315; // r11d
  int v1316; // ebx
  int v1317; // r11d
  int v1318; // ebx
  int v1319; // r11d
  unsigned int v1320; // ebx
  unsigned int v1321; // r11d
  int v1322; // ebx
  int v1323; // r11d
  int v1324; // ebx
  int v1325; // r11d
  int v1326; // ebx
  int v1327; // r11d
  int v1328; // ebx
  int v1329; // r11d
  unsigned int v1330; // ebx
  int v1331; // eax
  int v1332; // eax
  unsigned int v1333; // ebx
  HANDLE v1334; // rax
  _DWORD *v1335; // rax
  _DWORD *v1336; // r14
  HANDLE v1337; // rax
  void *v1338; // rax
  HANDLE v1339; // rax
  _OWORD *v1340; // rax
  HANDLE v1341; // rax
  _QWORD *v1342; // rax
  void *v1343; // r12
  HANDLE v1344; // rax
  void *v1345; // r12
  HANDLE v1346; // rax
  void *v1347; // r12
  HANDLE v1348; // rax
  HANDLE v1349; // rax
  void *v1350; // r14
  HANDLE v1351; // rax
  void *v1352; // r14
  HANDLE v1353; // rax
  void *v1354; // r14
  HANDLE v1355; // rax
  void *v1356; // r14
  HANDLE v1357; // rax
  HANDLE v1358; // rax
  const void **v1359; // r14
  int v1360; // ebx
  unsigned int v1361; // eax
  unsigned int v1362; // ebx
  HANDLE v1363; // rax
  _DWORD *v1364; // r12
  SIZE_T v1365; // rcx
  SIZE_T v1366; // rcx
  HANDLE v1367; // rax
  int v1368; // eax
  int v1369; // ecx
  unsigned int v1370; // eax
  int v1371; // eax
  unsigned int v1372; // r9d
  unsigned int *v1373; // rcx
  int v1374; // r14d
  unsigned int v1375; // r12d
  int v1376; // r14d
  unsigned __int64 v1377; // rax
  unsigned int *v1378; // rcx
  int v1379; // r14d
  unsigned int v1380; // r12d
  int v1381; // r9d
  int v1382; // r14d
  unsigned __int64 v1383; // rax
  int v1384; // r10d
  int v1385; // r11d
  unsigned int v1386; // eax
  void *v1387; // r14
  HANDLE v1388; // rax
  _QWORD *v1389; // r14
  void *v1390; // r12
  HANDLE v1391; // rax
  void *v1392; // r12
  HANDLE v1393; // rax
  void *v1394; // r12
  HANDLE v1395; // rax
  HANDLE v1396; // rax
  void *v1397; // r14
  HANDLE v1398; // rax
  void *v1399; // r14
  HANDLE v1400; // rax
  void *v1401; // r14
  HANDLE v1402; // rax
  void *v1403; // r14
  HANDLE v1404; // rax
  void *v1405; // r14
  HANDLE v1406; // rax
  HANDLE v1407; // rax
  HANDLE v1408; // rax
  unsigned int *v1409; // rbx
  unsigned int v1410; // r9d
  int v1411; // r10d
  __int64 v1412; // r11
  int *v1413; // rax
  int v1414; // r9d
  unsigned int v1415; // ebx
  HANDLE v1416; // rax
  _DWORD *v1417; // rax
  _DWORD *v1418; // r14
  signed int v1419; // eax
  unsigned int v1420; // edx
  FARPROC v1421; // rax
  int v1422; // eax
  signed int v1423; // ebx
  __int64 v1424; // r11
  unsigned __int64 v1425; // r12
  unsigned __int64 v1426; // r8
  unsigned int v1427; // ecx
  __int64 v1428; // r14
  unsigned __int64 v1429; // r13
  unsigned int v1430; // eax
  unsigned int v1431; // r9d
  unsigned __int64 v1432; // r10
  unsigned int v1433; // eax
  unsigned int v1434; // r8d
  unsigned int v1435; // r9d
  __int64 v1436; // rcx
  unsigned int v1437; // eax
  unsigned int v1438; // ecx
  unsigned int v1439; // eax
  int v1440; // r8d
  HANDLE v1441; // rax
  _DWORD *v1442; // rax
  _QWORD *v1443; // r14
  unsigned int v1444; // eax
  size_t v1445; // rbx
  HANDLE v1446; // rax
  void *v1447; // rax
  unsigned int v1448; // eax
  unsigned int v1449; // ebx
  HANDLE v1450; // rax
  void *v1451; // rax
  void *v1452; // r15
  unsigned int v1453; // eax
  unsigned int v1454; // ebx
  HANDLE v1455; // rax
  void *v1456; // rax
  void *v1457; // r15
  HANDLE v1458; // rax
  void *v1459; // r15
  HANDLE v1460; // rax
  void *v1461; // r15
  HANDLE v1462; // rax
  HANDLE v1463; // rax
  _QWORD *v1464; // r14
  void *v1465; // r12
  HANDLE v1466; // rax
  void *v1467; // r12
  HANDLE v1468; // rax
  void *v1469; // r12
  HANDLE v1470; // rax
  HANDLE v1471; // rax
  int *v1472; // r14
  unsigned __int8 *v1473; // rbx
  __int64 v1474; // r12
  unsigned __int64 v1475; // r12
  void *v1476; // rdx
  DirectUI *v1477; // r13
  unsigned __int8 *v1478; // r11
  _BYTE *v1479; // r10
  int v1480; // r9d
  int v1481; // r8d
  char v1482; // r15
  int v1483; // eax
  int v1484; // ecx
  unsigned int v1485; // ebx
  unsigned int v1486; // r9d
  int v1487; // eax
  int v1488; // eax
  int v1489; // r14d
  _BYTE *v1490; // rdi
  unsigned __int8 *v1491; // r15
  size_t v1492; // r13
  unsigned int v1493; // r12d
  int v1494; // esi
  int v1495; // r11d
  int v1496; // r10d
  int v1497; // eax
  unsigned int v1498; // r11d
  int v1499; // ebx
  int v1500; // r10d
  int v1501; // r8d
  int v1502; // ebx
  unsigned int v1503; // r8d
  int v1504; // ebx
  int v1505; // r8d
  unsigned int v1506; // ebx
  int v1507; // r8d
  int v1508; // ebx
  int v1509; // r8d
  unsigned int v1510; // ebx
  int v1511; // ecx
  int v1512; // ebx
  unsigned int v1513; // r9d
  int v1514; // ebx
  int v1515; // r9d
  int v1516; // ebx
  int v1517; // r9d
  int v1518; // ebx
  int v1519; // r9d
  int v1520; // ebx
  int v1521; // r9d
  unsigned int v1522; // ebx
  int v1523; // r9d
  unsigned int v1524; // ecx
  unsigned __int64 k; // rax
  int v1526; // ebx
  unsigned int v1527; // r9d
  HANDLE v1528; // rax
  int v1529; // ebx
  int v1530; // r10d
  int v1531; // r9d
  __int64 v1532; // r10
  SIZE_T v1533; // r13
  int v1534; // r10d
  int v1535; // r9d
  unsigned int v1536; // r9d
  void *v1537; // r14
  void *v1538; // rax
  void *v1539; // r9
  void *v1540; // r11
  int *v1541; // r9
  unsigned __int64 v1542; // r11
  int v1543; // eax
  unsigned __int64 v1544; // r9
  unsigned int v1545; // r10d
  HANDLE v1546; // rax
  int v1547; // r9d
  _QWORD *v1548; // rax
  void *v1549; // rbx
  HANDLE v1550; // rax
  void *v1551; // rbx
  HANDLE v1552; // rax
  HANDLE v1553; // rax
  HANDLE v1554; // rax
  int v1555; // eax
  int v1556; // ebx
  int v1557; // ebx
  int v1558; // eax
  SIZE_T dwBytes; // [rsp+38h] [rbp-D0h] BYREF
  SIZE_T v1561; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int8 v1562; // [rsp+48h] [rbp-C0h]
  unsigned int v1563; // [rsp+4Ch] [rbp-BCh] BYREF
  void *v1564; // [rsp+50h] [rbp-B8h]
  void *v1565; // [rsp+58h] [rbp-B0h] BYREF
  SIZE_T v1566; // [rsp+60h] [rbp-A8h] BYREF
  size_t v1567; // [rsp+68h] [rbp-A0h] BYREF
  SIZE_T v1568; // [rsp+70h] [rbp-98h] BYREF
  size_t v1569; // [rsp+78h] [rbp-90h] BYREF
  LPVOID v1570; // [rsp+80h] [rbp-88h]
  size_t v1571; // [rsp+88h] [rbp-80h]
  LPVOID lpMem; // [rsp+90h] [rbp-78h]
  int v1573; // [rsp+98h] [rbp-70h]
  int v1574; // [rsp+9Ch] [rbp-6Ch]
  int v1575; // [rsp+A0h] [rbp-68h]
  int v1576; // [rsp+A4h] [rbp-64h]
  unsigned int v1577; // [rsp+A8h] [rbp-60h]
  unsigned int v1578; // [rsp+ACh] [rbp-5Ch]
  unsigned int v1579; // [rsp+B0h] [rbp-58h]
  unsigned int v1580; // [rsp+B4h] [rbp-54h]
  int v1581; // [rsp+B8h] [rbp-50h]
  int v1582; // [rsp+BCh] [rbp-4Ch]
  int v1583; // [rsp+C0h] [rbp-48h]
  int v1584; // [rsp+C4h] [rbp-44h]
  size_t pcchLength; // [rsp+C8h] [rbp-40h] BYREF
  void *v1586; // [rsp+D0h] [rbp-38h] BYREF
  unsigned int v1587; // [rsp+D8h] [rbp-30h]
  SIZE_T v1588; // [rsp+E0h] [rbp-28h] BYREF
  unsigned int v1589; // [rsp+E8h] [rbp-20h]
  unsigned int v1590; // [rsp+ECh] [rbp-1Ch]
  unsigned int v1591; // [rsp+F0h] [rbp-18h]
  void *v1592; // [rsp+F8h] [rbp-10h] BYREF
  unsigned int v1593; // [rsp+100h] [rbp-8h] BYREF
  size_t v1594; // [rsp+108h] [rbp+0h] BYREF
  void *v1595; // [rsp+110h] [rbp+8h]
  size_t v1596; // [rsp+118h] [rbp+10h] BYREF
  LPVOID v1597; // [rsp+120h] [rbp+18h]
  size_t v1598; // [rsp+128h] [rbp+20h] BYREF
  void *v1599; // [rsp+130h] [rbp+28h] BYREF
  unsigned int v1600; // [rsp+138h] [rbp+30h]
  unsigned int v1601; // [rsp+13Ch] [rbp+34h]
  unsigned int v1602; // [rsp+140h] [rbp+38h]
  unsigned int v1603; // [rsp+144h] [rbp+3Ch]
  char *v1604; // [rsp+148h] [rbp+40h] BYREF
  void *v1605; // [rsp+150h] [rbp+48h] BYREF
  LPVOID v1606; // [rsp+158h] [rbp+50h]
  int v1607; // [rsp+160h] [rbp+58h]
  unsigned int v1608; // [rsp+164h] [rbp+5Ch]
  unsigned int v1609; // [rsp+168h] [rbp+60h] BYREF
  int v1610; // [rsp+16Ch] [rbp+64h]
  unsigned int v1611; // [rsp+170h] [rbp+68h] BYREF
  unsigned int v1612; // [rsp+174h] [rbp+6Ch] BYREF
  int v1613; // [rsp+178h] [rbp+70h]
  SIZE_T uBytes; // [rsp+17Ch] [rbp+74h]
  unsigned __int64 v1615; // [rsp+188h] [rbp+80h]
  LPVOID v1616; // [rsp+190h] [rbp+88h]
  unsigned __int64 v1617; // [rsp+198h] [rbp+90h]
  LPVOID v1618; // [rsp+1A0h] [rbp+98h]
  int v1619; // [rsp+1A8h] [rbp+A0h]
  int v1620; // [rsp+1ACh] [rbp+A4h]
  int v1621; // [rsp+1B0h] [rbp+A8h]
  int v1622; // [rsp+1B4h] [rbp+ACh]
  unsigned int v1623; // [rsp+1B8h] [rbp+B0h] BYREF
  unsigned int v1624; // [rsp+1BCh] [rbp+B4h]
  int v1625; // [rsp+1C0h] [rbp+B8h]
  unsigned int v1626; // [rsp+1C4h] [rbp+BCh]
  unsigned int v1627; // [rsp+1C8h] [rbp+C0h] BYREF
  unsigned int v1628; // [rsp+1CCh] [rbp+C4h]
  unsigned int v1629; // [rsp+1D0h] [rbp+C8h]
  unsigned int v1630; // [rsp+1D4h] [rbp+CCh]
  unsigned int v1631; // [rsp+1D8h] [rbp+D0h]
  int v1632; // [rsp+1DCh] [rbp+D4h]
  unsigned int v1633; // [rsp+1E0h] [rbp+D8h]
  int v1634; // [rsp+1E4h] [rbp+DCh]
  unsigned int v1635; // [rsp+1E8h] [rbp+E0h]
  int v1636; // [rsp+1ECh] [rbp+E4h]
  unsigned int v1637; // [rsp+1F0h] [rbp+E8h] BYREF
  int v1638; // [rsp+1F4h] [rbp+ECh]
  unsigned int v1639; // [rsp+1F8h] [rbp+F0h]
  int v1640; // [rsp+1FCh] [rbp+F4h]
  int v1641; // [rsp+200h] [rbp+F8h]
  unsigned int v1642; // [rsp+204h] [rbp+FCh]
  int v1643; // [rsp+208h] [rbp+100h]
  int v1644; // [rsp+20Ch] [rbp+104h]
  unsigned int v1645; // [rsp+210h] [rbp+108h]
  DirectUI *v1646; // [rsp+218h] [rbp+110h]
  DirectUI *v1647; // [rsp+220h] [rbp+118h]
  DirectUI *v1648; // [rsp+228h] [rbp+120h]
  size_t v1649; // [rsp+230h] [rbp+128h]
  int v1650; // [rsp+238h] [rbp+130h]
  unsigned int v1651; // [rsp+240h] [rbp+138h]
  int v1652; // [rsp+244h] [rbp+13Ch]
  unsigned int v1653; // [rsp+248h] [rbp+140h] BYREF
  unsigned int v1654; // [rsp+24Ch] [rbp+144h]
  unsigned int v1655; // [rsp+250h] [rbp+148h]
  unsigned int v1656; // [rsp+254h] [rbp+14Ch] BYREF
  unsigned int v1657; // [rsp+258h] [rbp+150h]
  unsigned int v1658; // [rsp+25Ch] [rbp+154h]
  int v1659; // [rsp+260h] [rbp+158h]
  unsigned int v1660; // [rsp+264h] [rbp+15Ch] BYREF
  unsigned int v1661; // [rsp+268h] [rbp+160h]
  unsigned int v1662; // [rsp+26Ch] [rbp+164h]
  int v1663; // [rsp+270h] [rbp+168h]
  int v1664; // [rsp+274h] [rbp+16Ch]
  unsigned __int64 v1665; // [rsp+278h] [rbp+170h]
  LPVOID v1666; // [rsp+280h] [rbp+178h]
  int v1667; // [rsp+288h] [rbp+180h]
  int v1668; // [rsp+28Ch] [rbp+184h]
  unsigned __int64 v1669; // [rsp+290h] [rbp+188h]
  LPVOID v1670; // [rsp+298h] [rbp+190h]
  LPVOID v1671; // [rsp+2A0h] [rbp+198h]
  LPVOID v1672; // [rsp+2A8h] [rbp+1A0h]
  LPVOID v1673; // [rsp+2B0h] [rbp+1A8h]
  LPVOID v1674; // [rsp+2B8h] [rbp+1B0h]
  char *v1675; // [rsp+2C0h] [rbp+1B8h] BYREF
  int v1676; // [rsp+2C8h] [rbp+1C0h]
  int v1677; // [rsp+2CCh] [rbp+1C4h]
  int v1678; // [rsp+2D0h] [rbp+1C8h]
  int v1679; // [rsp+2D4h] [rbp+1CCh]
  unsigned int v1680; // [rsp+2D8h] [rbp+1D0h]
  int v1681; // [rsp+2DCh] [rbp+1D4h]
  int v1682; // [rsp+2E0h] [rbp+1D8h]
  int v1683; // [rsp+2E8h] [rbp+1E0h]
  int v1684; // [rsp+2F0h] [rbp+1E8h]
  int v1685; // [rsp+2F8h] [rbp+1F0h]
  int v1686; // [rsp+300h] [rbp+1F8h]
  unsigned int v1687; // [rsp+304h] [rbp+1FCh]
  int v1688; // [rsp+308h] [rbp+200h]
  int v1689; // [rsp+30Ch] [rbp+204h]
  unsigned int v1690; // [rsp+310h] [rbp+208h]
  int v1691; // [rsp+314h] [rbp+20Ch]
  int v1692; // [rsp+318h] [rbp+210h]
  unsigned int v1693; // [rsp+31Ch] [rbp+214h]
  int v1694; // [rsp+320h] [rbp+218h]
  int v1695; // [rsp+324h] [rbp+21Ch]
  int v1696; // [rsp+328h] [rbp+220h]
  unsigned int v1697; // [rsp+32Ch] [rbp+224h]
  int v1698; // [rsp+330h] [rbp+228h]
  int v1699; // [rsp+334h] [rbp+22Ch]
  int v1700; // [rsp+338h] [rbp+230h]
  unsigned int v1701; // [rsp+33Ch] [rbp+234h]
  int v1702; // [rsp+340h] [rbp+238h]
  int v1703; // [rsp+344h] [rbp+23Ch]
  int v1704; // [rsp+348h] [rbp+240h]
  LPVOID v1705; // [rsp+350h] [rbp+248h]
  unsigned __int64 v1706; // [rsp+358h] [rbp+250h]
  LPVOID v1707; // [rsp+360h] [rbp+258h]
  LPVOID v1708; // [rsp+368h] [rbp+260h]
  LPVOID v1709; // [rsp+370h] [rbp+268h]
  int v1710; // [rsp+378h] [rbp+270h]
  int v1711; // [rsp+380h] [rbp+278h]
  int v1712; // [rsp+384h] [rbp+27Ch]
  int v1713; // [rsp+388h] [rbp+280h]
  int v1714; // [rsp+38Ch] [rbp+284h]
  int v1715; // [rsp+390h] [rbp+288h]
  int v1716; // [rsp+394h] [rbp+28Ch]
  unsigned int v1717; // [rsp+398h] [rbp+290h]
  int v1718; // [rsp+39Ch] [rbp+294h]
  int v1719; // [rsp+3A0h] [rbp+298h]
  int v1720; // [rsp+3A8h] [rbp+2A0h]
  int v1721; // [rsp+3B0h] [rbp+2A8h]
  int v1722; // [rsp+3B8h] [rbp+2B0h]
  size_t v1723; // [rsp+3C0h] [rbp+2B8h]
  size_t v1724; // [rsp+3C8h] [rbp+2C0h]
  unsigned __int64 v1725; // [rsp+3D0h] [rbp+2C8h]
  size_t v1726; // [rsp+3D8h] [rbp+2D0h]
  unsigned __int64 v1727; // [rsp+3E0h] [rbp+2D8h]
  size_t v1728; // [rsp+3E8h] [rbp+2E0h]
  size_t v1729; // [rsp+3F0h] [rbp+2E8h]
  unsigned __int64 v1730; // [rsp+3F8h] [rbp+2F0h]
  unsigned __int64 v1731; // [rsp+400h] [rbp+2F8h]
  unsigned __int64 v1732; // [rsp+408h] [rbp+300h]
  int *v1733; // [rsp+410h] [rbp+308h]
  unsigned __int64 v1734; // [rsp+418h] [rbp+310h]
  SIZE_T v1735; // [rsp+420h] [rbp+318h]
  size_t Size; // [rsp+428h] [rbp+320h]
  size_t v1737; // [rsp+430h] [rbp+328h]
  size_t v1738; // [rsp+438h] [rbp+330h]
  unsigned __int64 v1739; // [rsp+440h] [rbp+338h]
  DirectUI *v1740; // [rsp+448h] [rbp+340h]
  size_t v1741; // [rsp+450h] [rbp+348h]
  int v1742; // [rsp+458h] [rbp+350h]
  int v1743; // [rsp+45Ch] [rbp+354h]
  int v1744; // [rsp+460h] [rbp+358h]
  int v1745; // [rsp+464h] [rbp+35Ch]
  int v1746; // [rsp+468h] [rbp+360h]
  int v1747; // [rsp+46Ch] [rbp+364h]
  int v1748; // [rsp+470h] [rbp+368h]
  int v1749; // [rsp+474h] [rbp+36Ch]
  void *Src; // [rsp+478h] [rbp+370h]
  void *v1751; // [rsp+480h] [rbp+378h]
  SIZE_T v1752; // [rsp+488h] [rbp+380h]
  __int64 *v1753; // [rsp+490h] [rbp+388h]
  __int64 v1754; // [rsp+498h] [rbp+390h]
  _OWORD *v1755; // [rsp+4A0h] [rbp+398h]
  __int64 v1756; // [rsp+4A8h] [rbp+3A0h]
  unsigned __int64 v1757; // [rsp+4B0h] [rbp+3A8h]
  unsigned __int64 v1758; // [rsp+4B8h] [rbp+3B0h]
  HMODULE phModule; // [rsp+4C0h] [rbp+3B8h] BYREF
  int *v1760; // [rsp+4C8h] [rbp+3C0h]
  _QWORD *v1761; // [rsp+4D0h] [rbp+3C8h]
  _DWORD *v1762; // [rsp+4D8h] [rbp+3D0h]
  _DWORD *v1763; // [rsp+4E0h] [rbp+3D8h]
  _DWORD *v1764; // [rsp+4E8h] [rbp+3E0h]
  __int64 v1765; // [rsp+4F0h] [rbp+3E8h]
  void *v1766; // [rsp+4F8h] [rbp+3F0h]
  void *v1767; // [rsp+500h] [rbp+3F8h]
  unsigned __int64 v1768; // [rsp+508h] [rbp+400h]
  unsigned __int64 v1769; // [rsp+510h] [rbp+408h]
  size_t v1770; // [rsp+518h] [rbp+410h]
  __int64 *v1771; // [rsp+520h] [rbp+418h]
  __int64 v1772; // [rsp+528h] [rbp+420h]
  _OWORD *v1773; // [rsp+530h] [rbp+428h]
  __int64 v1774; // [rsp+538h] [rbp+430h]
  LPVOID v1775; // [rsp+540h] [rbp+438h]
  LPVOID v1776; // [rsp+548h] [rbp+440h]
  HMODULE hModule; // [rsp+550h] [rbp+448h] BYREF
  void *v1778; // [rsp+558h] [rbp+450h]
  void *v1779; // [rsp+560h] [rbp+458h]
  unsigned __int64 v1780; // [rsp+568h] [rbp+460h]
  SIZE_T v1781; // [rsp+570h] [rbp+468h]
  __int64 *v1782; // [rsp+578h] [rbp+470h]
  __int64 v1783; // [rsp+580h] [rbp+478h]
  _OWORD *v1784; // [rsp+588h] [rbp+480h]
  __int64 v1785; // [rsp+590h] [rbp+488h]
  unsigned __int64 v1786; // [rsp+598h] [rbp+490h]
  unsigned __int64 v1787; // [rsp+5A0h] [rbp+498h]
  HMODULE v1788; // [rsp+5A8h] [rbp+4A0h] BYREF
  int *v1789; // [rsp+5B0h] [rbp+4A8h]
  _QWORD *v1790; // [rsp+5B8h] [rbp+4B0h]
  _DWORD *v1791; // [rsp+5C0h] [rbp+4B8h]
  const void *v1792; // [rsp+5C8h] [rbp+4C0h]
  unsigned int *v1793; // [rsp+5D0h] [rbp+4C8h]
  _DWORD *v1794; // [rsp+5D8h] [rbp+4D0h]
  __int64 v1795; // [rsp+5E0h] [rbp+4D8h]
  void *v1796; // [rsp+5E8h] [rbp+4E0h]
  void *v1797; // [rsp+5F0h] [rbp+4E8h]
  unsigned __int64 v1798; // [rsp+5F8h] [rbp+4F0h]
  unsigned __int64 v1799; // [rsp+600h] [rbp+4F8h]
  char *v1800; // [rsp+608h] [rbp+500h]
  __int64 *v1801; // [rsp+610h] [rbp+508h]
  __int64 v1802; // [rsp+618h] [rbp+510h]
  _OWORD *v1803; // [rsp+620h] [rbp+518h]
  __int64 v1804; // [rsp+628h] [rbp+520h]
  unsigned __int64 v1805; // [rsp+630h] [rbp+528h]
  unsigned __int64 v1806; // [rsp+638h] [rbp+530h]
  HMODULE v1807; // [rsp+640h] [rbp+538h] BYREF
  int v1808; // [rsp+648h] [rbp+540h]
  int v1809; // [rsp+64Ch] [rbp+544h]
  _QWORD v1810[2]; // [rsp+650h] [rbp+548h] BYREF
  unsigned int v1811; // [rsp+660h] [rbp+558h]
  unsigned int v1812; // [rsp+664h] [rbp+55Ch]
  int v1813; // [rsp+668h] [rbp+560h]
  _QWORD v1814[2]; // [rsp+670h] [rbp+568h] BYREF
  int v1815; // [rsp+680h] [rbp+578h]
  unsigned int v1816; // [rsp+684h] [rbp+57Ch]
  int v1817; // [rsp+688h] [rbp+580h]
  _QWORD v1818[2]; // [rsp+690h] [rbp+588h] BYREF
  int v1819; // [rsp+6A0h] [rbp+598h]
  unsigned __int64 v1820; // [rsp+6A4h] [rbp+59Ch]
  _QWORD v1821[2]; // [rsp+6B0h] [rbp+5A8h] BYREF
  int v1822; // [rsp+6C0h] [rbp+5B8h]
  unsigned __int64 v1823; // [rsp+6C4h] [rbp+5BCh]
  __int64 v1824; // [rsp+6D0h] [rbp+5C8h]
  int *v1825; // [rsp+6D8h] [rbp+5D0h]
  _QWORD *v1826; // [rsp+6E0h] [rbp+5D8h]
  __int64 v1827; // [rsp+6E8h] [rbp+5E0h]
  unsigned __int64 v1828; // [rsp+6F0h] [rbp+5E8h]
  int *v1829; // [rsp+6F8h] [rbp+5F0h]
  _QWORD *v1830; // [rsp+700h] [rbp+5F8h]
  HLOCAL hMem; // [rsp+708h] [rbp+600h]
  unsigned __int64 j; // [rsp+710h] [rbp+608h] BYREF
  LPVOID m; // [rsp+718h] [rbp+610h] BYREF
  unsigned __int64 v1834; // [rsp+720h] [rbp+618h]
  LONG_PTR lParam; // [rsp+728h] [rbp+620h] BYREF

  v2 = 0;
  v1733 = a2;
  v3 = a2;
  if ( a2 )
  {
    v4 = dword_1805FE928;
    if ( dword_1805FE928 )
    {
LABEL_2109:
      if ( v4 <= 1 )
      {
        LODWORD(lParam) = 0;
        EnumUILanguagesW((UILANGUAGE_ENUMPROCW)EnumUILanguagesProc_IsMuiEnabled, 0x98u, (LONG_PTR)&lParam);
        LOBYTE(v2) = (unsigned int)lParam > 1;
        *v3 = v2;
      }
      else
      {
        *v3 = 1;
      }
      return 0LL;
    }
    v1675 = 0LL;
    v1571 = 0LL;
    lpMem = 0LL;
    v5 = 0LL;
    v1617 = 0LL;
    v6 = 0LL;
    v1618 = 0LL;
    Src = &unk_1805F9890;
    v1663 = 0;
    uBytes = 0LL;
    v1592 = 0LL;
    v1610 = 0;
    v1652 = 0;
    v1620 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v8 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    pcchLength = (size_t)v8;
    v1593 = -1;
    v9 = v8;
    if ( !v8 )
      goto LABEL_4;
    memcpy_0(v8, Src, Size);
    v11 = (unsigned int)Size;
    v5 = v9;
    v1564 = v9;
    v1741 = 8LL;
    v1751 = &unk_1805F9880;
    v12 = GetProcessHeap();
    v13 = HeapAlloc(v12, 8u, 8uLL);
    v1599 = v13;
    v14 = v13;
    if ( !v13 )
    {
LABEL_4:
      v10 = -1073741801;
      goto LABEL_21;
    }
    memcpy_0(v13, v1751, v1741);
    v6 = v14;
    v1598 = v1741;
    v1565 = v14;
    v1706 = __rdtsc();
    v1613 = 8;
    v15 = Size + 4;
    v10 = (unsigned int)Size >= 0xFFFFFFFC ? 0xC0000095 : 0;
    if ( (unsigned int)(Size + 4) < 4 )
      goto LABEL_20;
    v16 = Size + 4;
    v1613 = Size + 4;
    v17 = Size + 12;
    v18 = 0xFFFFFFFFLL;
    if ( (unsigned int)(Size + 12) >= 8 )
      v18 = v17;
    v10 = v17 < 8 ? -805306219 : 0x10000000;
    if ( v17 < 8 )
      goto LABEL_651;
    v19 = v1741 + 4;
    v10 = (unsigned int)v1741 >= 0xFFFFFFFC ? 0xC0000095 : 0;
    LODWORD(v1566) = v10;
    if ( (unsigned int)(v1741 + 4) >= 4 )
      v16 = v1741 + 4;
    v1613 = v16;
    if ( v19 < 4 )
      goto LABEL_19;
    v20 = v16 + v18;
    v21 = -1;
    if ( v20 >= (unsigned int)v18 )
      v21 = v20;
    v10 = v20 < (unsigned int)v18 ? -805306219 : 0x10000000;
    if ( v20 < (unsigned int)v18 )
      goto LABEL_651;
    v1613 = 12;
    v10 = v21 + 12 < v21 ? -805306219 : 0x10000000;
    if ( v21 + 12 < v21 )
      goto LABEL_651;
    if ( StringCchLengthW(L"Kernel-MUI-Number-Allowed", v18, (size_t *)&v1604) < 0 )
    {
LABEL_18:
      v10 = -1073741762;
LABEL_19:
      v6 = v1565;
LABEL_20:
      v5 = v1564;
      goto LABEL_21;
    }
    v55 = 12;
    v56 = 2 * (_DWORD)v1604 + 6;
    v57 = -1;
    if ( v56 >= 4 )
      v57 = 2 * (_DWORD)v1604 + 6;
    v10 = v56 < 4 ? 0xC0000095 : 0;
    if ( v56 >= 4 )
      v55 = v57;
    v1613 = v55;
    if ( v56 < 4 )
      goto LABEL_19;
    v58 = v55 + v22;
    v59 = -1;
    if ( v58 >= v22 )
      v59 = v58;
    v10 = v58 < v22 ? -805306219 : 0x10000000;
    if ( v58 < v22 )
      goto LABEL_651;
    v1613 = 8;
    v60 = v59 + 8;
    v61 = -1;
    if ( v59 + 8 >= v59 )
      v61 = v59 + 8;
    v10 = v60 < v59 ? -805306219 : 0x10000000;
    if ( v60 < v59 )
      goto LABEL_651;
    v1613 = 8;
    v62 = v61 + 8;
    v63 = -1;
    if ( v61 + 8 >= v61 )
      v63 = v61 + 8;
    v10 = v62 < v61 ? -805306219 : 0x10000000;
    if ( v62 < v61 )
    {
LABEL_651:
      v458 = v1620;
      goto LABEL_652;
    }
    HIDWORD(v1571) = v63;
    v64 = v63;
    v65 = GetProcessHeap();
    v66 = (char *)HeapAlloc(v65, 8u, v64);
    v67 = (size_t)v66;
    if ( !v66 )
    {
      v10 = -1073741801;
      goto LABEL_19;
    }
    lpMem = v66;
    v68 = 0;
    LODWORD(v1571) = 0;
    v1721 = 0;
    v69 = v66 + 4;
    v70 = -1LL;
    if ( (unsigned __int64)v69 >= v67 )
      v70 = (__int64)v69;
    v10 = (unsigned __int64)v69 < v67 ? 0xC0000095 : 0;
    if ( (unsigned __int64)v69 >= v67 )
    {
      if ( v67 + 8 > v67 + HIDWORD(v1571) )
      {
LABEL_69:
        v10 = -1073741789;
        goto LABEL_19;
      }
      *(_DWORD *)v67 = 4;
      *(_DWORD *)v70 = v1721;
      v68 = v1571 + 1;
      LODWORD(v1571) = v1571 + 1;
    }
    if ( (unsigned __int64)v69 < v67 )
      goto LABEL_19;
    if ( lpMem )
    {
      v74 = lpMem;
      v75 = 0;
      if ( v68 )
      {
        v76 = v1633;
        while ( 1 )
        {
          v77 = -1;
          v78 = *v74 + 4;
          if ( *v74 < 0xFFFFFFFC )
            v77 = *v74 + 4;
          v10 = *v74 >= 0xFFFFFFFC ? 0xC0000095 : 0;
          if ( v78 >= 4 )
            v76 = v77;
          v1633 = v76;
          if ( v78 < 4 )
            break;
          v79 = -1LL;
          v67 = (size_t)v74 + v76;
          v80 = v74;
          if ( v67 >= (unsigned __int64)v74 )
            v79 = (__int64)v74 + v76;
          v74 = (_DWORD *)v79;
          v10 = v67 < (unsigned __int64)v80 ? 0xC0000095 : 0;
          if ( v67 < (unsigned __int64)v80 )
            break;
          if ( ++v75 >= v68 )
            goto LABEL_88;
        }
      }
      else
      {
LABEL_88:
        v81 = -1LL;
        if ( v74 + 1 >= v74 )
          v81 = (__int64)(v74 + 1);
        v10 = v74 + 1 < v74 ? 0xC0000095 : 0;
        if ( v74 + 1 >= v74 )
        {
          if ( (char *)v74 + v11 + 4 > (char *)lpMem + HIDWORD(v1571) )
            goto LABEL_69;
          v82 = (const void *)pcchLength;
          *v74 = v11;
          memcpy_0((void *)v81, v82, v11);
          v68 = v1571 + 1;
          LODWORD(v1571) = v1571 + 1;
        }
      }
      v72 = HIDWORD(v1571);
    }
    else
    {
      v67 = v15;
      v1633 = v11 + 4;
      v71 = HIDWORD(v1571);
      v72 = -1;
      v73 = v15 + HIDWORD(v1571);
      if ( v15 + HIDWORD(v1571) >= HIDWORD(v1571) )
        v72 = v15 + HIDWORD(v1571);
      v10 = v73 < HIDWORD(v1571) ? 0xC0000095 : 0;
      HIDWORD(v1571) = v72;
      if ( v73 >= v71 )
      {
        LODWORD(v1571) = ++v68;
        goto LABEL_95;
      }
    }
    if ( v10 < 0 )
      goto LABEL_19;
LABEL_95:
    if ( (_DWORD)v1598 )
    {
      if ( lpMem )
      {
        v86 = lpMem;
        v87 = 0;
        if ( v68 )
        {
          v88 = v1631;
          while ( 1 )
          {
            v89 = -1;
            v90 = *v86 + 4;
            if ( *v86 < 0xFFFFFFFC )
              v89 = *v86 + 4;
            v10 = *v86 >= 0xFFFFFFFC ? 0xC0000095 : 0;
            if ( v90 >= 4 )
              v88 = v89;
            v1631 = v88;
            if ( v90 < 4 )
              break;
            v91 = v86;
            v67 = (size_t)v86 + v88;
            v92 = -1LL;
            if ( v67 >= (unsigned __int64)v86 )
              v92 = (__int64)v86 + v88;
            v86 = (_DWORD *)v92;
            v10 = v67 < (unsigned __int64)v91 ? 0xC0000095 : 0;
            if ( v67 < (unsigned __int64)v91 )
              break;
            if ( ++v87 >= v68 )
              goto LABEL_112;
          }
        }
        else
        {
LABEL_112:
          v93 = -1LL;
          if ( v86 + 1 >= v86 )
            v93 = (__int64)(v86 + 1);
          v10 = v86 + 1 < v86 ? 0xC0000095 : 0;
          if ( v86 + 1 >= v86 )
          {
            v94 = v1598;
            if ( (char *)v86 + (unsigned int)v1598 + 4 > (char *)lpMem + v72 )
              goto LABEL_69;
            *v86 = v1598;
            memcpy_0((void *)v93, v1599, v94);
            v72 = HIDWORD(v1571);
            v68 = v1571 + 1;
            LODWORD(v1571) = v1571 + 1;
          }
        }
      }
      else
      {
        v67 = v19;
        v1631 = v19;
        v83 = v72;
        v84 = v19 + v72;
        v85 = v19 + v72 < v72;
        v72 = -1;
        if ( !v85 )
          v72 = v84;
        v10 = v85 ? 0xC0000095 : 0;
        HIDWORD(v1571) = v72;
        if ( v84 >= v83 )
        {
          LODWORD(v1571) = ++v68;
          v1732 = v1706;
          goto LABEL_120;
        }
      }
    }
    else
    {
      v10 = -1073741811;
    }
    if ( v10 < 0 )
      goto LABEL_19;
    v1732 = v1706;
    if ( lpMem )
    {
      v98 = lpMem;
      v99 = 0;
      if ( v68 )
      {
        v100 = v1664;
        while ( 1 )
        {
          v101 = -1;
          v102 = *v98 + 4;
          if ( *v98 < 0xFFFFFFFC )
            v101 = *v98 + 4;
          v10 = *v98 >= 0xFFFFFFFC ? 0xC0000095 : 0;
          if ( v102 >= 4 )
            v100 = v101;
          v1664 = v100;
          if ( v102 < 4 )
            break;
          v103 = v98;
          v67 = (size_t)v98 + v100;
          v104 = -1LL;
          if ( v67 >= (unsigned __int64)v98 )
            v104 = (__int64)v98 + v100;
          v98 = (_DWORD *)v104;
          v10 = v67 < (unsigned __int64)v103 ? 0xC0000095 : 0;
          if ( v67 < (unsigned __int64)v103 )
            break;
          if ( ++v99 >= v68 )
            goto LABEL_135;
        }
      }
      else
      {
LABEL_135:
        v67 = -1LL;
        if ( v98 + 1 >= v98 )
          v67 = (size_t)(v98 + 1);
        v10 = v98 + 1 < v98 ? 0xC0000095 : 0;
        if ( v98 + 1 >= v98 )
        {
          if ( v98 + 3 > (_DWORD *)((char *)lpMem + v72) )
            goto LABEL_69;
          *v98 = 8;
          *(_QWORD *)v67 = v1732;
          v72 = HIDWORD(v1571);
          LODWORD(v1571) = v1571 + 1;
        }
      }
      goto LABEL_140;
    }
LABEL_120:
    v1664 = 12;
    v95 = v72;
    v96 = v72 + 12;
    v97 = v72 + 12 < v72;
    v72 = -1;
    if ( !v97 )
      v72 = v96;
    v10 = v97 ? 0xC0000095 : 0;
    HIDWORD(v1571) = v72;
    if ( v96 >= v95 )
    {
      LODWORD(v1571) = v68 + 1;
      goto LABEL_141;
    }
LABEL_140:
    if ( v10 < 0 )
      goto LABEL_19;
LABEL_141:
    if ( StringCchLengthW(L"Kernel-MUI-Number-Allowed", v67, (size_t *)&v1604) < 0 )
      goto LABEL_18;
    v106 = -1;
    if ( v1604 + 1 >= v1604 )
      v106 = (_DWORD)v1604 + 1;
    v10 = v1604 + 1 < v1604 ? 0xC0000095 : 0;
    if ( v1604 + 1 >= v1604 )
    {
      v107 = (unsigned int)(2 * v106);
      if ( (_DWORD)v107 )
      {
        if ( lpMem )
        {
          v114 = (char *)lpMem;
          v115 = 0;
          if ( v105 )
          {
            v116 = v1630;
            while ( 1 )
            {
              v117 = -1;
              v118 = *(_DWORD *)v114 + 4;
              if ( *(_DWORD *)v114 < 0xFFFFFFFC )
                v117 = *(_DWORD *)v114 + 4;
              v10 = *(_DWORD *)v114 >= 0xFFFFFFFC ? 0xC0000095 : 0;
              if ( v118 >= 4 )
                v116 = v117;
              v1630 = v116;
              if ( v118 < 4 )
                break;
              v119 = v114;
              v120 = &v114[v116];
              v121 = -1LL;
              if ( v120 >= v114 )
                v121 = (__int64)&v114[v116];
              v114 = (char *)v121;
              v10 = v120 < v119 ? 0xC0000095 : 0;
              if ( v120 < v119 )
                break;
              if ( ++v115 >= v105 )
                goto LABEL_167;
            }
          }
          else
          {
LABEL_167:
            v122 = -1LL;
            if ( v114 + 4 >= v114 )
              v122 = (__int64)(v114 + 4);
            v10 = v114 + 4 < v114 ? 0xC0000095 : 0;
            if ( v114 + 4 >= v114 )
            {
              if ( &v114[v107 + 4] <= (char *)lpMem + v72 )
              {
                *(_DWORD *)v114 = v107;
                memcpy_0((void *)v122, L"Kernel-MUI-Number-Allowed", (unsigned int)v107);
                v72 = HIDWORD(v1571);
                v105 = v1571 + 1;
                LODWORD(v1571) = v1571 + 1;
              }
              else
              {
                v10 = -1073741789;
              }
            }
          }
        }
        else
        {
          v108 = v1630;
          v109 = v107 + 4;
          v110 = -1;
          if ( (unsigned int)v107 < 0xFFFFFFFC )
            v110 = v107 + 4;
          v10 = (unsigned int)v107 >= 0xFFFFFFFC ? 0xC0000095 : 0;
          if ( v109 >= 4 )
            v108 = v110;
          v1630 = v108;
          if ( v109 >= 4 )
          {
            v111 = v72;
            v112 = v108 + v72;
            v113 = v108 + v72 < v72;
            v72 = -1;
            if ( !v113 )
              v72 = v112;
            v10 = v113 ? 0xC0000095 : 0;
            HIDWORD(v1571) = v72;
            if ( v112 >= v111 )
            {
              ++v105;
              v10 = 0;
              LODWORD(v1571) = v105;
            }
          }
        }
      }
      else
      {
        v10 = -1073741811;
      }
    }
    if ( v10 < 0 )
      goto LABEL_19;
    v1685 = v1610;
    if ( lpMem )
    {
      v126 = (char *)lpMem;
      v127 = 0;
      if ( v105 )
      {
        v128 = v1667;
        while ( 1 )
        {
          v129 = -1;
          v130 = *(_DWORD *)v126 + 4;
          if ( *(_DWORD *)v126 < 0xFFFFFFFC )
            v129 = *(_DWORD *)v126 + 4;
          v10 = *(_DWORD *)v126 >= 0xFFFFFFFC ? 0xC0000095 : 0;
          if ( v130 >= 4 )
            v128 = v129;
          v1667 = v128;
          if ( v130 < 4 )
            break;
          v131 = v126;
          v132 = &v126[v128];
          v133 = -1LL;
          if ( v132 >= v126 )
            v133 = (__int64)&v126[v128];
          v126 = (char *)v133;
          v10 = v132 < v131 ? 0xC0000095 : 0;
          if ( v132 < v131 )
            break;
          if ( ++v127 >= v105 )
            goto LABEL_191;
        }
      }
      else
      {
LABEL_191:
        v134 = -1LL;
        if ( v126 + 4 >= v126 )
          v134 = (__int64)(v126 + 4);
        v10 = v126 + 4 < v126 ? 0xC0000095 : 0;
        if ( v126 + 4 >= v126 )
        {
          if ( v126 + 8 > (char *)lpMem + v72 )
            goto LABEL_69;
          *(_DWORD *)v126 = 4;
          *(_DWORD *)v134 = v1685;
          v72 = HIDWORD(v1571);
          v105 = v1571 + 1;
          LODWORD(v1571) = v1571 + 1;
        }
      }
    }
    else
    {
      v1667 = 8;
      v123 = v72;
      v124 = v72 + 8;
      v125 = v72 + 8 < v72;
      v72 = -1;
      if ( !v125 )
        v72 = v124;
      v10 = v125 ? 0xC0000095 : 0;
      HIDWORD(v1571) = v72;
      if ( v124 >= v123 )
      {
        ++v105;
        v1650 = 0;
        LODWORD(v1571) = v105;
        goto LABEL_198;
      }
    }
    if ( v10 < 0 )
      goto LABEL_19;
    v1650 = 0;
    if ( lpMem )
    {
      v138 = (char *)lpMem;
      v139 = 0;
      if ( v105 )
      {
        v140 = v1668;
        while ( 1 )
        {
          v141 = -1;
          v142 = *(_DWORD *)v138 + 4;
          if ( *(_DWORD *)v138 < 0xFFFFFFFC )
            v141 = *(_DWORD *)v138 + 4;
          v10 = *(_DWORD *)v138 >= 0xFFFFFFFC ? 0xC0000095 : 0;
          if ( v142 >= 4 )
            v140 = v141;
          v1668 = v140;
          if ( v142 < 4 )
            break;
          v143 = v138;
          v144 = &v138[v140];
          v145 = -1LL;
          if ( v144 >= v138 )
            v145 = (__int64)&v138[v140];
          v138 = (char *)v145;
          v10 = v144 < v143 ? 0xC0000095 : 0;
          if ( v144 < v143 )
            break;
          if ( ++v139 >= v105 )
            goto LABEL_213;
        }
      }
      else
      {
LABEL_213:
        v146 = -1LL;
        if ( v138 + 4 >= v138 )
          v146 = (__int64)(v138 + 4);
        v10 = v138 + 4 < v138 ? 0xC0000095 : 0;
        if ( v138 + 4 >= v138 )
        {
          if ( v138 + 8 > (char *)lpMem + v72 )
            goto LABEL_69;
          *(_DWORD *)v138 = 4;
          *(_DWORD *)v146 = v1650;
          v72 = HIDWORD(v1571);
          v105 = v1571 + 1;
          LODWORD(v1571) = v1571 + 1;
        }
      }
      goto LABEL_218;
    }
LABEL_198:
    v1668 = 8;
    v135 = v72;
    v136 = v72 + 8;
    v137 = v72 + 8 < v72;
    v72 = -1;
    if ( !v137 )
      v72 = v136;
    v10 = v137 ? 0xC0000095 : 0;
    HIDWORD(v1571) = v72;
    if ( v136 >= v135 )
    {
      LODWORD(v1571) = ++v105;
      goto LABEL_219;
    }
LABEL_218:
    if ( v10 < 0 )
      goto LABEL_19;
LABEL_219:
    v1748 = 8;
    v147 = 0LL;
    v1567 = 0LL;
    v148 = 0;
    v1672 = 0LL;
    v1561 = 0LL;
    v149 = 0;
    LODWORD(v1568) = 0;
    v1599 = 0LL;
    v1603 = 0;
    m = 0LL;
    v1598 = 0LL;
    v1635 = 0;
    v1734 = __rdtsc();
    v150 = -1;
    if ( v72 < 0xFFFFFFF8 )
      v150 = v72 + 8;
    v151 = v72 >= 0xFFFFFFF8 ? 0xC0000095 : 0;
    v1629 = v150;
    if ( v72 + 8 >= 8 )
    {
      if ( ((v150 + 7) & 0xFFFFFFF8) >= v150 )
      {
        v1629 = (v150 + 7) & 0xFFFFFFF8;
        v152 = v1629;
        v153 = GetProcessHeap();
        v154 = (char *)HeapAlloc(v153, 8u, v152);
        v155 = v154;
        if ( v154 )
        {
          *(_DWORD *)v154 = v1571;
          v156 = -1LL;
          v157 = v154 + 4;
          if ( v155 + 4 >= v155 )
            v156 = (unsigned __int64)(v155 + 4);
          v151 = v155 + 4 < v155 ? 0xC0000095 : 0;
          if ( v157 >= v155 )
          {
            v158 = -1LL;
            *(_DWORD *)v156 = HIDWORD(v1571);
            if ( v156 + 4 >= v156 )
              v158 = v156 + 4;
            v151 = v156 + 4 < v156 ? 0xC0000095 : 0;
            if ( v156 + 4 >= v156 )
            {
              *(_QWORD *)&v155[v1629 - 8] = v1734;
              memcpy_0((void *)v158, lpMem, HIDWORD(v1571));
              v148 = v1629;
              v147 = v155;
              v1567 = (size_t)v155;
              v155 = 0LL;
            }
          }
          if ( v155 )
          {
            v159 = GetProcessHeap();
            HeapFree(v159, 0, v155);
          }
        }
        else
        {
          v151 = -1073741801;
        }
        v105 = v1571;
      }
      else
      {
        v151 = -1073741675;
      }
    }
    v10 = v151 | 0x10000000;
    if ( v10 < 0 )
      goto LABEL_564;
    v1753 = 0LL;
    v160 = 0LL;
    v1754 = 0LL;
    v1755 = 0LL;
    v1756 = 0LL;
    v1705 = 0LL;
    v1752 = 0LL;
    if ( !v147 )
    {
      v161 = -1073741811;
      goto LABEL_293;
    }
    v162 = v148;
    pcchLength = v148;
    if ( v148 )
    {
      v1588 = v148 + 8LL;
      v163 = GetProcessHeap();
      v164 = (char *)HeapAlloc(v163, 0, v1588);
      v1606 = v164;
      v165 = v164;
      if ( v164 )
      {
        v166 = 0;
        v167 = 0LL;
        v1562 = 0;
        do
          v166 ^= v147[v167++];
        while ( v167 < v148 );
        v1562 = v166;
        v1591 = 0;
        v1834 = 0xC81ECB17B1B54A58uLL;
        v168 = -1;
        v1577 = -1;
        LODWORD(dwBytes) = 0;
        v169 = v147;
        v170 = v164;
        v171 = 0;
        v172 = 0;
        v173 = v162 & 7;
        if ( (v162 & 7) != 0 )
        {
          LODWORD(dwBytes) = 0;
          v174 = 0;
          v175 = 0;
          v176 = 56;
          do
          {
            v177 = (unsigned __int8)*v169;
            v1604 = v169 + 1;
            if ( v175 >= 4 )
              v172 |= v177 << v176;
            else
              v174 |= v177 << (v176 - 32);
            ++v175;
            v176 -= 8;
            v169 = v1604;
          }
          while ( v175 < v173 );
          LODWORD(dwBytes) = v174;
          v171 = v174 ^ 0xB17A307A;
          v178 = v172 ^ 0x42F6B18D;
          v1591 = v174 ^ 0xB17A307A;
          v179 = 0;
          v1577 = v172 ^ 0x42F6B18D;
          if ( (v162 & 7) != 0 )
          {
            do
            {
              if ( v179 >= 4 )
              {
                v178 = __ROL4__(v178, 8);
                *v170 = v178;
              }
              else
              {
                v171 = __ROL4__(v171, 8);
                *v170 = v171;
              }
              ++v179;
              ++v170;
            }
            while ( v179 < v173 );
            v171 = v1591;
            v178 = v1577;
          }
          v180 = v173 - 4;
          if ( v180 <= 0 )
          {
            v168 = 0;
            v1577 = 0;
            if ( v180 < 0 )
            {
              v171 = v171 >> (-8 * v180) << (-8 * v180);
              v1591 = v171;
            }
          }
          else
          {
            v168 = v178 >> (8 * (4 - v180)) << (8 * (4 - v180));
            v1577 = v168;
          }
        }
        v181 = v162 >> 3;
        if ( v162 >> 3 )
        {
          v182 = v170 + 7;
          v183 = WORD2(v1834);
          v184 = (unsigned __int8 *)(v169 + 2);
          v185 = dwBytes;
          v186 = HIWORD(HIDWORD(v1834));
          do
          {
            v187 = *(v184 - 1) | (*(v184 - 2) << 8);
            v188 = v184[2] << 8;
            v189 = *v184;
            v184 += 8;
            v190 = *(v184 - 7) | ((v189 | (v187 << 8)) << 8);
            v191 = *(v184 - 3) | ((*(v184 - 4) | ((*(v184 - 5) | v188) << 8)) << 8);
            v192 = v191 ^ v168;
            v193 = HIDWORD(v1834) ^ v171 ^ v190 ^ (v192 - 19032);
            v194 = (__ROR4__(v193, 7) + WORD1(v1834) * __ROR4__(v171 ^ v190 ^ (v192 - 19032), 15)) ^ v192;
            v195 = (v183 * __ROR4__(v194 - 1313519016, 9) - __ROR4__(v194, 10)) ^ v193;
            v196 = (__ROL4__(v195, 5) + v186 * __ROL4__(v183 ^ v195, 4)) ^ v194;
            v197 = (HIDWORD(v1834) - (v196 ^ 0xB1B54A58)) ^ v195;
            v198 = (WORD1(v1834) * (v197 - 19032) - (v197 >> 6)) ^ v196;
            v199 = (19032 * (v183 ^ __ROR4__(v198, 15))) ^ v197;
            v200 = (v183 * (v186 + __ROR4__(~v199, 3))) ^ v198;
            v201 = (v200 - HIDWORD(v1834) - 19032) ^ v199;
            v202 = (WORD1(v1834) * (v186 ^ v201)) ^ __ROR4__(v201, 10) ^ v200;
            v203 = __ROR4__(v202, 3) ^ (v183 * __ROL4__(v202 ^ 0x4A58, 6)) ^ v201;
            v204 = (19032 * (__ROR4__(v203, 15) - v186)) ^ v202;
            v205 = (v204 >> 15) ^ (19032 * __ROL4__(v204 - v183, 3)) ^ (v204 >> 1) ^ (19032 * (v186 ^ v204)) ^ v203;
            v206 = (WORD1(v1834) * (v205 - v183) - (v205 >> 13)) ^ v204;
            v207 = __ROR4__(v206, 11) ^ (v183 * __ROR4__(-1313519016 - v206, 9)) ^ v205;
            v208 = (v207 - v186 + 1313519016) ^ v206;
            v209 = (19032 * (WORD1(v1834) ^ v208) - __ROR4__(v208, 7)) ^ v207;
            v210 = (WORD1(v1834) * __ROL4__(v186 ^ v209, 4) - __ROR4__(v209, 16)) ^ v208;
            v211 = (__ROR4__(v210, 4) + v183 * __ROR4__(-1313519016 - v210, 10)) ^ v209;
            v212 = __ROR4__(v211, 9) ^ (v186 * __ROR4__(v211 + 1313519016, 4)) ^ v210;
            v213 = (19032 * __ROL4__(HIDWORD(v1834) ^ v212, 8) - __ROL4__(v212, 2)) ^ v211;
            v214 = (WORD1(v1834) * __ROR4__(HIDWORD(v1834) - v213, 11) - __ROR4__(v213, 12)) ^ v212;
            v215 = (v214 >> 8) ^ (v183 * (WORD1(v1834) ^ v214)) ^ v213;
            v1591 = v185 ^ v215;
            v185 = v190;
            v1577 = HIDWORD(v1834) ^ v215 ^ v214 ^ v172 ^ 0xB1B54A58;
            v172 = v191;
            *(v182 - 4) = v1591;
            v1591 = __ROR4__(v1591, 8);
            *v182 = v1577;
            v182 += 8;
            v1577 = __ROR4__(v1577, 8);
            *(v182 - 13) = v1591;
            v1591 = __ROR4__(v1591, 8);
            *(v182 - 9) = v1577;
            v1577 = __ROR4__(v1577, 8);
            *(v182 - 14) = v1591;
            v1591 = __ROR4__(v1591, 8);
            *(v182 - 10) = v1577;
            v1577 = __ROR4__(v1577, 8);
            *(v182 - 15) = v1591;
            *(v182 - 11) = v1577;
            v171 = __ROR4__(v1591, 8);
            v168 = __ROR4__(v1577, 8);
            v1591 = v171;
            v1577 = v168;
            --v181;
          }
          while ( v181 );
          v166 = v1562;
          v2 = 0;
          v162 = pcchLength;
          v160 = 0LL;
          v165 = (char *)v1606;
        }
        *(_QWORD *)&v165[v162] = v166;
        v216 = v1588;
        v1752 = v1588;
        v1705 = v165;
        v1753 = &qword_1805F9888;
        v1754 = 8LL;
        v1756 = 160LL;
        v1755 = xmmword_1805F97E0;
        v217 = GetProcessHeap();
        v218 = HeapAlloc(v217, 8u, 0x30uLL);
        v219 = v218;
        if ( v218 )
        {
          *v218 = v1588;
          v220 = GetProcessHeap();
          v221 = HeapAlloc(v220, 8u, v216);
          if ( !v221 )
            goto LABEL_266;
          *((_QWORD *)v219 + 1) = v221;
          memcpy_0(v221, v165, v216);
          v219[4] = 160;
          v222 = GetProcessHeap();
          v223 = HeapAlloc(v222, 8u, 0xA0uLL);
          if ( !v223 )
            goto LABEL_266;
          *((_QWORD *)v219 + 3) = v223;
          *v223 = xmmword_1805F97E0[0];
          v223[1] = xmmword_1805F97E0[1];
          v223[2] = xmmword_1805F97E0[2];
          v223[3] = xmmword_1805F97E0[3];
          v223[4] = xmmword_1805F97E0[4];
          v223[5] = xmmword_1805F97E0[5];
          v223[6] = xmmword_1805F97E0[6];
          v223[7] = xmmword_1805F97E0[7];
          v223[8] = xmmword_1805F97E0[8];
          v223[9] = xmmword_1805F97E0[9];
          v219[8] = 8;
          v224 = GetProcessHeap();
          v225 = HeapAlloc(v224, 8u, 8uLL);
          if ( v225 )
          {
            *((_QWORD *)v219 + 5) = v225;
            v160 = v219;
            *v225 = qword_1805F9888;
            v161 = 0;
            v219 = 0LL;
          }
          else
          {
LABEL_266:
            v161 = -1073741801;
          }
          if ( v219 )
          {
            v226 = (void *)*((_QWORD *)v219 + 1);
            if ( v226 )
            {
              v227 = GetProcessHeap();
              HeapFree(v227, 0, v226);
              *((_QWORD *)v219 + 1) = 0LL;
            }
            v228 = (void *)*((_QWORD *)v219 + 3);
            if ( v228 )
            {
              v229 = GetProcessHeap();
              HeapFree(v229, 0, v228);
              *((_QWORD *)v219 + 3) = 0LL;
            }
            v230 = (void *)*((_QWORD *)v219 + 5);
            if ( v230 )
            {
              v231 = GetProcessHeap();
              HeapFree(v231, 0, v230);
              *((_QWORD *)v219 + 5) = 0LL;
            }
            v232 = GetProcessHeap();
            HeapFree(v232, 0, v219);
          }
        }
        else
        {
          v161 = -1073741801;
        }
        v105 = v1571;
        if ( v161 >= 0 )
        {
          v1672 = v160;
          v160 = 0LL;
        }
        goto LABEL_282;
      }
      v105 = v1571;
    }
    v161 = -1073741823;
LABEL_282:
    v233 = v1705;
    if ( v1705 )
    {
      v234 = GetProcessHeap();
      HeapFree(v234, 0, v233);
      v105 = v1571;
      v1705 = 0LL;
    }
    if ( v160 )
    {
      v235 = (void *)v160[1];
      if ( v235 )
      {
        v236 = GetProcessHeap();
        HeapFree(v236, 0, v235);
        v160[1] = 0LL;
      }
      v237 = (void *)v160[3];
      if ( v237 )
      {
        v238 = GetProcessHeap();
        HeapFree(v238, 0, v237);
        v160[3] = 0LL;
      }
      v239 = (void *)v160[5];
      if ( v239 )
      {
        v240 = GetProcessHeap();
        HeapFree(v240, 0, v239);
        v160[5] = 0LL;
      }
      v241 = GetProcessHeap();
      HeapFree(v241, 0, v160);
      v105 = v1571;
    }
    v149 = v1568;
LABEL_293:
    v10 = v161 | 0x10000000;
    if ( v10 >= 0 )
    {
      v242 = (const void **)v1672;
      v243 = -1;
      v244 = *((_DWORD *)v1672 + 8);
      v245 = *(_DWORD *)v1672 + 4;
      v246 = *((_DWORD *)v1672 + 4);
      if ( v245 >= 4 )
        v243 = *(_DWORD *)v1672 + 4;
      v247 = *(_DWORD *)v1672 >= 0xFFFFFFFC ? 0xC0000095 : 0;
      if ( v245 < 4 )
        goto LABEL_311;
      v248 = v243 + 4;
      v249 = -1;
      if ( v243 + 4 >= v243 )
        v249 = v243 + 4;
      v247 = v248 < v243 ? 0xC0000095 : 0;
      if ( v248 < v243 )
        goto LABEL_311;
      v250 = v249 + v246;
      v251 = -1;
      if ( v249 + v246 >= v249 )
        v251 = v249 + v246;
      v247 = v250 < v249 ? 0xC0000095 : 0;
      if ( v250 < v249 )
        goto LABEL_311;
      v252 = v251 + 4;
      v253 = -1;
      if ( v251 + 4 >= v251 )
        v253 = v251 + 4;
      v247 = v252 < v251 ? 0xC0000095 : 0;
      if ( v252 < v251 )
      {
LABEL_311:
        v254 = v1638;
      }
      else
      {
        v254 = v1638;
        v255 = v253 + v244;
        v256 = -1;
        if ( v253 + v244 >= v253 )
          v256 = v253 + v244;
        v247 = v255 < v253 ? 0xC0000095 : 0;
        if ( v255 >= v253 )
          v254 = v256;
        v1638 = v254;
      }
      if ( v247 >= 0 )
      {
        v257 = v254;
        v258 = GetProcessHeap();
        v259 = HeapAlloc(v258, 8u, v257);
        if ( v259 )
        {
          *v259 = *(_DWORD *)v242;
          v1566 = (SIZE_T)v259;
          v247 = RtlULongLongAdd((unsigned __int64)v259, 4LL, &v1566);
          if ( v247 < 0 )
            goto LABEL_326;
          memcpy_0((void *)v1566, v242[1], *(unsigned int *)v242);
          v247 = RtlULongLongAdd(v1566, *(unsigned int *)v242, &v1566);
          if ( v247 < 0 )
            goto LABEL_326;
          v261 = v1566;
          *(_DWORD *)v1566 = *((_DWORD *)v242 + 4);
          v247 = RtlULongLongAdd(v261, 4LL, &v1566);
          if ( v247 < 0
            || (memcpy_0((void *)v1566, v242[3], *((unsigned int *)v242 + 4)),
                v247 = RtlULongLongAdd(v1566, *((unsigned int *)v242 + 4), &v1566),
                v247 < 0)
            || (v262 = v1566,
                *(_DWORD *)v1566 = *((_DWORD *)v242 + 8),
                v247 = RtlULongLongAdd(v262, 4LL, &v1566),
                v247 < 0)
            || (memcpy_0((void *)v1566, v242[5], *((unsigned int *)v242 + 8)),
                v247 = RtlULongLongAdd(v1566, *((unsigned int *)v242 + 8), &v1566),
                v247 < 0) )
          {
LABEL_326:
            v260 = 0LL;
          }
          else
          {
            v149 = v1638;
            v260 = v259;
            v1561 = (SIZE_T)v259;
            v259 = 0LL;
          }
          if ( v259 )
          {
            v263 = GetProcessHeap();
            HeapFree(v263, 0, v259);
          }
          v105 = v1571;
          goto LABEL_316;
        }
        v105 = v1571;
        v247 = -1073741801;
      }
      v260 = 0LL;
LABEL_316:
      v10 = v247 | 0x10000000;
      if ( v10 < 0 )
      {
LABEL_392:
        v294 = (void *)v1567;
        if ( v1567 )
        {
          v295 = GetProcessHeap();
          HeapFree(v295, 0, v294);
        }
        v296 = v1672;
        if ( v1672 )
        {
          v297 = (void *)*((_QWORD *)v1672 + 1);
          if ( v297 )
          {
            v298 = GetProcessHeap();
            HeapFree(v298, 0, v297);
            v296[1] = 0LL;
          }
          v299 = (void *)v296[3];
          if ( v299 )
          {
            v300 = GetProcessHeap();
            HeapFree(v300, 0, v299);
            v296[3] = 0LL;
          }
          v301 = (void *)v296[5];
          if ( v301 )
          {
            v302 = GetProcessHeap();
            HeapFree(v302, 0, v301);
            v296[5] = 0LL;
          }
          v303 = GetProcessHeap();
          HeapFree(v303, 0, v296);
          v1672 = 0LL;
        }
        if ( v260 )
        {
          v304 = GetProcessHeap();
          HeapFree(v304, 0, v260);
        }
        v305 = v1599;
        if ( v1599 )
        {
          v306 = GetProcessHeap();
          HeapFree(v306, 0, v305);
        }
        v307 = m;
        if ( m )
        {
          v308 = (void *)*((_QWORD *)m + 1);
          if ( v308 )
          {
            v309 = GetProcessHeap();
            HeapFree(v309, 0, v308);
            v307[1] = 0LL;
          }
          v310 = (void *)v307[3];
          if ( v310 )
          {
            v311 = GetProcessHeap();
            HeapFree(v311, 0, v310);
            v307[3] = 0LL;
          }
          v312 = (void *)v307[5];
          if ( v312 )
          {
            v313 = GetProcessHeap();
            HeapFree(v313, 0, v312);
            v307[5] = 0LL;
          }
          v314 = GetProcessHeap();
          HeapFree(v314, 0, v307);
        }
        v315 = (void *)v1598;
        if ( v1598 )
        {
          v316 = GetProcessHeap();
          HeapFree(v316, 0, v315);
        }
        if ( v10 < 0 )
          goto LABEL_19;
        if ( !(_DWORD)v1617 )
          goto LABEL_418;
        if ( v1618 )
        {
          v1598 = (size_t)v1618;
          v10 = RtlULongLongAdd((unsigned __int64)v1618, 4LL, &v1598);
          if ( v10 < 0 )
          {
            v433 = v1694;
            v434 = v1760;
          }
          else
          {
            v434 = (int *)v1598;
            v1694 = v433;
            if ( !v433 )
              v434 = 0LL;
            v1760 = v434;
          }
          if ( v10 < 0 )
            goto LABEL_19;
          if ( v433 != 4 )
            goto LABEL_69;
          v1620 = *v434;
        }
        else
        {
          v10 = -1073741811;
        }
        if ( v10 < 0 )
          goto LABEL_19;
        v435 = v1620;
        if ( v1620 == -805306333 )
          v435 = -2147024774;
        v1620 = v435;
        if ( v435 != -2147024774 )
        {
          v10 = v435;
          if ( v435 < 0 )
            goto LABEL_19;
        }
        if ( (_DWORD)v1617 != 6 )
          goto LABEL_418;
        if ( v1618 )
        {
          v436 = v1618;
          j = (unsigned __int64)v1618;
          do
          {
            v10 = RtlULongLongAdd((unsigned __int64)v436, 4LL, &j);
            if ( v10 < 0 )
              goto LABEL_591;
            v10 = RtlULongLongAdd(j, v437, &j);
            if ( v10 < 0 )
              goto LABEL_591;
            v436 = (LPVOID)j;
          }
          while ( v438 == -1 );
          v10 = RtlULongLongAdd(j, 4LL, &j);
          if ( v10 < 0 )
          {
LABEL_591:
            v439 = v1695;
            v440 = v1761;
            goto LABEL_592;
          }
          v440 = (_QWORD *)j;
          v1695 = v439;
          if ( !v439 )
            v440 = 0LL;
          v1761 = v440;
LABEL_592:
          if ( v10 < 0 )
            goto LABEL_19;
          if ( v439 != 8 )
            goto LABEL_69;
          v1765 = *v440;
        }
        else
        {
          v10 = -1073741811;
        }
        if ( v10 < 0 )
          goto LABEL_19;
        if ( v1618 )
        {
          v441 = v1618;
          j = (unsigned __int64)v1618;
          do
          {
            v10 = RtlULongLongAdd((unsigned __int64)v441, 4LL, &j);
            if ( v10 < 0 )
              goto LABEL_606;
            v10 = RtlULongLongAdd(j, v442, &j);
            if ( v10 < 0 )
              goto LABEL_606;
            v441 = (LPVOID)j;
          }
          while ( (unsigned int)(v443 + 1) < 2 );
          v10 = RtlULongLongAdd(j, 4LL, &j);
          if ( v10 < 0 )
          {
LABEL_606:
            v444 = v1696;
            v445 = v1762;
            goto LABEL_607;
          }
          v445 = (_DWORD *)j;
          v1696 = v444;
          if ( !v444 )
            v445 = 0LL;
          v1762 = v445;
LABEL_607:
          if ( v10 < 0 )
            goto LABEL_19;
          if ( v444 != 4 )
            goto LABEL_69;
          v1747 = *v445;
        }
        else
        {
          v10 = -1073741811;
        }
        if ( v10 < 0 )
          goto LABEL_19;
        if ( !v1618 )
        {
          v10 = -1073741811;
          goto LABEL_19;
        }
        v446 = v1618;
        j = (unsigned __int64)v1618;
        while ( 1 )
        {
          v10 = RtlULongLongAdd((unsigned __int64)v446, 4LL, &j);
          if ( v10 < 0 )
            break;
          v10 = RtlULongLongAdd(j, v447, &j);
          if ( v10 < 0 )
            break;
          v446 = (LPVOID)j;
          if ( (unsigned int)(v448 + 1) >= 3 )
          {
            v10 = RtlULongLongAdd(j, 4LL, &j);
            if ( v10 >= 0 )
            {
              v450 = j;
              v1745 = v449;
              if ( !v449 )
                v450 = 0LL;
              v1828 = v450;
            }
            break;
          }
        }
        if ( v10 < 0 )
          goto LABEL_19;
        v451 = v1618;
        j = (unsigned __int64)v1618;
        do
        {
          v10 = RtlULongLongAdd((unsigned __int64)v451, 4LL, &j);
          if ( v10 < 0 )
            goto LABEL_630;
          v10 = RtlULongLongAdd(j, v452, &j);
          if ( v10 < 0 )
            goto LABEL_630;
          v451 = (LPVOID)j;
        }
        while ( (unsigned int)(v453 + 1) < 4 );
        v10 = RtlULongLongAdd(j, 4LL, &j);
        if ( v10 < 0 )
        {
LABEL_630:
          v454 = v1703;
          v455 = v1763;
          goto LABEL_631;
        }
        v455 = (_DWORD *)j;
        v1703 = v454;
        if ( !v454 )
          v455 = 0LL;
        v1763 = v455;
LABEL_631:
        if ( v10 >= 0 )
        {
          if ( v454 != 4 )
            goto LABEL_69;
          v1700 = *v455;
        }
        if ( v10 < 0 )
          goto LABEL_19;
        v456 = (unsigned int *)v1618;
        j = (unsigned __int64)v1618;
        do
        {
          v457 = *v456;
          v10 = RtlULongLongAdd((unsigned __int64)v456, 4LL, &j);
          if ( v10 < 0 )
            goto LABEL_643;
          v10 = RtlULongLongAdd(j, v457, &j);
          if ( v10 < 0 )
            goto LABEL_643;
          v456 = (unsigned int *)j;
        }
        while ( (unsigned int)(v460 + 1) < 5 );
        v10 = RtlULongLongAdd(j, 4LL, &j);
        if ( v10 < 0 )
        {
LABEL_643:
          v461 = v1702;
          v462 = v1764;
          goto LABEL_644;
        }
        v462 = (_DWORD *)j;
        v1702 = v461;
        if ( !v461 )
          v462 = 0LL;
        v1764 = v462;
LABEL_644:
        if ( v10 < 0 )
        {
          v463 = v1652;
        }
        else
        {
          if ( v461 != 4 )
            goto LABEL_69;
          v463 = *v462;
          v1652 = *v462;
        }
        if ( v10 < 0 )
          goto LABEL_19;
        if ( v1706 != v1765 )
        {
LABEL_418:
          v10 = -1073425151;
          goto LABEL_19;
        }
        LODWORD(uBytes) = v459;
        v1610 = v463;
LABEL_652:
        v5 = v1564;
        v6 = v1565;
        if ( v10 >= 0 && v458 )
          v10 = v458;
LABEL_21:
        v23 = lpMem;
        v1571 = 0LL;
        if ( lpMem )
        {
          v24 = GetProcessHeap();
          HeapFree(v24, 0, v23);
          lpMem = 0LL;
        }
        v25 = v1618;
        v1617 = 0LL;
        if ( v1618 )
        {
          v26 = GetProcessHeap();
          HeapFree(v26, 0, v25);
          v1618 = 0LL;
        }
        if ( v5 )
        {
          v27 = GetProcessHeap();
          HeapFree(v27, 0, v5);
        }
        if ( v6 )
        {
          v28 = GetProcessHeap();
          HeapFree(v28, 0, v6);
        }
        if ( v10 < 0 )
          goto LABEL_694;
        if ( !v1610 )
        {
LABEL_692:
          v486 = (unsigned int)uBytes;
          LODWORD(v1566) = uBytes;
          LODWORD(uBytes) = 0;
          v487 = LocalAlloc(0x40u, v486);
          SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v1592, (__int64)v487);
          v1604 = (char *)v1592;
          if ( !v1592 )
          {
            v10 = -2147024882;
LABEL_694:
            v488 = v1632;
            goto LABEL_695;
          }
          v1659 = 0;
          v1569 = 0LL;
          v1570 = 0LL;
          v783 = 0LL;
          v1615 = 0LL;
          v784 = 0LL;
          v1616 = 0LL;
          v1778 = &unk_1805F9890;
          v1619 = 0;
          v1723 = 160LL;
          v785 = GetProcessHeap();
          v786 = HeapAlloc(v785, 8u, 0xA0uLL);
          v787 = v786;
          if ( !v786 )
          {
            v10 = -1073741801;
            LODWORD(v1561) = -1073741801;
            goto LABEL_1079;
          }
          memcpy_0(v786, v1778, v1723);
          v788 = (unsigned int)v1723;
          v783 = v787;
          v1565 = v787;
          v1724 = 8LL;
          v1779 = &unk_1805F9880;
          v789 = GetProcessHeap();
          v790 = HeapAlloc(v789, 8u, 8uLL);
          v791 = v790;
          if ( !v790 )
          {
            v10 = -1073741801;
            v784 = 0LL;
            LODWORD(v1561) = -1073741801;
            goto LABEL_1079;
          }
          memcpy_0(v790, v1779, v1724);
          v792 = v1724;
          v1564 = v791;
          v1727 = __rdtsc();
          LODWORD(dwBytes) = 0;
          v793 = RtlUIntAdd(4u, 4, (int *)&v1563);
          v794 = v1607;
          v10 = v793;
          LODWORD(v1561) = v793;
          if ( v793 >= 0 )
            v794 = v1563;
          v1607 = v794;
          if ( v793 < 0 )
            goto LABEL_1078;
          v795 = RtlUIntAdd(0, v794, (int *)&dwBytes);
          v10 = v795 | 0x10000000;
          LODWORD(v1561) = v795 | 0x10000000;
          if ( v795 < 0 )
            goto LABEL_1078;
          v797 = RtlUIntAdd(v796, v788, (int *)&v1563);
          LODWORD(v1561) = v797;
          v10 = v797;
          if ( v797 >= 0 )
            v798 = v1563;
          v1607 = v798;
          if ( v797 < 0 )
            goto LABEL_1078;
          v799 = RtlUIntAdd(dwBytes, v798, (int *)&dwBytes);
          v10 = v799 | 0x10000000;
          LODWORD(v1561) = v799 | 0x10000000;
          if ( v799 < 0 )
            goto LABEL_1078;
          v801 = RtlUIntAdd(v800, v792, (int *)&v1563);
          LODWORD(v1561) = v801;
          v10 = v801;
          if ( v801 >= 0 )
            v802 = v1563;
          v1607 = v802;
          if ( v801 < 0 )
            goto LABEL_1078;
          v803 = RtlUIntAdd(dwBytes, v802, (int *)&dwBytes);
          v10 = v803 | 0x10000000;
          LODWORD(v1561) = v803 | 0x10000000;
          if ( v803 < 0 )
            goto LABEL_1078;
          v805 = RtlUIntAdd(v804, v804 + 4, (int *)&v1563);
          LODWORD(v1561) = v805;
          v10 = v805;
          if ( v805 >= 0 )
            v806 = v1563;
          v1607 = v806;
          if ( v805 < 0 )
            goto LABEL_1078;
          v807 = RtlUIntAdd(dwBytes, v806, (int *)&dwBytes);
          v10 = v807 | 0x10000000;
          LODWORD(v1561) = v807 | 0x10000000;
          if ( v807 < 0 )
            goto LABEL_1078;
          if ( StringCchLengthW(L"Kernel-MUI-Number-Allowed", v808, &pcchLength) < 0 )
            goto LABEL_1076;
          v841 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (int *)&v1563);
          LODWORD(v1561) = v841;
          v10 = v841;
          if ( v841 >= 0 )
            v842 = v1563;
          v1607 = v842;
          if ( v841 < 0 )
            goto LABEL_1078;
          v843 = RtlUIntAdd(dwBytes, v842, (int *)&dwBytes);
          v10 = v843 | 0x10000000;
          LODWORD(v1561) = v843 | 0x10000000;
          if ( v843 < 0 )
            goto LABEL_1078;
          v845 = RtlUIntAdd(v844, v844, (int *)&v1563);
          LODWORD(v1561) = v845;
          v10 = v845;
          if ( v845 >= 0 )
            v846 = v1563;
          v1607 = v846;
          if ( v845 < 0 )
            goto LABEL_1078;
          v847 = RtlUIntAdd(dwBytes, v846, (int *)&dwBytes);
          v10 = v847 | 0x10000000;
          LODWORD(v1561) = v847 | 0x10000000;
          if ( v847 < 0 )
            goto LABEL_1078;
          v849 = RtlUIntAdd(v848, v848, (int *)&v1563);
          LODWORD(v1561) = v849;
          v10 = v849;
          if ( v849 >= 0 )
            v850 = v1563;
          v1607 = v850;
          if ( v849 < 0 )
            goto LABEL_1078;
          v851 = RtlUIntAdd(dwBytes, v850, (int *)&dwBytes);
          v10 = v851 | 0x10000000;
          LODWORD(v1561) = v851 | 0x10000000;
          if ( v851 < 0 )
            goto LABEL_1078;
          HIDWORD(v1569) = dwBytes;
          v852 = dwBytes;
          v853 = GetProcessHeap();
          v854 = HeapAlloc(v853, 8u, v852);
          if ( !v854 )
          {
            v10 = -1073741801;
            goto LABEL_1077;
          }
          v1570 = v854;
          LODWORD(v1569) = 0;
          v1719 = 0;
          v10 = RtlULongLongAdd((unsigned __int64)v854, 4LL, (unsigned __int64 *)&v1586);
          LODWORD(v1561) = v10;
          if ( v10 < 0 )
            goto LABEL_1078;
          if ( v855 + 2 > (_DWORD *)((char *)v855 + HIDWORD(v1569)) )
          {
LABEL_1123:
            v10 = -1073741789;
            goto LABEL_1077;
          }
          v857 = v1586;
          *v855 = v856;
          *v857 = v1719;
          v858 = v1569 + 1;
          LODWORD(v1569) = v1569 + 1;
          if ( (_DWORD)v788 )
          {
            if ( v1570 )
            {
              v863 = (int *)v1570;
              v1567 = (size_t)v1570;
              if ( v858 )
              {
                while ( 1 )
                {
                  v864 = RtlUIntAdd(4u, *v863, (int *)&v1563);
                  LODWORD(v1561) = v864;
                  v10 = v864;
                  if ( v864 >= 0 )
                    v867 = v1563;
                  v1640 = v867;
                  if ( v864 < 0 )
                    break;
                  LODWORD(v1561) = RtlULongLongAdd(v866, v867, &v1567);
                  v10 = v1561;
                  if ( (v1561 & 0x80000000) != 0LL )
                    goto LABEL_1141;
                  v863 = (int *)v1567;
                  if ( v868 + 1 >= (unsigned int)v1569 )
                  {
                    v856 = 4LL;
                    goto LABEL_1138;
                  }
                }
                v860 = v865;
              }
              else
              {
LABEL_1138:
                LODWORD(v1561) = RtlULongLongAdd((unsigned __int64)v863, v856, (unsigned __int64 *)&v1586);
                v10 = v1561;
                if ( (v1561 & 0x80000000) == 0LL )
                {
                  if ( (char *)v869 + v788 + 4 > (char *)v1570 + HIDWORD(v1569) )
                    goto LABEL_1123;
                  v870 = v1586;
                  *v869 = v788;
                  memcpy_0(v870, v787, v788);
                  LODWORD(v1569) = v1569 + 1;
                }
LABEL_1141:
                v860 = 4LL;
              }
            }
            else
            {
              v859 = v788;
              v860 = v856;
              v861 = RtlUIntAdd(v856, v859, (int *)&v1563);
              v862 = v1640;
              v10 = v861;
              LODWORD(v1561) = v861;
              if ( v861 >= 0 )
                v862 = v1563;
              v1640 = v862;
              if ( v861 >= 0 )
              {
                LODWORD(v1561) = RtlUIntAdd(HIDWORD(v1569), v862, (int *)&v1569 + 1);
                v10 = v1561;
                if ( (v1561 & 0x80000000) == 0LL )
                {
                  LODWORD(v1569) = v1569 + 1;
                  goto LABEL_1143;
                }
              }
            }
          }
          else
          {
            v10 = -1073741811;
            v860 = v856;
            LODWORD(v1561) = -1073741811;
          }
          if ( v10 < 0 )
            goto LABEL_1078;
LABEL_1143:
          if ( v792 )
          {
            if ( v1570 )
            {
              v873 = (int *)v1570;
              v1567 = (size_t)v1570;
              if ( (_DWORD)v1569 )
              {
                while ( 1 )
                {
                  v874 = RtlUIntAdd(v860, *v873, (int *)&v1563);
                  LODWORD(v1561) = v874;
                  v10 = v874;
                  if ( v874 >= 0 )
                    v876 = v1563;
                  v1641 = v876;
                  if ( v874 < 0 )
                    break;
                  LODWORD(v1561) = RtlULongLongAdd(v875, v876, &v1567);
                  v10 = v1561;
                  if ( (v1561 & 0x80000000) != 0LL )
                    break;
                  v873 = (int *)v1567;
                  if ( v877 + 1 >= (unsigned int)v1569 )
                    goto LABEL_1158;
                }
              }
              else
              {
LABEL_1158:
                LODWORD(v1561) = RtlULongLongAdd((unsigned __int64)v873, v860, (unsigned __int64 *)&v1586);
                v10 = v1561;
                if ( (v1561 & 0x80000000) == 0LL )
                {
                  if ( (char *)v878 + v792 + 4 > (char *)v1570 + HIDWORD(v1569) )
                    goto LABEL_1123;
                  v879 = v1586;
                  *v878 = v792;
                  memcpy_0(v879, v791, v792);
                  LODWORD(v1569) = v1569 + 1;
                }
              }
            }
            else
            {
              v871 = RtlUIntAdd(v860, v792, (int *)&v1563);
              v872 = v1641;
              v10 = v871;
              LODWORD(v1561) = v871;
              if ( v871 >= 0 )
                v872 = v1563;
              v1641 = v872;
              if ( v871 >= 0 )
              {
                LODWORD(v1561) = RtlUIntAdd(HIDWORD(v1569), v872, (int *)&v1569 + 1);
                v10 = v1561;
                if ( (v1561 & 0x80000000) == 0LL )
                {
                  LODWORD(v1569) = v1569 + 1;
                  goto LABEL_1163;
                }
              }
            }
          }
          else
          {
            v10 = -1073741811;
            LODWORD(v1561) = -1073741811;
          }
          if ( v10 < 0 )
            goto LABEL_1078;
LABEL_1163:
          v1780 = v1727;
          if ( v1570 )
          {
            v882 = (int *)v1570;
            v1567 = (size_t)v1570;
            if ( (_DWORD)v1569 )
            {
              while ( 1 )
              {
                v883 = RtlUIntAdd(v860, *v882, (int *)&v1563);
                LODWORD(v1561) = v883;
                v10 = v883;
                if ( v883 >= 0 )
                  v885 = v1563;
                v1642 = v885;
                if ( v883 < 0 )
                  break;
                LODWORD(v1561) = RtlULongLongAdd(v884, v885, &v1567);
                v10 = v1561;
                if ( (v1561 & 0x80000000) != 0LL )
                  break;
                v882 = (int *)v1567;
                if ( v886 + 1 >= (unsigned int)v1569 )
                  goto LABEL_1175;
              }
            }
            else
            {
LABEL_1175:
              LODWORD(v1561) = RtlULongLongAdd((unsigned __int64)v882, v860, (unsigned __int64 *)&v1586);
              v10 = v1561;
              if ( (v1561 & 0x80000000) == 0LL )
              {
                if ( v887 + 3 > (_DWORD *)((char *)v1570 + HIDWORD(v1569)) )
                  goto LABEL_1123;
                v888 = v1586;
                *v887 = 8;
                *v888 = v1780;
                LODWORD(v1569) = v1569 + 1;
              }
            }
          }
          else
          {
            v880 = RtlUIntAdd(v860, 8, (int *)&v1563);
            v881 = v1642;
            v10 = v880;
            LODWORD(v1561) = v880;
            if ( v880 >= 0 )
              v881 = v1563;
            v1642 = v881;
            if ( v880 >= 0 )
            {
              LODWORD(v1561) = RtlUIntAdd(HIDWORD(v1569), v881, (int *)&v1569 + 1);
              v10 = v1561;
              if ( (v1561 & 0x80000000) == 0LL )
              {
                LODWORD(v1569) = v1569 + 1;
                goto LABEL_1179;
              }
            }
          }
          if ( v10 < 0 )
            goto LABEL_1078;
LABEL_1179:
          if ( StringCchLengthW(L"Kernel-MUI-Number-Allowed", v881, &v1567) < 0 )
          {
LABEL_1076:
            v10 = -1073741762;
LABEL_1077:
            LODWORD(v1561) = v10;
LABEL_1078:
            v783 = v787;
            v784 = v791;
            goto LABEL_1079;
          }
          LODWORD(v1561) = RtlULongLongAdd(v1567, 1LL, &v1567);
          v10 = v1561;
          if ( (v1561 & 0x80000000) == 0LL )
          {
            if ( 2 * (_DWORD)v1567 )
            {
              if ( !v1570 )
              {
                v889 = RtlUIntAdd(v860, 2 * (int)v1567, (int *)&v1563);
                v890 = v1643;
                v10 = v889;
                LODWORD(v1561) = v889;
                if ( v889 >= 0 )
                  v890 = v1563;
                v1643 = v890;
                if ( v889 >= 0 )
                {
                  LODWORD(v1561) = RtlUIntAdd(HIDWORD(v1569), v890, (int *)&v1569 + 1);
                  v10 = v1561;
                  if ( (v1561 & 0x80000000) == 0LL )
                  {
                    LODWORD(v1569) = v1569 + 1;
                    v10 = 0;
                    LODWORD(v1561) = 0;
                  }
                }
                goto LABEL_1200;
              }
              v891 = 0;
              v892 = (int *)v1570;
              v1567 = (size_t)v1570;
              if ( (_DWORD)v1569 )
              {
                do
                {
                  v893 = RtlUIntAdd(v860, *v892, (int *)&v1563);
                  LODWORD(v1561) = v893;
                  v10 = v893;
                  if ( v893 >= 0 )
                    v895 = v1563;
                  v1643 = v895;
                  if ( v893 < 0 )
                    goto LABEL_1200;
                  LODWORD(v1561) = RtlULongLongAdd(v894, v895, &v1567);
                  v10 = v1561;
                  if ( (v1561 & 0x80000000) != 0LL )
                    goto LABEL_1200;
                  v892 = (int *)v1567;
                }
                while ( ++v891 < (unsigned int)v1569 );
              }
              LODWORD(v1561) = RtlULongLongAdd((unsigned __int64)v892, v860, (unsigned __int64 *)&v1586);
              v10 = v1561;
              if ( (v1561 & 0x80000000) != 0LL )
                goto LABEL_1200;
              if ( (char *)v896 + v897 + 4 <= (char *)v1570 + HIDWORD(v1569) )
              {
                v898 = v1586;
                *v896 = v897;
                memcpy_0(v898, L"Kernel-MUI-Number-Allowed", (unsigned int)v897);
                LODWORD(v1569) = v1569 + 1;
                goto LABEL_1200;
              }
              v10 = -1073741789;
            }
            else
            {
              v10 = -1073741811;
            }
            LODWORD(v1561) = v10;
          }
LABEL_1200:
          if ( v10 < 0 )
            goto LABEL_1078;
          v1720 = v1610;
          if ( v1570 )
          {
            v901 = (int *)v1570;
            v1567 = (size_t)v1570;
            if ( (_DWORD)v1569 )
            {
              while ( 1 )
              {
                v902 = RtlUIntAdd(v860, *v901, (int *)&v1563);
                LODWORD(v1561) = v902;
                v10 = v902;
                if ( v902 >= 0 )
                  v904 = v1563;
                v1644 = v904;
                if ( v902 < 0 )
                  break;
                LODWORD(v1561) = RtlULongLongAdd(v903, v904, &v1567);
                v10 = v1561;
                if ( (v1561 & 0x80000000) != 0LL )
                  break;
                v901 = (int *)v1567;
                if ( v905 + 1 >= (unsigned int)v1569 )
                  goto LABEL_1213;
              }
            }
            else
            {
LABEL_1213:
              LODWORD(v1561) = RtlULongLongAdd((unsigned __int64)v901, v860, (unsigned __int64 *)&v1586);
              v10 = v1561;
              if ( (v1561 & 0x80000000) == 0LL )
              {
                if ( v906 + 2 > (_DWORD *)((char *)v1570 + HIDWORD(v1569)) )
                  goto LABEL_1123;
                v907 = v1586;
                *v906 = v860;
                *v907 = v1720;
                LODWORD(v1569) = v1569 + 1;
              }
            }
          }
          else
          {
            v899 = RtlUIntAdd(v860, v860, (int *)&v1563);
            v900 = v1644;
            v10 = v899;
            LODWORD(v1561) = v899;
            if ( v899 >= 0 )
              v900 = v1563;
            v1644 = v900;
            if ( v899 >= 0 )
            {
              LODWORD(v1561) = RtlUIntAdd(HIDWORD(v1569), v900, (int *)&v1569 + 1);
              v10 = v1561;
              if ( (v1561 & 0x80000000) == 0LL )
              {
                LODWORD(v1569) = v1569 + 1;
                goto LABEL_1217;
              }
            }
          }
          if ( v10 < 0 )
            goto LABEL_1078;
LABEL_1217:
          v908 = v1566;
          v1645 = v1566;
          if ( v1570 )
          {
            v911 = (int *)v1570;
            v1567 = (size_t)v1570;
            if ( (_DWORD)v1569 )
            {
              while ( 1 )
              {
                v912 = RtlUIntAdd(v860, *v911, (int *)&v1563);
                LODWORD(v1561) = v912;
                v10 = v912;
                if ( v912 >= 0 )
                  v914 = v1563;
                v1621 = v914;
                if ( v912 < 0 )
                  break;
                LODWORD(v1561) = RtlULongLongAdd(v913, v914, &v1567);
                v10 = v1561;
                if ( (v1561 & 0x80000000) != 0LL )
                  break;
                v911 = (int *)v1567;
                if ( v915 + 1 >= (unsigned int)v1569 )
                  goto LABEL_1229;
              }
            }
            else
            {
LABEL_1229:
              LODWORD(v1561) = RtlULongLongAdd((unsigned __int64)v911, v860, (unsigned __int64 *)&v1586);
              v10 = v1561;
              if ( (v1561 & 0x80000000) == 0LL )
              {
                if ( v916 + 2 > (_DWORD *)((char *)v1570 + HIDWORD(v1569)) )
                  goto LABEL_1123;
                v917 = v1586;
                *v916 = v860;
                *v917 = v1645;
                LODWORD(v1569) = v1569 + 1;
              }
            }
          }
          else
          {
            v909 = RtlUIntAdd(v860, v860, (int *)&v1563);
            v910 = v1621;
            v10 = v909;
            LODWORD(v1561) = v909;
            if ( v909 >= 0 )
              v910 = v1563;
            v1621 = v910;
            if ( v909 >= 0 )
            {
              LODWORD(v1561) = RtlUIntAdd(HIDWORD(v1569), v910, (int *)&v1569 + 1);
              v10 = v1561;
              if ( (v1561 & 0x80000000) == 0LL )
              {
                LODWORD(v1569) = v1569 + 1;
                goto LABEL_1233;
              }
            }
          }
          if ( v10 < 0 )
            goto LABEL_1078;
LABEL_1233:
          v918 = RtlUIntAdd(v860, v860, (int *)&v1563);
          v920 = v1608;
          v10 = v918;
          LODWORD(v1561) = v918;
          if ( v918 >= 0 )
            v920 = v1563;
          v1608 = v920;
          if ( v918 < 0 )
            goto LABEL_1258;
          LODWORD(dwBytes) = v920;
          v921 = RtlUIntAdd(v919, 8, (int *)&v1563);
          LODWORD(v1561) = v921;
          v923 = v922;
          v10 = v921;
          if ( v921 >= 0 )
            v923 = v1563;
          v1608 = v923;
          if ( v921 < 0 )
            goto LABEL_1258;
          LODWORD(v1561) = RtlUIntAdd(v922, v923, (int *)&dwBytes);
          v10 = v1561;
          if ( (v1561 & 0x80000000) != 0LL )
            goto LABEL_1258;
          v924 = RtlUIntAdd(v860, v860, (int *)&v1563);
          LODWORD(v1561) = v924;
          v10 = v924;
          if ( v924 >= 0 )
            v925 = v1563;
          v1608 = v925;
          if ( v924 < 0 )
            goto LABEL_1258;
          LODWORD(v1561) = RtlUIntAdd(dwBytes, v925, (int *)&dwBytes);
          v10 = v1561;
          if ( (v1561 & 0x80000000) != 0LL )
            goto LABEL_1258;
          v926 = RtlUIntAdd(v860, v908, (int *)&v1563);
          LODWORD(v1561) = v926;
          v10 = v926;
          if ( v926 >= 0 )
            v927 = v1563;
          v1608 = v927;
          if ( v926 < 0 )
            goto LABEL_1258;
          LODWORD(v1561) = RtlUIntAdd(dwBytes, v927, (int *)&dwBytes);
          v10 = v1561;
          if ( (v1561 & 0x80000000) != 0LL )
            goto LABEL_1258;
          v928 = RtlUIntAdd(v860, v860, (int *)&v1563);
          LODWORD(v1561) = v928;
          v10 = v928;
          if ( v928 >= 0 )
            v929 = v1563;
          v1608 = v929;
          if ( v928 < 0 )
            goto LABEL_1258;
          LODWORD(v1561) = RtlUIntAdd(dwBytes, v929, (int *)&dwBytes);
          v10 = v1561;
          if ( (v1561 & 0x80000000) != 0LL )
            goto LABEL_1258;
          v930 = RtlUIntAdd(v860, v860, (int *)&v1563);
          LODWORD(v1561) = v930;
          v10 = v930;
          if ( v930 >= 0 )
            v931 = v1563;
          v1608 = v931;
          if ( v930 < 0 )
          {
LABEL_1258:
            v932 = v1645;
          }
          else
          {
            v10 = RtlUIntAdd(dwBytes, v931, (int *)&dwBytes);
            LODWORD(v1561) = v10;
            v932 = v1645;
            if ( v10 >= 0 )
              v932 = dwBytes;
          }
          v1563 = v932;
          if ( v10 < 0 )
            goto LABEL_1078;
          v933 = 0LL;
          v1598 = 0LL;
          v934 = 0;
          v1674 = 0LL;
          m = 0LL;
          v935 = 0;
          LODWORD(dwBytes) = 0;
          v1599 = 0LL;
          v1601 = 0;
          v1588 = 0LL;
          v1606 = 0LL;
          v1624 = 0;
          v1725 = __rdtsc();
          v1609 = 8;
          v936 = RtlUIntAdd(8u, SHIDWORD(v1569), (int *)&v1609);
          if ( v936 >= 0 )
          {
            v937 = (v1609 + 7) & 0xFFFFFFF8;
            if ( v937 >= v1609 )
            {
              v1609 = (v1609 + 7) & 0xFFFFFFF8;
              v938 = v937;
              v939 = GetProcessHeap();
              v940 = (unsigned __int8 *)HeapAlloc(v939, 8u, v938);
              if ( v940 )
              {
                v1567 = (size_t)v940;
                *(_DWORD *)v940 = v1569;
                v936 = RtlULongLongAdd((unsigned __int64)v940, 4LL, &v1567);
                if ( v936 >= 0 )
                {
                  v942 = v1567;
                  *(_DWORD *)v1567 = HIDWORD(v1569);
                  v936 = RtlULongLongAdd(v942, v941, &v1567);
                  if ( v936 >= 0 )
                  {
                    *(_QWORD *)&v940[v1609 - 8] = v1725;
                    memcpy_0((void *)v1567, v1570, HIDWORD(v1569));
                    v934 = v1609;
                    v933 = v940;
                    v1598 = (size_t)v940;
                    v940 = 0LL;
                  }
                }
                if ( v940 )
                {
                  v943 = GetProcessHeap();
                  HeapFree(v943, 0, v940);
                }
              }
              else
              {
                v936 = -1073741801;
              }
            }
            else
            {
              v936 = -1073741675;
            }
          }
          v10 = v936 | 0x10000000;
          LODWORD(v1561) = v10;
          if ( v10 < 0 )
            goto LABEL_1593;
          v1782 = 0LL;
          v944 = 0LL;
          v1783 = 0LL;
          v1784 = 0LL;
          v1785 = 0LL;
          v1708 = 0LL;
          v1781 = 0LL;
          if ( v933 )
          {
            v946 = v934;
            v1567 = v934;
            if ( v934
              && (v1561 = v934 + 8LL,
                  v947 = DirectUI::HAlloc((DirectUI *)v1561),
                  j = (unsigned __int64)v947,
                  (v948 = v947) != 0LL) )
            {
              v949 = 0;
              v950 = 0LL;
              v1562 = 0;
              if ( v946 )
              {
                do
                  v949 ^= v933[v950++];
                while ( v950 < v946 );
                v1562 = v949;
              }
              v1589 = 0;
              v1834 = 0xC81ECB17B1B54A58uLL;
              v951 = -1;
              v1579 = -1;
              LODWORD(v1568) = 0;
              v952 = v933;
              v953 = v947;
              v954 = 0;
              v955 = 0;
              v956 = v946 & 7;
              if ( (v946 & 7) != 0 )
              {
                LODWORD(v1568) = 0;
                v957 = 0;
                v958 = 56;
                do
                {
                  v959 = *v952;
                  pcchLength = (size_t)(v952 + 1);
                  if ( v957 >= 4 )
                    v955 |= v959 << v958;
                  else
                    v935 |= v959 << (v958 - 32);
                  ++v957;
                  v958 -= 8;
                  v952 = (unsigned __int8 *)pcchLength;
                }
                while ( v957 < v956 );
                LODWORD(v1568) = v935;
                v954 = v935 ^ 0xB17A307A;
                v960 = v955 ^ 0x42F6B18D;
                v1589 = v935 ^ 0xB17A307A;
                v961 = 0;
                v1579 = v955 ^ 0x42F6B18D;
                if ( (v946 & 7) != 0 )
                {
                  do
                  {
                    if ( v961 >= 4 )
                    {
                      v960 = __ROL4__(v960, 8);
                      *v953 = v960;
                    }
                    else
                    {
                      v954 = __ROL4__(v954, 8);
                      *v953 = v954;
                    }
                    ++v961;
                    ++v953;
                  }
                  while ( v961 < v956 );
                  v954 = v1589;
                  v960 = v1579;
                }
                v962 = v956 - 4;
                if ( v962 <= 0 )
                {
                  v951 = 0;
                  v1579 = 0;
                  if ( v962 < 0 )
                  {
                    v954 = v954 >> (-8 * v962) << (-8 * v962);
                    v1589 = v954;
                  }
                }
                else
                {
                  v951 = v960 >> (8 * (4 - v962)) << (8 * (4 - v962));
                  v1579 = v951;
                }
              }
              v963 = v946 >> 3;
              if ( v946 >> 3 )
              {
                v964 = v953 + 7;
                v965 = WORD2(v1834);
                v966 = v952 + 2;
                v967 = v1568;
                v968 = HIWORD(HIDWORD(v1834));
                do
                {
                  v969 = *(v966 - 1) | (*(v966 - 2) << 8);
                  v970 = v966[2] << 8;
                  v971 = *v966;
                  v966 += 8;
                  v972 = *(v966 - 7) | ((v971 | (v969 << 8)) << 8);
                  v973 = *(v966 - 3) | ((*(v966 - 4) | ((*(v966 - 5) | v970) << 8)) << 8);
                  v974 = v973 ^ v951;
                  v975 = HIDWORD(v1834) ^ v954 ^ v972 ^ (v974 - 19032);
                  v976 = (__ROR4__(v975, 7) + WORD1(v1834) * __ROR4__(v954 ^ v972 ^ (v974 - 19032), 15)) ^ v974;
                  v977 = (v965 * __ROR4__(v976 - 1313519016, 9) - __ROR4__(v976, 10)) ^ v975;
                  v978 = (__ROL4__(v977, 5) + v968 * __ROL4__(v977 ^ v965, 4)) ^ v976;
                  v979 = (HIDWORD(v1834) - (v978 ^ 0xB1B54A58)) ^ v977;
                  v980 = (WORD1(v1834) * (v979 - 19032) - (v979 >> 6)) ^ v978;
                  v981 = (19032 * (v965 ^ __ROR4__(v980, 15))) ^ v979;
                  v982 = (v965 * (v968 + __ROR4__(~v981, 3))) ^ v980;
                  v983 = (v982 - HIDWORD(v1834) - 19032) ^ v981;
                  v984 = (WORD1(v1834) * (v983 ^ v968)) ^ __ROR4__(v983, 10) ^ v982;
                  v985 = __ROR4__(v984, 3) ^ (v965 * __ROL4__(v984 ^ 0x4A58, 6)) ^ v983;
                  v986 = (19032 * (__ROR4__(v985, 15) - v968)) ^ v984;
                  v987 = (v986 >> 15) ^ (19032 * __ROL4__(v986 - v965, 3)) ^ (v986 >> 1) ^ (19032 * (v986 ^ v968)) ^ v985;
                  v988 = (WORD1(v1834) * (v987 - v965) - (v987 >> 13)) ^ v986;
                  v989 = __ROR4__(v988, 11) ^ (v965 * __ROR4__(-1313519016 - v988, 9)) ^ v987;
                  v990 = (v989 - v968 + 1313519016) ^ v988;
                  v991 = (19032 * (v990 ^ WORD1(v1834)) - __ROR4__(v990, 7)) ^ v989;
                  v992 = (WORD1(v1834) * __ROL4__(v991 ^ v968, 4) - __ROR4__(v991, 16)) ^ v990;
                  v993 = (__ROR4__(v992, 4) + v965 * __ROR4__(-1313519016 - v992, 10)) ^ v991;
                  v994 = __ROR4__(v993, 9) ^ (v968 * __ROR4__(v993 + 1313519016, 4)) ^ v992;
                  v995 = (19032 * __ROL4__(HIDWORD(v1834) ^ v994, 8) - __ROL4__(v994, 2)) ^ v993;
                  v996 = (WORD1(v1834) * __ROR4__(HIDWORD(v1834) - v995, 11) - __ROR4__(v995, 12)) ^ v994;
                  v997 = (v996 >> 8) ^ (v965 * (v996 ^ WORD1(v1834))) ^ v995;
                  v1589 = v967 ^ v997;
                  v967 = v972;
                  v998 = HIDWORD(v1834) ^ v955 ^ v997 ^ v996;
                  v955 = v973;
                  v1579 = v998 ^ 0xB1B54A58;
                  *(v964 - 4) = v1589;
                  v1589 = __ROR4__(v1589, 8);
                  *v964 = v1579;
                  v964 += 8;
                  v1579 = __ROR4__(v1579, 8);
                  *(v964 - 13) = v1589;
                  v1589 = __ROR4__(v1589, 8);
                  *(v964 - 9) = v1579;
                  v1579 = __ROR4__(v1579, 8);
                  *(v964 - 14) = v1589;
                  v1589 = __ROR4__(v1589, 8);
                  *(v964 - 10) = v1579;
                  v1579 = __ROR4__(v1579, 8);
                  *(v964 - 15) = v1589;
                  *(v964 - 11) = v1579;
                  v954 = __ROR4__(v1589, 8);
                  v951 = __ROR4__(v1579, 8);
                  v1589 = v954;
                  v1579 = v951;
                  --v963;
                }
                while ( v963 );
                v949 = v1562;
                v2 = 0;
                v946 = v1567;
                v944 = 0LL;
                v948 = (char *)j;
              }
              *(_QWORD *)&v948[v946] = v949;
              v999 = v1561;
              v1781 = v1561;
              v1708 = v948;
              v1782 = &qword_1805F9888;
              v1783 = 8LL;
              v1785 = 160LL;
              v1784 = xmmword_1805F97E0;
              v1000 = GetProcessHeap();
              v1001 = HeapAlloc(v1000, 8u, 0x30uLL);
              v1002 = v1001;
              if ( v1001 )
              {
                *v1001 = v999;
                v1003 = GetProcessHeap();
                v1004 = HeapAlloc(v1003, 8u, v999);
                if ( !v1004 )
                  goto LABEL_1301;
                *((_QWORD *)v1002 + 1) = v1004;
                memcpy_0(v1004, v948, v999);
                v1002[4] = 160;
                v1005 = GetProcessHeap();
                v1006 = HeapAlloc(v1005, 8u, 0xA0uLL);
                if ( !v1006 )
                  goto LABEL_1301;
                *((_QWORD *)v1002 + 3) = v1006;
                *v1006 = xmmword_1805F97E0[0];
                v1006[1] = xmmword_1805F97E0[1];
                v1006[2] = xmmword_1805F97E0[2];
                v1006[3] = xmmword_1805F97E0[3];
                v1006[4] = xmmword_1805F97E0[4];
                v1006[5] = xmmword_1805F97E0[5];
                v1006[6] = xmmword_1805F97E0[6];
                v1006[7] = xmmword_1805F97E0[7];
                v1006[8] = xmmword_1805F97E0[8];
                v1006[9] = xmmword_1805F97E0[9];
                v1002[8] = 8;
                v1007 = GetProcessHeap();
                v1008 = HeapAlloc(v1007, 8u, 8uLL);
                if ( v1008 )
                {
                  *((_QWORD *)v1002 + 5) = v1008;
                  v944 = v1002;
                  *v1008 = qword_1805F9888;
                  v945 = 0;
                  v1002 = 0LL;
                }
                else
                {
LABEL_1301:
                  v945 = -1073741801;
                }
                if ( v1002 )
                {
                  v1009 = (void *)*((_QWORD *)v1002 + 1);
                  if ( v1009 )
                  {
                    v1010 = GetProcessHeap();
                    HeapFree(v1010, 0, v1009);
                    *((_QWORD *)v1002 + 1) = 0LL;
                  }
                  v1011 = (void *)*((_QWORD *)v1002 + 3);
                  if ( v1011 )
                  {
                    v1012 = GetProcessHeap();
                    HeapFree(v1012, 0, v1011);
                    *((_QWORD *)v1002 + 3) = 0LL;
                  }
                  v1013 = (void *)*((_QWORD *)v1002 + 5);
                  if ( v1013 )
                  {
                    v1014 = GetProcessHeap();
                    HeapFree(v1014, 0, v1013);
                    *((_QWORD *)v1002 + 5) = 0LL;
                  }
                  v1015 = GetProcessHeap();
                  HeapFree(v1015, 0, v1002);
                }
              }
              else
              {
                v945 = -1073741801;
              }
              v935 = dwBytes;
              if ( v945 >= 0 )
              {
                v1674 = v944;
                v944 = 0LL;
              }
            }
            else
            {
              v945 = -1073741823;
            }
            v1016 = v1708;
            if ( v1708 )
            {
              v1017 = GetProcessHeap();
              HeapFree(v1017, 0, v1016);
              v1708 = 0LL;
            }
            if ( v944 )
            {
              v1018 = (void *)v944[1];
              if ( v1018 )
              {
                v1019 = GetProcessHeap();
                HeapFree(v1019, 0, v1018);
                v944[1] = 0LL;
              }
              v1020 = (void *)v944[3];
              if ( v1020 )
              {
                v1021 = GetProcessHeap();
                HeapFree(v1021, 0, v1020);
                v944[3] = 0LL;
              }
              v1022 = (void *)v944[5];
              if ( v1022 )
              {
                v1023 = GetProcessHeap();
                HeapFree(v1023, 0, v1022);
                v944[5] = 0LL;
              }
              v1024 = GetProcessHeap();
              HeapFree(v1024, 0, v944);
            }
          }
          else
          {
            v945 = -1073741811;
          }
          v10 = v945 | 0x10000000;
          LODWORD(v1561) = v10;
          if ( v10 < 0 )
          {
LABEL_1593:
            v1031 = 0LL;
            goto LABEL_1419;
          }
          v1025 = (const void **)v1674;
          LODWORD(dwBytes) = 4;
          v1026 = RtlUIntAdd(4u, *(_DWORD *)v1674, (int *)&dwBytes);
          if ( v1026 < 0
            || (v1026 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v1026 < 0)
            || (v1026 = RtlUIntAdd(dwBytes, *((_DWORD *)v1025 + 4), (int *)&dwBytes), v1026 < 0)
            || (v1026 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v1026 < 0) )
          {
            v1027 = v1622;
          }
          else
          {
            v1026 = RtlUIntAdd(dwBytes, *((_DWORD *)v1025 + 8), (int *)&dwBytes);
            v1027 = v1622;
            if ( v1026 >= 0 )
              v1027 = dwBytes;
            v1622 = v1027;
          }
          if ( v1026 >= 0 )
          {
            v1028 = v1027;
            v1029 = GetProcessHeap();
            v1030 = HeapAlloc(v1029, 8u, v1028);
            if ( v1030 )
            {
              *v1030 = *(_DWORD *)v1025;
              v1568 = (SIZE_T)v1030;
              v1026 = RtlULongLongAdd((unsigned __int64)v1030, 4LL, &v1568);
              if ( v1026 < 0 )
                goto LABEL_1350;
              memcpy_0((void *)v1568, v1025[1], *(unsigned int *)v1025);
              v1026 = RtlULongLongAdd(v1568, *(unsigned int *)v1025, &v1568);
              if ( v1026 < 0 )
                goto LABEL_1350;
              v1036 = v1568;
              *(_DWORD *)v1568 = *((_DWORD *)v1025 + 4);
              v1026 = RtlULongLongAdd(v1036, 4LL, &v1568);
              if ( v1026 < 0
                || (memcpy_0((void *)v1568, v1025[3], *((unsigned int *)v1025 + 4)),
                    v1026 = RtlULongLongAdd(v1568, *((unsigned int *)v1025 + 4), &v1568),
                    v1026 < 0)
                || (v1037 = v1568,
                    *(_DWORD *)v1568 = *((_DWORD *)v1025 + 8),
                    v1026 = RtlULongLongAdd(v1037, 4LL, &v1568),
                    v1026 < 0)
                || (memcpy_0((void *)v1568, v1025[5], *((unsigned int *)v1025 + 8)),
                    v1026 = RtlULongLongAdd(v1568, *((unsigned int *)v1025 + 8), &v1568),
                    v1026 < 0) )
              {
LABEL_1350:
                v1031 = 0LL;
              }
              else
              {
                v935 = v1622;
                v1031 = v1030;
                m = v1030;
                v1030 = 0LL;
              }
              if ( v1030 )
              {
                v1038 = GetProcessHeap();
                HeapFree(v1038, 0, v1030);
              }
LABEL_1339:
              v10 = v1026 | 0x10000000;
              LODWORD(v1561) = v10;
              if ( v10 < 0 )
                goto LABEL_1419;
              v1032 = 0;
              v1786 = 0LL;
              v1699 = 0;
              v1698 = 0;
              v1787 = 0LL;
              v1623 = 8;
              v1033 = RtlUIntAdd(8u, v1563, (int *)&v1623);
              v10 = v1033 | 0x10000000;
              LODWORD(v1561) = v1033 | 0x10000000;
              if ( v1033 < 0 )
                goto LABEL_1392;
              v1035 = (v1623 + 7) & 0xFFFFFFF8;
              if ( v1035 >= v1623 )
              {
                v1656 = (v1623 + 7) & 0xFFFFFFF8;
                v1039 = RtlUIntAdd(v1035, v1034, (int *)&v1656);
                v1040 = v1657;
                v10 = v1039;
                LODWORD(v1561) = v1039;
                if ( v1039 >= 0 )
                  v1040 = v1656;
                v1657 = v1040;
              }
              else
              {
                v10 = -1073741675;
                LODWORD(v1561) = -1073741675;
              }
              if ( v10 >= 0 )
              {
                if ( !v1570 || (unsigned int)v1569 <= 1 )
                  goto LABEL_1358;
                v1041 = (unsigned int *)v1570;
                j = (unsigned __int64)v1570;
                while ( 1 )
                {
                  v1042 = *v1041;
                  LODWORD(v1561) = RtlULongLongAdd((unsigned __int64)v1041, 4LL, &j);
                  v10 = v1561;
                  if ( (v1561 & 0x80000000) != 0LL )
                    break;
                  LODWORD(v1561) = RtlULongLongAdd(j, v1042, &j);
                  v10 = v1561;
                  if ( (v1561 & 0x80000000) != 0LL )
                    break;
                  v1041 = (unsigned int *)j;
                  if ( v1043 != -1 )
                  {
                    LODWORD(v1561) = RtlULongLongAdd(j, 4LL, &j);
                    v10 = v1561;
                    if ( (v1561 & 0x80000000) == 0LL )
                    {
                      v1045 = j;
                      v1698 = v1044;
                      if ( !v1044 )
                        v1045 = 0LL;
                      v1786 = v1045;
                    }
                    break;
                  }
                }
                if ( v10 < 0 )
                  goto LABEL_1419;
                if ( (unsigned int)v1569 <= 2 )
                {
LABEL_1358:
                  v10 = -1073741811;
                  LODWORD(v1561) = -1073741811;
                  goto LABEL_1392;
                }
                v1046 = (unsigned int *)v1570;
                j = (unsigned __int64)v1570;
                while ( 1 )
                {
                  v1047 = *v1046;
                  LODWORD(v1561) = RtlULongLongAdd((unsigned __int64)v1046, 4LL, &j);
                  v10 = v1561;
                  if ( (v1561 & 0x80000000) != 0LL )
                    break;
                  LODWORD(v1561) = RtlULongLongAdd(j, v1047, &j);
                  v10 = v1561;
                  if ( (v1561 & 0x80000000) != 0LL )
                    break;
                  v1046 = (unsigned int *)j;
                  if ( (unsigned int)(v1049 + 1) >= 2 )
                  {
                    LODWORD(v1561) = RtlULongLongAdd(j, 4LL, &j);
                    v10 = v1561;
                    if ( (v1561 & 0x80000000) == 0LL )
                    {
                      v1051 = j;
                      v1032 = v1050;
                      if ( !v1050 )
                        v1051 = 0LL;
                      v1699 = v1050;
                      v1787 = v1051;
                    }
                    break;
                  }
                }
                if ( v10 >= 0 )
                {
                  LODWORD(dwBytes) = 4;
                  LODWORD(v1561) = RtlUIntAdd(4u, v1048, (int *)&dwBytes);
                  v10 = v1561;
                  if ( (v1561 & 0x80000000) != 0LL
                    || (LODWORD(v1561) = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes),
                        v10 = v1561,
                        (v1561 & 0x80000000) != 0LL)
                    || (LODWORD(v1561) = RtlUIntAdd(dwBytes, v1052, (int *)&dwBytes),
                        v10 = v1561,
                        (v1561 & 0x80000000) != 0LL)
                    || (LODWORD(v1561) = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes),
                        v10 = v1561,
                        (v1561 & 0x80000000) != 0LL) )
                  {
                    v1053 = v1658;
                  }
                  else
                  {
                    v10 = RtlUIntAdd(dwBytes, v1032, (int *)&dwBytes);
                    LODWORD(v1561) = v10;
                    v1053 = v1658;
                    if ( v10 >= 0 )
                      v1053 = dwBytes;
                    v1658 = v1053;
                  }
                  if ( v10 >= 0 )
                  {
                    if ( v1053 > 0x400000 )
                    {
                      v10 = -2147418113;
LABEL_1390:
                      LODWORD(v1561) = v10;
                      goto LABEL_1419;
                    }
                    v1601 = v1053;
LABEL_1392:
                    if ( v10 < 0 )
                      goto LABEL_1419;
                    v1054 = v1601;
                    v1055 = GetProcessHeap();
                    v1056 = (unsigned int *)HeapAlloc(v1055, 8u, v1054);
                    v1057 = v1056;
                    if ( !v1056 )
                    {
                      v10 = -805306345;
                      goto LABEL_1390;
                    }
                    v1599 = v1056;
                    v1058 = m;
                    if ( !m )
                    {
                      v10 = -2147024809;
                      LODWORD(v1561) = -2147024809;
LABEL_1397:
                      v1031 = v1058;
                      goto LABEL_1419;
                    }
                    v1823 = v1601;
                    v1821[0] = m;
                    v1822 = v935;
                    v1821[1] = v1056;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1788)
                      && (ProcAddress = GetProcAddress(v1788, "NtQuerySystemInformation")) != 0LL )
                    {
                      v1062 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v1821);
                      v1060 = v1601;
                      v10 = v1062 | 0x10000000;
                      if ( v1062 >= 0 )
                        v1060 = v1823;
                      v1601 = v1060;
                    }
                    else
                    {
                      LastError = GetLastError();
                      LODWORD(v1561) = LastError;
                      v10 = LastError;
                      if ( LastError > 0 )
                      {
                        v10 = (unsigned __int16)LastError | 0x80070000;
                        LODWORD(v1561) = v10;
                      }
                      v1060 = v1601;
                      if ( v10 < 0 )
                        goto LABEL_1408;
                      v10 = -2147467259;
                    }
                    LODWORD(v1561) = v10;
LABEL_1408:
                    if ( v10 == -805306333 )
                    {
                      v1031 = v1058;
                      v10 = -2147024774;
                      LODWORD(v1561) = -2147024774;
                      goto LABEL_1419;
                    }
                    if ( v10 < 0 )
                      goto LABEL_1397;
                    pcchLength = 0LL;
                    if ( v1060 >= 4 )
                    {
                      v1089 = *v1057;
                      v1090 = -1LL;
                      v1091 = -1LL;
                      if ( v1057 + 1 >= v1057 )
                        v1091 = (unsigned __int64)(v1057 + 1);
                      v1063 = v1057 + 1 < v1057 ? 0xC0000095 : 0;
                      if ( v1057 + 1 < v1057 )
                        goto LABEL_1413;
                      if ( v1060 - 4 >= (unsigned int)v1089 )
                      {
                        v1092 = -1LL;
                        if ( v1091 + v1089 >= v1091 )
                          v1092 = v1091 + v1089;
                        v1063 = v1091 + v1089 < v1091 ? 0xC0000095 : 0;
                        if ( v1091 + v1089 < v1091 )
                          goto LABEL_1413;
                        v1093 = -1;
                        if ( (unsigned int)v1089 < 0xFFFFFFFC )
                          v1093 = v1089 + 4;
                        v1063 = (unsigned int)v1089 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                        if ( (unsigned int)(v1089 + 4) < 4 )
                          goto LABEL_1413;
                        if ( v1060 - v1093 >= 4 )
                        {
                          v1094 = *(unsigned int *)v1092;
                          v1095 = -1LL;
                          if ( v1092 + 4 >= v1092 )
                            v1095 = v1092 + 4;
                          v1063 = v1092 + 4 < v1092 ? 0xC0000095 : 0;
                          if ( v1092 + 4 < v1092 )
                            goto LABEL_1413;
                          v1096 = v1093 + 4;
                          v1097 = -1;
                          if ( v1093 + 4 >= v1093 )
                            v1097 = v1093 + 4;
                          v1063 = v1096 < v1093 ? 0xC0000095 : 0;
                          if ( v1096 < v1093 )
                            goto LABEL_1413;
                          if ( v1060 - v1097 >= (unsigned int)v1094 )
                          {
                            if ( v1095 + v1094 >= v1095 )
                              v1090 = v1095 + v1094;
                            v1063 = v1095 + v1094 < v1095 ? 0xC0000095 : 0;
                            if ( v1095 + v1094 < v1095 )
                              goto LABEL_1413;
                            v1098 = v1094 + v1097;
                            v1099 = -1;
                            if ( (unsigned int)v1094 + v1097 >= v1097 )
                              v1099 = v1094 + v1097;
                            v1063 = v1098 < v1097 ? 0xC0000095 : 0;
                            if ( v1098 < v1097 )
                              goto LABEL_1413;
                            if ( v1060 - v1099 >= 4 )
                            {
                              v1100 = *(_DWORD *)v1090;
                              v1101 = -1LL;
                              v1563 = *(_DWORD *)v1090;
                              if ( v1090 + 4 >= v1090 )
                                v1101 = v1090 + 4;
                              v1063 = v1090 + 4 < v1090 ? 0xC0000095 : 0;
                              v1567 = v1101;
                              if ( v1090 + 4 < v1090 )
                                goto LABEL_1413;
                              v1102 = v1099 + 4;
                              v1103 = -1;
                              if ( v1099 + 4 >= v1099 )
                                v1103 = v1099 + 4;
                              v1063 = v1102 < v1099 ? 0xC0000095 : 0;
                              if ( v1102 < v1099 )
                                goto LABEL_1413;
                              if ( v1060 - v1103 >= v1100 )
                              {
                                v1104 = v1100 + v1103;
                                v1105 = -1;
                                if ( v1100 + v1103 >= v1103 )
                                  v1105 = v1100 + v1103;
                                v1063 = v1104 < v1103 ? 0xC0000095 : 0;
                                if ( v1104 < v1103 )
                                  goto LABEL_1413;
                                if ( v1060 == v1105 && (unsigned int)v1089 + v1100 + (_DWORD)v1094 + 12LL == v1060 )
                                {
                                  v1106 = GetProcessHeap();
                                  v1107 = HeapAlloc(v1106, 8u, 0x30uLL);
                                  v1108 = (size_t)v1107;
                                  if ( !v1107 )
                                  {
                                    v1063 = -1073741801;
LABEL_1509:
                                    v1064 = (unsigned int *)pcchLength;
                                    v1125 = 0LL;
                                    if ( v1063 < 0 )
                                    {
                                      v1125 = (_QWORD *)pcchLength;
                                      v1064 = 0LL;
                                    }
                                    v1588 = (SIZE_T)v1064;
                                    if ( v1125 )
                                    {
                                      v1126 = (void *)v1125[1];
                                      if ( v1126 )
                                      {
                                        v1127 = GetProcessHeap();
                                        HeapFree(v1127, 0, v1126);
                                        v1125[1] = 0LL;
                                      }
                                      v1128 = (void *)v1125[3];
                                      if ( v1128 )
                                      {
                                        v1129 = GetProcessHeap();
                                        HeapFree(v1129, 0, v1128);
                                        v1125[3] = 0LL;
                                      }
                                      v1130 = (void *)v1125[5];
                                      if ( v1130 )
                                      {
                                        v1131 = GetProcessHeap();
                                        HeapFree(v1131, 0, v1130);
                                        v1125[5] = 0LL;
                                      }
                                      v1132 = GetProcessHeap();
                                      HeapFree(v1132, 0, v1125);
                                      v1064 = (unsigned int *)v1588;
                                    }
LABEL_1414:
                                    v10 = v1063 | 0x10000000;
                                    LODWORD(v1561) = v10;
                                    if ( v10 < 0 )
                                    {
LABEL_1418:
                                      v1031 = m;
                                      goto LABEL_1419;
                                    }
                                    v1726 = 0LL;
                                    v1065 = 0LL;
                                    v1647 = 0LL;
                                    if ( !v1064
                                      || (v1133 = (unsigned __int8 *)*((_QWORD *)v1064 + 1),
                                          (v1834 = (unsigned __int64)v1133) == 0)
                                      || !*v1064 )
                                    {
                                      v10 = -805306355;
LABEL_1417:
                                      LODWORD(v1561) = v10;
                                      goto LABEL_1418;
                                    }
                                    v1134 = *v1064;
                                    LODWORD(v1568) = 0;
                                    if ( !v1134 )
                                      goto LABEL_1555;
                                    v1135 = v1134 - 8;
                                    pcchLength = v1135;
                                    v1567 = (size_t)DirectUI::HAlloc((DirectUI *)v1135);
                                    v1137 = (DirectUI *)v1567;
                                    if ( !v1567 )
                                    {
                                      v1065 = v1647;
                                      goto LABEL_1555;
                                    }
                                    LOBYTE(v1136) = 0;
                                    v1562 = 0;
                                    j = 0x7F1137FAB69605ELL;
                                    v1138 = v1133;
                                    v1139 = (_BYTE *)v1567;
                                    v1140 = 0;
                                    v1141 = v1135 & 7;
                                    if ( (v1135 & 7) != 0 )
                                    {
                                      v1575 = -1;
                                      v1142 = 0;
                                      v1583 = 0;
                                      v1143 = 56;
                                      do
                                      {
                                        v1144 = *v1138;
                                        if ( (int)v1065 >= 4 )
                                          v1142 |= v1144 << v1143;
                                        else
                                          v1140 |= v1144 << (v1143 - 32);
                                        LODWORD(v1065) = (_DWORD)v1065 + 1;
                                        v1143 -= 8;
                                        ++v1138;
                                      }
                                      while ( (int)v1065 < v1141 );
                                      LODWORD(v1065) = v1140 ^ 0x92F65A5;
                                      v1145 = v1142 ^ 0x699A899C;
                                      v1583 = v1140 ^ 0x92F65A5;
                                      v1146 = 0;
                                      v1575 = v1142 ^ 0x699A899C;
                                      if ( (v1135 & 7) != 0 )
                                      {
                                        do
                                        {
                                          if ( v1146 >= 4 )
                                          {
                                            v1145 = __ROL4__(v1145, 8);
                                            *v1139 = v1145;
                                          }
                                          else
                                          {
                                            LODWORD(v1065) = __ROL4__((_DWORD)v1065, 8);
                                            *v1139 = (_BYTE)v1065;
                                          }
                                          ++v1146;
                                          ++v1139;
                                        }
                                        while ( v1146 < v1141 );
                                        LODWORD(v1065) = v1583;
                                        v1145 = v1575;
                                      }
                                      v1147 = v1141 - 4;
                                      if ( v1141 - 4 > 0 )
                                      {
                                        v1148 = v1145 >> (8 * (4 - v1147)) << (8 * (4 - v1147));
                                        v1575 = v1148;
                                        goto LABEL_1541;
                                      }
                                      v1575 = 0;
                                      v1148 = 0;
                                      if ( v1147 >= 0 )
                                      {
LABEL_1541:
                                        v1149 = v1135 >> 3;
                                        if ( v1135 >> 3 )
                                        {
                                          v1136 = (void *)HIDWORD(j);
                                          v1150 = v1139 + 7;
                                          v1151 = WORD2(j);
                                          v1152 = v1138 + 2;
                                          LODWORD(dwBytes) = HIWORD(HIDWORD(j));
                                          v1563 = WORD1(j);
                                          do
                                          {
                                            v1153 = *(v1152 - 1) | (*(v1152 - 2) << 8);
                                            v1154 = v1152[2] << 8;
                                            v1155 = *v1152;
                                            v1152 += 8;
                                            v1156 = *(v1152 - 7) | ((v1155 | (v1153 << 8)) << 8);
                                            v1157 = v1156 ^ (unsigned int)v1065;
                                            v1158 = *(v1152 - 3) | ((*(v1152 - 4) | ((*(v1152 - 5) | v1154) << 8)) << 8);
                                            v1159 = (unsigned int)v1136 ^ v1157 ^ v1148 ^ v1158 ^ 0xAB69605E;
                                            v1160 = (__ROL4__(v1159, 10) + v1151 * __ROL4__(v1159 + 1419157410, 5)) ^ v1157;
                                            v1161 = (WORD1(j) * __ROR4__((_DWORD)v1136 + v1160, 9) - __ROL4__(v1160, 2)) ^ v1159;
                                            v1162 = (24670 * (v1161 - v1151) - (v1161 >> 13)) ^ v1160;
                                            v1163 = (dwBytes * __ROL4__(WORD1(j) ^ v1162, 6) - __ROL4__(v1162, 2)) ^ v1161;
                                            v1164 = ((_DWORD)v1136 - (v1163 ^ 0xAB69605E)) ^ v1162;
                                            v1165 = (v1563 * (v1164 ^ v1151)) ^ __ROR4__(v1164, 6) ^ v1163;
                                            v1166 = (__ROL4__(v1165, 2) + 24670 * __ROR4__((_DWORD)v1136 + v1165, 15)) ^ v1164;
                                            v1167 = (dwBytes * __ROR4__(v1166 + 1419157410, 14) - __ROL4__(v1166, 8)) ^ v1165;
                                            v1168 = __ROR4__(v1167, 10) ^ (v1151 * __ROR4__(v1167 ^ 0xAB69605E, 12)) ^ v1166;
                                            v1169 = (v1168 >> 10) ^ (WORD1(j) * (v1168 ^ dwBytes)) ^ v1167;
                                            v1170 = (dwBytes * (__ROR4__(~v1169, 5) + 24670)) ^ v1168;
                                            v1171 = v1169 ^ (v1170 - dwBytes) ^ 0xAB69605E;
                                            v1172 = ((v1171 >> 2) + v1151 * __ROL4__(dwBytes ^ v1171, 2)) ^ v1170;
                                            v1173 = (__ROL4__(v1172, 7) + WORD1(j) * __ROR4__(v1172 - (_DWORD)v1136, 6)) ^ v1171;
                                            v1174 = (24670 * (v1173 ^ v1151) + __ROR4__(v1173, 9)) ^ v1172;
                                            v1175 = (__ROL4__(v1174, 7) + dwBytes * __ROL4__(WORD1(j) ^ v1174, 5)) ^ v1173;
                                            v1176 = (unsigned int)v1136 ^ v1174 ^ v1175 ^ 0xAB69605E;
                                            v1177 = (v1151 * (__ROR4__(v1176, 3) - WORD1(j))) ^ v1175;
                                            v1178 = (24670 * __ROR4__(v1177 - (_DWORD)v1136, 1) - __ROR4__(v1177, 6)) ^ v1176;
                                            v1179 = (__ROL4__(v1178, 14) + dwBytes * __ROL4__(v1178 - 1419157410, 3)) ^ v1177;
                                            v1180 = (v1151 * __ROL4__(v1179 - 1419157410, 15) - __ROR4__(v1179, 14)) ^ v1178;
                                            v1181 = (v1180 >> 3) ^ (WORD1(j) * (v1180 ^ 0x605E)) ^ v1179;
                                            v1575 = v1142 ^ v1181;
                                            v1142 = v1158;
                                            v1182 = v1140 ^ __ROL4__(v1181, 2) ^ (24670
                                                                                * __ROL4__(
                                                                                    v1181 ^ (unsigned int)v1136,
                                                                                    4));
                                            v1140 = v1156;
                                            v1583 = v1182 ^ v1180;
                                            *(v1150 - 4) = v1182 ^ v1180;
                                            v1583 = __ROR4__(v1583, 8);
                                            *v1150 = v1575;
                                            v1150 += 8;
                                            v1575 = __ROR4__(v1575, 8);
                                            *(v1150 - 13) = v1583;
                                            v1583 = __ROR4__(v1583, 8);
                                            *(v1150 - 9) = v1575;
                                            v1575 = __ROR4__(v1575, 8);
                                            *(v1150 - 14) = v1583;
                                            v1583 = __ROR4__(v1583, 8);
                                            *(v1150 - 10) = v1575;
                                            v1575 = __ROR4__(v1575, 8);
                                            *(v1150 - 15) = v1583;
                                            *(v1150 - 11) = v1575;
                                            LODWORD(v1065) = __ROR4__(v1583, 8);
                                            v1148 = __ROR4__(v1575, 8);
                                            v1583 = (int)v1065;
                                            v1575 = v1148;
                                            --v1149;
                                          }
                                          while ( v1149 );
                                          LOBYTE(v1136) = v1562;
                                          v2 = 0;
                                          v1135 = pcchLength;
                                          v1137 = (DirectUI *)v1567;
                                        }
                                        for ( i = 0LL; i < v1135; ++i )
                                          LOBYTE(v1136) = *((_BYTE *)v1137 + i) ^ (unsigned __int8)v1136;
                                        if ( (unsigned __int8)v1136 == *(_QWORD *)(v1135 + v1834) )
                                        {
                                          v1065 = v1137;
                                          v1726 = v1135;
                                          v1184 = v1568;
                                          v1137 = 0LL;
                                          v1647 = v1065;
                                        }
                                        else
                                        {
                                          v1065 = v1647;
                                          v1184 = -1073425151;
                                        }
                                        if ( v1137 )
                                        {
                                          DirectUI::HFree(v1137, v1136);
                                          v1065 = v1647;
                                        }
                                        if ( v1184 >= 0 )
                                        {
                                          v1185 = v1726;
                                          v1186 = v1065;
                                          v1606 = v1065;
                                          v10 = 0x10000000;
                                          v1065 = 0LL;
                                          v1624 = v1726;
                                          v1647 = 0LL;
                                          goto LABEL_1556;
                                        }
LABEL_1555:
                                        v1185 = v1624;
                                        v10 = -805306367;
                                        v1186 = 0LL;
LABEL_1556:
                                        LODWORD(v1561) = v10;
                                        if ( v1065 )
                                        {
                                          v1187 = GetProcessHeap();
                                          HeapFree(v1187, 0, v1065);
                                          v1185 = v1624;
                                          v1647 = 0LL;
                                        }
                                        if ( v10 < 0 )
                                          goto LABEL_1418;
                                        LODWORD(dwBytes) = 0;
                                        v1567 = (size_t)v1186;
                                        if ( v1185 >= 4 )
                                        {
                                          LODWORD(v1568) = *(_DWORD *)v1186;
                                          v1188 = RtlULongLongAdd((unsigned __int64)v1186, 4LL, &v1567);
                                          if ( v1188 < 0 )
                                            goto LABEL_1592;
                                          v1188 = RtlUIntAdd(0, v1189, (int *)&dwBytes);
                                          if ( v1188 < 0 )
                                            goto LABEL_1592;
                                          if ( v1190 - (int)dwBytes >= v1191 )
                                          {
                                            v1192 = *(unsigned int *)v1567;
                                            v1188 = RtlULongLongAdd(v1567, v1191, &v1567);
                                            if ( v1188 < 0 )
                                              goto LABEL_1592;
                                            v1188 = RtlUIntAdd(dwBytes, v1193, (int *)&dwBytes);
                                            if ( v1188 < 0 )
                                              goto LABEL_1592;
                                            if ( v1194 - (int)dwBytes >= (unsigned int)v1192 )
                                            {
                                              v1188 = RtlUIntAdd(dwBytes, v1192, (int *)&dwBytes);
                                              if ( v1188 < 0 )
                                                goto LABEL_1592;
                                              v1196 = (const void *)v1567;
                                              if ( (unsigned __int64)v1186 + v1195 >= v1192 + v1567
                                                && (unsigned __int64)v1186 + v1195 - v1192 - v1567 < 8 )
                                              {
                                                v1197 = 0LL;
                                                v1188 = 0;
                                                v1198 = 0;
                                                if ( !v1567 )
                                                  goto LABEL_1581;
                                                v1188 = RtlULongLongAdd(v1567, (unsigned int)v1192, &pcchLength);
                                                if ( v1188 < 0 )
                                                  goto LABEL_1589;
                                                v1200 = pcchLength;
                                                if ( (unsigned __int64)v1196 < pcchLength )
                                                {
                                                  do
                                                  {
                                                    v1188 = RtlULongLongAdd(v1199, 4LL, &pcchLength);
                                                    if ( v1188 < 0 )
                                                      goto LABEL_1589;
                                                    if ( pcchLength > v1202 )
                                                      goto LABEL_1584;
                                                    v1203 = RtlUIntAdd(4u, *v1201, (int *)&v1563);
                                                    v1188 = v1203;
                                                    if ( v1203 >= 0 )
                                                      v1205 = v1563;
                                                    v1701 = v1205;
                                                    if ( v1203 < 0 )
                                                      goto LABEL_1589;
                                                    v1188 = RtlULongLongAdd(v1204, v1205, &v1567);
                                                    if ( v1188 < 0 )
                                                      goto LABEL_1589;
                                                    v1199 = v1567;
                                                    if ( v1567 > v1200 )
                                                      goto LABEL_1584;
                                                    ++v1198;
                                                  }
                                                  while ( v1567 < v1200 );
                                                }
                                                if ( v1199 == v1200 )
                                                {
LABEL_1581:
                                                  if ( (_DWORD)v1192 )
                                                  {
                                                    v1206 = GetProcessHeap();
                                                    v1197 = HeapAlloc(v1206, 8u, v1192);
                                                    if ( !v1197 )
                                                    {
                                                      v1188 = -1073741801;
                                                      goto LABEL_1589;
                                                    }
                                                    v1188 = 0;
                                                  }
                                                  if ( v1196 )
                                                    memcpy_0(v1197, v1196, v1192);
                                                  v1616 = v1197;
                                                  v1615 = __PAIR64__(v1192, v1198);
LABEL_1589:
                                                  if ( v1188 < 0 || (_DWORD)v1568 == (_DWORD)v1615 )
                                                    goto LABEL_1592;
                                                  goto LABEL_1591;
                                                }
LABEL_1584:
                                                v1188 = -1073741811;
LABEL_1592:
                                                v10 = v1188 | 0x10000000;
                                                goto LABEL_1417;
                                              }
                                            }
                                          }
                                        }
LABEL_1591:
                                        v1188 = -1073741762;
                                        goto LABEL_1592;
                                      }
                                      LODWORD(v1065) = (unsigned int)v1065 >> (-8 * v1147) << (-8 * v1147);
                                    }
                                    else
                                    {
                                      v1142 = -1;
                                      v1575 = 0;
                                      v1148 = 0;
                                    }
                                    v1583 = (int)v1065;
                                    goto LABEL_1541;
                                  }
                                  if ( v1091 )
                                  {
                                    *(_DWORD *)v1107 = v1089;
                                    v1109 = GetProcessHeap();
                                    v1110 = HeapAlloc(v1109, 8u, v1089);
                                    if ( !v1110 )
                                    {
LABEL_1489:
                                      v1063 = -1073741801;
                                      goto LABEL_1501;
                                    }
                                    *(_QWORD *)(v1108 + 8) = v1110;
                                    memcpy_0(v1110, (const void *)v1091, v1089);
                                  }
                                  else
                                  {
                                    *(_DWORD *)v1107 = 0;
                                    v1107[1] = 0LL;
                                  }
                                  if ( v1095 )
                                  {
                                    *(_DWORD *)(v1108 + 16) = v1094;
                                    v1111 = GetProcessHeap();
                                    v1112 = HeapAlloc(v1111, 8u, v1094);
                                    if ( !v1112 )
                                      goto LABEL_1489;
                                    *(_QWORD *)(v1108 + 24) = v1112;
                                    memcpy_0(v1112, (const void *)v1095, v1094);
                                  }
                                  else
                                  {
                                    *(_DWORD *)(v1108 + 16) = 0;
                                    *(_QWORD *)(v1108 + 24) = 0LL;
                                  }
                                  v1113 = (const void *)v1567;
                                  if ( v1567 )
                                  {
                                    v1114 = v1563;
                                    *(_DWORD *)(v1108 + 32) = v1563;
                                    v1115 = v1114;
                                    v1116 = GetProcessHeap();
                                    v1117 = HeapAlloc(v1116, 8u, v1115);
                                    if ( !v1117 )
                                      goto LABEL_1489;
                                    *(_QWORD *)(v1108 + 40) = v1117;
                                    memcpy_0(v1117, v1113, v1115);
                                  }
                                  else
                                  {
                                    *(_DWORD *)(v1108 + 32) = 0;
                                    *(_QWORD *)(v1108 + 40) = 0LL;
                                  }
                                  pcchLength = v1108;
                                  v1063 = 0;
                                  v1108 = 0LL;
LABEL_1501:
                                  if ( v1108 )
                                  {
                                    v1118 = *(void **)(v1108 + 8);
                                    if ( v1118 )
                                    {
                                      v1119 = GetProcessHeap();
                                      HeapFree(v1119, 0, v1118);
                                      *(_QWORD *)(v1108 + 8) = 0LL;
                                    }
                                    v1120 = *(void **)(v1108 + 24);
                                    if ( v1120 )
                                    {
                                      v1121 = GetProcessHeap();
                                      HeapFree(v1121, 0, v1120);
                                      *(_QWORD *)(v1108 + 24) = 0LL;
                                    }
                                    v1122 = *(void **)(v1108 + 40);
                                    if ( v1122 )
                                    {
                                      v1123 = GetProcessHeap();
                                      HeapFree(v1123, 0, v1122);
                                      *(_QWORD *)(v1108 + 40) = 0LL;
                                    }
                                    v1124 = GetProcessHeap();
                                    HeapFree(v1124, 0, (LPVOID)v1108);
                                  }
                                  goto LABEL_1509;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    v1063 = -1073741762;
LABEL_1413:
                    v1064 = 0LL;
                    goto LABEL_1414;
                  }
                }
              }
LABEL_1419:
              v1066 = (void *)v1598;
              if ( v1598 )
              {
                v1067 = GetProcessHeap();
                HeapFree(v1067, 0, v1066);
              }
              v1068 = v1674;
              if ( v1674 )
              {
                v1069 = (void *)*((_QWORD *)v1674 + 1);
                if ( v1069 )
                {
                  v1070 = GetProcessHeap();
                  HeapFree(v1070, 0, v1069);
                  v1068[1] = 0LL;
                }
                v1071 = (void *)v1068[3];
                if ( v1071 )
                {
                  v1072 = GetProcessHeap();
                  HeapFree(v1072, 0, v1071);
                  v1068[3] = 0LL;
                }
                v1073 = (void *)v1068[5];
                if ( v1073 )
                {
                  v1074 = GetProcessHeap();
                  HeapFree(v1074, 0, v1073);
                  v1068[5] = 0LL;
                }
                v1075 = GetProcessHeap();
                HeapFree(v1075, 0, v1068);
                v1674 = 0LL;
              }
              if ( v1031 )
              {
                v1076 = GetProcessHeap();
                HeapFree(v1076, 0, v1031);
              }
              v1077 = v1599;
              if ( v1599 )
              {
                v1078 = GetProcessHeap();
                HeapFree(v1078, 0, v1077);
              }
              v1079 = (_QWORD *)v1588;
              if ( v1588 )
              {
                v1080 = *(void **)(v1588 + 8);
                if ( v1080 )
                {
                  v1081 = GetProcessHeap();
                  HeapFree(v1081, 0, v1080);
                  v1079[1] = 0LL;
                }
                v1082 = (void *)v1079[3];
                if ( v1082 )
                {
                  v1083 = GetProcessHeap();
                  HeapFree(v1083, 0, v1082);
                  v1079[3] = 0LL;
                }
                v1084 = (void *)v1079[5];
                if ( v1084 )
                {
                  v1085 = GetProcessHeap();
                  HeapFree(v1085, 0, v1084);
                  v1079[5] = 0LL;
                }
                v1086 = GetProcessHeap();
                HeapFree(v1086, 0, v1079);
              }
              v1087 = v1606;
              if ( v1606 )
              {
                v1088 = GetProcessHeap();
                HeapFree(v1088, 0, v1087);
              }
              if ( v10 < 0 )
                goto LABEL_1447;
              if ( !(_DWORD)v1615 )
              {
LABEL_1445:
                v10 = -1073425151;
LABEL_1446:
                LODWORD(v1561) = v10;
LABEL_1447:
                v783 = v1565;
                v784 = v1564;
LABEL_1079:
                v809 = v1570;
                v1569 = 0LL;
                if ( v1570 )
                {
                  v810 = GetProcessHeap();
                  HeapFree(v810, 0, v809);
                  v1570 = 0LL;
                }
                v811 = v1616;
                v1615 = 0LL;
                if ( v1616 )
                {
                  v812 = GetProcessHeap();
                  HeapFree(v812, 0, v811);
                  v1616 = 0LL;
                }
                if ( v783 )
                {
                  v813 = GetProcessHeap();
                  HeapFree(v813, 0, v783);
                }
                if ( v784 )
                {
                  v814 = GetProcessHeap();
                  HeapFree(v814, 0, v784);
                }
                if ( v10 < 0 )
                  goto LABEL_694;
                if ( !v1610 )
                {
LABEL_2085:
                  v488 = v1663;
                  v1697 = uBytes;
                  v1675 = v1604;
                  v1592 = 0LL;
LABEL_695:
                  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1592);
                  if ( v10 >= 0 )
                  {
                    v1556 = v488 - 1;
                    if ( v1556 )
                    {
                      v1557 = v1556 - 2;
                      if ( v1557 )
                      {
                        if ( v1557 == 1 )
                          v1558 = 4;
                        else
                          v1558 = 0;
                      }
                      else
                      {
                        v1558 = 3;
                      }
                    }
                    else
                    {
                      v1558 = 1;
                    }
                    lParam = __PAIR64__(v1558, v1697);
                    if ( v1697 )
                    {
                      hMem = v1675;
                      v1675 = 0LL;
                    }
                    else
                    {
                      hMem = 0LL;
                    }
                    goto LABEL_2103;
                  }
                  switch ( v10 )
                  {
                    case -805306316:
                      HIDWORD(uBytes) = -1073418222;
LABEL_2103:
                      SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1675);
                      if ( (uBytes & 0x8000000000000000uLL) != 0LL )
                      {
                        v4 = 1;
                        dword_1805FE928 = 1;
                      }
                      else
                      {
                        if ( lParam == 0x400000004LL )
                          dword_1805FE928 = *(_DWORD *)hMem;
                        LocalFree(hMem);
                        v4 = dword_1805FE928;
                      }
                      v3 = v1733;
                      goto LABEL_2109;
                    case -805306139:
                    case -1073425151:
                      v1555 = -1073418201;
                      break;
                    case -805306306:
                      HIDWORD(uBytes) = -1073418200;
                      goto LABEL_2103;
                    default:
                      v1555 = v10;
                      break;
                  }
                  HIDWORD(uBytes) = v1555;
                  goto LABEL_2103;
                }
                v1632 = 0;
                v1594 = 0LL;
                v815 = 0LL;
                v1595 = 0LL;
                v816 = 0LL;
                v1665 = 0LL;
                v1666 = 0LL;
                v1796 = &unk_1805F9890;
                v1728 = 160LL;
                v817 = GetProcessHeap();
                v818 = HeapAlloc(v817, 8u, 0xA0uLL);
                v819 = v818;
                if ( !v818 )
                {
LABEL_2077:
                  v1549 = v1595;
                  v1594 = 0LL;
                  if ( v1595 )
                  {
                    v1550 = GetProcessHeap();
                    HeapFree(v1550, 0, v1549);
                    v1595 = 0LL;
                  }
                  v1551 = v1666;
                  v1665 = 0LL;
                  if ( v1666 )
                  {
                    v1552 = GetProcessHeap();
                    HeapFree(v1552, 0, v1551);
                    v1666 = 0LL;
                  }
                  if ( v815 )
                  {
                    v1553 = GetProcessHeap();
                    HeapFree(v1553, 0, v815);
                  }
                  if ( v816 )
                  {
                    v1554 = GetProcessHeap();
                    HeapFree(v1554, 0, v816);
                  }
                  goto LABEL_2085;
                }
                memcpy_0(v818, v1796, v1728);
                v820 = (unsigned int)v1728;
                v815 = v819;
                v1564 = v819;
                v1729 = 8LL;
                v1797 = &unk_1805F9880;
                v821 = GetProcessHeap();
                v822 = HeapAlloc(v821, 8u, 8uLL);
                v823 = v822;
                if ( !v822 )
                {
                  v816 = 0LL;
                  goto LABEL_2077;
                }
                memcpy_0(v822, v1797, v1729);
                v824 = v1729;
                v1565 = v823;
                v1798 = __rdtsc();
                LODWORD(dwBytes) = 0;
                if ( (int)RtlUIntAdd(4u, 4, (int *)&v1566) < 0 )
                  goto LABEL_1717;
                v1625 = v1566;
                if ( (int)RtlUIntAdd(0, v1566, (int *)&dwBytes) < 0 )
                  goto LABEL_1717;
                if ( (int)RtlUIntAdd(v825, v820, (int *)&v1566) < 0 )
                  goto LABEL_1717;
                v1625 = v1566;
                v826 = RtlUIntAdd(dwBytes, v1566, (int *)&dwBytes);
                if ( (v828 | v826) < 0 )
                  goto LABEL_1717;
                if ( (int)RtlUIntAdd(v827, v824, (int *)&v1566) < 0 )
                  goto LABEL_1717;
                v1625 = v1566;
                v829 = RtlUIntAdd(dwBytes, v1566, (int *)&dwBytes);
                if ( (v831 | v829) < 0 )
                  goto LABEL_1717;
                if ( (int)RtlUIntAdd(v830, v830 + 4, (int *)&v1566) < 0 )
                  goto LABEL_1717;
                v1625 = v1566;
                v832 = RtlUIntAdd(dwBytes, v1566, (int *)&dwBytes);
                if ( (v833 | v832) < 0 )
                  goto LABEL_1717;
                HIDWORD(v1594) = dwBytes;
                v834 = dwBytes;
                v835 = GetProcessHeap();
                v836 = HeapAlloc(v835, 8u, v834);
                if ( !v836 )
                  goto LABEL_1717;
                v1595 = v836;
                LODWORD(v1594) = 0;
                v1683 = 4;
                if ( (int)RtlULongLongAdd((unsigned __int64)v836, 4LL, (unsigned __int64 *)&v1586) < 0
                  || v837 + 2 > (unsigned int *)((char *)v837 + HIDWORD(v1594)) )
                {
                  goto LABEL_1717;
                }
                v839 = v1586;
                *v837 = v838;
                *v839 = v1683;
                v840 = v1594 + 1;
                LODWORD(v1594) = v1594 + 1;
                if ( (_DWORD)v820 )
                {
                  if ( !v1595 )
                  {
                    if ( (int)RtlUIntAdd(v838, v820, (int *)&v1566) < 0 )
                      goto LABEL_1717;
                    v1684 = v1566;
                    if ( (int)RtlUIntAdd(HIDWORD(v1594), v1566, (int *)&v1594 + 1) < 0 )
                      goto LABEL_1717;
                    v840 = v1594 + 1;
                    LODWORD(v1594) = v1594 + 1;
                    goto LABEL_1699;
                  }
                  v1239 = (int *)v1595;
                  v1592 = v1595;
                  if ( v840 )
                  {
                    while ( (int)RtlUIntAdd(4u, *v1239, (int *)&v1566) >= 0 )
                    {
                      v1684 = v1566;
                      if ( (int)RtlULongLongAdd(v1240, (unsigned int)v1566, (unsigned __int64 *)&v1592) < 0 )
                        break;
                      v1239 = (int *)v1592;
                      if ( v1242 + 1 >= v1241 )
                        goto LABEL_1694;
                    }
                    goto LABEL_1717;
                  }
LABEL_1694:
                  v1243 = RtlULongLongAdd((unsigned __int64)v1239, 4LL, (unsigned __int64 *)&v1586);
                  if ( v1243 < 0 || (char *)v1244 + v820 + 4 > (char *)v1595 + HIDWORD(v1594) )
                    goto LABEL_1717;
                  v1245 = v1586;
                  *v1244 = v820;
                  memcpy_0(v1245, v819, v820);
                  v838 = 4;
                  v840 = v1594 + 1;
                  LODWORD(v1594) = v1594 + 1;
                }
                else
                {
                  v1243 = -1073741811;
                }
                if ( v1243 < 0 )
                  goto LABEL_1717;
LABEL_1699:
                if ( v824 )
                {
                  if ( !v1595 )
                  {
                    if ( (int)RtlUIntAdd(v838, v824, (int *)&v1566) < 0 )
                      goto LABEL_1717;
                    v1722 = v1566;
                    if ( (int)RtlUIntAdd(HIDWORD(v1594), v1566, (int *)&v1594 + 1) < 0 )
                      goto LABEL_1717;
                    v840 = v1594 + 1;
                    LODWORD(v1594) = v1594 + 1;
                    goto LABEL_1714;
                  }
                  v1247 = (int *)v1595;
                  v1592 = v1595;
                  if ( v840 )
                  {
                    while ( (int)RtlUIntAdd(4u, *v1247, (int *)&v1566) >= 0 )
                    {
                      v1722 = v1566;
                      if ( (int)RtlULongLongAdd(v1248, (unsigned int)v1566, (unsigned __int64 *)&v1592) < 0 )
                        break;
                      v1247 = (int *)v1592;
                      if ( v1250 + 1 >= v1249 )
                        goto LABEL_1708;
                    }
                    goto LABEL_1717;
                  }
LABEL_1708:
                  v1251 = RtlULongLongAdd((unsigned __int64)v1247, 4LL, (unsigned __int64 *)&v1586);
                  if ( v1251 < 0 || (char *)v1252 + v824 + 4 > (char *)v1595 + HIDWORD(v1594) )
                    goto LABEL_1717;
                  v1253 = v1586;
                  *v1252 = v824;
                  memcpy_0(v1253, v823, v824);
                  v840 = v1594 + 1;
                  LODWORD(v1594) = v1594 + 1;
                }
                else
                {
                  v1251 = -1073741811;
                }
                if ( v1251 < 0 )
                  goto LABEL_1717;
                v1246 = 4;
LABEL_1714:
                v1799 = v1798;
                if ( v1595 )
                {
                  v1255 = (int *)v1595;
                  v1592 = v1595;
                  if ( v840 )
                  {
                    while ( (int)RtlUIntAdd(4u, *v1255, (int *)&v1566) >= 0 )
                    {
                      v1686 = v1566;
                      if ( (int)RtlULongLongAdd(v1256, (unsigned int)v1566, (unsigned __int64 *)&v1592) < 0 )
                        break;
                      v1255 = (int *)v1592;
                      if ( v1258 + 1 >= v1257 )
                        goto LABEL_1722;
                    }
                    goto LABEL_1717;
                  }
LABEL_1722:
                  if ( (int)RtlULongLongAdd((unsigned __int64)v1255, 4LL, (unsigned __int64 *)&v1586) < 0
                    || v1259 + 3 > (_DWORD *)((char *)v1595 + HIDWORD(v1594)) )
                  {
                    goto LABEL_1717;
                  }
                  v1260 = v1586;
                  *v1259 = 8;
                  *v1260 = v1799;
                }
                else
                {
                  if ( (int)RtlUIntAdd(v1246, 8, (int *)&v1566) < 0 )
                    goto LABEL_1717;
                  v1686 = v1566;
                  if ( (int)RtlUIntAdd(HIDWORD(v1594), v1566, (int *)&v1594 + 1) < 0 )
                    goto LABEL_1717;
                }
                LODWORD(v1594) = v1594 + 1;
                if ( (int)RtlUIntAdd(v1254, v1254, (int *)&v1566) >= 0 )
                {
                  v1687 = v1566;
                  if ( (int)RtlUIntAdd(v1261, 8, (int *)&v1563) >= 0 )
                  {
                    v1687 = v1563;
                    if ( (int)RtlUIntAdd(v1262, v1563, (int *)&v1566) >= 0 )
                    {
                      v1588 = 0LL;
                      v1263 = 0;
                      v1671 = 0LL;
                      v1606 = 0LL;
                      v1264 = 0LL;
                      v1563 = 0;
                      v1265 = 0LL;
                      v1598 = 0LL;
                      v1600 = 0;
                      v1592 = 0LL;
                      v1834 = 0LL;
                      v1628 = 0;
                      v1730 = __rdtsc();
                      v1611 = 8;
                      v1266 = RtlUIntAdd(8u, SHIDWORD(v1594), (int *)&v1611);
                      if ( v1266 >= 0 )
                      {
                        v1268 = (v1611 + 7) & 0xFFFFFFF8;
                        if ( v1268 >= v1611 )
                        {
                          v1611 = (v1611 + 7) & 0xFFFFFFF8;
                          v1269 = v1268;
                          v1270 = GetProcessHeap();
                          v1271 = HeapAlloc(v1270, 8u, v1269);
                          if ( v1271 )
                          {
                            v1567 = (size_t)v1271;
                            *v1271 = v1594;
                            v1266 = RtlULongLongAdd((unsigned __int64)v1271, 4LL, &v1567);
                            if ( v1266 < 0
                              || (v1273 = v1567,
                                  *(_DWORD *)v1567 = HIDWORD(v1594),
                                  v1266 = RtlULongLongAdd(v1273, v1272, &v1567),
                                  v1266 < 0) )
                            {
                              v1267 = 0LL;
                            }
                            else
                            {
                              *(_QWORD *)((char *)v1271 + v1611 - 8) = v1730;
                              memcpy_0((void *)v1567, v1595, HIDWORD(v1594));
                              v1263 = v1611;
                              v1267 = (SIZE_T)v1271;
                              v1588 = (SIZE_T)v1271;
                              v1271 = 0LL;
                            }
                            if ( v1271 )
                            {
                              v1274 = GetProcessHeap();
                              HeapFree(v1274, 0, v1271);
                              v1267 = v1588;
                            }
                          }
                          else
                          {
                            v1266 = -1073741801;
                            v1267 = 0LL;
                          }
                        }
                        else
                        {
                          v1266 = -1073741675;
                        }
                      }
                      v1275 = v1266 | 0x10000000;
                      if ( v1275 < 0 )
                        goto LABEL_1858;
                      v1801 = 0LL;
                      v1802 = 0LL;
                      v1803 = 0LL;
                      v1804 = 0LL;
                      v1709 = 0LL;
                      v1800 = 0LL;
                      if ( v1267 )
                      {
                        v1277 = v1263;
                        v1599 = (void *)v1263;
                        if ( v1263
                          && (v1278 = DirectUI::HAlloc((DirectUI *)(v1263 + 8LL)),
                              v1567 = (size_t)v1278,
                              (v1279 = v1278) != 0LL) )
                        {
                          v1280 = (unsigned __int8 *)v1588;
                          v1281 = 0;
                          v1562 = 0;
                          v1282 = 0LL;
                          if ( v1277 )
                          {
                            do
                            {
                              v1281 ^= *(_BYTE *)(v1282 + v1588);
                              ++v1282;
                            }
                            while ( v1282 < v1277 );
                            v1562 = v1281;
                          }
                          v1590 = 0;
                          m = (LPVOID)0xC81ECB17B1B54A58LL;
                          v1283 = -1;
                          v1580 = -1;
                          LODWORD(v1568) = 0;
                          v1284 = v1278;
                          LODWORD(dwBytes) = 0;
                          v1285 = 0;
                          v1286 = v1277 & 7;
                          if ( (v1277 & 7) != 0 )
                          {
                            v1287 = 0;
                            LODWORD(v1568) = 0;
                            LODWORD(dwBytes) = 0;
                            v1288 = 56;
                            do
                            {
                              v1289 = (size_t)(v1280 + 1);
                              v1290 = *v1280;
                              pcchLength = v1289;
                              if ( v1285 >= 4 )
                              {
                                v1291 = dwBytes;
                                v1287 |= v1290 << v1288;
                              }
                              else
                              {
                                v1291 = (v1290 << (v1288 - 32)) | dwBytes;
                                LODWORD(dwBytes) = v1291;
                              }
                              v1280 = (unsigned __int8 *)pcchLength;
                              ++v1285;
                              v1288 -= 8;
                            }
                            while ( v1285 < v1286 );
                            LODWORD(v1568) = v1287;
                            v1292 = v1287 ^ 0x42F6B18D;
                            v1285 = v1291 ^ 0xB17A307A;
                            v1580 = v1292;
                            v1590 = v1291 ^ 0xB17A307A;
                            v1293 = 0;
                            if ( (v1277 & 7) != 0 )
                            {
                              do
                              {
                                if ( v1293 >= 4 )
                                {
                                  v1292 = __ROL4__(v1292, 8);
                                  *v1284 = v1292;
                                }
                                else
                                {
                                  v1285 = __ROL4__(v1285, 8);
                                  *v1284 = v1285;
                                }
                                ++v1293;
                                ++v1284;
                              }
                              while ( v1293 < v1286 );
                              v1285 = v1590;
                              v1292 = v1580;
                            }
                            v1294 = v1286 - 4;
                            if ( v1294 <= 0 )
                            {
                              v1283 = 0;
                              v1580 = 0;
                              if ( v1294 < 0 )
                              {
                                v1285 = (unsigned int)v1285 >> (-8 * v1294) << (-8 * v1294);
                                v1590 = v1285;
                              }
                            }
                            else
                            {
                              v1283 = v1292 >> (8 * (4 - v1294)) << (8 * (4 - v1294));
                              v1580 = v1283;
                            }
                          }
                          if ( v1277 >> 3 )
                          {
                            v1295 = HIDWORD(m);
                            v1296 = v1280 + 2;
                            v1297 = v1568;
                            v1298 = v1284 + 7;
                            v1299 = dwBytes;
                            v1300 = WORD1(m);
                            v1301 = v1277 >> 3;
                            v1302 = HIWORD(HIDWORD(m));
                            v1303 = WORD2(m);
                            do
                            {
                              v1304 = v1296[1] | ((*v1296 | ((*(v1296 - 1) | (*(v1296 - 2) << 8)) << 8)) << 8);
                              v1305 = v1296[5];
                              v1306 = (v1296[4] | ((v1296[3] | (v1296[2] << 8)) << 8)) << 8;
                              v1296 += 8;
                              v1307 = v1305 | v1306;
                              v1308 = v1307 ^ v1283;
                              v1309 = v1304 ^ v1295 ^ (v1308 - 19032) ^ v1285;
                              v1310 = (__ROR4__(v1309, 7) + v1300 * __ROR4__(v1309 ^ v1295, 15)) ^ v1308;
                              v1311 = (v1303 * __ROR4__(v1310 - 1313519016, 9) - __ROR4__(v1310, 10)) ^ v1309;
                              v1312 = (__ROL4__(v1311, 5) + v1302 * __ROL4__(v1311 ^ v1303, 4)) ^ v1310;
                              v1313 = (HIDWORD(m) - (v1312 ^ 0xB1B54A58)) ^ v1311;
                              v1314 = (v1300 * (v1313 - 19032) - (v1313 >> 6)) ^ v1312;
                              v1315 = (19032 * (v1303 ^ __ROR4__(v1314, 15))) ^ v1313;
                              v1316 = (v1303 * (v1302 + __ROR4__(~v1315, 3))) ^ v1314;
                              v1317 = (v1316 - HIDWORD(m) - 19032) ^ v1315;
                              v1318 = (v1300 * (v1317 ^ v1302)) ^ __ROR4__(v1317, 10) ^ v1316;
                              v1319 = __ROR4__(v1318, 3) ^ (v1303 * __ROL4__(v1318 ^ 0x4A58, 6)) ^ v1317;
                              v1320 = (19032 * (__ROR4__(v1319, 15) - v1302)) ^ v1318;
                              v1321 = (v1320 >> 15) ^ (19032 * __ROL4__(v1320 - v1303, 3)) ^ (v1320 >> 1) ^ (19032 * (v1320 ^ v1302)) ^ v1319;
                              v1322 = (v1300 * (v1321 - v1303) - (v1321 >> 13)) ^ v1320;
                              v1323 = __ROR4__(v1322, 11) ^ (v1303 * __ROR4__(-1313519016 - v1322, 9)) ^ v1321;
                              v1324 = (v1323 - v1302 + 1313519016) ^ v1322;
                              v1300 = WORD1(m);
                              v1325 = (19032 * (v1324 ^ WORD1(m)) - __ROR4__(v1324, 7)) ^ v1323;
                              v1326 = (WORD1(m) * __ROL4__(v1325 ^ v1302, 4) - __ROR4__(v1325, 16)) ^ v1324;
                              v1327 = (__ROR4__(v1326, 4) + v1303 * __ROR4__(-1313519016 - v1326, 10)) ^ v1325;
                              v1328 = __ROR4__(v1327, 9) ^ (v1302 * __ROR4__(v1327 + 1313519016, 4)) ^ v1326;
                              v1329 = (19032 * __ROL4__(v1328 ^ HIDWORD(m), 8) - __ROL4__(v1328, 2)) ^ v1327;
                              v1330 = (WORD1(m) * __ROR4__(HIDWORD(m) - v1329, 11) - __ROR4__(v1329, 12)) ^ v1328;
                              v1295 = HIDWORD(m);
                              v1331 = (v1330 >> 8) ^ (v1303 * (v1330 ^ WORD1(m))) ^ v1329;
                              v1590 = v1299 ^ v1331;
                              v1299 = v1304;
                              v1332 = HIDWORD(m) ^ v1297 ^ v1330 ^ v1331;
                              v1297 = v1307;
                              v1580 = v1332 ^ 0xB1B54A58;
                              *(v1298 - 4) = v1590;
                              v1590 = __ROR4__(v1590, 8);
                              *v1298 = v1580;
                              v1298 += 8;
                              v1580 = __ROR4__(v1580, 8);
                              *(v1298 - 13) = v1590;
                              v1590 = __ROR4__(v1590, 8);
                              *(v1298 - 9) = v1580;
                              v1580 = __ROR4__(v1580, 8);
                              *(v1298 - 14) = v1590;
                              v1590 = __ROR4__(v1590, 8);
                              *(v1298 - 10) = v1580;
                              v1580 = __ROR4__(v1580, 8);
                              *(v1298 - 15) = v1590;
                              *(v1298 - 11) = v1580;
                              v1285 = __ROR4__(v1590, 8);
                              v1283 = __ROR4__(v1580, 8);
                              v1590 = v1285;
                              v1580 = v1283;
                              --v1301;
                            }
                            while ( v1301 );
                            v1281 = v1562;
                            v2 = 0;
                            v10 = v1561;
                            v1264 = 0LL;
                            v1277 = (unsigned __int64)v1599;
                            v1265 = 0LL;
                            v1279 = (char *)v1567;
                          }
                          v1333 = v1277 + 8;
                          *(_QWORD *)&v1279[v1277] = v1281;
                          v1709 = v1279;
                          v1800 = (char *)(v1277 + 8);
                          v1801 = &qword_1805F9888;
                          v1802 = 8LL;
                          v1804 = 160LL;
                          v1803 = xmmword_1805F97E0;
                          v1334 = GetProcessHeap();
                          v1335 = HeapAlloc(v1334, 8u, 0x30uLL);
                          v1336 = v1335;
                          if ( v1335 )
                          {
                            *v1335 = v1333;
                            v1337 = GetProcessHeap();
                            v1338 = HeapAlloc(v1337, 8u, v1333);
                            if ( !v1338 )
                              goto LABEL_1770;
                            *((_QWORD *)v1336 + 1) = v1338;
                            memcpy_0(v1338, v1279, v1333);
                            v1336[4] = 160;
                            v1339 = GetProcessHeap();
                            v1340 = HeapAlloc(v1339, 8u, 0xA0uLL);
                            if ( !v1340 )
                              goto LABEL_1770;
                            *((_QWORD *)v1336 + 3) = v1340;
                            *v1340 = xmmword_1805F97E0[0];
                            v1340[1] = xmmword_1805F97E0[1];
                            v1340[2] = xmmword_1805F97E0[2];
                            v1340[3] = xmmword_1805F97E0[3];
                            v1340[4] = xmmword_1805F97E0[4];
                            v1340[5] = xmmword_1805F97E0[5];
                            v1340[6] = xmmword_1805F97E0[6];
                            v1340[7] = xmmword_1805F97E0[7];
                            v1340[8] = xmmword_1805F97E0[8];
                            v1340[9] = xmmword_1805F97E0[9];
                            v1336[8] = 8;
                            v1341 = GetProcessHeap();
                            v1342 = HeapAlloc(v1341, 8u, 8uLL);
                            if ( v1342 )
                            {
                              *((_QWORD *)v1336 + 5) = v1342;
                              v1265 = v1336;
                              *v1342 = qword_1805F9888;
                              v1276 = 0;
                              v1336 = 0LL;
                            }
                            else
                            {
LABEL_1770:
                              v1276 = -1073741801;
                            }
                            if ( v1336 )
                            {
                              v1343 = (void *)*((_QWORD *)v1336 + 1);
                              if ( v1343 )
                              {
                                v1344 = GetProcessHeap();
                                HeapFree(v1344, 0, v1343);
                                *((_QWORD *)v1336 + 1) = 0LL;
                              }
                              v1345 = (void *)*((_QWORD *)v1336 + 3);
                              if ( v1345 )
                              {
                                v1346 = GetProcessHeap();
                                HeapFree(v1346, 0, v1345);
                                *((_QWORD *)v1336 + 3) = 0LL;
                              }
                              v1347 = (void *)*((_QWORD *)v1336 + 5);
                              if ( v1347 )
                              {
                                v1348 = GetProcessHeap();
                                HeapFree(v1348, 0, v1347);
                                *((_QWORD *)v1336 + 5) = 0LL;
                              }
                              v1349 = GetProcessHeap();
                              HeapFree(v1349, 0, v1336);
                            }
                          }
                          else
                          {
                            v1276 = -1073741801;
                          }
                          if ( v1276 >= 0 )
                          {
                            v1671 = v1265;
                            v1265 = 0LL;
                          }
                        }
                        else
                        {
                          v1276 = -1073741823;
                        }
                        v1350 = v1709;
                        if ( v1709 )
                        {
                          v1351 = GetProcessHeap();
                          HeapFree(v1351, 0, v1350);
                          v1709 = 0LL;
                        }
                        if ( v1265 )
                        {
                          v1352 = (void *)*((_QWORD *)v1265 + 1);
                          if ( v1352 )
                          {
                            v1353 = GetProcessHeap();
                            HeapFree(v1353, 0, v1352);
                            *((_QWORD *)v1265 + 1) = 0LL;
                          }
                          v1354 = (void *)*((_QWORD *)v1265 + 3);
                          if ( v1354 )
                          {
                            v1355 = GetProcessHeap();
                            HeapFree(v1355, 0, v1354);
                            *((_QWORD *)v1265 + 3) = 0LL;
                          }
                          v1356 = (void *)*((_QWORD *)v1265 + 5);
                          if ( v1356 )
                          {
                            v1357 = GetProcessHeap();
                            HeapFree(v1357, 0, v1356);
                            *((_QWORD *)v1265 + 5) = 0LL;
                          }
                          v1358 = GetProcessHeap();
                          HeapFree(v1358, 0, v1265);
                        }
                      }
                      else
                      {
                        v1276 = -1073741811;
                      }
                      v1275 = v1276 | 0x10000000;
                      if ( v1275 < 0 )
                        goto LABEL_1857;
                      v1359 = (const void **)v1671;
                      LODWORD(dwBytes) = 4;
                      v1360 = RtlUIntAdd(4u, *(_DWORD *)v1671, (int *)&dwBytes);
                      if ( v1360 < 0
                        || (v1360 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v1360 < 0)
                        || (v1360 = RtlUIntAdd(dwBytes, *((_DWORD *)v1359 + 4), (int *)&dwBytes), v1360 < 0)
                        || (v1360 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v1360 < 0) )
                      {
                        v1361 = v1626;
                      }
                      else
                      {
                        v1360 = RtlUIntAdd(dwBytes, *((_DWORD *)v1359 + 8), (int *)&dwBytes);
                        v1361 = v1626;
                        if ( v1360 >= 0 )
                          v1361 = dwBytes;
                        v1626 = v1361;
                      }
                      if ( v1360 >= 0 )
                      {
                        v1362 = v1361;
                        v1363 = GetProcessHeap();
                        v1364 = HeapAlloc(v1363, 8u, v1362);
                        if ( v1364 )
                        {
                          *v1364 = *(_DWORD *)v1359;
                          v1568 = (SIZE_T)v1364;
                          v1360 = RtlULongLongAdd((unsigned __int64)v1364, 4LL, &v1568);
                          if ( v1360 >= 0 )
                          {
                            memcpy_0((void *)v1568, v1359[1], *(unsigned int *)v1359);
                            v1360 = RtlULongLongAdd(v1568, *(unsigned int *)v1359, &v1568);
                            if ( v1360 >= 0 )
                            {
                              v1365 = v1568;
                              *(_DWORD *)v1568 = *((_DWORD *)v1359 + 4);
                              v1360 = RtlULongLongAdd(v1365, 4LL, &v1568);
                              if ( v1360 >= 0 )
                              {
                                memcpy_0((void *)v1568, v1359[3], *((unsigned int *)v1359 + 4));
                                v1360 = RtlULongLongAdd(v1568, *((unsigned int *)v1359 + 4), &v1568);
                                if ( v1360 >= 0 )
                                {
                                  v1366 = v1568;
                                  *(_DWORD *)v1568 = *((_DWORD *)v1359 + 8);
                                  v1360 = RtlULongLongAdd(v1366, 4LL, &v1568);
                                  if ( v1360 >= 0 )
                                  {
                                    memcpy_0((void *)v1568, v1359[5], *((unsigned int *)v1359 + 8));
                                    v1360 = RtlULongLongAdd(v1568, *((unsigned int *)v1359 + 8), &v1568);
                                    if ( v1360 >= 0 )
                                    {
                                      v1606 = v1364;
                                      v1364 = 0LL;
                                      v1563 = v1626;
                                    }
                                  }
                                }
                              }
                            }
                          }
                          if ( v1364 )
                          {
                            v1367 = GetProcessHeap();
                            HeapFree(v1367, 0, v1364);
                          }
                        }
                        else
                        {
                          v1360 = -1073741801;
                        }
                      }
                      v1275 = v1360 | 0x10000000;
                      if ( v1275 < 0 )
                        goto LABEL_1857;
                      v1805 = 0LL;
                      v1688 = 0;
                      v1806 = 0LL;
                      v1689 = 0;
                      v1627 = 8;
                      v1368 = RtlUIntAdd(8u, v1566, (int *)&v1627);
                      v1275 = v1368 | 0x10000000;
                      if ( v1368 >= 0 )
                      {
                        v1370 = (v1627 + 7) & 0xFFFFFFF8;
                        if ( v1370 >= v1627 )
                        {
                          v1660 = (v1627 + 7) & 0xFFFFFFF8;
                          v1371 = RtlUIntAdd(v1370, v1369, (int *)&v1660);
                          v1372 = v1661;
                          v1275 = v1371;
                          if ( v1371 >= 0 )
                            v1372 = v1660;
                          v1661 = v1372;
                        }
                        else
                        {
                          v1275 = -1073741675;
                        }
                        if ( v1275 < 0 )
                          goto LABEL_1857;
                        if ( !v1595 || (unsigned int)v1594 <= 1 )
                          goto LABEL_1825;
                        v1373 = (unsigned int *)v1595;
                        v1374 = 0;
                        j = (unsigned __int64)v1595;
                        while ( 1 )
                        {
                          v1375 = *v1373;
                          v1275 = RtlULongLongAdd((unsigned __int64)v1373, 4LL, &j);
                          if ( v1275 < 0 )
                            break;
                          v1275 = RtlULongLongAdd(j, v1375, &j);
                          if ( v1275 < 0 )
                            break;
                          v1373 = (unsigned int *)j;
                          if ( ++v1374 )
                          {
                            v1376 = *(_DWORD *)j;
                            v1275 = RtlULongLongAdd(j, 4LL, &j);
                            if ( v1275 >= 0 )
                            {
                              v1377 = j;
                              v1688 = v1376;
                              if ( !v1376 )
                                v1377 = 0LL;
                              v1805 = v1377;
                            }
                            break;
                          }
                        }
                        if ( v1275 < 0 )
                          goto LABEL_1857;
                        if ( (unsigned int)v1594 > 2 )
                        {
                          v1378 = (unsigned int *)v1595;
                          v1379 = 0;
                          j = (unsigned __int64)v1595;
                          while ( 1 )
                          {
                            v1380 = *v1378;
                            v1275 = RtlULongLongAdd((unsigned __int64)v1378, 4LL, &j);
                            if ( v1275 < 0 )
                              break;
                            v1275 = RtlULongLongAdd(j, v1380, &j);
                            if ( v1275 < 0 )
                              break;
                            v1378 = (unsigned int *)j;
                            if ( (unsigned int)++v1379 >= 2 )
                            {
                              v1382 = *(_DWORD *)j;
                              v1275 = RtlULongLongAdd(j, 4LL, &j);
                              if ( v1275 >= 0 )
                              {
                                v1383 = j;
                                v1689 = v1382;
                                if ( !v1382 )
                                  v1383 = 0LL;
                                v1806 = v1383;
                              }
                              break;
                            }
                          }
                          if ( v1275 < 0 )
                            goto LABEL_1857;
                          LODWORD(dwBytes) = 4;
                          v1275 = RtlUIntAdd(4u, v1381, (int *)&dwBytes);
                          if ( v1275 < 0
                            || (v1275 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v1275 < 0)
                            || (v1275 = RtlUIntAdd(dwBytes, v1384, (int *)&dwBytes), v1275 < 0)
                            || (v1275 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v1275 < 0) )
                          {
                            v1386 = v1662;
                          }
                          else
                          {
                            v1275 = RtlUIntAdd(dwBytes, v1385, (int *)&dwBytes);
                            v1386 = v1662;
                            if ( v1275 >= 0 )
                              v1386 = dwBytes;
                            v1662 = v1386;
                          }
                          if ( v1275 < 0 )
                            goto LABEL_1857;
                          if ( v1386 > 0x400000 )
                          {
                            v1275 = -2147418113;
LABEL_1857:
                            v1265 = 0LL;
LABEL_1858:
                            v1387 = (void *)v1588;
                            if ( v1588 )
                            {
                              v1388 = GetProcessHeap();
                              HeapFree(v1388, 0, v1387);
                            }
                            v1389 = v1671;
                            if ( v1671 )
                            {
                              v1390 = (void *)*((_QWORD *)v1671 + 1);
                              if ( v1390 )
                              {
                                v1391 = GetProcessHeap();
                                HeapFree(v1391, 0, v1390);
                                v1389[1] = 0LL;
                              }
                              v1392 = (void *)v1389[3];
                              if ( v1392 )
                              {
                                v1393 = GetProcessHeap();
                                HeapFree(v1393, 0, v1392);
                                v1389[3] = 0LL;
                              }
                              v1394 = (void *)v1389[5];
                              if ( v1394 )
                              {
                                v1395 = GetProcessHeap();
                                HeapFree(v1395, 0, v1394);
                                v1389[5] = 0LL;
                              }
                              v1396 = GetProcessHeap();
                              HeapFree(v1396, 0, v1389);
                              v1671 = 0LL;
                            }
                            v1397 = v1606;
                            if ( v1606 )
                            {
                              v1398 = GetProcessHeap();
                              HeapFree(v1398, 0, v1397);
                            }
                            v1399 = (void *)v1598;
                            if ( v1598 )
                            {
                              v1400 = GetProcessHeap();
                              HeapFree(v1400, 0, v1399);
                            }
                            if ( v1264 )
                            {
                              v1401 = (void *)v1264[1];
                              if ( v1401 )
                              {
                                v1402 = GetProcessHeap();
                                HeapFree(v1402, 0, v1401);
                                v1264[1] = 0LL;
                              }
                              v1403 = (void *)v1264[3];
                              if ( v1403 )
                              {
                                v1404 = GetProcessHeap();
                                HeapFree(v1404, 0, v1403);
                                v1264[3] = 0LL;
                              }
                              v1405 = (void *)v1264[5];
                              if ( v1405 )
                              {
                                v1406 = GetProcessHeap();
                                HeapFree(v1406, 0, v1405);
                                v1264[5] = 0LL;
                              }
                              v1407 = GetProcessHeap();
                              HeapFree(v1407, 0, v1264);
                            }
                            if ( v1265 )
                            {
                              v1408 = GetProcessHeap();
                              HeapFree(v1408, 0, v1265);
                            }
                            if ( v1275 >= 0 )
                            {
                              if ( (_DWORD)v1665 )
                              {
                                v1409 = (unsigned int *)v1666;
                                if ( v1666 )
                                {
                                  pcchLength = (size_t)v1666;
                                  if ( (int)RtlULongLongAdd((unsigned __int64)v1666, 4LL, &pcchLength) >= 0 )
                                  {
                                    v1413 = (int *)pcchLength;
                                    v1744 = v1411;
                                    if ( !v1411 )
                                      v1413 = 0LL;
                                    v1825 = v1413;
                                    if ( v1411 == (_DWORD)v1412 )
                                    {
                                      v1632 = *v1413;
                                      if ( v1632 >= 0 && v1410 > 1 )
                                      {
                                        for ( j = (unsigned __int64)v1409;
                                              (int)RtlULongLongAdd((unsigned __int64)v1409, v1412, &j) >= 0
                                           && (int)RtlULongLongAdd(j, *v1409, &j) >= 0;
                                              v1409 = (unsigned int *)j )
                                        {
                                          if ( v1414 != -1 )
                                          {
                                            if ( (int)RtlULongLongAdd(j, v1412, &j) >= 0 )
                                            {
                                              v1548 = (_QWORD *)j;
                                              v1746 = v1547;
                                              if ( !v1547 )
                                                v1548 = 0LL;
                                              v1826 = v1548;
                                              if ( v1547 == 8 )
                                                v1827 = *v1548;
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
                            v815 = v1564;
                            v816 = v1565;
                            goto LABEL_2077;
                          }
                          v1600 = v1386;
                        }
                        else
                        {
LABEL_1825:
                          v1275 = -1073741811;
                        }
                      }
                      if ( v1275 < 0 )
                        goto LABEL_1857;
                      v1415 = v1600;
                      v1416 = GetProcessHeap();
                      v1417 = HeapAlloc(v1416, 8u, v1415);
                      v1418 = v1417;
                      if ( !v1417 )
                      {
                        v1275 = -805306345;
                        goto LABEL_1857;
                      }
                      v1598 = (size_t)v1417;
                      if ( !v1606 )
                      {
                        v1275 = -2147024809;
                        goto LABEL_1857;
                      }
                      v1810[0] = v1606;
                      v1811 = v1563;
                      v1812 = v1600;
                      v1810[1] = v1417;
                      v1813 = 0;
                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1807)
                        && (v1421 = GetProcAddress(v1807, "NtQuerySystemInformation")) != 0LL )
                      {
                        v1422 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1421)(134LL, v1810);
                        v1420 = v1600;
                        v1275 = v1422 | 0x10000000;
                        if ( v1422 >= 0 )
                          v1420 = v1812;
                        v1600 = v1420;
                      }
                      else
                      {
                        v1419 = GetLastError();
                        v1275 = v1419;
                        if ( v1419 > 0 )
                          v1275 = (unsigned __int16)v1419 | 0x80070000;
                        if ( v1275 >= 0 )
                          v1275 = -2147467259;
                        v1420 = v1600;
                      }
                      if ( v1275 == -805306333 )
                      {
                        v1275 = -2147024774;
                        goto LABEL_1857;
                      }
                      if ( v1275 < 0 )
                        goto LABEL_1857;
                      pcchLength = 0LL;
                      if ( v1420 < 4 )
                        goto LABEL_1916;
                      v1424 = (unsigned int)*v1418;
                      LODWORD(v1566) = *v1418;
                      v1425 = -1LL;
                      if ( v1418 + 1 >= v1418 )
                        v1425 = (unsigned __int64)(v1418 + 1);
                      v1423 = v1418 + 1 < v1418 ? 0xC0000095 : 0;
                      if ( v1418 + 1 >= v1418 )
                      {
                        if ( v1420 - 4 < (unsigned int)v1424 )
                          goto LABEL_1916;
                        v1426 = -1LL;
                        if ( v1425 + v1424 >= v1425 )
                          v1426 = v1425 + v1424;
                        v1423 = v1425 + v1424 < v1425 ? 0xC0000095 : 0;
                        if ( v1425 + v1424 >= v1425 )
                        {
                          v1427 = -1;
                          if ( (unsigned int)(v1424 + 4) >= 4 )
                            v1427 = v1424 + 4;
                          v1423 = (unsigned int)v1424 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                          if ( (unsigned int)(v1424 + 4) >= 4 )
                          {
                            if ( v1420 - v1427 < 4 )
                              goto LABEL_1916;
                            v1428 = *(unsigned int *)v1426;
                            v1563 = *(_DWORD *)v1426;
                            v1429 = -1LL;
                            if ( v1426 + 4 >= v1426 )
                              v1429 = v1426 + 4;
                            v1423 = v1426 + 4 < v1426 ? 0xC0000095 : 0;
                            if ( v1426 + 4 >= v1426 )
                            {
                              v1430 = v1427 + 4;
                              v1431 = -1;
                              if ( v1427 + 4 >= v1427 )
                                v1431 = v1427 + 4;
                              v1423 = v1430 < v1427 ? 0xC0000095 : 0;
                              if ( v1430 >= v1427 )
                              {
                                if ( v1420 - v1431 < (unsigned int)v1428 )
                                  goto LABEL_1916;
                                v1432 = -1LL;
                                if ( v1428 + v1429 >= v1429 )
                                  v1432 = v1428 + v1429;
                                v1423 = v1428 + v1429 < v1429 ? 0xC0000095 : 0;
                                if ( v1428 + v1429 >= v1429 )
                                {
                                  v1433 = v1431 + v1428;
                                  v1434 = -1;
                                  if ( v1431 + (unsigned int)v1428 >= v1431 )
                                    v1434 = v1431 + v1428;
                                  v1423 = v1433 < v1431 ? 0xC0000095 : 0;
                                  if ( v1433 >= v1431 )
                                  {
                                    if ( v1420 - v1434 < 4 )
                                      goto LABEL_1916;
                                    v1435 = *(_DWORD *)v1432;
                                    LODWORD(v1568) = *(_DWORD *)v1432;
                                    v1436 = -1LL;
                                    if ( v1432 + 4 >= v1432 )
                                      v1436 = v1432 + 4;
                                    v1423 = v1432 + 4 < v1432 ? 0xC0000095 : 0;
                                    v1599 = (void *)v1436;
                                    if ( v1432 + 4 >= v1432 )
                                    {
                                      v1437 = v1434 + 4;
                                      v1438 = -1;
                                      if ( v1434 + 4 >= v1434 )
                                        v1438 = v1434 + 4;
                                      v1423 = v1437 < v1434 ? 0xC0000095 : 0;
                                      if ( v1437 >= v1434 )
                                      {
                                        if ( v1420 - v1438 < v1435 )
                                          goto LABEL_1916;
                                        v1439 = v1438 + v1435;
                                        v1440 = -1;
                                        if ( v1438 + v1435 >= v1438 )
                                          v1440 = v1438 + v1435;
                                        v1423 = v1439 < v1438 ? 0xC0000095 : 0;
                                        if ( v1439 >= v1438 )
                                        {
                                          if ( v1420 == v1440 && v1435 + (_DWORD)v1428 + (_DWORD)v1424 + 12LL == v1420 )
                                          {
                                            v1441 = GetProcessHeap();
                                            v1442 = HeapAlloc(v1441, 8u, 0x30uLL);
                                            v1443 = v1442;
                                            if ( !v1442 )
                                            {
                                              v1423 = -1073741801;
LABEL_1978:
                                              v1264 = (_QWORD *)pcchLength;
                                              v1464 = 0LL;
                                              if ( v1423 < 0 )
                                              {
                                                v1464 = (_QWORD *)pcchLength;
                                                v1264 = 0LL;
                                              }
                                              v1592 = v1264;
                                              if ( v1464 )
                                              {
                                                v1465 = (void *)v1464[1];
                                                if ( v1465 )
                                                {
                                                  v1466 = GetProcessHeap();
                                                  HeapFree(v1466, 0, v1465);
                                                  v1464[1] = 0LL;
                                                }
                                                v1467 = (void *)v1464[3];
                                                if ( v1467 )
                                                {
                                                  v1468 = GetProcessHeap();
                                                  HeapFree(v1468, 0, v1467);
                                                  v1464[3] = 0LL;
                                                }
                                                v1469 = (void *)v1464[5];
                                                if ( v1469 )
                                                {
                                                  v1470 = GetProcessHeap();
                                                  HeapFree(v1470, 0, v1469);
                                                  v1464[5] = 0LL;
                                                }
                                                v1471 = GetProcessHeap();
                                                HeapFree(v1471, 0, v1464);
                                                v1592 = v1264;
                                              }
                                              goto LABEL_1988;
                                            }
                                            if ( v1425 )
                                            {
                                              v1444 = v1566;
                                              *(_DWORD *)v1443 = v1566;
                                              v1445 = v1444;
                                              v1446 = GetProcessHeap();
                                              v1447 = HeapAlloc(v1446, 8u, (unsigned int)v1445);
                                              if ( !v1447 )
                                              {
LABEL_1958:
                                                v1423 = -1073741801;
                                                goto LABEL_1970;
                                              }
                                              v1443[1] = v1447;
                                              memcpy_0(v1447, (const void *)v1425, v1445);
                                            }
                                            else
                                            {
                                              *v1442 = 0;
                                              *((_QWORD *)v1442 + 1) = 0LL;
                                            }
                                            if ( v1429 )
                                            {
                                              v1448 = v1563;
                                              *((_DWORD *)v1443 + 4) = v1563;
                                              v1449 = v1448;
                                              v1450 = GetProcessHeap();
                                              v1451 = HeapAlloc(v1450, 8u, v1449);
                                              if ( !v1451 )
                                                goto LABEL_1958;
                                              v1443[3] = v1451;
                                              memcpy_0(v1451, (const void *)v1429, v1449);
                                            }
                                            else
                                            {
                                              *((_DWORD *)v1443 + 4) = 0;
                                              v1443[3] = 0LL;
                                            }
                                            v1452 = v1599;
                                            if ( v1599 )
                                            {
                                              v1453 = v1568;
                                              *((_DWORD *)v1443 + 8) = v1568;
                                              v1454 = v1453;
                                              v1455 = GetProcessHeap();
                                              v1456 = HeapAlloc(v1455, 8u, v1454);
                                              if ( !v1456 )
                                                goto LABEL_1958;
                                              v1443[5] = v1456;
                                              memcpy_0(v1456, v1452, v1454);
                                            }
                                            else
                                            {
                                              *((_DWORD *)v1443 + 8) = 0;
                                              v1443[5] = 0LL;
                                            }
                                            pcchLength = (size_t)v1443;
                                            v1423 = 0;
                                            v1443 = 0LL;
LABEL_1970:
                                            if ( v1443 )
                                            {
                                              v1457 = (void *)v1443[1];
                                              if ( v1457 )
                                              {
                                                v1458 = GetProcessHeap();
                                                HeapFree(v1458, 0, v1457);
                                                v1443[1] = 0LL;
                                              }
                                              v1459 = (void *)v1443[3];
                                              if ( v1459 )
                                              {
                                                v1460 = GetProcessHeap();
                                                HeapFree(v1460, 0, v1459);
                                                v1443[3] = 0LL;
                                              }
                                              v1461 = (void *)v1443[5];
                                              if ( v1461 )
                                              {
                                                v1462 = GetProcessHeap();
                                                HeapFree(v1462, 0, v1461);
                                                v1443[5] = 0LL;
                                              }
                                              v1463 = GetProcessHeap();
                                              HeapFree(v1463, 0, v1443);
                                            }
                                            goto LABEL_1978;
                                          }
LABEL_1916:
                                          v1423 = -1073741762;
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
LABEL_1988:
                      v1275 = v1423 | 0x10000000;
                      if ( v1275 < 0 )
                        goto LABEL_1857;
                      v1646 = 0LL;
                      v1472 = 0LL;
                      v1731 = 0LL;
                      if ( !v1264 || (v1473 = (unsigned __int8 *)v1264[1], (m = v1473) == 0LL) || !*(_DWORD *)v1264 )
                      {
                        v1275 = -805306355;
                        goto LABEL_1857;
                      }
                      v1474 = *(unsigned int *)v1264;
                      v1563 = 0;
                      if ( !v1474 )
                        goto LABEL_2027;
                      v1475 = v1474 - 8;
                      v1599 = (void *)v1475;
                      v1567 = (size_t)DirectUI::HAlloc((DirectUI *)v1475);
                      v1477 = (DirectUI *)v1567;
                      if ( !v1567 )
                      {
                        v1472 = (int *)v1646;
                        goto LABEL_2027;
                      }
                      LOBYTE(v1476) = 0;
                      v1562 = 0;
                      j = 0x7F1137FAB69605ELL;
                      v1478 = v1473;
                      v1479 = (_BYTE *)v1567;
                      v1480 = 0;
                      v1481 = v1475 & 7;
                      if ( (v1475 & 7) != 0 )
                      {
                        v1584 = 0;
                        v1576 = -1;
                        v1593 = 0;
                        LODWORD(v1568) = 0;
                        v1482 = 56;
                        do
                        {
                          v1483 = *v1478;
                          if ( v1480 >= 4 )
                          {
                            v1484 = (v1483 << v1482) | v1593;
                            v1593 = v1484;
                          }
                          else
                          {
                            v1484 = v1593;
                            LODWORD(v1472) = (v1483 << (v1482 - 32)) | (unsigned int)v1472;
                          }
                          ++v1480;
                          v1482 -= 8;
                          ++v1478;
                        }
                        while ( v1480 < v1481 );
                        v1264 = v1592;
                        LODWORD(v1568) = (_DWORD)v1472;
                        v1485 = (unsigned int)v1472 ^ 0x92F65A5;
                        v1486 = v1484 ^ 0x699A899C;
                        v1584 = (unsigned int)v1472 ^ 0x92F65A5;
                        v1487 = 0;
                        v1576 = v1484 ^ 0x699A899C;
                        if ( (v1475 & 7) != 0 )
                        {
                          do
                          {
                            if ( v1487 >= 4 )
                            {
                              v1486 = __ROL4__(v1486, 8);
                              *v1479 = v1486;
                            }
                            else
                            {
                              v1485 = __ROL4__(v1485, 8);
                              *v1479 = v1485;
                            }
                            ++v1487;
                            ++v1479;
                          }
                          while ( v1487 < v1481 );
                          v1485 = v1584;
                          v1486 = v1576;
                        }
                        v1488 = v1481 - 4;
                        if ( v1481 - 4 > 0 )
                        {
                          v1480 = v1486 >> (8 * (4 - v1488)) << (8 * (4 - v1488));
                          v1576 = v1480;
                          goto LABEL_2013;
                        }
                        v1576 = 0;
                        v1480 = 0;
                        if ( v1488 >= 0 )
                        {
LABEL_2013:
                          pcchLength = v1475 >> 3;
                          if ( v1475 >> 3 )
                          {
                            v1489 = HIDWORD(j);
                            v1490 = v1479 + 7;
                            LODWORD(v1476) = v1568;
                            v1491 = v1478 + 2;
                            v1492 = pcchLength;
                            LODWORD(dwBytes) = HIWORD(HIDWORD(j));
                            v1493 = HIDWORD(j) ^ 0xAB69605E;
                            LODWORD(v1566) = WORD1(j);
                            v1494 = WORD2(j);
                            do
                            {
                              v1495 = *(v1491 - 1) | (*(v1491 - 2) << 8);
                              v1496 = v1491[2] << 8;
                              v1497 = *v1491;
                              v1491 += 8;
                              v1498 = *(v1491 - 7) | ((v1497 | (v1495 << 8)) << 8);
                              v1499 = v1498 ^ v1485;
                              v1500 = *(v1491 - 3) | ((*(v1491 - 4) | ((*(v1491 - 5) | v1496) << 8)) << 8);
                              v1501 = v1499 ^ v1500 ^ v1480 ^ v1493;
                              v1502 = (__ROL4__(v1501, 10) + v1494 * __ROL4__(v1501 + 1419157410, 5)) ^ v1499;
                              v1503 = (WORD1(j) * __ROR4__(v1502 + v1489, 9) - __ROL4__(v1502, 2)) ^ v1501;
                              v1504 = (24670 * (v1503 - v1494) - (v1503 >> 13)) ^ v1502;
                              v1505 = (dwBytes * __ROL4__(WORD1(j) ^ v1504, 6) - __ROL4__(v1504, 2)) ^ v1503;
                              v1506 = (v1489 - (v1505 ^ 0xAB69605E)) ^ v1504;
                              v1507 = (v1566 * (v1494 ^ v1506)) ^ __ROR4__(v1506, 6) ^ v1505;
                              v1508 = (__ROL4__(v1507, 2) + 24670 * __ROR4__(v1507 + v1489, 15)) ^ v1506;
                              v1509 = (dwBytes * __ROR4__(v1508 + 1419157410, 14) - __ROL4__(v1508, 8)) ^ v1507;
                              v1510 = __ROR4__(v1509, 10) ^ (v1494 * __ROR4__(v1509 ^ 0xAB69605E, 12)) ^ v1508;
                              v1511 = v1509 ^ (v1510 >> 10) ^ (WORD1(j) * (dwBytes ^ v1510));
                              v1512 = (dwBytes * (__ROR4__(~v1511, 5) + 24670)) ^ v1510;
                              v1513 = v1511 ^ (v1512 - dwBytes) ^ 0xAB69605E;
                              v1514 = ((v1513 >> 2) + v1494 * __ROL4__(v1513 ^ dwBytes, 2)) ^ v1512;
                              v1515 = (__ROL4__(v1514, 7) + WORD1(j) * __ROR4__(v1514 - v1489, 6)) ^ v1513;
                              v1516 = (24670 * (v1515 ^ v1494) + __ROR4__(v1515, 9)) ^ v1514;
                              v1517 = (__ROL4__(v1516, 7) + dwBytes * __ROL4__(v1516 ^ WORD1(j), 5)) ^ v1515;
                              v1518 = v1517 ^ v1493 ^ v1516;
                              v1519 = (v1494 * (__ROR4__(v1518, 3) - WORD1(j))) ^ v1517;
                              v1520 = (24670 * __ROR4__(v1519 - v1489, 1) - __ROR4__(v1519, 6)) ^ v1518;
                              v1521 = (__ROL4__(v1520, 14) + dwBytes * __ROL4__(v1520 - 1419157410, 3)) ^ v1519;
                              v1522 = (v1494 * __ROL4__(v1521 - 1419157410, 15) - __ROR4__(v1521, 14)) ^ v1520;
                              v1523 = (v1522 >> 3) ^ (WORD1(j) * (v1522 ^ 0x605E)) ^ v1521;
                              v1576 = v1593 ^ v1523;
                              v1593 = v1500;
                              v1524 = (unsigned int)v1476 ^ __ROL4__(v1523, 2) ^ (24670 * __ROL4__(v1523 ^ v1489, 4));
                              v1476 = (void *)v1498;
                              v1584 = v1524 ^ v1522;
                              *(v1490 - 4) = v1524 ^ v1522;
                              v1584 = __ROR4__(v1584, 8);
                              *v1490 = v1576;
                              v1490 += 8;
                              v1576 = __ROR4__(v1576, 8);
                              *(v1490 - 13) = v1584;
                              v1584 = __ROR4__(v1584, 8);
                              *(v1490 - 9) = v1576;
                              v1576 = __ROR4__(v1576, 8);
                              *(v1490 - 14) = v1584;
                              v1584 = __ROR4__(v1584, 8);
                              *(v1490 - 10) = v1576;
                              v1576 = __ROR4__(v1576, 8);
                              *(v1490 - 15) = v1584;
                              *(v1490 - 11) = v1576;
                              v1485 = __ROR4__(v1584, 8);
                              v1480 = __ROR4__(v1576, 8);
                              v1584 = v1485;
                              v1576 = v1480;
                              --v1492;
                            }
                            while ( v1492 );
                            LOBYTE(v1476) = v1562;
                            v2 = 0;
                            v10 = v1561;
                            v1264 = v1592;
                            v1475 = (unsigned __int64)v1599;
                            v1477 = (DirectUI *)v1567;
                          }
                          for ( k = 0LL; k < v1475; ++k )
                            LOBYTE(v1476) = *((_BYTE *)v1477 + k) ^ (unsigned __int8)v1476;
                          if ( (unsigned __int8)v1476 == *(_QWORD *)((char *)m + v1475) )
                          {
                            v1526 = v1563;
                            v1472 = (int *)v1477;
                            v1646 = v1477;
                            v1477 = 0LL;
                            v1731 = v1475;
                          }
                          else
                          {
                            v1472 = (int *)v1646;
                            v1526 = -1073425151;
                          }
                          if ( v1477 )
                          {
                            DirectUI::HFree(v1477, v1476);
                            v1472 = (int *)v1646;
                          }
                          if ( v1526 >= 0 )
                          {
                            v1527 = v1731;
                            v1265 = v1472;
                            v1834 = (unsigned __int64)v1472;
                            v1275 = 0x10000000;
                            v1472 = 0LL;
                            v1628 = v1731;
                            v1646 = 0LL;
LABEL_2028:
                            if ( v1472 )
                            {
                              v1528 = GetProcessHeap();
                              HeapFree(v1528, 0, v1472);
                              v1527 = v1628;
                              v1646 = 0LL;
                            }
                            if ( v1275 < 0 )
                              goto LABEL_1858;
                            v1593 = 0;
                            v1592 = v1265;
                            if ( v1527 < 4 )
                              goto LABEL_2032;
                            v1563 = *v1265;
                            v1529 = RtlULongLongAdd((unsigned __int64)v1265, 4LL, (unsigned __int64 *)&v1592);
                            if ( v1529 < 0 )
                              goto LABEL_2041;
                            v1529 = RtlUIntAdd(0, v1530, (int *)&v1593);
                            if ( v1529 < 0 )
                              goto LABEL_2041;
                            if ( v1531 - v1593 < (unsigned int)v1532 )
                              goto LABEL_2032;
                            v1533 = *(unsigned int *)v1592;
                            v1529 = RtlULongLongAdd((unsigned __int64)v1592, v1532, (unsigned __int64 *)&v1592);
                            if ( v1529 < 0 )
                              goto LABEL_2040;
                            v1529 = RtlUIntAdd(v1593, v1534, (int *)&v1593);
                            if ( v1529 < 0 )
                              goto LABEL_2040;
                            if ( v1535 - v1593 < (unsigned int)v1533 )
                            {
                              v1529 = -1073741762;
LABEL_2040:
                              v1265 = (int *)v1834;
                              goto LABEL_2041;
                            }
                            v1529 = RtlUIntAdd(v1593, v1533, (int *)&v1593);
                            if ( v1529 < 0 )
                              goto LABEL_2040;
                            v1537 = v1592;
                            if ( v1536 + v1834 < (unsigned __int64)v1592 + v1533
                              || v1834 + v1536 - (_QWORD)v1592 - v1533 >= 8 )
                            {
                              v1529 = -1073741762;
                              v1265 = (int *)v1834;
                              goto LABEL_2041;
                            }
                            LODWORD(v1568) = 0;
                            v1538 = 0LL;
                            pcchLength = 0LL;
                            v1529 = 0;
                            if ( v1592 )
                            {
                              v1529 = RtlULongLongAdd((unsigned __int64)v1592, v1533, (unsigned __int64 *)&v1599);
                              if ( v1529 < 0 )
                              {
LABEL_2066:
                                if ( v1529 < 0 )
                                  goto LABEL_2040;
                                v1265 = (int *)v1834;
                                if ( v1563 == (_DWORD)v1665 )
                                  goto LABEL_2041;
LABEL_2032:
                                v1529 = -1073741762;
LABEL_2041:
                                v1275 = v1529 | 0x10000000;
                                goto LABEL_1858;
                              }
                              v1540 = v1599;
                              if ( v1537 < v1599 )
                              {
                                do
                                {
                                  v1529 = RtlULongLongAdd((unsigned __int64)v1539, 4LL, (unsigned __int64 *)&v1599);
                                  if ( v1529 < 0 )
                                    goto LABEL_2066;
                                  if ( (unsigned __int64)v1599 > v1542 )
                                    goto LABEL_2061;
                                  v1543 = RtlUIntAdd(4u, *v1541, (int *)&v1566);
                                  v1529 = v1543;
                                  if ( v1543 >= 0 )
                                    v1545 = v1566;
                                  v1690 = v1545;
                                  if ( v1543 < 0 )
                                    goto LABEL_2066;
                                  v1529 = RtlULongLongAdd(v1544, v1545, (unsigned __int64 *)&v1592);
                                  if ( v1529 < 0 )
                                    goto LABEL_2066;
                                  v1539 = v1592;
                                  if ( v1592 > v1540 )
                                    goto LABEL_2061;
                                  LODWORD(v1568) = v1568 + 1;
                                }
                                while ( v1592 < v1540 );
                              }
                              if ( v1539 != v1540 )
                              {
LABEL_2061:
                                v1529 = -1073741811;
                                goto LABEL_2040;
                              }
                              v1538 = 0LL;
                            }
                            if ( (_DWORD)v1533 )
                            {
                              v1546 = GetProcessHeap();
                              v1538 = HeapAlloc(v1546, 8u, v1533);
                              pcchLength = (size_t)v1538;
                              if ( !v1538 )
                              {
                                v1529 = -1073741801;
                                goto LABEL_2066;
                              }
                              v1529 = 0;
                            }
                            if ( v1537 )
                            {
                              memcpy_0(v1538, v1537, v1533);
                              v1538 = (void *)pcchLength;
                            }
                            v1666 = v1538;
                            v1665 = __PAIR64__(v1533, v1568);
                            goto LABEL_2066;
                          }
LABEL_2027:
                          v1527 = v1628;
                          v1275 = -805306367;
                          v1265 = 0LL;
                          goto LABEL_2028;
                        }
                        v1485 = v1485 >> (-8 * v1488) << (-8 * v1488);
                      }
                      else
                      {
                        LODWORD(v1568) = 0;
                        v1485 = 0;
                        v1576 = 0;
                      }
                      v1584 = v1485;
                      goto LABEL_2013;
                    }
                  }
                }
LABEL_1717:
                v815 = v819;
                v816 = v823;
                goto LABEL_2077;
              }
              if ( v1616 )
              {
                pcchLength = (size_t)v1616;
                LODWORD(v1561) = RtlULongLongAdd((unsigned __int64)v1616, 4LL, &pcchLength);
                v10 = v1561;
                if ( (v1561 & 0x80000000) != 0LL )
                {
                  v1207 = v1704;
                  v1208 = v1789;
                }
                else
                {
                  v1208 = (int *)pcchLength;
                  v1704 = v1207;
                  if ( !v1207 )
                    v1208 = 0LL;
                  v1789 = v1208;
                }
                if ( (v1561 & 0x80000000) != 0LL )
                  goto LABEL_1447;
                if ( v1207 != 4 )
                  goto LABEL_1603;
                v1619 = *v1208;
              }
              else
              {
                v10 = -1073741811;
                LODWORD(v1561) = -1073741811;
              }
              if ( v10 < 0 )
                goto LABEL_1447;
              v1209 = v1619;
              if ( v1619 == -805306333 )
                v1209 = -2147024774;
              v1619 = v1209;
              if ( v1209 != -2147024774 )
              {
                LODWORD(v1561) = v1209;
                v10 = v1209;
                if ( v1209 < 0 )
                  goto LABEL_1447;
              }
              if ( (_DWORD)v1615 != 6 )
                goto LABEL_1445;
              if ( v1616 )
              {
                v1210 = v1616;
                j = (unsigned __int64)v1616;
                do
                {
                  LODWORD(v1561) = RtlULongLongAdd((unsigned __int64)v1210, 4LL, &j);
                  v10 = v1561;
                  if ( (v1561 & 0x80000000) != 0LL )
                    goto LABEL_1621;
                  LODWORD(v1561) = RtlULongLongAdd(j, v1211, &j);
                  v10 = v1561;
                  if ( (v1561 & 0x80000000) != 0LL )
                    goto LABEL_1621;
                  v1210 = (LPVOID)j;
                }
                while ( v1212 == -1 );
                LODWORD(v1561) = RtlULongLongAdd(j, 4LL, &j);
                v10 = v1561;
                if ( (v1561 & 0x80000000) != 0LL )
                {
LABEL_1621:
                  v1213 = v1676;
                  v1214 = v1790;
                  goto LABEL_1622;
                }
                v1214 = (_QWORD *)j;
                v1676 = v1213;
                if ( !v1213 )
                  v1214 = 0LL;
                v1790 = v1214;
LABEL_1622:
                if ( v10 < 0 )
                  goto LABEL_1447;
                if ( v1213 != 8 )
                  goto LABEL_1603;
                v1795 = *v1214;
              }
              else
              {
                v10 = -1073741811;
                LODWORD(v1561) = -1073741811;
              }
              if ( v10 < 0 )
                goto LABEL_1447;
              if ( v1616 )
              {
                v1215 = v1616;
                j = (unsigned __int64)v1616;
                do
                {
                  LODWORD(v1561) = RtlULongLongAdd((unsigned __int64)v1215, 4LL, &j);
                  v10 = v1561;
                  if ( (v1561 & 0x80000000) != 0LL )
                    goto LABEL_1636;
                  LODWORD(v1561) = RtlULongLongAdd(j, v1216, &j);
                  v10 = v1561;
                  if ( (v1561 & 0x80000000) != 0LL )
                    goto LABEL_1636;
                  v1215 = (LPVOID)j;
                }
                while ( (unsigned int)(v1217 + 1) < 2 );
                LODWORD(v1561) = RtlULongLongAdd(j, 4LL, &j);
                v10 = v1561;
                if ( (v1561 & 0x80000000) != 0LL )
                {
LABEL_1636:
                  v1218 = v1677;
                  v1219 = v1791;
                  goto LABEL_1637;
                }
                v1219 = (_DWORD *)j;
                v1677 = v1218;
                if ( !v1218 )
                  v1219 = 0LL;
                v1791 = v1219;
LABEL_1637:
                if ( v10 < 0 )
                  goto LABEL_1447;
                if ( v1218 != 4 )
                  goto LABEL_1603;
                v1682 = *v1219;
              }
              else
              {
                v10 = -1073741811;
                LODWORD(v1561) = -1073741811;
              }
              if ( v10 < 0 )
                goto LABEL_1447;
              if ( !v1616 )
              {
                v10 = -1073741811;
                goto LABEL_1446;
              }
              v1220 = v1616;
              j = (unsigned __int64)v1616;
              do
              {
                LODWORD(v1561) = RtlULongLongAdd((unsigned __int64)v1220, 4LL, &j);
                v10 = v1561;
                if ( (v1561 & 0x80000000) != 0LL )
                  goto LABEL_1651;
                LODWORD(v1561) = RtlULongLongAdd(j, v1221, &j);
                v10 = v1561;
                if ( (v1561 & 0x80000000) != 0LL )
                  goto LABEL_1651;
                v1220 = (LPVOID)j;
              }
              while ( (unsigned int)(v1222 + 1) < 3 );
              LODWORD(v1561) = RtlULongLongAdd(j, 4LL, &j);
              v10 = v1561;
              if ( (v1561 & 0x80000000) != 0LL )
              {
LABEL_1651:
                v1224 = v1792;
                goto LABEL_1652;
              }
              v1224 = (const void *)j;
              v1678 = v1223;
              if ( !v1223 )
                v1224 = 0LL;
              v1792 = v1224;
LABEL_1652:
              if ( v10 < 0 )
                goto LABEL_1447;
              v1225 = (unsigned int *)v1616;
              j = (unsigned __int64)v1616;
              do
              {
                v1226 = *v1225;
                LODWORD(v1561) = RtlULongLongAdd((unsigned __int64)v1225, 4LL, &j);
                v10 = v1561;
                if ( (v1561 & 0x80000000) != 0LL )
                  goto LABEL_1661;
                LODWORD(v1561) = RtlULongLongAdd(j, v1226, &j);
                v10 = v1561;
                if ( (v1561 & 0x80000000) != 0LL )
                  goto LABEL_1661;
                v1225 = (unsigned int *)j;
              }
              while ( (unsigned int)(v1227 + 1) < 4 );
              LODWORD(v1561) = RtlULongLongAdd(j, 4LL, &j);
              v10 = v1561;
              if ( (v1561 & 0x80000000) != 0LL )
              {
LABEL_1661:
                v1228 = v1679;
                v1229 = v1793;
                goto LABEL_1662;
              }
              v1229 = (unsigned int *)j;
              v1679 = v1228;
              if ( !v1228 )
                v1229 = 0LL;
              v1793 = v1229;
LABEL_1662:
              if ( v10 < 0 )
              {
                v1230 = v1680;
              }
              else
              {
                if ( v1228 != 4 )
                  goto LABEL_1603;
                v1230 = *v1229;
                v1680 = *v1229;
              }
              if ( v10 < 0 )
                goto LABEL_1447;
              v1231 = (unsigned int *)v1616;
              j = (unsigned __int64)v1616;
              do
              {
                v1232 = *v1231;
                LODWORD(v1561) = RtlULongLongAdd((unsigned __int64)v1231, 4LL, &j);
                v10 = v1561;
                if ( (v1561 & 0x80000000) != 0LL )
                  goto LABEL_1675;
                LODWORD(v1561) = RtlULongLongAdd(j, v1232, &j);
                v10 = v1561;
                if ( (v1561 & 0x80000000) != 0LL )
                  goto LABEL_1675;
                v1231 = (unsigned int *)j;
              }
              while ( (unsigned int)(v1235 + 1) < 5 );
              LODWORD(v1561) = RtlULongLongAdd(j, 4LL, &j);
              v10 = v1561;
              if ( (v1561 & 0x80000000) != 0LL )
              {
LABEL_1675:
                v1236 = v1681;
                v1237 = v1794;
                goto LABEL_1676;
              }
              v1237 = (_DWORD *)j;
              v1681 = v1236;
              if ( !v1236 )
                v1237 = 0LL;
              v1794 = v1237;
LABEL_1676:
              if ( v10 < 0 )
              {
                v1238 = v1659;
LABEL_1680:
                if ( v10 < 0 )
                  goto LABEL_1447;
                if ( v1727 == v1795 )
                {
                  v1663 = v1682;
                  LODWORD(uBytes) = v1230;
                  v1610 = v1238;
                  if ( (_DWORD)v1566 )
                  {
                    if ( (unsigned int)v1566 < v1230 || (unsigned int)v1566 < v1234 )
                    {
                      v10 = -2147024774;
                      LODWORD(v1561) = -2147024774;
                      goto LABEL_1447;
                    }
                    memcpy_0(v1604, v1224, v1234);
                    v1233 = v1619;
                  }
                  if ( v1233 )
                    v10 = v1233;
                  goto LABEL_1446;
                }
                goto LABEL_1445;
              }
              if ( v1236 == 4 )
              {
                v1238 = *v1237;
                v1659 = *v1237;
                goto LABEL_1680;
              }
LABEL_1603:
              v10 = -1073741789;
              goto LABEL_1446;
            }
            v1026 = -1073741801;
          }
          v1031 = 0LL;
          goto LABEL_1339;
        }
        v1718 = 0;
        v1596 = 0LL;
        v1597 = 0LL;
        v29 = 0LL;
        v1669 = 0LL;
        v30 = 0LL;
        v1670 = 0LL;
        v1766 = &unk_1805F9890;
        v1737 = 160LL;
        v31 = GetProcessHeap();
        v32 = HeapAlloc(v31, 8u, 0xA0uLL);
        v33 = v32;
        if ( !v32 )
          goto LABEL_684;
        memcpy_0(v32, v1766, v1737);
        v34 = (unsigned int)v1737;
        v29 = v33;
        v1564 = v33;
        v1738 = 8LL;
        v1767 = &unk_1805F9880;
        v35 = GetProcessHeap();
        v36 = HeapAlloc(v35, 8u, 8uLL);
        v37 = v36;
        if ( !v36 )
        {
LABEL_684:
          v480 = v1597;
          v1596 = 0LL;
          if ( v1597 )
          {
            v481 = GetProcessHeap();
            HeapFree(v481, 0, v480);
            v1597 = 0LL;
          }
          v482 = v1670;
          v1669 = 0LL;
          if ( v1670 )
          {
            v483 = GetProcessHeap();
            HeapFree(v483, 0, v482);
            v1670 = 0LL;
          }
          if ( v29 )
          {
            v484 = GetProcessHeap();
            HeapFree(v484, 0, v29);
          }
          if ( v30 )
          {
            v485 = GetProcessHeap();
            HeapFree(v485, 0, v30);
          }
          goto LABEL_692;
        }
        memcpy_0(v36, v1767, v1738);
        v38 = v1738;
        v30 = v37;
        j = (unsigned __int64)v37;
        v1768 = __rdtsc();
        LODWORD(dwBytes) = 0;
        if ( (int)RtlUIntAdd(4u, 4, (int *)&v1566) < 0 )
          goto LABEL_683;
        v1634 = v1566;
        if ( (int)RtlUIntAdd(0, v1566, (int *)&dwBytes) < 0 )
          goto LABEL_683;
        if ( (int)RtlUIntAdd(v39, v34, (int *)&v1566) < 0 )
          goto LABEL_683;
        v1634 = v1566;
        v40 = RtlUIntAdd(dwBytes, v1566, (int *)&dwBytes);
        if ( (v42 | v40) < 0 )
          goto LABEL_683;
        if ( (int)RtlUIntAdd(v41, v38, (int *)&v1566) < 0 )
          goto LABEL_683;
        v1634 = v1566;
        v43 = RtlUIntAdd(dwBytes, v1566, (int *)&dwBytes);
        if ( (v45 | v43) < 0 )
          goto LABEL_683;
        if ( (int)RtlUIntAdd(v44, 8, (int *)&v1566) < 0 )
          goto LABEL_683;
        v1634 = v1566;
        v46 = RtlUIntAdd(dwBytes, v1566, (int *)&dwBytes);
        if ( (v47 | v46) < 0 )
          goto LABEL_683;
        HIDWORD(v1596) = dwBytes;
        v48 = dwBytes;
        v49 = GetProcessHeap();
        v50 = HeapAlloc(v49, 8u, v48);
        if ( !v50 )
          goto LABEL_683;
        v1597 = v50;
        LODWORD(v1596) = 0;
        v1710 = 4;
        if ( (int)RtlULongLongAdd((unsigned __int64)v50, 4LL, (unsigned __int64 *)&v1605) < 0
          || v51 + 2 > (unsigned int *)((char *)v51 + HIDWORD(v1596)) )
        {
          goto LABEL_683;
        }
        v53 = v1605;
        *v51 = v52;
        *v53 = v1710;
        v54 = v1596 + 1;
        LODWORD(v1596) = v1596 + 1;
        if ( (_DWORD)v34 )
        {
          if ( !v1597 )
          {
            if ( (int)RtlUIntAdd(v52, v34, (int *)&v1566) < 0 )
              goto LABEL_683;
            v1711 = v1566;
            if ( (int)RtlUIntAdd(HIDWORD(v1596), v1566, (int *)&v1596 + 1) < 0 )
              goto LABEL_683;
            v54 = v1596 + 1;
            LODWORD(v1596) = v1596 + 1;
            goto LABEL_665;
          }
          v464 = (int *)v1597;
          v1567 = (size_t)v1597;
          if ( v54 )
          {
            while ( (int)RtlUIntAdd(4u, *v464, (int *)&v1566) >= 0 )
            {
              v1711 = v1566;
              if ( (int)RtlULongLongAdd(v465, (unsigned int)v1566, &v1567) < 0 )
                break;
              v464 = (int *)v1567;
              if ( v467 + 1 >= v466 )
                goto LABEL_660;
            }
            goto LABEL_683;
          }
LABEL_660:
          v468 = RtlULongLongAdd((unsigned __int64)v464, 4LL, (unsigned __int64 *)&v1605);
          if ( v468 < 0 || (char *)v469 + v34 + 4 > (char *)v1597 + HIDWORD(v1596) )
            goto LABEL_683;
          v470 = v1605;
          *v469 = v34;
          memcpy_0(v470, v33, v34);
          v52 = 4;
          v54 = v1596 + 1;
          LODWORD(v1596) = v1596 + 1;
        }
        else
        {
          v468 = -1073741811;
        }
        if ( v468 < 0 )
          goto LABEL_683;
LABEL_665:
        if ( v38 )
        {
          if ( !v1597 )
          {
            if ( (int)RtlUIntAdd(v52, v38, (int *)&v1566) < 0 )
              goto LABEL_683;
            v1712 = v1566;
            if ( (int)RtlUIntAdd(HIDWORD(v1596), v1566, (int *)&v1596 + 1) < 0 )
              goto LABEL_683;
            v54 = v1596 + 1;
            LODWORD(v1596) = v1596 + 1;
            goto LABEL_680;
          }
          v472 = (int *)v1597;
          v1567 = (size_t)v1597;
          if ( v54 )
          {
            while ( (int)RtlUIntAdd(4u, *v472, (int *)&v1566) >= 0 )
            {
              v1712 = v1566;
              if ( (int)RtlULongLongAdd(v473, (unsigned int)v1566, &v1567) < 0 )
                break;
              v472 = (int *)v1567;
              if ( v475 + 1 >= v474 )
                goto LABEL_674;
            }
            goto LABEL_683;
          }
LABEL_674:
          v476 = RtlULongLongAdd((unsigned __int64)v472, 4LL, (unsigned __int64 *)&v1605);
          if ( v476 < 0 || (char *)v477 + v38 + 4 > (char *)v1597 + HIDWORD(v1596) )
            goto LABEL_683;
          v478 = v1605;
          *v477 = v38;
          memcpy_0(v478, v37, v38);
          v54 = v1596 + 1;
          LODWORD(v1596) = v1596 + 1;
        }
        else
        {
          v476 = -1073741811;
        }
        if ( v476 < 0 )
          goto LABEL_683;
        v471 = 4;
LABEL_680:
        v1769 = v1768;
        if ( v1597 )
        {
          v489 = (int *)v1597;
          v1567 = (size_t)v1597;
          if ( v54 )
          {
            while ( (int)RtlUIntAdd(4u, *v489, (int *)&v1566) >= 0 )
            {
              v1713 = v1566;
              if ( (int)RtlULongLongAdd(v490, (unsigned int)v1566, &v1567) < 0 )
                break;
              v489 = (int *)v1567;
              if ( v492 + 1 >= v491 )
                goto LABEL_702;
            }
            goto LABEL_683;
          }
LABEL_702:
          if ( (int)RtlULongLongAdd((unsigned __int64)v489, 4LL, (unsigned __int64 *)&v1605) < 0
            || v493 + 3 > (_DWORD *)((char *)v1597 + HIDWORD(v1596)) )
          {
            goto LABEL_683;
          }
          v494 = v1605;
          *v493 = 8;
          *v494 = v1769;
        }
        else
        {
          if ( (int)RtlUIntAdd(v471, 8, (int *)&v1566) < 0 )
            goto LABEL_683;
          v1713 = v1566;
          if ( (int)RtlUIntAdd(HIDWORD(v1596), v1566, (int *)&v1596 + 1) < 0 )
            goto LABEL_683;
        }
        LODWORD(v1596) = v1596 + 1;
        if ( (int)RtlUIntAdd(v479, v479, (int *)&v1566) >= 0 )
        {
          v1714 = v1566;
          LODWORD(v1561) = v1566;
          if ( (int)RtlUIntAdd(v495, 8, (int *)&v1566) >= 0 )
          {
            v1714 = v1566;
            if ( (int)RtlUIntAdd(v496, v1566, (int *)&v1561) >= 0 )
            {
              v497 = 0LL;
              v1599 = 0LL;
              v498 = 0;
              v1673 = 0LL;
              v1834 = 0LL;
              v499 = 0;
              LODWORD(v1568) = 0;
              v1606 = 0LL;
              v1602 = 0;
              v1567 = 0LL;
              pcchLength = 0LL;
              v1639 = 0;
              v1739 = __rdtsc();
              v1612 = 8;
              v500 = RtlUIntAdd(8u, SHIDWORD(v1596), (int *)&v1612);
              if ( v500 >= 0 )
              {
                v501 = (v1612 + 7) & 0xFFFFFFF8;
                if ( v501 >= v1612 )
                {
                  v1612 = (v1612 + 7) & 0xFFFFFFF8;
                  v502 = v501;
                  v503 = GetProcessHeap();
                  v504 = (unsigned __int8 *)HeapAlloc(v503, 8u, v502);
                  if ( v504 )
                  {
                    v1588 = (SIZE_T)v504;
                    *(_DWORD *)v504 = v1596;
                    v500 = RtlULongLongAdd((unsigned __int64)v504, 4LL, &v1588);
                    if ( v500 >= 0 )
                    {
                      v506 = v1588;
                      *(_DWORD *)v1588 = HIDWORD(v1596);
                      v500 = RtlULongLongAdd(v506, v505, &v1588);
                      if ( v500 >= 0 )
                      {
                        *(_QWORD *)&v504[v1612 - 8] = v1739;
                        memcpy_0((void *)v1588, v1597, HIDWORD(v1596));
                        v498 = v1612;
                        v497 = (char *)v504;
                        v1599 = v504;
                        v504 = 0LL;
                      }
                    }
                    if ( v504 )
                    {
                      v507 = GetProcessHeap();
                      HeapFree(v507, 0, v504);
                    }
                  }
                  else
                  {
                    v500 = -1073741801;
                  }
                }
                else
                {
                  v500 = -1073741675;
                }
              }
              v508 = v500 | 0x10000000;
              if ( v508 < 0 )
                goto LABEL_1048;
              v1771 = 0LL;
              v509 = 0LL;
              v1772 = 0LL;
              v1773 = 0LL;
              v1774 = 0LL;
              v1707 = 0LL;
              v1770 = 0LL;
              if ( v497 )
              {
                v511 = v498;
                v1598 = v498;
                if ( v498
                  && (v512 = DirectUI::HAlloc((DirectUI *)(v498 + 8LL)), v1588 = (SIZE_T)v512, (v513 = v512) != 0LL) )
                {
                  v514 = 0;
                  v515 = 0LL;
                  v1562 = 0;
                  do
                    v514 ^= v497[v515++];
                  while ( v515 < v498 );
                  v1562 = v514;
                  v1587 = 0;
                  m = (LPVOID)0xC81ECB17B1B54A58LL;
                  v516 = -1;
                  v1578 = -1;
                  LODWORD(dwBytes) = 0;
                  v517 = v497;
                  v518 = v512;
                  v519 = 0;
                  v520 = 0;
                  v521 = v511 & 7;
                  if ( (v511 & 7) != 0 )
                  {
                    LODWORD(dwBytes) = 0;
                    v522 = 0;
                    v523 = 0;
                    v524 = 56;
                    do
                    {
                      v525 = (unsigned __int8)*v517;
                      v1604 = v517 + 1;
                      if ( v523 >= 4 )
                        v520 |= v525 << v524;
                      else
                        v522 |= v525 << (v524 - 32);
                      ++v523;
                      v524 -= 8;
                      v517 = v1604;
                    }
                    while ( v523 < v521 );
                    LODWORD(dwBytes) = v522;
                    v519 = v522 ^ 0xB17A307A;
                    v526 = v520 ^ 0x42F6B18D;
                    v1587 = v522 ^ 0xB17A307A;
                    v527 = 0;
                    v1578 = v520 ^ 0x42F6B18D;
                    if ( (v511 & 7) != 0 )
                    {
                      do
                      {
                        if ( v527 >= 4 )
                        {
                          v526 = __ROL4__(v526, 8);
                          *v518 = v526;
                        }
                        else
                        {
                          v519 = __ROL4__(v519, 8);
                          *v518 = v519;
                        }
                        ++v527;
                        ++v518;
                      }
                      while ( v527 < v521 );
                      v519 = v1587;
                      v526 = v1578;
                    }
                    v528 = v521 - 4;
                    if ( v528 <= 0 )
                    {
                      v516 = 0;
                      v1578 = 0;
                      if ( v528 < 0 )
                      {
                        v519 = v519 >> (-8 * v528) << (-8 * v528);
                        v1587 = v519;
                      }
                    }
                    else
                    {
                      v516 = v526 >> (8 * (4 - v528)) << (8 * (4 - v528));
                      v1578 = v516;
                    }
                  }
                  v529 = v511 >> 3;
                  if ( v511 >> 3 )
                  {
                    v530 = HIDWORD(m);
                    v531 = v518 + 7;
                    v532 = dwBytes;
                    v533 = (unsigned __int8 *)(v517 + 2);
                    v534 = WORD2(m);
                    v535 = HIWORD(HIDWORD(m));
                    do
                    {
                      v536 = *(v533 - 1) | (*(v533 - 2) << 8);
                      v537 = v533[2] << 8;
                      v538 = *v533;
                      v533 += 8;
                      v539 = *(v533 - 7) | ((v538 | (v536 << 8)) << 8);
                      v540 = *(v533 - 3) | ((*(v533 - 4) | ((*(v533 - 5) | v537) << 8)) << 8);
                      v541 = v540 ^ v516;
                      v542 = v530 ^ v519 ^ v539 ^ (v541 - 19032);
                      v543 = (__ROR4__(v542, 7) + WORD1(m) * __ROR4__(v519 ^ v539 ^ (v541 - 19032), 15)) ^ v541;
                      v544 = (v534 * __ROR4__(v543 - 1313519016, 9) - __ROR4__(v543, 10)) ^ v542;
                      v545 = (__ROL4__(v544, 5) + v535 * __ROL4__(v534 ^ v544, 4)) ^ v543;
                      v546 = (HIDWORD(m) - (v545 ^ 0xB1B54A58)) ^ v544;
                      v547 = (WORD1(m) * (v546 - 19032) - (v546 >> 6)) ^ v545;
                      v548 = (19032 * (v534 ^ __ROR4__(v547, 15))) ^ v546;
                      v549 = (v534 * (v535 + __ROR4__(~v548, 3))) ^ v547;
                      v550 = (v549 - HIDWORD(m) - 19032) ^ v548;
                      v551 = (WORD1(m) * (v535 ^ v550)) ^ __ROR4__(v550, 10) ^ v549;
                      v552 = __ROR4__(v551, 3) ^ (v534 * __ROL4__(v551 ^ 0x4A58, 6)) ^ v550;
                      v553 = (19032 * (__ROR4__(v552, 15) - v535)) ^ v551;
                      v554 = (v553 >> 15) ^ (19032 * __ROL4__(v553 - v534, 3)) ^ (v553 >> 1) ^ (19032 * (v535 ^ v553)) ^ v552;
                      v555 = (WORD1(m) * (v554 - v534) - (v554 >> 13)) ^ v553;
                      v556 = __ROR4__(v555, 11) ^ (v534 * __ROR4__(-1313519016 - v555, 9)) ^ v554;
                      v557 = (v556 - v535 + 1313519016) ^ v555;
                      v558 = (19032 * (WORD1(m) ^ v557) - __ROR4__(v557, 7)) ^ v556;
                      v559 = (WORD1(m) * __ROL4__(v535 ^ v558, 4) - __ROR4__(v558, 16)) ^ v557;
                      v560 = (__ROR4__(v559, 4) + v534 * __ROR4__(-1313519016 - v559, 10)) ^ v558;
                      v561 = __ROR4__(v560, 9) ^ (v535 * __ROR4__(v560 + 1313519016, 4)) ^ v559;
                      v562 = (19032 * __ROL4__(HIDWORD(m) ^ v561, 8) - __ROL4__(v561, 2)) ^ v560;
                      v563 = (WORD1(m) * __ROR4__(HIDWORD(m) - v562, 11) - __ROR4__(v562, 12)) ^ v561;
                      v530 = HIDWORD(m);
                      v564 = (v563 >> 8) ^ (v534 * (WORD1(m) ^ v563)) ^ v562;
                      v1587 = v532 ^ v564;
                      v532 = v539;
                      v1578 = v563 ^ v564 ^ HIDWORD(m) ^ v520 ^ 0xB1B54A58;
                      v520 = v540;
                      *(v531 - 4) = v1587;
                      v1587 = __ROR4__(v1587, 8);
                      *v531 = v1578;
                      v531 += 8;
                      v1578 = __ROR4__(v1578, 8);
                      *(v531 - 13) = v1587;
                      v1587 = __ROR4__(v1587, 8);
                      *(v531 - 9) = v1578;
                      v1578 = __ROR4__(v1578, 8);
                      *(v531 - 14) = v1587;
                      v1587 = __ROR4__(v1587, 8);
                      *(v531 - 10) = v1578;
                      v1578 = __ROR4__(v1578, 8);
                      *(v531 - 15) = v1587;
                      *(v531 - 11) = v1578;
                      v519 = __ROR4__(v1587, 8);
                      v516 = __ROR4__(v1578, 8);
                      v1587 = v519;
                      v1578 = v516;
                      --v529;
                    }
                    while ( v529 );
                    v514 = v1562;
                    v2 = 0;
                    v511 = v1598;
                    v509 = 0LL;
                    v513 = (char *)v1588;
                  }
                  v565 = v511 + 8;
                  *(_QWORD *)&v513[v511] = v514;
                  v1707 = v513;
                  v1770 = v511 + 8;
                  v1771 = &qword_1805F9888;
                  v1772 = 8LL;
                  v1774 = 160LL;
                  v1773 = xmmword_1805F97E0;
                  v566 = GetProcessHeap();
                  v567 = HeapAlloc(v566, 8u, 0x30uLL);
                  v568 = v567;
                  if ( v567 )
                  {
                    *v567 = v565;
                    v569 = GetProcessHeap();
                    v570 = HeapAlloc(v569, 8u, v565);
                    if ( !v570 )
                      goto LABEL_748;
                    *((_QWORD *)v568 + 1) = v570;
                    memcpy_0(v570, v513, v565);
                    v568[4] = 160;
                    v571 = GetProcessHeap();
                    v572 = HeapAlloc(v571, 8u, 0xA0uLL);
                    if ( !v572 )
                      goto LABEL_748;
                    *((_QWORD *)v568 + 3) = v572;
                    *v572 = xmmword_1805F97E0[0];
                    v572[1] = xmmword_1805F97E0[1];
                    v572[2] = xmmword_1805F97E0[2];
                    v572[3] = xmmword_1805F97E0[3];
                    v572[4] = xmmword_1805F97E0[4];
                    v572[5] = xmmword_1805F97E0[5];
                    v572[6] = xmmword_1805F97E0[6];
                    v572[7] = xmmword_1805F97E0[7];
                    v572[8] = xmmword_1805F97E0[8];
                    v572[9] = xmmword_1805F97E0[9];
                    v568[8] = 8;
                    v573 = GetProcessHeap();
                    v574 = HeapAlloc(v573, 8u, 8uLL);
                    if ( v574 )
                    {
                      *((_QWORD *)v568 + 5) = v574;
                      v509 = v568;
                      *v574 = qword_1805F9888;
                      v510 = 0;
                      v568 = 0LL;
                    }
                    else
                    {
LABEL_748:
                      v510 = -1073741801;
                    }
                    if ( v568 )
                    {
                      v575 = (void *)*((_QWORD *)v568 + 1);
                      if ( v575 )
                      {
                        v576 = GetProcessHeap();
                        HeapFree(v576, 0, v575);
                        *((_QWORD *)v568 + 1) = 0LL;
                      }
                      v577 = (void *)*((_QWORD *)v568 + 3);
                      if ( v577 )
                      {
                        v578 = GetProcessHeap();
                        HeapFree(v578, 0, v577);
                        *((_QWORD *)v568 + 3) = 0LL;
                      }
                      v579 = (void *)*((_QWORD *)v568 + 5);
                      if ( v579 )
                      {
                        v580 = GetProcessHeap();
                        HeapFree(v580, 0, v579);
                        *((_QWORD *)v568 + 5) = 0LL;
                      }
                      v581 = GetProcessHeap();
                      HeapFree(v581, 0, v568);
                    }
                  }
                  else
                  {
                    v510 = -1073741801;
                  }
                  if ( v510 >= 0 )
                  {
                    v1673 = v509;
                    v509 = 0LL;
                  }
                }
                else
                {
                  v510 = -1073741823;
                }
                v582 = v1707;
                if ( v1707 )
                {
                  v583 = GetProcessHeap();
                  HeapFree(v583, 0, v582);
                  v1707 = 0LL;
                }
                if ( v509 )
                {
                  v584 = (void *)v509[1];
                  if ( v584 )
                  {
                    v585 = GetProcessHeap();
                    HeapFree(v585, 0, v584);
                    v509[1] = 0LL;
                  }
                  v586 = (void *)v509[3];
                  if ( v586 )
                  {
                    v587 = GetProcessHeap();
                    HeapFree(v587, 0, v586);
                    v509[3] = 0LL;
                  }
                  v588 = (void *)v509[5];
                  if ( v588 )
                  {
                    v589 = GetProcessHeap();
                    HeapFree(v589, 0, v588);
                    v509[5] = 0LL;
                  }
                  v590 = GetProcessHeap();
                  HeapFree(v590, 0, v509);
                }
                v499 = v1568;
              }
              else
              {
                v510 = -1073741811;
              }
              v508 = v510 | 0x10000000;
              if ( v508 < 0 )
              {
LABEL_1048:
                v597 = 0LL;
                goto LABEL_865;
              }
              v591 = (const void **)v1673;
              LODWORD(dwBytes) = 4;
              v592 = RtlUIntAdd(4u, *(_DWORD *)v1673, (int *)&dwBytes);
              if ( v592 < 0
                || (v592 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v592 < 0)
                || (v592 = RtlUIntAdd(dwBytes, *((_DWORD *)v591 + 4), (int *)&dwBytes), v592 < 0)
                || (v592 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v592 < 0) )
              {
                v593 = v1636;
              }
              else
              {
                v592 = RtlUIntAdd(dwBytes, *((_DWORD *)v591 + 8), (int *)&dwBytes);
                v593 = v1636;
                if ( v592 >= 0 )
                  v593 = dwBytes;
                v1636 = v593;
              }
              if ( v592 >= 0 )
              {
                v594 = v593;
                v595 = GetProcessHeap();
                v596 = HeapAlloc(v595, 8u, v594);
                if ( v596 )
                {
                  *v596 = *(_DWORD *)v591;
                  v1565 = v596;
                  v592 = RtlULongLongAdd((unsigned __int64)v596, 4LL, (unsigned __int64 *)&v1565);
                  if ( v592 < 0 )
                    goto LABEL_798;
                  memcpy_0(v1565, v591[1], *(unsigned int *)v591);
                  v592 = RtlULongLongAdd((unsigned __int64)v1565, *(unsigned int *)v591, (unsigned __int64 *)&v1565);
                  if ( v592 < 0 )
                    goto LABEL_798;
                  v602 = v1565;
                  *(_DWORD *)v1565 = *((_DWORD *)v591 + 4);
                  v592 = RtlULongLongAdd((unsigned __int64)v602, 4LL, (unsigned __int64 *)&v1565);
                  if ( v592 < 0
                    || (memcpy_0(v1565, v591[3], *((unsigned int *)v591 + 4)),
                        v592 = RtlULongLongAdd(
                                 (unsigned __int64)v1565,
                                 *((unsigned int *)v591 + 4),
                                 (unsigned __int64 *)&v1565),
                        v592 < 0)
                    || (v603 = v1565,
                        *(_DWORD *)v1565 = *((_DWORD *)v591 + 8),
                        v592 = RtlULongLongAdd((unsigned __int64)v603, 4LL, (unsigned __int64 *)&v1565),
                        v592 < 0)
                    || (memcpy_0(v1565, v591[5], *((unsigned int *)v591 + 8)),
                        v592 = RtlULongLongAdd(
                                 (unsigned __int64)v1565,
                                 *((unsigned int *)v591 + 8),
                                 (unsigned __int64 *)&v1565),
                        v592 < 0) )
                  {
LABEL_798:
                    v597 = 0LL;
                  }
                  else
                  {
                    v499 = v1636;
                    v597 = v596;
                    v1834 = (unsigned __int64)v596;
                    v596 = 0LL;
                  }
                  if ( v596 )
                  {
                    v604 = GetProcessHeap();
                    HeapFree(v604, 0, v596);
                  }
                  goto LABEL_787;
                }
                v592 = -1073741801;
              }
              v597 = 0LL;
LABEL_787:
              v508 = v592 | 0x10000000;
              if ( v508 < 0 )
              {
LABEL_865:
                v632 = v1599;
                if ( v1599 )
                {
                  v633 = GetProcessHeap();
                  HeapFree(v633, 0, v632);
                }
                v634 = v1673;
                if ( v1673 )
                {
                  v635 = (void *)*((_QWORD *)v1673 + 1);
                  if ( v635 )
                  {
                    v636 = GetProcessHeap();
                    HeapFree(v636, 0, v635);
                    v634[1] = 0LL;
                  }
                  v637 = (void *)v634[3];
                  if ( v637 )
                  {
                    v638 = GetProcessHeap();
                    HeapFree(v638, 0, v637);
                    v634[3] = 0LL;
                  }
                  v639 = (void *)v634[5];
                  if ( v639 )
                  {
                    v640 = GetProcessHeap();
                    HeapFree(v640, 0, v639);
                    v634[5] = 0LL;
                  }
                  v641 = GetProcessHeap();
                  HeapFree(v641, 0, v634);
                  v1673 = 0LL;
                }
                if ( v597 )
                {
                  v642 = GetProcessHeap();
                  HeapFree(v642, 0, v597);
                }
                v643 = v1606;
                if ( v1606 )
                {
                  v644 = GetProcessHeap();
                  HeapFree(v644, 0, v643);
                }
                v645 = (_QWORD *)v1567;
                if ( v1567 )
                {
                  v646 = *(void **)(v1567 + 8);
                  if ( v646 )
                  {
                    v647 = GetProcessHeap();
                    HeapFree(v647, 0, v646);
                    v645[1] = 0LL;
                  }
                  v648 = (void *)v645[3];
                  if ( v648 )
                  {
                    v649 = GetProcessHeap();
                    HeapFree(v649, 0, v648);
                    v645[3] = 0LL;
                  }
                  v650 = (void *)v645[5];
                  if ( v650 )
                  {
                    v651 = GetProcessHeap();
                    HeapFree(v651, 0, v650);
                    v645[5] = 0LL;
                  }
                  v652 = GetProcessHeap();
                  HeapFree(v652, 0, v645);
                }
                v653 = (void *)pcchLength;
                if ( pcchLength )
                {
                  v654 = GetProcessHeap();
                  HeapFree(v654, 0, v653);
                }
                if ( v508 >= 0 )
                {
                  if ( (_DWORD)v1669 )
                  {
                    v655 = (unsigned int *)v1670;
                    if ( v1670 )
                    {
                      pcchLength = (size_t)v1670;
                      if ( (int)RtlULongLongAdd((unsigned __int64)v1670, 4LL, &pcchLength) >= 0 )
                      {
                        v659 = (int *)pcchLength;
                        v1742 = v656;
                        if ( !v656 )
                          v659 = 0LL;
                        v1829 = v659;
                        if ( v656 == (_DWORD)v658 )
                        {
                          v1718 = *v659;
                          if ( v1718 >= 0 && v657 > 1 )
                          {
                            for ( m = v655;
                                  (int)RtlULongLongAdd((unsigned __int64)v655, v658, (unsigned __int64 *)&m) >= 0
                               && (int)RtlULongLongAdd((unsigned __int64)m, *v655, (unsigned __int64 *)&m) >= 0;
                                  v655 = (unsigned int *)m )
                            {
                              if ( v660 != -1 )
                              {
                                if ( (int)RtlULongLongAdd((unsigned __int64)m, v658, (unsigned __int64 *)&m) >= 0 )
                                {
                                  v782 = m;
                                  v1743 = v781;
                                  if ( !v781 )
                                    v782 = 0LL;
                                  v1830 = v782;
                                  if ( v781 == 8 )
                                    v1824 = *v782;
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
                v29 = v1564;
                v30 = (void *)j;
                goto LABEL_684;
              }
              v1775 = 0LL;
              v1715 = 0;
              v598 = 0;
              v1776 = 0LL;
              v1716 = 0;
              v1637 = 8;
              v599 = RtlUIntAdd(8u, v1561, (int *)&v1637);
              v508 = v599 | 0x10000000;
              if ( v599 >= 0 )
              {
                v601 = (v1637 + 7) & 0xFFFFFFF8;
                if ( v601 >= v1637 )
                {
                  v1653 = (v1637 + 7) & 0xFFFFFFF8;
                  v605 = RtlUIntAdd(v601, v600, (int *)&v1653);
                  v606 = v1654;
                  v508 = v605;
                  if ( v605 >= 0 )
                    v606 = v1653;
                  v1654 = v606;
                }
                else
                {
                  v508 = -1073741675;
                }
                if ( v508 < 0 )
                  goto LABEL_865;
                if ( !v1597 || (unsigned int)v1596 <= 1 )
                  goto LABEL_806;
                v607 = (unsigned int *)v1597;
                m = v1597;
                while ( 1 )
                {
                  v608 = *v607;
                  v508 = RtlULongLongAdd((unsigned __int64)v607, 4LL, (unsigned __int64 *)&m);
                  if ( v508 < 0 )
                    break;
                  v508 = RtlULongLongAdd((unsigned __int64)m, v608, (unsigned __int64 *)&m);
                  if ( v508 < 0 )
                    break;
                  v607 = (unsigned int *)m;
                  if ( v609 != -1 )
                  {
                    v508 = RtlULongLongAdd((unsigned __int64)m, 4LL, (unsigned __int64 *)&m);
                    if ( v508 >= 0 )
                    {
                      v611 = m;
                      v1715 = v610;
                      if ( !v610 )
                        v611 = 0LL;
                      v1775 = v611;
                    }
                    break;
                  }
                }
                if ( v508 < 0 )
                  goto LABEL_865;
                if ( (unsigned int)v1596 > 2 )
                {
                  v612 = (unsigned int *)v1597;
                  m = v1597;
                  while ( 1 )
                  {
                    v613 = *v612;
                    v508 = RtlULongLongAdd((unsigned __int64)v612, 4LL, (unsigned __int64 *)&m);
                    if ( v508 < 0 )
                      break;
                    v508 = RtlULongLongAdd((unsigned __int64)m, v613, (unsigned __int64 *)&m);
                    if ( v508 < 0 )
                      break;
                    v612 = (unsigned int *)m;
                    if ( (unsigned int)(v615 + 1) >= 2 )
                    {
                      v508 = RtlULongLongAdd((unsigned __int64)m, 4LL, (unsigned __int64 *)&m);
                      if ( v508 >= 0 )
                      {
                        v617 = m;
                        v598 = v616;
                        v1716 = v616;
                        if ( !v616 )
                          v617 = 0LL;
                        v1776 = v617;
                      }
                      break;
                    }
                  }
                  if ( v508 < 0 )
                    goto LABEL_865;
                  LODWORD(dwBytes) = 4;
                  v508 = RtlUIntAdd(4u, v614, (int *)&dwBytes);
                  if ( v508 < 0
                    || (v508 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v508 < 0)
                    || (v508 = RtlUIntAdd(dwBytes, v618, (int *)&dwBytes), v508 < 0)
                    || (v508 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v508 < 0) )
                  {
                    v619 = v1655;
                  }
                  else
                  {
                    v508 = RtlUIntAdd(dwBytes, v598, (int *)&dwBytes);
                    v619 = v1655;
                    if ( v508 >= 0 )
                      v619 = dwBytes;
                    v1655 = v619;
                  }
                  if ( v508 < 0 )
                    goto LABEL_865;
                  if ( v619 > 0x400000 )
                  {
                    v508 = -2147418113;
                    goto LABEL_865;
                  }
                  v1602 = v619;
                }
                else
                {
LABEL_806:
                  v508 = -1073741811;
                }
              }
              if ( v508 < 0 )
                goto LABEL_865;
              v620 = v1602;
              v621 = GetProcessHeap();
              v622 = (unsigned int *)HeapAlloc(v621, 8u, v620);
              v623 = v622;
              if ( !v622 )
              {
                v508 = -805306345;
                goto LABEL_865;
              }
              v1606 = v622;
              v624 = (void *)v1834;
              if ( !v1834 )
              {
                v508 = -2147024809;
LABEL_856:
                v597 = v624;
                goto LABEL_865;
              }
              v1820 = v1602;
              v1818[0] = v1834;
              v1819 = v499;
              v1818[1] = v622;
              if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                && (v627 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
              {
                v628 = ((__int64 (__fastcall *)(__int64, _QWORD *))v627)(134LL, v1818);
                v626 = v1602;
                v508 = v628 | 0x10000000;
                if ( v628 >= 0 )
                  v626 = v1820;
                v1602 = v626;
              }
              else
              {
                v625 = GetLastError();
                v508 = v625;
                if ( v625 > 0 )
                  v508 = (unsigned __int16)v625 | 0x80070000;
                if ( v508 >= 0 )
                  v508 = -2147467259;
                v626 = v1602;
              }
              if ( v508 == -805306333 )
              {
                v508 = -2147024774;
                goto LABEL_856;
              }
              if ( v508 < 0 )
                goto LABEL_856;
              v1598 = 0LL;
              if ( v626 >= 4 )
              {
                v661 = *v623;
                v662 = -1LL;
                v663 = -1LL;
                if ( v623 + 1 >= v623 )
                  v663 = (unsigned __int64)(v623 + 1);
                v629 = v623 + 1 < v623 ? 0xC0000095 : 0;
                if ( v623 + 1 < v623 )
                  goto LABEL_860;
                if ( v626 - 4 >= (unsigned int)v661 )
                {
                  v664 = -1LL;
                  if ( v663 + v661 >= v663 )
                    v664 = v663 + v661;
                  v629 = v663 + v661 < v663 ? 0xC0000095 : 0;
                  if ( v663 + v661 < v663 )
                    goto LABEL_860;
                  v665 = -1;
                  if ( (unsigned int)v661 < 0xFFFFFFFC )
                    v665 = v661 + 4;
                  v629 = (unsigned int)v661 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                  if ( (unsigned int)(v661 + 4) < 4 )
                    goto LABEL_860;
                  if ( v626 - v665 >= 4 )
                  {
                    v666 = *(unsigned int *)v664;
                    v667 = -1LL;
                    if ( v664 + 4 >= v664 )
                      v667 = v664 + 4;
                    v629 = v664 + 4 < v664 ? 0xC0000095 : 0;
                    if ( v664 + 4 < v664 )
                      goto LABEL_860;
                    v668 = v665 + 4;
                    v669 = -1;
                    if ( v665 + 4 >= v665 )
                      v669 = v665 + 4;
                    v629 = v668 < v665 ? 0xC0000095 : 0;
                    if ( v668 < v665 )
                      goto LABEL_860;
                    if ( v626 - v669 >= (unsigned int)v666 )
                    {
                      if ( v667 + v666 >= v667 )
                        v662 = v667 + v666;
                      v629 = v667 + v666 < v667 ? 0xC0000095 : 0;
                      if ( v667 + v666 < v667 )
                        goto LABEL_860;
                      v670 = v666 + v669;
                      v671 = -1;
                      if ( (unsigned int)v666 + v669 >= v669 )
                        v671 = v666 + v669;
                      v629 = v670 < v669 ? 0xC0000095 : 0;
                      if ( v670 < v669 )
                        goto LABEL_860;
                      if ( v626 - v671 >= 4 )
                      {
                        v672 = *(_DWORD *)v662;
                        v673 = -1LL;
                        LODWORD(v1566) = *(_DWORD *)v662;
                        if ( v662 + 4 >= v662 )
                          v673 = v662 + 4;
                        v629 = v662 + 4 < v662 ? 0xC0000095 : 0;
                        v1604 = (char *)v673;
                        if ( v662 + 4 < v662 )
                          goto LABEL_860;
                        v674 = v671 + 4;
                        v675 = -1;
                        if ( v671 + 4 >= v671 )
                          v675 = v671 + 4;
                        v629 = v674 < v671 ? 0xC0000095 : 0;
                        if ( v674 < v671 )
                          goto LABEL_860;
                        if ( v626 - v675 >= v672 )
                        {
                          v676 = v672 + v675;
                          v677 = -1;
                          if ( v672 + v675 >= v675 )
                            v677 = v672 + v675;
                          v629 = v676 < v675 ? 0xC0000095 : 0;
                          if ( v676 < v675 )
                            goto LABEL_860;
                          if ( v626 == v677 && (unsigned int)v661 + v672 + (_DWORD)v666 + 12LL == v626 )
                          {
                            v678 = GetProcessHeap();
                            v679 = HeapAlloc(v678, 8u, 0x30uLL);
                            v680 = (size_t)v679;
                            if ( !v679 )
                            {
                              v629 = -1073741801;
LABEL_964:
                              v630 = (unsigned int *)v1598;
                              v697 = 0LL;
                              if ( v629 < 0 )
                              {
                                v697 = (_QWORD *)v1598;
                                v630 = 0LL;
                              }
                              v1567 = (size_t)v630;
                              if ( v697 )
                              {
                                v698 = (void *)v697[1];
                                if ( v698 )
                                {
                                  v699 = GetProcessHeap();
                                  HeapFree(v699, 0, v698);
                                  v697[1] = 0LL;
                                }
                                v700 = (void *)v697[3];
                                if ( v700 )
                                {
                                  v701 = GetProcessHeap();
                                  HeapFree(v701, 0, v700);
                                  v697[3] = 0LL;
                                }
                                v702 = (void *)v697[5];
                                if ( v702 )
                                {
                                  v703 = GetProcessHeap();
                                  HeapFree(v703, 0, v702);
                                  v697[5] = 0LL;
                                }
                                v704 = GetProcessHeap();
                                HeapFree(v704, 0, v697);
                                v630 = (unsigned int *)v1567;
                              }
LABEL_861:
                              v508 = v629 | 0x10000000;
                              if ( v508 >= 0 )
                              {
                                v1648 = 0LL;
                                v631 = 0LL;
                                v1740 = 0LL;
                                if ( v630 )
                                {
                                  v705 = *((_QWORD *)v630 + 1);
                                  v1588 = v705;
                                  if ( v705 )
                                  {
                                    if ( *v630 )
                                    {
                                      v706 = *v630;
                                      v1563 = 0;
                                      if ( !v706 )
                                        goto LABEL_1010;
                                      v707 = (DirectUI *)(v706 - 8);
                                      v1604 = (char *)v707;
                                      v1598 = (size_t)DirectUI::HAlloc(v707);
                                      v709 = (DirectUI *)v1598;
                                      if ( !v1598 )
                                      {
                                        v631 = (unsigned int *)v1648;
                                        goto LABEL_1010;
                                      }
                                      LOBYTE(v708) = 0;
                                      v1562 = 0;
                                      m = (LPVOID)0x7F1137FAB69605ELL;
                                      v710 = (unsigned __int8 *)v705;
                                      v711 = (_BYTE *)v1598;
                                      v712 = 0;
                                      v713 = (unsigned __int8)v707 & 7;
                                      if ( ((unsigned __int8)v707 & 7) != 0 )
                                      {
                                        v1574 = -1;
                                        v714 = 0;
                                        v1582 = 0;
                                        v715 = 0;
                                        LODWORD(v1568) = 0;
                                        v716 = 56;
                                        do
                                        {
                                          v717 = *v710;
                                          if ( v712 >= 4 )
                                            v714 |= v717 << v716;
                                          else
                                            v715 |= v717 << (v716 - 32);
                                          ++v712;
                                          v716 -= 8;
                                          ++v710;
                                        }
                                        while ( v712 < v713 );
                                        LODWORD(v1568) = v715;
                                        v712 = v715 ^ 0x92F65A5;
                                        v718 = v714 ^ 0x699A899C;
                                        v1582 = v715 ^ 0x92F65A5;
                                        v719 = 0;
                                        v1574 = v714 ^ 0x699A899C;
                                        if ( ((unsigned __int8)v707 & 7) != 0 )
                                        {
                                          do
                                          {
                                            if ( v719 >= 4 )
                                            {
                                              v718 = __ROL4__(v718, 8);
                                              *v711 = v718;
                                            }
                                            else
                                            {
                                              v712 = __ROL4__(v712, 8);
                                              *v711 = v712;
                                            }
                                            ++v719;
                                            ++v711;
                                          }
                                          while ( v719 < v713 );
                                          v712 = v1582;
                                          v718 = v1574;
                                        }
                                        v720 = v713 - 4;
                                        if ( v713 - 4 > 0 )
                                        {
                                          v721 = v718 >> (8 * (4 - v720)) << (8 * (4 - v720));
                                          v1574 = v721;
                                          goto LABEL_996;
                                        }
                                        v1574 = 0;
                                        v721 = 0;
                                        if ( v720 >= 0 )
                                        {
LABEL_996:
                                          v722 = (unsigned __int64)v707 >> 3;
                                          if ( (unsigned __int64)v707 >> 3 )
                                          {
                                            v723 = HIDWORD(m);
                                            v724 = v711 + 7;
                                            LODWORD(v708) = v1568;
                                            v725 = v710 + 2;
                                            LODWORD(dwBytes) = HIWORD(HIDWORD(m));
                                            v726 = HIDWORD(m) ^ 0xAB69605E;
                                            LODWORD(v1566) = WORD1(m);
                                            LODWORD(v1561) = WORD2(m);
                                            do
                                            {
                                              v727 = *(v725 - 1) | (*(v725 - 2) << 8);
                                              v728 = v725[2] << 8;
                                              v729 = *v725;
                                              v725 += 8;
                                              v730 = *(v725 - 7) | ((v729 | (v727 << 8)) << 8);
                                              v731 = v730 ^ v712;
                                              v732 = *(v725 - 3) | ((*(v725 - 4) | ((*(v725 - 5) | v728) << 8)) << 8);
                                              v733 = v731 ^ v732 ^ v721 ^ v726;
                                              v734 = (__ROL4__(v733, 10) + v1561 * __ROL4__(v733 + 1419157410, 5)) ^ v731;
                                              v735 = (WORD1(m) * __ROR4__(v734 + v723, 9) - __ROL4__(v734, 2)) ^ v733;
                                              v736 = (24670 * (v735 - v1561) - (v735 >> 13)) ^ v734;
                                              v737 = (dwBytes * __ROL4__(WORD1(m) ^ v736, 6) - __ROL4__(v736, 2)) ^ v735;
                                              v738 = (v723 - (v737 ^ 0xAB69605E)) ^ v736;
                                              v739 = (v1566 * (v738 ^ v1561)) ^ __ROR4__(v738, 6) ^ v737;
                                              v740 = (__ROL4__(v739, 2) + 24670 * __ROR4__(v739 + v723, 15)) ^ v738;
                                              v741 = (dwBytes * __ROR4__(v740 + 1419157410, 14) - __ROL4__(v740, 8)) ^ v739;
                                              v742 = __ROR4__(v741, 10) ^ (v1561 * __ROR4__(v741 ^ 0xAB69605E, 12)) ^ v740;
                                              v743 = (v742 >> 10) ^ (WORD1(m) * (dwBytes ^ v742)) ^ v741;
                                              v744 = (dwBytes * (__ROR4__(~v743, 5) + 24670)) ^ v742;
                                              v745 = v743 ^ (v744 - dwBytes) ^ 0xAB69605E;
                                              v746 = ((v745 >> 2) + v1561 * __ROL4__(dwBytes ^ v745, 2)) ^ v744;
                                              v747 = (__ROL4__(v746, 7) + WORD1(m) * __ROR4__(v746 - v723, 6)) ^ v745;
                                              v748 = (24670 * (v747 ^ v1561) + __ROR4__(v747, 9)) ^ v746;
                                              v749 = (__ROL4__(v748, 7) + dwBytes * __ROL4__(WORD1(m) ^ v748, 5)) ^ v747;
                                              v750 = v749 ^ v726 ^ v748;
                                              v751 = (v1561 * (__ROR4__(v750, 3) - WORD1(m))) ^ v749;
                                              v752 = (24670 * __ROR4__(v751 - v723, 1) - __ROR4__(v751, 6)) ^ v750;
                                              v753 = (__ROL4__(v752, 14) + dwBytes * __ROL4__(v752 - 1419157410, 3)) ^ v751;
                                              v754 = (v1561 * __ROL4__(v753 - 1419157410, 15) - __ROR4__(v753, 14)) ^ v752;
                                              v755 = (v754 >> 3) ^ (WORD1(m) * (v754 ^ 0x605E)) ^ v753;
                                              v1574 = v714 ^ v755;
                                              v714 = v732;
                                              v756 = (unsigned int)v708 ^ __ROL4__(v755, 2) ^ (24670
                                                                                             * __ROL4__(v723 ^ v755, 4));
                                              v708 = (void *)v730;
                                              v1582 = v756 ^ v754;
                                              *(v724 - 4) = v756 ^ v754;
                                              v1582 = __ROR4__(v1582, 8);
                                              *v724 = v1574;
                                              v724 += 8;
                                              v1574 = __ROR4__(v1574, 8);
                                              *(v724 - 13) = v1582;
                                              v1582 = __ROR4__(v1582, 8);
                                              *(v724 - 9) = v1574;
                                              v1574 = __ROR4__(v1574, 8);
                                              *(v724 - 14) = v1582;
                                              v1582 = __ROR4__(v1582, 8);
                                              *(v724 - 10) = v1574;
                                              v1574 = __ROR4__(v1574, 8);
                                              *(v724 - 15) = v1582;
                                              *(v724 - 11) = v1574;
                                              v712 = __ROR4__(v1582, 8);
                                              v721 = __ROR4__(v1574, 8);
                                              v1582 = v712;
                                              v1574 = v721;
                                              --v722;
                                            }
                                            while ( v722 );
                                            LOBYTE(v708) = v1562;
                                            v2 = 0;
                                            v707 = (DirectUI *)v1604;
                                            v709 = (DirectUI *)v1598;
                                          }
                                          v757 = 0LL;
                                          if ( v707 )
                                          {
                                            do
                                              LOBYTE(v708) = *((_BYTE *)v709 + v757++) ^ (unsigned __int8)v708;
                                            while ( v757 < (unsigned __int64)v707 );
                                          }
                                          if ( (unsigned __int8)v708 == *(_QWORD *)((char *)v707 + v1588) )
                                          {
                                            v758 = v1563;
                                            v631 = (unsigned int *)v709;
                                            v1648 = v709;
                                            v709 = 0LL;
                                            v1740 = v707;
                                          }
                                          else
                                          {
                                            v631 = (unsigned int *)v1648;
                                            v758 = -1073425151;
                                          }
                                          if ( v709 )
                                          {
                                            DirectUI::HFree(v709, v708);
                                            v631 = (unsigned int *)v1648;
                                          }
                                          if ( v758 >= 0 )
                                          {
                                            v759 = (unsigned int)v1740;
                                            v760 = v631;
                                            pcchLength = (size_t)v631;
                                            v508 = 0x10000000;
                                            v631 = 0LL;
                                            v1639 = (unsigned int)v1740;
                                            v1648 = 0LL;
                                            goto LABEL_1011;
                                          }
LABEL_1010:
                                          v759 = v1639;
                                          v508 = -805306367;
                                          v760 = 0LL;
LABEL_1011:
                                          if ( v631 )
                                          {
                                            v761 = GetProcessHeap();
                                            HeapFree(v761, 0, v631);
                                            v759 = v1639;
                                            v1648 = 0LL;
                                          }
                                          if ( v508 < 0 )
                                            goto LABEL_864;
                                          LODWORD(dwBytes) = 0;
                                          v1588 = (SIZE_T)v760;
                                          if ( v759 >= 4 )
                                          {
                                            v1563 = *v760;
                                            v762 = RtlULongLongAdd((unsigned __int64)v760, 4LL, &v1588);
                                            if ( v762 < 0 )
                                              goto LABEL_1047;
                                            v762 = RtlUIntAdd(0, v763, (int *)&dwBytes);
                                            if ( v762 < 0 )
                                              goto LABEL_1047;
                                            if ( v764 - (int)dwBytes >= v765 )
                                            {
                                              v766 = *(unsigned int *)v1588;
                                              v762 = RtlULongLongAdd(v1588, v765, &v1588);
                                              if ( v762 < 0 )
                                                goto LABEL_1047;
                                              v762 = RtlUIntAdd(dwBytes, v767, (int *)&dwBytes);
                                              if ( v762 < 0 )
                                                goto LABEL_1047;
                                              if ( v768 - (int)dwBytes >= (unsigned int)v766 )
                                              {
                                                v762 = RtlUIntAdd(dwBytes, v766, (int *)&dwBytes);
                                                if ( v762 < 0 )
                                                  goto LABEL_1047;
                                                v770 = (char *)v1588;
                                                if ( (unsigned __int64)v760 + v769 >= v1588 + v766
                                                  && (unsigned __int64)v760 + v769 - v766 - v1588 < 8 )
                                                {
                                                  v771 = 0LL;
                                                  v762 = 0;
                                                  v772 = 0;
                                                  if ( !v1588 )
                                                    goto LABEL_1036;
                                                  v762 = RtlULongLongAdd(
                                                           v1588,
                                                           (unsigned int)v766,
                                                           (unsigned __int64 *)&v1604);
                                                  if ( v762 < 0 )
                                                    goto LABEL_1044;
                                                  v774 = v1604;
                                                  if ( v770 < v1604 )
                                                  {
                                                    do
                                                    {
                                                      v762 = RtlULongLongAdd(v773, 4LL, (unsigned __int64 *)&v1604);
                                                      if ( v762 < 0 )
                                                        goto LABEL_1044;
                                                      if ( (unsigned __int64)v1604 > v776 )
                                                        goto LABEL_1039;
                                                      v777 = RtlUIntAdd(4u, *v775, (int *)&v1566);
                                                      v762 = v777;
                                                      if ( v777 >= 0 )
                                                        v779 = v1566;
                                                      v1717 = v779;
                                                      if ( v777 < 0 )
                                                        goto LABEL_1044;
                                                      v762 = RtlULongLongAdd(v778, v779, &v1598);
                                                      if ( v762 < 0 )
                                                        goto LABEL_1044;
                                                      v773 = v1598;
                                                      if ( v1598 > (unsigned __int64)v774 )
                                                        goto LABEL_1039;
                                                      ++v772;
                                                    }
                                                    while ( v1598 < (unsigned __int64)v774 );
                                                  }
                                                  if ( (char *)v773 == v774 )
                                                  {
LABEL_1036:
                                                    if ( (_DWORD)v766 )
                                                    {
                                                      v780 = GetProcessHeap();
                                                      v771 = HeapAlloc(v780, 8u, v766);
                                                      if ( !v771 )
                                                      {
                                                        v762 = -1073741801;
                                                        goto LABEL_1044;
                                                      }
                                                      v762 = 0;
                                                    }
                                                    if ( v770 )
                                                      memcpy_0(v771, v770, v766);
                                                    v1670 = v771;
                                                    v1669 = __PAIR64__(v766, v772);
LABEL_1044:
                                                    if ( v762 < 0 || v1563 == (_DWORD)v1669 )
                                                      goto LABEL_1047;
                                                    goto LABEL_1046;
                                                  }
LABEL_1039:
                                                  v762 = -1073741811;
LABEL_1047:
                                                  v508 = v762 | 0x10000000;
                                                  goto LABEL_864;
                                                }
                                              }
                                            }
                                          }
LABEL_1046:
                                          v762 = -1073741762;
                                          goto LABEL_1047;
                                        }
                                        v712 = (unsigned int)v712 >> (-8 * v720) << (-8 * v720);
                                      }
                                      else
                                      {
                                        LODWORD(v1568) = 0;
                                        v714 = -1;
                                        v721 = 0;
                                        v1574 = 0;
                                      }
                                      v1582 = v712;
                                      goto LABEL_996;
                                    }
                                  }
                                }
                                v508 = -805306355;
                              }
LABEL_864:
                              v597 = (void *)v1834;
                              goto LABEL_865;
                            }
                            if ( v663 )
                            {
                              *(_DWORD *)v679 = v661;
                              v681 = GetProcessHeap();
                              v682 = HeapAlloc(v681, 8u, v661);
                              if ( !v682 )
                              {
LABEL_944:
                                v629 = -1073741801;
                                goto LABEL_956;
                              }
                              *(_QWORD *)(v680 + 8) = v682;
                              memcpy_0(v682, (const void *)v663, v661);
                            }
                            else
                            {
                              *(_DWORD *)v679 = 0;
                              v679[1] = 0LL;
                            }
                            if ( v667 )
                            {
                              *(_DWORD *)(v680 + 16) = v666;
                              v683 = GetProcessHeap();
                              v684 = HeapAlloc(v683, 8u, v666);
                              if ( !v684 )
                                goto LABEL_944;
                              *(_QWORD *)(v680 + 24) = v684;
                              memcpy_0(v684, (const void *)v667, v666);
                            }
                            else
                            {
                              *(_DWORD *)(v680 + 16) = 0;
                              *(_QWORD *)(v680 + 24) = 0LL;
                            }
                            v685 = v1604;
                            if ( v1604 )
                            {
                              v686 = v1566;
                              *(_DWORD *)(v680 + 32) = v1566;
                              v687 = v686;
                              v688 = GetProcessHeap();
                              v689 = HeapAlloc(v688, 8u, v687);
                              if ( !v689 )
                                goto LABEL_944;
                              *(_QWORD *)(v680 + 40) = v689;
                              memcpy_0(v689, v685, v687);
                            }
                            else
                            {
                              *(_DWORD *)(v680 + 32) = 0;
                              *(_QWORD *)(v680 + 40) = 0LL;
                            }
                            v1598 = v680;
                            v629 = 0;
                            v680 = 0LL;
LABEL_956:
                            if ( v680 )
                            {
                              v690 = *(void **)(v680 + 8);
                              if ( v690 )
                              {
                                v691 = GetProcessHeap();
                                HeapFree(v691, 0, v690);
                                *(_QWORD *)(v680 + 8) = 0LL;
                              }
                              v692 = *(void **)(v680 + 24);
                              if ( v692 )
                              {
                                v693 = GetProcessHeap();
                                HeapFree(v693, 0, v692);
                                *(_QWORD *)(v680 + 24) = 0LL;
                              }
                              v694 = *(void **)(v680 + 40);
                              if ( v694 )
                              {
                                v695 = GetProcessHeap();
                                HeapFree(v695, 0, v694);
                                *(_QWORD *)(v680 + 40) = 0LL;
                              }
                              v696 = GetProcessHeap();
                              HeapFree(v696, 0, (LPVOID)v680);
                            }
                            goto LABEL_964;
                          }
                        }
                      }
                    }
                  }
                }
              }
              v629 = -1073741762;
LABEL_860:
              v630 = 0LL;
              goto LABEL_861;
            }
          }
        }
LABEL_683:
        v29 = v33;
        goto LABEL_684;
      }
      v1757 = 0LL;
      v1691 = 0;
      v1758 = 0LL;
      v1692 = 0;
      v1809 = 56;
      v1808 = 64;
      v1749 = 64;
      if ( !lpMem || v105 <= 1 )
        goto LABEL_318;
      v264 = (unsigned int *)lpMem;
      v265 = 0;
      j = (unsigned __int64)lpMem;
      while ( 1 )
      {
        v266 = *v264;
        v10 = RtlULongLongAdd((unsigned __int64)v264, 4LL, &j);
        if ( v10 < 0 )
          break;
        v10 = RtlULongLongAdd(j, v266, &j);
        if ( v10 < 0 )
          break;
        v264 = (unsigned int *)j;
        if ( ++v265 )
        {
          v268 = *(_DWORD *)j;
          v10 = RtlULongLongAdd(j, 4LL, &j);
          if ( v10 >= 0 )
          {
            v269 = j;
            v1691 = v268;
            if ( !v268 )
              v269 = 0LL;
            v1757 = v269;
          }
          break;
        }
      }
      if ( v10 < 0 )
        goto LABEL_392;
      if ( v267 > 2 )
      {
        v270 = (unsigned int *)lpMem;
        j = (unsigned __int64)lpMem;
        while ( 1 )
        {
          v271 = *v270;
          v10 = RtlULongLongAdd((unsigned __int64)v270, 4LL, &j);
          if ( v10 < 0 )
            break;
          v10 = RtlULongLongAdd(j, v271, &j);
          if ( v10 < 0 )
            break;
          v270 = (unsigned int *)j;
          if ( (unsigned int)(v274 + 1) >= 2 )
          {
            v10 = RtlULongLongAdd(j, 4LL, &j);
            if ( v10 >= 0 )
            {
              v276 = j;
              v273 = v275;
              v1692 = v275;
              if ( !v275 )
                v276 = 0LL;
              v1758 = v276;
            }
            break;
          }
        }
        if ( v10 < 0 )
          goto LABEL_392;
        v277 = -1;
        if ( v272 < 0xFFFFFFB8 )
          v277 = v272 + 72;
        v10 = v272 >= 0xFFFFFFB8 ? 0xC0000095 : 0;
        if ( v272 + 72 < 0x48 )
          goto LABEL_361;
        v278 = v277 + 4;
        v279 = -1;
        if ( v277 + 4 >= v277 )
          v279 = v277 + 4;
        v10 = v278 < v277 ? 0xC0000095 : 0;
        if ( v278 < v277 )
        {
LABEL_361:
          v282 = v1651;
        }
        else
        {
          v280 = v279 + v273;
          v281 = -1;
          if ( v279 + v273 >= v279 )
            v281 = v279 + v273;
          v10 = v280 < v279 ? 0xC0000095 : 0;
          v282 = v1651;
          if ( v280 >= v279 )
            v282 = v281;
          v1651 = v282;
        }
        if ( v10 < 0 )
          goto LABEL_392;
        if ( v282 > 0x400000 )
        {
          v10 = -2147418113;
          goto LABEL_392;
        }
        v1603 = v282;
      }
      else
      {
LABEL_318:
        v10 = -1073741811;
      }
      if ( v10 < 0 )
        goto LABEL_392;
      v283 = v1603;
      v284 = GetProcessHeap();
      v285 = (unsigned int *)HeapAlloc(v284, 8u, v283);
      v286 = v285;
      if ( !v285 )
      {
        v10 = -805306345;
        goto LABEL_392;
      }
      v1599 = v285;
      if ( !v1561 )
      {
        v10 = -2147024809;
LABEL_383:
        v260 = (void *)v1561;
        goto LABEL_392;
      }
      v1816 = v1603;
      v1814[0] = v1561;
      v1815 = v149;
      v1814[1] = v285;
      v1817 = 0;
      if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
        && (v289 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
      {
        v290 = ((__int64 (__fastcall *)(__int64, _QWORD *))v289)(134LL, v1814);
        v288 = v1603;
        v10 = v290 | 0x10000000;
        if ( v290 >= 0 )
          v288 = v1816;
        v1603 = v288;
      }
      else
      {
        v287 = GetLastError();
        v10 = v287;
        if ( v287 > 0 )
          v10 = (unsigned __int16)v287 | 0x80070000;
        if ( v10 >= 0 )
          v10 = -2147467259;
        v288 = v1603;
      }
      if ( v10 == -805306333 )
      {
        v10 = -2147024774;
        goto LABEL_383;
      }
      if ( v10 < 0 )
        goto LABEL_383;
      v1606 = 0LL;
      if ( v288 >= 4 )
      {
        v317 = *v286;
        v318 = -1LL;
        v319 = -1LL;
        if ( v286 + 1 >= v286 )
          v319 = (unsigned __int64)(v286 + 1);
        v291 = v286 + 1 < v286 ? 0xC0000095 : 0;
        if ( v286 + 1 < v286 )
          goto LABEL_387;
        if ( v288 - 4 >= (unsigned int)v317 )
        {
          v320 = -1LL;
          if ( v319 + v317 >= v319 )
            v320 = v319 + v317;
          v291 = v319 + v317 < v319 ? 0xC0000095 : 0;
          if ( v319 + v317 < v319 )
            goto LABEL_387;
          v321 = -1;
          if ( (unsigned int)v317 < 0xFFFFFFFC )
            v321 = v317 + 4;
          v291 = (unsigned int)v317 >= 0xFFFFFFFC ? 0xC0000095 : 0;
          if ( (unsigned int)(v317 + 4) < 4 )
            goto LABEL_387;
          if ( v288 - v321 >= 4 )
          {
            v322 = *(unsigned int *)v320;
            v323 = -1LL;
            if ( v320 + 4 >= v320 )
              v323 = v320 + 4;
            v291 = v320 + 4 < v320 ? 0xC0000095 : 0;
            if ( v320 + 4 < v320 )
              goto LABEL_387;
            v324 = v321 + 4;
            v325 = -1;
            if ( v321 + 4 >= v321 )
              v325 = v321 + 4;
            v291 = v324 < v321 ? 0xC0000095 : 0;
            if ( v324 < v321 )
              goto LABEL_387;
            if ( v288 - v325 >= (unsigned int)v322 )
            {
              if ( v323 + v322 >= v323 )
                v318 = v323 + v322;
              v291 = v323 + v322 < v323 ? 0xC0000095 : 0;
              if ( v323 + v322 < v323 )
                goto LABEL_387;
              v326 = v322 + v325;
              v327 = -1;
              if ( (unsigned int)v322 + v325 >= v325 )
                v327 = v322 + v325;
              v291 = v326 < v325 ? 0xC0000095 : 0;
              if ( v326 < v325 )
                goto LABEL_387;
              if ( v288 - v327 >= 4 )
              {
                v328 = *(_DWORD *)v318;
                v329 = -1LL;
                LODWORD(v1566) = *(_DWORD *)v318;
                if ( v318 + 4 >= v318 )
                  v329 = v318 + 4;
                v291 = v318 + 4 < v318 ? 0xC0000095 : 0;
                v1604 = (char *)v329;
                if ( v318 + 4 < v318 )
                  goto LABEL_387;
                v330 = v327 + 4;
                v331 = -1;
                if ( v327 + 4 >= v327 )
                  v331 = v327 + 4;
                v291 = v330 < v327 ? 0xC0000095 : 0;
                if ( v330 < v327 )
                  goto LABEL_387;
                if ( v288 - v331 >= v328 )
                {
                  v332 = v328 + v331;
                  v333 = -1;
                  if ( v328 + v331 >= v331 )
                    v333 = v328 + v331;
                  v291 = v332 < v331 ? 0xC0000095 : 0;
                  if ( v332 < v331 )
                    goto LABEL_387;
                  if ( v288 == v333 && (unsigned int)v317 + v328 + (_DWORD)v322 + 12LL == v288 )
                  {
                    v334 = GetProcessHeap();
                    v335 = HeapAlloc(v334, 8u, 0x30uLL);
                    v336 = v335;
                    if ( !v335 )
                    {
                      v291 = -1073741801;
LABEL_480:
                      v292 = v1606;
                      v353 = 0LL;
                      if ( v291 < 0 )
                      {
                        v353 = v1606;
                        v292 = 0LL;
                      }
                      m = v292;
                      if ( v353 )
                      {
                        v354 = (void *)v353[1];
                        if ( v354 )
                        {
                          v355 = GetProcessHeap();
                          HeapFree(v355, 0, v354);
                          v353[1] = 0LL;
                        }
                        v356 = (void *)v353[3];
                        if ( v356 )
                        {
                          v357 = GetProcessHeap();
                          HeapFree(v357, 0, v356);
                          v353[3] = 0LL;
                        }
                        v358 = (void *)v353[5];
                        if ( v358 )
                        {
                          v359 = GetProcessHeap();
                          HeapFree(v359, 0, v358);
                          v353[5] = 0LL;
                        }
                        v360 = GetProcessHeap();
                        HeapFree(v360, 0, v353);
                        v292 = m;
                      }
LABEL_388:
                      v10 = v291 | 0x10000000;
                      if ( v10 >= 0 )
                      {
                        v1735 = 0LL;
                        v293 = 0LL;
                        v1649 = 0LL;
                        if ( v292 )
                        {
                          v361 = (unsigned __int8 *)*((_QWORD *)v292 + 1);
                          v1606 = v361;
                          if ( v361 )
                          {
                            if ( *v292 )
                            {
                              v362 = (unsigned int)*v292;
                              v1563 = 0;
                              if ( !v362 )
                                goto LABEL_526;
                              v363 = v362 - 8;
                              v1604 = (char *)v363;
                              v364 = GetProcessHeap();
                              pcchLength = (size_t)HeapAlloc(v364, 0, v363);
                              v366 = (DirectUI *)pcchLength;
                              if ( !pcchLength )
                              {
                                v293 = v1649;
                                goto LABEL_526;
                              }
                              LOBYTE(v365) = 0;
                              v1562 = 0;
                              j = 0x7F1137FAB69605ELL;
                              v367 = v361;
                              v368 = (_BYTE *)pcchLength;
                              v369 = 0;
                              v370 = v363 & 7;
                              if ( (v363 & 7) != 0 )
                              {
                                v1573 = -1;
                                v371 = 0;
                                v1581 = 0;
                                v372 = 56;
                                do
                                {
                                  v373 = *v367;
                                  if ( (int)v293 >= 4 )
                                    v371 |= v373 << v372;
                                  else
                                    v369 |= v373 << (v372 - 32);
                                  LODWORD(v293) = v293 + 1;
                                  v372 -= 8;
                                  ++v367;
                                }
                                while ( (int)v293 < v370 );
                                LODWORD(v293) = v369 ^ 0x92F65A5;
                                v374 = v371 ^ 0x699A899C;
                                v1581 = v369 ^ 0x92F65A5;
                                v375 = 0;
                                v1573 = v371 ^ 0x699A899C;
                                if ( (v363 & 7) != 0 )
                                {
                                  do
                                  {
                                    if ( v375 >= 4 )
                                    {
                                      v374 = __ROL4__(v374, 8);
                                      *v368 = v374;
                                    }
                                    else
                                    {
                                      LODWORD(v293) = __ROL4__(v293, 8);
                                      *v368 = v293;
                                    }
                                    ++v375;
                                    ++v368;
                                  }
                                  while ( v375 < v370 );
                                  LODWORD(v293) = v1581;
                                  v374 = v1573;
                                }
                                v376 = v370 - 4;
                                if ( v370 - 4 > 0 )
                                {
                                  v377 = v374 >> (8 * (4 - v376)) << (8 * (4 - v376));
                                  v1573 = v377;
                                  goto LABEL_512;
                                }
                                v1573 = 0;
                                v377 = 0;
                                if ( v376 >= 0 )
                                {
LABEL_512:
                                  v378 = v363 >> 3;
                                  if ( v363 >> 3 )
                                  {
                                    v365 = (void *)HIDWORD(j);
                                    v379 = v368 + 7;
                                    v380 = WORD2(j);
                                    v381 = v367 + 2;
                                    LODWORD(dwBytes) = HIWORD(HIDWORD(j));
                                    LODWORD(v1566) = WORD1(j);
                                    do
                                    {
                                      v382 = *(v381 - 1) | (*(v381 - 2) << 8);
                                      v383 = v381[2] << 8;
                                      v384 = *v381;
                                      v381 += 8;
                                      v385 = *(v381 - 7) | ((v384 | (v382 << 8)) << 8);
                                      v386 = v385 ^ v293;
                                      v387 = *(v381 - 3) | ((*(v381 - 4) | ((*(v381 - 5) | v383) << 8)) << 8);
                                      v388 = (unsigned int)v365 ^ v377 ^ v387 ^ v386 ^ 0xAB69605E;
                                      v389 = (__ROL4__(v388, 10) + v380 * __ROL4__(v388 + 1419157410, 5)) ^ v386;
                                      v390 = (WORD1(j) * __ROR4__((_DWORD)v365 + v389, 9) - __ROL4__(v389, 2)) ^ v388;
                                      v391 = (24670 * (v390 - v380) - (v390 >> 13)) ^ v389;
                                      v392 = (dwBytes * __ROL4__(v391 ^ WORD1(j), 6) - __ROL4__(v391, 2)) ^ v390;
                                      v393 = ((_DWORD)v365 - (v392 ^ 0xAB69605E)) ^ v391;
                                      v394 = (v1566 * (v380 ^ v393)) ^ __ROR4__(v393, 6) ^ v392;
                                      v395 = (__ROL4__(v394, 2) + 24670 * __ROR4__((_DWORD)v365 + v394, 15)) ^ v393;
                                      v396 = (dwBytes * __ROR4__(v395 + 1419157410, 14) - __ROL4__(v395, 8)) ^ v394;
                                      v397 = __ROR4__(v396, 10) ^ (v380 * __ROR4__(v396 ^ 0xAB69605E, 12)) ^ v395;
                                      v398 = (v397 >> 10) ^ (WORD1(j) * (v397 ^ dwBytes)) ^ v396;
                                      v399 = (dwBytes * (__ROR4__(~v398, 5) + 24670)) ^ v397;
                                      v400 = v398 ^ (v399 - dwBytes) ^ 0xAB69605E;
                                      v401 = ((v400 >> 2) + v380 * __ROL4__(v400 ^ dwBytes, 2)) ^ v399;
                                      v402 = (__ROL4__(v401, 7) + WORD1(j) * __ROR4__(v401 - (_DWORD)v365, 6)) ^ v400;
                                      v403 = (24670 * (v380 ^ v402) + __ROR4__(v402, 9)) ^ v401;
                                      v404 = (__ROL4__(v403, 7) + dwBytes * __ROL4__(v403 ^ WORD1(j), 5)) ^ v402;
                                      v405 = (unsigned int)v365 ^ v403 ^ v404 ^ 0xAB69605E;
                                      v406 = (v380 * (__ROR4__(v405, 3) - WORD1(j))) ^ v404;
                                      v407 = (24670 * __ROR4__(v406 - (_DWORD)v365, 1) - __ROR4__(v406, 6)) ^ v405;
                                      v408 = (__ROL4__(v407, 14) + dwBytes * __ROL4__(v407 - 1419157410, 3)) ^ v406;
                                      v409 = (v380 * __ROL4__(v408 - 1419157410, 15) - __ROR4__(v408, 14)) ^ v407;
                                      v410 = (v409 >> 3) ^ (WORD1(j) * (v409 ^ 0x605E)) ^ v408;
                                      v1573 = v371 ^ v410;
                                      v371 = v387;
                                      v411 = v369 ^ __ROL4__(v410, 2) ^ (24670 * __ROL4__(v410 ^ (unsigned int)v365, 4));
                                      v369 = v385;
                                      v1581 = v411 ^ v409;
                                      *(v379 - 4) = v411 ^ v409;
                                      v1581 = __ROR4__(v1581, 8);
                                      *v379 = v1573;
                                      v379 += 8;
                                      v1573 = __ROR4__(v1573, 8);
                                      *(v379 - 13) = v1581;
                                      v1581 = __ROR4__(v1581, 8);
                                      *(v379 - 9) = v1573;
                                      v1573 = __ROR4__(v1573, 8);
                                      *(v379 - 14) = v1581;
                                      v1581 = __ROR4__(v1581, 8);
                                      *(v379 - 10) = v1573;
                                      v1573 = __ROR4__(v1573, 8);
                                      *(v379 - 15) = v1581;
                                      *(v379 - 11) = v1573;
                                      LODWORD(v293) = __ROR4__(v1581, 8);
                                      v377 = __ROR4__(v1573, 8);
                                      v1581 = v293;
                                      v1573 = v377;
                                      --v378;
                                    }
                                    while ( v378 );
                                    LOBYTE(v365) = v1562;
                                    v2 = 0;
                                    v363 = (SIZE_T)v1604;
                                    v366 = (DirectUI *)pcchLength;
                                  }
                                  for ( n = 0LL; n < v363; ++n )
                                    LOBYTE(v365) = *((_BYTE *)v366 + n) ^ (unsigned __int8)v365;
                                  if ( (unsigned __int8)v365 == *(_QWORD *)((char *)v1606 + v363) )
                                  {
                                    v293 = (size_t)v366;
                                    v1735 = v363;
                                    v413 = v1563;
                                    v366 = 0LL;
                                    v1649 = v293;
                                  }
                                  else
                                  {
                                    v293 = v1649;
                                    v413 = -1073425151;
                                  }
                                  if ( v366 )
                                  {
                                    DirectUI::HFree(v366, v365);
                                    v293 = v1649;
                                  }
                                  if ( v413 >= 0 )
                                  {
                                    v414 = v1735;
                                    v415 = (_DWORD *)v293;
                                    v1598 = v293;
                                    v10 = 0x10000000;
                                    v293 = 0LL;
                                    v1635 = v1735;
                                    v1649 = 0LL;
                                    goto LABEL_527;
                                  }
LABEL_526:
                                  v414 = v1635;
                                  v10 = -805306367;
                                  v415 = 0LL;
LABEL_527:
                                  if ( v293 )
                                  {
                                    v416 = GetProcessHeap();
                                    HeapFree(v416, 0, (LPVOID)v293);
                                    v414 = v1635;
                                    v1649 = 0LL;
                                  }
                                  if ( v10 < 0 )
                                    goto LABEL_391;
                                  v1588 = (SIZE_T)v415;
                                  if ( v414 >= 4 )
                                  {
                                    LODWORD(v1566) = *v415;
                                    v417 = RtlULongLongAdd((unsigned __int64)v415, 4LL, &v1588);
                                    if ( v417 < 0 )
                                      goto LABEL_563;
                                    if ( v418 - 4 >= v419 )
                                    {
                                      v420 = *(unsigned int *)v1588;
                                      v417 = RtlULongLongAdd(v1588, v419, &v1588);
                                      if ( v417 < 0 )
                                        goto LABEL_563;
                                      if ( v421 - 8 >= (unsigned int)v420 )
                                      {
                                        v417 = (unsigned int)v420 >= 0xFFFFFFF8 ? 0xC0000095 : 0;
                                        if ( (unsigned int)v420 >= 0xFFFFFFF8 )
                                          goto LABEL_563;
                                        v422 = (char *)v1588;
                                        if ( (unsigned __int64)v415 + v421 >= v1588 + v420
                                          && (unsigned __int64)v415 + v421 - v420 - v1588 < 8 )
                                        {
                                          v423 = 0LL;
                                          v417 = 0;
                                          v424 = 0;
                                          if ( !v1588 )
                                            goto LABEL_552;
                                          v417 = RtlULongLongAdd(v1588, (unsigned int)v420, (unsigned __int64 *)&v1604);
                                          if ( v417 < 0 )
                                            goto LABEL_560;
                                          v426 = v1604;
                                          if ( v422 < v1604 )
                                          {
                                            do
                                            {
                                              v417 = RtlULongLongAdd(v425, 4LL, (unsigned __int64 *)&v1604);
                                              if ( v417 < 0 )
                                                goto LABEL_560;
                                              if ( (unsigned __int64)v1604 > v429 )
                                                goto LABEL_555;
                                              v430 = -1;
                                              v431 = *v427 + 4;
                                              if ( *v427 < 0xFFFFFFFC )
                                                v430 = *v427 + 4;
                                              v417 = *v427 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                                              if ( v431 >= 4 )
                                                v428 = v430;
                                              v1693 = v428;
                                              if ( v431 < 4 )
                                                goto LABEL_560;
                                              v417 = RtlULongLongAdd((unsigned __int64)v427, v428, &pcchLength);
                                              if ( v417 < 0 )
                                                goto LABEL_560;
                                              v425 = pcchLength;
                                              if ( pcchLength > (unsigned __int64)v426 )
                                                goto LABEL_555;
                                              ++v424;
                                            }
                                            while ( pcchLength < (unsigned __int64)v426 );
                                          }
                                          if ( (char *)v425 == v426 )
                                          {
LABEL_552:
                                            if ( (_DWORD)v420 )
                                            {
                                              v432 = GetProcessHeap();
                                              v423 = HeapAlloc(v432, 8u, v420);
                                              if ( !v423 )
                                              {
                                                v417 = -1073741801;
                                                goto LABEL_560;
                                              }
                                              v417 = 0;
                                            }
                                            if ( v422 )
                                              memcpy_0(v423, v422, v420);
                                            v1618 = v423;
                                            v1617 = __PAIR64__(v420, v424);
LABEL_560:
                                            if ( v417 < 0 || (_DWORD)v1566 == (_DWORD)v1617 )
                                              goto LABEL_563;
                                            goto LABEL_562;
                                          }
LABEL_555:
                                          v417 = -1073741811;
LABEL_563:
                                          v10 = v417 | 0x10000000;
                                          goto LABEL_391;
                                        }
                                      }
                                    }
                                  }
LABEL_562:
                                  v417 = -1073741762;
                                  goto LABEL_563;
                                }
                                LODWORD(v293) = (unsigned int)v293 >> (-8 * v376) << (-8 * v376);
                              }
                              else
                              {
                                v371 = -1;
                                v1573 = 0;
                                v377 = 0;
                              }
                              v1581 = v293;
                              goto LABEL_512;
                            }
                          }
                        }
                        v10 = -805306355;
                      }
LABEL_391:
                      v260 = (void *)v1561;
                      goto LABEL_392;
                    }
                    if ( v319 )
                    {
                      *(_DWORD *)v335 = v317;
                      v337 = GetProcessHeap();
                      v338 = HeapAlloc(v337, 8u, v317);
                      if ( !v338 )
                      {
LABEL_460:
                        v291 = -1073741801;
                        goto LABEL_472;
                      }
                      v336[1] = v338;
                      memcpy_0(v338, (const void *)v319, v317);
                    }
                    else
                    {
                      *(_DWORD *)v335 = 0;
                      v335[1] = 0LL;
                    }
                    if ( v323 )
                    {
                      *((_DWORD *)v336 + 4) = v322;
                      v339 = GetProcessHeap();
                      v340 = HeapAlloc(v339, 8u, v322);
                      if ( !v340 )
                        goto LABEL_460;
                      v336[3] = v340;
                      memcpy_0(v340, (const void *)v323, v322);
                    }
                    else
                    {
                      *((_DWORD *)v336 + 4) = 0;
                      v336[3] = 0LL;
                    }
                    v341 = v1604;
                    if ( v1604 )
                    {
                      v342 = v1566;
                      *((_DWORD *)v336 + 8) = v1566;
                      v343 = v342;
                      v344 = GetProcessHeap();
                      v345 = HeapAlloc(v344, 8u, v343);
                      if ( !v345 )
                        goto LABEL_460;
                      v336[5] = v345;
                      memcpy_0(v345, v341, v343);
                    }
                    else
                    {
                      *((_DWORD *)v336 + 8) = 0;
                      v336[5] = 0LL;
                    }
                    v1606 = v336;
                    v291 = 0;
                    v336 = 0LL;
LABEL_472:
                    if ( v336 )
                    {
                      v346 = (void *)v336[1];
                      if ( v346 )
                      {
                        v347 = GetProcessHeap();
                        HeapFree(v347, 0, v346);
                        v336[1] = 0LL;
                      }
                      v348 = (void *)v336[3];
                      if ( v348 )
                      {
                        v349 = GetProcessHeap();
                        HeapFree(v349, 0, v348);
                        v336[3] = 0LL;
                      }
                      v350 = (void *)v336[5];
                      if ( v350 )
                      {
                        v351 = GetProcessHeap();
                        HeapFree(v351, 0, v350);
                        v336[5] = 0LL;
                      }
                      v352 = GetProcessHeap();
                      HeapFree(v352, 0, v336);
                    }
                    goto LABEL_480;
                  }
                }
              }
            }
          }
        }
      }
      v291 = -1073741762;
LABEL_387:
      v292 = 0LL;
      goto LABEL_388;
    }
LABEL_564:
    v260 = 0LL;
    goto LABEL_392;
  }
  return 0LL;
}
