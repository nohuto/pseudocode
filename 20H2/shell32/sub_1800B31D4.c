/*
 * XREFs of sub_1800B31D4 @ 0x1800B31D4
 * Callers:
 *     sub_1800B3150 @ 0x1800B3150 (sub_1800B3150.c)
 * Callees:
 *     sub_18005A6B0 @ 0x18005A6B0 (sub_18005A6B0.c)
 *     sub_18005A6D0 @ 0x18005A6D0 (sub_18005A6D0.c)
 *     sub_18005A6F0 @ 0x18005A6F0 (sub_18005A6F0.c)
 *     sub_1800B005C @ 0x1800B005C (sub_1800B005C.c)
 *     sub_1800B3278 @ 0x1800B3278 (sub_1800B3278.c)
 *     sub_1800B3354 @ 0x1800B3354 (sub_1800B3354.c)
 *     sub_1800B8118 @ 0x1800B8118 (sub_1800B8118.c)
 *     sub_1800BB90C @ 0x1800BB90C (sub_1800BB90C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180559C40 @ 0x180559C40 (sub_180559C40.c)
 */

bool sub_1800B31D4()
{
  void *v0; // rsi
  char v1; // di
  void *v3; // rbx
  int v4; // r14d
  void *v5; // r13
  _QWORD *v6; // r12
  HANDLE ProcessHeap; // rax
  _OWORD *v8; // r15
  _OWORD *v9; // rax
  HANDLE v10; // rax
  _QWORD *v11; // rax
  int v12; // eax
  int v13; // r10d
  int v14; // eax
  unsigned int v15; // r11d
  int v16; // eax
  int v17; // r10d
  int v18; // eax
  unsigned int v19; // r11d
  int v20; // r9d
  int v21; // eax
  int v22; // r10d
  int v23; // eax
  unsigned int v24; // r11d
  int v25; // r9d
  int v26; // eax
  int v27; // r10d
  int v28; // eax
  __int64 v29; // rdx
  int v30; // r9d
  unsigned int v31; // r11d
  int v32; // eax
  int v33; // r10d
  int v34; // eax
  unsigned int v35; // r11d
  int v36; // eax
  int v37; // r10d
  int v38; // eax
  unsigned int v39; // r11d
  int v40; // r9d
  int v41; // eax
  int v42; // r10d
  int v43; // eax
  int v44; // r9d
  unsigned int v45; // esi
  HANDLE v46; // rax
  void *v47; // rax
  void *v48; // rsi
  unsigned int *v49; // r9
  unsigned int v50; // r11d
  _DWORD *v51; // rax
  int v52; // eax
  int v53; // eax
  unsigned int v54; // r11d
  int v55; // edx
  int *v56; // r9
  int v57; // eax
  unsigned __int64 v58; // r9
  unsigned int v59; // r10d
  int v60; // r11d
  _DWORD *v61; // r9
  _OWORD *v62; // rax
  __int64 v63; // rcx
  int v64; // eax
  unsigned int v65; // r11d
  int v66; // edx
  int *v67; // r9
  int v68; // eax
  unsigned int v69; // ecx
  unsigned __int64 v70; // r9
  unsigned int v71; // r10d
  int v72; // r11d
  _DWORD *v73; // r9
  _QWORD *v74; // rax
  int v75; // eax
  __int64 v76; // rdx
  int *v77; // r9
  int v78; // eax
  unsigned __int64 v79; // r9
  unsigned int v80; // r10d
  int v81; // r11d
  _DWORD *v82; // r9
  _QWORD *v83; // rax
  int v84; // eax
  int v85; // edx
  int *v86; // r9
  int v87; // eax
  unsigned __int64 v88; // r9
  unsigned int v89; // r10d
  _DWORD *v90; // r9
  __int64 v91; // r11
  void *v92; // rcx
  int v93; // eax
  unsigned int v94; // r11d
  int v95; // edx
  int *v96; // r9
  int v97; // eax
  unsigned __int64 v98; // r9
  unsigned int v99; // r10d
  int v100; // r11d
  unsigned int *v101; // r9
  _DWORD *v102; // rax
  int v103; // eax
  unsigned int v104; // r11d
  int v105; // edx
  int *v106; // r9
  int v107; // eax
  unsigned int v108; // ecx
  unsigned __int64 v109; // r9
  unsigned int v110; // r10d
  int v111; // r11d
  unsigned int *v112; // r9
  _DWORD *v113; // rax
  int v114; // eax
  unsigned int v115; // ecx
  int v116; // r10d
  int v117; // eax
  unsigned int v118; // r10d
  int v119; // r9d
  unsigned int v120; // r11d
  int v121; // eax
  int v122; // r9d
  unsigned int v123; // r11d
  int v124; // eax
  int v125; // r9d
  unsigned int v126; // r11d
  int v127; // eax
  int v128; // r9d
  unsigned int v129; // r11d
  int v130; // eax
  int v131; // r9d
  unsigned int v132; // eax
  unsigned int v133; // r12d
  int v134; // r13d
  LPVOID v135; // r9
  int v136; // r14d
  unsigned int v137; // eax
  unsigned int v138; // esi
  HANDLE v139; // rax
  _DWORD *v140; // rsi
  unsigned int v141; // r11d
  void *v142; // rcx
  HANDLE v143; // rax
  _QWORD *v144; // r15
  int v145; // r14d
  SIZE_T v146; // rsi
  _BYTE *v147; // rax
  char *v148; // r13
  unsigned __int8 *v149; // r9
  unsigned __int8 v150; // dl
  unsigned __int64 m; // rcx
  _BYTE *v152; // r14
  int v153; // r11d
  unsigned int v154; // r10d
  int v155; // eax
  int v156; // r12d
  int v157; // r11d
  char v158; // r10
  int v159; // r8d
  int v160; // ecx
  unsigned int v161; // r11d
  int v162; // r12d
  unsigned int v163; // ecx
  unsigned int v164; // r8d
  char v165; // di
  SIZE_T v166; // r12
  _BYTE *v167; // rdx
  int v168; // r14d
  unsigned __int8 *v169; // rcx
  int v170; // edi
  int v171; // r15d
  int v172; // esi
  int v173; // r9d
  int v174; // r8d
  int v175; // r11d
  int v176; // r10d
  int v177; // r11d
  int v178; // r10d
  int v179; // r11d
  unsigned int v180; // r10d
  int v181; // r11d
  int v182; // r10d
  int v183; // r11d
  int v184; // r10d
  int v185; // r11d
  int v186; // r10d
  unsigned int v187; // r11d
  unsigned int v188; // r10d
  int v189; // r11d
  int v190; // r10d
  int v191; // r11d
  int v192; // r10d
  int v193; // r11d
  int v194; // r10d
  int v195; // r11d
  int v196; // r10d
  unsigned int v197; // r11d
  int v198; // r10d
  unsigned int v199; // r11d
  int v200; // r10d
  int v201; // r11d
  int v202; // r10d
  int v203; // r11d
  int v204; // r10d
  int v205; // r11d
  int v206; // r10d
  int v207; // r11d
  unsigned int v208; // r14d
  HANDLE v209; // rax
  _DWORD *v210; // rax
  _DWORD *v211; // rsi
  HANDLE v212; // rax
  void *v213; // rax
  HANDLE v214; // rax
  _OWORD *v215; // rax
  HANDLE v216; // rax
  _QWORD *v217; // rax
  void *v218; // r12
  HANDLE v219; // rax
  void *v220; // r12
  HANDLE v221; // rax
  void *v222; // r12
  HANDLE v223; // rax
  HANDLE v224; // rax
  HANDLE v225; // rax
  void *v226; // rsi
  HANDLE v227; // rax
  void *v228; // rsi
  HANDLE v229; // rax
  HANDLE v230; // rax
  HANDLE v231; // rax
  const void **v232; // r15
  int v233; // r9d
  int v234; // r14d
  int v235; // r9d
  unsigned int v236; // eax
  unsigned int v237; // esi
  HANDLE v238; // rax
  _DWORD *v239; // rsi
  void *v240; // rcx
  void *v241; // rcx
  HANDLE v242; // rax
  int v243; // eax
  int v244; // ecx
  int v245; // r9d
  unsigned int v246; // eax
  int v247; // eax
  unsigned int v248; // r9d
  unsigned int *v249; // rcx
  unsigned int v250; // r15d
  int v251; // r10d
  int v252; // r10d
  void *v253; // rax
  unsigned int *v254; // rcx
  unsigned int v255; // r15d
  int v256; // r9d
  int v257; // r10d
  int v258; // r10d
  void *v259; // rax
  int v260; // ecx
  int v261; // r11d
  unsigned int v262; // eax
  int v263; // r14d
  void *v264; // r12
  void *v265; // rsi
  HANDLE v266; // rax
  _QWORD *v267; // r15
  void *v268; // rsi
  HANDLE v269; // rax
  void *v270; // rsi
  HANDLE v271; // rax
  void *v272; // rsi
  HANDLE v273; // rax
  HANDLE v274; // rax
  HANDLE v275; // rax
  void *v276; // rsi
  HANDLE v277; // rax
  _QWORD *v278; // rsi
  void *v279; // r15
  HANDLE v280; // rax
  void *v281; // r15
  HANDLE v282; // rax
  void *v283; // r15
  HANDLE v284; // rax
  HANDLE v285; // rax
  void *v286; // rsi
  HANDLE v287; // rax
  __int64 v288; // r11
  int v289; // r9d
  int *v290; // rax
  unsigned int v291; // esi
  HANDLE v292; // rax
  unsigned int *v293; // rax
  unsigned int *v294; // r15
  NTSTATUS (__cdecl *NtQuerySystemInformation)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // rax
  int v296; // eax
  unsigned int v297; // edx
  signed int v298; // eax
  int v299; // r14d
  SIZE_T v300; // r13
  char *v301; // r12
  unsigned int *v302; // r9
  SIZE_T v303; // r14
  unsigned int *v304; // rcx
  unsigned int v305; // r9d
  unsigned int *v306; // r10
  unsigned int v307; // r8d
  SIZE_T v308; // r15
  unsigned int v309; // ecx
  HANDLE v310; // rax
  _QWORD *v311; // rax
  _QWORD *v312; // rsi
  HANDLE v313; // rax
  void *v314; // rax
  const void *v315; // r12
  HANDLE v316; // rax
  void *v317; // rax
  void *v318; // r14
  HANDLE v319; // rax
  void *v320; // rax
  void *v321; // r15
  HANDLE v322; // rax
  void *v323; // r15
  HANDLE v324; // rax
  void *v325; // r15
  HANDLE v326; // rax
  HANDLE v327; // rax
  unsigned __int64 *v328; // r12
  _QWORD *v329; // rsi
  void *v330; // r15
  HANDLE v331; // rax
  void *v332; // r15
  HANDLE v333; // rax
  void *v334; // r15
  HANDLE v335; // rax
  HANDLE v336; // rax
  unsigned int v337; // r15d
  unsigned __int64 v338; // r13
  SIZE_T v339; // r14
  _BYTE *v340; // rax
  __int64 v341; // rdx
  unsigned int v342; // r10d
  unsigned __int64 v343; // r12
  unsigned __int8 *v344; // r9
  _BYTE *v345; // rsi
  int v346; // r11d
  SIZE_T v347; // r8
  int v348; // r13d
  char v349; // r10
  int v350; // eax
  int v351; // ecx
  unsigned int v352; // r11d
  int v353; // r13d
  int v354; // eax
  unsigned int v355; // ecx
  char v356; // bl
  SIZE_T v357; // r13
  _BYTE *v358; // r12
  int v359; // ebx
  unsigned __int8 *v360; // r14
  int v361; // r15d
  int v362; // esi
  int v363; // r9d
  int v364; // r8d
  int v365; // eax
  unsigned int v366; // r10d
  int v367; // r11d
  int v368; // r10d
  unsigned int v369; // r11d
  int v370; // r10d
  int v371; // r11d
  unsigned int v372; // r10d
  unsigned int v373; // r11d
  int v374; // r10d
  int v375; // r11d
  unsigned int v376; // r10d
  int v377; // r11d
  int v378; // r10d
  unsigned int v379; // r11d
  int v380; // r10d
  int v381; // r11d
  int v382; // r10d
  int v383; // r11d
  int v384; // r10d
  int v385; // r11d
  int v386; // r10d
  int v387; // r11d
  unsigned int v388; // r10d
  int v389; // r11d
  int v390; // ecx
  int v391; // eax
  int v392; // r11d
  int v393; // ecx
  int v394; // r10d
  int v395; // r10d
  int v396; // r11d
  int v397; // r10d
  int v398; // r11d
  int v399; // r10d
  int v400; // r11d
  SIZE_T n; // rax
  void *v402; // rsi
  int v403; // r14d
  HANDLE v404; // rax
  int v405; // r11d
  unsigned int v406; // r11d
  SIZE_T v407; // r13
  int v408; // r11d
  __int64 v409; // r9
  void *v410; // r10
  _BYTE *v411; // rsi
  void *v412; // r15
  unsigned __int64 v413; // r9
  unsigned __int64 v414; // r11
  int *v415; // r9
  unsigned __int64 v416; // r11
  int v417; // eax
  unsigned __int64 v418; // r9
  unsigned int v419; // r10d
  HANDLE v420; // rax
  void *v421; // rsi
  HANDLE v422; // rax
  HANDLE v423; // rax
  HANDLE v424; // rax
  HANDLE v425; // rax
  void *v426; // r13
  HANDLE v427; // rax
  _OWORD *v428; // rax
  _OWORD *v429; // r15
  _OWORD *v430; // rcx
  HANDLE v431; // rax
  _QWORD *v432; // rax
  _QWORD *v433; // r12
  unsigned int v434; // r11d
  int v435; // eax
  int v436; // r9d
  unsigned int v437; // r11d
  int v438; // r10d
  int v439; // eax
  int v440; // r9d
  unsigned int v441; // r11d
  int v442; // r10d
  int v443; // eax
  int v444; // r10d
  unsigned int v445; // esi
  HANDLE v446; // rax
  void *v447; // rax
  _DWORD *v448; // r9
  int v449; // r11d
  _DWORD *v450; // rax
  int v451; // r11d
  unsigned int v452; // r11d
  int v453; // r9d
  LPVOID v454; // rcx
  unsigned int v455; // r10d
  int v456; // r9d
  int v457; // r9d
  _QWORD *v458; // rax
  LPVOID v459; // rcx
  unsigned int v460; // r10d
  int v461; // r9d
  int v462; // r9d
  _DWORD *v463; // rax
  LPVOID v464; // rcx
  unsigned int v465; // r10d
  int v466; // r9d
  int v467; // r10d
  LPVOID v468; // r11
  unsigned int *v469; // rcx
  unsigned int v470; // esi
  int v471; // r9d
  int v472; // r9d
  unsigned int *v473; // rax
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
  _DWORD *v487; // r9
  _OWORD *v488; // rcx
  __int64 v489; // rdx
  unsigned int v490; // r15d
  unsigned int v491; // r11d
  int v492; // r9d
  int *v493; // r10
  unsigned __int64 v494; // r10
  unsigned int v495; // r9d
  int v496; // r11d
  _DWORD *v497; // r10
  _QWORD *v498; // rcx
  unsigned int v499; // r11d
  void *v500; // rbx
  HANDLE v501; // rax
  void *v502; // rbx
  HANDLE v503; // rax
  HANDLE v504; // rax
  HANDLE v505; // rax
  unsigned int v506; // ebx
  int *v507; // r10
  unsigned __int64 v508; // r10
  unsigned int v509; // r9d
  int v510; // r11d
  unsigned int *v511; // r10
  _QWORD *v512; // rax
  unsigned int v513; // ecx
  unsigned int v514; // r9d
  unsigned int v515; // r13d
  _QWORD *v516; // r12
  int v517; // eax
  LPVOID v518; // r9
  _QWORD *v519; // r10
  int v520; // esi
  unsigned int v521; // eax
  unsigned int v522; // esi
  HANDLE v523; // rax
  char *v524; // rax
  char *v525; // r15
  unsigned int v526; // r11d
  void *v527; // rcx
  HANDLE v528; // rax
  int v529; // esi
  _QWORD *v530; // r15
  int v531; // esi
  void *v532; // r13
  unsigned __int64 v533; // rsi
  _BYTE *v534; // rax
  unsigned __int8 *v535; // r9
  unsigned __int8 v536; // dl
  unsigned __int64 i; // rcx
  _BYTE *v538; // r13
  int v539; // r11d
  unsigned int v540; // r10d
  unsigned int v541; // eax
  int v542; // r11d
  char v543; // r10
  int v544; // edi
  int v545; // r8d
  int v546; // ecx
  unsigned int v547; // r11d
  unsigned int v548; // ecx
  unsigned int v549; // r8d
  int v550; // edi
  char v551; // bl
  _BYTE *v552; // rsi
  unsigned __int64 v553; // r13
  unsigned __int8 *v554; // rdx
  int v555; // edi
  int v556; // r12d
  int v557; // r15d
  int v558; // r9d
  int v559; // r8d
  int v560; // eax
  int v561; // r9d
  int v562; // r8d
  int v563; // r11d
  int v564; // r10d
  int v565; // r11d
  int v566; // r10d
  int v567; // r11d
  unsigned int v568; // r10d
  int v569; // r11d
  int v570; // r10d
  int v571; // r11d
  int v572; // r10d
  int v573; // r11d
  int v574; // r10d
  unsigned int v575; // r11d
  unsigned int v576; // r10d
  int v577; // r11d
  int v578; // r10d
  int v579; // r11d
  int v580; // r10d
  int v581; // r11d
  int v582; // r10d
  int v583; // r11d
  int v584; // r10d
  unsigned int v585; // r11d
  int v586; // r10d
  unsigned int v587; // r11d
  int v588; // r10d
  int v589; // r11d
  int v590; // r10d
  int v591; // r11d
  int v592; // r10d
  int v593; // r11d
  int v594; // r10d
  int v595; // r11d
  void *v596; // r13
  unsigned int v597; // esi
  HANDLE v598; // rax
  _DWORD *v599; // rax
  _DWORD *v600; // rbx
  HANDLE v601; // rax
  void *v602; // rax
  HANDLE v603; // rax
  _OWORD *v604; // rax
  HANDLE v605; // rax
  _QWORD *v606; // rax
  void *v607; // r13
  HANDLE v608; // rax
  void *v609; // r13
  HANDLE v610; // rax
  HANDLE v611; // rax
  HANDLE v612; // rax
  void *v613; // rbx
  HANDLE v614; // rax
  void *v615; // rbx
  HANDLE v616; // rax
  void *v617; // rbx
  HANDLE v618; // rax
  void *v619; // rbx
  HANDLE v620; // rax
  HANDLE v621; // rax
  const void **v622; // r15
  int v623; // esi
  int v624; // r9d
  int v625; // r9d
  unsigned int v626; // eax
  unsigned int v627; // ebx
  HANDLE v628; // rax
  _DWORD *v629; // rbx
  LPVOID v630; // rcx
  LPVOID v631; // rcx
  HANDLE v632; // rax
  int v633; // eax
  int v634; // ecx
  unsigned int v635; // eax
  int v636; // eax
  unsigned int v637; // r9d
  unsigned int *v638; // rcx
  int v639; // ebx
  unsigned int v640; // r15d
  int v641; // ebx
  LPVOID v642; // rax
  unsigned int *v643; // rcx
  int v644; // ebx
  unsigned int v645; // r15d
  int v646; // r9d
  int v647; // ebx
  LPVOID v648; // rax
  int v649; // ecx
  int v650; // r10d
  int v651; // r11d
  unsigned int v652; // eax
  unsigned int v653; // ebx
  HANDLE v654; // rax
  unsigned int *v655; // rax
  unsigned int *v656; // rbx
  NTSTATUS (__cdecl *ProcAddress)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // rax
  int v658; // eax
  unsigned int v659; // edx
  signed int LastError; // eax
  int v661; // esi
  SIZE_T v662; // r13
  unsigned int *v663; // rcx
  unsigned int *v664; // r9
  SIZE_T v665; // rsi
  unsigned int *v666; // rcx
  unsigned int v667; // r9d
  unsigned int *v668; // r10
  unsigned int v669; // r8d
  SIZE_T v670; // r15
  unsigned int v671; // ecx
  HANDLE v672; // rax
  _QWORD *v673; // rax
  _QWORD *v674; // rbx
  char *v675; // r12
  HANDLE v676; // rax
  void *v677; // rax
  const void *v678; // r12
  HANDLE v679; // rax
  void *v680; // rax
  void *v681; // rsi
  HANDLE v682; // rax
  void *v683; // rax
  void *v684; // r15
  HANDLE v685; // rax
  void *v686; // r15
  HANDLE v687; // rax
  void *v688; // r15
  HANDLE v689; // rax
  HANDLE v690; // rax
  _QWORD *v691; // rbx
  void *v692; // r15
  HANDLE v693; // rax
  void *v694; // r15
  HANDLE v695; // rax
  void *v696; // r15
  HANDLE v697; // rax
  HANDLE v698; // rax
  void *v699; // rbx
  unsigned int v700; // r15d
  __int64 v701; // rsi
  SIZE_T v702; // rsi
  __int64 v703; // rdx
  void *v704; // r13
  unsigned __int8 *v705; // r9
  _BYTE *v706; // r10
  unsigned int v707; // ebx
  int v708; // r11d
  unsigned int v709; // r8d
  char v710; // di
  int v711; // eax
  unsigned int v712; // ecx
  unsigned int v713; // ebx
  int v714; // eax
  int v715; // ecx
  int v716; // edi
  char v717; // r15
  _BYTE *v718; // rsi
  int v719; // r13d
  unsigned __int8 *v720; // r12
  int v721; // r15d
  unsigned __int64 v722; // rdx
  int v723; // r14d
  int v724; // r10d
  int v725; // r9d
  int v726; // eax
  int v727; // r10d
  int v728; // r11d
  unsigned int v729; // r8d
  int v730; // r11d
  unsigned int v731; // r8d
  int v732; // r11d
  int v733; // r8d
  unsigned int v734; // r11d
  int v735; // r8d
  int v736; // r11d
  int v737; // r8d
  unsigned int v738; // r11d
  int v739; // r8d
  int v740; // r11d
  unsigned int v741; // ebx
  int v742; // r11d
  int v743; // ebx
  int v744; // r11d
  int v745; // ebx
  unsigned int v746; // r11d
  int v747; // ebx
  int v748; // r11d
  int v749; // ebx
  unsigned int v750; // r11d
  int v751; // eax
  unsigned int v752; // ebx
  int v753; // ecx
  int v754; // r11d
  int v755; // r11d
  int v756; // ebx
  int v757; // r11d
  int v758; // ebx
  int v759; // r11d
  int v760; // ebx
  SIZE_T k; // rax
  int v762; // edi
  HANDLE v763; // rax
  int v764; // esi
  int v765; // r11d
  unsigned int v766; // r11d
  __int64 v767; // r13
  int v768; // r11d
  __int64 v769; // r9
  unsigned int v770; // r10d
  _BYTE *v771; // rbx
  unsigned __int64 v772; // r15
  unsigned __int64 v773; // r9
  unsigned __int64 v774; // r11
  int *v775; // r9
  unsigned __int64 v776; // r11
  int v777; // eax
  unsigned __int64 v778; // r9
  unsigned int v779; // r10d
  HANDLE v780; // rax
  void *v781; // rbx
  HANDLE v782; // rax
  _QWORD *v783; // r15
  void *v784; // rbx
  HANDLE v785; // rax
  void *v786; // rbx
  HANDLE v787; // rax
  void *v788; // rbx
  HANDLE v789; // rax
  HANDLE v790; // rax
  void *v791; // rbx
  HANDLE v792; // rax
  void *v793; // rbx
  HANDLE v794; // rax
  void *v795; // rbx
  HANDLE v796; // rax
  void *v797; // rbx
  HANDLE v798; // rax
  void *v799; // rbx
  HANDLE v800; // rax
  HANDLE v801; // rax
  void *v802; // rbx
  HANDLE v803; // rax
  unsigned int *v804; // rbx
  unsigned int v805; // r9d
  int v806; // r10d
  __int64 v807; // r11
  int *v808; // rax
  int v809; // r9d
  int v810; // r9d
  _QWORD *v811; // rax
  SIZE_T dwBytes; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID j; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD *v814; // [rsp+48h] [rbp-C0h]
  __int64 v815; // [rsp+50h] [rbp-B8h]
  unsigned __int8 *v816; // [rsp+58h] [rbp-B0h] BYREF
  size_t Size; // [rsp+60h] [rbp-A8h] BYREF
  void *Src; // [rsp+68h] [rbp-A0h]
  int v819; // [rsp+70h] [rbp-98h]
  unsigned int v820; // [rsp+74h] [rbp-94h] BYREF
  LPVOID v821; // [rsp+78h] [rbp-90h] BYREF
  LPVOID v822; // [rsp+80h] [rbp-88h]
  _QWORD *v823; // [rsp+88h] [rbp-80h]
  size_t v824; // [rsp+90h] [rbp-78h] BYREF
  LPVOID v825; // [rsp+98h] [rbp-70h]
  char v826; // [rsp+A0h] [rbp-68h]
  void *v827; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE *v828; // [rsp+B0h] [rbp-58h] BYREF
  void *v829; // [rsp+B8h] [rbp-50h] BYREF
  unsigned int v830; // [rsp+C0h] [rbp-48h]
  unsigned int v831; // [rsp+C4h] [rbp-44h]
  int v832; // [rsp+C8h] [rbp-40h]
  int v833; // [rsp+CCh] [rbp-3Ch]
  unsigned int v834; // [rsp+D0h] [rbp-38h] BYREF
  unsigned int v835; // [rsp+D4h] [rbp-34h] BYREF
  _QWORD *v836; // [rsp+D8h] [rbp-30h]
  _QWORD *v837; // [rsp+E0h] [rbp-28h] BYREF
  LPVOID v838[2]; // [rsp+E8h] [rbp-20h]
  int v839; // [rsp+F8h] [rbp-10h]
  int v840; // [rsp+FCh] [rbp-Ch]
  unsigned int v841; // [rsp+100h] [rbp-8h]
  unsigned int v842; // [rsp+104h] [rbp-4h] BYREF
  unsigned int v843; // [rsp+108h] [rbp+0h]
  void *v844; // [rsp+110h] [rbp+8h]
  unsigned int v845; // [rsp+118h] [rbp+10h]
  unsigned int v846; // [rsp+120h] [rbp+18h]
  int v847; // [rsp+124h] [rbp+1Ch]
  int v848; // [rsp+128h] [rbp+20h]
  unsigned int v849; // [rsp+12Ch] [rbp+24h]
  int v850; // [rsp+130h] [rbp+28h]
  int v851; // [rsp+134h] [rbp+2Ch]
  LPVOID v852; // [rsp+138h] [rbp+30h]
  SIZE_T v853; // [rsp+140h] [rbp+38h]
  void *v854; // [rsp+148h] [rbp+40h]
  int v855; // [rsp+150h] [rbp+48h]
  int v856; // [rsp+154h] [rbp+4Ch]
  unsigned int v857; // [rsp+158h] [rbp+50h] BYREF
  unsigned int v858; // [rsp+15Ch] [rbp+54h]
  int v859; // [rsp+160h] [rbp+58h]
  void *v860; // [rsp+168h] [rbp+60h]
  void *v861; // [rsp+170h] [rbp+68h]
  unsigned int v862; // [rsp+178h] [rbp+70h]
  unsigned int v863; // [rsp+17Ch] [rbp+74h]
  unsigned int v864; // [rsp+180h] [rbp+78h] BYREF
  unsigned int v865; // [rsp+184h] [rbp+7Ch]
  unsigned int v866; // [rsp+188h] [rbp+80h]
  int v867; // [rsp+18Ch] [rbp+84h]
  unsigned int v868; // [rsp+190h] [rbp+88h] BYREF
  unsigned int v869; // [rsp+194h] [rbp+8Ch]
  unsigned int v870; // [rsp+198h] [rbp+90h]
  LPVOID v871; // [rsp+1A0h] [rbp+98h]
  LPVOID v872; // [rsp+1A8h] [rbp+A0h]
  LPVOID v873[2]; // [rsp+1B0h] [rbp+A8h]
  int v874; // [rsp+1C0h] [rbp+B8h]
  int v875; // [rsp+1C4h] [rbp+BCh]
  int v876; // [rsp+1C8h] [rbp+C0h]
  int v877; // [rsp+1CCh] [rbp+C4h]
  int v878; // [rsp+1D0h] [rbp+C8h]
  int v879; // [rsp+1D4h] [rbp+CCh]
  unsigned int v880; // [rsp+1D8h] [rbp+D0h] BYREF
  unsigned int v881; // [rsp+1DCh] [rbp+D4h]
  int v882; // [rsp+1E0h] [rbp+D8h]
  int v883; // [rsp+1E8h] [rbp+E0h]
  int v884; // [rsp+1F0h] [rbp+E8h]
  LPVOID lpMem; // [rsp+1F8h] [rbp+F0h]
  int v886; // [rsp+200h] [rbp+F8h]
  LPVOID v887; // [rsp+208h] [rbp+100h]
  int *v888; // [rsp+210h] [rbp+108h] BYREF
  unsigned int v889; // [rsp+218h] [rbp+110h]
  int v890; // [rsp+21Ch] [rbp+114h]
  int v891; // [rsp+220h] [rbp+118h]
  int v892; // [rsp+224h] [rbp+11Ch]
  int v893; // [rsp+228h] [rbp+120h]
  int v894; // [rsp+22Ch] [rbp+124h]
  int v895; // [rsp+230h] [rbp+128h]
  unsigned int v896; // [rsp+234h] [rbp+12Ch]
  int v897; // [rsp+238h] [rbp+130h]
  unsigned __int64 v898; // [rsp+240h] [rbp+138h]
  void *v899; // [rsp+248h] [rbp+140h]
  unsigned __int64 v900; // [rsp+250h] [rbp+148h]
  int v901; // [rsp+258h] [rbp+150h]
  _OWORD *v902; // [rsp+260h] [rbp+158h]
  _QWORD *v903; // [rsp+268h] [rbp+160h]
  HMODULE phModule; // [rsp+270h] [rbp+168h] BYREF
  unsigned __int64 v905; // [rsp+278h] [rbp+170h]
  char v906[4]; // [rsp+280h] [rbp+178h] BYREF
  int v907; // [rsp+284h] [rbp+17Ch]
  void *v908; // [rsp+288h] [rbp+180h]
  void *v909; // [rsp+290h] [rbp+188h]
  int v910; // [rsp+298h] [rbp+190h]
  int v911; // [rsp+29Ch] [rbp+194h]
  int v912; // [rsp+2A0h] [rbp+198h]
  unsigned int v913; // [rsp+2A4h] [rbp+19Ch]
  int *v914; // [rsp+2A8h] [rbp+1A0h]
  _QWORD *v915; // [rsp+2B0h] [rbp+1A8h]
  _DWORD *v916; // [rsp+2B8h] [rbp+1B0h]
  LPVOID v917; // [rsp+2C0h] [rbp+1B8h]
  unsigned int *v918; // [rsp+2C8h] [rbp+1C0h]
  _DWORD *v919; // [rsp+2D0h] [rbp+1C8h]
  __int64 v920; // [rsp+2D8h] [rbp+1D0h]
  _OWORD *v921; // [rsp+2E0h] [rbp+1D8h]
  _QWORD *v922; // [rsp+2E8h] [rbp+1E0h]
  unsigned __int64 v923; // [rsp+2F0h] [rbp+1E8h]
  unsigned __int64 v924; // [rsp+2F8h] [rbp+1F0h]
  unsigned __int64 v925; // [rsp+300h] [rbp+1F8h]
  void *v926; // [rsp+308h] [rbp+200h]
  void *v927; // [rsp+310h] [rbp+208h]
  HMODULE hModule; // [rsp+318h] [rbp+210h] BYREF
  _QWORD v929[2]; // [rsp+320h] [rbp+218h] BYREF
  int v930; // [rsp+330h] [rbp+228h]
  unsigned int v931; // [rsp+334h] [rbp+22Ch]
  int v932; // [rsp+338h] [rbp+230h]
  _QWORD v933[2]; // [rsp+340h] [rbp+238h] BYREF
  int v934; // [rsp+350h] [rbp+248h]
  unsigned int v935; // [rsp+354h] [rbp+24Ch]
  int v936; // [rsp+358h] [rbp+250h]
  __int64 v937; // [rsp+360h] [rbp+258h]
  SIZE_T v938; // [rsp+368h] [rbp+260h]
  __int64 *v939; // [rsp+370h] [rbp+268h]
  __int64 v940; // [rsp+378h] [rbp+270h]
  _OWORD *v941; // [rsp+380h] [rbp+278h]
  __int64 v942; // [rsp+388h] [rbp+280h]
  int *v943; // [rsp+390h] [rbp+288h]
  _QWORD *v944; // [rsp+398h] [rbp+290h]
  __int64 v945; // [rsp+3A0h] [rbp+298h]
  SIZE_T v946; // [rsp+3A8h] [rbp+2A0h]
  __int64 *v947; // [rsp+3B0h] [rbp+2A8h]
  _OWORD *v948; // [rsp+3B8h] [rbp+2B0h]
  __int64 v949; // [rsp+3C0h] [rbp+2B8h]
  void *v950; // [rsp+3C8h] [rbp+2C0h] BYREF
  LPVOID v951; // [rsp+3D0h] [rbp+2C8h] BYREF
  void *v952; // [rsp+3D8h] [rbp+2D0h] BYREF
  unsigned __int64 v953; // [rsp+3E0h] [rbp+2D8h]

  LODWORD(v0) = 0;
  v826 = sub_1800B3354();
  v1 = v826;
  if ( v826 || (int)sub_1800B3278(&v880, 0LL, 0LL, v906) < 0 )
    return v1;
  v888 = 0LL;
  v840 = 0;
  v863 = 0;
  v827 = 0LL;
  v859 = 0;
  v862 = 0;
  v899 = LocalAlloc(0x40u, 4uLL);
  v3 = v899;
  sub_1800B8118(&v827);
  if ( v3 )
  {
    v827 = v3;
    Src = 0LL;
    *(_OWORD *)v838 = 0LL;
    v902 = &unk_1806D5970;
    v5 = 0LL;
    v6 = 0LL;
    v867 = 0;
    v839 = 0;
    ProcessHeap = GetProcessHeap();
    v820 = -1;
    v8 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    if ( !v8 )
      goto LABEL_47;
    v9 = v902;
    v5 = v8;
    v823 = v8;
    *v8 = *v902;
    v8[1] = v9[1];
    v8[2] = v9[2];
    v8[3] = v9[3];
    v8[4] = v9[4];
    v8[5] = v9[5];
    v8[6] = v9[6];
    v8[7] = v9[7];
    v8[8] = v9[8];
    v8[9] = v9[9];
    v903 = &unk_1806D58B0;
    v10 = GetProcessHeap();
    v11 = HeapAlloc(v10, 8u, 8uLL);
    v6 = v11;
    if ( !v11 )
    {
      v4 = -1073741801;
      v6 = 0LL;
      LODWORD(dwBytes) = -1073741801;
      goto LABEL_506;
    }
    v814 = v11;
    *v11 = *v903;
    v898 = __rdtsc();
    v12 = sub_18005A6D0(4u, 4, (unsigned int *)&v816);
    v13 = v832;
    v4 = v12;
    dwBytes = (unsigned int)v12;
    if ( v12 >= 0 )
      v13 = (int)v816;
    v832 = v13;
    if ( v12 < 0 )
      goto LABEL_506;
    v14 = sub_18005A6D0(0, v13, (unsigned int *)&dwBytes + 1);
    v4 = v14 | 0x10000000;
    LODWORD(dwBytes) = v14 | 0x10000000;
    if ( v14 < 0 )
      goto LABEL_506;
    v16 = sub_18005A6D0(v15, 160, (unsigned int *)&v816);
    LODWORD(dwBytes) = v16;
    v4 = v16;
    if ( v16 >= 0 )
      v17 = (int)v816;
    v832 = v17;
    if ( v16 < 0 )
      goto LABEL_506;
    v18 = sub_18005A6D0(HIDWORD(dwBytes), v17, (unsigned int *)&dwBytes + 1);
    v4 = v20 | v18;
    LODWORD(dwBytes) = v20 | v18;
    if ( (v20 | v18) < 0 )
      goto LABEL_506;
    v21 = sub_18005A6D0(v19, v19 + 4, (unsigned int *)&v816);
    LODWORD(dwBytes) = v21;
    v4 = v21;
    if ( v21 >= 0 )
      v22 = (int)v816;
    v832 = v22;
    if ( v21 < 0 )
      goto LABEL_506;
    v23 = sub_18005A6D0(HIDWORD(dwBytes), v22, (unsigned int *)&dwBytes + 1);
    v4 = v25 | v23;
    LODWORD(dwBytes) = v25 | v23;
    if ( (v25 | v23) < 0 )
      goto LABEL_506;
    v26 = sub_18005A6D0(v24, v24 + 4, (unsigned int *)&v816);
    LODWORD(dwBytes) = v26;
    v4 = v26;
    if ( v26 >= 0 )
      v27 = (int)v816;
    v832 = v27;
    if ( v26 < 0 )
      goto LABEL_506;
    v28 = sub_18005A6D0(HIDWORD(dwBytes), v27, (unsigned int *)&dwBytes + 1);
    v4 = v30 | v28;
    LODWORD(dwBytes) = v30 | v28;
    if ( (v30 | v28) < 0 )
      goto LABEL_506;
    if ( (int)sub_18005A6F0(L"shell-homegroup-Enabled", v29, &v821) < 0 )
    {
LABEL_103:
      v4 = -1073741762;
      goto LABEL_104;
    }
    v32 = sub_18005A6D0(v31, 2 * ((int)v821 + 1), (unsigned int *)&v816);
    LODWORD(dwBytes) = v32;
    v4 = v32;
    if ( v32 >= 0 )
      v33 = (int)v816;
    v832 = v33;
    if ( v32 < 0 )
      goto LABEL_506;
    v34 = sub_18005A6D0(HIDWORD(dwBytes), v33, (unsigned int *)&dwBytes + 1);
    v4 = v34 | 0x10000000;
    LODWORD(dwBytes) = v34 | 0x10000000;
    if ( v34 < 0 )
      goto LABEL_506;
    v36 = sub_18005A6D0(v35, v35, (unsigned int *)&v816);
    LODWORD(dwBytes) = v36;
    v4 = v36;
    if ( v36 >= 0 )
      v37 = (int)v816;
    v832 = v37;
    if ( v36 < 0 )
      goto LABEL_506;
    v38 = sub_18005A6D0(HIDWORD(dwBytes), v37, (unsigned int *)&dwBytes + 1);
    v4 = v40 | v38;
    LODWORD(dwBytes) = v40 | v38;
    if ( (v40 | v38) < 0 )
      goto LABEL_506;
    v41 = sub_18005A6D0(v39, v39, (unsigned int *)&v816);
    LODWORD(dwBytes) = v41;
    v4 = v41;
    if ( v41 >= 0 )
      v42 = (int)v816;
    v832 = v42;
    if ( v41 < 0
      || (v43 = sub_18005A6D0(HIDWORD(dwBytes), v42, (unsigned int *)&dwBytes + 1),
          v4 = v44 | v43,
          LODWORD(dwBytes) = v44 | v43,
          (v44 | v43) < 0) )
    {
LABEL_506:
      Size = 0LL;
      v421 = Src;
      if ( Src )
      {
        v422 = GetProcessHeap();
        HeapFree(v422, 0, v421);
        Src = 0LL;
      }
      v0 = v838[1];
      v838[0] = 0LL;
      if ( v838[1] )
      {
        v423 = GetProcessHeap();
        HeapFree(v423, 0, v0);
        v0 = 0LL;
        v838[1] = 0LL;
      }
      if ( v5 )
      {
        v424 = GetProcessHeap();
        HeapFree(v424, 0, v5);
      }
      if ( v6 )
      {
        v425 = GetProcessHeap();
        HeapFree(v425, 0, v6);
      }
      if ( v4 < 0 )
      {
        v1 = v826;
        goto LABEL_990;
      }
      if ( v859 == (_DWORD)v0 )
      {
LABEL_649:
        v506 = v863;
        v1 = v826;
        v913 = v862;
        v888 = (int *)v899;
        v827 = v0;
        goto LABEL_991;
      }
      v825 = 0LL;
      *(_OWORD *)v873 = 0LL;
      v921 = &unk_1806D5970;
      v426 = v0;
      v427 = GetProcessHeap();
      v428 = HeapAlloc(v427, 8u, 0xA0uLL);
      v429 = v428;
      if ( !v428 )
        goto LABEL_640;
      v430 = v921;
      v426 = v428;
      v950 = v428;
      *v428 = *v921;
      v428[1] = v430[1];
      v428[2] = v430[2];
      v428[3] = v430[3];
      v428[4] = v430[4];
      v428[5] = v430[5];
      v428[6] = v430[6];
      v428[7] = v430[7];
      v428[8] = v430[8];
      v428[9] = v430[9];
      v922 = &unk_1806D58B0;
      v431 = GetProcessHeap();
      v432 = HeapAlloc(v431, 8u, 8uLL);
      v433 = v432;
      if ( !v432 )
        goto LABEL_640;
      v0 = v432;
      v814 = v432;
      *v432 = *v922;
      v923 = __rdtsc();
      HIDWORD(dwBytes) = 0;
      if ( (int)sub_18005A6D0(4u, 4, (unsigned int *)&v952) < 0
        || (int)sub_18005A6D0(0, (int)v952, (unsigned int *)&dwBytes + 1) < 0
        || (int)sub_18005A6D0(v434, 160, (unsigned int *)&v952) < 0
        || (v435 = sub_18005A6D0(HIDWORD(dwBytes), (int)v952, (unsigned int *)&dwBytes + 1), (v438 | v435) < 0)
        || (int)sub_18005A6D0(v437, v436 + 8, (unsigned int *)&v952) < 0
        || (v439 = sub_18005A6D0(HIDWORD(dwBytes), (int)v952, (unsigned int *)&dwBytes + 1), (v442 | v439) < 0)
        || (int)sub_18005A6D0(v441, v440 + 8, (unsigned int *)&v952) < 0
        || (v910 = (int)v952,
            v443 = sub_18005A6D0(HIDWORD(dwBytes), (int)v952, (unsigned int *)&dwBytes + 1),
            (v444 | v443) < 0) )
      {
LABEL_640:
        v500 = v825;
        v824 = 0LL;
        if ( v825 )
        {
          v501 = GetProcessHeap();
          HeapFree(v501, 0, v500);
          v825 = 0LL;
        }
        v502 = v873[1];
        v873[0] = 0LL;
        if ( v873[1] )
        {
          v503 = GetProcessHeap();
          HeapFree(v503, 0, v502);
          v873[1] = 0LL;
        }
        if ( v426 )
        {
          v504 = GetProcessHeap();
          HeapFree(v504, 0, v426);
        }
        if ( v0 )
        {
          v505 = GetProcessHeap();
          HeapFree(v505, 0, v0);
        }
        v0 = 0LL;
        goto LABEL_649;
      }
      HIDWORD(v824) = HIDWORD(dwBytes);
      v445 = HIDWORD(dwBytes);
      v446 = GetProcessHeap();
      v447 = HeapAlloc(v446, 8u, v445);
      if ( !v447 )
        goto LABEL_639;
      v825 = v447;
      LODWORD(v824) = 0;
      v897 = 4;
      if ( (int)sub_18005A6B0((unsigned __int64)v447, 4LL, (unsigned __int64 *)&v829) < 0
        || v448 + 2 > (_DWORD *)((char *)v448 + HIDWORD(v824)) )
      {
        goto LABEL_639;
      }
      v450 = v829;
      *v448 = v449;
      *v450 = v897;
      v451 = v824 + 1;
      LODWORD(v824) = v824 + 1;
      if ( v825 )
      {
        v483 = (int *)v825;
        v821 = v825;
        if ( v451 )
        {
          while ( (int)sub_18005A6D0(4u, *v483, (unsigned int *)&v952) >= 0 )
          {
            v874 = (int)v952;
            if ( (int)sub_18005A6B0(v484, (unsigned int)v952, (unsigned __int64 *)&v821) < 0 )
              break;
            v483 = (int *)v821;
            if ( v485 + 1 >= v486 )
              goto LABEL_622;
          }
          goto LABEL_639;
        }
LABEL_622:
        if ( (int)sub_18005A6B0((unsigned __int64)v483, 4LL, (unsigned __int64 *)&v829) < 0
          || v487 + 41 > (_DWORD *)((char *)v825 + HIDWORD(v824)) )
        {
          goto LABEL_639;
        }
        v488 = v829;
        v489 = v452 + 124;
        *v487 = 160;
        *v488 = *v429;
        v488[1] = v429[1];
        v488[2] = v429[2];
        v488[3] = v429[3];
        v488[4] = v429[4];
        v488[5] = v429[5];
        v488[6] = v429[6];
        *(_OWORD *)((char *)v488 + v489 - 16) = v429[7];
        *(_OWORD *)((char *)v488 + v489) = *(_OWORD *)((char *)v429 + v489);
        *(_OWORD *)((char *)v488 + v489 + 16) = *(_OWORD *)((char *)v429 + v489 + 16);
        v453 = v824 + 1;
        LODWORD(v824) = v824 + 1;
      }
      else
      {
        if ( (int)sub_18005A6D0(4u, 160, (unsigned int *)&v952) < 0 )
          goto LABEL_639;
        v874 = (int)v952;
        if ( (int)sub_18005A6D0(HIDWORD(v824), (int)v952, (unsigned int *)&v824 + 1) < 0 )
          goto LABEL_639;
        v453 = v824 + 1;
        LODWORD(v824) = v824 + 1;
      }
      if ( v825 )
      {
        v493 = (int *)v825;
        v821 = v825;
        if ( v453 )
        {
          while ( (int)sub_18005A6D0(4u, *v493, (unsigned int *)&v952) >= 0 )
          {
            v875 = (int)v952;
            if ( (int)sub_18005A6B0(v494, (unsigned int)v952, (unsigned __int64 *)&v821) < 0 )
              break;
            v493 = (int *)v821;
            if ( v496 + 1 >= v495 )
              goto LABEL_633;
          }
          goto LABEL_639;
        }
LABEL_633:
        if ( (int)sub_18005A6B0((unsigned __int64)v493, 4LL, (unsigned __int64 *)&v829) < 0
          || v497 + 3 > (_DWORD *)((char *)v825 + HIDWORD(v824)) )
        {
          goto LABEL_639;
        }
        v498 = v829;
        v490 = v491 + 4;
        *v497 = v491 + 4;
        *v498 = *v433;
        v492 = v824 + 1;
        LODWORD(v824) = v824 + 1;
      }
      else
      {
        v490 = 8;
        if ( (int)sub_18005A6D0(v452, 8, (unsigned int *)&v952) < 0 )
          goto LABEL_639;
        v875 = (int)v952;
        if ( (int)sub_18005A6D0(HIDWORD(v824), (int)v952, (unsigned int *)&v824 + 1) < 0 )
          goto LABEL_639;
        v492 = v824 + 1;
        LODWORD(v824) = v824 + 1;
      }
      v924 = v923;
      if ( v825 )
      {
        v507 = (int *)v825;
        v821 = v825;
        if ( v492 )
        {
          while ( (int)sub_18005A6D0(4u, *v507, (unsigned int *)&v952) >= 0 )
          {
            v876 = (int)v952;
            if ( (int)sub_18005A6B0(v508, (unsigned int)v952, (unsigned __int64 *)&v821) < 0 )
              break;
            v507 = (int *)v821;
            if ( v510 + 1 >= v509 )
              goto LABEL_654;
          }
          goto LABEL_639;
        }
LABEL_654:
        if ( (int)sub_18005A6B0((unsigned __int64)v507, 4LL, (unsigned __int64 *)&v829) < 0
          || v511 + 3 > (unsigned int *)((char *)v825 + HIDWORD(v824)) )
        {
          goto LABEL_639;
        }
        v512 = v829;
        *v511 = v490;
        *v512 = v924;
      }
      else
      {
        if ( (int)sub_18005A6D0(v491, v490, (unsigned int *)&v952) < 0 )
          goto LABEL_639;
        v876 = (int)v952;
        if ( (int)sub_18005A6D0(HIDWORD(v824), (int)v952, (unsigned int *)&v824 + 1) < 0 )
          goto LABEL_639;
      }
      LODWORD(v824) = v824 + 1;
      if ( (int)sub_18005A6D0(v499, v499, (unsigned int *)&v952) >= 0 )
      {
        LODWORD(v816) = (_DWORD)v952;
        if ( (int)sub_18005A6D0(v513, v490, (unsigned int *)&v952) >= 0 )
        {
          v907 = (int)v952;
          if ( (int)sub_18005A6D0(v514, (int)v952, (unsigned int *)&v816) >= 0 )
          {
            LODWORD(v836) = (_DWORD)v816;
            v515 = 0;
            LODWORD(v816) = 0;
            v516 = 0LL;
            j = 0LL;
            v872 = 0LL;
            v821 = 0LL;
            v822 = 0LL;
            v831 = 0;
            v823 = 0LL;
            v852 = 0LL;
            v843 = 0;
            v925 = __rdtsc();
            v835 = v490;
            v517 = sub_18005A6D0(v490, SHIDWORD(v824), &v835);
            v519 = 0LL;
            v520 = v517;
            if ( v517 >= 0 )
            {
              v521 = (v835 + 7) & 0xFFFFFFF8;
              if ( v521 >= v835 )
              {
                v835 = (v835 + 7) & 0xFFFFFFF8;
                v522 = v521;
                v523 = GetProcessHeap();
                v524 = (char *)HeapAlloc(v523, v490, v522);
                v519 = 0LL;
                v525 = v524;
                if ( v524 )
                {
                  v827 = v524;
                  *(_DWORD *)v524 = v824;
                  v520 = sub_18005A6B0((unsigned __int64)v524, 4LL, (unsigned __int64 *)&v827);
                  if ( v520 < 0
                    || (v527 = v827,
                        *(_DWORD *)v827 = HIDWORD(v824),
                        v520 = sub_18005A6B0((unsigned __int64)v527, v526, (unsigned __int64 *)&v827),
                        v520 < 0) )
                  {
                    v518 = v519;
                  }
                  else
                  {
                    *(_QWORD *)&v525[v835 - 8] = v925;
                    memcpy(v827, v825, HIDWORD(v824));
                    v515 = v835;
                    v519 = 0LL;
                    v518 = v525;
                    j = v525;
                    v525 = 0LL;
                  }
                  if ( v525 )
                  {
                    v528 = GetProcessHeap();
                    HeapFree(v528, 0, v525);
                    v518 = j;
                    v519 = 0LL;
                  }
                }
                else
                {
                  v520 = -1073741801;
                  v518 = 0LL;
                }
              }
              else
              {
                v520 = -1073741675;
              }
            }
            v529 = v520 | 0x10000000;
            if ( v529 < 0 )
              goto LABEL_945;
            v887 = v519;
            v530 = v519;
            v837 = v519;
            if ( v518 )
            {
              v533 = v515;
              v532 = 0LL;
              v854 = (void *)v533;
              if ( v533 && (v853 = v533 + 8, v534 = sub_1800B005C(v533 + 8), (v844 = v534) != 0LL) )
              {
                v535 = (unsigned __int8 *)j;
                v536 = 0;
                LOBYTE(v815) = 0;
                for ( i = 0LL; i < v533; ++i )
                  v536 ^= *((_BYTE *)j + i);
                LOBYTE(v815) = v536;
                v953 = 0xC81ECB17B1B54A58uLL;
                v538 = v534;
                v819 = 0;
                HIDWORD(dwBytes) = 0;
                v539 = -1;
                v540 = 0;
                v541 = v533 & 7;
                if ( (v533 & 7) != 0 )
                {
                  HIDWORD(dwBytes) = 0;
                  v819 = 0;
                  v542 = 0;
                  v543 = 56;
                  v544 = 0;
                  do
                  {
                    v545 = *v535++;
                    if ( v542 >= 4 )
                    {
                      v546 = (v545 << v543) | v819;
                      v819 = v546;
                    }
                    else
                    {
                      v546 = v819;
                      v544 |= v545 << (v543 - 32);
                    }
                    ++v542;
                    v543 -= 8;
                  }
                  while ( v542 < (int)v541 );
                  HIDWORD(dwBytes) = v544;
                  LODWORD(v952) = 0;
                  v547 = v546 ^ 0x42F6B18D;
                  v540 = v544 ^ 0xB17A307A;
                  v548 = v544 ^ 0xB17A307A;
                  v549 = v547;
                  if ( (v533 & 7) != 0 )
                  {
                    v550 = (int)v952;
                    do
                    {
                      v828 = v538 + 1;
                      if ( v550 >= 4 )
                      {
                        v549 = __ROL4__(v549, 8);
                        v551 = v549;
                      }
                      else
                      {
                        v548 = __ROL4__(v548, 8);
                        v551 = v548;
                      }
                      *v538 = v551;
                      ++v550;
                      v538 = v828;
                    }
                    while ( v550 < (int)v541 );
                  }
                  if ( v541 <= 4 )
                  {
                    v539 = 0;
                    if ( v541 < 4 )
                      v540 = v540 >> (8 * (4 - v541)) << (8 * (4 - v541));
                  }
                  else
                  {
                    v539 = v547 >> (8 * (8 - v541)) << (8 * (8 - v541));
                  }
                }
                v828 = (_BYTE *)(v533 >> 3);
                if ( v533 >> 3 )
                {
                  v552 = v538 + 7;
                  v553 = (unsigned __int64)v828;
                  v554 = v535 + 2;
                  v555 = v819;
                  v556 = HIDWORD(dwBytes);
                  v557 = WORD2(v953);
                  LODWORD(v952) = WORD1(v953);
                  do
                  {
                    v558 = *(v554 - 1) | (*(v554 - 2) << 8);
                    v559 = v554[2] << 8;
                    v560 = *v554;
                    v554 += 8;
                    v561 = *(v554 - 7) | ((v560 | (v558 << 8)) << 8);
                    v562 = *(v554 - 3) | ((*(v554 - 4) | ((*(v554 - 5) | v559) << 8)) << 8);
                    v563 = v562 ^ v539;
                    v564 = v561 ^ HIDWORD(v953) ^ (v563 - 19032) ^ v540;
                    v565 = (__ROR4__(v564, 7) + WORD1(v953) * __ROR4__(v564 ^ HIDWORD(v953), 15)) ^ v563;
                    v566 = (v557 * __ROR4__(v565 - 1313519016, 9) - __ROR4__(v565, 10)) ^ v564;
                    v567 = (__ROL4__(v566, 5) + HIWORD(v953) * __ROL4__(v566 ^ v557, 4)) ^ v565;
                    v568 = (HIDWORD(v953) - (v567 ^ 0xB1B54A58)) ^ v566;
                    v569 = (WORD1(v953) * (v568 - 19032) - (v568 >> 6)) ^ v567;
                    v570 = (19032 * (v557 ^ __ROR4__(v569, 15))) ^ v568;
                    v571 = (v557 * (HIWORD(v953) + __ROR4__(~v570, 3))) ^ v569;
                    v572 = (v571 - 19032 - HIDWORD(v953)) ^ v570;
                    v573 = ((_DWORD)v952 * (v572 ^ HIWORD(v953))) ^ __ROR4__(v572, 10) ^ v571;
                    v574 = __ROR4__(v573, 3) ^ (v557 * __ROL4__(v573 ^ 0x4A58, 6)) ^ v572;
                    v575 = (19032 * (__ROR4__(v574, 15) - HIWORD(v953))) ^ v573;
                    v576 = (v575 >> 15) ^ (19032 * __ROL4__(v575 - v557, 3)) ^ (v575 >> 1) ^ (19032
                                                                                            * (v575 ^ HIWORD(v953))) ^ v574;
                    v577 = (WORD1(v953) * (v576 - v557) - (v576 >> 13)) ^ v575;
                    v578 = __ROR4__(v577, 11) ^ (v557 * __ROR4__(-1313519016 - v577, 9)) ^ v576;
                    v579 = (v578 + 1313519016 - HIWORD(v953)) ^ v577;
                    v580 = (19032 * (v579 ^ WORD1(v953)) - __ROR4__(v579, 7)) ^ v578;
                    v581 = (WORD1(v953) * __ROL4__(v580 ^ HIWORD(v953), 4) - __ROR4__(v580, 16)) ^ v579;
                    v582 = (__ROR4__(v581, 4) + v557 * __ROR4__(-1313519016 - v581, 10)) ^ v580;
                    v583 = __ROR4__(v582, 9) ^ (HIWORD(v953) * __ROR4__(v582 + 1313519016, 4)) ^ v581;
                    v584 = (19032 * __ROL4__(v583 ^ HIDWORD(v953), 8) - __ROL4__(v583, 2)) ^ v582;
                    v585 = (WORD1(v953) * __ROR4__(HIDWORD(v953) - v584, 11) - __ROR4__(v584, 12)) ^ v583;
                    v586 = (v585 >> 8) ^ (v557 * (v585 ^ WORD1(v953))) ^ v584;
                    v587 = v586 ^ HIDWORD(v953) ^ 0xB1B54A58 ^ v585;
                    v588 = v556 ^ v586;
                    *(v552 - 4) = v588;
                    v589 = v555 ^ v587;
                    *v552 = v589;
                    v556 = v561;
                    v590 = __ROR4__(v588, 8);
                    v555 = v562;
                    *(v552 - 5) = v590;
                    v552 += 8;
                    v591 = __ROR4__(v589, 8);
                    *(v552 - 9) = v591;
                    v592 = __ROR4__(v590, 8);
                    *(v552 - 14) = v592;
                    v593 = __ROR4__(v591, 8);
                    *(v552 - 10) = v593;
                    v594 = __ROR4__(v592, 8);
                    v595 = __ROR4__(v593, 8);
                    *(v552 - 15) = v594;
                    *(v552 - 11) = v595;
                    v539 = __ROR4__(v595, 8);
                    v540 = __ROR4__(v594, 8);
                    --v553;
                  }
                  while ( v553 );
                  v536 = v815;
                  v4 = dwBytes;
                  v516 = v823;
                  v530 = v837;
                  v533 = (unsigned __int64)v854;
                }
                v596 = v844;
                *(_QWORD *)((char *)v844 + v533) = v536;
                v597 = v853;
                v938 = v853;
                v887 = v596;
                v939 = &qword_1806D5960;
                v940 = 8LL;
                v942 = 160LL;
                v941 = xmmword_1806D58C0;
                v598 = GetProcessHeap();
                v599 = HeapAlloc(v598, 8u, 0x30uLL);
                v600 = v599;
                if ( v599 )
                {
                  *v599 = v597;
                  v601 = GetProcessHeap();
                  v602 = HeapAlloc(v601, 8u, v597);
                  if ( v602 )
                  {
                    *((_QWORD *)v600 + 1) = v602;
                    memcpy(v602, v596, v597);
                    v600[4] = 160;
                    v603 = GetProcessHeap();
                    v604 = HeapAlloc(v603, 8u, 0xA0uLL);
                    v532 = 0LL;
                    if ( !v604 )
                      goto LABEL_705;
                    *((_QWORD *)v600 + 3) = v604;
                    *v604 = xmmword_1806D58C0[0];
                    v604[1] = xmmword_1806D58C0[1];
                    v604[2] = xmmword_1806D58C0[2];
                    v604[3] = xmmword_1806D58C0[3];
                    v604[4] = xmmword_1806D58C0[4];
                    v604[5] = xmmword_1806D58C0[5];
                    v604[6] = xmmword_1806D58C0[6];
                    v604[7] = xmmword_1806D58C0[7];
                    v604[8] = xmmword_1806D58C0[8];
                    v604[9] = xmmword_1806D58C0[9];
                    v600[8] = 8;
                    v605 = GetProcessHeap();
                    v606 = HeapAlloc(v605, 8u, 8uLL);
                    if ( v606 )
                    {
                      *((_QWORD *)v600 + 5) = v606;
                      v530 = v600;
                      *v606 = qword_1806D5960;
                      v531 = 0;
                      v600 = 0LL;
                    }
                    else
                    {
LABEL_705:
                      v531 = -1073741801;
                    }
                  }
                  else
                  {
                    v531 = -1073741801;
                    v532 = 0LL;
                  }
                  if ( v600 )
                  {
                    v607 = (void *)*((_QWORD *)v600 + 1);
                    if ( v607 )
                    {
                      v608 = GetProcessHeap();
                      HeapFree(v608, 0, v607);
                      *((_QWORD *)v600 + 1) = 0LL;
                    }
                    v609 = (void *)*((_QWORD *)v600 + 3);
                    if ( v609 )
                    {
                      v610 = GetProcessHeap();
                      HeapFree(v610, 0, v609);
                      *((_QWORD *)v600 + 3) = 0LL;
                    }
                    v532 = (void *)*((_QWORD *)v600 + 5);
                    if ( v532 )
                    {
                      v611 = GetProcessHeap();
                      HeapFree(v611, 0, v532);
                      v532 = 0LL;
                      *((_QWORD *)v600 + 5) = 0LL;
                    }
                    v612 = GetProcessHeap();
                    HeapFree(v612, 0, v600);
                  }
                }
                else
                {
                  v531 = -1073741801;
                  v532 = 0LL;
                }
                if ( v531 >= 0 )
                {
                  v872 = v530;
                  v530 = v532;
                }
              }
              else
              {
                v531 = -1073741823;
              }
              v613 = v887;
              if ( v887 )
              {
                v614 = GetProcessHeap();
                HeapFree(v614, 0, v613);
                v887 = v532;
              }
              if ( v530 )
              {
                v615 = (void *)v530[1];
                if ( v615 )
                {
                  v616 = GetProcessHeap();
                  HeapFree(v616, 0, v615);
                  v530[1] = v532;
                }
                v617 = (void *)v530[3];
                if ( v617 )
                {
                  v618 = GetProcessHeap();
                  HeapFree(v618, 0, v617);
                  v530[3] = v532;
                }
                v619 = (void *)v530[5];
                if ( v619 )
                {
                  v620 = GetProcessHeap();
                  HeapFree(v620, 0, v619);
                  v530[5] = v532;
                }
                v621 = GetProcessHeap();
                HeapFree(v621, 0, v530);
              }
            }
            else
            {
              v531 = -1073741811;
              v532 = 0LL;
            }
            v529 = v531 | 0x10000000;
            if ( v529 < 0 )
              goto LABEL_945;
            v622 = (const void **)v872;
            HIDWORD(dwBytes) = 4;
            v623 = sub_18005A6D0(4u, *(_DWORD *)v872, (unsigned int *)&dwBytes + 1);
            if ( v623 < 0
              || (v623 = sub_18005A6D0(HIDWORD(dwBytes), v624, (unsigned int *)&dwBytes + 1), v623 < 0)
              || (v623 = sub_18005A6D0(HIDWORD(dwBytes), *((_DWORD *)v622 + 4), (unsigned int *)&dwBytes + 1), v623 < 0)
              || (v623 = sub_18005A6D0(HIDWORD(dwBytes), v625, (unsigned int *)&dwBytes + 1), v623 < 0) )
            {
              v626 = v841;
            }
            else
            {
              v623 = sub_18005A6D0(HIDWORD(dwBytes), *((_DWORD *)v622 + 8), (unsigned int *)&dwBytes + 1);
              v626 = v841;
              if ( v623 >= 0 )
                v626 = HIDWORD(dwBytes);
              v841 = v626;
            }
            if ( v623 >= 0 )
            {
              v627 = v626;
              v628 = GetProcessHeap();
              v629 = HeapAlloc(v628, 8u, v627);
              if ( v629 )
              {
                *v629 = *(_DWORD *)v622;
                v951 = v629;
                v623 = sub_18005A6B0((unsigned __int64)v629, 4LL, (unsigned __int64 *)&v951);
                if ( v623 >= 0 )
                {
                  memcpy(v951, v622[1], *(unsigned int *)v622);
                  v623 = sub_18005A6B0((unsigned __int64)v951, *(unsigned int *)v622, (unsigned __int64 *)&v951);
                  if ( v623 >= 0 )
                  {
                    v630 = v951;
                    *(_DWORD *)v951 = *((_DWORD *)v622 + 4);
                    v623 = sub_18005A6B0((unsigned __int64)v630, 4LL, (unsigned __int64 *)&v951);
                    if ( v623 >= 0 )
                    {
                      memcpy(v951, v622[3], *((unsigned int *)v622 + 4));
                      v623 = sub_18005A6B0(
                               (unsigned __int64)v951,
                               *((unsigned int *)v622 + 4),
                               (unsigned __int64 *)&v951);
                      if ( v623 >= 0 )
                      {
                        v631 = v951;
                        *(_DWORD *)v951 = *((_DWORD *)v622 + 8);
                        v623 = sub_18005A6B0((unsigned __int64)v631, 4LL, (unsigned __int64 *)&v951);
                        if ( v623 >= 0 )
                        {
                          memcpy(v951, v622[5], *((unsigned int *)v622 + 8));
                          v623 = sub_18005A6B0(
                                   (unsigned __int64)v951,
                                   *((unsigned int *)v622 + 8),
                                   (unsigned __int64 *)&v951);
                          if ( v623 >= 0 )
                          {
                            v821 = v629;
                            v629 = v532;
                            LODWORD(v816) = v841;
                          }
                        }
                      }
                    }
                  }
                }
                if ( v629 )
                {
                  v632 = GetProcessHeap();
                  HeapFree(v632, 0, v629);
                }
              }
              else
              {
                v623 = -1073741801;
              }
            }
            v529 = v623 | 0x10000000;
            if ( v529 < 0 )
              goto LABEL_945;
            v926 = v532;
            v877 = (int)v532;
            v927 = v532;
            v878 = (int)v532;
            v842 = 8;
            v633 = sub_18005A6D0(8u, (int)v836, &v842);
            v529 = v633 | 0x10000000;
            if ( v633 >= 0 )
            {
              v635 = (v842 + 7) & 0xFFFFFFF8;
              if ( v635 >= v842 )
              {
                v868 = (v842 + 7) & 0xFFFFFFF8;
                v636 = sub_18005A6D0(v635, v634, &v868);
                v637 = v869;
                v529 = v636;
                if ( v636 >= 0 )
                  v637 = v868;
                v869 = v637;
              }
              else
              {
                v529 = -1073741675;
              }
              if ( v529 < 0 )
                goto LABEL_945;
              if ( v825 == v532 || (unsigned int)v824 <= 1 )
                goto LABEL_784;
              v638 = (unsigned int *)v825;
              v639 = (int)v532;
              v951 = v825;
              while ( 1 )
              {
                v640 = *v638;
                v529 = sub_18005A6B0((unsigned __int64)v638, 4LL, (unsigned __int64 *)&v951);
                if ( v529 < 0 )
                  break;
                v529 = sub_18005A6B0((unsigned __int64)v951, v640, (unsigned __int64 *)&v951);
                if ( v529 < 0 )
                  break;
                v638 = (unsigned int *)v951;
                if ( ++v639 )
                {
                  v641 = *(_DWORD *)v951;
                  v529 = sub_18005A6B0((unsigned __int64)v951, 4LL, (unsigned __int64 *)&v951);
                  if ( v529 >= 0 )
                  {
                    v642 = v951;
                    v877 = v641;
                    if ( !v641 )
                      v642 = v532;
                    v926 = v642;
                  }
                  break;
                }
              }
              if ( v529 < 0 )
                goto LABEL_945;
              if ( (unsigned int)v824 <= 2 )
              {
LABEL_784:
                v529 = -1073741811;
              }
              else
              {
                v643 = (unsigned int *)v825;
                v644 = (int)v532;
                v951 = v825;
                while ( 1 )
                {
                  v645 = *v643;
                  v529 = sub_18005A6B0((unsigned __int64)v643, 4LL, (unsigned __int64 *)&v951);
                  if ( v529 < 0 )
                    break;
                  v529 = sub_18005A6B0((unsigned __int64)v951, v645, (unsigned __int64 *)&v951);
                  if ( v529 < 0 )
                    break;
                  v643 = (unsigned int *)v951;
                  if ( (unsigned int)++v644 >= 2 )
                  {
                    v647 = *(_DWORD *)v951;
                    v529 = sub_18005A6B0((unsigned __int64)v951, 4LL, (unsigned __int64 *)&v951);
                    if ( v529 >= 0 )
                    {
                      v648 = v951;
                      v878 = v647;
                      if ( !v647 )
                        v648 = v532;
                      v927 = v648;
                    }
                    break;
                  }
                }
                if ( v529 < 0 )
                  goto LABEL_945;
                HIDWORD(dwBytes) = 4;
                v529 = sub_18005A6D0(4u, v646, (unsigned int *)&dwBytes + 1);
                if ( v529 < 0
                  || (v529 = sub_18005A6D0(HIDWORD(dwBytes), v649, (unsigned int *)&dwBytes + 1), v529 < 0)
                  || (v529 = sub_18005A6D0(HIDWORD(dwBytes), v650, (unsigned int *)&dwBytes + 1), v529 < 0)
                  || (v529 = sub_18005A6D0(HIDWORD(dwBytes), 4, (unsigned int *)&dwBytes + 1), v529 < 0) )
                {
                  v652 = v870;
                }
                else
                {
                  v529 = sub_18005A6D0(HIDWORD(dwBytes), v651, (unsigned int *)&dwBytes + 1);
                  v652 = v870;
                  if ( v529 >= 0 )
                    v652 = HIDWORD(dwBytes);
                  v870 = v652;
                }
                if ( v529 < 0 )
                  goto LABEL_945;
                if ( v652 > 0x400000 )
                {
                  v529 = -2147418113;
LABEL_945:
                  v781 = j;
                  if ( j )
                  {
                    v782 = GetProcessHeap();
                    HeapFree(v782, 0, v781);
                  }
                  v783 = v872;
                  if ( v872 )
                  {
                    v784 = (void *)*((_QWORD *)v872 + 1);
                    if ( v784 )
                    {
                      v785 = GetProcessHeap();
                      HeapFree(v785, 0, v784);
                      v783[1] = 0LL;
                    }
                    v786 = (void *)v783[3];
                    if ( v786 )
                    {
                      v787 = GetProcessHeap();
                      HeapFree(v787, 0, v786);
                      v783[3] = 0LL;
                    }
                    v788 = (void *)v783[5];
                    if ( v788 )
                    {
                      v789 = GetProcessHeap();
                      HeapFree(v789, 0, v788);
                      v783[5] = 0LL;
                    }
                    v790 = GetProcessHeap();
                    HeapFree(v790, 0, v783);
                    v872 = 0LL;
                  }
                  v791 = v821;
                  if ( v821 )
                  {
                    v792 = GetProcessHeap();
                    HeapFree(v792, 0, v791);
                  }
                  v793 = v822;
                  if ( v822 )
                  {
                    v794 = GetProcessHeap();
                    HeapFree(v794, 0, v793);
                  }
                  if ( v516 )
                  {
                    v795 = (void *)v516[1];
                    if ( v795 )
                    {
                      v796 = GetProcessHeap();
                      HeapFree(v796, 0, v795);
                      v516[1] = 0LL;
                    }
                    v797 = (void *)v516[3];
                    if ( v797 )
                    {
                      v798 = GetProcessHeap();
                      HeapFree(v798, 0, v797);
                      v516[3] = 0LL;
                    }
                    v799 = (void *)v516[5];
                    if ( v799 )
                    {
                      v800 = GetProcessHeap();
                      HeapFree(v800, 0, v799);
                      v516[5] = 0LL;
                    }
                    v801 = GetProcessHeap();
                    HeapFree(v801, 0, v516);
                  }
                  v802 = v852;
                  if ( v852 )
                  {
                    v803 = GetProcessHeap();
                    HeapFree(v803, 0, v802);
                  }
                  if ( v529 >= 0 )
                  {
                    if ( LODWORD(v873[0]) )
                    {
                      v804 = (unsigned int *)v873[1];
                      if ( v873[1] )
                      {
                        v821 = v873[1];
                        if ( (int)sub_18005A6B0((unsigned __int64)v873[1], 4LL, (unsigned __int64 *)&v821) >= 0 )
                        {
                          v808 = (int *)v821;
                          v901 = v806;
                          if ( !v806 )
                            v808 = 0LL;
                          v943 = v808;
                          if ( v806 == (_DWORD)v807 )
                          {
                            v911 = *v808;
                            if ( v911 >= 0 && v805 > 1 )
                            {
                              for ( j = v804;
                                    (int)sub_18005A6B0((unsigned __int64)v804, v807, (unsigned __int64 *)&j) >= 0
                                 && (int)sub_18005A6B0((unsigned __int64)j, *v804, (unsigned __int64 *)&j) >= 0;
                                    v804 = (unsigned int *)j )
                              {
                                if ( v809 != -1 )
                                {
                                  if ( (int)sub_18005A6B0((unsigned __int64)j, v807, (unsigned __int64 *)&j) >= 0 )
                                  {
                                    v811 = j;
                                    v912 = v810;
                                    if ( !v810 )
                                      v811 = 0LL;
                                    v944 = v811;
                                    if ( v810 == 8 )
                                      v945 = *v811;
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
                  v0 = v814;
                  v426 = v950;
                  goto LABEL_640;
                }
                v831 = v652;
              }
            }
            if ( v529 < 0 )
              goto LABEL_945;
            v653 = v831;
            v654 = GetProcessHeap();
            v655 = (unsigned int *)HeapAlloc(v654, 8u, v653);
            if ( v655 )
            {
              v656 = v655;
              v822 = v655;
              v529 = 0x10000000;
            }
            else
            {
              v656 = (unsigned int *)v822;
              v529 = -805306345;
            }
            if ( v529 < 0 )
              goto LABEL_945;
            if ( !v821 || !v656 )
            {
              v529 = -2147024809;
              goto LABEL_945;
            }
            v929[0] = v821;
            v930 = (int)v816;
            v931 = v831;
            v929[1] = v656;
            v932 = (int)v532;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
              && (ProcAddress = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
            {
              v658 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v929);
              v659 = v831;
              v529 = v658 | 0x10000000;
              if ( v658 >= 0 )
                v659 = v931;
              v831 = v659;
            }
            else
            {
              LastError = GetLastError();
              v529 = LastError;
              if ( LastError > 0 )
                v529 = (unsigned __int16)LastError | 0x80070000;
              if ( v529 >= 0 )
                v529 = -2147467259;
              v659 = v831;
            }
            if ( v529 == -805306333 )
            {
              v529 = -2147024774;
              goto LABEL_945;
            }
            if ( v529 < 0 )
              goto LABEL_945;
            v827 = v532;
            if ( v659 < 4 )
            {
              v661 = -1073741762;
              goto LABEL_868;
            }
            v662 = *v656;
            v663 = v656 + 1;
            if ( v656 + 1 < v656 )
              goto LABEL_866;
            if ( v659 - 4 >= (unsigned int)v662 )
            {
              v664 = (unsigned int *)((char *)v663 + v662);
              v837 = (_QWORD *)((char *)v663 + v662);
              if ( (unsigned int *)((char *)v663 + v662) < v663 || (unsigned int)v662 >= 0xFFFFFFFC )
                goto LABEL_866;
              if ( v659 - ((_DWORD)v662 + 4) >= 4 )
              {
                v665 = *v664;
                v666 = v664 + 1;
                if ( v664 + 1 < v664 )
                  goto LABEL_866;
                v667 = v662 + 8;
                if ( (int)v662 + 8 < (unsigned int)(v662 + 4) )
                  goto LABEL_866;
                if ( v659 - v667 >= (unsigned int)v665 )
                {
                  v668 = (unsigned int *)((char *)v666 + v665);
                  if ( (unsigned int *)((char *)v666 + v665) < v666 )
                    goto LABEL_866;
                  v669 = v667 + v665;
                  if ( v667 + (unsigned int)v665 < v667 )
                    goto LABEL_866;
                  if ( v659 - v669 >= 4 )
                  {
                    v670 = *v668;
                    v854 = v668 + 1;
                    if ( v668 + 1 < v668 )
                      goto LABEL_866;
                    v671 = v669 + 4;
                    if ( v669 + 4 < v669 )
                      goto LABEL_866;
                    if ( v659 - v671 >= (unsigned int)v670 )
                    {
                      if ( v671 + (unsigned int)v670 >= v671 )
                      {
                        if ( v659 == v671 + (_DWORD)v670 && (unsigned int)(v670 + v665 + v662) + 12LL == v659 )
                        {
                          v672 = GetProcessHeap();
                          v673 = HeapAlloc(v672, 8u, 0x30uLL);
                          v674 = v673;
                          if ( !v673 )
                          {
                            v661 = -1073741801;
                            v532 = 0LL;
LABEL_856:
                            v516 = v827;
                            v691 = 0LL;
                            if ( v661 < 0 )
                            {
                              v691 = v827;
                              v516 = 0LL;
                            }
                            v823 = v516;
                            if ( v691 )
                            {
                              v692 = (void *)v691[1];
                              if ( v692 )
                              {
                                v693 = GetProcessHeap();
                                HeapFree(v693, 0, v692);
                                v691[1] = 0LL;
                              }
                              v694 = (void *)v691[3];
                              if ( v694 )
                              {
                                v695 = GetProcessHeap();
                                HeapFree(v695, 0, v694);
                                v691[3] = 0LL;
                              }
                              v696 = (void *)v691[5];
                              if ( v696 )
                              {
                                v697 = GetProcessHeap();
                                HeapFree(v697, 0, v696);
                                v691[5] = 0LL;
                              }
                              v698 = GetProcessHeap();
                              HeapFree(v698, 0, v691);
                              v823 = v516;
                            }
LABEL_868:
                            v529 = v661 | 0x10000000;
                            if ( v529 < 0 )
                              goto LABEL_945;
                            v827 = v532;
                            v699 = v532;
                            v860 = v532;
                            v700 = (unsigned int)v532;
                            if ( !v516 || (v816 = (unsigned __int8 *)v516[1]) == 0LL || *(_DWORD *)v516 == (_DWORD)v532 )
                            {
                              v529 = -805306355;
                              goto LABEL_945;
                            }
                            v701 = *(unsigned int *)v516;
                            LODWORD(v836) = (_DWORD)v532;
                            if ( v701 )
                            {
                              v702 = v701 - 8;
                              v837 = (_QWORD *)v702;
                              v704 = sub_1800B005C(v702);
                              v854 = v704;
                              if ( v704 )
                              {
                                v705 = v816;
                                LOBYTE(v815) = 0;
                                LOBYTE(v703) = 0;
                                v951 = (LPVOID)0x7F1137FAB69605ELL;
                                v706 = v704;
                                v707 = 0;
                                v708 = 0;
                                v709 = v702 & 7;
                                if ( (v702 & 7) != 0 )
                                {
                                  v820 = 0;
                                  LODWORD(v953) = 0;
                                  v710 = 56;
                                  do
                                  {
                                    v711 = *v705++;
                                    if ( v708 >= 4 )
                                    {
                                      v712 = (v711 << v710) | v820;
                                      v820 = v712;
                                    }
                                    else
                                    {
                                      v712 = v820;
                                      v707 |= v711 << (v710 - 32);
                                    }
                                    ++v708;
                                    v710 -= 8;
                                  }
                                  while ( v708 < (int)v709 );
                                  LODWORD(v953) = v707;
                                  LODWORD(v952) = 0;
                                  v708 = v707 ^ 0x92F65A5;
                                  v713 = v712 ^ 0x699A899C;
                                  v714 = v708;
                                  v715 = v712 ^ 0x699A899C;
                                  if ( (v702 & 7) != 0 )
                                  {
                                    v716 = (int)v952;
                                    do
                                    {
                                      v828 = v706 + 1;
                                      if ( v716 >= 4 )
                                      {
                                        v715 = __ROL4__(v715, 8);
                                        v717 = v715;
                                      }
                                      else
                                      {
                                        v714 = __ROL4__(v714, 8);
                                        v717 = v714;
                                      }
                                      *v706 = v717;
                                      ++v716;
                                      v706 = v828;
                                    }
                                    while ( v716 < (int)v709 );
                                    v700 = (unsigned int)v827;
                                  }
                                  if ( v709 <= 4 )
                                  {
                                    v707 = 0;
                                    if ( v709 < 4 )
                                      v708 = (unsigned int)v708 >> (8 * (4 - v709)) << (8 * (4 - v709));
                                  }
                                  else
                                  {
                                    v707 = v713 >> (8 * (8 - v709)) << (8 * (8 - v709));
                                  }
                                }
                                else
                                {
                                  LODWORD(v953) = 0;
                                }
                                v828 = (_BYTE *)(v702 >> 3);
                                if ( v702 >> 3 )
                                {
                                  v718 = v706 + 7;
                                  v719 = HIDWORD(v951);
                                  v720 = v705 + 2;
                                  v721 = v953;
                                  v722 = (unsigned __int64)v828;
                                  LODWORD(v952) = WORD1(v951);
                                  HIDWORD(dwBytes) = 24670;
                                  v723 = WORD2(v951);
                                  do
                                  {
                                    v724 = *(v720 - 1) | (*(v720 - 2) << 8);
                                    v725 = v720[2] << 8;
                                    v726 = *v720;
                                    v720 += 8;
                                    v727 = *(v720 - 7) | ((v726 | (v724 << 8)) << 8);
                                    v728 = v727 ^ v708;
                                    v705 = (unsigned __int8 *)(*(v720 - 3) | ((*(v720 - 4) | ((*(v720 - 5) | (unsigned int)v725) << 8)) << 8));
                                    v729 = v719 ^ v728 ^ (unsigned int)v705 ^ v707 ^ 0xAB69605E;
                                    v730 = (__ROL4__(v729, 10) + v723 * __ROL4__(v729 + 1419157410, 5)) ^ v728;
                                    v731 = (WORD1(v951) * __ROR4__(v730 + v719, 9) - __ROL4__(v730, 2)) ^ v729;
                                    v732 = (HIDWORD(dwBytes) * (v731 - v723) - (v731 >> 13)) ^ v730;
                                    v733 = (HIWORD(v951) * __ROL4__(v732 ^ WORD1(v951), 6) - __ROL4__(v732, 2)) ^ v731;
                                    v734 = (v719 - (v733 ^ 0xAB69605E)) ^ v732;
                                    v735 = ((_DWORD)v952 * (v734 ^ v723)) ^ __ROR4__(v734, 6) ^ v733;
                                    v736 = (__ROL4__(v735, 2) + HIDWORD(dwBytes) * __ROR4__(v735 + v719, 15)) ^ v734;
                                    v737 = (HIWORD(v951) * __ROR4__(v736 + 1419157410, 14) - __ROL4__(v736, 8)) ^ v735;
                                    v738 = __ROR4__(v737, 10) ^ (v723 * __ROR4__(v737 ^ 0xAB69605E, 12)) ^ v736;
                                    v739 = (v738 >> 10) ^ (WORD1(v951) * (v738 ^ HIWORD(v951))) ^ v737;
                                    v740 = (HIWORD(v951) * (HIDWORD(dwBytes) + __ROR4__(~v739, 5))) ^ v738;
                                    v741 = v739 ^ (v740 - HIWORD(v951)) ^ 0xAB69605E;
                                    v742 = ((v741 >> 2) + v723 * __ROL4__(HIWORD(v951) ^ v741, 2)) ^ v740;
                                    v743 = (__ROL4__(v742, 7) + WORD1(v951) * __ROR4__(v742 - v719, 6)) ^ v741;
                                    v744 = (HIDWORD(dwBytes) * (v723 ^ v743) + __ROR4__(v743, 9)) ^ v742;
                                    v745 = (__ROL4__(v744, 7) + HIWORD(v951) * __ROL4__(WORD1(v951) ^ v744, 5)) ^ v743;
                                    v746 = v719 ^ v745 ^ v744 ^ 0xAB69605E;
                                    v747 = (v723 * (__ROR4__(v746, 3) - WORD1(v951))) ^ v745;
                                    v748 = (HIDWORD(dwBytes) * __ROR4__(v747 - v719, 1) - __ROR4__(v747, 6)) ^ v746;
                                    v749 = (__ROL4__(v748, 14) + HIWORD(v951) * __ROL4__(v748 - 1419157410, 3)) ^ v747;
                                    v750 = (v723 * __ROL4__(v749 - 1419157410, 15) - __ROR4__(v749, 14)) ^ v748;
                                    v751 = (v750 >> 3) ^ (WORD1(v951) * (HIDWORD(dwBytes) ^ v750)) ^ v749;
                                    v752 = v820 ^ v751;
                                    v820 = (unsigned int)v705;
                                    v753 = v721 ^ __ROL4__(v751, 2) ^ (HIDWORD(dwBytes) * __ROL4__(v719 ^ v751, 4));
                                    v721 = v727;
                                    v754 = v753 ^ v750;
                                    *(v718 - 4) = v754;
                                    *v718 = v752;
                                    v718 += 8;
                                    v755 = __ROR4__(v754, 8);
                                    *(v718 - 13) = v755;
                                    v756 = __ROR4__(v752, 8);
                                    *(v718 - 9) = v756;
                                    v757 = __ROR4__(v755, 8);
                                    *(v718 - 14) = v757;
                                    v758 = __ROR4__(v756, 8);
                                    *(v718 - 10) = v758;
                                    v759 = __ROR4__(v757, 8);
                                    v760 = __ROR4__(v758, 8);
                                    *(v718 - 15) = v759;
                                    *(v718 - 11) = v760;
                                    v707 = __ROR4__(v760, 8);
                                    v708 = __ROR4__(v759, 8);
                                    --v722;
                                  }
                                  while ( v722 );
                                  v703 = (unsigned __int8)v815;
                                  v4 = dwBytes;
                                  v516 = v823;
                                  v700 = (unsigned int)v827;
                                  v702 = (SIZE_T)v837;
                                  v704 = v854;
                                }
                                for ( k = 0LL; k < v702; ++k )
                                  LOBYTE(v703) = *((_BYTE *)v704 + k) ^ v703;
                                if ( (unsigned __int8)v703 == *(_QWORD *)&v816[v702] )
                                {
                                  v762 = (int)v836;
                                  v699 = v704;
                                  v860 = v704;
                                  v704 = 0LL;
                                  v700 = v702;
                                }
                                else
                                {
                                  v699 = v860;
                                  v762 = -1073425151;
                                }
                                if ( v704 )
                                {
                                  sub_1800BB90C(v704, v703, 0LL, v705);
                                  v699 = v860;
                                }
                                v532 = 0LL;
                                if ( v762 >= 0 )
                                {
                                  v852 = v699;
                                  v529 = 0x10000000;
                                  v699 = 0LL;
                                  v843 = v700;
                                  v860 = 0LL;
                                  goto LABEL_908;
                                }
                              }
                              else
                              {
                                v699 = v860;
                                v532 = 0LL;
                              }
                            }
                            v700 = v843;
                            v529 = -805306367;
LABEL_908:
                            if ( v699 )
                            {
                              v763 = GetProcessHeap();
                              HeapFree(v763, 0, v699);
                              v700 = v843;
                              v860 = v532;
                            }
                            if ( v529 < 0 )
                              goto LABEL_945;
                            v820 = (unsigned int)v532;
                            v827 = v852;
                            if ( v700 >= 4 )
                            {
                              LODWORD(v836) = *(_DWORD *)v852;
                              v764 = sub_18005A6B0((unsigned __int64)v852, 4LL, (unsigned __int64 *)&v827);
                              if ( v764 < 0 )
                                goto LABEL_944;
                              v764 = sub_18005A6D0(0, v765, &v820);
                              if ( v764 < 0 )
                                goto LABEL_944;
                              if ( v700 - v820 >= v766 )
                              {
                                v767 = *(unsigned int *)v827;
                                v764 = sub_18005A6B0((unsigned __int64)v827, v766, (unsigned __int64 *)&v827);
                                if ( v764 < 0 )
                                  goto LABEL_944;
                                v764 = sub_18005A6D0(v820, v768, &v820);
                                if ( v764 < 0 )
                                  goto LABEL_944;
                                if ( v700 - v820 >= (unsigned int)v767 )
                                {
                                  v764 = sub_18005A6D0(v820, v767, &v820);
                                  if ( v764 < 0 )
                                    goto LABEL_944;
                                  v771 = v827;
                                  if ( v769 + (unsigned __int64)v700 >= (unsigned __int64)v827 + v767
                                    && (unsigned __int64)v700 + v769 - v767 - (_QWORD)v827 < 8 )
                                  {
                                    LODWORD(v953) = v770;
                                    v772 = v770;
                                    v764 = v770;
                                    if ( !v827 )
                                      goto LABEL_933;
                                    v764 = sub_18005A6B0(
                                             (unsigned __int64)v827,
                                             (unsigned int)v767,
                                             (unsigned __int64 *)&v828);
                                    if ( v764 < 0 )
                                      goto LABEL_941;
                                    v774 = (unsigned __int64)v828;
                                    if ( v771 < v828 )
                                    {
                                      do
                                      {
                                        v764 = sub_18005A6B0(v773, 4LL, (unsigned __int64 *)&v828);
                                        if ( v764 < 0 )
                                          goto LABEL_944;
                                        if ( (unsigned __int64)v828 > v776 )
                                          goto LABEL_936;
                                        v777 = sub_18005A6D0(4u, *v775, (unsigned int *)&v952);
                                        v764 = v777;
                                        if ( v777 >= 0 )
                                          v779 = (unsigned int)v952;
                                        v846 = v779;
                                        if ( v777 < 0 )
                                          goto LABEL_944;
                                        v764 = sub_18005A6B0(v778, v779, (unsigned __int64 *)&v837);
                                        if ( v764 < 0 )
                                          goto LABEL_944;
                                        v773 = (unsigned __int64)v837;
                                        if ( (unsigned __int64)v837 > v774 )
                                          goto LABEL_936;
                                        LODWORD(v953) = v953 + 1;
                                      }
                                      while ( (unsigned __int64)v837 < v774 );
                                    }
                                    if ( v773 == v774 )
                                    {
LABEL_933:
                                      if ( (_DWORD)v767 )
                                      {
                                        v780 = GetProcessHeap();
                                        v772 = (unsigned __int64)HeapAlloc(v780, 8u, (unsigned int)v767);
                                        if ( !v772 )
                                        {
                                          v764 = -1073741801;
                                          goto LABEL_941;
                                        }
                                        v764 = 0;
                                      }
                                      if ( v771 )
                                        memcpy((void *)v772, v771, (unsigned int)v767);
                                      LODWORD(v873[0]) = v953;
                                      v873[1] = (LPVOID)v772;
LABEL_941:
                                      if ( v764 < 0 || (_DWORD)v836 == LODWORD(v873[0]) )
                                        goto LABEL_944;
                                      goto LABEL_943;
                                    }
LABEL_936:
                                    v764 = -1073741811;
LABEL_944:
                                    v529 = v764 | 0x10000000;
                                    goto LABEL_945;
                                  }
                                }
                              }
                            }
LABEL_943:
                            v764 = -1073741762;
                            goto LABEL_944;
                          }
                          v675 = (char *)v822 + 4;
                          if ( v822 == (LPVOID)-4LL )
                          {
                            v532 = 0LL;
                            *(_DWORD *)v673 = 0;
                            v673[1] = 0LL;
                          }
                          else
                          {
                            *(_DWORD *)v673 = v662;
                            v676 = GetProcessHeap();
                            v677 = HeapAlloc(v676, 8u, v662);
                            if ( !v677 )
                            {
                              v661 = -1073741801;
                              v532 = 0LL;
                              goto LABEL_848;
                            }
                            v674[1] = v677;
                            memcpy(v677, v675, v662);
                            v532 = 0LL;
                          }
                          v678 = (char *)v837 + 4;
                          if ( v837 == (_QWORD *)-4LL )
                          {
                            *((_DWORD *)v674 + 4) = 0;
                            v674[3] = 0LL;
                          }
                          else
                          {
                            *((_DWORD *)v674 + 4) = v665;
                            v679 = GetProcessHeap();
                            v680 = HeapAlloc(v679, 8u, v665);
                            if ( !v680 )
                              goto LABEL_841;
                            v674[3] = v680;
                            memcpy(v680, v678, v665);
                          }
                          v681 = v854;
                          if ( !v854 )
                          {
                            *((_DWORD *)v674 + 8) = 0;
                            v674[5] = 0LL;
                            goto LABEL_847;
                          }
                          *((_DWORD *)v674 + 8) = v670;
                          v682 = GetProcessHeap();
                          v683 = HeapAlloc(v682, 8u, v670);
                          if ( v683 )
                          {
                            v674[5] = v683;
                            memcpy(v683, v681, v670);
LABEL_847:
                            v827 = v674;
                            v661 = 0;
                            v674 = 0LL;
LABEL_848:
                            if ( v674 )
                            {
                              v684 = (void *)v674[1];
                              if ( v684 )
                              {
                                v685 = GetProcessHeap();
                                HeapFree(v685, 0, v684);
                                v674[1] = 0LL;
                              }
                              v686 = (void *)v674[3];
                              if ( v686 )
                              {
                                v687 = GetProcessHeap();
                                HeapFree(v687, 0, v686);
                                v674[3] = 0LL;
                              }
                              v688 = (void *)v674[5];
                              if ( v688 )
                              {
                                v689 = GetProcessHeap();
                                HeapFree(v689, 0, v688);
                                v674[5] = 0LL;
                              }
                              v690 = GetProcessHeap();
                              HeapFree(v690, 0, v674);
                            }
                            goto LABEL_856;
                          }
LABEL_841:
                          v661 = -1073741801;
                          goto LABEL_848;
                        }
                        goto LABEL_832;
                      }
LABEL_866:
                      v661 = -1073741675;
                      goto LABEL_867;
                    }
                  }
                }
              }
            }
LABEL_832:
            v661 = -1073741762;
LABEL_867:
            v532 = 0LL;
            goto LABEL_868;
          }
        }
      }
LABEL_639:
      v0 = v433;
      goto LABEL_640;
    }
    HIDWORD(Size) = HIDWORD(dwBytes);
    v45 = HIDWORD(dwBytes);
    v46 = GetProcessHeap();
    v47 = HeapAlloc(v46, 8u, v45);
    v48 = 0LL;
    if ( !v47 )
    {
LABEL_47:
      v4 = -1073741801;
LABEL_104:
      LODWORD(dwBytes) = v4;
      goto LABEL_506;
    }
    Src = v47;
    LODWORD(Size) = 0;
    v882 = 0;
    v4 = sub_18005A6B0((unsigned __int64)v47, 4LL, (unsigned __int64 *)&v829);
    LODWORD(dwBytes) = v4;
    if ( v4 < 0 )
      goto LABEL_506;
    if ( v49 + 2 > (unsigned int *)((char *)v49 + HIDWORD(Size)) )
      goto LABEL_102;
    v51 = v829;
    *v49 = v50;
    *v51 = v882;
    v52 = Size + 1;
    LODWORD(Size) = Size + 1;
    if ( Src )
    {
      v56 = (int *)Src;
      j = Src;
      if ( v52 )
      {
        while ( 1 )
        {
          v57 = sub_18005A6D0(4u, *v56, (unsigned int *)&v816);
          LODWORD(dwBytes) = v57;
          v4 = v57;
          if ( v57 >= 0 )
            v59 = (unsigned int)v816;
          v847 = v59;
          if ( v57 < 0 )
            break;
          LODWORD(dwBytes) = sub_18005A6B0(v58, v59, (unsigned __int64 *)&j);
          v4 = dwBytes;
          if ( (dwBytes & 0x80000000) != 0LL )
            break;
          v56 = (int *)j;
          if ( v60 + 1 >= (unsigned int)Size )
            goto LABEL_54;
        }
        v54 = 4;
      }
      else
      {
LABEL_54:
        LODWORD(dwBytes) = sub_18005A6B0((unsigned __int64)v56, 4LL, (unsigned __int64 *)&v829);
        v4 = dwBytes;
        if ( (dwBytes & 0x80000000) == 0LL )
        {
          if ( v61 + 41 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
            goto LABEL_102;
          v62 = v829;
          v63 = v54 + 124;
          *v61 = 160;
          *v62 = *v8;
          v62[1] = v8[1];
          v62[2] = v8[2];
          v62[3] = v8[3];
          v62[4] = v8[4];
          v62[5] = v8[5];
          v62[6] = v8[6];
          *(_OWORD *)((char *)v62 + v63 - 16) = v8[7];
          *(_OWORD *)((char *)v62 + v63) = *(_OWORD *)((char *)v8 + v63);
          *(_OWORD *)((char *)v62 + v63 + 16) = *(_OWORD *)((char *)v8 + v63 + 16);
          LODWORD(Size) = Size + 1;
        }
      }
    }
    else
    {
      v53 = sub_18005A6D0(v50, 160, (unsigned int *)&v816);
      v55 = v847;
      v4 = v53;
      LODWORD(dwBytes) = v53;
      if ( v53 >= 0 )
        v55 = (int)v816;
      v847 = v55;
      if ( v53 >= 0 )
      {
        LODWORD(dwBytes) = sub_18005A6D0(HIDWORD(Size), v55, (unsigned int *)&Size + 1);
        v4 = dwBytes;
        if ( (dwBytes & 0x80000000) == 0LL )
        {
          LODWORD(Size) = Size + 1;
LABEL_59:
          if ( !Src )
          {
            v64 = sub_18005A6D0(v54, 8, (unsigned int *)&v816);
            v66 = v848;
            v4 = v64;
            LODWORD(dwBytes) = v64;
            if ( v64 >= 0 )
              v66 = (int)v816;
            v848 = v66;
            if ( v64 >= 0 )
            {
              LODWORD(dwBytes) = sub_18005A6D0(HIDWORD(Size), v66, (unsigned int *)&Size + 1);
              v4 = dwBytes;
              if ( (dwBytes & 0x80000000) == 0LL )
              {
                LODWORD(Size) = Size + 1;
LABEL_77:
                v900 = v898;
                if ( !Src )
                {
                  v75 = sub_18005A6D0(v65, 8, (unsigned int *)&v816);
                  v76 = v849;
                  v4 = v75;
                  LODWORD(dwBytes) = v75;
                  if ( v75 >= 0 )
                    v76 = (unsigned int)v816;
                  v849 = v76;
                  if ( v75 >= 0 )
                  {
                    LODWORD(dwBytes) = sub_18005A6D0(HIDWORD(Size), v76, (unsigned int *)&Size + 1);
                    v4 = dwBytes;
                    if ( (dwBytes & 0x80000000) == 0LL )
                    {
                      LODWORD(Size) = Size + 1;
                      goto LABEL_93;
                    }
                  }
LABEL_92:
                  if ( v4 < 0 )
                    goto LABEL_506;
LABEL_93:
                  if ( (int)sub_18005A6F0(L"shell-homegroup-Enabled", v76, &j) >= 0 )
                  {
                    LODWORD(dwBytes) = sub_18005A6B0((unsigned __int64)j, 1LL, (unsigned __int64 *)&j);
                    v4 = dwBytes;
                    if ( (dwBytes & 0x80000000) == 0LL )
                    {
                      if ( 2 * (_DWORD)j )
                      {
                        if ( Src )
                        {
                          v86 = (int *)Src;
                          j = Src;
                          if ( (_DWORD)Size )
                          {
                            while ( 1 )
                            {
                              v87 = sub_18005A6D0(4u, *v86, (unsigned int *)&v816);
                              LODWORD(dwBytes) = v87;
                              v4 = v87;
                              if ( v87 >= 0 )
                                v89 = (unsigned int)v816;
                              v850 = v89;
                              if ( v87 < 0 )
                                break;
                              LODWORD(dwBytes) = sub_18005A6B0(v88, v89, (unsigned __int64 *)&j);
                              v4 = dwBytes;
                              if ( (dwBytes & 0x80000000) != 0LL )
                                break;
                              v86 = (int *)j;
                              LODWORD(v48) = (_DWORD)v48 + 1;
                              if ( (unsigned int)v48 >= (unsigned int)Size )
                                goto LABEL_111;
                            }
                            v48 = 0LL;
                          }
                          else
                          {
LABEL_111:
                            v48 = 0LL;
                            LODWORD(dwBytes) = sub_18005A6B0((unsigned __int64)v86, 4LL, (unsigned __int64 *)&v829);
                            v4 = dwBytes;
                            if ( (dwBytes & 0x80000000) == 0LL )
                            {
                              if ( (char *)v90 + v91 + 4 <= (char *)Src + HIDWORD(Size) )
                              {
                                v92 = v829;
                                *v90 = v91;
                                memcpy(v92, L"shell-homegroup-Enabled", (unsigned int)v91);
                                LODWORD(Size) = Size + 1;
                              }
                              else
                              {
                                v4 = -1073741789;
                                LODWORD(dwBytes) = -1073741789;
                              }
                            }
                          }
                        }
                        else
                        {
                          v84 = sub_18005A6D0(4u, 2 * (int)j, (unsigned int *)&v816);
                          v85 = v850;
                          v4 = v84;
                          LODWORD(dwBytes) = v84;
                          if ( v84 >= 0 )
                            v85 = (int)v816;
                          v850 = v85;
                          if ( v84 >= 0 )
                          {
                            LODWORD(dwBytes) = sub_18005A6D0(HIDWORD(Size), v85, (unsigned int *)&Size + 1);
                            v4 = dwBytes;
                            if ( (dwBytes & 0x80000000) == 0LL )
                            {
                              LODWORD(Size) = Size + 1;
                              v4 = 0;
                              LODWORD(dwBytes) = 0;
                            }
                          }
                        }
                      }
                      else
                      {
                        v4 = -1073741811;
                        LODWORD(dwBytes) = -1073741811;
                      }
                    }
                    if ( v4 < 0 )
                      goto LABEL_505;
                    v883 = v859;
                    if ( Src )
                    {
                      v96 = (int *)Src;
                      j = Src;
                      if ( (_DWORD)Size )
                      {
                        while ( 1 )
                        {
                          v97 = sub_18005A6D0(4u, *v96, (unsigned int *)&v816);
                          LODWORD(dwBytes) = v97;
                          v4 = v97;
                          if ( v97 >= 0 )
                            v99 = (unsigned int)v816;
                          v851 = v99;
                          if ( v97 < 0 )
                            break;
                          LODWORD(dwBytes) = sub_18005A6B0(v98, v99, (unsigned __int64 *)&j);
                          v4 = dwBytes;
                          if ( (dwBytes & 0x80000000) != 0LL )
                            break;
                          v96 = (int *)j;
                          if ( v100 + 1 >= (unsigned int)Size )
                            goto LABEL_130;
                        }
                        v94 = 4;
                      }
                      else
                      {
LABEL_130:
                        LODWORD(dwBytes) = sub_18005A6B0((unsigned __int64)v96, 4LL, (unsigned __int64 *)&v829);
                        v4 = dwBytes;
                        if ( (dwBytes & 0x80000000) == 0LL )
                        {
                          if ( v101 + 2 > (unsigned int *)((char *)Src + HIDWORD(Size)) )
                            goto LABEL_133;
                          v102 = v829;
                          *v101 = v94;
                          *v102 = v883;
                          LODWORD(Size) = Size + 1;
                        }
                      }
                    }
                    else
                    {
                      v93 = sub_18005A6D0(4u, 4, (unsigned int *)&v816);
                      v95 = v851;
                      v4 = v93;
                      LODWORD(dwBytes) = v93;
                      if ( v93 >= 0 )
                        v95 = (int)v816;
                      v851 = v95;
                      if ( v93 >= 0 )
                      {
                        LODWORD(dwBytes) = sub_18005A6D0(HIDWORD(Size), v95, (unsigned int *)&Size + 1);
                        v4 = dwBytes;
                        if ( (dwBytes & 0x80000000) == 0LL )
                        {
                          LODWORD(Size) = Size + 1;
LABEL_136:
                          v845 = v94;
                          if ( !Src )
                          {
                            v103 = sub_18005A6D0(v94, v94, (unsigned int *)&v816);
                            v105 = v855;
                            v4 = v103;
                            LODWORD(dwBytes) = v103;
                            if ( v103 >= 0 )
                              v105 = (int)v816;
                            v855 = v105;
                            if ( v103 >= 0 )
                            {
                              LODWORD(dwBytes) = sub_18005A6D0(HIDWORD(Size), v105, (unsigned int *)&Size + 1);
                              v4 = dwBytes;
                              if ( (dwBytes & 0x80000000) == 0LL )
                              {
                                LODWORD(Size) = Size + 1;
                                goto LABEL_154;
                              }
                            }
                            goto LABEL_153;
                          }
                          v106 = (int *)Src;
                          j = Src;
                          if ( (_DWORD)Size )
                          {
                            while ( 1 )
                            {
                              v107 = sub_18005A6D0(4u, *v106, (unsigned int *)&v816);
                              LODWORD(dwBytes) = v107;
                              v4 = v107;
                              if ( v107 >= 0 )
                                v110 = (unsigned int)v816;
                              v855 = v110;
                              if ( v107 < 0 )
                                break;
                              LODWORD(dwBytes) = sub_18005A6B0(v109, v110, (unsigned __int64 *)&j);
                              v4 = dwBytes;
                              if ( (dwBytes & 0x80000000) != 0LL )
                              {
                                v104 = 4;
                                goto LABEL_153;
                              }
                              v106 = (int *)j;
                              if ( v111 + 1 >= (unsigned int)Size )
                                goto LABEL_148;
                            }
                            v104 = v108;
LABEL_153:
                            if ( v4 >= 0 )
                            {
LABEL_154:
                              v114 = sub_18005A6D0(v104, v104, (unsigned int *)&v816);
                              v116 = v833;
                              v4 = v114;
                              LODWORD(dwBytes) = v114;
                              if ( v114 >= 0 )
                                v116 = (int)v816;
                              v833 = v116;
                              if ( v114 < 0 )
                                goto LABEL_179;
                              HIDWORD(dwBytes) = v116;
                              v117 = sub_18005A6D0(v115, 8, (unsigned int *)&v816);
                              LODWORD(dwBytes) = v117;
                              v119 = v118;
                              v4 = v117;
                              if ( v117 >= 0 )
                                v119 = (int)v816;
                              v833 = v119;
                              if ( v117 < 0 )
                                goto LABEL_179;
                              LODWORD(dwBytes) = sub_18005A6D0(v118, v119, (unsigned int *)&dwBytes + 1);
                              v4 = dwBytes;
                              if ( (dwBytes & 0x80000000) != 0LL )
                                goto LABEL_179;
                              v121 = sub_18005A6D0(v120, v120, (unsigned int *)&v816);
                              LODWORD(dwBytes) = v121;
                              v4 = v121;
                              if ( v121 >= 0 )
                                v122 = (int)v816;
                              v833 = v122;
                              if ( v121 < 0 )
                                goto LABEL_179;
                              LODWORD(dwBytes) = sub_18005A6D0(HIDWORD(dwBytes), v122, (unsigned int *)&dwBytes + 1);
                              v4 = dwBytes;
                              if ( (dwBytes & 0x80000000) != 0LL )
                                goto LABEL_179;
                              v124 = sub_18005A6D0(v123, v123, (unsigned int *)&v816);
                              LODWORD(dwBytes) = v124;
                              v4 = v124;
                              if ( v124 >= 0 )
                                v125 = (int)v816;
                              v833 = v125;
                              if ( v124 < 0 )
                                goto LABEL_179;
                              LODWORD(dwBytes) = sub_18005A6D0(HIDWORD(dwBytes), v125, (unsigned int *)&dwBytes + 1);
                              v4 = dwBytes;
                              if ( (dwBytes & 0x80000000) != 0LL )
                                goto LABEL_179;
                              v127 = sub_18005A6D0(v126, v126, (unsigned int *)&v816);
                              LODWORD(dwBytes) = v127;
                              v4 = v127;
                              if ( v127 >= 0 )
                                v128 = (int)v816;
                              v833 = v128;
                              if ( v127 < 0 )
                                goto LABEL_179;
                              LODWORD(dwBytes) = sub_18005A6D0(HIDWORD(dwBytes), v128, (unsigned int *)&dwBytes + 1);
                              v4 = dwBytes;
                              if ( (dwBytes & 0x80000000) != 0LL )
                                goto LABEL_179;
                              v130 = sub_18005A6D0(v129, v129, (unsigned int *)&v816);
                              LODWORD(dwBytes) = v130;
                              v4 = v130;
                              if ( v130 >= 0 )
                                v131 = (int)v816;
                              v833 = v131;
                              if ( v130 < 0 )
                              {
LABEL_179:
                                v132 = v845;
                              }
                              else
                              {
                                v4 = sub_18005A6D0(HIDWORD(dwBytes), v131, (unsigned int *)&dwBytes + 1);
                                LODWORD(dwBytes) = v4;
                                v132 = v845;
                                if ( v4 >= 0 )
                                  v132 = HIDWORD(dwBytes);
                              }
                              LODWORD(v816) = v132;
                              if ( v4 < 0 )
                                goto LABEL_505;
                              j = 0LL;
                              v133 = 0;
                              v871 = 0LL;
                              v951 = 0LL;
                              v134 = 0;
                              LODWORD(v953) = 0;
                              v852 = 0LL;
                              v830 = 0;
                              v822 = 0LL;
                              v821 = 0LL;
                              v858 = 0;
                              v905 = __rdtsc();
                              v834 = 8;
                              v136 = sub_18005A6D0(8u, SHIDWORD(Size), &v834);
                              if ( v136 < 0 )
                              {
LABEL_194:
                                v4 = v136 | 0x10000000;
                                LODWORD(dwBytes) = v4;
                                if ( v4 < 0 )
                                  goto LABEL_316;
                                lpMem = 0LL;
                                v144 = 0LL;
                                v836 = 0LL;
                                if ( v135 )
                                {
                                  v146 = v133;
                                  v853 = v133;
                                  if ( v133 && (v147 = sub_1800B005C(v133 + 8LL), v844 = v147, (v148 = v147) != 0LL) )
                                  {
                                    v149 = (unsigned __int8 *)j;
                                    v150 = 0;
                                    LOBYTE(v815) = 0;
                                    for ( m = 0LL; m < v133; ++m )
                                      v150 ^= *((_BYTE *)j + m);
                                    LOBYTE(v815) = v150;
                                    v152 = v147;
                                    v952 = (void *)0xC81ECB17B1B54A58LL;
                                    v819 = 0;
                                    v153 = -1;
                                    HIDWORD(dwBytes) = 0;
                                    v154 = 0;
                                    v155 = v133 & 7;
                                    if ( (v133 & 7) != 0 )
                                    {
                                      v819 = 0;
                                      HIDWORD(dwBytes) = 0;
                                      v156 = 0;
                                      v157 = 0;
                                      v158 = 56;
                                      do
                                      {
                                        v159 = *v149++;
                                        if ( v157 >= 4 )
                                        {
                                          v160 = HIDWORD(dwBytes);
                                          v156 |= v159 << v158;
                                        }
                                        else
                                        {
                                          v160 = (v159 << (v158 - 32)) | HIDWORD(dwBytes);
                                          HIDWORD(dwBytes) = v160;
                                        }
                                        ++v157;
                                        v158 -= 8;
                                      }
                                      while ( v157 < v155 );
                                      v819 = v156;
                                      v154 = v160 ^ 0xB17A307A;
                                      v161 = v156 ^ 0x42F6B18D;
                                      v162 = 0;
                                      v163 = v160 ^ 0xB17A307A;
                                      v164 = v161;
                                      if ( (v146 & 7) != 0 )
                                      {
                                        do
                                        {
                                          v950 = v152 + 1;
                                          if ( v162 >= 4 )
                                          {
                                            v164 = __ROL4__(v164, 8);
                                            v165 = v164;
                                          }
                                          else
                                          {
                                            v163 = __ROL4__(v163, 8);
                                            v165 = v163;
                                          }
                                          *v152 = v165;
                                          ++v162;
                                          v152 = v950;
                                        }
                                        while ( v162 < v155 );
                                      }
                                      if ( (unsigned int)v155 <= 4 )
                                      {
                                        v153 = 0;
                                        if ( (unsigned int)v155 < 4 )
                                          v154 = v154 >> (8 * (4 - v155)) << (8 * (4 - v155));
                                      }
                                      else
                                      {
                                        v153 = v161 >> (8 * (8 - v155)) << (8 * (8 - v155));
                                      }
                                    }
                                    v166 = v146 >> 3;
                                    if ( v146 >> 3 )
                                    {
                                      v167 = v152 + 7;
                                      v168 = HIDWORD(v952);
                                      v169 = v149 + 2;
                                      v170 = v819;
                                      v171 = HIDWORD(dwBytes);
                                      LODWORD(dwBytes) = WORD1(v952);
                                      v172 = WORD2(v952);
                                      do
                                      {
                                        v173 = v169[1] | ((*v169 | ((*(v169 - 1) | (*(v169 - 2) << 8)) << 8)) << 8);
                                        v174 = v169[5] | ((v169[4] | ((v169[3] | (v169[2] << 8)) << 8)) << 8);
                                        v950 = v169 + 8;
                                        v175 = v174 ^ v153;
                                        v176 = v168 ^ v173 ^ (v175 - 19032) ^ v154;
                                        v177 = (__ROR4__(v176, 7) + WORD1(v952) * __ROR4__(v168 ^ v176, 15)) ^ v175;
                                        v178 = (v172 * __ROR4__(v177 - 1313519016, 9) - __ROR4__(v177, 10)) ^ v176;
                                        v179 = (__ROL4__(v178, 5) + HIWORD(v952) * __ROL4__(v178 ^ v172, 4)) ^ v177;
                                        v180 = (v168 - (v179 ^ 0xB1B54A58)) ^ v178;
                                        v181 = (WORD1(v952) * (v180 - 19032) - (v180 >> 6)) ^ v179;
                                        v182 = (19032 * (v172 ^ __ROR4__(v181, 15))) ^ v180;
                                        v183 = (v172 * (HIWORD(v952) + __ROR4__(~v182, 3))) ^ v181;
                                        v184 = (v183 - 19032 - v168) ^ v182;
                                        v185 = (dwBytes * (v184 ^ HIWORD(v952))) ^ __ROR4__(v184, 10) ^ v183;
                                        v186 = __ROR4__(v185, 3) ^ (v172 * __ROL4__(v185 ^ 0x4A58, 6)) ^ v184;
                                        v187 = (19032 * (__ROR4__(v186, 15) - HIWORD(v952))) ^ v185;
                                        v188 = (v187 >> 15) ^ (19032 * __ROL4__(v187 - v172, 3)) ^ (v187 >> 1) ^ (19032 * (v187 ^ HIWORD(v952))) ^ v186;
                                        v189 = (WORD1(v952) * (v188 - v172) - (v188 >> 13)) ^ v187;
                                        v190 = __ROR4__(v189, 11) ^ (v172 * __ROR4__(-1313519016 - v189, 9)) ^ v188;
                                        v191 = (v190 + 1313519016 - HIWORD(v952)) ^ v189;
                                        v192 = (19032 * (v191 ^ WORD1(v952)) - __ROR4__(v191, 7)) ^ v190;
                                        v193 = (WORD1(v952) * __ROL4__(v192 ^ HIWORD(v952), 4) - __ROR4__(v192, 16)) ^ v191;
                                        v194 = (__ROR4__(v193, 4) + v172 * __ROR4__(-1313519016 - v193, 10)) ^ v192;
                                        v195 = __ROR4__(v194, 9) ^ (HIWORD(v952) * __ROR4__(v194 + 1313519016, 4)) ^ v193;
                                        v196 = (19032 * __ROL4__(v168 ^ v195, 8) - __ROL4__(v195, 2)) ^ v194;
                                        v197 = (WORD1(v952) * __ROR4__(v168 - v196, 11) - __ROR4__(v196, 12)) ^ v195;
                                        v198 = (v197 >> 8) ^ (v172 * (v197 ^ WORD1(v952))) ^ v196;
                                        v169 += 8;
                                        v199 = v198 ^ v197 ^ 0xB1B54A58;
                                        v200 = v171 ^ v198;
                                        *(v167 - 4) = v200;
                                        v201 = v170 ^ v168 ^ v199;
                                        v202 = __ROR4__(v200, 8);
                                        *v167 = v201;
                                        v171 = v173;
                                        *(v167 - 5) = v202;
                                        v167 += 8;
                                        v203 = __ROR4__(v201, 8);
                                        v170 = v174;
                                        *(v167 - 9) = v203;
                                        v204 = __ROR4__(v202, 8);
                                        *(v167 - 14) = v204;
                                        v205 = __ROR4__(v203, 8);
                                        *(v167 - 10) = v205;
                                        v206 = __ROR4__(v204, 8);
                                        v207 = __ROR4__(v205, 8);
                                        *(v167 - 15) = v206;
                                        *(v167 - 11) = v207;
                                        v153 = __ROR4__(v207, 8);
                                        v154 = __ROR4__(v206, 8);
                                        --v166;
                                      }
                                      while ( v166 );
                                      v150 = v815;
                                      v144 = v836;
                                      v146 = v853;
                                      v148 = (char *)v844;
                                    }
                                    v208 = v146 + 8;
                                    *(_QWORD *)&v148[v146] = v150;
                                    lpMem = v148;
                                    v946 = v146 + 8;
                                    v947 = &qword_1806D5960;
                                    v949 = 8LL;
                                    v937 = 160LL;
                                    v948 = xmmword_1806D58C0;
                                    v209 = GetProcessHeap();
                                    v210 = HeapAlloc(v209, 8u, 0x30uLL);
                                    v211 = v210;
                                    if ( v210 )
                                    {
                                      *v210 = v208;
                                      v212 = GetProcessHeap();
                                      v213 = HeapAlloc(v212, 8u, v208);
                                      if ( v213 )
                                      {
                                        *((_QWORD *)v211 + 1) = v213;
                                        memcpy(v213, v148, v208);
                                        v211[4] = 160;
                                        v214 = GetProcessHeap();
                                        v215 = HeapAlloc(v214, 8u, 0xA0uLL);
                                        if ( !v215 )
                                          goto LABEL_227;
                                        *((_QWORD *)v211 + 3) = v215;
                                        *v215 = xmmword_1806D58C0[0];
                                        v215[1] = xmmword_1806D58C0[1];
                                        v215[2] = xmmword_1806D58C0[2];
                                        v215[3] = xmmword_1806D58C0[3];
                                        v215[4] = xmmword_1806D58C0[4];
                                        v215[5] = xmmword_1806D58C0[5];
                                        v215[6] = xmmword_1806D58C0[6];
                                        v215[7] = xmmword_1806D58C0[7];
                                        v215[8] = xmmword_1806D58C0[8];
                                        v215[9] = xmmword_1806D58C0[9];
                                        v211[8] = 8;
                                        v216 = GetProcessHeap();
                                        v217 = HeapAlloc(v216, 8u, 8uLL);
                                        if ( v217 )
                                        {
                                          *((_QWORD *)v211 + 5) = v217;
                                          v144 = v211;
                                          *v217 = qword_1806D5960;
                                          v145 = 0;
                                          v211 = 0LL;
                                        }
                                        else
                                        {
LABEL_227:
                                          v145 = -1073741801;
                                        }
                                      }
                                      else
                                      {
                                        v145 = -1073741801;
                                      }
                                      if ( v211 )
                                      {
                                        v218 = (void *)*((_QWORD *)v211 + 1);
                                        if ( v218 )
                                        {
                                          v219 = GetProcessHeap();
                                          HeapFree(v219, 0, v218);
                                          *((_QWORD *)v211 + 1) = 0LL;
                                        }
                                        v220 = (void *)*((_QWORD *)v211 + 3);
                                        if ( v220 )
                                        {
                                          v221 = GetProcessHeap();
                                          HeapFree(v221, 0, v220);
                                          *((_QWORD *)v211 + 3) = 0LL;
                                        }
                                        v222 = (void *)*((_QWORD *)v211 + 5);
                                        if ( v222 )
                                        {
                                          v223 = GetProcessHeap();
                                          HeapFree(v223, 0, v222);
                                          *((_QWORD *)v211 + 5) = 0LL;
                                        }
                                        v224 = GetProcessHeap();
                                        HeapFree(v224, 0, v211);
                                      }
                                    }
                                    else
                                    {
                                      v145 = -1073741801;
                                    }
                                    if ( v145 >= 0 )
                                    {
                                      v871 = v144;
                                      v144 = 0LL;
                                    }
                                  }
                                  else
                                  {
                                    v145 = -1073741823;
                                  }
                                  v48 = lpMem;
                                  if ( lpMem )
                                  {
                                    v225 = GetProcessHeap();
                                    HeapFree(v225, 0, v48);
                                    v48 = 0LL;
                                    lpMem = 0LL;
                                  }
                                  if ( v144 )
                                  {
                                    v226 = (void *)v144[1];
                                    if ( v226 )
                                    {
                                      v227 = GetProcessHeap();
                                      HeapFree(v227, 0, v226);
                                      v144[1] = 0LL;
                                    }
                                    v228 = (void *)v144[3];
                                    if ( v228 )
                                    {
                                      v229 = GetProcessHeap();
                                      HeapFree(v229, 0, v228);
                                      v144[3] = 0LL;
                                    }
                                    v48 = (void *)v144[5];
                                    if ( v48 )
                                    {
                                      v230 = GetProcessHeap();
                                      HeapFree(v230, 0, v48);
                                      v48 = 0LL;
                                      v144[5] = 0LL;
                                    }
                                    v231 = GetProcessHeap();
                                    HeapFree(v231, 0, v144);
                                  }
                                  v134 = v953;
                                }
                                else
                                {
                                  v145 = -1073741811;
                                }
                                v4 = v145 | 0x10000000;
                                LODWORD(dwBytes) = v4;
                                if ( v4 < 0 )
                                  goto LABEL_316;
                                v232 = (const void **)v871;
                                HIDWORD(dwBytes) = 4;
                                v234 = sub_18005A6D0(4u, *(_DWORD *)v871, (unsigned int *)&dwBytes + 1);
                                if ( v234 < 0
                                  || (v234 = sub_18005A6D0(HIDWORD(dwBytes), v233, (unsigned int *)&dwBytes + 1),
                                      v234 < 0)
                                  || (v234 = sub_18005A6D0(
                                               HIDWORD(dwBytes),
                                               *((_DWORD *)v232 + 4),
                                               (unsigned int *)&dwBytes + 1),
                                      v234 < 0)
                                  || (v234 = sub_18005A6D0(HIDWORD(dwBytes), v235, (unsigned int *)&dwBytes + 1),
                                      v234 < 0) )
                                {
                                  v236 = v856;
                                }
                                else
                                {
                                  v234 = sub_18005A6D0(
                                           HIDWORD(dwBytes),
                                           *((_DWORD *)v232 + 8),
                                           (unsigned int *)&dwBytes + 1);
                                  v236 = v856;
                                  if ( v234 >= 0 )
                                    v236 = HIDWORD(dwBytes);
                                  v856 = v236;
                                }
                                if ( v234 >= 0 )
                                {
                                  v237 = v236;
                                  v238 = GetProcessHeap();
                                  v239 = HeapAlloc(v238, 8u, v237);
                                  if ( v239 )
                                  {
                                    *v239 = *(_DWORD *)v232;
                                    v950 = v239;
                                    v234 = sub_18005A6B0((unsigned __int64)v239, 4LL, (unsigned __int64 *)&v950);
                                    if ( v234 >= 0 )
                                    {
                                      memcpy(v950, v232[1], *(unsigned int *)v232);
                                      v234 = sub_18005A6B0(
                                               (unsigned __int64)v950,
                                               *(unsigned int *)v232,
                                               (unsigned __int64 *)&v950);
                                      if ( v234 >= 0 )
                                      {
                                        v240 = v950;
                                        *(_DWORD *)v950 = *((_DWORD *)v232 + 4);
                                        v234 = sub_18005A6B0((unsigned __int64)v240, 4LL, (unsigned __int64 *)&v950);
                                        if ( v234 >= 0 )
                                        {
                                          memcpy(v950, v232[3], *((unsigned int *)v232 + 4));
                                          v234 = sub_18005A6B0(
                                                   (unsigned __int64)v950,
                                                   *((unsigned int *)v232 + 4),
                                                   (unsigned __int64 *)&v950);
                                          if ( v234 >= 0 )
                                          {
                                            v241 = v950;
                                            *(_DWORD *)v950 = *((_DWORD *)v232 + 8);
                                            v234 = sub_18005A6B0((unsigned __int64)v241, 4LL, (unsigned __int64 *)&v950);
                                            if ( v234 >= 0 )
                                            {
                                              memcpy(v950, v232[5], *((unsigned int *)v232 + 8));
                                              v234 = sub_18005A6B0(
                                                       (unsigned __int64)v950,
                                                       *((unsigned int *)v232 + 8),
                                                       (unsigned __int64 *)&v950);
                                              if ( v234 >= 0 )
                                              {
                                                v134 = v856;
                                                v951 = v239;
                                                v239 = 0LL;
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                    if ( v239 )
                                    {
                                      v242 = GetProcessHeap();
                                      HeapFree(v242, 0, v239);
                                    }
                                  }
                                  else
                                  {
                                    v234 = -1073741801;
                                  }
                                  v48 = 0LL;
                                }
                                v4 = v234 | 0x10000000;
                                LODWORD(dwBytes) = v4;
                                if ( v4 < 0 )
                                  goto LABEL_316;
                                v908 = v48;
                                v884 = (int)v48;
                                v909 = v48;
                                v886 = (int)v48;
                                v857 = 8;
                                v243 = sub_18005A6D0(8u, (int)v816, &v857);
                                v4 = v245 | v243;
                                LODWORD(dwBytes) = v245 | v243;
                                if ( (v245 | v243) >= 0 )
                                {
                                  v246 = (v857 + 7) & 0xFFFFFFF8;
                                  if ( v246 >= v857 )
                                  {
                                    v864 = (v857 + 7) & 0xFFFFFFF8;
                                    v247 = sub_18005A6D0(v246, v244, &v864);
                                    v248 = v865;
                                    LODWORD(dwBytes) = v247;
                                    v4 = v247;
                                    if ( v247 >= 0 )
                                      v248 = v864;
                                    v865 = v248;
                                  }
                                  else
                                  {
                                    v4 = -1073741675;
                                    LODWORD(dwBytes) = -1073741675;
                                  }
                                  if ( v4 < 0 )
                                    goto LABEL_316;
                                  if ( !Src || (unsigned int)Size <= 1 )
                                    goto LABEL_308;
                                  v249 = (unsigned int *)Src;
                                  v950 = Src;
                                  while ( 1 )
                                  {
                                    v250 = *v249;
                                    LODWORD(dwBytes) = sub_18005A6B0(
                                                         (unsigned __int64)v249,
                                                         4LL,
                                                         (unsigned __int64 *)&v950);
                                    v4 = dwBytes;
                                    if ( (dwBytes & 0x80000000) != 0LL )
                                      break;
                                    LODWORD(dwBytes) = sub_18005A6B0(
                                                         (unsigned __int64)v950,
                                                         v250,
                                                         (unsigned __int64 *)&v950);
                                    v4 = dwBytes;
                                    if ( (dwBytes & 0x80000000) != 0LL )
                                      break;
                                    v249 = (unsigned int *)v950;
                                    if ( v251 != -1 )
                                    {
                                      LODWORD(dwBytes) = sub_18005A6B0(
                                                           (unsigned __int64)v950,
                                                           4LL,
                                                           (unsigned __int64 *)&v950);
                                      v4 = dwBytes;
                                      if ( (dwBytes & 0x80000000) == 0LL )
                                      {
                                        v253 = v950;
                                        v884 = v252;
                                        if ( !v252 )
                                          v253 = 0LL;
                                        v908 = v253;
                                      }
                                      break;
                                    }
                                  }
                                  if ( v4 < 0 )
                                    goto LABEL_316;
                                  if ( (unsigned int)Size > 2 )
                                  {
                                    v254 = (unsigned int *)Src;
                                    v950 = Src;
                                    while ( 1 )
                                    {
                                      v255 = *v254;
                                      LODWORD(dwBytes) = sub_18005A6B0(
                                                           (unsigned __int64)v254,
                                                           4LL,
                                                           (unsigned __int64 *)&v950);
                                      v4 = dwBytes;
                                      if ( (dwBytes & 0x80000000) != 0LL )
                                        break;
                                      LODWORD(dwBytes) = sub_18005A6B0(
                                                           (unsigned __int64)v950,
                                                           v255,
                                                           (unsigned __int64 *)&v950);
                                      v4 = dwBytes;
                                      if ( (dwBytes & 0x80000000) != 0LL )
                                        break;
                                      v254 = (unsigned int *)v950;
                                      if ( (unsigned int)(v257 + 1) >= 2 )
                                      {
                                        LODWORD(dwBytes) = sub_18005A6B0(
                                                             (unsigned __int64)v950,
                                                             4LL,
                                                             (unsigned __int64 *)&v950);
                                        v4 = dwBytes;
                                        if ( (dwBytes & 0x80000000) == 0LL )
                                        {
                                          v259 = v950;
                                          LODWORD(v48) = v258;
                                          v886 = v258;
                                          if ( !v258 )
                                            v259 = 0LL;
                                          v909 = v259;
                                        }
                                        break;
                                      }
                                    }
                                    if ( v4 < 0 )
                                      goto LABEL_316;
                                    HIDWORD(dwBytes) = 4;
                                    LODWORD(dwBytes) = sub_18005A6D0(4u, v256, (unsigned int *)&dwBytes + 1);
                                    v4 = dwBytes;
                                    if ( (dwBytes & 0x80000000) != 0LL
                                      || (LODWORD(dwBytes) = sub_18005A6D0(
                                                               HIDWORD(dwBytes),
                                                               v260,
                                                               (unsigned int *)&dwBytes + 1),
                                          v4 = dwBytes,
                                          (dwBytes & 0x80000000) != 0LL)
                                      || (LODWORD(dwBytes) = sub_18005A6D0(
                                                               HIDWORD(dwBytes),
                                                               v261,
                                                               (unsigned int *)&dwBytes + 1),
                                          v4 = dwBytes,
                                          (dwBytes & 0x80000000) != 0LL)
                                      || (LODWORD(dwBytes) = sub_18005A6D0(
                                                               HIDWORD(dwBytes),
                                                               4,
                                                               (unsigned int *)&dwBytes + 1),
                                          v4 = dwBytes,
                                          (dwBytes & 0x80000000) != 0LL) )
                                    {
                                      v262 = v866;
                                    }
                                    else
                                    {
                                      v4 = sub_18005A6D0(HIDWORD(dwBytes), (int)v48, (unsigned int *)&dwBytes + 1);
                                      LODWORD(dwBytes) = v4;
                                      v262 = v866;
                                      if ( v4 >= 0 )
                                        v262 = HIDWORD(dwBytes);
                                      v866 = v262;
                                    }
                                    if ( v4 < 0 )
                                      goto LABEL_316;
                                    if ( v262 > 0x400000 )
                                    {
                                      v4 = -2147418113;
LABEL_315:
                                      LODWORD(dwBytes) = v4;
LABEL_316:
                                      v264 = v951;
LABEL_317:
                                      v265 = j;
                                      if ( j )
                                      {
                                        v266 = GetProcessHeap();
                                        HeapFree(v266, 0, v265);
                                      }
                                      v267 = v871;
                                      if ( v871 )
                                      {
                                        v268 = (void *)*((_QWORD *)v871 + 1);
                                        if ( v268 )
                                        {
                                          v269 = GetProcessHeap();
                                          HeapFree(v269, 0, v268);
                                          v267[1] = 0LL;
                                        }
                                        v270 = (void *)v267[3];
                                        if ( v270 )
                                        {
                                          v271 = GetProcessHeap();
                                          HeapFree(v271, 0, v270);
                                          v267[3] = 0LL;
                                        }
                                        v272 = (void *)v267[5];
                                        if ( v272 )
                                        {
                                          v273 = GetProcessHeap();
                                          HeapFree(v273, 0, v272);
                                          v267[5] = 0LL;
                                        }
                                        v274 = GetProcessHeap();
                                        HeapFree(v274, 0, v267);
                                        v871 = 0LL;
                                      }
                                      if ( v264 )
                                      {
                                        v275 = GetProcessHeap();
                                        HeapFree(v275, 0, v264);
                                      }
                                      v276 = v852;
                                      if ( v852 )
                                      {
                                        v277 = GetProcessHeap();
                                        HeapFree(v277, 0, v276);
                                      }
                                      v278 = v822;
                                      if ( v822 )
                                      {
                                        v279 = (void *)*((_QWORD *)v822 + 1);
                                        if ( v279 )
                                        {
                                          v280 = GetProcessHeap();
                                          HeapFree(v280, 0, v279);
                                          v278[1] = 0LL;
                                        }
                                        v281 = (void *)v278[3];
                                        if ( v281 )
                                        {
                                          v282 = GetProcessHeap();
                                          HeapFree(v282, 0, v281);
                                          v278[3] = 0LL;
                                        }
                                        v283 = (void *)v278[5];
                                        if ( v283 )
                                        {
                                          v284 = GetProcessHeap();
                                          HeapFree(v284, 0, v283);
                                          v278[5] = 0LL;
                                        }
                                        v285 = GetProcessHeap();
                                        HeapFree(v285, 0, v278);
                                      }
                                      v286 = v821;
                                      if ( v821 )
                                      {
                                        v287 = GetProcessHeap();
                                        HeapFree(v287, 0, v286);
                                      }
                                      if ( v4 < 0 )
                                        goto LABEL_504;
                                      if ( !LODWORD(v838[0]) )
                                        goto LABEL_500;
                                      v288 = 4LL;
                                      if ( v838[1] )
                                      {
                                        v821 = v838[1];
                                        LODWORD(dwBytes) = sub_18005A6B0(
                                                             (unsigned __int64)v838[1],
                                                             4LL,
                                                             (unsigned __int64 *)&v821);
                                        v4 = dwBytes;
                                        if ( (dwBytes & 0x80000000) != 0LL )
                                        {
                                          v289 = v890;
                                          v290 = v914;
                                        }
                                        else
                                        {
                                          v290 = (int *)v821;
                                          v890 = v289;
                                          if ( !v289 )
                                            v290 = 0LL;
                                          v914 = v290;
                                        }
                                        if ( (dwBytes & 0x80000000) != 0LL )
                                          goto LABEL_504;
                                        if ( v289 != (_DWORD)v288 )
                                          goto LABEL_546;
                                        v839 = *v290;
                                      }
                                      else
                                      {
                                        v4 = -1073741811;
                                        LODWORD(dwBytes) = -1073741811;
                                      }
                                      if ( v4 < 0 )
                                        goto LABEL_504;
                                      v4 = v839;
                                      if ( v839 == -805306333 )
                                        v4 = -2147024774;
                                      LODWORD(dwBytes) = v4;
                                      v839 = v4;
                                      if ( v4 != -2147024774 && v4 < 0 )
                                        goto LABEL_504;
                                      if ( LODWORD(v838[0]) != 6 )
                                      {
LABEL_500:
                                        v4 = -1073425151;
LABEL_503:
                                        LODWORD(dwBytes) = v4;
LABEL_504:
                                        v5 = v823;
                                        goto LABEL_505;
                                      }
                                      if ( v838[1] )
                                      {
                                        v454 = v838[1];
                                        j = v838[1];
                                        do
                                        {
                                          LODWORD(dwBytes) = sub_18005A6B0(
                                                               (unsigned __int64)v454,
                                                               v288,
                                                               (unsigned __int64 *)&j);
                                          v4 = dwBytes;
                                          if ( (dwBytes & 0x80000000) != 0LL )
                                            goto LABEL_555;
                                          LODWORD(dwBytes) = sub_18005A6B0(
                                                               (unsigned __int64)j,
                                                               v455,
                                                               (unsigned __int64 *)&j);
                                          v4 = dwBytes;
                                          if ( (dwBytes & 0x80000000) != 0LL )
                                            goto LABEL_555;
                                          v454 = j;
                                        }
                                        while ( v456 == -1 );
                                        LODWORD(dwBytes) = sub_18005A6B0(
                                                             (unsigned __int64)j,
                                                             v288,
                                                             (unsigned __int64 *)&j);
                                        v4 = dwBytes;
                                        if ( (dwBytes & 0x80000000) != 0LL )
                                        {
LABEL_555:
                                          v457 = v891;
                                          v458 = v915;
                                          goto LABEL_556;
                                        }
                                        v458 = j;
                                        v891 = v457;
                                        if ( !v457 )
                                          v458 = 0LL;
                                        v915 = v458;
LABEL_556:
                                        if ( v4 < 0 )
                                          goto LABEL_504;
                                        if ( v457 != 8 )
                                          goto LABEL_546;
                                        v920 = *v458;
                                      }
                                      else
                                      {
                                        v4 = -1073741811;
                                        LODWORD(dwBytes) = -1073741811;
                                      }
                                      if ( v4 < 0 )
                                        goto LABEL_504;
                                      if ( v838[1] )
                                      {
                                        v459 = v838[1];
                                        j = v838[1];
                                        do
                                        {
                                          LODWORD(dwBytes) = sub_18005A6B0(
                                                               (unsigned __int64)v459,
                                                               v288,
                                                               (unsigned __int64 *)&j);
                                          v4 = dwBytes;
                                          if ( (dwBytes & 0x80000000) != 0LL )
                                            goto LABEL_570;
                                          LODWORD(dwBytes) = sub_18005A6B0(
                                                               (unsigned __int64)j,
                                                               v460,
                                                               (unsigned __int64 *)&j);
                                          v4 = dwBytes;
                                          if ( (dwBytes & 0x80000000) != 0LL )
                                            goto LABEL_570;
                                          v459 = j;
                                        }
                                        while ( (unsigned int)(v461 + 1) < 2 );
                                        LODWORD(dwBytes) = sub_18005A6B0(
                                                             (unsigned __int64)j,
                                                             v288,
                                                             (unsigned __int64 *)&j);
                                        v4 = dwBytes;
                                        if ( (dwBytes & 0x80000000) != 0LL )
                                        {
LABEL_570:
                                          v462 = v892;
                                          v463 = v916;
                                          goto LABEL_571;
                                        }
                                        v463 = j;
                                        v892 = v462;
                                        if ( !v462 )
                                          v463 = 0LL;
                                        v916 = v463;
LABEL_571:
                                        if ( v4 < 0 )
                                          goto LABEL_504;
                                        if ( v462 != (_DWORD)v288 )
                                          goto LABEL_546;
                                        v896 = *v463;
                                      }
                                      else
                                      {
                                        v4 = -1073741811;
                                        LODWORD(dwBytes) = -1073741811;
                                      }
                                      if ( v4 < 0 )
                                        goto LABEL_504;
                                      if ( !v838[1] )
                                      {
                                        v4 = -1073741811;
                                        goto LABEL_503;
                                      }
                                      v464 = v838[1];
                                      j = v838[1];
                                      while ( 1 )
                                      {
                                        LODWORD(dwBytes) = sub_18005A6B0(
                                                             (unsigned __int64)v464,
                                                             v288,
                                                             (unsigned __int64 *)&j);
                                        v4 = dwBytes;
                                        if ( (dwBytes & 0x80000000) != 0LL )
                                          break;
                                        LODWORD(dwBytes) = sub_18005A6B0(
                                                             (unsigned __int64)j,
                                                             v465,
                                                             (unsigned __int64 *)&j);
                                        v4 = dwBytes;
                                        if ( (dwBytes & 0x80000000) != 0LL )
                                          break;
                                        v464 = j;
                                        if ( (unsigned int)(v466 + 1) >= 3 )
                                        {
                                          LODWORD(dwBytes) = sub_18005A6B0(
                                                               (unsigned __int64)j,
                                                               v288,
                                                               (unsigned __int64 *)&j);
                                          v4 = dwBytes;
                                          if ( (dwBytes & 0x80000000) == 0LL )
                                          {
                                            v468 = j;
                                            v893 = v467;
                                            if ( !v467 )
                                              v468 = 0LL;
                                            v917 = v468;
                                          }
                                          break;
                                        }
                                      }
                                      if ( v4 < 0 )
                                        goto LABEL_504;
                                      v469 = (unsigned int *)v838[1];
                                      j = v838[1];
                                      do
                                      {
                                        v470 = *v469;
                                        LODWORD(dwBytes) = sub_18005A6B0(
                                                             (unsigned __int64)v469,
                                                             4LL,
                                                             (unsigned __int64 *)&j);
                                        v4 = dwBytes;
                                        if ( (dwBytes & 0x80000000) != 0LL )
                                          goto LABEL_594;
                                        LODWORD(dwBytes) = sub_18005A6B0(
                                                             (unsigned __int64)j,
                                                             v470,
                                                             (unsigned __int64 *)&j);
                                        v4 = dwBytes;
                                        if ( (dwBytes & 0x80000000) != 0LL )
                                          goto LABEL_594;
                                        v469 = (unsigned int *)j;
                                      }
                                      while ( (unsigned int)(v471 + 1) < 4 );
                                      LODWORD(dwBytes) = sub_18005A6B0((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
                                      v4 = dwBytes;
                                      if ( (dwBytes & 0x80000000) != 0LL )
                                      {
LABEL_594:
                                        v472 = v894;
                                        v473 = v918;
                                        goto LABEL_595;
                                      }
                                      v473 = (unsigned int *)j;
                                      v894 = v472;
                                      if ( !v472 )
                                        v473 = 0LL;
                                      v918 = v473;
LABEL_595:
                                      if ( v4 < 0 )
                                      {
                                        v474 = v881;
                                      }
                                      else
                                      {
                                        if ( v472 != 4 )
                                          goto LABEL_546;
                                        v474 = *v473;
                                        v881 = *v473;
                                      }
                                      if ( v4 < 0 )
                                        goto LABEL_504;
                                      v475 = (unsigned int *)v838[1];
                                      j = v838[1];
                                      do
                                      {
                                        v476 = *v475;
                                        LODWORD(dwBytes) = sub_18005A6B0(
                                                             (unsigned __int64)v475,
                                                             4LL,
                                                             (unsigned __int64 *)&j);
                                        v4 = dwBytes;
                                        if ( (dwBytes & 0x80000000) != 0LL )
                                          goto LABEL_608;
                                        LODWORD(dwBytes) = sub_18005A6B0(
                                                             (unsigned __int64)j,
                                                             v476,
                                                             (unsigned __int64 *)&j);
                                        v4 = dwBytes;
                                        if ( (dwBytes & 0x80000000) != 0LL )
                                          goto LABEL_608;
                                        v475 = (unsigned int *)j;
                                      }
                                      while ( (unsigned int)(v479 + 1) < 5 );
                                      LODWORD(dwBytes) = sub_18005A6B0((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
                                      v4 = dwBytes;
                                      if ( (dwBytes & 0x80000000) != 0LL )
                                      {
LABEL_608:
                                        v480 = v895;
                                        v481 = v919;
                                        goto LABEL_609;
                                      }
                                      v481 = j;
                                      v895 = v480;
                                      if ( !v480 )
                                        v481 = 0LL;
                                      v919 = v481;
LABEL_609:
                                      if ( v4 < 0 )
                                      {
                                        v482 = v867;
LABEL_613:
                                        if ( v4 < 0 )
                                          goto LABEL_504;
                                        if ( v898 == v920 )
                                        {
                                          v863 = v896;
                                          v862 = v474;
                                          v859 = v482;
                                          if ( v474 <= 4 && v477 <= 4 )
                                          {
                                            memcpy(v899, v478, v477);
                                            if ( v839 )
                                              v4 = v839;
                                          }
                                          else
                                          {
                                            v4 = -2147024774;
                                          }
                                          goto LABEL_503;
                                        }
                                        goto LABEL_500;
                                      }
                                      if ( v480 == 4 )
                                      {
                                        v482 = *v481;
                                        v867 = *v481;
                                        goto LABEL_613;
                                      }
LABEL_546:
                                      v4 = -1073741789;
                                      goto LABEL_503;
                                    }
                                    v830 = v262;
                                  }
                                  else
                                  {
LABEL_308:
                                    v4 = -1073741811;
                                    LODWORD(dwBytes) = -1073741811;
                                  }
                                }
                                if ( v4 < 0 )
                                  goto LABEL_316;
                                v291 = v830;
                                v292 = GetProcessHeap();
                                v293 = (unsigned int *)HeapAlloc(v292, 8u, v291);
                                if ( v293 )
                                {
                                  v294 = v293;
                                  v852 = v293;
                                  v4 = 0x10000000;
                                }
                                else
                                {
                                  v294 = (unsigned int *)v852;
                                  v4 = -805306345;
                                }
                                v264 = v951;
                                LODWORD(dwBytes) = v4;
                                if ( v4 < 0 )
                                  goto LABEL_317;
                                if ( !v951 || !v294 )
                                {
                                  v4 = -2147024809;
                                  LODWORD(dwBytes) = -2147024809;
                                  goto LABEL_317;
                                }
                                v934 = v134;
                                v933[0] = v951;
                                v933[1] = v294;
                                v935 = v830;
                                v936 = 0;
                                if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                  && (NtQuerySystemInformation = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                {
                                  v296 = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64, _QWORD))NtQuerySystemInformation)(
                                           134LL,
                                           v933,
                                           32LL,
                                           0LL);
                                  v297 = v830;
                                  v4 = v296 | 0x10000000;
                                  if ( v296 >= 0 )
                                    v297 = v935;
                                  v830 = v297;
                                }
                                else
                                {
                                  v298 = GetLastError();
                                  LODWORD(dwBytes) = v298;
                                  v4 = v298;
                                  if ( v298 > 0 )
                                  {
                                    v4 = (unsigned __int16)v298 | 0x80070000;
                                    LODWORD(dwBytes) = v4;
                                  }
                                  v297 = v830;
                                  if ( v4 < 0 )
                                  {
LABEL_367:
                                    if ( v4 == -805306333 )
                                    {
                                      v4 = -2147024774;
                                      LODWORD(dwBytes) = -2147024774;
                                      goto LABEL_317;
                                    }
                                    if ( v4 < 0 )
                                      goto LABEL_317;
                                    v950 = 0LL;
                                    if ( v297 < 4 )
                                    {
                                      v299 = -1073741762;
LABEL_426:
                                      v328 = (unsigned __int64 *)v822;
                                      goto LABEL_427;
                                    }
                                    v300 = *v294;
                                    v301 = (char *)(v294 + 1);
                                    if ( v294 + 1 >= v294 )
                                    {
                                      if ( v297 - 4 < (unsigned int)v300 )
                                        goto LABEL_391;
                                      v302 = (unsigned int *)&v301[v300];
                                      v853 = (SIZE_T)&v301[v300];
                                      if ( &v301[v300] >= v301 && (unsigned int)v300 < 0xFFFFFFFC )
                                      {
                                        if ( v297 - ((_DWORD)v300 + 4) < 4 )
                                          goto LABEL_391;
                                        v303 = *v302;
                                        v304 = v302 + 1;
                                        if ( v302 + 1 >= v302 )
                                        {
                                          v305 = v300 + 8;
                                          if ( (int)v300 + 8 >= (unsigned int)(v300 + 4) )
                                          {
                                            if ( v297 - v305 < (unsigned int)v303 )
                                              goto LABEL_391;
                                            v306 = (unsigned int *)((char *)v304 + v303);
                                            if ( (unsigned int *)((char *)v304 + v303) >= v304 )
                                            {
                                              v307 = v305 + v303;
                                              if ( v305 + (unsigned int)v303 >= v305 )
                                              {
                                                if ( v297 - v307 < 4 )
                                                  goto LABEL_391;
                                                v308 = *v306;
                                                v952 = v306 + 1;
                                                if ( v306 + 1 >= v306 )
                                                {
                                                  v309 = v307 + 4;
                                                  if ( v307 + 4 >= v307 )
                                                  {
                                                    if ( v297 - v309 < (unsigned int)v308 )
                                                      goto LABEL_391;
                                                    if ( v309 + (unsigned int)v308 >= v309 )
                                                    {
                                                      if ( v297 == v309 + (_DWORD)v308
                                                        && (unsigned int)(v308 + v303 + v300) + 12LL == v297 )
                                                      {
                                                        v310 = GetProcessHeap();
                                                        v311 = HeapAlloc(v310, 8u, 0x30uLL);
                                                        v312 = v311;
                                                        if ( !v311 )
                                                        {
                                                          v299 = -1073741801;
LABEL_415:
                                                          v328 = (unsigned __int64 *)v950;
                                                          v329 = 0LL;
                                                          if ( v299 < 0 )
                                                          {
                                                            v329 = v950;
                                                            v328 = 0LL;
                                                          }
                                                          v822 = v328;
                                                          if ( v329 )
                                                          {
                                                            v330 = (void *)v329[1];
                                                            if ( v330 )
                                                            {
                                                              v331 = GetProcessHeap();
                                                              HeapFree(v331, 0, v330);
                                                              v329[1] = 0LL;
                                                            }
                                                            v332 = (void *)v329[3];
                                                            if ( v332 )
                                                            {
                                                              v333 = GetProcessHeap();
                                                              HeapFree(v333, 0, v332);
                                                              v329[3] = 0LL;
                                                            }
                                                            v334 = (void *)v329[5];
                                                            if ( v334 )
                                                            {
                                                              v335 = GetProcessHeap();
                                                              HeapFree(v335, 0, v334);
                                                              v329[5] = 0LL;
                                                            }
                                                            v336 = GetProcessHeap();
                                                            HeapFree(v336, 0, v329);
                                                            v822 = v328;
                                                          }
LABEL_427:
                                                          v4 = v299 | 0x10000000;
                                                          LODWORD(dwBytes) = v4;
                                                          if ( v4 < 0 )
                                                            goto LABEL_316;
                                                          v861 = 0LL;
                                                          v853 = 0LL;
                                                          v337 = 0;
                                                          if ( !v328
                                                            || (v338 = v328[1], (v828 = (_BYTE *)v338) == 0LL)
                                                            || !*(_DWORD *)v328 )
                                                          {
                                                            v4 = -805306355;
                                                            goto LABEL_315;
                                                          }
                                                          v339 = *(unsigned int *)v328 - 8LL;
                                                          v854 = (void *)v339;
                                                          v340 = sub_1800B005C(v339);
                                                          v342 = 0;
                                                          v837 = v340;
                                                          v343 = (unsigned __int64)v340;
                                                          if ( v340 )
                                                          {
                                                            v950 = (void *)0x7F1137FAB69605ELL;
                                                            LOBYTE(v341) = 0;
                                                            v344 = (unsigned __int8 *)v338;
                                                            LOBYTE(v815) = 0;
                                                            v345 = v340;
                                                            v346 = 0;
                                                            v347 = v339 & 7;
                                                            if ( (v339 & 7) != 0 )
                                                            {
                                                              LODWORD(v953) = 0;
                                                              v819 = 0;
                                                              v348 = 0;
                                                              v349 = 56;
                                                              do
                                                              {
                                                                v350 = *v344++;
                                                                if ( v346 >= 4 )
                                                                {
                                                                  v351 = v819;
                                                                  v348 |= v350 << v349;
                                                                }
                                                                else
                                                                {
                                                                  v351 = (v350 << (v349 - 32)) | v819;
                                                                  v819 = v351;
                                                                }
                                                                ++v346;
                                                                v349 -= 8;
                                                              }
                                                              while ( v346 < (int)v347 );
                                                              LODWORD(v953) = v348;
                                                              v342 = v351 ^ 0x92F65A5;
                                                              v352 = v348 ^ 0x699A899C;
                                                              v353 = 0;
                                                              v354 = v351 ^ 0x92F65A5;
                                                              v355 = v352;
                                                              if ( (v339 & 7) != 0 )
                                                              {
                                                                do
                                                                {
                                                                  v844 = v345 + 1;
                                                                  if ( v353 >= 4 )
                                                                  {
                                                                    v355 = __ROL4__(v355, 8);
                                                                    v356 = v355;
                                                                  }
                                                                  else
                                                                  {
                                                                    v354 = __ROL4__(v354, 8);
                                                                    v356 = v354;
                                                                  }
                                                                  *v345 = v356;
                                                                  ++v353;
                                                                  v345 = v844;
                                                                }
                                                                while ( v353 < (int)v347 );
                                                              }
                                                              if ( (unsigned int)v347 <= 4 )
                                                              {
                                                                v346 = 0;
                                                                if ( (unsigned int)v347 < 4 )
                                                                  v342 = v342 >> (8 * (4 - v347)) << (8 * (4 - v347));
                                                              }
                                                              else
                                                              {
                                                                v346 = v352 >> (8 * (8 - v347)) << (8 * (8 - v347));
                                                              }
                                                            }
                                                            else
                                                            {
                                                              LODWORD(v953) = -1;
                                                              v819 = 0;
                                                            }
                                                            v357 = v339 >> 3;
                                                            if ( v339 >> 3 )
                                                            {
                                                              v358 = v345 + 7;
                                                              v359 = v953;
                                                              v360 = v344 + 2;
                                                              v361 = v819;
                                                              v362 = HIDWORD(v950);
                                                              LODWORD(v816) = HIDWORD(v950) ^ 0xAB69605E;
                                                              v341 = HIDWORD(v950) ^ 0xAB69605E;
                                                              LODWORD(v836) = WORD1(v950);
                                                              HIDWORD(dwBytes) = WORD2(v950);
                                                              do
                                                              {
                                                                v363 = *(v360 - 1) | (*(v360 - 2) << 8);
                                                                v364 = v360[2] << 8;
                                                                v365 = *v360;
                                                                v360 += 8;
                                                                v344 = (unsigned __int8 *)(*(v360 - 7) | ((v365 | (unsigned int)(v363 << 8)) << 8));
                                                                v366 = (unsigned int)v344 ^ v342;
                                                                v347 = *(v360 - 3) | ((*(v360 - 4) | ((*(v360 - 5) | (unsigned int)v364) << 8)) << 8);
                                                                v367 = v366 ^ v362 ^ 0xAB69605E ^ v347 ^ v346;
                                                                v368 = (__ROL4__(v367, 10)
                                                                      + HIDWORD(dwBytes)
                                                                      * __ROL4__(v367 + 1419157410, 5)) ^ v366;
                                                                v369 = (WORD1(v950) * __ROR4__(v362 + v368, 9)
                                                                      - __ROL4__(v368, 2)) ^ v367;
                                                                v370 = (24670 * (v369 - HIDWORD(dwBytes)) - (v369 >> 13)) ^ v368;
                                                                v371 = (HIWORD(v950) * __ROL4__(WORD1(v950) ^ v370, 6)
                                                                      - __ROL4__(v370, 2)) ^ v369;
                                                                v372 = (v362 - (v371 ^ 0xAB69605E)) ^ v370;
                                                                v373 = ((_DWORD)v836 * (HIDWORD(dwBytes) ^ v372)) ^ __ROR4__(v372, 6) ^ v371;
                                                                v374 = (__ROL4__(v373, 2)
                                                                      + 24670 * __ROR4__(v362 + v373, 15)) ^ v372;
                                                                v375 = (HIWORD(v950) * __ROR4__(v374 + 1419157410, 14)
                                                                      - __ROL4__(v374, 8)) ^ v373;
                                                                v376 = __ROR4__(v375, 10) ^ (HIDWORD(dwBytes)
                                                                                           * __ROR4__(
                                                                                               v375 ^ 0xAB69605E,
                                                                                               12)) ^ v374;
                                                                v377 = (v376 >> 10) ^ (WORD1(v950)
                                                                                     * (HIWORD(v950) ^ v376)) ^ v375;
                                                                v378 = (HIWORD(v950) * (__ROR4__(~v377, 5) + 24670)) ^ v376;
                                                                v379 = (v378 - HIWORD(v950)) ^ 0xAB69605E ^ v377;
                                                                v380 = ((v379 >> 2)
                                                                      + HIDWORD(dwBytes)
                                                                      * __ROL4__(HIWORD(v950) ^ v379, 2)) ^ v378;
                                                                v381 = (__ROL4__(v380, 7)
                                                                      + WORD1(v950) * __ROR4__(v380 - v362, 6)) ^ v379;
                                                                v382 = (24670 * (HIDWORD(dwBytes) ^ v381)
                                                                      + __ROR4__(v381, 9)) ^ v380;
                                                                v383 = (__ROL4__(v382, 7)
                                                                      + HIWORD(v950) * __ROL4__(WORD1(v950) ^ v382, 5)) ^ v381;
                                                                v384 = v341 ^ v383 ^ v382;
                                                                v385 = (HIDWORD(dwBytes)
                                                                      * (__ROR4__(v384, 3) - WORD1(v950))) ^ v383;
                                                                v386 = (24670 * __ROR4__(v385 - v362, 1)
                                                                      - __ROR4__(v385, 6)) ^ v384;
                                                                v387 = (__ROL4__(v386, 14)
                                                                      + HIWORD(v950) * __ROL4__(v386 - 1419157410, 3)) ^ v385;
                                                                v388 = (HIDWORD(dwBytes)
                                                                      * __ROL4__(v387 - 1419157410, 15)
                                                                      - __ROR4__(v387, 14)) ^ v386;
                                                                v389 = (v388 >> 3) ^ (WORD1(v950) * (v388 ^ 0x605E)) ^ v387;
                                                                v390 = v389 ^ v362;
                                                                v391 = v389;
                                                                v392 = v359 ^ v389;
                                                                v359 = v347;
                                                                v393 = v361 ^ __ROL4__(v391, 2) ^ (24670
                                                                                                 * __ROL4__(v390, 4));
                                                                v361 = (int)v344;
                                                                v394 = v393 ^ v388;
                                                                *(v358 - 4) = v394;
                                                                *v358 = v392;
                                                                v358 += 8;
                                                                v395 = __ROR4__(v394, 8);
                                                                *(v358 - 13) = v395;
                                                                v396 = __ROR4__(v392, 8);
                                                                *(v358 - 9) = v396;
                                                                v397 = __ROR4__(v395, 8);
                                                                *(v358 - 14) = v397;
                                                                v398 = __ROR4__(v396, 8);
                                                                *(v358 - 10) = v398;
                                                                v399 = __ROR4__(v397, 8);
                                                                v400 = __ROR4__(v398, 8);
                                                                *(v358 - 15) = v399;
                                                                *(v358 - 11) = v400;
                                                                v346 = __ROR4__(v400, 8);
                                                                v342 = __ROR4__(v399, 8);
                                                                --v357;
                                                              }
                                                              while ( v357 );
                                                              LOBYTE(v341) = v815;
                                                              v337 = v853;
                                                              v339 = (SIZE_T)v854;
                                                              v343 = (unsigned __int64)v837;
                                                            }
                                                            for ( n = 0LL; n < v339; ++n )
                                                              LOBYTE(v341) = *(_BYTE *)(n + v343) ^ v341;
                                                            if ( (unsigned __int8)v341 == *(_QWORD *)&v828[v339] )
                                                            {
                                                              v402 = (void *)v343;
                                                              v861 = (void *)v343;
                                                              v337 = v339;
                                                              v343 = 0LL;
                                                              v403 = 0;
                                                            }
                                                            else
                                                            {
                                                              v402 = v861;
                                                              v403 = -1073425151;
                                                            }
                                                            if ( v343 )
                                                            {
                                                              sub_1800BB90C(v343, v341, v347, v344);
                                                              v402 = v861;
                                                            }
                                                            if ( v403 >= 0 )
                                                            {
                                                              v821 = v402;
                                                              v4 = 0x10000000;
                                                              v402 = 0LL;
                                                              v861 = 0LL;
                                                              v858 = v337;
LABEL_464:
                                                              LODWORD(dwBytes) = v4;
                                                              if ( v402 )
                                                              {
                                                                v404 = GetProcessHeap();
                                                                HeapFree(v404, 0, v402);
                                                                v337 = v858;
                                                                v861 = 0LL;
                                                              }
                                                              if ( v4 < 0 )
                                                                goto LABEL_316;
                                                              HIDWORD(dwBytes) = 0;
                                                              v950 = v821;
                                                              if ( v337 < 4 )
                                                                goto LABEL_313;
                                                              LODWORD(v836) = *(_DWORD *)v821;
                                                              v263 = sub_18005A6B0(
                                                                       (unsigned __int64)v821,
                                                                       4LL,
                                                                       (unsigned __int64 *)&v950);
                                                              if ( v263 < 0 )
                                                                goto LABEL_314;
                                                              v263 = sub_18005A6D0(
                                                                       0,
                                                                       v405,
                                                                       (unsigned int *)&dwBytes + 1);
                                                              if ( v263 < 0 )
                                                                goto LABEL_314;
                                                              if ( v337 - HIDWORD(dwBytes) < v406 )
                                                                goto LABEL_313;
                                                              v407 = *(unsigned int *)v950;
                                                              v263 = sub_18005A6B0(
                                                                       (unsigned __int64)v950,
                                                                       v406,
                                                                       (unsigned __int64 *)&v950);
                                                              if ( v263 < 0 )
                                                                goto LABEL_314;
                                                              v263 = sub_18005A6D0(
                                                                       HIDWORD(dwBytes),
                                                                       v408,
                                                                       (unsigned int *)&dwBytes + 1);
                                                              if ( v263 < 0 )
                                                                goto LABEL_314;
                                                              if ( v337 - HIDWORD(dwBytes) < (unsigned int)v407 )
                                                                goto LABEL_313;
                                                              v263 = sub_18005A6D0(
                                                                       HIDWORD(dwBytes),
                                                                       v407,
                                                                       (unsigned int *)&dwBytes + 1);
                                                              if ( v263 < 0 )
                                                                goto LABEL_314;
                                                              v411 = v950;
                                                              if ( (unsigned __int64)v337 + v409 < (unsigned __int64)v950
                                                                                                 + v407
                                                                || v409 + v337 - (_QWORD)v950 - v407 >= 8 )
                                                              {
LABEL_313:
                                                                v263 = -1073741762;
LABEL_314:
                                                                v4 = v263 | 0x10000000;
                                                                goto LABEL_315;
                                                              }
                                                              LODWORD(v953) = (_DWORD)v410;
                                                              v412 = v410;
                                                              v263 = (int)v410;
                                                              if ( v950 )
                                                              {
                                                                v263 = sub_18005A6B0(
                                                                         (unsigned __int64)v950,
                                                                         (unsigned int)v407,
                                                                         (unsigned __int64 *)&v828);
                                                                if ( v263 < 0 )
                                                                  goto LABEL_497;
                                                                v414 = (unsigned __int64)v828;
                                                                if ( v411 < v828 )
                                                                {
                                                                  do
                                                                  {
                                                                    v263 = sub_18005A6B0(
                                                                             v413,
                                                                             4LL,
                                                                             (unsigned __int64 *)&v828);
                                                                    if ( v263 < 0 )
                                                                      goto LABEL_314;
                                                                    if ( (unsigned __int64)v828 > v416 )
                                                                      goto LABEL_492;
                                                                    v417 = sub_18005A6D0(
                                                                             4u,
                                                                             *v415,
                                                                             (unsigned int *)&v952);
                                                                    v263 = v417;
                                                                    if ( v417 >= 0 )
                                                                      v419 = (unsigned int)v952;
                                                                    v889 = v419;
                                                                    if ( v417 < 0 )
                                                                      goto LABEL_314;
                                                                    v263 = sub_18005A6B0(
                                                                             v418,
                                                                             v419,
                                                                             (unsigned __int64 *)&v837);
                                                                    if ( v263 < 0 )
                                                                      goto LABEL_314;
                                                                    v413 = (unsigned __int64)v837;
                                                                    if ( (unsigned __int64)v837 > v414 )
                                                                      goto LABEL_492;
                                                                    LODWORD(v953) = v953 + 1;
                                                                  }
                                                                  while ( (unsigned __int64)v837 < v414 );
                                                                }
                                                                if ( v413 != v414 )
                                                                {
LABEL_492:
                                                                  v263 = -1073741811;
                                                                  goto LABEL_314;
                                                                }
                                                              }
                                                              if ( (_DWORD)v407 )
                                                              {
                                                                v420 = GetProcessHeap();
                                                                v412 = HeapAlloc(v420, 8u, v407);
                                                                if ( !v412 )
                                                                {
                                                                  v263 = -1073741801;
                                                                  goto LABEL_497;
                                                                }
                                                                v263 = 0;
                                                              }
                                                              if ( v411 )
                                                                memcpy(v412, v411, v407);
                                                              LODWORD(v838[0]) = v953;
                                                              v838[1] = v412;
LABEL_497:
                                                              if ( v263 < 0 || (_DWORD)v836 == LODWORD(v838[0]) )
                                                                goto LABEL_314;
                                                              goto LABEL_313;
                                                            }
                                                          }
                                                          else
                                                          {
                                                            v402 = v861;
                                                          }
                                                          v337 = v858;
                                                          v4 = -805306367;
                                                          goto LABEL_464;
                                                        }
                                                        if ( v301 )
                                                        {
                                                          *(_DWORD *)v311 = v300;
                                                          v313 = GetProcessHeap();
                                                          v314 = HeapAlloc(v313, 8u, v300);
                                                          if ( !v314 )
                                                          {
                                                            v299 = -1073741801;
                                                            goto LABEL_407;
                                                          }
                                                          v312[1] = v314;
                                                          memcpy(v314, v301, v300);
                                                        }
                                                        else
                                                        {
                                                          *(_DWORD *)v311 = 0;
                                                          v311[1] = 0LL;
                                                        }
                                                        v315 = (const void *)(v853 + 4);
                                                        if ( v853 == -4LL )
                                                        {
                                                          *((_DWORD *)v312 + 4) = 0;
                                                          v312[3] = 0LL;
                                                        }
                                                        else
                                                        {
                                                          *((_DWORD *)v312 + 4) = v303;
                                                          v316 = GetProcessHeap();
                                                          v317 = HeapAlloc(v316, 8u, v303);
                                                          if ( !v317 )
                                                            goto LABEL_400;
                                                          v312[3] = v317;
                                                          memcpy(v317, v315, v303);
                                                        }
                                                        v318 = v952;
                                                        if ( !v952 )
                                                        {
                                                          *((_DWORD *)v312 + 8) = 0;
                                                          v312[5] = 0LL;
                                                          goto LABEL_406;
                                                        }
                                                        *((_DWORD *)v312 + 8) = v308;
                                                        v319 = GetProcessHeap();
                                                        v320 = HeapAlloc(v319, 8u, v308);
                                                        if ( v320 )
                                                        {
                                                          v312[5] = v320;
                                                          memcpy(v320, v318, v308);
LABEL_406:
                                                          v950 = v312;
                                                          v299 = 0;
                                                          v312 = 0LL;
LABEL_407:
                                                          if ( v312 )
                                                          {
                                                            v321 = (void *)v312[1];
                                                            if ( v321 )
                                                            {
                                                              v322 = GetProcessHeap();
                                                              HeapFree(v322, 0, v321);
                                                              v312[1] = 0LL;
                                                            }
                                                            v323 = (void *)v312[3];
                                                            if ( v323 )
                                                            {
                                                              v324 = GetProcessHeap();
                                                              HeapFree(v324, 0, v323);
                                                              v312[3] = 0LL;
                                                            }
                                                            v325 = (void *)v312[5];
                                                            if ( v325 )
                                                            {
                                                              v326 = GetProcessHeap();
                                                              HeapFree(v326, 0, v325);
                                                              v312[5] = 0LL;
                                                            }
                                                            v327 = GetProcessHeap();
                                                            HeapFree(v327, 0, v312);
                                                          }
                                                          goto LABEL_415;
                                                        }
LABEL_400:
                                                        v299 = -1073741801;
                                                        goto LABEL_407;
                                                      }
LABEL_391:
                                                      v299 = -1073741762;
                                                      goto LABEL_426;
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                    v299 = -1073741675;
                                    goto LABEL_426;
                                  }
                                  v4 = -2147467259;
                                }
                                LODWORD(dwBytes) = v4;
                                goto LABEL_367;
                              }
                              v137 = (v834 + 7) & 0xFFFFFFF8;
                              if ( v137 < v834 )
                              {
                                v136 = -1073741675;
                                goto LABEL_194;
                              }
                              v834 = (v834 + 7) & 0xFFFFFFF8;
                              v138 = v137;
                              v139 = GetProcessHeap();
                              v140 = HeapAlloc(v139, 8u, v138);
                              if ( v140 )
                              {
                                v950 = v140;
                                *v140 = Size;
                                v136 = sub_18005A6B0((unsigned __int64)v140, 4LL, (unsigned __int64 *)&v950);
                                if ( v136 < 0
                                  || (v142 = v950,
                                      *(_DWORD *)v950 = HIDWORD(Size),
                                      v136 = sub_18005A6B0((unsigned __int64)v142, v141, (unsigned __int64 *)&v950),
                                      v136 < 0) )
                                {
                                  v135 = j;
                                }
                                else
                                {
                                  *(_QWORD *)((char *)v140 + v834 - 8) = v905;
                                  memcpy(v950, Src, HIDWORD(Size));
                                  v133 = v834;
                                  v135 = v140;
                                  j = v140;
                                  v140 = 0LL;
                                }
                                if ( !v140 )
                                  goto LABEL_193;
                                v143 = GetProcessHeap();
                                HeapFree(v143, 0, v140);
                              }
                              else
                              {
                                v136 = -1073741801;
                              }
                              v135 = j;
LABEL_193:
                              v48 = 0LL;
                              goto LABEL_194;
                            }
LABEL_505:
                            v6 = v814;
                            goto LABEL_506;
                          }
LABEL_148:
                          LODWORD(dwBytes) = sub_18005A6B0((unsigned __int64)v106, 4LL, (unsigned __int64 *)&v829);
                          v4 = dwBytes;
                          if ( (dwBytes & 0x80000000) != 0LL )
                            goto LABEL_153;
                          if ( v112 + 2 <= (unsigned int *)((char *)Src + HIDWORD(Size)) )
                          {
                            v113 = v829;
                            *v112 = v104;
                            *v113 = v845;
                            LODWORD(Size) = Size + 1;
                            goto LABEL_153;
                          }
LABEL_133:
                          v4 = -1073741789;
                          LODWORD(dwBytes) = -1073741789;
                          goto LABEL_505;
                        }
                      }
                    }
                    if ( v4 < 0 )
                      goto LABEL_505;
                    goto LABEL_136;
                  }
                  goto LABEL_103;
                }
                v77 = (int *)Src;
                j = Src;
                if ( (_DWORD)Size )
                {
                  do
                  {
                    v78 = sub_18005A6D0(4u, *v77, (unsigned int *)&v816);
                    LODWORD(dwBytes) = v78;
                    v4 = v78;
                    if ( v78 >= 0 )
                      v80 = (unsigned int)v816;
                    v849 = v80;
                    if ( v78 < 0 )
                      goto LABEL_92;
                    LODWORD(dwBytes) = sub_18005A6B0(v79, v80, (unsigned __int64 *)&j);
                    v4 = dwBytes;
                    if ( (dwBytes & 0x80000000) != 0LL )
                      goto LABEL_92;
                    v77 = (int *)j;
                  }
                  while ( v81 + 1 < (unsigned int)Size );
                }
                LODWORD(dwBytes) = sub_18005A6B0((unsigned __int64)v77, 4LL, (unsigned __int64 *)&v829);
                v4 = dwBytes;
                if ( (dwBytes & 0x80000000) != 0LL )
                  goto LABEL_92;
                if ( v82 + 3 <= (_DWORD *)((char *)Src + HIDWORD(Size)) )
                {
                  v83 = v829;
                  *v82 = 8;
                  *v83 = v900;
                  LODWORD(Size) = Size + 1;
                  goto LABEL_92;
                }
                goto LABEL_102;
              }
            }
LABEL_76:
            if ( v4 < 0 )
              goto LABEL_506;
            goto LABEL_77;
          }
          v67 = (int *)Src;
          j = Src;
          if ( (_DWORD)Size )
          {
            while ( 1 )
            {
              v68 = sub_18005A6D0(4u, *v67, (unsigned int *)&v816);
              LODWORD(dwBytes) = v68;
              v4 = v68;
              if ( v68 >= 0 )
                v71 = (unsigned int)v816;
              v848 = v71;
              if ( v68 < 0 )
                break;
              LODWORD(dwBytes) = sub_18005A6B0(v70, v71, (unsigned __int64 *)&j);
              v4 = dwBytes;
              if ( (dwBytes & 0x80000000) != 0LL )
              {
                v65 = 4;
                goto LABEL_76;
              }
              v67 = (int *)j;
              if ( v72 + 1 >= (unsigned int)Size )
                goto LABEL_71;
            }
            v65 = v69;
            goto LABEL_76;
          }
LABEL_71:
          LODWORD(dwBytes) = sub_18005A6B0((unsigned __int64)v67, 4LL, (unsigned __int64 *)&v829);
          v4 = dwBytes;
          if ( (dwBytes & 0x80000000) != 0LL )
            goto LABEL_76;
          if ( v73 + 3 <= (_DWORD *)((char *)Src + HIDWORD(Size)) )
          {
            v74 = v829;
            *v73 = 8;
            *v74 = *v6;
            LODWORD(Size) = Size + 1;
            goto LABEL_76;
          }
LABEL_102:
          v4 = -1073741789;
          goto LABEL_104;
        }
      }
    }
    if ( v4 < 0 )
      goto LABEL_506;
    goto LABEL_59;
  }
  v827 = 0LL;
  v4 = -2147024882;
LABEL_990:
  v506 = v846;
LABEL_991:
  sub_1800B8118(&v827);
  if ( v4 >= 0 )
  {
    if ( v506 == 4 )
    {
      v879 = *v888;
      goto LABEL_1004;
    }
    goto LABEL_1001;
  }
  if ( v4 != -805306316 )
  {
    if ( v4 == -805306139 || v4 == -1073425151 )
    {
      v4 = -1073418201;
    }
    else if ( v4 == -805306306 )
    {
      v4 = -1073418200;
      goto LABEL_994;
    }
    if ( v4 != -2147024774 )
      goto LABEL_994;
LABEL_1001:
    v840 = -1073418210;
    goto LABEL_1004;
  }
  v4 = -1073418222;
LABEL_994:
  v840 = v4;
LABEL_1004:
  sub_1800B8118(&v888);
  if ( v840 >= (int)v0 && v879 == 1 )
    return (unsigned int)sub_180559C40(v880) != 0;
  return v1;
}
