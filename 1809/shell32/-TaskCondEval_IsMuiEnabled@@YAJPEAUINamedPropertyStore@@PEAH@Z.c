/*
 * XREFs of ?TaskCondEval_IsMuiEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1802A2300
 * Callers:
 *     <none>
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
 */

__int64 __fastcall TaskCondEval_IsMuiEnabled(struct INamedPropertyStore *a1, int *a2)
{
  int v2; // r14d
  int *v3; // rbx
  unsigned int v4; // eax
  void *v5; // r13
  void *v6; // r12
  HANDLE ProcessHeap; // rax
  void *v8; // rax
  void *v9; // rsi
  int v10; // r15d
  HANDLE v11; // rax
  void *v12; // rax
  void *v13; // rsi
  unsigned int v14; // r12d
  int v15; // eax
  int v16; // ecx
  unsigned int v17; // eax
  size_t v18; // rdx
  unsigned int v19; // r13d
  unsigned int v20; // eax
  unsigned int v21; // ecx
  unsigned int v22; // r10d
  int v23; // r11d
  int v24; // edx
  unsigned int v25; // ecx
  int v26; // eax
  unsigned int v27; // eax
  unsigned int v28; // edx
  unsigned int v29; // eax
  unsigned int v30; // ecx
  unsigned int v31; // eax
  int v32; // edx
  unsigned int v33; // esi
  HANDLE v34; // rax
  char *v35; // rax
  char *v36; // rdx
  unsigned int v37; // r10d
  char *v38; // rax
  __int64 v39; // r8
  unsigned int v40; // edx
  unsigned int v41; // ecx
  unsigned int v42; // r11d
  unsigned int v43; // eax
  char *v44; // r8
  int v45; // r11d
  unsigned int v46; // r9d
  int v47; // eax
  unsigned int v48; // ecx
  __int64 v49; // rax
  char *v50; // rdx
  char *v51; // rcx
  __int64 v52; // r9
  size_t v53; // rdx
  unsigned int v54; // ecx
  unsigned int v55; // eax
  _DWORD *v56; // r8
  int v57; // esi
  unsigned int v58; // r9d
  int v59; // eax
  unsigned int v60; // ecx
  __int64 v61; // rax
  _DWORD *v62; // rcx
  __int64 v63; // r9
  unsigned int v64; // ecx
  unsigned int v65; // eax
  int v66; // r11d
  _DWORD *v67; // r8
  int v68; // esi
  unsigned int v69; // r9d
  int v70; // eax
  unsigned int v71; // ecx
  __int64 v72; // rax
  _DWORD *v73; // rcx
  unsigned int v74; // r10d
  unsigned int v75; // r11d
  int v76; // edx
  __int64 v77; // rsi
  int v78; // edx
  unsigned int v79; // ecx
  int v80; // eax
  unsigned int v81; // ecx
  unsigned int v82; // eax
  char *v83; // r8
  int v84; // r12d
  unsigned int v85; // r9d
  int v86; // eax
  unsigned int v87; // ecx
  __int64 v88; // rax
  char *v89; // rdx
  char *v90; // rcx
  __int64 v91; // r9
  unsigned int v92; // ecx
  unsigned int v93; // eax
  bool v94; // cf
  char *v95; // r8
  int v96; // esi
  unsigned int v97; // r9d
  int v98; // eax
  unsigned int v99; // ecx
  char *v100; // rcx
  char *v101; // rdx
  __int64 v102; // rax
  __int64 v103; // rdx
  unsigned int v104; // ecx
  unsigned int v105; // eax
  bool v106; // cf
  char *v107; // r8
  int v108; // esi
  unsigned int v109; // r9d
  int v110; // eax
  unsigned int v111; // ecx
  char *v112; // rcx
  char *v113; // rdx
  __int64 v114; // rax
  __int64 v115; // rdx
  SIZE_T v116; // r8
  unsigned int v117; // r12d
  size_t *v118; // r13
  unsigned int v119; // ecx
  unsigned int v120; // r15d
  unsigned int v121; // esi
  HANDLE v122; // rax
  char *v123; // rax
  char *v124; // rsi
  unsigned __int64 v125; // rcx
  char *v126; // rax
  __int64 v127; // r9
  HANDLE v128; // rax
  int v129; // r15d
  unsigned __int64 v130; // r15
  HANDLE v131; // rax
  _BYTE *v132; // rax
  char *v133; // r12
  unsigned __int8 *v134; // r8
  unsigned __int8 v135; // dl
  unsigned __int64 v136; // rcx
  _BYTE *v137; // r10
  int v138; // r11d
  unsigned int v139; // esi
  unsigned int v140; // eax
  int v141; // r11d
  char v142; // r9
  size_t v143; // rcx
  int v144; // r8d
  int v145; // ecx
  unsigned int v146; // r11d
  int v147; // ecx
  char v148; // r9
  _BYTE *v149; // rdx
  size_t v150; // rdi
  unsigned __int8 *v151; // rcx
  int v152; // r13d
  int v153; // r12d
  int v154; // r14d
  int v155; // r15d
  int v156; // r10d
  int v157; // r9d
  int v158; // r11d
  unsigned int v159; // r8d
  int v160; // r11d
  int v161; // r8d
  int v162; // r11d
  unsigned int v163; // r8d
  int v164; // r11d
  int v165; // r8d
  int v166; // r11d
  unsigned int v167; // r8d
  int v168; // r11d
  int v169; // r8d
  unsigned int v170; // r11d
  unsigned int v171; // r8d
  int v172; // r11d
  int v173; // r8d
  int v174; // r11d
  int v175; // r8d
  int v176; // r11d
  int v177; // r8d
  int v178; // r11d
  unsigned int v179; // r8d
  unsigned int v180; // r11d
  int v181; // r8d
  unsigned int v182; // r11d
  unsigned int v183; // r15d
  HANDLE v184; // rax
  _DWORD *v185; // rax
  _DWORD *v186; // rsi
  HANDLE v187; // rax
  void *v188; // rax
  HANDLE v189; // rax
  _OWORD *v190; // rax
  HANDLE v191; // rax
  _QWORD *v192; // rax
  void *v193; // r12
  HANDLE v194; // rax
  void *v195; // r12
  HANDLE v196; // rax
  void *v197; // r12
  HANDLE v198; // rax
  HANDLE v199; // rax
  void *v200; // rsi
  HANDLE v201; // rax
  void *v202; // rsi
  HANDLE v203; // rax
  void *v204; // rsi
  HANDLE v205; // rax
  void *v206; // rsi
  HANDLE v207; // rax
  HANDLE v208; // rax
  const void **v209; // r12
  int v210; // r15d
  unsigned int v211; // eax
  unsigned int v212; // esi
  HANDLE v213; // rax
  _DWORD *v214; // rsi
  SIZE_T v215; // rcx
  SIZE_T v216; // rcx
  HANDLE v217; // rax
  int v218; // esi
  int v219; // r12d
  int v220; // eax
  int v221; // ecx
  unsigned int v222; // r10d
  unsigned int v223; // eax
  int v224; // eax
  unsigned int v225; // r9d
  unsigned int *v226; // rcx
  unsigned int v227; // r13d
  unsigned int v228; // r10d
  int v229; // r11d
  int v230; // r11d
  void *v231; // rax
  void *v232; // rcx
  int v233; // r9d
  unsigned int v234; // r11d
  int v235; // r10d
  int v236; // r10d
  void *v237; // rax
  unsigned int v238; // eax
  unsigned int v239; // esi
  HANDLE v240; // rax
  _DWORD *v241; // rax
  _DWORD *v242; // rsi
  signed int v243; // eax
  unsigned int v244; // edx
  FARPROC v245; // rax
  int v246; // eax
  signed int v247; // r15d
  unsigned int v248; // esi
  __int64 v249; // r11
  unsigned __int64 v250; // r12
  unsigned __int64 v251; // r8
  unsigned int v252; // ecx
  __int64 v253; // rsi
  unsigned __int64 v254; // r13
  unsigned int v255; // eax
  unsigned int v256; // r9d
  unsigned __int64 v257; // r10
  unsigned int v258; // eax
  unsigned int v259; // r8d
  unsigned int v260; // r9d
  size_t v261; // rcx
  unsigned int v262; // eax
  unsigned int v263; // ecx
  unsigned int v264; // eax
  int v265; // r8d
  HANDLE v266; // rax
  _DWORD *v267; // rax
  _QWORD *v268; // rsi
  unsigned int v269; // eax
  size_t v270; // r15
  HANDLE v271; // rax
  void *v272; // rax
  int v273; // eax
  unsigned int v274; // r15d
  HANDLE v275; // rax
  void *v276; // rax
  const void *v277; // r15
  unsigned int v278; // eax
  unsigned int v279; // r12d
  HANDLE v280; // rax
  void *v281; // rax
  void *v282; // r12
  HANDLE v283; // rax
  void *v284; // r12
  HANDLE v285; // rax
  void *v286; // r12
  HANDLE v287; // rax
  HANDLE v288; // rax
  _QWORD *v289; // rsi
  void *v290; // r12
  HANDLE v291; // rax
  void *v292; // r12
  HANDLE v293; // rax
  void *v294; // r12
  HANDLE v295; // rax
  HANDLE v296; // rax
  unsigned int v297; // eax
  SIZE_T v298; // r15
  HANDLE v299; // rax
  void *v300; // rdx
  DirectUI *v301; // r12
  unsigned __int8 *v302; // rax
  _BYTE *v303; // r10
  unsigned int v304; // r8d
  unsigned int v305; // r13d
  int v306; // r11d
  char v307; // r9
  size_t v308; // rcx
  int v309; // eax
  unsigned int v310; // r9d
  int v311; // ecx
  char v312; // r11
  int v313; // r9d
  SIZE_T v314; // r13
  int v315; // r12d
  _BYTE *v316; // r14
  int v317; // ebx
  int v318; // r15d
  unsigned __int8 *v319; // rcx
  unsigned int v320; // r11d
  int v321; // esi
  int v322; // r10d
  int v323; // eax
  int v324; // r10d
  unsigned int v325; // r8d
  int v326; // esi
  unsigned int v327; // r8d
  unsigned int v328; // esi
  int v329; // r8d
  unsigned int v330; // esi
  unsigned int v331; // r8d
  unsigned int v332; // esi
  int v333; // r8d
  unsigned int v334; // esi
  int v335; // r8d
  unsigned int v336; // esi
  unsigned int v337; // r9d
  int v338; // esi
  int v339; // r9d
  unsigned int v340; // esi
  int v341; // r9d
  unsigned int v342; // r8d
  int v343; // r9d
  unsigned int v344; // r8d
  int v345; // r9d
  unsigned int v346; // r8d
  unsigned int v347; // r9d
  int v348; // eax
  int v349; // ecx
  int v350; // r9d
  unsigned int v351; // ecx
  int v352; // r8d
  SIZE_T n; // rax
  DirectUI *v354; // rsi
  int v355; // r15d
  unsigned int v356; // r9d
  HANDLE v357; // rax
  int v358; // r11d
  int v359; // r15d
  int v360; // r9d
  unsigned int v361; // r11d
  SIZE_T v362; // r13
  int v363; // r11d
  int v364; // r9d
  unsigned int v365; // r9d
  __int64 v366; // r10
  const void *v367; // rsi
  void *v368; // rax
  void *v369; // r9
  size_t v370; // r11
  int *v371; // r9
  size_t v372; // r11
  int v373; // eax
  unsigned __int64 v374; // r9
  unsigned int v375; // r10d
  HANDLE v376; // rax
  void *v377; // rsi
  HANDLE v378; // rax
  _QWORD *v379; // r12
  void *v380; // rsi
  HANDLE v381; // rax
  void *v382; // rsi
  HANDLE v383; // rax
  void *v384; // rsi
  HANDLE v385; // rax
  HANDLE v386; // rax
  void *v387; // rsi
  HANDLE v388; // rax
  void *v389; // rsi
  HANDLE v390; // rax
  void *v391; // rsi
  HANDLE v392; // rax
  void *v393; // rsi
  HANDLE v394; // rax
  void *v395; // rsi
  HANDLE v396; // rax
  HANDLE v397; // rax
  void *v398; // rsi
  HANDLE v399; // rax
  int v400; // r9d
  int *v401; // rax
  int v402; // r9d
  LPVOID v403; // rcx
  unsigned int v404; // r11d
  int v405; // r10d
  int v406; // r10d
  _QWORD *v407; // rax
  LPVOID v408; // rcx
  unsigned int v409; // r11d
  int v410; // r10d
  int v411; // r10d
  _DWORD *v412; // rax
  LPVOID v413; // rcx
  unsigned int v414; // r11d
  int v415; // r10d
  int v416; // r10d
  void *v417; // rax
  LPVOID v418; // rcx
  unsigned int v419; // r11d
  int v420; // r10d
  int v421; // r10d
  _DWORD *v422; // rax
  unsigned int *v423; // rcx
  unsigned int v424; // esi
  int v425; // r9d
  int v426; // r11d
  int v427; // r10d
  int v428; // r10d
  _DWORD *v429; // rax
  int v430; // ecx
  void *v431; // rsi
  HANDLE v432; // rax
  void *v433; // rsi
  HANDLE v434; // rax
  HANDLE v435; // rax
  HANDLE v436; // rax
  void *v437; // r12
  void *v438; // r15
  HANDLE v439; // rax
  void *v440; // rax
  void *v441; // r13
  size_t v442; // r15
  HANDLE v443; // rax
  void *v444; // rax
  void *v445; // rsi
  unsigned int v446; // r12d
  unsigned int v447; // r11d
  int v448; // eax
  unsigned int v449; // r11d
  int v450; // r9d
  int v451; // eax
  unsigned int v452; // r11d
  int v453; // r9d
  int v454; // eax
  int v455; // r9d
  unsigned int v456; // esi
  HANDLE v457; // rax
  void *v458; // rax
  unsigned int *v459; // r9
  unsigned int v460; // r11d
  _DWORD *v461; // rcx
  int v462; // r9d
  int *v463; // r10
  unsigned __int64 v464; // r10
  unsigned int v465; // r9d
  int v466; // r11d
  int v467; // esi
  _DWORD *v468; // r10
  void *v469; // rcx
  unsigned int v470; // r11d
  int *v471; // r10
  unsigned __int64 v472; // r10
  unsigned int v473; // r9d
  int v474; // r11d
  int v475; // esi
  unsigned int *v476; // r10
  const void *v477; // rdx
  void *v478; // rcx
  unsigned int v479; // r11d
  int *v480; // r10
  unsigned __int64 v481; // r10
  unsigned int v482; // r9d
  int v483; // r11d
  _DWORD *v484; // r10
  _QWORD *v485; // rax
  unsigned int v486; // ecx
  unsigned int v487; // r9d
  unsigned int v488; // r12d
  _QWORD *v489; // r13
  int v490; // esi
  SIZE_T v491; // r9
  unsigned int v492; // eax
  unsigned int v493; // esi
  HANDLE v494; // rax
  _DWORD *v495; // r15
  unsigned int v496; // r11d
  void *v497; // rcx
  HANDLE v498; // rax
  int v499; // esi
  int v500; // esi
  unsigned __int64 v501; // r15
  _BYTE *v502; // rax
  char *v503; // r12
  unsigned __int8 *v504; // r8
  unsigned __int8 v505; // dl
  unsigned __int64 v506; // rcx
  _BYTE *v507; // r10
  int v508; // r11d
  unsigned int v509; // esi
  unsigned int v510; // eax
  int v511; // r11d
  char v512; // r9
  size_t v513; // rcx
  int v514; // r8d
  int v515; // ecx
  unsigned int v516; // r11d
  int v517; // ecx
  char v518; // r9
  int v519; // ecx
  size_t v520; // rdi
  int v521; // r13d
  int v522; // r12d
  int v523; // r15d
  int v524; // edx
  unsigned __int8 *v525; // r8
  unsigned int v526; // r14d
  int v527; // r10d
  int v528; // r9d
  int v529; // r11d
  unsigned int v530; // r8d
  int v531; // r11d
  int v532; // r8d
  int v533; // r11d
  unsigned int v534; // r8d
  int v535; // r11d
  int v536; // r8d
  int v537; // r11d
  unsigned int v538; // r8d
  unsigned int v539; // r11d
  int v540; // r8d
  unsigned int v541; // r11d
  unsigned int v542; // r8d
  int v543; // r11d
  int v544; // r8d
  int v545; // r11d
  unsigned int v546; // r8d
  int v547; // r11d
  int v548; // r8d
  int v549; // r11d
  unsigned int v550; // r8d
  unsigned int v551; // r11d
  int v552; // r8d
  _BYTE *v553; // rcx
  unsigned int v554; // esi
  HANDLE v555; // rax
  _DWORD *v556; // rax
  _DWORD *v557; // r15
  HANDLE v558; // rax
  void *v559; // rax
  HANDLE v560; // rax
  _OWORD *v561; // rax
  HANDLE v562; // rax
  _QWORD *v563; // rax
  void *v564; // r12
  HANDLE v565; // rax
  void *v566; // r12
  HANDLE v567; // rax
  void *v568; // r12
  HANDLE v569; // rax
  HANDLE v570; // rax
  void *v571; // r15
  HANDLE v572; // rax
  void *v573; // r15
  HANDLE v574; // rax
  void *v575; // r15
  HANDLE v576; // rax
  void *v577; // r15
  HANDLE v578; // rax
  HANDLE v579; // rax
  const void **v580; // r15
  int v581; // esi
  unsigned int v582; // eax
  unsigned int v583; // esi
  HANDLE v584; // rax
  _DWORD *v585; // r12
  SIZE_T v586; // rcx
  SIZE_T v587; // rcx
  HANDLE v588; // rax
  int v589; // r15d
  int v590; // eax
  int v591; // ecx
  unsigned int v592; // eax
  int v593; // eax
  unsigned int v594; // r9d
  unsigned int *v595; // rcx
  unsigned int v596; // r12d
  int v597; // r10d
  int v598; // r10d
  void *v599; // rax
  unsigned int *v600; // rcx
  unsigned int v601; // r12d
  int v602; // r9d
  int v603; // r10d
  int v604; // r10d
  void *v605; // rax
  int v606; // r11d
  unsigned int v607; // eax
  unsigned int v608; // esi
  HANDLE v609; // rax
  _DWORD *v610; // rax
  _DWORD *v611; // r15
  signed int v612; // eax
  unsigned int v613; // edx
  FARPROC v614; // rax
  int v615; // eax
  signed int v616; // esi
  unsigned int v617; // r15d
  __int64 v618; // r11
  unsigned __int64 v619; // r12
  unsigned __int64 v620; // r8
  unsigned int v621; // ecx
  __int64 v622; // r15
  unsigned __int64 v623; // r13
  unsigned int v624; // eax
  unsigned int v625; // r9d
  unsigned __int64 v626; // r10
  unsigned int v627; // eax
  unsigned int v628; // r8d
  unsigned int v629; // r9d
  size_t v630; // rcx
  unsigned int v631; // eax
  unsigned int v632; // ecx
  unsigned int v633; // eax
  int v634; // r8d
  HANDLE v635; // rax
  _DWORD *v636; // rax
  _QWORD *v637; // r15
  unsigned int v638; // eax
  size_t v639; // rsi
  HANDLE v640; // rax
  void *v641; // rax
  unsigned int v642; // eax
  unsigned int v643; // esi
  HANDLE v644; // rax
  void *v645; // rax
  const void *v646; // rsi
  unsigned int v647; // eax
  unsigned int v648; // r12d
  HANDLE v649; // rax
  void *v650; // rax
  void *v651; // r12
  HANDLE v652; // rax
  void *v653; // r12
  HANDLE v654; // rax
  void *v655; // r12
  HANDLE v656; // rax
  HANDLE v657; // rax
  _QWORD *v658; // r15
  void *v659; // r12
  HANDLE v660; // rax
  void *v661; // r12
  HANDLE v662; // rax
  void *v663; // r12
  HANDLE v664; // rax
  HANDLE v665; // rax
  SIZE_T v666; // rsi
  unsigned int v667; // eax
  unsigned __int64 v668; // r12
  void *v669; // rdx
  DirectUI *v670; // r13
  unsigned __int8 *v671; // rax
  _BYTE *v672; // r10
  int v673; // esi
  int v674; // r11d
  unsigned int v675; // r8d
  char v676; // r9
  size_t v677; // rcx
  int v678; // eax
  int v679; // ecx
  unsigned int v680; // esi
  char v681; // r9
  int v682; // r15d
  size_t v683; // rbx
  unsigned int v684; // r14d
  int v685; // r13d
  int v686; // r12d
  unsigned __int8 *v687; // rcx
  int v688; // r10d
  int v689; // r11d
  int v690; // r9d
  int v691; // eax
  unsigned int v692; // r9d
  int v693; // r8d
  int v694; // r11d
  unsigned int v695; // r8d
  int v696; // r11d
  int v697; // r8d
  unsigned int v698; // r11d
  int v699; // r8d
  unsigned int v700; // r11d
  int v701; // r8d
  unsigned int v702; // r11d
  int v703; // r8d
  unsigned int v704; // r11d
  unsigned int v705; // r8d
  int v706; // r11d
  int v707; // r8d
  int v708; // r11d
  int v709; // r8d
  int v710; // r11d
  int v711; // r8d
  unsigned int v712; // r11d
  int v713; // r8d
  unsigned int v714; // r11d
  unsigned int v715; // r8d
  unsigned int v716; // ecx
  int v717; // r11d
  _BYTE *v718; // rcx
  unsigned __int64 m; // rax
  DirectUI *v720; // r15
  int v721; // esi
  unsigned int v722; // r9d
  HANDLE v723; // rax
  int v724; // esi
  int v725; // r11d
  int v726; // r9d
  unsigned int v727; // r11d
  SIZE_T v728; // r13
  int v729; // r11d
  int v730; // r9d
  unsigned int v731; // r9d
  __int64 v732; // r10
  void *v733; // r15
  void *v734; // rax
  size_t v735; // r9
  size_t v736; // r11
  int *v737; // r9
  size_t v738; // r11
  int v739; // eax
  unsigned __int64 v740; // r9
  unsigned int v741; // r10d
  HANDLE v742; // rax
  void *v743; // r15
  HANDLE v744; // rax
  _QWORD *v745; // r15
  void *v746; // r12
  HANDLE v747; // rax
  void *v748; // r12
  HANDLE v749; // rax
  void *v750; // r12
  HANDLE v751; // rax
  HANDLE v752; // rax
  void *v753; // r15
  HANDLE v754; // rax
  void *v755; // r15
  HANDLE v756; // rax
  void *v757; // r15
  HANDLE v758; // rax
  void *v759; // r15
  HANDLE v760; // rax
  void *v761; // r15
  HANDLE v762; // rax
  HANDLE v763; // rax
  void *v764; // r15
  HANDLE v765; // rax
  unsigned int *v766; // rsi
  int v767; // r9d
  unsigned int v768; // r10d
  __int64 v769; // r11
  int *v770; // rax
  int v771; // r9d
  int v772; // r9d
  _QWORD *v773; // rax
  void *v774; // rsi
  HANDLE v775; // rax
  void *v776; // rsi
  HANDLE v777; // rax
  HANDLE v778; // rax
  HANDLE v779; // rax
  SIZE_T v780; // rdx
  HLOCAL v781; // rax
  int v782; // ebx
  void *v783; // r13
  void *v784; // r12
  HANDLE v785; // rax
  void *v786; // rax
  void *v787; // rsi
  size_t v788; // r12
  HANDLE v789; // rax
  void *v790; // rax
  void *v791; // rsi
  unsigned int v792; // r13d
  int v793; // eax
  int v794; // r10d
  int v795; // eax
  int v796; // eax
  int v797; // r10d
  int v798; // eax
  int v799; // r11d
  int v800; // eax
  int v801; // r10d
  int v802; // eax
  int v803; // r11d
  int v804; // eax
  int v805; // r10d
  int v806; // eax
  size_t v807; // rdx
  int v808; // r11d
  int v809; // eax
  int v810; // r10d
  int v811; // eax
  int v812; // r11d
  int v813; // eax
  int v814; // r10d
  int v815; // eax
  int v816; // r11d
  int v817; // eax
  int v818; // r10d
  int v819; // eax
  int v820; // r11d
  unsigned int v821; // esi
  HANDLE v822; // rax
  void *v823; // rax
  void *v824; // rsi
  HANDLE v825; // rax
  void *v826; // rsi
  HANDLE v827; // rax
  HANDLE v828; // rax
  HANDLE v829; // rax
  void *v830; // r13
  HANDLE v831; // rax
  void *v832; // rax
  void *v833; // rsi
  size_t v834; // r12
  HANDLE v835; // rax
  void *v836; // rax
  void *v837; // rsi
  unsigned int v838; // r13d
  unsigned int v839; // r11d
  int v840; // eax
  unsigned int v841; // r11d
  int v842; // r9d
  int v843; // eax
  unsigned int v844; // r11d
  int v845; // r9d
  int v846; // eax
  int v847; // r9d
  unsigned int v848; // esi
  HANDLE v849; // rax
  void *v850; // rax
  unsigned int *v851; // r9
  unsigned int v852; // r11d
  _DWORD *v853; // rcx
  int v854; // r9d
  _DWORD *v855; // r9
  _DWORD *v856; // rcx
  int v857; // eax
  int v858; // eax
  int v859; // edx
  int *v860; // r9
  int v861; // eax
  unsigned __int64 v862; // r9
  unsigned int v863; // r10d
  int v864; // r11d
  _DWORD *v865; // r9
  void *v866; // rdx
  void *v867; // rcx
  int v868; // eax
  int v869; // edx
  int *v870; // r9
  int v871; // eax
  unsigned __int64 v872; // r9
  unsigned int v873; // r10d
  int v874; // r11d
  unsigned int *v875; // r9
  void *v876; // rdx
  void *v877; // rcx
  int v878; // eax
  size_t v879; // rdx
  int *v880; // r9
  int v881; // eax
  unsigned __int64 v882; // r9
  unsigned int v883; // r10d
  int v884; // r11d
  _DWORD *v885; // r9
  _QWORD *v886; // rax
  int v887; // eax
  int v888; // edx
  int v889; // esi
  int *v890; // r9
  int v891; // eax
  unsigned __int64 v892; // r9
  unsigned int v893; // r10d
  _DWORD *v894; // r9
  __int64 v895; // r11
  void *v896; // rcx
  int v897; // eax
  int v898; // edx
  int *v899; // r9
  int v900; // eax
  unsigned __int64 v901; // r9
  unsigned int v902; // r10d
  int v903; // r11d
  _DWORD *v904; // r9
  _DWORD *v905; // rcx
  int v906; // esi
  int v907; // eax
  int v908; // edx
  int *v909; // r9
  int v910; // eax
  unsigned __int64 v911; // r9
  unsigned int v912; // r10d
  int v913; // r11d
  _DWORD *v914; // r9
  _DWORD *v915; // rcx
  int v916; // eax
  unsigned int v917; // ecx
  unsigned int v918; // r10d
  int v919; // eax
  unsigned int v920; // r10d
  int v921; // r9d
  int v922; // eax
  int v923; // r9d
  int v924; // eax
  int v925; // r9d
  int v926; // eax
  int v927; // r9d
  int v928; // eax
  int v929; // r9d
  int v930; // eax
  unsigned __int8 *v931; // rsi
  unsigned int v932; // r12d
  void **v933; // r13
  int v934; // r15d
  unsigned int v935; // eax
  unsigned int v936; // esi
  HANDLE v937; // rax
  _DWORD *v938; // rsi
  LPVOID v939; // rcx
  HANDLE v940; // rax
  int v941; // r15d
  unsigned __int64 v942; // r15
  _BYTE *v943; // rax
  char *v944; // r12
  unsigned __int8 v945; // dl
  unsigned __int64 v946; // rcx
  _BYTE *v947; // r10
  int v948; // r11d
  unsigned __int8 *v949; // r8
  unsigned int v950; // esi
  unsigned int v951; // eax
  int v952; // r11d
  char v953; // r9
  void *v954; // rcx
  int v955; // r8d
  int v956; // ecx
  unsigned int v957; // r11d
  int v958; // ecx
  char v959; // r9
  _BYTE *v960; // rdx
  size_t v961; // rdi
  unsigned __int8 *v962; // rcx
  int v963; // r13d
  int v964; // r12d
  int v965; // r14d
  int v966; // r15d
  int v967; // r10d
  int v968; // r9d
  int v969; // r11d
  unsigned int v970; // r8d
  int v971; // r11d
  int v972; // r8d
  int v973; // r11d
  unsigned int v974; // r8d
  int v975; // r11d
  int v976; // r8d
  int v977; // r11d
  unsigned int v978; // r8d
  int v979; // r11d
  int v980; // r8d
  unsigned int v981; // r11d
  unsigned int v982; // r8d
  int v983; // r11d
  int v984; // r8d
  int v985; // r11d
  unsigned int v986; // r8d
  int v987; // r11d
  int v988; // r8d
  int v989; // r11d
  unsigned int v990; // r8d
  unsigned int v991; // r11d
  int v992; // eax
  unsigned int v993; // eax
  unsigned int v994; // r15d
  HANDLE v995; // rax
  _DWORD *v996; // rax
  _DWORD *v997; // rsi
  HANDLE v998; // rax
  void *v999; // rax
  HANDLE v1000; // rax
  _OWORD *v1001; // rax
  HANDLE v1002; // rax
  _QWORD *v1003; // rax
  void *v1004; // r12
  HANDLE v1005; // rax
  void *v1006; // r12
  HANDLE v1007; // rax
  void *v1008; // r12
  HANDLE v1009; // rax
  HANDLE v1010; // rax
  void *v1011; // rsi
  HANDLE v1012; // rax
  void *v1013; // rsi
  HANDLE v1014; // rax
  void *v1015; // rsi
  HANDLE v1016; // rax
  void *v1017; // rsi
  HANDLE v1018; // rax
  HANDLE v1019; // rax
  const void **v1020; // r12
  int v1021; // r15d
  unsigned int v1022; // eax
  unsigned int v1023; // esi
  HANDLE v1024; // rax
  _DWORD *v1025; // rsi
  SIZE_T v1026; // rcx
  SIZE_T v1027; // rcx
  HANDLE v1028; // rax
  int v1029; // esi
  int v1030; // eax
  int v1031; // ecx
  unsigned int v1032; // eax
  int v1033; // eax
  unsigned int v1034; // r9d
  unsigned int *v1035; // rcx
  unsigned int v1036; // r12d
  int v1037; // r10d
  int v1038; // r10d
  void *v1039; // rax
  unsigned int *v1040; // rcx
  unsigned int v1041; // r12d
  int v1042; // r9d
  int v1043; // r10d
  int v1044; // r10d
  void *v1045; // rax
  int v1046; // r11d
  unsigned int v1047; // eax
  unsigned int v1048; // esi
  HANDLE v1049; // rax
  _DWORD *v1050; // rax
  _DWORD *v1051; // rsi
  signed int v1052; // eax
  unsigned int v1053; // edx
  FARPROC v1054; // rax
  int v1055; // eax
  signed int v1056; // r15d
  unsigned int v1057; // esi
  __int64 v1058; // r11
  unsigned __int64 v1059; // r12
  unsigned __int64 v1060; // r8
  unsigned int v1061; // ecx
  __int64 v1062; // rsi
  unsigned __int64 v1063; // r13
  unsigned int v1064; // eax
  unsigned int v1065; // r9d
  unsigned __int64 v1066; // r10
  unsigned int v1067; // eax
  unsigned int v1068; // r8d
  unsigned int v1069; // r9d
  size_t v1070; // rcx
  unsigned int v1071; // eax
  unsigned int v1072; // ecx
  unsigned int v1073; // eax
  int v1074; // r8d
  HANDLE v1075; // rax
  _QWORD *v1076; // rax
  _QWORD *v1077; // rsi
  unsigned int v1078; // eax
  size_t v1079; // r15
  HANDLE v1080; // rax
  void *v1081; // rax
  unsigned int v1082; // eax
  unsigned int v1083; // r15d
  HANDLE v1084; // rax
  void *v1085; // rax
  const void *v1086; // r15
  unsigned int v1087; // eax
  unsigned int v1088; // r12d
  HANDLE v1089; // rax
  void *v1090; // rax
  void *v1091; // r12
  HANDLE v1092; // rax
  void *v1093; // r12
  HANDLE v1094; // rax
  void *v1095; // r12
  HANDLE v1096; // rax
  HANDLE v1097; // rax
  _QWORD *v1098; // rsi
  void *v1099; // r12
  HANDLE v1100; // rax
  void *v1101; // r12
  HANDLE v1102; // rax
  void *v1103; // r12
  HANDLE v1104; // rax
  HANDLE v1105; // rax
  unsigned int v1106; // eax
  unsigned __int64 v1107; // r15
  void *v1108; // rdx
  DirectUI *v1109; // r12
  unsigned __int8 *v1110; // rax
  _BYTE *v1111; // r10
  unsigned int v1112; // r9d
  unsigned int v1113; // r13d
  int v1114; // r11d
  char v1115; // r8
  size_t v1116; // rcx
  int v1117; // eax
  unsigned int v1118; // r8d
  int v1119; // ecx
  char v1120; // r11
  int v1121; // r8d
  unsigned __int64 v1122; // r13
  int v1123; // r12d
  _BYTE *v1124; // r14
  int v1125; // ebx
  unsigned __int8 *v1126; // rcx
  int v1127; // r15d
  unsigned int v1128; // r11d
  int v1129; // esi
  int v1130; // r10d
  int v1131; // eax
  int v1132; // r10d
  unsigned int v1133; // r9d
  unsigned int v1134; // esi
  unsigned int v1135; // r9d
  unsigned int v1136; // esi
  int v1137; // r9d
  unsigned int v1138; // esi
  int v1139; // r9d
  unsigned int v1140; // esi
  int v1141; // r9d
  unsigned int v1142; // esi
  int v1143; // r9d
  unsigned int v1144; // esi
  unsigned int v1145; // r9d
  unsigned int v1146; // esi
  int v1147; // r9d
  unsigned int v1148; // esi
  int v1149; // r9d
  unsigned int v1150; // r8d
  unsigned int v1151; // r9d
  unsigned int v1152; // r8d
  int v1153; // r9d
  unsigned int v1154; // r8d
  unsigned int v1155; // r9d
  int v1156; // eax
  int v1157; // ecx
  int v1158; // r9d
  unsigned int v1159; // ecx
  int v1160; // r8d
  unsigned __int64 k; // rax
  DirectUI *v1162; // rsi
  int v1163; // r15d
  unsigned int v1164; // r9d
  HANDLE v1165; // rax
  int v1166; // r11d
  int v1167; // r15d
  int v1168; // r9d
  unsigned int v1169; // r11d
  SIZE_T v1170; // r13
  int v1171; // r11d
  int v1172; // r9d
  unsigned int v1173; // r9d
  __int64 v1174; // r10
  const void *v1175; // rsi
  void *v1176; // rax
  LPVOID v1177; // r9
  size_t v1178; // r11
  int *v1179; // r9
  size_t v1180; // r11
  int v1181; // eax
  unsigned __int64 v1182; // r9
  unsigned int v1183; // r10d
  HANDLE v1184; // rax
  void *v1185; // r12
  HANDLE v1186; // rax
  _QWORD *v1187; // r12
  void *v1188; // rsi
  HANDLE v1189; // rax
  void *v1190; // rsi
  HANDLE v1191; // rax
  void *v1192; // rsi
  HANDLE v1193; // rax
  HANDLE v1194; // rax
  void *v1195; // rsi
  HANDLE v1196; // rax
  void *v1197; // rsi
  HANDLE v1198; // rax
  void *v1199; // rsi
  HANDLE v1200; // rax
  void *v1201; // rsi
  HANDLE v1202; // rax
  void *v1203; // rsi
  HANDLE v1204; // rax
  HANDLE v1205; // rax
  void *v1206; // rsi
  HANDLE v1207; // rax
  int v1208; // r9d
  int *v1209; // rax
  int v1210; // r9d
  LPVOID v1211; // rcx
  unsigned int v1212; // r11d
  int v1213; // r10d
  int v1214; // r10d
  _QWORD *v1215; // rax
  LPVOID v1216; // rcx
  unsigned int v1217; // r11d
  int v1218; // r10d
  int v1219; // r10d
  _DWORD *v1220; // rax
  LPVOID v1221; // rcx
  unsigned int v1222; // r11d
  int v1223; // r10d
  int v1224; // r11d
  void *v1225; // rsi
  unsigned int *v1226; // rcx
  unsigned int v1227; // r12d
  int v1228; // r10d
  int v1229; // r10d
  unsigned int *v1230; // rax
  unsigned int v1231; // r12d
  unsigned int *v1232; // rcx
  unsigned int v1233; // r13d
  int v1234; // r9d
  unsigned int v1235; // r11d
  int v1236; // r10d
  int v1237; // r10d
  _DWORD *v1238; // rax
  int v1239; // ecx
  int *v1240; // r10
  unsigned __int64 v1241; // r10
  unsigned int v1242; // r9d
  int v1243; // r11d
  int v1244; // esi
  _DWORD *v1245; // r10
  const void *v1246; // rdx
  void *v1247; // rcx
  unsigned int v1248; // r11d
  int *v1249; // r10
  unsigned __int64 v1250; // r10
  unsigned int v1251; // r9d
  int v1252; // r11d
  int v1253; // esi
  unsigned int *v1254; // r10
  void *v1255; // rdx
  void *v1256; // rcx
  unsigned int v1257; // r11d
  int *v1258; // r10
  unsigned __int64 v1259; // r10
  unsigned int v1260; // r9d
  int v1261; // r11d
  _DWORD *v1262; // r10
  _QWORD *v1263; // rax
  unsigned int v1264; // ecx
  unsigned int v1265; // r9d
  _DWORD *v1266; // r13
  int v1267; // esi
  unsigned int v1268; // r9d
  SIZE_T v1269; // r10
  unsigned int v1270; // eax
  unsigned int v1271; // esi
  HANDLE v1272; // rax
  _DWORD *v1273; // r12
  unsigned int v1274; // r11d
  LPVOID v1275; // rcx
  HANDLE v1276; // rax
  int v1277; // esi
  _QWORD *v1278; // r12
  int v1279; // esi
  unsigned __int64 v1280; // rsi
  _BYTE *v1281; // rax
  unsigned __int8 *v1282; // r8
  unsigned __int8 v1283; // dl
  unsigned __int64 v1284; // rcx
  _BYTE *v1285; // r9
  int v1286; // r10d
  signed int v1287; // r11d
  unsigned int v1288; // eax
  char v1289; // r10
  int v1290; // edi
  void *v1291; // rcx
  int v1292; // r8d
  int v1293; // ecx
  unsigned int v1294; // r10d
  int v1295; // ecx
  char v1296; // bl
  int v1297; // ecx
  _BYTE *v1298; // rdx
  size_t v1299; // rdi
  unsigned __int8 *v1300; // r15
  int v1301; // r13d
  int v1302; // r12d
  int v1303; // esi
  int v1304; // r14d
  int v1305; // r9d
  int v1306; // r8d
  int v1307; // eax
  int v1308; // r9d
  int v1309; // r8d
  int v1310; // r10d
  unsigned int v1311; // r11d
  int v1312; // r10d
  int v1313; // r11d
  int v1314; // r10d
  unsigned int v1315; // r11d
  int v1316; // r10d
  int v1317; // r11d
  int v1318; // r10d
  unsigned int v1319; // r11d
  int v1320; // r10d
  int v1321; // r11d
  unsigned int v1322; // r10d
  unsigned int v1323; // r11d
  int v1324; // r10d
  int v1325; // r11d
  int v1326; // r10d
  unsigned int v1327; // r11d
  int v1328; // r10d
  int v1329; // r11d
  int v1330; // r10d
  unsigned int v1331; // r11d
  unsigned int v1332; // r10d
  int v1333; // r11d
  void *v1334; // rcx
  unsigned int v1335; // esi
  HANDLE v1336; // rax
  _DWORD *v1337; // rax
  _DWORD *v1338; // rbx
  HANDLE v1339; // rax
  void *v1340; // rax
  HANDLE v1341; // rax
  _OWORD *v1342; // rax
  HANDLE v1343; // rax
  _QWORD *v1344; // rax
  HANDLE v1345; // rax
  HANDLE v1346; // rax
  HANDLE v1347; // rax
  HANDLE v1348; // rax
  void *v1349; // rbx
  HANDLE v1350; // rax
  void *v1351; // rbx
  HANDLE v1352; // rax
  void *v1353; // rbx
  HANDLE v1354; // rax
  void *v1355; // rbx
  HANDLE v1356; // rax
  HANDLE v1357; // rax
  const void **v1358; // r12
  int v1359; // esi
  int v1360; // r9d
  int v1361; // r9d
  unsigned int v1362; // eax
  unsigned int v1363; // ebx
  HANDLE v1364; // rax
  _DWORD *v1365; // rbx
  void *v1366; // rcx
  void *v1367; // rcx
  HANDLE v1368; // rax
  int v1369; // eax
  int v1370; // ecx
  unsigned int v1371; // eax
  int v1372; // eax
  unsigned int v1373; // r9d
  unsigned int *v1374; // rcx
  int v1375; // ebx
  unsigned int v1376; // r12d
  int v1377; // ebx
  void *v1378; // rax
  unsigned int *v1379; // rcx
  int v1380; // ebx
  unsigned int v1381; // r12d
  int v1382; // r9d
  int v1383; // ebx
  void *v1384; // rax
  int v1385; // ecx
  int v1386; // r10d
  int v1387; // r11d
  unsigned int v1388; // eax
  unsigned int v1389; // ebx
  HANDLE v1390; // rax
  _DWORD *v1391; // rax
  _DWORD *v1392; // rbx
  signed int LastError; // eax
  unsigned int v1394; // edx
  FARPROC ProcAddress; // rax
  int v1396; // eax
  signed int v1397; // esi
  __int64 v1398; // r11
  SIZE_T v1399; // r8
  unsigned __int64 v1400; // r12
  unsigned __int64 v1401; // r9
  unsigned int v1402; // ecx
  __int64 v1403; // rbx
  unsigned int v1404; // eax
  unsigned int v1405; // r9d
  unsigned __int64 v1406; // r10
  unsigned int v1407; // eax
  unsigned int v1408; // r8d
  unsigned int v1409; // r9d
  size_t v1410; // rcx
  unsigned int v1411; // eax
  unsigned int v1412; // ecx
  unsigned int v1413; // eax
  int v1414; // r8d
  HANDLE v1415; // rax
  _QWORD *v1416; // rax
  _QWORD *v1417; // rbx
  unsigned int v1418; // eax
  size_t v1419; // rsi
  HANDLE v1420; // rax
  void *v1421; // rax
  const void *v1422; // rsi
  unsigned int v1423; // eax
  unsigned int v1424; // r12d
  HANDLE v1425; // rax
  void *v1426; // rax
  const void *v1427; // r12
  unsigned int v1428; // eax
  unsigned int v1429; // esi
  HANDLE v1430; // rax
  void *v1431; // rax
  void *v1432; // r12
  HANDLE v1433; // rax
  void *v1434; // r12
  HANDLE v1435; // rax
  void *v1436; // r12
  HANDLE v1437; // rax
  HANDLE v1438; // rax
  _QWORD *v1439; // rbx
  void *v1440; // r12
  HANDLE v1441; // rax
  void *v1442; // r12
  HANDLE v1443; // rax
  void *v1444; // r12
  HANDLE v1445; // rax
  HANDLE v1446; // rax
  DirectUI *v1447; // rbx
  __int64 v1448; // rsi
  size_t v1449; // rsi
  void *v1450; // rdx
  DirectUI *v1451; // r12
  unsigned __int8 *v1452; // rax
  _BYTE *v1453; // r9
  unsigned int v1454; // r11d
  unsigned int v1455; // r8d
  int v1456; // r10d
  char v1457; // di
  unsigned __int8 *v1458; // rbx
  int v1459; // eax
  unsigned int v1460; // ecx
  unsigned int v1461; // ebx
  int v1462; // ecx
  char v1463; // r10
  _BYTE *v1464; // r13
  int v1465; // r12d
  unsigned __int8 *v1466; // r15
  SIZE_T v1467; // r14
  int v1468; // esi
  int v1469; // ecx
  int v1470; // r10d
  int v1471; // r9d
  int v1472; // eax
  int v1473; // r10d
  int v1474; // r11d
  int v1475; // r9d
  unsigned int v1476; // r8d
  int v1477; // r11d
  unsigned int v1478; // r8d
  int v1479; // r11d
  int v1480; // r8d
  unsigned int v1481; // r11d
  int v1482; // r8d
  unsigned int v1483; // r11d
  int v1484; // r8d
  unsigned int v1485; // r11d
  int v1486; // r8d
  unsigned int v1487; // r11d
  unsigned int v1488; // r8d
  int v1489; // r11d
  int v1490; // r8d
  int v1491; // r11d
  int v1492; // r8d
  int v1493; // r11d
  int v1494; // r8d
  unsigned int v1495; // r11d
  int v1496; // r8d
  unsigned int v1497; // r11d
  unsigned int v1498; // r8d
  unsigned int v1499; // ecx
  int v1500; // r11d
  size_t j; // rax
  int v1502; // edi
  unsigned int v1503; // r9d
  HANDLE v1504; // rax
  int v1505; // esi
  int v1506; // r9d
  SIZE_T v1507; // r12
  int v1508; // r11d
  int v1509; // r9d
  unsigned int v1510; // r9d
  __int64 v1511; // r10
  const void *v1512; // rbx
  void *v1513; // rax
  size_t v1514; // r9
  size_t v1515; // r11
  int *v1516; // r9
  SIZE_T v1517; // r11
  int v1518; // eax
  unsigned __int64 v1519; // r9
  unsigned int v1520; // r10d
  HANDLE v1521; // rax
  void *v1522; // rbx
  HANDLE v1523; // rax
  _QWORD *v1524; // r12
  void *v1525; // rbx
  HANDLE v1526; // rax
  void *v1527; // rbx
  HANDLE v1528; // rax
  void *v1529; // rbx
  HANDLE v1530; // rax
  HANDLE v1531; // rax
  void *v1532; // rbx
  HANDLE v1533; // rax
  void *v1534; // rbx
  HANDLE v1535; // rax
  void *v1536; // rbx
  HANDLE v1537; // rax
  void *v1538; // rbx
  HANDLE v1539; // rax
  void *v1540; // rbx
  HANDLE v1541; // rax
  HANDLE v1542; // rax
  void *v1543; // rbx
  HANDLE v1544; // rax
  unsigned int *v1545; // rbx
  unsigned int v1546; // r9d
  int v1547; // r10d
  __int64 v1548; // r11
  int *v1549; // rax
  int v1550; // r9d
  int v1551; // r9d
  _QWORD *v1552; // rax
  void *v1553; // rbx
  HANDLE v1554; // rax
  void *v1555; // rbx
  HANDLE v1556; // rax
  HANDLE v1557; // rax
  HANDLE v1558; // rax
  int v1559; // eax
  int v1560; // ebx
  int v1561; // ebx
  int v1562; // eax
  unsigned int v1564; // [rsp+38h] [rbp-D0h] BYREF
  int v1565; // [rsp+3Ch] [rbp-CCh]
  __int64 v1566; // [rsp+40h] [rbp-C8h]
  LPVOID v1567; // [rsp+48h] [rbp-C0h]
  LPVOID v1568; // [rsp+50h] [rbp-B8h]
  SIZE_T v1569; // [rsp+58h] [rbp-B0h] BYREF
  size_t v1570; // [rsp+60h] [rbp-A8h]
  size_t v1571; // [rsp+68h] [rbp-A0h] BYREF
  int v1572; // [rsp+70h] [rbp-98h]
  int v1573; // [rsp+74h] [rbp-94h] BYREF
  SIZE_T v1574; // [rsp+78h] [rbp-90h] BYREF
  size_t v1575; // [rsp+80h] [rbp-88h] BYREF
  LPVOID v1576; // [rsp+88h] [rbp-80h]
  SIZE_T v1577; // [rsp+90h] [rbp-78h] BYREF
  size_t v1578; // [rsp+98h] [rbp-70h] BYREF
  size_t v1579; // [rsp+A0h] [rbp-68h] BYREF
  size_t v1580; // [rsp+A8h] [rbp-60h]
  void *v1581; // [rsp+B0h] [rbp-58h]
  int v1582; // [rsp+B8h] [rbp-50h]
  int v1583; // [rsp+BCh] [rbp-4Ch]
  int v1584; // [rsp+C0h] [rbp-48h]
  unsigned int v1585; // [rsp+C4h] [rbp-44h]
  LPVOID v1586; // [rsp+C8h] [rbp-40h] BYREF
  void *v1587; // [rsp+D0h] [rbp-38h] BYREF
  int v1588; // [rsp+D8h] [rbp-30h]
  int v1589; // [rsp+DCh] [rbp-2Ch]
  unsigned int v1590; // [rsp+E0h] [rbp-28h]
  int v1591; // [rsp+E4h] [rbp-24h]
  size_t pcchLength; // [rsp+E8h] [rbp-20h] BYREF
  int v1593; // [rsp+F0h] [rbp-18h]
  int v1594; // [rsp+F4h] [rbp-14h]
  int v1595; // [rsp+F8h] [rbp-10h]
  int v1596; // [rsp+FCh] [rbp-Ch]
  unsigned int v1597; // [rsp+100h] [rbp-8h]
  unsigned int v1598; // [rsp+104h] [rbp-4h]
  unsigned int v1599; // [rsp+108h] [rbp+0h]
  unsigned int v1600; // [rsp+10Ch] [rbp+4h]
  void *v1601; // [rsp+110h] [rbp+8h] BYREF
  unsigned int v1602; // [rsp+118h] [rbp+10h] BYREF
  LPVOID v1603; // [rsp+120h] [rbp+18h] BYREF
  size_t v1604; // [rsp+128h] [rbp+20h] BYREF
  void *v1605; // [rsp+130h] [rbp+28h]
  size_t v1606; // [rsp+138h] [rbp+30h] BYREF
  void *v1607; // [rsp+140h] [rbp+38h]
  SIZE_T v1608; // [rsp+148h] [rbp+40h] BYREF
  void *v1609; // [rsp+150h] [rbp+48h] BYREF
  SIZE_T dwBytes; // [rsp+158h] [rbp+50h] BYREF
  SIZE_T v1611; // [rsp+160h] [rbp+58h]
  unsigned int v1612; // [rsp+168h] [rbp+60h]
  unsigned int v1613; // [rsp+16Ch] [rbp+64h]
  unsigned int v1614; // [rsp+170h] [rbp+68h]
  unsigned int v1615; // [rsp+174h] [rbp+6Ch]
  int v1616; // [rsp+178h] [rbp+70h]
  unsigned int v1617; // [rsp+17Ch] [rbp+74h]
  unsigned int v1618; // [rsp+180h] [rbp+78h] BYREF
  unsigned int v1619; // [rsp+184h] [rbp+7Ch] BYREF
  int v1620; // [rsp+188h] [rbp+80h]
  int v1621; // [rsp+18Ch] [rbp+84h]
  unsigned int v1622; // [rsp+190h] [rbp+88h] BYREF
  int v1623; // [rsp+194h] [rbp+8Ch]
  SIZE_T uBytes; // [rsp+198h] [rbp+90h]
  unsigned __int64 v1625; // [rsp+1A0h] [rbp+98h]
  LPVOID v1626; // [rsp+1A8h] [rbp+A0h]
  unsigned __int64 v1627; // [rsp+1B0h] [rbp+A8h]
  LPVOID v1628; // [rsp+1B8h] [rbp+B0h]
  int v1629; // [rsp+1C0h] [rbp+B8h]
  int v1630; // [rsp+1C4h] [rbp+BCh]
  LPVOID v1631; // [rsp+1C8h] [rbp+C0h] BYREF
  unsigned int v1632; // [rsp+1D0h] [rbp+C8h]
  int v1633; // [rsp+1D4h] [rbp+CCh]
  unsigned int v1634; // [rsp+1D8h] [rbp+D0h] BYREF
  unsigned int v1635; // [rsp+1DCh] [rbp+D4h]
  int v1636; // [rsp+1E0h] [rbp+D8h]
  unsigned int v1637; // [rsp+1E4h] [rbp+DCh]
  unsigned int v1638; // [rsp+1E8h] [rbp+E0h] BYREF
  unsigned int v1639; // [rsp+1ECh] [rbp+E4h]
  int v1640; // [rsp+1F0h] [rbp+E8h]
  int v1641; // [rsp+1F4h] [rbp+ECh]
  unsigned int v1642; // [rsp+1F8h] [rbp+F0h]
  int v1643; // [rsp+1FCh] [rbp+F4h]
  int v1644; // [rsp+200h] [rbp+F8h]
  int v1645; // [rsp+204h] [rbp+FCh]
  unsigned int v1646; // [rsp+208h] [rbp+100h]
  unsigned int v1647; // [rsp+20Ch] [rbp+104h] BYREF
  unsigned int v1648; // [rsp+210h] [rbp+108h]
  int v1649; // [rsp+214h] [rbp+10Ch]
  unsigned int v1650; // [rsp+218h] [rbp+110h]
  unsigned int v1651; // [rsp+21Ch] [rbp+114h] BYREF
  unsigned int v1652; // [rsp+220h] [rbp+118h]
  int v1653; // [rsp+228h] [rbp+120h]
  int v1654; // [rsp+230h] [rbp+128h]
  unsigned int v1655; // [rsp+234h] [rbp+12Ch]
  unsigned int v1656; // [rsp+238h] [rbp+130h]
  unsigned int v1657; // [rsp+23Ch] [rbp+134h]
  DirectUI *v1658; // [rsp+240h] [rbp+138h]
  DirectUI *v1659; // [rsp+248h] [rbp+140h]
  DirectUI *v1660; // [rsp+250h] [rbp+148h]
  DirectUI *v1661; // [rsp+258h] [rbp+150h]
  unsigned int v1662; // [rsp+260h] [rbp+158h]
  unsigned int v1663; // [rsp+264h] [rbp+15Ch] BYREF
  unsigned int v1664; // [rsp+268h] [rbp+160h]
  int v1665; // [rsp+26Ch] [rbp+164h]
  unsigned __int64 v1666; // [rsp+270h] [rbp+168h]
  LPVOID v1667; // [rsp+278h] [rbp+170h]
  int v1668; // [rsp+280h] [rbp+178h]
  unsigned int v1669; // [rsp+284h] [rbp+17Ch]
  unsigned int v1670; // [rsp+288h] [rbp+180h]
  unsigned int v1671; // [rsp+28Ch] [rbp+184h] BYREF
  unsigned int v1672; // [rsp+290h] [rbp+188h]
  unsigned int v1673; // [rsp+294h] [rbp+18Ch] BYREF
  unsigned int v1674; // [rsp+298h] [rbp+190h]
  unsigned int v1675; // [rsp+29Ch] [rbp+194h] BYREF
  int v1676; // [rsp+2A0h] [rbp+198h]
  unsigned int v1677; // [rsp+2A4h] [rbp+19Ch]
  unsigned int v1678; // [rsp+2A8h] [rbp+1A0h]
  int v1679; // [rsp+2B0h] [rbp+1A8h]
  int v1680; // [rsp+2B8h] [rbp+1B0h]
  int v1681; // [rsp+2BCh] [rbp+1B4h]
  int v1682; // [rsp+2C0h] [rbp+1B8h]
  unsigned __int64 v1683; // [rsp+2C8h] [rbp+1C0h]
  LPVOID v1684; // [rsp+2D0h] [rbp+1C8h]
  LPVOID v1685; // [rsp+2D8h] [rbp+1D0h]
  LPVOID v1686; // [rsp+2E0h] [rbp+1D8h]
  LPVOID v1687; // [rsp+2E8h] [rbp+1E0h]
  LPVOID v1688; // [rsp+2F0h] [rbp+1E8h]
  void *v1689; // [rsp+2F8h] [rbp+1F0h] BYREF
  int v1690; // [rsp+300h] [rbp+1F8h]
  unsigned int v1691; // [rsp+304h] [rbp+1FCh]
  int v1692; // [rsp+308h] [rbp+200h]
  int v1693; // [rsp+30Ch] [rbp+204h]
  int v1694; // [rsp+310h] [rbp+208h]
  int v1695; // [rsp+318h] [rbp+210h]
  int v1696; // [rsp+31Ch] [rbp+214h]
  int v1697; // [rsp+320h] [rbp+218h]
  int v1698; // [rsp+324h] [rbp+21Ch]
  int v1699; // [rsp+328h] [rbp+220h]
  unsigned int v1700; // [rsp+32Ch] [rbp+224h]
  int v1701; // [rsp+330h] [rbp+228h]
  unsigned int v1702; // [rsp+338h] [rbp+230h]
  unsigned int v1703; // [rsp+33Ch] [rbp+234h]
  int v1704; // [rsp+340h] [rbp+238h]
  int v1705; // [rsp+344h] [rbp+23Ch]
  int v1706; // [rsp+348h] [rbp+240h]
  int v1707; // [rsp+34Ch] [rbp+244h]
  int v1708; // [rsp+350h] [rbp+248h]
  int v1709; // [rsp+354h] [rbp+24Ch]
  int v1710; // [rsp+358h] [rbp+250h]
  int v1711; // [rsp+360h] [rbp+258h]
  int v1712; // [rsp+368h] [rbp+260h]
  int v1713; // [rsp+36Ch] [rbp+264h]
  int v1714; // [rsp+370h] [rbp+268h]
  int v1715; // [rsp+374h] [rbp+26Ch]
  int v1716; // [rsp+378h] [rbp+270h]
  LPVOID lpMem; // [rsp+380h] [rbp+278h]
  int v1718; // [rsp+388h] [rbp+280h]
  LPVOID v1719; // [rsp+390h] [rbp+288h]
  unsigned int v1720; // [rsp+398h] [rbp+290h]
  LPVOID v1721; // [rsp+3A0h] [rbp+298h]
  int v1722; // [rsp+3A8h] [rbp+2A0h]
  LPVOID v1723; // [rsp+3B0h] [rbp+2A8h]
  int v1724; // [rsp+3B8h] [rbp+2B0h]
  int v1725; // [rsp+3C0h] [rbp+2B8h]
  int v1726; // [rsp+3C8h] [rbp+2C0h]
  unsigned __int64 v1727; // [rsp+3D0h] [rbp+2C8h]
  int v1728; // [rsp+3D8h] [rbp+2D0h]
  unsigned int v1729; // [rsp+3DCh] [rbp+2D4h]
  int v1730; // [rsp+3E0h] [rbp+2D8h]
  int v1731; // [rsp+3E4h] [rbp+2DCh]
  int v1732; // [rsp+3E8h] [rbp+2E0h]
  int v1733; // [rsp+3F0h] [rbp+2E8h]
  int v1734; // [rsp+3F4h] [rbp+2ECh]
  int v1735; // [rsp+3F8h] [rbp+2F0h]
  int v1736; // [rsp+3FCh] [rbp+2F4h]
  unsigned __int64 v1737; // [rsp+400h] [rbp+2F8h]
  size_t Size; // [rsp+408h] [rbp+300h]
  unsigned __int64 v1739; // [rsp+410h] [rbp+308h]
  size_t v1740; // [rsp+418h] [rbp+310h]
  size_t v1741; // [rsp+420h] [rbp+318h]
  unsigned __int64 v1742; // [rsp+428h] [rbp+320h]
  size_t v1743; // [rsp+430h] [rbp+328h]
  size_t v1744; // [rsp+438h] [rbp+330h]
  int *v1745; // [rsp+440h] [rbp+338h]
  unsigned __int64 v1746; // [rsp+448h] [rbp+340h]
  SIZE_T v1747; // [rsp+450h] [rbp+348h]
  size_t v1748; // [rsp+458h] [rbp+350h]
  size_t v1749; // [rsp+460h] [rbp+358h]
  unsigned __int64 v1750; // [rsp+468h] [rbp+360h]
  unsigned __int64 v1751; // [rsp+470h] [rbp+368h]
  unsigned __int64 v1752; // [rsp+478h] [rbp+370h]
  size_t v1753; // [rsp+480h] [rbp+378h]
  size_t v1754; // [rsp+488h] [rbp+380h]
  unsigned __int64 v1755; // [rsp+490h] [rbp+388h]
  int v1756; // [rsp+498h] [rbp+390h]
  void *Src; // [rsp+4A0h] [rbp+398h]
  void *v1758; // [rsp+4A8h] [rbp+3A0h]
  SIZE_T v1759; // [rsp+4B0h] [rbp+3A8h]
  __int64 *v1760; // [rsp+4B8h] [rbp+3B0h]
  __int64 v1761; // [rsp+4C0h] [rbp+3B8h]
  _OWORD *v1762; // [rsp+4C8h] [rbp+3C0h]
  __int64 v1763; // [rsp+4D0h] [rbp+3C8h]
  void *v1764; // [rsp+4D8h] [rbp+3D0h]
  void *v1765; // [rsp+4E0h] [rbp+3D8h]
  HMODULE phModule; // [rsp+4E8h] [rbp+3E0h] BYREF
  int *v1767; // [rsp+4F0h] [rbp+3E8h]
  _QWORD *v1768; // [rsp+4F8h] [rbp+3F0h]
  _DWORD *v1769; // [rsp+500h] [rbp+3F8h]
  _DWORD *v1770; // [rsp+508h] [rbp+400h]
  _DWORD *v1771; // [rsp+510h] [rbp+408h]
  __int64 v1772; // [rsp+518h] [rbp+410h]
  void *v1773; // [rsp+520h] [rbp+418h]
  void *v1774; // [rsp+528h] [rbp+420h]
  unsigned __int64 v1775; // [rsp+530h] [rbp+428h]
  unsigned __int64 v1776; // [rsp+538h] [rbp+430h]
  int v1777; // [rsp+540h] [rbp+438h]
  char *v1778; // [rsp+548h] [rbp+440h]
  __int64 *v1779; // [rsp+550h] [rbp+448h]
  __int64 v1780; // [rsp+558h] [rbp+450h]
  _OWORD *v1781; // [rsp+560h] [rbp+458h]
  __int64 v1782; // [rsp+568h] [rbp+460h]
  void *v1783; // [rsp+570h] [rbp+468h]
  void *v1784; // [rsp+578h] [rbp+470h]
  HMODULE hModule; // [rsp+580h] [rbp+478h] BYREF
  void *v1786; // [rsp+588h] [rbp+480h]
  void *v1787; // [rsp+590h] [rbp+488h]
  unsigned __int64 v1788; // [rsp+598h] [rbp+490h]
  SIZE_T v1789; // [rsp+5A0h] [rbp+498h]
  __int64 *v1790; // [rsp+5A8h] [rbp+4A0h]
  __int64 v1791; // [rsp+5B0h] [rbp+4A8h]
  _OWORD *v1792; // [rsp+5B8h] [rbp+4B0h]
  __int64 v1793; // [rsp+5C0h] [rbp+4B8h]
  void *v1794; // [rsp+5C8h] [rbp+4C0h]
  void *v1795; // [rsp+5D0h] [rbp+4C8h]
  HMODULE v1796; // [rsp+5D8h] [rbp+4D0h] BYREF
  int *v1797; // [rsp+5E0h] [rbp+4D8h]
  _QWORD *v1798; // [rsp+5E8h] [rbp+4E0h]
  _DWORD *v1799; // [rsp+5F0h] [rbp+4E8h]
  void *v1800; // [rsp+5F8h] [rbp+4F0h]
  unsigned int *v1801; // [rsp+600h] [rbp+4F8h]
  _DWORD *v1802; // [rsp+608h] [rbp+500h]
  __int64 v1803; // [rsp+610h] [rbp+508h]
  void *v1804; // [rsp+618h] [rbp+510h]
  void *v1805; // [rsp+620h] [rbp+518h]
  unsigned __int64 v1806; // [rsp+628h] [rbp+520h]
  unsigned __int64 v1807; // [rsp+630h] [rbp+528h]
  int v1808; // [rsp+638h] [rbp+530h]
  SIZE_T v1809; // [rsp+640h] [rbp+538h]
  __int64 *v1810; // [rsp+648h] [rbp+540h]
  __int64 v1811; // [rsp+650h] [rbp+548h]
  _OWORD *v1812; // [rsp+658h] [rbp+550h]
  __int64 v1813; // [rsp+660h] [rbp+558h]
  void *v1814; // [rsp+668h] [rbp+560h]
  void *v1815; // [rsp+670h] [rbp+568h]
  HMODULE v1816; // [rsp+678h] [rbp+570h] BYREF
  int v1817; // [rsp+680h] [rbp+578h]
  int v1818; // [rsp+684h] [rbp+57Ch]
  int v1819; // [rsp+688h] [rbp+580h]
  int v1820; // [rsp+68Ch] [rbp+584h]
  _QWORD v1821[2]; // [rsp+690h] [rbp+588h] BYREF
  int v1822; // [rsp+6A0h] [rbp+598h]
  unsigned int v1823; // [rsp+6A4h] [rbp+59Ch]
  int v1824; // [rsp+6A8h] [rbp+5A0h]
  _QWORD v1825[2]; // [rsp+6B0h] [rbp+5A8h] BYREF
  int v1826; // [rsp+6C0h] [rbp+5B8h]
  unsigned int v1827; // [rsp+6C4h] [rbp+5BCh]
  int v1828; // [rsp+6C8h] [rbp+5C0h]
  _QWORD v1829[2]; // [rsp+6D0h] [rbp+5C8h] BYREF
  int v1830; // [rsp+6E0h] [rbp+5D8h]
  unsigned __int64 v1831; // [rsp+6E4h] [rbp+5DCh]
  _QWORD v1832[2]; // [rsp+6F0h] [rbp+5E8h] BYREF
  int v1833; // [rsp+700h] [rbp+5F8h]
  unsigned __int64 v1834; // [rsp+704h] [rbp+5FCh]
  int *v1835; // [rsp+710h] [rbp+608h]
  _QWORD *v1836; // [rsp+718h] [rbp+610h]
  __int64 v1837; // [rsp+720h] [rbp+618h]
  void *v1838; // [rsp+728h] [rbp+620h]
  int *v1839; // [rsp+730h] [rbp+628h]
  _QWORD *v1840; // [rsp+738h] [rbp+630h]
  __int64 v1841; // [rsp+740h] [rbp+638h]
  HLOCAL hMem; // [rsp+748h] [rbp+640h]
  void *i; // [rsp+750h] [rbp+648h] BYREF
  LONG_PTR lParam; // [rsp+758h] [rbp+650h] BYREF

  v2 = 0;
  v1745 = a2;
  v3 = a2;
  if ( a2 )
  {
    v4 = dword_18067D9A8;
    if ( dword_18067D9A8 )
    {
LABEL_2091:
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
    v1689 = 0LL;
    v1580 = 0LL;
    v1581 = 0LL;
    v5 = 0LL;
    v1627 = 0LL;
    v6 = 0LL;
    v1628 = 0LL;
    Src = &unk_180678880;
    v1623 = 0;
    v1665 = 0;
    LODWORD(uBytes) = 0;
    v1631 = 0LL;
    v1621 = 0;
    v1676 = 0;
    v1629 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v8 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v1587 = v8;
    v1602 = -1;
    v9 = v8;
    if ( !v8 )
    {
      v10 = -1073741801;
      goto LABEL_622;
    }
    memcpy_0(v8, Src, Size);
    v5 = v9;
    LODWORD(v1570) = Size;
    v1568 = v9;
    v1744 = 8LL;
    v1758 = &unk_1806787D0;
    v11 = GetProcessHeap();
    v12 = HeapAlloc(v11, 8u, 8uLL);
    v1601 = v12;
    v13 = v12;
    if ( !v12 )
    {
      v10 = -1073741801;
      v6 = 0LL;
      goto LABEL_622;
    }
    memcpy_0(v12, v1758, v1744);
    v1571 = v1744;
    v1567 = v13;
    v1727 = __rdtsc();
    v1620 = 8;
    v14 = Size + 4;
    v15 = -1;
    if ( (unsigned int)(Size + 4) >= 4 )
      v15 = Size + 4;
    LODWORD(v1574) = (unsigned int)Size >= 0xFFFFFFFC ? 0xC0000095 : 0;
    v10 = v1574;
    if ( v14 < 4 )
    {
      v6 = v13;
      goto LABEL_622;
    }
    v16 = v15;
    v1620 = v15;
    v17 = v15 + 8;
    v18 = 0xFFFFFFFFLL;
    if ( v17 >= 8 )
      v18 = v17;
    v10 = v17 < 8 ? -805306219 : 0x10000000;
    if ( v17 < 8 )
      goto LABEL_616;
    v19 = v1744 + 4;
    v10 = (unsigned int)v1744 >= 0xFFFFFFFC ? 0xC0000095 : 0;
    v1573 = v10;
    if ( (unsigned int)(v1744 + 4) >= 4 )
      v16 = v1744 + 4;
    v1620 = v16;
    if ( v19 < 4 )
      goto LABEL_529;
    v20 = v16 + v18;
    v21 = -1;
    if ( v20 >= (unsigned int)v18 )
      v21 = v20;
    v10 = v20 < (unsigned int)v18 ? -805306219 : 0x10000000;
    if ( v20 < (unsigned int)v18 )
      goto LABEL_616;
    v1620 = 12;
    v10 = v21 + 12 < v21 ? -805306219 : 0x10000000;
    if ( v21 + 12 < v21 )
      goto LABEL_616;
    if ( StringCchLengthW(L"Kernel-MUI-Number-Allowed", v18, &pcchLength) < 0 )
    {
LABEL_21:
      v10 = -1073741762;
LABEL_529:
      v5 = v1568;
      v6 = v1567;
      goto LABEL_622;
    }
    v24 = 12;
    v25 = 2 * pcchLength + 6;
    v26 = -1;
    if ( v25 >= 4 )
      v26 = 2 * pcchLength + 6;
    v10 = v25 < 4 ? 0xC0000095 : 0;
    if ( v25 >= 4 )
      v24 = v26;
    v1620 = v24;
    if ( v25 < 4 )
      goto LABEL_529;
    v27 = v24 + v22;
    v28 = -1;
    if ( v27 >= v22 )
      v28 = v27;
    v10 = v27 < v22 ? -805306219 : 0x10000000;
    if ( v27 < v22 )
      goto LABEL_616;
    v1620 = v23;
    v29 = v28 + 8;
    v30 = -1;
    if ( v28 + 8 >= v28 )
      v30 = v28 + 8;
    v10 = v29 < v28 ? -805306219 : 0x10000000;
    if ( v29 < v28 )
      goto LABEL_616;
    v1620 = v23;
    v31 = v30 + 8;
    v32 = -1;
    if ( v30 + 8 >= v30 )
      v32 = v30 + 8;
    v10 = v31 < v30 ? -805306219 : 0x10000000;
    if ( v31 < v30 )
    {
LABEL_616:
      v425 = v1629;
LABEL_617:
      v5 = v1568;
      v6 = v1567;
      if ( v10 >= 0 && v425 )
        v10 = v425;
LABEL_622:
      v431 = v1581;
      v1580 = 0LL;
      if ( v1581 )
      {
        v432 = GetProcessHeap();
        HeapFree(v432, 0, v431);
        v1581 = 0LL;
      }
      v433 = v1628;
      v1627 = 0LL;
      if ( v1628 )
      {
        v434 = GetProcessHeap();
        HeapFree(v434, 0, v433);
        v1628 = 0LL;
      }
      if ( v5 )
      {
        v435 = GetProcessHeap();
        HeapFree(v435, 0, v5);
      }
      if ( v6 )
      {
        v436 = GetProcessHeap();
        HeapFree(v436, 0, v6);
      }
      if ( v10 < 0 )
        goto LABEL_1045;
      if ( !v1621 )
      {
LABEL_1043:
        v780 = (unsigned int)uBytes;
        LODWORD(v1574) = uBytes;
        LODWORD(uBytes) = 0;
        v781 = LocalAlloc(0x40u, v780);
        SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v1631, (__int64)v781);
        pcchLength = (size_t)v1631;
        if ( !v1631 )
        {
          v10 = -2147024882;
LABEL_1045:
          v782 = v1654;
          goto LABEL_1046;
        }
        v1668 = 0;
        v1575 = 0LL;
        v1576 = 0LL;
        v783 = 0LL;
        v1625 = 0LL;
        v784 = 0LL;
        v1626 = 0LL;
        v1786 = &unk_180678880;
        v1630 = 0;
        v1753 = 160LL;
        v785 = GetProcessHeap();
        v786 = HeapAlloc(v785, 8u, 0xA0uLL);
        v1587 = v786;
        v787 = v786;
        if ( !v786 )
        {
          v10 = -1073741801;
          v1565 = -1073741801;
          goto LABEL_1089;
        }
        memcpy_0(v786, v1786, v1753);
        v788 = (unsigned int)v1753;
        v783 = v787;
        v1568 = v787;
        v1754 = 8LL;
        v1787 = &unk_1806787D0;
        v789 = GetProcessHeap();
        v790 = HeapAlloc(v789, 8u, 8uLL);
        v1601 = v790;
        v791 = v790;
        if ( !v790 )
        {
          v10 = -1073741801;
          v784 = 0LL;
          v1565 = -1073741801;
          goto LABEL_1089;
        }
        memcpy_0(v790, v1787, v1754);
        v792 = v1754;
        v1567 = v791;
        v1739 = __rdtsc();
        v1564 = 0;
        v793 = RtlUIntAdd(4u, 4, (unsigned int *)&v1569);
        v794 = v1616;
        v10 = v793;
        v1565 = v793;
        if ( v793 >= 0 )
          v794 = v1569;
        v1616 = v794;
        if ( v793 < 0 )
          goto LABEL_1071;
        v795 = RtlUIntAdd(0, v794, &v1564);
        v10 = v795 | 0x10000000;
        v1565 = v795 | 0x10000000;
        if ( v795 < 0 )
          goto LABEL_1071;
        v796 = RtlUIntAdd(4u, v788, (unsigned int *)&v1569);
        v1565 = v796;
        v10 = v796;
        if ( v796 >= 0 )
          v797 = v1569;
        v1616 = v797;
        if ( v796 < 0 )
          goto LABEL_1071;
        v798 = RtlUIntAdd(v1564, v797, &v1564);
        v10 = v799 | v798;
        v1565 = v799 | v798;
        if ( (v799 | v798) < 0 )
          goto LABEL_1071;
        v800 = RtlUIntAdd(4u, v792, (unsigned int *)&v1569);
        v1565 = v800;
        v10 = v800;
        if ( v800 >= 0 )
          v801 = v1569;
        v1616 = v801;
        if ( v800 < 0 )
          goto LABEL_1071;
        v802 = RtlUIntAdd(v1564, v801, &v1564);
        v10 = v803 | v802;
        v1565 = v803 | v802;
        if ( (v803 | v802) < 0 )
          goto LABEL_1071;
        v804 = RtlUIntAdd(4u, 8, (unsigned int *)&v1569);
        v1565 = v804;
        v10 = v804;
        if ( v804 >= 0 )
          v805 = v1569;
        v1616 = v805;
        if ( v804 < 0 )
          goto LABEL_1071;
        v806 = RtlUIntAdd(v1564, v805, &v1564);
        v10 = v808 | v806;
        v1565 = v808 | v806;
        if ( (v808 | v806) < 0 )
          goto LABEL_1071;
        if ( StringCchLengthW(L"Kernel-MUI-Number-Allowed", v807, &v1578) < 0 )
        {
          v10 = -1073741762;
          v1565 = -1073741762;
LABEL_1071:
          v784 = v791;
LABEL_1088:
          v783 = v1568;
LABEL_1089:
          v824 = v1576;
          v1575 = 0LL;
          if ( v1576 )
          {
            v825 = GetProcessHeap();
            HeapFree(v825, 0, v824);
            v1576 = 0LL;
          }
          v826 = v1626;
          v1625 = 0LL;
          if ( v1626 )
          {
            v827 = GetProcessHeap();
            HeapFree(v827, 0, v826);
            v1626 = 0LL;
          }
          if ( v783 )
          {
            v828 = GetProcessHeap();
            HeapFree(v828, 0, v783);
          }
          if ( v784 )
          {
            v829 = GetProcessHeap();
            HeapFree(v829, 0, v784);
          }
          if ( v10 < 0 )
            goto LABEL_1045;
          if ( !v1621 )
          {
LABEL_2067:
            v782 = v1665;
            v1702 = uBytes;
            v1689 = (void *)pcchLength;
            v1631 = 0LL;
LABEL_1046:
            SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1631);
            if ( v10 >= 0 )
            {
              v1560 = v782 - 1;
              if ( v1560 )
              {
                v1561 = v1560 - 2;
                if ( v1561 )
                {
                  if ( v1561 == 1 )
                    v1562 = 4;
                  else
                    v1562 = 0;
                }
                else
                {
                  v1562 = 3;
                }
              }
              else
              {
                v1562 = 1;
              }
              lParam = __PAIR64__(v1562, v1702);
              if ( v1702 )
              {
                hMem = v1689;
                v1689 = 0LL;
              }
              else
              {
                hMem = 0LL;
              }
              goto LABEL_2085;
            }
            switch ( v10 )
            {
              case -805306316:
                v1623 = -1073418222;
LABEL_2085:
                SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1689);
                if ( v1623 < 0 )
                {
                  v4 = 1;
                  dword_18067D9A8 = 1;
                }
                else
                {
                  if ( lParam == 0x400000004LL )
                    dword_18067D9A8 = *(_DWORD *)hMem;
                  LocalFree(hMem);
                  v4 = dword_18067D9A8;
                }
                v3 = v1745;
                goto LABEL_2091;
              case -805306139:
              case -1073425151:
                v1559 = -1073418201;
                break;
              case -805306306:
                v1623 = -1073418200;
                goto LABEL_2085;
              default:
                v1559 = v10;
                break;
            }
            v1623 = v1559;
            goto LABEL_2085;
          }
          v1654 = 0;
          v1606 = 0LL;
          v1666 = 0LL;
          v1667 = 0LL;
          v830 = 0LL;
          v1607 = 0LL;
          v1804 = &unk_180678880;
          v1740 = 160LL;
          v831 = GetProcessHeap();
          v832 = HeapAlloc(v831, 8u, 0xA0uLL);
          v1578 = (size_t)v832;
          v833 = v832;
          if ( !v832 )
            goto LABEL_2058;
          memcpy_0(v832, v1804, v1740);
          v834 = (unsigned int)v1740;
          v830 = v833;
          v1567 = v833;
          v1805 = &unk_1806787D0;
          v1741 = 8LL;
          v835 = GetProcessHeap();
          v836 = HeapAlloc(v835, 8u, 8uLL);
          v1587 = v836;
          v837 = v836;
          if ( !v836 )
          {
LABEL_2058:
            v837 = 0LL;
            goto LABEL_2059;
          }
          memcpy_0(v836, v1805, v1741);
          v838 = v1741;
          v1568 = v837;
          v1806 = __rdtsc();
          v1564 = 0;
          if ( (int)RtlUIntAdd(4u, 4, (unsigned int *)&v1569) < 0
            || (v1649 = v1569, (int)RtlUIntAdd(0, v1569, &v1564) < 0)
            || (int)RtlUIntAdd(v839, v834, (unsigned int *)&v1569) < 0
            || (v1649 = v1569, v840 = RtlUIntAdd(v1564, v1569, &v1564), (v842 | v840) < 0)
            || (int)RtlUIntAdd(v841, v838, (unsigned int *)&v1569) < 0
            || (v1649 = v1569, v843 = RtlUIntAdd(v1564, v1569, &v1564), (v845 | v843) < 0)
            || (int)RtlUIntAdd(v844, v844 + 4, (unsigned int *)&v1569) < 0
            || (v1649 = v1569, v846 = RtlUIntAdd(v1564, v1569, &v1564), (v847 | v846) < 0) )
          {
            v830 = v1567;
            goto LABEL_2059;
          }
          HIDWORD(v1606) = v1564;
          v848 = v1564;
          v849 = GetProcessHeap();
          v850 = HeapAlloc(v849, 8u, v848);
          if ( !v850 )
            goto LABEL_1704;
          v1607 = v850;
          LODWORD(v1606) = 0;
          v1694 = 4;
          if ( (int)RtlULongLongAdd((unsigned __int64)v850, 4LL, (unsigned __int64 *)&v1609) < 0
            || v851 + 2 > (unsigned int *)((char *)v851 + HIDWORD(v1606)) )
          {
            goto LABEL_1704;
          }
          v853 = v1609;
          *v851 = v852;
          *v853 = v1694;
          v854 = v1606 + 1;
          LODWORD(v1606) = v1606 + 1;
          if ( (_DWORD)v834 )
          {
            if ( !v1607 )
            {
              if ( (int)RtlUIntAdd(v852, v834, (unsigned int *)&v1569) < 0 )
                goto LABEL_1704;
              v1695 = v1569;
              if ( (int)RtlUIntAdd(HIDWORD(v1606), v1569, (unsigned int *)&v1606 + 1) < 0 )
                goto LABEL_1704;
              v854 = v1606 + 1;
              LODWORD(v1606) = v1606 + 1;
              goto LABEL_1686;
            }
            v1240 = (int *)v1607;
            v1571 = (size_t)v1607;
            if ( v854 )
            {
              while ( (int)RtlUIntAdd(4u, *v1240, (unsigned int *)&v1569) >= 0 )
              {
                v1695 = v1569;
                if ( (int)RtlULongLongAdd(v1241, (unsigned int)v1569, &v1571) < 0 )
                  break;
                v1240 = (int *)v1571;
                if ( v1243 + 1 >= v1242 )
                  goto LABEL_1681;
              }
              goto LABEL_1704;
            }
LABEL_1681:
            v1244 = RtlULongLongAdd((unsigned __int64)v1240, 4LL, (unsigned __int64 *)&v1609);
            if ( v1244 < 0 || (char *)v1245 + v834 + 4 > (char *)v1607 + HIDWORD(v1606) )
              goto LABEL_1704;
            v1246 = (const void *)v1578;
            v1247 = v1609;
            *v1245 = v834;
            memcpy_0(v1247, v1246, v834);
            v852 = 4;
            v854 = v1606 + 1;
            LODWORD(v1606) = v1606 + 1;
          }
          else
          {
            v1244 = -1073741811;
          }
          if ( v1244 < 0 )
            goto LABEL_1704;
LABEL_1686:
          if ( v838 )
          {
            if ( !v1607 )
            {
              if ( (int)RtlUIntAdd(v852, v838, (unsigned int *)&v1569) < 0 )
                goto LABEL_1704;
              v1696 = v1569;
              if ( (int)RtlUIntAdd(HIDWORD(v1606), v1569, (unsigned int *)&v1606 + 1) < 0 )
                goto LABEL_1704;
              v854 = v1606 + 1;
              LODWORD(v1606) = v1606 + 1;
              goto LABEL_1701;
            }
            v1249 = (int *)v1607;
            v1571 = (size_t)v1607;
            if ( v854 )
            {
              while ( (int)RtlUIntAdd(4u, *v1249, (unsigned int *)&v1569) >= 0 )
              {
                v1696 = v1569;
                if ( (int)RtlULongLongAdd(v1250, (unsigned int)v1569, &v1571) < 0 )
                  break;
                v1249 = (int *)v1571;
                if ( v1252 + 1 >= v1251 )
                  goto LABEL_1695;
              }
              goto LABEL_1704;
            }
LABEL_1695:
            v1253 = RtlULongLongAdd((unsigned __int64)v1249, 4LL, (unsigned __int64 *)&v1609);
            if ( v1253 < 0 || (char *)v1254 + v838 + 4 > (char *)v1607 + HIDWORD(v1606) )
              goto LABEL_1704;
            v1255 = v1587;
            v1256 = v1609;
            *v1254 = v838;
            memcpy_0(v1256, v1255, v838);
            v854 = v1606 + 1;
            LODWORD(v1606) = v1606 + 1;
          }
          else
          {
            v1253 = -1073741811;
          }
          if ( v1253 < 0 )
            goto LABEL_1704;
          v1248 = 4;
LABEL_1701:
          v1807 = v1806;
          if ( v1607 )
          {
            v1258 = (int *)v1607;
            v1571 = (size_t)v1607;
            if ( v854 )
            {
              while ( (int)RtlUIntAdd(4u, *v1258, (unsigned int *)&v1569) >= 0 )
              {
                v1736 = v1569;
                if ( (int)RtlULongLongAdd(v1259, (unsigned int)v1569, &v1571) < 0 )
                  break;
                v1258 = (int *)v1571;
                if ( v1261 + 1 >= v1260 )
                  goto LABEL_1709;
              }
              goto LABEL_1704;
            }
LABEL_1709:
            if ( (int)RtlULongLongAdd((unsigned __int64)v1258, 4LL, (unsigned __int64 *)&v1609) < 0
              || v1262 + 3 > (_DWORD *)((char *)v1607 + HIDWORD(v1606)) )
            {
              goto LABEL_1704;
            }
            v1263 = v1609;
            *v1262 = 8;
            *v1263 = v1807;
          }
          else
          {
            if ( (int)RtlUIntAdd(v1248, 8, (unsigned int *)&v1569) < 0 )
              goto LABEL_1704;
            v1736 = v1569;
            if ( (int)RtlUIntAdd(HIDWORD(v1606), v1569, (unsigned int *)&v1606 + 1) < 0 )
              goto LABEL_1704;
          }
          LODWORD(v1606) = v1606 + 1;
          if ( (int)RtlUIntAdd(v1257, v1257, (unsigned int *)&v1569) >= 0 )
          {
            v1697 = v1569;
            LODWORD(v1574) = v1569;
            if ( (int)RtlUIntAdd(v1264, 8, (unsigned int *)&v1569) >= 0 )
            {
              v1697 = v1569;
              if ( (int)RtlUIntAdd(v1265, v1569, (unsigned int *)&v1574) >= 0 )
              {
                v1573 = v1574;
                LODWORD(v1574) = 0;
                v1266 = 0LL;
                dwBytes = 0LL;
                v1564 = 0;
                v1688 = 0LL;
                v1579 = 0LL;
                v1603 = 0LL;
                v1612 = 0;
                v1571 = 0LL;
                v1631 = 0LL;
                v1652 = 0;
                v1742 = __rdtsc();
                v1619 = 8;
                v1267 = RtlUIntAdd(8u, SHIDWORD(v1606), &v1619);
                if ( v1267 >= 0 )
                {
                  v1270 = (v1619 + 7) & 0xFFFFFFF8;
                  if ( v1270 >= v1619 )
                  {
                    v1619 = (v1619 + 7) & 0xFFFFFFF8;
                    v1271 = v1270;
                    v1272 = GetProcessHeap();
                    v1273 = HeapAlloc(v1272, 8u, v1271);
                    if ( v1273 )
                    {
                      v1586 = v1273;
                      *v1273 = v1606;
                      v1267 = RtlULongLongAdd((unsigned __int64)v1273, 4LL, (unsigned __int64 *)&v1586);
                      if ( v1267 < 0
                        || (v1275 = v1586,
                            *(_DWORD *)v1586 = HIDWORD(v1606),
                            v1267 = RtlULongLongAdd((unsigned __int64)v1275, v1274, (unsigned __int64 *)&v1586),
                            v1267 < 0) )
                      {
                        v1269 = 0LL;
                        v1268 = 0;
                      }
                      else
                      {
                        *(_QWORD *)((char *)v1273 + v1619 - 8) = v1742;
                        memcpy_0(v1586, v1607, HIDWORD(v1606));
                        v1268 = v1619;
                        v1269 = (SIZE_T)v1273;
                        dwBytes = (SIZE_T)v1273;
                        v1273 = 0LL;
                        v1564 = v1619;
                      }
                      if ( v1273 )
                      {
                        v1276 = GetProcessHeap();
                        HeapFree(v1276, 0, v1273);
                        v1268 = v1564;
                        v1269 = dwBytes;
                      }
                    }
                    else
                    {
                      v1267 = -1073741801;
                      v1268 = 0;
                      v1269 = 0LL;
                    }
                  }
                  else
                  {
                    v1267 = -1073741675;
                  }
                }
                v1277 = v1267 | 0x10000000;
                if ( v1277 < 0 )
                  goto LABEL_2014;
                v1810 = 0LL;
                v1278 = 0LL;
                v1811 = 0LL;
                v1812 = 0LL;
                v1813 = 0LL;
                v1723 = 0LL;
                v1809 = 0LL;
                if ( v1269 )
                {
                  v1280 = v1268;
                  v1586 = (LPVOID)v1268;
                  if ( v1268
                    && (v1608 = v1268 + 8LL, v1281 = DirectUI::HAlloc((DirectUI *)v1608), (v1601 = v1281) != 0LL) )
                  {
                    v1282 = (unsigned __int8 *)dwBytes;
                    v1283 = 0;
                    LOBYTE(v1566) = 0;
                    v1284 = 0LL;
                    if ( v1280 )
                    {
                      do
                      {
                        v1283 ^= *(_BYTE *)(v1284 + dwBytes);
                        ++v1284;
                      }
                      while ( v1284 < v1280 );
                      LOBYTE(v1566) = v1283;
                    }
                    v1285 = v1281;
                    i = (void *)0xC81ECB17B1B54A58LL;
                    v1286 = -1;
                    v1598 = 0;
                    v1590 = -1;
                    v1572 = 0;
                    v1287 = 0;
                    HIDWORD(v1570) = 0;
                    v1288 = v1280 & 7;
                    if ( (v1280 & 7) != 0 )
                    {
                      HIDWORD(v1570) = 0;
                      v1572 = 0;
                      v1289 = 56;
                      v1290 = 0;
                      do
                      {
                        v1291 = v1282 + 1;
                        v1292 = *v1282;
                        v1587 = v1291;
                        if ( v1287 >= 4 )
                        {
                          v1293 = (v1292 << v1289) | v1572;
                          v1572 = v1293;
                        }
                        else
                        {
                          v1293 = v1572;
                          v1290 |= v1292 << (v1289 - 32);
                        }
                        v1282 = (unsigned __int8 *)v1587;
                        ++v1287;
                        v1289 -= 8;
                      }
                      while ( v1287 < (int)v1288 );
                      HIDWORD(v1570) = v1290;
                      v1294 = v1293 ^ 0x42F6B18D;
                      v1287 = v1290 ^ 0xB17A307A;
                      v1598 = v1290 ^ 0xB17A307A;
                      v1295 = 0;
                      v1590 = v1294;
                      if ( (v1280 & 7) != 0 )
                      {
                        do
                        {
                          v1578 = (size_t)(v1285 + 1);
                          if ( v1295 >= 4 )
                          {
                            v1294 = __ROL4__(v1294, 8);
                            v1296 = v1294;
                          }
                          else
                          {
                            v1287 = __ROL4__(v1287, 8);
                            v1296 = v1287;
                          }
                          *v1285 = v1296;
                          ++v1295;
                          v1285 = (_BYTE *)v1578;
                        }
                        while ( v1295 < (int)v1288 );
                        v1287 = v1598;
                        v1294 = v1590;
                      }
                      if ( v1288 <= 4 )
                      {
                        v1590 = 0;
                        v1286 = 0;
                        if ( v1288 < 4 )
                        {
                          v1287 = (unsigned int)v1287 >> (8 * (4 - v1288)) << (8 * (4 - v1288));
                          v1598 = v1287;
                        }
                      }
                      else
                      {
                        v1286 = v1294 >> (8 * (8 - v1288)) << (8 * (8 - v1288));
                        v1590 = v1286;
                      }
                    }
                    v1578 = v1280 >> 3;
                    if ( v1280 >> 3 )
                    {
                      v1297 = HIDWORD(i);
                      v1298 = v1285 + 7;
                      v1299 = v1578;
                      v1300 = v1282 + 2;
                      v1301 = v1572;
                      v1302 = HIDWORD(v1570);
                      LODWORD(v1569) = HIWORD(HIDWORD(i));
                      v1303 = HIWORD(HIDWORD(i));
                      LODWORD(v1570) = 19032;
                      v1564 = 19032;
                      LODWORD(v1611) = WORD1(i);
                      v1304 = WORD2(i);
                      do
                      {
                        v1305 = *(v1300 - 1) | (*(v1300 - 2) << 8);
                        v1306 = v1300[2] << 8;
                        v1307 = *v1300;
                        v1300 += 8;
                        v1308 = *(v1300 - 7) | ((v1307 | (v1305 << 8)) << 8);
                        v1309 = *(v1300 - 3) | ((*(v1300 - 4) | ((*(v1300 - 5) | v1306) << 8)) << 8);
                        v1310 = v1309 ^ v1286;
                        v1311 = v1308 ^ v1297 ^ (v1310 - v1564) ^ v1287;
                        v1312 = (__ROR4__(v1311, 7) + WORD1(i) * __ROR4__(v1311 ^ v1297, 15)) ^ v1310;
                        v1313 = (v1304 * __ROR4__(v1312 - 1313519016, 9) - __ROR4__(v1312, 10)) ^ v1311;
                        v1314 = (__ROL4__(v1313, 5) + v1303 * __ROL4__(v1313 ^ v1304, 4)) ^ v1312;
                        v1315 = (HIDWORD(i) - (v1314 ^ 0xB1B54A58)) ^ v1313;
                        v1316 = (WORD1(i) * (v1315 - v1570) - (v1315 >> 6)) ^ v1314;
                        v1317 = (v1570 * (v1304 ^ __ROR4__(v1316, 15))) ^ v1315;
                        v1318 = (v1304 * (v1303 + __ROR4__(~v1317, 3))) ^ v1316;
                        v1319 = (v1318 - HIDWORD(i) - v1564) ^ v1317;
                        v1320 = (v1611 * (v1303 ^ v1319)) ^ __ROR4__(v1319, 10) ^ v1318;
                        v1321 = __ROR4__(v1320, 3) ^ (v1304 * __ROL4__(v1320 ^ v1570, 6)) ^ v1319;
                        v1322 = (v1570 * (__ROR4__(v1321, 15) - v1303)) ^ v1320;
                        v1323 = (v1322 >> 15) ^ (v1564 * __ROL4__(v1322 - v1304, 3)) ^ (v1322 >> 1) ^ (v1564 * (v1303 ^ v1322)) ^ v1321;
                        v1324 = (WORD1(i) * (v1323 - v1304) - (v1323 >> 13)) ^ v1322;
                        v1325 = __ROR4__(v1324, 11) ^ (v1304 * __ROR4__(-1313519016 - v1324, 9)) ^ v1323;
                        v1326 = (v1325 + 1313519016 - v1303) ^ v1324;
                        v1327 = (v1564 * (v1326 ^ WORD1(i)) - __ROR4__(v1326, 7)) ^ v1325;
                        v1328 = (WORD1(i) * __ROL4__(v1303 ^ v1327, 4) - __ROR4__(v1327, 16)) ^ v1326;
                        v1329 = (__ROR4__(v1328, 4) + v1304 * __ROR4__(-1313519016 - v1328, 10)) ^ v1327;
                        v1330 = __ROR4__(v1329, 9) ^ (v1303 * __ROR4__(v1329 + 1313519016, 4)) ^ v1328;
                        v1331 = (v1564 * __ROL4__(v1330 ^ HIDWORD(i), 8) - __ROL4__(v1330, 2)) ^ v1329;
                        v1332 = (WORD1(i) * __ROR4__(HIDWORD(i) - v1331, 11) - __ROR4__(v1331, 12)) ^ v1330;
                        v1333 = (v1332 >> 8) ^ (v1304 * (v1332 ^ WORD1(i))) ^ v1331;
                        v1297 = HIDWORD(i);
                        v1598 = v1302 ^ v1333;
                        v1302 = v1308;
                        v1590 = v1301 ^ v1333 ^ HIDWORD(i) ^ 0xB1B54A58 ^ v1332;
                        v1301 = v1309;
                        *(v1298 - 4) = v1598;
                        v1598 = __ROR4__(v1598, 8);
                        *v1298 = v1590;
                        v1590 = __ROR4__(v1590, 8);
                        *(v1298 - 5) = v1598;
                        v1598 = __ROR4__(v1598, 8);
                        *(v1298 - 1) = v1590;
                        v1590 = __ROR4__(v1590, 8);
                        *(v1298 - 6) = v1598;
                        v1598 = __ROR4__(v1598, 8);
                        *(v1298 - 2) = v1590;
                        v1590 = __ROR4__(v1590, 8);
                        *(v1298 - 7) = v1598;
                        *(v1298 - 3) = v1590;
                        v1298 += 8;
                        v1287 = __ROR4__(v1598, 8);
                        v1286 = __ROR4__(v1590, 8);
                        v1598 = v1287;
                        v1590 = v1286;
                        --v1299;
                      }
                      while ( v1299 );
                      v1283 = v1566;
                      v2 = 0;
                      v10 = v1565;
                      v1266 = 0LL;
                      v1280 = (unsigned __int64)v1586;
                      v1278 = 0LL;
                    }
                    v1334 = v1601;
                    *(_QWORD *)((char *)v1601 + v1280) = v1283;
                    v1335 = v1608;
                    v1809 = v1608;
                    v1723 = v1334;
                    v1810 = &qword_180678920;
                    v1811 = 8LL;
                    v1813 = 160LL;
                    v1812 = xmmword_1806787E0;
                    v1336 = GetProcessHeap();
                    v1337 = HeapAlloc(v1336, 8u, 0x30uLL);
                    v1338 = v1337;
                    if ( v1337 )
                    {
                      *v1337 = v1335;
                      v1339 = GetProcessHeap();
                      v1340 = HeapAlloc(v1339, 8u, v1335);
                      if ( !v1340 )
                        goto LABEL_1757;
                      *((_QWORD *)v1338 + 1) = v1340;
                      memcpy_0(v1340, v1601, v1335);
                      v1338[4] = 160;
                      v1341 = GetProcessHeap();
                      v1342 = HeapAlloc(v1341, 8u, 0xA0uLL);
                      if ( !v1342 )
                        goto LABEL_1757;
                      *((_QWORD *)v1338 + 3) = v1342;
                      *v1342 = xmmword_1806787E0[0];
                      v1342[1] = xmmword_1806787E0[1];
                      v1342[2] = xmmword_1806787E0[2];
                      v1342[3] = xmmword_1806787E0[3];
                      v1342[4] = xmmword_1806787E0[4];
                      v1342[5] = xmmword_1806787E0[5];
                      v1342[6] = xmmword_1806787E0[6];
                      v1342[7] = xmmword_1806787E0[7];
                      v1342[8] = xmmword_1806787E0[8];
                      v1342[9] = xmmword_1806787E0[9];
                      v1338[8] = 8;
                      v1343 = GetProcessHeap();
                      v1344 = HeapAlloc(v1343, 8u, 8uLL);
                      if ( v1344 )
                      {
                        *((_QWORD *)v1338 + 5) = v1344;
                        v1278 = v1338;
                        *v1344 = qword_180678920;
                        v1279 = 0;
                        v1338 = 0LL;
                      }
                      else
                      {
LABEL_1757:
                        v1279 = -1073741801;
                      }
                      if ( v1338 )
                      {
                        v1608 = *((_QWORD *)v1338 + 1);
                        if ( v1608 )
                        {
                          v1345 = GetProcessHeap();
                          HeapFree(v1345, 0, (LPVOID)v1608);
                          *((_QWORD *)v1338 + 1) = 0LL;
                        }
                        v1608 = *((_QWORD *)v1338 + 3);
                        if ( v1608 )
                        {
                          v1346 = GetProcessHeap();
                          HeapFree(v1346, 0, (LPVOID)v1608);
                          *((_QWORD *)v1338 + 3) = 0LL;
                        }
                        v1608 = *((_QWORD *)v1338 + 5);
                        if ( v1608 )
                        {
                          v1347 = GetProcessHeap();
                          HeapFree(v1347, 0, (LPVOID)v1608);
                          *((_QWORD *)v1338 + 5) = 0LL;
                        }
                        v1348 = GetProcessHeap();
                        HeapFree(v1348, 0, v1338);
                      }
                    }
                    else
                    {
                      v1279 = -1073741801;
                    }
                    if ( v1279 >= 0 )
                    {
                      v1688 = v1278;
                      v1278 = 0LL;
                    }
                  }
                  else
                  {
                    v1279 = -1073741823;
                  }
                  v1349 = v1723;
                  if ( v1723 )
                  {
                    v1350 = GetProcessHeap();
                    HeapFree(v1350, 0, v1349);
                    v1723 = 0LL;
                  }
                  if ( v1278 )
                  {
                    v1351 = (void *)v1278[1];
                    if ( v1351 )
                    {
                      v1352 = GetProcessHeap();
                      HeapFree(v1352, 0, v1351);
                      v1278[1] = 0LL;
                    }
                    v1353 = (void *)v1278[3];
                    if ( v1353 )
                    {
                      v1354 = GetProcessHeap();
                      HeapFree(v1354, 0, v1353);
                      v1278[3] = 0LL;
                    }
                    v1355 = (void *)v1278[5];
                    if ( v1355 )
                    {
                      v1356 = GetProcessHeap();
                      HeapFree(v1356, 0, v1355);
                      v1278[5] = 0LL;
                    }
                    v1357 = GetProcessHeap();
                    HeapFree(v1357, 0, v1278);
                  }
                }
                else
                {
                  v1279 = -1073741811;
                }
                v1277 = v1279 | 0x10000000;
                if ( v1277 < 0 )
                  goto LABEL_2014;
                v1358 = (const void **)v1688;
                v1564 = 4;
                v1359 = RtlUIntAdd(4u, *(_DWORD *)v1688, &v1564);
                if ( v1359 < 0
                  || (v1359 = RtlUIntAdd(v1564, v1360, &v1564), v1359 < 0)
                  || (v1359 = RtlUIntAdd(v1564, *((_DWORD *)v1358 + 4), &v1564), v1359 < 0)
                  || (v1359 = RtlUIntAdd(v1564, v1361, &v1564), v1359 < 0) )
                {
                  v1362 = v1650;
                }
                else
                {
                  v1359 = RtlUIntAdd(v1564, *((_DWORD *)v1358 + 8), &v1564);
                  v1362 = v1650;
                  if ( v1359 >= 0 )
                    v1362 = v1564;
                  v1650 = v1362;
                }
                if ( v1359 >= 0 )
                {
                  v1363 = v1362;
                  v1364 = GetProcessHeap();
                  v1365 = HeapAlloc(v1364, 8u, v1363);
                  if ( v1365 )
                  {
                    *v1365 = *(_DWORD *)v1358;
                    i = v1365;
                    v1359 = RtlULongLongAdd((unsigned __int64)v1365, 4LL, (unsigned __int64 *)&i);
                    if ( v1359 >= 0 )
                    {
                      memcpy_0(i, v1358[1], *(unsigned int *)v1358);
                      v1359 = RtlULongLongAdd((unsigned __int64)i, *(unsigned int *)v1358, (unsigned __int64 *)&i);
                      if ( v1359 >= 0 )
                      {
                        v1366 = i;
                        *(_DWORD *)i = *((_DWORD *)v1358 + 4);
                        v1359 = RtlULongLongAdd((unsigned __int64)v1366, 4LL, (unsigned __int64 *)&i);
                        if ( v1359 >= 0 )
                        {
                          memcpy_0(i, v1358[3], *((unsigned int *)v1358 + 4));
                          v1359 = RtlULongLongAdd(
                                    (unsigned __int64)i,
                                    *((unsigned int *)v1358 + 4),
                                    (unsigned __int64 *)&i);
                          if ( v1359 >= 0 )
                          {
                            v1367 = i;
                            *(_DWORD *)i = *((_DWORD *)v1358 + 8);
                            v1359 = RtlULongLongAdd((unsigned __int64)v1367, 4LL, (unsigned __int64 *)&i);
                            if ( v1359 >= 0 )
                            {
                              memcpy_0(i, v1358[5], *((unsigned int *)v1358 + 8));
                              v1359 = RtlULongLongAdd(
                                        (unsigned __int64)i,
                                        *((unsigned int *)v1358 + 8),
                                        (unsigned __int64 *)&i);
                              if ( v1359 >= 0 )
                              {
                                v1579 = (size_t)v1365;
                                v1365 = 0LL;
                                LODWORD(v1574) = v1650;
                              }
                            }
                          }
                        }
                      }
                    }
                    if ( v1365 )
                    {
                      v1368 = GetProcessHeap();
                      HeapFree(v1368, 0, v1365);
                    }
                  }
                  else
                  {
                    v1359 = -1073741801;
                  }
                }
                v1277 = v1359 | 0x10000000;
                if ( v1277 < 0 )
                  goto LABEL_2014;
                v1814 = 0LL;
                v1707 = 0;
                v1815 = 0LL;
                v1699 = 0;
                v1651 = 8;
                v1369 = RtlUIntAdd(8u, v1573, &v1651);
                v1277 = v1369 | 0x10000000;
                if ( v1369 >= 0 )
                {
                  v1371 = (v1651 + 7) & 0xFFFFFFF8;
                  if ( v1371 >= v1651 )
                  {
                    v1663 = (v1651 + 7) & 0xFFFFFFF8;
                    v1372 = RtlUIntAdd(v1371, v1370, &v1663);
                    v1373 = v1662;
                    v1277 = v1372;
                    if ( v1372 >= 0 )
                      v1373 = v1663;
                    v1662 = v1373;
                  }
                  else
                  {
                    v1277 = -1073741675;
                  }
                  if ( v1277 < 0 )
                    goto LABEL_2014;
                  if ( !v1607 || (unsigned int)v1606 <= 1 )
                    goto LABEL_1812;
                  v1374 = (unsigned int *)v1607;
                  v1375 = 0;
                  i = v1607;
                  while ( 1 )
                  {
                    v1376 = *v1374;
                    v1277 = RtlULongLongAdd((unsigned __int64)v1374, 4LL, (unsigned __int64 *)&i);
                    if ( v1277 < 0 )
                      break;
                    v1277 = RtlULongLongAdd((unsigned __int64)i, v1376, (unsigned __int64 *)&i);
                    if ( v1277 < 0 )
                      break;
                    v1374 = (unsigned int *)i;
                    if ( ++v1375 )
                    {
                      v1377 = *(_DWORD *)i;
                      v1277 = RtlULongLongAdd((unsigned __int64)i, 4LL, (unsigned __int64 *)&i);
                      if ( v1277 >= 0 )
                      {
                        v1378 = i;
                        v1707 = v1377;
                        if ( !v1377 )
                          v1378 = 0LL;
                        v1814 = v1378;
                      }
                      break;
                    }
                  }
                  if ( v1277 < 0 )
                    goto LABEL_2014;
                  if ( (unsigned int)v1606 > 2 )
                  {
                    v1379 = (unsigned int *)v1607;
                    v1380 = 0;
                    i = v1607;
                    while ( 1 )
                    {
                      v1381 = *v1379;
                      v1277 = RtlULongLongAdd((unsigned __int64)v1379, 4LL, (unsigned __int64 *)&i);
                      if ( v1277 < 0 )
                        break;
                      v1277 = RtlULongLongAdd((unsigned __int64)i, v1381, (unsigned __int64 *)&i);
                      if ( v1277 < 0 )
                        break;
                      v1379 = (unsigned int *)i;
                      if ( (unsigned int)++v1380 >= 2 )
                      {
                        v1383 = *(_DWORD *)i;
                        v1277 = RtlULongLongAdd((unsigned __int64)i, 4LL, (unsigned __int64 *)&i);
                        if ( v1277 >= 0 )
                        {
                          v1384 = i;
                          v1699 = v1383;
                          if ( !v1383 )
                            v1384 = 0LL;
                          v1815 = v1384;
                        }
                        break;
                      }
                    }
                    if ( v1277 < 0 )
                      goto LABEL_2014;
                    v1564 = 4;
                    v1277 = RtlUIntAdd(4u, v1382, &v1564);
                    if ( v1277 < 0
                      || (v1277 = RtlUIntAdd(v1564, v1385, &v1564), v1277 < 0)
                      || (v1277 = RtlUIntAdd(v1564, v1386, &v1564), v1277 < 0)
                      || (v1277 = RtlUIntAdd(v1564, 4, &v1564), v1277 < 0) )
                    {
                      v1388 = v1664;
                    }
                    else
                    {
                      v1277 = RtlUIntAdd(v1564, v1387, &v1564);
                      v1388 = v1664;
                      if ( v1277 >= 0 )
                        v1388 = v1564;
                      v1664 = v1388;
                    }
                    if ( v1277 < 0 )
                      goto LABEL_2014;
                    if ( v1388 > 0x400000 )
                    {
                      v1277 = -2147418113;
                      goto LABEL_2014;
                    }
                    v1612 = v1388;
                  }
                  else
                  {
LABEL_1812:
                    v1277 = -1073741811;
                  }
                }
                if ( v1277 < 0 )
                  goto LABEL_2014;
                v1389 = v1612;
                v1390 = GetProcessHeap();
                v1391 = HeapAlloc(v1390, 8u, v1389);
                v1392 = v1391;
                if ( !v1391 )
                {
                  v1277 = -805306345;
                  goto LABEL_2014;
                }
                v1603 = v1391;
                if ( !v1579 )
                {
                  v1277 = -2147024809;
                  goto LABEL_2014;
                }
                v1821[0] = v1579;
                v1822 = v1574;
                v1823 = v1612;
                v1821[1] = v1391;
                v1824 = 0;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1816)
                  && (ProcAddress = GetProcAddress(v1816, "NtQuerySystemInformation")) != 0LL )
                {
                  v1396 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v1821);
                  v1394 = v1612;
                  v1277 = v1396 | 0x10000000;
                  if ( v1396 >= 0 )
                    v1394 = v1823;
                  v1612 = v1394;
                }
                else
                {
                  LastError = GetLastError();
                  v1277 = LastError;
                  if ( LastError > 0 )
                    v1277 = (unsigned __int16)LastError | 0x80070000;
                  if ( v1277 >= 0 )
                    v1277 = -2147467259;
                  v1394 = v1612;
                }
                if ( v1277 == -805306333 )
                {
                  v1277 = -2147024774;
                  goto LABEL_2014;
                }
                if ( v1277 < 0 )
                {
LABEL_2014:
                  v1522 = (void *)dwBytes;
                  if ( dwBytes )
                  {
                    v1523 = GetProcessHeap();
                    HeapFree(v1523, 0, v1522);
                  }
                  v1524 = v1688;
                  if ( v1688 )
                  {
                    v1525 = (void *)*((_QWORD *)v1688 + 1);
                    if ( v1525 )
                    {
                      v1526 = GetProcessHeap();
                      HeapFree(v1526, 0, v1525);
                      v1524[1] = 0LL;
                    }
                    v1527 = (void *)v1524[3];
                    if ( v1527 )
                    {
                      v1528 = GetProcessHeap();
                      HeapFree(v1528, 0, v1527);
                      v1524[3] = 0LL;
                    }
                    v1529 = (void *)v1524[5];
                    if ( v1529 )
                    {
                      v1530 = GetProcessHeap();
                      HeapFree(v1530, 0, v1529);
                      v1524[5] = 0LL;
                    }
                    v1531 = GetProcessHeap();
                    HeapFree(v1531, 0, v1524);
                    v1688 = 0LL;
                  }
                  v1532 = (void *)v1579;
                  if ( v1579 )
                  {
                    v1533 = GetProcessHeap();
                    HeapFree(v1533, 0, v1532);
                  }
                  v1534 = v1603;
                  if ( v1603 )
                  {
                    v1535 = GetProcessHeap();
                    HeapFree(v1535, 0, v1534);
                  }
                  if ( v1266 )
                  {
                    v1536 = (void *)*((_QWORD *)v1266 + 1);
                    if ( v1536 )
                    {
                      v1537 = GetProcessHeap();
                      HeapFree(v1537, 0, v1536);
                      *((_QWORD *)v1266 + 1) = 0LL;
                    }
                    v1538 = (void *)*((_QWORD *)v1266 + 3);
                    if ( v1538 )
                    {
                      v1539 = GetProcessHeap();
                      HeapFree(v1539, 0, v1538);
                      *((_QWORD *)v1266 + 3) = 0LL;
                    }
                    v1540 = (void *)*((_QWORD *)v1266 + 5);
                    if ( v1540 )
                    {
                      v1541 = GetProcessHeap();
                      HeapFree(v1541, 0, v1540);
                      *((_QWORD *)v1266 + 5) = 0LL;
                    }
                    v1542 = GetProcessHeap();
                    HeapFree(v1542, 0, v1266);
                  }
                  v1543 = v1631;
                  if ( v1631 )
                  {
                    v1544 = GetProcessHeap();
                    HeapFree(v1544, 0, v1543);
                  }
                  if ( v1277 >= 0 )
                  {
                    if ( (_DWORD)v1666 )
                    {
                      v1545 = (unsigned int *)v1667;
                      if ( v1667 )
                      {
                        v1587 = v1667;
                        if ( (int)RtlULongLongAdd((unsigned __int64)v1667, 4LL, (unsigned __int64 *)&v1587) >= 0 )
                        {
                          v1549 = (int *)v1587;
                          v1777 = v1547;
                          if ( !v1547 )
                            v1549 = 0LL;
                          v1835 = v1549;
                          if ( v1547 == (_DWORD)v1548 )
                          {
                            v1654 = *v1549;
                            if ( v1654 >= 0 && v1546 > 1 )
                            {
                              for ( i = v1545;
                                    (int)RtlULongLongAdd((unsigned __int64)v1545, v1548, (unsigned __int64 *)&i) >= 0
                                 && (int)RtlULongLongAdd((unsigned __int64)i, *v1545, (unsigned __int64 *)&i) >= 0;
                                    v1545 = (unsigned int *)i )
                              {
                                if ( v1550 != -1 )
                                {
                                  if ( (int)RtlULongLongAdd((unsigned __int64)i, v1548, (unsigned __int64 *)&i) >= 0 )
                                  {
                                    v1552 = i;
                                    v1817 = v1551;
                                    if ( !v1551 )
                                      v1552 = 0LL;
                                    v1836 = v1552;
                                    if ( v1551 == 8 )
                                      v1837 = *v1552;
                                  }
                                  goto LABEL_1704;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  goto LABEL_1704;
                }
                v1587 = 0LL;
                if ( v1394 < 4 )
                  goto LABEL_1864;
                v1398 = (unsigned int)*v1392;
                v1399 = -1LL;
                LODWORD(v1569) = *v1392;
                v1400 = -1LL;
                if ( v1392 + 1 >= v1392 )
                  v1400 = (unsigned __int64)(v1392 + 1);
                v1397 = v1392 + 1 < v1392 ? 0xC0000095 : 0;
                if ( v1392 + 1 >= v1392 )
                {
                  if ( v1394 - 4 < (unsigned int)v1398 )
                    goto LABEL_1864;
                  v1401 = -1LL;
                  if ( v1400 + v1398 >= v1400 )
                    v1401 = v1400 + v1398;
                  v1397 = v1400 + v1398 < v1400 ? 0xC0000095 : 0;
                  if ( v1400 + v1398 >= v1400 )
                  {
                    v1402 = -1;
                    if ( (unsigned int)v1398 < 0xFFFFFFFC )
                      v1402 = v1398 + 4;
                    v1397 = (unsigned int)v1398 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                    if ( (unsigned int)(v1398 + 4) >= 4 )
                    {
                      if ( v1394 - v1402 < 4 )
                        goto LABEL_1864;
                      v1403 = *(unsigned int *)v1401;
                      LODWORD(v1577) = *(_DWORD *)v1401;
                      if ( v1401 + 4 >= v1401 )
                        v1399 = v1401 + 4;
                      v1397 = v1401 + 4 < v1401 ? 0xC0000095 : 0;
                      v1608 = v1399;
                      if ( v1401 + 4 >= v1401 )
                      {
                        v1404 = v1402 + 4;
                        v1405 = -1;
                        if ( v1402 + 4 >= v1402 )
                          v1405 = v1402 + 4;
                        v1397 = v1404 < v1402 ? 0xC0000095 : 0;
                        if ( v1404 >= v1402 )
                        {
                          if ( v1394 - v1405 < (unsigned int)v1403 )
                            goto LABEL_1864;
                          v1406 = -1LL;
                          if ( v1399 + v1403 >= v1399 )
                            v1406 = v1399 + v1403;
                          v1397 = v1399 + v1403 < v1399 ? 0xC0000095 : 0;
                          if ( v1399 + v1403 >= v1399 )
                          {
                            v1407 = v1405 + v1403;
                            v1408 = -1;
                            if ( v1405 + (unsigned int)v1403 >= v1405 )
                              v1408 = v1405 + v1403;
                            v1397 = v1407 < v1405 ? 0xC0000095 : 0;
                            if ( v1407 >= v1405 )
                            {
                              if ( v1394 - v1408 < 4 )
                                goto LABEL_1864;
                              v1409 = *(_DWORD *)v1406;
                              LODWORD(v1611) = *(_DWORD *)v1406;
                              v1410 = -1LL;
                              if ( v1406 + 4 >= v1406 )
                                v1410 = v1406 + 4;
                              v1397 = v1406 + 4 < v1406 ? 0xC0000095 : 0;
                              v1578 = v1410;
                              if ( v1406 + 4 >= v1406 )
                              {
                                v1411 = v1408 + 4;
                                v1412 = -1;
                                if ( v1408 + 4 >= v1408 )
                                  v1412 = v1408 + 4;
                                v1397 = v1411 < v1408 ? 0xC0000095 : 0;
                                if ( v1411 >= v1408 )
                                {
                                  if ( v1394 - v1412 < v1409 )
                                    goto LABEL_1864;
                                  v1413 = v1412 + v1409;
                                  v1414 = -1;
                                  if ( v1412 + v1409 >= v1412 )
                                    v1414 = v1412 + v1409;
                                  v1397 = v1413 < v1412 ? 0xC0000095 : 0;
                                  if ( v1413 >= v1412 )
                                  {
                                    if ( v1394 == v1414 && v1409 + (_DWORD)v1403 + (_DWORD)v1398 + 12LL == v1394 )
                                    {
                                      v1415 = GetProcessHeap();
                                      v1416 = HeapAlloc(v1415, 8u, 0x30uLL);
                                      v1417 = v1416;
                                      if ( !v1416 )
                                      {
                                        v1397 = -1073741801;
LABEL_1926:
                                        v1266 = v1587;
                                        v1439 = 0LL;
                                        if ( v1397 < 0 )
                                        {
                                          v1439 = v1587;
                                          v1266 = 0LL;
                                        }
                                        v1571 = (size_t)v1266;
                                        if ( v1439 )
                                        {
                                          v1440 = (void *)v1439[1];
                                          if ( v1440 )
                                          {
                                            v1441 = GetProcessHeap();
                                            HeapFree(v1441, 0, v1440);
                                            v1439[1] = 0LL;
                                          }
                                          v1442 = (void *)v1439[3];
                                          if ( v1442 )
                                          {
                                            v1443 = GetProcessHeap();
                                            HeapFree(v1443, 0, v1442);
                                            v1439[3] = 0LL;
                                          }
                                          v1444 = (void *)v1439[5];
                                          if ( v1444 )
                                          {
                                            v1445 = GetProcessHeap();
                                            HeapFree(v1445, 0, v1444);
                                            v1439[5] = 0LL;
                                          }
                                          v1446 = GetProcessHeap();
                                          HeapFree(v1446, 0, v1439);
                                          v1571 = (size_t)v1266;
                                        }
                                        goto LABEL_1936;
                                      }
                                      if ( v1400 )
                                      {
                                        v1418 = v1569;
                                        *(_DWORD *)v1417 = v1569;
                                        v1419 = v1418;
                                        v1420 = GetProcessHeap();
                                        v1421 = HeapAlloc(v1420, 8u, (unsigned int)v1419);
                                        if ( !v1421 )
                                        {
LABEL_1906:
                                          v1397 = -1073741801;
                                          goto LABEL_1918;
                                        }
                                        v1417[1] = v1421;
                                        memcpy_0(v1421, (const void *)v1400, v1419);
                                      }
                                      else
                                      {
                                        *(_DWORD *)v1416 = 0;
                                        v1416[1] = 0LL;
                                      }
                                      v1422 = (const void *)v1608;
                                      if ( v1608 )
                                      {
                                        v1423 = v1577;
                                        *((_DWORD *)v1417 + 4) = v1577;
                                        v1424 = v1423;
                                        v1425 = GetProcessHeap();
                                        v1426 = HeapAlloc(v1425, 8u, v1424);
                                        if ( !v1426 )
                                          goto LABEL_1906;
                                        v1417[3] = v1426;
                                        memcpy_0(v1426, v1422, v1424);
                                      }
                                      else
                                      {
                                        *((_DWORD *)v1417 + 4) = 0;
                                        v1417[3] = 0LL;
                                      }
                                      v1427 = (const void *)v1578;
                                      if ( v1578 )
                                      {
                                        v1428 = v1611;
                                        *((_DWORD *)v1417 + 8) = v1611;
                                        v1429 = v1428;
                                        v1430 = GetProcessHeap();
                                        v1431 = HeapAlloc(v1430, 8u, v1429);
                                        if ( !v1431 )
                                          goto LABEL_1906;
                                        v1417[5] = v1431;
                                        memcpy_0(v1431, v1427, v1429);
                                      }
                                      else
                                      {
                                        *((_DWORD *)v1417 + 8) = 0;
                                        v1417[5] = 0LL;
                                      }
                                      v1587 = v1417;
                                      v1397 = 0;
                                      v1417 = 0LL;
LABEL_1918:
                                      if ( v1417 )
                                      {
                                        v1432 = (void *)v1417[1];
                                        if ( v1432 )
                                        {
                                          v1433 = GetProcessHeap();
                                          HeapFree(v1433, 0, v1432);
                                          v1417[1] = 0LL;
                                        }
                                        v1434 = (void *)v1417[3];
                                        if ( v1434 )
                                        {
                                          v1435 = GetProcessHeap();
                                          HeapFree(v1435, 0, v1434);
                                          v1417[3] = 0LL;
                                        }
                                        v1436 = (void *)v1417[5];
                                        if ( v1436 )
                                        {
                                          v1437 = GetProcessHeap();
                                          HeapFree(v1437, 0, v1436);
                                          v1417[5] = 0LL;
                                        }
                                        v1438 = GetProcessHeap();
                                        HeapFree(v1438, 0, v1417);
                                      }
                                      goto LABEL_1926;
                                    }
LABEL_1864:
                                    v1397 = -1073741762;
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
LABEL_1936:
                v1277 = v1397 | 0x10000000;
                if ( v1277 < 0 )
                  goto LABEL_2014;
                v1743 = 0LL;
                v1447 = 0LL;
                v1658 = 0LL;
                if ( !v1266 || (v1587 = (void *)*((_QWORD *)v1266 + 1)) == 0LL || !*v1266 )
                {
                  v1277 = -805306355;
                  goto LABEL_2014;
                }
                v1448 = (unsigned int)*v1266;
                LODWORD(v1611) = 0;
                if ( !v1448 )
                  goto LABEL_1975;
                v1449 = v1448 - 8;
                v1578 = v1449;
                v1601 = DirectUI::HAlloc((DirectUI *)v1449);
                v1451 = (DirectUI *)v1601;
                if ( !v1601 )
                {
                  v1447 = v1658;
                  goto LABEL_1975;
                }
                v1452 = (unsigned __int8 *)v1587;
                i = (void *)0x7F1137FAB69605ELL;
                LOBYTE(v1450) = 0;
                LOBYTE(v1566) = 0;
                v1453 = v1601;
                v1596 = 0;
                v1454 = 0;
                v1455 = v1449 & 7;
                if ( (v1449 & 7) != 0 )
                {
                  LODWORD(v1570) = 0;
                  v1585 = -1;
                  v1602 = 0;
                  v1456 = 0;
                  v1457 = 56;
                  do
                  {
                    v1458 = v1452 + 1;
                    v1459 = *v1452;
                    if ( v1456 >= 4 )
                    {
                      v1460 = (v1459 << v1457) | v1602;
                      v1602 = v1460;
                    }
                    else
                    {
                      v1460 = v1602;
                      v1454 |= v1459 << (v1457 - 32);
                    }
                    ++v1456;
                    v1457 -= 8;
                    v1452 = v1458;
                  }
                  while ( v1456 < (int)v1455 );
                  LODWORD(v1570) = v1454;
                  v1454 ^= 0x92F65A5u;
                  v1461 = v1460 ^ 0x699A899C;
                  v1596 = v1454;
                  v1585 = v1460 ^ 0x699A899C;
                  v1462 = 0;
                  if ( (v1449 & 7) != 0 )
                  {
                    do
                    {
                      v1608 = (SIZE_T)(v1453 + 1);
                      if ( v1462 >= 4 )
                      {
                        v1461 = __ROL4__(v1461, 8);
                        v1463 = v1461;
                      }
                      else
                      {
                        v1454 = __ROL4__(v1454, 8);
                        v1463 = v1454;
                      }
                      *v1453 = v1463;
                      ++v1462;
                      v1453 = (_BYTE *)v1608;
                    }
                    while ( v1462 < (int)v1455 );
                    v1454 = v1596;
                    v1461 = v1585;
                  }
                  if ( v1455 <= 4 )
                  {
                    LODWORD(v1447) = 0;
                    v1585 = 0;
                    if ( v1455 < 4 )
                    {
                      v1454 = v1454 >> (8 * (4 - v1455)) << (8 * (4 - v1455));
                      v1596 = v1454;
                    }
LABEL_1961:
                    v1608 = v1449 >> 3;
                    if ( v1449 >> 3 )
                    {
                      v1450 = (void *)HIDWORD(i);
                      v1464 = v1453 + 7;
                      v1465 = v1570;
                      v1466 = v1452 + 2;
                      v1467 = v1608;
                      LODWORD(v1569) = WORD2(i);
                      v1468 = HIWORD(HIDWORD(i));
                      v1564 = 24670;
                      v1469 = HIDWORD(i) ^ 0xAB69605E;
                      LODWORD(v1574) = HIDWORD(i) ^ 0xAB69605E;
                      LODWORD(v1577) = WORD1(i);
                      do
                      {
                        v1470 = *(v1466 - 1) | (*(v1466 - 2) << 8);
                        v1471 = v1466[2] << 8;
                        v1472 = *v1466;
                        v1466 += 8;
                        v1473 = *(v1466 - 7) | ((v1472 | (v1470 << 8)) << 8);
                        v1474 = v1473 ^ v1454;
                        v1475 = *(v1466 - 3) | ((*(v1466 - 4) | ((*(v1466 - 5) | v1471) << 8)) << 8);
                        v1476 = v1474 ^ v1475 ^ (unsigned int)v1447 ^ v1469;
                        v1477 = (__ROL4__(v1476, 10) + v1569 * __ROL4__(v1476 + 1419157410, 5)) ^ v1474;
                        v1478 = (WORD1(i) * __ROR4__((_DWORD)v1450 + v1477, 9) - __ROL4__(v1477, 2)) ^ v1476;
                        v1479 = (v1564 * (v1478 - v1569) - (v1478 >> 13)) ^ v1477;
                        v1480 = (v1468 * __ROL4__(v1479 ^ WORD1(i), 6) - __ROL4__(v1479, 2)) ^ v1478;
                        v1481 = ((_DWORD)v1450 - (v1480 ^ 0xAB69605E)) ^ v1479;
                        v1482 = (v1577 * (v1481 ^ v1569)) ^ __ROR4__(v1481, 6) ^ v1480;
                        v1483 = (__ROL4__(v1482, 2) + v1564 * __ROR4__((_DWORD)v1450 + v1482, 15)) ^ v1481;
                        v1484 = (v1468 * __ROR4__(v1483 + 1419157410, 14) - __ROL4__(v1483, 8)) ^ v1482;
                        v1485 = __ROR4__(v1484, 10) ^ (v1569 * __ROR4__(v1484 ^ 0xAB69605E, 12)) ^ v1483;
                        v1486 = (v1485 >> 10) ^ (WORD1(i) * (v1468 ^ v1485)) ^ v1484;
                        v1487 = (v1468 * (v1564 + __ROR4__(~v1486, 5))) ^ v1485;
                        v1488 = (v1487 - v1468) ^ 0xAB69605E ^ v1486;
                        v1489 = ((v1488 >> 2) + v1569 * __ROL4__(v1468 ^ v1488, 2)) ^ v1487;
                        v1490 = (__ROL4__(v1489, 7) + WORD1(i) * __ROR4__(v1489 - (_DWORD)v1450, 6)) ^ v1488;
                        v1491 = (v1564 * (v1490 ^ v1569) + __ROR4__(v1490, 9)) ^ v1489;
                        v1492 = (__ROL4__(v1491, 7) + v1468 * __ROL4__(v1491 ^ WORD1(i), 5)) ^ v1490;
                        v1493 = v1492 ^ v1574 ^ v1491;
                        v1494 = (v1569 * (__ROR4__(v1493, 3) - WORD1(i))) ^ v1492;
                        v1495 = (v1564 * __ROR4__(v1494 - (_DWORD)v1450, 1) - __ROR4__(v1494, 6)) ^ v1493;
                        v1496 = (__ROL4__(v1495, 14) + v1468 * __ROL4__(v1495 - 1419157410, 3)) ^ v1494;
                        v1497 = (v1569 * __ROL4__(v1496 - 1419157410, 15) - __ROR4__(v1496, 14)) ^ v1495;
                        v1498 = (v1497 >> 3) ^ (WORD1(i) * (v1497 ^ v1564)) ^ v1496;
                        v1585 = v1602 ^ v1498;
                        v1602 = v1475;
                        v1499 = v1465 ^ __ROL4__(v1498, 2) ^ (v1564 * __ROL4__(v1498 ^ (unsigned int)v1450, 4));
                        v1465 = v1473;
                        v1500 = v1499 ^ v1497;
                        v1469 = v1574;
                        v1596 = v1500;
                        *(v1464 - 4) = v1500;
                        v1596 = __ROR4__(v1596, 8);
                        *v1464 = v1585;
                        v1464 += 8;
                        v1585 = __ROR4__(v1585, 8);
                        *(v1464 - 13) = v1596;
                        v1596 = __ROR4__(v1596, 8);
                        *(v1464 - 9) = v1585;
                        v1585 = __ROR4__(v1585, 8);
                        *(v1464 - 14) = v1596;
                        v1596 = __ROR4__(v1596, 8);
                        *(v1464 - 10) = v1585;
                        v1585 = __ROR4__(v1585, 8);
                        *(v1464 - 15) = v1596;
                        *(v1464 - 11) = v1585;
                        v1454 = __ROR4__(v1596, 8);
                        LODWORD(v1447) = __ROR4__(v1585, 8);
                        v1596 = v1454;
                        v1585 = (unsigned int)v1447;
                        --v1467;
                      }
                      while ( v1467 );
                      LOBYTE(v1450) = v1566;
                      v2 = 0;
                      v10 = v1565;
                      v1266 = (_DWORD *)v1571;
                      v1449 = v1578;
                      v1451 = (DirectUI *)v1601;
                    }
                    for ( j = 0LL; j < v1449; ++j )
                      LOBYTE(v1450) = *((_BYTE *)v1451 + j) ^ (unsigned __int8)v1450;
                    if ( (unsigned __int8)v1450 == *(_QWORD *)((char *)v1587 + v1449) )
                    {
                      v1502 = v1611;
                      v1447 = v1451;
                      v1658 = v1451;
                      v1451 = 0LL;
                      v1743 = v1449;
                    }
                    else
                    {
                      v1447 = v1658;
                      v1502 = -1073425151;
                    }
                    if ( v1451 )
                    {
                      DirectUI::HFree(v1451, v1450);
                      v1447 = v1658;
                    }
                    if ( v1502 >= 0 )
                    {
                      v1503 = v1743;
                      v1277 = 0x10000000;
                      v1631 = v1447;
                      v1447 = 0LL;
                      v1658 = 0LL;
                      v1652 = v1743;
                      goto LABEL_1976;
                    }
LABEL_1975:
                    v1503 = v1652;
                    v1277 = -805306367;
LABEL_1976:
                    if ( v1447 )
                    {
                      v1504 = GetProcessHeap();
                      HeapFree(v1504, 0, v1447);
                      v1503 = v1652;
                      v1658 = 0LL;
                    }
                    if ( v1277 >= 0 )
                    {
                      v1586 = v1631;
                      v1602 = 0;
                      if ( v1503 >= 4 )
                      {
                        LODWORD(v1577) = *(_DWORD *)v1631;
                        v1505 = RtlULongLongAdd((unsigned __int64)v1631, 4LL, (unsigned __int64 *)&v1586);
                        if ( v1505 < 0 )
                          goto LABEL_2013;
                        v1505 = RtlUIntAdd(0, 4, &v1602);
                        if ( v1505 < 0 )
                          goto LABEL_2013;
                        if ( v1506 - v1602 >= 4 )
                        {
                          v1507 = *(unsigned int *)v1586;
                          v1505 = RtlULongLongAdd((unsigned __int64)v1586, 4LL, (unsigned __int64 *)&v1586);
                          if ( v1505 < 0 )
                            goto LABEL_2013;
                          v1505 = RtlUIntAdd(v1602, v1508, &v1602);
                          if ( v1505 < 0 )
                            goto LABEL_2013;
                          if ( v1509 - v1602 >= (unsigned int)v1507 )
                          {
                            v1505 = RtlUIntAdd(v1602, v1507, &v1602);
                            if ( v1505 < 0 )
                              goto LABEL_2013;
                            v1512 = v1586;
                            if ( (unsigned __int64)v1510 + v1511 >= (unsigned __int64)v1586 + v1507
                              && v1511 + v1510 - v1507 - (unsigned __int64)v1586 < 8 )
                            {
                              LODWORD(v1570) = 0;
                              v1513 = 0LL;
                              v1587 = 0LL;
                              v1505 = 0;
                              if ( !v1586 )
                              {
LABEL_2002:
                                if ( (_DWORD)v1507 )
                                {
                                  v1521 = GetProcessHeap();
                                  v1513 = HeapAlloc(v1521, 8u, v1507);
                                  v1587 = v1513;
                                  if ( !v1513 )
                                  {
                                    v1505 = -1073741801;
                                    goto LABEL_2010;
                                  }
                                  v1505 = 0;
                                }
                                if ( v1512 )
                                {
                                  memcpy_0(v1513, v1512, v1507);
                                  v1513 = v1587;
                                }
                                v1667 = v1513;
                                v1666 = __PAIR64__(v1507, v1570);
LABEL_2010:
                                if ( v1505 < 0 || (_DWORD)v1577 == (_DWORD)v1666 )
                                  goto LABEL_2013;
                                goto LABEL_2012;
                              }
                              v1505 = RtlULongLongAdd((unsigned __int64)v1586, (unsigned int)v1507, &v1608);
                              if ( v1505 < 0 )
                                goto LABEL_2010;
                              v1515 = v1608;
                              if ( (unsigned __int64)v1512 < v1608 )
                              {
                                do
                                {
                                  v1505 = RtlULongLongAdd(v1514, 4LL, &v1608);
                                  if ( v1505 < 0 )
                                    goto LABEL_2010;
                                  if ( v1608 > v1517 )
                                    goto LABEL_2005;
                                  v1518 = RtlUIntAdd(4u, *v1516, (unsigned int *)&v1569);
                                  v1505 = v1518;
                                  if ( v1518 >= 0 )
                                    v1520 = v1569;
                                  v1700 = v1520;
                                  if ( v1518 < 0 )
                                    goto LABEL_2010;
                                  v1505 = RtlULongLongAdd(v1519, v1520, &v1578);
                                  if ( v1505 < 0 )
                                    goto LABEL_2010;
                                  v1514 = v1578;
                                  if ( v1578 > v1515 )
                                    goto LABEL_2005;
                                  LODWORD(v1570) = v1570 + 1;
                                }
                                while ( v1578 < v1515 );
                              }
                              if ( v1514 == v1515 )
                              {
                                v1513 = 0LL;
                                goto LABEL_2002;
                              }
LABEL_2005:
                              v1505 = -1073741811;
LABEL_2013:
                              v1277 = v1505 | 0x10000000;
                              goto LABEL_2014;
                            }
                          }
                        }
                      }
LABEL_2012:
                      v1505 = -1073741762;
                      goto LABEL_2013;
                    }
                    goto LABEL_2014;
                  }
                  LODWORD(v1447) = v1461 >> (8 * (8 - v1455)) << (8 * (8 - v1455));
                }
                else
                {
                  LODWORD(v1570) = 0;
                }
                v1585 = (unsigned int)v1447;
                goto LABEL_1961;
              }
            }
          }
LABEL_1704:
          v830 = v1567;
          v837 = v1568;
LABEL_2059:
          v1553 = v1607;
          v1606 = 0LL;
          if ( v1607 )
          {
            v1554 = GetProcessHeap();
            HeapFree(v1554, 0, v1553);
            v1607 = 0LL;
          }
          v1555 = v1667;
          v1666 = 0LL;
          if ( v1667 )
          {
            v1556 = GetProcessHeap();
            HeapFree(v1556, 0, v1555);
            v1667 = 0LL;
          }
          if ( v830 )
          {
            v1557 = GetProcessHeap();
            HeapFree(v1557, 0, v830);
          }
          if ( v837 )
          {
            v1558 = GetProcessHeap();
            HeapFree(v1558, 0, v837);
          }
          goto LABEL_2067;
        }
        v809 = RtlUIntAdd(4u, 2 * ((int)v1578 + 1), (unsigned int *)&v1569);
        v1565 = v809;
        v10 = v809;
        if ( v809 >= 0 )
          v810 = v1569;
        v1616 = v810;
        if ( v809 < 0 )
          goto LABEL_1071;
        v811 = RtlUIntAdd(v1564, v810, &v1564);
        v10 = v812 | v811;
        v1565 = v812 | v811;
        if ( (v812 | v811) < 0 )
          goto LABEL_1071;
        v813 = RtlUIntAdd(4u, 4, (unsigned int *)&v1569);
        v1565 = v813;
        v10 = v813;
        if ( v813 >= 0 )
          v814 = v1569;
        v1616 = v814;
        if ( v813 < 0 )
          goto LABEL_1071;
        v815 = RtlUIntAdd(v1564, v814, &v1564);
        v10 = v816 | v815;
        v1565 = v816 | v815;
        if ( (v816 | v815) < 0 )
          goto LABEL_1071;
        v817 = RtlUIntAdd(4u, 4, (unsigned int *)&v1569);
        v1565 = v817;
        v10 = v817;
        if ( v817 >= 0 )
          v818 = v1569;
        v1616 = v818;
        if ( v817 < 0 )
          goto LABEL_1071;
        v819 = RtlUIntAdd(v1564, v818, &v1564);
        v10 = v820 | v819;
        v1565 = v820 | v819;
        if ( (v820 | v819) < 0 )
          goto LABEL_1071;
        HIDWORD(v1575) = v1564;
        v821 = v1564;
        v822 = GetProcessHeap();
        v823 = HeapAlloc(v822, 8u, v821);
        if ( !v823 )
        {
          v10 = -1073741801;
LABEL_1086:
          v1565 = v10;
LABEL_1087:
          v784 = v1567;
          goto LABEL_1088;
        }
        v1576 = v823;
        LODWORD(v1575) = 0;
        v1724 = 0;
        v10 = RtlULongLongAdd((unsigned __int64)v823, 4LL, (unsigned __int64 *)&v1609);
        v1565 = v10;
        if ( v10 < 0 )
          goto LABEL_1087;
        if ( v855 + 2 > (_DWORD *)((char *)v855 + HIDWORD(v1575)) )
        {
LABEL_1119:
          v10 = -1073741789;
          goto LABEL_1086;
        }
        v856 = v1609;
        *v855 = 4;
        *v856 = v1724;
        v857 = v1575 + 1;
        LODWORD(v1575) = v1575 + 1;
        if ( (_DWORD)v788 )
        {
          if ( v1576 )
          {
            v860 = (int *)v1576;
            v1579 = (size_t)v1576;
            if ( v857 )
            {
              while ( 1 )
              {
                v861 = RtlUIntAdd(4u, *v860, (unsigned int *)&v1569);
                v1565 = v861;
                v10 = v861;
                if ( v861 >= 0 )
                  v863 = v1569;
                v1640 = v863;
                if ( v861 < 0 )
                  break;
                v1565 = RtlULongLongAdd(v862, v863, &v1579);
                v10 = v1565;
                if ( v1565 < 0 )
                  break;
                v860 = (int *)v1579;
                if ( v864 + 1 >= (unsigned int)v1575 )
                  goto LABEL_1133;
              }
            }
            else
            {
LABEL_1133:
              v1565 = RtlULongLongAdd((unsigned __int64)v860, 4LL, (unsigned __int64 *)&v1609);
              v10 = v1565;
              if ( v1565 >= 0 )
              {
                if ( (char *)v865 + v788 + 4 > (char *)v1576 + HIDWORD(v1575) )
                  goto LABEL_1119;
                v866 = v1587;
                v867 = v1609;
                *v865 = v788;
                memcpy_0(v867, v866, v788);
                LODWORD(v1575) = v1575 + 1;
              }
            }
          }
          else
          {
            v858 = RtlUIntAdd(4u, v788, (unsigned int *)&v1569);
            v859 = v1640;
            v10 = v858;
            v1565 = v858;
            if ( v858 >= 0 )
              v859 = v1569;
            v1640 = v859;
            if ( v858 >= 0 )
            {
              v1565 = RtlUIntAdd(HIDWORD(v1575), v859, (unsigned int *)&v1575 + 1);
              v10 = v1565;
              if ( v1565 >= 0 )
              {
                LODWORD(v1575) = v1575 + 1;
                goto LABEL_1138;
              }
            }
          }
        }
        else
        {
          v10 = -1073741811;
          v1565 = -1073741811;
        }
        if ( v10 < 0 )
          goto LABEL_1087;
LABEL_1138:
        if ( v792 )
        {
          if ( v1576 )
          {
            v870 = (int *)v1576;
            v1579 = (size_t)v1576;
            if ( (_DWORD)v1575 )
            {
              while ( 1 )
              {
                v871 = RtlUIntAdd(4u, *v870, (unsigned int *)&v1569);
                v1565 = v871;
                v10 = v871;
                if ( v871 >= 0 )
                  v873 = v1569;
                v1641 = v873;
                if ( v871 < 0 )
                  break;
                v1565 = RtlULongLongAdd(v872, v873, &v1579);
                v10 = v1565;
                if ( v1565 < 0 )
                  break;
                v870 = (int *)v1579;
                if ( v874 + 1 >= (unsigned int)v1575 )
                  goto LABEL_1151;
              }
            }
            else
            {
LABEL_1151:
              v1565 = RtlULongLongAdd((unsigned __int64)v870, 4LL, (unsigned __int64 *)&v1609);
              v10 = v1565;
              if ( v1565 >= 0 )
              {
                if ( (char *)v875 + v792 + 4 > (char *)v1576 + HIDWORD(v1575) )
                  goto LABEL_1119;
                v876 = v1601;
                v877 = v1609;
                *v875 = v792;
                memcpy_0(v877, v876, v792);
                LODWORD(v1575) = v1575 + 1;
              }
            }
          }
          else
          {
            v868 = RtlUIntAdd(4u, v792, (unsigned int *)&v1569);
            v869 = v1641;
            v10 = v868;
            v1565 = v868;
            if ( v868 >= 0 )
              v869 = v1569;
            v1641 = v869;
            if ( v868 >= 0 )
            {
              v1565 = RtlUIntAdd(HIDWORD(v1575), v869, (unsigned int *)&v1575 + 1);
              v10 = v1565;
              if ( v1565 >= 0 )
              {
                LODWORD(v1575) = v1575 + 1;
                goto LABEL_1156;
              }
            }
          }
        }
        else
        {
          v10 = -1073741811;
          v1565 = -1073741811;
        }
        if ( v10 < 0 )
          goto LABEL_1087;
LABEL_1156:
        v1788 = v1739;
        if ( v1576 )
        {
          v880 = (int *)v1576;
          v1579 = (size_t)v1576;
          if ( (_DWORD)v1575 )
          {
            while ( 1 )
            {
              v881 = RtlUIntAdd(4u, *v880, (unsigned int *)&v1569);
              v1565 = v881;
              v10 = v881;
              if ( v881 >= 0 )
                v883 = v1569;
              v1642 = v883;
              if ( v881 < 0 )
                break;
              v1565 = RtlULongLongAdd(v882, v883, &v1579);
              v10 = v1565;
              if ( v1565 < 0 )
                break;
              v880 = (int *)v1579;
              if ( v884 + 1 >= (unsigned int)v1575 )
                goto LABEL_1168;
            }
          }
          else
          {
LABEL_1168:
            v1565 = RtlULongLongAdd((unsigned __int64)v880, 4LL, (unsigned __int64 *)&v1609);
            v10 = v1565;
            if ( v1565 >= 0 )
            {
              if ( v885 + 3 > (_DWORD *)((char *)v1576 + HIDWORD(v1575)) )
                goto LABEL_1119;
              v886 = v1609;
              *v885 = 8;
              *v886 = v1788;
              LODWORD(v1575) = v1575 + 1;
            }
          }
        }
        else
        {
          v878 = RtlUIntAdd(4u, 8, (unsigned int *)&v1569);
          v879 = v1642;
          v10 = v878;
          v1565 = v878;
          if ( v878 >= 0 )
            v879 = (unsigned int)v1569;
          v1642 = v879;
          if ( v878 >= 0 )
          {
            v1565 = RtlUIntAdd(HIDWORD(v1575), v879, (unsigned int *)&v1575 + 1);
            v10 = v1565;
            if ( v1565 >= 0 )
            {
              LODWORD(v1575) = v1575 + 1;
              goto LABEL_1172;
            }
          }
        }
        if ( v10 < 0 )
          goto LABEL_1087;
LABEL_1172:
        if ( StringCchLengthW(L"Kernel-MUI-Number-Allowed", v879, &v1579) < 0 )
        {
          v10 = -1073741762;
          goto LABEL_1086;
        }
        v1565 = RtlULongLongAdd(v1579, 1LL, &v1579);
        v10 = v1565;
        if ( v1565 >= 0 )
        {
          if ( 2 * (_DWORD)v1579 )
          {
            if ( !v1576 )
            {
              v887 = RtlUIntAdd(4u, 2 * (int)v1579, (unsigned int *)&v1569);
              v888 = v1643;
              v10 = v887;
              v1565 = v887;
              if ( v887 >= 0 )
                v888 = v1569;
              v1643 = v888;
              if ( v887 >= 0 )
              {
                v1565 = RtlUIntAdd(HIDWORD(v1575), v888, (unsigned int *)&v1575 + 1);
                v10 = v1565;
                if ( v1565 >= 0 )
                {
                  LODWORD(v1575) = v1575 + 1;
                  v10 = 0;
                  v1565 = 0;
                }
              }
              goto LABEL_1194;
            }
            v889 = 0;
            v890 = (int *)v1576;
            v1579 = (size_t)v1576;
            if ( (_DWORD)v1575 )
            {
              do
              {
                v891 = RtlUIntAdd(4u, *v890, (unsigned int *)&v1569);
                v1565 = v891;
                v10 = v891;
                if ( v891 >= 0 )
                  v893 = v1569;
                v1643 = v893;
                if ( v891 < 0 )
                  goto LABEL_1194;
                v1565 = RtlULongLongAdd(v892, v893, &v1579);
                v10 = v1565;
                if ( v1565 < 0 )
                  goto LABEL_1194;
                v890 = (int *)v1579;
              }
              while ( ++v889 < (unsigned int)v1575 );
            }
            v1565 = RtlULongLongAdd((unsigned __int64)v890, 4LL, (unsigned __int64 *)&v1609);
            v10 = v1565;
            if ( v1565 < 0 )
              goto LABEL_1194;
            if ( (char *)v894 + v895 + 4 <= (char *)v1576 + HIDWORD(v1575) )
            {
              v896 = v1609;
              *v894 = v895;
              memcpy_0(v896, L"Kernel-MUI-Number-Allowed", (unsigned int)v895);
              LODWORD(v1575) = v1575 + 1;
              goto LABEL_1194;
            }
            v10 = -1073741789;
          }
          else
          {
            v10 = -1073741811;
          }
          v1565 = v10;
        }
LABEL_1194:
        if ( v10 < 0 )
          goto LABEL_1087;
        v1725 = v1621;
        if ( v1576 )
        {
          v899 = (int *)v1576;
          v1579 = (size_t)v1576;
          if ( (_DWORD)v1575 )
          {
            while ( 1 )
            {
              v900 = RtlUIntAdd(4u, *v899, (unsigned int *)&v1569);
              v1565 = v900;
              v10 = v900;
              if ( v900 >= 0 )
                v902 = v1569;
              v1644 = v902;
              if ( v900 < 0 )
                break;
              v1565 = RtlULongLongAdd(v901, v902, &v1579);
              v10 = v1565;
              if ( v1565 < 0 )
                break;
              v899 = (int *)v1579;
              if ( v903 + 1 >= (unsigned int)v1575 )
                goto LABEL_1207;
            }
          }
          else
          {
LABEL_1207:
            v1565 = RtlULongLongAdd((unsigned __int64)v899, 4LL, (unsigned __int64 *)&v1609);
            v10 = v1565;
            if ( v1565 >= 0 )
            {
              if ( v904 + 2 > (_DWORD *)((char *)v1576 + HIDWORD(v1575)) )
                goto LABEL_1119;
              v905 = v1609;
              *v904 = 4;
              *v905 = v1725;
              LODWORD(v1575) = v1575 + 1;
            }
          }
        }
        else
        {
          v897 = RtlUIntAdd(4u, 4, (unsigned int *)&v1569);
          v898 = v1644;
          v10 = v897;
          v1565 = v897;
          if ( v897 >= 0 )
            v898 = v1569;
          v1644 = v898;
          if ( v897 >= 0 )
          {
            v1565 = RtlUIntAdd(HIDWORD(v1575), v898, (unsigned int *)&v1575 + 1);
            v10 = v1565;
            if ( v1565 >= 0 )
            {
              LODWORD(v1575) = v1575 + 1;
              goto LABEL_1211;
            }
          }
        }
        if ( v10 < 0 )
          goto LABEL_1087;
LABEL_1211:
        v906 = v1574;
        v1653 = v1574;
        if ( v1576 )
        {
          v909 = (int *)v1576;
          v1579 = (size_t)v1576;
          if ( (_DWORD)v1575 )
          {
            while ( 1 )
            {
              v910 = RtlUIntAdd(4u, *v909, (unsigned int *)&v1569);
              v1565 = v910;
              v10 = v910;
              if ( v910 >= 0 )
                v912 = v1569;
              v1645 = v912;
              if ( v910 < 0 )
                break;
              v1565 = RtlULongLongAdd(v911, v912, &v1579);
              v10 = v1565;
              if ( v1565 < 0 )
                break;
              v909 = (int *)v1579;
              if ( v913 + 1 >= (unsigned int)v1575 )
                goto LABEL_1223;
            }
          }
          else
          {
LABEL_1223:
            v1565 = RtlULongLongAdd((unsigned __int64)v909, 4LL, (unsigned __int64 *)&v1609);
            v10 = v1565;
            if ( v1565 >= 0 )
            {
              if ( v914 + 2 > (_DWORD *)((char *)v1576 + HIDWORD(v1575)) )
                goto LABEL_1119;
              v915 = v1609;
              *v914 = 4;
              *v915 = v1653;
              LODWORD(v1575) = v1575 + 1;
            }
          }
        }
        else
        {
          v907 = RtlUIntAdd(4u, 4, (unsigned int *)&v1569);
          v908 = v1645;
          v10 = v907;
          v1565 = v907;
          if ( v907 >= 0 )
            v908 = v1569;
          v1645 = v908;
          if ( v907 >= 0 )
          {
            v1565 = RtlUIntAdd(HIDWORD(v1575), v908, (unsigned int *)&v1575 + 1);
            v10 = v1565;
            if ( v1565 >= 0 )
            {
              LODWORD(v1575) = v1575 + 1;
              goto LABEL_1227;
            }
          }
        }
        if ( v10 < 0 )
          goto LABEL_1087;
LABEL_1227:
        v916 = RtlUIntAdd(4u, 4, (unsigned int *)&v1569);
        v918 = v1617;
        v10 = v916;
        v1565 = v916;
        if ( v916 >= 0 )
          v918 = v1569;
        v1617 = v918;
        if ( v916 < 0 )
          goto LABEL_1252;
        v1564 = v918;
        v919 = RtlUIntAdd(v917, v917 + 4, (unsigned int *)&v1569);
        v1565 = v919;
        v921 = v920;
        v10 = v919;
        if ( v919 >= 0 )
          v921 = v1569;
        v1617 = v921;
        if ( v919 < 0 )
          goto LABEL_1252;
        v1565 = RtlUIntAdd(v920, v921, &v1564);
        v10 = v1565;
        if ( v1565 < 0 )
          goto LABEL_1252;
        v922 = RtlUIntAdd(4u, 4, (unsigned int *)&v1569);
        v1565 = v922;
        v10 = v922;
        if ( v922 >= 0 )
          v923 = v1569;
        v1617 = v923;
        if ( v922 < 0 )
          goto LABEL_1252;
        v1565 = RtlUIntAdd(v1564, v923, &v1564);
        v10 = v1565;
        if ( v1565 < 0 )
          goto LABEL_1252;
        v924 = RtlUIntAdd(4u, v906, (unsigned int *)&v1569);
        v1565 = v924;
        v10 = v924;
        if ( v924 >= 0 )
          v925 = v1569;
        v1617 = v925;
        if ( v924 < 0 )
          goto LABEL_1252;
        v1565 = RtlUIntAdd(v1564, v925, &v1564);
        v10 = v1565;
        if ( v1565 < 0 )
          goto LABEL_1252;
        v926 = RtlUIntAdd(4u, 4, (unsigned int *)&v1569);
        v1565 = v926;
        v10 = v926;
        if ( v926 >= 0 )
          v927 = v1569;
        v1617 = v927;
        if ( v926 < 0 )
          goto LABEL_1252;
        v1565 = RtlUIntAdd(v1564, v927, &v1564);
        v10 = v1565;
        if ( v1565 < 0 )
          goto LABEL_1252;
        v928 = RtlUIntAdd(4u, 4, (unsigned int *)&v1569);
        v1565 = v928;
        v10 = v928;
        if ( v928 >= 0 )
          v929 = v1569;
        v1617 = v929;
        if ( v928 < 0 )
        {
LABEL_1252:
          v930 = v1653;
        }
        else
        {
          v10 = RtlUIntAdd(v1564, v929, &v1564);
          v1565 = v10;
          v930 = v1653;
          if ( v10 >= 0 )
            v930 = v1564;
        }
        v1573 = v930;
        if ( v10 < 0 )
          goto LABEL_1087;
        v931 = 0LL;
        v1586 = 0LL;
        v932 = 0;
        v1687 = 0LL;
        v1579 = 0LL;
        v933 = 0LL;
        LODWORD(v1570) = 0;
        v1587 = 0LL;
        v1613 = 0;
        dwBytes = 0LL;
        v1571 = 0LL;
        v1648 = 0;
        v1755 = __rdtsc();
        v1622 = 8;
        v934 = RtlUIntAdd(8u, SHIDWORD(v1575), &v1622);
        if ( v934 >= 0 )
        {
          v935 = (v1622 + 7) & 0xFFFFFFF8;
          if ( v935 >= v1622 )
          {
            v1622 = (v1622 + 7) & 0xFFFFFFF8;
            v936 = v935;
            v937 = GetProcessHeap();
            v938 = HeapAlloc(v937, 8u, v936);
            if ( v938 )
            {
              *v938 = v1575;
              v1603 = v938;
              v934 = RtlULongLongAdd((unsigned __int64)v938, 4LL, (unsigned __int64 *)&v1603);
              if ( v934 >= 0 )
              {
                v939 = v1603;
                *(_DWORD *)v1603 = HIDWORD(v1575);
                v934 = RtlULongLongAdd((unsigned __int64)v939, 4LL, (unsigned __int64 *)&v1603);
                if ( v934 >= 0 )
                {
                  *(_QWORD *)((char *)v938 + v1622 - 8) = v1755;
                  memcpy_0(v1603, v1576, HIDWORD(v1575));
                  v932 = v1622;
                  v1586 = v938;
                  v938 = 0LL;
                }
              }
              if ( v938 )
              {
                v940 = GetProcessHeap();
                HeapFree(v940, 0, v938);
              }
              v931 = (unsigned __int8 *)v1586;
            }
            else
            {
              v934 = -1073741801;
              v931 = 0LL;
            }
          }
          else
          {
            v934 = -1073741675;
          }
        }
        v10 = v934 | 0x10000000;
        v1565 = v10;
        if ( v10 < 0 )
          goto LABEL_1555;
        v1790 = 0LL;
        v1791 = 0LL;
        v1792 = 0LL;
        v1793 = 0LL;
        v1721 = 0LL;
        v1789 = 0LL;
        if ( v931 )
        {
          v942 = v932;
          v1603 = (LPVOID)v932;
          if ( v932
            && (v1611 = v932 + 8LL,
                v943 = DirectUI::HAlloc((DirectUI *)v1611),
                v1577 = (SIZE_T)v943,
                (v944 = v943) != 0LL) )
          {
            v945 = 0;
            v946 = 0LL;
            LOBYTE(v1566) = 0;
            if ( v942 )
            {
              do
                v945 ^= v931[v946++];
              while ( v946 < v942 );
              LOBYTE(v1566) = v945;
            }
            v947 = v943;
            i = (void *)0xC81ECB17B1B54A58LL;
            v948 = -1;
            v1599 = 0;
            v1589 = -1;
            HIDWORD(v1570) = 0;
            v949 = v931;
            v1565 = 0;
            v950 = 0;
            v951 = v942 & 7;
            if ( (v942 & 7) != 0 )
            {
              HIDWORD(v1570) = 0;
              v1565 = 0;
              v952 = 0;
              v953 = 56;
              do
              {
                v954 = v949 + 1;
                v955 = *v949;
                v1601 = v954;
                if ( v952 >= 4 )
                {
                  v956 = v1565;
                  v950 |= v955 << v953;
                }
                else
                {
                  v956 = (v955 << (v953 - 32)) | v1565;
                  v1565 = v956;
                }
                v949 = (unsigned __int8 *)v1601;
                ++v952;
                v953 -= 8;
              }
              while ( v952 < (int)v951 );
              HIDWORD(v1570) = v950;
              v950 = v956 ^ 0xB17A307A;
              v957 = HIDWORD(v1570) ^ 0x42F6B18D;
              v1599 = v956 ^ 0xB17A307A;
              v958 = 0;
              v1589 = HIDWORD(v1570) ^ 0x42F6B18D;
              if ( (v942 & 7) != 0 )
              {
                do
                {
                  v1578 = (size_t)(v947 + 1);
                  if ( v958 >= 4 )
                  {
                    v957 = __ROL4__(v957, 8);
                    v959 = v957;
                  }
                  else
                  {
                    v950 = __ROL4__(v950, 8);
                    v959 = v950;
                  }
                  *v947 = v959;
                  ++v958;
                  v947 = (_BYTE *)v1578;
                }
                while ( v958 < (int)v951 );
                v950 = v1599;
                v957 = v1589;
              }
              if ( v951 <= 4 )
              {
                v1589 = 0;
                v948 = 0;
                if ( v951 < 4 )
                {
                  v950 = v950 >> (8 * (4 - v951)) << (8 * (4 - v951));
                  v1599 = v950;
                }
              }
              else
              {
                v948 = v957 >> (8 * (8 - v951)) << (8 * (8 - v951));
                v1589 = v948;
              }
            }
            v1578 = v942 >> 3;
            if ( v942 >> 3 )
            {
              v960 = v947 + 7;
              v961 = v1578;
              v962 = v949 + 2;
              v963 = HIDWORD(v1570);
              v964 = v1565;
              v965 = WORD2(i);
              v1572 = 19032;
              v1564 = 19032;
              LODWORD(v1569) = WORD1(i);
              v966 = HIWORD(HIDWORD(i));
              do
              {
                v967 = v962[1] | ((*v962 | ((*(v962 - 1) | (*(v962 - 2) << 8)) << 8)) << 8);
                v968 = v962[5] | ((v962[4] | ((v962[3] | (v962[2] << 8)) << 8)) << 8);
                v1578 = (size_t)(v962 + 8);
                v969 = v968 ^ v948;
                v970 = HIDWORD(i) ^ v950 ^ v967 ^ (v969 - v1564);
                v971 = (__ROR4__(v970, 7) + WORD1(i) * __ROR4__(v950 ^ v967 ^ (v969 - v1564), 15)) ^ v969;
                v972 = (v965 * __ROR4__(v971 - 1313519016, 9) - __ROR4__(v971, 10)) ^ v970;
                v973 = (__ROL4__(v972, 5) + v966 * __ROL4__(v972 ^ v965, 4)) ^ v971;
                v974 = (HIDWORD(i) - (v973 ^ 0xB1B54A58)) ^ v972;
                v975 = (WORD1(i) * (v974 - v1572) - (v974 >> 6)) ^ v973;
                v976 = (v1572 * (v965 ^ __ROR4__(v975, 15))) ^ v974;
                v977 = (v965 * (v966 + __ROR4__(~v976, 3))) ^ v975;
                v978 = (v977 - v1564 - HIDWORD(i)) ^ v976;
                v979 = (v1569 * (v966 ^ v978)) ^ __ROR4__(v978, 10) ^ v977;
                v980 = __ROR4__(v979, 3) ^ (v965 * __ROL4__(v979 ^ v1572, 6)) ^ v978;
                v981 = (v1572 * (__ROR4__(v980, 15) - v966)) ^ v979;
                v982 = (v981 >> 15) ^ (v1564 * __ROL4__(v981 - v965, 3)) ^ (v981 >> 1) ^ (v1564 * (v966 ^ v981)) ^ v980;
                v983 = (WORD1(i) * (v982 - v965) - (v982 >> 13)) ^ v981;
                v984 = __ROR4__(v983, 11) ^ (v965 * __ROR4__(-1313519016 - v983, 9)) ^ v982;
                v985 = (v984 + 1313519016 - v966) ^ v983;
                v986 = (v1564 * (v985 ^ WORD1(i)) - __ROR4__(v985, 7)) ^ v984;
                v987 = (WORD1(i) * __ROL4__(v966 ^ v986, 4) - __ROR4__(v986, 16)) ^ v985;
                v988 = (__ROR4__(v987, 4) + v965 * __ROR4__(-1313519016 - v987, 10)) ^ v986;
                v989 = __ROR4__(v988, 9) ^ (v966 * __ROR4__(v988 + 1313519016, 4)) ^ v987;
                v990 = (v1564 * __ROL4__(HIDWORD(i) ^ v989, 8) - __ROL4__(v989, 2)) ^ v988;
                v991 = (WORD1(i) * __ROR4__(HIDWORD(i) - v990, 11) - __ROR4__(v990, 12)) ^ v989;
                v962 += 8;
                v992 = (v991 >> 8) ^ (v965 * (WORD1(i) ^ v991)) ^ v990;
                v1599 = v964 ^ v992;
                v964 = v967;
                v993 = v963 ^ HIDWORD(i) ^ v991 ^ v992 ^ 0xB1B54A58;
                v963 = v968;
                v1589 = v993;
                *(v960 - 4) = v1599;
                v1599 = __ROR4__(v1599, 8);
                *v960 = v1589;
                v1589 = __ROR4__(v1589, 8);
                *(v960 - 5) = v1599;
                v1599 = __ROR4__(v1599, 8);
                *(v960 - 1) = v1589;
                v1589 = __ROR4__(v1589, 8);
                *(v960 - 6) = v1599;
                v1599 = __ROR4__(v1599, 8);
                *(v960 - 2) = v1589;
                v1589 = __ROR4__(v1589, 8);
                *(v960 - 7) = v1599;
                *(v960 - 3) = v1589;
                v960 += 8;
                v950 = __ROR4__(v1599, 8);
                v948 = __ROR4__(v1589, 8);
                v1599 = v950;
                v1589 = v948;
                --v961;
              }
              while ( v961 );
              v945 = v1566;
              v2 = 0;
              v942 = (unsigned __int64)v1603;
              v933 = 0LL;
              v944 = (char *)v1577;
            }
            *(_QWORD *)&v944[v942] = v945;
            v994 = v1611;
            v1789 = v1611;
            v1721 = v944;
            v1791 = 8LL;
            v1790 = &qword_180678920;
            v1793 = 160LL;
            v1792 = xmmword_1806787E0;
            v995 = GetProcessHeap();
            v996 = HeapAlloc(v995, 8u, 0x30uLL);
            v997 = v996;
            if ( v996 )
            {
              *v996 = v994;
              v998 = GetProcessHeap();
              v999 = HeapAlloc(v998, 8u, v994);
              if ( !v999 )
                goto LABEL_1296;
              *((_QWORD *)v997 + 1) = v999;
              memcpy_0(v999, v944, v994);
              v997[4] = 160;
              v1000 = GetProcessHeap();
              v1001 = HeapAlloc(v1000, 8u, 0xA0uLL);
              if ( !v1001 )
                goto LABEL_1296;
              *((_QWORD *)v997 + 3) = v1001;
              *v1001 = xmmword_1806787E0[0];
              v1001[1] = xmmword_1806787E0[1];
              v1001[2] = xmmword_1806787E0[2];
              v1001[3] = xmmword_1806787E0[3];
              v1001[4] = xmmword_1806787E0[4];
              v1001[5] = xmmword_1806787E0[5];
              v1001[6] = xmmword_1806787E0[6];
              v1001[7] = xmmword_1806787E0[7];
              v1001[8] = xmmword_1806787E0[8];
              v1001[9] = xmmword_1806787E0[9];
              v997[8] = 8;
              v1002 = GetProcessHeap();
              v1003 = HeapAlloc(v1002, 8u, 8uLL);
              if ( v1003 )
              {
                *((_QWORD *)v997 + 5) = v1003;
                v933 = (void **)v997;
                *v1003 = qword_180678920;
                v941 = 0;
                v997 = 0LL;
              }
              else
              {
LABEL_1296:
                v941 = -1073741801;
              }
              if ( v997 )
              {
                v1004 = (void *)*((_QWORD *)v997 + 1);
                if ( v1004 )
                {
                  v1005 = GetProcessHeap();
                  HeapFree(v1005, 0, v1004);
                  *((_QWORD *)v997 + 1) = 0LL;
                }
                v1006 = (void *)*((_QWORD *)v997 + 3);
                if ( v1006 )
                {
                  v1007 = GetProcessHeap();
                  HeapFree(v1007, 0, v1006);
                  *((_QWORD *)v997 + 3) = 0LL;
                }
                v1008 = (void *)*((_QWORD *)v997 + 5);
                if ( v1008 )
                {
                  v1009 = GetProcessHeap();
                  HeapFree(v1009, 0, v1008);
                  *((_QWORD *)v997 + 5) = 0LL;
                }
                v1010 = GetProcessHeap();
                HeapFree(v1010, 0, v997);
              }
            }
            else
            {
              v941 = -1073741801;
            }
            if ( v941 >= 0 )
            {
              v1687 = v933;
              v933 = 0LL;
            }
          }
          else
          {
            v941 = -1073741823;
          }
          v1011 = v1721;
          if ( v1721 )
          {
            v1012 = GetProcessHeap();
            HeapFree(v1012, 0, v1011);
            v1721 = 0LL;
          }
          if ( v933 )
          {
            v1013 = v933[1];
            if ( v1013 )
            {
              v1014 = GetProcessHeap();
              HeapFree(v1014, 0, v1013);
              v933[1] = 0LL;
            }
            v1015 = v933[3];
            if ( v1015 )
            {
              v1016 = GetProcessHeap();
              HeapFree(v1016, 0, v1015);
              v933[3] = 0LL;
            }
            v1017 = v933[5];
            if ( v1017 )
            {
              v1018 = GetProcessHeap();
              HeapFree(v1018, 0, v1017);
              v933[5] = 0LL;
            }
            v1019 = GetProcessHeap();
            HeapFree(v1019, 0, v933);
          }
        }
        else
        {
          v941 = -1073741811;
        }
        v10 = v941 | 0x10000000;
        v1565 = v10;
        if ( v10 < 0 )
          goto LABEL_1402;
        v1020 = (const void **)v1687;
        v1564 = 4;
        v1021 = RtlUIntAdd(4u, *(_DWORD *)v1687, &v1564);
        if ( v1021 < 0
          || (v1021 = RtlUIntAdd(v1564, 4, &v1564), v1021 < 0)
          || (v1021 = RtlUIntAdd(v1564, *((_DWORD *)v1020 + 4), &v1564), v1021 < 0)
          || (v1021 = RtlUIntAdd(v1564, 4, &v1564), v1021 < 0) )
        {
          v1022 = v1646;
        }
        else
        {
          v1021 = RtlUIntAdd(v1564, *((_DWORD *)v1020 + 8), &v1564);
          v1022 = v1646;
          if ( v1021 >= 0 )
            v1022 = v1564;
          v1646 = v1022;
        }
        if ( v1021 >= 0 )
        {
          v1023 = v1022;
          v1024 = GetProcessHeap();
          v1025 = HeapAlloc(v1024, 8u, v1023);
          if ( v1025 )
          {
            *v1025 = *(_DWORD *)v1020;
            v1569 = (SIZE_T)v1025;
            v1021 = RtlULongLongAdd((unsigned __int64)v1025, 4LL, &v1569);
            if ( v1021 >= 0 )
            {
              memcpy_0((void *)v1569, v1020[1], *(unsigned int *)v1020);
              v1021 = RtlULongLongAdd(v1569, *(unsigned int *)v1020, &v1569);
              if ( v1021 >= 0 )
              {
                v1026 = v1569;
                *(_DWORD *)v1569 = *((_DWORD *)v1020 + 4);
                v1021 = RtlULongLongAdd(v1026, 4LL, &v1569);
                if ( v1021 >= 0 )
                {
                  memcpy_0((void *)v1569, v1020[3], *((unsigned int *)v1020 + 4));
                  v1021 = RtlULongLongAdd(v1569, *((unsigned int *)v1020 + 4), &v1569);
                  if ( v1021 >= 0 )
                  {
                    v1027 = v1569;
                    *(_DWORD *)v1569 = *((_DWORD *)v1020 + 8);
                    v1021 = RtlULongLongAdd(v1027, 4LL, &v1569);
                    if ( v1021 >= 0 )
                    {
                      memcpy_0((void *)v1569, v1020[5], *((unsigned int *)v1020 + 8));
                      v1021 = RtlULongLongAdd(v1569, *((unsigned int *)v1020 + 8), &v1569);
                      if ( v1021 >= 0 )
                      {
                        v1579 = (size_t)v1025;
                        v1025 = 0LL;
                        LODWORD(v1570) = v1646;
                      }
                    }
                  }
                }
              }
            }
            if ( v1025 )
            {
              v1028 = GetProcessHeap();
              HeapFree(v1028, 0, v1025);
            }
          }
          else
          {
            v1021 = -1073741801;
          }
        }
        v10 = v1021 | 0x10000000;
        v1565 = v10;
        if ( v10 < 0 )
          goto LABEL_1402;
        v1794 = 0LL;
        v1726 = 0;
        v1029 = 0;
        v1795 = 0LL;
        v1728 = 0;
        v1647 = 8;
        v1030 = RtlUIntAdd(8u, v1573, &v1647);
        v10 = v1030 | 0x10000000;
        v1565 = v1030 | 0x10000000;
        if ( v1030 >= 0 )
        {
          v1032 = (v1647 + 7) & 0xFFFFFFF8;
          if ( v1032 >= v1647 )
          {
            v1671 = (v1647 + 7) & 0xFFFFFFF8;
            v1033 = RtlUIntAdd(v1032, v1031, &v1671);
            v1034 = v1670;
            v10 = v1033;
            v1565 = v1033;
            if ( v1033 >= 0 )
              v1034 = v1671;
            v1670 = v1034;
          }
          else
          {
            v10 = -1073741675;
            v1565 = -1073741675;
          }
          if ( v10 < 0 )
            goto LABEL_1402;
          if ( !v1576 || (unsigned int)v1575 <= 1 )
            goto LABEL_1351;
          v1035 = (unsigned int *)v1576;
          i = v1576;
          while ( 1 )
          {
            v1036 = *v1035;
            v1565 = RtlULongLongAdd((unsigned __int64)v1035, 4LL, (unsigned __int64 *)&i);
            v10 = v1565;
            if ( v1565 < 0 )
              break;
            v1565 = RtlULongLongAdd((unsigned __int64)i, v1036, (unsigned __int64 *)&i);
            v10 = v1565;
            if ( v1565 < 0 )
              break;
            v1035 = (unsigned int *)i;
            if ( v1037 != -1 )
            {
              v1565 = RtlULongLongAdd((unsigned __int64)i, 4LL, (unsigned __int64 *)&i);
              v10 = v1565;
              if ( v1565 >= 0 )
              {
                v1039 = i;
                v1726 = v1038;
                if ( !v1038 )
                  v1039 = 0LL;
                v1794 = v1039;
              }
              break;
            }
          }
          if ( v10 < 0 )
            goto LABEL_1402;
          if ( (unsigned int)v1575 > 2 )
          {
            v1040 = (unsigned int *)v1576;
            i = v1576;
            while ( 1 )
            {
              v1041 = *v1040;
              v1565 = RtlULongLongAdd((unsigned __int64)v1040, 4LL, (unsigned __int64 *)&i);
              v10 = v1565;
              if ( v1565 < 0 )
                break;
              v1565 = RtlULongLongAdd((unsigned __int64)i, v1041, (unsigned __int64 *)&i);
              v10 = v1565;
              if ( v1565 < 0 )
                break;
              v1040 = (unsigned int *)i;
              if ( (unsigned int)(v1043 + 1) >= 2 )
              {
                v1565 = RtlULongLongAdd((unsigned __int64)i, 4LL, (unsigned __int64 *)&i);
                v10 = v1565;
                if ( v1565 >= 0 )
                {
                  v1045 = i;
                  v1029 = v1044;
                  v1728 = v1044;
                  if ( !v1044 )
                    v1045 = 0LL;
                  v1795 = v1045;
                }
                break;
              }
            }
            if ( v10 < 0 )
              goto LABEL_1402;
            v1564 = 4;
            v1565 = RtlUIntAdd(4u, v1042, &v1564);
            v10 = v1565;
            if ( v1565 < 0
              || (v1565 = RtlUIntAdd(v1564, 4, &v1564), v10 = v1565, v1565 < 0)
              || (v1565 = RtlUIntAdd(v1564, v1046, &v1564), v10 = v1565, v1565 < 0)
              || (v1565 = RtlUIntAdd(v1564, 4, &v1564), v10 = v1565, v1565 < 0) )
            {
              v1047 = v1669;
            }
            else
            {
              v10 = RtlUIntAdd(v1564, v1029, &v1564);
              v1565 = v10;
              v1047 = v1669;
              if ( v10 >= 0 )
                v1047 = v1564;
              v1669 = v1047;
            }
            if ( v10 < 0 )
              goto LABEL_1402;
            if ( v1047 > 0x400000 )
            {
              v10 = -2147418113;
LABEL_1383:
              v1565 = v10;
LABEL_1402:
              v933 = 0LL;
LABEL_1555:
              v1185 = v1586;
              if ( v1586 )
              {
                v1186 = GetProcessHeap();
                HeapFree(v1186, 0, v1185);
              }
              v1187 = v1687;
              if ( v1687 )
              {
                v1188 = (void *)*((_QWORD *)v1687 + 1);
                if ( v1188 )
                {
                  v1189 = GetProcessHeap();
                  HeapFree(v1189, 0, v1188);
                  v1187[1] = 0LL;
                }
                v1190 = (void *)v1187[3];
                if ( v1190 )
                {
                  v1191 = GetProcessHeap();
                  HeapFree(v1191, 0, v1190);
                  v1187[3] = 0LL;
                }
                v1192 = (void *)v1187[5];
                if ( v1192 )
                {
                  v1193 = GetProcessHeap();
                  HeapFree(v1193, 0, v1192);
                  v1187[5] = 0LL;
                }
                v1194 = GetProcessHeap();
                HeapFree(v1194, 0, v1187);
                v1687 = 0LL;
              }
              v1195 = (void *)v1579;
              if ( v1579 )
              {
                v1196 = GetProcessHeap();
                HeapFree(v1196, 0, v1195);
              }
              v1197 = v1587;
              if ( v1587 )
              {
                v1198 = GetProcessHeap();
                HeapFree(v1198, 0, v1197);
              }
              if ( v933 )
              {
                v1199 = v933[1];
                if ( v1199 )
                {
                  v1200 = GetProcessHeap();
                  HeapFree(v1200, 0, v1199);
                  v933[1] = 0LL;
                }
                v1201 = v933[3];
                if ( v1201 )
                {
                  v1202 = GetProcessHeap();
                  HeapFree(v1202, 0, v1201);
                  v933[3] = 0LL;
                }
                v1203 = v933[5];
                if ( v1203 )
                {
                  v1204 = GetProcessHeap();
                  HeapFree(v1204, 0, v1203);
                  v933[5] = 0LL;
                }
                v1205 = GetProcessHeap();
                HeapFree(v1205, 0, v933);
              }
              v1206 = (void *)v1571;
              if ( v1571 )
              {
                v1207 = GetProcessHeap();
                HeapFree(v1207, 0, v1206);
              }
              if ( v10 < 0 )
                goto LABEL_1087;
              if ( (_DWORD)v1625 )
              {
                if ( v1626 )
                {
                  v1587 = v1626;
                  v1565 = RtlULongLongAdd((unsigned __int64)v1626, 4LL, (unsigned __int64 *)&v1587);
                  v10 = v1565;
                  if ( v1565 < 0 )
                  {
                    v1208 = v1730;
                    v1209 = v1797;
                  }
                  else
                  {
                    v1209 = (int *)v1587;
                    v1730 = v1208;
                    if ( !v1208 )
                      v1209 = 0LL;
                    v1797 = v1209;
                  }
                  if ( v1565 < 0 )
                    goto LABEL_1087;
                  if ( v1208 != 4 )
                    goto LABEL_1119;
                  v1630 = *v1209;
                }
                else
                {
                  v10 = -1073741811;
                  v1565 = -1073741811;
                }
                if ( v10 < 0 )
                  goto LABEL_1087;
                v1210 = v1630;
                if ( v1630 == -805306333 )
                  v1210 = -2147024774;
                v1630 = v1210;
                if ( v1210 != -2147024774 )
                {
                  v1565 = v1210;
                  v10 = v1210;
                  if ( v1210 < 0 )
                    goto LABEL_1087;
                }
                if ( (_DWORD)v1625 == 6 )
                {
                  if ( v1626 )
                  {
                    v1211 = v1626;
                    i = v1626;
                    do
                    {
                      v1565 = RtlULongLongAdd((unsigned __int64)v1211, 4LL, (unsigned __int64 *)&i);
                      v10 = v1565;
                      if ( v1565 < 0 )
                        goto LABEL_1608;
                      v1565 = RtlULongLongAdd((unsigned __int64)i, v1212, (unsigned __int64 *)&i);
                      v10 = v1565;
                      if ( v1565 < 0 )
                        goto LABEL_1608;
                      v1211 = i;
                    }
                    while ( v1213 == -1 );
                    v1565 = RtlULongLongAdd((unsigned __int64)i, 4LL, (unsigned __int64 *)&i);
                    v10 = v1565;
                    if ( v1565 < 0 )
                    {
LABEL_1608:
                      v1214 = v1731;
                      v1215 = v1798;
                      goto LABEL_1609;
                    }
                    v1215 = i;
                    v1731 = v1214;
                    if ( !v1214 )
                      v1215 = 0LL;
                    v1798 = v1215;
LABEL_1609:
                    if ( v10 < 0 )
                      goto LABEL_1087;
                    if ( v1214 != 8 )
                      goto LABEL_1119;
                    v1803 = *v1215;
                  }
                  else
                  {
                    v10 = -1073741811;
                    v1565 = -1073741811;
                  }
                  if ( v10 < 0 )
                    goto LABEL_1087;
                  if ( v1626 )
                  {
                    v1216 = v1626;
                    i = v1626;
                    do
                    {
                      v1565 = RtlULongLongAdd((unsigned __int64)v1216, 4LL, (unsigned __int64 *)&i);
                      v10 = v1565;
                      if ( v1565 < 0 )
                        goto LABEL_1623;
                      v1565 = RtlULongLongAdd((unsigned __int64)i, v1217, (unsigned __int64 *)&i);
                      v10 = v1565;
                      if ( v1565 < 0 )
                        goto LABEL_1623;
                      v1216 = i;
                    }
                    while ( (unsigned int)(v1218 + 1) < 2 );
                    v1565 = RtlULongLongAdd((unsigned __int64)i, 4LL, (unsigned __int64 *)&i);
                    v10 = v1565;
                    if ( v1565 < 0 )
                    {
LABEL_1623:
                      v1219 = v1735;
                      v1220 = v1799;
                      goto LABEL_1624;
                    }
                    v1220 = i;
                    v1735 = v1219;
                    if ( !v1219 )
                      v1220 = 0LL;
                    v1799 = v1220;
LABEL_1624:
                    if ( v10 < 0 )
                      goto LABEL_1087;
                    if ( v1219 != 4 )
                      goto LABEL_1119;
                    v1693 = *v1220;
                  }
                  else
                  {
                    v10 = -1073741811;
                    v1565 = -1073741811;
                  }
                  if ( v10 < 0 )
                    goto LABEL_1087;
                  if ( !v1626 )
                  {
                    v10 = -1073741811;
                    goto LABEL_1086;
                  }
                  v1221 = v1626;
                  i = v1626;
                  do
                  {
                    v1565 = RtlULongLongAdd((unsigned __int64)v1221, 4LL, (unsigned __int64 *)&i);
                    v10 = v1565;
                    if ( v1565 < 0 )
                      goto LABEL_1638;
                    v1565 = RtlULongLongAdd((unsigned __int64)i, v1222, (unsigned __int64 *)&i);
                    v10 = v1565;
                    if ( v1565 < 0 )
                      goto LABEL_1638;
                    v1221 = i;
                  }
                  while ( (unsigned int)(v1223 + 1) < 3 );
                  v1565 = RtlULongLongAdd((unsigned __int64)i, 4LL, (unsigned __int64 *)&i);
                  v10 = v1565;
                  if ( v1565 < 0 )
                  {
LABEL_1638:
                    v1225 = v1800;
                    goto LABEL_1639;
                  }
                  v1225 = i;
                  v1690 = v1224;
                  if ( !v1224 )
                    v1225 = 0LL;
                  v1800 = v1225;
LABEL_1639:
                  if ( v10 < 0 )
                    goto LABEL_1087;
                  v1226 = (unsigned int *)v1626;
                  i = v1626;
                  do
                  {
                    v1227 = *v1226;
                    v1565 = RtlULongLongAdd((unsigned __int64)v1226, 4LL, (unsigned __int64 *)&i);
                    v10 = v1565;
                    if ( v1565 < 0 )
                      goto LABEL_1648;
                    v1565 = RtlULongLongAdd((unsigned __int64)i, v1227, (unsigned __int64 *)&i);
                    v10 = v1565;
                    if ( v1565 < 0 )
                      goto LABEL_1648;
                    v1226 = (unsigned int *)i;
                  }
                  while ( (unsigned int)(v1228 + 1) < 4 );
                  v1565 = RtlULongLongAdd((unsigned __int64)i, 4LL, (unsigned __int64 *)&i);
                  v10 = v1565;
                  if ( v1565 < 0 )
                  {
LABEL_1648:
                    v1229 = v1698;
                    v1230 = v1801;
                    goto LABEL_1649;
                  }
                  v1230 = (unsigned int *)i;
                  v1698 = v1229;
                  if ( !v1229 )
                    v1230 = 0LL;
                  v1801 = v1230;
LABEL_1649:
                  if ( v10 < 0 )
                  {
                    v1231 = v1691;
                  }
                  else
                  {
                    if ( v1229 != 4 )
                      goto LABEL_1119;
                    v1231 = *v1230;
                    v1691 = *v1230;
                  }
                  if ( v10 < 0 )
                    goto LABEL_1087;
                  v1232 = (unsigned int *)v1626;
                  i = v1626;
                  do
                  {
                    v1233 = *v1232;
                    v1565 = RtlULongLongAdd((unsigned __int64)v1232, 4LL, (unsigned __int64 *)&i);
                    v10 = v1565;
                    if ( v1565 < 0 )
                      goto LABEL_1662;
                    v1565 = RtlULongLongAdd((unsigned __int64)i, v1233, (unsigned __int64 *)&i);
                    v10 = v1565;
                    if ( v1565 < 0 )
                      goto LABEL_1662;
                    v1232 = (unsigned int *)i;
                  }
                  while ( (unsigned int)(v1236 + 1) < 5 );
                  v1565 = RtlULongLongAdd((unsigned __int64)i, 4LL, (unsigned __int64 *)&i);
                  v10 = v1565;
                  if ( v1565 < 0 )
                  {
LABEL_1662:
                    v1237 = v1692;
                    v1238 = v1802;
                    goto LABEL_1663;
                  }
                  v1238 = i;
                  v1692 = v1237;
                  if ( !v1237 )
                    v1238 = 0LL;
                  v1802 = v1238;
LABEL_1663:
                  if ( v10 < 0 )
                  {
                    v1239 = v1668;
                  }
                  else
                  {
                    if ( v1237 != 4 )
                      goto LABEL_1119;
                    v1239 = *v1238;
                    v1668 = *v1238;
                  }
                  if ( v10 < 0 )
                    goto LABEL_1087;
                  if ( v1739 == v1803 )
                  {
                    v1665 = v1693;
                    LODWORD(uBytes) = v1231;
                    v1621 = v1239;
                    if ( (_DWORD)v1574 )
                    {
                      if ( (unsigned int)v1574 < v1231 || (unsigned int)v1574 < v1235 )
                      {
                        v10 = -2147024774;
                        v1565 = -2147024774;
                        goto LABEL_1087;
                      }
                      memcpy_0((void *)pcchLength, v1225, v1235);
                      v1234 = v1630;
                    }
                    if ( v1234 )
                      v10 = v1234;
                    goto LABEL_1086;
                  }
                }
              }
              v10 = -1073425151;
              goto LABEL_1086;
            }
            v1613 = v1047;
          }
          else
          {
LABEL_1351:
            v10 = -1073741811;
            v1565 = -1073741811;
          }
        }
        if ( v10 < 0 )
          goto LABEL_1402;
        v1048 = v1613;
        v1049 = GetProcessHeap();
        v1050 = HeapAlloc(v1049, 8u, v1048);
        v1051 = v1050;
        if ( !v1050 )
        {
          v10 = -805306345;
          goto LABEL_1383;
        }
        v1587 = v1050;
        if ( !v1579 )
        {
          v10 = -2147024809;
          goto LABEL_1383;
        }
        v1832[0] = v1579;
        v1833 = v1570;
        v1834 = v1613;
        v1832[1] = v1050;
        if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1796)
          && (v1054 = GetProcAddress(v1796, "NtQuerySystemInformation")) != 0LL )
        {
          v1055 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1054)(134LL, v1832);
          v1053 = v1613;
          v10 = v1055 | 0x10000000;
          if ( v1055 >= 0 )
            v1053 = v1834;
          v1613 = v1053;
        }
        else
        {
          v1052 = GetLastError();
          v1565 = v1052;
          v10 = v1052;
          if ( v1052 > 0 )
          {
            v10 = (unsigned __int16)v1052 | 0x80070000;
            v1565 = v10;
          }
          v1053 = v1613;
          if ( v10 < 0 )
            goto LABEL_1400;
          v10 = -2147467259;
        }
        v1565 = v10;
LABEL_1400:
        if ( v10 == -805306333 )
        {
          v10 = -2147024774;
          v1565 = -2147024774;
          goto LABEL_1402;
        }
        if ( v10 < 0 )
          goto LABEL_1402;
        v1601 = 0LL;
        if ( v1053 >= 4 )
        {
          v1058 = (unsigned int)*v1051;
          LODWORD(v1569) = *v1051;
          v1059 = -1LL;
          if ( v1051 + 1 >= v1051 )
            v1059 = (unsigned __int64)(v1051 + 1);
          v1056 = v1051 + 1 < v1051 ? 0xC0000095 : 0;
          if ( v1051 + 1 < v1051 )
            goto LABEL_1406;
          if ( v1053 - 4 >= (unsigned int)v1058 )
          {
            v1060 = -1LL;
            if ( v1059 + v1058 >= v1059 )
              v1060 = v1059 + v1058;
            v1056 = v1059 + v1058 < v1059 ? 0xC0000095 : 0;
            if ( v1059 + v1058 < v1059 )
              goto LABEL_1406;
            v1061 = -1;
            if ( (unsigned int)(v1058 + 4) >= 4 )
              v1061 = v1058 + 4;
            v1056 = (unsigned int)v1058 >= 0xFFFFFFFC ? 0xC0000095 : 0;
            if ( (unsigned int)(v1058 + 4) < 4 )
              goto LABEL_1406;
            if ( v1053 - v1061 >= 4 )
            {
              v1062 = *(unsigned int *)v1060;
              LODWORD(v1577) = *(_DWORD *)v1060;
              v1063 = -1LL;
              if ( v1060 + 4 >= v1060 )
                v1063 = v1060 + 4;
              v1056 = v1060 + 4 < v1060 ? 0xC0000095 : 0;
              if ( v1060 + 4 < v1060 )
                goto LABEL_1406;
              v1064 = v1061 + 4;
              v1065 = -1;
              if ( v1061 + 4 >= v1061 )
                v1065 = v1061 + 4;
              v1056 = v1064 < v1061 ? 0xC0000095 : 0;
              if ( v1064 < v1061 )
                goto LABEL_1406;
              if ( v1053 - v1065 >= (unsigned int)v1062 )
              {
                v1066 = -1LL;
                if ( v1062 + v1063 >= v1063 )
                  v1066 = v1062 + v1063;
                v1056 = v1062 + v1063 < v1063 ? 0xC0000095 : 0;
                if ( v1062 + v1063 < v1063 )
                  goto LABEL_1406;
                v1067 = v1062 + v1065;
                v1068 = -1;
                if ( (unsigned int)v1062 + v1065 >= v1065 )
                  v1068 = v1062 + v1065;
                v1056 = v1067 < v1065 ? 0xC0000095 : 0;
                if ( v1067 < v1065 )
                  goto LABEL_1406;
                if ( v1053 - v1068 >= 4 )
                {
                  v1069 = *(_DWORD *)v1066;
                  v1070 = -1LL;
                  LODWORD(v1611) = *(_DWORD *)v1066;
                  if ( v1066 + 4 >= v1066 )
                    v1070 = v1066 + 4;
                  v1056 = v1066 + 4 < v1066 ? 0xC0000095 : 0;
                  v1578 = v1070;
                  if ( v1066 + 4 < v1066 )
                    goto LABEL_1406;
                  v1071 = v1068 + 4;
                  v1072 = -1;
                  if ( v1068 + 4 >= v1068 )
                    v1072 = v1068 + 4;
                  v1056 = v1071 < v1068 ? 0xC0000095 : 0;
                  if ( v1071 < v1068 )
                    goto LABEL_1406;
                  if ( v1053 - v1072 >= v1069 )
                  {
                    v1073 = v1069 + v1072;
                    v1074 = -1;
                    if ( v1069 + v1072 >= v1072 )
                      v1074 = v1069 + v1072;
                    v1056 = v1073 < v1072 ? 0xC0000095 : 0;
                    if ( v1073 < v1072 )
                      goto LABEL_1406;
                    if ( v1053 == v1074 && (unsigned int)v1058 + v1069 + (_DWORD)v1062 + 12LL == v1053 )
                    {
                      v1075 = GetProcessHeap();
                      v1076 = HeapAlloc(v1075, 8u, 0x30uLL);
                      v1077 = v1076;
                      if ( !v1076 )
                      {
                        v1056 = -1073741801;
LABEL_1471:
                        v933 = (void **)v1601;
                        v1098 = 0LL;
                        if ( v1056 < 0 )
                        {
                          v1098 = v1601;
                          v933 = 0LL;
                        }
                        dwBytes = (SIZE_T)v933;
                        if ( v1098 )
                        {
                          v1099 = (void *)v1098[1];
                          if ( v1099 )
                          {
                            v1100 = GetProcessHeap();
                            HeapFree(v1100, 0, v1099);
                            v1098[1] = 0LL;
                          }
                          v1101 = (void *)v1098[3];
                          if ( v1101 )
                          {
                            v1102 = GetProcessHeap();
                            HeapFree(v1102, 0, v1101);
                            v1098[3] = 0LL;
                          }
                          v1103 = (void *)v1098[5];
                          if ( v1103 )
                          {
                            v1104 = GetProcessHeap();
                            HeapFree(v1104, 0, v1103);
                            v1098[5] = 0LL;
                          }
                          v1105 = GetProcessHeap();
                          HeapFree(v1105, 0, v1098);
                          dwBytes = (SIZE_T)v933;
                        }
LABEL_1407:
                        v10 = v1056 | 0x10000000;
                        v1565 = v10;
                        if ( v10 < 0 )
                          goto LABEL_1555;
                        v1661 = 0LL;
                        v1057 = 0;
                        v1737 = 0LL;
                        if ( !v933 || (v1601 = v933[1]) == 0LL || (v1106 = *(_DWORD *)v933) == 0 )
                        {
                          v10 = -805306355;
                          v1565 = -805306355;
                          goto LABEL_1555;
                        }
                        LODWORD(v1577) = 0;
                        v1107 = v1106 - 8LL;
                        v1603 = (LPVOID)v1107;
                        v1611 = (SIZE_T)DirectUI::HAlloc((DirectUI *)v1107);
                        v1109 = (DirectUI *)v1611;
                        if ( v1611 )
                        {
                          v1110 = (unsigned __int8 *)v1601;
                          i = (void *)0x7F1137FAB69605ELL;
                          LOBYTE(v1108) = 0;
                          LOBYTE(v1566) = 0;
                          v1111 = (_BYTE *)v1611;
                          v1595 = 0;
                          v1112 = v1107 & 7;
                          if ( (v1107 & 7) != 0 )
                          {
                            v1584 = -1;
                            v1113 = 0;
                            v1570 = 0LL;
                            v1114 = 0;
                            v1115 = 56;
                            do
                            {
                              v1116 = (size_t)(v1110 + 1);
                              v1117 = *v1110;
                              v1578 = v1116;
                              if ( v1114 >= 4 )
                                v1113 |= v1117 << v1115;
                              else
                                v1057 |= v1117 << (v1115 - 32);
                              ++v1114;
                              v1115 -= 8;
                              v1110 = (unsigned __int8 *)v1578;
                            }
                            while ( v1114 < (int)v1112 );
                            v1570 = __PAIR64__(v1057, v1113);
                            v1057 ^= 0x92F65A5u;
                            v1118 = v1113 ^ 0x699A899C;
                            v1595 = v1057;
                            v1584 = v1113 ^ 0x699A899C;
                            v1119 = 0;
                            if ( (v1107 & 7) != 0 )
                            {
                              do
                              {
                                if ( v1119 >= 4 )
                                {
                                  v1118 = __ROL4__(v1118, 8);
                                  v1120 = v1118;
                                }
                                else
                                {
                                  v1057 = __ROL4__(v1057, 8);
                                  v1120 = v1057;
                                }
                                ++v1119;
                                *v1111++ = v1120;
                              }
                              while ( v1119 < (int)v1112 );
                              v1057 = v1595;
                              v1118 = v1584;
                            }
                            if ( v1112 <= 4 )
                            {
                              v1584 = 0;
                              v1121 = 0;
                              if ( v1112 < 4 )
                              {
                                v1057 = v1057 >> (8 * (4 - v1112)) << (8 * (4 - v1112));
                                v1595 = v1057;
                              }
                            }
                            else
                            {
                              v1121 = v1118 >> (8 * (8 - v1112)) << (8 * (8 - v1112));
                              v1584 = v1121;
                            }
                          }
                          else
                          {
                            v1570 = 0xFFFFFFFFLL;
                            v1121 = 0;
                            v1584 = 0;
                          }
                          v1122 = v1107 >> 3;
                          if ( v1107 >> 3 )
                          {
                            v1123 = HIDWORD(i);
                            v1124 = v1111 + 7;
                            v1125 = v1570;
                            LODWORD(v1108) = HIDWORD(v1570);
                            v1573 = WORD2(i);
                            v1564 = 24670;
                            LODWORD(v1569) = WORD1(i);
                            v1126 = v1110 + 2;
                            v1127 = HIWORD(HIDWORD(i));
                            do
                            {
                              v1128 = v1126[1] | ((*v1126 | ((*(v1126 - 1) | (*(v1126 - 2) << 8)) << 8)) << 8);
                              v1129 = v1128 ^ v1057;
                              v1130 = v1126[4] | ((v1126[3] | (v1126[2] << 8)) << 8);
                              v1131 = v1126[5];
                              v1578 = (size_t)(v1126 + 8);
                              v1132 = v1131 | (v1130 << 8);
                              v1133 = v1129 ^ v1132 ^ v1121 ^ v1123 ^ 0xAB69605E;
                              v1134 = (__ROL4__(v1133, 10) + v1573 * __ROL4__(v1133 + 1419157410, 5)) ^ v1129;
                              v1135 = (WORD1(i) * __ROR4__(v1134 + v1123, 9) - __ROL4__(v1134, 2)) ^ v1133;
                              v1136 = (v1564 * (v1135 - v1573) - (v1135 >> 13)) ^ v1134;
                              v1137 = (v1127 * __ROL4__(WORD1(i) ^ v1136, 6) - __ROL4__(v1136, 2)) ^ v1135;
                              v1138 = (v1123 - (v1137 ^ 0xAB69605E)) ^ v1136;
                              v1139 = (v1569 * (v1138 ^ v1573)) ^ __ROR4__(v1138, 6) ^ v1137;
                              v1140 = (__ROL4__(v1139, 2) + v1564 * __ROR4__(v1139 + v1123, 15)) ^ v1138;
                              v1141 = (v1127 * __ROR4__(v1140 + 1419157410, 14) - __ROL4__(v1140, 8)) ^ v1139;
                              v1142 = __ROR4__(v1141, 10) ^ (v1573 * __ROR4__(v1141 ^ 0xAB69605E, 12)) ^ v1140;
                              v1143 = (v1142 >> 10) ^ (WORD1(i) * (v1127 ^ v1142)) ^ v1141;
                              v1144 = (v1127 * (v1564 + __ROR4__(~v1143, 5))) ^ v1142;
                              v1145 = (v1144 - v1127) ^ 0xAB69605E ^ v1143;
                              v1146 = ((v1145 >> 2) + v1573 * __ROL4__(v1127 ^ v1145, 2)) ^ v1144;
                              v1147 = (__ROL4__(v1146, 7) + WORD1(i) * __ROR4__(v1146 - v1123, 6)) ^ v1145;
                              v1148 = (v1564 * (v1147 ^ v1573) + __ROR4__(v1147, 9)) ^ v1146;
                              v1149 = (__ROL4__(v1148, 7) + v1127 * __ROL4__(WORD1(i) ^ v1148, 5)) ^ v1147;
                              v1150 = v1123 ^ v1148 ^ v1149 ^ 0xAB69605E;
                              v1151 = (v1573 * (__ROR4__(v1150, 3) - WORD1(i))) ^ v1149;
                              v1152 = (v1564 * __ROR4__(v1151 - v1123, 1) - __ROR4__(v1151, 6)) ^ v1150;
                              v1153 = (__ROL4__(v1152, 14) + v1127 * __ROL4__(v1152 - 1419157410, 3)) ^ v1151;
                              v1154 = (v1573 * __ROL4__(v1153 - 1419157410, 15) - __ROR4__(v1153, 14)) ^ v1152;
                              v1155 = (v1154 >> 3) ^ (WORD1(i) * (v1154 ^ v1564)) ^ v1153;
                              v1156 = __ROL4__(v1155, 2);
                              v1157 = __ROL4__(v1123 ^ v1155, 4);
                              v1158 = v1125 ^ v1155;
                              v1125 = v1132;
                              v1584 = v1158;
                              v1159 = (unsigned int)v1108 ^ v1156 ^ (v1564 * v1157);
                              v1108 = (void *)v1128;
                              v1160 = v1159 ^ v1154;
                              v1126 = (unsigned __int8 *)v1578;
                              v1595 = v1160;
                              *(v1124 - 4) = v1160;
                              v1595 = __ROR4__(v1595, 8);
                              *v1124 = v1584;
                              v1124 += 8;
                              v1584 = __ROR4__(v1584, 8);
                              *(v1124 - 13) = v1595;
                              v1595 = __ROR4__(v1595, 8);
                              *(v1124 - 9) = v1584;
                              v1584 = __ROR4__(v1584, 8);
                              *(v1124 - 14) = v1595;
                              v1595 = __ROR4__(v1595, 8);
                              *(v1124 - 10) = v1584;
                              v1584 = __ROR4__(v1584, 8);
                              *(v1124 - 15) = v1595;
                              *(v1124 - 11) = v1584;
                              v1057 = __ROR4__(v1595, 8);
                              v1121 = __ROR4__(v1584, 8);
                              v1595 = v1057;
                              v1584 = v1121;
                              --v1122;
                            }
                            while ( v1122 );
                            LOBYTE(v1108) = v1566;
                            v1107 = (unsigned __int64)v1603;
                            v2 = 0;
                            v1109 = (DirectUI *)v1611;
                          }
                          for ( k = 0LL; k < v1107; ++k )
                            LOBYTE(v1108) = *((_BYTE *)v1109 + k) ^ (unsigned __int8)v1108;
                          if ( (unsigned __int8)v1108 == *(_QWORD *)((char *)v1601 + v1107) )
                          {
                            v1162 = v1109;
                            v1661 = v1109;
                            v1737 = v1107;
                            v1109 = 0LL;
                            v1163 = v1577;
                          }
                          else
                          {
                            v1162 = v1661;
                            v1163 = -1073425151;
                          }
                          if ( v1109 )
                          {
                            DirectUI::HFree(v1109, v1108);
                            v1162 = v1661;
                          }
                          if ( v1163 >= 0 )
                          {
                            v1164 = v1737;
                            v10 = 0x10000000;
                            v1571 = (size_t)v1162;
                            v1162 = 0LL;
                            v1648 = v1737;
                            v1661 = 0LL;
                            goto LABEL_1516;
                          }
                        }
                        else
                        {
                          v1162 = v1661;
                        }
                        v1164 = v1648;
                        v10 = -805306367;
LABEL_1516:
                        v1565 = v10;
                        if ( v1162 )
                        {
                          v1165 = GetProcessHeap();
                          HeapFree(v1165, 0, v1162);
                          v1164 = v1648;
                          v1661 = 0LL;
                        }
                        if ( v10 < 0 )
                          goto LABEL_1554;
                        v1564 = 0;
                        v1603 = (LPVOID)v1571;
                        if ( v1164 >= 4 )
                        {
                          LODWORD(v1577) = *(_DWORD *)v1571;
                          v1167 = RtlULongLongAdd(v1571, 4LL, (unsigned __int64 *)&v1603);
                          if ( v1167 < 0 )
                            goto LABEL_1553;
                          v1167 = RtlUIntAdd(0, v1166, &v1564);
                          if ( v1167 < 0 )
                            goto LABEL_1553;
                          if ( v1168 - v1564 >= v1169 )
                          {
                            v1170 = *(unsigned int *)v1603;
                            v1167 = RtlULongLongAdd((unsigned __int64)v1603, v1169, (unsigned __int64 *)&v1603);
                            if ( v1167 < 0 )
                              goto LABEL_1553;
                            v1167 = RtlUIntAdd(v1564, v1171, &v1564);
                            if ( v1167 < 0 )
                              goto LABEL_1553;
                            if ( v1172 - v1564 >= (unsigned int)v1170 )
                            {
                              v1167 = RtlUIntAdd(v1564, v1170, &v1564);
                              if ( v1167 < 0 )
                                goto LABEL_1553;
                              v1175 = v1603;
                              if ( (unsigned __int64)v1173 + v1174 >= (unsigned __int64)v1603 + v1170
                                && v1174 + v1173 - v1170 - (unsigned __int64)v1603 < 8 )
                              {
                                LODWORD(v1570) = 0;
                                v1176 = 0LL;
                                v1601 = 0LL;
                                v1167 = 0;
                                if ( !v1603 )
                                {
LABEL_1542:
                                  if ( (_DWORD)v1170 )
                                  {
                                    v1184 = GetProcessHeap();
                                    v1176 = HeapAlloc(v1184, 8u, v1170);
                                    v1601 = v1176;
                                    if ( !v1176 )
                                    {
                                      v1167 = -1073741801;
                                      goto LABEL_1550;
                                    }
                                    v1167 = 0;
                                  }
                                  if ( v1175 )
                                  {
                                    memcpy_0(v1176, v1175, v1170);
                                    v1176 = v1601;
                                  }
                                  v1626 = v1176;
                                  v1625 = __PAIR64__(v1170, v1570);
LABEL_1550:
                                  if ( v1167 < 0 || (_DWORD)v1577 == (_DWORD)v1625 )
                                    goto LABEL_1553;
                                  goto LABEL_1552;
                                }
                                v1167 = RtlULongLongAdd((unsigned __int64)v1603, (unsigned int)v1170, &v1578);
                                if ( v1167 < 0 )
                                  goto LABEL_1550;
                                v1178 = v1578;
                                if ( (unsigned __int64)v1175 < v1578 )
                                {
                                  do
                                  {
                                    v1167 = RtlULongLongAdd((unsigned __int64)v1177, 4LL, &v1578);
                                    if ( v1167 < 0 )
                                      goto LABEL_1550;
                                    if ( v1578 > v1180 )
                                      goto LABEL_1545;
                                    v1181 = RtlUIntAdd(4u, *v1179, (unsigned int *)&v1569);
                                    v1167 = v1181;
                                    if ( v1181 >= 0 )
                                      v1183 = v1569;
                                    v1729 = v1183;
                                    if ( v1181 < 0 )
                                      goto LABEL_1550;
                                    v1167 = RtlULongLongAdd(v1182, v1183, (unsigned __int64 *)&v1603);
                                    if ( v1167 < 0 )
                                      goto LABEL_1550;
                                    v1177 = v1603;
                                    if ( (unsigned __int64)v1603 > v1178 )
                                      goto LABEL_1545;
                                    LODWORD(v1570) = v1570 + 1;
                                  }
                                  while ( (unsigned __int64)v1603 < v1178 );
                                }
                                if ( v1177 == (LPVOID)v1178 )
                                {
                                  v1176 = 0LL;
                                  goto LABEL_1542;
                                }
LABEL_1545:
                                v1167 = -1073741811;
LABEL_1553:
                                v10 = v1167 | 0x10000000;
                                v1565 = v10;
LABEL_1554:
                                v933 = (void **)dwBytes;
                                goto LABEL_1555;
                              }
                            }
                          }
                        }
LABEL_1552:
                        v1167 = -1073741762;
                        goto LABEL_1553;
                      }
                      if ( v1059 )
                      {
                        v1078 = v1569;
                        *(_DWORD *)v1077 = v1569;
                        v1079 = v1078;
                        v1080 = GetProcessHeap();
                        v1081 = HeapAlloc(v1080, 8u, (unsigned int)v1079);
                        if ( !v1081 )
                        {
LABEL_1451:
                          v1056 = -1073741801;
                          goto LABEL_1463;
                        }
                        v1077[1] = v1081;
                        memcpy_0(v1081, (const void *)v1059, v1079);
                      }
                      else
                      {
                        *(_DWORD *)v1076 = 0;
                        v1076[1] = 0LL;
                      }
                      if ( v1063 )
                      {
                        v1082 = v1577;
                        *((_DWORD *)v1077 + 4) = v1577;
                        v1083 = v1082;
                        v1084 = GetProcessHeap();
                        v1085 = HeapAlloc(v1084, 8u, v1083);
                        if ( !v1085 )
                          goto LABEL_1451;
                        v1077[3] = v1085;
                        memcpy_0(v1085, (const void *)v1063, v1083);
                      }
                      else
                      {
                        *((_DWORD *)v1077 + 4) = 0;
                        v1077[3] = 0LL;
                      }
                      v1086 = (const void *)v1578;
                      if ( v1578 )
                      {
                        v1087 = v1611;
                        *((_DWORD *)v1077 + 8) = v1611;
                        v1088 = v1087;
                        v1089 = GetProcessHeap();
                        v1090 = HeapAlloc(v1089, 8u, v1088);
                        if ( !v1090 )
                          goto LABEL_1451;
                        v1077[5] = v1090;
                        memcpy_0(v1090, v1086, v1088);
                      }
                      else
                      {
                        *((_DWORD *)v1077 + 8) = 0;
                        v1077[5] = 0LL;
                      }
                      v1601 = v1077;
                      v1056 = 0;
                      v1077 = 0LL;
LABEL_1463:
                      if ( v1077 )
                      {
                        v1091 = (void *)v1077[1];
                        if ( v1091 )
                        {
                          v1092 = GetProcessHeap();
                          HeapFree(v1092, 0, v1091);
                          v1077[1] = 0LL;
                        }
                        v1093 = (void *)v1077[3];
                        if ( v1093 )
                        {
                          v1094 = GetProcessHeap();
                          HeapFree(v1094, 0, v1093);
                          v1077[3] = 0LL;
                        }
                        v1095 = (void *)v1077[5];
                        if ( v1095 )
                        {
                          v1096 = GetProcessHeap();
                          HeapFree(v1096, 0, v1095);
                          v1077[5] = 0LL;
                        }
                        v1097 = GetProcessHeap();
                        HeapFree(v1097, 0, v1077);
                      }
                      goto LABEL_1471;
                    }
                  }
                }
              }
            }
          }
        }
        v1056 = -1073741762;
LABEL_1406:
        v933 = 0LL;
        goto LABEL_1407;
      }
      v1722 = 0;
      v1604 = 0LL;
      v1605 = 0LL;
      v437 = 0LL;
      v1683 = 0LL;
      v438 = 0LL;
      v1684 = 0LL;
      v1773 = &unk_180678880;
      v1748 = 160LL;
      v439 = GetProcessHeap();
      v440 = HeapAlloc(v439, 8u, 0xA0uLL);
      v441 = v440;
      if ( !v440 )
      {
LABEL_1035:
        v774 = v1605;
        v1604 = 0LL;
        if ( v1605 )
        {
          v775 = GetProcessHeap();
          HeapFree(v775, 0, v774);
          v1605 = 0LL;
        }
        v776 = v1684;
        v1683 = 0LL;
        if ( v1684 )
        {
          v777 = GetProcessHeap();
          HeapFree(v777, 0, v776);
          v1684 = 0LL;
        }
        if ( v437 )
        {
          v778 = GetProcessHeap();
          HeapFree(v778, 0, v437);
        }
        if ( v438 )
        {
          v779 = GetProcessHeap();
          HeapFree(v779, 0, v438);
        }
        goto LABEL_1043;
      }
      memcpy_0(v440, v1773, v1748);
      v442 = (unsigned int)v1748;
      v437 = v441;
      v1567 = v441;
      v1749 = 8LL;
      v1774 = &unk_1806787D0;
      v443 = GetProcessHeap();
      v444 = HeapAlloc(v443, 8u, 8uLL);
      pcchLength = (size_t)v444;
      v445 = v444;
      if ( !v444 )
      {
        v438 = 0LL;
        goto LABEL_1035;
      }
      memcpy_0(v444, v1774, v1749);
      v446 = v1749;
      v1568 = v445;
      v1775 = __rdtsc();
      v1564 = 0;
      if ( (int)RtlUIntAdd(4u, 4, (unsigned int *)&v1574) < 0
        || (v1636 = v1574, (int)RtlUIntAdd(0, v1574, &v1564) < 0)
        || (int)RtlUIntAdd(v447, v442, (unsigned int *)&v1574) < 0
        || (v1636 = v1574, v448 = RtlUIntAdd(v1564, v1574, &v1564), (v450 | v448) < 0)
        || (int)RtlUIntAdd(v449, v446, (unsigned int *)&v1574) < 0
        || (v1636 = v1574, v451 = RtlUIntAdd(v1564, v1574, &v1564), (v453 | v451) < 0)
        || (int)RtlUIntAdd(v452, v452 + 4, (unsigned int *)&v1574) < 0
        || (v1636 = v1574, v454 = RtlUIntAdd(v1564, v1574, &v1564), (v455 | v454) < 0) )
      {
        v437 = v441;
        v438 = v445;
        goto LABEL_1035;
      }
      HIDWORD(v1604) = v1564;
      v456 = v1564;
      v457 = GetProcessHeap();
      v458 = HeapAlloc(v457, 8u, v456);
      if ( !v458 )
        goto LABEL_677;
      v1605 = v458;
      LODWORD(v1604) = 0;
      v1711 = 4;
      if ( (int)RtlULongLongAdd((unsigned __int64)v458, 4LL, (unsigned __int64 *)&v1609) < 0
        || v459 + 2 > (unsigned int *)((char *)v459 + HIDWORD(v1604)) )
      {
        goto LABEL_677;
      }
      v461 = v1609;
      *v459 = v460;
      *v461 = v1711;
      v462 = v1604 + 1;
      LODWORD(v1604) = v1604 + 1;
      if ( (_DWORD)v442 )
      {
        if ( !v1605 )
        {
          if ( (int)RtlUIntAdd(v460, v442, (unsigned int *)&v1574) < 0 )
            goto LABEL_677;
          v1712 = v1574;
          if ( (int)RtlUIntAdd(HIDWORD(v1604), v1574, (unsigned int *)&v1604 + 1) < 0 )
            goto LABEL_677;
          v462 = v1604 + 1;
          LODWORD(v1604) = v1604 + 1;
          goto LABEL_659;
        }
        v463 = (int *)v1605;
        v1586 = v1605;
        if ( v462 )
        {
          while ( (int)RtlUIntAdd(4u, *v463, (unsigned int *)&v1574) >= 0 )
          {
            v1712 = v1574;
            if ( (int)RtlULongLongAdd(v464, (unsigned int)v1574, (unsigned __int64 *)&v1586) < 0 )
              break;
            v463 = (int *)v1586;
            if ( v466 + 1 >= v465 )
              goto LABEL_654;
          }
          goto LABEL_677;
        }
LABEL_654:
        v467 = RtlULongLongAdd((unsigned __int64)v463, 4LL, (unsigned __int64 *)&v1609);
        if ( v467 < 0 || (char *)v468 + v442 + 4 > (char *)v1605 + HIDWORD(v1604) )
          goto LABEL_677;
        v469 = v1609;
        *v468 = v442;
        memcpy_0(v469, v441, v442);
        v460 = 4;
        v462 = v1604 + 1;
        LODWORD(v1604) = v1604 + 1;
      }
      else
      {
        v467 = -1073741811;
      }
      if ( v467 < 0 )
        goto LABEL_677;
LABEL_659:
      if ( v446 )
      {
        if ( !v1605 )
        {
          if ( (int)RtlUIntAdd(v460, v446, (unsigned int *)&v1574) < 0 )
            goto LABEL_677;
          v1713 = v1574;
          if ( (int)RtlUIntAdd(HIDWORD(v1604), v1574, (unsigned int *)&v1604 + 1) < 0 )
            goto LABEL_677;
          v462 = v1604 + 1;
          LODWORD(v1604) = v1604 + 1;
          goto LABEL_674;
        }
        v471 = (int *)v1605;
        v1586 = v1605;
        if ( v462 )
        {
          while ( (int)RtlUIntAdd(4u, *v471, (unsigned int *)&v1574) >= 0 )
          {
            v1713 = v1574;
            if ( (int)RtlULongLongAdd(v472, (unsigned int)v1574, (unsigned __int64 *)&v1586) < 0 )
              break;
            v471 = (int *)v1586;
            if ( v474 + 1 >= v473 )
              goto LABEL_668;
          }
          goto LABEL_677;
        }
LABEL_668:
        v475 = RtlULongLongAdd((unsigned __int64)v471, 4LL, (unsigned __int64 *)&v1609);
        if ( v475 < 0 || (char *)v476 + v446 + 4 > (char *)v1605 + HIDWORD(v1604) )
          goto LABEL_677;
        v477 = (const void *)pcchLength;
        v478 = v1609;
        *v476 = v446;
        memcpy_0(v478, v477, v446);
        v462 = v1604 + 1;
        LODWORD(v1604) = v1604 + 1;
      }
      else
      {
        v475 = -1073741811;
      }
      if ( v475 < 0 )
        goto LABEL_677;
      v470 = 4;
LABEL_674:
      v1776 = v1775;
      if ( v1605 )
      {
        v480 = (int *)v1605;
        v1586 = v1605;
        if ( v462 )
        {
          while ( (int)RtlUIntAdd(4u, *v480, (unsigned int *)&v1574) >= 0 )
          {
            v1714 = v1574;
            if ( (int)RtlULongLongAdd(v481, (unsigned int)v1574, (unsigned __int64 *)&v1586) < 0 )
              break;
            v480 = (int *)v1586;
            if ( v483 + 1 >= v482 )
              goto LABEL_683;
          }
          goto LABEL_677;
        }
LABEL_683:
        if ( (int)RtlULongLongAdd((unsigned __int64)v480, 4LL, (unsigned __int64 *)&v1609) < 0
          || v484 + 3 > (_DWORD *)((char *)v1605 + HIDWORD(v1604)) )
        {
          goto LABEL_677;
        }
        v485 = v1609;
        *v484 = 8;
        *v485 = v1776;
      }
      else
      {
        if ( (int)RtlUIntAdd(v470, 8, (unsigned int *)&v1574) < 0 )
          goto LABEL_677;
        v1714 = v1574;
        if ( (int)RtlUIntAdd(HIDWORD(v1604), v1574, (unsigned int *)&v1604 + 1) < 0 )
          goto LABEL_677;
      }
      LODWORD(v1604) = v1604 + 1;
      if ( (int)RtlUIntAdd(v479, v479, (unsigned int *)&v1574) >= 0 )
      {
        v1715 = v1574;
        v1573 = v1574;
        if ( (int)RtlUIntAdd(v486, 8, (unsigned int *)&v1574) >= 0 )
        {
          v1715 = v1574;
          if ( (int)RtlUIntAdd(v487, v1574, (unsigned int *)&v1573) >= 0 )
          {
            LODWORD(v1569) = v1573;
            v488 = 0;
            dwBytes = 0LL;
            v489 = 0LL;
            v1686 = 0LL;
            v1586 = 0LL;
            LODWORD(v1570) = 0;
            v1601 = 0LL;
            v1614 = 0;
            v1603 = 0LL;
            v1579 = 0LL;
            v1639 = 0;
            v1750 = __rdtsc();
            v1618 = 8;
            v490 = RtlUIntAdd(8u, SHIDWORD(v1604), &v1618);
            if ( v490 >= 0 )
            {
              v492 = (v1618 + 7) & 0xFFFFFFF8;
              if ( v492 >= v1618 )
              {
                v1618 = (v1618 + 7) & 0xFFFFFFF8;
                v493 = v492;
                v494 = GetProcessHeap();
                v495 = HeapAlloc(v494, 8u, v493);
                if ( v495 )
                {
                  i = v495;
                  *v495 = v1604;
                  v490 = RtlULongLongAdd((unsigned __int64)v495, 4LL, (unsigned __int64 *)&i);
                  if ( v490 < 0
                    || (v497 = i,
                        *(_DWORD *)i = HIDWORD(v1604),
                        v490 = RtlULongLongAdd((unsigned __int64)v497, v496, (unsigned __int64 *)&i),
                        v490 < 0) )
                  {
                    v491 = 0LL;
                  }
                  else
                  {
                    *(_QWORD *)((char *)v495 + v1618 - 8) = v1750;
                    memcpy_0(i, v1605, HIDWORD(v1604));
                    v488 = v1618;
                    v491 = (SIZE_T)v495;
                    dwBytes = (SIZE_T)v495;
                    v495 = 0LL;
                  }
                  if ( v495 )
                  {
                    v498 = GetProcessHeap();
                    HeapFree(v498, 0, v495);
                    v491 = dwBytes;
                  }
                }
                else
                {
                  v490 = -1073741801;
                  v491 = 0LL;
                }
              }
              else
              {
                v490 = -1073741675;
              }
            }
            v499 = v490 | 0x10000000;
            if ( v499 < 0 )
              goto LABEL_989;
            v1779 = 0LL;
            v1780 = 0LL;
            v1781 = 0LL;
            v1782 = 0LL;
            v1719 = 0LL;
            v1778 = 0LL;
            if ( v491 )
            {
              v501 = v488;
              v1587 = (void *)v488;
              if ( v488
                && (v502 = DirectUI::HAlloc((DirectUI *)(v488 + 8LL)), v1578 = (size_t)v502, (v503 = v502) != 0LL) )
              {
                v504 = (unsigned __int8 *)dwBytes;
                v505 = 0;
                LOBYTE(v1566) = 0;
                v506 = 0LL;
                if ( v501 )
                {
                  do
                  {
                    v505 ^= *(_BYTE *)(v506 + dwBytes);
                    ++v506;
                  }
                  while ( v506 < v501 );
                  LOBYTE(v1566) = v505;
                }
                v507 = v502;
                i = (void *)0xC81ECB17B1B54A58LL;
                v508 = -1;
                v1600 = 0;
                v1591 = -1;
                HIDWORD(v1570) = 0;
                v509 = 0;
                v1565 = 0;
                v510 = v501 & 7;
                if ( (v501 & 7) != 0 )
                {
                  HIDWORD(v1570) = 0;
                  v1565 = 0;
                  v511 = 0;
                  v512 = 56;
                  do
                  {
                    v513 = (size_t)(v504 + 1);
                    v514 = *v504;
                    v1571 = v513;
                    if ( v511 >= 4 )
                    {
                      v515 = v1565;
                      v509 |= v514 << v512;
                    }
                    else
                    {
                      v515 = (v514 << (v512 - 32)) | v1565;
                      v1565 = v515;
                    }
                    v504 = (unsigned __int8 *)v1571;
                    ++v511;
                    v512 -= 8;
                  }
                  while ( v511 < (int)v510 );
                  HIDWORD(v1570) = v509;
                  v509 = v515 ^ 0xB17A307A;
                  v516 = HIDWORD(v1570) ^ 0x42F6B18D;
                  v1600 = v515 ^ 0xB17A307A;
                  v517 = 0;
                  v1591 = HIDWORD(v1570) ^ 0x42F6B18D;
                  if ( (v501 & 7) != 0 )
                  {
                    do
                    {
                      pcchLength = (size_t)(v507 + 1);
                      if ( v517 >= 4 )
                      {
                        v516 = __ROL4__(v516, 8);
                        v518 = v516;
                      }
                      else
                      {
                        v509 = __ROL4__(v509, 8);
                        v518 = v509;
                      }
                      *v507 = v518;
                      ++v517;
                      v507 = (_BYTE *)pcchLength;
                    }
                    while ( v517 < (int)v510 );
                    v509 = v1600;
                    v516 = v1591;
                  }
                  if ( v510 <= 4 )
                  {
                    v1591 = 0;
                    v508 = 0;
                    if ( v510 < 4 )
                    {
                      v509 = v509 >> (8 * (4 - v510)) << (8 * (4 - v510));
                      v1600 = v509;
                    }
                  }
                  else
                  {
                    v508 = v516 >> (8 * (8 - v510)) << (8 * (8 - v510));
                    v1591 = v508;
                  }
                }
                pcchLength = v501 >> 3;
                if ( v501 >> 3 )
                {
                  v519 = HIDWORD(i);
                  v520 = pcchLength;
                  v521 = HIDWORD(v1570);
                  v522 = v1565;
                  LODWORD(v1574) = HIWORD(HIDWORD(i));
                  v523 = HIWORD(HIDWORD(i));
                  v1572 = 19032;
                  v1564 = 19032;
                  v1573 = WORD1(i);
                  LODWORD(v1577) = WORD2(i);
                  v524 = WORD2(i);
                  v525 = v504 + 2;
                  v1571 = (size_t)(v507 + 7);
                  v526 = HIDWORD(i) ^ 0xB1B54A58;
                  do
                  {
                    v527 = v525[1] | ((*v525 | ((*(v525 - 1) | (*(v525 - 2) << 8)) << 8)) << 8);
                    v528 = v525[5] | ((v525[4] | ((v525[3] | (v525[2] << 8)) << 8)) << 8);
                    pcchLength = (size_t)(v525 + 8);
                    v529 = v528 ^ v508;
                    v530 = v519 ^ v509 ^ v527 ^ (v529 - v1564);
                    v531 = (__ROR4__(v530, 7) + WORD1(i) * __ROR4__(v509 ^ v527 ^ (v529 - v1564), 15)) ^ v529;
                    v532 = (v524 * __ROR4__(v531 - 1313519016, 9) - __ROR4__(v531, 10)) ^ v530;
                    v533 = (__ROL4__(v532, 5) + v523 * __ROL4__(v524 ^ v532, 4)) ^ v531;
                    v534 = (HIDWORD(i) - (v533 ^ 0xB1B54A58)) ^ v532;
                    v535 = (WORD1(i) * (v534 - v1572) - (v534 >> 6)) ^ v533;
                    v536 = (v1572 * (v524 ^ __ROR4__(v535, 15))) ^ v534;
                    v537 = (v524 * (v523 + __ROR4__(~v536, 3))) ^ v535;
                    v538 = (v537 - HIDWORD(i) - v1564) ^ v536;
                    v539 = (v1573 * (v523 ^ v538)) ^ __ROR4__(v538, 10) ^ v537;
                    v540 = __ROR4__(v539, 3) ^ (v524 * __ROL4__(v539 ^ v1572, 6)) ^ v538;
                    v541 = (v1572 * (__ROR4__(v540, 15) - v523)) ^ v539;
                    v542 = (v541 >> 15) ^ (v1564 * __ROL4__(v541 - v524, 3)) ^ (v541 >> 1) ^ (v1564 * (v523 ^ v541)) ^ v540;
                    v543 = (WORD1(i) * (v542 - v524) - (v542 >> 13)) ^ v541;
                    v544 = __ROR4__(v543, 11) ^ (v524 * __ROR4__(-1313519016 - v543, 9)) ^ v542;
                    v545 = (v544 + 1313519016 - v523) ^ v543;
                    v546 = (v1564 * (v1573 ^ v545) - __ROR4__(v545, 7)) ^ v544;
                    v547 = (WORD1(i) * __ROL4__(v523 ^ v546, 4) - __ROR4__(v546, 16)) ^ v545;
                    v548 = (__ROR4__(v547, 4) + v524 * __ROR4__(-1313519016 - v547, 10)) ^ v546;
                    v549 = __ROR4__(v548, 9) ^ (v523 * __ROR4__(v548 + 1313519016, 4)) ^ v547;
                    v550 = (v1564 * __ROL4__(HIDWORD(i) ^ v549, 8) - __ROL4__(v549, 2)) ^ v548;
                    v551 = (WORD1(i) * __ROR4__(HIDWORD(i) - v550, 11) - __ROR4__(v550, 12)) ^ v549;
                    v552 = (v551 >> 8) ^ (v524 * (v551 ^ WORD1(i))) ^ v550;
                    v553 = (_BYTE *)v1571;
                    v1600 = v522 ^ v552;
                    v522 = v527;
                    v1591 = v521 ^ v526 ^ v552 ^ v551;
                    v521 = v528;
                    *(_BYTE *)(v1571 - 4) = v1600;
                    v1600 = __ROR4__(v1600, 8);
                    v525 = (unsigned __int8 *)pcchLength;
                    *v553 = v1591;
                    v1591 = __ROR4__(v1591, 8);
                    *(v553 - 5) = v1600;
                    v1600 = __ROR4__(v1600, 8);
                    *(v553 - 1) = v1591;
                    v1591 = __ROR4__(v1591, 8);
                    *(v553 - 6) = v1600;
                    v1600 = __ROR4__(v1600, 8);
                    *(v553 - 2) = v1591;
                    v1591 = __ROR4__(v1591, 8);
                    *(v553 - 7) = v1600;
                    *(v553 - 3) = v1591;
                    v509 = __ROR4__(v1600, 8);
                    v508 = __ROR4__(v1591, 8);
                    v1571 = (size_t)(v553 + 8);
                    v519 = HIDWORD(i);
                    v1600 = v509;
                    v1591 = v508;
                    --v520;
                  }
                  while ( v520 );
                  v505 = v1566;
                  v2 = 0;
                  v501 = (unsigned __int64)v1587;
                  v489 = 0LL;
                  v503 = (char *)v1578;
                }
                v554 = v501 + 8;
                *(_QWORD *)&v503[v501] = v505;
                v1719 = v503;
                v1778 = (char *)(v501 + 8);
                v1780 = 8LL;
                v1779 = &qword_180678920;
                v1782 = 160LL;
                v1781 = xmmword_1806787E0;
                v555 = GetProcessHeap();
                v556 = HeapAlloc(v555, 8u, 0x30uLL);
                v557 = v556;
                if ( v556 )
                {
                  *v556 = v554;
                  v558 = GetProcessHeap();
                  v559 = HeapAlloc(v558, 8u, v554);
                  if ( !v559 )
                    goto LABEL_731;
                  *((_QWORD *)v557 + 1) = v559;
                  memcpy_0(v559, v503, v554);
                  v557[4] = 160;
                  v560 = GetProcessHeap();
                  v561 = HeapAlloc(v560, 8u, 0xA0uLL);
                  if ( !v561 )
                    goto LABEL_731;
                  *((_QWORD *)v557 + 3) = v561;
                  *v561 = xmmword_1806787E0[0];
                  v561[1] = xmmword_1806787E0[1];
                  v561[2] = xmmword_1806787E0[2];
                  v561[3] = xmmword_1806787E0[3];
                  v561[4] = xmmword_1806787E0[4];
                  v561[5] = xmmword_1806787E0[5];
                  v561[6] = xmmword_1806787E0[6];
                  v561[7] = xmmword_1806787E0[7];
                  v561[8] = xmmword_1806787E0[8];
                  v561[9] = xmmword_1806787E0[9];
                  v557[8] = 8;
                  v562 = GetProcessHeap();
                  v563 = HeapAlloc(v562, 8u, 8uLL);
                  if ( v563 )
                  {
                    *((_QWORD *)v557 + 5) = v563;
                    v489 = v557;
                    *v563 = qword_180678920;
                    v500 = 0;
                    v557 = 0LL;
                  }
                  else
                  {
LABEL_731:
                    v500 = -1073741801;
                  }
                  if ( v557 )
                  {
                    v564 = (void *)*((_QWORD *)v557 + 1);
                    if ( v564 )
                    {
                      v565 = GetProcessHeap();
                      HeapFree(v565, 0, v564);
                      *((_QWORD *)v557 + 1) = 0LL;
                    }
                    v566 = (void *)*((_QWORD *)v557 + 3);
                    if ( v566 )
                    {
                      v567 = GetProcessHeap();
                      HeapFree(v567, 0, v566);
                      *((_QWORD *)v557 + 3) = 0LL;
                    }
                    v568 = (void *)*((_QWORD *)v557 + 5);
                    if ( v568 )
                    {
                      v569 = GetProcessHeap();
                      HeapFree(v569, 0, v568);
                      *((_QWORD *)v557 + 5) = 0LL;
                    }
                    v570 = GetProcessHeap();
                    HeapFree(v570, 0, v557);
                  }
                }
                else
                {
                  v500 = -1073741801;
                }
                if ( v500 >= 0 )
                {
                  v1686 = v489;
                  v489 = 0LL;
                }
              }
              else
              {
                v500 = -1073741823;
              }
              v571 = v1719;
              if ( v1719 )
              {
                v572 = GetProcessHeap();
                HeapFree(v572, 0, v571);
                v1719 = 0LL;
              }
              if ( v489 )
              {
                v573 = (void *)v489[1];
                if ( v573 )
                {
                  v574 = GetProcessHeap();
                  HeapFree(v574, 0, v573);
                  v489[1] = 0LL;
                }
                v575 = (void *)v489[3];
                if ( v575 )
                {
                  v576 = GetProcessHeap();
                  HeapFree(v576, 0, v575);
                  v489[3] = 0LL;
                }
                v577 = (void *)v489[5];
                if ( v577 )
                {
                  v578 = GetProcessHeap();
                  HeapFree(v578, 0, v577);
                  v489[5] = 0LL;
                }
                v579 = GetProcessHeap();
                HeapFree(v579, 0, v489);
              }
            }
            else
            {
              v500 = -1073741811;
            }
            v499 = v500 | 0x10000000;
            if ( v499 < 0 )
              goto LABEL_836;
            v580 = (const void **)v1686;
            v1564 = 4;
            v581 = RtlUIntAdd(4u, *(_DWORD *)v1686, &v1564);
            if ( v581 < 0
              || (v581 = RtlUIntAdd(v1564, 4, &v1564), v581 < 0)
              || (v581 = RtlUIntAdd(v1564, *((_DWORD *)v580 + 4), &v1564), v581 < 0)
              || (v581 = RtlUIntAdd(v1564, 4, &v1564), v581 < 0) )
            {
              v582 = v1637;
            }
            else
            {
              v581 = RtlUIntAdd(v1564, *((_DWORD *)v580 + 8), &v1564);
              v582 = v1637;
              if ( v581 >= 0 )
                v582 = v1564;
              v1637 = v582;
            }
            if ( v581 >= 0 )
            {
              v583 = v582;
              v584 = GetProcessHeap();
              v585 = HeapAlloc(v584, 8u, v583);
              if ( v585 )
              {
                *v585 = *(_DWORD *)v580;
                v1577 = (SIZE_T)v585;
                v581 = RtlULongLongAdd((unsigned __int64)v585, 4LL, &v1577);
                if ( v581 >= 0 )
                {
                  memcpy_0((void *)v1577, v580[1], *(unsigned int *)v580);
                  v581 = RtlULongLongAdd(v1577, *(unsigned int *)v580, &v1577);
                  if ( v581 >= 0 )
                  {
                    v586 = v1577;
                    *(_DWORD *)v1577 = *((_DWORD *)v580 + 4);
                    v581 = RtlULongLongAdd(v586, 4LL, &v1577);
                    if ( v581 >= 0 )
                    {
                      memcpy_0((void *)v1577, v580[3], *((unsigned int *)v580 + 4));
                      v581 = RtlULongLongAdd(v1577, *((unsigned int *)v580 + 4), &v1577);
                      if ( v581 >= 0 )
                      {
                        v587 = v1577;
                        *(_DWORD *)v1577 = *((_DWORD *)v580 + 8);
                        v581 = RtlULongLongAdd(v587, 4LL, &v1577);
                        if ( v581 >= 0 )
                        {
                          memcpy_0((void *)v1577, v580[5], *((unsigned int *)v580 + 8));
                          v581 = RtlULongLongAdd(v1577, *((unsigned int *)v580 + 8), &v1577);
                          if ( v581 >= 0 )
                          {
                            v1586 = v585;
                            v585 = 0LL;
                            LODWORD(v1570) = v1637;
                          }
                        }
                      }
                    }
                  }
                }
                if ( v585 )
                {
                  v588 = GetProcessHeap();
                  HeapFree(v588, 0, v585);
                }
              }
              else
              {
                v581 = -1073741801;
              }
            }
            v499 = v581 | 0x10000000;
            if ( v499 < 0 )
              goto LABEL_836;
            v1783 = 0LL;
            v1716 = 0;
            v589 = 0;
            v1784 = 0LL;
            v1718 = 0;
            v1638 = 8;
            v590 = RtlUIntAdd(8u, v1569, &v1638);
            v499 = v590 | 0x10000000;
            if ( v590 >= 0 )
            {
              v592 = (v1638 + 7) & 0xFFFFFFF8;
              if ( v592 >= v1638 )
              {
                v1675 = (v1638 + 7) & 0xFFFFFFF8;
                v593 = RtlUIntAdd(v592, v591, &v1675);
                v594 = v1674;
                v499 = v593;
                if ( v593 >= 0 )
                  v594 = v1675;
                v1674 = v594;
              }
              else
              {
                v499 = -1073741675;
              }
              if ( v499 < 0 )
                goto LABEL_836;
              if ( !v1605 || (unsigned int)v1604 <= 1 )
                goto LABEL_786;
              v595 = (unsigned int *)v1605;
              i = v1605;
              while ( 1 )
              {
                v596 = *v595;
                v499 = RtlULongLongAdd((unsigned __int64)v595, 4LL, (unsigned __int64 *)&i);
                if ( v499 < 0 )
                  break;
                v499 = RtlULongLongAdd((unsigned __int64)i, v596, (unsigned __int64 *)&i);
                if ( v499 < 0 )
                  break;
                v595 = (unsigned int *)i;
                if ( v597 != -1 )
                {
                  v499 = RtlULongLongAdd((unsigned __int64)i, 4LL, (unsigned __int64 *)&i);
                  if ( v499 >= 0 )
                  {
                    v599 = i;
                    v1716 = v598;
                    if ( !v598 )
                      v599 = 0LL;
                    v1783 = v599;
                  }
                  break;
                }
              }
              if ( v499 < 0 )
                goto LABEL_836;
              if ( (unsigned int)v1604 > 2 )
              {
                v600 = (unsigned int *)v1605;
                i = v1605;
                while ( 1 )
                {
                  v601 = *v600;
                  v499 = RtlULongLongAdd((unsigned __int64)v600, 4LL, (unsigned __int64 *)&i);
                  if ( v499 < 0 )
                    break;
                  v499 = RtlULongLongAdd((unsigned __int64)i, v601, (unsigned __int64 *)&i);
                  if ( v499 < 0 )
                    break;
                  v600 = (unsigned int *)i;
                  if ( (unsigned int)(v603 + 1) >= 2 )
                  {
                    v499 = RtlULongLongAdd((unsigned __int64)i, 4LL, (unsigned __int64 *)&i);
                    if ( v499 >= 0 )
                    {
                      v605 = i;
                      v589 = v604;
                      v1718 = v604;
                      if ( !v604 )
                        v605 = 0LL;
                      v1784 = v605;
                    }
                    break;
                  }
                }
                if ( v499 < 0 )
                  goto LABEL_836;
                v1564 = 4;
                v499 = RtlUIntAdd(4u, v602, &v1564);
                if ( v499 < 0
                  || (v499 = RtlUIntAdd(v1564, 4, &v1564), v499 < 0)
                  || (v499 = RtlUIntAdd(v1564, v606, &v1564), v499 < 0)
                  || (v499 = RtlUIntAdd(v1564, 4, &v1564), v499 < 0) )
                {
                  v607 = v1672;
                }
                else
                {
                  v499 = RtlUIntAdd(v1564, v589, &v1564);
                  v607 = v1672;
                  if ( v499 >= 0 )
                    v607 = v1564;
                  v1672 = v607;
                }
                if ( v499 < 0 )
                  goto LABEL_836;
                if ( v607 > 0x400000 )
                {
                  v499 = -2147418113;
LABEL_836:
                  v489 = 0LL;
LABEL_989:
                  v743 = (void *)dwBytes;
                  if ( dwBytes )
                  {
                    v744 = GetProcessHeap();
                    HeapFree(v744, 0, v743);
                  }
                  v745 = v1686;
                  if ( v1686 )
                  {
                    v746 = (void *)*((_QWORD *)v1686 + 1);
                    if ( v746 )
                    {
                      v747 = GetProcessHeap();
                      HeapFree(v747, 0, v746);
                      v745[1] = 0LL;
                    }
                    v748 = (void *)v745[3];
                    if ( v748 )
                    {
                      v749 = GetProcessHeap();
                      HeapFree(v749, 0, v748);
                      v745[3] = 0LL;
                    }
                    v750 = (void *)v745[5];
                    if ( v750 )
                    {
                      v751 = GetProcessHeap();
                      HeapFree(v751, 0, v750);
                      v745[5] = 0LL;
                    }
                    v752 = GetProcessHeap();
                    HeapFree(v752, 0, v745);
                    v1686 = 0LL;
                  }
                  v753 = v1586;
                  if ( v1586 )
                  {
                    v754 = GetProcessHeap();
                    HeapFree(v754, 0, v753);
                  }
                  v755 = v1601;
                  if ( v1601 )
                  {
                    v756 = GetProcessHeap();
                    HeapFree(v756, 0, v755);
                  }
                  if ( v489 )
                  {
                    v757 = (void *)v489[1];
                    if ( v757 )
                    {
                      v758 = GetProcessHeap();
                      HeapFree(v758, 0, v757);
                      v489[1] = 0LL;
                    }
                    v759 = (void *)v489[3];
                    if ( v759 )
                    {
                      v760 = GetProcessHeap();
                      HeapFree(v760, 0, v759);
                      v489[3] = 0LL;
                    }
                    v761 = (void *)v489[5];
                    if ( v761 )
                    {
                      v762 = GetProcessHeap();
                      HeapFree(v762, 0, v761);
                      v489[5] = 0LL;
                    }
                    v763 = GetProcessHeap();
                    HeapFree(v763, 0, v489);
                  }
                  v764 = (void *)v1579;
                  if ( v1579 )
                  {
                    v765 = GetProcessHeap();
                    HeapFree(v765, 0, v764);
                  }
                  if ( v499 >= 0 )
                  {
                    if ( (_DWORD)v1683 )
                    {
                      v766 = (unsigned int *)v1684;
                      if ( v1684 )
                      {
                        v1601 = v1684;
                        if ( (int)RtlULongLongAdd((unsigned __int64)v1684, 4LL, (unsigned __int64 *)&v1601) >= 0 )
                        {
                          v770 = (int *)v1601;
                          v1820 = v767;
                          if ( !v767 )
                            v770 = 0LL;
                          v1839 = v770;
                          if ( v767 == (_DWORD)v769 )
                          {
                            v1722 = *v770;
                            if ( v1722 >= 0 && v768 > 1 )
                            {
                              for ( i = v766;
                                    (int)RtlULongLongAdd((unsigned __int64)v766, v769, (unsigned __int64 *)&i) >= 0
                                 && (int)RtlULongLongAdd((unsigned __int64)i, *v766, (unsigned __int64 *)&i) >= 0;
                                    v766 = (unsigned int *)i )
                              {
                                if ( v771 != -1 )
                                {
                                  if ( (int)RtlULongLongAdd((unsigned __int64)i, v769, (unsigned __int64 *)&i) >= 0 )
                                  {
                                    v773 = i;
                                    v1756 = v772;
                                    if ( !v772 )
                                      v773 = 0LL;
                                    v1840 = v773;
                                    if ( v772 == 8 )
                                      v1841 = *v773;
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
                  v437 = v1567;
                  goto LABEL_678;
                }
                v1614 = v607;
              }
              else
              {
LABEL_786:
                v499 = -1073741811;
              }
            }
            if ( v499 < 0 )
              goto LABEL_836;
            v608 = v1614;
            v609 = GetProcessHeap();
            v610 = HeapAlloc(v609, 8u, v608);
            v611 = v610;
            if ( !v610 )
            {
              v499 = -805306345;
              goto LABEL_836;
            }
            v1601 = v610;
            if ( !v1586 )
            {
              v499 = -2147024809;
              goto LABEL_836;
            }
            v1829[0] = v1586;
            v1830 = v1570;
            v1831 = v1614;
            v1829[1] = v610;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
              && (v614 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
            {
              v615 = ((__int64 (__fastcall *)(__int64, _QWORD *))v614)(134LL, v1829);
              v613 = v1614;
              v499 = v615 | 0x10000000;
              if ( v615 >= 0 )
                v613 = v1831;
              v1614 = v613;
            }
            else
            {
              v612 = GetLastError();
              v499 = v612;
              if ( v612 > 0 )
                v499 = (unsigned __int16)v612 | 0x80070000;
              if ( v499 >= 0 )
                v499 = -2147467259;
              v613 = v1614;
            }
            if ( v499 == -805306333 )
            {
              v499 = -2147024774;
              goto LABEL_836;
            }
            if ( v499 < 0 )
              goto LABEL_836;
            v1571 = 0LL;
            if ( v613 >= 4 )
            {
              v618 = (unsigned int)*v611;
              LODWORD(v1569) = *v611;
              v619 = -1LL;
              if ( v611 + 1 >= v611 )
                v619 = (unsigned __int64)(v611 + 1);
              v616 = v611 + 1 < v611 ? 0xC0000095 : 0;
              if ( v611 + 1 < v611 )
                goto LABEL_840;
              if ( v613 - 4 >= (unsigned int)v618 )
              {
                v620 = -1LL;
                if ( v619 + v618 >= v619 )
                  v620 = v619 + v618;
                v616 = v619 + v618 < v619 ? 0xC0000095 : 0;
                if ( v619 + v618 < v619 )
                  goto LABEL_840;
                v621 = -1;
                if ( (unsigned int)(v618 + 4) >= 4 )
                  v621 = v618 + 4;
                v616 = (unsigned int)v618 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                if ( (unsigned int)(v618 + 4) < 4 )
                  goto LABEL_840;
                if ( v613 - v621 >= 4 )
                {
                  v622 = *(unsigned int *)v620;
                  LODWORD(v1577) = *(_DWORD *)v620;
                  v623 = -1LL;
                  if ( v620 + 4 >= v620 )
                    v623 = v620 + 4;
                  v616 = v620 + 4 < v620 ? 0xC0000095 : 0;
                  if ( v620 + 4 < v620 )
                    goto LABEL_840;
                  v624 = v621 + 4;
                  v625 = -1;
                  if ( v621 + 4 >= v621 )
                    v625 = v621 + 4;
                  v616 = v624 < v621 ? 0xC0000095 : 0;
                  if ( v624 < v621 )
                    goto LABEL_840;
                  if ( v613 - v625 >= (unsigned int)v622 )
                  {
                    v626 = -1LL;
                    if ( v622 + v623 >= v623 )
                      v626 = v622 + v623;
                    v616 = v622 + v623 < v623 ? 0xC0000095 : 0;
                    if ( v622 + v623 < v623 )
                      goto LABEL_840;
                    v627 = v625 + v622;
                    v628 = -1;
                    if ( v625 + (unsigned int)v622 >= v625 )
                      v628 = v625 + v622;
                    v616 = v627 < v625 ? 0xC0000095 : 0;
                    if ( v627 < v625 )
                      goto LABEL_840;
                    if ( v613 - v628 >= 4 )
                    {
                      v629 = *(_DWORD *)v626;
                      v630 = -1LL;
                      LODWORD(v1611) = *(_DWORD *)v626;
                      if ( v626 + 4 >= v626 )
                        v630 = v626 + 4;
                      v616 = v626 + 4 < v626 ? 0xC0000095 : 0;
                      v1578 = v630;
                      if ( v626 + 4 < v626 )
                        goto LABEL_840;
                      v631 = v628 + 4;
                      v632 = -1;
                      if ( v628 + 4 >= v628 )
                        v632 = v628 + 4;
                      v616 = v631 < v628 ? 0xC0000095 : 0;
                      if ( v631 < v628 )
                        goto LABEL_840;
                      if ( v613 - v632 >= v629 )
                      {
                        v633 = v632 + v629;
                        v634 = -1;
                        if ( v632 + v629 >= v632 )
                          v634 = v632 + v629;
                        v616 = v633 < v632 ? 0xC0000095 : 0;
                        if ( v633 < v632 )
                          goto LABEL_840;
                        if ( v613 == v634 && v629 + (_DWORD)v622 + (_DWORD)v618 + 12LL == v613 )
                        {
                          v635 = GetProcessHeap();
                          v636 = HeapAlloc(v635, 8u, 0x30uLL);
                          v637 = v636;
                          if ( !v636 )
                          {
                            v616 = -1073741801;
LABEL_905:
                            v489 = (_QWORD *)v1571;
                            v658 = 0LL;
                            if ( v616 < 0 )
                            {
                              v658 = (_QWORD *)v1571;
                              v489 = 0LL;
                            }
                            v1603 = v489;
                            if ( v658 )
                            {
                              v659 = (void *)v658[1];
                              if ( v659 )
                              {
                                v660 = GetProcessHeap();
                                HeapFree(v660, 0, v659);
                                v658[1] = 0LL;
                              }
                              v661 = (void *)v658[3];
                              if ( v661 )
                              {
                                v662 = GetProcessHeap();
                                HeapFree(v662, 0, v661);
                                v658[3] = 0LL;
                              }
                              v663 = (void *)v658[5];
                              if ( v663 )
                              {
                                v664 = GetProcessHeap();
                                HeapFree(v664, 0, v663);
                                v658[5] = 0LL;
                              }
                              v665 = GetProcessHeap();
                              HeapFree(v665, 0, v658);
                              v1603 = v489;
                            }
LABEL_841:
                            v499 = v616 | 0x10000000;
                            if ( v499 < 0 )
                              goto LABEL_989;
                            v1660 = 0LL;
                            v617 = 0;
                            v1751 = 0LL;
                            if ( !v489 || (v666 = v489[1], (v1574 = v666) == 0) || (v667 = *(_DWORD *)v489) == 0 )
                            {
                              v499 = -805306355;
                              goto LABEL_989;
                            }
                            LODWORD(v1611) = 0;
                            v668 = v667 - 8LL;
                            pcchLength = v668;
                            v1587 = DirectUI::HAlloc((DirectUI *)v668);
                            v670 = (DirectUI *)v1587;
                            if ( v1587 )
                            {
                              i = (void *)0x7F1137FAB69605ELL;
                              v1594 = 0;
                              LOBYTE(v669) = 0;
                              LOBYTE(v1566) = 0;
                              v671 = (unsigned __int8 *)v666;
                              v672 = v1587;
                              v673 = 0;
                              v674 = 0;
                              v675 = v668 & 7;
                              if ( (v668 & 7) != 0 )
                              {
                                v1583 = -1;
                                v1570 = 0LL;
                                v676 = 56;
                                do
                                {
                                  v677 = (size_t)(v671 + 1);
                                  v678 = *v671;
                                  v1578 = v677;
                                  if ( v674 >= 4 )
                                    v617 |= v678 << v676;
                                  else
                                    v673 |= v678 << (v676 - 32);
                                  ++v674;
                                  v676 -= 8;
                                  v671 = (unsigned __int8 *)v1578;
                                }
                                while ( v674 < (int)v675 );
                                v1570 = __PAIR64__(v673, v617);
                                v679 = 0;
                                v674 = v673 ^ 0x92F65A5;
                                v680 = v617 ^ 0x699A899C;
                                v1594 = v674;
                                v1583 = v617 ^ 0x699A899C;
                                if ( (v668 & 7) != 0 )
                                {
                                  do
                                  {
                                    if ( v679 >= 4 )
                                    {
                                      v680 = __ROL4__(v680, 8);
                                      v681 = v680;
                                    }
                                    else
                                    {
                                      v674 = __ROL4__(v674, 8);
                                      v681 = v674;
                                    }
                                    ++v679;
                                    *v672++ = v681;
                                  }
                                  while ( v679 < (int)v675 );
                                  v674 = v1594;
                                  v680 = v1583;
                                }
                                if ( v675 <= 4 )
                                {
                                  v1583 = 0;
                                  v673 = 0;
                                  if ( v675 < 4 )
                                  {
                                    v674 = (unsigned int)v674 >> (8 * (4 - v675)) << (8 * (4 - v675));
                                    v1594 = v674;
                                  }
                                }
                                else
                                {
                                  v673 = v680 >> (8 * (8 - v675)) << (8 * (8 - v675));
                                  v1583 = v673;
                                }
                              }
                              else
                              {
                                v1570 = 0xFFFFFFFFLL;
                                v1583 = 0;
                              }
                              v1578 = v668 >> 3;
                              if ( v668 >> 3 )
                              {
                                v682 = HIDWORD(i);
                                v683 = v1578;
                                LODWORD(v669) = v1570;
                                v684 = HIDWORD(i) ^ 0xAB69605E;
                                v685 = HIDWORD(v1570);
                                LODWORD(v1569) = WORD2(i);
                                v1564 = 24670;
                                v686 = HIWORD(HIDWORD(i));
                                LODWORD(v1577) = WORD1(i);
                                v687 = v671 + 2;
                                v1571 = (size_t)(v672 + 7);
                                do
                                {
                                  v688 = v687[1] | ((*v687 | ((*(v687 - 1) | (*(v687 - 2) << 8)) << 8)) << 8);
                                  v689 = v688 ^ v674;
                                  v690 = v687[4] | ((v687[3] | (v687[2] << 8)) << 8);
                                  v691 = v687[5];
                                  v1578 = (size_t)(v687 + 8);
                                  v692 = v691 | (v690 << 8);
                                  v693 = v689 ^ v692 ^ v673 ^ v684;
                                  v694 = (__ROL4__(v693, 10) + v1569 * __ROL4__(v693 + 1419157410, 5)) ^ v689;
                                  v695 = (WORD1(i) * __ROR4__(v682 + v694, 9) - __ROL4__(v694, 2)) ^ v693;
                                  v696 = (v1564 * (v695 - v1569) - (v695 >> 13)) ^ v694;
                                  v697 = (v686 * __ROL4__(WORD1(i) ^ v696, 6) - __ROL4__(v696, 2)) ^ v695;
                                  v698 = (v682 - (v697 ^ 0xAB69605E)) ^ v696;
                                  v699 = (v1577 * (v698 ^ v1569)) ^ __ROR4__(v698, 6) ^ v697;
                                  v700 = (__ROL4__(v699, 2) + v1564 * __ROR4__(v682 + v699, 15)) ^ v698;
                                  v701 = (v686 * __ROR4__(v700 + 1419157410, 14) - __ROL4__(v700, 8)) ^ v699;
                                  v702 = __ROR4__(v701, 10) ^ (v1569 * __ROR4__(v701 ^ 0xAB69605E, 12)) ^ v700;
                                  v703 = (v702 >> 10) ^ (WORD1(i) * (v686 ^ v702)) ^ v701;
                                  v704 = (v686 * (v1564 + __ROR4__(~v703, 5))) ^ v702;
                                  v705 = (v704 - v686) ^ 0xAB69605E ^ v703;
                                  v706 = ((v705 >> 2) + v1569 * __ROL4__(v686 ^ v705, 2)) ^ v704;
                                  v707 = (__ROL4__(v706, 7) + WORD1(i) * __ROR4__(v706 - v682, 6)) ^ v705;
                                  v708 = (v1564 * (v707 ^ v1569) + __ROR4__(v707, 9)) ^ v706;
                                  v709 = (__ROL4__(v708, 7) + v686 * __ROL4__(WORD1(i) ^ v708, 5)) ^ v707;
                                  v710 = v709 ^ v684 ^ v708;
                                  v711 = (v1569 * (__ROR4__(v710, 3) - WORD1(i))) ^ v709;
                                  v712 = (v1564 * __ROR4__(v711 - v682, 1) - __ROR4__(v711, 6)) ^ v710;
                                  v713 = (__ROL4__(v712, 14) + v686 * __ROL4__(v712 - 1419157410, 3)) ^ v711;
                                  v714 = (v1569 * __ROL4__(v713 - 1419157410, 15) - __ROR4__(v713, 14)) ^ v712;
                                  v715 = (v714 >> 3) ^ (WORD1(i) * (v1564 ^ v714)) ^ v713;
                                  v1583 = (unsigned int)v669 ^ v715;
                                  v669 = (void *)v692;
                                  v716 = v685 ^ __ROL4__(v715, 2) ^ (v1564 * __ROL4__(v715 ^ v682, 4));
                                  v685 = v688;
                                  v717 = v716 ^ v714;
                                  v718 = (_BYTE *)v1571;
                                  v1594 = v717;
                                  *(_BYTE *)(v1571 - 4) = v717;
                                  v1594 = __ROR4__(v1594, 8);
                                  *v718 = v1583;
                                  v1583 = __ROR4__(v1583, 8);
                                  *(v718 - 5) = v1594;
                                  v1594 = __ROR4__(v1594, 8);
                                  *(v718 - 1) = v1583;
                                  v1583 = __ROR4__(v1583, 8);
                                  *(v718 - 6) = v1594;
                                  v1594 = __ROR4__(v1594, 8);
                                  *(v718 - 2) = v1583;
                                  v1583 = __ROR4__(v1583, 8);
                                  *(v718 - 7) = v1594;
                                  *(v718 - 3) = v1583;
                                  v674 = __ROR4__(v1594, 8);
                                  v673 = __ROR4__(v1583, 8);
                                  v1571 = (size_t)(v718 + 8);
                                  v687 = (unsigned __int8 *)v1578;
                                  v1594 = v674;
                                  v1583 = v673;
                                  --v683;
                                }
                                while ( v683 );
                                LOBYTE(v669) = v1566;
                                v668 = pcchLength;
                                v2 = 0;
                                v670 = (DirectUI *)v1587;
                              }
                              for ( m = 0LL; m < v668; ++m )
                                LOBYTE(v669) = *((_BYTE *)v670 + m) ^ (unsigned __int8)v669;
                              if ( (unsigned __int8)v669 == *(_QWORD *)(v668 + v1574) )
                              {
                                v721 = v1611;
                                v720 = v670;
                                v1660 = v670;
                                v670 = 0LL;
                                v1751 = v668;
                              }
                              else
                              {
                                v720 = v1660;
                                v721 = -1073425151;
                              }
                              if ( v670 )
                              {
                                DirectUI::HFree(v670, v669);
                                v720 = v1660;
                              }
                              if ( v721 >= 0 )
                              {
                                v722 = v1751;
                                v499 = 0x10000000;
                                v1579 = (size_t)v720;
                                v720 = 0LL;
                                v1639 = v1751;
                                v1660 = 0LL;
                                goto LABEL_950;
                              }
                            }
                            else
                            {
                              v720 = v1660;
                            }
                            v722 = v1639;
                            v499 = -805306367;
LABEL_950:
                            if ( v720 )
                            {
                              v723 = GetProcessHeap();
                              HeapFree(v723, 0, v720);
                              v722 = v1639;
                              v1660 = 0LL;
                            }
                            if ( v499 < 0 )
                              goto LABEL_988;
                            v1564 = 0;
                            i = (void *)v1579;
                            if ( v722 >= 4 )
                            {
                              LODWORD(v1577) = *(_DWORD *)v1579;
                              v724 = RtlULongLongAdd(v1579, 4LL, (unsigned __int64 *)&i);
                              if ( v724 < 0 )
                                goto LABEL_987;
                              v724 = RtlUIntAdd(0, v725, &v1564);
                              if ( v724 < 0 )
                                goto LABEL_987;
                              if ( v726 - v1564 >= v727 )
                              {
                                v728 = *(unsigned int *)i;
                                v724 = RtlULongLongAdd((unsigned __int64)i, v727, (unsigned __int64 *)&i);
                                if ( v724 < 0 )
                                  goto LABEL_987;
                                v724 = RtlUIntAdd(v1564, v729, &v1564);
                                if ( v724 < 0 )
                                  goto LABEL_987;
                                if ( v730 - v1564 >= (unsigned int)v728 )
                                {
                                  v724 = RtlUIntAdd(v1564, v728, &v1564);
                                  if ( v724 < 0 )
                                    goto LABEL_987;
                                  v733 = i;
                                  if ( v732 + (unsigned __int64)v731 >= (unsigned __int64)i + v728
                                    && v731 + v732 - (_QWORD)i - v728 < 8 )
                                  {
                                    LODWORD(v1570) = 0;
                                    v734 = 0LL;
                                    v1571 = 0LL;
                                    v724 = 0;
                                    if ( !i )
                                    {
LABEL_976:
                                      if ( (_DWORD)v728 )
                                      {
                                        v742 = GetProcessHeap();
                                        v734 = HeapAlloc(v742, 8u, v728);
                                        v1571 = (size_t)v734;
                                        if ( !v734 )
                                        {
                                          v724 = -1073741801;
                                          goto LABEL_984;
                                        }
                                        v724 = 0;
                                      }
                                      if ( v733 )
                                      {
                                        memcpy_0(v734, v733, v728);
                                        v734 = (void *)v1571;
                                      }
                                      v1684 = v734;
                                      v1683 = __PAIR64__(v728, v1570);
LABEL_984:
                                      if ( v724 < 0 || (_DWORD)v1577 == (_DWORD)v1683 )
                                        goto LABEL_987;
                                      goto LABEL_986;
                                    }
                                    v724 = RtlULongLongAdd((unsigned __int64)i, (unsigned int)v728, &v1578);
                                    if ( v724 < 0 )
                                      goto LABEL_984;
                                    v736 = v1578;
                                    if ( (unsigned __int64)v733 < v1578 )
                                    {
                                      do
                                      {
                                        v724 = RtlULongLongAdd(v735, 4LL, &v1578);
                                        if ( v724 < 0 )
                                          goto LABEL_984;
                                        if ( v1578 > v738 )
                                          goto LABEL_979;
                                        v739 = RtlUIntAdd(4u, *v737, (unsigned int *)&v1569);
                                        v724 = v739;
                                        if ( v739 >= 0 )
                                          v741 = v1569;
                                        v1720 = v741;
                                        if ( v739 < 0 )
                                          goto LABEL_984;
                                        v724 = RtlULongLongAdd(v740, v741, &pcchLength);
                                        if ( v724 < 0 )
                                          goto LABEL_984;
                                        v735 = pcchLength;
                                        if ( pcchLength > v736 )
                                          goto LABEL_979;
                                        LODWORD(v1570) = v1570 + 1;
                                      }
                                      while ( pcchLength < v736 );
                                    }
                                    if ( v735 == v736 )
                                    {
                                      v734 = 0LL;
                                      goto LABEL_976;
                                    }
LABEL_979:
                                    v724 = -1073741811;
LABEL_987:
                                    v499 = v724 | 0x10000000;
LABEL_988:
                                    v489 = v1603;
                                    goto LABEL_989;
                                  }
                                }
                              }
                            }
LABEL_986:
                            v724 = -1073741762;
                            goto LABEL_987;
                          }
                          if ( v619 )
                          {
                            v638 = v1569;
                            *(_DWORD *)v637 = v1569;
                            v639 = v638;
                            v640 = GetProcessHeap();
                            v641 = HeapAlloc(v640, 8u, (unsigned int)v639);
                            if ( !v641 )
                            {
LABEL_885:
                              v616 = -1073741801;
                              goto LABEL_897;
                            }
                            v637[1] = v641;
                            memcpy_0(v641, (const void *)v619, v639);
                          }
                          else
                          {
                            *v636 = 0;
                            *((_QWORD *)v636 + 1) = 0LL;
                          }
                          if ( v623 )
                          {
                            v642 = v1577;
                            *((_DWORD *)v637 + 4) = v1577;
                            v643 = v642;
                            v644 = GetProcessHeap();
                            v645 = HeapAlloc(v644, 8u, v643);
                            if ( !v645 )
                              goto LABEL_885;
                            v637[3] = v645;
                            memcpy_0(v645, (const void *)v623, v643);
                          }
                          else
                          {
                            *((_DWORD *)v637 + 4) = 0;
                            v637[3] = 0LL;
                          }
                          v646 = (const void *)v1578;
                          if ( v1578 )
                          {
                            v647 = v1611;
                            *((_DWORD *)v637 + 8) = v1611;
                            v648 = v647;
                            v649 = GetProcessHeap();
                            v650 = HeapAlloc(v649, 8u, v648);
                            if ( !v650 )
                              goto LABEL_885;
                            v637[5] = v650;
                            memcpy_0(v650, v646, v648);
                          }
                          else
                          {
                            *((_DWORD *)v637 + 8) = 0;
                            v637[5] = 0LL;
                          }
                          v1571 = (size_t)v637;
                          v616 = 0;
                          v637 = 0LL;
LABEL_897:
                          if ( v637 )
                          {
                            v651 = (void *)v637[1];
                            if ( v651 )
                            {
                              v652 = GetProcessHeap();
                              HeapFree(v652, 0, v651);
                              v637[1] = 0LL;
                            }
                            v653 = (void *)v637[3];
                            if ( v653 )
                            {
                              v654 = GetProcessHeap();
                              HeapFree(v654, 0, v653);
                              v637[3] = 0LL;
                            }
                            v655 = (void *)v637[5];
                            if ( v655 )
                            {
                              v656 = GetProcessHeap();
                              HeapFree(v656, 0, v655);
                              v637[5] = 0LL;
                            }
                            v657 = GetProcessHeap();
                            HeapFree(v657, 0, v637);
                          }
                          goto LABEL_905;
                        }
                      }
                    }
                  }
                }
              }
            }
            v616 = -1073741762;
LABEL_840:
            v489 = 0LL;
            goto LABEL_841;
          }
        }
      }
LABEL_677:
      v437 = v441;
LABEL_678:
      v438 = v1568;
      goto LABEL_1035;
    }
    HIDWORD(v1580) = v32;
    v33 = v32;
    v34 = GetProcessHeap();
    v35 = (char *)HeapAlloc(v34, 8u, v33);
    v36 = v35;
    if ( !v35 )
    {
      v10 = -1073741801;
      goto LABEL_529;
    }
    v1581 = v35;
    v37 = 0;
    LODWORD(v1580) = 0;
    v1701 = 0;
    v38 = v35 + 4;
    v39 = -1LL;
    if ( v38 >= v36 )
      v39 = (__int64)v38;
    v10 = v38 < v36 ? 0xC0000095 : 0;
    if ( v38 >= v36 )
    {
      if ( v36 + 8 > &v36[HIDWORD(v1580)] )
      {
LABEL_42:
        v10 = -1073741789;
        goto LABEL_529;
      }
      *(_DWORD *)v36 = 4;
      *(_DWORD *)v39 = v1701;
      v37 = v1580 + 1;
      LODWORD(v1580) = v1580 + 1;
    }
    if ( v38 < v36 )
      goto LABEL_529;
    v40 = v1570;
    if ( (_DWORD)v1570 )
    {
      if ( !v1581 )
      {
        v1655 = v14;
        v41 = HIDWORD(v1580);
        v42 = -1;
        v43 = HIDWORD(v1580) + v14;
        if ( HIDWORD(v1580) + v14 >= HIDWORD(v1580) )
          v42 = HIDWORD(v1580) + v14;
        v10 = v43 < HIDWORD(v1580) ? 0xC0000095 : 0;
        HIDWORD(v1580) = v42;
        if ( v43 >= v41 )
        {
          LODWORD(v1580) = ++v37;
          goto LABEL_71;
        }
LABEL_70:
        if ( v10 < 0 )
          goto LABEL_529;
LABEL_71:
        v53 = v1571;
        if ( (_DWORD)v1571 )
        {
          if ( v1581 )
          {
            v56 = v1581;
            v57 = 0;
            if ( v37 )
            {
              v58 = v1656;
              while ( 1 )
              {
                v59 = -1;
                v60 = *v56 + 4;
                if ( *v56 < 0xFFFFFFFC )
                  v59 = *v56 + 4;
                v10 = *v56 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                if ( v60 >= 4 )
                  v58 = v59;
                v1656 = v58;
                if ( v60 < 4 )
                  break;
                v61 = -1LL;
                v53 = (size_t)v56 + v58;
                v62 = v56;
                if ( v53 >= (unsigned __int64)v56 )
                  v61 = (__int64)v56 + v58;
                v56 = (_DWORD *)v61;
                v10 = v53 < (unsigned __int64)v62 ? 0xC0000095 : 0;
                if ( v53 < (unsigned __int64)v62 )
                  break;
                if ( ++v57 >= v37 )
                {
                  v53 = v1571;
                  goto LABEL_89;
                }
              }
            }
            else
            {
LABEL_89:
              v63 = -1LL;
              if ( v56 + 1 >= v56 )
                v63 = (__int64)(v56 + 1);
              v10 = v56 + 1 < v56 ? 0xC0000095 : 0;
              if ( v56 + 1 >= v56 )
              {
                if ( (char *)v56 + (unsigned int)v53 + 4 > (char *)v1581 + v42 )
                  goto LABEL_42;
                *v56 = v53;
                memcpy_0((void *)v63, v1601, (unsigned int)v53);
                v42 = HIDWORD(v1580);
                v37 = v1580 + 1;
                LODWORD(v1580) = v1580 + 1;
              }
            }
          }
          else
          {
            v53 = v19;
            v1656 = v19;
            v54 = v42;
            v55 = v42 + v19;
            v42 = -1;
            if ( v55 >= v54 )
              v42 = v55;
            v10 = v55 < v54 ? 0xC0000095 : 0;
            HIDWORD(v1580) = v42;
            if ( v55 >= v54 )
            {
              LODWORD(v1580) = ++v37;
              v1746 = v1727;
              goto LABEL_97;
            }
          }
        }
        else
        {
          v10 = -1073741811;
        }
        if ( v10 < 0 )
          goto LABEL_529;
        v1746 = v1727;
        if ( v1581 )
        {
          v67 = v1581;
          v68 = 0;
          if ( v37 )
          {
            v69 = v1682;
            while ( 1 )
            {
              v70 = -1;
              v71 = *v67 + 4;
              if ( *v67 < 0xFFFFFFFC )
                v70 = *v67 + 4;
              v10 = *v67 >= 0xFFFFFFFC ? 0xC0000095 : 0;
              if ( v71 >= 4 )
                v69 = v70;
              v1682 = v69;
              if ( v71 < 4 )
                break;
              v72 = -1LL;
              v53 = (size_t)v67 + v69;
              v73 = v67;
              if ( v53 >= (unsigned __int64)v67 )
                v72 = (__int64)v67 + v69;
              v67 = (_DWORD *)v72;
              v10 = v53 < (unsigned __int64)v73 ? 0xC0000095 : 0;
              if ( v53 < (unsigned __int64)v73 )
                break;
              if ( ++v68 >= v37 )
                goto LABEL_112;
            }
          }
          else
          {
LABEL_112:
            v53 = -1LL;
            if ( v67 + 1 >= v67 )
              v53 = (size_t)(v67 + 1);
            v10 = v67 + 1 < v67 ? 0xC0000095 : 0;
            if ( v67 + 1 >= v67 )
            {
              if ( v67 + 3 > (_DWORD *)((char *)v1581 + v42) )
                goto LABEL_42;
              *v67 = 8;
              *(_QWORD *)v53 = v1746;
              LODWORD(v1580) = v1580 + 1;
            }
          }
          goto LABEL_117;
        }
LABEL_97:
        v1682 = 12;
        v64 = v42;
        v65 = v42 + 12;
        v66 = -1;
        if ( v65 >= v64 )
          v66 = v65;
        v10 = v65 < v64 ? 0xC0000095 : 0;
        HIDWORD(v1580) = v66;
        if ( v65 >= v64 )
        {
          LODWORD(v1580) = v37 + 1;
          goto LABEL_118;
        }
LABEL_117:
        if ( v10 < 0 )
          goto LABEL_529;
LABEL_118:
        if ( StringCchLengthW(L"Kernel-MUI-Number-Allowed", v53, &pcchLength) < 0 )
          goto LABEL_21;
        v76 = -1;
        if ( pcchLength + 1 >= pcchLength )
          v76 = pcchLength + 1;
        v10 = pcchLength + 1 < pcchLength ? 0xC0000095 : 0;
        if ( pcchLength + 1 >= pcchLength )
        {
          v77 = (unsigned int)(2 * v76);
          if ( (_DWORD)v77 )
          {
            if ( v1581 )
            {
              v83 = (char *)v1581;
              v84 = 0;
              if ( v74 )
              {
                v85 = v1657;
                while ( 1 )
                {
                  v86 = -1;
                  v87 = *(_DWORD *)v83 + 4;
                  if ( *(_DWORD *)v83 < 0xFFFFFFFC )
                    v86 = *(_DWORD *)v83 + 4;
                  v10 = *(_DWORD *)v83 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                  if ( v87 >= 4 )
                    v85 = v86;
                  v1657 = v85;
                  if ( v87 < 4 )
                    break;
                  v88 = -1LL;
                  v89 = &v83[v85];
                  v90 = v83;
                  if ( v89 >= v83 )
                    v88 = (__int64)&v83[v85];
                  v83 = (char *)v88;
                  v10 = v89 < v90 ? 0xC0000095 : 0;
                  if ( v89 < v90 )
                    break;
                  if ( ++v84 >= v74 )
                    goto LABEL_144;
                }
              }
              else
              {
LABEL_144:
                v91 = -1LL;
                if ( v83 + 4 >= v83 )
                  v91 = (__int64)(v83 + 4);
                v10 = v83 + 4 < v83 ? 0xC0000095 : 0;
                if ( v83 + 4 >= v83 )
                {
                  if ( &v83[v77 + 4] <= (char *)v1581 + v75 )
                  {
                    *(_DWORD *)v83 = v77;
                    memcpy_0((void *)v91, L"Kernel-MUI-Number-Allowed", (unsigned int)v77);
                    v75 = HIDWORD(v1580);
                    v74 = v1580 + 1;
                    LODWORD(v1580) = v1580 + 1;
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
              v78 = v1657;
              v79 = v77 + 4;
              v80 = -1;
              if ( (unsigned int)v77 < 0xFFFFFFFC )
                v80 = v77 + 4;
              v10 = (unsigned int)v77 >= 0xFFFFFFFC ? 0xC0000095 : 0;
              if ( v79 >= 4 )
                v78 = v80;
              v1657 = v78;
              if ( v79 >= 4 )
              {
                v81 = v75;
                v82 = v75 + v78;
                v75 = -1;
                if ( v82 >= v81 )
                  v75 = v82;
                v10 = v82 < v81 ? 0xC0000095 : 0;
                HIDWORD(v1580) = v75;
                if ( v82 >= v81 )
                {
                  ++v74;
                  v10 = 0;
                  LODWORD(v1580) = v74;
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
          goto LABEL_529;
        v1732 = v1621;
        if ( v1581 )
        {
          v95 = (char *)v1581;
          v96 = 0;
          if ( v74 )
          {
            v97 = v1681;
            while ( 1 )
            {
              v98 = -1;
              v99 = *(_DWORD *)v95 + 4;
              if ( *(_DWORD *)v95 < 0xFFFFFFFC )
                v98 = *(_DWORD *)v95 + 4;
              v10 = *(_DWORD *)v95 >= 0xFFFFFFFC ? 0xC0000095 : 0;
              if ( v99 >= 4 )
                v97 = v98;
              v1681 = v97;
              if ( v99 < 4 )
                break;
              v100 = v95;
              v101 = &v95[v97];
              v102 = -1LL;
              if ( v101 >= v95 )
                v102 = (__int64)&v95[v97];
              v95 = (char *)v102;
              v10 = v101 < v100 ? 0xC0000095 : 0;
              if ( v101 < v100 )
                break;
              if ( ++v96 >= v74 )
                goto LABEL_168;
            }
          }
          else
          {
LABEL_168:
            v103 = -1LL;
            if ( v95 + 4 >= v95 )
              v103 = (__int64)(v95 + 4);
            v10 = v95 + 4 < v95 ? 0xC0000095 : 0;
            if ( v95 + 4 >= v95 )
            {
              if ( v95 + 8 > (char *)v1581 + v75 )
                goto LABEL_42;
              *(_DWORD *)v95 = 4;
              *(_DWORD *)v103 = v1732;
              v75 = HIDWORD(v1580);
              v74 = v1580 + 1;
              LODWORD(v1580) = v1580 + 1;
            }
          }
        }
        else
        {
          v1681 = 8;
          v92 = v75;
          v93 = v75 + 8;
          v94 = v75 + 8 < v75;
          v75 = -1;
          if ( !v94 )
            v75 = v93;
          v10 = v94 ? 0xC0000095 : 0;
          HIDWORD(v1580) = v75;
          if ( v93 >= v92 )
          {
            ++v74;
            v1679 = 0;
            LODWORD(v1580) = v74;
            goto LABEL_175;
          }
        }
        if ( v10 < 0 )
          goto LABEL_529;
        v1679 = 0;
        if ( v1581 )
        {
          v107 = (char *)v1581;
          v108 = 0;
          if ( v74 )
          {
            v109 = v1680;
            while ( 1 )
            {
              v110 = -1;
              v111 = *(_DWORD *)v107 + 4;
              if ( *(_DWORD *)v107 < 0xFFFFFFFC )
                v110 = *(_DWORD *)v107 + 4;
              v10 = *(_DWORD *)v107 >= 0xFFFFFFFC ? 0xC0000095 : 0;
              if ( v111 >= 4 )
                v109 = v110;
              v1680 = v109;
              if ( v111 < 4 )
                break;
              v112 = v107;
              v113 = &v107[v109];
              v114 = -1LL;
              if ( v113 >= v107 )
                v114 = (__int64)&v107[v109];
              v107 = (char *)v114;
              v10 = v113 < v112 ? 0xC0000095 : 0;
              if ( v113 < v112 )
                break;
              if ( ++v108 >= v74 )
                goto LABEL_190;
            }
          }
          else
          {
LABEL_190:
            v115 = -1LL;
            if ( v107 + 4 >= v107 )
              v115 = (__int64)(v107 + 4);
            v10 = v107 + 4 < v107 ? 0xC0000095 : 0;
            if ( v107 + 4 >= v107 )
            {
              if ( v107 + 8 > (char *)v1581 + v75 )
                goto LABEL_42;
              *(_DWORD *)v107 = 4;
              *(_DWORD *)v115 = v1679;
              v75 = HIDWORD(v1580);
              LODWORD(v1580) = v1580 + 1;
            }
          }
          goto LABEL_195;
        }
LABEL_175:
        v1680 = 8;
        v104 = v75;
        v105 = v75 + 8;
        v106 = v75 + 8 < v75;
        v75 = -1;
        if ( !v106 )
          v75 = v105;
        v10 = v106 ? 0xC0000095 : 0;
        HIDWORD(v1580) = v75;
        if ( v105 >= v104 )
        {
          LODWORD(v1580) = v74 + 1;
LABEL_196:
          v1808 = 8;
          v116 = 0LL;
          v1577 = 0LL;
          v117 = 0;
          v1685 = 0LL;
          v1586 = 0LL;
          v118 = 0LL;
          v1573 = 0;
          v1579 = 0LL;
          v1615 = 0;
          v1611 = 0LL;
          v1603 = 0LL;
          v1635 = 0;
          v1752 = __rdtsc();
          v119 = -1;
          if ( v75 < 0xFFFFFFF8 )
            v119 = v75 + 8;
          v120 = v75 >= 0xFFFFFFF8 ? 0xC0000095 : 0;
          v1632 = v119;
          if ( v75 + 8 >= 8 )
          {
            if ( ((v119 + 7) & 0xFFFFFFF8) >= v119 )
            {
              v1632 = (v119 + 7) & 0xFFFFFFF8;
              v121 = v1632;
              v122 = GetProcessHeap();
              v123 = (char *)HeapAlloc(v122, 8u, v121);
              v124 = v123;
              if ( v123 )
              {
                *(_DWORD *)v123 = v1580;
                v125 = -1LL;
                v126 = v123 + 4;
                if ( v124 + 4 >= v124 )
                  v125 = (unsigned __int64)(v124 + 4);
                v120 = v124 + 4 < v124 ? 0xC0000095 : 0;
                if ( v126 < v124 )
                  goto LABEL_210;
                v127 = -1LL;
                *(_DWORD *)v125 = HIDWORD(v1580);
                if ( v125 + 4 >= v125 )
                  v127 = v125 + 4;
                v120 = v125 + 4 < v125 ? 0xC0000095 : 0;
                if ( v125 + 4 < v125 )
                {
LABEL_210:
                  v116 = 0LL;
                }
                else
                {
                  *(_QWORD *)&v124[v1632 - 8] = v1752;
                  memcpy_0((void *)v127, v1581, HIDWORD(v1580));
                  v117 = v1632;
                  v116 = (SIZE_T)v124;
                  v1577 = (SIZE_T)v124;
                  v124 = 0LL;
                }
                if ( v124 )
                {
                  v128 = GetProcessHeap();
                  HeapFree(v128, 0, v124);
                  v116 = v1577;
                }
              }
              else
              {
                v120 = -1073741801;
                v116 = 0LL;
              }
            }
            else
            {
              v120 = -1073741675;
            }
          }
          v10 = v120 | 0x10000000;
          if ( v10 < 0 )
            goto LABEL_502;
          v1760 = 0LL;
          v1761 = 0LL;
          v1762 = 0LL;
          v1763 = 0LL;
          lpMem = 0LL;
          v1759 = 0LL;
          if ( v116 )
          {
            v130 = v117;
            v1587 = (void *)v117;
            if ( v117
              && (dwBytes = v117 + 8LL,
                  v131 = GetProcessHeap(),
                  v132 = HeapAlloc(v131, 0, v117 + 8LL),
                  v1601 = v132,
                  (v133 = v132) != 0LL) )
            {
              v134 = (unsigned __int8 *)v1577;
              v135 = 0;
              LOBYTE(v1566) = 0;
              v136 = 0LL;
              if ( v130 )
              {
                do
                {
                  v135 ^= *(_BYTE *)(v136 + v1577);
                  ++v136;
                }
                while ( v136 < v130 );
                LOBYTE(v1566) = v135;
              }
              v137 = v132;
              i = (void *)0xC81ECB17B1B54A58LL;
              v138 = -1;
              v1597 = 0;
              v1588 = -1;
              HIDWORD(v1570) = 0;
              v139 = 0;
              v1565 = 0;
              v140 = v130 & 7;
              if ( (v130 & 7) != 0 )
              {
                HIDWORD(v1570) = 0;
                v1565 = 0;
                v141 = 0;
                v142 = 56;
                do
                {
                  v143 = (size_t)(v134 + 1);
                  v144 = *v134;
                  v1571 = v143;
                  if ( v141 >= 4 )
                  {
                    v145 = v1565;
                    v139 |= v144 << v142;
                  }
                  else
                  {
                    v145 = (v144 << (v142 - 32)) | v1565;
                    v1565 = v145;
                  }
                  v134 = (unsigned __int8 *)v1571;
                  ++v141;
                  v142 -= 8;
                }
                while ( v141 < (int)v140 );
                HIDWORD(v1570) = v139;
                v139 = v145 ^ 0xB17A307A;
                v146 = HIDWORD(v1570) ^ 0x42F6B18D;
                v1597 = v145 ^ 0xB17A307A;
                v147 = 0;
                v1588 = HIDWORD(v1570) ^ 0x42F6B18D;
                if ( (v130 & 7) != 0 )
                {
                  do
                  {
                    pcchLength = (size_t)(v137 + 1);
                    if ( v147 >= 4 )
                    {
                      v146 = __ROL4__(v146, 8);
                      v148 = v146;
                    }
                    else
                    {
                      v139 = __ROL4__(v139, 8);
                      v148 = v139;
                    }
                    *v137 = v148;
                    ++v147;
                    v137 = (_BYTE *)pcchLength;
                  }
                  while ( v147 < (int)v140 );
                  v139 = v1597;
                  v146 = v1588;
                }
                if ( v140 <= 4 )
                {
                  v1588 = 0;
                  v138 = 0;
                  if ( v140 < 4 )
                  {
                    v139 = v139 >> (8 * (4 - v140)) << (8 * (4 - v140));
                    v1597 = v139;
                  }
                }
                else
                {
                  v138 = v146 >> (8 * (8 - v140)) << (8 * (8 - v140));
                  v1588 = v138;
                }
              }
              pcchLength = v130 >> 3;
              if ( v130 >> 3 )
              {
                v149 = v137 + 7;
                v150 = pcchLength;
                v151 = v134 + 2;
                v152 = HIDWORD(v1570);
                v153 = v1565;
                v154 = WORD2(i);
                v1572 = 19032;
                v1564 = 19032;
                LODWORD(v1570) = WORD1(i);
                v155 = HIWORD(HIDWORD(i));
                do
                {
                  v156 = v151[1] | ((*v151 | ((*(v151 - 1) | (*(v151 - 2) << 8)) << 8)) << 8);
                  v157 = v151[5] | ((v151[4] | ((v151[3] | (v151[2] << 8)) << 8)) << 8);
                  pcchLength = (size_t)(v151 + 8);
                  v158 = v157 ^ v138;
                  v159 = v156 ^ HIDWORD(i) ^ v139 ^ (v158 - v1564);
                  v160 = (__ROR4__(v159, 7) + WORD1(i) * __ROR4__(HIDWORD(i) ^ v159, 15)) ^ v158;
                  v161 = (v154 * __ROR4__(v160 - 1313519016, 9) - __ROR4__(v160, 10)) ^ v159;
                  v162 = (__ROL4__(v161, 5) + v155 * __ROL4__(v154 ^ v161, 4)) ^ v160;
                  v163 = (HIDWORD(i) - (v162 ^ 0xB1B54A58)) ^ v161;
                  v164 = (WORD1(i) * (v163 - v1572) - (v163 >> 6)) ^ v162;
                  v165 = (v1572 * (v154 ^ __ROR4__(v164, 15))) ^ v163;
                  v166 = (v154 * (v155 + __ROR4__(~v165, 3))) ^ v164;
                  v167 = (v166 - HIDWORD(i) - v1564) ^ v165;
                  v168 = (v1570 * (v155 ^ v167)) ^ __ROR4__(v167, 10) ^ v166;
                  v169 = __ROR4__(v168, 3) ^ (v154 * __ROL4__(v1572 ^ v168, 6)) ^ v167;
                  v170 = (v1572 * (__ROR4__(v169, 15) - v155)) ^ v168;
                  v171 = (v170 >> 15) ^ (v1564 * __ROL4__(v170 - v154, 3)) ^ (v170 >> 1) ^ (v1564 * (v155 ^ v170)) ^ v169;
                  v172 = (WORD1(i) * (v171 - v154) - (v171 >> 13)) ^ v170;
                  v173 = __ROR4__(v172, 11) ^ (v154 * __ROR4__(-1313519016 - v172, 9)) ^ v171;
                  v174 = (v173 - v155 + 1313519016) ^ v172;
                  v175 = (v1564 * (v1570 ^ v174) - __ROR4__(v174, 7)) ^ v173;
                  v176 = (WORD1(i) * __ROL4__(v175 ^ v155, 4) - __ROR4__(v175, 16)) ^ v174;
                  v177 = (__ROR4__(v176, 4) + v154 * __ROR4__(-1313519016 - v176, 10)) ^ v175;
                  v178 = __ROR4__(v177, 9) ^ (v155 * __ROR4__(v177 + 1313519016, 4)) ^ v176;
                  v179 = (v1564 * __ROL4__(v178 ^ HIDWORD(i), 8) - __ROL4__(v178, 2)) ^ v177;
                  v180 = (WORD1(i) * __ROR4__(HIDWORD(i) - v179, 11) - __ROR4__(v179, 12)) ^ v178;
                  v181 = (v180 >> 8) ^ (v154 * (v180 ^ WORD1(i))) ^ v179;
                  v151 += 8;
                  v1597 = v153 ^ v181;
                  v153 = v156;
                  v182 = v152 ^ HIDWORD(i) ^ v181 ^ v180 ^ 0xB1B54A58;
                  v152 = v157;
                  v1588 = v182;
                  *(v149 - 4) = v1597;
                  v1597 = __ROR4__(v1597, 8);
                  *v149 = v1588;
                  v1588 = __ROR4__(v1588, 8);
                  *(v149 - 5) = v1597;
                  v1597 = __ROR4__(v1597, 8);
                  *(v149 - 1) = v1588;
                  v1588 = __ROR4__(v1588, 8);
                  *(v149 - 6) = v1597;
                  v1597 = __ROR4__(v1597, 8);
                  *(v149 - 2) = v1588;
                  v1588 = __ROR4__(v1588, 8);
                  *(v149 - 7) = v1597;
                  *(v149 - 3) = v1588;
                  v149 += 8;
                  v139 = __ROR4__(v1597, 8);
                  v138 = __ROR4__(v1588, 8);
                  v1597 = v139;
                  v1588 = v138;
                  --v150;
                }
                while ( v150 );
                v135 = v1566;
                v2 = 0;
                v130 = (unsigned __int64)v1587;
                v118 = 0LL;
                v133 = (char *)v1601;
              }
              *(_QWORD *)&v133[v130] = v135;
              v183 = dwBytes;
              v1759 = dwBytes;
              lpMem = v133;
              v1761 = 8LL;
              v1760 = &qword_180678920;
              v1763 = 160LL;
              v1762 = xmmword_1806787E0;
              v184 = GetProcessHeap();
              v185 = HeapAlloc(v184, 8u, 0x30uLL);
              v186 = v185;
              if ( v185 )
              {
                *v185 = v183;
                v187 = GetProcessHeap();
                v188 = HeapAlloc(v187, 8u, v183);
                if ( !v188 )
                  goto LABEL_244;
                *((_QWORD *)v186 + 1) = v188;
                memcpy_0(v188, v133, v183);
                v186[4] = 160;
                v189 = GetProcessHeap();
                v190 = HeapAlloc(v189, 8u, 0xA0uLL);
                if ( !v190 )
                  goto LABEL_244;
                *((_QWORD *)v186 + 3) = v190;
                *v190 = xmmword_1806787E0[0];
                v190[1] = xmmword_1806787E0[1];
                v190[2] = xmmword_1806787E0[2];
                v190[3] = xmmword_1806787E0[3];
                v190[4] = xmmword_1806787E0[4];
                v190[5] = xmmword_1806787E0[5];
                v190[6] = xmmword_1806787E0[6];
                v190[7] = xmmword_1806787E0[7];
                v190[8] = xmmword_1806787E0[8];
                v190[9] = xmmword_1806787E0[9];
                v186[8] = 8;
                v191 = GetProcessHeap();
                v192 = HeapAlloc(v191, 8u, 8uLL);
                if ( v192 )
                {
                  *((_QWORD *)v186 + 5) = v192;
                  v118 = (size_t *)v186;
                  *v192 = qword_180678920;
                  v129 = 0;
                  v186 = 0LL;
                }
                else
                {
LABEL_244:
                  v129 = -1073741801;
                }
                if ( v186 )
                {
                  v193 = (void *)*((_QWORD *)v186 + 1);
                  if ( v193 )
                  {
                    v194 = GetProcessHeap();
                    HeapFree(v194, 0, v193);
                    *((_QWORD *)v186 + 1) = 0LL;
                  }
                  v195 = (void *)*((_QWORD *)v186 + 3);
                  if ( v195 )
                  {
                    v196 = GetProcessHeap();
                    HeapFree(v196, 0, v195);
                    *((_QWORD *)v186 + 3) = 0LL;
                  }
                  v197 = (void *)*((_QWORD *)v186 + 5);
                  if ( v197 )
                  {
                    v198 = GetProcessHeap();
                    HeapFree(v198, 0, v197);
                    *((_QWORD *)v186 + 5) = 0LL;
                  }
                  v199 = GetProcessHeap();
                  HeapFree(v199, 0, v186);
                }
              }
              else
              {
                v129 = -1073741801;
              }
              if ( v129 >= 0 )
              {
                v1685 = v118;
                v118 = 0LL;
              }
            }
            else
            {
              v129 = -1073741823;
            }
            v200 = lpMem;
            if ( lpMem )
            {
              v201 = GetProcessHeap();
              HeapFree(v201, 0, v200);
              lpMem = 0LL;
            }
            if ( v118 )
            {
              v202 = (void *)v118[1];
              if ( v202 )
              {
                v203 = GetProcessHeap();
                HeapFree(v203, 0, v202);
                v118[1] = 0LL;
              }
              v204 = (void *)v118[3];
              if ( v204 )
              {
                v205 = GetProcessHeap();
                HeapFree(v205, 0, v204);
                v118[3] = 0LL;
              }
              v206 = (void *)v118[5];
              if ( v206 )
              {
                v207 = GetProcessHeap();
                HeapFree(v207, 0, v206);
                v118[5] = 0LL;
              }
              v208 = GetProcessHeap();
              HeapFree(v208, 0, v118);
            }
          }
          else
          {
            v129 = -1073741811;
          }
          v10 = v129 | 0x10000000;
          if ( v10 < 0 )
            goto LABEL_349;
          v209 = (const void **)v1685;
          v1564 = 4;
          v210 = RtlUIntAdd(4u, *(_DWORD *)v1685, &v1564);
          if ( v210 < 0
            || (v210 = RtlUIntAdd(v1564, 4, &v1564), v210 < 0)
            || (v210 = RtlUIntAdd(v1564, *((_DWORD *)v209 + 4), &v1564), v210 < 0)
            || (v210 = RtlUIntAdd(v1564, 4, &v1564), v210 < 0) )
          {
            v211 = v1633;
          }
          else
          {
            v210 = RtlUIntAdd(v1564, *((_DWORD *)v209 + 8), &v1564);
            v211 = v1633;
            if ( v210 >= 0 )
              v211 = v1564;
            v1633 = v211;
          }
          if ( v210 >= 0 )
          {
            v212 = v211;
            v213 = GetProcessHeap();
            v214 = HeapAlloc(v213, 8u, v212);
            if ( v214 )
            {
              *v214 = *(_DWORD *)v209;
              v1569 = (SIZE_T)v214;
              v210 = RtlULongLongAdd((unsigned __int64)v214, 4LL, &v1569);
              if ( v210 >= 0 )
              {
                memcpy_0((void *)v1569, v209[1], *(unsigned int *)v209);
                v210 = RtlULongLongAdd(v1569, *(unsigned int *)v209, &v1569);
                if ( v210 >= 0 )
                {
                  v215 = v1569;
                  *(_DWORD *)v1569 = *((_DWORD *)v209 + 4);
                  v210 = RtlULongLongAdd(v215, 4LL, &v1569);
                  if ( v210 >= 0 )
                  {
                    memcpy_0((void *)v1569, v209[3], *((unsigned int *)v209 + 4));
                    v210 = RtlULongLongAdd(v1569, *((unsigned int *)v209 + 4), &v1569);
                    if ( v210 >= 0 )
                    {
                      v216 = v1569;
                      *(_DWORD *)v1569 = *((_DWORD *)v209 + 8);
                      v210 = RtlULongLongAdd(v216, 4LL, &v1569);
                      if ( v210 >= 0 )
                      {
                        memcpy_0((void *)v1569, v209[5], *((unsigned int *)v209 + 8));
                        v210 = RtlULongLongAdd(v1569, *((unsigned int *)v209 + 8), &v1569);
                        if ( v210 >= 0 )
                        {
                          v1586 = v214;
                          v214 = 0LL;
                          v1573 = v1633;
                        }
                      }
                    }
                  }
                }
              }
              if ( v214 )
              {
                v217 = GetProcessHeap();
                HeapFree(v217, 0, v214);
              }
            }
            else
            {
              v210 = -1073741801;
            }
          }
          v10 = v210 | 0x10000000;
          if ( v10 < 0 )
            goto LABEL_349;
          v1764 = 0LL;
          v218 = 0;
          v1733 = 0;
          v219 = 0;
          v1765 = 0LL;
          v1734 = 0;
          v1634 = 8;
          v220 = RtlUIntAdd(8u, 48, &v1634);
          v10 = v220 | 0x10000000;
          if ( v220 >= 0 )
          {
            v223 = (v1634 + 7) & 0xFFFFFFF8;
            if ( v223 >= v1634 )
            {
              v1673 = (v1634 + 7) & 0xFFFFFFF8;
              v224 = RtlUIntAdd(v223, v221, &v1673);
              v225 = v1678;
              v10 = v224;
              if ( v224 >= 0 )
                v225 = v1673;
              v1678 = v225;
            }
            else
            {
              v10 = -1073741675;
            }
            if ( v10 < 0 )
              goto LABEL_349;
            if ( !v1581 || v222 <= 1 )
              goto LABEL_299;
            v226 = (unsigned int *)v1581;
            i = v1581;
            while ( 1 )
            {
              v227 = *v226;
              v10 = RtlULongLongAdd((unsigned __int64)v226, 4LL, (unsigned __int64 *)&i);
              if ( v10 < 0 )
                break;
              v10 = RtlULongLongAdd((unsigned __int64)i, v227, (unsigned __int64 *)&i);
              if ( v10 < 0 )
                break;
              v226 = (unsigned int *)i;
              if ( v229 != -1 )
              {
                v10 = RtlULongLongAdd((unsigned __int64)i, 4LL, (unsigned __int64 *)&i);
                if ( v10 >= 0 )
                {
                  v231 = i;
                  v218 = v230;
                  v1733 = v230;
                  if ( !v230 )
                    v231 = 0LL;
                  v1764 = v231;
                }
                break;
              }
            }
            if ( v10 < 0 )
              goto LABEL_349;
            if ( v228 > 2 )
            {
              v232 = v1581;
              i = v1581;
              while ( 1 )
              {
                v10 = RtlULongLongAdd((unsigned __int64)v232, 4LL, (unsigned __int64 *)&i);
                if ( v10 < 0 )
                  break;
                v10 = RtlULongLongAdd((unsigned __int64)i, v234, (unsigned __int64 *)&i);
                if ( v10 < 0 )
                  break;
                v232 = i;
                if ( (unsigned int)(v235 + 1) >= 2 )
                {
                  v10 = RtlULongLongAdd((unsigned __int64)i, 4LL, (unsigned __int64 *)&i);
                  if ( v10 >= 0 )
                  {
                    v237 = i;
                    v219 = v236;
                    v1734 = v236;
                    if ( !v236 )
                      v237 = 0LL;
                    v1765 = v237;
                  }
                  break;
                }
              }
              if ( v10 < 0 )
                goto LABEL_349;
              v1564 = 4;
              v10 = RtlUIntAdd(4u, v233, &v1564);
              if ( v10 < 0
                || (v10 = RtlUIntAdd(v1564, 4, &v1564), v10 < 0)
                || (v10 = RtlUIntAdd(v1564, v218, &v1564), v10 < 0)
                || (v10 = RtlUIntAdd(v1564, 4, &v1564), v10 < 0) )
              {
                v238 = v1677;
              }
              else
              {
                v10 = RtlUIntAdd(v1564, v219, &v1564);
                v238 = v1677;
                if ( v10 >= 0 )
                  v238 = v1564;
                v1677 = v238;
              }
              if ( v10 < 0 )
                goto LABEL_349;
              if ( v238 > 0x400000 )
              {
                v10 = -2147418113;
LABEL_349:
                v118 = 0LL;
LABEL_502:
                v377 = (void *)v1577;
                if ( v1577 )
                {
                  v378 = GetProcessHeap();
                  HeapFree(v378, 0, v377);
                }
                v379 = v1685;
                if ( v1685 )
                {
                  v380 = (void *)*((_QWORD *)v1685 + 1);
                  if ( v380 )
                  {
                    v381 = GetProcessHeap();
                    HeapFree(v381, 0, v380);
                    v379[1] = 0LL;
                  }
                  v382 = (void *)v379[3];
                  if ( v382 )
                  {
                    v383 = GetProcessHeap();
                    HeapFree(v383, 0, v382);
                    v379[3] = 0LL;
                  }
                  v384 = (void *)v379[5];
                  if ( v384 )
                  {
                    v385 = GetProcessHeap();
                    HeapFree(v385, 0, v384);
                    v379[5] = 0LL;
                  }
                  v386 = GetProcessHeap();
                  HeapFree(v386, 0, v379);
                  v1685 = 0LL;
                }
                v387 = v1586;
                if ( v1586 )
                {
                  v388 = GetProcessHeap();
                  HeapFree(v388, 0, v387);
                }
                v389 = (void *)v1579;
                if ( v1579 )
                {
                  v390 = GetProcessHeap();
                  HeapFree(v390, 0, v389);
                }
                if ( v118 )
                {
                  v391 = (void *)v118[1];
                  if ( v391 )
                  {
                    v392 = GetProcessHeap();
                    HeapFree(v392, 0, v391);
                    v118[1] = 0LL;
                  }
                  v393 = (void *)v118[3];
                  if ( v393 )
                  {
                    v394 = GetProcessHeap();
                    HeapFree(v394, 0, v393);
                    v118[3] = 0LL;
                  }
                  v395 = (void *)v118[5];
                  if ( v395 )
                  {
                    v396 = GetProcessHeap();
                    HeapFree(v396, 0, v395);
                    v118[5] = 0LL;
                  }
                  v397 = GetProcessHeap();
                  HeapFree(v397, 0, v118);
                }
                v398 = v1603;
                if ( v1603 )
                {
                  v399 = GetProcessHeap();
                  HeapFree(v399, 0, v398);
                }
                if ( v10 < 0 )
                  goto LABEL_529;
                if ( !(_DWORD)v1627 )
                  goto LABEL_528;
                if ( v1628 )
                {
                  v1571 = (size_t)v1628;
                  v10 = RtlULongLongAdd((unsigned __int64)v1628, 4LL, &v1571);
                  if ( v10 < 0 )
                  {
                    v400 = v1704;
                    v401 = v1767;
                  }
                  else
                  {
                    v401 = (int *)v1571;
                    v1704 = v400;
                    if ( !v400 )
                      v401 = 0LL;
                    v1767 = v401;
                  }
                  if ( v10 < 0 )
                    goto LABEL_529;
                  if ( v400 != 4 )
                    goto LABEL_42;
                  v1629 = *v401;
                }
                else
                {
                  v10 = -1073741811;
                }
                if ( v10 < 0 )
                  goto LABEL_529;
                v402 = v1629;
                if ( v1629 == -805306333 )
                  v402 = -2147024774;
                v1629 = v402;
                if ( v402 != -2147024774 )
                {
                  v10 = v402;
                  if ( v402 < 0 )
                    goto LABEL_529;
                }
                if ( (_DWORD)v1627 != 6 )
                  goto LABEL_528;
                if ( v1628 )
                {
                  v403 = v1628;
                  i = v1628;
                  do
                  {
                    v10 = RtlULongLongAdd((unsigned __int64)v403, 4LL, (unsigned __int64 *)&i);
                    if ( v10 < 0 )
                      goto LABEL_556;
                    v10 = RtlULongLongAdd((unsigned __int64)i, v404, (unsigned __int64 *)&i);
                    if ( v10 < 0 )
                      goto LABEL_556;
                    v403 = i;
                  }
                  while ( v405 == -1 );
                  v10 = RtlULongLongAdd((unsigned __int64)i, 4LL, (unsigned __int64 *)&i);
                  if ( v10 < 0 )
                  {
LABEL_556:
                    v406 = v1705;
                    v407 = v1768;
                    goto LABEL_557;
                  }
                  v407 = i;
                  v1705 = v406;
                  if ( !v406 )
                    v407 = 0LL;
                  v1768 = v407;
LABEL_557:
                  if ( v10 < 0 )
                    goto LABEL_529;
                  if ( v406 != 8 )
                    goto LABEL_42;
                  v1772 = *v407;
                }
                else
                {
                  v10 = -1073741811;
                }
                if ( v10 < 0 )
                  goto LABEL_529;
                if ( v1628 )
                {
                  v408 = v1628;
                  i = v1628;
                  do
                  {
                    v10 = RtlULongLongAdd((unsigned __int64)v408, 4LL, (unsigned __int64 *)&i);
                    if ( v10 < 0 )
                      goto LABEL_571;
                    v10 = RtlULongLongAdd((unsigned __int64)i, v409, (unsigned __int64 *)&i);
                    if ( v10 < 0 )
                      goto LABEL_571;
                    v408 = i;
                  }
                  while ( (unsigned int)(v410 + 1) < 2 );
                  v10 = RtlULongLongAdd((unsigned __int64)i, 4LL, (unsigned __int64 *)&i);
                  if ( v10 < 0 )
                  {
LABEL_571:
                    v411 = v1706;
                    v412 = v1769;
                    goto LABEL_572;
                  }
                  v412 = i;
                  v1706 = v411;
                  if ( !v411 )
                    v412 = 0LL;
                  v1769 = v412;
LABEL_572:
                  if ( v10 < 0 )
                    goto LABEL_529;
                  if ( v411 != 4 )
                    goto LABEL_42;
                  v1818 = *v412;
                }
                else
                {
                  v10 = -1073741811;
                }
                if ( v10 < 0 )
                  goto LABEL_529;
                if ( !v1628 )
                {
                  v10 = -1073741811;
                  goto LABEL_529;
                }
                v413 = v1628;
                i = v1628;
                while ( 1 )
                {
                  v10 = RtlULongLongAdd((unsigned __int64)v413, 4LL, (unsigned __int64 *)&i);
                  if ( v10 < 0 )
                    break;
                  v10 = RtlULongLongAdd((unsigned __int64)i, v414, (unsigned __int64 *)&i);
                  if ( v10 < 0 )
                    break;
                  v413 = i;
                  if ( (unsigned int)(v415 + 1) >= 3 )
                  {
                    v10 = RtlULongLongAdd((unsigned __int64)i, 4LL, (unsigned __int64 *)&i);
                    if ( v10 >= 0 )
                    {
                      v417 = i;
                      v1819 = v416;
                      if ( !v416 )
                        v417 = 0LL;
                      v1838 = v417;
                    }
                    break;
                  }
                }
                if ( v10 < 0 )
                  goto LABEL_529;
                v418 = v1628;
                i = v1628;
                do
                {
                  v10 = RtlULongLongAdd((unsigned __int64)v418, 4LL, (unsigned __int64 *)&i);
                  if ( v10 < 0 )
                    goto LABEL_595;
                  v10 = RtlULongLongAdd((unsigned __int64)i, v419, (unsigned __int64 *)&i);
                  if ( v10 < 0 )
                    goto LABEL_595;
                  v418 = i;
                }
                while ( (unsigned int)(v420 + 1) < 4 );
                v10 = RtlULongLongAdd((unsigned __int64)i, 4LL, (unsigned __int64 *)&i);
                if ( v10 < 0 )
                {
LABEL_595:
                  v421 = v1708;
                  v422 = v1770;
                  goto LABEL_596;
                }
                v422 = i;
                v1708 = v421;
                if ( !v421 )
                  v422 = 0LL;
                v1770 = v422;
LABEL_596:
                if ( v10 >= 0 )
                {
                  if ( v421 != 4 )
                    goto LABEL_42;
                  v1709 = *v422;
                }
                if ( v10 < 0 )
                  goto LABEL_529;
                v423 = (unsigned int *)v1628;
                i = v1628;
                do
                {
                  v424 = *v423;
                  v10 = RtlULongLongAdd((unsigned __int64)v423, 4LL, (unsigned __int64 *)&i);
                  if ( v10 < 0 )
                    goto LABEL_608;
                  v10 = RtlULongLongAdd((unsigned __int64)i, v424, (unsigned __int64 *)&i);
                  if ( v10 < 0 )
                    goto LABEL_608;
                  v423 = (unsigned int *)i;
                }
                while ( (unsigned int)(v427 + 1) < 5 );
                v10 = RtlULongLongAdd((unsigned __int64)i, 4LL, (unsigned __int64 *)&i);
                if ( v10 < 0 )
                {
LABEL_608:
                  v428 = v1710;
                  v429 = v1771;
                  goto LABEL_609;
                }
                v429 = i;
                v1710 = v428;
                if ( !v428 )
                  v429 = 0LL;
                v1771 = v429;
LABEL_609:
                if ( v10 < 0 )
                {
                  v430 = v1676;
                }
                else
                {
                  if ( v428 != 4 )
                    goto LABEL_42;
                  v430 = *v429;
                  v1676 = *v429;
                }
                if ( v10 < 0 )
                  goto LABEL_529;
                if ( v1727 != v1772 )
                {
LABEL_528:
                  v10 = -1073425151;
                  goto LABEL_529;
                }
                LODWORD(uBytes) = v426;
                v1621 = v430;
                goto LABEL_617;
              }
              v1615 = v238;
            }
            else
            {
LABEL_299:
              v10 = -1073741811;
            }
          }
          if ( v10 < 0 )
            goto LABEL_349;
          v239 = v1615;
          v240 = GetProcessHeap();
          v241 = HeapAlloc(v240, 8u, v239);
          v242 = v241;
          if ( !v241 )
          {
            v10 = -805306345;
            goto LABEL_349;
          }
          v1579 = (size_t)v241;
          if ( !v1586 )
          {
            v10 = -2147024809;
            goto LABEL_349;
          }
          v1825[0] = v1586;
          v1826 = v1573;
          v1827 = v1615;
          v1825[1] = v241;
          v1828 = 0;
          if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
            && (v245 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
          {
            v246 = ((__int64 (__fastcall *)(__int64, _QWORD *))v245)(134LL, v1825);
            v244 = v1615;
            v10 = v246 | 0x10000000;
            if ( v246 >= 0 )
              v244 = v1827;
            v1615 = v244;
          }
          else
          {
            v243 = GetLastError();
            v10 = v243;
            if ( v243 > 0 )
              v10 = (unsigned __int16)v243 | 0x80070000;
            if ( v10 >= 0 )
              v10 = -2147467259;
            v244 = v1615;
          }
          if ( v10 == -805306333 )
          {
            v10 = -2147024774;
            goto LABEL_349;
          }
          if ( v10 < 0 )
            goto LABEL_349;
          v1571 = 0LL;
          if ( v244 >= 4 )
          {
            v249 = (unsigned int)*v242;
            LODWORD(v1574) = *v242;
            v250 = -1LL;
            if ( v242 + 1 >= v242 )
              v250 = (unsigned __int64)(v242 + 1);
            v247 = v242 + 1 < v242 ? 0xC0000095 : 0;
            if ( v242 + 1 < v242 )
              goto LABEL_353;
            if ( v244 - 4 >= (unsigned int)v249 )
            {
              v251 = -1LL;
              if ( v250 + v249 >= v250 )
                v251 = v250 + v249;
              v247 = v250 + v249 < v250 ? 0xC0000095 : 0;
              if ( v250 + v249 < v250 )
                goto LABEL_353;
              v252 = -1;
              if ( (unsigned int)(v249 + 4) >= 4 )
                v252 = v249 + 4;
              v247 = (unsigned int)v249 >= 0xFFFFFFFC ? 0xC0000095 : 0;
              if ( (unsigned int)(v249 + 4) < 4 )
                goto LABEL_353;
              if ( v244 - v252 >= 4 )
              {
                v253 = *(unsigned int *)v251;
                v1573 = *(_DWORD *)v251;
                v254 = -1LL;
                if ( v251 + 4 >= v251 )
                  v254 = v251 + 4;
                v247 = v251 + 4 < v251 ? 0xC0000095 : 0;
                if ( v251 + 4 < v251 )
                  goto LABEL_353;
                v255 = v252 + 4;
                v256 = -1;
                if ( v252 + 4 >= v252 )
                  v256 = v252 + 4;
                v247 = v255 < v252 ? 0xC0000095 : 0;
                if ( v255 < v252 )
                  goto LABEL_353;
                if ( v244 - v256 >= (unsigned int)v253 )
                {
                  v257 = -1LL;
                  if ( v253 + v254 >= v254 )
                    v257 = v253 + v254;
                  v247 = v253 + v254 < v254 ? 0xC0000095 : 0;
                  if ( v253 + v254 < v254 )
                    goto LABEL_353;
                  v258 = v253 + v256;
                  v259 = -1;
                  if ( (unsigned int)v253 + v256 >= v256 )
                    v259 = v253 + v256;
                  v247 = v258 < v256 ? 0xC0000095 : 0;
                  if ( v258 < v256 )
                    goto LABEL_353;
                  if ( v244 - v259 >= 4 )
                  {
                    v260 = *(_DWORD *)v257;
                    v261 = -1LL;
                    LODWORD(v1570) = *(_DWORD *)v257;
                    if ( v257 + 4 >= v257 )
                      v261 = v257 + 4;
                    v247 = v257 + 4 < v257 ? 0xC0000095 : 0;
                    pcchLength = v261;
                    if ( v257 + 4 < v257 )
                      goto LABEL_353;
                    v262 = v259 + 4;
                    v263 = -1;
                    if ( v259 + 4 >= v259 )
                      v263 = v259 + 4;
                    v247 = v262 < v259 ? 0xC0000095 : 0;
                    if ( v262 < v259 )
                      goto LABEL_353;
                    if ( v244 - v263 >= v260 )
                    {
                      v264 = v260 + v263;
                      v265 = -1;
                      if ( v260 + v263 >= v263 )
                        v265 = v260 + v263;
                      v247 = v264 < v263 ? 0xC0000095 : 0;
                      if ( v264 < v263 )
                        goto LABEL_353;
                      if ( v244 == v265 && (unsigned int)v249 + v260 + (_DWORD)v253 + 12LL == v244 )
                      {
                        v266 = GetProcessHeap();
                        v267 = HeapAlloc(v266, 8u, 0x30uLL);
                        v268 = v267;
                        if ( !v267 )
                        {
                          v247 = -1073741801;
LABEL_418:
                          v118 = (size_t *)v1571;
                          v289 = 0LL;
                          if ( v247 < 0 )
                          {
                            v289 = (_QWORD *)v1571;
                            v118 = 0LL;
                          }
                          v1611 = (SIZE_T)v118;
                          if ( v289 )
                          {
                            v290 = (void *)v289[1];
                            if ( v290 )
                            {
                              v291 = GetProcessHeap();
                              HeapFree(v291, 0, v290);
                              v289[1] = 0LL;
                            }
                            v292 = (void *)v289[3];
                            if ( v292 )
                            {
                              v293 = GetProcessHeap();
                              HeapFree(v293, 0, v292);
                              v289[3] = 0LL;
                            }
                            v294 = (void *)v289[5];
                            if ( v294 )
                            {
                              v295 = GetProcessHeap();
                              HeapFree(v295, 0, v294);
                              v289[5] = 0LL;
                            }
                            v296 = GetProcessHeap();
                            HeapFree(v296, 0, v289);
                            v1611 = (SIZE_T)v118;
                          }
LABEL_354:
                          v10 = v247 | 0x10000000;
                          if ( v10 < 0 )
                            goto LABEL_502;
                          v1659 = 0LL;
                          v248 = 0;
                          v1747 = 0LL;
                          if ( !v118 || (v1571 = v118[1]) == 0 || (v297 = *(_DWORD *)v118) == 0 )
                          {
                            v10 = -805306355;
                            goto LABEL_502;
                          }
                          v1565 = 0;
                          v298 = v297 - 8LL;
                          v1587 = (void *)v298;
                          v299 = GetProcessHeap();
                          v1601 = HeapAlloc(v299, 0, v298);
                          v301 = (DirectUI *)v1601;
                          if ( v1601 )
                          {
                            v302 = (unsigned __int8 *)v1571;
                            i = (void *)0x7F1137FAB69605ELL;
                            LOBYTE(v300) = 0;
                            LOBYTE(v1566) = 0;
                            v303 = v1601;
                            v1593 = 0;
                            v304 = v298 & 7;
                            if ( (v298 & 7) != 0 )
                            {
                              v1582 = -1;
                              v305 = 0;
                              v1570 = 0LL;
                              v306 = 0;
                              v307 = 56;
                              do
                              {
                                v308 = (size_t)(v302 + 1);
                                v309 = *v302;
                                pcchLength = v308;
                                if ( v306 >= 4 )
                                  v305 |= v309 << v307;
                                else
                                  v248 |= v309 << (v307 - 32);
                                ++v306;
                                v307 -= 8;
                                v302 = (unsigned __int8 *)pcchLength;
                              }
                              while ( v306 < (int)v304 );
                              v1570 = __PAIR64__(v248, v305);
                              v248 ^= 0x92F65A5u;
                              v310 = v305 ^ 0x699A899C;
                              v1593 = v248;
                              v1582 = v305 ^ 0x699A899C;
                              v311 = 0;
                              if ( (v298 & 7) != 0 )
                              {
                                do
                                {
                                  if ( v311 >= 4 )
                                  {
                                    v310 = __ROL4__(v310, 8);
                                    v312 = v310;
                                  }
                                  else
                                  {
                                    v248 = __ROL4__(v248, 8);
                                    v312 = v248;
                                  }
                                  ++v311;
                                  *v303++ = v312;
                                }
                                while ( v311 < (int)v304 );
                                v248 = v1593;
                                v310 = v1582;
                              }
                              if ( v304 <= 4 )
                              {
                                v1582 = 0;
                                v313 = 0;
                                if ( v304 < 4 )
                                {
                                  v248 = v248 >> (8 * (4 - v304)) << (8 * (4 - v304));
                                  v1593 = v248;
                                }
                              }
                              else
                              {
                                v313 = v310 >> (8 * (8 - v304)) << (8 * (8 - v304));
                                v1582 = v313;
                              }
                            }
                            else
                            {
                              v1570 = 0xFFFFFFFFLL;
                              v313 = 0;
                              v1582 = 0;
                            }
                            v314 = v298 >> 3;
                            if ( v298 >> 3 )
                            {
                              v315 = HIDWORD(i);
                              v316 = v303 + 7;
                              v317 = v1570;
                              LODWORD(v300) = HIDWORD(v1570);
                              LODWORD(v1574) = HIWORD(HIDWORD(i));
                              v318 = HIWORD(HIDWORD(i));
                              v1572 = WORD2(i);
                              v1564 = 24670;
                              v1573 = WORD1(i);
                              v319 = v302 + 2;
                              do
                              {
                                v320 = v319[1] | ((*v319 | ((*(v319 - 1) | (*(v319 - 2) << 8)) << 8)) << 8);
                                v321 = v320 ^ v248;
                                v322 = v319[4] | ((v319[3] | (v319[2] << 8)) << 8);
                                v323 = v319[5];
                                pcchLength = (size_t)(v319 + 8);
                                v324 = v323 | (v322 << 8);
                                v325 = v321 ^ v324 ^ v313 ^ v315 ^ 0xAB69605E;
                                v326 = (__ROL4__(v325, 10) + v1572 * __ROL4__(v325 + 1419157410, 5)) ^ v321;
                                v327 = (WORD1(i) * __ROR4__(v326 + v315, 9) - __ROL4__(v326, 2)) ^ v325;
                                v328 = (v1564 * (v327 - v1572) - (v327 >> 13)) ^ v326;
                                v329 = (v318 * __ROL4__(v328 ^ WORD1(i), 6) - __ROL4__(v328, 2)) ^ v327;
                                v330 = (v315 - (v329 ^ 0xAB69605E)) ^ v328;
                                v331 = (v1573 * (v330 ^ v1572)) ^ __ROR4__(v330, 6) ^ v329;
                                v332 = (__ROL4__(v331, 2) + v1564 * __ROR4__(v331 + v315, 15)) ^ v330;
                                v333 = (v318 * __ROR4__(v332 + 1419157410, 14) - __ROL4__(v332, 8)) ^ v331;
                                v334 = __ROR4__(v333, 10) ^ (v1572 * __ROR4__(v333 ^ 0xAB69605E, 12)) ^ v332;
                                v335 = (v334 >> 10) ^ (WORD1(i) * (v318 ^ v334)) ^ v333;
                                v336 = (v318 * (v1564 + __ROR4__(~v335, 5))) ^ v334;
                                v337 = v335 ^ (v336 - v318) ^ 0xAB69605E;
                                v338 = ((v337 >> 2) + v1572 * __ROL4__(v318 ^ v337, 2)) ^ v336;
                                v339 = (__ROL4__(v338, 7) + WORD1(i) * __ROR4__(v338 - v315, 6)) ^ v337;
                                v340 = (v1564 * (v339 ^ v1572) + __ROR4__(v339, 9)) ^ v338;
                                v341 = (__ROL4__(v340, 7) + v318 * __ROL4__(v340 ^ WORD1(i), 5)) ^ v339;
                                v342 = v315 ^ v340 ^ v341 ^ 0xAB69605E;
                                v343 = (v1572 * (__ROR4__(v342, 3) - WORD1(i))) ^ v341;
                                v344 = (v1564 * __ROR4__(v343 - v315, 1) - __ROR4__(v343, 6)) ^ v342;
                                v345 = (__ROL4__(v344, 14) + v318 * __ROL4__(v344 - 1419157410, 3)) ^ v343;
                                v346 = (v1572 * __ROL4__(v345 - 1419157410, 15) - __ROR4__(v345, 14)) ^ v344;
                                v347 = (v346 >> 3) ^ (WORD1(i) * (v1564 ^ v346)) ^ v345;
                                v348 = __ROL4__(v347, 2);
                                v349 = __ROL4__(v315 ^ v347, 4);
                                v350 = v317 ^ v347;
                                v317 = v324;
                                v1582 = v350;
                                v351 = (unsigned int)v300 ^ v348 ^ (v1564 * v349);
                                v300 = (void *)v320;
                                v352 = v351 ^ v346;
                                v319 = (unsigned __int8 *)pcchLength;
                                v1593 = v352;
                                *(v316 - 4) = v352;
                                v1593 = __ROR4__(v1593, 8);
                                *v316 = v1582;
                                v316 += 8;
                                v1582 = __ROR4__(v1582, 8);
                                *(v316 - 13) = v1593;
                                v1593 = __ROR4__(v1593, 8);
                                *(v316 - 9) = v1582;
                                v1582 = __ROR4__(v1582, 8);
                                *(v316 - 14) = v1593;
                                v1593 = __ROR4__(v1593, 8);
                                *(v316 - 10) = v1582;
                                v1582 = __ROR4__(v1582, 8);
                                *(v316 - 15) = v1593;
                                *(v316 - 11) = v1582;
                                v248 = __ROR4__(v1593, 8);
                                v313 = __ROR4__(v1582, 8);
                                v1593 = v248;
                                v1582 = v313;
                                --v314;
                              }
                              while ( v314 );
                              LOBYTE(v300) = v1566;
                              v298 = (SIZE_T)v1587;
                              v2 = 0;
                              v301 = (DirectUI *)v1601;
                            }
                            for ( n = 0LL; n < v298; ++n )
                              LOBYTE(v300) = *((_BYTE *)v301 + n) ^ (unsigned __int8)v300;
                            if ( (unsigned __int8)v300 == *(_QWORD *)(v298 + v1571) )
                            {
                              v354 = v301;
                              v1659 = v301;
                              v1747 = v298;
                              v301 = 0LL;
                              v355 = v1565;
                            }
                            else
                            {
                              v354 = v1659;
                              v355 = -1073425151;
                            }
                            if ( v301 )
                            {
                              DirectUI::HFree(v301, v300);
                              v354 = v1659;
                            }
                            if ( v355 >= 0 )
                            {
                              v356 = v1747;
                              v10 = 0x10000000;
                              v1603 = v354;
                              v354 = 0LL;
                              v1635 = v1747;
                              v1659 = 0LL;
                              goto LABEL_463;
                            }
                          }
                          else
                          {
                            v354 = v1659;
                          }
                          v356 = v1635;
                          v10 = -805306367;
LABEL_463:
                          if ( v354 )
                          {
                            v357 = GetProcessHeap();
                            HeapFree(v357, 0, v354);
                            v356 = v1635;
                            v1659 = 0LL;
                          }
                          if ( v10 < 0 )
                            goto LABEL_501;
                          v1564 = 0;
                          dwBytes = (SIZE_T)v1603;
                          if ( v356 >= 4 )
                          {
                            v1573 = *(_DWORD *)v1603;
                            v359 = RtlULongLongAdd((unsigned __int64)v1603, 4LL, &dwBytes);
                            if ( v359 < 0 )
                              goto LABEL_500;
                            v359 = RtlUIntAdd(0, v358, &v1564);
                            if ( v359 < 0 )
                              goto LABEL_500;
                            if ( v360 - v1564 >= v361 )
                            {
                              v362 = *(unsigned int *)dwBytes;
                              v359 = RtlULongLongAdd(dwBytes, v361, &dwBytes);
                              if ( v359 < 0 )
                                goto LABEL_500;
                              v359 = RtlUIntAdd(v1564, v363, &v1564);
                              if ( v359 < 0 )
                                goto LABEL_500;
                              if ( v364 - v1564 >= (unsigned int)v362 )
                              {
                                v359 = RtlUIntAdd(v1564, v362, &v1564);
                                if ( v359 < 0 )
                                  goto LABEL_500;
                                v367 = (const void *)dwBytes;
                                if ( v366 + (unsigned __int64)v365 >= dwBytes + v362 && v365 + v366 - v362 - dwBytes < 8 )
                                {
                                  LODWORD(v1570) = 0;
                                  v368 = 0LL;
                                  v1571 = 0LL;
                                  v359 = 0;
                                  if ( !dwBytes )
                                  {
LABEL_489:
                                    if ( (_DWORD)v362 )
                                    {
                                      v376 = GetProcessHeap();
                                      v368 = HeapAlloc(v376, 8u, v362);
                                      v1571 = (size_t)v368;
                                      if ( !v368 )
                                      {
                                        v359 = -1073741801;
                                        goto LABEL_497;
                                      }
                                      v359 = 0;
                                    }
                                    if ( v367 )
                                    {
                                      memcpy_0(v368, v367, v362);
                                      v368 = (void *)v1571;
                                    }
                                    v1628 = v368;
                                    v1627 = __PAIR64__(v362, v1570);
LABEL_497:
                                    if ( v359 < 0 || v1573 == (_DWORD)v1627 )
                                      goto LABEL_500;
                                    goto LABEL_499;
                                  }
                                  v359 = RtlULongLongAdd(dwBytes, (unsigned int)v362, &pcchLength);
                                  if ( v359 < 0 )
                                    goto LABEL_497;
                                  v370 = pcchLength;
                                  if ( (unsigned __int64)v367 < pcchLength )
                                  {
                                    do
                                    {
                                      v359 = RtlULongLongAdd((unsigned __int64)v369, 4LL, &pcchLength);
                                      if ( v359 < 0 )
                                        goto LABEL_497;
                                      if ( pcchLength > v372 )
                                        goto LABEL_492;
                                      v373 = RtlUIntAdd(4u, *v371, (unsigned int *)&v1574);
                                      v359 = v373;
                                      if ( v373 >= 0 )
                                        v375 = v1574;
                                      v1703 = v375;
                                      if ( v373 < 0 )
                                        goto LABEL_497;
                                      v359 = RtlULongLongAdd(v374, v375, (unsigned __int64 *)&v1587);
                                      if ( v359 < 0 )
                                        goto LABEL_497;
                                      v369 = v1587;
                                      if ( (unsigned __int64)v1587 > v370 )
                                        goto LABEL_492;
                                      LODWORD(v1570) = v1570 + 1;
                                    }
                                    while ( (unsigned __int64)v1587 < v370 );
                                  }
                                  if ( v369 == (void *)v370 )
                                  {
                                    v368 = 0LL;
                                    goto LABEL_489;
                                  }
LABEL_492:
                                  v359 = -1073741811;
LABEL_500:
                                  v10 = v359 | 0x10000000;
LABEL_501:
                                  v118 = (size_t *)v1611;
                                  goto LABEL_502;
                                }
                              }
                            }
                          }
LABEL_499:
                          v359 = -1073741762;
                          goto LABEL_500;
                        }
                        if ( v250 )
                        {
                          v269 = v1574;
                          *(_DWORD *)v268 = v1574;
                          v270 = v269;
                          v271 = GetProcessHeap();
                          v272 = HeapAlloc(v271, 8u, (unsigned int)v270);
                          if ( !v272 )
                          {
LABEL_398:
                            v247 = -1073741801;
                            goto LABEL_410;
                          }
                          v268[1] = v272;
                          memcpy_0(v272, (const void *)v250, v270);
                        }
                        else
                        {
                          *v267 = 0;
                          *((_QWORD *)v267 + 1) = 0LL;
                        }
                        if ( v254 )
                        {
                          v273 = v1573;
                          *((_DWORD *)v268 + 4) = v1573;
                          v274 = v273;
                          v275 = GetProcessHeap();
                          v276 = HeapAlloc(v275, 8u, v274);
                          if ( !v276 )
                            goto LABEL_398;
                          v268[3] = v276;
                          memcpy_0(v276, (const void *)v254, v274);
                        }
                        else
                        {
                          *((_DWORD *)v268 + 4) = 0;
                          v268[3] = 0LL;
                        }
                        v277 = (const void *)pcchLength;
                        if ( pcchLength )
                        {
                          v278 = v1570;
                          *((_DWORD *)v268 + 8) = v1570;
                          v279 = v278;
                          v280 = GetProcessHeap();
                          v281 = HeapAlloc(v280, 8u, v279);
                          if ( !v281 )
                            goto LABEL_398;
                          v268[5] = v281;
                          memcpy_0(v281, v277, v279);
                        }
                        else
                        {
                          *((_DWORD *)v268 + 8) = 0;
                          v268[5] = 0LL;
                        }
                        v1571 = (size_t)v268;
                        v247 = 0;
                        v268 = 0LL;
LABEL_410:
                        if ( v268 )
                        {
                          v282 = (void *)v268[1];
                          if ( v282 )
                          {
                            v283 = GetProcessHeap();
                            HeapFree(v283, 0, v282);
                            v268[1] = 0LL;
                          }
                          v284 = (void *)v268[3];
                          if ( v284 )
                          {
                            v285 = GetProcessHeap();
                            HeapFree(v285, 0, v284);
                            v268[3] = 0LL;
                          }
                          v286 = (void *)v268[5];
                          if ( v286 )
                          {
                            v287 = GetProcessHeap();
                            HeapFree(v287, 0, v286);
                            v268[5] = 0LL;
                          }
                          v288 = GetProcessHeap();
                          HeapFree(v288, 0, v268);
                        }
                        goto LABEL_418;
                      }
                    }
                  }
                }
              }
            }
          }
          v247 = -1073741762;
LABEL_353:
          v118 = 0LL;
          goto LABEL_354;
        }
LABEL_195:
        if ( v10 < 0 )
          goto LABEL_529;
        goto LABEL_196;
      }
      v44 = (char *)v1581;
      v45 = 0;
      if ( v37 )
      {
        v46 = v1655;
        while ( 1 )
        {
          v47 = -1;
          v48 = *(_DWORD *)v44 + 4;
          if ( *(_DWORD *)v44 < 0xFFFFFFFC )
            v47 = *(_DWORD *)v44 + 4;
          v10 = *(_DWORD *)v44 >= 0xFFFFFFFC ? 0xC0000095 : 0;
          if ( v48 >= 4 )
            v46 = v47;
          v1655 = v46;
          if ( v48 < 4 )
            break;
          v49 = -1LL;
          v50 = &v44[v46];
          v51 = v44;
          if ( v50 >= v44 )
            v49 = (__int64)&v44[v46];
          v44 = (char *)v49;
          v10 = v50 < v51 ? 0xC0000095 : 0;
          if ( v50 < v51 )
            break;
          if ( ++v45 >= v37 )
          {
            v40 = v1570;
            goto LABEL_63;
          }
        }
      }
      else
      {
LABEL_63:
        v52 = -1LL;
        if ( v44 + 4 >= v44 )
          v52 = (__int64)(v44 + 4);
        v10 = v44 + 4 < v44 ? 0xC0000095 : 0;
        if ( v44 + 4 >= v44 )
        {
          if ( &v44[v40 + 4] > (char *)v1581 + HIDWORD(v1580) )
            goto LABEL_42;
          *(_DWORD *)v44 = v40;
          memcpy_0((void *)v52, v1587, v40);
          v37 = v1580 + 1;
          LODWORD(v1580) = v1580 + 1;
        }
      }
    }
    else
    {
      v10 = -1073741811;
    }
    v42 = HIDWORD(v1580);
    goto LABEL_70;
  }
  return 0LL;
}
