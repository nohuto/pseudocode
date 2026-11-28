/*
 * XREFs of ?TaskCondEval_IsMuiEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1802A85B0
 * Callers:
 *     <none>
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
  unsigned int v15; // ecx
  int v16; // r13d
  unsigned int v17; // eax
  size_t v18; // rdx
  unsigned int v19; // r10d
  int v20; // r11d
  void *v21; // rsi
  HANDLE v22; // rax
  void *v23; // rsi
  HANDLE v24; // rax
  HANDLE v25; // rax
  HANDLE v26; // rax
  void *v27; // r12
  void *v28; // r15
  HANDLE v29; // rax
  void *v30; // rax
  void *v31; // r13
  size_t v32; // r15
  HANDLE v33; // rax
  void *v34; // rax
  void *v35; // rsi
  unsigned int v36; // r12d
  unsigned int v37; // r11d
  int v38; // eax
  unsigned int v39; // r11d
  int v40; // r9d
  int v41; // eax
  unsigned int v42; // r11d
  int v43; // r9d
  int v44; // eax
  int v45; // r9d
  unsigned int v46; // esi
  HANDLE v47; // rax
  LPVOID v48; // rax
  unsigned int *v49; // r9
  unsigned int v50; // r11d
  _DWORD *v51; // rcx
  unsigned int v52; // r9d
  unsigned int v53; // eax
  unsigned int v54; // edx
  unsigned int v55; // eax
  unsigned int v56; // ecx
  unsigned int v57; // eax
  int v58; // edx
  unsigned int v59; // esi
  HANDLE v60; // rax
  _DWORD *v61; // rax
  _DWORD *v62; // rdx
  unsigned int v63; // r10d
  size_t v64; // r8
  unsigned int v65; // r11d
  unsigned int v66; // ecx
  unsigned int v67; // eax
  size_t v68; // r8
  unsigned int v69; // ecx
  unsigned int v70; // eax
  unsigned int v71; // ecx
  unsigned int v72; // eax
  unsigned int v73; // r10d
  unsigned int v74; // r11d
  __int64 v75; // r8
  unsigned int v76; // r8d
  _DWORD *v77; // rdx
  unsigned int v78; // ecx
  unsigned int v79; // eax
  _DWORD *v80; // rdx
  unsigned int v81; // ecx
  unsigned int v82; // eax
  _DWORD *v83; // rdx
  unsigned int v84; // ecx
  unsigned int v85; // eax
  LPVOID v86; // r8
  unsigned int v87; // r12d
  size_t *v88; // r13
  unsigned int v89; // ecx
  unsigned int v90; // r15d
  unsigned int v91; // esi
  HANDLE v92; // rax
  _DWORD *v93; // rsi
  HANDLE v94; // rax
  int v95; // r15d
  size_t v96; // r15
  HANDLE v97; // rax
  void *v98; // rax
  unsigned __int8 *v99; // r9
  unsigned __int8 v100; // dl
  unsigned __int64 ii; // rcx
  _BYTE *v102; // r12
  int v103; // r11d
  unsigned int v104; // esi
  unsigned int v105; // eax
  int v106; // r11d
  char v107; // r10
  int v108; // r8d
  int v109; // ecx
  unsigned int v110; // r11d
  int v111; // ecx
  char v112; // r8
  _BYTE *v113; // rdx
  size_t v114; // r12
  unsigned __int8 *v115; // rcx
  int v116; // edi
  int v117; // r13d
  int v118; // r14d
  int v119; // r10d
  int v120; // r9d
  int v121; // r11d
  int v122; // r8d
  int v123; // r11d
  int v124; // r8d
  int v125; // r11d
  unsigned int v126; // r8d
  int v127; // r11d
  int v128; // r8d
  int v129; // r11d
  int v130; // r8d
  int v131; // r11d
  int v132; // r8d
  unsigned int v133; // r11d
  unsigned int v134; // r8d
  int v135; // r11d
  int v136; // r8d
  int v137; // r11d
  int v138; // r8d
  int v139; // r11d
  int v140; // r8d
  int v141; // r11d
  int v142; // r8d
  unsigned int v143; // r11d
  int v144; // r8d
  unsigned int v145; // r11d
  void *v146; // r12
  unsigned int v147; // r15d
  HANDLE v148; // rax
  _DWORD *v149; // rax
  _DWORD *v150; // rsi
  HANDLE v151; // rax
  void *v152; // rax
  HANDLE v153; // rax
  _OWORD *v154; // rax
  HANDLE v155; // rax
  _QWORD *v156; // rax
  void *v157; // r12
  HANDLE v158; // rax
  void *v159; // r12
  HANDLE v160; // rax
  void *v161; // r12
  HANDLE v162; // rax
  HANDLE v163; // rax
  void *v164; // rsi
  HANDLE v165; // rax
  void *v166; // rsi
  HANDLE v167; // rax
  void *v168; // rsi
  HANDLE v169; // rax
  void *v170; // rsi
  HANDLE v171; // rax
  HANDLE v172; // rax
  const void **v173; // r12
  int v174; // r8d
  int v175; // edx
  unsigned int v176; // eax
  unsigned int v177; // ecx
  unsigned int v178; // eax
  unsigned int v179; // esi
  HANDLE v180; // rax
  _DWORD *v181; // rsi
  int v182; // r15d
  void *v183; // rcx
  void *v184; // rcx
  HANDLE v185; // rax
  unsigned int *v186; // rcx
  int v187; // esi
  unsigned int v188; // r12d
  unsigned int v189; // r10d
  int v190; // esi
  void *v191; // rax
  unsigned int *v192; // rcx
  unsigned int v193; // esi
  int v194; // r9d
  int v195; // r11d
  int v196; // r10d
  int v197; // r10d
  void *v198; // rax
  unsigned int v199; // r9d
  unsigned int v200; // ecx
  unsigned int v201; // esi
  HANDLE v202; // rax
  unsigned int *v203; // rax
  unsigned int *v204; // rsi
  signed int v205; // eax
  unsigned int v206; // edx
  FARPROC v207; // rax
  int v208; // eax
  int v209; // r15d
  SIZE_T v210; // r13
  unsigned int *v211; // rcx
  unsigned int *v212; // r9
  SIZE_T v213; // r15
  unsigned int *v214; // rcx
  unsigned int v215; // r9d
  unsigned int *v216; // r10
  unsigned int v217; // r8d
  SIZE_T v218; // r12
  unsigned int v219; // ecx
  HANDLE v220; // rax
  _QWORD *v221; // rsi
  HANDLE v222; // rax
  void *v223; // rax
  char *v224; // r13
  HANDLE v225; // rax
  void *v226; // rax
  void *v227; // r15
  HANDLE v228; // rax
  void *v229; // rax
  void *v230; // r12
  HANDLE v231; // rax
  void *v232; // r12
  HANDLE v233; // rax
  void *v234; // r12
  HANDLE v235; // rax
  HANDLE v236; // rax
  _QWORD *v237; // rsi
  void *v238; // r12
  HANDLE v239; // rax
  void *v240; // r12
  HANDLE v241; // rax
  void *v242; // r12
  HANDLE v243; // rax
  HANDLE v244; // rax
  DirectUI *v245; // rsi
  __int64 v246; // r15
  size_t v247; // r15
  HANDLE v248; // rax
  void *v249; // rax
  void *v250; // rdx
  DirectUI *v251; // r12
  unsigned __int8 *v252; // r10
  _BYTE *v253; // r11
  int v254; // r9d
  int v255; // r13d
  char v256; // r8
  int v257; // eax
  int v258; // ecx
  unsigned int v259; // r8d
  int v260; // eax
  char v261; // cl
  int v262; // r8d
  size_t v263; // r13
  _BYTE *v264; // r15
  int v265; // r12d
  unsigned __int8 *v266; // r14
  int v267; // ebx
  int v268; // r9d
  int v269; // r11d
  int v270; // r10d
  int v271; // eax
  unsigned int v272; // r11d
  unsigned int v273; // esi
  int v274; // r10d
  unsigned int v275; // r8d
  int v276; // esi
  unsigned int v277; // r8d
  int v278; // esi
  int v279; // r8d
  unsigned int v280; // esi
  int v281; // r8d
  int v282; // esi
  int v283; // r8d
  unsigned int v284; // esi
  int v285; // r8d
  int v286; // esi
  unsigned int v287; // r9d
  int v288; // esi
  int v289; // r9d
  int v290; // esi
  int v291; // r9d
  unsigned int v292; // r8d
  int v293; // r9d
  int v294; // r8d
  int v295; // r9d
  unsigned int v296; // r8d
  int v297; // r9d
  int v298; // eax
  int v299; // ecx
  int v300; // r9d
  int v301; // ecx
  size_t jj; // rax
  int v303; // r15d
  unsigned int v304; // r9d
  HANDLE v305; // rax
  int v306; // r9d
  int v307; // r15d
  SIZE_T v308; // r13
  unsigned int v309; // r9d
  __int64 v310; // r10
  void *v311; // rsi
  void *v312; // rax
  void *v313; // r9
  size_t v314; // r10
  unsigned __int64 v315; // rcx
  _DWORD *v316; // r9
  size_t v317; // r10
  unsigned int v318; // eax
  int v319; // r11d
  HANDLE v320; // rax
  void *v321; // rsi
  HANDLE v322; // rax
  _QWORD *v323; // r12
  void *v324; // rsi
  HANDLE v325; // rax
  void *v326; // rsi
  HANDLE v327; // rax
  void *v328; // rsi
  HANDLE v329; // rax
  HANDLE v330; // rax
  HANDLE v331; // rax
  HANDLE v332; // rax
  void *v333; // rsi
  HANDLE v334; // rax
  void *v335; // rsi
  HANDLE v336; // rax
  void *v337; // rsi
  HANDLE v338; // rax
  HANDLE v339; // rax
  HANDLE v340; // rax
  int v341; // r9d
  int *v342; // rax
  int v343; // r9d
  LPVOID v344; // rcx
  unsigned int v345; // r11d
  int v346; // r10d
  int v347; // r10d
  _QWORD *v348; // rax
  LPVOID v349; // rcx
  unsigned int v350; // r11d
  int v351; // r10d
  int v352; // r10d
  _DWORD *v353; // rax
  LPVOID v354; // rcx
  unsigned int v355; // r11d
  int v356; // r10d
  int v357; // r10d
  void *v358; // rax
  LPVOID v359; // rcx
  unsigned int v360; // r11d
  int v361; // r10d
  int v362; // r10d
  _DWORD *v363; // rax
  unsigned int *v364; // rcx
  unsigned int v365; // esi
  int v366; // r9d
  int v367; // r11d
  int v368; // r10d
  int v369; // r10d
  _DWORD *v370; // rax
  int v371; // ecx
  int *v372; // r10
  unsigned __int64 v373; // r10
  unsigned int v374; // r9d
  int v375; // r11d
  int v376; // esi
  _DWORD *v377; // r10
  void *v378; // rcx
  unsigned int v379; // r11d
  int *v380; // r10
  unsigned __int64 v381; // r10
  unsigned int v382; // r9d
  int v383; // r11d
  int v384; // esi
  unsigned int *v385; // r10
  const void *v386; // rdx
  void *v387; // rcx
  unsigned int v388; // r11d
  int *v389; // r10
  unsigned __int64 v390; // r10
  unsigned int v391; // r9d
  int v392; // r11d
  _DWORD *v393; // r10
  _QWORD *v394; // rax
  unsigned int v395; // ecx
  unsigned int v396; // r9d
  unsigned int v397; // r12d
  _QWORD *v398; // r13
  int v399; // esi
  void *v400; // r9
  unsigned int v401; // eax
  unsigned int v402; // esi
  HANDLE v403; // rax
  _DWORD *v404; // r15
  unsigned int v405; // r11d
  LPVOID v406; // rcx
  HANDLE v407; // rax
  int v408; // esi
  int v409; // esi
  unsigned __int64 v410; // r15
  _BYTE *v411; // rax
  unsigned __int8 *v412; // r9
  unsigned __int8 v413; // dl
  unsigned __int64 m; // rcx
  _BYTE *v415; // r12
  int v416; // r11d
  unsigned int v417; // esi
  unsigned int v418; // eax
  int v419; // r11d
  char v420; // r10
  int v421; // r8d
  int v422; // ecx
  unsigned int v423; // r11d
  int v424; // ecx
  char v425; // r8
  unsigned __int8 *v426; // rcx
  int v427; // edi
  int v428; // r13d
  int v429; // edx
  unsigned int v430; // r15d
  size_t v431; // r12
  int v432; // r10d
  int v433; // r9d
  int v434; // r11d
  int v435; // r8d
  int v436; // r11d
  int v437; // r8d
  int v438; // r11d
  unsigned int v439; // r8d
  int v440; // r11d
  int v441; // r8d
  int v442; // r11d
  int v443; // r8d
  int v444; // r11d
  int v445; // r8d
  unsigned int v446; // r11d
  unsigned int v447; // r8d
  int v448; // r11d
  int v449; // r8d
  int v450; // r11d
  int v451; // r8d
  int v452; // r11d
  int v453; // r8d
  int v454; // r11d
  int v455; // r8d
  unsigned int v456; // r11d
  int v457; // r8d
  _BYTE *v458; // rcx
  int v459; // eax
  int v460; // r8d
  void *v461; // rsi
  unsigned int v462; // r12d
  HANDLE v463; // rax
  _DWORD *v464; // rax
  _DWORD *v465; // r15
  HANDLE v466; // rax
  void *v467; // rax
  HANDLE v468; // rax
  _OWORD *v469; // rax
  HANDLE v470; // rax
  _QWORD *v471; // rax
  void *v472; // r12
  HANDLE v473; // rax
  void *v474; // r12
  HANDLE v475; // rax
  void *v476; // r12
  HANDLE v477; // rax
  HANDLE v478; // rax
  void *v479; // r15
  HANDLE v480; // rax
  void *v481; // r15
  HANDLE v482; // rax
  void *v483; // r15
  HANDLE v484; // rax
  void *v485; // r15
  HANDLE v486; // rax
  HANDLE v487; // rax
  const void **v488; // r15
  int v489; // esi
  unsigned int v490; // eax
  unsigned int v491; // esi
  HANDLE v492; // rax
  _DWORD *v493; // r12
  void *v494; // rcx
  void *v495; // rcx
  HANDLE v496; // rax
  int v497; // r15d
  int v498; // eax
  int v499; // ecx
  unsigned int v500; // eax
  int v501; // eax
  unsigned int v502; // r9d
  unsigned int *v503; // rcx
  unsigned int v504; // r12d
  int v505; // r10d
  int v506; // r10d
  void *v507; // rax
  unsigned int *v508; // rcx
  unsigned int v509; // r12d
  int v510; // r9d
  int v511; // r10d
  int v512; // r10d
  void *v513; // rax
  int v514; // r11d
  unsigned int v515; // eax
  unsigned int v516; // esi
  HANDLE v517; // rax
  unsigned int *v518; // rax
  unsigned int *v519; // r15
  signed int v520; // eax
  unsigned int v521; // edx
  FARPROC v522; // rax
  int v523; // eax
  int v524; // esi
  SIZE_T v525; // r13
  unsigned int *v526; // rcx
  unsigned int *v527; // r9
  SIZE_T v528; // rsi
  unsigned int *v529; // rcx
  unsigned int v530; // r9d
  unsigned int *v531; // r10
  unsigned int v532; // r8d
  SIZE_T v533; // r12
  unsigned int v534; // ecx
  HANDLE v535; // rax
  _QWORD *v536; // r15
  HANDLE v537; // rax
  void *v538; // rax
  char *v539; // r13
  HANDLE v540; // rax
  void *v541; // rax
  const void *v542; // rsi
  HANDLE v543; // rax
  void *v544; // rax
  void *v545; // r12
  HANDLE v546; // rax
  void *v547; // r12
  HANDLE v548; // rax
  void *v549; // r12
  HANDLE v550; // rax
  HANDLE v551; // rax
  _QWORD *v552; // r15
  void *v553; // r12
  HANDLE v554; // rax
  void *v555; // r12
  HANDLE v556; // rax
  void *v557; // r12
  HANDLE v558; // rax
  HANDLE v559; // rax
  DirectUI *v560; // r15
  unsigned __int8 *v561; // rsi
  __int64 v562; // r12
  unsigned __int64 v563; // r12
  DirectUI *v564; // rax
  void *v565; // rdx
  DirectUI *v566; // r13
  unsigned __int8 *v567; // r9
  DirectUI *v568; // r15
  int v569; // esi
  int v570; // r11d
  unsigned int v571; // r8d
  char v572; // r10
  int v573; // eax
  int v574; // ecx
  unsigned int v575; // esi
  int v576; // eax
  char v577; // cl
  int v578; // r13d
  _BYTE *v579; // r14
  size_t v580; // r15
  unsigned __int8 *v581; // rcx
  int v582; // ebx
  unsigned int v583; // r12d
  unsigned int v584; // r10d
  int v585; // r11d
  int v586; // r9d
  int v587; // eax
  int v588; // r9d
  int v589; // r8d
  int v590; // r11d
  unsigned int v591; // r8d
  int v592; // r11d
  int v593; // r8d
  unsigned int v594; // r11d
  int v595; // r8d
  int v596; // r11d
  int v597; // r8d
  unsigned int v598; // r11d
  int v599; // r8d
  int v600; // r11d
  unsigned int v601; // r8d
  int v602; // r11d
  int v603; // r8d
  int v604; // r11d
  int v605; // r8d
  int v606; // r11d
  int v607; // r8d
  int v608; // r11d
  int v609; // r8d
  unsigned int v610; // r11d
  int v611; // r8d
  int v612; // ecx
  int v613; // r11d
  unsigned __int64 n; // rax
  int v615; // esi
  unsigned int v616; // r9d
  HANDLE v617; // rax
  int v618; // esi
  int v619; // r11d
  int v620; // r9d
  unsigned int v621; // r11d
  SIZE_T v622; // r13
  int v623; // r11d
  int v624; // r9d
  unsigned int v625; // r9d
  __int64 v626; // r10
  const void *v627; // r15
  void *v628; // rax
  void *v629; // r9
  size_t v630; // r11
  int *v631; // r9
  size_t v632; // r11
  int v633; // eax
  unsigned __int64 v634; // r9
  unsigned int v635; // r10d
  HANDLE v636; // rax
  void *v637; // r15
  HANDLE v638; // rax
  _QWORD *v639; // r15
  void *v640; // r12
  HANDLE v641; // rax
  void *v642; // r12
  HANDLE v643; // rax
  void *v644; // r12
  HANDLE v645; // rax
  HANDLE v646; // rax
  void *v647; // r15
  HANDLE v648; // rax
  void *v649; // r15
  HANDLE v650; // rax
  void *v651; // r15
  HANDLE v652; // rax
  void *v653; // r15
  HANDLE v654; // rax
  void *v655; // r15
  HANDLE v656; // rax
  HANDLE v657; // rax
  void *v658; // r15
  HANDLE v659; // rax
  unsigned int *v660; // rsi
  int v661; // r9d
  unsigned int v662; // r10d
  __int64 v663; // r11
  int *v664; // rax
  int v665; // r9d
  int v666; // r9d
  _QWORD *v667; // rax
  void *v668; // rsi
  HANDLE v669; // rax
  void *v670; // rsi
  HANDLE v671; // rax
  HANDLE v672; // rax
  HANDLE v673; // rax
  SIZE_T v674; // rdx
  HLOCAL v675; // rax
  int v676; // ebx
  void *v677; // r13
  void *v678; // r12
  HANDLE v679; // rax
  void *v680; // rax
  void *v681; // rsi
  size_t v682; // r12
  HANDLE v683; // rax
  void *v684; // rax
  void *v685; // rsi
  unsigned int v686; // r13d
  int v687; // eax
  int v688; // r10d
  int v689; // eax
  int v690; // eax
  int v691; // r10d
  int v692; // eax
  int v693; // r11d
  int v694; // eax
  int v695; // r10d
  int v696; // eax
  int v697; // r11d
  int v698; // eax
  int v699; // r10d
  int v700; // eax
  size_t v701; // rdx
  int v702; // r11d
  int v703; // eax
  int v704; // r10d
  int v705; // eax
  int v706; // r11d
  int v707; // eax
  int v708; // r10d
  int v709; // eax
  int v710; // r11d
  int v711; // eax
  int v712; // r10d
  int v713; // eax
  int v714; // r11d
  unsigned int v715; // esi
  HANDLE v716; // rax
  LPVOID v717; // rax
  void *v718; // rsi
  HANDLE v719; // rax
  void *v720; // rsi
  HANDLE v721; // rax
  HANDLE v722; // rax
  HANDLE v723; // rax
  void *v724; // r13
  HANDLE v725; // rax
  void *v726; // rax
  void *v727; // rsi
  size_t v728; // r12
  HANDLE v729; // rax
  void *v730; // rax
  void *v731; // rsi
  unsigned int v732; // r13d
  unsigned int v733; // r11d
  int v734; // eax
  unsigned int v735; // r11d
  int v736; // r9d
  int v737; // eax
  unsigned int v738; // r11d
  int v739; // r9d
  int v740; // eax
  int v741; // r9d
  unsigned int v742; // esi
  HANDLE v743; // rax
  LPVOID v744; // rax
  unsigned int *v745; // r9
  unsigned int v746; // r11d
  _DWORD *v747; // rcx
  unsigned int v748; // r9d
  _DWORD *v749; // r9
  _DWORD *v750; // rcx
  unsigned int v751; // eax
  int v752; // eax
  int v753; // edx
  int *v754; // r9
  int v755; // eax
  unsigned __int64 v756; // r9
  unsigned int v757; // r10d
  int v758; // r11d
  _DWORD *v759; // r9
  void *v760; // rdx
  void *v761; // rcx
  int v762; // eax
  int v763; // edx
  int *v764; // r9
  int v765; // eax
  unsigned __int64 v766; // r9
  unsigned int v767; // r10d
  int v768; // r11d
  unsigned int *v769; // r9
  void *v770; // rdx
  void *v771; // rcx
  int v772; // eax
  size_t v773; // rdx
  int *v774; // r9
  int v775; // eax
  unsigned __int64 v776; // r9
  unsigned int v777; // r10d
  int v778; // r11d
  _DWORD *v779; // r9
  _QWORD *v780; // rax
  int v781; // eax
  int v782; // edx
  int v783; // esi
  int *v784; // r9
  int v785; // eax
  unsigned __int64 v786; // r9
  unsigned int v787; // r10d
  _DWORD *v788; // r9
  __int64 v789; // r11
  void *v790; // rcx
  int v791; // eax
  int v792; // edx
  int *v793; // r9
  int v794; // eax
  unsigned __int64 v795; // r9
  unsigned int v796; // r10d
  int v797; // r11d
  _DWORD *v798; // r9
  _DWORD *v799; // rcx
  int v800; // esi
  int v801; // eax
  int v802; // edx
  int *v803; // r9
  int v804; // eax
  unsigned __int64 v805; // r9
  unsigned int v806; // r10d
  int v807; // r11d
  _DWORD *v808; // r9
  _DWORD *v809; // rcx
  int v810; // eax
  unsigned int v811; // ecx
  int v812; // r10d
  int v813; // eax
  unsigned int v814; // r10d
  int v815; // r9d
  int v816; // eax
  int v817; // r9d
  int v818; // eax
  int v819; // r9d
  int v820; // eax
  int v821; // r9d
  int v822; // eax
  int v823; // r9d
  int v824; // eax
  unsigned __int8 *v825; // rsi
  unsigned int v826; // r12d
  SIZE_T *v827; // r13
  int v828; // r15d
  unsigned int v829; // eax
  unsigned int v830; // esi
  HANDLE v831; // rax
  _DWORD *v832; // rsi
  SIZE_T v833; // rcx
  HANDLE v834; // rax
  int v835; // r15d
  unsigned __int64 v836; // r15
  _BYTE *v837; // rax
  unsigned __int8 v838; // dl
  unsigned __int64 v839; // rcx
  _BYTE *v840; // r12
  int v841; // r11d
  unsigned __int8 *v842; // r9
  unsigned int v843; // esi
  unsigned int v844; // eax
  int v845; // r11d
  char v846; // r10
  int v847; // r8d
  int v848; // ecx
  unsigned int v849; // r11d
  int v850; // ecx
  char v851; // r8
  _BYTE *v852; // rdx
  size_t v853; // r12
  unsigned __int8 *v854; // rcx
  int v855; // edi
  int v856; // r13d
  int v857; // r14d
  int v858; // r10d
  int v859; // r9d
  int v860; // r11d
  int v861; // r8d
  int v862; // r11d
  int v863; // r8d
  int v864; // r11d
  unsigned int v865; // r8d
  int v866; // r11d
  int v867; // r8d
  int v868; // r11d
  int v869; // r8d
  int v870; // r11d
  int v871; // r8d
  unsigned int v872; // r11d
  unsigned int v873; // r8d
  int v874; // r11d
  int v875; // r8d
  int v876; // r11d
  int v877; // r8d
  int v878; // r11d
  int v879; // r8d
  int v880; // r11d
  int v881; // r8d
  unsigned int v882; // r11d
  int v883; // r8d
  void *v884; // r12
  unsigned int v885; // r15d
  HANDLE v886; // rax
  _DWORD *v887; // rax
  _DWORD *v888; // rsi
  HANDLE v889; // rax
  void *v890; // rax
  HANDLE v891; // rax
  _OWORD *v892; // rax
  HANDLE v893; // rax
  _QWORD *v894; // rax
  void *v895; // r12
  HANDLE v896; // rax
  void *v897; // r12
  HANDLE v898; // rax
  void *v899; // r12
  HANDLE v900; // rax
  HANDLE v901; // rax
  void *v902; // rsi
  HANDLE v903; // rax
  void *v904; // rsi
  HANDLE v905; // rax
  void *v906; // rsi
  HANDLE v907; // rax
  void *v908; // rsi
  HANDLE v909; // rax
  HANDLE v910; // rax
  const void **v911; // r12
  int v912; // r15d
  unsigned int v913; // eax
  unsigned int v914; // esi
  HANDLE v915; // rax
  _DWORD *v916; // rsi
  void *v917; // rcx
  void *v918; // rcx
  HANDLE v919; // rax
  int v920; // esi
  int v921; // eax
  int v922; // ecx
  unsigned int v923; // eax
  int v924; // eax
  unsigned int v925; // r9d
  unsigned int *v926; // rcx
  unsigned int v927; // r12d
  int v928; // r10d
  int v929; // r10d
  void *v930; // rax
  unsigned int *v931; // rcx
  unsigned int v932; // r12d
  int v933; // r9d
  int v934; // r10d
  int v935; // r10d
  void *v936; // rax
  int v937; // r11d
  unsigned int v938; // eax
  unsigned int v939; // esi
  HANDLE v940; // rax
  unsigned int *v941; // rax
  unsigned int *v942; // rsi
  signed int v943; // eax
  unsigned int v944; // edx
  FARPROC v945; // rax
  int v946; // eax
  int v947; // r15d
  SIZE_T v948; // r13
  unsigned int *v949; // rcx
  unsigned int *v950; // r9
  SIZE_T v951; // r15
  unsigned int *v952; // rcx
  unsigned int v953; // r9d
  unsigned int *v954; // r10
  unsigned int v955; // r8d
  SIZE_T v956; // r12
  unsigned int v957; // ecx
  HANDLE v958; // rax
  _QWORD *v959; // rsi
  HANDLE v960; // rax
  void *v961; // rax
  char *v962; // r13
  HANDLE v963; // rax
  void *v964; // rax
  void *v965; // r15
  HANDLE v966; // rax
  void *v967; // rax
  void *v968; // r12
  HANDLE v969; // rax
  void *v970; // r12
  HANDLE v971; // rax
  void *v972; // r12
  HANDLE v973; // rax
  HANDLE v974; // rax
  _QWORD *v975; // rsi
  void *v976; // r12
  HANDLE v977; // rax
  void *v978; // r12
  HANDLE v979; // rax
  void *v980; // r12
  HANDLE v981; // rax
  HANDLE v982; // rax
  DirectUI *v983; // rsi
  __int64 v984; // r15
  size_t v985; // r15
  void *v986; // rax
  void *v987; // rdx
  DirectUI *v988; // r12
  unsigned __int8 *v989; // r10
  _BYTE *v990; // r11
  int v991; // r9d
  int v992; // r13d
  char v993; // r8
  int v994; // eax
  int v995; // ecx
  unsigned int v996; // r8d
  int v997; // eax
  char v998; // cl
  int v999; // r8d
  size_t v1000; // r13
  int v1001; // r12d
  _BYTE *v1002; // r15
  int v1003; // ebx
  unsigned __int8 *v1004; // r14
  int v1005; // r11d
  int v1006; // r10d
  int v1007; // eax
  unsigned int v1008; // r11d
  unsigned int v1009; // esi
  int v1010; // r10d
  unsigned int v1011; // r9d
  int v1012; // esi
  unsigned int v1013; // r9d
  int v1014; // esi
  int v1015; // r9d
  unsigned int v1016; // esi
  int v1017; // r9d
  int v1018; // esi
  int v1019; // r9d
  unsigned int v1020; // esi
  int v1021; // r9d
  int v1022; // esi
  unsigned int v1023; // r9d
  int v1024; // esi
  int v1025; // r9d
  int v1026; // esi
  int v1027; // r9d
  unsigned int v1028; // r8d
  int v1029; // r9d
  int v1030; // r8d
  int v1031; // r9d
  unsigned int v1032; // r8d
  int v1033; // r9d
  int v1034; // eax
  int v1035; // ecx
  int v1036; // r9d
  int v1037; // ecx
  size_t k; // rax
  int v1039; // r15d
  unsigned int v1040; // r9d
  HANDLE v1041; // rax
  int v1042; // r11d
  int v1043; // r15d
  int v1044; // r9d
  unsigned int v1045; // r11d
  SIZE_T v1046; // r13
  int v1047; // r11d
  int v1048; // r9d
  unsigned int v1049; // r9d
  __int64 v1050; // r10
  const void *v1051; // rsi
  void *v1052; // rax
  void *v1053; // r9
  size_t v1054; // r11
  int *v1055; // r9
  size_t v1056; // r11
  int v1057; // eax
  unsigned __int64 v1058; // r9
  unsigned int v1059; // r10d
  HANDLE v1060; // rax
  void *v1061; // r12
  HANDLE v1062; // rax
  _QWORD *v1063; // r12
  void *v1064; // rsi
  HANDLE v1065; // rax
  void *v1066; // rsi
  HANDLE v1067; // rax
  void *v1068; // rsi
  HANDLE v1069; // rax
  HANDLE v1070; // rax
  void *v1071; // rsi
  HANDLE v1072; // rax
  void *v1073; // rsi
  HANDLE v1074; // rax
  void *v1075; // rsi
  HANDLE v1076; // rax
  void *v1077; // rsi
  HANDLE v1078; // rax
  void *v1079; // rsi
  HANDLE v1080; // rax
  HANDLE v1081; // rax
  void *v1082; // rsi
  HANDLE v1083; // rax
  int v1084; // r9d
  int *v1085; // rax
  int v1086; // r9d
  LPVOID v1087; // rcx
  unsigned int v1088; // r11d
  int v1089; // r10d
  int v1090; // r10d
  _QWORD *v1091; // rax
  LPVOID v1092; // rcx
  unsigned int v1093; // r11d
  int v1094; // r10d
  int v1095; // r10d
  _DWORD *v1096; // rax
  LPVOID v1097; // rcx
  unsigned int v1098; // r11d
  int v1099; // r10d
  int v1100; // r11d
  void *v1101; // rsi
  unsigned int *v1102; // rcx
  unsigned int v1103; // r12d
  int v1104; // r10d
  int v1105; // r10d
  unsigned int *v1106; // rax
  unsigned int v1107; // r12d
  unsigned int *v1108; // rcx
  unsigned int v1109; // r13d
  int v1110; // r9d
  unsigned int v1111; // r11d
  int v1112; // r10d
  int v1113; // r10d
  _DWORD *v1114; // rax
  int v1115; // ecx
  int *v1116; // r10
  unsigned __int64 v1117; // r10
  unsigned int v1118; // r9d
  int v1119; // r11d
  int v1120; // esi
  _DWORD *v1121; // r10
  const void *v1122; // rdx
  void *v1123; // rcx
  unsigned int v1124; // r11d
  int *v1125; // r10
  unsigned __int64 v1126; // r10
  unsigned int v1127; // r9d
  int v1128; // r11d
  int v1129; // esi
  unsigned int *v1130; // r10
  void *v1131; // rdx
  void *v1132; // rcx
  unsigned int v1133; // r11d
  int *v1134; // r10
  unsigned __int64 v1135; // r10
  unsigned int v1136; // r9d
  int v1137; // r11d
  _DWORD *v1138; // r10
  _QWORD *v1139; // rax
  unsigned int v1140; // ecx
  unsigned int v1141; // r9d
  SIZE_T *v1142; // r13
  int v1143; // esi
  unsigned int v1144; // r9d
  void *v1145; // r10
  unsigned int v1146; // eax
  unsigned int v1147; // esi
  HANDLE v1148; // rax
  _DWORD *v1149; // r12
  unsigned int v1150; // r11d
  SIZE_T v1151; // rcx
  HANDLE v1152; // rax
  int v1153; // esi
  _QWORD *v1154; // r12
  int v1155; // esi
  unsigned __int64 v1156; // rsi
  void *v1157; // rax
  unsigned __int8 *v1158; // r9
  unsigned __int8 v1159; // dl
  unsigned __int64 v1160; // rcx
  _BYTE *v1161; // rcx
  int v1162; // r11d
  unsigned int v1163; // r10d
  unsigned int v1164; // eax
  int v1165; // r11d
  char v1166; // r10
  int v1167; // edi
  int v1168; // ebx
  int v1169; // r8d
  unsigned int v1170; // r11d
  int v1171; // r8d
  char v1172; // bl
  size_t v1173; // rdi
  _BYTE *v1174; // rdx
  int v1175; // r13d
  unsigned __int8 *v1176; // r15
  int v1177; // r12d
  int v1178; // r14d
  int v1179; // r9d
  int v1180; // r8d
  int v1181; // eax
  int v1182; // r9d
  int v1183; // r8d
  int v1184; // r11d
  int v1185; // r10d
  int v1186; // r11d
  int v1187; // r10d
  int v1188; // r11d
  unsigned int v1189; // r10d
  int v1190; // r11d
  int v1191; // r10d
  int v1192; // r11d
  int v1193; // r10d
  int v1194; // r11d
  int v1195; // r10d
  unsigned int v1196; // r11d
  unsigned int v1197; // r10d
  int v1198; // r11d
  int v1199; // r10d
  int v1200; // r11d
  int v1201; // r10d
  int v1202; // r11d
  int v1203; // r10d
  int v1204; // r11d
  int v1205; // r10d
  unsigned int v1206; // r11d
  int v1207; // r10d
  unsigned int v1208; // eax
  int v1209; // r10d
  void *v1210; // rcx
  unsigned int v1211; // esi
  HANDLE v1212; // rax
  _DWORD *v1213; // rax
  _DWORD *v1214; // rbx
  HANDLE v1215; // rax
  void *v1216; // rax
  HANDLE v1217; // rax
  _OWORD *v1218; // rax
  HANDLE v1219; // rax
  _QWORD *v1220; // rax
  HANDLE v1221; // rax
  HANDLE v1222; // rax
  HANDLE v1223; // rax
  HANDLE v1224; // rax
  void *v1225; // rbx
  HANDLE v1226; // rax
  void *v1227; // rbx
  HANDLE v1228; // rax
  void *v1229; // rbx
  HANDLE v1230; // rax
  void *v1231; // rbx
  HANDLE v1232; // rax
  HANDLE v1233; // rax
  const void **v1234; // r12
  int v1235; // esi
  int v1236; // r9d
  int v1237; // r9d
  unsigned int v1238; // eax
  unsigned int v1239; // ebx
  HANDLE v1240; // rax
  _DWORD *v1241; // rbx
  void *v1242; // rcx
  void *v1243; // rcx
  HANDLE v1244; // rax
  int v1245; // eax
  int v1246; // ecx
  unsigned int v1247; // eax
  int v1248; // eax
  unsigned int v1249; // r9d
  unsigned int *v1250; // rcx
  int v1251; // ebx
  unsigned int v1252; // r12d
  int v1253; // ebx
  void *v1254; // rax
  unsigned int *v1255; // rcx
  int v1256; // ebx
  unsigned int v1257; // r12d
  int v1258; // r9d
  int v1259; // ebx
  void *v1260; // rax
  int v1261; // ecx
  int v1262; // r10d
  int v1263; // r11d
  unsigned int v1264; // eax
  unsigned int v1265; // ebx
  HANDLE v1266; // rax
  unsigned int *v1267; // rax
  unsigned int *v1268; // rbx
  signed int LastError; // eax
  unsigned int v1270; // edx
  FARPROC ProcAddress; // rax
  int v1272; // eax
  int v1273; // esi
  SIZE_T v1274; // rcx
  unsigned int *v1275; // r8
  unsigned int *v1276; // r10
  SIZE_T v1277; // rsi
  unsigned int *v1278; // r8
  unsigned int v1279; // r10d
  unsigned int *v1280; // r11
  unsigned int v1281; // r9d
  SIZE_T v1282; // r12
  unsigned int v1283; // r8d
  HANDLE v1284; // rax
  _QWORD *v1285; // rax
  _QWORD *v1286; // rbx
  char *v1287; // r13
  HANDLE v1288; // rax
  void *v1289; // rax
  const void *v1290; // r13
  HANDLE v1291; // rax
  void *v1292; // rax
  const void *v1293; // rsi
  HANDLE v1294; // rax
  void *v1295; // rax
  void *v1296; // r12
  HANDLE v1297; // rax
  void *v1298; // r12
  HANDLE v1299; // rax
  void *v1300; // r12
  HANDLE v1301; // rax
  HANDLE v1302; // rax
  _QWORD *v1303; // rbx
  void *v1304; // r12
  HANDLE v1305; // rax
  void *v1306; // r12
  HANDLE v1307; // rax
  void *v1308; // r12
  HANDLE v1309; // rax
  HANDLE v1310; // rax
  DirectUI *v1311; // rbx
  __int64 v1312; // rsi
  size_t v1313; // rsi
  void *v1314; // rax
  void *v1315; // rdx
  DirectUI *v1316; // r12
  unsigned __int8 *v1317; // r9
  _BYTE *v1318; // r10
  int v1319; // r11d
  unsigned int v1320; // r8d
  char v1321; // di
  int v1322; // eax
  int v1323; // ecx
  int v1324; // eax
  unsigned int v1325; // ebx
  char v1326; // cl
  int v1327; // esi
  _BYTE *v1328; // r13
  unsigned __int8 *v1329; // r15
  SIZE_T v1330; // r12
  unsigned int v1331; // r14d
  int v1332; // r10d
  int v1333; // r9d
  int v1334; // eax
  unsigned int v1335; // r10d
  int v1336; // r11d
  int v1337; // r9d
  unsigned int v1338; // r8d
  int v1339; // r11d
  unsigned int v1340; // r8d
  int v1341; // r11d
  int v1342; // r8d
  unsigned int v1343; // r11d
  int v1344; // r8d
  int v1345; // r11d
  int v1346; // r8d
  unsigned int v1347; // r11d
  int v1348; // r8d
  int v1349; // r11d
  unsigned int v1350; // r8d
  int v1351; // r11d
  int v1352; // r8d
  int v1353; // r11d
  int v1354; // r8d
  int v1355; // r11d
  int v1356; // r8d
  int v1357; // r11d
  int v1358; // r8d
  unsigned int v1359; // r11d
  int v1360; // r8d
  int v1361; // ecx
  size_t j; // rax
  int v1363; // edi
  unsigned int v1364; // r9d
  HANDLE v1365; // rax
  int v1366; // esi
  int v1367; // r9d
  SIZE_T v1368; // r12
  int v1369; // r11d
  int v1370; // r9d
  unsigned int v1371; // r9d
  __int64 v1372; // r10
  const void *v1373; // rbx
  void *v1374; // rax
  size_t v1375; // r9
  size_t v1376; // r11
  int *v1377; // r9
  SIZE_T v1378; // r11
  int v1379; // eax
  unsigned __int64 v1380; // r9
  unsigned int v1381; // r10d
  HANDLE v1382; // rax
  void *v1383; // rbx
  HANDLE v1384; // rax
  _QWORD *v1385; // r12
  void *v1386; // rbx
  HANDLE v1387; // rax
  void *v1388; // rbx
  HANDLE v1389; // rax
  void *v1390; // rbx
  HANDLE v1391; // rax
  HANDLE v1392; // rax
  void *v1393; // rbx
  HANDLE v1394; // rax
  void *v1395; // rbx
  HANDLE v1396; // rax
  void *v1397; // rbx
  HANDLE v1398; // rax
  void *v1399; // rbx
  HANDLE v1400; // rax
  void *v1401; // rbx
  HANDLE v1402; // rax
  HANDLE v1403; // rax
  void *v1404; // rbx
  HANDLE v1405; // rax
  unsigned int *v1406; // rbx
  unsigned int v1407; // r9d
  int v1408; // r10d
  __int64 v1409; // r11
  int *v1410; // rax
  int v1411; // r9d
  int v1412; // r9d
  _QWORD *v1413; // rax
  void *v1414; // rbx
  HANDLE v1415; // rax
  void *v1416; // rbx
  HANDLE v1417; // rax
  HANDLE v1418; // rax
  HANDLE v1419; // rax
  int v1420; // eax
  int v1421; // ebx
  int v1422; // ebx
  int v1423; // eax
  SIZE_T dwBytes; // [rsp+38h] [rbp-D0h] BYREF
  SIZE_T v1426; // [rsp+40h] [rbp-C8h]
  LPVOID v1427; // [rsp+48h] [rbp-C0h]
  __int64 v1428; // [rsp+50h] [rbp-B8h]
  LPVOID v1429; // [rsp+58h] [rbp-B0h]
  unsigned int v1430; // [rsp+60h] [rbp-A8h] BYREF
  int v1431; // [rsp+64h] [rbp-A4h] BYREF
  size_t v1432; // [rsp+68h] [rbp-A0h] BYREF
  size_t v1433; // [rsp+70h] [rbp-98h] BYREF
  __int64 v1434; // [rsp+78h] [rbp-90h]
  SIZE_T v1435; // [rsp+80h] [rbp-88h] BYREF
  unsigned int v1436; // [rsp+88h] [rbp-80h]
  int v1437[3]; // [rsp+8Ch] [rbp-7Ch] BYREF
  size_t v1438; // [rsp+98h] [rbp-70h]
  LPVOID lpMem; // [rsp+A0h] [rbp-68h]
  int v1440; // [rsp+A8h] [rbp-60h]
  int v1441; // [rsp+ACh] [rbp-5Ch]
  int v1442; // [rsp+B0h] [rbp-58h]
  int v1443; // [rsp+B4h] [rbp-54h]
  size_t v1444; // [rsp+B8h] [rbp-50h] BYREF
  int v1445; // [rsp+C0h] [rbp-48h]
  int v1446; // [rsp+C4h] [rbp-44h]
  unsigned int v1447; // [rsp+C8h] [rbp-40h]
  int v1448; // [rsp+CCh] [rbp-3Ch]
  LPVOID v1449; // [rsp+D0h] [rbp-38h] BYREF
  int v1450; // [rsp+D8h] [rbp-30h]
  int v1451; // [rsp+DCh] [rbp-2Ch]
  int v1452; // [rsp+E0h] [rbp-28h]
  int v1453; // [rsp+E4h] [rbp-24h]
  unsigned int v1454; // [rsp+E8h] [rbp-20h]
  unsigned int v1455; // [rsp+ECh] [rbp-1Ch]
  unsigned int v1456; // [rsp+F0h] [rbp-18h]
  unsigned int v1457; // [rsp+F4h] [rbp-14h]
  void *v1458; // [rsp+F8h] [rbp-10h] BYREF
  void *v1459; // [rsp+100h] [rbp-8h] BYREF
  size_t pcchLength; // [rsp+108h] [rbp+0h] BYREF
  unsigned int v1461; // [rsp+110h] [rbp+8h] BYREF
  unsigned int v1462; // [rsp+118h] [rbp+10h]
  int v1463[3]; // [rsp+11Ch] [rbp+14h] BYREF
  unsigned int v1464; // [rsp+128h] [rbp+20h]
  int v1465[3]; // [rsp+12Ch] [rbp+24h] BYREF
  SIZE_T v1466; // [rsp+138h] [rbp+30h] BYREF
  void *v1467; // [rsp+140h] [rbp+38h] BYREF
  void *v1468; // [rsp+148h] [rbp+40h] BYREF
  LPVOID v1469; // [rsp+150h] [rbp+48h]
  LPVOID v1470; // [rsp+158h] [rbp+50h]
  unsigned int v1471; // [rsp+160h] [rbp+58h]
  unsigned int v1472; // [rsp+164h] [rbp+5Ch]
  unsigned int v1473; // [rsp+168h] [rbp+60h]
  unsigned int v1474; // [rsp+16Ch] [rbp+64h]
  int v1475; // [rsp+170h] [rbp+68h]
  unsigned int v1476; // [rsp+174h] [rbp+6Ch] BYREF
  int v1477; // [rsp+178h] [rbp+70h]
  unsigned int v1478; // [rsp+17Ch] [rbp+74h] BYREF
  int v1479; // [rsp+180h] [rbp+78h]
  unsigned int v1480; // [rsp+184h] [rbp+7Ch] BYREF
  int v1481; // [rsp+188h] [rbp+80h]
  SIZE_T uBytes; // [rsp+18Ch] [rbp+84h]
  unsigned __int64 v1483; // [rsp+198h] [rbp+90h]
  LPVOID v1484; // [rsp+1A0h] [rbp+98h]
  unsigned __int64 v1485; // [rsp+1A8h] [rbp+A0h]
  LPVOID v1486; // [rsp+1B0h] [rbp+A8h]
  int v1487; // [rsp+1B8h] [rbp+B0h]
  int v1488; // [rsp+1BCh] [rbp+B4h]
  LPVOID v1489; // [rsp+1C0h] [rbp+B8h] BYREF
  unsigned int v1490; // [rsp+1C8h] [rbp+C0h] BYREF
  unsigned int v1491; // [rsp+1CCh] [rbp+C4h]
  unsigned int v1492; // [rsp+1D0h] [rbp+C8h]
  unsigned int v1493; // [rsp+1D4h] [rbp+CCh]
  unsigned int v1494; // [rsp+1D8h] [rbp+D0h] BYREF
  unsigned int v1495; // [rsp+1DCh] [rbp+D4h]
  int v1496; // [rsp+1E0h] [rbp+D8h]
  unsigned int v1497; // [rsp+1E4h] [rbp+DCh]
  int v1498; // [rsp+1E8h] [rbp+E0h]
  int v1499; // [rsp+1ECh] [rbp+E4h]
  unsigned int v1500; // [rsp+1F0h] [rbp+E8h]
  int v1501; // [rsp+1F8h] [rbp+F0h]
  int v1502; // [rsp+1FCh] [rbp+F4h]
  unsigned int v1503; // [rsp+200h] [rbp+F8h]
  unsigned int v1504; // [rsp+204h] [rbp+FCh] BYREF
  int v1505; // [rsp+208h] [rbp+100h]
  unsigned int v1506; // [rsp+20Ch] [rbp+104h]
  unsigned int v1507; // [rsp+210h] [rbp+108h]
  unsigned int v1508; // [rsp+214h] [rbp+10Ch]
  unsigned int v1509; // [rsp+218h] [rbp+110h]
  unsigned int v1510; // [rsp+21Ch] [rbp+114h]
  DirectUI *v1511; // [rsp+220h] [rbp+118h]
  DirectUI *v1512; // [rsp+228h] [rbp+120h]
  DirectUI *v1513; // [rsp+230h] [rbp+128h]
  DirectUI *v1514; // [rsp+238h] [rbp+130h]
  unsigned int v1515; // [rsp+240h] [rbp+138h]
  unsigned int v1516; // [rsp+244h] [rbp+13Ch]
  int v1517; // [rsp+248h] [rbp+140h]
  unsigned int v1518; // [rsp+24Ch] [rbp+144h]
  int v1519; // [rsp+250h] [rbp+148h]
  int v1520; // [rsp+254h] [rbp+14Ch]
  unsigned int v1521; // [rsp+258h] [rbp+150h]
  unsigned int v1522; // [rsp+25Ch] [rbp+154h] BYREF
  unsigned __int64 v1523; // [rsp+260h] [rbp+158h]
  LPVOID v1524; // [rsp+268h] [rbp+160h]
  unsigned int v1525; // [rsp+270h] [rbp+168h]
  unsigned int v1526; // [rsp+274h] [rbp+16Ch] BYREF
  unsigned int v1527; // [rsp+278h] [rbp+170h]
  unsigned int v1528; // [rsp+27Ch] [rbp+174h] BYREF
  int v1529; // [rsp+280h] [rbp+178h]
  unsigned __int64 v1530; // [rsp+288h] [rbp+180h]
  LPVOID v1531; // [rsp+290h] [rbp+188h]
  LPVOID v1532; // [rsp+298h] [rbp+190h]
  void *v1533; // [rsp+2A0h] [rbp+198h] BYREF
  LPVOID v1534; // [rsp+2A8h] [rbp+1A0h]
  LPVOID v1535; // [rsp+2B0h] [rbp+1A8h]
  LPVOID v1536; // [rsp+2B8h] [rbp+1B0h]
  unsigned int v1537; // [rsp+2C0h] [rbp+1B8h]
  int v1538; // [rsp+2C4h] [rbp+1BCh]
  int v1539; // [rsp+2C8h] [rbp+1C0h]
  int v1540; // [rsp+2CCh] [rbp+1C4h]
  int v1541; // [rsp+2D0h] [rbp+1C8h]
  int v1542; // [rsp+2D4h] [rbp+1CCh]
  unsigned int v1543; // [rsp+2D8h] [rbp+1D0h]
  int v1544; // [rsp+2DCh] [rbp+1D4h]
  int v1545; // [rsp+2E0h] [rbp+1D8h]
  int v1546; // [rsp+2E8h] [rbp+1E0h]
  unsigned int v1547; // [rsp+2F0h] [rbp+1E8h]
  unsigned int v1548; // [rsp+2F4h] [rbp+1ECh]
  unsigned int v1549; // [rsp+2F8h] [rbp+1F0h]
  unsigned int v1550; // [rsp+2FCh] [rbp+1F4h]
  int v1551; // [rsp+300h] [rbp+1F8h]
  int v1552; // [rsp+304h] [rbp+1FCh]
  unsigned int v1553; // [rsp+308h] [rbp+200h]
  int v1554; // [rsp+30Ch] [rbp+204h]
  unsigned int v1555; // [rsp+310h] [rbp+208h]
  int v1556; // [rsp+314h] [rbp+20Ch]
  int v1557; // [rsp+318h] [rbp+210h]
  int v1558; // [rsp+320h] [rbp+218h]
  int v1559; // [rsp+328h] [rbp+220h]
  int v1560; // [rsp+32Ch] [rbp+224h]
  int v1561; // [rsp+330h] [rbp+228h]
  int v1562; // [rsp+334h] [rbp+22Ch]
  int v1563; // [rsp+338h] [rbp+230h]
  int v1564; // [rsp+33Ch] [rbp+234h]
  int v1565; // [rsp+340h] [rbp+238h]
  int v1566; // [rsp+344h] [rbp+23Ch]
  int v1567; // [rsp+348h] [rbp+240h]
  int v1568; // [rsp+34Ch] [rbp+244h]
  int v1569; // [rsp+350h] [rbp+248h]
  int v1570; // [rsp+358h] [rbp+250h]
  LPVOID v1571; // [rsp+360h] [rbp+258h]
  unsigned int v1572; // [rsp+368h] [rbp+260h]
  unsigned __int64 v1573; // [rsp+370h] [rbp+268h]
  LPVOID v1574; // [rsp+378h] [rbp+270h]
  unsigned int v1575; // [rsp+380h] [rbp+278h]
  LPVOID v1576; // [rsp+388h] [rbp+280h]
  LPVOID v1577; // [rsp+390h] [rbp+288h]
  unsigned int v1578; // [rsp+398h] [rbp+290h]
  unsigned int v1579; // [rsp+39Ch] [rbp+294h]
  int v1580; // [rsp+3A0h] [rbp+298h]
  int v1581; // [rsp+3A4h] [rbp+29Ch]
  unsigned int v1582; // [rsp+3A8h] [rbp+2A0h]
  int v1583; // [rsp+3ACh] [rbp+2A4h]
  int v1584; // [rsp+3B0h] [rbp+2A8h]
  int v1585; // [rsp+3B8h] [rbp+2B0h]
  int v1586; // [rsp+3C0h] [rbp+2B8h]
  int v1587; // [rsp+3C4h] [rbp+2BCh]
  int v1588; // [rsp+3C8h] [rbp+2C0h]
  int v1589; // [rsp+3CCh] [rbp+2C4h]
  size_t v1590; // [rsp+3D0h] [rbp+2C8h]
  unsigned __int64 v1591; // [rsp+3D8h] [rbp+2D0h]
  size_t v1592; // [rsp+3E0h] [rbp+2D8h]
  size_t v1593; // [rsp+3E8h] [rbp+2E0h]
  unsigned __int64 v1594; // [rsp+3F0h] [rbp+2E8h]
  size_t v1595; // [rsp+3F8h] [rbp+2F0h]
  unsigned __int64 v1596; // [rsp+400h] [rbp+2F8h]
  int *v1597; // [rsp+408h] [rbp+300h]
  size_t Size; // [rsp+410h] [rbp+308h]
  size_t v1599; // [rsp+418h] [rbp+310h]
  unsigned __int64 v1600; // [rsp+420h] [rbp+318h]
  size_t v1601; // [rsp+428h] [rbp+320h]
  size_t v1602; // [rsp+430h] [rbp+328h]
  size_t v1603; // [rsp+438h] [rbp+330h]
  unsigned __int64 v1604; // [rsp+440h] [rbp+338h]
  unsigned __int64 v1605; // [rsp+448h] [rbp+340h]
  size_t v1606; // [rsp+450h] [rbp+348h]
  size_t v1607; // [rsp+458h] [rbp+350h]
  unsigned __int64 v1608; // [rsp+460h] [rbp+358h]
  int v1609; // [rsp+468h] [rbp+360h]
  int v1610; // [rsp+46Ch] [rbp+364h]
  int v1611; // [rsp+470h] [rbp+368h]
  int v1612; // [rsp+474h] [rbp+36Ch]
  int v1613; // [rsp+478h] [rbp+370h]
  void *Src; // [rsp+480h] [rbp+378h]
  void *v1615; // [rsp+488h] [rbp+380h]
  size_t v1616; // [rsp+490h] [rbp+388h]
  __int64 *v1617; // [rsp+498h] [rbp+390h]
  __int64 v1618; // [rsp+4A0h] [rbp+398h]
  _OWORD *v1619; // [rsp+4A8h] [rbp+3A0h]
  __int64 v1620; // [rsp+4B0h] [rbp+3A8h]
  void *v1621; // [rsp+4B8h] [rbp+3B0h]
  void *v1622; // [rsp+4C0h] [rbp+3B8h]
  HMODULE phModule; // [rsp+4C8h] [rbp+3C0h] BYREF
  int *v1624; // [rsp+4D0h] [rbp+3C8h]
  _QWORD *v1625; // [rsp+4D8h] [rbp+3D0h]
  _DWORD *v1626; // [rsp+4E0h] [rbp+3D8h]
  _DWORD *v1627; // [rsp+4E8h] [rbp+3E0h]
  _DWORD *v1628; // [rsp+4F0h] [rbp+3E8h]
  __int64 v1629; // [rsp+4F8h] [rbp+3F0h]
  void *v1630; // [rsp+500h] [rbp+3F8h]
  void *v1631; // [rsp+508h] [rbp+400h]
  unsigned __int64 v1632; // [rsp+510h] [rbp+408h]
  unsigned __int64 v1633; // [rsp+518h] [rbp+410h]
  int v1634; // [rsp+520h] [rbp+418h]
  int v1635; // [rsp+524h] [rbp+41Ch]
  char *v1636; // [rsp+528h] [rbp+420h]
  __int64 *v1637; // [rsp+530h] [rbp+428h]
  __int64 v1638; // [rsp+538h] [rbp+430h]
  _OWORD *v1639; // [rsp+540h] [rbp+438h]
  __int64 v1640; // [rsp+548h] [rbp+440h]
  void *v1641; // [rsp+550h] [rbp+448h]
  void *v1642; // [rsp+558h] [rbp+450h]
  HMODULE hModule; // [rsp+560h] [rbp+458h] BYREF
  void *v1644; // [rsp+568h] [rbp+460h]
  void *v1645; // [rsp+570h] [rbp+468h]
  unsigned __int64 v1646; // [rsp+578h] [rbp+470h]
  SIZE_T v1647; // [rsp+580h] [rbp+478h]
  __int64 *v1648; // [rsp+588h] [rbp+480h]
  __int64 v1649; // [rsp+590h] [rbp+488h]
  _OWORD *v1650; // [rsp+598h] [rbp+490h]
  __int64 v1651; // [rsp+5A0h] [rbp+498h]
  void *v1652; // [rsp+5A8h] [rbp+4A0h]
  void *v1653; // [rsp+5B0h] [rbp+4A8h]
  HMODULE v1654; // [rsp+5B8h] [rbp+4B0h] BYREF
  int *v1655; // [rsp+5C0h] [rbp+4B8h]
  _QWORD *v1656; // [rsp+5C8h] [rbp+4C0h]
  _DWORD *v1657; // [rsp+5D0h] [rbp+4C8h]
  void *v1658; // [rsp+5D8h] [rbp+4D0h]
  unsigned int *v1659; // [rsp+5E0h] [rbp+4D8h]
  _DWORD *v1660; // [rsp+5E8h] [rbp+4E0h]
  __int64 v1661; // [rsp+5F0h] [rbp+4E8h]
  void *v1662; // [rsp+5F8h] [rbp+4F0h]
  void *v1663; // [rsp+600h] [rbp+4F8h]
  unsigned __int64 v1664; // [rsp+608h] [rbp+500h]
  unsigned __int64 v1665; // [rsp+610h] [rbp+508h]
  SIZE_T v1666; // [rsp+618h] [rbp+510h]
  __int64 *v1667; // [rsp+620h] [rbp+518h]
  __int64 v1668; // [rsp+628h] [rbp+520h]
  _OWORD *v1669; // [rsp+630h] [rbp+528h]
  __int64 v1670; // [rsp+638h] [rbp+530h]
  void *v1671; // [rsp+640h] [rbp+538h]
  void *v1672; // [rsp+648h] [rbp+540h]
  HMODULE v1673; // [rsp+650h] [rbp+548h] BYREF
  int v1674; // [rsp+658h] [rbp+550h]
  int v1675; // [rsp+65Ch] [rbp+554h]
  int v1676; // [rsp+660h] [rbp+558h]
  int v1677; // [rsp+664h] [rbp+55Ch]
  int v1678; // [rsp+668h] [rbp+560h]
  _QWORD v1679[2]; // [rsp+670h] [rbp+568h] BYREF
  int v1680; // [rsp+680h] [rbp+578h]
  unsigned int v1681; // [rsp+684h] [rbp+57Ch]
  int v1682; // [rsp+688h] [rbp+580h]
  _QWORD v1683[2]; // [rsp+690h] [rbp+588h] BYREF
  int v1684; // [rsp+6A0h] [rbp+598h]
  unsigned __int64 v1685; // [rsp+6A4h] [rbp+59Ch]
  _QWORD v1686[2]; // [rsp+6B0h] [rbp+5A8h] BYREF
  int v1687; // [rsp+6C0h] [rbp+5B8h]
  unsigned __int64 v1688; // [rsp+6C4h] [rbp+5BCh]
  _QWORD v1689[2]; // [rsp+6D0h] [rbp+5C8h] BYREF
  unsigned int v1690; // [rsp+6E0h] [rbp+5D8h]
  unsigned __int64 v1691; // [rsp+6E4h] [rbp+5DCh]
  _QWORD *v1692; // [rsp+6F0h] [rbp+5E8h]
  __int64 v1693; // [rsp+6F8h] [rbp+5F0h]
  void *v1694; // [rsp+700h] [rbp+5F8h]
  int *v1695; // [rsp+708h] [rbp+600h]
  _QWORD *v1696; // [rsp+710h] [rbp+608h]
  __int64 v1697; // [rsp+718h] [rbp+610h]
  int *v1698; // [rsp+720h] [rbp+618h]
  HLOCAL hMem; // [rsp+728h] [rbp+620h]
  void *i; // [rsp+730h] [rbp+628h] BYREF
  LONG_PTR lParam; // [rsp+738h] [rbp+630h] BYREF

  v2 = 0;
  v1597 = a2;
  v3 = a2;
  if ( a2 )
  {
    v4 = dword_180680E88;
    if ( dword_180680E88 )
    {
LABEL_1938:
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
    v1533 = 0LL;
    v1438 = 0LL;
    lpMem = 0LL;
    v5 = 0LL;
    v1483 = 0LL;
    v6 = 0LL;
    v1484 = 0LL;
    Src = &unk_18067BBC0;
    v1517 = 0;
    uBytes = 0LL;
    v1489 = 0LL;
    v1479 = 0;
    v1519 = 0;
    v1487 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v8 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v1432 = (size_t)v8;
    v1461 = -1;
    v9 = v8;
    if ( !v8 )
    {
      v10 = -1073741801;
      goto LABEL_20;
    }
    memcpy_0(v8, Src, Size);
    v5 = v9;
    v1430 = Size;
    v1427 = v9;
    v1599 = 8LL;
    v1615 = &unk_18067BB00;
    v11 = GetProcessHeap();
    v12 = HeapAlloc(v11, 8u, 8uLL);
    v1458 = v12;
    v13 = v12;
    if ( !v12 )
    {
      v10 = -1073741801;
      v6 = 0LL;
      goto LABEL_20;
    }
    memcpy_0(v12, v1615, v1599);
    LODWORD(v1433) = v1599;
    v1429 = v13;
    v1573 = __rdtsc();
    v1481 = 8;
    v14 = Size + 4;
    if ( (unsigned int)(Size + 4) < 4 )
    {
      v10 = -1073741675;
      v6 = v13;
      goto LABEL_19;
    }
    v1481 = Size + 4;
    v15 = -1;
    if ( (unsigned int)(Size + 12) >= 8 )
      v15 = Size + 12;
    v10 = v14 >= 0xFFFFFFF8 ? -805306219 : 0x10000000;
    if ( (unsigned int)(Size + 12) < 8 )
      goto LABEL_538;
    v16 = v1599 + 4;
    if ( (unsigned int)(v1599 + 4) < 4 )
      goto LABEL_114;
    v1481 = v1599 + 4;
    v17 = v15 + v16;
    v18 = 0xFFFFFFFFLL;
    if ( v15 + v16 >= v15 )
      v18 = v17;
    v10 = v17 < v15 ? -805306219 : 0x10000000;
    if ( v17 < v15 )
      goto LABEL_538;
    v1481 = 12;
    v10 = (int)v18 + 12 < (unsigned int)v18 ? -805306219 : 0x10000000;
    if ( (int)v18 + 12 < (unsigned int)v18 )
      goto LABEL_538;
    if ( StringCchLengthW(L"Kernel-MUI-Number-Allowed", v18, &pcchLength) < 0 )
    {
LABEL_17:
      v10 = -1073741762;
LABEL_18:
      v6 = v1429;
LABEL_19:
      v5 = v1427;
LABEL_20:
      v21 = lpMem;
      v1438 = 0LL;
      if ( lpMem )
      {
        v22 = GetProcessHeap();
        HeapFree(v22, 0, v21);
        lpMem = 0LL;
      }
      v23 = v1484;
      v1483 = 0LL;
      if ( v1484 )
      {
        v24 = GetProcessHeap();
        HeapFree(v24, 0, v23);
        v1484 = 0LL;
      }
      if ( v5 )
      {
        v25 = GetProcessHeap();
        HeapFree(v25, 0, v5);
      }
      if ( v6 )
      {
        v26 = GetProcessHeap();
        HeapFree(v26, 0, v6);
      }
      if ( v10 < 0 )
        goto LABEL_923;
      if ( !v1479 )
      {
LABEL_921:
        v674 = (unsigned int)uBytes;
        v1430 = uBytes;
        LODWORD(uBytes) = 0;
        v675 = LocalAlloc(0x40u, v674);
        SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v1489, (__int64)v675);
        pcchLength = (size_t)v1489;
        if ( !v1489 )
        {
          v10 = -2147024882;
LABEL_923:
          v676 = v1499;
          goto LABEL_924;
        }
        *(_QWORD *)&v1437[1] = 0LL;
        v1485 = 0LL;
        v1486 = 0LL;
        v677 = 0LL;
        v1520 = 0;
        v1644 = &unk_18067BBC0;
        v678 = 0LL;
        v1488 = 0;
        v1606 = 160LL;
        v679 = GetProcessHeap();
        v680 = HeapAlloc(v679, 8u, 0xA0uLL);
        v1468 = v680;
        v681 = v680;
        if ( !v680 )
        {
          v10 = -1073741801;
          LODWORD(v1426) = -1073741801;
          goto LABEL_967;
        }
        memcpy_0(v680, v1644, v1606);
        v682 = (unsigned int)v1606;
        v677 = v681;
        v1429 = v681;
        v1607 = 8LL;
        v1645 = &unk_18067BB00;
        v683 = GetProcessHeap();
        v684 = HeapAlloc(v683, 8u, 8uLL);
        v1458 = v684;
        v685 = v684;
        if ( !v684 )
        {
          v10 = -1073741801;
          v678 = 0LL;
          LODWORD(v1426) = -1073741801;
          goto LABEL_967;
        }
        memcpy_0(v684, v1645, v1607);
        v686 = v1607;
        v1427 = v685;
        v1591 = __rdtsc();
        LODWORD(dwBytes) = 0;
        v687 = RtlUIntAdd(4u, 4, (int *)&v1433);
        v688 = v1475;
        v10 = v687;
        LODWORD(v1426) = v687;
        if ( v687 >= 0 )
          v688 = v1433;
        v1475 = v688;
        if ( v687 < 0 )
          goto LABEL_949;
        v689 = RtlUIntAdd(0, v688, (int *)&dwBytes);
        v10 = v689 | 0x10000000;
        LODWORD(v1426) = v689 | 0x10000000;
        if ( v689 < 0 )
          goto LABEL_949;
        v690 = RtlUIntAdd(4u, v682, (int *)&v1433);
        LODWORD(v1426) = v690;
        v10 = v690;
        if ( v690 >= 0 )
          v691 = v1433;
        v1475 = v691;
        if ( v690 < 0 )
          goto LABEL_949;
        v692 = RtlUIntAdd(dwBytes, v691, (int *)&dwBytes);
        v10 = v693 | v692;
        LODWORD(v1426) = v693 | v692;
        if ( (v693 | v692) < 0 )
          goto LABEL_949;
        v694 = RtlUIntAdd(4u, v686, (int *)&v1433);
        LODWORD(v1426) = v694;
        v10 = v694;
        if ( v694 >= 0 )
          v695 = v1433;
        v1475 = v695;
        if ( v694 < 0 )
          goto LABEL_949;
        v696 = RtlUIntAdd(dwBytes, v695, (int *)&dwBytes);
        v10 = v697 | v696;
        LODWORD(v1426) = v697 | v696;
        if ( (v697 | v696) < 0 )
          goto LABEL_949;
        v698 = RtlUIntAdd(4u, 8, (int *)&v1433);
        LODWORD(v1426) = v698;
        v10 = v698;
        if ( v698 >= 0 )
          v699 = v1433;
        v1475 = v699;
        if ( v698 < 0 )
          goto LABEL_949;
        v700 = RtlUIntAdd(dwBytes, v699, (int *)&dwBytes);
        v10 = v702 | v700;
        LODWORD(v1426) = v702 | v700;
        if ( (v702 | v700) < 0 )
          goto LABEL_949;
        if ( StringCchLengthW(L"Kernel-MUI-Number-Allowed", v701, &v1444) < 0 )
        {
          v10 = -1073741762;
          LODWORD(v1426) = -1073741762;
LABEL_949:
          v678 = v685;
LABEL_966:
          v677 = v1429;
LABEL_967:
          v718 = *(void **)&v1437[1];
          v1437[0] = 0;
          v1436 = 0;
          if ( *(_QWORD *)&v1437[1] )
          {
            v719 = GetProcessHeap();
            HeapFree(v719, 0, v718);
            *(_QWORD *)&v1437[1] = 0LL;
          }
          v720 = v1486;
          v1485 = 0LL;
          if ( v1486 )
          {
            v721 = GetProcessHeap();
            HeapFree(v721, 0, v720);
            v1486 = 0LL;
          }
          if ( v677 )
          {
            v722 = GetProcessHeap();
            HeapFree(v722, 0, v677);
          }
          if ( v678 )
          {
            v723 = GetProcessHeap();
            HeapFree(v723, 0, v678);
          }
          if ( v10 < 0 )
            goto LABEL_923;
          if ( !v1479 )
          {
LABEL_1914:
            v676 = v1517;
            v1555 = uBytes;
            v1533 = (void *)pcchLength;
            v1489 = 0LL;
LABEL_924:
            SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1489);
            if ( v10 >= 0 )
            {
              v1421 = v676 - 1;
              if ( v1421 )
              {
                v1422 = v1421 - 2;
                if ( v1422 )
                {
                  if ( v1422 == 1 )
                    v1423 = 4;
                  else
                    v1423 = 0;
                }
                else
                {
                  v1423 = 3;
                }
              }
              else
              {
                v1423 = 1;
              }
              lParam = __PAIR64__(v1423, v1555);
              if ( v1555 )
              {
                hMem = v1533;
                v1533 = 0LL;
              }
              else
              {
                hMem = 0LL;
              }
              goto LABEL_1932;
            }
            switch ( v10 )
            {
              case -805306316:
                HIDWORD(uBytes) = -1073418222;
LABEL_1932:
                SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1533);
                if ( (uBytes & 0x8000000000000000uLL) != 0LL )
                {
                  v4 = 1;
                  dword_180680E88 = 1;
                }
                else
                {
                  if ( lParam == 0x400000004LL )
                    dword_180680E88 = *(_DWORD *)hMem;
                  LocalFree(hMem);
                  v4 = dword_180680E88;
                }
                v3 = v1597;
                goto LABEL_1938;
              case -805306139:
              case -1073425151:
                v1420 = -1073418201;
                break;
              case -805306306:
                HIDWORD(uBytes) = -1073418200;
                goto LABEL_1932;
              default:
                v1420 = v10;
                break;
            }
            HIDWORD(uBytes) = v1420;
            goto LABEL_1932;
          }
          *(_QWORD *)&v1463[1] = 0LL;
          v1523 = 0LL;
          v1524 = 0LL;
          v724 = 0LL;
          v1499 = 0;
          v1662 = &unk_18067BBC0;
          v1592 = 160LL;
          v725 = GetProcessHeap();
          v726 = HeapAlloc(v725, 8u, 0xA0uLL);
          v1444 = (size_t)v726;
          v727 = v726;
          if ( !v726 )
            goto LABEL_1905;
          memcpy_0(v726, v1662, v1592);
          v728 = (unsigned int)v1592;
          v724 = v727;
          v1427 = v727;
          v1663 = &unk_18067BB00;
          v1593 = 8LL;
          v729 = GetProcessHeap();
          v730 = HeapAlloc(v729, 8u, 8uLL);
          v1468 = v730;
          v731 = v730;
          if ( !v730 )
          {
LABEL_1905:
            v731 = 0LL;
            goto LABEL_1906;
          }
          memcpy_0(v730, v1663, v1593);
          v732 = v1593;
          v1429 = v731;
          v1664 = __rdtsc();
          LODWORD(dwBytes) = 0;
          if ( (int)RtlUIntAdd(4u, 4, (int *)&v1430) < 0
            || (v1492 = v1430, (int)RtlUIntAdd(0, v1430, (int *)&dwBytes) < 0)
            || (int)RtlUIntAdd(v733, v728, (int *)&v1430) < 0
            || (v1492 = v1430, v734 = RtlUIntAdd(dwBytes, v1430, (int *)&dwBytes), (v736 | v734) < 0)
            || (int)RtlUIntAdd(v735, v732, (int *)&v1430) < 0
            || (v1492 = v1430, v737 = RtlUIntAdd(dwBytes, v1430, (int *)&dwBytes), (v739 | v737) < 0)
            || (int)RtlUIntAdd(v738, v738 + 4, (int *)&v1430) < 0
            || (v1492 = v1430, v740 = RtlUIntAdd(dwBytes, v1430, (int *)&dwBytes), (v741 | v740) < 0) )
          {
            v724 = v1427;
            goto LABEL_1906;
          }
          v1463[0] = dwBytes;
          v742 = dwBytes;
          v743 = GetProcessHeap();
          v744 = HeapAlloc(v743, 8u, v742);
          if ( !v744 )
            goto LABEL_1566;
          *(_QWORD *)&v1463[1] = v744;
          v1462 = 0;
          v1546 = 4;
          if ( (int)RtlULongLongAdd((unsigned __int64)v744, 4LL, (unsigned __int64 *)&v1467) < 0
            || v745 + 2 > (unsigned int *)((char *)v745 + (unsigned int)v1463[0]) )
          {
            goto LABEL_1566;
          }
          v747 = v1467;
          *v745 = v746;
          *v747 = v1546;
          v748 = ++v1462;
          if ( (_DWORD)v728 )
          {
            if ( !*(_QWORD *)&v1463[1] )
            {
              if ( (int)RtlUIntAdd(v746, v728, (int *)&v1430) < 0 )
                goto LABEL_1566;
              v1547 = v1430;
              if ( (int)RtlUIntAdd(v1463[0], v1430, v1463) < 0 )
                goto LABEL_1566;
              v748 = ++v1462;
              goto LABEL_1548;
            }
            v1116 = *(int **)&v1463[1];
            v1432 = *(_QWORD *)&v1463[1];
            if ( v748 )
            {
              while ( (int)RtlUIntAdd(4u, *v1116, (int *)&v1430) >= 0 )
              {
                v1547 = v1430;
                if ( (int)RtlULongLongAdd(v1117, v1430, &v1432) < 0 )
                  break;
                v1116 = (int *)v1432;
                if ( v1119 + 1 >= v1118 )
                  goto LABEL_1543;
              }
              goto LABEL_1566;
            }
LABEL_1543:
            v1120 = RtlULongLongAdd((unsigned __int64)v1116, 4LL, (unsigned __int64 *)&v1467);
            if ( v1120 < 0
              || (unsigned __int64)v1121 + v728 + 4 > *(_QWORD *)&v1463[1] + (unsigned __int64)(unsigned int)v1463[0] )
            {
              goto LABEL_1566;
            }
            v1122 = (const void *)v1444;
            v1123 = v1467;
            *v1121 = v728;
            memcpy_0(v1123, v1122, v728);
            v746 = 4;
            v748 = ++v1462;
          }
          else
          {
            v1120 = -1073741811;
          }
          if ( v1120 < 0 )
            goto LABEL_1566;
LABEL_1548:
          if ( v732 )
          {
            if ( !*(_QWORD *)&v1463[1] )
            {
              if ( (int)RtlUIntAdd(v746, v732, (int *)&v1430) < 0 )
                goto LABEL_1566;
              v1548 = v1430;
              if ( (int)RtlUIntAdd(v1463[0], v1430, v1463) < 0 )
                goto LABEL_1566;
              v748 = ++v1462;
              goto LABEL_1563;
            }
            v1125 = *(int **)&v1463[1];
            v1432 = *(_QWORD *)&v1463[1];
            if ( v748 )
            {
              while ( (int)RtlUIntAdd(4u, *v1125, (int *)&v1430) >= 0 )
              {
                v1548 = v1430;
                if ( (int)RtlULongLongAdd(v1126, v1430, &v1432) < 0 )
                  break;
                v1125 = (int *)v1432;
                if ( v1128 + 1 >= v1127 )
                  goto LABEL_1557;
              }
              goto LABEL_1566;
            }
LABEL_1557:
            v1129 = RtlULongLongAdd((unsigned __int64)v1125, 4LL, (unsigned __int64 *)&v1467);
            if ( v1129 < 0
              || (unsigned __int64)v1130 + v732 + 4 > *(_QWORD *)&v1463[1] + (unsigned __int64)(unsigned int)v1463[0] )
            {
              goto LABEL_1566;
            }
            v1131 = v1468;
            v1132 = v1467;
            *v1130 = v732;
            memcpy_0(v1132, v1131, v732);
            v748 = ++v1462;
          }
          else
          {
            v1129 = -1073741811;
          }
          if ( v1129 < 0 )
            goto LABEL_1566;
          v1124 = 4;
LABEL_1563:
          v1665 = v1664;
          if ( *(_QWORD *)&v1463[1] )
          {
            v1134 = *(int **)&v1463[1];
            v1432 = *(_QWORD *)&v1463[1];
            if ( v748 )
            {
              while ( (int)RtlUIntAdd(4u, *v1134, (int *)&v1430) >= 0 )
              {
                v1549 = v1430;
                if ( (int)RtlULongLongAdd(v1135, v1430, &v1432) < 0 )
                  break;
                v1134 = (int *)v1432;
                if ( v1137 + 1 >= v1136 )
                  goto LABEL_1571;
              }
              goto LABEL_1566;
            }
LABEL_1571:
            if ( (int)RtlULongLongAdd((unsigned __int64)v1134, 4LL, (unsigned __int64 *)&v1467) < 0
              || (unsigned __int64)(v1138 + 3) > *(_QWORD *)&v1463[1] + (unsigned __int64)(unsigned int)v1463[0] )
            {
              goto LABEL_1566;
            }
            v1139 = v1467;
            *v1138 = 8;
            *v1139 = v1665;
          }
          else
          {
            if ( (int)RtlUIntAdd(v1124, 8, (int *)&v1430) < 0 )
              goto LABEL_1566;
            v1549 = v1430;
            if ( (int)RtlUIntAdd(v1463[0], v1430, v1463) < 0 )
              goto LABEL_1566;
          }
          ++v1462;
          if ( (int)RtlUIntAdd(v1133, v1133, (int *)&v1430) >= 0 )
          {
            v1550 = v1430;
            if ( (int)RtlUIntAdd(v1140, 8, (int *)&v1433) >= 0 )
            {
              v1550 = v1433;
              if ( (int)RtlUIntAdd(v1141, v1433, (int *)&v1430) >= 0 )
              {
                v1431 = v1430;
                v1430 = 0;
                v1142 = 0LL;
                v1459 = 0LL;
                LODWORD(dwBytes) = 0;
                v1532 = 0LL;
                v1458 = 0LL;
                v1489 = 0LL;
                v1473 = 0;
                v1432 = 0LL;
                v1449 = 0LL;
                v1495 = 0;
                v1594 = __rdtsc();
                v1480 = 8;
                v1143 = RtlUIntAdd(8u, v1463[0], (int *)&v1480);
                if ( v1143 >= 0 )
                {
                  v1146 = (v1480 + 7) & 0xFFFFFFF8;
                  if ( v1146 >= v1480 )
                  {
                    v1480 = (v1480 + 7) & 0xFFFFFFF8;
                    v1147 = v1146;
                    v1148 = GetProcessHeap();
                    v1149 = HeapAlloc(v1148, 8u, v1147);
                    if ( v1149 )
                    {
                      v1435 = (SIZE_T)v1149;
                      *v1149 = v1462;
                      v1143 = RtlULongLongAdd((unsigned __int64)v1149, 4LL, &v1435);
                      if ( v1143 < 0
                        || (v1151 = v1435,
                            *(_DWORD *)v1435 = v1463[0],
                            v1143 = RtlULongLongAdd(v1151, v1150, &v1435),
                            v1143 < 0) )
                      {
                        v1145 = 0LL;
                        v1144 = 0;
                      }
                      else
                      {
                        *(_QWORD *)((char *)v1149 + v1480 - 8) = v1594;
                        memcpy_0((void *)v1435, *(const void **)&v1463[1], (unsigned int)v1463[0]);
                        v1144 = v1480;
                        v1145 = v1149;
                        v1459 = v1149;
                        v1149 = 0LL;
                        LODWORD(dwBytes) = v1480;
                      }
                      if ( v1149 )
                      {
                        v1152 = GetProcessHeap();
                        HeapFree(v1152, 0, v1149);
                        v1144 = dwBytes;
                        v1145 = v1459;
                      }
                    }
                    else
                    {
                      v1143 = -1073741801;
                      v1144 = 0;
                      v1145 = 0LL;
                    }
                  }
                  else
                  {
                    v1143 = -1073741675;
                  }
                }
                v1153 = v1143 | 0x10000000;
                if ( v1153 < 0 )
                  goto LABEL_1861;
                v1667 = 0LL;
                v1154 = 0LL;
                v1668 = 0LL;
                v1669 = 0LL;
                v1670 = 0LL;
                v1577 = 0LL;
                v1666 = 0LL;
                if ( !v1145 )
                {
                  v1155 = -1073741811;
LABEL_1645:
                  v1153 = v1155 | 0x10000000;
                  if ( v1153 < 0 )
                    goto LABEL_1861;
                  v1234 = (const void **)v1532;
                  LODWORD(dwBytes) = 4;
                  v1235 = RtlUIntAdd(4u, *(_DWORD *)v1532, (int *)&dwBytes);
                  if ( v1235 < 0
                    || (v1235 = RtlUIntAdd(dwBytes, v1236, (int *)&dwBytes), v1235 < 0)
                    || (v1235 = RtlUIntAdd(dwBytes, *((_DWORD *)v1234 + 4), (int *)&dwBytes), v1235 < 0)
                    || (v1235 = RtlUIntAdd(dwBytes, v1237, (int *)&dwBytes), v1235 < 0) )
                  {
                    v1238 = v1493;
                  }
                  else
                  {
                    v1235 = RtlUIntAdd(dwBytes, *((_DWORD *)v1234 + 8), (int *)&dwBytes);
                    v1238 = v1493;
                    if ( v1235 >= 0 )
                      v1238 = dwBytes;
                    v1493 = v1238;
                  }
                  if ( v1235 >= 0 )
                  {
                    v1239 = v1238;
                    v1240 = GetProcessHeap();
                    v1241 = HeapAlloc(v1240, 8u, v1239);
                    if ( v1241 )
                    {
                      *v1241 = *(_DWORD *)v1234;
                      i = v1241;
                      v1235 = RtlULongLongAdd((unsigned __int64)v1241, 4LL, (unsigned __int64 *)&i);
                      if ( v1235 >= 0 )
                      {
                        memcpy_0(i, v1234[1], *(unsigned int *)v1234);
                        v1235 = RtlULongLongAdd((unsigned __int64)i, *(unsigned int *)v1234, (unsigned __int64 *)&i);
                        if ( v1235 >= 0 )
                        {
                          v1242 = i;
                          *(_DWORD *)i = *((_DWORD *)v1234 + 4);
                          v1235 = RtlULongLongAdd((unsigned __int64)v1242, 4LL, (unsigned __int64 *)&i);
                          if ( v1235 >= 0 )
                          {
                            memcpy_0(i, v1234[3], *((unsigned int *)v1234 + 4));
                            v1235 = RtlULongLongAdd(
                                      (unsigned __int64)i,
                                      *((unsigned int *)v1234 + 4),
                                      (unsigned __int64 *)&i);
                            if ( v1235 >= 0 )
                            {
                              v1243 = i;
                              *(_DWORD *)i = *((_DWORD *)v1234 + 8);
                              v1235 = RtlULongLongAdd((unsigned __int64)v1243, 4LL, (unsigned __int64 *)&i);
                              if ( v1235 >= 0 )
                              {
                                memcpy_0(i, v1234[5], *((unsigned int *)v1234 + 8));
                                v1235 = RtlULongLongAdd(
                                          (unsigned __int64)i,
                                          *((unsigned int *)v1234 + 8),
                                          (unsigned __int64 *)&i);
                                if ( v1235 >= 0 )
                                {
                                  v1458 = v1241;
                                  v1241 = 0LL;
                                  v1430 = v1493;
                                }
                              }
                            }
                          }
                        }
                      }
                      if ( v1241 )
                      {
                        v1244 = GetProcessHeap();
                        HeapFree(v1244, 0, v1241);
                      }
                    }
                    else
                    {
                      v1235 = -1073741801;
                    }
                  }
                  v1153 = v1235 | 0x10000000;
                  if ( v1153 < 0 )
                    goto LABEL_1861;
                  v1671 = 0LL;
                  v1589 = 0;
                  v1672 = 0LL;
                  v1552 = 0;
                  v1494 = 8;
                  v1245 = RtlUIntAdd(8u, v1431, (int *)&v1494);
                  v1153 = v1245 | 0x10000000;
                  if ( v1245 >= 0 )
                  {
                    v1247 = (v1494 + 7) & 0xFFFFFFF8;
                    if ( v1247 >= v1494 )
                    {
                      v1526 = (v1494 + 7) & 0xFFFFFFF8;
                      v1248 = RtlUIntAdd(v1247, v1246, (int *)&v1526);
                      v1249 = v1515;
                      v1153 = v1248;
                      if ( v1248 >= 0 )
                        v1249 = v1526;
                      v1515 = v1249;
                    }
                    else
                    {
                      v1153 = -1073741675;
                    }
                    if ( v1153 < 0 )
                      goto LABEL_1861;
                    if ( !*(_QWORD *)&v1463[1] || v1462 <= 1 )
                      goto LABEL_1675;
                    v1250 = *(unsigned int **)&v1463[1];
                    v1251 = 0;
                    i = *(void **)&v1463[1];
                    while ( 1 )
                    {
                      v1252 = *v1250;
                      v1153 = RtlULongLongAdd((unsigned __int64)v1250, 4LL, (unsigned __int64 *)&i);
                      if ( v1153 < 0 )
                        break;
                      v1153 = RtlULongLongAdd((unsigned __int64)i, v1252, (unsigned __int64 *)&i);
                      if ( v1153 < 0 )
                        break;
                      v1250 = (unsigned int *)i;
                      if ( ++v1251 )
                      {
                        v1253 = *(_DWORD *)i;
                        v1153 = RtlULongLongAdd((unsigned __int64)i, 4LL, (unsigned __int64 *)&i);
                        if ( v1153 >= 0 )
                        {
                          v1254 = i;
                          v1589 = v1253;
                          if ( !v1253 )
                            v1254 = 0LL;
                          v1671 = v1254;
                        }
                        break;
                      }
                    }
                    if ( v1153 < 0 )
                      goto LABEL_1861;
                    if ( v1462 > 2 )
                    {
                      v1255 = *(unsigned int **)&v1463[1];
                      v1256 = 0;
                      i = *(void **)&v1463[1];
                      while ( 1 )
                      {
                        v1257 = *v1255;
                        v1153 = RtlULongLongAdd((unsigned __int64)v1255, 4LL, (unsigned __int64 *)&i);
                        if ( v1153 < 0 )
                          break;
                        v1153 = RtlULongLongAdd((unsigned __int64)i, v1257, (unsigned __int64 *)&i);
                        if ( v1153 < 0 )
                          break;
                        v1255 = (unsigned int *)i;
                        if ( (unsigned int)++v1256 >= 2 )
                        {
                          v1259 = *(_DWORD *)i;
                          v1153 = RtlULongLongAdd((unsigned __int64)i, 4LL, (unsigned __int64 *)&i);
                          if ( v1153 >= 0 )
                          {
                            v1260 = i;
                            v1552 = v1259;
                            if ( !v1259 )
                              v1260 = 0LL;
                            v1672 = v1260;
                          }
                          break;
                        }
                      }
                      if ( v1153 < 0 )
                        goto LABEL_1861;
                      LODWORD(dwBytes) = 4;
                      v1153 = RtlUIntAdd(4u, v1258, (int *)&dwBytes);
                      if ( v1153 < 0
                        || (v1153 = RtlUIntAdd(dwBytes, v1261, (int *)&dwBytes), v1153 < 0)
                        || (v1153 = RtlUIntAdd(dwBytes, v1262, (int *)&dwBytes), v1153 < 0)
                        || (v1153 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v1153 < 0) )
                      {
                        v1264 = v1516;
                      }
                      else
                      {
                        v1153 = RtlUIntAdd(dwBytes, v1263, (int *)&dwBytes);
                        v1264 = v1516;
                        if ( v1153 >= 0 )
                          v1264 = dwBytes;
                        v1516 = v1264;
                      }
                      if ( v1153 < 0 )
                        goto LABEL_1861;
                      if ( v1264 > 0x400000 )
                      {
                        v1153 = -2147418113;
                        goto LABEL_1861;
                      }
                      v1473 = v1264;
                    }
                    else
                    {
LABEL_1675:
                      v1153 = -1073741811;
                    }
                  }
                  if ( v1153 < 0 )
                    goto LABEL_1861;
                  v1265 = v1473;
                  v1266 = GetProcessHeap();
                  v1267 = (unsigned int *)HeapAlloc(v1266, 8u, v1265);
                  if ( v1267 )
                  {
                    v1268 = v1267;
                    v1489 = v1267;
                    v1153 = 0x10000000;
                  }
                  else
                  {
                    v1153 = -805306345;
                    v1268 = 0LL;
                  }
                  if ( v1153 < 0 )
                    goto LABEL_1861;
                  if ( !v1458 || !v1268 )
                  {
                    v1153 = -2147024809;
                    goto LABEL_1861;
                  }
                  v1689[0] = v1458;
                  v1690 = v1430;
                  v1691 = v1473;
                  v1689[1] = v1268;
                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1673)
                    && (ProcAddress = GetProcAddress(v1673, "NtQuerySystemInformation")) != 0LL )
                  {
                    v1272 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v1689);
                    v1270 = v1473;
                    v1153 = v1272 | 0x10000000;
                    if ( v1272 >= 0 )
                      v1270 = v1691;
                    v1473 = v1270;
                  }
                  else
                  {
                    LastError = GetLastError();
                    v1153 = LastError;
                    if ( LastError > 0 )
                      v1153 = (unsigned __int16)LastError | 0x80070000;
                    if ( v1153 >= 0 )
                      v1153 = -2147467259;
                    v1270 = v1473;
                  }
                  if ( v1153 == -805306333 )
                  {
                    v1153 = -2147024774;
                    goto LABEL_1861;
                  }
                  if ( v1153 < 0 )
                  {
LABEL_1861:
                    v1383 = v1459;
                    if ( v1459 )
                    {
                      v1384 = GetProcessHeap();
                      HeapFree(v1384, 0, v1383);
                    }
                    v1385 = v1532;
                    if ( v1532 )
                    {
                      v1386 = (void *)*((_QWORD *)v1532 + 1);
                      if ( v1386 )
                      {
                        v1387 = GetProcessHeap();
                        HeapFree(v1387, 0, v1386);
                        v1385[1] = 0LL;
                      }
                      v1388 = (void *)v1385[3];
                      if ( v1388 )
                      {
                        v1389 = GetProcessHeap();
                        HeapFree(v1389, 0, v1388);
                        v1385[3] = 0LL;
                      }
                      v1390 = (void *)v1385[5];
                      if ( v1390 )
                      {
                        v1391 = GetProcessHeap();
                        HeapFree(v1391, 0, v1390);
                        v1385[5] = 0LL;
                      }
                      v1392 = GetProcessHeap();
                      HeapFree(v1392, 0, v1385);
                      v1532 = 0LL;
                    }
                    v1393 = v1458;
                    if ( v1458 )
                    {
                      v1394 = GetProcessHeap();
                      HeapFree(v1394, 0, v1393);
                    }
                    v1395 = v1489;
                    if ( v1489 )
                    {
                      v1396 = GetProcessHeap();
                      HeapFree(v1396, 0, v1395);
                    }
                    if ( v1142 )
                    {
                      v1397 = (void *)v1142[1];
                      if ( v1397 )
                      {
                        v1398 = GetProcessHeap();
                        HeapFree(v1398, 0, v1397);
                        v1142[1] = 0LL;
                      }
                      v1399 = (void *)v1142[3];
                      if ( v1399 )
                      {
                        v1400 = GetProcessHeap();
                        HeapFree(v1400, 0, v1399);
                        v1142[3] = 0LL;
                      }
                      v1401 = (void *)v1142[5];
                      if ( v1401 )
                      {
                        v1402 = GetProcessHeap();
                        HeapFree(v1402, 0, v1401);
                        v1142[5] = 0LL;
                      }
                      v1403 = GetProcessHeap();
                      HeapFree(v1403, 0, v1142);
                    }
                    v1404 = v1449;
                    if ( v1449 )
                    {
                      v1405 = GetProcessHeap();
                      HeapFree(v1405, 0, v1404);
                    }
                    if ( v1153 >= 0 )
                    {
                      if ( (_DWORD)v1523 )
                      {
                        v1406 = (unsigned int *)v1524;
                        if ( v1524 )
                        {
                          v1432 = (size_t)v1524;
                          if ( (int)RtlULongLongAdd((unsigned __int64)v1524, 4LL, &v1432) >= 0 )
                          {
                            v1410 = (int *)v1432;
                            v1611 = v1408;
                            if ( !v1408 )
                              v1410 = 0LL;
                            v1698 = v1410;
                            if ( v1408 == (_DWORD)v1409 )
                            {
                              v1499 = *v1410;
                              if ( v1499 >= 0 && v1407 > 1 )
                              {
                                for ( i = v1406;
                                      (int)RtlULongLongAdd((unsigned __int64)v1406, v1409, (unsigned __int64 *)&i) >= 0
                                   && (int)RtlULongLongAdd((unsigned __int64)i, *v1406, (unsigned __int64 *)&i) >= 0;
                                      v1406 = (unsigned int *)i )
                                {
                                  if ( v1411 != -1 )
                                  {
                                    if ( (int)RtlULongLongAdd((unsigned __int64)i, v1409, (unsigned __int64 *)&i) >= 0 )
                                    {
                                      v1413 = i;
                                      v1613 = v1412;
                                      if ( !v1412 )
                                        v1413 = 0LL;
                                      v1692 = v1413;
                                      if ( v1412 == 8 )
                                        v1693 = *v1413;
                                    }
                                    goto LABEL_1566;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    goto LABEL_1566;
                  }
                  v1469 = 0LL;
                  if ( v1270 < 4 )
                    goto LABEL_1730;
                  v1274 = *v1268;
                  v1275 = v1268 + 1;
                  v1430 = *v1268;
                  if ( v1268 + 1 >= v1268 )
                  {
                    if ( v1270 - 4 < (unsigned int)v1274 )
                      goto LABEL_1730;
                    v1276 = (unsigned int *)((char *)v1275 + v1274);
                    v1435 = v1274;
                    v1466 = (SIZE_T)v1275 + v1274;
                    if ( (unsigned int *)((char *)v1275 + v1274) >= v1275 && (unsigned int)v1274 < 0xFFFFFFFC )
                    {
                      if ( v1270 - ((_DWORD)v1274 + 4) < 4 )
                        goto LABEL_1730;
                      v1277 = *v1276;
                      v1278 = v1276 + 1;
                      if ( v1276 + 1 >= v1276 )
                      {
                        v1279 = v1274 + 8;
                        if ( (int)v1274 + 8 >= (unsigned int)(v1274 + 4) )
                        {
                          if ( v1270 - v1279 < (unsigned int)v1277 )
                            goto LABEL_1730;
                          v1280 = (unsigned int *)((char *)v1278 + v1277);
                          if ( (unsigned int *)((char *)v1278 + v1277) >= v1278 )
                          {
                            v1281 = v1279 + v1277;
                            if ( v1279 + (unsigned int)v1277 >= v1279 )
                            {
                              if ( v1270 - v1281 < 4 )
                                goto LABEL_1730;
                              v1282 = *v1280;
                              v1444 = (size_t)(v1280 + 1);
                              if ( v1280 + 1 >= v1280 )
                              {
                                v1283 = v1281 + 4;
                                if ( v1281 + 4 >= v1281 )
                                {
                                  if ( v1270 - v1283 < (unsigned int)v1282 )
                                    goto LABEL_1730;
                                  if ( v1283 + (unsigned int)v1282 >= v1283 )
                                  {
                                    if ( v1270 == v1283 + (_DWORD)v1282
                                      && (unsigned int)(v1282 + v1277 + v1274) + 12LL == v1270 )
                                    {
                                      v1284 = GetProcessHeap();
                                      v1285 = HeapAlloc(v1284, 8u, 0x30uLL);
                                      v1286 = v1285;
                                      if ( !v1285 )
                                      {
                                        v1273 = -1073741801;
LABEL_1772:
                                        v1142 = (SIZE_T *)v1469;
                                        v1303 = 0LL;
                                        if ( v1273 < 0 )
                                        {
                                          v1303 = v1469;
                                          v1142 = 0LL;
                                        }
                                        v1432 = (size_t)v1142;
                                        if ( v1303 )
                                        {
                                          v1304 = (void *)v1303[1];
                                          if ( v1304 )
                                          {
                                            v1305 = GetProcessHeap();
                                            HeapFree(v1305, 0, v1304);
                                            v1303[1] = 0LL;
                                          }
                                          v1306 = (void *)v1303[3];
                                          if ( v1306 )
                                          {
                                            v1307 = GetProcessHeap();
                                            HeapFree(v1307, 0, v1306);
                                            v1303[3] = 0LL;
                                          }
                                          v1308 = (void *)v1303[5];
                                          if ( v1308 )
                                          {
                                            v1309 = GetProcessHeap();
                                            HeapFree(v1309, 0, v1308);
                                            v1303[5] = 0LL;
                                          }
                                          v1310 = GetProcessHeap();
                                          HeapFree(v1310, 0, v1303);
                                          v1432 = (size_t)v1142;
                                        }
LABEL_1783:
                                        v1153 = v1273 | 0x10000000;
                                        if ( v1153 < 0 )
                                          goto LABEL_1861;
                                        v1595 = 0LL;
                                        v1311 = 0LL;
                                        v1512 = 0LL;
                                        if ( !v1142 || (v1435 = v1142[1]) == 0 || !*(_DWORD *)v1142 )
                                        {
                                          v1153 = -805306355;
                                          goto LABEL_1861;
                                        }
                                        v1312 = *(unsigned int *)v1142;
                                        LODWORD(v1470) = 0;
                                        if ( !v1312 )
                                          goto LABEL_1822;
                                        v1313 = v1312 - 8;
                                        v1444 = v1313;
                                        v1314 = DirectUI::HAlloc((DirectUI *)v1313);
                                        v1468 = v1314;
                                        v1316 = (DirectUI *)v1314;
                                        if ( !v1314 )
                                        {
                                          v1311 = v1512;
                                          goto LABEL_1822;
                                        }
                                        v1317 = (unsigned __int8 *)v1435;
                                        i = (void *)0x7F1137FAB69605ELL;
                                        LOBYTE(v1315) = 0;
                                        LOBYTE(v1428) = 0;
                                        v1318 = v1314;
                                        v1453 = 0;
                                        v1319 = 0;
                                        v1320 = v1313 & 7;
                                        if ( (v1313 & 7) != 0 )
                                        {
                                          v1431 = 0;
                                          v1443 = -1;
                                          v1461 = 0;
                                          v1321 = 56;
                                          do
                                          {
                                            v1322 = *v1317++;
                                            if ( v1319 >= 4 )
                                            {
                                              v1323 = (v1322 << v1321) | v1461;
                                              v1461 = v1323;
                                            }
                                            else
                                            {
                                              v1323 = v1461;
                                              LODWORD(v1311) = (v1322 << (v1321 - 32)) | (unsigned int)v1311;
                                            }
                                            ++v1319;
                                            v1321 -= 8;
                                          }
                                          while ( v1319 < (int)v1320 );
                                          v1431 = (int)v1311;
                                          v1324 = 0;
                                          v1319 = (unsigned int)v1311 ^ 0x92F65A5;
                                          v1325 = v1323 ^ 0x699A899C;
                                          v1453 = v1319;
                                          v1443 = v1323 ^ 0x699A899C;
                                          if ( (v1313 & 7) != 0 )
                                          {
                                            do
                                            {
                                              v1466 = (SIZE_T)(v1318 + 1);
                                              if ( v1324 >= 4 )
                                              {
                                                v1325 = __ROL4__(v1325, 8);
                                                v1326 = v1325;
                                              }
                                              else
                                              {
                                                v1319 = __ROL4__(v1319, 8);
                                                v1326 = v1319;
                                              }
                                              *v1318 = v1326;
                                              ++v1324;
                                              v1318 = (_BYTE *)v1466;
                                            }
                                            while ( v1324 < (int)v1320 );
                                            v1319 = v1453;
                                            v1325 = v1443;
                                          }
                                          if ( v1320 <= 4 )
                                          {
                                            LODWORD(v1311) = 0;
                                            v1443 = 0;
                                            if ( v1320 < 4 )
                                            {
                                              v1319 = (unsigned int)v1319 >> (8 * (4 - v1320)) << (8 * (4 - v1320));
                                              v1453 = v1319;
                                            }
LABEL_1808:
                                            v1466 = v1313 >> 3;
                                            if ( v1313 >> 3 )
                                            {
                                              v1327 = HIDWORD(i);
                                              v1328 = v1318 + 7;
                                              LODWORD(v1315) = v1431;
                                              v1329 = v1317 + 2;
                                              v1330 = v1466;
                                              v1331 = HIDWORD(i) ^ 0xAB69605E;
                                              v1430 = WORD2(i);
                                              LODWORD(v1433) = WORD1(i);
                                              LODWORD(dwBytes) = 24670;
                                              do
                                              {
                                                v1332 = *(v1329 - 1) | (*(v1329 - 2) << 8);
                                                v1333 = v1329[2] << 8;
                                                v1334 = *v1329;
                                                v1329 += 8;
                                                v1335 = *(v1329 - 7) | ((v1334 | (v1332 << 8)) << 8);
                                                v1336 = v1335 ^ v1319;
                                                v1337 = *(v1329 - 3) | ((*(v1329 - 4) | ((*(v1329 - 5) | v1333) << 8)) << 8);
                                                v1338 = v1336 ^ v1337 ^ (unsigned int)v1311 ^ v1331;
                                                v1339 = (__ROL4__(v1338, 10) + v1430 * __ROL4__(v1338 + 1419157410, 5)) ^ v1336;
                                                v1340 = (WORD1(i) * __ROR4__(v1327 + v1339, 9) - __ROL4__(v1339, 2)) ^ v1338;
                                                v1341 = (dwBytes * (v1340 - v1430) - (v1340 >> 13)) ^ v1339;
                                                v1342 = (HIWORD(i) * __ROL4__(v1341 ^ WORD1(i), 6) - __ROL4__(v1341, 2)) ^ v1340;
                                                v1343 = (v1327 - (v1342 ^ 0xAB69605E)) ^ v1341;
                                                v1344 = (v1433 * (v1343 ^ v1430)) ^ __ROR4__(v1343, 6) ^ v1342;
                                                v1345 = (__ROL4__(v1344, 2) + dwBytes * __ROR4__(v1327 + v1344, 15)) ^ v1343;
                                                v1346 = (HIWORD(i) * __ROR4__(v1345 + 1419157410, 14)
                                                       - __ROL4__(v1345, 8)) ^ v1344;
                                                v1347 = __ROR4__(v1346, 10) ^ (v1430 * __ROR4__(v1346 ^ 0xAB69605E, 12)) ^ v1345;
                                                v1348 = (v1347 >> 10) ^ (WORD1(i) * (v1347 ^ HIWORD(i))) ^ v1346;
                                                v1349 = (HIWORD(i) * (dwBytes + __ROR4__(~v1348, 5))) ^ v1347;
                                                v1350 = (v1349 - HIWORD(i)) ^ 0xAB69605E ^ v1348;
                                                v1351 = ((v1350 >> 2) + v1430 * __ROL4__(v1350 ^ HIWORD(i), 2)) ^ v1349;
                                                v1352 = (__ROL4__(v1351, 7) + WORD1(i) * __ROR4__(v1351 - v1327, 6)) ^ v1350;
                                                v1353 = (dwBytes * (v1352 ^ v1430) + __ROR4__(v1352, 9)) ^ v1351;
                                                v1354 = (__ROL4__(v1353, 7) + HIWORD(i) * __ROL4__(v1353 ^ WORD1(i), 5)) ^ v1352;
                                                v1355 = v1354 ^ v1331 ^ v1353;
                                                v1356 = (v1430 * (__ROR4__(v1355, 3) - WORD1(i))) ^ v1354;
                                                v1357 = (dwBytes * __ROR4__(v1356 - v1327, 1) - __ROR4__(v1356, 6)) ^ v1355;
                                                v1358 = (__ROL4__(v1357, 14)
                                                       + HIWORD(i) * __ROL4__(v1357 - 1419157410, 3)) ^ v1356;
                                                v1359 = (v1430 * __ROL4__(v1358 - 1419157410, 15) - __ROR4__(v1358, 14)) ^ v1357;
                                                v1360 = (v1359 >> 3) ^ (WORD1(i) * (v1359 ^ dwBytes)) ^ v1358;
                                                v1443 = v1461 ^ v1360;
                                                v1461 = v1337;
                                                v1361 = (unsigned int)v1315 ^ __ROL4__(v1360, 2) ^ (dwBytes
                                                                                                  * __ROL4__(v1360 ^ v1327, 4));
                                                v1315 = (void *)v1335;
                                                v1453 = v1361 ^ v1359;
                                                *(v1328 - 4) = v1361 ^ v1359;
                                                v1453 = __ROR4__(v1453, 8);
                                                *v1328 = v1443;
                                                v1328 += 8;
                                                v1443 = __ROR4__(v1443, 8);
                                                *(v1328 - 13) = v1453;
                                                v1453 = __ROR4__(v1453, 8);
                                                *(v1328 - 9) = v1443;
                                                v1443 = __ROR4__(v1443, 8);
                                                *(v1328 - 14) = v1453;
                                                v1453 = __ROR4__(v1453, 8);
                                                *(v1328 - 10) = v1443;
                                                v1443 = __ROR4__(v1443, 8);
                                                *(v1328 - 15) = v1453;
                                                *(v1328 - 11) = v1443;
                                                v1319 = __ROR4__(v1453, 8);
                                                LODWORD(v1311) = __ROR4__(v1443, 8);
                                                v1453 = v1319;
                                                v1443 = (int)v1311;
                                                --v1330;
                                              }
                                              while ( v1330 );
                                              LOBYTE(v1315) = v1428;
                                              v2 = 0;
                                              v10 = v1426;
                                              v1142 = (SIZE_T *)v1432;
                                              v1313 = v1444;
                                              v1316 = (DirectUI *)v1468;
                                            }
                                            for ( j = 0LL; j < v1313; ++j )
                                              LOBYTE(v1315) = *((_BYTE *)v1316 + j) ^ (unsigned __int8)v1315;
                                            if ( (unsigned __int8)v1315 == *(_QWORD *)(v1313 + v1435) )
                                            {
                                              v1363 = (int)v1470;
                                              v1311 = v1316;
                                              v1512 = v1316;
                                              v1316 = 0LL;
                                              v1595 = v1313;
                                            }
                                            else
                                            {
                                              v1311 = v1512;
                                              v1363 = -1073425151;
                                            }
                                            if ( v1316 )
                                            {
                                              DirectUI::HFree(v1316, v1315);
                                              v1311 = v1512;
                                            }
                                            if ( v1363 >= 0 )
                                            {
                                              v1364 = v1595;
                                              v1153 = 0x10000000;
                                              v1449 = v1311;
                                              v1311 = 0LL;
                                              v1512 = 0LL;
                                              v1495 = v1595;
                                              goto LABEL_1823;
                                            }
LABEL_1822:
                                            v1364 = v1495;
                                            v1153 = -805306367;
LABEL_1823:
                                            if ( v1311 )
                                            {
                                              v1365 = GetProcessHeap();
                                              HeapFree(v1365, 0, v1311);
                                              v1364 = v1495;
                                              v1512 = 0LL;
                                            }
                                            if ( v1153 >= 0 )
                                            {
                                              v1435 = (SIZE_T)v1449;
                                              v1461 = 0;
                                              if ( v1364 >= 4 )
                                              {
                                                LODWORD(v1433) = *(_DWORD *)v1449;
                                                v1366 = RtlULongLongAdd((unsigned __int64)v1449, 4LL, &v1435);
                                                if ( v1366 < 0 )
                                                  goto LABEL_1860;
                                                v1366 = RtlUIntAdd(0, 4, (int *)&v1461);
                                                if ( v1366 < 0 )
                                                  goto LABEL_1860;
                                                if ( v1367 - v1461 >= 4 )
                                                {
                                                  v1368 = *(unsigned int *)v1435;
                                                  v1366 = RtlULongLongAdd(v1435, 4LL, &v1435);
                                                  if ( v1366 < 0 )
                                                    goto LABEL_1860;
                                                  v1366 = RtlUIntAdd(v1461, v1369, (int *)&v1461);
                                                  if ( v1366 < 0 )
                                                    goto LABEL_1860;
                                                  if ( v1370 - v1461 >= (unsigned int)v1368 )
                                                  {
                                                    v1366 = RtlUIntAdd(v1461, v1368, (int *)&v1461);
                                                    if ( v1366 < 0 )
                                                      goto LABEL_1860;
                                                    v1373 = (const void *)v1435;
                                                    if ( (unsigned __int64)v1371 + v1372 >= v1368 + v1435
                                                      && v1372 + v1371 - v1368 - v1435 < 8 )
                                                    {
                                                      v1431 = 0;
                                                      v1374 = 0LL;
                                                      v1432 = 0LL;
                                                      v1366 = 0;
                                                      if ( !v1435 )
                                                      {
LABEL_1849:
                                                        if ( (_DWORD)v1368 )
                                                        {
                                                          v1382 = GetProcessHeap();
                                                          v1374 = HeapAlloc(v1382, 8u, v1368);
                                                          v1432 = (size_t)v1374;
                                                          if ( !v1374 )
                                                          {
                                                            v1366 = -1073741801;
                                                            goto LABEL_1857;
                                                          }
                                                          v1366 = 0;
                                                        }
                                                        if ( v1373 )
                                                        {
                                                          memcpy_0(v1374, v1373, v1368);
                                                          v1374 = (void *)v1432;
                                                        }
                                                        v1524 = v1374;
                                                        v1523 = __PAIR64__(v1368, v1431);
LABEL_1857:
                                                        if ( v1366 < 0 || (_DWORD)v1433 == (_DWORD)v1523 )
                                                          goto LABEL_1860;
                                                        goto LABEL_1859;
                                                      }
                                                      v1366 = RtlULongLongAdd(v1435, (unsigned int)v1368, &v1466);
                                                      if ( v1366 < 0 )
                                                        goto LABEL_1857;
                                                      v1376 = v1466;
                                                      if ( (unsigned __int64)v1373 < v1466 )
                                                      {
                                                        do
                                                        {
                                                          v1366 = RtlULongLongAdd(v1375, 4LL, &v1466);
                                                          if ( v1366 < 0 )
                                                            goto LABEL_1857;
                                                          if ( v1466 > v1378 )
                                                            goto LABEL_1852;
                                                          v1379 = RtlUIntAdd(4u, *v1377, (int *)&v1430);
                                                          v1366 = v1379;
                                                          if ( v1379 >= 0 )
                                                            v1381 = v1430;
                                                          v1553 = v1381;
                                                          if ( v1379 < 0 )
                                                            goto LABEL_1857;
                                                          v1366 = RtlULongLongAdd(v1380, v1381, &v1444);
                                                          if ( v1366 < 0 )
                                                            goto LABEL_1857;
                                                          v1375 = v1444;
                                                          if ( v1444 > v1376 )
                                                            goto LABEL_1852;
                                                          ++v1431;
                                                        }
                                                        while ( v1444 < v1376 );
                                                      }
                                                      if ( v1375 == v1376 )
                                                      {
                                                        v1374 = 0LL;
                                                        goto LABEL_1849;
                                                      }
LABEL_1852:
                                                      v1366 = -1073741811;
LABEL_1860:
                                                      v1153 = v1366 | 0x10000000;
                                                      goto LABEL_1861;
                                                    }
                                                  }
                                                }
                                              }
LABEL_1859:
                                              v1366 = -1073741762;
                                              goto LABEL_1860;
                                            }
                                            goto LABEL_1861;
                                          }
                                          LODWORD(v1311) = v1325 >> (8 * (8 - v1320)) << (8 * (8 - v1320));
                                        }
                                        else
                                        {
                                          v1431 = 0;
                                        }
                                        v1443 = (int)v1311;
                                        goto LABEL_1808;
                                      }
                                      v1287 = (char *)v1489 + 4;
                                      if ( v1489 == (LPVOID)-4LL )
                                      {
                                        *(_DWORD *)v1285 = 0;
                                        v1285[1] = 0LL;
                                      }
                                      else
                                      {
                                        *(_DWORD *)v1285 = v1430;
                                        v1288 = GetProcessHeap();
                                        v1289 = HeapAlloc(v1288, 8u, v1435);
                                        if ( !v1289 )
                                        {
LABEL_1752:
                                          v1273 = -1073741801;
                                          goto LABEL_1764;
                                        }
                                        v1286[1] = v1289;
                                        memcpy_0(v1289, v1287, v1435);
                                      }
                                      v1290 = (const void *)(v1466 + 4);
                                      if ( v1466 == -4LL )
                                      {
                                        *((_DWORD *)v1286 + 4) = 0;
                                        v1286[3] = 0LL;
                                      }
                                      else
                                      {
                                        *((_DWORD *)v1286 + 4) = v1277;
                                        v1291 = GetProcessHeap();
                                        v1292 = HeapAlloc(v1291, 8u, v1277);
                                        if ( !v1292 )
                                          goto LABEL_1752;
                                        v1286[3] = v1292;
                                        memcpy_0(v1292, v1290, v1277);
                                      }
                                      v1293 = (const void *)v1444;
                                      if ( v1444 )
                                      {
                                        *((_DWORD *)v1286 + 8) = v1282;
                                        v1294 = GetProcessHeap();
                                        v1295 = HeapAlloc(v1294, 8u, v1282);
                                        if ( !v1295 )
                                          goto LABEL_1752;
                                        v1286[5] = v1295;
                                        memcpy_0(v1295, v1293, v1282);
                                      }
                                      else
                                      {
                                        *((_DWORD *)v1286 + 8) = 0;
                                        v1286[5] = 0LL;
                                      }
                                      v1469 = v1286;
                                      v1273 = 0;
                                      v1286 = 0LL;
LABEL_1764:
                                      if ( v1286 )
                                      {
                                        v1296 = (void *)v1286[1];
                                        if ( v1296 )
                                        {
                                          v1297 = GetProcessHeap();
                                          HeapFree(v1297, 0, v1296);
                                          v1286[1] = 0LL;
                                        }
                                        v1298 = (void *)v1286[3];
                                        if ( v1298 )
                                        {
                                          v1299 = GetProcessHeap();
                                          HeapFree(v1299, 0, v1298);
                                          v1286[3] = 0LL;
                                        }
                                        v1300 = (void *)v1286[5];
                                        if ( v1300 )
                                        {
                                          v1301 = GetProcessHeap();
                                          HeapFree(v1301, 0, v1300);
                                          v1286[5] = 0LL;
                                        }
                                        v1302 = GetProcessHeap();
                                        HeapFree(v1302, 0, v1286);
                                      }
                                      goto LABEL_1772;
                                    }
LABEL_1730:
                                    v1273 = -1073741762;
                                    goto LABEL_1783;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  v1273 = -1073741675;
                  goto LABEL_1783;
                }
                v1156 = v1144;
                v1468 = (void *)v1144;
                if ( !v1144
                  || (v1466 = v1144 + 8LL, v1157 = DirectUI::HAlloc((DirectUI *)v1466), (v1469 = v1157) == 0LL) )
                {
                  v1155 = -1073741823;
LABEL_1635:
                  v1225 = v1577;
                  if ( v1577 )
                  {
                    v1226 = GetProcessHeap();
                    HeapFree(v1226, 0, v1225);
                    v1577 = 0LL;
                  }
                  if ( v1154 )
                  {
                    v1227 = (void *)v1154[1];
                    if ( v1227 )
                    {
                      v1228 = GetProcessHeap();
                      HeapFree(v1228, 0, v1227);
                      v1154[1] = 0LL;
                    }
                    v1229 = (void *)v1154[3];
                    if ( v1229 )
                    {
                      v1230 = GetProcessHeap();
                      HeapFree(v1230, 0, v1229);
                      v1154[3] = 0LL;
                    }
                    v1231 = (void *)v1154[5];
                    if ( v1231 )
                    {
                      v1232 = GetProcessHeap();
                      HeapFree(v1232, 0, v1231);
                      v1154[5] = 0LL;
                    }
                    v1233 = GetProcessHeap();
                    HeapFree(v1233, 0, v1154);
                  }
                  goto LABEL_1645;
                }
                v1158 = (unsigned __int8 *)v1459;
                v1159 = 0;
                LOBYTE(v1428) = 0;
                v1160 = 0LL;
                if ( v1156 )
                {
                  do
                    v1159 ^= *((_BYTE *)v1459 + v1160++);
                  while ( v1160 < v1156 );
                  LOBYTE(v1428) = v1159;
                }
                v1161 = v1157;
                v1435 = (SIZE_T)v1157;
                v1162 = -1;
                i = (void *)0xC81ECB17B1B54A58LL;
                v1457 = 0;
                v1448 = -1;
                v1163 = 0;
                LODWORD(dwBytes) = 0;
                LODWORD(v1434) = 0;
                v1164 = v1156 & 7;
                if ( (v1156 & 7) != 0 )
                {
                  LODWORD(dwBytes) = 0;
                  LODWORD(v1434) = 0;
                  v1165 = 0;
                  v1166 = 56;
                  v1167 = 0;
                  v1168 = 0;
                  do
                  {
                    v1169 = *v1158++;
                    if ( v1165 >= 4 )
                      v1167 |= v1169 << v1166;
                    else
                      v1168 |= v1169 << (v1166 - 32);
                    ++v1165;
                    v1166 -= 8;
                  }
                  while ( v1165 < (int)v1164 );
                  v1161 = (_BYTE *)v1435;
                  LODWORD(v1434) = v1168;
                  LODWORD(dwBytes) = v1167;
                  v1163 = v1168 ^ 0xB17A307A;
                  v1170 = v1167 ^ 0x42F6B18D;
                  v1457 = v1168 ^ 0xB17A307A;
                  v1448 = v1167 ^ 0x42F6B18D;
                  v1171 = 0;
                  if ( (v1156 & 7) != 0 )
                  {
                    do
                    {
                      v1444 = (size_t)(v1161 + 1);
                      if ( v1171 >= 4 )
                      {
                        v1170 = __ROL4__(v1170, 8);
                        v1172 = v1170;
                      }
                      else
                      {
                        v1163 = __ROL4__(v1163, 8);
                        v1172 = v1163;
                      }
                      *v1161 = v1172;
                      ++v1171;
                      v1161 = (_BYTE *)v1444;
                    }
                    while ( v1171 < (int)v1164 );
                    v1163 = v1457;
                    v1170 = v1448;
                    v1435 = v1444;
                  }
                  if ( v1164 > 4 )
                  {
                    v1162 = v1170 >> (8 * (8 - v1164)) << (8 * (8 - v1164));
                    v1448 = v1162;
LABEL_1612:
                    v1161 = (_BYTE *)v1435;
                    goto LABEL_1613;
                  }
                  v1162 = 0;
                  v1448 = 0;
                  if ( v1164 < 4 )
                  {
                    v1163 = v1163 >> (8 * (4 - v1164)) << (8 * (4 - v1164));
                    v1457 = v1163;
                    goto LABEL_1612;
                  }
                }
LABEL_1613:
                v1444 = v1156 >> 3;
                if ( v1156 >> 3 )
                {
                  v1173 = v1444;
                  v1174 = v1161 + 7;
                  v1175 = dwBytes;
                  v1176 = v1158 + 2;
                  v1177 = v1434;
                  v1178 = WORD2(i);
                  LODWORD(v1433) = 19032;
                  LODWORD(v1470) = WORD1(i);
                  do
                  {
                    v1179 = *(v1176 - 1) | (*(v1176 - 2) << 8);
                    v1180 = v1176[2] << 8;
                    v1181 = *v1176;
                    v1176 += 8;
                    v1182 = *(v1176 - 7) | ((v1181 | (v1179 << 8)) << 8);
                    v1183 = *(v1176 - 3) | ((*(v1176 - 4) | ((*(v1176 - 5) | v1180) << 8)) << 8);
                    v1184 = v1183 ^ v1162;
                    v1185 = v1182 ^ HIDWORD(i) ^ (v1184 - 19032) ^ v1163;
                    v1186 = (__ROR4__(v1185, 7) + WORD1(i) * __ROR4__(v1185 ^ HIDWORD(i), 15)) ^ v1184;
                    v1187 = (v1178 * __ROR4__(v1186 - 1313519016, 9) - __ROR4__(v1186, 10)) ^ v1185;
                    v1188 = (__ROL4__(v1187, 5) + HIWORD(i) * __ROL4__(v1187 ^ v1178, 4)) ^ v1186;
                    v1189 = (HIDWORD(i) - (v1188 ^ 0xB1B54A58)) ^ v1187;
                    v1190 = (WORD1(i) * (v1189 - 19032) - (v1189 >> 6)) ^ v1188;
                    v1191 = (19032 * (v1178 ^ __ROR4__(v1190, 15))) ^ v1189;
                    v1192 = (v1178 * (HIWORD(i) + __ROR4__(~v1191, 3))) ^ v1190;
                    v1193 = (v1192 - HIDWORD(i) - 19032) ^ v1191;
                    v1194 = ((_DWORD)v1470 * (v1193 ^ HIWORD(i))) ^ __ROR4__(v1193, 10) ^ v1192;
                    v1195 = __ROR4__(v1194, 3) ^ (v1178 * __ROL4__(v1194 ^ 0x4A58, 6)) ^ v1193;
                    v1196 = (19032 * (__ROR4__(v1195, 15) - HIWORD(i))) ^ v1194;
                    v1197 = (v1196 >> 15) ^ (19032 * __ROL4__(v1196 - v1178, 3)) ^ (v1196 >> 1) ^ (19032
                                                                                                 * (v1196 ^ HIWORD(i))) ^ v1195;
                    v1198 = (WORD1(i) * (v1197 - v1178) - (v1197 >> 13)) ^ v1196;
                    v1199 = __ROR4__(v1198, 11) ^ (v1178 * __ROR4__(-1313519016 - v1198, 9)) ^ v1197;
                    v1200 = (v1199 + 1313519016 - HIWORD(i)) ^ v1198;
                    v1201 = (19032 * (v1200 ^ WORD1(i)) - __ROR4__(v1200, 7)) ^ v1199;
                    v1202 = (WORD1(i) * __ROL4__(v1201 ^ HIWORD(i), 4) - __ROR4__(v1201, 16)) ^ v1200;
                    v1203 = (__ROR4__(v1202, 4) + v1178 * __ROR4__(-1313519016 - v1202, 10)) ^ v1201;
                    v1204 = __ROR4__(v1203, 9) ^ (HIWORD(i) * __ROR4__(v1203 + 1313519016, 4)) ^ v1202;
                    v1205 = (19032 * __ROL4__(v1204 ^ HIDWORD(i), 8) - __ROL4__(v1204, 2)) ^ v1203;
                    v1206 = (WORD1(i) * __ROR4__(HIDWORD(i) - v1205, 11) - __ROR4__(v1205, 12)) ^ v1204;
                    v1207 = (v1206 >> 8) ^ (v1178 * (v1206 ^ WORD1(i))) ^ v1205;
                    v1208 = v1207 ^ v1206 ^ 0xB1B54A58;
                    v1209 = v1177 ^ v1207;
                    v1177 = v1182;
                    v1457 = v1209;
                    v1448 = v1175 ^ HIDWORD(i) ^ v1208;
                    v1175 = v1183;
                    *(v1174 - 4) = v1209;
                    v1457 = __ROR4__(v1457, 8);
                    *v1174 = v1448;
                    v1448 = __ROR4__(v1448, 8);
                    *(v1174 - 5) = v1457;
                    v1457 = __ROR4__(v1457, 8);
                    *(v1174 - 1) = v1448;
                    v1448 = __ROR4__(v1448, 8);
                    *(v1174 - 6) = v1457;
                    v1457 = __ROR4__(v1457, 8);
                    *(v1174 - 2) = v1448;
                    v1448 = __ROR4__(v1448, 8);
                    *(v1174 - 7) = v1457;
                    *(v1174 - 3) = v1448;
                    v1174 += 8;
                    v1163 = __ROR4__(v1457, 8);
                    v1162 = __ROR4__(v1448, 8);
                    v1457 = v1163;
                    v1448 = v1162;
                    --v1173;
                  }
                  while ( v1173 );
                  v1159 = v1428;
                  v2 = 0;
                  v10 = v1426;
                  v1142 = 0LL;
                  v1156 = (unsigned __int64)v1468;
                  v1154 = 0LL;
                }
                v1210 = v1469;
                *(_QWORD *)((char *)v1469 + v1156) = v1159;
                v1211 = v1466;
                v1666 = v1466;
                v1577 = v1210;
                v1668 = 8LL;
                v1667 = &qword_18067BBB0;
                v1670 = 160LL;
                v1669 = xmmword_18067BB10;
                v1212 = GetProcessHeap();
                v1213 = HeapAlloc(v1212, 8u, 0x30uLL);
                v1214 = v1213;
                if ( v1213 )
                {
                  *v1213 = v1211;
                  v1215 = GetProcessHeap();
                  v1216 = HeapAlloc(v1215, 8u, v1211);
                  if ( !v1216 )
                    goto LABEL_1620;
                  *((_QWORD *)v1214 + 1) = v1216;
                  memcpy_0(v1216, v1469, v1211);
                  v1214[4] = 160;
                  v1217 = GetProcessHeap();
                  v1218 = HeapAlloc(v1217, 8u, 0xA0uLL);
                  if ( !v1218 )
                    goto LABEL_1620;
                  *((_QWORD *)v1214 + 3) = v1218;
                  *v1218 = xmmword_18067BB10[0];
                  v1218[1] = xmmword_18067BB10[1];
                  v1218[2] = xmmword_18067BB10[2];
                  v1218[3] = xmmword_18067BB10[3];
                  v1218[4] = xmmword_18067BB10[4];
                  v1218[5] = xmmword_18067BB10[5];
                  v1218[6] = xmmword_18067BB10[6];
                  v1218[7] = xmmword_18067BB10[7];
                  v1218[8] = xmmword_18067BB10[8];
                  v1218[9] = xmmword_18067BB10[9];
                  v1214[8] = 8;
                  v1219 = GetProcessHeap();
                  v1220 = HeapAlloc(v1219, 8u, 8uLL);
                  if ( v1220 )
                  {
                    *((_QWORD *)v1214 + 5) = v1220;
                    v1154 = v1214;
                    *v1220 = qword_18067BBB0;
                    v1155 = 0;
                    v1214 = 0LL;
                  }
                  else
                  {
LABEL_1620:
                    v1155 = -1073741801;
                  }
                  if ( v1214 )
                  {
                    v1466 = *((_QWORD *)v1214 + 1);
                    if ( v1466 )
                    {
                      v1221 = GetProcessHeap();
                      HeapFree(v1221, 0, (LPVOID)v1466);
                      *((_QWORD *)v1214 + 1) = 0LL;
                    }
                    v1466 = *((_QWORD *)v1214 + 3);
                    if ( v1466 )
                    {
                      v1222 = GetProcessHeap();
                      HeapFree(v1222, 0, (LPVOID)v1466);
                      *((_QWORD *)v1214 + 3) = 0LL;
                    }
                    v1466 = *((_QWORD *)v1214 + 5);
                    if ( v1466 )
                    {
                      v1223 = GetProcessHeap();
                      HeapFree(v1223, 0, (LPVOID)v1466);
                      *((_QWORD *)v1214 + 5) = 0LL;
                    }
                    v1224 = GetProcessHeap();
                    HeapFree(v1224, 0, v1214);
                  }
                }
                else
                {
                  v1155 = -1073741801;
                }
                if ( v1155 >= 0 )
                {
                  v1532 = v1154;
                  v1154 = 0LL;
                }
                goto LABEL_1635;
              }
            }
          }
LABEL_1566:
          v724 = v1427;
          v731 = v1429;
LABEL_1906:
          v1414 = *(void **)&v1463[1];
          v1463[0] = 0;
          v1462 = 0;
          if ( *(_QWORD *)&v1463[1] )
          {
            v1415 = GetProcessHeap();
            HeapFree(v1415, 0, v1414);
            *(_QWORD *)&v1463[1] = 0LL;
          }
          v1416 = v1524;
          v1523 = 0LL;
          if ( v1524 )
          {
            v1417 = GetProcessHeap();
            HeapFree(v1417, 0, v1416);
            v1524 = 0LL;
          }
          if ( v724 )
          {
            v1418 = GetProcessHeap();
            HeapFree(v1418, 0, v724);
          }
          if ( v731 )
          {
            v1419 = GetProcessHeap();
            HeapFree(v1419, 0, v731);
          }
          goto LABEL_1914;
        }
        v703 = RtlUIntAdd(4u, 2 * ((int)v1444 + 1), (int *)&v1433);
        LODWORD(v1426) = v703;
        v10 = v703;
        if ( v703 >= 0 )
          v704 = v1433;
        v1475 = v704;
        if ( v703 < 0 )
          goto LABEL_949;
        v705 = RtlUIntAdd(dwBytes, v704, (int *)&dwBytes);
        v10 = v706 | v705;
        LODWORD(v1426) = v706 | v705;
        if ( (v706 | v705) < 0 )
          goto LABEL_949;
        v707 = RtlUIntAdd(4u, 4, (int *)&v1433);
        LODWORD(v1426) = v707;
        v10 = v707;
        if ( v707 >= 0 )
          v708 = v1433;
        v1475 = v708;
        if ( v707 < 0 )
          goto LABEL_949;
        v709 = RtlUIntAdd(dwBytes, v708, (int *)&dwBytes);
        v10 = v710 | v709;
        LODWORD(v1426) = v710 | v709;
        if ( (v710 | v709) < 0 )
          goto LABEL_949;
        v711 = RtlUIntAdd(4u, 4, (int *)&v1433);
        LODWORD(v1426) = v711;
        v10 = v711;
        if ( v711 >= 0 )
          v712 = v1433;
        v1475 = v712;
        if ( v711 < 0 )
          goto LABEL_949;
        v713 = RtlUIntAdd(dwBytes, v712, (int *)&dwBytes);
        v10 = v714 | v713;
        LODWORD(v1426) = v714 | v713;
        if ( (v714 | v713) < 0 )
          goto LABEL_949;
        v1437[0] = dwBytes;
        v715 = dwBytes;
        v716 = GetProcessHeap();
        v717 = HeapAlloc(v716, 8u, v715);
        if ( !v717 )
        {
          v10 = -1073741801;
LABEL_964:
          LODWORD(v1426) = v10;
LABEL_965:
          v678 = v1427;
          goto LABEL_966;
        }
        *(_QWORD *)&v1437[1] = v717;
        v1436 = 0;
        v1584 = 0;
        v10 = RtlULongLongAdd((unsigned __int64)v717, 4LL, (unsigned __int64 *)&v1467);
        LODWORD(v1426) = v10;
        if ( v10 < 0 )
          goto LABEL_965;
        if ( v749 + 2 > (_DWORD *)((char *)v749 + (unsigned int)v1437[0]) )
        {
LABEL_997:
          v10 = -1073741789;
          goto LABEL_964;
        }
        v750 = v1467;
        *v749 = 4;
        *v750 = v1584;
        v751 = ++v1436;
        if ( (_DWORD)v682 )
        {
          if ( *(_QWORD *)&v1437[1] )
          {
            v754 = *(int **)&v1437[1];
            v1432 = *(_QWORD *)&v1437[1];
            if ( v751 )
            {
              while ( 1 )
              {
                v755 = RtlUIntAdd(4u, *v754, (int *)&v1433);
                LODWORD(v1426) = v755;
                v10 = v755;
                if ( v755 >= 0 )
                  v757 = v1433;
                v1502 = v757;
                if ( v755 < 0 )
                  break;
                LODWORD(v1426) = RtlULongLongAdd(v756, v757, &v1432);
                v10 = v1426;
                if ( (v1426 & 0x80000000) != 0LL )
                  break;
                v754 = (int *)v1432;
                if ( v758 + 1 >= v1436 )
                  goto LABEL_1011;
              }
            }
            else
            {
LABEL_1011:
              LODWORD(v1426) = RtlULongLongAdd((unsigned __int64)v754, 4LL, (unsigned __int64 *)&v1467);
              v10 = v1426;
              if ( (v1426 & 0x80000000) == 0LL )
              {
                if ( (unsigned __int64)v759 + v682 + 4 > *(_QWORD *)&v1437[1] + (unsigned __int64)(unsigned int)v1437[0] )
                  goto LABEL_997;
                v760 = v1468;
                v761 = v1467;
                *v759 = v682;
                memcpy_0(v761, v760, v682);
                ++v1436;
              }
            }
          }
          else
          {
            v752 = RtlUIntAdd(4u, v682, (int *)&v1433);
            v753 = v1502;
            v10 = v752;
            LODWORD(v1426) = v752;
            if ( v752 >= 0 )
              v753 = v1433;
            v1502 = v753;
            if ( v752 >= 0 )
            {
              LODWORD(v1426) = RtlUIntAdd(v1437[0], v753, v1437);
              v10 = v1426;
              if ( (v1426 & 0x80000000) == 0LL )
              {
                ++v1436;
                goto LABEL_1016;
              }
            }
          }
        }
        else
        {
          v10 = -1073741811;
          LODWORD(v1426) = -1073741811;
        }
        if ( v10 < 0 )
          goto LABEL_965;
LABEL_1016:
        if ( v686 )
        {
          if ( *(_QWORD *)&v1437[1] )
          {
            v764 = *(int **)&v1437[1];
            v1432 = *(_QWORD *)&v1437[1];
            if ( v1436 )
            {
              while ( 1 )
              {
                v765 = RtlUIntAdd(4u, *v764, (int *)&v1433);
                LODWORD(v1426) = v765;
                v10 = v765;
                if ( v765 >= 0 )
                  v767 = v1433;
                v1501 = v767;
                if ( v765 < 0 )
                  break;
                LODWORD(v1426) = RtlULongLongAdd(v766, v767, &v1432);
                v10 = v1426;
                if ( (v1426 & 0x80000000) != 0LL )
                  break;
                v764 = (int *)v1432;
                if ( v768 + 1 >= v1436 )
                  goto LABEL_1029;
              }
            }
            else
            {
LABEL_1029:
              LODWORD(v1426) = RtlULongLongAdd((unsigned __int64)v764, 4LL, (unsigned __int64 *)&v1467);
              v10 = v1426;
              if ( (v1426 & 0x80000000) == 0LL )
              {
                if ( (unsigned __int64)v769 + v686 + 4 > *(_QWORD *)&v1437[1] + (unsigned __int64)(unsigned int)v1437[0] )
                  goto LABEL_997;
                v770 = v1458;
                v771 = v1467;
                *v769 = v686;
                memcpy_0(v771, v770, v686);
                ++v1436;
              }
            }
          }
          else
          {
            v762 = RtlUIntAdd(4u, v686, (int *)&v1433);
            v763 = v1501;
            v10 = v762;
            LODWORD(v1426) = v762;
            if ( v762 >= 0 )
              v763 = v1433;
            v1501 = v763;
            if ( v762 >= 0 )
            {
              LODWORD(v1426) = RtlUIntAdd(v1437[0], v763, v1437);
              v10 = v1426;
              if ( (v1426 & 0x80000000) == 0LL )
              {
                ++v1436;
                goto LABEL_1034;
              }
            }
          }
        }
        else
        {
          v10 = -1073741811;
          LODWORD(v1426) = -1073741811;
        }
        if ( v10 < 0 )
          goto LABEL_965;
LABEL_1034:
        v1646 = v1591;
        if ( *(_QWORD *)&v1437[1] )
        {
          v774 = *(int **)&v1437[1];
          v1432 = *(_QWORD *)&v1437[1];
          if ( v1436 )
          {
            while ( 1 )
            {
              v775 = RtlUIntAdd(4u, *v774, (int *)&v1433);
              LODWORD(v1426) = v775;
              v10 = v775;
              if ( v775 >= 0 )
                v777 = v1433;
              v1497 = v777;
              if ( v775 < 0 )
                break;
              LODWORD(v1426) = RtlULongLongAdd(v776, v777, &v1432);
              v10 = v1426;
              if ( (v1426 & 0x80000000) != 0LL )
                break;
              v774 = (int *)v1432;
              if ( v778 + 1 >= v1436 )
                goto LABEL_1046;
            }
          }
          else
          {
LABEL_1046:
            LODWORD(v1426) = RtlULongLongAdd((unsigned __int64)v774, 4LL, (unsigned __int64 *)&v1467);
            v10 = v1426;
            if ( (v1426 & 0x80000000) == 0LL )
            {
              if ( (unsigned __int64)(v779 + 3) > *(_QWORD *)&v1437[1] + (unsigned __int64)(unsigned int)v1437[0] )
                goto LABEL_997;
              v780 = v1467;
              *v779 = 8;
              *v780 = v1646;
              ++v1436;
            }
          }
        }
        else
        {
          v772 = RtlUIntAdd(4u, 8, (int *)&v1433);
          v773 = v1497;
          v10 = v772;
          LODWORD(v1426) = v772;
          if ( v772 >= 0 )
            v773 = (unsigned int)v1433;
          v1497 = v773;
          if ( v772 >= 0 )
          {
            LODWORD(v1426) = RtlUIntAdd(v1437[0], v773, v1437);
            v10 = v1426;
            if ( (v1426 & 0x80000000) == 0LL )
            {
              ++v1436;
              goto LABEL_1050;
            }
          }
        }
        if ( v10 < 0 )
          goto LABEL_965;
LABEL_1050:
        if ( StringCchLengthW(L"Kernel-MUI-Number-Allowed", v773, &v1432) < 0 )
        {
          v10 = -1073741762;
          goto LABEL_964;
        }
        LODWORD(v1426) = RtlULongLongAdd(v1432, 1LL, &v1432);
        v10 = v1426;
        if ( (v1426 & 0x80000000) == 0LL )
        {
          if ( 2 * (_DWORD)v1432 )
          {
            if ( !*(_QWORD *)&v1437[1] )
            {
              v781 = RtlUIntAdd(4u, 2 * (int)v1432, (int *)&v1433);
              v782 = v1498;
              v10 = v781;
              LODWORD(v1426) = v781;
              if ( v781 >= 0 )
                v782 = v1433;
              v1498 = v782;
              if ( v781 >= 0 )
              {
                LODWORD(v1426) = RtlUIntAdd(v1437[0], v782, v1437);
                v10 = v1426;
                if ( (v1426 & 0x80000000) == 0LL )
                {
                  ++v1436;
                  v10 = 0;
                  LODWORD(v1426) = 0;
                }
              }
              goto LABEL_1072;
            }
            v783 = 0;
            v784 = *(int **)&v1437[1];
            v1432 = *(_QWORD *)&v1437[1];
            if ( v1436 )
            {
              do
              {
                v785 = RtlUIntAdd(4u, *v784, (int *)&v1433);
                LODWORD(v1426) = v785;
                v10 = v785;
                if ( v785 >= 0 )
                  v787 = v1433;
                v1498 = v787;
                if ( v785 < 0 )
                  goto LABEL_1072;
                LODWORD(v1426) = RtlULongLongAdd(v786, v787, &v1432);
                v10 = v1426;
                if ( (v1426 & 0x80000000) != 0LL )
                  goto LABEL_1072;
                v784 = (int *)v1432;
              }
              while ( ++v783 < v1436 );
            }
            LODWORD(v1426) = RtlULongLongAdd((unsigned __int64)v784, 4LL, (unsigned __int64 *)&v1467);
            v10 = v1426;
            if ( (v1426 & 0x80000000) != 0LL )
              goto LABEL_1072;
            if ( (unsigned __int64)v788 + v789 + 4 <= *(_QWORD *)&v1437[1] + (unsigned __int64)(unsigned int)v1437[0] )
            {
              v790 = v1467;
              *v788 = v789;
              memcpy_0(v790, L"Kernel-MUI-Number-Allowed", (unsigned int)v789);
              ++v1436;
              goto LABEL_1072;
            }
            v10 = -1073741789;
          }
          else
          {
            v10 = -1073741811;
          }
          LODWORD(v1426) = v10;
        }
LABEL_1072:
        if ( v10 < 0 )
          goto LABEL_965;
        v1585 = v1479;
        if ( *(_QWORD *)&v1437[1] )
        {
          v793 = *(int **)&v1437[1];
          v1432 = *(_QWORD *)&v1437[1];
          if ( v1436 )
          {
            while ( 1 )
            {
              v794 = RtlUIntAdd(4u, *v793, (int *)&v1433);
              LODWORD(v1426) = v794;
              v10 = v794;
              if ( v794 >= 0 )
                v796 = v1433;
              v1496 = v796;
              if ( v794 < 0 )
                break;
              LODWORD(v1426) = RtlULongLongAdd(v795, v796, &v1432);
              v10 = v1426;
              if ( (v1426 & 0x80000000) != 0LL )
                break;
              v793 = (int *)v1432;
              if ( v797 + 1 >= v1436 )
                goto LABEL_1085;
            }
          }
          else
          {
LABEL_1085:
            LODWORD(v1426) = RtlULongLongAdd((unsigned __int64)v793, 4LL, (unsigned __int64 *)&v1467);
            v10 = v1426;
            if ( (v1426 & 0x80000000) == 0LL )
            {
              if ( (unsigned __int64)(v798 + 2) > *(_QWORD *)&v1437[1] + (unsigned __int64)(unsigned int)v1437[0] )
                goto LABEL_997;
              v799 = v1467;
              *v798 = 4;
              *v799 = v1585;
              ++v1436;
            }
          }
        }
        else
        {
          v791 = RtlUIntAdd(4u, 4, (int *)&v1433);
          v792 = v1496;
          v10 = v791;
          LODWORD(v1426) = v791;
          if ( v791 >= 0 )
            v792 = v1433;
          v1496 = v792;
          if ( v791 >= 0 )
          {
            LODWORD(v1426) = RtlUIntAdd(v1437[0], v792, v1437);
            v10 = v1426;
            if ( (v1426 & 0x80000000) == 0LL )
            {
              ++v1436;
              goto LABEL_1089;
            }
          }
        }
        if ( v10 < 0 )
          goto LABEL_965;
LABEL_1089:
        v800 = v1430;
        v1500 = v1430;
        if ( *(_QWORD *)&v1437[1] )
        {
          v803 = *(int **)&v1437[1];
          v1432 = *(_QWORD *)&v1437[1];
          if ( v1436 )
          {
            while ( 1 )
            {
              v804 = RtlUIntAdd(4u, *v803, (int *)&v1433);
              LODWORD(v1426) = v804;
              v10 = v804;
              if ( v804 >= 0 )
                v806 = v1433;
              v1505 = v806;
              if ( v804 < 0 )
                break;
              LODWORD(v1426) = RtlULongLongAdd(v805, v806, &v1432);
              v10 = v1426;
              if ( (v1426 & 0x80000000) != 0LL )
                break;
              v803 = (int *)v1432;
              if ( v807 + 1 >= v1436 )
                goto LABEL_1101;
            }
          }
          else
          {
LABEL_1101:
            LODWORD(v1426) = RtlULongLongAdd((unsigned __int64)v803, 4LL, (unsigned __int64 *)&v1467);
            v10 = v1426;
            if ( (v1426 & 0x80000000) == 0LL )
            {
              if ( (unsigned __int64)(v808 + 2) > *(_QWORD *)&v1437[1] + (unsigned __int64)(unsigned int)v1437[0] )
                goto LABEL_997;
              v809 = v1467;
              *v808 = 4;
              *v809 = v1500;
              ++v1436;
            }
          }
        }
        else
        {
          v801 = RtlUIntAdd(4u, 4, (int *)&v1433);
          v802 = v1505;
          v10 = v801;
          LODWORD(v1426) = v801;
          if ( v801 >= 0 )
            v802 = v1433;
          v1505 = v802;
          if ( v801 >= 0 )
          {
            LODWORD(v1426) = RtlUIntAdd(v1437[0], v802, v1437);
            v10 = v1426;
            if ( (v1426 & 0x80000000) == 0LL )
            {
              ++v1436;
              goto LABEL_1105;
            }
          }
        }
        if ( v10 < 0 )
          goto LABEL_965;
LABEL_1105:
        v810 = RtlUIntAdd(4u, 4, (int *)&v1433);
        v812 = v1477;
        v10 = v810;
        LODWORD(v1426) = v810;
        if ( v810 >= 0 )
          v812 = v1433;
        v1477 = v812;
        if ( v810 < 0 )
          goto LABEL_1130;
        LODWORD(dwBytes) = v812;
        v813 = RtlUIntAdd(v811, v811 + 4, (int *)&v1433);
        LODWORD(v1426) = v813;
        v815 = v814;
        v10 = v813;
        if ( v813 >= 0 )
          v815 = v1433;
        v1477 = v815;
        if ( v813 < 0 )
          goto LABEL_1130;
        LODWORD(v1426) = RtlUIntAdd(v814, v815, (int *)&dwBytes);
        v10 = v1426;
        if ( (v1426 & 0x80000000) != 0LL )
          goto LABEL_1130;
        v816 = RtlUIntAdd(4u, 4, (int *)&v1433);
        LODWORD(v1426) = v816;
        v10 = v816;
        if ( v816 >= 0 )
          v817 = v1433;
        v1477 = v817;
        if ( v816 < 0 )
          goto LABEL_1130;
        LODWORD(v1426) = RtlUIntAdd(dwBytes, v817, (int *)&dwBytes);
        v10 = v1426;
        if ( (v1426 & 0x80000000) != 0LL )
          goto LABEL_1130;
        v818 = RtlUIntAdd(4u, v800, (int *)&v1433);
        LODWORD(v1426) = v818;
        v10 = v818;
        if ( v818 >= 0 )
          v819 = v1433;
        v1477 = v819;
        if ( v818 < 0 )
          goto LABEL_1130;
        LODWORD(v1426) = RtlUIntAdd(dwBytes, v819, (int *)&dwBytes);
        v10 = v1426;
        if ( (v1426 & 0x80000000) != 0LL )
          goto LABEL_1130;
        v820 = RtlUIntAdd(4u, 4, (int *)&v1433);
        LODWORD(v1426) = v820;
        v10 = v820;
        if ( v820 >= 0 )
          v821 = v1433;
        v1477 = v821;
        if ( v820 < 0 )
          goto LABEL_1130;
        LODWORD(v1426) = RtlUIntAdd(dwBytes, v821, (int *)&dwBytes);
        v10 = v1426;
        if ( (v1426 & 0x80000000) != 0LL )
          goto LABEL_1130;
        v822 = RtlUIntAdd(4u, 4, (int *)&v1433);
        LODWORD(v1426) = v822;
        v10 = v822;
        if ( v822 >= 0 )
          v823 = v1433;
        v1477 = v823;
        if ( v822 < 0 )
        {
LABEL_1130:
          v824 = v1500;
        }
        else
        {
          v10 = RtlUIntAdd(dwBytes, v823, (int *)&dwBytes);
          LODWORD(v1426) = v10;
          v824 = v1500;
          if ( v10 >= 0 )
            v824 = dwBytes;
        }
        LODWORD(v1470) = v824;
        if ( v10 < 0 )
          goto LABEL_965;
        v825 = 0LL;
        v1469 = 0LL;
        v826 = 0;
        v1536 = 0LL;
        v1432 = 0LL;
        v827 = 0LL;
        LODWORD(v1433) = 0;
        v1459 = 0LL;
        v1472 = 0;
        v1449 = 0LL;
        v1458 = 0LL;
        v1491 = 0;
        v1608 = __rdtsc();
        v1478 = 8;
        v828 = RtlUIntAdd(8u, v1437[0], (int *)&v1478);
        if ( v828 >= 0 )
        {
          v829 = (v1478 + 7) & 0xFFFFFFF8;
          if ( v829 >= v1478 )
          {
            v1478 = (v1478 + 7) & 0xFFFFFFF8;
            v830 = v829;
            v831 = GetProcessHeap();
            v832 = HeapAlloc(v831, 8u, v830);
            if ( v832 )
            {
              *v832 = v1436;
              v1435 = (SIZE_T)v832;
              v828 = RtlULongLongAdd((unsigned __int64)v832, 4LL, &v1435);
              if ( v828 >= 0 )
              {
                v833 = v1435;
                *(_DWORD *)v1435 = v1437[0];
                v828 = RtlULongLongAdd(v833, 4LL, &v1435);
                if ( v828 >= 0 )
                {
                  *(_QWORD *)((char *)v832 + v1478 - 8) = v1608;
                  memcpy_0((void *)v1435, *(const void **)&v1437[1], (unsigned int)v1437[0]);
                  v826 = v1478;
                  v1469 = v832;
                  v832 = 0LL;
                }
              }
              if ( v832 )
              {
                v834 = GetProcessHeap();
                HeapFree(v834, 0, v832);
              }
              v825 = (unsigned __int8 *)v1469;
            }
            else
            {
              v828 = -1073741801;
              v825 = 0LL;
            }
          }
          else
          {
            v828 = -1073741675;
          }
        }
        v10 = v828 | 0x10000000;
        LODWORD(v1426) = v10;
        if ( v10 < 0 )
          goto LABEL_1417;
        v1648 = 0LL;
        v1649 = 0LL;
        v1650 = 0LL;
        v1651 = 0LL;
        v1576 = 0LL;
        v1647 = 0LL;
        if ( v825 )
        {
          v836 = v826;
          v1468 = (void *)v826;
          if ( v826 && (v1426 = v826 + 8LL, v837 = DirectUI::HAlloc((DirectUI *)v1426), (v1435 = (SIZE_T)v837) != 0) )
          {
            v838 = 0;
            v839 = 0LL;
            LOBYTE(v1428) = 0;
            do
              v838 ^= v825[v839++];
            while ( v839 < v826 );
            LOBYTE(v1428) = v838;
            v840 = v837;
            i = (void *)0xC81ECB17B1B54A58LL;
            v841 = -1;
            v1456 = 0;
            v1447 = -1;
            LODWORD(v1434) = 0;
            v842 = v825;
            LODWORD(dwBytes) = 0;
            v843 = 0;
            v844 = v836 & 7;
            if ( (v836 & 7) != 0 )
            {
              LODWORD(v1434) = 0;
              LODWORD(dwBytes) = 0;
              v845 = 0;
              v846 = 56;
              do
              {
                v847 = *v842++;
                if ( v845 >= 4 )
                {
                  v848 = dwBytes;
                  v843 |= v847 << v846;
                }
                else
                {
                  v848 = (v847 << (v846 - 32)) | dwBytes;
                  LODWORD(dwBytes) = v848;
                }
                ++v845;
                v846 -= 8;
              }
              while ( v845 < (int)v844 );
              LODWORD(v1434) = v843;
              v843 = v848 ^ 0xB17A307A;
              v849 = v1434 ^ 0x42F6B18D;
              v1456 = v848 ^ 0xB17A307A;
              v850 = 0;
              v1447 = v1434 ^ 0x42F6B18D;
              if ( (v836 & 7) != 0 )
              {
                do
                {
                  if ( v850 >= 4 )
                  {
                    v849 = __ROL4__(v849, 8);
                    v851 = v849;
                  }
                  else
                  {
                    v843 = __ROL4__(v843, 8);
                    v851 = v843;
                  }
                  ++v850;
                  *v840++ = v851;
                }
                while ( v850 < (int)v844 );
                v843 = v1456;
                v849 = v1447;
              }
              if ( v844 <= 4 )
              {
                v841 = 0;
                v1447 = 0;
                if ( v844 < 4 )
                {
                  v843 = v843 >> (8 * (4 - v844)) << (8 * (4 - v844));
                  v1456 = v843;
                }
              }
              else
              {
                v841 = v849 >> (8 * (8 - v844)) << (8 * (8 - v844));
                v1447 = v841;
              }
            }
            v1444 = v836 >> 3;
            if ( v836 >> 3 )
            {
              v852 = v840 + 7;
              v853 = v1444;
              v854 = v842 + 2;
              v855 = v1434;
              v856 = dwBytes;
              v857 = WORD2(i);
              v1431 = WORD1(i);
              do
              {
                v858 = v854[1] | ((*v854 | ((*(v854 - 1) | (*(v854 - 2) << 8)) << 8)) << 8);
                v859 = v854[5] | ((v854[4] | ((v854[3] | (v854[2] << 8)) << 8)) << 8);
                v1444 = (size_t)(v854 + 8);
                v860 = v859 ^ v841;
                v861 = HIDWORD(i) ^ v843 ^ v858 ^ (v860 - 19032);
                v862 = (__ROR4__(v861, 7) + WORD1(i) * __ROR4__(v843 ^ v858 ^ (v860 - 19032), 15)) ^ v860;
                v863 = (v857 * __ROR4__(v862 - 1313519016, 9) - __ROR4__(v862, 10)) ^ v861;
                v864 = (__ROL4__(v863, 5) + HIWORD(i) * __ROL4__(v863 ^ v857, 4)) ^ v862;
                v865 = (HIDWORD(i) - (v864 ^ 0xB1B54A58)) ^ v863;
                v866 = (WORD1(i) * (v865 - 19032) - (v865 >> 6)) ^ v864;
                v867 = (19032 * (v857 ^ __ROR4__(v866, 15))) ^ v865;
                v868 = (v857 * (HIWORD(i) + __ROR4__(~v867, 3))) ^ v866;
                v869 = (v868 - 19032 - HIDWORD(i)) ^ v867;
                v870 = (v1431 * (v869 ^ HIWORD(i))) ^ __ROR4__(v869, 10) ^ v868;
                v871 = __ROR4__(v870, 3) ^ (v857 * __ROL4__(v870 ^ 0x4A58, 6)) ^ v869;
                v872 = (19032 * (__ROR4__(v871, 15) - HIWORD(i))) ^ v870;
                v873 = (v872 >> 15) ^ (19032 * __ROL4__(v872 - v857, 3)) ^ (v872 >> 1) ^ (19032 * (v872 ^ HIWORD(i))) ^ v871;
                v874 = (WORD1(i) * (v873 - v857) - (v873 >> 13)) ^ v872;
                v875 = __ROR4__(v874, 11) ^ (v857 * __ROR4__(-1313519016 - v874, 9)) ^ v873;
                v876 = (v875 + 1313519016 - HIWORD(i)) ^ v874;
                v877 = (19032 * (v1431 ^ v876) - __ROR4__(v876, 7)) ^ v875;
                v878 = (WORD1(i) * __ROL4__(HIWORD(i) ^ v877, 4) - __ROR4__(v877, 16)) ^ v876;
                v879 = (__ROR4__(v878, 4) + v857 * __ROR4__(-1313519016 - v878, 10)) ^ v877;
                v880 = __ROR4__(v879, 9) ^ (HIWORD(i) * __ROR4__(v879 + 1313519016, 4)) ^ v878;
                v881 = (19032 * __ROL4__(HIDWORD(i) ^ v880, 8) - __ROL4__(v880, 2)) ^ v879;
                v882 = (WORD1(i) * __ROR4__(HIDWORD(i) - v881, 11) - __ROR4__(v881, 12)) ^ v880;
                v883 = (v882 >> 8) ^ (v857 * (v882 ^ WORD1(i))) ^ v881;
                v854 += 8;
                v1456 = v856 ^ v883;
                v1447 = v855 ^ HIDWORD(i) ^ v883 ^ v882 ^ 0xB1B54A58;
                v856 = v858;
                *(v852 - 4) = v1456;
                v855 = v859;
                v1456 = __ROR4__(v1456, 8);
                *v852 = v1447;
                v1447 = __ROR4__(v1447, 8);
                *(v852 - 5) = v1456;
                v1456 = __ROR4__(v1456, 8);
                *(v852 - 1) = v1447;
                v1447 = __ROR4__(v1447, 8);
                *(v852 - 6) = v1456;
                v1456 = __ROR4__(v1456, 8);
                *(v852 - 2) = v1447;
                v1447 = __ROR4__(v1447, 8);
                *(v852 - 7) = v1456;
                *(v852 - 3) = v1447;
                v852 += 8;
                v843 = __ROR4__(v1456, 8);
                v841 = __ROR4__(v1447, 8);
                v1456 = v843;
                v1447 = v841;
                --v853;
              }
              while ( v853 );
              v838 = v1428;
              v2 = 0;
              v836 = (unsigned __int64)v1468;
              v827 = 0LL;
            }
            v884 = (void *)v1435;
            *(_QWORD *)(v1435 + v836) = v838;
            v885 = v1426;
            v1647 = v1426;
            v1576 = v884;
            v1649 = 8LL;
            v1648 = &qword_18067BBB0;
            v1651 = 160LL;
            v1650 = xmmword_18067BB10;
            v886 = GetProcessHeap();
            v887 = HeapAlloc(v886, 8u, 0x30uLL);
            v888 = v887;
            if ( v887 )
            {
              *v887 = v885;
              v889 = GetProcessHeap();
              v890 = HeapAlloc(v889, 8u, v885);
              if ( !v890 )
                goto LABEL_1173;
              *((_QWORD *)v888 + 1) = v890;
              memcpy_0(v890, v884, v885);
              v888[4] = 160;
              v891 = GetProcessHeap();
              v892 = HeapAlloc(v891, 8u, 0xA0uLL);
              if ( !v892 )
                goto LABEL_1173;
              *((_QWORD *)v888 + 3) = v892;
              *v892 = xmmword_18067BB10[0];
              v892[1] = xmmword_18067BB10[1];
              v892[2] = xmmword_18067BB10[2];
              v892[3] = xmmword_18067BB10[3];
              v892[4] = xmmword_18067BB10[4];
              v892[5] = xmmword_18067BB10[5];
              v892[6] = xmmword_18067BB10[6];
              v892[7] = xmmword_18067BB10[7];
              v892[8] = xmmword_18067BB10[8];
              v892[9] = xmmword_18067BB10[9];
              v888[8] = 8;
              v893 = GetProcessHeap();
              v894 = HeapAlloc(v893, 8u, 8uLL);
              if ( v894 )
              {
                *((_QWORD *)v888 + 5) = v894;
                v827 = (SIZE_T *)v888;
                *v894 = qword_18067BBB0;
                v835 = 0;
                v888 = 0LL;
              }
              else
              {
LABEL_1173:
                v835 = -1073741801;
              }
              if ( v888 )
              {
                v895 = (void *)*((_QWORD *)v888 + 1);
                if ( v895 )
                {
                  v896 = GetProcessHeap();
                  HeapFree(v896, 0, v895);
                  *((_QWORD *)v888 + 1) = 0LL;
                }
                v897 = (void *)*((_QWORD *)v888 + 3);
                if ( v897 )
                {
                  v898 = GetProcessHeap();
                  HeapFree(v898, 0, v897);
                  *((_QWORD *)v888 + 3) = 0LL;
                }
                v899 = (void *)*((_QWORD *)v888 + 5);
                if ( v899 )
                {
                  v900 = GetProcessHeap();
                  HeapFree(v900, 0, v899);
                  *((_QWORD *)v888 + 5) = 0LL;
                }
                v901 = GetProcessHeap();
                HeapFree(v901, 0, v888);
              }
            }
            else
            {
              v835 = -1073741801;
            }
            if ( v835 >= 0 )
            {
              v1536 = v827;
              v827 = 0LL;
            }
          }
          else
          {
            v835 = -1073741823;
          }
          v902 = v1576;
          if ( v1576 )
          {
            v903 = GetProcessHeap();
            HeapFree(v903, 0, v902);
            v1576 = 0LL;
          }
          if ( v827 )
          {
            v904 = (void *)v827[1];
            if ( v904 )
            {
              v905 = GetProcessHeap();
              HeapFree(v905, 0, v904);
              v827[1] = 0LL;
            }
            v906 = (void *)v827[3];
            if ( v906 )
            {
              v907 = GetProcessHeap();
              HeapFree(v907, 0, v906);
              v827[3] = 0LL;
            }
            v908 = (void *)v827[5];
            if ( v908 )
            {
              v909 = GetProcessHeap();
              HeapFree(v909, 0, v908);
              v827[5] = 0LL;
            }
            v910 = GetProcessHeap();
            HeapFree(v910, 0, v827);
          }
        }
        else
        {
          v835 = -1073741811;
        }
        v10 = v835 | 0x10000000;
        LODWORD(v1426) = v10;
        if ( v10 < 0 )
          goto LABEL_1282;
        v911 = (const void **)v1536;
        LODWORD(dwBytes) = 4;
        v912 = RtlUIntAdd(4u, *(_DWORD *)v1536, (int *)&dwBytes);
        if ( v912 < 0
          || (v912 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v912 < 0)
          || (v912 = RtlUIntAdd(dwBytes, *((_DWORD *)v911 + 4), (int *)&dwBytes), v912 < 0)
          || (v912 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v912 < 0) )
        {
          v913 = v1510;
        }
        else
        {
          v912 = RtlUIntAdd(dwBytes, *((_DWORD *)v911 + 8), (int *)&dwBytes);
          v913 = v1510;
          if ( v912 >= 0 )
            v913 = dwBytes;
          v1510 = v913;
        }
        if ( v912 >= 0 )
        {
          v914 = v913;
          v915 = GetProcessHeap();
          v916 = HeapAlloc(v915, 8u, v914);
          if ( v916 )
          {
            *v916 = *(_DWORD *)v911;
            i = v916;
            v912 = RtlULongLongAdd((unsigned __int64)v916, 4LL, (unsigned __int64 *)&i);
            if ( v912 >= 0 )
            {
              memcpy_0(i, v911[1], *(unsigned int *)v911);
              v912 = RtlULongLongAdd((unsigned __int64)i, *(unsigned int *)v911, (unsigned __int64 *)&i);
              if ( v912 >= 0 )
              {
                v917 = i;
                *(_DWORD *)i = *((_DWORD *)v911 + 4);
                v912 = RtlULongLongAdd((unsigned __int64)v917, 4LL, (unsigned __int64 *)&i);
                if ( v912 >= 0 )
                {
                  memcpy_0(i, v911[3], *((unsigned int *)v911 + 4));
                  v912 = RtlULongLongAdd((unsigned __int64)i, *((unsigned int *)v911 + 4), (unsigned __int64 *)&i);
                  if ( v912 >= 0 )
                  {
                    v918 = i;
                    *(_DWORD *)i = *((_DWORD *)v911 + 8);
                    v912 = RtlULongLongAdd((unsigned __int64)v918, 4LL, (unsigned __int64 *)&i);
                    if ( v912 >= 0 )
                    {
                      memcpy_0(i, v911[5], *((unsigned int *)v911 + 8));
                      v912 = RtlULongLongAdd((unsigned __int64)i, *((unsigned int *)v911 + 8), (unsigned __int64 *)&i);
                      if ( v912 >= 0 )
                      {
                        v1432 = (size_t)v916;
                        v916 = 0LL;
                        LODWORD(v1433) = v1510;
                      }
                    }
                  }
                }
              }
            }
            if ( v916 )
            {
              v919 = GetProcessHeap();
              HeapFree(v919, 0, v916);
            }
          }
          else
          {
            v912 = -1073741801;
          }
        }
        v10 = v912 | 0x10000000;
        LODWORD(v1426) = v10;
        if ( v10 < 0 )
          goto LABEL_1282;
        v1652 = 0LL;
        v1587 = 0;
        v920 = 0;
        v1653 = 0LL;
        v1588 = 0;
        v1490 = 8;
        v921 = RtlUIntAdd(8u, (int)v1470, (int *)&v1490);
        v10 = v921 | 0x10000000;
        LODWORD(v1426) = v921 | 0x10000000;
        if ( v921 >= 0 )
        {
          v923 = (v1490 + 7) & 0xFFFFFFF8;
          if ( v923 >= v1490 )
          {
            v1522 = (v1490 + 7) & 0xFFFFFFF8;
            v924 = RtlUIntAdd(v923, v922, (int *)&v1522);
            v925 = v1521;
            v10 = v924;
            LODWORD(v1426) = v924;
            if ( v924 >= 0 )
              v925 = v1522;
            v1521 = v925;
          }
          else
          {
            v10 = -1073741675;
            LODWORD(v1426) = -1073741675;
          }
          if ( v10 < 0 )
            goto LABEL_1282;
          if ( !*(_QWORD *)&v1437[1] || v1436 <= 1 )
            goto LABEL_1228;
          v926 = *(unsigned int **)&v1437[1];
          i = *(void **)&v1437[1];
          while ( 1 )
          {
            v927 = *v926;
            LODWORD(v1426) = RtlULongLongAdd((unsigned __int64)v926, 4LL, (unsigned __int64 *)&i);
            v10 = v1426;
            if ( (v1426 & 0x80000000) != 0LL )
              break;
            LODWORD(v1426) = RtlULongLongAdd((unsigned __int64)i, v927, (unsigned __int64 *)&i);
            v10 = v1426;
            if ( (v1426 & 0x80000000) != 0LL )
              break;
            v926 = (unsigned int *)i;
            if ( v928 != -1 )
            {
              LODWORD(v1426) = RtlULongLongAdd((unsigned __int64)i, 4LL, (unsigned __int64 *)&i);
              v10 = v1426;
              if ( (v1426 & 0x80000000) == 0LL )
              {
                v930 = i;
                v1587 = v929;
                if ( !v929 )
                  v930 = 0LL;
                v1652 = v930;
              }
              break;
            }
          }
          if ( v10 < 0 )
            goto LABEL_1282;
          if ( v1436 > 2 )
          {
            v931 = *(unsigned int **)&v1437[1];
            i = *(void **)&v1437[1];
            while ( 1 )
            {
              v932 = *v931;
              LODWORD(v1426) = RtlULongLongAdd((unsigned __int64)v931, 4LL, (unsigned __int64 *)&i);
              v10 = v1426;
              if ( (v1426 & 0x80000000) != 0LL )
                break;
              LODWORD(v1426) = RtlULongLongAdd((unsigned __int64)i, v932, (unsigned __int64 *)&i);
              v10 = v1426;
              if ( (v1426 & 0x80000000) != 0LL )
                break;
              v931 = (unsigned int *)i;
              if ( (unsigned int)(v934 + 1) >= 2 )
              {
                LODWORD(v1426) = RtlULongLongAdd((unsigned __int64)i, 4LL, (unsigned __int64 *)&i);
                v10 = v1426;
                if ( (v1426 & 0x80000000) == 0LL )
                {
                  v936 = i;
                  v920 = v935;
                  v1588 = v935;
                  if ( !v935 )
                    v936 = 0LL;
                  v1653 = v936;
                }
                break;
              }
            }
            if ( v10 < 0 )
              goto LABEL_1282;
            LODWORD(dwBytes) = 4;
            LODWORD(v1426) = RtlUIntAdd(4u, v933, (int *)&dwBytes);
            v10 = v1426;
            if ( (v1426 & 0x80000000) != 0LL
              || (LODWORD(v1426) = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v10 = v1426, (v1426 & 0x80000000) != 0LL)
              || (LODWORD(v1426) = RtlUIntAdd(dwBytes, v937, (int *)&dwBytes), v10 = v1426, (v1426 & 0x80000000) != 0LL)
              || (LODWORD(v1426) = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v10 = v1426, (v1426 & 0x80000000) != 0LL) )
            {
              v938 = v1518;
            }
            else
            {
              v10 = RtlUIntAdd(dwBytes, v920, (int *)&dwBytes);
              LODWORD(v1426) = v10;
              v938 = v1518;
              if ( v10 >= 0 )
                v938 = dwBytes;
              v1518 = v938;
            }
            if ( v10 < 0 )
              goto LABEL_1282;
            if ( v938 > 0x400000 )
            {
              v10 = -2147418113;
LABEL_1260:
              LODWORD(v1426) = v10;
LABEL_1282:
              v827 = 0LL;
LABEL_1417:
              v1061 = v1469;
              if ( v1469 )
              {
                v1062 = GetProcessHeap();
                HeapFree(v1062, 0, v1061);
              }
              v1063 = v1536;
              if ( v1536 )
              {
                v1064 = (void *)*((_QWORD *)v1536 + 1);
                if ( v1064 )
                {
                  v1065 = GetProcessHeap();
                  HeapFree(v1065, 0, v1064);
                  v1063[1] = 0LL;
                }
                v1066 = (void *)v1063[3];
                if ( v1066 )
                {
                  v1067 = GetProcessHeap();
                  HeapFree(v1067, 0, v1066);
                  v1063[3] = 0LL;
                }
                v1068 = (void *)v1063[5];
                if ( v1068 )
                {
                  v1069 = GetProcessHeap();
                  HeapFree(v1069, 0, v1068);
                  v1063[5] = 0LL;
                }
                v1070 = GetProcessHeap();
                HeapFree(v1070, 0, v1063);
                v1536 = 0LL;
              }
              v1071 = (void *)v1432;
              if ( v1432 )
              {
                v1072 = GetProcessHeap();
                HeapFree(v1072, 0, v1071);
              }
              v1073 = v1459;
              if ( v1459 )
              {
                v1074 = GetProcessHeap();
                HeapFree(v1074, 0, v1073);
              }
              if ( v827 )
              {
                v1075 = (void *)v827[1];
                if ( v1075 )
                {
                  v1076 = GetProcessHeap();
                  HeapFree(v1076, 0, v1075);
                  v827[1] = 0LL;
                }
                v1077 = (void *)v827[3];
                if ( v1077 )
                {
                  v1078 = GetProcessHeap();
                  HeapFree(v1078, 0, v1077);
                  v827[3] = 0LL;
                }
                v1079 = (void *)v827[5];
                if ( v1079 )
                {
                  v1080 = GetProcessHeap();
                  HeapFree(v1080, 0, v1079);
                  v827[5] = 0LL;
                }
                v1081 = GetProcessHeap();
                HeapFree(v1081, 0, v827);
              }
              v1082 = v1458;
              if ( v1458 )
              {
                v1083 = GetProcessHeap();
                HeapFree(v1083, 0, v1082);
              }
              if ( v10 < 0 )
                goto LABEL_965;
              if ( (_DWORD)v1485 )
              {
                if ( v1486 )
                {
                  v1432 = (size_t)v1486;
                  LODWORD(v1426) = RtlULongLongAdd((unsigned __int64)v1486, 4LL, &v1432);
                  v10 = v1426;
                  if ( (v1426 & 0x80000000) != 0LL )
                  {
                    v1084 = v1538;
                    v1085 = v1655;
                  }
                  else
                  {
                    v1085 = (int *)v1432;
                    v1538 = v1084;
                    if ( !v1084 )
                      v1085 = 0LL;
                    v1655 = v1085;
                  }
                  if ( (v1426 & 0x80000000) != 0LL )
                    goto LABEL_965;
                  if ( v1084 != 4 )
                    goto LABEL_997;
                  v1488 = *v1085;
                }
                else
                {
                  v10 = -1073741811;
                  LODWORD(v1426) = -1073741811;
                }
                if ( v10 < 0 )
                  goto LABEL_965;
                v1086 = v1488;
                if ( v1488 == -805306333 )
                  v1086 = -2147024774;
                v1488 = v1086;
                if ( v1086 != -2147024774 )
                {
                  LODWORD(v1426) = v1086;
                  v10 = v1086;
                  if ( v1086 < 0 )
                    goto LABEL_965;
                }
                if ( (_DWORD)v1485 == 6 )
                {
                  if ( v1486 )
                  {
                    v1087 = v1486;
                    i = v1486;
                    do
                    {
                      LODWORD(v1426) = RtlULongLongAdd((unsigned __int64)v1087, 4LL, (unsigned __int64 *)&i);
                      v10 = v1426;
                      if ( (v1426 & 0x80000000) != 0LL )
                        goto LABEL_1470;
                      LODWORD(v1426) = RtlULongLongAdd((unsigned __int64)i, v1088, (unsigned __int64 *)&i);
                      v10 = v1426;
                      if ( (v1426 & 0x80000000) != 0LL )
                        goto LABEL_1470;
                      v1087 = i;
                    }
                    while ( v1089 == -1 );
                    LODWORD(v1426) = RtlULongLongAdd((unsigned __int64)i, 4LL, (unsigned __int64 *)&i);
                    v10 = v1426;
                    if ( (v1426 & 0x80000000) != 0LL )
                    {
LABEL_1470:
                      v1090 = v1539;
                      v1091 = v1656;
                      goto LABEL_1471;
                    }
                    v1091 = i;
                    v1539 = v1090;
                    if ( !v1090 )
                      v1091 = 0LL;
                    v1656 = v1091;
LABEL_1471:
                    if ( v10 < 0 )
                      goto LABEL_965;
                    if ( v1090 != 8 )
                      goto LABEL_997;
                    v1661 = *v1091;
                  }
                  else
                  {
                    v10 = -1073741811;
                    LODWORD(v1426) = -1073741811;
                  }
                  if ( v10 < 0 )
                    goto LABEL_965;
                  if ( v1486 )
                  {
                    v1092 = v1486;
                    i = v1486;
                    do
                    {
                      LODWORD(v1426) = RtlULongLongAdd((unsigned __int64)v1092, 4LL, (unsigned __int64 *)&i);
                      v10 = v1426;
                      if ( (v1426 & 0x80000000) != 0LL )
                        goto LABEL_1485;
                      LODWORD(v1426) = RtlULongLongAdd((unsigned __int64)i, v1093, (unsigned __int64 *)&i);
                      v10 = v1426;
                      if ( (v1426 & 0x80000000) != 0LL )
                        goto LABEL_1485;
                      v1092 = i;
                    }
                    while ( (unsigned int)(v1094 + 1) < 2 );
                    LODWORD(v1426) = RtlULongLongAdd((unsigned __int64)i, 4LL, (unsigned __int64 *)&i);
                    v10 = v1426;
                    if ( (v1426 & 0x80000000) != 0LL )
                    {
LABEL_1485:
                      v1095 = v1540;
                      v1096 = v1657;
                      goto LABEL_1486;
                    }
                    v1096 = i;
                    v1540 = v1095;
                    if ( !v1095 )
                      v1096 = 0LL;
                    v1657 = v1096;
LABEL_1486:
                    if ( v10 < 0 )
                      goto LABEL_965;
                    if ( v1095 != 4 )
                      goto LABEL_997;
                    v1545 = *v1096;
                  }
                  else
                  {
                    v10 = -1073741811;
                    LODWORD(v1426) = -1073741811;
                  }
                  if ( v10 < 0 )
                    goto LABEL_965;
                  if ( !v1486 )
                  {
                    v10 = -1073741811;
                    goto LABEL_964;
                  }
                  v1097 = v1486;
                  i = v1486;
                  do
                  {
                    LODWORD(v1426) = RtlULongLongAdd((unsigned __int64)v1097, 4LL, (unsigned __int64 *)&i);
                    v10 = v1426;
                    if ( (v1426 & 0x80000000) != 0LL )
                      goto LABEL_1500;
                    LODWORD(v1426) = RtlULongLongAdd((unsigned __int64)i, v1098, (unsigned __int64 *)&i);
                    v10 = v1426;
                    if ( (v1426 & 0x80000000) != 0LL )
                      goto LABEL_1500;
                    v1097 = i;
                  }
                  while ( (unsigned int)(v1099 + 1) < 3 );
                  LODWORD(v1426) = RtlULongLongAdd((unsigned __int64)i, 4LL, (unsigned __int64 *)&i);
                  v10 = v1426;
                  if ( (v1426 & 0x80000000) != 0LL )
                  {
LABEL_1500:
                    v1101 = v1658;
                    goto LABEL_1501;
                  }
                  v1101 = i;
                  v1541 = v1100;
                  if ( !v1100 )
                    v1101 = 0LL;
                  v1658 = v1101;
LABEL_1501:
                  if ( v10 < 0 )
                    goto LABEL_965;
                  v1102 = (unsigned int *)v1486;
                  i = v1486;
                  do
                  {
                    v1103 = *v1102;
                    LODWORD(v1426) = RtlULongLongAdd((unsigned __int64)v1102, 4LL, (unsigned __int64 *)&i);
                    v10 = v1426;
                    if ( (v1426 & 0x80000000) != 0LL )
                      goto LABEL_1510;
                    LODWORD(v1426) = RtlULongLongAdd((unsigned __int64)i, v1103, (unsigned __int64 *)&i);
                    v10 = v1426;
                    if ( (v1426 & 0x80000000) != 0LL )
                      goto LABEL_1510;
                    v1102 = (unsigned int *)i;
                  }
                  while ( (unsigned int)(v1104 + 1) < 4 );
                  LODWORD(v1426) = RtlULongLongAdd((unsigned __int64)i, 4LL, (unsigned __int64 *)&i);
                  v10 = v1426;
                  if ( (v1426 & 0x80000000) != 0LL )
                  {
LABEL_1510:
                    v1105 = v1542;
                    v1106 = v1659;
                    goto LABEL_1511;
                  }
                  v1106 = (unsigned int *)i;
                  v1542 = v1105;
                  if ( !v1105 )
                    v1106 = 0LL;
                  v1659 = v1106;
LABEL_1511:
                  if ( v10 < 0 )
                  {
                    v1107 = v1543;
                  }
                  else
                  {
                    if ( v1105 != 4 )
                      goto LABEL_997;
                    v1107 = *v1106;
                    v1543 = *v1106;
                  }
                  if ( v10 < 0 )
                    goto LABEL_965;
                  v1108 = (unsigned int *)v1486;
                  i = v1486;
                  do
                  {
                    v1109 = *v1108;
                    LODWORD(v1426) = RtlULongLongAdd((unsigned __int64)v1108, 4LL, (unsigned __int64 *)&i);
                    v10 = v1426;
                    if ( (v1426 & 0x80000000) != 0LL )
                      goto LABEL_1524;
                    LODWORD(v1426) = RtlULongLongAdd((unsigned __int64)i, v1109, (unsigned __int64 *)&i);
                    v10 = v1426;
                    if ( (v1426 & 0x80000000) != 0LL )
                      goto LABEL_1524;
                    v1108 = (unsigned int *)i;
                  }
                  while ( (unsigned int)(v1112 + 1) < 5 );
                  LODWORD(v1426) = RtlULongLongAdd((unsigned __int64)i, 4LL, (unsigned __int64 *)&i);
                  v10 = v1426;
                  if ( (v1426 & 0x80000000) != 0LL )
                  {
LABEL_1524:
                    v1113 = v1544;
                    v1114 = v1660;
                    goto LABEL_1525;
                  }
                  v1114 = i;
                  v1544 = v1113;
                  if ( !v1113 )
                    v1114 = 0LL;
                  v1660 = v1114;
LABEL_1525:
                  if ( v10 < 0 )
                  {
                    v1115 = v1520;
                  }
                  else
                  {
                    if ( v1113 != 4 )
                      goto LABEL_997;
                    v1115 = *v1114;
                    v1520 = *v1114;
                  }
                  if ( v10 < 0 )
                    goto LABEL_965;
                  if ( v1591 == v1661 )
                  {
                    v1517 = v1545;
                    LODWORD(uBytes) = v1107;
                    v1479 = v1115;
                    if ( v1430 )
                    {
                      if ( v1430 < v1107 || v1430 < v1111 )
                      {
                        v10 = -2147024774;
                        LODWORD(v1426) = -2147024774;
                        goto LABEL_965;
                      }
                      memcpy_0((void *)pcchLength, v1101, v1111);
                      v1110 = v1488;
                    }
                    if ( v1110 )
                      v10 = v1110;
                    goto LABEL_964;
                  }
                }
              }
              v10 = -1073425151;
              goto LABEL_964;
            }
            v1472 = v938;
          }
          else
          {
LABEL_1228:
            v10 = -1073741811;
            LODWORD(v1426) = -1073741811;
          }
        }
        if ( v10 < 0 )
          goto LABEL_1282;
        v939 = v1472;
        v940 = GetProcessHeap();
        v941 = (unsigned int *)HeapAlloc(v940, 8u, v939);
        if ( v941 )
        {
          v942 = v941;
          v1459 = v941;
          v10 = 0x10000000;
        }
        else
        {
          v10 = -805306345;
          v942 = 0LL;
        }
        LODWORD(v1426) = v10;
        if ( v10 < 0 )
          goto LABEL_1282;
        if ( !v1432 || !v942 )
        {
          v10 = -2147024809;
          goto LABEL_1260;
        }
        v1686[0] = v1432;
        v1687 = v1433;
        v1688 = v1472;
        v1686[1] = v942;
        if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1654)
          && (v945 = GetProcAddress(v1654, "NtQuerySystemInformation")) != 0LL )
        {
          v946 = ((__int64 (__fastcall *)(__int64, _QWORD *))v945)(134LL, v1686);
          v944 = v1472;
          v10 = v946 | 0x10000000;
          if ( v946 >= 0 )
            v944 = v1688;
          v1472 = v944;
        }
        else
        {
          v943 = GetLastError();
          LODWORD(v1426) = v943;
          v10 = v943;
          if ( v943 > 0 )
          {
            v10 = (unsigned __int16)v943 | 0x80070000;
            LODWORD(v1426) = v10;
          }
          v944 = v1472;
          if ( v10 < 0 )
          {
LABEL_1280:
            if ( v10 == -805306333 )
            {
              v10 = -2147024774;
              LODWORD(v1426) = -2147024774;
              goto LABEL_1282;
            }
            if ( v10 < 0 )
              goto LABEL_1282;
            v1435 = 0LL;
            if ( v944 < 4 )
              goto LABEL_1285;
            v948 = *v942;
            v949 = v942 + 1;
            if ( v942 + 1 >= v942 )
            {
              if ( v944 - 4 < (unsigned int)v948 )
                goto LABEL_1285;
              v950 = (unsigned int *)((char *)v949 + v948);
              v1468 = (char *)v949 + v948;
              if ( (unsigned int *)((char *)v949 + v948) >= v949 && (unsigned int)v948 < 0xFFFFFFFC )
              {
                if ( v944 - ((_DWORD)v948 + 4) < 4 )
                  goto LABEL_1285;
                v951 = *v950;
                v952 = v950 + 1;
                if ( v950 + 1 >= v950 )
                {
                  v953 = v948 + 8;
                  if ( (int)v948 + 8 >= (unsigned int)(v948 + 4) )
                  {
                    if ( v944 - v953 < (unsigned int)v951 )
                      goto LABEL_1285;
                    v954 = (unsigned int *)((char *)v952 + v951);
                    if ( (unsigned int *)((char *)v952 + v951) >= v952 )
                    {
                      v955 = v953 + v951;
                      if ( v953 + (unsigned int)v951 >= v953 )
                      {
                        if ( v944 - v955 < 4 )
                          goto LABEL_1285;
                        v956 = *v954;
                        i = v954 + 1;
                        if ( v954 + 1 >= v954 )
                        {
                          v957 = v955 + 4;
                          if ( v955 + 4 >= v955 )
                          {
                            if ( v944 - v957 < (unsigned int)v956 )
                              goto LABEL_1285;
                            if ( v957 + (unsigned int)v956 >= v957 )
                            {
                              if ( v944 == v957 + (_DWORD)v956 && (unsigned int)(v956 + v951 + v948) + 12LL == v944 )
                              {
                                v958 = GetProcessHeap();
                                v959 = HeapAlloc(v958, 8u, 0x30uLL);
                                if ( !v959 )
                                {
                                  v947 = -1073741801;
LABEL_1327:
                                  v827 = (SIZE_T *)v1435;
                                  v975 = 0LL;
                                  if ( v947 < 0 )
                                  {
                                    v975 = (_QWORD *)v1435;
                                    v827 = 0LL;
                                  }
                                  v1449 = v827;
                                  if ( v975 )
                                  {
                                    v976 = (void *)v975[1];
                                    if ( v976 )
                                    {
                                      v977 = GetProcessHeap();
                                      HeapFree(v977, 0, v976);
                                      v975[1] = 0LL;
                                    }
                                    v978 = (void *)v975[3];
                                    if ( v978 )
                                    {
                                      v979 = GetProcessHeap();
                                      HeapFree(v979, 0, v978);
                                      v975[3] = 0LL;
                                    }
                                    v980 = (void *)v975[5];
                                    if ( v980 )
                                    {
                                      v981 = GetProcessHeap();
                                      HeapFree(v981, 0, v980);
                                      v975[5] = 0LL;
                                    }
                                    v982 = GetProcessHeap();
                                    HeapFree(v982, 0, v975);
                                    v1449 = v827;
                                  }
LABEL_1339:
                                  v10 = v947 | 0x10000000;
                                  LODWORD(v1426) = v10;
                                  if ( v10 < 0 )
                                    goto LABEL_1417;
                                  v1513 = 0LL;
                                  v983 = 0LL;
                                  v1590 = 0LL;
                                  if ( !v827 || (v1435 = v827[1]) == 0 || !*(_DWORD *)v827 )
                                  {
                                    v10 = -805306355;
                                    LODWORD(v1426) = -805306355;
                                    goto LABEL_1417;
                                  }
                                  v984 = *(unsigned int *)v827;
                                  LODWORD(v1434) = 0;
                                  if ( v984 )
                                  {
                                    v985 = v984 - 8;
                                    v1444 = v985;
                                    v986 = DirectUI::HAlloc((DirectUI *)v985);
                                    v1468 = v986;
                                    v988 = (DirectUI *)v986;
                                    if ( v986 )
                                    {
                                      v989 = (unsigned __int8 *)v1435;
                                      i = (void *)0x7F1137FAB69605ELL;
                                      LOBYTE(v987) = 0;
                                      LOBYTE(v1428) = 0;
                                      v990 = v986;
                                      v1452 = 0;
                                      v991 = v985 & 7;
                                      if ( (v985 & 7) != 0 )
                                      {
                                        v1442 = -1;
                                        v1431 = 0;
                                        v992 = 0;
                                        LODWORD(v1426) = 0;
                                        v993 = 56;
                                        do
                                        {
                                          v994 = *v989++;
                                          if ( (int)v983 >= 4 )
                                          {
                                            v995 = v1426;
                                            v992 |= v994 << v993;
                                          }
                                          else
                                          {
                                            v995 = (v994 << (v993 - 32)) | v1426;
                                            LODWORD(v1426) = v995;
                                          }
                                          LODWORD(v983) = (_DWORD)v983 + 1;
                                          v993 -= 8;
                                        }
                                        while ( (int)v983 < v991 );
                                        v1431 = v992;
                                        LODWORD(v983) = v995 ^ 0x92F65A5;
                                        v996 = v992 ^ 0x699A899C;
                                        v1452 = v995 ^ 0x92F65A5;
                                        v997 = 0;
                                        v1442 = v992 ^ 0x699A899C;
                                        if ( (v985 & 7) != 0 )
                                        {
                                          do
                                          {
                                            if ( v997 >= 4 )
                                            {
                                              v996 = __ROL4__(v996, 8);
                                              v998 = v996;
                                            }
                                            else
                                            {
                                              LODWORD(v983) = __ROL4__((_DWORD)v983, 8);
                                              v998 = (char)v983;
                                            }
                                            ++v997;
                                            *v990++ = v998;
                                          }
                                          while ( v997 < v991 );
                                          LODWORD(v983) = v1452;
                                          v996 = v1442;
                                        }
                                        if ( (unsigned int)v991 <= 4 )
                                        {
                                          v999 = 0;
                                          v1442 = 0;
                                          if ( (unsigned int)v991 < 4 )
                                          {
                                            LODWORD(v983) = (unsigned int)v983 >> (8 * (4 - v991)) << (8 * (4 - v991));
                                            v1452 = (int)v983;
                                          }
                                        }
                                        else
                                        {
                                          v999 = v996 >> (8 * (8 - v991)) << (8 * (8 - v991));
                                          v1442 = v999;
                                        }
                                      }
                                      else
                                      {
                                        v1431 = -1;
                                        v999 = 0;
                                        LODWORD(v1426) = 0;
                                        v1442 = 0;
                                      }
                                      v1000 = v985 >> 3;
                                      if ( v985 >> 3 )
                                      {
                                        v1001 = HIDWORD(i);
                                        v1002 = v990 + 7;
                                        v1003 = v1431;
                                        v1004 = v989 + 2;
                                        LODWORD(v987) = v1426;
                                        LODWORD(v1433) = WORD2(i);
                                        LODWORD(v1470) = WORD1(i);
                                        LODWORD(dwBytes) = 24670;
                                        do
                                        {
                                          v1005 = *(v1004 - 1) | (*(v1004 - 2) << 8);
                                          v1006 = v1004[2] << 8;
                                          v1007 = *v1004;
                                          v1004 += 8;
                                          v1008 = *(v1004 - 7) | ((v1007 | (v1005 << 8)) << 8);
                                          v1009 = v1008 ^ (unsigned int)v983;
                                          v1010 = *(v1004 - 3) | ((*(v1004 - 4) | ((*(v1004 - 5) | v1006) << 8)) << 8);
                                          v1011 = v1001 ^ v1009 ^ v1010 ^ v999 ^ 0xAB69605E;
                                          v1012 = (__ROL4__(v1011, 10) + v1433 * __ROL4__(v1011 + 1419157410, 5)) ^ v1009;
                                          v1013 = (WORD1(i) * __ROR4__(v1012 + v1001, 9) - __ROL4__(v1012, 2)) ^ v1011;
                                          v1014 = (dwBytes * (v1013 - v1433) - (v1013 >> 13)) ^ v1012;
                                          v1015 = (HIWORD(i) * __ROL4__(WORD1(i) ^ v1014, 6) - __ROL4__(v1014, 2)) ^ v1013;
                                          v1016 = (v1001 - (v1015 ^ 0xAB69605E)) ^ v1014;
                                          v1017 = ((_DWORD)v1470 * (v1016 ^ v1433)) ^ __ROR4__(v1016, 6) ^ v1015;
                                          v1018 = (__ROL4__(v1017, 2) + dwBytes * __ROR4__(v1017 + v1001, 15)) ^ v1016;
                                          v1019 = (HIWORD(i) * __ROR4__(v1018 + 1419157410, 14) - __ROL4__(v1018, 8)) ^ v1017;
                                          v1020 = __ROR4__(v1019, 10) ^ (v1433 * __ROR4__(v1019 ^ 0xAB69605E, 12)) ^ v1018;
                                          v1021 = (v1020 >> 10) ^ (WORD1(i) * (HIWORD(i) ^ v1020)) ^ v1019;
                                          v1022 = (HIWORD(i) * (dwBytes + __ROR4__(~v1021, 5))) ^ v1020;
                                          v1023 = (v1022 - HIWORD(i)) ^ 0xAB69605E ^ v1021;
                                          v1024 = ((v1023 >> 2) + v1433 * __ROL4__(HIWORD(i) ^ v1023, 2)) ^ v1022;
                                          v1025 = (__ROL4__(v1024, 7) + WORD1(i) * __ROR4__(v1024 - v1001, 6)) ^ v1023;
                                          v1026 = (dwBytes * (v1025 ^ v1433) + __ROR4__(v1025, 9)) ^ v1024;
                                          v1027 = (__ROL4__(v1026, 7) + HIWORD(i) * __ROL4__(WORD1(i) ^ v1026, 5)) ^ v1025;
                                          v1028 = v1001 ^ v1026 ^ v1027 ^ 0xAB69605E;
                                          v1029 = (v1433 * (__ROR4__(v1028, 3) - WORD1(i))) ^ v1027;
                                          v1030 = (dwBytes * __ROR4__(v1029 - v1001, 1) - __ROR4__(v1029, 6)) ^ v1028;
                                          v1031 = (__ROL4__(v1030, 14) + HIWORD(i) * __ROL4__(v1030 - 1419157410, 3)) ^ v1029;
                                          v1032 = (v1433 * __ROL4__(v1031 - 1419157410, 15) - __ROR4__(v1031, 14)) ^ v1030;
                                          v1033 = (v1032 >> 3) ^ (WORD1(i) * (dwBytes ^ v1032)) ^ v1031;
                                          v1034 = __ROL4__(v1033, 2);
                                          v1035 = __ROL4__(v1001 ^ v1033, 4);
                                          v1036 = v1003 ^ v1033;
                                          v1003 = v1010;
                                          v1442 = v1036;
                                          v1037 = (unsigned int)v987 ^ v1034 ^ (dwBytes * v1035);
                                          v987 = (void *)v1008;
                                          v1452 = v1037 ^ v1032;
                                          *(v1002 - 4) = v1037 ^ v1032;
                                          v1452 = __ROR4__(v1452, 8);
                                          *v1002 = v1442;
                                          v1002 += 8;
                                          v1442 = __ROR4__(v1442, 8);
                                          *(v1002 - 13) = v1452;
                                          v1452 = __ROR4__(v1452, 8);
                                          *(v1002 - 9) = v1442;
                                          v1442 = __ROR4__(v1442, 8);
                                          *(v1002 - 14) = v1452;
                                          v1452 = __ROR4__(v1452, 8);
                                          *(v1002 - 10) = v1442;
                                          v1442 = __ROR4__(v1442, 8);
                                          *(v1002 - 15) = v1452;
                                          *(v1002 - 11) = v1442;
                                          LODWORD(v983) = __ROR4__(v1452, 8);
                                          v999 = __ROR4__(v1442, 8);
                                          v1452 = (int)v983;
                                          v1442 = v999;
                                          --v1000;
                                        }
                                        while ( v1000 );
                                        LOBYTE(v987) = v1428;
                                        v985 = v1444;
                                        v2 = 0;
                                        v988 = (DirectUI *)v1468;
                                      }
                                      for ( k = 0LL; k < v985; ++k )
                                        LOBYTE(v987) = *((_BYTE *)v988 + k) ^ (unsigned __int8)v987;
                                      if ( (unsigned __int8)v987 == *(_QWORD *)(v985 + v1435) )
                                      {
                                        v983 = v988;
                                        v1513 = v988;
                                        v1590 = v985;
                                        v988 = 0LL;
                                        v1039 = v1434;
                                      }
                                      else
                                      {
                                        v983 = v1513;
                                        v1039 = -1073425151;
                                      }
                                      if ( v988 )
                                      {
                                        DirectUI::HFree(v988, v987);
                                        v983 = v1513;
                                      }
                                      if ( v1039 >= 0 )
                                      {
                                        v1040 = v1590;
                                        v10 = 0x10000000;
                                        v1458 = v983;
                                        v983 = 0LL;
                                        v1491 = v1590;
                                        v1513 = 0LL;
                                        goto LABEL_1378;
                                      }
                                    }
                                    else
                                    {
                                      v983 = v1513;
                                    }
                                  }
                                  v1040 = v1491;
                                  v10 = -805306367;
LABEL_1378:
                                  LODWORD(v1426) = v10;
                                  if ( v983 )
                                  {
                                    v1041 = GetProcessHeap();
                                    HeapFree(v1041, 0, v983);
                                    v1040 = v1491;
                                    v1513 = 0LL;
                                  }
                                  if ( v10 < 0 )
                                    goto LABEL_1416;
                                  LODWORD(dwBytes) = 0;
                                  v1435 = (SIZE_T)v1458;
                                  if ( v1040 >= 4 )
                                  {
                                    LODWORD(v1470) = *(_DWORD *)v1458;
                                    v1043 = RtlULongLongAdd((unsigned __int64)v1458, 4LL, &v1435);
                                    if ( v1043 < 0 )
                                      goto LABEL_1415;
                                    v1043 = RtlUIntAdd(0, v1042, (int *)&dwBytes);
                                    if ( v1043 < 0 )
                                      goto LABEL_1415;
                                    if ( v1044 - (int)dwBytes >= v1045 )
                                    {
                                      v1046 = *(unsigned int *)v1435;
                                      v1043 = RtlULongLongAdd(v1435, v1045, &v1435);
                                      if ( v1043 < 0 )
                                        goto LABEL_1415;
                                      v1043 = RtlUIntAdd(dwBytes, v1047, (int *)&dwBytes);
                                      if ( v1043 < 0 )
                                        goto LABEL_1415;
                                      if ( v1048 - (int)dwBytes >= (unsigned int)v1046 )
                                      {
                                        v1043 = RtlUIntAdd(dwBytes, v1046, (int *)&dwBytes);
                                        if ( v1043 < 0 )
                                          goto LABEL_1415;
                                        v1051 = (const void *)v1435;
                                        if ( (unsigned __int64)v1049 + v1050 >= v1435 + v1046
                                          && v1050 + v1049 - v1046 - v1435 < 8 )
                                        {
                                          v1431 = 0;
                                          v1052 = 0LL;
                                          v1435 = 0LL;
                                          v1043 = 0;
                                          if ( !v1051 )
                                          {
LABEL_1404:
                                            if ( (_DWORD)v1046 )
                                            {
                                              v1060 = GetProcessHeap();
                                              v1052 = HeapAlloc(v1060, 8u, v1046);
                                              v1435 = (SIZE_T)v1052;
                                              if ( !v1052 )
                                              {
                                                v1043 = -1073741801;
                                                goto LABEL_1412;
                                              }
                                              v1043 = 0;
                                            }
                                            if ( v1051 )
                                            {
                                              memcpy_0(v1052, v1051, v1046);
                                              v1052 = (void *)v1435;
                                            }
                                            v1486 = v1052;
                                            v1485 = __PAIR64__(v1046, v1431);
LABEL_1412:
                                            if ( v1043 < 0 || (_DWORD)v1470 == (_DWORD)v1485 )
                                              goto LABEL_1415;
                                            goto LABEL_1414;
                                          }
                                          v1043 = RtlULongLongAdd((unsigned __int64)v1051, (unsigned int)v1046, &v1444);
                                          if ( v1043 < 0 )
                                            goto LABEL_1412;
                                          v1054 = v1444;
                                          if ( (unsigned __int64)v1051 < v1444 )
                                          {
                                            do
                                            {
                                              v1043 = RtlULongLongAdd((unsigned __int64)v1053, 4LL, &v1444);
                                              if ( v1043 < 0 )
                                                goto LABEL_1412;
                                              if ( v1444 > v1056 )
                                                goto LABEL_1407;
                                              v1057 = RtlUIntAdd(4u, *v1055, (int *)&v1433);
                                              v1043 = v1057;
                                              if ( v1057 >= 0 )
                                                v1059 = v1433;
                                              v1537 = v1059;
                                              if ( v1057 < 0 )
                                                goto LABEL_1412;
                                              v1043 = RtlULongLongAdd(v1058, v1059, (unsigned __int64 *)&v1468);
                                              if ( v1043 < 0 )
                                                goto LABEL_1412;
                                              v1053 = v1468;
                                              if ( (unsigned __int64)v1468 > v1054 )
                                                goto LABEL_1407;
                                              ++v1431;
                                            }
                                            while ( (unsigned __int64)v1468 < v1054 );
                                          }
                                          if ( v1053 == (void *)v1054 )
                                          {
                                            v1052 = 0LL;
                                            goto LABEL_1404;
                                          }
LABEL_1407:
                                          v1043 = -1073741811;
LABEL_1415:
                                          v10 = v1043 | 0x10000000;
                                          LODWORD(v1426) = v10;
LABEL_1416:
                                          v827 = (SIZE_T *)v1449;
                                          goto LABEL_1417;
                                        }
                                      }
                                    }
                                  }
LABEL_1414:
                                  v1043 = -1073741762;
                                  goto LABEL_1415;
                                }
                                if ( v1459 == (void *)-4LL )
                                {
                                  *(_DWORD *)v959 = 0;
                                  v959[1] = 0LL;
                                }
                                else
                                {
                                  *(_DWORD *)v959 = v948;
                                  v960 = GetProcessHeap();
                                  v961 = HeapAlloc(v960, 8u, v948);
                                  if ( !v961 )
                                  {
LABEL_1307:
                                    v947 = -1073741801;
                                    goto LABEL_1319;
                                  }
                                  v959[1] = v961;
                                  memcpy_0(v961, (char *)v1459 + 4, v948);
                                }
                                v962 = (char *)v1468 + 4;
                                if ( v1468 == (void *)-4LL )
                                {
                                  *((_DWORD *)v959 + 4) = 0;
                                  v959[3] = 0LL;
                                }
                                else
                                {
                                  *((_DWORD *)v959 + 4) = v951;
                                  v963 = GetProcessHeap();
                                  v964 = HeapAlloc(v963, 8u, v951);
                                  if ( !v964 )
                                    goto LABEL_1307;
                                  v959[3] = v964;
                                  memcpy_0(v964, v962, v951);
                                }
                                v965 = i;
                                if ( i )
                                {
                                  *((_DWORD *)v959 + 8) = v956;
                                  v966 = GetProcessHeap();
                                  v967 = HeapAlloc(v966, 8u, v956);
                                  if ( !v967 )
                                    goto LABEL_1307;
                                  v959[5] = v967;
                                  memcpy_0(v967, v965, v956);
                                }
                                else
                                {
                                  *((_DWORD *)v959 + 8) = 0;
                                  v959[5] = 0LL;
                                }
                                v1435 = (SIZE_T)v959;
                                v947 = 0;
                                v959 = 0LL;
LABEL_1319:
                                if ( v959 )
                                {
                                  v968 = (void *)v959[1];
                                  if ( v968 )
                                  {
                                    v969 = GetProcessHeap();
                                    HeapFree(v969, 0, v968);
                                    v959[1] = 0LL;
                                  }
                                  v970 = (void *)v959[3];
                                  if ( v970 )
                                  {
                                    v971 = GetProcessHeap();
                                    HeapFree(v971, 0, v970);
                                    v959[3] = 0LL;
                                  }
                                  v972 = (void *)v959[5];
                                  if ( v972 )
                                  {
                                    v973 = GetProcessHeap();
                                    HeapFree(v973, 0, v972);
                                    v959[5] = 0LL;
                                  }
                                  v974 = GetProcessHeap();
                                  HeapFree(v974, 0, v959);
                                }
                                goto LABEL_1327;
                              }
LABEL_1285:
                              v947 = -1073741762;
LABEL_1338:
                              v827 = 0LL;
                              goto LABEL_1339;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            v947 = -1073741675;
            goto LABEL_1338;
          }
          v10 = -2147467259;
        }
        LODWORD(v1426) = v10;
        goto LABEL_1280;
      }
      *(_QWORD *)&v1465[1] = 0LL;
      v1530 = 0LL;
      v1531 = 0LL;
      v27 = 0LL;
      v1583 = 0;
      v1630 = &unk_18067BBC0;
      v28 = 0LL;
      v1602 = 160LL;
      v29 = GetProcessHeap();
      v30 = HeapAlloc(v29, 8u, 0xA0uLL);
      v31 = v30;
      if ( !v30 )
      {
LABEL_913:
        v668 = *(void **)&v1465[1];
        v1465[0] = 0;
        v1464 = 0;
        if ( *(_QWORD *)&v1465[1] )
        {
          v669 = GetProcessHeap();
          HeapFree(v669, 0, v668);
          *(_QWORD *)&v1465[1] = 0LL;
        }
        v670 = v1531;
        v1530 = 0LL;
        if ( v1531 )
        {
          v671 = GetProcessHeap();
          HeapFree(v671, 0, v670);
          v1531 = 0LL;
        }
        if ( v27 )
        {
          v672 = GetProcessHeap();
          HeapFree(v672, 0, v27);
        }
        if ( v28 )
        {
          v673 = GetProcessHeap();
          HeapFree(v673, 0, v28);
        }
        goto LABEL_921;
      }
      memcpy_0(v30, v1630, v1602);
      v32 = (unsigned int)v1602;
      v27 = v31;
      v1427 = v31;
      v1603 = 8LL;
      v1631 = &unk_18067BB00;
      v33 = GetProcessHeap();
      v34 = HeapAlloc(v33, 8u, 8uLL);
      pcchLength = (size_t)v34;
      v35 = v34;
      if ( !v34 )
      {
        v28 = 0LL;
        goto LABEL_913;
      }
      memcpy_0(v34, v1631, v1603);
      v36 = v1603;
      v1429 = v35;
      v1632 = __rdtsc();
      LODWORD(dwBytes) = 0;
      if ( (int)RtlUIntAdd(4u, 4, (int *)&v1430) < 0
        || (v1507 = v1430, (int)RtlUIntAdd(0, v1430, (int *)&dwBytes) < 0)
        || (int)RtlUIntAdd(v37, v32, (int *)&v1430) < 0
        || (v1507 = v1430, v38 = RtlUIntAdd(dwBytes, v1430, (int *)&dwBytes), (v40 | v38) < 0)
        || (int)RtlUIntAdd(v39, v36, (int *)&v1430) < 0
        || (v1507 = v1430, v41 = RtlUIntAdd(dwBytes, v1430, (int *)&dwBytes), (v43 | v41) < 0)
        || (int)RtlUIntAdd(v42, v42 + 4, (int *)&v1430) < 0
        || (v1507 = v1430, v44 = RtlUIntAdd(dwBytes, v1430, (int *)&dwBytes), (v45 | v44) < 0) )
      {
        v27 = v31;
        v28 = v35;
        goto LABEL_913;
      }
      v1465[0] = dwBytes;
      v46 = dwBytes;
      v47 = GetProcessHeap();
      v48 = HeapAlloc(v47, 8u, v46);
      if ( !v48 )
        goto LABEL_571;
      *(_QWORD *)&v1465[1] = v48;
      v1464 = 0;
      v1569 = 4;
      if ( (int)RtlULongLongAdd((unsigned __int64)v48, 4LL, (unsigned __int64 *)&v1467) < 0
        || v49 + 2 > (unsigned int *)((char *)v49 + (unsigned int)v1465[0]) )
      {
        goto LABEL_571;
      }
      v51 = v1467;
      *v49 = v50;
      *v51 = v1569;
      v52 = ++v1464;
      if ( (_DWORD)v32 )
      {
        if ( !*(_QWORD *)&v1465[1] )
        {
          if ( (int)RtlUIntAdd(v50, v32, (int *)&v1430) < 0 )
            goto LABEL_571;
          v1572 = v1430;
          if ( (int)RtlUIntAdd(v1465[0], v1430, v1465) < 0 )
            goto LABEL_571;
          v52 = ++v1464;
          goto LABEL_553;
        }
        v372 = *(int **)&v1465[1];
        v1458 = *(void **)&v1465[1];
        if ( v52 )
        {
          while ( (int)RtlUIntAdd(4u, *v372, (int *)&v1430) >= 0 )
          {
            v1572 = v1430;
            if ( (int)RtlULongLongAdd(v373, v1430, (unsigned __int64 *)&v1458) < 0 )
              break;
            v372 = (int *)v1458;
            if ( v375 + 1 >= v374 )
              goto LABEL_548;
          }
          goto LABEL_571;
        }
LABEL_548:
        v376 = RtlULongLongAdd((unsigned __int64)v372, 4LL, (unsigned __int64 *)&v1467);
        if ( v376 < 0
          || (unsigned __int64)v377 + v32 + 4 > *(_QWORD *)&v1465[1] + (unsigned __int64)(unsigned int)v1465[0] )
        {
          goto LABEL_571;
        }
        v378 = v1467;
        *v377 = v32;
        memcpy_0(v378, v31, v32);
        v50 = 4;
        v52 = ++v1464;
      }
      else
      {
        v376 = -1073741811;
      }
      if ( v376 < 0 )
        goto LABEL_571;
LABEL_553:
      if ( v36 )
      {
        if ( !*(_QWORD *)&v1465[1] )
        {
          if ( (int)RtlUIntAdd(v50, v36, (int *)&v1430) < 0 )
            goto LABEL_571;
          v1575 = v1430;
          if ( (int)RtlUIntAdd(v1465[0], v1430, v1465) < 0 )
            goto LABEL_571;
          v52 = ++v1464;
          goto LABEL_568;
        }
        v380 = *(int **)&v1465[1];
        v1458 = *(void **)&v1465[1];
        if ( v52 )
        {
          while ( (int)RtlUIntAdd(4u, *v380, (int *)&v1430) >= 0 )
          {
            v1575 = v1430;
            if ( (int)RtlULongLongAdd(v381, v1430, (unsigned __int64 *)&v1458) < 0 )
              break;
            v380 = (int *)v1458;
            if ( v383 + 1 >= v382 )
              goto LABEL_562;
          }
          goto LABEL_571;
        }
LABEL_562:
        v384 = RtlULongLongAdd((unsigned __int64)v380, 4LL, (unsigned __int64 *)&v1467);
        if ( v384 < 0
          || (unsigned __int64)v385 + v36 + 4 > *(_QWORD *)&v1465[1] + (unsigned __int64)(unsigned int)v1465[0] )
        {
          goto LABEL_571;
        }
        v386 = (const void *)pcchLength;
        v387 = v1467;
        *v385 = v36;
        memcpy_0(v387, v386, v36);
        v52 = ++v1464;
      }
      else
      {
        v384 = -1073741811;
      }
      if ( v384 < 0 )
        goto LABEL_571;
      v379 = 4;
LABEL_568:
      v1633 = v1632;
      if ( *(_QWORD *)&v1465[1] )
      {
        v389 = *(int **)&v1465[1];
        v1458 = *(void **)&v1465[1];
        if ( v52 )
        {
          while ( (int)RtlUIntAdd(4u, *v389, (int *)&v1430) >= 0 )
          {
            v1578 = v1430;
            if ( (int)RtlULongLongAdd(v390, v1430, (unsigned __int64 *)&v1458) < 0 )
              break;
            v389 = (int *)v1458;
            if ( v392 + 1 >= v391 )
              goto LABEL_577;
          }
          goto LABEL_571;
        }
LABEL_577:
        if ( (int)RtlULongLongAdd((unsigned __int64)v389, 4LL, (unsigned __int64 *)&v1467) < 0
          || (unsigned __int64)(v393 + 3) > *(_QWORD *)&v1465[1] + (unsigned __int64)(unsigned int)v1465[0] )
        {
          goto LABEL_571;
        }
        v394 = v1467;
        *v393 = 8;
        *v394 = v1633;
      }
      else
      {
        if ( (int)RtlUIntAdd(v379, 8, (int *)&v1430) < 0 )
          goto LABEL_571;
        v1578 = v1430;
        if ( (int)RtlUIntAdd(v1465[0], v1430, v1465) < 0 )
          goto LABEL_571;
      }
      ++v1464;
      if ( (int)RtlUIntAdd(v388, v388, (int *)&v1430) >= 0 )
      {
        v1579 = v1430;
        v1431 = v1430;
        if ( (int)RtlUIntAdd(v395, 8, (int *)&v1430) >= 0 )
        {
          v1579 = v1430;
          if ( (int)RtlUIntAdd(v396, v1430, &v1431) >= 0 )
          {
            LODWORD(v1470) = v1431;
            v397 = 0;
            v1459 = 0LL;
            v398 = 0LL;
            v1534 = 0LL;
            v1458 = 0LL;
            LODWORD(v1426) = 0;
            v1435 = 0LL;
            v1471 = 0;
            v1469 = 0LL;
            v1432 = 0LL;
            v1503 = 0;
            v1604 = __rdtsc();
            v1476 = 8;
            v399 = RtlUIntAdd(8u, v1465[0], (int *)&v1476);
            if ( v399 >= 0 )
            {
              v401 = (v1476 + 7) & 0xFFFFFFF8;
              if ( v401 >= v1476 )
              {
                v1476 = (v1476 + 7) & 0xFFFFFFF8;
                v402 = v401;
                v403 = GetProcessHeap();
                v404 = HeapAlloc(v403, 8u, v402);
                if ( v404 )
                {
                  v1449 = v404;
                  *v404 = v1464;
                  v399 = RtlULongLongAdd((unsigned __int64)v404, 4LL, (unsigned __int64 *)&v1449);
                  if ( v399 < 0
                    || (v406 = v1449,
                        *(_DWORD *)v1449 = v1465[0],
                        v399 = RtlULongLongAdd((unsigned __int64)v406, v405, (unsigned __int64 *)&v1449),
                        v399 < 0) )
                  {
                    v400 = 0LL;
                  }
                  else
                  {
                    *(_QWORD *)((char *)v404 + v1476 - 8) = v1604;
                    memcpy_0(v1449, *(const void **)&v1465[1], (unsigned int)v1465[0]);
                    v397 = v1476;
                    v400 = v404;
                    v1459 = v404;
                    v404 = 0LL;
                  }
                  if ( v404 )
                  {
                    v407 = GetProcessHeap();
                    HeapFree(v407, 0, v404);
                    v400 = v1459;
                  }
                }
                else
                {
                  v399 = -1073741801;
                  v400 = 0LL;
                }
              }
              else
              {
                v399 = -1073741675;
              }
            }
            v408 = v399 | 0x10000000;
            if ( v408 < 0 )
              goto LABEL_867;
            v1637 = 0LL;
            v1638 = 0LL;
            v1639 = 0LL;
            v1640 = 0LL;
            v1574 = 0LL;
            v1636 = 0LL;
            if ( v400 )
            {
              v410 = v397;
              v1468 = (void *)v397;
              if ( v397 && (v411 = DirectUI::HAlloc((DirectUI *)(v397 + 8LL)), (v1444 = (size_t)v411) != 0) )
              {
                v412 = (unsigned __int8 *)v1459;
                v413 = 0;
                LOBYTE(v1428) = 0;
                for ( m = 0LL; m < v397; ++m )
                  v413 ^= *((_BYTE *)v1459 + m);
                LOBYTE(v1428) = v413;
                v415 = v411;
                i = (void *)0xC81ECB17B1B54A58LL;
                v416 = -1;
                v1455 = 0;
                v1446 = -1;
                LODWORD(v1434) = 0;
                v417 = 0;
                LODWORD(dwBytes) = 0;
                v418 = v410 & 7;
                if ( (v410 & 7) != 0 )
                {
                  LODWORD(v1434) = 0;
                  LODWORD(dwBytes) = 0;
                  v419 = 0;
                  v420 = 56;
                  do
                  {
                    v421 = *v412++;
                    if ( v419 >= 4 )
                    {
                      v422 = dwBytes;
                      v417 |= v421 << v420;
                    }
                    else
                    {
                      v422 = (v421 << (v420 - 32)) | dwBytes;
                      LODWORD(dwBytes) = v422;
                    }
                    ++v419;
                    v420 -= 8;
                  }
                  while ( v419 < (int)v418 );
                  LODWORD(v1434) = v417;
                  v417 = v422 ^ 0xB17A307A;
                  v423 = v1434 ^ 0x42F6B18D;
                  v1455 = v422 ^ 0xB17A307A;
                  v424 = 0;
                  v1446 = v1434 ^ 0x42F6B18D;
                  if ( (v410 & 7) != 0 )
                  {
                    do
                    {
                      if ( v424 >= 4 )
                      {
                        v423 = __ROL4__(v423, 8);
                        v425 = v423;
                      }
                      else
                      {
                        v417 = __ROL4__(v417, 8);
                        v425 = v417;
                      }
                      ++v424;
                      *v415++ = v425;
                    }
                    while ( v424 < (int)v418 );
                    v417 = v1455;
                    v423 = v1446;
                  }
                  if ( v418 <= 4 )
                  {
                    v416 = 0;
                    v1446 = 0;
                    if ( v418 < 4 )
                    {
                      v417 = v417 >> (8 * (4 - v418)) << (8 * (4 - v418));
                      v1455 = v417;
                    }
                  }
                  else
                  {
                    v416 = v423 >> (8 * (8 - v418)) << (8 * (8 - v418));
                    v1446 = v416;
                  }
                }
                pcchLength = v410 >> 3;
                if ( v410 >> 3 )
                {
                  v426 = v412 + 2;
                  v427 = v1434;
                  v428 = dwBytes;
                  v429 = WORD2(i);
                  LODWORD(v1433) = HIWORD(i);
                  v1431 = WORD1(i);
                  v1449 = v415 + 7;
                  v430 = HIDWORD(i) ^ 0xB1B54A58;
                  v431 = pcchLength;
                  do
                  {
                    v432 = v426[1] | ((*v426 | ((*(v426 - 1) | (*(v426 - 2) << 8)) << 8)) << 8);
                    v433 = v426[5] | ((v426[4] | ((v426[3] | (v426[2] << 8)) << 8)) << 8);
                    pcchLength = (size_t)(v426 + 8);
                    v434 = v433 ^ v416;
                    v435 = HIDWORD(i) ^ v417 ^ v432 ^ (v434 - 19032);
                    v436 = (__ROR4__(v435, 7) + WORD1(i) * __ROR4__(v417 ^ v432 ^ (v434 - 19032), 15)) ^ v434;
                    v437 = (v429 * __ROR4__(v436 - 1313519016, 9) - __ROR4__(v436, 10)) ^ v435;
                    v438 = (__ROL4__(v437, 5) + HIWORD(i) * __ROL4__(v429 ^ v437, 4)) ^ v436;
                    v439 = (HIDWORD(i) - (v438 ^ 0xB1B54A58)) ^ v437;
                    v440 = (WORD1(i) * (v439 - 19032) - (v439 >> 6)) ^ v438;
                    v441 = (19032 * (v429 ^ __ROR4__(v440, 15))) ^ v439;
                    v442 = (v429 * (HIWORD(i) + __ROR4__(~v441, 3))) ^ v440;
                    v443 = (v442 - HIDWORD(i) - 19032) ^ v441;
                    v444 = (v1431 * (v1433 ^ v443)) ^ __ROR4__(v443, 10) ^ v442;
                    v445 = __ROR4__(v444, 3) ^ (v429 * __ROL4__(v444 ^ 0x4A58, 6)) ^ v443;
                    v446 = (19032 * (__ROR4__(v445, 15) - HIWORD(i))) ^ v444;
                    v447 = (v446 >> 15) ^ (19032 * __ROL4__(v446 - v429, 3)) ^ (v446 >> 1) ^ (19032 * (HIWORD(i) ^ v446)) ^ v445;
                    v448 = (WORD1(i) * (v447 - v429) - (v447 >> 13)) ^ v446;
                    v449 = __ROR4__(v448, 11) ^ (v429 * __ROR4__(-1313519016 - v448, 9)) ^ v447;
                    v450 = (v449 + 1313519016 - HIWORD(i)) ^ v448;
                    v451 = (19032 * (v1431 ^ v450) - __ROR4__(v450, 7)) ^ v449;
                    v452 = (WORD1(i) * __ROL4__(HIWORD(i) ^ v451, 4) - __ROR4__(v451, 16)) ^ v450;
                    v453 = (__ROR4__(v452, 4) + v429 * __ROR4__(-1313519016 - v452, 10)) ^ v451;
                    v454 = __ROR4__(v453, 9) ^ (HIWORD(i) * __ROR4__(v453 + 1313519016, 4)) ^ v452;
                    v455 = (19032 * __ROL4__(HIDWORD(i) ^ v454, 8) - __ROL4__(v454, 2)) ^ v453;
                    v456 = (WORD1(i) * __ROR4__(HIDWORD(i) - v455, 11) - __ROR4__(v455, 12)) ^ v454;
                    v457 = (v456 >> 8) ^ (v429 * (WORD1(i) ^ v456)) ^ v455;
                    v458 = v1449;
                    v459 = v427 ^ v457 ^ v456 ^ v430;
                    v460 = v428 ^ v457;
                    v1446 = v459;
                    v428 = v432;
                    v1455 = v460;
                    v427 = v433;
                    *((char *)v1449 - 4) = v460;
                    v1455 = __ROR4__(v1455, 8);
                    *v458 = v1446;
                    v1446 = __ROR4__(v1446, 8);
                    *(v458 - 5) = v1455;
                    v1455 = __ROR4__(v1455, 8);
                    *(v458 - 1) = v1446;
                    v1446 = __ROR4__(v1446, 8);
                    *(v458 - 6) = v1455;
                    v1455 = __ROR4__(v1455, 8);
                    *(v458 - 2) = v1446;
                    v1446 = __ROR4__(v1446, 8);
                    *(v458 - 7) = v1455;
                    *(v458 - 3) = v1446;
                    v417 = __ROR4__(v1455, 8);
                    v416 = __ROR4__(v1446, 8);
                    v1449 = v458 + 8;
                    v426 = (unsigned __int8 *)pcchLength;
                    v1455 = v417;
                    v1446 = v416;
                    --v431;
                  }
                  while ( v431 );
                  v413 = v1428;
                  v2 = 0;
                  v410 = (unsigned __int64)v1468;
                  v398 = 0LL;
                }
                v461 = (void *)v1444;
                v462 = v410 + 8;
                *(_QWORD *)(v1444 + v410) = v413;
                v1574 = v461;
                v1636 = (char *)(v410 + 8);
                v1638 = 8LL;
                v1637 = &qword_18067BBB0;
                v1640 = 160LL;
                v1639 = xmmword_18067BB10;
                v463 = GetProcessHeap();
                v464 = HeapAlloc(v463, 8u, 0x30uLL);
                v465 = v464;
                if ( v464 )
                {
                  *v464 = v462;
                  v466 = GetProcessHeap();
                  v467 = HeapAlloc(v466, 8u, v462);
                  if ( !v467 )
                    goto LABEL_624;
                  *((_QWORD *)v465 + 1) = v467;
                  memcpy_0(v467, v461, v462);
                  v465[4] = 160;
                  v468 = GetProcessHeap();
                  v469 = HeapAlloc(v468, 8u, 0xA0uLL);
                  if ( !v469 )
                    goto LABEL_624;
                  *((_QWORD *)v465 + 3) = v469;
                  *v469 = xmmword_18067BB10[0];
                  v469[1] = xmmword_18067BB10[1];
                  v469[2] = xmmword_18067BB10[2];
                  v469[3] = xmmword_18067BB10[3];
                  v469[4] = xmmword_18067BB10[4];
                  v469[5] = xmmword_18067BB10[5];
                  v469[6] = xmmword_18067BB10[6];
                  v469[7] = xmmword_18067BB10[7];
                  v469[8] = xmmword_18067BB10[8];
                  v469[9] = xmmword_18067BB10[9];
                  v465[8] = 8;
                  v470 = GetProcessHeap();
                  v471 = HeapAlloc(v470, 8u, 8uLL);
                  if ( v471 )
                  {
                    *((_QWORD *)v465 + 5) = v471;
                    v398 = v465;
                    *v471 = qword_18067BBB0;
                    v409 = 0;
                    v465 = 0LL;
                  }
                  else
                  {
LABEL_624:
                    v409 = -1073741801;
                  }
                  if ( v465 )
                  {
                    v472 = (void *)*((_QWORD *)v465 + 1);
                    if ( v472 )
                    {
                      v473 = GetProcessHeap();
                      HeapFree(v473, 0, v472);
                      *((_QWORD *)v465 + 1) = 0LL;
                    }
                    v474 = (void *)*((_QWORD *)v465 + 3);
                    if ( v474 )
                    {
                      v475 = GetProcessHeap();
                      HeapFree(v475, 0, v474);
                      *((_QWORD *)v465 + 3) = 0LL;
                    }
                    v476 = (void *)*((_QWORD *)v465 + 5);
                    if ( v476 )
                    {
                      v477 = GetProcessHeap();
                      HeapFree(v477, 0, v476);
                      *((_QWORD *)v465 + 5) = 0LL;
                    }
                    v478 = GetProcessHeap();
                    HeapFree(v478, 0, v465);
                  }
                }
                else
                {
                  v409 = -1073741801;
                }
                if ( v409 >= 0 )
                {
                  v1534 = v398;
                  v398 = 0LL;
                }
              }
              else
              {
                v409 = -1073741823;
              }
              v479 = v1574;
              if ( v1574 )
              {
                v480 = GetProcessHeap();
                HeapFree(v480, 0, v479);
                v1574 = 0LL;
              }
              if ( v398 )
              {
                v481 = (void *)v398[1];
                if ( v481 )
                {
                  v482 = GetProcessHeap();
                  HeapFree(v482, 0, v481);
                  v398[1] = 0LL;
                }
                v483 = (void *)v398[3];
                if ( v483 )
                {
                  v484 = GetProcessHeap();
                  HeapFree(v484, 0, v483);
                  v398[3] = 0LL;
                }
                v485 = (void *)v398[5];
                if ( v485 )
                {
                  v486 = GetProcessHeap();
                  HeapFree(v486, 0, v485);
                  v398[5] = 0LL;
                }
                v487 = GetProcessHeap();
                HeapFree(v487, 0, v398);
              }
            }
            else
            {
              v409 = -1073741811;
            }
            v408 = v409 | 0x10000000;
            if ( v408 < 0 )
              goto LABEL_732;
            v488 = (const void **)v1534;
            LODWORD(dwBytes) = 4;
            v489 = RtlUIntAdd(4u, *(_DWORD *)v1534, (int *)&dwBytes);
            if ( v489 < 0
              || (v489 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v489 < 0)
              || (v489 = RtlUIntAdd(dwBytes, *((_DWORD *)v488 + 4), (int *)&dwBytes), v489 < 0)
              || (v489 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v489 < 0) )
            {
              v490 = v1506;
            }
            else
            {
              v489 = RtlUIntAdd(dwBytes, *((_DWORD *)v488 + 8), (int *)&dwBytes);
              v490 = v1506;
              if ( v489 >= 0 )
                v490 = dwBytes;
              v1506 = v490;
            }
            if ( v489 >= 0 )
            {
              v491 = v490;
              v492 = GetProcessHeap();
              v493 = HeapAlloc(v492, 8u, v491);
              if ( v493 )
              {
                *v493 = *(_DWORD *)v488;
                i = v493;
                v489 = RtlULongLongAdd((unsigned __int64)v493, 4LL, (unsigned __int64 *)&i);
                if ( v489 >= 0 )
                {
                  memcpy_0(i, v488[1], *(unsigned int *)v488);
                  v489 = RtlULongLongAdd((unsigned __int64)i, *(unsigned int *)v488, (unsigned __int64 *)&i);
                  if ( v489 >= 0 )
                  {
                    v494 = i;
                    *(_DWORD *)i = *((_DWORD *)v488 + 4);
                    v489 = RtlULongLongAdd((unsigned __int64)v494, 4LL, (unsigned __int64 *)&i);
                    if ( v489 >= 0 )
                    {
                      memcpy_0(i, v488[3], *((unsigned int *)v488 + 4));
                      v489 = RtlULongLongAdd((unsigned __int64)i, *((unsigned int *)v488 + 4), (unsigned __int64 *)&i);
                      if ( v489 >= 0 )
                      {
                        v495 = i;
                        *(_DWORD *)i = *((_DWORD *)v488 + 8);
                        v489 = RtlULongLongAdd((unsigned __int64)v495, 4LL, (unsigned __int64 *)&i);
                        if ( v489 >= 0 )
                        {
                          memcpy_0(i, v488[5], *((unsigned int *)v488 + 8));
                          v489 = RtlULongLongAdd(
                                   (unsigned __int64)i,
                                   *((unsigned int *)v488 + 8),
                                   (unsigned __int64 *)&i);
                          if ( v489 >= 0 )
                          {
                            v1458 = v493;
                            v493 = 0LL;
                            LODWORD(v1426) = v1506;
                          }
                        }
                      }
                    }
                  }
                }
                if ( v493 )
                {
                  v496 = GetProcessHeap();
                  HeapFree(v496, 0, v493);
                }
              }
              else
              {
                v489 = -1073741801;
              }
            }
            v408 = v489 | 0x10000000;
            if ( v408 < 0 )
              goto LABEL_732;
            v1641 = 0LL;
            v1580 = 0;
            v497 = 0;
            v1642 = 0LL;
            v1581 = 0;
            v1504 = 8;
            v498 = RtlUIntAdd(8u, (int)v1470, (int *)&v1504);
            v408 = v498 | 0x10000000;
            if ( v498 >= 0 )
            {
              v500 = (v1504 + 7) & 0xFFFFFFF8;
              if ( v500 >= v1504 )
              {
                v1528 = (v1504 + 7) & 0xFFFFFFF8;
                v501 = RtlUIntAdd(v500, v499, (int *)&v1528);
                v502 = v1527;
                v408 = v501;
                if ( v501 >= 0 )
                  v502 = v1528;
                v1527 = v502;
              }
              else
              {
                v408 = -1073741675;
              }
              if ( v408 < 0 )
                goto LABEL_732;
              if ( !*(_QWORD *)&v1465[1] || v1464 <= 1 )
                goto LABEL_679;
              v503 = *(unsigned int **)&v1465[1];
              i = *(void **)&v1465[1];
              while ( 1 )
              {
                v504 = *v503;
                v408 = RtlULongLongAdd((unsigned __int64)v503, 4LL, (unsigned __int64 *)&i);
                if ( v408 < 0 )
                  break;
                v408 = RtlULongLongAdd((unsigned __int64)i, v504, (unsigned __int64 *)&i);
                if ( v408 < 0 )
                  break;
                v503 = (unsigned int *)i;
                if ( v505 != -1 )
                {
                  v408 = RtlULongLongAdd((unsigned __int64)i, 4LL, (unsigned __int64 *)&i);
                  if ( v408 >= 0 )
                  {
                    v507 = i;
                    v1580 = v506;
                    if ( !v506 )
                      v507 = 0LL;
                    v1641 = v507;
                  }
                  break;
                }
              }
              if ( v408 < 0 )
                goto LABEL_732;
              if ( v1464 > 2 )
              {
                v508 = *(unsigned int **)&v1465[1];
                i = *(void **)&v1465[1];
                while ( 1 )
                {
                  v509 = *v508;
                  v408 = RtlULongLongAdd((unsigned __int64)v508, 4LL, (unsigned __int64 *)&i);
                  if ( v408 < 0 )
                    break;
                  v408 = RtlULongLongAdd((unsigned __int64)i, v509, (unsigned __int64 *)&i);
                  if ( v408 < 0 )
                    break;
                  v508 = (unsigned int *)i;
                  if ( (unsigned int)(v511 + 1) >= 2 )
                  {
                    v408 = RtlULongLongAdd((unsigned __int64)i, 4LL, (unsigned __int64 *)&i);
                    if ( v408 >= 0 )
                    {
                      v513 = i;
                      v497 = v512;
                      v1581 = v512;
                      if ( !v512 )
                        v513 = 0LL;
                      v1642 = v513;
                    }
                    break;
                  }
                }
                if ( v408 < 0 )
                  goto LABEL_732;
                LODWORD(dwBytes) = 4;
                v408 = RtlUIntAdd(4u, v510, (int *)&dwBytes);
                if ( v408 < 0
                  || (v408 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v408 < 0)
                  || (v408 = RtlUIntAdd(dwBytes, v514, (int *)&dwBytes), v408 < 0)
                  || (v408 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v408 < 0) )
                {
                  v515 = v1525;
                }
                else
                {
                  v408 = RtlUIntAdd(dwBytes, v497, (int *)&dwBytes);
                  v515 = v1525;
                  if ( v408 >= 0 )
                    v515 = dwBytes;
                  v1525 = v515;
                }
                if ( v408 < 0 )
                  goto LABEL_732;
                if ( v515 > 0x400000 )
                {
                  v408 = -2147418113;
LABEL_732:
                  v398 = 0LL;
LABEL_867:
                  v637 = v1459;
                  if ( v1459 )
                  {
                    v638 = GetProcessHeap();
                    HeapFree(v638, 0, v637);
                  }
                  v639 = v1534;
                  if ( v1534 )
                  {
                    v640 = (void *)*((_QWORD *)v1534 + 1);
                    if ( v640 )
                    {
                      v641 = GetProcessHeap();
                      HeapFree(v641, 0, v640);
                      v639[1] = 0LL;
                    }
                    v642 = (void *)v639[3];
                    if ( v642 )
                    {
                      v643 = GetProcessHeap();
                      HeapFree(v643, 0, v642);
                      v639[3] = 0LL;
                    }
                    v644 = (void *)v639[5];
                    if ( v644 )
                    {
                      v645 = GetProcessHeap();
                      HeapFree(v645, 0, v644);
                      v639[5] = 0LL;
                    }
                    v646 = GetProcessHeap();
                    HeapFree(v646, 0, v639);
                    v1534 = 0LL;
                  }
                  v647 = v1458;
                  if ( v1458 )
                  {
                    v648 = GetProcessHeap();
                    HeapFree(v648, 0, v647);
                  }
                  v649 = (void *)v1435;
                  if ( v1435 )
                  {
                    v650 = GetProcessHeap();
                    HeapFree(v650, 0, v649);
                  }
                  if ( v398 )
                  {
                    v651 = (void *)v398[1];
                    if ( v651 )
                    {
                      v652 = GetProcessHeap();
                      HeapFree(v652, 0, v651);
                      v398[1] = 0LL;
                    }
                    v653 = (void *)v398[3];
                    if ( v653 )
                    {
                      v654 = GetProcessHeap();
                      HeapFree(v654, 0, v653);
                      v398[3] = 0LL;
                    }
                    v655 = (void *)v398[5];
                    if ( v655 )
                    {
                      v656 = GetProcessHeap();
                      HeapFree(v656, 0, v655);
                      v398[5] = 0LL;
                    }
                    v657 = GetProcessHeap();
                    HeapFree(v657, 0, v398);
                  }
                  v658 = (void *)v1432;
                  if ( v1432 )
                  {
                    v659 = GetProcessHeap();
                    HeapFree(v659, 0, v658);
                  }
                  if ( v408 >= 0 )
                  {
                    if ( (_DWORD)v1530 )
                    {
                      v660 = (unsigned int *)v1531;
                      if ( v1531 )
                      {
                        v1432 = (size_t)v1531;
                        if ( (int)RtlULongLongAdd((unsigned __int64)v1531, 4LL, &v1432) >= 0 )
                        {
                          v664 = (int *)v1432;
                          v1612 = v661;
                          if ( !v661 )
                            v664 = 0LL;
                          v1695 = v664;
                          if ( v661 == (_DWORD)v663 )
                          {
                            v1583 = *v664;
                            if ( v1583 >= 0 && v662 > 1 )
                            {
                              for ( i = v660;
                                    (int)RtlULongLongAdd((unsigned __int64)v660, v663, (unsigned __int64 *)&i) >= 0
                                 && (int)RtlULongLongAdd((unsigned __int64)i, *v660, (unsigned __int64 *)&i) >= 0;
                                    v660 = (unsigned int *)i )
                              {
                                if ( v665 != -1 )
                                {
                                  if ( (int)RtlULongLongAdd((unsigned __int64)i, v663, (unsigned __int64 *)&i) >= 0 )
                                  {
                                    v667 = i;
                                    v1609 = v666;
                                    if ( !v666 )
                                      v667 = 0LL;
                                    v1696 = v667;
                                    if ( v666 == 8 )
                                      v1697 = *v667;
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
                  v27 = v1427;
                  goto LABEL_572;
                }
                v1471 = v515;
              }
              else
              {
LABEL_679:
                v408 = -1073741811;
              }
            }
            if ( v408 < 0 )
              goto LABEL_732;
            v516 = v1471;
            v517 = GetProcessHeap();
            v518 = (unsigned int *)HeapAlloc(v517, 8u, v516);
            if ( v518 )
            {
              v519 = v518;
              v1435 = (SIZE_T)v518;
              v408 = 0x10000000;
            }
            else
            {
              v408 = -805306345;
              v519 = 0LL;
            }
            if ( v408 < 0 )
              goto LABEL_732;
            if ( !v1458 || !v519 )
            {
              v408 = -2147024809;
              goto LABEL_732;
            }
            v1683[0] = v1458;
            v1684 = v1426;
            v1685 = v1471;
            v1683[1] = v519;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
              && (v522 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
            {
              v523 = ((__int64 (__fastcall *)(__int64, _QWORD *))v522)(134LL, v1683);
              v521 = v1471;
              v408 = v523 | 0x10000000;
              if ( v523 >= 0 )
                v521 = v1685;
              v1471 = v521;
            }
            else
            {
              v520 = GetLastError();
              v408 = v520;
              if ( v520 > 0 )
                v408 = (unsigned __int16)v520 | 0x80070000;
              if ( v408 >= 0 )
                v408 = -2147467259;
              v521 = v1471;
            }
            if ( v408 == -805306333 )
            {
              v408 = -2147024774;
              goto LABEL_732;
            }
            if ( v408 < 0 )
              goto LABEL_732;
            v1449 = 0LL;
            if ( v521 < 4 )
              goto LABEL_735;
            v525 = *v519;
            v526 = v519 + 1;
            if ( v519 + 1 >= v519 )
            {
              if ( v521 - 4 < (unsigned int)v525 )
                goto LABEL_735;
              v527 = (unsigned int *)((char *)v526 + v525);
              v1468 = (char *)v526 + v525;
              if ( (unsigned int *)((char *)v526 + v525) >= v526 && (unsigned int)v525 < 0xFFFFFFFC )
              {
                if ( v521 - ((_DWORD)v525 + 4) < 4 )
                  goto LABEL_735;
                v528 = *v527;
                v529 = v527 + 1;
                if ( v527 + 1 >= v527 )
                {
                  v530 = v525 + 8;
                  if ( (int)v525 + 8 >= (unsigned int)(v525 + 4) )
                  {
                    if ( v521 - v530 < (unsigned int)v528 )
                      goto LABEL_735;
                    v531 = (unsigned int *)((char *)v529 + v528);
                    if ( (unsigned int *)((char *)v529 + v528) >= v529 )
                    {
                      v532 = v528 + v530;
                      if ( (unsigned int)v528 + v530 >= v530 )
                      {
                        if ( v521 - v532 < 4 )
                          goto LABEL_735;
                        v533 = *v531;
                        pcchLength = (size_t)(v531 + 1);
                        if ( v531 + 1 >= v531 )
                        {
                          v534 = v532 + 4;
                          if ( v532 + 4 >= v532 )
                          {
                            if ( v521 - v534 < (unsigned int)v533 )
                              goto LABEL_735;
                            if ( (unsigned int)v533 + v534 >= v534 )
                            {
                              if ( v521 == (_DWORD)v533 + v534 && (unsigned int)(v525 + v533 + v528) + 12LL == v521 )
                              {
                                v535 = GetProcessHeap();
                                v536 = HeapAlloc(v535, 8u, 0x30uLL);
                                if ( !v536 )
                                {
                                  v524 = -1073741801;
LABEL_777:
                                  v398 = v1449;
                                  v552 = 0LL;
                                  if ( v524 < 0 )
                                  {
                                    v552 = v1449;
                                    v398 = 0LL;
                                  }
                                  v1469 = v398;
                                  if ( v552 )
                                  {
                                    v553 = (void *)v552[1];
                                    if ( v553 )
                                    {
                                      v554 = GetProcessHeap();
                                      HeapFree(v554, 0, v553);
                                      v552[1] = 0LL;
                                    }
                                    v555 = (void *)v552[3];
                                    if ( v555 )
                                    {
                                      v556 = GetProcessHeap();
                                      HeapFree(v556, 0, v555);
                                      v552[3] = 0LL;
                                    }
                                    v557 = (void *)v552[5];
                                    if ( v557 )
                                    {
                                      v558 = GetProcessHeap();
                                      HeapFree(v558, 0, v557);
                                      v552[5] = 0LL;
                                    }
                                    v559 = GetProcessHeap();
                                    HeapFree(v559, 0, v552);
                                    v1469 = v398;
                                  }
LABEL_789:
                                  v408 = v524 | 0x10000000;
                                  if ( v408 < 0 )
                                    goto LABEL_867;
                                  v1514 = 0LL;
                                  v560 = 0LL;
                                  v1605 = 0LL;
                                  if ( !v398
                                    || (v561 = (unsigned __int8 *)v398[1], (v1449 = v561) == 0LL)
                                    || !*(_DWORD *)v398 )
                                  {
                                    v408 = -805306355;
                                    goto LABEL_867;
                                  }
                                  v562 = *(unsigned int *)v398;
                                  LODWORD(v1470) = 0;
                                  if ( v562 )
                                  {
                                    v563 = v562 - 8;
                                    v1468 = (void *)v563;
                                    v564 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v563);
                                    pcchLength = (size_t)v564;
                                    v566 = v564;
                                    if ( v564 )
                                    {
                                      i = (void *)0x7F1137FAB69605ELL;
                                      v1451 = 0;
                                      LOBYTE(v565) = 0;
                                      LOBYTE(v1428) = 0;
                                      v567 = v561;
                                      v568 = v564;
                                      v569 = 0;
                                      v570 = 0;
                                      v571 = v563 & 7;
                                      if ( (v563 & 7) != 0 )
                                      {
                                        v1441 = -1;
                                        v1431 = 0;
                                        LODWORD(v1426) = 0;
                                        v572 = 56;
                                        do
                                        {
                                          v573 = *v567++;
                                          if ( v570 >= 4 )
                                          {
                                            v574 = v1426;
                                            v569 |= v573 << v572;
                                          }
                                          else
                                          {
                                            v574 = (v573 << (v572 - 32)) | v1426;
                                            LODWORD(v1426) = v574;
                                          }
                                          ++v570;
                                          v572 -= 8;
                                        }
                                        while ( v570 < (int)v571 );
                                        v1431 = v569;
                                        v575 = v569 ^ 0x699A899C;
                                        v570 = v574 ^ 0x92F65A5;
                                        v1441 = v575;
                                        v1451 = v574 ^ 0x92F65A5;
                                        v576 = 0;
                                        if ( (v563 & 7) != 0 )
                                        {
                                          do
                                          {
                                            if ( v576 >= 4 )
                                            {
                                              v575 = __ROL4__(v575, 8);
                                              v577 = v575;
                                            }
                                            else
                                            {
                                              v570 = __ROL4__(v570, 8);
                                              v577 = v570;
                                            }
                                            ++v576;
                                            *(_BYTE *)v568 = v577;
                                            v568 = (DirectUI *)((char *)v568 + 1);
                                          }
                                          while ( v576 < (int)v571 );
                                          v570 = v1451;
                                          v575 = v1441;
                                        }
                                        if ( v571 <= 4 )
                                        {
                                          v569 = 0;
                                          v1441 = 0;
                                          if ( v571 < 4 )
                                          {
                                            v570 = (unsigned int)v570 >> (8 * (4 - v571)) << (8 * (4 - v571));
                                            v1451 = v570;
                                          }
                                        }
                                        else
                                        {
                                          v569 = v575 >> (8 * (8 - v571)) << (8 * (8 - v571));
                                          v1441 = v569;
                                        }
                                      }
                                      else
                                      {
                                        v1431 = -1;
                                        LODWORD(v1426) = 0;
                                        v1441 = 0;
                                      }
                                      v1444 = v563 >> 3;
                                      if ( v563 >> 3 )
                                      {
                                        v578 = HIDWORD(i);
                                        v579 = (char *)v568 + 7;
                                        v580 = v1444;
                                        v581 = v567 + 2;
                                        v582 = v1431;
                                        LODWORD(v565) = v1426;
                                        v583 = HIDWORD(i) ^ 0xAB69605E;
                                        v1430 = WORD2(i);
                                        LODWORD(v1433) = WORD1(i);
                                        LODWORD(dwBytes) = 24670;
                                        do
                                        {
                                          v584 = v581[1] | ((*v581 | ((*(v581 - 1) | (*(v581 - 2) << 8)) << 8)) << 8);
                                          v585 = v584 ^ v570;
                                          v586 = v581[4] | ((v581[3] | (v581[2] << 8)) << 8);
                                          v587 = v581[5];
                                          v1444 = (size_t)(v581 + 8);
                                          v588 = v587 | (v586 << 8);
                                          v589 = v585 ^ v588 ^ v569 ^ v583;
                                          v590 = (__ROL4__(v589, 10) + v1430 * __ROL4__(v589 + 1419157410, 5)) ^ v585;
                                          v591 = (WORD1(i) * __ROR4__(v590 + v578, 9) - __ROL4__(v590, 2)) ^ v589;
                                          v592 = (dwBytes * (v591 - v1430) - (v591 >> 13)) ^ v590;
                                          v593 = (HIWORD(i) * __ROL4__(v592 ^ WORD1(i), 6) - __ROL4__(v592, 2)) ^ v591;
                                          v594 = (v578 - (v593 ^ 0xAB69605E)) ^ v592;
                                          v595 = (v1433 * (v594 ^ v1430)) ^ __ROR4__(v594, 6) ^ v593;
                                          v596 = (__ROL4__(v595, 2) + dwBytes * __ROR4__(v595 + v578, 15)) ^ v594;
                                          v597 = (HIWORD(i) * __ROR4__(v596 + 1419157410, 14) - __ROL4__(v596, 8)) ^ v595;
                                          v598 = __ROR4__(v597, 10) ^ (v1430 * __ROR4__(v597 ^ 0xAB69605E, 12)) ^ v596;
                                          v599 = (v598 >> 10) ^ (WORD1(i) * (v598 ^ HIWORD(i))) ^ v597;
                                          v600 = (HIWORD(i) * (dwBytes + __ROR4__(~v599, 5))) ^ v598;
                                          v601 = (v600 - HIWORD(i)) ^ 0xAB69605E ^ v599;
                                          v602 = ((v601 >> 2) + v1430 * __ROL4__(v601 ^ HIWORD(i), 2)) ^ v600;
                                          v603 = (__ROL4__(v602, 7) + WORD1(i) * __ROR4__(v602 - v578, 6)) ^ v601;
                                          v604 = (dwBytes * (v603 ^ v1430) + __ROR4__(v603, 9)) ^ v602;
                                          v605 = (__ROL4__(v604, 7) + HIWORD(i) * __ROL4__(v604 ^ WORD1(i), 5)) ^ v603;
                                          v606 = v605 ^ v583 ^ v604;
                                          v607 = (v1430 * (__ROR4__(v606, 3) - WORD1(i))) ^ v605;
                                          v608 = (dwBytes * __ROR4__(v607 - v578, 1) - __ROR4__(v607, 6)) ^ v606;
                                          v609 = (__ROL4__(v608, 14) + HIWORD(i) * __ROL4__(v608 - 1419157410, 3)) ^ v607;
                                          v610 = (v1430 * __ROL4__(v609 - 1419157410, 15) - __ROR4__(v609, 14)) ^ v608;
                                          v611 = (v610 >> 3) ^ (WORD1(i) * (v610 ^ dwBytes)) ^ v609;
                                          v1441 = v582 ^ v611;
                                          v582 = v588;
                                          v612 = (unsigned int)v565 ^ __ROL4__(v611, 2) ^ (dwBytes
                                                                                         * __ROL4__(v611 ^ v578, 4));
                                          v565 = (void *)v584;
                                          v613 = v612 ^ v610;
                                          v581 = (unsigned __int8 *)v1444;
                                          v1451 = v613;
                                          *(v579 - 4) = v613;
                                          v1451 = __ROR4__(v1451, 8);
                                          *v579 = v1441;
                                          v579 += 8;
                                          v1441 = __ROR4__(v1441, 8);
                                          *(v579 - 13) = v1451;
                                          v1451 = __ROR4__(v1451, 8);
                                          *(v579 - 9) = v1441;
                                          v1441 = __ROR4__(v1441, 8);
                                          *(v579 - 14) = v1451;
                                          v1451 = __ROR4__(v1451, 8);
                                          *(v579 - 10) = v1441;
                                          v1441 = __ROR4__(v1441, 8);
                                          *(v579 - 15) = v1451;
                                          *(v579 - 11) = v1441;
                                          v570 = __ROR4__(v1451, 8);
                                          v569 = __ROR4__(v1441, 8);
                                          v1451 = v570;
                                          v1441 = v569;
                                          --v580;
                                        }
                                        while ( v580 );
                                        LOBYTE(v565) = v1428;
                                        v563 = (unsigned __int64)v1468;
                                        v2 = 0;
                                        v566 = (DirectUI *)pcchLength;
                                      }
                                      for ( n = 0LL; n < v563; ++n )
                                        LOBYTE(v565) = *((_BYTE *)v566 + n) ^ (unsigned __int8)v565;
                                      if ( (unsigned __int8)v565 == *(_QWORD *)((char *)v1449 + v563) )
                                      {
                                        v615 = (int)v1470;
                                        v560 = v566;
                                        v1514 = v566;
                                        v566 = 0LL;
                                        v1605 = v563;
                                      }
                                      else
                                      {
                                        v560 = v1514;
                                        v615 = -1073425151;
                                      }
                                      if ( v566 )
                                      {
                                        DirectUI::HFree(v566, v565);
                                        v560 = v1514;
                                      }
                                      if ( v615 >= 0 )
                                      {
                                        v616 = v1605;
                                        v408 = 0x10000000;
                                        v1432 = (size_t)v560;
                                        v560 = 0LL;
                                        v1503 = v1605;
                                        v1514 = 0LL;
                                        goto LABEL_828;
                                      }
                                    }
                                    else
                                    {
                                      v560 = v1514;
                                    }
                                  }
                                  v616 = v1503;
                                  v408 = -805306367;
LABEL_828:
                                  if ( v560 )
                                  {
                                    v617 = GetProcessHeap();
                                    HeapFree(v617, 0, v560);
                                    v616 = v1503;
                                    v1514 = 0LL;
                                  }
                                  if ( v408 < 0 )
                                    goto LABEL_866;
                                  LODWORD(dwBytes) = 0;
                                  v1449 = (LPVOID)v1432;
                                  if ( v616 >= 4 )
                                  {
                                    LODWORD(v1433) = *(_DWORD *)v1432;
                                    v618 = RtlULongLongAdd(v1432, 4LL, (unsigned __int64 *)&v1449);
                                    if ( v618 < 0 )
                                      goto LABEL_865;
                                    v618 = RtlUIntAdd(0, v619, (int *)&dwBytes);
                                    if ( v618 < 0 )
                                      goto LABEL_865;
                                    if ( v620 - (int)dwBytes >= v621 )
                                    {
                                      v622 = *(unsigned int *)v1449;
                                      v618 = RtlULongLongAdd((unsigned __int64)v1449, v621, (unsigned __int64 *)&v1449);
                                      if ( v618 < 0 )
                                        goto LABEL_865;
                                      v618 = RtlUIntAdd(dwBytes, v623, (int *)&dwBytes);
                                      if ( v618 < 0 )
                                        goto LABEL_865;
                                      if ( v624 - (int)dwBytes >= (unsigned int)v622 )
                                      {
                                        v618 = RtlUIntAdd(dwBytes, v622, (int *)&dwBytes);
                                        if ( v618 < 0 )
                                          goto LABEL_865;
                                        v627 = v1449;
                                        if ( (unsigned __int64)v625 + v626 >= (unsigned __int64)v1449 + v622
                                          && v626 + v625 - (_QWORD)v1449 - v622 < 8 )
                                        {
                                          v1431 = 0;
                                          v628 = 0LL;
                                          v1449 = 0LL;
                                          v618 = 0;
                                          if ( !v627 )
                                          {
LABEL_854:
                                            if ( (_DWORD)v622 )
                                            {
                                              v636 = GetProcessHeap();
                                              v628 = HeapAlloc(v636, 8u, v622);
                                              v1449 = v628;
                                              if ( !v628 )
                                              {
                                                v618 = -1073741801;
                                                goto LABEL_862;
                                              }
                                              v618 = 0;
                                            }
                                            if ( v627 )
                                            {
                                              memcpy_0(v628, v627, v622);
                                              v628 = v1449;
                                            }
                                            v1531 = v628;
                                            v1530 = __PAIR64__(v622, v1431);
LABEL_862:
                                            if ( v618 < 0 || (_DWORD)v1433 == (_DWORD)v1530 )
                                              goto LABEL_865;
                                            goto LABEL_864;
                                          }
                                          v618 = RtlULongLongAdd((unsigned __int64)v627, (unsigned int)v622, &v1444);
                                          if ( v618 < 0 )
                                            goto LABEL_862;
                                          v630 = v1444;
                                          if ( (unsigned __int64)v627 < v1444 )
                                          {
                                            do
                                            {
                                              v618 = RtlULongLongAdd((unsigned __int64)v629, 4LL, &v1444);
                                              if ( v618 < 0 )
                                                goto LABEL_862;
                                              if ( v1444 > v632 )
                                                goto LABEL_857;
                                              v633 = RtlUIntAdd(4u, *v631, (int *)&v1430);
                                              v618 = v633;
                                              if ( v633 >= 0 )
                                                v635 = v1430;
                                              v1582 = v635;
                                              if ( v633 < 0 )
                                                goto LABEL_862;
                                              v618 = RtlULongLongAdd(v634, v635, (unsigned __int64 *)&v1468);
                                              if ( v618 < 0 )
                                                goto LABEL_862;
                                              v629 = v1468;
                                              if ( (unsigned __int64)v1468 > v630 )
                                                goto LABEL_857;
                                              ++v1431;
                                            }
                                            while ( (unsigned __int64)v1468 < v630 );
                                          }
                                          if ( v629 == (void *)v630 )
                                          {
                                            v628 = 0LL;
                                            goto LABEL_854;
                                          }
LABEL_857:
                                          v618 = -1073741811;
LABEL_865:
                                          v408 = v618 | 0x10000000;
LABEL_866:
                                          v398 = v1469;
                                          goto LABEL_867;
                                        }
                                      }
                                    }
                                  }
LABEL_864:
                                  v618 = -1073741762;
                                  goto LABEL_865;
                                }
                                if ( v1435 == -4LL )
                                {
                                  *(_DWORD *)v536 = 0;
                                  v536[1] = 0LL;
                                }
                                else
                                {
                                  *(_DWORD *)v536 = v525;
                                  v537 = GetProcessHeap();
                                  v538 = HeapAlloc(v537, 8u, v525);
                                  if ( !v538 )
                                  {
LABEL_757:
                                    v524 = -1073741801;
                                    goto LABEL_769;
                                  }
                                  v536[1] = v538;
                                  memcpy_0(v538, (const void *)(v1435 + 4), v525);
                                }
                                v539 = (char *)v1468 + 4;
                                if ( v1468 == (void *)-4LL )
                                {
                                  *((_DWORD *)v536 + 4) = 0;
                                  v536[3] = 0LL;
                                }
                                else
                                {
                                  *((_DWORD *)v536 + 4) = v528;
                                  v540 = GetProcessHeap();
                                  v541 = HeapAlloc(v540, 8u, v528);
                                  if ( !v541 )
                                    goto LABEL_757;
                                  v536[3] = v541;
                                  memcpy_0(v541, v539, v528);
                                }
                                v542 = (const void *)pcchLength;
                                if ( pcchLength )
                                {
                                  *((_DWORD *)v536 + 8) = v533;
                                  v543 = GetProcessHeap();
                                  v544 = HeapAlloc(v543, 8u, v533);
                                  if ( !v544 )
                                    goto LABEL_757;
                                  v536[5] = v544;
                                  memcpy_0(v544, v542, v533);
                                }
                                else
                                {
                                  *((_DWORD *)v536 + 8) = 0;
                                  v536[5] = 0LL;
                                }
                                v1449 = v536;
                                v524 = 0;
                                v536 = 0LL;
LABEL_769:
                                if ( v536 )
                                {
                                  v545 = (void *)v536[1];
                                  if ( v545 )
                                  {
                                    v546 = GetProcessHeap();
                                    HeapFree(v546, 0, v545);
                                    v536[1] = 0LL;
                                  }
                                  v547 = (void *)v536[3];
                                  if ( v547 )
                                  {
                                    v548 = GetProcessHeap();
                                    HeapFree(v548, 0, v547);
                                    v536[3] = 0LL;
                                  }
                                  v549 = (void *)v536[5];
                                  if ( v549 )
                                  {
                                    v550 = GetProcessHeap();
                                    HeapFree(v550, 0, v549);
                                    v536[5] = 0LL;
                                  }
                                  v551 = GetProcessHeap();
                                  HeapFree(v551, 0, v536);
                                }
                                goto LABEL_777;
                              }
LABEL_735:
                              v524 = -1073741762;
LABEL_788:
                              v398 = 0LL;
                              goto LABEL_789;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            v524 = -1073741675;
            goto LABEL_788;
          }
        }
      }
LABEL_571:
      v27 = v31;
LABEL_572:
      v28 = v1429;
      goto LABEL_913;
    }
    if ( (unsigned int)(2 * pcchLength + 6) < 4 )
    {
      v10 = -1073741675;
    }
    else
    {
      v20 = 2 * pcchLength + 6;
      v1481 = v20;
      v10 = 0;
    }
    if ( v10 < 0 )
      goto LABEL_18;
    v53 = v20 + v19;
    v54 = -1;
    if ( v20 + v19 >= v19 )
      v54 = v20 + v19;
    v10 = v53 < v19 ? -805306219 : 0x10000000;
    if ( v53 < v19 )
      goto LABEL_538;
    v1481 = 8;
    v55 = v54 + 8;
    v56 = -1;
    if ( v54 + 8 >= v54 )
      v56 = v54 + 8;
    v10 = v55 < v54 ? -805306219 : 0x10000000;
    if ( v55 < v54 )
      goto LABEL_538;
    v57 = v56 + 8;
    v58 = -1;
    if ( v56 + 8 >= v56 )
      v58 = v56 + 8;
    v10 = v57 < v56 ? -805306219 : 0x10000000;
    if ( v57 < v56 )
    {
LABEL_538:
      v366 = v1487;
      goto LABEL_539;
    }
    HIDWORD(v1438) = v58;
    v59 = v58;
    v60 = GetProcessHeap();
    v61 = HeapAlloc(v60, 8u, v59);
    v62 = v61;
    if ( !v61 )
    {
      v10 = -1073741801;
      goto LABEL_18;
    }
    lpMem = v61;
    LODWORD(v1438) = 0;
    v1557 = 0;
    if ( v61 + 1 < v61 )
      goto LABEL_70;
    if ( v61 + 2 > (_DWORD *)((char *)v61 + HIDWORD(v1438)) )
    {
LABEL_65:
      v10 = -1073741789;
      goto LABEL_18;
    }
    *v61 = 4;
    v61[1] = v1557;
    v63 = v1438 + 1;
    LODWORD(v1438) = v1438 + 1;
    v64 = v1430;
    if ( v1430 )
    {
      if ( !lpMem )
      {
        v1556 = v14;
        v65 = v14 + HIDWORD(v1438);
        if ( v14 + HIDWORD(v1438) < HIDWORD(v1438) )
          goto LABEL_70;
        ++v63;
        HIDWORD(v1438) += v14;
        LODWORD(v1438) = v63;
LABEL_82:
        v68 = (unsigned int)v1433;
        if ( (_DWORD)v1433 )
        {
          if ( !lpMem )
          {
            v1554 = v16;
            if ( v65 + v16 < v65 )
              goto LABEL_70;
            v65 += v16;
            ++v63;
            v1596 = v1573;
            goto LABEL_97;
          }
          v62 = lpMem;
          v69 = 0;
          if ( v63 )
          {
            while ( 1 )
            {
              v70 = *v62 + 4;
              if ( *v62 >= 0xFFFFFFFC )
                break;
              v1554 = *v62 + 4;
              if ( (_DWORD *)((char *)v62 + v70) < v62 )
                goto LABEL_70;
              ++v69;
              v62 = (_DWORD *)((char *)v62 + v70);
              if ( v69 >= v63 )
                goto LABEL_90;
            }
            v10 = -1073741675;
          }
          else
          {
LABEL_90:
            if ( v62 + 1 < v62 )
              goto LABEL_70;
            v10 = 0;
            if ( (char *)v62 + (unsigned int)v1433 + 4 > (char *)lpMem + v65 )
              goto LABEL_65;
            *v62 = v1433;
            memcpy_0(v62 + 1, v1458, v68);
            v65 = HIDWORD(v1438);
            v63 = v1438 + 1;
            LODWORD(v1438) = v1438 + 1;
          }
        }
        else
        {
          v10 = -1073741811;
        }
        if ( v10 < 0 )
          goto LABEL_18;
        v1596 = v1573;
        if ( lpMem )
        {
          v62 = lpMem;
          v71 = 0;
          if ( v63 )
          {
            while ( 1 )
            {
              v72 = *v62 + 4;
              if ( *v62 >= 0xFFFFFFFC )
                break;
              v1551 = *v62 + 4;
              if ( (_DWORD *)((char *)v62 + v72) < v62 )
                goto LABEL_114;
              ++v71;
              v62 = (_DWORD *)((char *)v62 + v72);
              if ( v71 >= v63 )
                goto LABEL_103;
            }
            v10 = -1073741675;
          }
          else
          {
LABEL_103:
            if ( v62 + 1 < v62 )
              goto LABEL_114;
            v10 = 0;
            if ( v62 + 3 > (_DWORD *)((char *)lpMem + v65) )
              goto LABEL_65;
            *v62 = 8;
            *(_QWORD *)(v62 + 1) = v1596;
            LODWORD(v1438) = v1438 + 1;
          }
          if ( v10 < 0 )
            goto LABEL_18;
LABEL_107:
          if ( StringCchLengthW(L"Kernel-MUI-Number-Allowed", (size_t)v62, &pcchLength) < 0 )
            goto LABEL_17;
          if ( pcchLength + 1 >= pcchLength )
          {
            v75 = (unsigned int)(2 * (pcchLength + 1));
            if ( !(_DWORD)v75 )
            {
              v10 = -1073741811;
              goto LABEL_128;
            }
            if ( lpMem )
            {
              v77 = lpMem;
              v78 = 0;
              if ( v73 )
              {
                while ( 1 )
                {
                  v79 = *v77 + 4;
                  if ( *v77 >= 0xFFFFFFFC )
                    break;
                  v1586 = *v77 + 4;
                  if ( (_DWORD *)((char *)v77 + v79) < v77 )
                    break;
                  ++v78;
                  v77 = (_DWORD *)((char *)v77 + v79);
                  if ( v78 >= v73 )
                    goto LABEL_122;
                }
              }
              else
              {
LABEL_122:
                if ( v77 + 1 >= v77 )
                {
                  v10 = 0;
                  if ( (char *)v77 + v75 + 4 <= (char *)lpMem + v74 )
                  {
                    *v77 = v75;
                    memcpy_0(v77 + 1, L"Kernel-MUI-Number-Allowed", (unsigned int)v75);
                    v74 = HIDWORD(v1438);
                    v73 = v1438 + 1;
                    LODWORD(v1438) = v1438 + 1;
                  }
                  else
                  {
                    v10 = -1073741789;
                  }
                  goto LABEL_128;
                }
              }
            }
            else
            {
              v76 = v75 + 4;
              if ( v76 >= 4 )
              {
                v1586 = v76;
                if ( v76 + v74 >= v74 )
                {
                  ++v73;
                  HIDWORD(v1438) = v76 + v74;
                  LODWORD(v1438) = v73;
                  v74 += v76;
                  v10 = 0;
LABEL_128:
                  if ( v10 < 0 )
                    goto LABEL_18;
                  v1558 = v1479;
                  if ( lpMem )
                  {
                    v80 = lpMem;
                    v81 = 0;
                    if ( v73 )
                    {
                      while ( 1 )
                      {
                        v82 = *v80 + 4;
                        if ( *v80 >= 0xFFFFFFFC )
                          break;
                        v1570 = *v80 + 4;
                        if ( (_DWORD *)((char *)v80 + v82) < v80 )
                          goto LABEL_114;
                        ++v81;
                        v80 = (_DWORD *)((char *)v80 + v82);
                        if ( v81 >= v73 )
                          goto LABEL_136;
                      }
                      v10 = -1073741675;
                    }
                    else
                    {
LABEL_136:
                      if ( v80 + 1 < v80 )
                        goto LABEL_114;
                      v10 = 0;
                      if ( v80 + 2 > (_DWORD *)((char *)lpMem + v74) )
                        goto LABEL_65;
                      *v80 = 4;
                      v80[1] = v1558;
                      v74 = HIDWORD(v1438);
                      v73 = v1438 + 1;
                      LODWORD(v1438) = v1438 + 1;
                    }
                    if ( v10 < 0 )
                      goto LABEL_18;
                    v1529 = 0;
                    if ( lpMem )
                    {
                      v83 = lpMem;
                      v84 = 0;
                      if ( v73 )
                      {
                        while ( 1 )
                        {
                          v85 = *v83 + 4;
                          if ( *v83 >= 0xFFFFFFFC )
                            break;
                          v1559 = *v83 + 4;
                          if ( (_DWORD *)((char *)v83 + v85) < v83 )
                            goto LABEL_114;
                          ++v84;
                          v83 = (_DWORD *)((char *)v83 + v85);
                          if ( v84 >= v73 )
                            goto LABEL_148;
                        }
                        v10 = -1073741675;
                      }
                      else
                      {
LABEL_148:
                        if ( v83 + 1 < v83 )
                          goto LABEL_114;
                        v10 = 0;
                        if ( v83 + 2 > (_DWORD *)((char *)lpMem + v74) )
                          goto LABEL_65;
                        *v83 = 4;
                        v83[1] = v1529;
                        v74 = HIDWORD(v1438);
                        v73 = v1438 + 1;
                        LODWORD(v1438) = v1438 + 1;
                      }
                      if ( v10 < 0 )
                        goto LABEL_18;
LABEL_152:
                      v1677 = 8;
                      v86 = 0LL;
                      v1470 = 0LL;
                      v87 = 0;
                      v1535 = 0LL;
                      v1435 = 0LL;
                      v88 = 0LL;
                      LODWORD(v1426) = 0;
                      v1449 = 0LL;
                      v1474 = 0;
                      v1469 = 0LL;
                      v1458 = 0LL;
                      v1508 = 0;
                      v1600 = __rdtsc();
                      v89 = -1;
                      if ( v74 < 0xFFFFFFF8 )
                        v89 = v74 + 8;
                      v90 = v74 >= 0xFFFFFFF8 ? 0xC0000095 : 0;
                      v1509 = v89;
                      if ( v74 + 8 >= 8 )
                      {
                        if ( ((v89 + 7) & 0xFFFFFFF8) >= v89 )
                        {
                          v1509 = (v89 + 7) & 0xFFFFFFF8;
                          v91 = v1509;
                          v92 = GetProcessHeap();
                          v93 = HeapAlloc(v92, 8u, v91);
                          if ( v93 )
                          {
                            *v93 = v1438;
                            if ( v93 + 1 < v93 || (v93[1] = HIDWORD(v1438), v93 + 2 < v93 + 1) )
                            {
                              v86 = 0LL;
                              v90 = -1073741675;
                            }
                            else
                            {
                              v90 = 0;
                              *(_QWORD *)((char *)v93 + v1509 - 8) = v1600;
                              memcpy_0(v93 + 2, lpMem, HIDWORD(v1438));
                              v87 = v1509;
                              v86 = v93;
                              v1470 = v93;
                              v93 = 0LL;
                            }
                            if ( v93 )
                            {
                              v94 = GetProcessHeap();
                              HeapFree(v94, 0, v93);
                              v86 = v1470;
                            }
                          }
                          else
                          {
                            v90 = -1073741801;
                            v86 = 0LL;
                          }
                          v73 = v1438;
                        }
                        else
                        {
                          v90 = -1073741675;
                        }
                      }
                      v10 = v90 | 0x10000000;
                      if ( v10 < 0 )
                        goto LABEL_425;
                      v1617 = 0LL;
                      v1618 = 0LL;
                      v1619 = 0LL;
                      v1620 = 0LL;
                      v1571 = 0LL;
                      v1616 = 0LL;
                      if ( !v86 )
                      {
                        v95 = -1073741811;
                        goto LABEL_223;
                      }
                      v96 = v87;
                      v1432 = v87;
                      if ( v87 )
                      {
                        v1433 = v87 + 8LL;
                        v97 = GetProcessHeap();
                        v98 = HeapAlloc(v97, 0, v1433);
                        v1459 = v98;
                        if ( v98 )
                        {
                          v99 = (unsigned __int8 *)v1470;
                          v100 = 0;
                          LOBYTE(v1428) = 0;
                          for ( ii = 0LL; ii < v87; ++ii )
                            v100 ^= *((_BYTE *)v1470 + ii);
                          LOBYTE(v1428) = v100;
                          v102 = v98;
                          i = (void *)0xC81ECB17B1B54A58LL;
                          v103 = -1;
                          v1454 = 0;
                          v1445 = -1;
                          LODWORD(v1434) = 0;
                          v104 = 0;
                          LODWORD(dwBytes) = 0;
                          v105 = v96 & 7;
                          if ( (v96 & 7) != 0 )
                          {
                            LODWORD(v1434) = 0;
                            LODWORD(dwBytes) = 0;
                            v106 = 0;
                            v107 = 56;
                            do
                            {
                              v108 = *v99++;
                              if ( v106 >= 4 )
                              {
                                v109 = dwBytes;
                                v104 |= v108 << v107;
                              }
                              else
                              {
                                v109 = (v108 << (v107 - 32)) | dwBytes;
                                LODWORD(dwBytes) = v109;
                              }
                              ++v106;
                              v107 -= 8;
                            }
                            while ( v106 < (int)v105 );
                            LODWORD(v1434) = v104;
                            v104 = v109 ^ 0xB17A307A;
                            v110 = v1434 ^ 0x42F6B18D;
                            v1454 = v109 ^ 0xB17A307A;
                            v111 = 0;
                            v1445 = v1434 ^ 0x42F6B18D;
                            if ( (v96 & 7) != 0 )
                            {
                              do
                              {
                                if ( v111 >= 4 )
                                {
                                  v110 = __ROL4__(v110, 8);
                                  v112 = v110;
                                }
                                else
                                {
                                  v104 = __ROL4__(v104, 8);
                                  v112 = v104;
                                }
                                ++v111;
                                *v102++ = v112;
                              }
                              while ( v111 < (int)v105 );
                              v104 = v1454;
                              v110 = v1445;
                            }
                            if ( v105 <= 4 )
                            {
                              v103 = 0;
                              v1445 = 0;
                              if ( v105 < 4 )
                              {
                                v104 = v104 >> (8 * (4 - v105)) << (8 * (4 - v105));
                                v1454 = v104;
                              }
                            }
                            else
                            {
                              v103 = v110 >> (8 * (8 - v105)) << (8 * (8 - v105));
                              v1445 = v103;
                            }
                          }
                          pcchLength = v96 >> 3;
                          if ( v96 >> 3 )
                          {
                            v113 = v102 + 7;
                            v114 = pcchLength;
                            v115 = v99 + 2;
                            v116 = v1434;
                            v117 = dwBytes;
                            v118 = WORD2(i);
                            v1430 = HIWORD(i);
                            v1431 = WORD1(i);
                            do
                            {
                              v119 = v115[1] | ((*v115 | ((*(v115 - 1) | (*(v115 - 2) << 8)) << 8)) << 8);
                              v120 = v115[5] | ((v115[4] | ((v115[3] | (v115[2] << 8)) << 8)) << 8);
                              pcchLength = (size_t)(v115 + 8);
                              v121 = v120 ^ v103;
                              v122 = v119 ^ HIDWORD(i) ^ v104 ^ (v121 - 19032);
                              v123 = (__ROR4__(v122, 7) + WORD1(i) * __ROR4__(HIDWORD(i) ^ v122, 15)) ^ v121;
                              v124 = (v118 * __ROR4__(v123 - 1313519016, 9) - __ROR4__(v123, 10)) ^ v122;
                              v125 = (__ROL4__(v124, 5) + HIWORD(i) * __ROL4__(v118 ^ v124, 4)) ^ v123;
                              v126 = (HIDWORD(i) - (v125 ^ 0xB1B54A58)) ^ v124;
                              v127 = (WORD1(i) * (v126 - 19032) - (v126 >> 6)) ^ v125;
                              v128 = (19032 * (v118 ^ __ROR4__(v127, 15))) ^ v126;
                              v129 = (v118 * (HIWORD(i) + __ROR4__(~v128, 3))) ^ v127;
                              v130 = (v129 - 19032 - HIDWORD(i)) ^ v128;
                              v131 = (v1431 * (v1430 ^ v130)) ^ __ROR4__(v130, 10) ^ v129;
                              v132 = __ROR4__(v131, 3) ^ (v118 * __ROL4__(v131 ^ 0x4A58, 6)) ^ v130;
                              v133 = (19032 * (__ROR4__(v132, 15) - HIWORD(i))) ^ v131;
                              v134 = (v133 >> 15) ^ (19032 * __ROL4__(v133 - v118, 3)) ^ (v133 >> 1) ^ (19032 * (HIWORD(i) ^ v133)) ^ v132;
                              v135 = (WORD1(i) * (v134 - v118) - (v134 >> 13)) ^ v133;
                              v136 = __ROR4__(v135, 11) ^ (v118 * __ROR4__(-1313519016 - v135, 9)) ^ v134;
                              v137 = (v136 + 1313519016 - HIWORD(i)) ^ v135;
                              v138 = (19032 * (v1431 ^ v137) - __ROR4__(v137, 7)) ^ v136;
                              v139 = (WORD1(i) * __ROL4__(HIWORD(i) ^ v138, 4) - __ROR4__(v138, 16)) ^ v137;
                              v140 = (__ROR4__(v139, 4) + v118 * __ROR4__(-1313519016 - v139, 10)) ^ v138;
                              v141 = __ROR4__(v140, 9) ^ (HIWORD(i) * __ROR4__(v140 + 1313519016, 4)) ^ v139;
                              v142 = (19032 * __ROL4__(HIDWORD(i) ^ v141, 8) - __ROL4__(v141, 2)) ^ v140;
                              v143 = (WORD1(i) * __ROR4__(HIDWORD(i) - v142, 11) - __ROR4__(v142, 12)) ^ v141;
                              v144 = (v143 >> 8) ^ (v118 * (v143 ^ WORD1(i))) ^ v142;
                              v115 += 8;
                              v1454 = v117 ^ v144;
                              v117 = v119;
                              v145 = v116 ^ HIDWORD(i) ^ v144 ^ v143 ^ 0xB1B54A58;
                              v116 = v120;
                              v1445 = v145;
                              *(v113 - 4) = v1454;
                              v1454 = __ROR4__(v1454, 8);
                              *v113 = v1445;
                              v1445 = __ROR4__(v1445, 8);
                              *(v113 - 5) = v1454;
                              v1454 = __ROR4__(v1454, 8);
                              *(v113 - 1) = v1445;
                              v1445 = __ROR4__(v1445, 8);
                              *(v113 - 6) = v1454;
                              v1454 = __ROR4__(v1454, 8);
                              *(v113 - 2) = v1445;
                              v1445 = __ROR4__(v1445, 8);
                              *(v113 - 7) = v1454;
                              *(v113 - 3) = v1445;
                              v113 += 8;
                              v104 = __ROR4__(v1454, 8);
                              v103 = __ROR4__(v1445, 8);
                              v1454 = v104;
                              v1445 = v103;
                              --v114;
                            }
                            while ( v114 );
                            v100 = v1428;
                            v2 = 0;
                            v96 = v1432;
                            v88 = 0LL;
                          }
                          v146 = v1459;
                          *(_QWORD *)((char *)v1459 + v96) = v100;
                          v147 = v1433;
                          v1616 = v1433;
                          v1571 = v146;
                          v1618 = 8LL;
                          v1617 = &qword_18067BBB0;
                          v1620 = 160LL;
                          v1619 = xmmword_18067BB10;
                          v148 = GetProcessHeap();
                          v149 = HeapAlloc(v148, 8u, 0x30uLL);
                          v150 = v149;
                          if ( v149 )
                          {
                            *v149 = v1433;
                            v151 = GetProcessHeap();
                            v152 = HeapAlloc(v151, 8u, v147);
                            if ( !v152 )
                              goto LABEL_197;
                            *((_QWORD *)v150 + 1) = v152;
                            memcpy_0(v152, v146, v147);
                            v150[4] = 160;
                            v153 = GetProcessHeap();
                            v154 = HeapAlloc(v153, 8u, 0xA0uLL);
                            if ( !v154 )
                              goto LABEL_197;
                            *((_QWORD *)v150 + 3) = v154;
                            *v154 = xmmword_18067BB10[0];
                            v154[1] = xmmword_18067BB10[1];
                            v154[2] = xmmword_18067BB10[2];
                            v154[3] = xmmword_18067BB10[3];
                            v154[4] = xmmword_18067BB10[4];
                            v154[5] = xmmword_18067BB10[5];
                            v154[6] = xmmword_18067BB10[6];
                            v154[7] = xmmword_18067BB10[7];
                            v154[8] = xmmword_18067BB10[8];
                            v154[9] = xmmword_18067BB10[9];
                            v150[8] = 8;
                            v155 = GetProcessHeap();
                            v156 = HeapAlloc(v155, 8u, 8uLL);
                            if ( v156 )
                            {
                              *((_QWORD *)v150 + 5) = v156;
                              v88 = (size_t *)v150;
                              *v156 = qword_18067BBB0;
                              v95 = 0;
                              v150 = 0LL;
                            }
                            else
                            {
LABEL_197:
                              v95 = -1073741801;
                            }
                            if ( v150 )
                            {
                              v157 = (void *)*((_QWORD *)v150 + 1);
                              if ( v157 )
                              {
                                v158 = GetProcessHeap();
                                HeapFree(v158, 0, v157);
                                *((_QWORD *)v150 + 1) = 0LL;
                              }
                              v159 = (void *)*((_QWORD *)v150 + 3);
                              if ( v159 )
                              {
                                v160 = GetProcessHeap();
                                HeapFree(v160, 0, v159);
                                *((_QWORD *)v150 + 3) = 0LL;
                              }
                              v161 = (void *)*((_QWORD *)v150 + 5);
                              if ( v161 )
                              {
                                v162 = GetProcessHeap();
                                HeapFree(v162, 0, v161);
                                *((_QWORD *)v150 + 5) = 0LL;
                              }
                              v163 = GetProcessHeap();
                              HeapFree(v163, 0, v150);
                            }
                          }
                          else
                          {
                            v95 = -1073741801;
                          }
                          v73 = v1438;
                          if ( v95 >= 0 )
                          {
                            v1535 = v88;
                            v88 = 0LL;
                          }
                          goto LABEL_213;
                        }
                        v73 = v1438;
                      }
                      v95 = -1073741823;
LABEL_213:
                      v164 = v1571;
                      if ( v1571 )
                      {
                        v165 = GetProcessHeap();
                        HeapFree(v165, 0, v164);
                        v73 = v1438;
                        v1571 = 0LL;
                      }
                      if ( v88 )
                      {
                        v166 = (void *)v88[1];
                        if ( v166 )
                        {
                          v167 = GetProcessHeap();
                          HeapFree(v167, 0, v166);
                          v88[1] = 0LL;
                        }
                        v168 = (void *)v88[3];
                        if ( v168 )
                        {
                          v169 = GetProcessHeap();
                          HeapFree(v169, 0, v168);
                          v88[3] = 0LL;
                        }
                        v170 = (void *)v88[5];
                        if ( v170 )
                        {
                          v171 = GetProcessHeap();
                          HeapFree(v171, 0, v170);
                          v88[5] = 0LL;
                        }
                        v172 = GetProcessHeap();
                        HeapFree(v172, 0, v88);
                        v73 = v1438;
                      }
LABEL_223:
                      v10 = v95 | 0x10000000;
                      if ( v10 < 0 )
                        goto LABEL_292;
                      v173 = (const void **)v1535;
                      v174 = *((_DWORD *)v1535 + 8);
                      v175 = *((_DWORD *)v1535 + 4);
                      if ( (unsigned int)(*(_DWORD *)v1535 + 4) < 4
                        || (v176 = *(_DWORD *)v1535 + 8, v176 < *(_DWORD *)v1535 + 4)
                        || (v177 = v176 + v175, v176 + v175 < v176)
                        || (v178 = v177 + 4, v177 + 4 < v177)
                        || v178 + v174 < v178 )
                      {
                        v182 = -1073741675;
                      }
                      else
                      {
                        v1560 = v178 + v174;
                        v179 = v178 + v174;
                        v180 = GetProcessHeap();
                        v181 = HeapAlloc(v180, 8u, v179);
                        if ( v181 )
                        {
                          *v181 = *(_DWORD *)v173;
                          i = v181;
                          v182 = RtlULongLongAdd((unsigned __int64)v181, 4LL, (unsigned __int64 *)&i);
                          if ( v182 >= 0 )
                          {
                            memcpy_0(i, v173[1], *(unsigned int *)v173);
                            v182 = RtlULongLongAdd((unsigned __int64)i, *(unsigned int *)v173, (unsigned __int64 *)&i);
                            if ( v182 >= 0 )
                            {
                              v183 = i;
                              *(_DWORD *)i = *((_DWORD *)v173 + 4);
                              v182 = RtlULongLongAdd((unsigned __int64)v183, 4LL, (unsigned __int64 *)&i);
                              if ( v182 >= 0 )
                              {
                                memcpy_0(i, v173[3], *((unsigned int *)v173 + 4));
                                v182 = RtlULongLongAdd(
                                         (unsigned __int64)i,
                                         *((unsigned int *)v173 + 4),
                                         (unsigned __int64 *)&i);
                                if ( v182 >= 0 )
                                {
                                  v184 = i;
                                  *(_DWORD *)i = *((_DWORD *)v173 + 8);
                                  v182 = RtlULongLongAdd((unsigned __int64)v184, 4LL, (unsigned __int64 *)&i);
                                  if ( v182 >= 0 )
                                  {
                                    memcpy_0(i, v173[5], *((unsigned int *)v173 + 8));
                                    v182 = RtlULongLongAdd(
                                             (unsigned __int64)i,
                                             *((unsigned int *)v173 + 8),
                                             (unsigned __int64 *)&i);
                                    if ( v182 >= 0 )
                                    {
                                      v1435 = (SIZE_T)v181;
                                      v181 = 0LL;
                                      LODWORD(v1426) = v1560;
                                    }
                                  }
                                }
                              }
                            }
                          }
                          if ( v181 )
                          {
                            v185 = GetProcessHeap();
                            HeapFree(v185, 0, v181);
                          }
                        }
                        else
                        {
                          v182 = -1073741801;
                        }
                        v73 = v1438;
                      }
                      v10 = v182 | 0x10000000;
                      if ( v10 < 0 )
                        goto LABEL_292;
                      v1621 = 0LL;
                      v1561 = 0;
                      v1622 = 0LL;
                      v1562 = 0;
                      v1676 = 56;
                      v1675 = 64;
                      v1674 = 64;
                      if ( !lpMem || v73 <= 1 )
                        goto LABEL_244;
                      v186 = (unsigned int *)lpMem;
                      v187 = 0;
                      i = lpMem;
                      while ( 1 )
                      {
                        v188 = *v186;
                        v10 = RtlULongLongAdd((unsigned __int64)v186, 4LL, (unsigned __int64 *)&i);
                        if ( v10 < 0 )
                          break;
                        v10 = RtlULongLongAdd((unsigned __int64)i, v188, (unsigned __int64 *)&i);
                        if ( v10 < 0 )
                          break;
                        v186 = (unsigned int *)i;
                        if ( ++v187 )
                        {
                          v190 = *(_DWORD *)i;
                          v10 = RtlULongLongAdd((unsigned __int64)i, 4LL, (unsigned __int64 *)&i);
                          if ( v10 >= 0 )
                          {
                            v191 = i;
                            v1561 = v190;
                            if ( !v190 )
                              v191 = 0LL;
                            v1621 = v191;
                          }
                          break;
                        }
                      }
                      if ( v10 < 0 )
                        goto LABEL_292;
                      if ( v189 > 2 )
                      {
                        v192 = (unsigned int *)lpMem;
                        i = lpMem;
                        while ( 1 )
                        {
                          v193 = *v192;
                          v10 = RtlULongLongAdd((unsigned __int64)v192, 4LL, (unsigned __int64 *)&i);
                          if ( v10 < 0 )
                            break;
                          v10 = RtlULongLongAdd((unsigned __int64)i, v193, (unsigned __int64 *)&i);
                          if ( v10 < 0 )
                            break;
                          v192 = (unsigned int *)i;
                          if ( (unsigned int)(v196 + 1) >= 2 )
                          {
                            v10 = RtlULongLongAdd((unsigned __int64)i, 4LL, (unsigned __int64 *)&i);
                            if ( v10 >= 0 )
                            {
                              v198 = i;
                              v195 = v197;
                              v1562 = v197;
                              if ( !v197 )
                                v198 = 0LL;
                              v1622 = v198;
                            }
                            break;
                          }
                        }
                        if ( v10 < 0 )
                          goto LABEL_292;
                        v199 = v194 + 72;
                        if ( v199 < 0x48 || (v200 = v199 + 4, v199 + 4 < v199) || v200 + v195 < v200 )
                        {
                          v10 = -1073741675;
                        }
                        else
                        {
                          v1635 = v200 + v195;
                          v10 = 0;
                          if ( v200 + v195 > 0x400000 )
                          {
                            v10 = -2147418113;
LABEL_292:
                            v88 = 0LL;
LABEL_425:
                            v321 = v1470;
                            if ( v1470 )
                            {
                              v322 = GetProcessHeap();
                              HeapFree(v322, 0, v321);
                            }
                            v323 = v1535;
                            if ( v1535 )
                            {
                              v324 = (void *)*((_QWORD *)v1535 + 1);
                              if ( v324 )
                              {
                                v325 = GetProcessHeap();
                                HeapFree(v325, 0, v324);
                                v323[1] = 0LL;
                              }
                              v326 = (void *)v323[3];
                              if ( v326 )
                              {
                                v327 = GetProcessHeap();
                                HeapFree(v327, 0, v326);
                                v323[3] = 0LL;
                              }
                              v328 = (void *)v323[5];
                              if ( v328 )
                              {
                                v329 = GetProcessHeap();
                                HeapFree(v329, 0, v328);
                                v323[5] = 0LL;
                              }
                              v330 = GetProcessHeap();
                              HeapFree(v330, 0, v323);
                              v1535 = 0LL;
                            }
                            if ( v1435 )
                            {
                              v331 = GetProcessHeap();
                              HeapFree(v331, 0, (LPVOID)v1435);
                            }
                            if ( v1449 )
                            {
                              v332 = GetProcessHeap();
                              HeapFree(v332, 0, v1449);
                            }
                            if ( v88 )
                            {
                              v333 = (void *)v88[1];
                              if ( v333 )
                              {
                                v334 = GetProcessHeap();
                                HeapFree(v334, 0, v333);
                                v88[1] = 0LL;
                              }
                              v335 = (void *)v88[3];
                              if ( v335 )
                              {
                                v336 = GetProcessHeap();
                                HeapFree(v336, 0, v335);
                                v88[3] = 0LL;
                              }
                              v337 = (void *)v88[5];
                              if ( v337 )
                              {
                                v338 = GetProcessHeap();
                                HeapFree(v338, 0, v337);
                                v88[5] = 0LL;
                              }
                              v339 = GetProcessHeap();
                              HeapFree(v339, 0, v88);
                            }
                            if ( v1458 )
                            {
                              v340 = GetProcessHeap();
                              HeapFree(v340, 0, v1458);
                            }
                            if ( v10 < 0 )
                              goto LABEL_18;
                            if ( !(_DWORD)v1483 )
                              goto LABEL_451;
                            if ( v1484 )
                            {
                              v1432 = (size_t)v1484;
                              v10 = RtlULongLongAdd((unsigned __int64)v1484, 4LL, &v1432);
                              if ( v10 < 0 )
                              {
                                v341 = v1563;
                                v342 = v1624;
                              }
                              else
                              {
                                v342 = (int *)v1432;
                                v1563 = v341;
                                if ( !v341 )
                                  v342 = 0LL;
                                v1624 = v342;
                              }
                              if ( v10 < 0 )
                                goto LABEL_18;
                              if ( v341 != 4 )
                                goto LABEL_65;
                              v1487 = *v342;
                            }
                            else
                            {
                              v10 = -1073741811;
                            }
                            if ( v10 < 0 )
                              goto LABEL_18;
                            v343 = v1487;
                            if ( v1487 == -805306333 )
                              v343 = -2147024774;
                            v1487 = v343;
                            if ( v343 != -2147024774 )
                            {
                              v10 = v343;
                              if ( v343 < 0 )
                                goto LABEL_18;
                            }
                            if ( (_DWORD)v1483 != 6 )
                              goto LABEL_451;
                            if ( v1484 )
                            {
                              v344 = v1484;
                              i = v1484;
                              do
                              {
                                v10 = RtlULongLongAdd((unsigned __int64)v344, 4LL, (unsigned __int64 *)&i);
                                if ( v10 < 0 )
                                  goto LABEL_478;
                                v10 = RtlULongLongAdd((unsigned __int64)i, v345, (unsigned __int64 *)&i);
                                if ( v10 < 0 )
                                  goto LABEL_478;
                                v344 = i;
                              }
                              while ( v346 == -1 );
                              v10 = RtlULongLongAdd((unsigned __int64)i, 4LL, (unsigned __int64 *)&i);
                              if ( v10 < 0 )
                              {
LABEL_478:
                                v347 = v1564;
                                v348 = v1625;
                                goto LABEL_479;
                              }
                              v348 = i;
                              v1564 = v347;
                              if ( !v347 )
                                v348 = 0LL;
                              v1625 = v348;
LABEL_479:
                              if ( v10 < 0 )
                                goto LABEL_18;
                              if ( v347 != 8 )
                                goto LABEL_65;
                              v1629 = *v348;
                            }
                            else
                            {
                              v10 = -1073741811;
                            }
                            if ( v10 < 0 )
                              goto LABEL_18;
                            if ( v1484 )
                            {
                              v349 = v1484;
                              i = v1484;
                              do
                              {
                                v10 = RtlULongLongAdd((unsigned __int64)v349, 4LL, (unsigned __int64 *)&i);
                                if ( v10 < 0 )
                                  goto LABEL_493;
                                v10 = RtlULongLongAdd((unsigned __int64)i, v350, (unsigned __int64 *)&i);
                                if ( v10 < 0 )
                                  goto LABEL_493;
                                v349 = i;
                              }
                              while ( (unsigned int)(v351 + 1) < 2 );
                              v10 = RtlULongLongAdd((unsigned __int64)i, 4LL, (unsigned __int64 *)&i);
                              if ( v10 < 0 )
                              {
LABEL_493:
                                v352 = v1565;
                                v353 = v1626;
                                goto LABEL_494;
                              }
                              v353 = i;
                              v1565 = v352;
                              if ( !v352 )
                                v353 = 0LL;
                              v1626 = v353;
LABEL_494:
                              if ( v10 < 0 )
                                goto LABEL_18;
                              if ( v352 != 4 )
                                goto LABEL_65;
                              v1610 = *v353;
                            }
                            else
                            {
                              v10 = -1073741811;
                            }
                            if ( v10 < 0 )
                              goto LABEL_18;
                            if ( !v1484 )
                            {
                              v10 = -1073741811;
                              goto LABEL_18;
                            }
                            v354 = v1484;
                            i = v1484;
                            while ( 1 )
                            {
                              v10 = RtlULongLongAdd((unsigned __int64)v354, 4LL, (unsigned __int64 *)&i);
                              if ( v10 < 0 )
                                break;
                              v10 = RtlULongLongAdd((unsigned __int64)i, v355, (unsigned __int64 *)&i);
                              if ( v10 < 0 )
                                break;
                              v354 = i;
                              if ( (unsigned int)(v356 + 1) >= 3 )
                              {
                                v10 = RtlULongLongAdd((unsigned __int64)i, 4LL, (unsigned __int64 *)&i);
                                if ( v10 >= 0 )
                                {
                                  v358 = i;
                                  v1678 = v357;
                                  if ( !v357 )
                                    v358 = 0LL;
                                  v1694 = v358;
                                }
                                break;
                              }
                            }
                            if ( v10 < 0 )
                              goto LABEL_18;
                            v359 = v1484;
                            i = v1484;
                            do
                            {
                              v10 = RtlULongLongAdd((unsigned __int64)v359, 4LL, (unsigned __int64 *)&i);
                              if ( v10 < 0 )
                                goto LABEL_517;
                              v10 = RtlULongLongAdd((unsigned __int64)i, v360, (unsigned __int64 *)&i);
                              if ( v10 < 0 )
                                goto LABEL_517;
                              v359 = i;
                            }
                            while ( (unsigned int)(v361 + 1) < 4 );
                            v10 = RtlULongLongAdd((unsigned __int64)i, 4LL, (unsigned __int64 *)&i);
                            if ( v10 < 0 )
                            {
LABEL_517:
                              v362 = v1566;
                              v363 = v1627;
                              goto LABEL_518;
                            }
                            v363 = i;
                            v1566 = v362;
                            if ( !v362 )
                              v363 = 0LL;
                            v1627 = v363;
LABEL_518:
                            if ( v10 >= 0 )
                            {
                              if ( v362 != 4 )
                                goto LABEL_65;
                              v1567 = *v363;
                            }
                            if ( v10 < 0 )
                              goto LABEL_18;
                            v364 = (unsigned int *)v1484;
                            i = v1484;
                            do
                            {
                              v365 = *v364;
                              v10 = RtlULongLongAdd((unsigned __int64)v364, 4LL, (unsigned __int64 *)&i);
                              if ( v10 < 0 )
                                goto LABEL_530;
                              v10 = RtlULongLongAdd((unsigned __int64)i, v365, (unsigned __int64 *)&i);
                              if ( v10 < 0 )
                                goto LABEL_530;
                              v364 = (unsigned int *)i;
                            }
                            while ( (unsigned int)(v368 + 1) < 5 );
                            v10 = RtlULongLongAdd((unsigned __int64)i, 4LL, (unsigned __int64 *)&i);
                            if ( v10 < 0 )
                            {
LABEL_530:
                              v369 = v1568;
                              v370 = v1628;
                              goto LABEL_531;
                            }
                            v370 = i;
                            v1568 = v369;
                            if ( !v369 )
                              v370 = 0LL;
                            v1628 = v370;
LABEL_531:
                            if ( v10 < 0 )
                            {
                              v371 = v1519;
                            }
                            else
                            {
                              if ( v369 != 4 )
                                goto LABEL_65;
                              v371 = *v370;
                              v1519 = *v370;
                            }
                            if ( v10 < 0 )
                              goto LABEL_18;
                            if ( v1573 != v1629 )
                            {
LABEL_451:
                              v10 = -1073425151;
                              goto LABEL_18;
                            }
                            LODWORD(uBytes) = v367;
                            v1479 = v371;
LABEL_539:
                            if ( v10 >= 0 && v366 )
                              v10 = v366;
                            goto LABEL_18;
                          }
                          v1474 = v200 + v195;
                        }
                      }
                      else
                      {
LABEL_244:
                        v10 = -1073741811;
                      }
                      if ( v10 < 0 )
                        goto LABEL_292;
                      v201 = v1474;
                      v202 = GetProcessHeap();
                      v203 = (unsigned int *)HeapAlloc(v202, 8u, v201);
                      if ( v203 )
                      {
                        v204 = v203;
                        v1449 = v203;
                        v10 = 0x10000000;
                      }
                      else
                      {
                        v10 = -805306345;
                        v204 = 0LL;
                      }
                      if ( v10 < 0 )
                        goto LABEL_292;
                      if ( !v1435 || !v204 )
                      {
                        v10 = -2147024809;
                        goto LABEL_292;
                      }
                      v1679[0] = v1435;
                      v1680 = v1426;
                      v1681 = v1474;
                      v1679[1] = v204;
                      v1682 = 0;
                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                        && (v207 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                      {
                        v208 = ((__int64 (__fastcall *)(__int64, _QWORD *))v207)(134LL, v1679);
                        v206 = v1474;
                        v10 = v208 | 0x10000000;
                        if ( v208 >= 0 )
                          v206 = v1681;
                        v1474 = v206;
                      }
                      else
                      {
                        v205 = GetLastError();
                        v10 = v205;
                        if ( v205 > 0 )
                          v10 = (unsigned __int16)v205 | 0x80070000;
                        if ( v10 >= 0 )
                          v10 = -2147467259;
                        v206 = v1474;
                      }
                      if ( v10 == -805306333 )
                      {
                        v10 = -2147024774;
                        goto LABEL_292;
                      }
                      if ( v10 < 0 )
                        goto LABEL_292;
                      v1432 = 0LL;
                      if ( v206 < 4 )
                        goto LABEL_295;
                      v210 = *v204;
                      v211 = v204 + 1;
                      if ( v204 + 1 >= v204 )
                      {
                        if ( v206 - 4 < (unsigned int)v210 )
                          goto LABEL_295;
                        v212 = (unsigned int *)((char *)v211 + v210);
                        v1459 = (char *)v211 + v210;
                        if ( (unsigned int *)((char *)v211 + v210) >= v211 && (unsigned int)v210 < 0xFFFFFFFC )
                        {
                          if ( v206 - ((_DWORD)v210 + 4) < 4 )
                            goto LABEL_295;
                          v213 = *v212;
                          v214 = v212 + 1;
                          if ( v212 + 1 >= v212 )
                          {
                            v215 = v210 + 8;
                            if ( (int)v210 + 8 >= (unsigned int)(v210 + 4) )
                            {
                              if ( v206 - v215 < (unsigned int)v213 )
                                goto LABEL_295;
                              v216 = (unsigned int *)((char *)v214 + v213);
                              if ( (unsigned int *)((char *)v214 + v213) >= v214 )
                              {
                                v217 = v213 + v215;
                                if ( (unsigned int)v213 + v215 >= v215 )
                                {
                                  if ( v206 - v217 < 4 )
                                    goto LABEL_295;
                                  v218 = *v216;
                                  i = v216 + 1;
                                  if ( v216 + 1 >= v216 )
                                  {
                                    v219 = v217 + 4;
                                    if ( v217 + 4 >= v217 )
                                    {
                                      if ( v206 - v219 < (unsigned int)v218 )
                                        goto LABEL_295;
                                      if ( (unsigned int)v218 + v219 >= v219 )
                                      {
                                        if ( v206 == (_DWORD)v218 + v219
                                          && (unsigned int)(v210 + v218 + v213) + 12LL == v206 )
                                        {
                                          v220 = GetProcessHeap();
                                          v221 = HeapAlloc(v220, 8u, 0x30uLL);
                                          if ( !v221 )
                                          {
                                            v209 = -1073741801;
LABEL_337:
                                            v88 = (size_t *)v1432;
                                            v237 = 0LL;
                                            if ( v209 < 0 )
                                            {
                                              v237 = (_QWORD *)v1432;
                                              v88 = 0LL;
                                            }
                                            v1469 = v88;
                                            if ( v237 )
                                            {
                                              v238 = (void *)v237[1];
                                              if ( v238 )
                                              {
                                                v239 = GetProcessHeap();
                                                HeapFree(v239, 0, v238);
                                                v237[1] = 0LL;
                                              }
                                              v240 = (void *)v237[3];
                                              if ( v240 )
                                              {
                                                v241 = GetProcessHeap();
                                                HeapFree(v241, 0, v240);
                                                v237[3] = 0LL;
                                              }
                                              v242 = (void *)v237[5];
                                              if ( v242 )
                                              {
                                                v243 = GetProcessHeap();
                                                HeapFree(v243, 0, v242);
                                                v237[5] = 0LL;
                                              }
                                              v244 = GetProcessHeap();
                                              HeapFree(v244, 0, v237);
                                              v1469 = v88;
                                            }
LABEL_349:
                                            v10 = v209 | 0x10000000;
                                            if ( v10 < 0 )
                                              goto LABEL_425;
                                            v1511 = 0LL;
                                            v245 = 0LL;
                                            v1601 = 0LL;
                                            if ( !v88 || (v1432 = v88[1]) == 0 || !*(_DWORD *)v88 )
                                            {
                                              v10 = -805306355;
                                              goto LABEL_425;
                                            }
                                            v246 = *(unsigned int *)v88;
                                            LODWORD(v1433) = 0;
                                            if ( v246 )
                                            {
                                              v247 = v246 - 8;
                                              pcchLength = v247;
                                              v248 = GetProcessHeap();
                                              v249 = HeapAlloc(v248, 0, v247);
                                              v1459 = v249;
                                              v251 = (DirectUI *)v249;
                                              if ( v249 )
                                              {
                                                v252 = (unsigned __int8 *)v1432;
                                                i = (void *)0x7F1137FAB69605ELL;
                                                LOBYTE(v250) = 0;
                                                LOBYTE(v1428) = 0;
                                                v253 = v249;
                                                v1450 = 0;
                                                v254 = v247 & 7;
                                                if ( (v247 & 7) != 0 )
                                                {
                                                  v1440 = -1;
                                                  LODWORD(v1434) = 0;
                                                  v255 = 0;
                                                  LODWORD(v1426) = 0;
                                                  v256 = 56;
                                                  do
                                                  {
                                                    v257 = *v252++;
                                                    if ( (int)v245 >= 4 )
                                                    {
                                                      v258 = v1426;
                                                      v255 |= v257 << v256;
                                                    }
                                                    else
                                                    {
                                                      v258 = (v257 << (v256 - 32)) | v1426;
                                                      LODWORD(v1426) = v258;
                                                    }
                                                    LODWORD(v245) = (_DWORD)v245 + 1;
                                                    v256 -= 8;
                                                  }
                                                  while ( (int)v245 < v254 );
                                                  LODWORD(v1434) = v255;
                                                  LODWORD(v245) = v258 ^ 0x92F65A5;
                                                  v259 = v255 ^ 0x699A899C;
                                                  v1450 = v258 ^ 0x92F65A5;
                                                  v260 = 0;
                                                  v1440 = v255 ^ 0x699A899C;
                                                  if ( (v247 & 7) != 0 )
                                                  {
                                                    do
                                                    {
                                                      if ( v260 >= 4 )
                                                      {
                                                        v259 = __ROL4__(v259, 8);
                                                        v261 = v259;
                                                      }
                                                      else
                                                      {
                                                        LODWORD(v245) = __ROL4__((_DWORD)v245, 8);
                                                        v261 = (char)v245;
                                                      }
                                                      ++v260;
                                                      *v253++ = v261;
                                                    }
                                                    while ( v260 < v254 );
                                                    LODWORD(v245) = v1450;
                                                    v259 = v1440;
                                                  }
                                                  if ( (unsigned int)v254 <= 4 )
                                                  {
                                                    v262 = 0;
                                                    v1440 = 0;
                                                    if ( (unsigned int)v254 < 4 )
                                                    {
                                                      LODWORD(v245) = (unsigned int)v245 >> (8 * (4 - v254)) << (8 * (4 - v254));
                                                      v1450 = (int)v245;
                                                    }
                                                  }
                                                  else
                                                  {
                                                    v262 = v259 >> (8 * (8 - v254)) << (8 * (8 - v254));
                                                    v1440 = v262;
                                                  }
                                                }
                                                else
                                                {
                                                  LODWORD(v1434) = -1;
                                                  v262 = 0;
                                                  LODWORD(v1426) = 0;
                                                  v1440 = 0;
                                                }
                                                v263 = v247 >> 3;
                                                if ( v247 >> 3 )
                                                {
                                                  v264 = v253 + 7;
                                                  v265 = HIDWORD(i);
                                                  v266 = v252 + 2;
                                                  v267 = v1434;
                                                  LODWORD(v250) = v1426;
                                                  v1430 = WORD1(i);
                                                  v268 = WORD2(i);
                                                  LODWORD(dwBytes) = 24670;
                                                  v1431 = WORD2(i);
                                                  do
                                                  {
                                                    v269 = *(v266 - 1) | (*(v266 - 2) << 8);
                                                    v270 = v266[2] << 8;
                                                    v271 = *v266;
                                                    v266 += 8;
                                                    v272 = *(v266 - 7) | ((v271 | (v269 << 8)) << 8);
                                                    v273 = v272 ^ (unsigned int)v245;
                                                    v274 = *(v266 - 3) | ((*(v266 - 4) | ((*(v266 - 5) | v270) << 8)) << 8);
                                                    v275 = v265 ^ v273 ^ v274 ^ v262 ^ 0xAB69605E;
                                                    v276 = (__ROL4__(v275, 10) + v268 * __ROL4__(v275 + 1419157410, 5)) ^ v273;
                                                    v277 = (WORD1(i) * __ROR4__(v276 + v265, 9) - __ROL4__(v276, 2)) ^ v275;
                                                    v278 = (dwBytes * (v277 - v268) - (v277 >> 13)) ^ v276;
                                                    v279 = (HIWORD(i) * __ROL4__(v278 ^ WORD1(i), 6) - __ROL4__(v278, 2)) ^ v277;
                                                    v280 = (v265 - (v279 ^ 0xAB69605E)) ^ v278;
                                                    v281 = (v1430 * (v268 ^ v280)) ^ __ROR4__(v280, 6) ^ v279;
                                                    v282 = (__ROL4__(v281, 2) + dwBytes * __ROR4__(v281 + v265, 15)) ^ v280;
                                                    v283 = (HIWORD(i) * __ROR4__(v282 + 1419157410, 14)
                                                          - __ROL4__(v282, 8)) ^ v281;
                                                    v284 = __ROR4__(v283, 10) ^ (v268 * __ROR4__(v283 ^ 0xAB69605E, 12)) ^ v282;
                                                    v285 = (v284 >> 10) ^ (WORD1(i) * (v284 ^ HIWORD(i))) ^ v283;
                                                    v286 = (HIWORD(i) * (dwBytes + __ROR4__(~v285, 5))) ^ v284;
                                                    v287 = v285 ^ (v286 - HIWORD(i)) ^ 0xAB69605E;
                                                    v288 = ((v287 >> 2) + v1431 * __ROL4__(v287 ^ HIWORD(i), 2)) ^ v286;
                                                    v289 = (__ROL4__(v288, 7) + WORD1(i) * __ROR4__(v288 - v265, 6)) ^ v287;
                                                    v290 = (dwBytes * (v1431 ^ v289) + __ROR4__(v289, 9)) ^ v288;
                                                    v291 = (__ROL4__(v290, 7) + HIWORD(i) * __ROL4__(v290 ^ WORD1(i), 5)) ^ v289;
                                                    v292 = v265 ^ v290 ^ v291 ^ 0xAB69605E;
                                                    v293 = (v1431 * (__ROR4__(v292, 3) - WORD1(i))) ^ v291;
                                                    v294 = (dwBytes * __ROR4__(v293 - v265, 1) - __ROR4__(v293, 6)) ^ v292;
                                                    v295 = (__ROL4__(v294, 14)
                                                          + HIWORD(i) * __ROL4__(v294 - 1419157410, 3)) ^ v293;
                                                    v296 = (v1431 * __ROL4__(v295 - 1419157410, 15) - __ROR4__(v295, 14)) ^ v294;
                                                    v297 = (v296 >> 3) ^ (WORD1(i) * (dwBytes ^ v296)) ^ v295;
                                                    v298 = __ROL4__(v297, 2);
                                                    v299 = __ROL4__(v265 ^ v297, 4);
                                                    v300 = v267 ^ v297;
                                                    v267 = v274;
                                                    v1440 = v300;
                                                    v268 = v1431;
                                                    v301 = (unsigned int)v250 ^ v298 ^ (dwBytes * v299);
                                                    v250 = (void *)v272;
                                                    v1450 = v301 ^ v296;
                                                    *(v264 - 4) = v301 ^ v296;
                                                    v1450 = __ROR4__(v1450, 8);
                                                    *v264 = v1440;
                                                    v264 += 8;
                                                    v1440 = __ROR4__(v1440, 8);
                                                    *(v264 - 13) = v1450;
                                                    v1450 = __ROR4__(v1450, 8);
                                                    *(v264 - 9) = v1440;
                                                    v1440 = __ROR4__(v1440, 8);
                                                    *(v264 - 14) = v1450;
                                                    v1450 = __ROR4__(v1450, 8);
                                                    *(v264 - 10) = v1440;
                                                    v1440 = __ROR4__(v1440, 8);
                                                    *(v264 - 15) = v1450;
                                                    *(v264 - 11) = v1440;
                                                    LODWORD(v245) = __ROR4__(v1450, 8);
                                                    v262 = __ROR4__(v1440, 8);
                                                    v1450 = (int)v245;
                                                    v1440 = v262;
                                                    --v263;
                                                  }
                                                  while ( v263 );
                                                  LOBYTE(v250) = v1428;
                                                  v247 = pcchLength;
                                                  v2 = 0;
                                                  v251 = (DirectUI *)v1459;
                                                }
                                                for ( jj = 0LL; jj < v247; ++jj )
                                                  LOBYTE(v250) = *((_BYTE *)v251 + jj) ^ (unsigned __int8)v250;
                                                if ( (unsigned __int8)v250 == *(_QWORD *)(v247 + v1432) )
                                                {
                                                  v245 = v251;
                                                  v1511 = v251;
                                                  v1601 = v247;
                                                  v251 = 0LL;
                                                  v303 = v1433;
                                                }
                                                else
                                                {
                                                  v245 = v1511;
                                                  v303 = -1073425151;
                                                }
                                                if ( v251 )
                                                {
                                                  DirectUI::HFree(v251, v250);
                                                  v245 = v1511;
                                                }
                                                if ( v303 >= 0 )
                                                {
                                                  v304 = v1601;
                                                  v10 = 0x10000000;
                                                  v1458 = v245;
                                                  v245 = 0LL;
                                                  v1508 = v1601;
                                                  v1511 = 0LL;
                                                  goto LABEL_388;
                                                }
                                              }
                                              else
                                              {
                                                v245 = v1511;
                                              }
                                            }
                                            v304 = v1508;
                                            v10 = -805306367;
LABEL_388:
                                            if ( v245 )
                                            {
                                              v305 = GetProcessHeap();
                                              HeapFree(v305, 0, v245);
                                              v304 = v1508;
                                              v1511 = 0LL;
                                            }
                                            if ( v10 < 0 )
                                              goto LABEL_424;
                                            v1459 = v1458;
                                            if ( v304 < 4 )
                                              goto LABEL_422;
                                            v1430 = *(_DWORD *)v1458;
                                            v307 = RtlULongLongAdd(
                                                     (unsigned __int64)v1458,
                                                     4LL,
                                                     (unsigned __int64 *)&v1459);
                                            if ( v307 >= 0 )
                                            {
                                              if ( (unsigned int)(v306 - 4) < 4 )
                                                goto LABEL_422;
                                              v308 = *(unsigned int *)v1459;
                                              v307 = RtlULongLongAdd(
                                                       (unsigned __int64)v1459,
                                                       4LL,
                                                       (unsigned __int64 *)&v1459);
                                              if ( v307 >= 0 )
                                              {
                                                if ( v309 - 8 >= (unsigned int)v308 )
                                                {
                                                  if ( (unsigned int)v308 >= 0xFFFFFFF8 )
                                                  {
                                                    v307 = -1073741675;
                                                    goto LABEL_423;
                                                  }
                                                  v311 = v1459;
                                                  if ( v310 + (unsigned __int64)v309 >= (unsigned __int64)v1459 + v308
                                                    && v309 + v310 - v308 - (unsigned __int64)v1459 < 8 )
                                                  {
                                                    v1431 = 0;
                                                    v312 = 0LL;
                                                    v1432 = 0LL;
                                                    v307 = 0;
                                                    if ( v1459 )
                                                    {
                                                      v307 = RtlULongLongAdd((unsigned __int64)v1459, v308, &pcchLength);
                                                      if ( v307 < 0 )
                                                        goto LABEL_420;
                                                      v314 = pcchLength;
                                                      if ( (unsigned __int64)v311 < pcchLength )
                                                      {
                                                        do
                                                        {
                                                          v307 = RtlULongLongAdd(
                                                                   (unsigned __int64)v313,
                                                                   4LL,
                                                                   &pcchLength);
                                                          if ( v307 < 0 )
                                                            goto LABEL_420;
                                                          if ( pcchLength > v317 )
                                                            goto LABEL_415;
                                                          v318 = *v316 + 4;
                                                          if ( *v316 >= 0xFFFFFFFC )
                                                          {
                                                            v307 = -1073741675;
                                                            goto LABEL_420;
                                                          }
                                                          v1634 = *v316 + 4;
                                                          v307 = RtlULongLongAdd(v315, v318, (unsigned __int64 *)&v1459);
                                                          if ( v307 < 0 )
                                                            goto LABEL_420;
                                                          v313 = v1459;
                                                          if ( (unsigned __int64)v1459 > v314 )
                                                            goto LABEL_415;
                                                          v1431 = v319 + 1;
                                                        }
                                                        while ( (unsigned __int64)v1459 < v314 );
                                                      }
                                                      if ( v313 != (void *)v314 )
                                                      {
LABEL_415:
                                                        v307 = -1073741811;
                                                        goto LABEL_423;
                                                      }
                                                      v312 = 0LL;
                                                    }
                                                    if ( (_DWORD)v308 )
                                                    {
                                                      v320 = GetProcessHeap();
                                                      v312 = HeapAlloc(v320, 8u, v308);
                                                      v1432 = (size_t)v312;
                                                      if ( !v312 )
                                                      {
                                                        v307 = -1073741801;
                                                        goto LABEL_420;
                                                      }
                                                      v307 = 0;
                                                    }
                                                    if ( v311 )
                                                    {
                                                      memcpy_0(v312, v311, v308);
                                                      v312 = (void *)v1432;
                                                    }
                                                    v1484 = v312;
                                                    v1483 = __PAIR64__(v308, v1431);
LABEL_420:
                                                    if ( v307 < 0 || v1430 == (_DWORD)v1483 )
                                                      goto LABEL_423;
                                                  }
                                                }
LABEL_422:
                                                v307 = -1073741762;
                                              }
                                            }
LABEL_423:
                                            v10 = v307 | 0x10000000;
LABEL_424:
                                            v88 = (size_t *)v1469;
                                            goto LABEL_425;
                                          }
                                          if ( v1449 == (LPVOID)-4LL )
                                          {
                                            *(_DWORD *)v221 = 0;
                                            v221[1] = 0LL;
                                          }
                                          else
                                          {
                                            *(_DWORD *)v221 = v210;
                                            v222 = GetProcessHeap();
                                            v223 = HeapAlloc(v222, 8u, v210);
                                            if ( !v223 )
                                            {
LABEL_317:
                                              v209 = -1073741801;
                                              goto LABEL_329;
                                            }
                                            v221[1] = v223;
                                            memcpy_0(v223, (char *)v1449 + 4, v210);
                                          }
                                          v224 = (char *)v1459 + 4;
                                          if ( v1459 == (void *)-4LL )
                                          {
                                            *((_DWORD *)v221 + 4) = 0;
                                            v221[3] = 0LL;
                                          }
                                          else
                                          {
                                            *((_DWORD *)v221 + 4) = v213;
                                            v225 = GetProcessHeap();
                                            v226 = HeapAlloc(v225, 8u, v213);
                                            if ( !v226 )
                                              goto LABEL_317;
                                            v221[3] = v226;
                                            memcpy_0(v226, v224, v213);
                                          }
                                          v227 = i;
                                          if ( i )
                                          {
                                            *((_DWORD *)v221 + 8) = v218;
                                            v228 = GetProcessHeap();
                                            v229 = HeapAlloc(v228, 8u, v218);
                                            if ( !v229 )
                                              goto LABEL_317;
                                            v221[5] = v229;
                                            memcpy_0(v229, v227, v218);
                                          }
                                          else
                                          {
                                            *((_DWORD *)v221 + 8) = 0;
                                            v221[5] = 0LL;
                                          }
                                          v1432 = (size_t)v221;
                                          v209 = 0;
                                          v221 = 0LL;
LABEL_329:
                                          if ( v221 )
                                          {
                                            v230 = (void *)v221[1];
                                            if ( v230 )
                                            {
                                              v231 = GetProcessHeap();
                                              HeapFree(v231, 0, v230);
                                              v221[1] = 0LL;
                                            }
                                            v232 = (void *)v221[3];
                                            if ( v232 )
                                            {
                                              v233 = GetProcessHeap();
                                              HeapFree(v233, 0, v232);
                                              v221[3] = 0LL;
                                            }
                                            v234 = (void *)v221[5];
                                            if ( v234 )
                                            {
                                              v235 = GetProcessHeap();
                                              HeapFree(v235, 0, v234);
                                              v221[5] = 0LL;
                                            }
                                            v236 = GetProcessHeap();
                                            HeapFree(v236, 0, v221);
                                          }
                                          goto LABEL_337;
                                        }
LABEL_295:
                                        v209 = -1073741762;
LABEL_348:
                                        v88 = 0LL;
                                        goto LABEL_349;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                      v209 = -1073741675;
                      goto LABEL_348;
                    }
                  }
                  else
                  {
                    v1570 = 8;
                    if ( v74 + 8 < v74 )
                      goto LABEL_114;
                    v74 += 8;
                    v1529 = 0;
                    ++v73;
                  }
                  v1559 = 8;
                  if ( v74 + 8 >= v74 )
                  {
                    ++v73;
                    HIDWORD(v1438) = v74 + 8;
                    LODWORD(v1438) = v73;
                    v74 += 8;
                    goto LABEL_152;
                  }
LABEL_114:
                  v10 = -1073741675;
                  goto LABEL_18;
                }
                v74 = -1;
                HIDWORD(v1438) = -1;
              }
            }
            v10 = -1073741675;
            goto LABEL_128;
          }
LABEL_70:
          v10 = -1073741675;
          goto LABEL_18;
        }
LABEL_97:
        v1551 = 12;
        if ( v65 + 12 < v65 )
          goto LABEL_70;
        HIDWORD(v1438) = v65 + 12;
        LODWORD(v1438) = v63 + 1;
        goto LABEL_107;
      }
      v62 = lpMem;
      v66 = 0;
      if ( v63 )
      {
        while ( 1 )
        {
          v67 = *v62 + 4;
          if ( *v62 >= 0xFFFFFFFC )
            break;
          v1556 = *v62 + 4;
          if ( (_DWORD *)((char *)v62 + v67) < v62 )
            goto LABEL_70;
          ++v66;
          v62 = (_DWORD *)((char *)v62 + v67);
          if ( v66 >= v63 )
            goto LABEL_75;
        }
        v10 = -1073741675;
      }
      else
      {
LABEL_75:
        if ( v62 + 1 < v62 )
          goto LABEL_70;
        v10 = 0;
        if ( (char *)v62 + v1430 + 4 > (char *)lpMem + HIDWORD(v1438) )
          goto LABEL_65;
        *v62 = v1430;
        memcpy_0(v62 + 1, (const void *)v1432, v64);
        v63 = v1438 + 1;
        LODWORD(v1438) = v1438 + 1;
      }
    }
    else
    {
      v10 = -1073741811;
    }
    if ( v10 < 0 )
      goto LABEL_18;
    v65 = HIDWORD(v1438);
    goto LABEL_82;
  }
  return 0LL;
}
