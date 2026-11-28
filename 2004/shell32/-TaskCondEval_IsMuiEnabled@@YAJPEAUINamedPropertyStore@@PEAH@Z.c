/*
 * XREFs of ?TaskCondEval_IsMuiEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1802D8760
 * Callers:
 *     <none>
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
 */

__int64 __fastcall TaskCondEval_IsMuiEnabled(struct INamedPropertyStore *a1, int *a2)
{
  int v2; // r14d
  int *v3; // rbx
  unsigned int v4; // eax
  void *v5; // r13
  HANDLE ProcessHeap; // rax
  _OWORD *v7; // r12
  int v8; // r15d
  _OWORD *v9; // rax
  HANDLE v10; // rax
  _QWORD *v11; // rax
  _QWORD *v12; // r13
  void *v13; // rsi
  HANDLE v14; // rax
  void *v15; // rsi
  HANDLE v16; // rax
  HANDLE v17; // rax
  void *v18; // rsi
  HANDLE v19; // rax
  void *v20; // r13
  _QWORD *v21; // r12
  HANDLE v22; // rax
  _OWORD *v23; // rax
  _OWORD *v24; // r15
  _OWORD *v25; // rcx
  HANDLE v26; // rax
  _QWORD *v27; // rax
  unsigned int v28; // r11d
  int v29; // eax
  unsigned int v30; // r11d
  int v31; // r9d
  int v32; // eax
  unsigned int v33; // r11d
  int v34; // r9d
  int v35; // eax
  int v36; // r9d
  unsigned int v37; // esi
  HANDLE v38; // rax
  LPVOID v39; // rax
  _DWORD *v40; // r9
  int v41; // r11d
  _DWORD *v42; // rax
  unsigned int v43; // r11d
  unsigned int v44; // r11d
  unsigned int v45; // r9d
  int v46; // r10d
  unsigned int v47; // r11d
  unsigned int v48; // eax
  unsigned int v49; // edx
  unsigned int v50; // eax
  unsigned int v51; // ecx
  unsigned int v52; // eax
  int v53; // edx
  unsigned int v54; // esi
  HANDLE v55; // rax
  _DWORD *v56; // rax
  size_t v57; // rdx
  unsigned int v58; // r10d
  unsigned int v59; // r11d
  unsigned __int64 v60; // r8
  unsigned int v61; // ecx
  unsigned int v62; // eax
  unsigned int v63; // ecx
  unsigned int v64; // eax
  unsigned int v65; // ecx
  unsigned int v66; // eax
  unsigned int v67; // r10d
  unsigned int v68; // r11d
  __int64 v69; // r8
  unsigned int v70; // r8d
  _DWORD *v71; // rdx
  unsigned int v72; // ecx
  unsigned int v73; // eax
  _DWORD *v74; // rdx
  unsigned int v75; // ecx
  unsigned int v76; // eax
  _DWORD *v77; // rdx
  unsigned int v78; // ecx
  unsigned int v79; // eax
  LPVOID v80; // r8
  unsigned int v81; // r12d
  size_t *v82; // r13
  unsigned int v83; // ecx
  unsigned int v84; // r15d
  unsigned int v85; // esi
  HANDLE v86; // rax
  _DWORD *v87; // rsi
  HANDLE v88; // rax
  int v89; // r15d
  size_t v90; // rsi
  HANDLE v91; // rax
  _BYTE *v92; // rax
  char *v93; // r12
  unsigned __int8 *v94; // r9
  unsigned __int8 v95; // dl
  size_t v96; // rcx
  _BYTE *v97; // r15
  int v98; // r11d
  unsigned int v99; // r10d
  unsigned int v100; // eax
  int v101; // r12d
  int v102; // r11d
  char v103; // r10
  int v104; // r8d
  int v105; // ecx
  unsigned int v106; // r11d
  unsigned int v107; // ecx
  int v108; // r8d
  int v109; // r12d
  char v110; // di
  _BYTE *v111; // r14
  size_t v112; // r15
  unsigned __int8 *v113; // rdx
  int v114; // edi
  int v115; // r12d
  int v116; // esi
  int v117; // r9d
  int v118; // r8d
  int v119; // eax
  int v120; // r9d
  int v121; // r8d
  int v122; // r11d
  int v123; // r10d
  int v124; // r11d
  int v125; // r10d
  int v126; // r11d
  unsigned int v127; // r10d
  int v128; // r11d
  int v129; // r10d
  int v130; // r11d
  int v131; // r10d
  unsigned int v132; // r11d
  int v133; // r10d
  unsigned int v134; // r11d
  unsigned int v135; // r10d
  int v136; // r11d
  int v137; // r10d
  int v138; // r11d
  int v139; // r10d
  int v140; // r11d
  int v141; // r10d
  int v142; // r11d
  int v143; // r10d
  unsigned int v144; // r11d
  int v145; // r10d
  int v146; // r11d
  int v147; // r10d
  int v148; // r11d
  unsigned int v149; // r11d
  int v150; // r10d
  int v151; // r11d
  int v152; // r10d
  int v153; // r11d
  int v154; // r10d
  int v155; // r11d
  unsigned int v156; // r15d
  HANDLE v157; // rax
  _DWORD *v158; // rax
  _DWORD *v159; // rsi
  HANDLE v160; // rax
  void *v161; // rax
  HANDLE v162; // rax
  _OWORD *v163; // rax
  HANDLE v164; // rax
  _QWORD *v165; // rax
  void *v166; // r12
  HANDLE v167; // rax
  void *v168; // r12
  HANDLE v169; // rax
  void *v170; // r12
  HANDLE v171; // rax
  HANDLE v172; // rax
  void *v173; // rsi
  HANDLE v174; // rax
  void *v175; // rsi
  HANDLE v176; // rax
  void *v177; // rsi
  HANDLE v178; // rax
  void *v179; // rsi
  HANDLE v180; // rax
  HANDLE v181; // rax
  const void **v182; // r12
  int v183; // r15d
  unsigned int v184; // eax
  unsigned int v185; // esi
  HANDLE v186; // rax
  _DWORD *v187; // rsi
  void *v188; // rcx
  void *v189; // rcx
  HANDLE v190; // rax
  int v191; // esi
  int v192; // r12d
  int v193; // eax
  int v194; // ecx
  unsigned int v195; // r10d
  unsigned int v196; // eax
  int v197; // eax
  unsigned int v198; // r9d
  unsigned int *v199; // rcx
  unsigned int v200; // r13d
  unsigned int v201; // r10d
  int v202; // r11d
  int v203; // r11d
  void *v204; // rax
  void *v205; // rcx
  int v206; // r9d
  unsigned int v207; // r11d
  int v208; // r10d
  int v209; // r10d
  void *v210; // rax
  unsigned int v211; // eax
  unsigned int v212; // esi
  HANDLE v213; // rax
  unsigned int *v214; // rax
  unsigned int *v215; // rsi
  signed int v216; // eax
  unsigned int v217; // edx
  FARPROC v218; // rax
  int v219; // eax
  int v220; // r15d
  SIZE_T v221; // r13
  unsigned int *v222; // rcx
  unsigned int *v223; // r9
  SIZE_T v224; // r15
  unsigned int *v225; // rcx
  unsigned int v226; // r9d
  unsigned int *v227; // r10
  unsigned int v228; // r8d
  SIZE_T v229; // r12
  unsigned int v230; // ecx
  HANDLE v231; // rax
  _QWORD *v232; // rsi
  HANDLE v233; // rax
  void *v234; // rax
  char *v235; // r13
  HANDLE v236; // rax
  void *v237; // rax
  void *v238; // r15
  HANDLE v239; // rax
  void *v240; // rax
  void *v241; // r12
  HANDLE v242; // rax
  void *v243; // r12
  HANDLE v244; // rax
  void *v245; // r12
  HANDLE v246; // rax
  HANDLE v247; // rax
  _QWORD *v248; // rsi
  void *v249; // r12
  HANDLE v250; // rax
  void *v251; // r12
  HANDLE v252; // rax
  void *v253; // r12
  HANDLE v254; // rax
  HANDLE v255; // rax
  DirectUI *v256; // rsi
  unsigned int v257; // r12d
  __int64 v258; // r15
  SIZE_T v259; // r15
  HANDLE v260; // rax
  void *v261; // rax
  void *v262; // rdx
  DirectUI *v263; // r13
  unsigned __int8 *v264; // r9
  _BYTE *v265; // r10
  int v266; // r11d
  unsigned int v267; // r8d
  char v268; // r10
  int v269; // eax
  int v270; // ecx
  unsigned int v271; // esi
  unsigned int v272; // ecx
  int v273; // eax
  int v274; // ebx
  char v275; // di
  _BYTE *v276; // r15
  int v277; // r13d
  unsigned __int8 *v278; // r14
  size_t v279; // rbx
  int v280; // r12d
  int v281; // ecx
  int v282; // r10d
  int v283; // r9d
  int v284; // eax
  unsigned int v285; // r10d
  int v286; // r11d
  int v287; // r9d
  unsigned int v288; // r8d
  int v289; // r11d
  unsigned int v290; // r8d
  int v291; // r11d
  int v292; // r8d
  unsigned int v293; // r11d
  int v294; // r8d
  int v295; // r11d
  int v296; // r8d
  unsigned int v297; // r11d
  int v298; // r8d
  int v299; // r11d
  unsigned int v300; // esi
  int v301; // r11d
  int v302; // esi
  int v303; // r11d
  int v304; // esi
  unsigned int v305; // r11d
  int v306; // esi
  int v307; // r11d
  int v308; // esi
  unsigned int v309; // r11d
  int v310; // ecx
  int v311; // esi
  int v312; // ecx
  int v313; // r11d
  int v314; // r11d
  int v315; // esi
  int v316; // r11d
  int v317; // esi
  int v318; // r11d
  int v319; // esi
  SIZE_T m; // rax
  int v321; // r15d
  HANDLE v322; // rax
  int v323; // r10d
  int v324; // r15d
  unsigned int v325; // r10d
  SIZE_T v326; // r13
  int v327; // r10d
  __int64 v328; // r9
  void *v329; // rsi
  void *v330; // rax
  LPVOID v331; // r9
  size_t v332; // r11
  int *v333; // r9
  size_t v334; // r11
  int v335; // eax
  unsigned __int64 v336; // r9
  unsigned int v337; // r10d
  HANDLE v338; // rax
  void *v339; // rsi
  HANDLE v340; // rax
  _QWORD *v341; // r12
  void *v342; // rsi
  HANDLE v343; // rax
  void *v344; // rsi
  HANDLE v345; // rax
  void *v346; // rsi
  HANDLE v347; // rax
  HANDLE v348; // rax
  void *v349; // rsi
  HANDLE v350; // rax
  void *v351; // rsi
  HANDLE v352; // rax
  void *v353; // rsi
  HANDLE v354; // rax
  void *v355; // rsi
  HANDLE v356; // rax
  void *v357; // rsi
  HANDLE v358; // rax
  HANDLE v359; // rax
  void *v360; // rsi
  HANDLE v361; // rax
  int v362; // r9d
  int *v363; // rax
  int v364; // r9d
  void *v365; // rcx
  unsigned int v366; // r11d
  int v367; // r10d
  int v368; // r10d
  _QWORD *v369; // rax
  void *v370; // rcx
  unsigned int v371; // r11d
  int v372; // r10d
  int v373; // r10d
  _DWORD *v374; // rax
  void *v375; // rcx
  unsigned int v376; // r11d
  int v377; // r10d
  int v378; // r10d
  void *v379; // rax
  void *v380; // rcx
  unsigned int v381; // r11d
  int v382; // r10d
  int v383; // r10d
  _DWORD *v384; // rax
  unsigned int *v385; // rcx
  unsigned int v386; // esi
  int v387; // r9d
  int v388; // r11d
  int v389; // r10d
  int v390; // r10d
  _DWORD *v391; // rax
  int v392; // ecx
  int *v393; // r9
  unsigned __int64 v394; // r9
  int v395; // r10d
  unsigned int v396; // r11d
  _DWORD *v397; // r9
  _OWORD *v398; // rcx
  __int64 v399; // rdx
  unsigned int v400; // r11d
  unsigned int v401; // r9d
  int *v402; // r10
  unsigned __int64 v403; // r10
  unsigned int v404; // r9d
  int v405; // r11d
  _DWORD *v406; // r10
  _QWORD *v407; // rcx
  unsigned int v408; // r11d
  void *v409; // rsi
  HANDLE v410; // rax
  void *v411; // rsi
  HANDLE v412; // rax
  HANDLE v413; // rax
  HANDLE v414; // rax
  SIZE_T v415; // rdx
  size_t v416; // rsi
  unsigned int v417; // ebx
  int *v418; // r10
  unsigned __int64 v419; // r10
  unsigned int v420; // r9d
  int v421; // r11d
  _DWORD *v422; // r10
  _QWORD *v423; // rax
  unsigned int v424; // ecx
  unsigned int v425; // r9d
  unsigned __int8 *v426; // r15
  unsigned int v427; // r12d
  SIZE_T *v428; // r13
  int v429; // esi
  unsigned int v430; // eax
  unsigned int v431; // esi
  HANDLE v432; // rax
  _DWORD *v433; // r15
  unsigned int v434; // r11d
  SIZE_T v435; // rcx
  HANDLE v436; // rax
  int v437; // esi
  int v438; // esi
  unsigned __int64 v439; // rsi
  _BYTE *v440; // rax
  char *v441; // r12
  unsigned __int8 v442; // dl
  unsigned __int64 v443; // rcx
  unsigned __int8 *v444; // r9
  _BYTE *v445; // r15
  int v446; // r11d
  unsigned int v447; // r10d
  unsigned int v448; // eax
  int v449; // r12d
  int v450; // r11d
  char v451; // r10
  int v452; // r8d
  int v453; // ecx
  unsigned int v454; // r11d
  unsigned int v455; // ecx
  int v456; // r8d
  int v457; // r12d
  char v458; // di
  _BYTE *v459; // rdx
  size_t v460; // r15
  unsigned __int8 *v461; // rcx
  int v462; // edi
  int v463; // r12d
  int v464; // r14d
  unsigned int v465; // r13d
  int v466; // r9d
  int v467; // r8d
  int v468; // r11d
  int v469; // r10d
  int v470; // r11d
  int v471; // r10d
  int v472; // r11d
  unsigned int v473; // r10d
  int v474; // r11d
  int v475; // r10d
  int v476; // r11d
  int v477; // r10d
  int v478; // r11d
  int v479; // r10d
  unsigned int v480; // r11d
  unsigned int v481; // r10d
  int v482; // r11d
  int v483; // r10d
  int v484; // r11d
  int v485; // r10d
  int v486; // r11d
  int v487; // r10d
  int v488; // r11d
  int v489; // r10d
  unsigned int v490; // r11d
  int v491; // r10d
  int v492; // r11d
  int v493; // r10d
  int v494; // r11d
  int v495; // r10d
  int v496; // r11d
  int v497; // r10d
  int v498; // r11d
  int v499; // r10d
  int v500; // r11d
  unsigned int v501; // esi
  HANDLE v502; // rax
  _DWORD *v503; // rax
  _DWORD *v504; // r15
  HANDLE v505; // rax
  void *v506; // rax
  HANDLE v507; // rax
  _OWORD *v508; // rax
  HANDLE v509; // rax
  _QWORD *v510; // rax
  void *v511; // r12
  HANDLE v512; // rax
  void *v513; // r12
  HANDLE v514; // rax
  void *v515; // r12
  HANDLE v516; // rax
  HANDLE v517; // rax
  void *v518; // r15
  HANDLE v519; // rax
  void *v520; // r15
  HANDLE v521; // rax
  void *v522; // r15
  HANDLE v523; // rax
  void *v524; // r15
  HANDLE v525; // rax
  HANDLE v526; // rax
  const void **v527; // r15
  int v528; // esi
  unsigned int v529; // eax
  unsigned int v530; // esi
  HANDLE v531; // rax
  _DWORD *v532; // r12
  void *v533; // rcx
  void *v534; // rcx
  HANDLE v535; // rax
  int v536; // r15d
  int v537; // eax
  int v538; // ecx
  unsigned int v539; // eax
  int v540; // eax
  unsigned int v541; // r9d
  unsigned int *v542; // rcx
  unsigned int v543; // r12d
  int v544; // r10d
  int v545; // r10d
  void *v546; // rax
  unsigned int *v547; // rcx
  unsigned int v548; // r12d
  int v549; // r9d
  int v550; // r10d
  int v551; // r10d
  void *v552; // rax
  int v553; // r11d
  unsigned int v554; // eax
  unsigned int v555; // esi
  HANDLE v556; // rax
  unsigned int *v557; // rax
  unsigned int *v558; // r15
  signed int v559; // eax
  unsigned int v560; // edx
  FARPROC v561; // rax
  int v562; // eax
  int v563; // esi
  SIZE_T v564; // r13
  unsigned int *v565; // rcx
  unsigned int *v566; // r9
  SIZE_T v567; // rsi
  unsigned int *v568; // rcx
  unsigned int v569; // r9d
  unsigned int *v570; // r10
  unsigned int v571; // r8d
  SIZE_T v572; // r12
  unsigned int v573; // ecx
  HANDLE v574; // rax
  _QWORD *v575; // r15
  HANDLE v576; // rax
  void *v577; // rax
  char *v578; // r13
  HANDLE v579; // rax
  void *v580; // rax
  void *v581; // rsi
  HANDLE v582; // rax
  void *v583; // rax
  void *v584; // r12
  HANDLE v585; // rax
  void *v586; // r12
  HANDLE v587; // rax
  void *v588; // r12
  HANDLE v589; // rax
  HANDLE v590; // rax
  _QWORD *v591; // r15
  void *v592; // r12
  HANDLE v593; // rax
  void *v594; // r12
  HANDLE v595; // rax
  void *v596; // r12
  HANDLE v597; // rax
  HANDLE v598; // rax
  unsigned int v599; // r12d
  unsigned int v600; // eax
  unsigned __int64 v601; // rsi
  _BYTE *v602; // rax
  void *v603; // rdx
  DirectUI *v604; // r13
  unsigned __int8 *v605; // r9
  _BYTE *v606; // r15
  int v607; // r11d
  unsigned int v608; // r8d
  char v609; // r10
  int v610; // ebx
  int v611; // eax
  int v612; // ecx
  unsigned int v613; // r10d
  unsigned int v614; // r11d
  int v615; // eax
  int v616; // ecx
  int v617; // ebx
  char v618; // di
  _BYTE *v619; // rsi
  size_t v620; // r15
  unsigned __int8 *v621; // r14
  int v622; // ebx
  int v623; // r12d
  unsigned int v624; // r13d
  int v625; // r9d
  int v626; // r8d
  int v627; // eax
  int v628; // r9d
  int v629; // r10d
  int v630; // r8d
  int v631; // r11d
  int v632; // r10d
  unsigned int v633; // r11d
  int v634; // r10d
  int v635; // r11d
  unsigned int v636; // r10d
  int v637; // r11d
  int v638; // r10d
  int v639; // r11d
  unsigned int v640; // r10d
  int v641; // r11d
  int v642; // r10d
  unsigned int v643; // r11d
  int v644; // r10d
  int v645; // r11d
  int v646; // r10d
  int v647; // r11d
  int v648; // r10d
  int v649; // r11d
  int v650; // r10d
  int v651; // r11d
  unsigned int v652; // r10d
  int v653; // r11d
  unsigned int v654; // ecx
  int v655; // eax
  int v656; // r11d
  int v657; // ecx
  int v658; // r10d
  int v659; // r10d
  int v660; // r11d
  int v661; // r10d
  int v662; // r11d
  int v663; // r10d
  int v664; // r11d
  unsigned __int64 k; // rax
  DirectUI *v666; // r15
  int v667; // esi
  HANDLE v668; // rax
  int v669; // esi
  int v670; // r11d
  unsigned int v671; // r11d
  int v672; // r11d
  unsigned int v673; // r10d
  __int64 v674; // r9
  __int64 v675; // r10
  const void *v676; // r15
  SIZE_T v677; // r13
  void *v678; // r12
  SIZE_T v679; // r9
  SIZE_T v680; // r11
  int *v681; // r9
  size_t v682; // r11
  int v683; // eax
  unsigned __int64 v684; // r9
  unsigned int v685; // r10d
  HANDLE v686; // rax
  void *v687; // r12
  HANDLE v688; // rax
  _QWORD *v689; // r15
  void *v690; // r12
  HANDLE v691; // rax
  void *v692; // r12
  HANDLE v693; // rax
  void *v694; // r12
  HANDLE v695; // rax
  HANDLE v696; // rax
  void *v697; // r15
  HANDLE v698; // rax
  void *v699; // r15
  HANDLE v700; // rax
  void *v701; // r15
  HANDLE v702; // rax
  void *v703; // r15
  HANDLE v704; // rax
  void *v705; // r15
  HANDLE v706; // rax
  HANDLE v707; // rax
  void *v708; // r15
  HANDLE v709; // rax
  unsigned int *v710; // rsi
  int v711; // r9d
  unsigned int v712; // r10d
  __int64 v713; // r11
  int *v714; // rax
  int v715; // r9d
  int v716; // r9d
  _QWORD *v717; // rax
  void *v718; // r13
  HANDLE v719; // rax
  _OWORD *v720; // r12
  _OWORD *v721; // rax
  HANDLE v722; // rax
  _QWORD *v723; // rax
  _QWORD *v724; // r13
  void *v725; // rsi
  HANDLE v726; // rax
  void *v727; // rsi
  HANDLE v728; // rax
  HANDLE v729; // rax
  void *v730; // rsi
  HANDLE v731; // rax
  void *v732; // r13
  void *v733; // rsi
  HANDLE v734; // rax
  _OWORD *v735; // rax
  _OWORD *v736; // r12
  _OWORD *v737; // rcx
  HANDLE v738; // rax
  _QWORD *v739; // rax
  _QWORD *v740; // r13
  unsigned int v741; // r11d
  int v742; // eax
  unsigned int v743; // r11d
  int v744; // r9d
  int v745; // eax
  unsigned int v746; // r11d
  int v747; // r9d
  int v748; // eax
  int v749; // r9d
  unsigned int v750; // esi
  HANDLE v751; // rax
  LPVOID v752; // rax
  _DWORD *v753; // r9
  int v754; // r11d
  _DWORD *v755; // rax
  unsigned int v756; // r11d
  unsigned int v757; // r11d
  unsigned int v758; // r9d
  int v759; // eax
  int v760; // r10d
  int v761; // eax
  int v762; // eax
  int v763; // r10d
  int v764; // eax
  int v765; // r11d
  int v766; // eax
  int v767; // r10d
  int v768; // eax
  int v769; // r11d
  int v770; // eax
  int v771; // r10d
  int v772; // eax
  size_t v773; // rdx
  int v774; // r11d
  int v775; // eax
  int v776; // r10d
  int v777; // eax
  int v778; // r11d
  int v779; // eax
  int v780; // r10d
  int v781; // eax
  int v782; // r11d
  int v783; // eax
  int v784; // r10d
  int v785; // eax
  int v786; // r11d
  unsigned int v787; // esi
  HANDLE v788; // rax
  LPVOID v789; // rax
  _DWORD *v790; // r9
  _DWORD *v791; // rax
  unsigned int v792; // eax
  int v793; // eax
  int v794; // edx
  int *v795; // r9
  int v796; // eax
  unsigned __int64 v797; // r9
  unsigned int v798; // r10d
  int v799; // r11d
  _DWORD *v800; // r9
  _OWORD *v801; // rax
  int v802; // eax
  int v803; // edx
  int *v804; // r9
  int v805; // eax
  unsigned __int64 v806; // r9
  unsigned int v807; // r10d
  int v808; // r11d
  _DWORD *v809; // r9
  _QWORD *v810; // rax
  int v811; // eax
  size_t v812; // rdx
  int *v813; // r9
  int v814; // eax
  unsigned __int64 v815; // r9
  unsigned int v816; // r10d
  int v817; // r11d
  _DWORD *v818; // r9
  _QWORD *v819; // rax
  int v820; // eax
  int v821; // edx
  int v822; // esi
  int *v823; // r9
  int v824; // eax
  unsigned __int64 v825; // r9
  unsigned int v826; // r10d
  _DWORD *v827; // r9
  __int64 v828; // r11
  void *v829; // rcx
  int v830; // eax
  int v831; // edx
  int *v832; // r9
  int v833; // eax
  unsigned __int64 v834; // r9
  unsigned int v835; // r10d
  int v836; // r11d
  _DWORD *v837; // r9
  _DWORD *v838; // rax
  int v839; // esi
  int v840; // eax
  int v841; // edx
  int *v842; // r9
  int v843; // eax
  unsigned __int64 v844; // r9
  unsigned int v845; // r10d
  int v846; // r11d
  _DWORD *v847; // r9
  _DWORD *v848; // rax
  int v849; // eax
  unsigned int v850; // ecx
  int v851; // r10d
  int v852; // eax
  unsigned int v853; // r10d
  int v854; // r9d
  int v855; // eax
  int v856; // r9d
  int v857; // eax
  int v858; // r9d
  int v859; // eax
  int v860; // r9d
  int v861; // eax
  int v862; // r9d
  int v863; // eax
  unsigned int v864; // r12d
  SIZE_T *v865; // r13
  LPVOID v866; // r9
  int v867; // r15d
  unsigned int v868; // eax
  unsigned int v869; // esi
  HANDLE v870; // rax
  _DWORD *v871; // rsi
  SIZE_T v872; // rcx
  HANDLE v873; // rax
  int v874; // r15d
  SIZE_T v875; // rsi
  _BYTE *v876; // rax
  char *v877; // r12
  unsigned __int8 *v878; // r9
  unsigned __int8 v879; // dl
  SIZE_T v880; // rcx
  _BYTE *v881; // r15
  int v882; // r11d
  unsigned int v883; // r10d
  unsigned int v884; // eax
  int v885; // r12d
  int v886; // r11d
  char v887; // r10
  int v888; // r8d
  int v889; // ecx
  unsigned int v890; // r11d
  unsigned int v891; // ecx
  int v892; // r8d
  int v893; // r12d
  char v894; // di
  _BYTE *v895; // r14
  char *v896; // r15
  unsigned __int8 *v897; // rdx
  int v898; // edi
  int v899; // r12d
  int v900; // esi
  int v901; // r9d
  int v902; // r8d
  int v903; // eax
  int v904; // r9d
  int v905; // r8d
  int v906; // r11d
  int v907; // r10d
  int v908; // r11d
  int v909; // r10d
  int v910; // r11d
  unsigned int v911; // r10d
  int v912; // r11d
  int v913; // r10d
  int v914; // r11d
  int v915; // r10d
  int v916; // r11d
  int v917; // r10d
  unsigned int v918; // r11d
  unsigned int v919; // r10d
  int v920; // r11d
  int v921; // r10d
  int v922; // r11d
  int v923; // r10d
  int v924; // r11d
  int v925; // r10d
  int v926; // r11d
  int v927; // r10d
  unsigned int v928; // r11d
  int v929; // r10d
  unsigned int v930; // r11d
  int v931; // r10d
  int v932; // r11d
  int v933; // r11d
  int v934; // r10d
  int v935; // r11d
  int v936; // r10d
  int v937; // r11d
  int v938; // r10d
  int v939; // r11d
  unsigned int v940; // r15d
  HANDLE v941; // rax
  _DWORD *v942; // rax
  _DWORD *v943; // rsi
  HANDLE v944; // rax
  void *v945; // rax
  HANDLE v946; // rax
  _OWORD *v947; // rax
  HANDLE v948; // rax
  _QWORD *v949; // rax
  void *v950; // r12
  HANDLE v951; // rax
  void *v952; // r12
  HANDLE v953; // rax
  void *v954; // r12
  HANDLE v955; // rax
  HANDLE v956; // rax
  void *v957; // rsi
  HANDLE v958; // rax
  void *v959; // rsi
  HANDLE v960; // rax
  void *v961; // rsi
  HANDLE v962; // rax
  void *v963; // rsi
  HANDLE v964; // rax
  HANDLE v965; // rax
  const void **v966; // r12
  int v967; // r15d
  unsigned int v968; // eax
  unsigned int v969; // esi
  HANDLE v970; // rax
  _DWORD *v971; // rsi
  void *v972; // rcx
  void *v973; // rcx
  HANDLE v974; // rax
  int v975; // esi
  int v976; // eax
  int v977; // ecx
  unsigned int v978; // eax
  int v979; // eax
  unsigned int v980; // r9d
  unsigned int *v981; // rcx
  unsigned int v982; // r12d
  int v983; // r10d
  int v984; // r10d
  void *v985; // rax
  unsigned int *v986; // rcx
  unsigned int v987; // r12d
  int v988; // r9d
  int v989; // r10d
  int v990; // r10d
  void *v991; // rax
  int v992; // r11d
  unsigned int v993; // eax
  unsigned int v994; // esi
  HANDLE v995; // rax
  unsigned int *v996; // rax
  unsigned int *v997; // rsi
  signed int v998; // eax
  unsigned int v999; // edx
  FARPROC v1000; // rax
  int v1001; // eax
  int v1002; // r15d
  SIZE_T v1003; // r13
  unsigned int *v1004; // rcx
  unsigned int *v1005; // r9
  SIZE_T v1006; // r15
  unsigned int *v1007; // rcx
  unsigned int v1008; // r9d
  unsigned int *v1009; // r10
  unsigned int v1010; // r8d
  SIZE_T v1011; // r12
  unsigned int v1012; // ecx
  HANDLE v1013; // rax
  _QWORD *v1014; // rsi
  HANDLE v1015; // rax
  void *v1016; // rax
  char *v1017; // r13
  HANDLE v1018; // rax
  void *v1019; // rax
  void *v1020; // r15
  HANDLE v1021; // rax
  void *v1022; // rax
  void *v1023; // r12
  HANDLE v1024; // rax
  void *v1025; // r12
  HANDLE v1026; // rax
  void *v1027; // r12
  HANDLE v1028; // rax
  HANDLE v1029; // rax
  _QWORD *v1030; // rsi
  void *v1031; // r12
  HANDLE v1032; // rax
  void *v1033; // r12
  HANDLE v1034; // rax
  void *v1035; // r12
  HANDLE v1036; // rax
  HANDLE v1037; // rax
  DirectUI *v1038; // rsi
  unsigned int v1039; // r12d
  __int64 v1040; // r15
  unsigned __int64 v1041; // r15
  void *v1042; // rax
  void *v1043; // rdx
  DirectUI *v1044; // r13
  unsigned __int8 *v1045; // r9
  _BYTE *v1046; // rsi
  int v1047; // r11d
  unsigned int v1048; // r8d
  char v1049; // r10
  int v1050; // ebx
  int v1051; // eax
  int v1052; // ecx
  unsigned int v1053; // r10d
  unsigned int v1054; // r11d
  int v1055; // eax
  int v1056; // ecx
  int v1057; // ebx
  char v1058; // di
  _BYTE *v1059; // r15
  char *v1060; // rsi
  unsigned __int8 *v1061; // r14
  int v1062; // ebx
  int v1063; // r12d
  unsigned int v1064; // r13d
  int v1065; // r9d
  int v1066; // r8d
  int v1067; // eax
  int v1068; // r9d
  int v1069; // r10d
  int v1070; // r8d
  int v1071; // r11d
  int v1072; // r10d
  unsigned int v1073; // r11d
  int v1074; // r10d
  int v1075; // r11d
  unsigned int v1076; // r10d
  int v1077; // r11d
  int v1078; // r10d
  int v1079; // r11d
  unsigned int v1080; // r10d
  int v1081; // r11d
  int v1082; // r10d
  unsigned int v1083; // r11d
  int v1084; // r10d
  int v1085; // r11d
  int v1086; // r10d
  int v1087; // r11d
  int v1088; // r10d
  int v1089; // r11d
  int v1090; // r10d
  int v1091; // r11d
  unsigned int v1092; // r10d
  int v1093; // r11d
  unsigned int v1094; // ecx
  int v1095; // eax
  int v1096; // r11d
  int v1097; // ecx
  int v1098; // r10d
  int v1099; // r10d
  int v1100; // r11d
  int v1101; // r10d
  int v1102; // r11d
  int v1103; // r10d
  int v1104; // r11d
  unsigned __int64 j; // rax
  int v1106; // r15d
  HANDLE v1107; // rax
  int v1108; // r11d
  int v1109; // r15d
  unsigned int v1110; // r11d
  int v1111; // r11d
  unsigned int v1112; // r10d
  __int64 v1113; // r9
  __int64 v1114; // r10
  const void *v1115; // rsi
  SIZE_T v1116; // r13
  void *v1117; // r12
  void *v1118; // r9
  LPVOID v1119; // r11
  int *v1120; // r9
  unsigned __int64 v1121; // r11
  int v1122; // eax
  unsigned __int64 v1123; // r9
  unsigned int v1124; // r10d
  HANDLE v1125; // rax
  void *v1126; // rsi
  HANDLE v1127; // rax
  _QWORD *v1128; // r12
  void *v1129; // rsi
  HANDLE v1130; // rax
  void *v1131; // rsi
  HANDLE v1132; // rax
  void *v1133; // rsi
  HANDLE v1134; // rax
  HANDLE v1135; // rax
  void *v1136; // rsi
  HANDLE v1137; // rax
  void *v1138; // rsi
  HANDLE v1139; // rax
  void *v1140; // rsi
  HANDLE v1141; // rax
  void *v1142; // rsi
  HANDLE v1143; // rax
  void *v1144; // rsi
  HANDLE v1145; // rax
  HANDLE v1146; // rax
  void *v1147; // rsi
  HANDLE v1148; // rax
  int v1149; // r9d
  int *v1150; // rax
  int v1151; // r9d
  void *v1152; // rcx
  unsigned int v1153; // r11d
  int v1154; // r10d
  int v1155; // r10d
  _QWORD *v1156; // rax
  void *v1157; // rcx
  unsigned int v1158; // r11d
  int v1159; // r10d
  int v1160; // r10d
  _DWORD *v1161; // rax
  void *v1162; // rcx
  unsigned int v1163; // r11d
  int v1164; // r10d
  int v1165; // r11d
  void *v1166; // rsi
  unsigned int *v1167; // rcx
  unsigned int v1168; // r12d
  int v1169; // r10d
  int v1170; // r10d
  unsigned int *v1171; // rax
  unsigned int v1172; // r12d
  unsigned int *v1173; // rcx
  unsigned int v1174; // r13d
  int v1175; // r9d
  unsigned int v1176; // r11d
  int v1177; // r10d
  int v1178; // r10d
  _DWORD *v1179; // rax
  int v1180; // ecx
  int *v1181; // r9
  unsigned __int64 v1182; // r9
  int v1183; // r10d
  unsigned int v1184; // r11d
  _DWORD *v1185; // r9
  _OWORD *v1186; // rcx
  __int64 v1187; // rdx
  unsigned int v1188; // r11d
  unsigned int v1189; // r9d
  int *v1190; // r10
  unsigned __int64 v1191; // r10
  unsigned int v1192; // r9d
  int v1193; // r11d
  _DWORD *v1194; // r10
  _QWORD *v1195; // rcx
  unsigned int v1196; // r11d
  void *v1197; // rbx
  HANDLE v1198; // rax
  void *v1199; // rbx
  HANDLE v1200; // rax
  HANDLE v1201; // rax
  HANDLE v1202; // rax
  int *v1203; // r10
  unsigned __int64 v1204; // r10
  unsigned int v1205; // r9d
  int v1206; // r11d
  _DWORD *v1207; // r10
  _QWORD *v1208; // rax
  unsigned int v1209; // ecx
  unsigned int v1210; // r9d
  SIZE_T *v1211; // r13
  int v1212; // esi
  unsigned int v1213; // r9d
  _DWORD *v1214; // r10
  unsigned int v1215; // eax
  unsigned int v1216; // esi
  HANDLE v1217; // rax
  _DWORD *v1218; // r12
  unsigned int v1219; // r11d
  SIZE_T v1220; // rcx
  HANDLE v1221; // rax
  int v1222; // esi
  _QWORD *v1223; // r12
  int v1224; // esi
  unsigned __int64 v1225; // rsi
  char *v1226; // rax
  unsigned __int8 *v1227; // r9
  unsigned __int8 v1228; // dl
  unsigned __int64 v1229; // rcx
  char *v1230; // rcx
  int v1231; // r11d
  unsigned int v1232; // r10d
  unsigned int v1233; // eax
  int v1234; // r11d
  char v1235; // r10
  int v1236; // edi
  int v1237; // r8d
  int v1238; // ecx
  unsigned int v1239; // r11d
  unsigned int v1240; // ecx
  unsigned int v1241; // r8d
  _BYTE *v1242; // rdi
  int v1243; // ebx
  char v1244; // r13
  _BYTE *v1245; // rdx
  char *v1246; // rdi
  unsigned __int8 *v1247; // r15
  int v1248; // r13d
  int v1249; // r12d
  int v1250; // r14d
  int v1251; // r9d
  int v1252; // r8d
  int v1253; // eax
  int v1254; // r9d
  int v1255; // r8d
  int v1256; // r11d
  int v1257; // r10d
  int v1258; // r11d
  int v1259; // r10d
  int v1260; // r11d
  unsigned int v1261; // r10d
  int v1262; // r11d
  int v1263; // r10d
  int v1264; // r11d
  int v1265; // r10d
  int v1266; // r11d
  int v1267; // r10d
  unsigned int v1268; // r11d
  unsigned int v1269; // r10d
  int v1270; // r11d
  int v1271; // r10d
  int v1272; // r11d
  unsigned int v1273; // r10d
  int v1274; // r11d
  int v1275; // r10d
  int v1276; // r11d
  int v1277; // r10d
  unsigned int v1278; // r11d
  int v1279; // r10d
  int v1280; // r11d
  int v1281; // r10d
  unsigned int v1282; // r11d
  int v1283; // r10d
  int v1284; // r11d
  int v1285; // r10d
  int v1286; // r11d
  int v1287; // r10d
  int v1288; // r11d
  void *v1289; // rcx
  unsigned int v1290; // esi
  HANDLE v1291; // rax
  _DWORD *v1292; // rax
  _DWORD *v1293; // rbx
  HANDLE v1294; // rax
  void *v1295; // rax
  HANDLE v1296; // rax
  _OWORD *v1297; // rax
  HANDLE v1298; // rax
  _QWORD *v1299; // rax
  HANDLE v1300; // rax
  HANDLE v1301; // rax
  HANDLE v1302; // rax
  HANDLE v1303; // rax
  void *v1304; // rbx
  HANDLE v1305; // rax
  void *v1306; // rbx
  HANDLE v1307; // rax
  void *v1308; // rbx
  HANDLE v1309; // rax
  void *v1310; // rbx
  HANDLE v1311; // rax
  HANDLE v1312; // rax
  const void **v1313; // r12
  int v1314; // esi
  int v1315; // r9d
  int v1316; // r9d
  unsigned int v1317; // eax
  unsigned int v1318; // ebx
  HANDLE v1319; // rax
  _DWORD *v1320; // rbx
  void *v1321; // rcx
  void *v1322; // rcx
  HANDLE v1323; // rax
  int v1324; // eax
  int v1325; // ecx
  unsigned int v1326; // eax
  int v1327; // eax
  unsigned int v1328; // r9d
  unsigned int *v1329; // rcx
  int v1330; // ebx
  unsigned int v1331; // r12d
  int v1332; // ebx
  void *v1333; // rax
  unsigned int *v1334; // rcx
  int v1335; // ebx
  unsigned int v1336; // r12d
  int v1337; // r9d
  int v1338; // ebx
  void *v1339; // rax
  int v1340; // ecx
  int v1341; // r10d
  int v1342; // r11d
  unsigned int v1343; // eax
  unsigned int v1344; // ebx
  HANDLE v1345; // rax
  _DWORD *v1346; // rax
  _DWORD *v1347; // rbx
  signed int LastError; // eax
  unsigned int v1349; // edx
  FARPROC ProcAddress; // rax
  int v1351; // eax
  int v1352; // esi
  SIZE_T v1353; // rcx
  _DWORD *v1354; // r8
  unsigned int *v1355; // r10
  SIZE_T v1356; // rsi
  unsigned int *v1357; // r8
  unsigned int v1358; // r10d
  unsigned int *v1359; // r11
  unsigned int v1360; // r9d
  SIZE_T v1361; // r12
  unsigned int v1362; // r8d
  HANDLE v1363; // rax
  _QWORD *v1364; // rax
  SIZE_T v1365; // rbx
  char *v1366; // r13
  HANDLE v1367; // rax
  void *v1368; // rax
  char *v1369; // r13
  HANDLE v1370; // rax
  void *v1371; // rax
  void *v1372; // rsi
  HANDLE v1373; // rax
  void *v1374; // rax
  void *v1375; // r12
  HANDLE v1376; // rax
  void *v1377; // r12
  HANDLE v1378; // rax
  void *v1379; // r12
  HANDLE v1380; // rax
  HANDLE v1381; // rax
  _QWORD *v1382; // rbx
  void *v1383; // r12
  HANDLE v1384; // rax
  void *v1385; // r12
  HANDLE v1386; // rax
  void *v1387; // r12
  HANDLE v1388; // rax
  HANDLE v1389; // rax
  DirectUI *v1390; // rbx
  int v1391; // r12d
  __int64 v1392; // rsi
  unsigned __int64 v1393; // rsi
  char *v1394; // rax
  void *v1395; // rdx
  DirectUI *v1396; // r9
  unsigned __int8 *v1397; // r10
  int v1398; // r11d
  unsigned int v1399; // r8d
  char v1400; // di
  int v1401; // eax
  unsigned int v1402; // ecx
  int v1403; // r11d
  unsigned int v1404; // ebx
  int v1405; // eax
  int v1406; // ecx
  _BYTE *v1407; // rdi
  char v1408; // dl
  _BYTE *v1409; // r13
  int v1410; // esi
  unsigned __int8 *v1411; // r15
  char *v1412; // r12
  unsigned int v1413; // r14d
  int v1414; // ecx
  int v1415; // r10d
  int v1416; // r9d
  int v1417; // eax
  unsigned int v1418; // r10d
  int v1419; // r11d
  int v1420; // r9d
  unsigned int v1421; // r8d
  int v1422; // r11d
  unsigned int v1423; // r8d
  int v1424; // r11d
  int v1425; // r8d
  unsigned int v1426; // r11d
  int v1427; // r8d
  int v1428; // r11d
  int v1429; // r8d
  unsigned int v1430; // r11d
  int v1431; // r8d
  int v1432; // r11d
  unsigned int v1433; // ebx
  int v1434; // r11d
  int v1435; // ebx
  int v1436; // r11d
  int v1437; // ebx
  unsigned int v1438; // r8d
  int v1439; // ebx
  int v1440; // r8d
  int v1441; // ebx
  unsigned int v1442; // r8d
  int v1443; // eax
  unsigned int v1444; // ebx
  int v1445; // r11d
  int v1446; // r11d
  int v1447; // ebx
  int v1448; // r11d
  int v1449; // ebx
  int v1450; // r11d
  int v1451; // ebx
  unsigned __int64 i; // rax
  int v1453; // edi
  HANDLE v1454; // rax
  int v1455; // esi
  int v1456; // r11d
  unsigned int v1457; // r11d
  int v1458; // r11d
  unsigned int v1459; // r10d
  __int64 v1460; // r9
  __int64 v1461; // r10
  const void *v1462; // rbx
  SIZE_T v1463; // rdi
  void *v1464; // r12
  void *v1465; // r9
  LPVOID v1466; // r11
  int *v1467; // r9
  unsigned __int64 v1468; // r11
  int v1469; // eax
  unsigned __int64 v1470; // r9
  unsigned int v1471; // r10d
  HANDLE v1472; // rax
  void *v1473; // rbx
  HANDLE v1474; // rax
  _QWORD *v1475; // r12
  void *v1476; // rbx
  HANDLE v1477; // rax
  void *v1478; // rbx
  HANDLE v1479; // rax
  void *v1480; // rbx
  HANDLE v1481; // rax
  HANDLE v1482; // rax
  void *v1483; // rbx
  HANDLE v1484; // rax
  void *v1485; // rbx
  HANDLE v1486; // rax
  void *v1487; // rbx
  HANDLE v1488; // rax
  void *v1489; // rbx
  HANDLE v1490; // rax
  void *v1491; // rbx
  HANDLE v1492; // rax
  HANDLE v1493; // rax
  void *v1494; // rbx
  HANDLE v1495; // rax
  unsigned int *v1496; // rbx
  unsigned int v1497; // r9d
  int v1498; // r10d
  __int64 v1499; // r11
  int *v1500; // rax
  int v1501; // r9d
  int v1502; // r9d
  _QWORD *v1503; // rax
  int v1504; // eax
  unsigned int v1505; // ebx
  unsigned int v1506; // ebx
  int v1507; // eax
  SIZE_T dwBytes; // [rsp+38h] [rbp-D0h] BYREF
  SIZE_T v1510; // [rsp+40h] [rbp-C8h]
  int v1511; // [rsp+48h] [rbp-C0h]
  unsigned int v1512; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v1513; // [rsp+50h] [rbp-B8h] BYREF
  _OWORD *v1514; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID v1515; // [rsp+60h] [rbp-A8h]
  void *v1516; // [rsp+68h] [rbp-A0h] BYREF
  size_t v1517; // [rsp+70h] [rbp-98h] BYREF
  __int64 v1518; // [rsp+78h] [rbp-90h]
  SIZE_T v1519; // [rsp+80h] [rbp-88h] BYREF
  unsigned int v1520; // [rsp+88h] [rbp-80h]
  unsigned int v1521[3]; // [rsp+8Ch] [rbp-7Ch] BYREF
  unsigned int v1522; // [rsp+98h] [rbp-70h]
  _DWORD Size[3]; // [rsp+9Ch] [rbp-6Ch]
  SIZE_T v1524; // [rsp+A8h] [rbp-60h] BYREF
  size_t pcchLength; // [rsp+B0h] [rbp-58h] BYREF
  LPVOID v1526; // [rsp+B8h] [rbp-50h] BYREF
  void *v1527; // [rsp+C0h] [rbp-48h] BYREF
  unsigned int v1528; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE *v1529; // [rsp+D0h] [rbp-38h]
  unsigned int v1530; // [rsp+D8h] [rbp-30h]
  unsigned int v1531[3]; // [rsp+DCh] [rbp-2Ch] BYREF
  unsigned int v1532; // [rsp+E8h] [rbp-20h]
  unsigned int v1533[3]; // [rsp+ECh] [rbp-1Ch] BYREF
  LPVOID v1534; // [rsp+F8h] [rbp-10h] BYREF
  LPVOID v1535; // [rsp+100h] [rbp-8h]
  unsigned int v1536; // [rsp+108h] [rbp+0h]
  unsigned int v1537; // [rsp+10Ch] [rbp+4h]
  unsigned int v1538; // [rsp+110h] [rbp+8h]
  unsigned int v1539; // [rsp+114h] [rbp+Ch]
  int v1540; // [rsp+118h] [rbp+10h]
  LPVOID v1541; // [rsp+120h] [rbp+18h]
  unsigned int v1542; // [rsp+128h] [rbp+20h] BYREF
  int v1543; // [rsp+12Ch] [rbp+24h]
  unsigned int v1544; // [rsp+130h] [rbp+28h] BYREF
  int v1545; // [rsp+134h] [rbp+2Ch]
  _QWORD v1546[2]; // [rsp+138h] [rbp+30h] BYREF
  int v1547; // [rsp+148h] [rbp+40h]
  void *v1548; // [rsp+150h] [rbp+48h] BYREF
  LPVOID v1549[2]; // [rsp+158h] [rbp+50h]
  LPVOID v1550[2]; // [rsp+168h] [rbp+60h]
  int v1551; // [rsp+178h] [rbp+70h]
  int v1552; // [rsp+17Ch] [rbp+74h]
  unsigned int v1553; // [rsp+180h] [rbp+78h]
  int v1554; // [rsp+188h] [rbp+80h]
  int v1555; // [rsp+18Ch] [rbp+84h]
  int v1556; // [rsp+190h] [rbp+88h]
  unsigned int v1557; // [rsp+194h] [rbp+8Ch]
  int v1558; // [rsp+198h] [rbp+90h]
  unsigned int v1559; // [rsp+19Ch] [rbp+94h]
  int v1560; // [rsp+1A0h] [rbp+98h]
  unsigned int v1561; // [rsp+1A4h] [rbp+9Ch]
  unsigned int v1562; // [rsp+1A8h] [rbp+A0h] BYREF
  unsigned int v1563; // [rsp+1ACh] [rbp+A4h]
  unsigned int v1564; // [rsp+1B0h] [rbp+A8h] BYREF
  unsigned int v1565; // [rsp+1B4h] [rbp+ACh]
  unsigned int v1566; // [rsp+1B8h] [rbp+B0h]
  unsigned int v1567; // [rsp+1BCh] [rbp+B4h]
  unsigned int v1568; // [rsp+1C0h] [rbp+B8h] BYREF
  unsigned int v1569; // [rsp+1C4h] [rbp+BCh]
  unsigned int v1570; // [rsp+1C8h] [rbp+C0h]
  unsigned int v1571; // [rsp+1CCh] [rbp+C4h] BYREF
  int v1572; // [rsp+1D0h] [rbp+C8h]
  DirectUI *v1573; // [rsp+1D8h] [rbp+D0h]
  DirectUI *v1574; // [rsp+1E0h] [rbp+D8h]
  DirectUI *v1575; // [rsp+1E8h] [rbp+E0h]
  DirectUI *v1576; // [rsp+1F0h] [rbp+E8h]
  unsigned int v1577; // [rsp+1F8h] [rbp+F0h] BYREF
  unsigned int v1578; // [rsp+1FCh] [rbp+F4h]
  unsigned int v1579; // [rsp+200h] [rbp+F8h]
  unsigned int v1580; // [rsp+204h] [rbp+FCh]
  unsigned int v1581; // [rsp+208h] [rbp+100h]
  int v1582; // [rsp+20Ch] [rbp+104h]
  int v1583; // [rsp+210h] [rbp+108h]
  unsigned int v1584; // [rsp+218h] [rbp+110h]
  unsigned int v1585; // [rsp+21Ch] [rbp+114h] BYREF
  unsigned int v1586; // [rsp+220h] [rbp+118h]
  unsigned int v1587; // [rsp+224h] [rbp+11Ch]
  int v1588; // [rsp+228h] [rbp+120h]
  unsigned int v1589; // [rsp+22Ch] [rbp+124h] BYREF
  unsigned int v1590; // [rsp+230h] [rbp+128h]
  unsigned int v1591; // [rsp+234h] [rbp+12Ch]
  unsigned int v1592; // [rsp+238h] [rbp+130h] BYREF
  unsigned int v1593; // [rsp+23Ch] [rbp+134h]
  int v1594; // [rsp+240h] [rbp+138h]
  LPVOID v1595[2]; // [rsp+248h] [rbp+140h]
  LPVOID v1596; // [rsp+258h] [rbp+150h]
  LPVOID v1597; // [rsp+260h] [rbp+158h]
  LPVOID v1598; // [rsp+268h] [rbp+160h]
  LPVOID v1599; // [rsp+270h] [rbp+168h]
  void *v1600; // [rsp+278h] [rbp+170h] BYREF
  LPVOID v1601[2]; // [rsp+280h] [rbp+178h]
  int v1602; // [rsp+290h] [rbp+188h]
  int v1603; // [rsp+294h] [rbp+18Ch]
  unsigned int v1604; // [rsp+298h] [rbp+190h]
  int v1605; // [rsp+29Ch] [rbp+194h]
  int v1606; // [rsp+2A0h] [rbp+198h]
  int v1607; // [rsp+2A4h] [rbp+19Ch]
  int v1608; // [rsp+2A8h] [rbp+1A0h]
  unsigned int v1609; // [rsp+2ACh] [rbp+1A4h]
  int v1610; // [rsp+2B0h] [rbp+1A8h]
  unsigned int v1611; // [rsp+2B4h] [rbp+1ACh]
  int v1612; // [rsp+2B8h] [rbp+1B0h]
  unsigned int v1613; // [rsp+2C0h] [rbp+1B8h]
  unsigned int v1614; // [rsp+2C4h] [rbp+1BCh]
  unsigned int v1615; // [rsp+2C8h] [rbp+1C0h]
  int v1616; // [rsp+2CCh] [rbp+1C4h]
  int v1617; // [rsp+2D0h] [rbp+1C8h]
  int v1618; // [rsp+2D4h] [rbp+1CCh]
  unsigned int v1619; // [rsp+2D8h] [rbp+1D0h]
  int v1620; // [rsp+2E0h] [rbp+1D8h]
  int v1621; // [rsp+2E8h] [rbp+1E0h]
  int v1622; // [rsp+2ECh] [rbp+1E4h]
  int v1623; // [rsp+2F0h] [rbp+1E8h]
  int v1624; // [rsp+2F4h] [rbp+1ECh]
  int v1625; // [rsp+2F8h] [rbp+1F0h]
  int v1626; // [rsp+300h] [rbp+1F8h]
  unsigned int v1627; // [rsp+308h] [rbp+200h]
  unsigned int v1628; // [rsp+30Ch] [rbp+204h]
  int v1629; // [rsp+310h] [rbp+208h]
  int v1630; // [rsp+314h] [rbp+20Ch]
  int v1631; // [rsp+318h] [rbp+210h]
  int v1632; // [rsp+320h] [rbp+218h]
  int v1633; // [rsp+328h] [rbp+220h]
  unsigned __int64 v1634; // [rsp+330h] [rbp+228h]
  LPVOID v1635; // [rsp+338h] [rbp+230h]
  int v1636; // [rsp+340h] [rbp+238h]
  int v1637; // [rsp+344h] [rbp+23Ch]
  LPVOID v1638; // [rsp+348h] [rbp+240h]
  LPVOID v1639; // [rsp+350h] [rbp+248h]
  int v1640; // [rsp+358h] [rbp+250h]
  int v1641; // [rsp+35Ch] [rbp+254h]
  int v1642; // [rsp+360h] [rbp+258h]
  int v1643; // [rsp+368h] [rbp+260h]
  unsigned int v1644; // [rsp+370h] [rbp+268h]
  unsigned int v1645; // [rsp+374h] [rbp+26Ch]
  unsigned int v1646; // [rsp+378h] [rbp+270h]
  int v1647; // [rsp+37Ch] [rbp+274h]
  int v1648; // [rsp+380h] [rbp+278h]
  int v1649; // [rsp+384h] [rbp+27Ch]
  LPVOID lpMem; // [rsp+388h] [rbp+280h]
  unsigned __int64 v1651; // [rsp+390h] [rbp+288h]
  int *v1652; // [rsp+398h] [rbp+290h]
  unsigned __int64 v1653; // [rsp+3A0h] [rbp+298h]
  unsigned int v1654; // [rsp+3A8h] [rbp+2A0h]
  unsigned int v1655; // [rsp+3ACh] [rbp+2A4h]
  int v1656; // [rsp+3B0h] [rbp+2A8h]
  unsigned int v1657; // [rsp+3B4h] [rbp+2ACh]
  int v1658; // [rsp+3B8h] [rbp+2B0h]
  int v1659; // [rsp+3BCh] [rbp+2B4h]
  int v1660; // [rsp+3C0h] [rbp+2B8h]
  int v1661; // [rsp+3C4h] [rbp+2BCh]
  _OWORD *v1662; // [rsp+3C8h] [rbp+2C0h]
  _QWORD *v1663; // [rsp+3D0h] [rbp+2C8h]
  unsigned __int64 v1664; // [rsp+3D8h] [rbp+2D0h]
  void *v1665; // [rsp+3E0h] [rbp+2D8h]
  void *v1666; // [rsp+3E8h] [rbp+2E0h]
  HMODULE phModule; // [rsp+3F0h] [rbp+2E8h] BYREF
  int *v1668; // [rsp+3F8h] [rbp+2F0h]
  _QWORD *v1669; // [rsp+400h] [rbp+2F8h]
  _DWORD *v1670; // [rsp+408h] [rbp+300h]
  _DWORD *v1671; // [rsp+410h] [rbp+308h]
  _DWORD *v1672; // [rsp+418h] [rbp+310h]
  __int64 v1673; // [rsp+420h] [rbp+318h]
  _OWORD *v1674; // [rsp+428h] [rbp+320h]
  _QWORD *v1675; // [rsp+430h] [rbp+328h]
  unsigned __int64 v1676; // [rsp+438h] [rbp+330h]
  unsigned __int64 v1677; // [rsp+440h] [rbp+338h]
  unsigned __int64 v1678; // [rsp+448h] [rbp+340h]
  void *v1679; // [rsp+450h] [rbp+348h]
  void *v1680; // [rsp+458h] [rbp+350h]
  HMODULE hModule; // [rsp+460h] [rbp+358h] BYREF
  _OWORD *v1682; // [rsp+468h] [rbp+360h]
  _QWORD *v1683; // [rsp+470h] [rbp+368h]
  unsigned __int64 v1684; // [rsp+478h] [rbp+370h]
  unsigned __int64 v1685; // [rsp+480h] [rbp+378h]
  void *v1686; // [rsp+488h] [rbp+380h]
  void *v1687; // [rsp+490h] [rbp+388h]
  HMODULE v1688; // [rsp+498h] [rbp+390h] BYREF
  int v1689; // [rsp+4A0h] [rbp+398h]
  int v1690; // [rsp+4A4h] [rbp+39Ch]
  int *v1691; // [rsp+4A8h] [rbp+3A0h]
  _QWORD *v1692; // [rsp+4B0h] [rbp+3A8h]
  _DWORD *v1693; // [rsp+4B8h] [rbp+3B0h]
  void *v1694; // [rsp+4C0h] [rbp+3B8h]
  unsigned int *v1695; // [rsp+4C8h] [rbp+3C0h]
  _DWORD *v1696; // [rsp+4D0h] [rbp+3C8h]
  __int64 v1697; // [rsp+4D8h] [rbp+3D0h]
  _OWORD *v1698; // [rsp+4E0h] [rbp+3D8h]
  _QWORD *v1699; // [rsp+4E8h] [rbp+3E0h]
  unsigned __int64 v1700; // [rsp+4F0h] [rbp+3E8h]
  unsigned __int64 v1701; // [rsp+4F8h] [rbp+3F0h]
  unsigned __int64 v1702; // [rsp+500h] [rbp+3F8h]
  void *v1703; // [rsp+508h] [rbp+400h]
  void *v1704; // [rsp+510h] [rbp+408h]
  HMODULE v1705; // [rsp+518h] [rbp+410h] BYREF
  int v1706; // [rsp+520h] [rbp+418h]
  int v1707; // [rsp+524h] [rbp+41Ch]
  int v1708; // [rsp+528h] [rbp+420h]
  _QWORD v1709[2]; // [rsp+530h] [rbp+428h] BYREF
  int v1710; // [rsp+540h] [rbp+438h]
  unsigned __int64 v1711; // [rsp+544h] [rbp+43Ch]
  _QWORD v1712[2]; // [rsp+550h] [rbp+448h] BYREF
  int v1713; // [rsp+560h] [rbp+458h]
  unsigned __int64 v1714; // [rsp+564h] [rbp+45Ch]
  _QWORD v1715[2]; // [rsp+570h] [rbp+468h] BYREF
  int v1716; // [rsp+580h] [rbp+478h]
  unsigned int v1717; // [rsp+584h] [rbp+47Ch]
  int v1718; // [rsp+588h] [rbp+480h]
  _QWORD v1719[2]; // [rsp+590h] [rbp+488h] BYREF
  int v1720; // [rsp+5A0h] [rbp+498h]
  unsigned __int64 v1721; // [rsp+5A4h] [rbp+49Ch]
  SIZE_T v1722; // [rsp+5B0h] [rbp+4A8h]
  __int64 *v1723; // [rsp+5B8h] [rbp+4B0h]
  __int64 v1724; // [rsp+5C0h] [rbp+4B8h]
  __int64 v1725; // [rsp+5C8h] [rbp+4C0h]
  int *v1726; // [rsp+5D0h] [rbp+4C8h]
  _QWORD *v1727; // [rsp+5D8h] [rbp+4D0h]
  __int64 v1728; // [rsp+5E0h] [rbp+4D8h]
  SIZE_T v1729; // [rsp+5E8h] [rbp+4E0h]
  __int64 *v1730; // [rsp+5F0h] [rbp+4E8h]
  size_t v1731; // [rsp+5F8h] [rbp+4F0h]
  _OWORD *v1732; // [rsp+600h] [rbp+4F8h]
  __int64 v1733; // [rsp+608h] [rbp+500h]
  SIZE_T v1734; // [rsp+610h] [rbp+508h]
  __int64 *v1735; // [rsp+618h] [rbp+510h]
  _OWORD *v1736; // [rsp+620h] [rbp+518h]
  _OWORD *v1737; // [rsp+628h] [rbp+520h]
  __int64 v1738; // [rsp+630h] [rbp+528h]
  int *v1739; // [rsp+638h] [rbp+530h]
  _QWORD *v1740; // [rsp+640h] [rbp+538h]
  __int64 v1741; // [rsp+648h] [rbp+540h]
  __int64 v1742; // [rsp+650h] [rbp+548h]
  __int64 *v1743; // [rsp+658h] [rbp+550h]
  __int64 v1744; // [rsp+660h] [rbp+558h]
  _OWORD *v1745; // [rsp+668h] [rbp+560h]
  __int64 v1746; // [rsp+670h] [rbp+568h]
  void *v1747; // [rsp+678h] [rbp+570h]
  __int64 v1748; // [rsp+680h] [rbp+578h]
  HLOCAL hMem; // [rsp+688h] [rbp+580h]
  void *Src; // [rsp+690h] [rbp+588h] BYREF
  void *v1751; // [rsp+698h] [rbp+590h]
  LONG_PTR lParam; // [rsp+6A0h] [rbp+598h] BYREF

  v2 = 0;
  v1652 = a2;
  v3 = a2;
  if ( a2 )
  {
    v4 = dword_1806DB898;
    if ( dword_1806DB898 )
    {
LABEL_1921:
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
    v1600 = 0LL;
    v1547 = 0;
    *(_OWORD *)v1550 = 0LL;
    v1662 = &unk_1806D5960;
    v5 = 0LL;
    v1580 = 0;
    memset((char *)v1546 + 4, 0, 12);
    v1543 = 0;
    v1541 = 0LL;
    *(_QWORD *)&Size[1] = 0LL;
    v1588 = 0;
    v1552 = 0;
    ProcessHeap = GetProcessHeap();
    v1528 = -1;
    v7 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    if ( !v7 )
    {
      v8 = -1073741801;
      goto LABEL_8;
    }
    v9 = v1662;
    v1514 = v7;
    *v7 = *v1662;
    v7[1] = v9[1];
    v7[2] = v9[2];
    v7[3] = v9[3];
    v7[4] = v9[4];
    v7[5] = v9[5];
    v7[6] = v9[6];
    v7[7] = v9[7];
    v7[8] = v9[8];
    v7[9] = v9[9];
    v1663 = &unk_1806D58B8;
    v10 = GetProcessHeap();
    v11 = HeapAlloc(v10, 8u, 8uLL);
    v12 = v11;
    if ( !v11 )
      goto LABEL_6;
    v1541 = v11;
    *v11 = *v1663;
    v1634 = __rdtsc();
    v1582 = 12;
    if ( StringCchLengthW(L"Kernel-MUI-Number-Allowed", (unsigned __int64)HIDWORD(v1634) << 32, &pcchLength) < 0 )
    {
LABEL_36:
      v8 = -1073741762;
      goto LABEL_7;
    }
    if ( (unsigned int)(2 * pcchLength + 6) < 4 )
    {
      v8 = -1073741675;
    }
    else
    {
      v46 = 2 * pcchLength + 6;
      v1582 = v46;
      v8 = 0;
    }
    if ( v8 < 0 )
      goto LABEL_7;
    v48 = v46 + 196;
    v49 = -1;
    if ( v46 + 196 >= v47 )
      v49 = v46 + 196;
    v8 = v48 < v47 ? -805306219 : 0x10000000;
    if ( v48 < v47 )
      goto LABEL_539;
    v50 = v49 + 8;
    v51 = -1;
    if ( v49 + 8 >= v49 )
      v51 = v49 + 8;
    v8 = v50 < v49 ? -805306219 : 0x10000000;
    if ( v50 < v49 )
      goto LABEL_539;
    v1582 = 8;
    v52 = v51 + 8;
    v53 = -1;
    if ( v51 + 8 >= v51 )
      v53 = v51 + 8;
    v8 = v52 < v51 ? -805306219 : 0x10000000;
    if ( v52 < v51 )
    {
LABEL_539:
      v387 = v1552;
      goto LABEL_540;
    }
    Size[0] = v53;
    v54 = v53;
    v55 = GetProcessHeap();
    v56 = HeapAlloc(v55, 8u, v54);
    v57 = (size_t)v56;
    if ( !v56 )
    {
LABEL_6:
      v8 = -1073741801;
LABEL_7:
      v5 = v7;
      goto LABEL_8;
    }
    *(_QWORD *)&Size[1] = v56;
    v1522 = 0;
    v1626 = 0;
    if ( v56 + 1 < v56 )
      goto LABEL_57;
    if ( v56 + 2 > (_DWORD *)((char *)v56 + Size[0]) )
    {
LABEL_53:
      v8 = -1073741789;
      goto LABEL_7;
    }
    *v56 = 4;
    v56[1] = v1626;
    v58 = ++v1522;
    if ( *(_QWORD *)&Size[1] )
    {
      v60 = *(_QWORD *)&Size[1];
      v61 = 0;
      if ( v58 )
      {
        while ( 1 )
        {
          v62 = *(_DWORD *)v60 + 4;
          if ( *(_DWORD *)v60 >= 0xFFFFFFFC )
            break;
          v1625 = *(_DWORD *)v60 + 4;
          v57 = v60 + v62;
          if ( v57 < v60 )
            goto LABEL_57;
          ++v61;
          v60 += v62;
          if ( v61 >= v58 )
            goto LABEL_62;
        }
        v8 = -1073741675;
      }
      else
      {
LABEL_62:
        v57 = v60 + 4;
        if ( v60 + 4 < v60 )
          goto LABEL_57;
        v8 = 0;
        if ( v60 + 164 > *(_QWORD *)&Size[1] + (unsigned __int64)Size[0] )
          goto LABEL_53;
        *(_DWORD *)v60 = 160;
        *(_OWORD *)v57 = *v7;
        *(_OWORD *)(v60 + 20) = v7[1];
        *(_OWORD *)(v60 + 36) = v7[2];
        *(_OWORD *)(v60 + 52) = v7[3];
        *(_OWORD *)(v60 + 68) = v7[4];
        *(_OWORD *)(v60 + 84) = v7[5];
        *(_OWORD *)(v60 + 100) = v7[6];
        *(_OWORD *)(v60 + 116) = v7[7];
        *(_OWORD *)(v60 + 132) = v7[8];
        *(_OWORD *)(v60 + 148) = v7[9];
        v58 = ++v1522;
      }
      if ( v8 < 0 )
        goto LABEL_7;
      v59 = Size[0];
    }
    else
    {
      v1625 = 164;
      v59 = Size[0] + 164;
      if ( (unsigned int)(Size[0] + 164) < Size[0] )
        goto LABEL_57;
      ++v58;
      Size[0] += 164;
      v1522 = v58;
    }
    if ( *(_QWORD *)&Size[1] )
    {
      v57 = *(_QWORD *)&Size[1];
      v63 = 0;
      if ( v58 )
      {
        while ( 1 )
        {
          v64 = *(_DWORD *)v57 + 4;
          if ( *(_DWORD *)v57 >= 0xFFFFFFFC )
            break;
          v1624 = *(_DWORD *)v57 + 4;
          if ( v57 + v64 < v57 )
            goto LABEL_57;
          ++v63;
          v57 += v64;
          if ( v63 >= v58 )
            goto LABEL_75;
        }
        v8 = -1073741675;
      }
      else
      {
LABEL_75:
        if ( v57 + 4 < v57 )
          goto LABEL_57;
        v8 = 0;
        if ( v57 + 12 > *(_QWORD *)&Size[1] + (unsigned __int64)v59 )
          goto LABEL_53;
        *(_DWORD *)v57 = 8;
        *(_QWORD *)(v57 + 4) = *v12;
        v59 = Size[0];
        v58 = ++v1522;
      }
      if ( v8 < 0 )
        goto LABEL_7;
      v1651 = v1634;
      if ( *(_QWORD *)&Size[1] )
      {
        v57 = *(_QWORD *)&Size[1];
        v65 = 0;
        if ( v58 )
        {
          while ( 1 )
          {
            v66 = *(_DWORD *)v57 + 4;
            if ( *(_DWORD *)v57 >= 0xFFFFFFFC )
              break;
            v1630 = *(_DWORD *)v57 + 4;
            if ( v57 + v66 < v57 )
              goto LABEL_98;
            ++v65;
            v57 += v66;
            if ( v65 >= v58 )
              goto LABEL_87;
          }
          v8 = -1073741675;
        }
        else
        {
LABEL_87:
          if ( v57 + 4 < v57 )
            goto LABEL_98;
          v8 = 0;
          if ( v57 + 12 > *(_QWORD *)&Size[1] + (unsigned __int64)v59 )
            goto LABEL_53;
          *(_DWORD *)v57 = 8;
          *(_QWORD *)(v57 + 4) = v1651;
          ++v1522;
        }
        if ( v8 < 0 )
          goto LABEL_7;
LABEL_91:
        if ( StringCchLengthW(L"Kernel-MUI-Number-Allowed", v57, &pcchLength) < 0 )
          goto LABEL_36;
        if ( pcchLength + 1 >= pcchLength )
        {
          v69 = (unsigned int)(2 * (pcchLength + 1));
          if ( !(_DWORD)v69 )
          {
            v8 = -1073741811;
            goto LABEL_112;
          }
          if ( *(_QWORD *)&Size[1] )
          {
            v71 = *(_DWORD **)&Size[1];
            v72 = 0;
            if ( v67 )
            {
              while ( 1 )
              {
                v73 = *v71 + 4;
                if ( *v71 >= 0xFFFFFFFC )
                  break;
                v1622 = *v71 + 4;
                if ( (_DWORD *)((char *)v71 + v73) < v71 )
                  break;
                ++v72;
                v71 = (_DWORD *)((char *)v71 + v73);
                if ( v72 >= v67 )
                  goto LABEL_106;
              }
            }
            else
            {
LABEL_106:
              if ( v71 + 1 >= v71 )
              {
                v8 = 0;
                if ( (unsigned __int64)v71 + v69 + 4 <= *(_QWORD *)&Size[1] + (unsigned __int64)v68 )
                {
                  *v71 = v69;
                  memcpy_0(v71 + 1, L"Kernel-MUI-Number-Allowed", (unsigned int)v69);
                  v68 = Size[0];
                  v67 = ++v1522;
                }
                else
                {
                  v8 = -1073741789;
                }
                goto LABEL_112;
              }
            }
          }
          else
          {
            v70 = v69 + 4;
            if ( v70 >= 4 )
            {
              v1622 = v70;
              if ( v70 + v68 >= v68 )
              {
                ++v67;
                Size[0] = v70 + v68;
                v1522 = v67;
                v68 += v70;
                v8 = 0;
LABEL_112:
                if ( v8 < 0 )
                  goto LABEL_7;
                v1620 = v1543;
                if ( *(_QWORD *)&Size[1] )
                {
                  v74 = *(_DWORD **)&Size[1];
                  v75 = 0;
                  if ( v67 )
                  {
                    while ( 1 )
                    {
                      v76 = *v74 + 4;
                      if ( *v74 >= 0xFFFFFFFC )
                        break;
                      v1621 = *v74 + 4;
                      if ( (_DWORD *)((char *)v74 + v76) < v74 )
                        goto LABEL_98;
                      ++v75;
                      v74 = (_DWORD *)((char *)v74 + v76);
                      if ( v75 >= v67 )
                        goto LABEL_120;
                    }
                    v8 = -1073741675;
                  }
                  else
                  {
LABEL_120:
                    if ( v74 + 1 < v74 )
                      goto LABEL_98;
                    v8 = 0;
                    if ( (unsigned __int64)(v74 + 2) > *(_QWORD *)&Size[1] + (unsigned __int64)v68 )
                      goto LABEL_53;
                    *v74 = 4;
                    v74[1] = v1620;
                    v68 = Size[0];
                    v67 = ++v1522;
                  }
                  if ( v8 < 0 )
                    goto LABEL_7;
                  v1583 = 0;
                  if ( *(_QWORD *)&Size[1] )
                  {
                    v77 = *(_DWORD **)&Size[1];
                    v78 = 0;
                    if ( v67 )
                    {
                      while ( 1 )
                      {
                        v79 = *v77 + 4;
                        if ( *v77 >= 0xFFFFFFFC )
                          break;
                        v1618 = *v77 + 4;
                        if ( (_DWORD *)((char *)v77 + v79) < v77 )
                          goto LABEL_98;
                        ++v78;
                        v77 = (_DWORD *)((char *)v77 + v79);
                        if ( v78 >= v67 )
                          goto LABEL_132;
                      }
                      v8 = -1073741675;
                    }
                    else
                    {
LABEL_132:
                      if ( v77 + 1 < v77 )
                        goto LABEL_98;
                      v8 = 0;
                      if ( (unsigned __int64)(v77 + 2) > *(_QWORD *)&Size[1] + (unsigned __int64)v68 )
                        goto LABEL_53;
                      *v77 = 4;
                      v77[1] = v1583;
                      v68 = Size[0];
                      ++v1522;
                    }
                    if ( v8 < 0 )
                      goto LABEL_7;
LABEL_136:
                    v1659 = 8;
                    v80 = 0LL;
                    v1515 = 0LL;
                    v81 = 0;
                    v1597 = 0LL;
                    v1519 = 0LL;
                    v82 = 0LL;
                    LODWORD(v1518) = 0;
                    v1524 = 0LL;
                    v1539 = 0;
                    v1529 = 0LL;
                    v1535 = 0LL;
                    v1563 = 0;
                    v1664 = __rdtsc();
                    v83 = -1;
                    if ( v68 < 0xFFFFFFF8 )
                      v83 = v68 + 8;
                    v84 = v68 >= 0xFFFFFFF8 ? 0xC0000095 : 0;
                    if ( v68 + 8 >= 8 )
                    {
                      if ( ((v83 + 7) & 0xFFFFFFF8) >= v83 )
                      {
                        v1584 = (v83 + 7) & 0xFFFFFFF8;
                        v85 = v1584;
                        v86 = GetProcessHeap();
                        v87 = HeapAlloc(v86, 8u, v85);
                        if ( v87 )
                        {
                          *v87 = v1522;
                          if ( v87 + 1 < v87 || (v87[1] = Size[0], v87 + 2 < v87 + 1) )
                          {
                            v80 = 0LL;
                            v84 = -1073741675;
                          }
                          else
                          {
                            v84 = 0;
                            *(_QWORD *)((char *)v87 + v1584 - 8) = v1664;
                            memcpy_0(v87 + 2, *(const void **)&Size[1], Size[0]);
                            v81 = v1584;
                            v80 = v87;
                            v1515 = v87;
                            v87 = 0LL;
                          }
                          if ( v87 )
                          {
                            v88 = GetProcessHeap();
                            HeapFree(v88, 0, v87);
                            v80 = v1515;
                          }
                        }
                        else
                        {
                          v84 = -1073741801;
                          v80 = 0LL;
                        }
                      }
                      else
                      {
                        v84 = -1073741675;
                      }
                    }
                    v8 = v84 | 0x10000000;
                    if ( v8 < 0 )
                    {
LABEL_424:
                      v339 = v1515;
                      if ( v1515 )
                      {
                        v340 = GetProcessHeap();
                        HeapFree(v340, 0, v339);
                      }
                      v341 = v1597;
                      if ( v1597 )
                      {
                        v342 = (void *)*((_QWORD *)v1597 + 1);
                        if ( v342 )
                        {
                          v343 = GetProcessHeap();
                          HeapFree(v343, 0, v342);
                          v341[1] = 0LL;
                        }
                        v344 = (void *)v341[3];
                        if ( v344 )
                        {
                          v345 = GetProcessHeap();
                          HeapFree(v345, 0, v344);
                          v341[3] = 0LL;
                        }
                        v346 = (void *)v341[5];
                        if ( v346 )
                        {
                          v347 = GetProcessHeap();
                          HeapFree(v347, 0, v346);
                          v341[5] = 0LL;
                        }
                        v348 = GetProcessHeap();
                        HeapFree(v348, 0, v341);
                        v1597 = 0LL;
                      }
                      v349 = (void *)v1519;
                      if ( v1519 )
                      {
                        v350 = GetProcessHeap();
                        HeapFree(v350, 0, v349);
                      }
                      v351 = (void *)v1524;
                      if ( v1524 )
                      {
                        v352 = GetProcessHeap();
                        HeapFree(v352, 0, v351);
                      }
                      if ( v82 )
                      {
                        v353 = (void *)v82[1];
                        if ( v353 )
                        {
                          v354 = GetProcessHeap();
                          HeapFree(v354, 0, v353);
                          v82[1] = 0LL;
                        }
                        v355 = (void *)v82[3];
                        if ( v355 )
                        {
                          v356 = GetProcessHeap();
                          HeapFree(v356, 0, v355);
                          v82[3] = 0LL;
                        }
                        v357 = (void *)v82[5];
                        if ( v357 )
                        {
                          v358 = GetProcessHeap();
                          HeapFree(v358, 0, v357);
                          v82[5] = 0LL;
                        }
                        v359 = GetProcessHeap();
                        HeapFree(v359, 0, v82);
                      }
                      v360 = v1535;
                      if ( v1535 )
                      {
                        v361 = GetProcessHeap();
                        HeapFree(v361, 0, v360);
                      }
                      if ( v8 < 0 )
                        goto LABEL_451;
                      if ( !LODWORD(v1550[0]) )
                      {
LABEL_450:
                        v8 = -1073425151;
LABEL_451:
                        v5 = v1514;
                        goto LABEL_8;
                      }
                      if ( v1550[1] )
                      {
                        v1517 = (size_t)v1550[1];
                        v8 = RtlULongLongAdd((unsigned __int64)v1550[1], 4LL, &v1517);
                        if ( v8 < 0 )
                        {
                          v362 = v1629;
                          v363 = v1668;
                        }
                        else
                        {
                          v363 = (int *)v1517;
                          v1629 = v362;
                          if ( !v362 )
                            v363 = 0LL;
                          v1668 = v363;
                        }
                        if ( v8 < 0 )
                          goto LABEL_451;
                        if ( v362 != 4 )
                          goto LABEL_461;
                        v1552 = *v363;
                      }
                      else
                      {
                        v8 = -1073741811;
                      }
                      if ( v8 < 0 )
                        goto LABEL_451;
                      v364 = v1552;
                      if ( v1552 == -805306333 )
                        v364 = -2147024774;
                      v1552 = v364;
                      if ( v364 != -2147024774 )
                      {
                        v8 = v364;
                        if ( v364 < 0 )
                          goto LABEL_451;
                      }
                      if ( LODWORD(v1550[0]) != 6 )
                        goto LABEL_450;
                      if ( v1550[1] )
                      {
                        v365 = v1550[1];
                        Src = v1550[1];
                        do
                        {
                          v8 = RtlULongLongAdd((unsigned __int64)v365, 4LL, (unsigned __int64 *)&Src);
                          if ( v8 < 0 )
                            goto LABEL_479;
                          v8 = RtlULongLongAdd((unsigned __int64)Src, v366, (unsigned __int64 *)&Src);
                          if ( v8 < 0 )
                            goto LABEL_479;
                          v365 = Src;
                        }
                        while ( v367 == -1 );
                        v8 = RtlULongLongAdd((unsigned __int64)Src, 4LL, (unsigned __int64 *)&Src);
                        if ( v8 < 0 )
                        {
LABEL_479:
                          v368 = v1636;
                          v369 = v1669;
                          goto LABEL_480;
                        }
                        v369 = Src;
                        v1636 = v368;
                        if ( !v368 )
                          v369 = 0LL;
                        v1669 = v369;
LABEL_480:
                        if ( v8 < 0 )
                          goto LABEL_451;
                        if ( v368 != 8 )
                          goto LABEL_461;
                        v1673 = *v369;
                      }
                      else
                      {
                        v8 = -1073741811;
                      }
                      if ( v8 < 0 )
                        goto LABEL_451;
                      if ( v1550[1] )
                      {
                        v370 = v1550[1];
                        Src = v1550[1];
                        do
                        {
                          v8 = RtlULongLongAdd((unsigned __int64)v370, 4LL, (unsigned __int64 *)&Src);
                          if ( v8 < 0 )
                            goto LABEL_494;
                          v8 = RtlULongLongAdd((unsigned __int64)Src, v371, (unsigned __int64 *)&Src);
                          if ( v8 < 0 )
                            goto LABEL_494;
                          v370 = Src;
                        }
                        while ( (unsigned int)(v372 + 1) < 2 );
                        v8 = RtlULongLongAdd((unsigned __int64)Src, 4LL, (unsigned __int64 *)&Src);
                        if ( v8 < 0 )
                        {
LABEL_494:
                          v373 = v1637;
                          v374 = v1670;
                          goto LABEL_495;
                        }
                        v374 = Src;
                        v1637 = v373;
                        if ( !v373 )
                          v374 = 0LL;
                        v1670 = v374;
LABEL_495:
                        if ( v8 < 0 )
                          goto LABEL_451;
                        if ( v373 != 4 )
                          goto LABEL_461;
                        v1658 = *v374;
                      }
                      else
                      {
                        v8 = -1073741811;
                      }
                      if ( v8 < 0 )
                        goto LABEL_451;
                      if ( !v1550[1] )
                      {
                        v8 = -1073741811;
                        goto LABEL_451;
                      }
                      v375 = v1550[1];
                      Src = v1550[1];
                      while ( 1 )
                      {
                        v8 = RtlULongLongAdd((unsigned __int64)v375, 4LL, (unsigned __int64 *)&Src);
                        if ( v8 < 0 )
                          break;
                        v8 = RtlULongLongAdd((unsigned __int64)Src, v376, (unsigned __int64 *)&Src);
                        if ( v8 < 0 )
                          break;
                        v375 = Src;
                        if ( (unsigned int)(v377 + 1) >= 3 )
                        {
                          v8 = RtlULongLongAdd((unsigned __int64)Src, 4LL, (unsigned __int64 *)&Src);
                          if ( v8 >= 0 )
                          {
                            v379 = Src;
                            v1656 = v378;
                            if ( !v378 )
                              v379 = 0LL;
                            v1747 = v379;
                          }
                          break;
                        }
                      }
                      if ( v8 < 0 )
                        goto LABEL_451;
                      v380 = v1550[1];
                      Src = v1550[1];
                      do
                      {
                        v8 = RtlULongLongAdd((unsigned __int64)v380, 4LL, (unsigned __int64 *)&Src);
                        if ( v8 < 0 )
                          goto LABEL_518;
                        v8 = RtlULongLongAdd((unsigned __int64)Src, v381, (unsigned __int64 *)&Src);
                        if ( v8 < 0 )
                          goto LABEL_518;
                        v380 = Src;
                      }
                      while ( (unsigned int)(v382 + 1) < 4 );
                      v8 = RtlULongLongAdd((unsigned __int64)Src, 4LL, (unsigned __int64 *)&Src);
                      if ( v8 < 0 )
                      {
LABEL_518:
                        v383 = v1640;
                        v384 = v1671;
                        goto LABEL_519;
                      }
                      v384 = Src;
                      v1640 = v383;
                      if ( !v383 )
                        v384 = 0LL;
                      v1671 = v384;
LABEL_519:
                      if ( v8 >= 0 )
                      {
                        if ( v383 != 4 )
                          goto LABEL_461;
                        v1641 = *v384;
                      }
                      if ( v8 < 0 )
                        goto LABEL_451;
                      v385 = (unsigned int *)v1550[1];
                      Src = v1550[1];
                      do
                      {
                        v386 = *v385;
                        v8 = RtlULongLongAdd((unsigned __int64)v385, 4LL, (unsigned __int64 *)&Src);
                        if ( v8 < 0 )
                          goto LABEL_531;
                        v8 = RtlULongLongAdd((unsigned __int64)Src, v386, (unsigned __int64 *)&Src);
                        if ( v8 < 0 )
                          goto LABEL_531;
                        v385 = (unsigned int *)Src;
                      }
                      while ( (unsigned int)(v389 + 1) < 5 );
                      v8 = RtlULongLongAdd((unsigned __int64)Src, 4LL, (unsigned __int64 *)&Src);
                      if ( v8 < 0 )
                      {
LABEL_531:
                        v390 = v1642;
                        v391 = v1672;
                        goto LABEL_532;
                      }
                      v391 = Src;
                      v1642 = v390;
                      if ( !v390 )
                        v391 = 0LL;
                      v1672 = v391;
LABEL_532:
                      if ( v8 < 0 )
                      {
                        v392 = v1588;
                        goto LABEL_536;
                      }
                      if ( v390 == 4 )
                      {
                        v392 = *v391;
                        v1588 = *v391;
LABEL_536:
                        if ( v8 < 0 )
                          goto LABEL_451;
                        if ( v1634 != v1673 )
                          goto LABEL_450;
                        HIDWORD(v1546[0]) = v388;
                        v1543 = v392;
LABEL_540:
                        v5 = v1514;
                        if ( v8 >= 0 && v387 )
                          v8 = v387;
LABEL_8:
                        v13 = *(void **)&Size[1];
                        Size[0] = 0;
                        v1522 = 0;
                        if ( *(_QWORD *)&Size[1] )
                        {
                          v14 = GetProcessHeap();
                          HeapFree(v14, 0, v13);
                          *(_QWORD *)&Size[1] = 0LL;
                        }
                        v15 = v1550[1];
                        v1550[0] = 0LL;
                        if ( v1550[1] )
                        {
                          v16 = GetProcessHeap();
                          HeapFree(v16, 0, v15);
                          v1550[1] = 0LL;
                        }
                        if ( v5 )
                        {
                          v17 = GetProcessHeap();
                          HeapFree(v17, 0, v5);
                        }
                        v18 = v1541;
                        if ( v1541 )
                        {
                          v19 = GetProcessHeap();
                          HeapFree(v19, 0, v18);
                        }
                        if ( v8 < 0 )
                          goto LABEL_575;
                        if ( !v1543 )
                        {
LABEL_573:
                          v415 = HIDWORD(v1546[0]);
                          v1512 = HIDWORD(v1546[0]);
                          HIDWORD(v1546[0]) = 0;
                          pcchLength = (size_t)LocalAlloc(0x40u, v415);
                          v416 = pcchLength;
                          SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1546[1]);
                          if ( !v416 )
                          {
                            v1546[1] = 0LL;
                            v8 = -2147024882;
LABEL_575:
                            v417 = v1559;
                            goto LABEL_576;
                          }
                          v1546[1] = v416;
                          v1524 = 0LL;
                          *(_OWORD *)v1549 = 0LL;
                          v1682 = &unk_1806D5960;
                          v718 = 0LL;
                          *(_QWORD *)&v1521[1] = 0LL;
                          v1594 = 0;
                          v1551 = 0;
                          v719 = GetProcessHeap();
                          v720 = HeapAlloc(v719, 8u, 0xA0uLL);
                          if ( !v720 )
                          {
                            v8 = -1073741801;
                            LODWORD(v1510) = -1073741801;
                            goto LABEL_924;
                          }
                          v721 = v1682;
                          v1514 = v720;
                          *v720 = *v1682;
                          v720[1] = v721[1];
                          v720[2] = v721[2];
                          v720[3] = v721[3];
                          v720[4] = v721[4];
                          v720[5] = v721[5];
                          v720[6] = v721[6];
                          v720[7] = v721[7];
                          v720[8] = v721[8];
                          v720[9] = v721[9];
                          v1683 = &unk_1806D58B8;
                          v722 = GetProcessHeap();
                          v723 = HeapAlloc(v722, 8u, 8uLL);
                          v724 = v723;
                          if ( !v723 )
                          {
LABEL_921:
                            v8 = -1073741801;
LABEL_922:
                            LODWORD(v1510) = v8;
LABEL_923:
                            v718 = v720;
                            goto LABEL_924;
                          }
                          v1524 = (SIZE_T)v723;
                          *v723 = *v1683;
                          v1653 = __rdtsc();
                          LODWORD(dwBytes) = 0;
                          v759 = RtlUIntAdd(4u, 4, (unsigned int *)&v1516);
                          v760 = v1540;
                          v8 = v759;
                          LODWORD(v1510) = v759;
                          if ( v759 >= 0 )
                            v760 = (int)v1516;
                          v1540 = v760;
                          if ( v759 < 0 )
                            goto LABEL_923;
                          v761 = RtlUIntAdd(0, v760, (unsigned int *)&dwBytes);
                          v8 = v761 | 0x10000000;
                          LODWORD(v1510) = v761 | 0x10000000;
                          if ( v761 < 0 )
                            goto LABEL_923;
                          v762 = RtlUIntAdd(4u, 160, (unsigned int *)&v1516);
                          LODWORD(v1510) = v762;
                          v8 = v762;
                          if ( v762 >= 0 )
                            v763 = (int)v1516;
                          v1540 = v763;
                          if ( v762 < 0 )
                            goto LABEL_923;
                          v764 = RtlUIntAdd(dwBytes, v763, (unsigned int *)&dwBytes);
                          v8 = v765 | v764;
                          LODWORD(v1510) = v765 | v764;
                          if ( (v765 | v764) < 0 )
                            goto LABEL_923;
                          v766 = RtlUIntAdd(4u, 8, (unsigned int *)&v1516);
                          LODWORD(v1510) = v766;
                          v8 = v766;
                          if ( v766 >= 0 )
                            v767 = (int)v1516;
                          v1540 = v767;
                          if ( v766 < 0 )
                            goto LABEL_923;
                          v768 = RtlUIntAdd(dwBytes, v767, (unsigned int *)&dwBytes);
                          v8 = v769 | v768;
                          LODWORD(v1510) = v769 | v768;
                          if ( (v769 | v768) < 0 )
                            goto LABEL_923;
                          v770 = RtlUIntAdd(4u, 8, (unsigned int *)&v1516);
                          LODWORD(v1510) = v770;
                          v8 = v770;
                          if ( v770 >= 0 )
                            v771 = (int)v1516;
                          v1540 = v771;
                          if ( v770 < 0 )
                            goto LABEL_923;
                          v772 = RtlUIntAdd(dwBytes, v771, (unsigned int *)&dwBytes);
                          v8 = v774 | v772;
                          LODWORD(v1510) = v774 | v772;
                          if ( (v774 | v772) < 0 )
                            goto LABEL_923;
                          if ( StringCchLengthW(L"Kernel-MUI-Number-Allowed", v773, &v1517) < 0 )
                          {
LABEL_968:
                            v8 = -1073741762;
                            goto LABEL_922;
                          }
                          v775 = RtlUIntAdd(4u, 2 * ((int)v1517 + 1), (unsigned int *)&v1516);
                          LODWORD(v1510) = v775;
                          v8 = v775;
                          if ( v775 >= 0 )
                            v776 = (int)v1516;
                          v1540 = v776;
                          if ( v775 < 0 )
                            goto LABEL_923;
                          v777 = RtlUIntAdd(dwBytes, v776, (unsigned int *)&dwBytes);
                          v8 = v778 | v777;
                          LODWORD(v1510) = v778 | v777;
                          if ( (v778 | v777) < 0 )
                            goto LABEL_923;
                          v779 = RtlUIntAdd(4u, 4, (unsigned int *)&v1516);
                          LODWORD(v1510) = v779;
                          v8 = v779;
                          if ( v779 >= 0 )
                            v780 = (int)v1516;
                          v1540 = v780;
                          if ( v779 < 0 )
                            goto LABEL_923;
                          v781 = RtlUIntAdd(dwBytes, v780, (unsigned int *)&dwBytes);
                          v8 = v782 | v781;
                          LODWORD(v1510) = v782 | v781;
                          if ( (v782 | v781) < 0 )
                            goto LABEL_923;
                          v783 = RtlUIntAdd(4u, 4, (unsigned int *)&v1516);
                          LODWORD(v1510) = v783;
                          v8 = v783;
                          if ( v783 >= 0 )
                            v784 = (int)v1516;
                          v1540 = v784;
                          if ( v783 < 0 )
                            goto LABEL_923;
                          v785 = RtlUIntAdd(dwBytes, v784, (unsigned int *)&dwBytes);
                          v8 = v786 | v785;
                          LODWORD(v1510) = v786 | v785;
                          if ( (v786 | v785) < 0 )
                            goto LABEL_923;
                          v1521[0] = dwBytes;
                          v787 = dwBytes;
                          v788 = GetProcessHeap();
                          v789 = HeapAlloc(v788, 8u, v787);
                          if ( !v789 )
                            goto LABEL_921;
                          *(_QWORD *)&v1521[1] = v789;
                          v1520 = 0;
                          v1631 = 0;
                          v8 = RtlULongLongAdd((unsigned __int64)v789, 4LL, (unsigned __int64 *)&v1527);
                          LODWORD(v1510) = v8;
                          if ( v8 < 0 )
                            goto LABEL_923;
                          if ( v790 + 2 > (_DWORD *)((char *)v790 + v1521[0]) )
                          {
LABEL_984:
                            v8 = -1073741789;
                            goto LABEL_922;
                          }
                          v791 = v1527;
                          *v790 = 4;
                          *v791 = v1631;
                          v792 = ++v1520;
                          if ( *(_QWORD *)&v1521[1] )
                          {
                            v795 = *(int **)&v1521[1];
                            v1517 = *(_QWORD *)&v1521[1];
                            if ( v792 )
                            {
                              while ( 1 )
                              {
                                v796 = RtlUIntAdd(4u, *v795, (unsigned int *)&v1516);
                                LODWORD(v1510) = v796;
                                v8 = v796;
                                if ( v796 >= 0 )
                                  v798 = (unsigned int)v1516;
                                v1560 = v798;
                                if ( v796 < 0 )
                                  break;
                                LODWORD(v1510) = RtlULongLongAdd(v797, v798, &v1517);
                                v8 = v1510;
                                if ( (v1510 & 0x80000000) != 0LL )
                                  break;
                                v795 = (int *)v1517;
                                if ( v799 + 1 >= v1520 )
                                  goto LABEL_997;
                              }
                            }
                            else
                            {
LABEL_997:
                              LODWORD(v1510) = RtlULongLongAdd((unsigned __int64)v795, 4LL, (unsigned __int64 *)&v1527);
                              v8 = v1510;
                              if ( (v1510 & 0x80000000) == 0LL )
                              {
                                if ( (unsigned __int64)(v800 + 41) > *(_QWORD *)&v1521[1] + (unsigned __int64)v1521[0] )
                                  goto LABEL_984;
                                v801 = v1527;
                                *v800 = 160;
                                *v801 = *v720;
                                v801[1] = v720[1];
                                v801[2] = v720[2];
                                v801[3] = v720[3];
                                v801[4] = v720[4];
                                v801[5] = v720[5];
                                v801[6] = v720[6];
                                v801[7] = v720[7];
                                v801[8] = v720[8];
                                v801[9] = v720[9];
                                ++v1520;
                              }
                            }
                          }
                          else
                          {
                            v793 = RtlUIntAdd(4u, 160, (unsigned int *)&v1516);
                            v794 = v1560;
                            v8 = v793;
                            LODWORD(v1510) = v793;
                            if ( v793 >= 0 )
                              v794 = (int)v1516;
                            v1560 = v794;
                            if ( v793 >= 0 )
                            {
                              LODWORD(v1510) = RtlUIntAdd(v1521[0], v794, v1521);
                              v8 = v1510;
                              if ( (v1510 & 0x80000000) == 0LL )
                              {
                                ++v1520;
                                goto LABEL_1001;
                              }
                            }
                          }
                          if ( v8 < 0 )
                            goto LABEL_923;
LABEL_1001:
                          if ( *(_QWORD *)&v1521[1] )
                          {
                            v804 = *(int **)&v1521[1];
                            v1517 = *(_QWORD *)&v1521[1];
                            if ( v1520 )
                            {
                              while ( 1 )
                              {
                                v805 = RtlUIntAdd(4u, *v804, (unsigned int *)&v1516);
                                LODWORD(v1510) = v805;
                                v8 = v805;
                                if ( v805 >= 0 )
                                  v807 = (unsigned int)v1516;
                                v1558 = v807;
                                if ( v805 < 0 )
                                  break;
                                LODWORD(v1510) = RtlULongLongAdd(v806, v807, &v1517);
                                v8 = v1510;
                                if ( (v1510 & 0x80000000) != 0LL )
                                  break;
                                v804 = (int *)v1517;
                                if ( v808 + 1 >= v1520 )
                                  goto LABEL_1013;
                              }
                            }
                            else
                            {
LABEL_1013:
                              LODWORD(v1510) = RtlULongLongAdd((unsigned __int64)v804, 4LL, (unsigned __int64 *)&v1527);
                              v8 = v1510;
                              if ( (v1510 & 0x80000000) == 0LL )
                              {
                                if ( (unsigned __int64)(v809 + 3) > *(_QWORD *)&v1521[1] + (unsigned __int64)v1521[0] )
                                  goto LABEL_984;
                                v810 = v1527;
                                *v809 = 8;
                                *v810 = *v724;
                                ++v1520;
                              }
                            }
                          }
                          else
                          {
                            v802 = RtlUIntAdd(4u, 8, (unsigned int *)&v1516);
                            v803 = v1558;
                            v8 = v802;
                            LODWORD(v1510) = v802;
                            if ( v802 >= 0 )
                              v803 = (int)v1516;
                            v1558 = v803;
                            if ( v802 >= 0 )
                            {
                              LODWORD(v1510) = RtlUIntAdd(v1521[0], v803, v1521);
                              v8 = v1510;
                              if ( (v1510 & 0x80000000) == 0LL )
                              {
                                ++v1520;
                                goto LABEL_1017;
                              }
                            }
                          }
                          if ( v8 < 0 )
                            goto LABEL_923;
LABEL_1017:
                          v1684 = v1653;
                          if ( *(_QWORD *)&v1521[1] )
                          {
                            v813 = *(int **)&v1521[1];
                            v1517 = *(_QWORD *)&v1521[1];
                            if ( v1520 )
                            {
                              while ( 1 )
                              {
                                v814 = RtlUIntAdd(4u, *v813, (unsigned int *)&v1516);
                                LODWORD(v1510) = v814;
                                v8 = v814;
                                if ( v814 >= 0 )
                                  v816 = (unsigned int)v1516;
                                v1557 = v816;
                                if ( v814 < 0 )
                                  break;
                                LODWORD(v1510) = RtlULongLongAdd(v815, v816, &v1517);
                                v8 = v1510;
                                if ( (v1510 & 0x80000000) != 0LL )
                                  break;
                                v813 = (int *)v1517;
                                if ( v817 + 1 >= v1520 )
                                  goto LABEL_1029;
                              }
                            }
                            else
                            {
LABEL_1029:
                              LODWORD(v1510) = RtlULongLongAdd((unsigned __int64)v813, 4LL, (unsigned __int64 *)&v1527);
                              v8 = v1510;
                              if ( (v1510 & 0x80000000) == 0LL )
                              {
                                if ( (unsigned __int64)(v818 + 3) > *(_QWORD *)&v1521[1] + (unsigned __int64)v1521[0] )
                                  goto LABEL_984;
                                v819 = v1527;
                                *v818 = 8;
                                *v819 = v1684;
                                ++v1520;
                              }
                            }
                          }
                          else
                          {
                            v811 = RtlUIntAdd(4u, 8, (unsigned int *)&v1516);
                            v812 = v1557;
                            v8 = v811;
                            LODWORD(v1510) = v811;
                            if ( v811 >= 0 )
                              v812 = (unsigned int)v1516;
                            v1557 = v812;
                            if ( v811 >= 0 )
                            {
                              LODWORD(v1510) = RtlUIntAdd(v1521[0], v812, v1521);
                              v8 = v1510;
                              if ( (v1510 & 0x80000000) == 0LL )
                              {
                                ++v1520;
                                goto LABEL_1033;
                              }
                            }
                          }
                          if ( v8 < 0 )
                            goto LABEL_923;
LABEL_1033:
                          if ( StringCchLengthW(L"Kernel-MUI-Number-Allowed", v812, &v1517) < 0 )
                            goto LABEL_968;
                          LODWORD(v1510) = RtlULongLongAdd(v1517, 1LL, &v1517);
                          v8 = v1510;
                          if ( (v1510 & 0x80000000) == 0LL )
                          {
                            if ( 2 * (_DWORD)v1517 )
                            {
                              if ( !*(_QWORD *)&v1521[1] )
                              {
                                v820 = RtlUIntAdd(4u, 2 * (int)v1517, (unsigned int *)&v1516);
                                v821 = v1556;
                                v8 = v820;
                                LODWORD(v1510) = v820;
                                if ( v820 >= 0 )
                                  v821 = (int)v1516;
                                v1556 = v821;
                                if ( v820 >= 0 )
                                {
                                  LODWORD(v1510) = RtlUIntAdd(v1521[0], v821, v1521);
                                  v8 = v1510;
                                  if ( (v1510 & 0x80000000) == 0LL )
                                  {
                                    ++v1520;
                                    v8 = 0;
                                    LODWORD(v1510) = 0;
                                  }
                                }
                                goto LABEL_1054;
                              }
                              v822 = 0;
                              v823 = *(int **)&v1521[1];
                              v1517 = *(_QWORD *)&v1521[1];
                              if ( v1520 )
                              {
                                do
                                {
                                  v824 = RtlUIntAdd(4u, *v823, (unsigned int *)&v1516);
                                  LODWORD(v1510) = v824;
                                  v8 = v824;
                                  if ( v824 >= 0 )
                                    v826 = (unsigned int)v1516;
                                  v1556 = v826;
                                  if ( v824 < 0 )
                                    goto LABEL_1054;
                                  LODWORD(v1510) = RtlULongLongAdd(v825, v826, &v1517);
                                  v8 = v1510;
                                  if ( (v1510 & 0x80000000) != 0LL )
                                    goto LABEL_1054;
                                  v823 = (int *)v1517;
                                }
                                while ( ++v822 < v1520 );
                              }
                              LODWORD(v1510) = RtlULongLongAdd((unsigned __int64)v823, 4LL, (unsigned __int64 *)&v1527);
                              v8 = v1510;
                              if ( (v1510 & 0x80000000) != 0LL )
                                goto LABEL_1054;
                              if ( (unsigned __int64)v827 + v828 + 4 <= *(_QWORD *)&v1521[1]
                                                                      + (unsigned __int64)v1521[0] )
                              {
                                v829 = v1527;
                                *v827 = v828;
                                memcpy_0(v829, L"Kernel-MUI-Number-Allowed", (unsigned int)v828);
                                ++v1520;
                                goto LABEL_1054;
                              }
                              v8 = -1073741789;
                            }
                            else
                            {
                              v8 = -1073741811;
                            }
                            LODWORD(v1510) = v8;
                          }
LABEL_1054:
                          if ( v8 < 0 )
                            goto LABEL_923;
                          v1632 = v1543;
                          if ( *(_QWORD *)&v1521[1] )
                          {
                            v832 = *(int **)&v1521[1];
                            v1517 = *(_QWORD *)&v1521[1];
                            if ( v1520 )
                            {
                              while ( 1 )
                              {
                                v833 = RtlUIntAdd(4u, *v832, (unsigned int *)&v1516);
                                LODWORD(v1510) = v833;
                                v8 = v833;
                                if ( v833 >= 0 )
                                  v835 = (unsigned int)v1516;
                                v1555 = v835;
                                if ( v833 < 0 )
                                  break;
                                LODWORD(v1510) = RtlULongLongAdd(v834, v835, &v1517);
                                v8 = v1510;
                                if ( (v1510 & 0x80000000) != 0LL )
                                  break;
                                v832 = (int *)v1517;
                                if ( v836 + 1 >= v1520 )
                                  goto LABEL_1067;
                              }
                            }
                            else
                            {
LABEL_1067:
                              LODWORD(v1510) = RtlULongLongAdd((unsigned __int64)v832, 4LL, (unsigned __int64 *)&v1527);
                              v8 = v1510;
                              if ( (v1510 & 0x80000000) == 0LL )
                              {
                                if ( (unsigned __int64)(v837 + 2) > *(_QWORD *)&v1521[1] + (unsigned __int64)v1521[0] )
                                  goto LABEL_984;
                                v838 = v1527;
                                *v837 = 4;
                                *v838 = v1632;
                                ++v1520;
                              }
                            }
                          }
                          else
                          {
                            v830 = RtlUIntAdd(4u, 4, (unsigned int *)&v1516);
                            v831 = v1555;
                            v8 = v830;
                            LODWORD(v1510) = v830;
                            if ( v830 >= 0 )
                              v831 = (int)v1516;
                            v1555 = v831;
                            if ( v830 >= 0 )
                            {
                              LODWORD(v1510) = RtlUIntAdd(v1521[0], v831, v1521);
                              v8 = v1510;
                              if ( (v1510 & 0x80000000) == 0LL )
                              {
                                ++v1520;
                                goto LABEL_1071;
                              }
                            }
                          }
                          if ( v8 < 0 )
                            goto LABEL_923;
LABEL_1071:
                          v839 = v1512;
                          v1553 = v1512;
                          if ( *(_QWORD *)&v1521[1] )
                          {
                            v842 = *(int **)&v1521[1];
                            v1517 = *(_QWORD *)&v1521[1];
                            if ( v1520 )
                            {
                              while ( 1 )
                              {
                                v843 = RtlUIntAdd(4u, *v842, (unsigned int *)&v1516);
                                LODWORD(v1510) = v843;
                                v8 = v843;
                                if ( v843 >= 0 )
                                  v845 = (unsigned int)v1516;
                                v1554 = v845;
                                if ( v843 < 0 )
                                  break;
                                LODWORD(v1510) = RtlULongLongAdd(v844, v845, &v1517);
                                v8 = v1510;
                                if ( (v1510 & 0x80000000) != 0LL )
                                  break;
                                v842 = (int *)v1517;
                                if ( v846 + 1 >= v1520 )
                                  goto LABEL_1083;
                              }
                            }
                            else
                            {
LABEL_1083:
                              LODWORD(v1510) = RtlULongLongAdd((unsigned __int64)v842, 4LL, (unsigned __int64 *)&v1527);
                              v8 = v1510;
                              if ( (v1510 & 0x80000000) == 0LL )
                              {
                                if ( (unsigned __int64)(v847 + 2) > *(_QWORD *)&v1521[1] + (unsigned __int64)v1521[0] )
                                  goto LABEL_984;
                                v848 = v1527;
                                *v847 = 4;
                                *v848 = v1553;
                                ++v1520;
                              }
                            }
                          }
                          else
                          {
                            v840 = RtlUIntAdd(4u, 4, (unsigned int *)&v1516);
                            v841 = v1554;
                            v8 = v840;
                            LODWORD(v1510) = v840;
                            if ( v840 >= 0 )
                              v841 = (int)v1516;
                            v1554 = v841;
                            if ( v840 >= 0 )
                            {
                              LODWORD(v1510) = RtlUIntAdd(v1521[0], v841, v1521);
                              v8 = v1510;
                              if ( (v1510 & 0x80000000) == 0LL )
                              {
                                ++v1520;
                                goto LABEL_1087;
                              }
                            }
                          }
                          if ( v8 < 0 )
                            goto LABEL_923;
LABEL_1087:
                          v849 = RtlUIntAdd(4u, 4, (unsigned int *)&v1516);
                          v851 = v1545;
                          v8 = v849;
                          LODWORD(v1510) = v849;
                          if ( v849 >= 0 )
                            v851 = (int)v1516;
                          v1545 = v851;
                          if ( v849 < 0 )
                            goto LABEL_1112;
                          LODWORD(dwBytes) = v851;
                          v852 = RtlUIntAdd(v850, v850 + 4, (unsigned int *)&v1516);
                          LODWORD(v1510) = v852;
                          v854 = v853;
                          v8 = v852;
                          if ( v852 >= 0 )
                            v854 = (int)v1516;
                          v1545 = v854;
                          if ( v852 < 0 )
                            goto LABEL_1112;
                          LODWORD(v1510) = RtlUIntAdd(v853, v854, (unsigned int *)&dwBytes);
                          v8 = v1510;
                          if ( (v1510 & 0x80000000) != 0LL )
                            goto LABEL_1112;
                          v855 = RtlUIntAdd(4u, 4, (unsigned int *)&v1516);
                          LODWORD(v1510) = v855;
                          v8 = v855;
                          if ( v855 >= 0 )
                            v856 = (int)v1516;
                          v1545 = v856;
                          if ( v855 < 0 )
                            goto LABEL_1112;
                          LODWORD(v1510) = RtlUIntAdd(dwBytes, v856, (unsigned int *)&dwBytes);
                          v8 = v1510;
                          if ( (v1510 & 0x80000000) != 0LL )
                            goto LABEL_1112;
                          v857 = RtlUIntAdd(4u, v839, (unsigned int *)&v1516);
                          LODWORD(v1510) = v857;
                          v8 = v857;
                          if ( v857 >= 0 )
                            v858 = (int)v1516;
                          v1545 = v858;
                          if ( v857 < 0 )
                            goto LABEL_1112;
                          LODWORD(v1510) = RtlUIntAdd(dwBytes, v858, (unsigned int *)&dwBytes);
                          v8 = v1510;
                          if ( (v1510 & 0x80000000) != 0LL )
                            goto LABEL_1112;
                          v859 = RtlUIntAdd(4u, 4, (unsigned int *)&v1516);
                          LODWORD(v1510) = v859;
                          v8 = v859;
                          if ( v859 >= 0 )
                            v860 = (int)v1516;
                          v1545 = v860;
                          if ( v859 < 0 )
                            goto LABEL_1112;
                          LODWORD(v1510) = RtlUIntAdd(dwBytes, v860, (unsigned int *)&dwBytes);
                          v8 = v1510;
                          if ( (v1510 & 0x80000000) != 0LL )
                            goto LABEL_1112;
                          v861 = RtlUIntAdd(4u, 4, (unsigned int *)&v1516);
                          LODWORD(v1510) = v861;
                          v8 = v861;
                          if ( v861 >= 0 )
                            v862 = (int)v1516;
                          v1545 = v862;
                          if ( v861 < 0 )
                          {
LABEL_1112:
                            v863 = v1553;
                          }
                          else
                          {
                            v8 = RtlUIntAdd(dwBytes, v862, (unsigned int *)&dwBytes);
                            LODWORD(v1510) = v8;
                            v863 = v1553;
                            if ( v8 >= 0 )
                              v863 = dwBytes;
                          }
                          LODWORD(v1529) = v863;
                          if ( v8 < 0 )
                            goto LABEL_923;
                          v1515 = 0LL;
                          v864 = 0;
                          v1596 = 0LL;
                          v1517 = 0LL;
                          v865 = 0LL;
                          LODWORD(v1516) = 0;
                          v1534 = 0LL;
                          v1537 = 0;
                          v1535 = 0LL;
                          v1541 = 0LL;
                          v1569 = 0;
                          v1685 = __rdtsc();
                          v1544 = 8;
                          v867 = RtlUIntAdd(8u, v1521[0], &v1544);
                          if ( v867 >= 0 )
                          {
                            v868 = (v1544 + 7) & 0xFFFFFFF8;
                            if ( v868 >= v1544 )
                            {
                              v1544 = (v1544 + 7) & 0xFFFFFFF8;
                              v869 = v868;
                              v870 = GetProcessHeap();
                              v871 = HeapAlloc(v870, 8u, v869);
                              if ( v871 )
                              {
                                *v871 = v1520;
                                v1519 = (SIZE_T)v871;
                                v867 = RtlULongLongAdd((unsigned __int64)v871, 4LL, &v1519);
                                if ( v867 < 0
                                  || (v872 = v1519,
                                      *(_DWORD *)v1519 = v1521[0],
                                      v867 = RtlULongLongAdd(v872, 4LL, &v1519),
                                      v867 < 0) )
                                {
                                  v866 = 0LL;
                                }
                                else
                                {
                                  *(_QWORD *)((char *)v871 + v1544 - 8) = v1685;
                                  memcpy_0((void *)v1519, *(const void **)&v1521[1], v1521[0]);
                                  v864 = v1544;
                                  v866 = v871;
                                  v1515 = v871;
                                  v871 = 0LL;
                                }
                                if ( v871 )
                                {
                                  v873 = GetProcessHeap();
                                  HeapFree(v873, 0, v871);
                                  v866 = v1515;
                                }
                              }
                              else
                              {
                                v867 = -1073741801;
                                v866 = 0LL;
                              }
                            }
                            else
                            {
                              v867 = -1073741675;
                            }
                          }
                          v8 = v867 | 0x10000000;
                          LODWORD(v1510) = v8;
                          if ( v8 < 0 )
                            goto LABEL_1400;
                          v1638 = 0LL;
                          if ( v866 )
                          {
                            v875 = v864;
                            v1510 = v864;
                            if ( v864
                              && (v876 = DirectUI::HAlloc((DirectUI *)(v864 + 8LL)),
                                  v1519 = (SIZE_T)v876,
                                  (v877 = v876) != 0LL) )
                            {
                              v878 = (unsigned __int8 *)v1515;
                              v879 = 0;
                              LOBYTE(v1511) = 0;
                              v880 = 0LL;
                              if ( v875 )
                              {
                                do
                                  v879 ^= *((_BYTE *)v1515 + v880++);
                                while ( v880 < v875 );
                                LOBYTE(v1511) = v879;
                              }
                              v881 = v876;
                              v1751 = (void *)0xC81ECB17B1B54A58LL;
                              LODWORD(v1518) = 0;
                              v882 = -1;
                              LODWORD(v1513) = 0;
                              v883 = 0;
                              v884 = v875 & 7;
                              if ( (v875 & 7) != 0 )
                              {
                                LODWORD(v1518) = 0;
                                LODWORD(v1513) = 0;
                                v885 = 0;
                                v886 = 0;
                                v887 = 56;
                                do
                                {
                                  v888 = *v878++;
                                  if ( v886 >= 4 )
                                  {
                                    v889 = v1513;
                                    v885 |= v888 << v887;
                                  }
                                  else
                                  {
                                    v889 = (v888 << (v887 - 32)) | v1513;
                                    LODWORD(v1513) = v889;
                                  }
                                  ++v886;
                                  v887 -= 8;
                                }
                                while ( v886 < (int)v884 );
                                LODWORD(v1518) = v885;
                                v883 = v889 ^ 0xB17A307A;
                                v890 = v885 ^ 0x42F6B18D;
                                v891 = v889 ^ 0xB17A307A;
                                v892 = v885 ^ 0x42F6B18D;
                                v893 = 0;
                                if ( (v875 & 7) != 0 )
                                {
                                  do
                                  {
                                    Src = v881 + 1;
                                    if ( v893 >= 4 )
                                    {
                                      v892 = __ROL4__(v892, 8);
                                      v894 = v892;
                                    }
                                    else
                                    {
                                      v891 = __ROL4__(v891, 8);
                                      v894 = v891;
                                    }
                                    *v881 = v894;
                                    ++v893;
                                    v881 = Src;
                                  }
                                  while ( v893 < (int)v884 );
                                }
                                if ( v884 <= 4 )
                                {
                                  v882 = 0;
                                  if ( v884 < 4 )
                                    v883 = v883 >> (8 * (4 - v884)) << (8 * (4 - v884));
                                }
                                else
                                {
                                  v882 = v890 >> (8 * (8 - v884)) << (8 * (8 - v884));
                                }
                                v877 = (char *)v1519;
                              }
                              Src = (void *)(v875 >> 3);
                              if ( v875 >> 3 )
                              {
                                v895 = v881 + 7;
                                v896 = (char *)Src;
                                v897 = v878 + 2;
                                v898 = v1518;
                                v899 = v1513;
                                v900 = WORD2(v1751);
                                LODWORD(dwBytes) = WORD1(v1751);
                                do
                                {
                                  v901 = *(v897 - 1) | (*(v897 - 2) << 8);
                                  v902 = v897[2] << 8;
                                  v903 = *v897;
                                  v897 += 8;
                                  v904 = *(v897 - 7) | ((v903 | (v901 << 8)) << 8);
                                  v905 = *(v897 - 3) | ((*(v897 - 4) | ((*(v897 - 5) | v902) << 8)) << 8);
                                  v906 = v905 ^ v882;
                                  v907 = HIDWORD(v1751) ^ v904 ^ (v906 - 19032) ^ v883;
                                  v908 = (__ROR4__(v907, 7) + WORD1(v1751) * __ROR4__(HIDWORD(v1751) ^ v907, 15)) ^ v906;
                                  v909 = (v900 * __ROR4__(v908 - 1313519016, 9) - __ROR4__(v908, 10)) ^ v907;
                                  v910 = (__ROL4__(v909, 5) + HIWORD(v1751) * __ROL4__(v909 ^ v900, 4)) ^ v908;
                                  v911 = (HIDWORD(v1751) - (v910 ^ 0xB1B54A58)) ^ v909;
                                  v912 = (WORD1(v1751) * (v911 - 19032) - (v911 >> 6)) ^ v910;
                                  v913 = (19032 * (v900 ^ __ROR4__(v912, 15))) ^ v911;
                                  v914 = (v900 * (HIWORD(v1751) + __ROR4__(~v913, 3))) ^ v912;
                                  v915 = (v914 - 19032 - HIDWORD(v1751)) ^ v913;
                                  v916 = (dwBytes * (v915 ^ HIWORD(v1751))) ^ __ROR4__(v915, 10) ^ v914;
                                  v917 = __ROR4__(v916, 3) ^ (v900 * __ROL4__(v916 ^ 0x4A58, 6)) ^ v915;
                                  v918 = (19032 * (__ROR4__(v917, 15) - HIWORD(v1751))) ^ v916;
                                  v919 = (v918 >> 15) ^ (19032 * __ROL4__(v918 - v900, 3)) ^ (v918 >> 1) ^ (19032 * (v918 ^ HIWORD(v1751))) ^ v917;
                                  v920 = (WORD1(v1751) * (v919 - v900) - (v919 >> 13)) ^ v918;
                                  v921 = __ROR4__(v920, 11) ^ (v900 * __ROR4__(-1313519016 - v920, 9)) ^ v919;
                                  v922 = (v921 + 1313519016 - HIWORD(v1751)) ^ v920;
                                  v923 = (19032 * (v922 ^ WORD1(v1751)) - __ROR4__(v922, 7)) ^ v921;
                                  v924 = (WORD1(v1751) * __ROL4__(v923 ^ HIWORD(v1751), 4) - __ROR4__(v923, 16)) ^ v922;
                                  v925 = (__ROR4__(v924, 4) + v900 * __ROR4__(-1313519016 - v924, 10)) ^ v923;
                                  v926 = __ROR4__(v925, 9) ^ (HIWORD(v1751) * __ROR4__(v925 + 1313519016, 4)) ^ v924;
                                  v927 = (19032 * __ROL4__(HIDWORD(v1751) ^ v926, 8) - __ROL4__(v926, 2)) ^ v925;
                                  v928 = (WORD1(v1751) * __ROR4__(HIDWORD(v1751) - v927, 11) - __ROR4__(v927, 12)) ^ v926;
                                  v929 = (v928 >> 8) ^ (v900 * (WORD1(v1751) ^ v928)) ^ v927;
                                  v930 = v929 ^ v928 ^ 0xB1B54A58;
                                  v931 = v899 ^ v929;
                                  v932 = HIDWORD(v1751) ^ v930;
                                  v899 = v904;
                                  *(v895 - 4) = v931;
                                  v933 = v898 ^ v932;
                                  *v895 = v933;
                                  v898 = v905;
                                  v934 = __ROR4__(v931, 8);
                                  *(v895 - 5) = v934;
                                  v895 += 8;
                                  v935 = __ROR4__(v933, 8);
                                  *(v895 - 9) = v935;
                                  v936 = __ROR4__(v934, 8);
                                  *(v895 - 14) = v936;
                                  v937 = __ROR4__(v935, 8);
                                  *(v895 - 10) = v937;
                                  v938 = __ROR4__(v936, 8);
                                  v939 = __ROR4__(v937, 8);
                                  *(v895 - 15) = v938;
                                  *(v895 - 11) = v939;
                                  v882 = __ROR4__(v939, 8);
                                  v883 = __ROR4__(v938, 8);
                                  --v896;
                                }
                                while ( v896 );
                                v879 = v1511;
                                v2 = 0;
                                v875 = v1510;
                                v865 = 0LL;
                                v877 = (char *)v1519;
                              }
                              v940 = v875 + 8;
                              *(_QWORD *)&v877[v875] = v879;
                              v1638 = v877;
                              v1729 = v875 + 8;
                              v1742 = 8LL;
                              v1730 = &qword_1806D58B0;
                              v1733 = 160LL;
                              v1732 = xmmword_1806D58C0;
                              v941 = GetProcessHeap();
                              v942 = HeapAlloc(v941, 8u, 0x30uLL);
                              v943 = v942;
                              if ( v942 )
                              {
                                *v942 = v940;
                                v944 = GetProcessHeap();
                                v945 = HeapAlloc(v944, 8u, v940);
                                if ( !v945 )
                                  goto LABEL_1156;
                                *((_QWORD *)v943 + 1) = v945;
                                memcpy_0(v945, v877, v940);
                                v943[4] = 160;
                                v946 = GetProcessHeap();
                                v947 = HeapAlloc(v946, 8u, 0xA0uLL);
                                if ( !v947 )
                                  goto LABEL_1156;
                                *((_QWORD *)v943 + 3) = v947;
                                *v947 = xmmword_1806D58C0[0];
                                v947[1] = xmmword_1806D58C0[1];
                                v947[2] = xmmword_1806D58C0[2];
                                v947[3] = xmmword_1806D58C0[3];
                                v947[4] = xmmword_1806D58C0[4];
                                v947[5] = xmmword_1806D58C0[5];
                                v947[6] = xmmword_1806D58C0[6];
                                v947[7] = xmmword_1806D58C0[7];
                                v947[8] = xmmword_1806D58C0[8];
                                v947[9] = xmmword_1806D58C0[9];
                                v943[8] = 8;
                                v948 = GetProcessHeap();
                                v949 = HeapAlloc(v948, 8u, 8uLL);
                                if ( v949 )
                                {
                                  *((_QWORD *)v943 + 5) = v949;
                                  v865 = (SIZE_T *)v943;
                                  *v949 = qword_1806D58B0;
                                  v874 = 0;
                                  v943 = 0LL;
                                }
                                else
                                {
LABEL_1156:
                                  v874 = -1073741801;
                                }
                                if ( v943 )
                                {
                                  v950 = (void *)*((_QWORD *)v943 + 1);
                                  if ( v950 )
                                  {
                                    v951 = GetProcessHeap();
                                    HeapFree(v951, 0, v950);
                                    *((_QWORD *)v943 + 1) = 0LL;
                                  }
                                  v952 = (void *)*((_QWORD *)v943 + 3);
                                  if ( v952 )
                                  {
                                    v953 = GetProcessHeap();
                                    HeapFree(v953, 0, v952);
                                    *((_QWORD *)v943 + 3) = 0LL;
                                  }
                                  v954 = (void *)*((_QWORD *)v943 + 5);
                                  if ( v954 )
                                  {
                                    v955 = GetProcessHeap();
                                    HeapFree(v955, 0, v954);
                                    *((_QWORD *)v943 + 5) = 0LL;
                                  }
                                  v956 = GetProcessHeap();
                                  HeapFree(v956, 0, v943);
                                }
                              }
                              else
                              {
                                v874 = -1073741801;
                              }
                              if ( v874 >= 0 )
                              {
                                v1596 = v865;
                                v865 = 0LL;
                              }
                            }
                            else
                            {
                              v874 = -1073741823;
                            }
                            v957 = v1638;
                            if ( v1638 )
                            {
                              v958 = GetProcessHeap();
                              HeapFree(v958, 0, v957);
                              v1638 = 0LL;
                            }
                            if ( v865 )
                            {
                              v959 = (void *)v865[1];
                              if ( v959 )
                              {
                                v960 = GetProcessHeap();
                                HeapFree(v960, 0, v959);
                                v865[1] = 0LL;
                              }
                              v961 = (void *)v865[3];
                              if ( v961 )
                              {
                                v962 = GetProcessHeap();
                                HeapFree(v962, 0, v961);
                                v865[3] = 0LL;
                              }
                              v963 = (void *)v865[5];
                              if ( v963 )
                              {
                                v964 = GetProcessHeap();
                                HeapFree(v964, 0, v963);
                                v865[5] = 0LL;
                              }
                              v965 = GetProcessHeap();
                              HeapFree(v965, 0, v865);
                            }
                          }
                          else
                          {
                            v874 = -1073741811;
                          }
                          v8 = v874 | 0x10000000;
                          LODWORD(v1510) = v8;
                          if ( v8 < 0 )
                            goto LABEL_1265;
                          v966 = (const void **)v1596;
                          LODWORD(dwBytes) = 4;
                          v967 = RtlUIntAdd(4u, *(_DWORD *)v1596, (unsigned int *)&dwBytes);
                          if ( v967 < 0
                            || (v967 = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes), v967 < 0)
                            || (v967 = RtlUIntAdd(dwBytes, *((_DWORD *)v966 + 4), (unsigned int *)&dwBytes), v967 < 0)
                            || (v967 = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes), v967 < 0) )
                          {
                            v968 = v1567;
                          }
                          else
                          {
                            v967 = RtlUIntAdd(dwBytes, *((_DWORD *)v966 + 8), (unsigned int *)&dwBytes);
                            v968 = v1567;
                            if ( v967 >= 0 )
                              v968 = dwBytes;
                            v1567 = v968;
                          }
                          if ( v967 >= 0 )
                          {
                            v969 = v968;
                            v970 = GetProcessHeap();
                            v971 = HeapAlloc(v970, 8u, v969);
                            if ( v971 )
                            {
                              *v971 = *(_DWORD *)v966;
                              Src = v971;
                              v967 = RtlULongLongAdd((unsigned __int64)v971, 4LL, (unsigned __int64 *)&Src);
                              if ( v967 >= 0 )
                              {
                                memcpy_0(Src, v966[1], *(unsigned int *)v966);
                                v967 = RtlULongLongAdd(
                                         (unsigned __int64)Src,
                                         *(unsigned int *)v966,
                                         (unsigned __int64 *)&Src);
                                if ( v967 >= 0 )
                                {
                                  v972 = Src;
                                  *(_DWORD *)Src = *((_DWORD *)v966 + 4);
                                  v967 = RtlULongLongAdd((unsigned __int64)v972, 4LL, (unsigned __int64 *)&Src);
                                  if ( v967 >= 0 )
                                  {
                                    memcpy_0(Src, v966[3], *((unsigned int *)v966 + 4));
                                    v967 = RtlULongLongAdd(
                                             (unsigned __int64)Src,
                                             *((unsigned int *)v966 + 4),
                                             (unsigned __int64 *)&Src);
                                    if ( v967 >= 0 )
                                    {
                                      v973 = Src;
                                      *(_DWORD *)Src = *((_DWORD *)v966 + 8);
                                      v967 = RtlULongLongAdd((unsigned __int64)v973, 4LL, (unsigned __int64 *)&Src);
                                      if ( v967 >= 0 )
                                      {
                                        memcpy_0(Src, v966[5], *((unsigned int *)v966 + 8));
                                        v967 = RtlULongLongAdd(
                                                 (unsigned __int64)Src,
                                                 *((unsigned int *)v966 + 8),
                                                 (unsigned __int64 *)&Src);
                                        if ( v967 >= 0 )
                                        {
                                          v1517 = (size_t)v971;
                                          v971 = 0LL;
                                          LODWORD(v1516) = v1567;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                              if ( v971 )
                              {
                                v974 = GetProcessHeap();
                                HeapFree(v974, 0, v971);
                              }
                            }
                            else
                            {
                              v967 = -1073741801;
                            }
                          }
                          v8 = v967 | 0x10000000;
                          LODWORD(v1510) = v8;
                          if ( v8 < 0 )
                            goto LABEL_1265;
                          v1686 = 0LL;
                          v1602 = 0;
                          v975 = 0;
                          v1687 = 0LL;
                          v1603 = 0;
                          v1568 = 8;
                          v976 = RtlUIntAdd(8u, (int)v1529, &v1568);
                          v8 = v976 | 0x10000000;
                          LODWORD(v1510) = v976 | 0x10000000;
                          if ( v976 >= 0 )
                          {
                            v978 = (v1568 + 7) & 0xFFFFFFF8;
                            if ( v978 >= v1568 )
                            {
                              v1592 = (v1568 + 7) & 0xFFFFFFF8;
                              v979 = RtlUIntAdd(v978, v977, &v1592);
                              v980 = v1593;
                              v8 = v979;
                              LODWORD(v1510) = v979;
                              if ( v979 >= 0 )
                                v980 = v1592;
                              v1593 = v980;
                            }
                            else
                            {
                              v8 = -1073741675;
                              LODWORD(v1510) = -1073741675;
                            }
                            if ( v8 < 0 )
                              goto LABEL_1265;
                            if ( !*(_QWORD *)&v1521[1] || v1520 <= 1 )
                              goto LABEL_1211;
                            v981 = *(unsigned int **)&v1521[1];
                            Src = *(void **)&v1521[1];
                            while ( 1 )
                            {
                              v982 = *v981;
                              LODWORD(v1510) = RtlULongLongAdd((unsigned __int64)v981, 4LL, (unsigned __int64 *)&Src);
                              v8 = v1510;
                              if ( (v1510 & 0x80000000) != 0LL )
                                break;
                              LODWORD(v1510) = RtlULongLongAdd((unsigned __int64)Src, v982, (unsigned __int64 *)&Src);
                              v8 = v1510;
                              if ( (v1510 & 0x80000000) != 0LL )
                                break;
                              v981 = (unsigned int *)Src;
                              if ( v983 != -1 )
                              {
                                LODWORD(v1510) = RtlULongLongAdd((unsigned __int64)Src, 4LL, (unsigned __int64 *)&Src);
                                v8 = v1510;
                                if ( (v1510 & 0x80000000) == 0LL )
                                {
                                  v985 = Src;
                                  v1602 = v984;
                                  if ( !v984 )
                                    v985 = 0LL;
                                  v1686 = v985;
                                }
                                break;
                              }
                            }
                            if ( v8 < 0 )
                              goto LABEL_1265;
                            if ( v1520 > 2 )
                            {
                              v986 = *(unsigned int **)&v1521[1];
                              Src = *(void **)&v1521[1];
                              while ( 1 )
                              {
                                v987 = *v986;
                                LODWORD(v1510) = RtlULongLongAdd((unsigned __int64)v986, 4LL, (unsigned __int64 *)&Src);
                                v8 = v1510;
                                if ( (v1510 & 0x80000000) != 0LL )
                                  break;
                                LODWORD(v1510) = RtlULongLongAdd((unsigned __int64)Src, v987, (unsigned __int64 *)&Src);
                                v8 = v1510;
                                if ( (v1510 & 0x80000000) != 0LL )
                                  break;
                                v986 = (unsigned int *)Src;
                                if ( (unsigned int)(v989 + 1) >= 2 )
                                {
                                  LODWORD(v1510) = RtlULongLongAdd((unsigned __int64)Src, 4LL, (unsigned __int64 *)&Src);
                                  v8 = v1510;
                                  if ( (v1510 & 0x80000000) == 0LL )
                                  {
                                    v991 = Src;
                                    v975 = v990;
                                    v1603 = v990;
                                    if ( !v990 )
                                      v991 = 0LL;
                                    v1687 = v991;
                                  }
                                  break;
                                }
                              }
                              if ( v8 < 0 )
                                goto LABEL_1265;
                              LODWORD(dwBytes) = 4;
                              LODWORD(v1510) = RtlUIntAdd(4u, v988, (unsigned int *)&dwBytes);
                              v8 = v1510;
                              if ( (v1510 & 0x80000000) != 0LL
                                || (LODWORD(v1510) = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes),
                                    v8 = v1510,
                                    (v1510 & 0x80000000) != 0LL)
                                || (LODWORD(v1510) = RtlUIntAdd(dwBytes, v992, (unsigned int *)&dwBytes),
                                    v8 = v1510,
                                    (v1510 & 0x80000000) != 0LL)
                                || (LODWORD(v1510) = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes),
                                    v8 = v1510,
                                    (v1510 & 0x80000000) != 0LL) )
                              {
                                v993 = v1581;
                              }
                              else
                              {
                                v8 = RtlUIntAdd(dwBytes, v975, (unsigned int *)&dwBytes);
                                LODWORD(v1510) = v8;
                                v993 = v1581;
                                if ( v8 >= 0 )
                                  v993 = dwBytes;
                                v1581 = v993;
                              }
                              if ( v8 < 0 )
                                goto LABEL_1265;
                              if ( v993 > 0x400000 )
                              {
                                v8 = -2147418113;
LABEL_1243:
                                LODWORD(v1510) = v8;
LABEL_1265:
                                v865 = 0LL;
LABEL_1400:
                                v1126 = v1515;
                                if ( v1515 )
                                {
                                  v1127 = GetProcessHeap();
                                  HeapFree(v1127, 0, v1126);
                                }
                                v1128 = v1596;
                                if ( v1596 )
                                {
                                  v1129 = (void *)*((_QWORD *)v1596 + 1);
                                  if ( v1129 )
                                  {
                                    v1130 = GetProcessHeap();
                                    HeapFree(v1130, 0, v1129);
                                    v1128[1] = 0LL;
                                  }
                                  v1131 = (void *)v1128[3];
                                  if ( v1131 )
                                  {
                                    v1132 = GetProcessHeap();
                                    HeapFree(v1132, 0, v1131);
                                    v1128[3] = 0LL;
                                  }
                                  v1133 = (void *)v1128[5];
                                  if ( v1133 )
                                  {
                                    v1134 = GetProcessHeap();
                                    HeapFree(v1134, 0, v1133);
                                    v1128[5] = 0LL;
                                  }
                                  v1135 = GetProcessHeap();
                                  HeapFree(v1135, 0, v1128);
                                  v1596 = 0LL;
                                }
                                v1136 = (void *)v1517;
                                if ( v1517 )
                                {
                                  v1137 = GetProcessHeap();
                                  HeapFree(v1137, 0, v1136);
                                }
                                v1138 = v1534;
                                if ( v1534 )
                                {
                                  v1139 = GetProcessHeap();
                                  HeapFree(v1139, 0, v1138);
                                }
                                if ( v865 )
                                {
                                  v1140 = (void *)v865[1];
                                  if ( v1140 )
                                  {
                                    v1141 = GetProcessHeap();
                                    HeapFree(v1141, 0, v1140);
                                    v865[1] = 0LL;
                                  }
                                  v1142 = (void *)v865[3];
                                  if ( v1142 )
                                  {
                                    v1143 = GetProcessHeap();
                                    HeapFree(v1143, 0, v1142);
                                    v865[3] = 0LL;
                                  }
                                  v1144 = (void *)v865[5];
                                  if ( v1144 )
                                  {
                                    v1145 = GetProcessHeap();
                                    HeapFree(v1145, 0, v1144);
                                    v865[5] = 0LL;
                                  }
                                  v1146 = GetProcessHeap();
                                  HeapFree(v1146, 0, v865);
                                }
                                v1147 = v1541;
                                if ( v1541 )
                                {
                                  v1148 = GetProcessHeap();
                                  HeapFree(v1148, 0, v1147);
                                }
                                if ( v8 < 0 )
                                  goto LABEL_1511;
                                if ( LODWORD(v1549[0]) )
                                {
                                  if ( v1549[1] )
                                  {
                                    v1517 = (size_t)v1549[1];
                                    LODWORD(v1510) = RtlULongLongAdd((unsigned __int64)v1549[1], 4LL, &v1517);
                                    v8 = v1510;
                                    if ( (v1510 & 0x80000000) != 0LL )
                                    {
                                      v1149 = v1623;
                                      v1150 = v1691;
                                    }
                                    else
                                    {
                                      v1150 = (int *)v1517;
                                      v1623 = v1149;
                                      if ( !v1149 )
                                        v1150 = 0LL;
                                      v1691 = v1150;
                                    }
                                    if ( (v1510 & 0x80000000) != 0LL )
                                      goto LABEL_1511;
                                    if ( v1149 != 4 )
                                      goto LABEL_1509;
                                    v1551 = *v1150;
                                  }
                                  else
                                  {
                                    v8 = -1073741811;
                                    LODWORD(v1510) = -1073741811;
                                  }
                                  if ( v8 < 0 )
                                    goto LABEL_1511;
                                  v1151 = v1551;
                                  if ( v1551 == -805306333 )
                                    v1151 = -2147024774;
                                  v1551 = v1151;
                                  if ( v1151 != -2147024774 )
                                  {
                                    LODWORD(v1510) = v1151;
                                    v8 = v1151;
                                    if ( v1151 < 0 )
                                      goto LABEL_1511;
                                  }
                                  if ( LODWORD(v1549[0]) == 6 )
                                  {
                                    if ( v1549[1] )
                                    {
                                      v1152 = v1549[1];
                                      Src = v1549[1];
                                      do
                                      {
                                        LODWORD(v1510) = RtlULongLongAdd(
                                                           (unsigned __int64)v1152,
                                                           4LL,
                                                           (unsigned __int64 *)&Src);
                                        v8 = v1510;
                                        if ( (v1510 & 0x80000000) != 0LL )
                                          goto LABEL_1452;
                                        LODWORD(v1510) = RtlULongLongAdd(
                                                           (unsigned __int64)Src,
                                                           v1153,
                                                           (unsigned __int64 *)&Src);
                                        v8 = v1510;
                                        if ( (v1510 & 0x80000000) != 0LL )
                                          goto LABEL_1452;
                                        v1152 = Src;
                                      }
                                      while ( v1154 == -1 );
                                      LODWORD(v1510) = RtlULongLongAdd(
                                                         (unsigned __int64)Src,
                                                         4LL,
                                                         (unsigned __int64 *)&Src);
                                      v8 = v1510;
                                      if ( (v1510 & 0x80000000) != 0LL )
                                      {
LABEL_1452:
                                        v1155 = v1605;
                                        v1156 = v1692;
                                        goto LABEL_1453;
                                      }
                                      v1156 = Src;
                                      v1605 = v1155;
                                      if ( !v1155 )
                                        v1156 = 0LL;
                                      v1692 = v1156;
LABEL_1453:
                                      if ( v8 < 0 )
                                        goto LABEL_1511;
                                      if ( v1155 != 8 )
                                        goto LABEL_1509;
                                      v1697 = *v1156;
                                    }
                                    else
                                    {
                                      v8 = -1073741811;
                                      LODWORD(v1510) = -1073741811;
                                    }
                                    if ( v8 < 0 )
                                      goto LABEL_1511;
                                    if ( v1549[1] )
                                    {
                                      v1157 = v1549[1];
                                      Src = v1549[1];
                                      do
                                      {
                                        LODWORD(v1510) = RtlULongLongAdd(
                                                           (unsigned __int64)v1157,
                                                           4LL,
                                                           (unsigned __int64 *)&Src);
                                        v8 = v1510;
                                        if ( (v1510 & 0x80000000) != 0LL )
                                          goto LABEL_1467;
                                        LODWORD(v1510) = RtlULongLongAdd(
                                                           (unsigned __int64)Src,
                                                           v1158,
                                                           (unsigned __int64 *)&Src);
                                        v8 = v1510;
                                        if ( (v1510 & 0x80000000) != 0LL )
                                          goto LABEL_1467;
                                        v1157 = Src;
                                      }
                                      while ( (unsigned int)(v1159 + 1) < 2 );
                                      LODWORD(v1510) = RtlULongLongAdd(
                                                         (unsigned __int64)Src,
                                                         4LL,
                                                         (unsigned __int64 *)&Src);
                                      v8 = v1510;
                                      if ( (v1510 & 0x80000000) != 0LL )
                                      {
LABEL_1467:
                                        v1160 = v1606;
                                        v1161 = v1693;
                                        goto LABEL_1468;
                                      }
                                      v1161 = Src;
                                      v1606 = v1160;
                                      if ( !v1160 )
                                        v1161 = 0LL;
                                      v1693 = v1161;
LABEL_1468:
                                      if ( v8 < 0 )
                                        goto LABEL_1511;
                                      if ( v1160 != 4 )
                                        goto LABEL_1509;
                                      v1611 = *v1161;
                                    }
                                    else
                                    {
                                      v8 = -1073741811;
                                      LODWORD(v1510) = -1073741811;
                                    }
                                    if ( v8 < 0 )
                                      goto LABEL_1511;
                                    if ( !v1549[1] )
                                    {
                                      v8 = -1073741811;
LABEL_1510:
                                      LODWORD(v1510) = v8;
                                      goto LABEL_1511;
                                    }
                                    v1162 = v1549[1];
                                    Src = v1549[1];
                                    do
                                    {
                                      LODWORD(v1510) = RtlULongLongAdd(
                                                         (unsigned __int64)v1162,
                                                         4LL,
                                                         (unsigned __int64 *)&Src);
                                      v8 = v1510;
                                      if ( (v1510 & 0x80000000) != 0LL )
                                        goto LABEL_1482;
                                      LODWORD(v1510) = RtlULongLongAdd(
                                                         (unsigned __int64)Src,
                                                         v1163,
                                                         (unsigned __int64 *)&Src);
                                      v8 = v1510;
                                      if ( (v1510 & 0x80000000) != 0LL )
                                        goto LABEL_1482;
                                      v1162 = Src;
                                    }
                                    while ( (unsigned int)(v1164 + 1) < 3 );
                                    LODWORD(v1510) = RtlULongLongAdd(
                                                       (unsigned __int64)Src,
                                                       4LL,
                                                       (unsigned __int64 *)&Src);
                                    v8 = v1510;
                                    if ( (v1510 & 0x80000000) != 0LL )
                                    {
LABEL_1482:
                                      v1166 = v1694;
                                      goto LABEL_1483;
                                    }
                                    v1166 = Src;
                                    v1607 = v1165;
                                    if ( !v1165 )
                                      v1166 = 0LL;
                                    v1694 = v1166;
LABEL_1483:
                                    if ( v8 < 0 )
                                      goto LABEL_1511;
                                    v1167 = (unsigned int *)v1549[1];
                                    Src = v1549[1];
                                    do
                                    {
                                      v1168 = *v1167;
                                      LODWORD(v1510) = RtlULongLongAdd(
                                                         (unsigned __int64)v1167,
                                                         4LL,
                                                         (unsigned __int64 *)&Src);
                                      v8 = v1510;
                                      if ( (v1510 & 0x80000000) != 0LL )
                                        goto LABEL_1492;
                                      LODWORD(v1510) = RtlULongLongAdd(
                                                         (unsigned __int64)Src,
                                                         v1168,
                                                         (unsigned __int64 *)&Src);
                                      v8 = v1510;
                                      if ( (v1510 & 0x80000000) != 0LL )
                                        goto LABEL_1492;
                                      v1167 = (unsigned int *)Src;
                                    }
                                    while ( (unsigned int)(v1169 + 1) < 4 );
                                    LODWORD(v1510) = RtlULongLongAdd(
                                                       (unsigned __int64)Src,
                                                       4LL,
                                                       (unsigned __int64 *)&Src);
                                    v8 = v1510;
                                    if ( (v1510 & 0x80000000) != 0LL )
                                    {
LABEL_1492:
                                      v1170 = v1608;
                                      v1171 = v1695;
                                      goto LABEL_1493;
                                    }
                                    v1171 = (unsigned int *)Src;
                                    v1608 = v1170;
                                    if ( !v1170 )
                                      v1171 = 0LL;
                                    v1695 = v1171;
LABEL_1493:
                                    if ( v8 < 0 )
                                    {
                                      v1172 = v1609;
                                    }
                                    else
                                    {
                                      if ( v1170 != 4 )
                                      {
LABEL_1509:
                                        v8 = -1073741789;
                                        goto LABEL_1510;
                                      }
                                      v1172 = *v1171;
                                      v1609 = *v1171;
                                    }
                                    if ( v8 < 0 )
                                    {
LABEL_1511:
                                      v718 = v1514;
LABEL_924:
                                      v725 = *(void **)&v1521[1];
                                      v1521[0] = 0;
                                      v1520 = 0;
                                      if ( *(_QWORD *)&v1521[1] )
                                      {
                                        v726 = GetProcessHeap();
                                        HeapFree(v726, 0, v725);
                                        *(_QWORD *)&v1521[1] = 0LL;
                                      }
                                      v727 = v1549[1];
                                      v1549[0] = 0LL;
                                      if ( v1549[1] )
                                      {
                                        v728 = GetProcessHeap();
                                        HeapFree(v728, 0, v727);
                                        v1549[1] = 0LL;
                                      }
                                      if ( v718 )
                                      {
                                        v729 = GetProcessHeap();
                                        HeapFree(v729, 0, v718);
                                      }
                                      v730 = (void *)v1524;
                                      if ( v1524 )
                                      {
                                        v731 = GetProcessHeap();
                                        HeapFree(v731, 0, v730);
                                      }
                                      if ( v8 < 0 )
                                        goto LABEL_575;
                                      if ( !v1543 )
                                      {
LABEL_1556:
                                        v417 = v1580;
                                        v1619 = HIDWORD(v1546[0]);
                                        v1600 = (void *)pcchLength;
                                        v1546[1] = 0LL;
LABEL_576:
                                        SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1546[1]);
                                        if ( v8 >= 0 )
                                        {
                                          v1505 = v417 - 1;
                                          if ( v1505 )
                                          {
                                            v1506 = v1505 - 2;
                                            if ( v1506 )
                                            {
                                              if ( v1506 == 1 )
                                                v1507 = 4;
                                              else
                                                v1507 = 0;
                                            }
                                            else
                                            {
                                              v1507 = 3;
                                            }
                                          }
                                          else
                                          {
                                            v1507 = 1;
                                          }
                                          lParam = __PAIR64__(v1507, v1619);
                                          if ( v1619 )
                                          {
                                            hMem = v1600;
                                            v1600 = 0LL;
                                          }
                                          else
                                          {
                                            hMem = 0LL;
                                          }
                                          goto LABEL_1915;
                                        }
                                        switch ( v8 )
                                        {
                                          case -805306316:
                                            v1547 = -1073418222;
LABEL_1915:
                                            SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1600);
                                            if ( v1547 < 0 )
                                            {
                                              v4 = 1;
                                              dword_1806DB898 = 1;
                                            }
                                            else
                                            {
                                              if ( lParam == 0x400000004LL )
                                                dword_1806DB898 = *(_DWORD *)hMem;
                                              LocalFree(hMem);
                                              v4 = dword_1806DB898;
                                            }
                                            v3 = v1652;
                                            goto LABEL_1921;
                                          case -805306139:
                                          case -1073425151:
                                            v1504 = -1073418201;
                                            break;
                                          case -805306306:
                                            v1547 = -1073418200;
                                            goto LABEL_1915;
                                          default:
                                            v1504 = v8;
                                            break;
                                        }
                                        v1547 = v1504;
                                        goto LABEL_1915;
                                      }
                                      *(_QWORD *)&v1531[1] = 0LL;
                                      v732 = 0LL;
                                      *(_OWORD *)v1595 = 0LL;
                                      v1698 = &unk_1806D5960;
                                      v733 = 0LL;
                                      v734 = GetProcessHeap();
                                      v735 = HeapAlloc(v734, 8u, 0xA0uLL);
                                      v736 = v735;
                                      if ( !v735 )
                                      {
LABEL_1548:
                                        v1197 = *(void **)&v1531[1];
                                        v1531[0] = 0;
                                        v1530 = 0;
                                        if ( *(_QWORD *)&v1531[1] )
                                        {
                                          v1198 = GetProcessHeap();
                                          HeapFree(v1198, 0, v1197);
                                          *(_QWORD *)&v1531[1] = 0LL;
                                        }
                                        v1199 = v1595[1];
                                        v1595[0] = 0LL;
                                        if ( v1595[1] )
                                        {
                                          v1200 = GetProcessHeap();
                                          HeapFree(v1200, 0, v1199);
                                          v1595[1] = 0LL;
                                        }
                                        if ( v732 )
                                        {
                                          v1201 = GetProcessHeap();
                                          HeapFree(v1201, 0, v732);
                                        }
                                        if ( v733 )
                                        {
                                          v1202 = GetProcessHeap();
                                          HeapFree(v1202, 0, v733);
                                        }
                                        goto LABEL_1556;
                                      }
                                      v737 = v1698;
                                      v1515 = v735;
                                      *v735 = *v1698;
                                      v735[1] = v737[1];
                                      v735[2] = v737[2];
                                      v735[3] = v737[3];
                                      v735[4] = v737[4];
                                      v735[5] = v737[5];
                                      v735[6] = v737[6];
                                      v735[7] = v737[7];
                                      v735[8] = v737[8];
                                      v735[9] = v737[9];
                                      v1699 = &unk_1806D58B8;
                                      v738 = GetProcessHeap();
                                      v739 = HeapAlloc(v738, 8u, 8uLL);
                                      v740 = v739;
                                      if ( !v739 )
                                        goto LABEL_1547;
                                      v733 = v739;
                                      v1751 = v739;
                                      *v739 = *v1699;
                                      v1700 = __rdtsc();
                                      LODWORD(dwBytes) = 0;
                                      if ( (int)RtlUIntAdd(4u, 4, &v1512) < 0
                                        || (int)RtlUIntAdd(0, v1512, (unsigned int *)&dwBytes) < 0
                                        || (int)RtlUIntAdd(v741, 160, &v1512) < 0
                                        || (v742 = RtlUIntAdd(dwBytes, v1512, (unsigned int *)&dwBytes),
                                            (v744 | v742) < 0)
                                        || (int)RtlUIntAdd(v743, v743 + 4, &v1512) < 0
                                        || (v745 = RtlUIntAdd(dwBytes, v1512, (unsigned int *)&dwBytes),
                                            (v747 | v745) < 0)
                                        || (int)RtlUIntAdd(v746, v746 + 4, &v1512) < 0
                                        || (v1657 = v1512,
                                            v748 = RtlUIntAdd(dwBytes, v1512, (unsigned int *)&dwBytes),
                                            (v749 | v748) < 0) )
                                      {
LABEL_1547:
                                        v732 = v736;
                                        goto LABEL_1548;
                                      }
                                      v1531[0] = dwBytes;
                                      v750 = dwBytes;
                                      v751 = GetProcessHeap();
                                      v752 = HeapAlloc(v751, 8u, v750);
                                      if ( !v752 )
                                        goto LABEL_1546;
                                      *(_QWORD *)&v1531[1] = v752;
                                      v1530 = 0;
                                      v1612 = 4;
                                      if ( (int)RtlULongLongAdd((unsigned __int64)v752, 4LL, (unsigned __int64 *)&v1527) < 0
                                        || v753 + 2 > (_DWORD *)((char *)v753 + v1531[0]) )
                                      {
                                        goto LABEL_1546;
                                      }
                                      v755 = v1527;
                                      *v753 = v754;
                                      *v755 = v1612;
                                      v756 = ++v1530;
                                      if ( *(_QWORD *)&v1531[1] )
                                      {
                                        v1181 = *(int **)&v1531[1];
                                        v1517 = *(_QWORD *)&v1531[1];
                                        if ( v756 )
                                        {
                                          while ( (int)RtlUIntAdd(4u, *v1181, &v1512) >= 0 )
                                          {
                                            v1613 = v1512;
                                            if ( (int)RtlULongLongAdd(v1182, v1512, &v1517) < 0 )
                                              break;
                                            v1181 = (int *)v1517;
                                            if ( v1183 + 1 >= v1184 )
                                              goto LABEL_1529;
                                          }
                                          goto LABEL_1546;
                                        }
LABEL_1529:
                                        if ( (int)RtlULongLongAdd(
                                                    (unsigned __int64)v1181,
                                                    4LL,
                                                    (unsigned __int64 *)&v1527) < 0
                                          || (unsigned __int64)(v1185 + 41) > *(_QWORD *)&v1531[1]
                                                                            + (unsigned __int64)v1531[0] )
                                        {
                                          goto LABEL_1546;
                                        }
                                        v1186 = v1527;
                                        v1187 = v757 + 124;
                                        *v1185 = 160;
                                        *v1186 = *v736;
                                        v1186[1] = v736[1];
                                        v1186[2] = v736[2];
                                        v1186[3] = v736[3];
                                        v1186[4] = v736[4];
                                        v1186[5] = v736[5];
                                        v1186[6] = v736[6];
                                        *(_OWORD *)((char *)v1186 + v1187 - 16) = v736[7];
                                        *(_OWORD *)((char *)v1186 + v1187) = *(_OWORD *)((char *)v736 + v1187);
                                        *(_OWORD *)((char *)v1186 + v1187 + 16) = *(_OWORD *)((char *)v736 + v1187 + 16);
                                        v758 = ++v1530;
                                      }
                                      else
                                      {
                                        if ( (int)RtlUIntAdd(4u, 160, &v1512) < 0 )
                                          goto LABEL_1546;
                                        v1613 = v1512;
                                        if ( (int)RtlUIntAdd(v1531[0], v1512, v1531) < 0 )
                                          goto LABEL_1546;
                                        v758 = ++v1530;
                                      }
                                      if ( *(_QWORD *)&v1531[1] )
                                      {
                                        v1190 = *(int **)&v1531[1];
                                        v1517 = *(_QWORD *)&v1531[1];
                                        if ( v758 )
                                        {
                                          while ( (int)RtlUIntAdd(4u, *v1190, &v1512) >= 0 )
                                          {
                                            v1614 = v1512;
                                            if ( (int)RtlULongLongAdd(v1191, v1512, &v1517) < 0 )
                                              break;
                                            v1190 = (int *)v1517;
                                            if ( v1193 + 1 >= v1192 )
                                              goto LABEL_1540;
                                          }
                                          goto LABEL_1546;
                                        }
LABEL_1540:
                                        if ( (int)RtlULongLongAdd(
                                                    (unsigned __int64)v1190,
                                                    4LL,
                                                    (unsigned __int64 *)&v1527) < 0
                                          || (unsigned __int64)(v1194 + 3) > *(_QWORD *)&v1531[1]
                                                                           + (unsigned __int64)v1531[0] )
                                        {
                                          goto LABEL_1546;
                                        }
                                        v1195 = v1527;
                                        *v1194 = 8;
                                        *v1195 = *v740;
                                        v1189 = ++v1530;
                                      }
                                      else
                                      {
                                        if ( (int)RtlUIntAdd(v757, 8, &v1512) < 0 )
                                          goto LABEL_1546;
                                        v1614 = v1512;
                                        if ( (int)RtlUIntAdd(v1531[0], v1512, v1531) < 0 )
                                          goto LABEL_1546;
                                        v1189 = ++v1530;
                                      }
                                      v1701 = v1700;
                                      if ( *(_QWORD *)&v1531[1] )
                                      {
                                        v1203 = *(int **)&v1531[1];
                                        v1517 = *(_QWORD *)&v1531[1];
                                        if ( v1189 )
                                        {
                                          while ( (int)RtlUIntAdd(4u, *v1203, &v1512) >= 0 )
                                          {
                                            v1615 = v1512;
                                            if ( (int)RtlULongLongAdd(v1204, v1512, &v1517) < 0 )
                                              break;
                                            v1203 = (int *)v1517;
                                            if ( v1206 + 1 >= v1205 )
                                              goto LABEL_1561;
                                          }
                                          goto LABEL_1546;
                                        }
LABEL_1561:
                                        if ( (int)RtlULongLongAdd(
                                                    (unsigned __int64)v1203,
                                                    4LL,
                                                    (unsigned __int64 *)&v1527) < 0
                                          || (unsigned __int64)(v1207 + 3) > *(_QWORD *)&v1531[1]
                                                                           + (unsigned __int64)v1531[0] )
                                        {
                                          goto LABEL_1546;
                                        }
                                        v1208 = v1527;
                                        *v1207 = 8;
                                        *v1208 = v1701;
                                      }
                                      else
                                      {
                                        if ( (int)RtlUIntAdd(v1188, 8, &v1512) < 0 )
                                          goto LABEL_1546;
                                        v1615 = v1512;
                                        if ( (int)RtlUIntAdd(v1531[0], v1512, v1531) < 0 )
                                          goto LABEL_1546;
                                      }
                                      ++v1530;
                                      if ( (int)RtlUIntAdd(v1196, v1196, &v1512) >= 0
                                        && (int)RtlUIntAdd(v1209, 8, (unsigned int *)&v1516) >= 0 )
                                      {
                                        v1690 = (int)v1516;
                                        if ( (int)RtlUIntAdd(v1210, (int)v1516, &v1512) >= 0 )
                                        {
                                          LODWORD(v1514) = v1512;
                                          v1546[1] = 0LL;
                                          v1211 = 0LL;
                                          LODWORD(v1513) = 0;
                                          v1599 = 0LL;
                                          v1541 = 0LL;
                                          LODWORD(v1516) = 0;
                                          v1535 = 0LL;
                                          v1536 = 0;
                                          v1517 = 0LL;
                                          v1534 = 0LL;
                                          v1572 = 0;
                                          v1702 = __rdtsc();
                                          v1542 = 8;
                                          v1212 = RtlUIntAdd(8u, v1531[0], &v1542);
                                          if ( v1212 >= 0 )
                                          {
                                            v1215 = (v1542 + 7) & 0xFFFFFFF8;
                                            if ( v1215 >= v1542 )
                                            {
                                              v1542 = (v1542 + 7) & 0xFFFFFFF8;
                                              v1216 = v1215;
                                              v1217 = GetProcessHeap();
                                              v1218 = HeapAlloc(v1217, 8u, v1216);
                                              if ( v1218 )
                                              {
                                                v1519 = (SIZE_T)v1218;
                                                *v1218 = v1530;
                                                v1212 = RtlULongLongAdd((unsigned __int64)v1218, 4LL, &v1519);
                                                if ( v1212 < 0
                                                  || (v1220 = v1519,
                                                      *(_DWORD *)v1519 = v1531[0],
                                                      v1212 = RtlULongLongAdd(v1220, v1219, &v1519),
                                                      v1212 < 0) )
                                                {
                                                  v1214 = 0LL;
                                                  v1213 = 0;
                                                }
                                                else
                                                {
                                                  *(_QWORD *)((char *)v1218 + v1542 - 8) = v1702;
                                                  memcpy_0((void *)v1519, *(const void **)&v1531[1], v1531[0]);
                                                  v1213 = v1542;
                                                  v1214 = v1218;
                                                  v1546[1] = v1218;
                                                  v1218 = 0LL;
                                                  LODWORD(v1513) = v1542;
                                                }
                                                if ( v1218 )
                                                {
                                                  v1221 = GetProcessHeap();
                                                  HeapFree(v1221, 0, v1218);
                                                  v1213 = v1513;
                                                  v1214 = (_DWORD *)v1546[1];
                                                }
                                              }
                                              else
                                              {
                                                v1212 = -1073741801;
                                                v1213 = 0;
                                                v1214 = 0LL;
                                              }
                                            }
                                            else
                                            {
                                              v1212 = -1073741675;
                                            }
                                          }
                                          v1222 = v1212 | 0x10000000;
                                          if ( v1222 < 0 )
                                            goto LABEL_1854;
                                          v1639 = 0LL;
                                          v1223 = 0LL;
                                          if ( !v1214 )
                                          {
                                            v1224 = -1073741811;
                                            goto LABEL_1637;
                                          }
                                          v1225 = v1213;
                                          v1548 = (void *)v1213;
                                          if ( !v1213
                                            || (v1524 = v1213 + 8LL,
                                                v1226 = (char *)DirectUI::HAlloc((DirectUI *)v1524),
                                                (v1519 = (SIZE_T)v1226) == 0) )
                                          {
                                            v1224 = -1073741823;
LABEL_1627:
                                            v1304 = v1639;
                                            if ( v1639 )
                                            {
                                              v1305 = GetProcessHeap();
                                              HeapFree(v1305, 0, v1304);
                                              v1639 = 0LL;
                                            }
                                            if ( v1223 )
                                            {
                                              v1306 = (void *)v1223[1];
                                              if ( v1306 )
                                              {
                                                v1307 = GetProcessHeap();
                                                HeapFree(v1307, 0, v1306);
                                                v1223[1] = 0LL;
                                              }
                                              v1308 = (void *)v1223[3];
                                              if ( v1308 )
                                              {
                                                v1309 = GetProcessHeap();
                                                HeapFree(v1309, 0, v1308);
                                                v1223[3] = 0LL;
                                              }
                                              v1310 = (void *)v1223[5];
                                              if ( v1310 )
                                              {
                                                v1311 = GetProcessHeap();
                                                HeapFree(v1311, 0, v1310);
                                                v1223[5] = 0LL;
                                              }
                                              v1312 = GetProcessHeap();
                                              HeapFree(v1312, 0, v1223);
                                            }
LABEL_1637:
                                            v1222 = v1224 | 0x10000000;
                                            if ( v1222 < 0 )
                                              goto LABEL_1854;
                                            v1313 = (const void **)v1599;
                                            LODWORD(dwBytes) = 4;
                                            v1314 = RtlUIntAdd(4u, *(_DWORD *)v1599, (unsigned int *)&dwBytes);
                                            if ( v1314 < 0
                                              || (v1314 = RtlUIntAdd(dwBytes, v1315, (unsigned int *)&dwBytes), v1314 < 0)
                                              || (v1314 = RtlUIntAdd(
                                                            dwBytes,
                                                            *((_DWORD *)v1313 + 4),
                                                            (unsigned int *)&dwBytes),
                                                  v1314 < 0)
                                              || (v1314 = RtlUIntAdd(dwBytes, v1316, (unsigned int *)&dwBytes), v1314 < 0) )
                                            {
                                              v1317 = v1570;
                                            }
                                            else
                                            {
                                              v1314 = RtlUIntAdd(
                                                        dwBytes,
                                                        *((_DWORD *)v1313 + 8),
                                                        (unsigned int *)&dwBytes);
                                              v1317 = v1570;
                                              if ( v1314 >= 0 )
                                                v1317 = dwBytes;
                                              v1570 = v1317;
                                            }
                                            if ( v1314 >= 0 )
                                            {
                                              v1318 = v1317;
                                              v1319 = GetProcessHeap();
                                              v1320 = HeapAlloc(v1319, 8u, v1318);
                                              if ( v1320 )
                                              {
                                                *v1320 = *(_DWORD *)v1313;
                                                Src = v1320;
                                                v1314 = RtlULongLongAdd(
                                                          (unsigned __int64)v1320,
                                                          4LL,
                                                          (unsigned __int64 *)&Src);
                                                if ( v1314 >= 0 )
                                                {
                                                  memcpy_0(Src, v1313[1], *(unsigned int *)v1313);
                                                  v1314 = RtlULongLongAdd(
                                                            (unsigned __int64)Src,
                                                            *(unsigned int *)v1313,
                                                            (unsigned __int64 *)&Src);
                                                  if ( v1314 >= 0 )
                                                  {
                                                    v1321 = Src;
                                                    *(_DWORD *)Src = *((_DWORD *)v1313 + 4);
                                                    v1314 = RtlULongLongAdd(
                                                              (unsigned __int64)v1321,
                                                              4LL,
                                                              (unsigned __int64 *)&Src);
                                                    if ( v1314 >= 0 )
                                                    {
                                                      memcpy_0(Src, v1313[3], *((unsigned int *)v1313 + 4));
                                                      v1314 = RtlULongLongAdd(
                                                                (unsigned __int64)Src,
                                                                *((unsigned int *)v1313 + 4),
                                                                (unsigned __int64 *)&Src);
                                                      if ( v1314 >= 0 )
                                                      {
                                                        v1322 = Src;
                                                        *(_DWORD *)Src = *((_DWORD *)v1313 + 8);
                                                        v1314 = RtlULongLongAdd(
                                                                  (unsigned __int64)v1322,
                                                                  4LL,
                                                                  (unsigned __int64 *)&Src);
                                                        if ( v1314 >= 0 )
                                                        {
                                                          memcpy_0(Src, v1313[5], *((unsigned int *)v1313 + 8));
                                                          v1314 = RtlULongLongAdd(
                                                                    (unsigned __int64)Src,
                                                                    *((unsigned int *)v1313 + 8),
                                                                    (unsigned __int64 *)&Src);
                                                          if ( v1314 >= 0 )
                                                          {
                                                            v1541 = v1320;
                                                            v1320 = 0LL;
                                                            LODWORD(v1516) = v1570;
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                                if ( v1320 )
                                                {
                                                  v1323 = GetProcessHeap();
                                                  HeapFree(v1323, 0, v1320);
                                                }
                                              }
                                              else
                                              {
                                                v1314 = -1073741801;
                                              }
                                            }
                                            v1222 = v1314 | 0x10000000;
                                            if ( v1222 < 0 )
                                              goto LABEL_1854;
                                            v1703 = 0LL;
                                            v1617 = 0;
                                            v1704 = 0LL;
                                            v1633 = 0;
                                            v1571 = 8;
                                            v1324 = RtlUIntAdd(8u, (int)v1514, &v1571);
                                            v1222 = v1324 | 0x10000000;
                                            if ( v1324 >= 0 )
                                            {
                                              v1326 = (v1571 + 7) & 0xFFFFFFF8;
                                              if ( v1326 >= v1571 )
                                              {
                                                v1577 = (v1571 + 7) & 0xFFFFFFF8;
                                                v1327 = RtlUIntAdd(v1326, v1325, &v1577);
                                                v1328 = v1578;
                                                v1222 = v1327;
                                                if ( v1327 >= 0 )
                                                  v1328 = v1577;
                                                v1578 = v1328;
                                              }
                                              else
                                              {
                                                v1222 = -1073741675;
                                              }
                                              if ( v1222 < 0 )
                                                goto LABEL_1854;
                                              if ( !*(_QWORD *)&v1531[1] || v1530 <= 1 )
                                                goto LABEL_1667;
                                              v1329 = *(unsigned int **)&v1531[1];
                                              v1330 = 0;
                                              Src = *(void **)&v1531[1];
                                              while ( 1 )
                                              {
                                                v1331 = *v1329;
                                                v1222 = RtlULongLongAdd(
                                                          (unsigned __int64)v1329,
                                                          4LL,
                                                          (unsigned __int64 *)&Src);
                                                if ( v1222 < 0 )
                                                  break;
                                                v1222 = RtlULongLongAdd(
                                                          (unsigned __int64)Src,
                                                          v1331,
                                                          (unsigned __int64 *)&Src);
                                                if ( v1222 < 0 )
                                                  break;
                                                v1329 = (unsigned int *)Src;
                                                if ( ++v1330 )
                                                {
                                                  v1332 = *(_DWORD *)Src;
                                                  v1222 = RtlULongLongAdd(
                                                            (unsigned __int64)Src,
                                                            4LL,
                                                            (unsigned __int64 *)&Src);
                                                  if ( v1222 >= 0 )
                                                  {
                                                    v1333 = Src;
                                                    v1617 = v1332;
                                                    if ( !v1332 )
                                                      v1333 = 0LL;
                                                    v1703 = v1333;
                                                  }
                                                  break;
                                                }
                                              }
                                              if ( v1222 < 0 )
                                                goto LABEL_1854;
                                              if ( v1530 > 2 )
                                              {
                                                v1334 = *(unsigned int **)&v1531[1];
                                                v1335 = 0;
                                                Src = *(void **)&v1531[1];
                                                while ( 1 )
                                                {
                                                  v1336 = *v1334;
                                                  v1222 = RtlULongLongAdd(
                                                            (unsigned __int64)v1334,
                                                            4LL,
                                                            (unsigned __int64 *)&Src);
                                                  if ( v1222 < 0 )
                                                    break;
                                                  v1222 = RtlULongLongAdd(
                                                            (unsigned __int64)Src,
                                                            v1336,
                                                            (unsigned __int64 *)&Src);
                                                  if ( v1222 < 0 )
                                                    break;
                                                  v1334 = (unsigned int *)Src;
                                                  if ( (unsigned int)++v1335 >= 2 )
                                                  {
                                                    v1338 = *(_DWORD *)Src;
                                                    v1222 = RtlULongLongAdd(
                                                              (unsigned __int64)Src,
                                                              4LL,
                                                              (unsigned __int64 *)&Src);
                                                    if ( v1222 >= 0 )
                                                    {
                                                      v1339 = Src;
                                                      v1633 = v1338;
                                                      if ( !v1338 )
                                                        v1339 = 0LL;
                                                      v1704 = v1339;
                                                    }
                                                    break;
                                                  }
                                                }
                                                if ( v1222 < 0 )
                                                  goto LABEL_1854;
                                                LODWORD(dwBytes) = 4;
                                                v1222 = RtlUIntAdd(4u, v1337, (unsigned int *)&dwBytes);
                                                if ( v1222 < 0
                                                  || (v1222 = RtlUIntAdd(dwBytes, v1340, (unsigned int *)&dwBytes),
                                                      v1222 < 0)
                                                  || (v1222 = RtlUIntAdd(dwBytes, v1341, (unsigned int *)&dwBytes),
                                                      v1222 < 0)
                                                  || (v1222 = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes), v1222 < 0) )
                                                {
                                                  v1343 = v1579;
                                                }
                                                else
                                                {
                                                  v1222 = RtlUIntAdd(dwBytes, v1342, (unsigned int *)&dwBytes);
                                                  v1343 = v1579;
                                                  if ( v1222 >= 0 )
                                                    v1343 = dwBytes;
                                                  v1579 = v1343;
                                                }
                                                if ( v1222 < 0 )
                                                  goto LABEL_1854;
                                                if ( v1343 > 0x400000 )
                                                {
                                                  v1222 = -2147418113;
LABEL_1854:
                                                  v1473 = (void *)v1546[1];
                                                  if ( v1546[1] )
                                                  {
                                                    v1474 = GetProcessHeap();
                                                    HeapFree(v1474, 0, v1473);
                                                  }
                                                  v1475 = v1599;
                                                  if ( v1599 )
                                                  {
                                                    v1476 = (void *)*((_QWORD *)v1599 + 1);
                                                    if ( v1476 )
                                                    {
                                                      v1477 = GetProcessHeap();
                                                      HeapFree(v1477, 0, v1476);
                                                      v1475[1] = 0LL;
                                                    }
                                                    v1478 = (void *)v1475[3];
                                                    if ( v1478 )
                                                    {
                                                      v1479 = GetProcessHeap();
                                                      HeapFree(v1479, 0, v1478);
                                                      v1475[3] = 0LL;
                                                    }
                                                    v1480 = (void *)v1475[5];
                                                    if ( v1480 )
                                                    {
                                                      v1481 = GetProcessHeap();
                                                      HeapFree(v1481, 0, v1480);
                                                      v1475[5] = 0LL;
                                                    }
                                                    v1482 = GetProcessHeap();
                                                    HeapFree(v1482, 0, v1475);
                                                    v1599 = 0LL;
                                                  }
                                                  v1483 = v1541;
                                                  if ( v1541 )
                                                  {
                                                    v1484 = GetProcessHeap();
                                                    HeapFree(v1484, 0, v1483);
                                                  }
                                                  v1485 = v1535;
                                                  if ( v1535 )
                                                  {
                                                    v1486 = GetProcessHeap();
                                                    HeapFree(v1486, 0, v1485);
                                                  }
                                                  if ( v1211 )
                                                  {
                                                    v1487 = (void *)v1211[1];
                                                    if ( v1487 )
                                                    {
                                                      v1488 = GetProcessHeap();
                                                      HeapFree(v1488, 0, v1487);
                                                      v1211[1] = 0LL;
                                                    }
                                                    v1489 = (void *)v1211[3];
                                                    if ( v1489 )
                                                    {
                                                      v1490 = GetProcessHeap();
                                                      HeapFree(v1490, 0, v1489);
                                                      v1211[3] = 0LL;
                                                    }
                                                    v1491 = (void *)v1211[5];
                                                    if ( v1491 )
                                                    {
                                                      v1492 = GetProcessHeap();
                                                      HeapFree(v1492, 0, v1491);
                                                      v1211[5] = 0LL;
                                                    }
                                                    v1493 = GetProcessHeap();
                                                    HeapFree(v1493, 0, v1211);
                                                  }
                                                  v1494 = v1534;
                                                  if ( v1534 )
                                                  {
                                                    v1495 = GetProcessHeap();
                                                    HeapFree(v1495, 0, v1494);
                                                  }
                                                  if ( v1222 >= 0 )
                                                  {
                                                    if ( LODWORD(v1595[0]) )
                                                    {
                                                      v1496 = (unsigned int *)v1595[1];
                                                      if ( v1595[1] )
                                                      {
                                                        v1517 = (size_t)v1595[1];
                                                        if ( (int)RtlULongLongAdd(
                                                                    (unsigned __int64)v1595[1],
                                                                    4LL,
                                                                    &v1517) >= 0 )
                                                        {
                                                          v1500 = (int *)v1517;
                                                          v1706 = v1498;
                                                          if ( !v1498 )
                                                            v1500 = 0LL;
                                                          v1739 = v1500;
                                                          if ( v1498 == (_DWORD)v1499 )
                                                          {
                                                            v1707 = *v1500;
                                                            if ( v1707 >= 0 && v1497 > 1 )
                                                            {
                                                              for ( Src = v1496;
                                                                    (int)RtlULongLongAdd(
                                                                           (unsigned __int64)v1496,
                                                                           v1499,
                                                                           (unsigned __int64 *)&Src) >= 0
                                                                 && (int)RtlULongLongAdd(
                                                                           (unsigned __int64)Src,
                                                                           *v1496,
                                                                           (unsigned __int64 *)&Src) >= 0;
                                                                    v1496 = (unsigned int *)Src )
                                                              {
                                                                if ( v1501 != -1 )
                                                                {
                                                                  if ( (int)RtlULongLongAdd(
                                                                              (unsigned __int64)Src,
                                                                              v1499,
                                                                              (unsigned __int64 *)&Src) >= 0 )
                                                                  {
                                                                    v1503 = Src;
                                                                    v1708 = v1502;
                                                                    if ( !v1502 )
                                                                      v1503 = 0LL;
                                                                    v1740 = v1503;
                                                                    if ( v1502 == 8 )
                                                                      v1741 = *v1503;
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
                                                  v733 = v1751;
                                                  v732 = v1515;
                                                  goto LABEL_1548;
                                                }
                                                v1536 = v1343;
                                              }
                                              else
                                              {
LABEL_1667:
                                                v1222 = -1073741811;
                                              }
                                            }
                                            if ( v1222 < 0 )
                                              goto LABEL_1854;
                                            v1344 = v1536;
                                            v1345 = GetProcessHeap();
                                            v1346 = HeapAlloc(v1345, 8u, v1344);
                                            if ( v1346 )
                                            {
                                              v1347 = v1346;
                                              v1535 = v1346;
                                              v1222 = 0x10000000;
                                            }
                                            else
                                            {
                                              v1222 = -805306345;
                                              v1347 = 0LL;
                                            }
                                            if ( v1222 < 0 )
                                              goto LABEL_1854;
                                            if ( !v1541 || !v1347 )
                                            {
                                              v1222 = -2147024809;
                                              goto LABEL_1854;
                                            }
                                            v1709[0] = v1541;
                                            v1710 = (int)v1516;
                                            v1711 = v1536;
                                            v1709[1] = v1347;
                                            if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1705)
                                              && (ProcAddress = GetProcAddress(v1705, "NtQuerySystemInformation")) != 0LL )
                                            {
                                              v1351 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(
                                                        134LL,
                                                        v1709);
                                              v1349 = v1536;
                                              v1222 = v1351 | 0x10000000;
                                              if ( v1351 >= 0 )
                                                v1349 = v1711;
                                              v1536 = v1349;
                                            }
                                            else
                                            {
                                              LastError = GetLastError();
                                              v1222 = LastError;
                                              if ( LastError > 0 )
                                                v1222 = (unsigned __int16)LastError | 0x80070000;
                                              if ( v1222 >= 0 )
                                                v1222 = -2147467259;
                                              v1349 = v1536;
                                            }
                                            if ( v1222 == -805306333 )
                                            {
                                              v1222 = -2147024774;
                                              goto LABEL_1854;
                                            }
                                            if ( v1222 < 0 )
                                              goto LABEL_1854;
                                            v1524 = 0LL;
                                            if ( v1349 < 4 )
                                              goto LABEL_1722;
                                            v1353 = (unsigned int)*v1347;
                                            v1354 = v1347 + 1;
                                            LODWORD(v1514) = *v1347;
                                            if ( v1347 + 1 >= v1347 )
                                            {
                                              if ( v1349 - 4 < (unsigned int)v1353 )
                                                goto LABEL_1722;
                                              v1355 = (_DWORD *)((char *)v1354 + v1353);
                                              v1519 = v1353;
                                              v1526 = (char *)v1354 + v1353;
                                              if ( (_DWORD *)((char *)v1354 + v1353) >= v1354
                                                && (unsigned int)v1353 < 0xFFFFFFFC )
                                              {
                                                if ( v1349 - ((_DWORD)v1353 + 4) < 4 )
                                                  goto LABEL_1722;
                                                v1356 = *v1355;
                                                v1357 = v1355 + 1;
                                                if ( v1355 + 1 >= v1355 )
                                                {
                                                  v1358 = v1353 + 8;
                                                  if ( (int)v1353 + 8 >= (unsigned int)(v1353 + 4) )
                                                  {
                                                    if ( v1349 - v1358 < (unsigned int)v1356 )
                                                      goto LABEL_1722;
                                                    v1359 = (unsigned int *)((char *)v1357 + v1356);
                                                    if ( (unsigned int *)((char *)v1357 + v1356) >= v1357 )
                                                    {
                                                      v1360 = v1358 + v1356;
                                                      if ( v1358 + (unsigned int)v1356 >= v1358 )
                                                      {
                                                        if ( v1349 - v1360 < 4 )
                                                          goto LABEL_1722;
                                                        v1361 = *v1359;
                                                        v1548 = v1359 + 1;
                                                        if ( v1359 + 1 >= v1359 )
                                                        {
                                                          v1362 = v1360 + 4;
                                                          if ( v1360 + 4 >= v1360 )
                                                          {
                                                            if ( v1349 - v1362 < (unsigned int)v1361 )
                                                              goto LABEL_1722;
                                                            if ( v1362 + (unsigned int)v1361 >= v1362 )
                                                            {
                                                              if ( v1349 == v1362 + (_DWORD)v1361
                                                                && (unsigned int)(v1361 + v1356 + v1353) + 12LL == v1349 )
                                                              {
                                                                v1363 = GetProcessHeap();
                                                                v1364 = HeapAlloc(v1363, 8u, 0x30uLL);
                                                                v1365 = (SIZE_T)v1364;
                                                                if ( !v1364 )
                                                                {
                                                                  v1352 = -1073741801;
LABEL_1764:
                                                                  v1211 = (SIZE_T *)v1524;
                                                                  v1382 = 0LL;
                                                                  if ( v1352 < 0 )
                                                                  {
                                                                    v1382 = (_QWORD *)v1524;
                                                                    v1211 = 0LL;
                                                                  }
                                                                  v1517 = (size_t)v1211;
                                                                  if ( v1382 )
                                                                  {
                                                                    v1383 = (void *)v1382[1];
                                                                    if ( v1383 )
                                                                    {
                                                                      v1384 = GetProcessHeap();
                                                                      HeapFree(v1384, 0, v1383);
                                                                      v1382[1] = 0LL;
                                                                    }
                                                                    v1385 = (void *)v1382[3];
                                                                    if ( v1385 )
                                                                    {
                                                                      v1386 = GetProcessHeap();
                                                                      HeapFree(v1386, 0, v1385);
                                                                      v1382[3] = 0LL;
                                                                    }
                                                                    v1387 = (void *)v1382[5];
                                                                    if ( v1387 )
                                                                    {
                                                                      v1388 = GetProcessHeap();
                                                                      HeapFree(v1388, 0, v1387);
                                                                      v1382[5] = 0LL;
                                                                    }
                                                                    v1389 = GetProcessHeap();
                                                                    HeapFree(v1389, 0, v1382);
                                                                    v1517 = (size_t)v1211;
                                                                  }
LABEL_1775:
                                                                  v1222 = v1352 | 0x10000000;
                                                                  if ( v1222 < 0 )
                                                                    goto LABEL_1854;
                                                                  v1390 = 0LL;
                                                                  v1391 = 0;
                                                                  v1575 = 0LL;
                                                                  if ( !v1211
                                                                    || (v1519 = v1211[1]) == 0
                                                                    || !*(_DWORD *)v1211 )
                                                                  {
                                                                    v1222 = -805306355;
                                                                    goto LABEL_1854;
                                                                  }
                                                                  v1392 = *(unsigned int *)v1211;
                                                                  v1512 = 0;
                                                                  if ( v1392 )
                                                                  {
                                                                    v1393 = v1392 - 8;
                                                                    v1548 = (void *)v1393;
                                                                    v1394 = (char *)DirectUI::HAlloc((DirectUI *)v1393);
                                                                    v1524 = (SIZE_T)v1394;
                                                                    v1396 = (DirectUI *)v1394;
                                                                    if ( v1394 )
                                                                    {
                                                                      v1397 = (unsigned __int8 *)v1519;
                                                                      Src = (void *)0x7F1137FAB69605ELL;
                                                                      LOBYTE(v1395) = 0;
                                                                      LOBYTE(v1511) = 0;
                                                                      v1398 = 0;
                                                                      v1399 = v1393 & 7;
                                                                      if ( (v1393 & 7) != 0 )
                                                                      {
                                                                        LODWORD(v1518) = 0;
                                                                        v1528 = 0;
                                                                        v1400 = 56;
                                                                        do
                                                                        {
                                                                          v1401 = *v1397++;
                                                                          if ( v1398 >= 4 )
                                                                          {
                                                                            v1402 = (v1401 << v1400) | v1528;
                                                                            v1528 = v1402;
                                                                          }
                                                                          else
                                                                          {
                                                                            v1402 = v1528;
                                                                            LODWORD(v1390) = (v1401 << (v1400 - 32)) | (unsigned int)v1390;
                                                                          }
                                                                          ++v1398;
                                                                          v1400 -= 8;
                                                                        }
                                                                        while ( v1398 < (int)v1399 );
                                                                        LODWORD(v1518) = (_DWORD)v1390;
                                                                        v1403 = (int)v1390;
                                                                        v1404 = v1402 ^ 0x699A899C;
                                                                        v1398 = v1403 ^ 0x92F65A5;
                                                                        v1405 = v1398;
                                                                        v1406 = v1402 ^ 0x699A899C;
                                                                        if ( (v1393 & 7) != 0 )
                                                                        {
                                                                          v1407 = v1396;
                                                                          do
                                                                          {
                                                                            v1526 = v1407 + 1;
                                                                            if ( v1391 >= 4 )
                                                                            {
                                                                              v1406 = __ROL4__(v1406, 8);
                                                                              v1408 = v1406;
                                                                            }
                                                                            else
                                                                            {
                                                                              v1405 = __ROL4__(v1405, 8);
                                                                              v1408 = v1405;
                                                                            }
                                                                            *v1407 = v1408;
                                                                            ++v1391;
                                                                            v1395 = v1526;
                                                                            v1407 = v1526;
                                                                          }
                                                                          while ( v1391 < (int)v1399 );
                                                                          v1394 = (char *)v1526;
                                                                          LOBYTE(v1395) = 0;
                                                                          v1391 = 0;
                                                                        }
                                                                        else
                                                                        {
                                                                          v1394 = (char *)v1396;
                                                                        }
                                                                        if ( v1399 <= 4 )
                                                                        {
                                                                          LODWORD(v1390) = 0;
                                                                          if ( v1399 < 4 )
                                                                            v1398 = (unsigned int)v1398 >> (8 * (4 - v1399)) << (8 * (4 - v1399));
                                                                        }
                                                                        else
                                                                        {
                                                                          LODWORD(v1390) = v1404 >> (8 * (8 - v1399)) << (8 * (8 - v1399));
                                                                        }
                                                                      }
                                                                      else
                                                                      {
                                                                        LODWORD(v1518) = 0;
                                                                      }
                                                                      v1526 = (LPVOID)(v1393 >> 3);
                                                                      if ( v1393 >> 3 )
                                                                      {
                                                                        v1409 = v1394 + 7;
                                                                        v1410 = HIDWORD(Src);
                                                                        v1411 = v1397 + 2;
                                                                        v1412 = (char *)v1526;
                                                                        LODWORD(v1514) = WORD1(Src);
                                                                        v1413 = HIDWORD(Src) ^ 0xAB69605E;
                                                                        v1414 = WORD2(Src);
                                                                        LODWORD(dwBytes) = 24670;
                                                                        LODWORD(v1395) = v1518;
                                                                        LODWORD(v1513) = WORD2(Src);
                                                                        do
                                                                        {
                                                                          v1415 = *(v1411 - 1) | (*(v1411 - 2) << 8);
                                                                          v1416 = v1411[2] << 8;
                                                                          v1417 = *v1411;
                                                                          v1411 += 8;
                                                                          v1418 = *(v1411 - 7) | ((v1417 | (v1415 << 8)) << 8);
                                                                          v1419 = v1418 ^ v1398;
                                                                          v1420 = *(v1411 - 3) | ((*(v1411 - 4) | ((*(v1411 - 5) | v1416) << 8)) << 8);
                                                                          v1421 = v1413 ^ v1419 ^ v1420 ^ (unsigned int)v1390;
                                                                          v1422 = (__ROL4__(v1421, 10)
                                                                                 + v1414
                                                                                 * __ROL4__(v1421 + 1419157410, 5)) ^ v1419;
                                                                          v1423 = (WORD1(Src)
                                                                                 * __ROR4__(v1410 + v1422, 9)
                                                                                 - __ROL4__(v1422, 2)) ^ v1421;
                                                                          v1424 = (dwBytes * (v1423 - v1513)
                                                                                 - (v1423 >> 13)) ^ v1422;
                                                                          v1425 = (HIWORD(Src)
                                                                                 * __ROL4__(v1424 ^ WORD1(Src), 6)
                                                                                 - __ROL4__(v1424, 2)) ^ v1423;
                                                                          v1426 = (v1410 - (v1425 ^ 0xAB69605E)) ^ v1424;
                                                                          v1427 = ((_DWORD)v1514 * (v1426 ^ v1513)) ^ __ROR4__(v1426, 6) ^ v1425;
                                                                          v1428 = (__ROL4__(v1427, 2)
                                                                                 + dwBytes * __ROR4__(v1410 + v1427, 15)) ^ v1426;
                                                                          v1429 = (HIWORD(Src)
                                                                                 * __ROR4__(v1428 + 1419157410, 14)
                                                                                 - __ROL4__(v1428, 8)) ^ v1427;
                                                                          v1430 = __ROR4__(v1429, 10) ^ (v1513 * __ROR4__(v1429 ^ 0xAB69605E, 12)) ^ v1428;
                                                                          v1431 = (v1430 >> 10) ^ (WORD1(Src)
                                                                                                 * (v1430 ^ HIWORD(Src))) ^ v1429;
                                                                          v1432 = (HIWORD(Src)
                                                                                 * (dwBytes + __ROR4__(~v1431, 5))) ^ v1430;
                                                                          v1433 = v1431 ^ (v1432 - HIWORD(Src)) ^ 0xAB69605E;
                                                                          v1434 = ((v1433 >> 2)
                                                                                 + v1513
                                                                                 * __ROL4__(HIWORD(Src) ^ v1433, 2)) ^ v1432;
                                                                          v1435 = (__ROL4__(v1434, 7)
                                                                                 + WORD1(Src)
                                                                                 * __ROR4__(v1434 - v1410, 6)) ^ v1433;
                                                                          v1436 = (dwBytes * (v1513 ^ v1435)
                                                                                 + __ROR4__(v1435, 9)) ^ v1434;
                                                                          v1437 = (__ROL4__(v1436, 7)
                                                                                 + HIWORD(Src)
                                                                                 * __ROL4__(WORD1(Src) ^ v1436, 5)) ^ v1435;
                                                                          v1438 = v1410 ^ v1436 ^ v1437 ^ 0xAB69605E;
                                                                          v1439 = (v1513
                                                                                 * (__ROR4__(v1438, 3) - WORD1(Src))) ^ v1437;
                                                                          v1440 = (dwBytes * __ROR4__(v1439 - v1410, 1)
                                                                                 - __ROR4__(v1439, 6)) ^ v1438;
                                                                          v1441 = (__ROL4__(v1440, 14)
                                                                                 + HIWORD(Src)
                                                                                 * __ROL4__(v1440 - 1419157410, 3)) ^ v1439;
                                                                          v1442 = (v1513
                                                                                 * __ROL4__(v1441 - 1419157410, 15)
                                                                                 - __ROR4__(v1441, 14)) ^ v1440;
                                                                          v1414 = v1513;
                                                                          v1443 = (v1442 >> 3) ^ (WORD1(Src)
                                                                                                * (dwBytes ^ v1442)) ^ v1441;
                                                                          v1444 = v1528 ^ v1443;
                                                                          v1528 = v1420;
                                                                          v1445 = (unsigned int)v1395 ^ v1442 ^ __ROL4__(v1443, 2) ^ (dwBytes * __ROL4__(v1410 ^ v1443, 4));
                                                                          v1395 = (void *)v1418;
                                                                          *(v1409 - 4) = v1445;
                                                                          *v1409 = v1444;
                                                                          v1409 += 8;
                                                                          v1446 = __ROR4__(v1445, 8);
                                                                          *(v1409 - 13) = v1446;
                                                                          v1447 = __ROR4__(v1444, 8);
                                                                          *(v1409 - 9) = v1447;
                                                                          v1448 = __ROR4__(v1446, 8);
                                                                          *(v1409 - 14) = v1448;
                                                                          v1449 = __ROR4__(v1447, 8);
                                                                          *(v1409 - 10) = v1449;
                                                                          v1450 = __ROR4__(v1448, 8);
                                                                          v1451 = __ROR4__(v1449, 8);
                                                                          *(v1409 - 15) = v1450;
                                                                          *(v1409 - 11) = v1451;
                                                                          LODWORD(v1390) = __ROR4__(v1451, 8);
                                                                          v1398 = __ROR4__(v1450, 8);
                                                                          --v1412;
                                                                        }
                                                                        while ( v1412 );
                                                                        LOBYTE(v1395) = v1511;
                                                                        v2 = 0;
                                                                        v8 = v1510;
                                                                        v1391 = 0;
                                                                        v1211 = (SIZE_T *)v1517;
                                                                        v1393 = (unsigned __int64)v1548;
                                                                        v1396 = (DirectUI *)v1524;
                                                                      }
                                                                      for ( i = 0LL; i < v1393; ++i )
                                                                        LOBYTE(v1395) = *((_BYTE *)v1396 + i) ^ (unsigned __int8)v1395;
                                                                      if ( (unsigned __int8)v1395 == *(_QWORD *)(v1393 + v1519) )
                                                                      {
                                                                        v1453 = v1512;
                                                                        v1390 = v1396;
                                                                        v1575 = v1396;
                                                                        v1396 = 0LL;
                                                                        v1391 = v1393;
                                                                      }
                                                                      else
                                                                      {
                                                                        v1390 = v1575;
                                                                        v1453 = -1073425151;
                                                                      }
                                                                      if ( v1396 )
                                                                      {
                                                                        DirectUI::HFree(v1396, v1395);
                                                                        v1390 = v1575;
                                                                      }
                                                                      if ( v1453 >= 0 )
                                                                      {
                                                                        v1534 = v1390;
                                                                        v1222 = 0x10000000;
                                                                        v1390 = 0LL;
                                                                        v1572 = v1391;
                                                                        v1575 = 0LL;
                                                                        goto LABEL_1816;
                                                                      }
                                                                    }
                                                                    else
                                                                    {
                                                                      v1390 = v1575;
                                                                    }
                                                                  }
                                                                  v1391 = v1572;
                                                                  v1222 = -805306367;
LABEL_1816:
                                                                  if ( v1390 )
                                                                  {
                                                                    v1454 = GetProcessHeap();
                                                                    HeapFree(v1454, 0, v1390);
                                                                    v1391 = v1572;
                                                                    v1575 = 0LL;
                                                                  }
                                                                  if ( v1222 < 0 )
                                                                    goto LABEL_1854;
                                                                  v1528 = 0;
                                                                  v1519 = (SIZE_T)v1534;
                                                                  if ( (unsigned int)v1391 >= 4 )
                                                                  {
                                                                    LODWORD(v1516) = *(_DWORD *)v1534;
                                                                    v1455 = RtlULongLongAdd(
                                                                              (unsigned __int64)v1534,
                                                                              4LL,
                                                                              &v1519);
                                                                    if ( v1455 < 0 )
                                                                      goto LABEL_1853;
                                                                    v1455 = RtlUIntAdd(0, v1456, &v1528);
                                                                    if ( v1455 < 0 )
                                                                      goto LABEL_1853;
                                                                    if ( v1391 - v1528 >= v1457 )
                                                                    {
                                                                      v1455 = RtlULongLongAdd(v1519, v1457, &v1519);
                                                                      if ( v1455 < 0 )
                                                                        goto LABEL_1853;
                                                                      v1455 = RtlUIntAdd(v1528, v1458, &v1528);
                                                                      if ( v1455 < 0 )
                                                                        goto LABEL_1853;
                                                                      if ( v1391 - v1528 >= v1459 )
                                                                      {
                                                                        v1455 = RtlUIntAdd(v1528, v1459, &v1528);
                                                                        if ( v1455 < 0 )
                                                                          goto LABEL_1853;
                                                                        v1462 = (const void *)v1519;
                                                                        v1463 = (unsigned int)v1461;
                                                                        if ( v1460
                                                                           + (unsigned __int64)(unsigned int)v1391 >= v1461 + v1519
                                                                          && (unsigned int)v1391 + v1460 - v1461 - v1519 < 8 )
                                                                        {
                                                                          LODWORD(v1513) = 0;
                                                                          v1464 = 0LL;
                                                                          v1455 = 0;
                                                                          if ( !v1519 )
                                                                            goto LABEL_1842;
                                                                          v1455 = RtlULongLongAdd(
                                                                                    v1519,
                                                                                    (unsigned int)v1461,
                                                                                    (unsigned __int64 *)&v1526);
                                                                          if ( v1455 < 0 )
                                                                            goto LABEL_1850;
                                                                          v1466 = v1526;
                                                                          if ( v1462 < v1526 )
                                                                          {
                                                                            while ( 1 )
                                                                            {
                                                                              v1455 = RtlULongLongAdd(
                                                                                        (unsigned __int64)v1465,
                                                                                        4LL,
                                                                                        (unsigned __int64 *)&v1526);
                                                                              if ( v1455 < 0 )
                                                                                goto LABEL_1850;
                                                                              if ( (unsigned __int64)v1526 > v1468 )
                                                                                goto LABEL_1845;
                                                                              v1469 = RtlUIntAdd(
                                                                                        4u,
                                                                                        *v1467,
                                                                                        (unsigned int *)&v1514);
                                                                              v1455 = v1469;
                                                                              if ( v1469 >= 0 )
                                                                                v1471 = (unsigned int)v1514;
                                                                              v1559 = v1471;
                                                                              if ( v1469 < 0 )
                                                                                goto LABEL_1850;
                                                                              v1455 = RtlULongLongAdd(
                                                                                        v1470,
                                                                                        v1471,
                                                                                        (unsigned __int64 *)&v1548);
                                                                              if ( v1455 < 0 )
                                                                                goto LABEL_1850;
                                                                              v1465 = v1548;
                                                                              if ( v1548 > v1466 )
                                                                                goto LABEL_1845;
                                                                              LODWORD(v1513) = v1513 + 1;
                                                                              if ( v1548 >= v1466 )
                                                                              {
                                                                                LODWORD(v1461) = v1463;
                                                                                break;
                                                                              }
                                                                            }
                                                                          }
                                                                          if ( v1465 == v1466 )
                                                                          {
LABEL_1842:
                                                                            if ( (_DWORD)v1461 )
                                                                            {
                                                                              v1472 = GetProcessHeap();
                                                                              v1464 = HeapAlloc(v1472, 8u, v1463);
                                                                              if ( !v1464 )
                                                                              {
                                                                                v1455 = -1073741801;
                                                                                goto LABEL_1850;
                                                                              }
                                                                              v1455 = 0;
                                                                            }
                                                                            if ( v1462 )
                                                                              memcpy_0(v1464, v1462, v1463);
                                                                            LODWORD(v1595[0]) = v1513;
                                                                            v1595[1] = v1464;
LABEL_1850:
                                                                            if ( v1455 < 0
                                                                              || (_DWORD)v1516 == LODWORD(v1595[0]) )
                                                                            {
                                                                              goto LABEL_1853;
                                                                            }
                                                                            goto LABEL_1852;
                                                                          }
LABEL_1845:
                                                                          v1455 = -1073741811;
LABEL_1853:
                                                                          v1222 = v1455 | 0x10000000;
                                                                          goto LABEL_1854;
                                                                        }
                                                                      }
                                                                    }
                                                                  }
LABEL_1852:
                                                                  v1455 = -1073741762;
                                                                  goto LABEL_1853;
                                                                }
                                                                v1366 = (char *)v1535 + 4;
                                                                if ( v1535 == (LPVOID)-4LL )
                                                                {
                                                                  *(_DWORD *)v1364 = 0;
                                                                  v1364[1] = 0LL;
                                                                }
                                                                else
                                                                {
                                                                  *(_DWORD *)v1364 = (_DWORD)v1514;
                                                                  v1367 = GetProcessHeap();
                                                                  v1368 = HeapAlloc(v1367, 8u, v1519);
                                                                  if ( !v1368 )
                                                                  {
LABEL_1744:
                                                                    v1352 = -1073741801;
                                                                    goto LABEL_1756;
                                                                  }
                                                                  *(_QWORD *)(v1365 + 8) = v1368;
                                                                  memcpy_0(v1368, v1366, v1519);
                                                                }
                                                                v1369 = (char *)v1526 + 4;
                                                                if ( v1526 == (LPVOID)-4LL )
                                                                {
                                                                  *(_DWORD *)(v1365 + 16) = 0;
                                                                  *(_QWORD *)(v1365 + 24) = 0LL;
                                                                }
                                                                else
                                                                {
                                                                  *(_DWORD *)(v1365 + 16) = v1356;
                                                                  v1370 = GetProcessHeap();
                                                                  v1371 = HeapAlloc(v1370, 8u, v1356);
                                                                  if ( !v1371 )
                                                                    goto LABEL_1744;
                                                                  *(_QWORD *)(v1365 + 24) = v1371;
                                                                  memcpy_0(v1371, v1369, v1356);
                                                                }
                                                                v1372 = v1548;
                                                                if ( v1548 )
                                                                {
                                                                  *(_DWORD *)(v1365 + 32) = v1361;
                                                                  v1373 = GetProcessHeap();
                                                                  v1374 = HeapAlloc(v1373, 8u, v1361);
                                                                  if ( !v1374 )
                                                                    goto LABEL_1744;
                                                                  *(_QWORD *)(v1365 + 40) = v1374;
                                                                  memcpy_0(v1374, v1372, v1361);
                                                                }
                                                                else
                                                                {
                                                                  *(_DWORD *)(v1365 + 32) = 0;
                                                                  *(_QWORD *)(v1365 + 40) = 0LL;
                                                                }
                                                                v1524 = v1365;
                                                                v1352 = 0;
                                                                v1365 = 0LL;
LABEL_1756:
                                                                if ( v1365 )
                                                                {
                                                                  v1375 = *(void **)(v1365 + 8);
                                                                  if ( v1375 )
                                                                  {
                                                                    v1376 = GetProcessHeap();
                                                                    HeapFree(v1376, 0, v1375);
                                                                    *(_QWORD *)(v1365 + 8) = 0LL;
                                                                  }
                                                                  v1377 = *(void **)(v1365 + 24);
                                                                  if ( v1377 )
                                                                  {
                                                                    v1378 = GetProcessHeap();
                                                                    HeapFree(v1378, 0, v1377);
                                                                    *(_QWORD *)(v1365 + 24) = 0LL;
                                                                  }
                                                                  v1379 = *(void **)(v1365 + 40);
                                                                  if ( v1379 )
                                                                  {
                                                                    v1380 = GetProcessHeap();
                                                                    HeapFree(v1380, 0, v1379);
                                                                    *(_QWORD *)(v1365 + 40) = 0LL;
                                                                  }
                                                                  v1381 = GetProcessHeap();
                                                                  HeapFree(v1381, 0, (LPVOID)v1365);
                                                                }
                                                                goto LABEL_1764;
                                                              }
LABEL_1722:
                                                              v1352 = -1073741762;
                                                              goto LABEL_1775;
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                            v1352 = -1073741675;
                                            goto LABEL_1775;
                                          }
                                          v1227 = (unsigned __int8 *)v1546[1];
                                          v1228 = 0;
                                          LOBYTE(v1511) = 0;
                                          v1229 = 0LL;
                                          if ( v1225 )
                                          {
                                            do
                                            {
                                              v1228 ^= *(_BYTE *)(v1229 + v1546[1]);
                                              ++v1229;
                                            }
                                            while ( v1229 < v1225 );
                                            LOBYTE(v1511) = v1228;
                                          }
                                          v1230 = v1226;
                                          v1529 = v1226;
                                          Src = (void *)0xC81ECB17B1B54A58LL;
                                          v1231 = -1;
                                          LODWORD(v1513) = 0;
                                          LODWORD(v1518) = 0;
                                          v1232 = 0;
                                          v1233 = v1225 & 7;
                                          if ( (v1225 & 7) != 0 )
                                          {
                                            LODWORD(v1518) = 0;
                                            LODWORD(v1513) = 0;
                                            v1234 = 0;
                                            v1235 = 56;
                                            v1236 = 0;
                                            do
                                            {
                                              v1237 = *v1227++;
                                              if ( v1234 >= 4 )
                                              {
                                                v1238 = (v1237 << v1235) | v1513;
                                                LODWORD(v1513) = v1238;
                                              }
                                              else
                                              {
                                                v1238 = v1513;
                                                v1236 |= v1237 << (v1235 - 32);
                                              }
                                              ++v1234;
                                              v1235 -= 8;
                                            }
                                            while ( v1234 < (int)v1233 );
                                            LODWORD(v1518) = v1236;
                                            v1232 = v1236 ^ 0xB17A307A;
                                            v1239 = v1238 ^ 0x42F6B18D;
                                            v1240 = v1236 ^ 0xB17A307A;
                                            v1241 = v1239;
                                            if ( (v1225 & 7) != 0 )
                                            {
                                              v1242 = v1529;
                                              v1243 = 0;
                                              do
                                              {
                                                v1526 = v1242 + 1;
                                                if ( v1243 >= 4 )
                                                {
                                                  v1241 = __ROL4__(v1241, 8);
                                                  v1244 = v1241;
                                                }
                                                else
                                                {
                                                  v1240 = __ROL4__(v1240, 8);
                                                  v1244 = v1240;
                                                }
                                                *v1242 = v1244;
                                                ++v1243;
                                                v1242 = v1526;
                                              }
                                              while ( v1243 < (int)v1233 );
                                              v1230 = (char *)v1526;
                                              v1529 = v1526;
                                              v1211 = 0LL;
                                            }
                                            else
                                            {
                                              v1230 = v1529;
                                            }
                                            if ( v1233 > 4 )
                                            {
                                              v1231 = v1239 >> (8 * (8 - v1233)) << (8 * (8 - v1233));
LABEL_1604:
                                              v1230 = v1529;
                                              goto LABEL_1605;
                                            }
                                            v1231 = 0;
                                            if ( v1233 < 4 )
                                            {
                                              v1232 = v1232 >> (8 * (4 - v1233)) << (8 * (4 - v1233));
                                              goto LABEL_1604;
                                            }
                                          }
LABEL_1605:
                                          v1526 = (LPVOID)(v1225 >> 3);
                                          if ( v1225 >> 3 )
                                          {
                                            v1245 = v1230 + 7;
                                            v1246 = (char *)v1526;
                                            v1247 = v1227 + 2;
                                            v1248 = v1513;
                                            v1249 = v1518;
                                            v1250 = WORD2(Src);
                                            LODWORD(dwBytes) = HIWORD(Src);
                                            LODWORD(v1529) = 19032;
                                            v1512 = WORD1(Src);
                                            do
                                            {
                                              v1251 = *(v1247 - 1) | (*(v1247 - 2) << 8);
                                              v1252 = v1247[2] << 8;
                                              v1253 = *v1247;
                                              v1247 += 8;
                                              v1254 = *(v1247 - 7) | ((v1253 | (v1251 << 8)) << 8);
                                              v1255 = *(v1247 - 3) | ((*(v1247 - 4) | ((*(v1247 - 5) | v1252) << 8)) << 8);
                                              v1256 = v1255 ^ v1231;
                                              v1257 = HIDWORD(Src) ^ v1254 ^ (v1256 - 19032) ^ v1232;
                                              v1258 = (__ROR4__(v1257, 7)
                                                     + WORD1(Src) * __ROR4__(HIDWORD(Src) ^ v1257, 15)) ^ v1256;
                                              v1259 = (v1250 * __ROR4__(v1258 - 1313519016, 9) - __ROR4__(v1258, 10)) ^ v1257;
                                              v1260 = (__ROL4__(v1259, 5) + HIWORD(Src) * __ROL4__(v1250 ^ v1259, 4)) ^ v1258;
                                              v1261 = (HIDWORD(Src) - (v1260 ^ 0xB1B54A58)) ^ v1259;
                                              v1262 = (WORD1(Src) * (v1261 - 19032) - (v1261 >> 6)) ^ v1260;
                                              v1263 = (19032 * (v1250 ^ __ROR4__(v1262, 15))) ^ v1261;
                                              v1264 = (v1250 * (HIWORD(Src) + __ROR4__(~v1263, 3))) ^ v1262;
                                              v1265 = (v1264 - 19032 - HIDWORD(Src)) ^ v1263;
                                              v1266 = (v1512 * (dwBytes ^ v1265)) ^ __ROR4__(v1265, 10) ^ v1264;
                                              v1267 = __ROR4__(v1266, 3) ^ (v1250 * __ROL4__(v1266 ^ 0x4A58, 6)) ^ v1265;
                                              v1268 = (19032 * (__ROR4__(v1267, 15) - HIWORD(Src))) ^ v1266;
                                              v1269 = (v1268 >> 15) ^ (19032 * __ROL4__(v1268 - v1250, 3)) ^ (v1268 >> 1) ^ (19032 * (HIWORD(Src) ^ v1268)) ^ v1267;
                                              v1270 = (WORD1(Src) * (v1269 - v1250) - (v1269 >> 13)) ^ v1268;
                                              v1271 = __ROR4__(v1270, 11) ^ (v1250 * __ROR4__(-1313519016 - v1270, 9)) ^ v1269;
                                              v1272 = (v1271 + 1313519016 - HIWORD(Src)) ^ v1270;
                                              v1273 = (19032 * (v1512 ^ v1272) - __ROR4__(v1272, 7)) ^ v1271;
                                              v1274 = (WORD1(Src) * __ROL4__(HIWORD(Src) ^ v1273, 4)
                                                     - __ROR4__(v1273, 16)) ^ v1272;
                                              v1275 = (__ROR4__(v1274, 4) + v1250 * __ROR4__(-1313519016 - v1274, 10)) ^ v1273;
                                              v1276 = __ROR4__(v1275, 9) ^ (HIWORD(Src) * __ROR4__(
                                                                                            v1275 + 1313519016,
                                                                                            4)) ^ v1274;
                                              v1277 = (19032 * __ROL4__(HIDWORD(Src) ^ v1276, 8) - __ROL4__(v1276, 2)) ^ v1275;
                                              v1278 = (WORD1(Src) * __ROR4__(HIDWORD(Src) - v1277, 11)
                                                     - __ROR4__(v1277, 12)) ^ v1276;
                                              v1279 = (v1278 >> 8) ^ (v1250 * (WORD1(Src) ^ v1278)) ^ v1277;
                                              v1280 = v1279 ^ v1278;
                                              v1281 = v1249 ^ v1279;
                                              *(v1245 - 4) = v1281;
                                              v1249 = v1254;
                                              v1282 = v1248 ^ HIDWORD(Src) ^ v1280 ^ 0xB1B54A58;
                                              v1283 = __ROR4__(v1281, 8);
                                              *v1245 = v1282;
                                              v1248 = v1255;
                                              *(v1245 - 5) = v1283;
                                              v1245 += 8;
                                              v1284 = __ROR4__(v1282, 8);
                                              *(v1245 - 9) = v1284;
                                              v1285 = __ROR4__(v1283, 8);
                                              *(v1245 - 14) = v1285;
                                              v1286 = __ROR4__(v1284, 8);
                                              *(v1245 - 10) = v1286;
                                              v1287 = __ROR4__(v1285, 8);
                                              v1288 = __ROR4__(v1286, 8);
                                              *(v1245 - 15) = v1287;
                                              *(v1245 - 11) = v1288;
                                              v1231 = __ROR4__(v1288, 8);
                                              v1232 = __ROR4__(v1287, 8);
                                              --v1246;
                                            }
                                            while ( v1246 );
                                            v1228 = v1511;
                                            v2 = 0;
                                            v8 = v1510;
                                            v1211 = 0LL;
                                            v1225 = (unsigned __int64)v1548;
                                            v1223 = 0LL;
                                          }
                                          v1289 = (void *)v1519;
                                          *(_QWORD *)(v1519 + v1225) = v1228;
                                          v1290 = v1524;
                                          v1734 = v1524;
                                          v1639 = v1289;
                                          v1748 = 8LL;
                                          v1735 = &qword_1806D58B0;
                                          v1738 = 160LL;
                                          v1737 = xmmword_1806D58C0;
                                          v1291 = GetProcessHeap();
                                          v1292 = HeapAlloc(v1291, 8u, 0x30uLL);
                                          v1293 = v1292;
                                          if ( v1292 )
                                          {
                                            *v1292 = v1290;
                                            v1294 = GetProcessHeap();
                                            v1295 = HeapAlloc(v1294, 8u, v1290);
                                            if ( !v1295 )
                                              goto LABEL_1612;
                                            *((_QWORD *)v1293 + 1) = v1295;
                                            memcpy_0(v1295, (const void *)v1519, v1290);
                                            v1293[4] = 160;
                                            v1296 = GetProcessHeap();
                                            v1297 = HeapAlloc(v1296, 8u, 0xA0uLL);
                                            if ( !v1297 )
                                              goto LABEL_1612;
                                            *((_QWORD *)v1293 + 3) = v1297;
                                            *v1297 = xmmword_1806D58C0[0];
                                            v1297[1] = xmmword_1806D58C0[1];
                                            v1297[2] = xmmword_1806D58C0[2];
                                            v1297[3] = xmmword_1806D58C0[3];
                                            v1297[4] = xmmword_1806D58C0[4];
                                            v1297[5] = xmmword_1806D58C0[5];
                                            v1297[6] = xmmword_1806D58C0[6];
                                            v1297[7] = xmmword_1806D58C0[7];
                                            v1297[8] = xmmword_1806D58C0[8];
                                            v1297[9] = xmmword_1806D58C0[9];
                                            v1293[8] = 8;
                                            v1298 = GetProcessHeap();
                                            v1299 = HeapAlloc(v1298, 8u, 8uLL);
                                            if ( v1299 )
                                            {
                                              *((_QWORD *)v1293 + 5) = v1299;
                                              v1223 = v1293;
                                              *v1299 = qword_1806D58B0;
                                              v1224 = 0;
                                              v1293 = 0LL;
                                            }
                                            else
                                            {
LABEL_1612:
                                              v1224 = -1073741801;
                                            }
                                            if ( v1293 )
                                            {
                                              v1526 = (LPVOID)*((_QWORD *)v1293 + 1);
                                              if ( v1526 )
                                              {
                                                v1300 = GetProcessHeap();
                                                HeapFree(v1300, 0, v1526);
                                                *((_QWORD *)v1293 + 1) = 0LL;
                                              }
                                              v1526 = (LPVOID)*((_QWORD *)v1293 + 3);
                                              if ( v1526 )
                                              {
                                                v1301 = GetProcessHeap();
                                                HeapFree(v1301, 0, v1526);
                                                *((_QWORD *)v1293 + 3) = 0LL;
                                              }
                                              v1526 = (LPVOID)*((_QWORD *)v1293 + 5);
                                              if ( v1526 )
                                              {
                                                v1302 = GetProcessHeap();
                                                HeapFree(v1302, 0, v1526);
                                                *((_QWORD *)v1293 + 5) = 0LL;
                                              }
                                              v1303 = GetProcessHeap();
                                              HeapFree(v1303, 0, v1293);
                                            }
                                          }
                                          else
                                          {
                                            v1224 = -1073741801;
                                          }
                                          if ( v1224 >= 0 )
                                          {
                                            v1599 = v1223;
                                            v1223 = 0LL;
                                          }
                                          goto LABEL_1627;
                                        }
                                      }
LABEL_1546:
                                      v733 = v740;
                                      goto LABEL_1547;
                                    }
                                    v1173 = (unsigned int *)v1549[1];
                                    Src = v1549[1];
                                    do
                                    {
                                      v1174 = *v1173;
                                      LODWORD(v1510) = RtlULongLongAdd(
                                                         (unsigned __int64)v1173,
                                                         4LL,
                                                         (unsigned __int64 *)&Src);
                                      v8 = v1510;
                                      if ( (v1510 & 0x80000000) != 0LL )
                                        goto LABEL_1506;
                                      LODWORD(v1510) = RtlULongLongAdd(
                                                         (unsigned __int64)Src,
                                                         v1174,
                                                         (unsigned __int64 *)&Src);
                                      v8 = v1510;
                                      if ( (v1510 & 0x80000000) != 0LL )
                                        goto LABEL_1506;
                                      v1173 = (unsigned int *)Src;
                                    }
                                    while ( (unsigned int)(v1177 + 1) < 5 );
                                    LODWORD(v1510) = RtlULongLongAdd(
                                                       (unsigned __int64)Src,
                                                       4LL,
                                                       (unsigned __int64 *)&Src);
                                    v8 = v1510;
                                    if ( (v1510 & 0x80000000) != 0LL )
                                    {
LABEL_1506:
                                      v1178 = v1610;
                                      v1179 = v1696;
                                      goto LABEL_1507;
                                    }
                                    v1179 = Src;
                                    v1610 = v1178;
                                    if ( !v1178 )
                                      v1179 = 0LL;
                                    v1696 = v1179;
LABEL_1507:
                                    if ( v8 < 0 )
                                    {
                                      v1180 = v1594;
                                    }
                                    else
                                    {
                                      if ( v1178 != 4 )
                                        goto LABEL_1509;
                                      v1180 = *v1179;
                                      v1594 = *v1179;
                                    }
                                    if ( v8 < 0 )
                                      goto LABEL_1511;
                                    if ( v1653 == v1697 )
                                    {
                                      v1580 = v1611;
                                      HIDWORD(v1546[0]) = v1172;
                                      v1543 = v1180;
                                      if ( v1512 )
                                      {
                                        if ( v1512 < v1172 || v1512 < v1176 )
                                        {
                                          v8 = -2147024774;
                                          LODWORD(v1510) = -2147024774;
                                          goto LABEL_1511;
                                        }
                                        memcpy_0((void *)pcchLength, v1166, v1176);
                                        v1175 = v1551;
                                      }
                                      if ( v1175 )
                                        v8 = v1175;
                                      goto LABEL_1510;
                                    }
                                  }
                                }
                                v8 = -1073425151;
                                goto LABEL_1510;
                              }
                              v1537 = v993;
                            }
                            else
                            {
LABEL_1211:
                              v8 = -1073741811;
                              LODWORD(v1510) = -1073741811;
                            }
                          }
                          if ( v8 < 0 )
                            goto LABEL_1265;
                          v994 = v1537;
                          v995 = GetProcessHeap();
                          v996 = (unsigned int *)HeapAlloc(v995, 8u, v994);
                          if ( v996 )
                          {
                            v997 = v996;
                            v1534 = v996;
                            v8 = 0x10000000;
                          }
                          else
                          {
                            v8 = -805306345;
                            v997 = 0LL;
                          }
                          LODWORD(v1510) = v8;
                          if ( v8 < 0 )
                            goto LABEL_1265;
                          if ( !v1517 || !v997 )
                          {
                            v8 = -2147024809;
                            goto LABEL_1243;
                          }
                          v1719[0] = v1517;
                          v1720 = (int)v1516;
                          v1721 = v1537;
                          v1719[1] = v997;
                          if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1688)
                            && (v1000 = GetProcAddress(v1688, "NtQuerySystemInformation")) != 0LL )
                          {
                            v1001 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1000)(134LL, v1719);
                            v999 = v1537;
                            v8 = v1001 | 0x10000000;
                            if ( v1001 >= 0 )
                              v999 = v1721;
                            v1537 = v999;
                          }
                          else
                          {
                            v998 = GetLastError();
                            LODWORD(v1510) = v998;
                            v8 = v998;
                            if ( v998 > 0 )
                            {
                              v8 = (unsigned __int16)v998 | 0x80070000;
                              LODWORD(v1510) = v8;
                            }
                            v999 = v1537;
                            if ( v8 < 0 )
                            {
LABEL_1263:
                              if ( v8 == -805306333 )
                              {
                                v8 = -2147024774;
                                LODWORD(v1510) = -2147024774;
                                goto LABEL_1265;
                              }
                              if ( v8 < 0 )
                                goto LABEL_1265;
                              v1519 = 0LL;
                              if ( v999 < 4 )
                                goto LABEL_1268;
                              v1003 = *v997;
                              v1004 = v997 + 1;
                              if ( v997 + 1 >= v997 )
                              {
                                if ( v999 - 4 < (unsigned int)v1003 )
                                  goto LABEL_1268;
                                v1005 = (unsigned int *)((char *)v1004 + v1003);
                                v1751 = (char *)v1004 + v1003;
                                if ( (unsigned int *)((char *)v1004 + v1003) >= v1004
                                  && (unsigned int)v1003 < 0xFFFFFFFC )
                                {
                                  if ( v999 - ((_DWORD)v1003 + 4) < 4 )
                                    goto LABEL_1268;
                                  v1006 = *v1005;
                                  v1007 = v1005 + 1;
                                  if ( v1005 + 1 >= v1005 )
                                  {
                                    v1008 = v1003 + 8;
                                    if ( (int)v1003 + 8 >= (unsigned int)(v1003 + 4) )
                                    {
                                      if ( v999 - v1008 < (unsigned int)v1006 )
                                        goto LABEL_1268;
                                      v1009 = (unsigned int *)((char *)v1007 + v1006);
                                      if ( (unsigned int *)((char *)v1007 + v1006) >= v1007 )
                                      {
                                        v1010 = v1008 + v1006;
                                        if ( v1008 + (unsigned int)v1006 >= v1008 )
                                        {
                                          if ( v999 - v1010 < 4 )
                                            goto LABEL_1268;
                                          v1011 = *v1009;
                                          v1516 = v1009 + 1;
                                          if ( v1009 + 1 >= v1009 )
                                          {
                                            v1012 = v1010 + 4;
                                            if ( v1010 + 4 >= v1010 )
                                            {
                                              if ( v999 - v1012 < (unsigned int)v1011 )
                                                goto LABEL_1268;
                                              if ( v1012 + (unsigned int)v1011 >= v1012 )
                                              {
                                                if ( v999 == v1012 + (_DWORD)v1011
                                                  && (unsigned int)(v1011 + v1006 + v1003) + 12LL == v999 )
                                                {
                                                  v1013 = GetProcessHeap();
                                                  v1014 = HeapAlloc(v1013, 8u, 0x30uLL);
                                                  if ( !v1014 )
                                                  {
                                                    v1002 = -1073741801;
LABEL_1310:
                                                    v865 = (SIZE_T *)v1519;
                                                    v1030 = 0LL;
                                                    if ( v1002 < 0 )
                                                    {
                                                      v1030 = (_QWORD *)v1519;
                                                      v865 = 0LL;
                                                    }
                                                    v1535 = v865;
                                                    if ( v1030 )
                                                    {
                                                      v1031 = (void *)v1030[1];
                                                      if ( v1031 )
                                                      {
                                                        v1032 = GetProcessHeap();
                                                        HeapFree(v1032, 0, v1031);
                                                        v1030[1] = 0LL;
                                                      }
                                                      v1033 = (void *)v1030[3];
                                                      if ( v1033 )
                                                      {
                                                        v1034 = GetProcessHeap();
                                                        HeapFree(v1034, 0, v1033);
                                                        v1030[3] = 0LL;
                                                      }
                                                      v1035 = (void *)v1030[5];
                                                      if ( v1035 )
                                                      {
                                                        v1036 = GetProcessHeap();
                                                        HeapFree(v1036, 0, v1035);
                                                        v1030[5] = 0LL;
                                                      }
                                                      v1037 = GetProcessHeap();
                                                      HeapFree(v1037, 0, v1030);
                                                      v1535 = v865;
                                                    }
LABEL_1322:
                                                    v8 = v1002 | 0x10000000;
                                                    LODWORD(v1510) = v8;
                                                    if ( v8 < 0 )
                                                      goto LABEL_1400;
                                                    v1574 = 0LL;
                                                    v1038 = 0LL;
                                                    v1039 = 0;
                                                    if ( !v865 || (v1519 = v865[1]) == 0 || !*(_DWORD *)v865 )
                                                    {
                                                      v8 = -805306355;
                                                      LODWORD(v1510) = -805306355;
                                                      goto LABEL_1400;
                                                    }
                                                    v1040 = *(unsigned int *)v865;
                                                    LODWORD(v1529) = 0;
                                                    if ( v1040 )
                                                    {
                                                      v1041 = v1040 - 8;
                                                      v1548 = (void *)v1041;
                                                      v1042 = DirectUI::HAlloc((DirectUI *)v1041);
                                                      v1526 = v1042;
                                                      v1044 = (DirectUI *)v1042;
                                                      if ( v1042 )
                                                      {
                                                        v1045 = (unsigned __int8 *)v1519;
                                                        Src = (void *)0x7F1137FAB69605ELL;
                                                        LOBYTE(v1043) = 0;
                                                        LOBYTE(v1511) = 0;
                                                        v1046 = v1042;
                                                        v1047 = 0;
                                                        v1048 = v1041 & 7;
                                                        if ( (v1041 & 7) != 0 )
                                                        {
                                                          LODWORD(v1513) = 0;
                                                          LODWORD(v1518) = 0;
                                                          v1049 = 56;
                                                          v1050 = 0;
                                                          do
                                                          {
                                                            v1051 = *v1045++;
                                                            if ( v1047 >= 4 )
                                                            {
                                                              v1052 = (v1051 << v1049) | v1513;
                                                              LODWORD(v1513) = v1052;
                                                            }
                                                            else
                                                            {
                                                              v1052 = v1513;
                                                              v1050 |= v1051 << (v1049 - 32);
                                                            }
                                                            ++v1047;
                                                            v1049 -= 8;
                                                          }
                                                          while ( v1047 < (int)v1048 );
                                                          LODWORD(v1518) = v1050;
                                                          v1053 = v1050 ^ 0x92F65A5;
                                                          v1054 = v1052 ^ 0x699A899C;
                                                          v1055 = v1050 ^ 0x92F65A5;
                                                          v1056 = v1052 ^ 0x699A899C;
                                                          if ( (v1041 & 7) != 0 )
                                                          {
                                                            v1057 = 0;
                                                            do
                                                            {
                                                              v1751 = v1046 + 1;
                                                              if ( v1057 >= 4 )
                                                              {
                                                                v1056 = __ROL4__(v1056, 8);
                                                                v1058 = v1056;
                                                              }
                                                              else
                                                              {
                                                                v1055 = __ROL4__(v1055, 8);
                                                                v1058 = v1055;
                                                              }
                                                              *v1046 = v1058;
                                                              ++v1057;
                                                              v1046 = v1751;
                                                            }
                                                            while ( v1057 < (int)v1048 );
                                                          }
                                                          if ( v1048 <= 4 )
                                                          {
                                                            v1047 = 0;
                                                            if ( v1048 < 4 )
                                                              v1053 = v1053 >> (8 * (4 - v1048)) << (8 * (4 - v1048));
                                                          }
                                                          else
                                                          {
                                                            v1047 = v1054 >> (8 * (8 - v1048)) << (8 * (8 - v1048));
                                                          }
                                                        }
                                                        else
                                                        {
                                                          LODWORD(v1513) = -1;
                                                          v1053 = 0;
                                                          LODWORD(v1518) = 0;
                                                        }
                                                        v1751 = (void *)(v1041 >> 3);
                                                        if ( v1041 >> 3 )
                                                        {
                                                          v1059 = v1046 + 7;
                                                          v1060 = (char *)v1751;
                                                          v1061 = v1045 + 2;
                                                          v1062 = v1513;
                                                          v1063 = v1518;
                                                          v1064 = HIDWORD(Src) ^ 0xAB69605E;
                                                          v1043 = (void *)HIDWORD(Src);
                                                          LODWORD(v1516) = WORD1(Src);
                                                          LODWORD(v1510) = 24670;
                                                          LODWORD(dwBytes) = WORD2(Src);
                                                          do
                                                          {
                                                            v1065 = *(v1061 - 1) | (*(v1061 - 2) << 8);
                                                            v1066 = v1061[2] << 8;
                                                            v1067 = *v1061;
                                                            v1061 += 8;
                                                            v1068 = *(v1061 - 7) | ((v1067 | (v1065 << 8)) << 8);
                                                            v1069 = v1068 ^ v1053;
                                                            v1070 = *(v1061 - 3) | ((*(v1061 - 4) | ((*(v1061 - 5) | v1066) << 8)) << 8);
                                                            v1071 = v1064 ^ v1069 ^ v1070 ^ v1047;
                                                            v1072 = (__ROL4__(v1071, 10)
                                                                   + dwBytes * __ROL4__(v1071 + 1419157410, 5)) ^ v1069;
                                                            v1073 = (WORD1(Src) * __ROR4__((_DWORD)v1043 + v1072, 9)
                                                                   - __ROL4__(v1072, 2)) ^ v1071;
                                                            v1074 = (v1510 * (v1073 - dwBytes) - (v1073 >> 13)) ^ v1072;
                                                            v1075 = (HIWORD(Src) * __ROL4__(WORD1(Src) ^ v1074, 6)
                                                                   - __ROL4__(v1074, 2)) ^ v1073;
                                                            v1076 = ((_DWORD)v1043 - (v1075 ^ 0xAB69605E)) ^ v1074;
                                                            v1077 = ((_DWORD)v1516 * (dwBytes ^ v1076)) ^ __ROR4__(v1076, 6) ^ v1075;
                                                            v1078 = (__ROL4__(v1077, 2)
                                                                   + v1510 * __ROR4__((_DWORD)v1043 + v1077, 15)) ^ v1076;
                                                            v1079 = (HIWORD(Src) * __ROR4__(v1078 + 1419157410, 14)
                                                                   - __ROL4__(v1078, 8)) ^ v1077;
                                                            v1080 = __ROR4__(v1079, 10) ^ (dwBytes
                                                                                         * __ROR4__(
                                                                                             v1079 ^ 0xAB69605E,
                                                                                             12)) ^ v1078;
                                                            v1081 = (v1080 >> 10) ^ (WORD1(Src) * (HIWORD(Src) ^ v1080)) ^ v1079;
                                                            v1082 = (HIWORD(Src) * (v1510 + __ROR4__(~v1081, 5))) ^ v1080;
                                                            v1083 = (v1082 - HIWORD(Src)) ^ 0xAB69605E ^ v1081;
                                                            v1084 = ((v1083 >> 2)
                                                                   + dwBytes * __ROL4__(HIWORD(Src) ^ v1083, 2)) ^ v1082;
                                                            v1085 = (__ROL4__(v1084, 7)
                                                                   + WORD1(Src) * __ROR4__(v1084 - (_DWORD)v1043, 6)) ^ v1083;
                                                            v1086 = (v1510 * (dwBytes ^ v1085) + __ROR4__(v1085, 9)) ^ v1084;
                                                            v1087 = (__ROL4__(v1086, 7)
                                                                   + HIWORD(Src) * __ROL4__(WORD1(Src) ^ v1086, 5)) ^ v1085;
                                                            v1088 = v1064 ^ v1087 ^ v1086;
                                                            v1089 = (dwBytes * (__ROR4__(v1088, 3) - WORD1(Src))) ^ v1087;
                                                            v1090 = (v1510 * __ROR4__(v1089 - (_DWORD)v1043, 1)
                                                                   - __ROR4__(v1089, 6)) ^ v1088;
                                                            v1091 = (__ROL4__(v1090, 14)
                                                                   + HIWORD(Src) * __ROL4__(v1090 - 1419157410, 3)) ^ v1089;
                                                            v1092 = (dwBytes * __ROL4__(v1091 - 1419157410, 15)
                                                                   - __ROR4__(v1091, 14)) ^ v1090;
                                                            v1093 = (v1092 >> 3) ^ (WORD1(Src) * (v1510 ^ v1092)) ^ v1091;
                                                            v1094 = v1093 ^ (unsigned int)v1043;
                                                            v1095 = v1093;
                                                            v1096 = v1062 ^ v1093;
                                                            v1062 = v1070;
                                                            v1097 = v1063 ^ __ROL4__(v1095, 2) ^ (v1510
                                                                                                * __ROL4__(v1094, 4));
                                                            v1063 = v1068;
                                                            v1098 = v1097 ^ v1092;
                                                            *(v1059 - 4) = v1098;
                                                            *v1059 = v1096;
                                                            v1059 += 8;
                                                            v1099 = __ROR4__(v1098, 8);
                                                            *(v1059 - 13) = v1099;
                                                            v1100 = __ROR4__(v1096, 8);
                                                            *(v1059 - 9) = v1100;
                                                            v1101 = __ROR4__(v1099, 8);
                                                            *(v1059 - 14) = v1101;
                                                            v1102 = __ROR4__(v1100, 8);
                                                            *(v1059 - 10) = v1102;
                                                            v1103 = __ROR4__(v1101, 8);
                                                            v1104 = __ROR4__(v1102, 8);
                                                            *(v1059 - 15) = v1103;
                                                            *(v1059 - 11) = v1104;
                                                            v1047 = __ROR4__(v1104, 8);
                                                            v1053 = __ROR4__(v1103, 8);
                                                            --v1060;
                                                          }
                                                          while ( v1060 );
                                                          LOBYTE(v1043) = v1511;
                                                          v2 = 0;
                                                          v1041 = (unsigned __int64)v1548;
                                                          v1039 = 0;
                                                          v1044 = (DirectUI *)v1526;
                                                        }
                                                        for ( j = 0LL; j < v1041; ++j )
                                                          LOBYTE(v1043) = *((_BYTE *)v1044 + j) ^ (unsigned __int8)v1043;
                                                        if ( (unsigned __int8)v1043 == *(_QWORD *)(v1041 + v1519) )
                                                        {
                                                          v1038 = v1044;
                                                          v1574 = v1044;
                                                          v1039 = v1041;
                                                          v1044 = 0LL;
                                                          v1106 = (int)v1529;
                                                        }
                                                        else
                                                        {
                                                          v1038 = v1574;
                                                          v1106 = -1073425151;
                                                        }
                                                        if ( v1044 )
                                                        {
                                                          DirectUI::HFree(v1044, v1043);
                                                          v1038 = v1574;
                                                        }
                                                        if ( v1106 >= 0 )
                                                        {
                                                          v1541 = v1038;
                                                          v8 = 0x10000000;
                                                          v1038 = 0LL;
                                                          v1574 = 0LL;
                                                          v1569 = v1039;
                                                          goto LABEL_1361;
                                                        }
                                                      }
                                                      else
                                                      {
                                                        v1038 = v1574;
                                                      }
                                                    }
                                                    v1039 = v1569;
                                                    v8 = -805306367;
LABEL_1361:
                                                    LODWORD(v1510) = v8;
                                                    if ( v1038 )
                                                    {
                                                      v1107 = GetProcessHeap();
                                                      HeapFree(v1107, 0, v1038);
                                                      v1039 = v1569;
                                                      v1574 = 0LL;
                                                    }
                                                    if ( v8 < 0 )
                                                      goto LABEL_1399;
                                                    LODWORD(dwBytes) = 0;
                                                    v1519 = (SIZE_T)v1541;
                                                    if ( v1039 >= 4 )
                                                    {
                                                      LODWORD(v1518) = *(_DWORD *)v1541;
                                                      v1109 = RtlULongLongAdd((unsigned __int64)v1541, 4LL, &v1519);
                                                      if ( v1109 < 0 )
                                                        goto LABEL_1398;
                                                      v1109 = RtlUIntAdd(0, v1108, (unsigned int *)&dwBytes);
                                                      if ( v1109 < 0 )
                                                        goto LABEL_1398;
                                                      if ( v1039 - (unsigned int)dwBytes >= v1110 )
                                                      {
                                                        v1109 = RtlULongLongAdd(v1519, v1110, &v1519);
                                                        if ( v1109 < 0 )
                                                          goto LABEL_1398;
                                                        v1109 = RtlUIntAdd(dwBytes, v1111, (unsigned int *)&dwBytes);
                                                        if ( v1109 < 0 )
                                                          goto LABEL_1398;
                                                        if ( v1039 - (unsigned int)dwBytes >= v1112 )
                                                        {
                                                          v1109 = RtlUIntAdd(dwBytes, v1112, (unsigned int *)&dwBytes);
                                                          if ( v1109 < 0 )
                                                            goto LABEL_1398;
                                                          v1115 = (const void *)v1519;
                                                          v1116 = (unsigned int)v1114;
                                                          if ( (unsigned __int64)v1039 + v1113 >= v1519 + v1114
                                                            && v1113 + v1039 - v1519 - v1114 < 8 )
                                                          {
                                                            LODWORD(v1513) = 0;
                                                            v1117 = 0LL;
                                                            v1109 = 0;
                                                            if ( !v1519 )
                                                              goto LABEL_1387;
                                                            v1109 = RtlULongLongAdd(
                                                                      v1519,
                                                                      (unsigned int)v1114,
                                                                      (unsigned __int64 *)&v1526);
                                                            if ( v1109 < 0 )
                                                              goto LABEL_1395;
                                                            v1119 = v1526;
                                                            if ( v1115 < v1526 )
                                                            {
                                                              while ( 1 )
                                                              {
                                                                v1109 = RtlULongLongAdd(
                                                                          (unsigned __int64)v1118,
                                                                          4LL,
                                                                          (unsigned __int64 *)&v1526);
                                                                if ( v1109 < 0 )
                                                                  goto LABEL_1395;
                                                                if ( (unsigned __int64)v1526 > v1121 )
                                                                  goto LABEL_1390;
                                                                v1122 = RtlUIntAdd(4u, *v1120, (unsigned int *)&v1516);
                                                                v1109 = v1122;
                                                                if ( v1122 >= 0 )
                                                                  v1124 = (unsigned int)v1516;
                                                                v1604 = v1124;
                                                                if ( v1122 < 0 )
                                                                  goto LABEL_1395;
                                                                v1109 = RtlULongLongAdd(
                                                                          v1123,
                                                                          v1124,
                                                                          (unsigned __int64 *)&v1548);
                                                                if ( v1109 < 0 )
                                                                  goto LABEL_1395;
                                                                v1118 = v1548;
                                                                if ( v1548 > v1119 )
                                                                  goto LABEL_1390;
                                                                LODWORD(v1513) = v1513 + 1;
                                                                if ( v1548 >= v1119 )
                                                                {
                                                                  LODWORD(v1114) = v1116;
                                                                  break;
                                                                }
                                                              }
                                                            }
                                                            if ( v1118 == v1119 )
                                                            {
LABEL_1387:
                                                              if ( (_DWORD)v1114 )
                                                              {
                                                                v1125 = GetProcessHeap();
                                                                v1117 = HeapAlloc(v1125, 8u, v1116);
                                                                if ( !v1117 )
                                                                {
                                                                  v1109 = -1073741801;
                                                                  goto LABEL_1395;
                                                                }
                                                                v1109 = 0;
                                                              }
                                                              if ( v1115 )
                                                                memcpy_0(v1117, v1115, v1116);
                                                              LODWORD(v1549[0]) = v1513;
                                                              v1549[1] = v1117;
LABEL_1395:
                                                              if ( v1109 < 0 || (_DWORD)v1518 == LODWORD(v1549[0]) )
                                                                goto LABEL_1398;
                                                              goto LABEL_1397;
                                                            }
LABEL_1390:
                                                            v1109 = -1073741811;
LABEL_1398:
                                                            v8 = v1109 | 0x10000000;
                                                            LODWORD(v1510) = v8;
LABEL_1399:
                                                            v865 = (SIZE_T *)v1535;
                                                            goto LABEL_1400;
                                                          }
                                                        }
                                                      }
                                                    }
LABEL_1397:
                                                    v1109 = -1073741762;
                                                    goto LABEL_1398;
                                                  }
                                                  if ( v1534 == (LPVOID)-4LL )
                                                  {
                                                    *(_DWORD *)v1014 = 0;
                                                    v1014[1] = 0LL;
                                                  }
                                                  else
                                                  {
                                                    *(_DWORD *)v1014 = v1003;
                                                    v1015 = GetProcessHeap();
                                                    v1016 = HeapAlloc(v1015, 8u, v1003);
                                                    if ( !v1016 )
                                                    {
LABEL_1290:
                                                      v1002 = -1073741801;
                                                      goto LABEL_1302;
                                                    }
                                                    v1014[1] = v1016;
                                                    memcpy_0(v1016, (char *)v1534 + 4, v1003);
                                                  }
                                                  v1017 = (char *)v1751 + 4;
                                                  if ( v1751 == (void *)-4LL )
                                                  {
                                                    *((_DWORD *)v1014 + 4) = 0;
                                                    v1014[3] = 0LL;
                                                  }
                                                  else
                                                  {
                                                    *((_DWORD *)v1014 + 4) = v1006;
                                                    v1018 = GetProcessHeap();
                                                    v1019 = HeapAlloc(v1018, 8u, v1006);
                                                    if ( !v1019 )
                                                      goto LABEL_1290;
                                                    v1014[3] = v1019;
                                                    memcpy_0(v1019, v1017, v1006);
                                                  }
                                                  v1020 = v1516;
                                                  if ( v1516 )
                                                  {
                                                    *((_DWORD *)v1014 + 8) = v1011;
                                                    v1021 = GetProcessHeap();
                                                    v1022 = HeapAlloc(v1021, 8u, v1011);
                                                    if ( !v1022 )
                                                      goto LABEL_1290;
                                                    v1014[5] = v1022;
                                                    memcpy_0(v1022, v1020, v1011);
                                                  }
                                                  else
                                                  {
                                                    *((_DWORD *)v1014 + 8) = 0;
                                                    v1014[5] = 0LL;
                                                  }
                                                  v1519 = (SIZE_T)v1014;
                                                  v1002 = 0;
                                                  v1014 = 0LL;
LABEL_1302:
                                                  if ( v1014 )
                                                  {
                                                    v1023 = (void *)v1014[1];
                                                    if ( v1023 )
                                                    {
                                                      v1024 = GetProcessHeap();
                                                      HeapFree(v1024, 0, v1023);
                                                      v1014[1] = 0LL;
                                                    }
                                                    v1025 = (void *)v1014[3];
                                                    if ( v1025 )
                                                    {
                                                      v1026 = GetProcessHeap();
                                                      HeapFree(v1026, 0, v1025);
                                                      v1014[3] = 0LL;
                                                    }
                                                    v1027 = (void *)v1014[5];
                                                    if ( v1027 )
                                                    {
                                                      v1028 = GetProcessHeap();
                                                      HeapFree(v1028, 0, v1027);
                                                      v1014[5] = 0LL;
                                                    }
                                                    v1029 = GetProcessHeap();
                                                    HeapFree(v1029, 0, v1014);
                                                  }
                                                  goto LABEL_1310;
                                                }
LABEL_1268:
                                                v1002 = -1073741762;
LABEL_1321:
                                                v865 = 0LL;
                                                goto LABEL_1322;
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                              v1002 = -1073741675;
                              goto LABEL_1321;
                            }
                            v8 = -2147467259;
                          }
                          LODWORD(v1510) = v8;
                          goto LABEL_1263;
                        }
                        *(_QWORD *)&v1533[1] = 0LL;
                        v20 = 0LL;
                        *(_OWORD *)v1601 = 0LL;
                        v1674 = &unk_1806D5960;
                        v21 = 0LL;
                        v22 = GetProcessHeap();
                        v23 = HeapAlloc(v22, 8u, 0xA0uLL);
                        v24 = v23;
                        if ( !v23 )
                          goto LABEL_565;
                        v25 = v1674;
                        v20 = v23;
                        v1514 = v23;
                        *v23 = *v1674;
                        v23[1] = v25[1];
                        v23[2] = v25[2];
                        v23[3] = v25[3];
                        v23[4] = v25[4];
                        v23[5] = v25[5];
                        v23[6] = v25[6];
                        v23[7] = v25[7];
                        v23[8] = v25[8];
                        v23[9] = v25[9];
                        v1675 = &unk_1806D58B8;
                        v26 = GetProcessHeap();
                        v27 = HeapAlloc(v26, 8u, 8uLL);
                        v21 = v27;
                        if ( !v27 )
                        {
                          v21 = 0LL;
                          goto LABEL_565;
                        }
                        v1515 = v27;
                        *v27 = *v1675;
                        v1676 = __rdtsc();
                        LODWORD(dwBytes) = 0;
                        if ( (int)RtlUIntAdd(4u, 4, &v1512) < 0 )
                          goto LABEL_565;
                        if ( (int)RtlUIntAdd(0, v1512, (unsigned int *)&dwBytes) < 0 )
                          goto LABEL_565;
                        if ( (int)RtlUIntAdd(v28, 160, &v1512) < 0 )
                          goto LABEL_565;
                        v29 = RtlUIntAdd(dwBytes, v1512, (unsigned int *)&dwBytes);
                        if ( (v31 | v29) < 0 )
                          goto LABEL_565;
                        if ( (int)RtlUIntAdd(v30, 8, &v1512) < 0 )
                          goto LABEL_565;
                        v32 = RtlUIntAdd(dwBytes, v1512, (unsigned int *)&dwBytes);
                        if ( (v34 | v32) < 0 )
                          goto LABEL_565;
                        if ( (int)RtlUIntAdd(v33, 8, &v1512) < 0 )
                          goto LABEL_565;
                        v1655 = v1512;
                        v35 = RtlUIntAdd(dwBytes, v1512, (unsigned int *)&dwBytes);
                        if ( (v36 | v35) < 0 )
                          goto LABEL_565;
                        v1533[0] = dwBytes;
                        v37 = dwBytes;
                        v38 = GetProcessHeap();
                        v39 = HeapAlloc(v38, 8u, v37);
                        if ( !v39 )
                          goto LABEL_565;
                        *(_QWORD *)&v1533[1] = v39;
                        v1532 = 0;
                        v1643 = 4;
                        if ( (int)RtlULongLongAdd((unsigned __int64)v39, 4LL, (unsigned __int64 *)&v1527) < 0
                          || v40 + 2 > (_DWORD *)((char *)v40 + v1533[0]) )
                        {
                          goto LABEL_565;
                        }
                        v42 = v1527;
                        *v40 = v41;
                        *v42 = v1643;
                        v43 = ++v1532;
                        if ( *(_QWORD *)&v1533[1] )
                        {
                          v393 = *(int **)&v1533[1];
                          v1519 = *(_QWORD *)&v1533[1];
                          if ( v43 )
                          {
                            while ( (int)RtlUIntAdd(4u, *v393, &v1512) >= 0 )
                            {
                              v1644 = v1512;
                              if ( (int)RtlULongLongAdd(v394, v1512, &v1519) < 0 )
                                break;
                              v393 = (int *)v1519;
                              if ( v395 + 1 >= v396 )
                                goto LABEL_548;
                            }
                            goto LABEL_565;
                          }
LABEL_548:
                          if ( (int)RtlULongLongAdd((unsigned __int64)v393, 4LL, (unsigned __int64 *)&v1527) < 0
                            || (unsigned __int64)(v397 + 41) > *(_QWORD *)&v1533[1] + (unsigned __int64)v1533[0] )
                          {
                            goto LABEL_565;
                          }
                          v398 = v1527;
                          v399 = v44 + 124;
                          *v397 = 160;
                          *v398 = *v24;
                          v398[1] = v24[1];
                          v398[2] = v24[2];
                          v398[3] = v24[3];
                          v398[4] = v24[4];
                          v398[5] = v24[5];
                          v398[6] = v24[6];
                          *(_OWORD *)((char *)v398 + v399 - 16) = v24[7];
                          *(_OWORD *)((char *)v398 + v399) = *(_OWORD *)((char *)v24 + v399);
                          *(_OWORD *)((char *)v398 + v399 + 16) = *(_OWORD *)((char *)v24 + v399 + 16);
                          v45 = ++v1532;
                        }
                        else
                        {
                          if ( (int)RtlUIntAdd(4u, 160, &v1512) < 0 )
                            goto LABEL_565;
                          v1644 = v1512;
                          if ( (int)RtlUIntAdd(v1533[0], v1512, v1533) < 0 )
                            goto LABEL_565;
                          v45 = ++v1532;
                        }
                        if ( *(_QWORD *)&v1533[1] )
                        {
                          v402 = *(int **)&v1533[1];
                          v1519 = *(_QWORD *)&v1533[1];
                          if ( v45 )
                          {
                            while ( (int)RtlUIntAdd(4u, *v402, &v1512) >= 0 )
                            {
                              v1645 = v1512;
                              if ( (int)RtlULongLongAdd(v403, v1512, &v1519) < 0 )
                                break;
                              v402 = (int *)v1519;
                              if ( v405 + 1 >= v404 )
                                goto LABEL_559;
                            }
                            goto LABEL_565;
                          }
LABEL_559:
                          if ( (int)RtlULongLongAdd((unsigned __int64)v402, 4LL, (unsigned __int64 *)&v1527) < 0
                            || (unsigned __int64)(v406 + 3) > *(_QWORD *)&v1533[1] + (unsigned __int64)v1533[0] )
                          {
                            goto LABEL_565;
                          }
                          v407 = v1527;
                          *v406 = 8;
                          *v407 = *v21;
                          v401 = ++v1532;
                        }
                        else
                        {
                          if ( (int)RtlUIntAdd(v44, 8, &v1512) < 0 )
                            goto LABEL_565;
                          v1645 = v1512;
                          if ( (int)RtlUIntAdd(v1533[0], v1512, v1533) < 0 )
                            goto LABEL_565;
                          v401 = ++v1532;
                        }
                        v1677 = v1676;
                        if ( *(_QWORD *)&v1533[1] )
                        {
                          v418 = *(int **)&v1533[1];
                          v1519 = *(_QWORD *)&v1533[1];
                          if ( v401 )
                          {
                            while ( (int)RtlUIntAdd(4u, *v418, &v1512) >= 0 )
                            {
                              v1646 = v1512;
                              if ( (int)RtlULongLongAdd(v419, v1512, &v1519) < 0 )
                                break;
                              v418 = (int *)v1519;
                              if ( v421 + 1 >= v420 )
                                goto LABEL_583;
                            }
                            goto LABEL_565;
                          }
LABEL_583:
                          if ( (int)RtlULongLongAdd((unsigned __int64)v418, 4LL, (unsigned __int64 *)&v1527) < 0
                            || (unsigned __int64)(v422 + 3) > *(_QWORD *)&v1533[1] + (unsigned __int64)v1533[0] )
                          {
                            goto LABEL_565;
                          }
                          v423 = v1527;
                          *v422 = 8;
                          *v423 = v1677;
                        }
                        else
                        {
                          if ( (int)RtlUIntAdd(v400, 8, &v1512) < 0 )
                            goto LABEL_565;
                          v1646 = v1512;
                          if ( (int)RtlUIntAdd(v1533[0], v1512, v1533) < 0 )
                            goto LABEL_565;
                        }
                        ++v1532;
                        if ( (int)RtlUIntAdd(v408, v408, &v1512) >= 0 )
                        {
                          LODWORD(v1513) = v1512;
                          if ( (int)RtlUIntAdd(v424, 8, &v1512) >= 0 )
                          {
                            v1654 = v1512;
                            if ( (int)RtlUIntAdd(v425, v1512, (unsigned int *)&v1513) >= 0 )
                            {
                              v426 = 0LL;
                              LODWORD(v1529) = v1513;
                              v427 = 0;
                              v1535 = 0LL;
                              v428 = 0LL;
                              v1598 = 0LL;
                              v1541 = 0LL;
                              LODWORD(v1518) = 0;
                              v1519 = 0LL;
                              v1538 = 0;
                              v1534 = 0LL;
                              v1517 = 0LL;
                              v1561 = 0;
                              v1678 = __rdtsc();
                              LODWORD(v1546[0]) = 8;
                              v429 = RtlUIntAdd(8u, v1533[0], (unsigned int *)v1546);
                              if ( v429 >= 0 )
                              {
                                v430 = (LODWORD(v1546[0]) + 7) & 0xFFFFFFF8;
                                if ( v430 >= LODWORD(v1546[0]) )
                                {
                                  LODWORD(v1546[0]) = (LODWORD(v1546[0]) + 7) & 0xFFFFFFF8;
                                  v431 = v430;
                                  v432 = GetProcessHeap();
                                  v433 = HeapAlloc(v432, 8u, v431);
                                  if ( v433 )
                                  {
                                    v1524 = (SIZE_T)v433;
                                    *v433 = v1532;
                                    v429 = RtlULongLongAdd((unsigned __int64)v433, 4LL, &v1524);
                                    if ( v429 >= 0 )
                                    {
                                      v435 = v1524;
                                      *(_DWORD *)v1524 = v1533[0];
                                      v429 = RtlULongLongAdd(v435, v434, &v1524);
                                      if ( v429 >= 0 )
                                      {
                                        *(_QWORD *)((char *)v433 + LODWORD(v1546[0]) - 8) = v1678;
                                        memcpy_0((void *)v1524, *(const void **)&v1533[1], v1533[0]);
                                        v427 = v1546[0];
                                        v1535 = v433;
                                        v433 = 0LL;
                                      }
                                    }
                                    if ( v433 )
                                    {
                                      v436 = GetProcessHeap();
                                      HeapFree(v436, 0, v433);
                                    }
                                    v426 = (unsigned __int8 *)v1535;
                                  }
                                  else
                                  {
                                    v429 = -1073741801;
                                    v426 = 0LL;
                                  }
                                }
                                else
                                {
                                  v429 = -1073741675;
                                }
                              }
                              v437 = v429 | 0x10000000;
                              if ( v437 < 0 )
                                goto LABEL_873;
                              v1635 = 0LL;
                              if ( v426 )
                              {
                                v439 = v427;
                                Src = (void *)v427;
                                if ( v427
                                  && (v1510 = v427 + 8LL,
                                      v440 = DirectUI::HAlloc((DirectUI *)v1510),
                                      v1524 = (SIZE_T)v440,
                                      (v441 = v440) != 0LL) )
                                {
                                  v442 = 0;
                                  v443 = 0LL;
                                  LOBYTE(v1511) = 0;
                                  if ( v439 )
                                  {
                                    do
                                      v442 ^= v426[v443++];
                                    while ( v443 < v439 );
                                    LOBYTE(v1511) = v442;
                                  }
                                  v444 = v426;
                                  v1751 = (void *)0xC81ECB17B1B54A58LL;
                                  v445 = v440;
                                  LODWORD(v1513) = 0;
                                  LODWORD(dwBytes) = 0;
                                  v446 = -1;
                                  v447 = 0;
                                  v448 = v439 & 7;
                                  if ( (v439 & 7) != 0 )
                                  {
                                    LODWORD(v1513) = 0;
                                    LODWORD(dwBytes) = 0;
                                    v449 = 0;
                                    v450 = 0;
                                    v451 = 56;
                                    do
                                    {
                                      v452 = *v444++;
                                      if ( v450 >= 4 )
                                      {
                                        v453 = dwBytes;
                                        v449 |= v452 << v451;
                                      }
                                      else
                                      {
                                        v453 = (v452 << (v451 - 32)) | dwBytes;
                                        LODWORD(dwBytes) = v453;
                                      }
                                      ++v450;
                                      v451 -= 8;
                                    }
                                    while ( v450 < (int)v448 );
                                    LODWORD(v1513) = v449;
                                    v447 = v453 ^ 0xB17A307A;
                                    v454 = v449 ^ 0x42F6B18D;
                                    v455 = v453 ^ 0xB17A307A;
                                    v456 = v449 ^ 0x42F6B18D;
                                    v457 = 0;
                                    if ( (v439 & 7) != 0 )
                                    {
                                      do
                                      {
                                        pcchLength = (size_t)(v445 + 1);
                                        if ( v457 >= 4 )
                                        {
                                          v456 = __ROL4__(v456, 8);
                                          v458 = v456;
                                        }
                                        else
                                        {
                                          v455 = __ROL4__(v455, 8);
                                          v458 = v455;
                                        }
                                        *v445 = v458;
                                        ++v457;
                                        v445 = (_BYTE *)pcchLength;
                                      }
                                      while ( v457 < (int)v448 );
                                    }
                                    if ( v448 <= 4 )
                                    {
                                      v446 = 0;
                                      if ( v448 < 4 )
                                        v447 = v447 >> (8 * (4 - v448)) << (8 * (4 - v448));
                                    }
                                    else
                                    {
                                      v446 = v454 >> (8 * (8 - v448)) << (8 * (8 - v448));
                                    }
                                    v441 = (char *)v1524;
                                  }
                                  pcchLength = v439 >> 3;
                                  if ( v439 >> 3 )
                                  {
                                    v459 = v445 + 7;
                                    v460 = pcchLength;
                                    v461 = v444 + 2;
                                    v462 = v1513;
                                    v463 = dwBytes;
                                    v464 = WORD2(v1751);
                                    LODWORD(v1516) = WORD1(v1751);
                                    v465 = HIDWORD(v1751) ^ 0xB1B54A58;
                                    do
                                    {
                                      v466 = v461[1] | ((*v461 | ((*(v461 - 1) | (*(v461 - 2) << 8)) << 8)) << 8);
                                      v467 = v461[5] | ((v461[4] | ((v461[3] | (v461[2] << 8)) << 8)) << 8);
                                      pcchLength = (size_t)(v461 + 8);
                                      v468 = v467 ^ v446;
                                      v469 = v466 ^ HIDWORD(v1751) ^ (v468 - 19032) ^ v447;
                                      v470 = (__ROR4__(v469, 7) + WORD1(v1751) * __ROR4__(HIDWORD(v1751) ^ v469, 15)) ^ v468;
                                      v471 = (v464 * __ROR4__(v470 - 1313519016, 9) - __ROR4__(v470, 10)) ^ v469;
                                      v472 = (__ROL4__(v471, 5) + HIWORD(v1751) * __ROL4__(v471 ^ v464, 4)) ^ v470;
                                      v473 = (HIDWORD(v1751) - (v472 ^ 0xB1B54A58)) ^ v471;
                                      v474 = (WORD1(v1751) * (v473 - 19032) - (v473 >> 6)) ^ v472;
                                      v475 = (19032 * (v464 ^ __ROR4__(v474, 15))) ^ v473;
                                      v476 = (v464 * (HIWORD(v1751) + __ROR4__(~v475, 3))) ^ v474;
                                      v477 = (v476 - HIDWORD(v1751) - 19032) ^ v475;
                                      v478 = ((_DWORD)v1516 * (v477 ^ HIWORD(v1751))) ^ __ROR4__(v477, 10) ^ v476;
                                      v479 = __ROR4__(v478, 3) ^ (v464 * __ROL4__(v478 ^ 0x4A58, 6)) ^ v477;
                                      v480 = (19032 * (__ROR4__(v479, 15) - HIWORD(v1751))) ^ v478;
                                      v481 = (v480 >> 15) ^ (19032 * __ROL4__(v480 - v464, 3)) ^ (v480 >> 1) ^ (19032 * (v480 ^ HIWORD(v1751))) ^ v479;
                                      v482 = (WORD1(v1751) * (v481 - v464) - (v481 >> 13)) ^ v480;
                                      v483 = __ROR4__(v482, 11) ^ (v464 * __ROR4__(-1313519016 - v482, 9)) ^ v481;
                                      v484 = (v483 + 1313519016 - HIWORD(v1751)) ^ v482;
                                      v485 = (19032 * (v484 ^ WORD1(v1751)) - __ROR4__(v484, 7)) ^ v483;
                                      v486 = (WORD1(v1751) * __ROL4__(v485 ^ HIWORD(v1751), 4) - __ROR4__(v485, 16)) ^ v484;
                                      v487 = (__ROR4__(v486, 4) + v464 * __ROR4__(-1313519016 - v486, 10)) ^ v485;
                                      v488 = __ROR4__(v487, 9) ^ (HIWORD(v1751) * __ROR4__(v487 + 1313519016, 4)) ^ v486;
                                      v489 = (19032 * __ROL4__(v488 ^ HIDWORD(v1751), 8) - __ROL4__(v488, 2)) ^ v487;
                                      v490 = (WORD1(v1751) * __ROR4__(HIDWORD(v1751) - v489, 11) - __ROR4__(v489, 12)) ^ v488;
                                      v491 = (v490 >> 8) ^ (v464 * (WORD1(v1751) ^ v490)) ^ v489;
                                      v461 += 8;
                                      v492 = v491 ^ v465 ^ v490;
                                      v493 = v463 ^ v491;
                                      *(v459 - 4) = v493;
                                      v494 = v462 ^ v492;
                                      *v459 = v494;
                                      v463 = v466;
                                      v495 = __ROR4__(v493, 8);
                                      v462 = v467;
                                      *(v459 - 5) = v495;
                                      v459 += 8;
                                      v496 = __ROR4__(v494, 8);
                                      *(v459 - 9) = v496;
                                      v497 = __ROR4__(v495, 8);
                                      *(v459 - 14) = v497;
                                      v498 = __ROR4__(v496, 8);
                                      *(v459 - 10) = v498;
                                      v499 = __ROR4__(v497, 8);
                                      v500 = __ROR4__(v498, 8);
                                      *(v459 - 15) = v499;
                                      *(v459 - 11) = v500;
                                      v446 = __ROR4__(v500, 8);
                                      v447 = __ROR4__(v499, 8);
                                      --v460;
                                    }
                                    while ( v460 );
                                    v442 = v1511;
                                    v2 = 0;
                                    v439 = (unsigned __int64)Src;
                                    v428 = 0LL;
                                    v441 = (char *)v1524;
                                  }
                                  *(_QWORD *)&v441[v439] = v442;
                                  v501 = v1510;
                                  v1722 = v1510;
                                  v1635 = v441;
                                  v1724 = 8LL;
                                  v1723 = &qword_1806D58B0;
                                  v1725 = 160LL;
                                  v1736 = xmmword_1806D58C0;
                                  v502 = GetProcessHeap();
                                  v503 = HeapAlloc(v502, 8u, 0x30uLL);
                                  v504 = v503;
                                  if ( v503 )
                                  {
                                    *v503 = v501;
                                    v505 = GetProcessHeap();
                                    v506 = HeapAlloc(v505, 8u, v501);
                                    if ( !v506 )
                                      goto LABEL_631;
                                    *((_QWORD *)v504 + 1) = v506;
                                    memcpy_0(v506, v441, v501);
                                    v504[4] = 160;
                                    v507 = GetProcessHeap();
                                    v508 = HeapAlloc(v507, 8u, 0xA0uLL);
                                    if ( !v508 )
                                      goto LABEL_631;
                                    *((_QWORD *)v504 + 3) = v508;
                                    *v508 = xmmword_1806D58C0[0];
                                    v508[1] = xmmword_1806D58C0[1];
                                    v508[2] = xmmword_1806D58C0[2];
                                    v508[3] = xmmword_1806D58C0[3];
                                    v508[4] = xmmword_1806D58C0[4];
                                    v508[5] = xmmword_1806D58C0[5];
                                    v508[6] = xmmword_1806D58C0[6];
                                    v508[7] = xmmword_1806D58C0[7];
                                    v508[8] = xmmword_1806D58C0[8];
                                    v508[9] = xmmword_1806D58C0[9];
                                    v504[8] = 8;
                                    v509 = GetProcessHeap();
                                    v510 = HeapAlloc(v509, 8u, 8uLL);
                                    if ( v510 )
                                    {
                                      *((_QWORD *)v504 + 5) = v510;
                                      v428 = (SIZE_T *)v504;
                                      *v510 = qword_1806D58B0;
                                      v438 = 0;
                                      v504 = 0LL;
                                    }
                                    else
                                    {
LABEL_631:
                                      v438 = -1073741801;
                                    }
                                    if ( v504 )
                                    {
                                      v511 = (void *)*((_QWORD *)v504 + 1);
                                      if ( v511 )
                                      {
                                        v512 = GetProcessHeap();
                                        HeapFree(v512, 0, v511);
                                        *((_QWORD *)v504 + 1) = 0LL;
                                      }
                                      v513 = (void *)*((_QWORD *)v504 + 3);
                                      if ( v513 )
                                      {
                                        v514 = GetProcessHeap();
                                        HeapFree(v514, 0, v513);
                                        *((_QWORD *)v504 + 3) = 0LL;
                                      }
                                      v515 = (void *)*((_QWORD *)v504 + 5);
                                      if ( v515 )
                                      {
                                        v516 = GetProcessHeap();
                                        HeapFree(v516, 0, v515);
                                        *((_QWORD *)v504 + 5) = 0LL;
                                      }
                                      v517 = GetProcessHeap();
                                      HeapFree(v517, 0, v504);
                                    }
                                  }
                                  else
                                  {
                                    v438 = -1073741801;
                                  }
                                  if ( v438 >= 0 )
                                  {
                                    v1598 = v428;
                                    v428 = 0LL;
                                  }
                                }
                                else
                                {
                                  v438 = -1073741823;
                                }
                                v518 = v1635;
                                if ( v1635 )
                                {
                                  v519 = GetProcessHeap();
                                  HeapFree(v519, 0, v518);
                                  v1635 = 0LL;
                                }
                                if ( v428 )
                                {
                                  v520 = (void *)v428[1];
                                  if ( v520 )
                                  {
                                    v521 = GetProcessHeap();
                                    HeapFree(v521, 0, v520);
                                    v428[1] = 0LL;
                                  }
                                  v522 = (void *)v428[3];
                                  if ( v522 )
                                  {
                                    v523 = GetProcessHeap();
                                    HeapFree(v523, 0, v522);
                                    v428[3] = 0LL;
                                  }
                                  v524 = (void *)v428[5];
                                  if ( v524 )
                                  {
                                    v525 = GetProcessHeap();
                                    HeapFree(v525, 0, v524);
                                    v428[5] = 0LL;
                                  }
                                  v526 = GetProcessHeap();
                                  HeapFree(v526, 0, v428);
                                }
                              }
                              else
                              {
                                v438 = -1073741811;
                              }
                              v437 = v438 | 0x10000000;
                              if ( v437 < 0 )
                                goto LABEL_739;
                              v527 = (const void **)v1598;
                              LODWORD(dwBytes) = 4;
                              v528 = RtlUIntAdd(4u, *(_DWORD *)v1598, (unsigned int *)&dwBytes);
                              if ( v528 < 0
                                || (v528 = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes), v528 < 0)
                                || (v528 = RtlUIntAdd(dwBytes, *((_DWORD *)v527 + 4), (unsigned int *)&dwBytes), v528 < 0)
                                || (v528 = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes), v528 < 0) )
                              {
                                v529 = v1566;
                              }
                              else
                              {
                                v528 = RtlUIntAdd(dwBytes, *((_DWORD *)v527 + 8), (unsigned int *)&dwBytes);
                                v529 = v1566;
                                if ( v528 >= 0 )
                                  v529 = dwBytes;
                                v1566 = v529;
                              }
                              if ( v528 >= 0 )
                              {
                                v530 = v529;
                                v531 = GetProcessHeap();
                                v532 = HeapAlloc(v531, 8u, v530);
                                if ( v532 )
                                {
                                  *v532 = *(_DWORD *)v527;
                                  Src = v532;
                                  v528 = RtlULongLongAdd((unsigned __int64)v532, 4LL, (unsigned __int64 *)&Src);
                                  if ( v528 >= 0 )
                                  {
                                    memcpy_0(Src, v527[1], *(unsigned int *)v527);
                                    v528 = RtlULongLongAdd(
                                             (unsigned __int64)Src,
                                             *(unsigned int *)v527,
                                             (unsigned __int64 *)&Src);
                                    if ( v528 >= 0 )
                                    {
                                      v533 = Src;
                                      *(_DWORD *)Src = *((_DWORD *)v527 + 4);
                                      v528 = RtlULongLongAdd((unsigned __int64)v533, 4LL, (unsigned __int64 *)&Src);
                                      if ( v528 >= 0 )
                                      {
                                        memcpy_0(Src, v527[3], *((unsigned int *)v527 + 4));
                                        v528 = RtlULongLongAdd(
                                                 (unsigned __int64)Src,
                                                 *((unsigned int *)v527 + 4),
                                                 (unsigned __int64 *)&Src);
                                        if ( v528 >= 0 )
                                        {
                                          v534 = Src;
                                          *(_DWORD *)Src = *((_DWORD *)v527 + 8);
                                          v528 = RtlULongLongAdd((unsigned __int64)v534, 4LL, (unsigned __int64 *)&Src);
                                          if ( v528 >= 0 )
                                          {
                                            memcpy_0(Src, v527[5], *((unsigned int *)v527 + 8));
                                            v528 = RtlULongLongAdd(
                                                     (unsigned __int64)Src,
                                                     *((unsigned int *)v527 + 8),
                                                     (unsigned __int64 *)&Src);
                                            if ( v528 >= 0 )
                                            {
                                              v1541 = v532;
                                              v532 = 0LL;
                                              LODWORD(v1518) = v1566;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                  if ( v532 )
                                  {
                                    v535 = GetProcessHeap();
                                    HeapFree(v535, 0, v532);
                                  }
                                }
                                else
                                {
                                  v528 = -1073741801;
                                }
                              }
                              v437 = v528 | 0x10000000;
                              if ( v437 < 0 )
                                goto LABEL_739;
                              v1679 = 0LL;
                              v1647 = 0;
                              v536 = 0;
                              v1680 = 0LL;
                              v1648 = 0;
                              v1562 = 8;
                              v537 = RtlUIntAdd(8u, (int)v1529, &v1562);
                              v437 = v537 | 0x10000000;
                              if ( v537 >= 0 )
                              {
                                v539 = (v1562 + 7) & 0xFFFFFFF8;
                                if ( v539 >= v1562 )
                                {
                                  v1589 = (v1562 + 7) & 0xFFFFFFF8;
                                  v540 = RtlUIntAdd(v539, v538, &v1589);
                                  v541 = v1590;
                                  v437 = v540;
                                  if ( v540 >= 0 )
                                    v541 = v1589;
                                  v1590 = v541;
                                }
                                else
                                {
                                  v437 = -1073741675;
                                }
                                if ( v437 < 0 )
                                  goto LABEL_739;
                                if ( !*(_QWORD *)&v1533[1] || v1532 <= 1 )
                                  goto LABEL_686;
                                v542 = *(unsigned int **)&v1533[1];
                                Src = *(void **)&v1533[1];
                                while ( 1 )
                                {
                                  v543 = *v542;
                                  v437 = RtlULongLongAdd((unsigned __int64)v542, 4LL, (unsigned __int64 *)&Src);
                                  if ( v437 < 0 )
                                    break;
                                  v437 = RtlULongLongAdd((unsigned __int64)Src, v543, (unsigned __int64 *)&Src);
                                  if ( v437 < 0 )
                                    break;
                                  v542 = (unsigned int *)Src;
                                  if ( v544 != -1 )
                                  {
                                    v437 = RtlULongLongAdd((unsigned __int64)Src, 4LL, (unsigned __int64 *)&Src);
                                    if ( v437 >= 0 )
                                    {
                                      v546 = Src;
                                      v1647 = v545;
                                      if ( !v545 )
                                        v546 = 0LL;
                                      v1679 = v546;
                                    }
                                    break;
                                  }
                                }
                                if ( v437 < 0 )
                                  goto LABEL_739;
                                if ( v1532 > 2 )
                                {
                                  v547 = *(unsigned int **)&v1533[1];
                                  Src = *(void **)&v1533[1];
                                  while ( 1 )
                                  {
                                    v548 = *v547;
                                    v437 = RtlULongLongAdd((unsigned __int64)v547, 4LL, (unsigned __int64 *)&Src);
                                    if ( v437 < 0 )
                                      break;
                                    v437 = RtlULongLongAdd((unsigned __int64)Src, v548, (unsigned __int64 *)&Src);
                                    if ( v437 < 0 )
                                      break;
                                    v547 = (unsigned int *)Src;
                                    if ( (unsigned int)(v550 + 1) >= 2 )
                                    {
                                      v437 = RtlULongLongAdd((unsigned __int64)Src, 4LL, (unsigned __int64 *)&Src);
                                      if ( v437 >= 0 )
                                      {
                                        v552 = Src;
                                        v536 = v551;
                                        v1648 = v551;
                                        if ( !v551 )
                                          v552 = 0LL;
                                        v1680 = v552;
                                      }
                                      break;
                                    }
                                  }
                                  if ( v437 < 0 )
                                    goto LABEL_739;
                                  LODWORD(dwBytes) = 4;
                                  v437 = RtlUIntAdd(4u, v549, (unsigned int *)&dwBytes);
                                  if ( v437 < 0
                                    || (v437 = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes), v437 < 0)
                                    || (v437 = RtlUIntAdd(dwBytes, v553, (unsigned int *)&dwBytes), v437 < 0)
                                    || (v437 = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes), v437 < 0) )
                                  {
                                    v554 = v1591;
                                  }
                                  else
                                  {
                                    v437 = RtlUIntAdd(dwBytes, v536, (unsigned int *)&dwBytes);
                                    v554 = v1591;
                                    if ( v437 >= 0 )
                                      v554 = dwBytes;
                                    v1591 = v554;
                                  }
                                  if ( v437 < 0 )
                                    goto LABEL_739;
                                  if ( v554 > 0x400000 )
                                  {
                                    v437 = -2147418113;
LABEL_739:
                                    v428 = 0LL;
LABEL_873:
                                    v687 = v1535;
                                    if ( v1535 )
                                    {
                                      v688 = GetProcessHeap();
                                      HeapFree(v688, 0, v687);
                                    }
                                    v689 = v1598;
                                    if ( v1598 )
                                    {
                                      v690 = (void *)*((_QWORD *)v1598 + 1);
                                      if ( v690 )
                                      {
                                        v691 = GetProcessHeap();
                                        HeapFree(v691, 0, v690);
                                        v689[1] = 0LL;
                                      }
                                      v692 = (void *)v689[3];
                                      if ( v692 )
                                      {
                                        v693 = GetProcessHeap();
                                        HeapFree(v693, 0, v692);
                                        v689[3] = 0LL;
                                      }
                                      v694 = (void *)v689[5];
                                      if ( v694 )
                                      {
                                        v695 = GetProcessHeap();
                                        HeapFree(v695, 0, v694);
                                        v689[5] = 0LL;
                                      }
                                      v696 = GetProcessHeap();
                                      HeapFree(v696, 0, v689);
                                      v1598 = 0LL;
                                    }
                                    v697 = v1541;
                                    if ( v1541 )
                                    {
                                      v698 = GetProcessHeap();
                                      HeapFree(v698, 0, v697);
                                    }
                                    v699 = (void *)v1519;
                                    if ( v1519 )
                                    {
                                      v700 = GetProcessHeap();
                                      HeapFree(v700, 0, v699);
                                    }
                                    if ( v428 )
                                    {
                                      v701 = (void *)v428[1];
                                      if ( v701 )
                                      {
                                        v702 = GetProcessHeap();
                                        HeapFree(v702, 0, v701);
                                        v428[1] = 0LL;
                                      }
                                      v703 = (void *)v428[3];
                                      if ( v703 )
                                      {
                                        v704 = GetProcessHeap();
                                        HeapFree(v704, 0, v703);
                                        v428[3] = 0LL;
                                      }
                                      v705 = (void *)v428[5];
                                      if ( v705 )
                                      {
                                        v706 = GetProcessHeap();
                                        HeapFree(v706, 0, v705);
                                        v428[5] = 0LL;
                                      }
                                      v707 = GetProcessHeap();
                                      HeapFree(v707, 0, v428);
                                    }
                                    v708 = (void *)v1517;
                                    if ( v1517 )
                                    {
                                      v709 = GetProcessHeap();
                                      HeapFree(v709, 0, v708);
                                    }
                                    if ( v437 >= 0 )
                                    {
                                      if ( LODWORD(v1601[0]) )
                                      {
                                        v710 = (unsigned int *)v1601[1];
                                        if ( v1601[1] )
                                        {
                                          v1517 = (size_t)v1601[1];
                                          if ( (int)RtlULongLongAdd((unsigned __int64)v1601[1], 4LL, &v1517) >= 0 )
                                          {
                                            v714 = (int *)v1517;
                                            v1689 = v711;
                                            if ( !v711 )
                                              v714 = 0LL;
                                            v1726 = v714;
                                            if ( v711 == (_DWORD)v713 )
                                            {
                                              v1661 = *v714;
                                              if ( v1661 >= 0 && v712 > 1 )
                                              {
                                                for ( Src = v710;
                                                      (int)RtlULongLongAdd(
                                                             (unsigned __int64)v710,
                                                             v713,
                                                             (unsigned __int64 *)&Src) >= 0
                                                   && (int)RtlULongLongAdd(
                                                             (unsigned __int64)Src,
                                                             *v710,
                                                             (unsigned __int64 *)&Src) >= 0;
                                                      v710 = (unsigned int *)Src )
                                                {
                                                  if ( v715 != -1 )
                                                  {
                                                    if ( (int)RtlULongLongAdd(
                                                                (unsigned __int64)Src,
                                                                v713,
                                                                (unsigned __int64 *)&Src) >= 0 )
                                                    {
                                                      v717 = Src;
                                                      v1660 = v716;
                                                      if ( !v716 )
                                                        v717 = 0LL;
                                                      v1727 = v717;
                                                      if ( v716 == 8 )
                                                        v1728 = *v717;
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
                                    v20 = v1514;
                                    v21 = v1515;
                                    goto LABEL_565;
                                  }
                                  v1538 = v554;
                                }
                                else
                                {
LABEL_686:
                                  v437 = -1073741811;
                                }
                              }
                              if ( v437 < 0 )
                                goto LABEL_739;
                              v555 = v1538;
                              v556 = GetProcessHeap();
                              v557 = (unsigned int *)HeapAlloc(v556, 8u, v555);
                              if ( v557 )
                              {
                                v558 = v557;
                                v1519 = (SIZE_T)v557;
                                v437 = 0x10000000;
                              }
                              else
                              {
                                v437 = -805306345;
                                v558 = 0LL;
                              }
                              if ( v437 < 0 )
                                goto LABEL_739;
                              if ( !v1541 || !v558 )
                              {
                                v437 = -2147024809;
                                goto LABEL_739;
                              }
                              v1712[0] = v1541;
                              v1713 = v1518;
                              v1714 = v1538;
                              v1712[1] = v558;
                              if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                && (v561 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                              {
                                v562 = ((__int64 (__fastcall *)(__int64, _QWORD *))v561)(134LL, v1712);
                                v560 = v1538;
                                v437 = v562 | 0x10000000;
                                if ( v562 >= 0 )
                                  v560 = v1714;
                                v1538 = v560;
                              }
                              else
                              {
                                v559 = GetLastError();
                                v437 = v559;
                                if ( v559 > 0 )
                                  v437 = (unsigned __int16)v559 | 0x80070000;
                                if ( v437 >= 0 )
                                  v437 = -2147467259;
                                v560 = v1538;
                              }
                              if ( v437 == -805306333 )
                              {
                                v437 = -2147024774;
                                goto LABEL_739;
                              }
                              if ( v437 < 0 )
                                goto LABEL_739;
                              v1524 = 0LL;
                              if ( v560 < 4 )
                                goto LABEL_742;
                              v564 = *v558;
                              v565 = v558 + 1;
                              if ( v558 + 1 >= v558 )
                              {
                                if ( v560 - 4 < (unsigned int)v564 )
                                  goto LABEL_742;
                                v566 = (unsigned int *)((char *)v565 + v564);
                                Src = (char *)v565 + v564;
                                if ( (unsigned int *)((char *)v565 + v564) >= v565 && (unsigned int)v564 < 0xFFFFFFFC )
                                {
                                  if ( v560 - ((_DWORD)v564 + 4) < 4 )
                                    goto LABEL_742;
                                  v567 = *v566;
                                  v568 = v566 + 1;
                                  if ( v566 + 1 >= v566 )
                                  {
                                    v569 = v564 + 8;
                                    if ( (int)v564 + 8 >= (unsigned int)(v564 + 4) )
                                    {
                                      if ( v560 - v569 < (unsigned int)v567 )
                                        goto LABEL_742;
                                      v570 = (unsigned int *)((char *)v568 + v567);
                                      if ( (unsigned int *)((char *)v568 + v567) >= v568 )
                                      {
                                        v571 = v567 + v569;
                                        if ( (unsigned int)v567 + v569 >= v569 )
                                        {
                                          if ( v560 - v571 < 4 )
                                            goto LABEL_742;
                                          v572 = *v570;
                                          v1751 = v570 + 1;
                                          if ( v570 + 1 >= v570 )
                                          {
                                            v573 = v571 + 4;
                                            if ( v571 + 4 >= v571 )
                                            {
                                              if ( v560 - v573 < (unsigned int)v572 )
                                                goto LABEL_742;
                                              if ( (unsigned int)v572 + v573 >= v573 )
                                              {
                                                if ( v560 == (_DWORD)v572 + v573
                                                  && (unsigned int)(v564 + v572 + v567) + 12LL == v560 )
                                                {
                                                  v574 = GetProcessHeap();
                                                  v575 = HeapAlloc(v574, 8u, 0x30uLL);
                                                  if ( !v575 )
                                                  {
                                                    v563 = -1073741801;
LABEL_784:
                                                    v428 = (SIZE_T *)v1524;
                                                    v591 = 0LL;
                                                    if ( v563 < 0 )
                                                    {
                                                      v591 = (_QWORD *)v1524;
                                                      v428 = 0LL;
                                                    }
                                                    v1534 = v428;
                                                    if ( v591 )
                                                    {
                                                      v592 = (void *)v591[1];
                                                      if ( v592 )
                                                      {
                                                        v593 = GetProcessHeap();
                                                        HeapFree(v593, 0, v592);
                                                        v591[1] = 0LL;
                                                      }
                                                      v594 = (void *)v591[3];
                                                      if ( v594 )
                                                      {
                                                        v595 = GetProcessHeap();
                                                        HeapFree(v595, 0, v594);
                                                        v591[3] = 0LL;
                                                      }
                                                      v596 = (void *)v591[5];
                                                      if ( v596 )
                                                      {
                                                        v597 = GetProcessHeap();
                                                        HeapFree(v597, 0, v596);
                                                        v591[5] = 0LL;
                                                      }
                                                      v598 = GetProcessHeap();
                                                      HeapFree(v598, 0, v591);
                                                      v1534 = v428;
                                                    }
LABEL_796:
                                                    v437 = v563 | 0x10000000;
                                                    if ( v437 < 0 )
                                                      goto LABEL_873;
                                                    v1576 = 0LL;
                                                    v599 = 0;
                                                    if ( !v428
                                                      || (v1524 = v428[1]) == 0
                                                      || (v600 = *(_DWORD *)v428) == 0 )
                                                    {
                                                      v437 = -805306355;
                                                      goto LABEL_873;
                                                    }
                                                    LODWORD(v1516) = 0;
                                                    v601 = v600 - 8LL;
                                                    v1751 = (void *)v601;
                                                    v602 = DirectUI::HAlloc((DirectUI *)v601);
                                                    v1529 = v602;
                                                    v604 = (DirectUI *)v602;
                                                    if ( v602 )
                                                    {
                                                      v605 = (unsigned __int8 *)v1524;
                                                      Src = (void *)0x7F1137FAB69605ELL;
                                                      LOBYTE(v603) = 0;
                                                      LOBYTE(v1511) = 0;
                                                      v606 = v602;
                                                      v607 = 0;
                                                      v608 = v601 & 7;
                                                      if ( (v601 & 7) != 0 )
                                                      {
                                                        LODWORD(v1518) = 0;
                                                        LODWORD(v1513) = 0;
                                                        v609 = 56;
                                                        v610 = 0;
                                                        do
                                                        {
                                                          v611 = *v605++;
                                                          if ( v607 >= 4 )
                                                          {
                                                            v612 = (v611 << v609) | v1518;
                                                            LODWORD(v1518) = v612;
                                                          }
                                                          else
                                                          {
                                                            v612 = v1518;
                                                            v610 |= v611 << (v609 - 32);
                                                          }
                                                          ++v607;
                                                          v609 -= 8;
                                                        }
                                                        while ( v607 < (int)v608 );
                                                        LODWORD(v1513) = v610;
                                                        v613 = v610 ^ 0x92F65A5;
                                                        v614 = v612 ^ 0x699A899C;
                                                        v615 = v610 ^ 0x92F65A5;
                                                        v616 = v612 ^ 0x699A899C;
                                                        if ( (v601 & 7) != 0 )
                                                        {
                                                          v617 = 0;
                                                          do
                                                          {
                                                            pcchLength = (size_t)(v606 + 1);
                                                            if ( v617 >= 4 )
                                                            {
                                                              v616 = __ROL4__(v616, 8);
                                                              v618 = v616;
                                                            }
                                                            else
                                                            {
                                                              v615 = __ROL4__(v615, 8);
                                                              v618 = v615;
                                                            }
                                                            *v606 = v618;
                                                            ++v617;
                                                            v606 = (_BYTE *)pcchLength;
                                                          }
                                                          while ( v617 < (int)v608 );
                                                        }
                                                        if ( v608 <= 4 )
                                                        {
                                                          v607 = 0;
                                                          if ( v608 < 4 )
                                                            v613 = v613 >> (8 * (4 - v608)) << (8 * (4 - v608));
                                                        }
                                                        else
                                                        {
                                                          v607 = v614 >> (8 * (8 - v608)) << (8 * (8 - v608));
                                                        }
                                                      }
                                                      else
                                                      {
                                                        LODWORD(v1518) = -1;
                                                        v613 = 0;
                                                        LODWORD(v1513) = 0;
                                                      }
                                                      pcchLength = v601 >> 3;
                                                      if ( v601 >> 3 )
                                                      {
                                                        v619 = v606 + 7;
                                                        v620 = pcchLength;
                                                        v621 = v605 + 2;
                                                        v622 = v1518;
                                                        v623 = v1513;
                                                        v624 = HIDWORD(Src) ^ 0xAB69605E;
                                                        v603 = (void *)HIDWORD(Src);
                                                        v1512 = WORD1(Src);
                                                        LODWORD(v1510) = 24670;
                                                        LODWORD(dwBytes) = WORD2(Src);
                                                        do
                                                        {
                                                          v625 = *(v621 - 1) | (*(v621 - 2) << 8);
                                                          v626 = v621[2] << 8;
                                                          v627 = *v621;
                                                          v621 += 8;
                                                          v628 = *(v621 - 7) | ((v627 | (v625 << 8)) << 8);
                                                          v629 = v628 ^ v613;
                                                          v630 = *(v621 - 3) | ((*(v621 - 4) | ((*(v621 - 5) | v626) << 8)) << 8);
                                                          v631 = v629 ^ v624 ^ v630 ^ v607;
                                                          v632 = (__ROL4__(v631, 10)
                                                                + dwBytes * __ROL4__(v631 + 1419157410, 5)) ^ v629;
                                                          v633 = (WORD1(Src) * __ROR4__((_DWORD)v603 + v632, 9)
                                                                - __ROL4__(v632, 2)) ^ v631;
                                                          v634 = (v1510 * (v633 - dwBytes) - (v633 >> 13)) ^ v632;
                                                          v635 = (HIWORD(Src) * __ROL4__(v634 ^ WORD1(Src), 6)
                                                                - __ROL4__(v634, 2)) ^ v633;
                                                          v636 = ((_DWORD)v603 - (v635 ^ 0xAB69605E)) ^ v634;
                                                          v637 = (v1512 * (dwBytes ^ v636)) ^ __ROR4__(v636, 6) ^ v635;
                                                          v638 = (__ROL4__(v637, 2)
                                                                + v1510 * __ROR4__((_DWORD)v603 + v637, 15)) ^ v636;
                                                          v639 = (HIWORD(Src) * __ROR4__(v638 + 1419157410, 14)
                                                                - __ROL4__(v638, 8)) ^ v637;
                                                          v640 = __ROR4__(v639, 10) ^ (dwBytes
                                                                                     * __ROR4__(v639 ^ 0xAB69605E, 12)) ^ v638;
                                                          v641 = (v640 >> 10) ^ (WORD1(Src) * (v640 ^ HIWORD(Src))) ^ v639;
                                                          v642 = (HIWORD(Src) * (v1510 + __ROR4__(~v641, 5))) ^ v640;
                                                          v643 = (v642 - HIWORD(Src)) ^ 0xAB69605E ^ v641;
                                                          v644 = ((v643 >> 2) + dwBytes
                                                                              * __ROL4__(v643 ^ HIWORD(Src), 2)) ^ v642;
                                                          v645 = (__ROL4__(v644, 7)
                                                                + WORD1(Src) * __ROR4__(v644 - (_DWORD)v603, 6)) ^ v643;
                                                          v646 = (v1510 * (dwBytes ^ v645) + __ROR4__(v645, 9)) ^ v644;
                                                          v647 = (__ROL4__(v646, 7)
                                                                + HIWORD(Src) * __ROL4__(v646 ^ WORD1(Src), 5)) ^ v645;
                                                          v648 = v624 ^ v647 ^ v646;
                                                          v649 = (dwBytes * (__ROR4__(v648, 3) - WORD1(Src))) ^ v647;
                                                          v650 = (v1510 * __ROR4__(v649 - (_DWORD)v603, 1)
                                                                - __ROR4__(v649, 6)) ^ v648;
                                                          v651 = (__ROL4__(v650, 14)
                                                                + HIWORD(Src) * __ROL4__(v650 - 1419157410, 3)) ^ v649;
                                                          v652 = (dwBytes * __ROL4__(v651 - 1419157410, 15)
                                                                - __ROR4__(v651, 14)) ^ v650;
                                                          v653 = (v652 >> 3) ^ (WORD1(Src) * (v1510 ^ v652)) ^ v651;
                                                          v654 = v653 ^ (unsigned int)v603;
                                                          v655 = v653;
                                                          v656 = v622 ^ v653;
                                                          v622 = v630;
                                                          v657 = v623 ^ __ROL4__(v655, 2) ^ (v1510 * __ROL4__(v654, 4));
                                                          v623 = v628;
                                                          v658 = v657 ^ v652;
                                                          *(v619 - 4) = v658;
                                                          *v619 = v656;
                                                          v619 += 8;
                                                          v659 = __ROR4__(v658, 8);
                                                          *(v619 - 13) = v659;
                                                          v660 = __ROR4__(v656, 8);
                                                          *(v619 - 9) = v660;
                                                          v661 = __ROR4__(v659, 8);
                                                          *(v619 - 14) = v661;
                                                          v662 = __ROR4__(v660, 8);
                                                          *(v619 - 10) = v662;
                                                          v663 = __ROR4__(v661, 8);
                                                          v664 = __ROR4__(v662, 8);
                                                          *(v619 - 15) = v663;
                                                          *(v619 - 11) = v664;
                                                          v607 = __ROR4__(v664, 8);
                                                          v613 = __ROR4__(v663, 8);
                                                          --v620;
                                                        }
                                                        while ( v620 );
                                                        LOBYTE(v603) = v1511;
                                                        v2 = 0;
                                                        v601 = (unsigned __int64)v1751;
                                                        v599 = 0;
                                                        v604 = (DirectUI *)v1529;
                                                      }
                                                      for ( k = 0LL; k < v601; ++k )
                                                        LOBYTE(v603) = *((_BYTE *)v604 + k) ^ (unsigned __int8)v603;
                                                      if ( (unsigned __int8)v603 == *(_QWORD *)(v601 + v1524) )
                                                      {
                                                        v666 = v604;
                                                        v1576 = v604;
                                                        v599 = v601;
                                                        v604 = 0LL;
                                                        v667 = (int)v1516;
                                                      }
                                                      else
                                                      {
                                                        v666 = v1576;
                                                        v667 = -1073425151;
                                                      }
                                                      if ( v604 )
                                                      {
                                                        DirectUI::HFree(v604, v603);
                                                        v666 = v1576;
                                                      }
                                                      if ( v667 >= 0 )
                                                      {
                                                        v1517 = (size_t)v666;
                                                        v437 = 0x10000000;
                                                        v666 = 0LL;
                                                        v1576 = 0LL;
                                                        v1561 = v599;
                                                        goto LABEL_834;
                                                      }
                                                    }
                                                    else
                                                    {
                                                      v666 = v1576;
                                                    }
                                                    v599 = v1561;
                                                    v437 = -805306367;
LABEL_834:
                                                    if ( v666 )
                                                    {
                                                      v668 = GetProcessHeap();
                                                      HeapFree(v668, 0, v666);
                                                      v599 = v1561;
                                                      v1576 = 0LL;
                                                    }
                                                    if ( v437 < 0 )
                                                      goto LABEL_872;
                                                    LODWORD(dwBytes) = 0;
                                                    v1524 = v1517;
                                                    if ( v599 >= 4 )
                                                    {
                                                      LODWORD(v1529) = *(_DWORD *)v1517;
                                                      v669 = RtlULongLongAdd(v1517, 4LL, &v1524);
                                                      if ( v669 < 0 )
                                                        goto LABEL_871;
                                                      v669 = RtlUIntAdd(0, v670, (unsigned int *)&dwBytes);
                                                      if ( v669 < 0 )
                                                        goto LABEL_871;
                                                      if ( v599 - (unsigned int)dwBytes >= v671 )
                                                      {
                                                        v669 = RtlULongLongAdd(v1524, v671, &v1524);
                                                        if ( v669 < 0 )
                                                          goto LABEL_871;
                                                        v669 = RtlUIntAdd(dwBytes, v672, (unsigned int *)&dwBytes);
                                                        if ( v669 < 0 )
                                                          goto LABEL_871;
                                                        if ( v599 - (unsigned int)dwBytes >= v673 )
                                                        {
                                                          v669 = RtlUIntAdd(dwBytes, v673, (unsigned int *)&dwBytes);
                                                          if ( v669 < 0 )
                                                            goto LABEL_871;
                                                          v676 = (const void *)v1524;
                                                          v677 = (unsigned int)v675;
                                                          if ( (unsigned __int64)v599 + v674 >= v1524 + v675
                                                            && v674 + v599 - v1524 - v675 < 8 )
                                                          {
                                                            LODWORD(v1513) = 0;
                                                            v678 = 0LL;
                                                            v669 = 0;
                                                            if ( !v1524 )
                                                              goto LABEL_860;
                                                            v669 = RtlULongLongAdd(
                                                                     v1524,
                                                                     (unsigned int)v675,
                                                                     &pcchLength);
                                                            if ( v669 < 0 )
                                                              goto LABEL_868;
                                                            v680 = pcchLength;
                                                            if ( (unsigned __int64)v676 < pcchLength )
                                                            {
                                                              while ( 1 )
                                                              {
                                                                v669 = RtlULongLongAdd(v679, 4LL, &pcchLength);
                                                                if ( v669 < 0 )
                                                                  goto LABEL_868;
                                                                if ( pcchLength > v682 )
                                                                  goto LABEL_863;
                                                                v683 = RtlUIntAdd(4u, *v681, &v1512);
                                                                v669 = v683;
                                                                if ( v683 >= 0 )
                                                                  v685 = v1512;
                                                                v1628 = v685;
                                                                if ( v683 < 0 )
                                                                  goto LABEL_868;
                                                                v669 = RtlULongLongAdd(v684, v685, &v1524);
                                                                if ( v669 < 0 )
                                                                  goto LABEL_868;
                                                                v679 = v1524;
                                                                if ( v1524 > v680 )
                                                                  goto LABEL_863;
                                                                LODWORD(v1513) = v1513 + 1;
                                                                if ( v1524 >= v680 )
                                                                {
                                                                  LODWORD(v675) = v677;
                                                                  break;
                                                                }
                                                              }
                                                            }
                                                            if ( v679 == v680 )
                                                            {
LABEL_860:
                                                              if ( (_DWORD)v675 )
                                                              {
                                                                v686 = GetProcessHeap();
                                                                v678 = HeapAlloc(v686, 8u, v677);
                                                                if ( !v678 )
                                                                {
                                                                  v669 = -1073741801;
                                                                  goto LABEL_868;
                                                                }
                                                                v669 = 0;
                                                              }
                                                              if ( v676 )
                                                                memcpy_0(v678, v676, v677);
                                                              LODWORD(v1601[0]) = v1513;
                                                              v1601[1] = v678;
LABEL_868:
                                                              if ( v669 < 0 || (_DWORD)v1529 == LODWORD(v1601[0]) )
                                                                goto LABEL_871;
                                                              goto LABEL_870;
                                                            }
LABEL_863:
                                                            v669 = -1073741811;
LABEL_871:
                                                            v437 = v669 | 0x10000000;
LABEL_872:
                                                            v428 = (SIZE_T *)v1534;
                                                            goto LABEL_873;
                                                          }
                                                        }
                                                      }
                                                    }
LABEL_870:
                                                    v669 = -1073741762;
                                                    goto LABEL_871;
                                                  }
                                                  if ( v1519 == -4LL )
                                                  {
                                                    *(_DWORD *)v575 = 0;
                                                    v575[1] = 0LL;
                                                  }
                                                  else
                                                  {
                                                    *(_DWORD *)v575 = v564;
                                                    v576 = GetProcessHeap();
                                                    v577 = HeapAlloc(v576, 8u, v564);
                                                    if ( !v577 )
                                                    {
LABEL_764:
                                                      v563 = -1073741801;
                                                      goto LABEL_776;
                                                    }
                                                    v575[1] = v577;
                                                    memcpy_0(v577, (const void *)(v1519 + 4), v564);
                                                  }
                                                  v578 = (char *)Src + 4;
                                                  if ( Src == (void *)-4LL )
                                                  {
                                                    *((_DWORD *)v575 + 4) = 0;
                                                    v575[3] = 0LL;
                                                  }
                                                  else
                                                  {
                                                    *((_DWORD *)v575 + 4) = v567;
                                                    v579 = GetProcessHeap();
                                                    v580 = HeapAlloc(v579, 8u, v567);
                                                    if ( !v580 )
                                                      goto LABEL_764;
                                                    v575[3] = v580;
                                                    memcpy_0(v580, v578, v567);
                                                  }
                                                  v581 = v1751;
                                                  if ( v1751 )
                                                  {
                                                    *((_DWORD *)v575 + 8) = v572;
                                                    v582 = GetProcessHeap();
                                                    v583 = HeapAlloc(v582, 8u, v572);
                                                    if ( !v583 )
                                                      goto LABEL_764;
                                                    v575[5] = v583;
                                                    memcpy_0(v583, v581, v572);
                                                  }
                                                  else
                                                  {
                                                    *((_DWORD *)v575 + 8) = 0;
                                                    v575[5] = 0LL;
                                                  }
                                                  v1524 = (SIZE_T)v575;
                                                  v563 = 0;
                                                  v575 = 0LL;
LABEL_776:
                                                  if ( v575 )
                                                  {
                                                    v584 = (void *)v575[1];
                                                    if ( v584 )
                                                    {
                                                      v585 = GetProcessHeap();
                                                      HeapFree(v585, 0, v584);
                                                      v575[1] = 0LL;
                                                    }
                                                    v586 = (void *)v575[3];
                                                    if ( v586 )
                                                    {
                                                      v587 = GetProcessHeap();
                                                      HeapFree(v587, 0, v586);
                                                      v575[3] = 0LL;
                                                    }
                                                    v588 = (void *)v575[5];
                                                    if ( v588 )
                                                    {
                                                      v589 = GetProcessHeap();
                                                      HeapFree(v589, 0, v588);
                                                      v575[5] = 0LL;
                                                    }
                                                    v590 = GetProcessHeap();
                                                    HeapFree(v590, 0, v575);
                                                  }
                                                  goto LABEL_784;
                                                }
LABEL_742:
                                                v563 = -1073741762;
LABEL_795:
                                                v428 = 0LL;
                                                goto LABEL_796;
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                              v563 = -1073741675;
                              goto LABEL_795;
                            }
                          }
                        }
LABEL_565:
                        v409 = *(void **)&v1533[1];
                        v1533[0] = 0;
                        v1532 = 0;
                        if ( *(_QWORD *)&v1533[1] )
                        {
                          v410 = GetProcessHeap();
                          HeapFree(v410, 0, v409);
                          *(_QWORD *)&v1533[1] = 0LL;
                        }
                        v411 = v1601[1];
                        v1601[0] = 0LL;
                        if ( v1601[1] )
                        {
                          v412 = GetProcessHeap();
                          HeapFree(v412, 0, v411);
                          v1601[1] = 0LL;
                        }
                        if ( v20 )
                        {
                          v413 = GetProcessHeap();
                          HeapFree(v413, 0, v20);
                        }
                        if ( v21 )
                        {
                          v414 = GetProcessHeap();
                          HeapFree(v414, 0, v21);
                        }
                        goto LABEL_573;
                      }
LABEL_461:
                      v8 = -1073741789;
                      goto LABEL_451;
                    }
                    lpMem = 0LL;
                    if ( v80 )
                    {
                      v90 = v81;
                      v1517 = v81;
                      if ( v81
                        && (v91 = GetProcessHeap(), v92 = HeapAlloc(v91, 0, v81 + 8LL), Src = v92, (v93 = v92) != 0LL) )
                      {
                        v94 = (unsigned __int8 *)v1515;
                        v95 = 0;
                        LOBYTE(v1511) = 0;
                        v96 = 0LL;
                        if ( v90 )
                        {
                          do
                            v95 ^= *((_BYTE *)v1515 + v96++);
                          while ( v96 < v90 );
                          LOBYTE(v1511) = v95;
                        }
                        v97 = v92;
                        v1751 = (void *)0xC81ECB17B1B54A58LL;
                        LODWORD(v1513) = 0;
                        v98 = -1;
                        LODWORD(dwBytes) = 0;
                        v99 = 0;
                        v100 = v90 & 7;
                        if ( (v90 & 7) != 0 )
                        {
                          LODWORD(v1513) = 0;
                          LODWORD(dwBytes) = 0;
                          v101 = 0;
                          v102 = 0;
                          v103 = 56;
                          do
                          {
                            v104 = *v94++;
                            if ( v102 >= 4 )
                            {
                              v105 = dwBytes;
                              v101 |= v104 << v103;
                            }
                            else
                            {
                              v105 = (v104 << (v103 - 32)) | dwBytes;
                              LODWORD(dwBytes) = v105;
                            }
                            ++v102;
                            v103 -= 8;
                          }
                          while ( v102 < (int)v100 );
                          LODWORD(v1513) = v101;
                          v99 = v105 ^ 0xB17A307A;
                          v106 = v101 ^ 0x42F6B18D;
                          v107 = v105 ^ 0xB17A307A;
                          v108 = v101 ^ 0x42F6B18D;
                          v109 = 0;
                          if ( (v90 & 7) != 0 )
                          {
                            do
                            {
                              pcchLength = (size_t)(v97 + 1);
                              if ( v109 >= 4 )
                              {
                                v108 = __ROL4__(v108, 8);
                                v110 = v108;
                              }
                              else
                              {
                                v107 = __ROL4__(v107, 8);
                                v110 = v107;
                              }
                              *v97 = v110;
                              ++v109;
                              v97 = (_BYTE *)pcchLength;
                            }
                            while ( v109 < (int)v100 );
                          }
                          if ( v100 <= 4 )
                          {
                            v98 = 0;
                            if ( v100 < 4 )
                              v99 = v99 >> (8 * (4 - v100)) << (8 * (4 - v100));
                          }
                          else
                          {
                            v98 = v106 >> (8 * (8 - v100)) << (8 * (8 - v100));
                          }
                          v93 = (char *)Src;
                        }
                        pcchLength = v90 >> 3;
                        if ( v90 >> 3 )
                        {
                          v111 = v97 + 7;
                          v112 = pcchLength;
                          v113 = v94 + 2;
                          v114 = v1513;
                          v115 = dwBytes;
                          v116 = WORD2(v1751);
                          v1512 = HIWORD(v1751);
                          LODWORD(v1516) = WORD1(v1751);
                          do
                          {
                            v117 = *(v113 - 1) | (*(v113 - 2) << 8);
                            v118 = v113[2] << 8;
                            v119 = *v113;
                            v113 += 8;
                            v120 = *(v113 - 7) | ((v119 | (v117 << 8)) << 8);
                            v121 = *(v113 - 3) | ((*(v113 - 4) | ((*(v113 - 5) | v118) << 8)) << 8);
                            v122 = v121 ^ v98;
                            v123 = v120 ^ HIDWORD(v1751) ^ (v122 - 19032) ^ v99;
                            v124 = (__ROR4__(v123, 7) + WORD1(v1751) * __ROR4__(HIDWORD(v1751) ^ v123, 15)) ^ v122;
                            v125 = (v116 * __ROR4__(v124 - 1313519016, 9) - __ROR4__(v124, 10)) ^ v123;
                            v126 = (__ROL4__(v125, 5) + HIWORD(v1751) * __ROL4__(v116 ^ v125, 4)) ^ v124;
                            v127 = (HIDWORD(v1751) - (v126 ^ 0xB1B54A58)) ^ v125;
                            v128 = (WORD1(v1751) * (v127 - 19032) - (v127 >> 6)) ^ v126;
                            v129 = (19032 * (v116 ^ __ROR4__(v128, 15))) ^ v127;
                            v130 = (v116 * (HIWORD(v1751) + __ROR4__(~v129, 3))) ^ v128;
                            v131 = (v130 - HIDWORD(v1751) - 19032) ^ v129;
                            v132 = ((_DWORD)v1516 * (v1512 ^ v131)) ^ __ROR4__(v131, 10) ^ v130;
                            v133 = __ROR4__(v132, 3) ^ (v116 * __ROL4__(v132 ^ 0x4A58, 6)) ^ v131;
                            v134 = (19032 * (__ROR4__(v133, 15) - HIWORD(v1751))) ^ v132;
                            v135 = (v134 >> 15) ^ (19032 * __ROL4__(v134 - v116, 3)) ^ (v134 >> 1) ^ (19032 * (HIWORD(v1751) ^ v134)) ^ v133;
                            v136 = (WORD1(v1751) * (v135 - v116) - (v135 >> 13)) ^ v134;
                            v137 = __ROR4__(v136, 11) ^ (v116 * __ROR4__(-1313519016 - v136, 9)) ^ v135;
                            v138 = (v137 - HIWORD(v1751) + 1313519016) ^ v136;
                            v139 = (19032 * (v138 ^ WORD1(v1751)) - __ROR4__(v138, 7)) ^ v137;
                            v140 = (WORD1(v1751) * __ROL4__(v139 ^ HIWORD(v1751), 4) - __ROR4__(v139, 16)) ^ v138;
                            v141 = (__ROR4__(v140, 4) + v116 * __ROR4__(-1313519016 - v140, 10)) ^ v139;
                            v142 = __ROR4__(v141, 9) ^ (HIWORD(v1751) * __ROR4__(v141 + 1313519016, 4)) ^ v140;
                            v143 = (19032 * __ROL4__(HIDWORD(v1751) ^ v142, 8) - __ROL4__(v142, 2)) ^ v141;
                            v144 = (WORD1(v1751) * __ROR4__(HIDWORD(v1751) - v143, 11) - __ROR4__(v143, 12)) ^ v142;
                            v145 = (v144 >> 8) ^ (v116 * (WORD1(v1751) ^ v144)) ^ v143;
                            v146 = v145 ^ v144;
                            v147 = v115 ^ v145;
                            v148 = HIDWORD(v1751) ^ v146;
                            v115 = v120;
                            *(v111 - 4) = v147;
                            v149 = v114 ^ v148 ^ 0xB1B54A58;
                            v150 = __ROR4__(v147, 8);
                            *v111 = v149;
                            v114 = v121;
                            *(v111 - 5) = v150;
                            v111 += 8;
                            v151 = __ROR4__(v149, 8);
                            *(v111 - 9) = v151;
                            v152 = __ROR4__(v150, 8);
                            *(v111 - 14) = v152;
                            v153 = __ROR4__(v151, 8);
                            *(v111 - 10) = v153;
                            v154 = __ROR4__(v152, 8);
                            v155 = __ROR4__(v153, 8);
                            *(v111 - 15) = v154;
                            *(v111 - 11) = v155;
                            v98 = __ROR4__(v155, 8);
                            v99 = __ROR4__(v154, 8);
                            --v112;
                          }
                          while ( v112 );
                          v95 = v1511;
                          v2 = 0;
                          v90 = v1517;
                          v82 = 0LL;
                          v93 = (char *)Src;
                        }
                        v156 = v90 + 8;
                        *(_QWORD *)&v93[v90] = v95;
                        lpMem = v93;
                        v1731 = v90 + 8;
                        v1744 = 8LL;
                        v1743 = &qword_1806D58B0;
                        v1746 = 160LL;
                        v1745 = xmmword_1806D58C0;
                        v157 = GetProcessHeap();
                        v158 = HeapAlloc(v157, 8u, 0x30uLL);
                        v159 = v158;
                        if ( v158 )
                        {
                          *v158 = v156;
                          v160 = GetProcessHeap();
                          v161 = HeapAlloc(v160, 8u, v156);
                          if ( !v161 )
                            goto LABEL_181;
                          *((_QWORD *)v159 + 1) = v161;
                          memcpy_0(v161, v93, v156);
                          v159[4] = 160;
                          v162 = GetProcessHeap();
                          v163 = HeapAlloc(v162, 8u, 0xA0uLL);
                          if ( !v163 )
                            goto LABEL_181;
                          *((_QWORD *)v159 + 3) = v163;
                          *v163 = xmmword_1806D58C0[0];
                          v163[1] = xmmword_1806D58C0[1];
                          v163[2] = xmmword_1806D58C0[2];
                          v163[3] = xmmword_1806D58C0[3];
                          v163[4] = xmmword_1806D58C0[4];
                          v163[5] = xmmword_1806D58C0[5];
                          v163[6] = xmmword_1806D58C0[6];
                          v163[7] = xmmword_1806D58C0[7];
                          v163[8] = xmmword_1806D58C0[8];
                          v163[9] = xmmword_1806D58C0[9];
                          v159[8] = 8;
                          v164 = GetProcessHeap();
                          v165 = HeapAlloc(v164, 8u, 8uLL);
                          if ( v165 )
                          {
                            *((_QWORD *)v159 + 5) = v165;
                            v82 = (size_t *)v159;
                            *v165 = qword_1806D58B0;
                            v89 = 0;
                            v159 = 0LL;
                          }
                          else
                          {
LABEL_181:
                            v89 = -1073741801;
                          }
                          if ( v159 )
                          {
                            v166 = (void *)*((_QWORD *)v159 + 1);
                            if ( v166 )
                            {
                              v167 = GetProcessHeap();
                              HeapFree(v167, 0, v166);
                              *((_QWORD *)v159 + 1) = 0LL;
                            }
                            v168 = (void *)*((_QWORD *)v159 + 3);
                            if ( v168 )
                            {
                              v169 = GetProcessHeap();
                              HeapFree(v169, 0, v168);
                              *((_QWORD *)v159 + 3) = 0LL;
                            }
                            v170 = (void *)*((_QWORD *)v159 + 5);
                            if ( v170 )
                            {
                              v171 = GetProcessHeap();
                              HeapFree(v171, 0, v170);
                              *((_QWORD *)v159 + 5) = 0LL;
                            }
                            v172 = GetProcessHeap();
                            HeapFree(v172, 0, v159);
                          }
                        }
                        else
                        {
                          v89 = -1073741801;
                        }
                        if ( v89 >= 0 )
                        {
                          v1597 = v82;
                          v82 = 0LL;
                        }
                      }
                      else
                      {
                        v89 = -1073741823;
                      }
                      v173 = lpMem;
                      if ( lpMem )
                      {
                        v174 = GetProcessHeap();
                        HeapFree(v174, 0, v173);
                        lpMem = 0LL;
                      }
                      if ( v82 )
                      {
                        v175 = (void *)v82[1];
                        if ( v175 )
                        {
                          v176 = GetProcessHeap();
                          HeapFree(v176, 0, v175);
                          v82[1] = 0LL;
                        }
                        v177 = (void *)v82[3];
                        if ( v177 )
                        {
                          v178 = GetProcessHeap();
                          HeapFree(v178, 0, v177);
                          v82[3] = 0LL;
                        }
                        v179 = (void *)v82[5];
                        if ( v179 )
                        {
                          v180 = GetProcessHeap();
                          HeapFree(v180, 0, v179);
                          v82[5] = 0LL;
                        }
                        v181 = GetProcessHeap();
                        HeapFree(v181, 0, v82);
                      }
                    }
                    else
                    {
                      v89 = -1073741811;
                    }
                    v8 = v89 | 0x10000000;
                    if ( v8 < 0 )
                      goto LABEL_289;
                    v182 = (const void **)v1597;
                    LODWORD(dwBytes) = 4;
                    v183 = RtlUIntAdd(4u, *(_DWORD *)v1597, (unsigned int *)&dwBytes);
                    if ( v183 < 0
                      || (v183 = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes), v183 < 0)
                      || (v183 = RtlUIntAdd(dwBytes, *((_DWORD *)v182 + 4), (unsigned int *)&dwBytes), v183 < 0)
                      || (v183 = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes), v183 < 0) )
                    {
                      v184 = v1565;
                    }
                    else
                    {
                      v183 = RtlUIntAdd(dwBytes, *((_DWORD *)v182 + 8), (unsigned int *)&dwBytes);
                      v184 = v1565;
                      if ( v183 >= 0 )
                        v184 = dwBytes;
                      v1565 = v184;
                    }
                    if ( v183 >= 0 )
                    {
                      v185 = v184;
                      v186 = GetProcessHeap();
                      v187 = HeapAlloc(v186, 8u, v185);
                      if ( v187 )
                      {
                        *v187 = *(_DWORD *)v182;
                        Src = v187;
                        v183 = RtlULongLongAdd((unsigned __int64)v187, 4LL, (unsigned __int64 *)&Src);
                        if ( v183 >= 0 )
                        {
                          memcpy_0(Src, v182[1], *(unsigned int *)v182);
                          v183 = RtlULongLongAdd((unsigned __int64)Src, *(unsigned int *)v182, (unsigned __int64 *)&Src);
                          if ( v183 >= 0 )
                          {
                            v188 = Src;
                            *(_DWORD *)Src = *((_DWORD *)v182 + 4);
                            v183 = RtlULongLongAdd((unsigned __int64)v188, 4LL, (unsigned __int64 *)&Src);
                            if ( v183 >= 0 )
                            {
                              memcpy_0(Src, v182[3], *((unsigned int *)v182 + 4));
                              v183 = RtlULongLongAdd(
                                       (unsigned __int64)Src,
                                       *((unsigned int *)v182 + 4),
                                       (unsigned __int64 *)&Src);
                              if ( v183 >= 0 )
                              {
                                v189 = Src;
                                *(_DWORD *)Src = *((_DWORD *)v182 + 8);
                                v183 = RtlULongLongAdd((unsigned __int64)v189, 4LL, (unsigned __int64 *)&Src);
                                if ( v183 >= 0 )
                                {
                                  memcpy_0(Src, v182[5], *((unsigned int *)v182 + 8));
                                  v183 = RtlULongLongAdd(
                                           (unsigned __int64)Src,
                                           *((unsigned int *)v182 + 8),
                                           (unsigned __int64 *)&Src);
                                  if ( v183 >= 0 )
                                  {
                                    v1519 = (SIZE_T)v187;
                                    v187 = 0LL;
                                    LODWORD(v1518) = v1565;
                                  }
                                }
                              }
                            }
                          }
                        }
                        if ( v187 )
                        {
                          v190 = GetProcessHeap();
                          HeapFree(v190, 0, v187);
                        }
                      }
                      else
                      {
                        v183 = -1073741801;
                      }
                    }
                    v8 = v183 | 0x10000000;
                    if ( v8 < 0 )
                      goto LABEL_289;
                    v1665 = 0LL;
                    v191 = 0;
                    v1616 = 0;
                    v192 = 0;
                    v1666 = 0LL;
                    v1649 = 0;
                    v1564 = 8;
                    v193 = RtlUIntAdd(8u, 48, &v1564);
                    v8 = v193 | 0x10000000;
                    if ( v193 >= 0 )
                    {
                      v196 = (v1564 + 7) & 0xFFFFFFF8;
                      if ( v196 >= v1564 )
                      {
                        v1585 = (v1564 + 7) & 0xFFFFFFF8;
                        v197 = RtlUIntAdd(v196, v194, &v1585);
                        v198 = v1586;
                        v8 = v197;
                        if ( v197 >= 0 )
                          v198 = v1585;
                        v1586 = v198;
                      }
                      else
                      {
                        v8 = -1073741675;
                      }
                      if ( v8 < 0 )
                        goto LABEL_289;
                      if ( !*(_QWORD *)&Size[1] || v195 <= 1 )
                        goto LABEL_236;
                      v199 = *(unsigned int **)&Size[1];
                      Src = *(void **)&Size[1];
                      while ( 1 )
                      {
                        v200 = *v199;
                        v8 = RtlULongLongAdd((unsigned __int64)v199, 4LL, (unsigned __int64 *)&Src);
                        if ( v8 < 0 )
                          break;
                        v8 = RtlULongLongAdd((unsigned __int64)Src, v200, (unsigned __int64 *)&Src);
                        if ( v8 < 0 )
                          break;
                        v199 = (unsigned int *)Src;
                        if ( v202 != -1 )
                        {
                          v8 = RtlULongLongAdd((unsigned __int64)Src, 4LL, (unsigned __int64 *)&Src);
                          if ( v8 >= 0 )
                          {
                            v204 = Src;
                            v191 = v203;
                            v1616 = v203;
                            if ( !v203 )
                              v204 = 0LL;
                            v1665 = v204;
                          }
                          break;
                        }
                      }
                      if ( v8 < 0 )
                        goto LABEL_289;
                      if ( v201 > 2 )
                      {
                        v205 = *(void **)&Size[1];
                        Src = *(void **)&Size[1];
                        while ( 1 )
                        {
                          v8 = RtlULongLongAdd((unsigned __int64)v205, 4LL, (unsigned __int64 *)&Src);
                          if ( v8 < 0 )
                            break;
                          v8 = RtlULongLongAdd((unsigned __int64)Src, v207, (unsigned __int64 *)&Src);
                          if ( v8 < 0 )
                            break;
                          v205 = Src;
                          if ( (unsigned int)(v208 + 1) >= 2 )
                          {
                            v8 = RtlULongLongAdd((unsigned __int64)Src, 4LL, (unsigned __int64 *)&Src);
                            if ( v8 >= 0 )
                            {
                              v210 = Src;
                              v192 = v209;
                              v1649 = v209;
                              if ( !v209 )
                                v210 = 0LL;
                              v1666 = v210;
                            }
                            break;
                          }
                        }
                        if ( v8 < 0 )
                          goto LABEL_289;
                        LODWORD(dwBytes) = 4;
                        v8 = RtlUIntAdd(4u, v206, (unsigned int *)&dwBytes);
                        if ( v8 < 0
                          || (v8 = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes), v8 < 0)
                          || (v8 = RtlUIntAdd(dwBytes, v191, (unsigned int *)&dwBytes), v8 < 0)
                          || (v8 = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes), v8 < 0) )
                        {
                          v211 = v1587;
                        }
                        else
                        {
                          v8 = RtlUIntAdd(dwBytes, v192, (unsigned int *)&dwBytes);
                          v211 = v1587;
                          if ( v8 >= 0 )
                            v211 = dwBytes;
                          v1587 = v211;
                        }
                        if ( v8 < 0 )
                          goto LABEL_289;
                        if ( v211 > 0x400000 )
                        {
                          v8 = -2147418113;
LABEL_289:
                          v82 = 0LL;
                          goto LABEL_424;
                        }
                        v1539 = v211;
                      }
                      else
                      {
LABEL_236:
                        v8 = -1073741811;
                      }
                    }
                    if ( v8 < 0 )
                      goto LABEL_289;
                    v212 = v1539;
                    v213 = GetProcessHeap();
                    v214 = (unsigned int *)HeapAlloc(v213, 8u, v212);
                    if ( v214 )
                    {
                      v215 = v214;
                      v1524 = (SIZE_T)v214;
                      v8 = 0x10000000;
                    }
                    else
                    {
                      v8 = -805306345;
                      v215 = 0LL;
                    }
                    if ( v8 < 0 )
                      goto LABEL_289;
                    if ( !v1519 || !v215 )
                    {
                      v8 = -2147024809;
                      goto LABEL_289;
                    }
                    v1715[0] = v1519;
                    v1716 = v1518;
                    v1717 = v1539;
                    v1715[1] = v215;
                    v1718 = 0;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                      && (v218 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                    {
                      v219 = ((__int64 (__fastcall *)(__int64, _QWORD *))v218)(134LL, v1715);
                      v217 = v1539;
                      v8 = v219 | 0x10000000;
                      if ( v219 >= 0 )
                        v217 = v1717;
                      v1539 = v217;
                    }
                    else
                    {
                      v216 = GetLastError();
                      v8 = v216;
                      if ( v216 > 0 )
                        v8 = (unsigned __int16)v216 | 0x80070000;
                      if ( v8 >= 0 )
                        v8 = -2147467259;
                      v217 = v1539;
                    }
                    if ( v8 == -805306333 )
                    {
                      v8 = -2147024774;
                      goto LABEL_289;
                    }
                    if ( v8 < 0 )
                      goto LABEL_289;
                    v1517 = 0LL;
                    if ( v217 < 4 )
                      goto LABEL_292;
                    v221 = *v215;
                    v222 = v215 + 1;
                    if ( v215 + 1 >= v215 )
                    {
                      if ( v217 - 4 < (unsigned int)v221 )
                        goto LABEL_292;
                      v223 = (unsigned int *)((char *)v222 + v221);
                      v1534 = (char *)v222 + v221;
                      if ( (unsigned int *)((char *)v222 + v221) >= v222 && (unsigned int)v221 < 0xFFFFFFFC )
                      {
                        if ( v217 - ((_DWORD)v221 + 4) < 4 )
                          goto LABEL_292;
                        v224 = *v223;
                        v225 = v223 + 1;
                        if ( v223 + 1 >= v223 )
                        {
                          v226 = v221 + 8;
                          if ( (int)v221 + 8 >= (unsigned int)(v221 + 4) )
                          {
                            if ( v217 - v226 < (unsigned int)v224 )
                              goto LABEL_292;
                            v227 = (unsigned int *)((char *)v225 + v224);
                            if ( (unsigned int *)((char *)v225 + v224) >= v225 )
                            {
                              v228 = v226 + v224;
                              if ( v226 + (unsigned int)v224 >= v226 )
                              {
                                if ( v217 - v228 < 4 )
                                  goto LABEL_292;
                                v229 = *v227;
                                Src = v227 + 1;
                                if ( v227 + 1 >= v227 )
                                {
                                  v230 = v228 + 4;
                                  if ( v228 + 4 >= v228 )
                                  {
                                    if ( v217 - v230 < (unsigned int)v229 )
                                      goto LABEL_292;
                                    if ( v230 + (unsigned int)v229 >= v230 )
                                    {
                                      if ( v217 == v230 + (_DWORD)v229
                                        && (unsigned int)(v229 + v224 + v221) + 12LL == v217 )
                                      {
                                        v231 = GetProcessHeap();
                                        v232 = HeapAlloc(v231, 8u, 0x30uLL);
                                        if ( !v232 )
                                        {
                                          v220 = -1073741801;
LABEL_334:
                                          v82 = (size_t *)v1517;
                                          v248 = 0LL;
                                          if ( v220 < 0 )
                                          {
                                            v248 = (_QWORD *)v1517;
                                            v82 = 0LL;
                                          }
                                          v1529 = v82;
                                          if ( v248 )
                                          {
                                            v249 = (void *)v248[1];
                                            if ( v249 )
                                            {
                                              v250 = GetProcessHeap();
                                              HeapFree(v250, 0, v249);
                                              v248[1] = 0LL;
                                            }
                                            v251 = (void *)v248[3];
                                            if ( v251 )
                                            {
                                              v252 = GetProcessHeap();
                                              HeapFree(v252, 0, v251);
                                              v248[3] = 0LL;
                                            }
                                            v253 = (void *)v248[5];
                                            if ( v253 )
                                            {
                                              v254 = GetProcessHeap();
                                              HeapFree(v254, 0, v253);
                                              v248[5] = 0LL;
                                            }
                                            v255 = GetProcessHeap();
                                            HeapFree(v255, 0, v248);
                                            v1529 = v82;
                                          }
LABEL_346:
                                          v8 = v220 | 0x10000000;
                                          if ( v8 < 0 )
                                            goto LABEL_424;
                                          v1573 = 0LL;
                                          v256 = 0LL;
                                          v257 = 0;
                                          if ( !v82 || (v1517 = v82[1]) == 0 || !*(_DWORD *)v82 )
                                          {
                                            v8 = -805306355;
                                            goto LABEL_424;
                                          }
                                          v258 = *(unsigned int *)v82;
                                          LODWORD(v1516) = 0;
                                          if ( v258 )
                                          {
                                            v259 = v258 - 8;
                                            v1534 = (LPVOID)v259;
                                            v260 = GetProcessHeap();
                                            v261 = HeapAlloc(v260, 0, v259);
                                            v1751 = v261;
                                            v263 = (DirectUI *)v261;
                                            if ( v261 )
                                            {
                                              v264 = (unsigned __int8 *)v1517;
                                              Src = (void *)0x7F1137FAB69605ELL;
                                              LOBYTE(v262) = 0;
                                              LOBYTE(v1511) = 0;
                                              v265 = v261;
                                              v266 = 0;
                                              v267 = v259 & 7;
                                              if ( (v259 & 7) != 0 )
                                              {
                                                LODWORD(v1513) = 0;
                                                LODWORD(v1510) = 0;
                                                v268 = 56;
                                                do
                                                {
                                                  v269 = *v264++;
                                                  if ( v266 >= 4 )
                                                  {
                                                    v270 = v1510;
                                                    LODWORD(v256) = (v269 << v268) | (unsigned int)v256;
                                                  }
                                                  else
                                                  {
                                                    v270 = (v269 << (v268 - 32)) | v1510;
                                                    LODWORD(v1510) = v270;
                                                  }
                                                  ++v266;
                                                  v268 -= 8;
                                                }
                                                while ( v266 < (int)v267 );
                                                LODWORD(v1513) = (_DWORD)v256;
                                                v265 = v263;
                                                v271 = (unsigned int)v256 ^ 0x699A899C;
                                                v266 = v270 ^ 0x92F65A5;
                                                v272 = v271;
                                                v273 = v266;
                                                if ( (v259 & 7) != 0 )
                                                {
                                                  v274 = 0;
                                                  do
                                                  {
                                                    pcchLength = (size_t)(v265 + 1);
                                                    if ( v274 >= 4 )
                                                    {
                                                      v272 = __ROL4__(v272, 8);
                                                      v275 = v272;
                                                    }
                                                    else
                                                    {
                                                      v273 = __ROL4__(v273, 8);
                                                      v275 = v273;
                                                    }
                                                    *v265 = v275;
                                                    ++v274;
                                                    v265 = (_BYTE *)pcchLength;
                                                  }
                                                  while ( v274 < (int)v267 );
                                                }
                                                if ( v267 <= 4 )
                                                {
                                                  LODWORD(v256) = 0;
                                                  if ( v267 < 4 )
                                                    v266 = (unsigned int)v266 >> (8 * (4 - v267)) << (8 * (4 - v267));
                                                }
                                                else
                                                {
                                                  LODWORD(v256) = v271 >> (8 * (8 - v267)) << (8 * (8 - v267));
                                                }
                                              }
                                              else
                                              {
                                                LODWORD(v1513) = -1;
                                                LODWORD(v1510) = 0;
                                              }
                                              pcchLength = v259 >> 3;
                                              if ( v259 >> 3 )
                                              {
                                                v276 = v265 + 7;
                                                v277 = HIDWORD(Src);
                                                v278 = v264 + 2;
                                                v279 = pcchLength;
                                                v280 = v1513;
                                                LODWORD(v262) = v1510;
                                                v1512 = WORD1(Src);
                                                v281 = WORD2(Src);
                                                LODWORD(dwBytes) = 24670;
                                                LODWORD(v1518) = WORD2(Src);
                                                do
                                                {
                                                  v282 = *(v278 - 1) | (*(v278 - 2) << 8);
                                                  v283 = v278[2] << 8;
                                                  v284 = *v278;
                                                  v278 += 8;
                                                  v285 = *(v278 - 7) | ((v284 | (v282 << 8)) << 8);
                                                  v286 = v285 ^ v266;
                                                  v287 = *(v278 - 3) | ((*(v278 - 4) | ((*(v278 - 5) | v283) << 8)) << 8);
                                                  v288 = v277 ^ v286 ^ v287 ^ (unsigned int)v256 ^ 0xAB69605E;
                                                  v289 = (__ROL4__(v288, 10) + v281 * __ROL4__(v288 + 1419157410, 5)) ^ v286;
                                                  v290 = (WORD1(Src) * __ROR4__(v289 + v277, 9) - __ROL4__(v289, 2)) ^ v288;
                                                  v291 = (dwBytes * (v290 - v1518) - (v290 >> 13)) ^ v289;
                                                  v292 = (HIWORD(Src) * __ROL4__(WORD1(Src) ^ v291, 6)
                                                        - __ROL4__(v291, 2)) ^ v290;
                                                  v293 = (v277 - (v292 ^ 0xAB69605E)) ^ v291;
                                                  v294 = (v1512 * (v1518 ^ v293)) ^ __ROR4__(v293, 6) ^ v292;
                                                  v295 = (__ROL4__(v294, 2) + dwBytes * __ROR4__(v294 + v277, 15)) ^ v293;
                                                  v296 = (HIWORD(Src) * __ROR4__(v295 + 1419157410, 14)
                                                        - __ROL4__(v295, 8)) ^ v294;
                                                  v297 = __ROR4__(v296, 10) ^ (v1518 * __ROR4__(v296 ^ 0xAB69605E, 12)) ^ v295;
                                                  v298 = (v297 >> 10) ^ (WORD1(Src) * (HIWORD(Src) ^ v297)) ^ v296;
                                                  v299 = (HIWORD(Src) * (dwBytes + __ROR4__(~v298, 5))) ^ v297;
                                                  v300 = v298 ^ (v299 - HIWORD(Src)) ^ 0xAB69605E;
                                                  v301 = ((v300 >> 2) + v1518 * __ROL4__(HIWORD(Src) ^ v300, 2)) ^ v299;
                                                  v302 = (__ROL4__(v301, 7) + WORD1(Src) * __ROR4__(v301 - v277, 6)) ^ v300;
                                                  v303 = (dwBytes * (v1518 ^ v302) + __ROR4__(v302, 9)) ^ v301;
                                                  v304 = (__ROL4__(v303, 7)
                                                        + HIWORD(Src) * __ROL4__(WORD1(Src) ^ v303, 5)) ^ v302;
                                                  v305 = v277 ^ v304 ^ v303 ^ 0xAB69605E;
                                                  v306 = (v1518 * (__ROR4__(v305, 3) - WORD1(Src))) ^ v304;
                                                  v307 = (dwBytes * __ROR4__(v306 - v277, 1) - __ROR4__(v306, 6)) ^ v305;
                                                  v308 = (__ROL4__(v307, 14)
                                                        + HIWORD(Src) * __ROL4__(v307 - 1419157410, 3)) ^ v306;
                                                  v309 = (v1518 * __ROL4__(v308 - 1419157410, 15) - __ROR4__(v308, 14)) ^ v307;
                                                  v310 = (v309 >> 3) ^ (WORD1(Src) * (dwBytes ^ v309)) ^ v308;
                                                  v311 = v280 ^ v310;
                                                  v280 = v287;
                                                  v312 = (unsigned int)v262 ^ __ROL4__(v310, 2) ^ (dwBytes
                                                                                                 * __ROL4__(
                                                                                                     v277 ^ v310,
                                                                                                     4));
                                                  v262 = (void *)v285;
                                                  v313 = v312 ^ v309;
                                                  v281 = v1518;
                                                  *(v276 - 4) = v313;
                                                  *v276 = v311;
                                                  v276 += 8;
                                                  v314 = __ROR4__(v313, 8);
                                                  *(v276 - 13) = v314;
                                                  v315 = __ROR4__(v311, 8);
                                                  *(v276 - 9) = v315;
                                                  v316 = __ROR4__(v314, 8);
                                                  *(v276 - 14) = v316;
                                                  v317 = __ROR4__(v315, 8);
                                                  *(v276 - 10) = v317;
                                                  v318 = __ROR4__(v316, 8);
                                                  v319 = __ROR4__(v317, 8);
                                                  *(v276 - 15) = v318;
                                                  *(v276 - 11) = v319;
                                                  LODWORD(v256) = __ROR4__(v319, 8);
                                                  v266 = __ROR4__(v318, 8);
                                                  --v279;
                                                }
                                                while ( v279 );
                                                LOBYTE(v262) = v1511;
                                                v2 = 0;
                                                v259 = (SIZE_T)v1534;
                                                v257 = 0;
                                                v263 = (DirectUI *)v1751;
                                              }
                                              for ( m = 0LL; m < v259; ++m )
                                                LOBYTE(v262) = *((_BYTE *)v263 + m) ^ (unsigned __int8)v262;
                                              if ( (unsigned __int8)v262 == *(_QWORD *)(v259 + v1517) )
                                              {
                                                v256 = v263;
                                                v1573 = v263;
                                                v257 = v259;
                                                v263 = 0LL;
                                                v321 = (int)v1516;
                                              }
                                              else
                                              {
                                                v256 = v1573;
                                                v321 = -1073425151;
                                              }
                                              if ( v263 )
                                              {
                                                DirectUI::HFree(v263, v262);
                                                v256 = v1573;
                                              }
                                              if ( v321 >= 0 )
                                              {
                                                v1535 = v256;
                                                v8 = 0x10000000;
                                                v256 = 0LL;
                                                v1573 = 0LL;
                                                v1563 = v257;
                                                goto LABEL_385;
                                              }
                                            }
                                            else
                                            {
                                              v256 = v1573;
                                            }
                                          }
                                          v257 = v1563;
                                          v8 = -805306367;
LABEL_385:
                                          if ( v256 )
                                          {
                                            v322 = GetProcessHeap();
                                            HeapFree(v322, 0, v256);
                                            v257 = v1563;
                                            v1573 = 0LL;
                                          }
                                          if ( v8 < 0 )
                                            goto LABEL_423;
                                          LODWORD(dwBytes) = 0;
                                          Src = v1535;
                                          if ( v257 >= 4 )
                                          {
                                            LODWORD(v1516) = *(_DWORD *)v1535;
                                            v324 = RtlULongLongAdd(
                                                     (unsigned __int64)v1535,
                                                     4LL,
                                                     (unsigned __int64 *)&Src);
                                            if ( v324 < 0 )
                                              goto LABEL_422;
                                            v324 = RtlUIntAdd(0, v323, (unsigned int *)&dwBytes);
                                            if ( v324 < 0 )
                                              goto LABEL_422;
                                            if ( v257 - (unsigned int)dwBytes >= v325 )
                                            {
                                              v326 = *(unsigned int *)Src;
                                              v324 = RtlULongLongAdd(
                                                       (unsigned __int64)Src,
                                                       v325,
                                                       (unsigned __int64 *)&Src);
                                              if ( v324 < 0 )
                                                goto LABEL_422;
                                              v324 = RtlUIntAdd(dwBytes, v327, (unsigned int *)&dwBytes);
                                              if ( v324 < 0 )
                                                goto LABEL_422;
                                              if ( v257 - (unsigned int)dwBytes >= (unsigned int)v326 )
                                              {
                                                v324 = RtlUIntAdd(dwBytes, v326, (unsigned int *)&dwBytes);
                                                if ( v324 < 0 )
                                                  goto LABEL_422;
                                                v329 = Src;
                                                if ( v328 + (unsigned __int64)v257 >= (unsigned __int64)Src + v326
                                                  && v257 + v328 - v326 - (unsigned __int64)Src < 8 )
                                                {
                                                  LODWORD(v1513) = 0;
                                                  v330 = 0LL;
                                                  v1517 = 0LL;
                                                  v324 = 0;
                                                  if ( !Src )
                                                  {
LABEL_411:
                                                    if ( (_DWORD)v326 )
                                                    {
                                                      v338 = GetProcessHeap();
                                                      v330 = HeapAlloc(v338, 8u, v326);
                                                      v1517 = (size_t)v330;
                                                      if ( !v330 )
                                                      {
                                                        v324 = -1073741801;
                                                        goto LABEL_419;
                                                      }
                                                      v324 = 0;
                                                    }
                                                    if ( v329 )
                                                    {
                                                      memcpy_0(v330, v329, v326);
                                                      v330 = (void *)v1517;
                                                    }
                                                    v1550[1] = v330;
                                                    LODWORD(v1550[0]) = v1513;
LABEL_419:
                                                    if ( v324 < 0 || (_DWORD)v1516 == LODWORD(v1550[0]) )
                                                      goto LABEL_422;
                                                    goto LABEL_421;
                                                  }
                                                  v324 = RtlULongLongAdd(
                                                           (unsigned __int64)Src,
                                                           (unsigned int)v326,
                                                           &pcchLength);
                                                  if ( v324 < 0 )
                                                    goto LABEL_419;
                                                  v332 = pcchLength;
                                                  if ( (unsigned __int64)v329 < pcchLength )
                                                  {
                                                    do
                                                    {
                                                      v324 = RtlULongLongAdd((unsigned __int64)v331, 4LL, &pcchLength);
                                                      if ( v324 < 0 )
                                                        goto LABEL_419;
                                                      if ( pcchLength > v334 )
                                                        goto LABEL_414;
                                                      v335 = RtlUIntAdd(4u, *v333, &v1512);
                                                      v324 = v335;
                                                      if ( v335 >= 0 )
                                                        v337 = v1512;
                                                      v1627 = v337;
                                                      if ( v335 < 0 )
                                                        goto LABEL_419;
                                                      v324 = RtlULongLongAdd(v336, v337, (unsigned __int64 *)&v1534);
                                                      if ( v324 < 0 )
                                                        goto LABEL_419;
                                                      v331 = v1534;
                                                      if ( (unsigned __int64)v1534 > v332 )
                                                        goto LABEL_414;
                                                      LODWORD(v1513) = v1513 + 1;
                                                    }
                                                    while ( (unsigned __int64)v1534 < v332 );
                                                  }
                                                  if ( v331 == (LPVOID)v332 )
                                                  {
                                                    v330 = 0LL;
                                                    goto LABEL_411;
                                                  }
LABEL_414:
                                                  v324 = -1073741811;
LABEL_422:
                                                  v8 = v324 | 0x10000000;
LABEL_423:
                                                  v82 = (size_t *)v1529;
                                                  goto LABEL_424;
                                                }
                                              }
                                            }
                                          }
LABEL_421:
                                          v324 = -1073741762;
                                          goto LABEL_422;
                                        }
                                        if ( v1524 == -4LL )
                                        {
                                          *(_DWORD *)v232 = 0;
                                          v232[1] = 0LL;
                                        }
                                        else
                                        {
                                          *(_DWORD *)v232 = v221;
                                          v233 = GetProcessHeap();
                                          v234 = HeapAlloc(v233, 8u, v221);
                                          if ( !v234 )
                                          {
LABEL_314:
                                            v220 = -1073741801;
                                            goto LABEL_326;
                                          }
                                          v232[1] = v234;
                                          memcpy_0(v234, (const void *)(v1524 + 4), v221);
                                        }
                                        v235 = (char *)v1534 + 4;
                                        if ( v1534 == (LPVOID)-4LL )
                                        {
                                          *((_DWORD *)v232 + 4) = 0;
                                          v232[3] = 0LL;
                                        }
                                        else
                                        {
                                          *((_DWORD *)v232 + 4) = v224;
                                          v236 = GetProcessHeap();
                                          v237 = HeapAlloc(v236, 8u, v224);
                                          if ( !v237 )
                                            goto LABEL_314;
                                          v232[3] = v237;
                                          memcpy_0(v237, v235, v224);
                                        }
                                        v238 = Src;
                                        if ( Src )
                                        {
                                          *((_DWORD *)v232 + 8) = v229;
                                          v239 = GetProcessHeap();
                                          v240 = HeapAlloc(v239, 8u, v229);
                                          if ( !v240 )
                                            goto LABEL_314;
                                          v232[5] = v240;
                                          memcpy_0(v240, v238, v229);
                                        }
                                        else
                                        {
                                          *((_DWORD *)v232 + 8) = 0;
                                          v232[5] = 0LL;
                                        }
                                        v1517 = (size_t)v232;
                                        v220 = 0;
                                        v232 = 0LL;
LABEL_326:
                                        if ( v232 )
                                        {
                                          v241 = (void *)v232[1];
                                          if ( v241 )
                                          {
                                            v242 = GetProcessHeap();
                                            HeapFree(v242, 0, v241);
                                            v232[1] = 0LL;
                                          }
                                          v243 = (void *)v232[3];
                                          if ( v243 )
                                          {
                                            v244 = GetProcessHeap();
                                            HeapFree(v244, 0, v243);
                                            v232[3] = 0LL;
                                          }
                                          v245 = (void *)v232[5];
                                          if ( v245 )
                                          {
                                            v246 = GetProcessHeap();
                                            HeapFree(v246, 0, v245);
                                            v232[5] = 0LL;
                                          }
                                          v247 = GetProcessHeap();
                                          HeapFree(v247, 0, v232);
                                        }
                                        goto LABEL_334;
                                      }
LABEL_292:
                                      v220 = -1073741762;
LABEL_345:
                                      v82 = 0LL;
                                      goto LABEL_346;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    v220 = -1073741675;
                    goto LABEL_345;
                  }
                }
                else
                {
                  v1621 = 8;
                  if ( v68 + 8 < v68 )
                    goto LABEL_98;
                  v68 += 8;
                  v1583 = 0;
                  ++v67;
                }
                v1618 = 8;
                if ( v68 + 8 >= v68 )
                {
                  Size[0] = v68 + 8;
                  v1522 = v67 + 1;
                  v68 += 8;
                  goto LABEL_136;
                }
LABEL_98:
                v8 = -1073741675;
                goto LABEL_7;
              }
              v68 = -1;
              Size[0] = -1;
            }
          }
          v8 = -1073741675;
          goto LABEL_112;
        }
LABEL_57:
        v8 = -1073741675;
        goto LABEL_7;
      }
    }
    else
    {
      v1624 = 12;
      if ( v59 + 12 < v59 )
        goto LABEL_57;
      v59 += 12;
      ++v58;
      v1651 = v1634;
    }
    v1630 = 12;
    if ( v59 + 12 < v59 )
      goto LABEL_57;
    Size[0] = v59 + 12;
    v1522 = v58 + 1;
    goto LABEL_91;
  }
  return 0LL;
}
