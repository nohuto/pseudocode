/*
 * XREFs of sub_1804D3090 @ 0x1804D3090
 * Callers:
 *     sub_1804D9AF4 @ 0x1804D9AF4 (sub_1804D9AF4.c)
 * Callees:
 *     sub_18005A6B0 @ 0x18005A6B0 (sub_18005A6B0.c)
 *     sub_18005A6D0 @ 0x18005A6D0 (sub_18005A6D0.c)
 *     sub_18005A6F0 @ 0x18005A6F0 (sub_18005A6F0.c)
 *     sub_1800B005C @ 0x1800B005C (sub_1800B005C.c)
 *     sub_1800B8118 @ 0x1800B8118 (sub_1800B8118.c)
 *     sub_1800BB90C @ 0x1800BB90C (sub_1800BB90C.c)
 *     sub_1800CAB4C @ 0x1800CAB4C (sub_1800CAB4C.c)
 *     sub_180106690 @ 0x180106690 (sub_180106690.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

char sub_1804D3090()
{
  char v0; // r14
  void *v1; // rbx
  int v2; // r15d
  unsigned int v3; // ebx
  void *v4; // r13
  HANDLE ProcessHeap; // rax
  _OWORD *v6; // r12
  _OWORD *v7; // rax
  HANDLE v8; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // r13
  int v11; // eax
  int v12; // r10d
  int v13; // eax
  unsigned int v14; // r11d
  int v15; // eax
  int v16; // r10d
  int v17; // eax
  unsigned int v18; // r11d
  int v19; // r9d
  int v20; // eax
  int v21; // r10d
  int v22; // eax
  unsigned int v23; // r11d
  int v24; // r9d
  int v25; // eax
  int v26; // r10d
  int v27; // eax
  __int64 v28; // rdx
  int v29; // r9d
  unsigned int v30; // r11d
  int v31; // eax
  int v32; // r10d
  int v33; // eax
  unsigned int v34; // r11d
  int v35; // eax
  int v36; // r10d
  int v37; // eax
  unsigned int v38; // r11d
  int v39; // r9d
  int v40; // eax
  int v41; // r10d
  int v42; // eax
  int v43; // r9d
  unsigned int v44; // esi
  HANDLE v45; // rax
  void *v46; // rax
  unsigned int *v47; // r9
  unsigned int v48; // r11d
  _DWORD *v49; // rax
  int v50; // eax
  int v51; // eax
  unsigned int v52; // r11d
  int v53; // edx
  int *v54; // r9
  int v55; // eax
  unsigned __int64 v56; // r9
  unsigned int v57; // r10d
  int v58; // r11d
  _DWORD *v59; // r9
  _OWORD *v60; // rax
  __int64 v61; // rcx
  int v62; // eax
  unsigned int v63; // r11d
  int v64; // edx
  int *v65; // r9
  int v66; // eax
  unsigned int v67; // ecx
  unsigned __int64 v68; // r9
  unsigned int v69; // r10d
  int v70; // r11d
  _DWORD *v71; // r9
  _QWORD *v72; // rax
  int v73; // eax
  __int64 v74; // rdx
  int *v75; // r9
  int v76; // eax
  unsigned __int64 v77; // r9
  unsigned int v78; // r10d
  int v79; // r11d
  _DWORD *v80; // r9
  _QWORD *v81; // rax
  int v82; // eax
  int v83; // edx
  int v84; // esi
  int *v85; // r9
  int v86; // eax
  unsigned __int64 v87; // r9
  unsigned int v88; // r10d
  _DWORD *v89; // r9
  __int64 v90; // r11
  void *v91; // rcx
  int v92; // eax
  unsigned int v93; // r11d
  int v94; // edx
  int *v95; // r9
  int v96; // eax
  unsigned __int64 v97; // r9
  unsigned int v98; // r10d
  int v99; // r11d
  unsigned int *v100; // r9
  void *v101; // rsi
  HANDLE v102; // rax
  void *v103; // rsi
  HANDLE v104; // rax
  HANDLE v105; // rax
  void *v106; // rsi
  HANDLE v107; // rax
  void *v108; // r13
  void *v109; // rsi
  HANDLE v110; // rax
  _OWORD *v111; // rax
  _OWORD *v112; // r12
  _OWORD *v113; // rcx
  HANDLE v114; // rax
  _QWORD *v115; // rax
  _QWORD *v116; // r13
  unsigned int v117; // r11d
  int v118; // eax
  unsigned int v119; // r11d
  int v120; // r9d
  int v121; // eax
  unsigned int v122; // r11d
  int v123; // r9d
  int v124; // eax
  int v125; // r9d
  unsigned int v126; // esi
  HANDLE v127; // rax
  void *v128; // rax
  _DWORD *v129; // r9
  int v130; // r11d
  _DWORD *v131; // rax
  int v132; // r11d
  unsigned int v133; // r11d
  int v134; // r9d
  _DWORD *v135; // rax
  int v136; // eax
  unsigned int v137; // r11d
  int v138; // edx
  int *v139; // r9
  int v140; // eax
  unsigned int v141; // ecx
  unsigned __int64 v142; // r9
  unsigned int v143; // r10d
  int v144; // r11d
  unsigned int *v145; // r9
  _DWORD *v146; // rax
  int v147; // eax
  unsigned int v148; // ecx
  int v149; // r10d
  int v150; // eax
  unsigned int v151; // r10d
  int v152; // r9d
  unsigned int v153; // r11d
  int v154; // eax
  int v155; // r9d
  unsigned int v156; // r11d
  int v157; // eax
  int v158; // r9d
  unsigned int v159; // r11d
  int v160; // eax
  int v161; // r9d
  unsigned int v162; // r11d
  int v163; // eax
  int v164; // r9d
  int v165; // eax
  unsigned int v166; // r12d
  LPVOID *v167; // r13
  LPVOID v168; // r9
  int v169; // r15d
  unsigned int v170; // eax
  unsigned int v171; // esi
  HANDLE v172; // rax
  _DWORD *v173; // rsi
  unsigned int v174; // r11d
  void *v175; // rcx
  HANDLE v176; // rax
  int v177; // r15d
  unsigned __int64 v178; // rsi
  _BYTE *v179; // rax
  char *v180; // r12
  unsigned __int8 *v181; // r9
  unsigned __int8 v182; // dl
  unsigned __int64 v183; // rcx
  _BYTE *v184; // r15
  int v185; // r11d
  unsigned int v186; // r10d
  unsigned int v187; // eax
  unsigned int v188; // r12d
  int v189; // r11d
  char v190; // r10
  int v191; // r8d
  int v192; // ecx
  unsigned int v193; // r11d
  unsigned int v194; // ecx
  int v195; // r8d
  int v196; // r12d
  char v197; // di
  _BYTE *v198; // r14
  char *v199; // r15
  unsigned __int8 *v200; // rdx
  unsigned int v201; // edi
  int v202; // r12d
  int v203; // esi
  int v204; // r9d
  int v205; // r8d
  int v206; // eax
  int v207; // r9d
  int v208; // r8d
  int v209; // r11d
  int v210; // r10d
  int v211; // r11d
  int v212; // r10d
  int v213; // r11d
  unsigned int v214; // r10d
  int v215; // r11d
  int v216; // r10d
  int v217; // r11d
  int v218; // r10d
  int v219; // r11d
  int v220; // r10d
  unsigned int v221; // r11d
  unsigned int v222; // r10d
  int v223; // r11d
  int v224; // r10d
  int v225; // r11d
  int v226; // r10d
  int v227; // r11d
  int v228; // r10d
  int v229; // r11d
  int v230; // r10d
  unsigned int v231; // r11d
  int v232; // r10d
  unsigned int v233; // r11d
  int v234; // r10d
  int v235; // r11d
  int v236; // r11d
  int v237; // r10d
  int v238; // r11d
  int v239; // r10d
  int v240; // r11d
  int v241; // r10d
  int v242; // r11d
  unsigned int v243; // r15d
  HANDLE v244; // rax
  _DWORD *v245; // rax
  _DWORD *v246; // rsi
  HANDLE v247; // rax
  void *v248; // rax
  HANDLE v249; // rax
  _OWORD *v250; // rax
  HANDLE v251; // rax
  _QWORD *v252; // rax
  void *v253; // r12
  HANDLE v254; // rax
  void *v255; // r12
  HANDLE v256; // rax
  void *v257; // r12
  HANDLE v258; // rax
  HANDLE v259; // rax
  void *v260; // rsi
  HANDLE v261; // rax
  void *v262; // rsi
  HANDLE v263; // rax
  void *v264; // rsi
  HANDLE v265; // rax
  void *v266; // rsi
  HANDLE v267; // rax
  HANDLE v268; // rax
  const void **v269; // r12
  int v270; // r15d
  unsigned int v271; // eax
  unsigned int v272; // esi
  HANDLE v273; // rax
  _DWORD *v274; // rsi
  void *v275; // rcx
  void *v276; // rcx
  HANDLE v277; // rax
  int v278; // esi
  int v279; // eax
  int v280; // ecx
  unsigned int v281; // eax
  int v282; // eax
  unsigned int v283; // r9d
  unsigned int *v284; // rcx
  unsigned int v285; // r12d
  int v286; // r10d
  int v287; // r10d
  void *v288; // rax
  unsigned int *v289; // rcx
  unsigned int v290; // r12d
  int v291; // r9d
  int v292; // r10d
  int v293; // r10d
  void *v294; // rax
  int v295; // r11d
  unsigned int v296; // eax
  unsigned int v297; // esi
  HANDLE v298; // rax
  unsigned int *v299; // rax
  unsigned int *v300; // rsi
  signed int LastError; // eax
  unsigned int v302; // edx
  NTSTATUS (__cdecl *NtQuerySystemInformation)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // rax
  int v304; // eax
  int v305; // r15d
  SIZE_T v306; // r13
  unsigned int *v307; // rcx
  unsigned int *v308; // r9
  SIZE_T v309; // r15
  unsigned int *v310; // rcx
  unsigned int v311; // r9d
  unsigned int *v312; // r10
  unsigned int v313; // r8d
  SIZE_T v314; // r12
  unsigned int v315; // ecx
  HANDLE v316; // rax
  _QWORD *v317; // rsi
  HANDLE v318; // rax
  void *v319; // rax
  const void *v320; // r13
  HANDLE v321; // rax
  void *v322; // rax
  void *v323; // r15
  HANDLE v324; // rax
  void *v325; // rax
  void *v326; // r12
  HANDLE v327; // rax
  void *v328; // r12
  HANDLE v329; // rax
  void *v330; // r12
  HANDLE v331; // rax
  HANDLE v332; // rax
  _QWORD *v333; // rsi
  void *v334; // r12
  HANDLE v335; // rax
  void *v336; // r12
  HANDLE v337; // rax
  void *v338; // r12
  HANDLE v339; // rax
  HANDLE v340; // rax
  unsigned int v341; // r12d
  unsigned int v342; // eax
  SIZE_T v343; // r15
  void *v344; // rax
  _BYTE *v345; // r13
  unsigned __int8 *v346; // r9
  unsigned __int8 v347; // dl
  _BYTE *v348; // rsi
  int v349; // r11d
  unsigned int v350; // r8d
  char v351; // r10
  unsigned int v352; // ebx
  int v353; // eax
  int v354; // ecx
  unsigned int v355; // r10d
  unsigned int v356; // r11d
  int v357; // eax
  int v358; // ecx
  int v359; // ebx
  char v360; // di
  _BYTE *v361; // r15
  unsigned __int64 v362; // rsi
  unsigned __int8 *v363; // r14
  int v364; // ebx
  unsigned int v365; // r12d
  unsigned int v366; // r13d
  int v367; // edx
  int v368; // r9d
  int v369; // r8d
  int v370; // eax
  int v371; // r9d
  int v372; // r10d
  int v373; // r8d
  int v374; // r11d
  int v375; // r10d
  unsigned int v376; // r11d
  int v377; // r10d
  int v378; // r11d
  unsigned int v379; // r10d
  int v380; // r11d
  int v381; // r10d
  int v382; // r11d
  unsigned int v383; // r10d
  int v384; // r11d
  int v385; // r10d
  unsigned int v386; // r11d
  int v387; // r10d
  int v388; // r11d
  int v389; // r10d
  int v390; // r11d
  int v391; // r10d
  int v392; // r11d
  int v393; // r10d
  int v394; // r11d
  unsigned int v395; // r10d
  int v396; // r11d
  int v397; // ecx
  int v398; // eax
  int v399; // r11d
  int v400; // ecx
  int v401; // r10d
  int v402; // r10d
  int v403; // r11d
  int v404; // r10d
  int v405; // r11d
  int v406; // r10d
  int v407; // r11d
  SIZE_T i; // rax
  void *v409; // rsi
  int v410; // r15d
  HANDLE v411; // rax
  int v412; // r11d
  int v413; // r15d
  unsigned int v414; // r11d
  int v415; // r11d
  unsigned int v416; // r10d
  __int64 v417; // r9
  __int64 v418; // r10
  void *v419; // rsi
  SIZE_T v420; // r13
  void *v421; // r12
  unsigned __int64 v422; // r9
  void *v423; // r11
  int *v424; // r9
  unsigned __int64 v425; // r11
  int v426; // eax
  unsigned __int64 v427; // r9
  unsigned int v428; // r10d
  HANDLE v429; // rax
  void *v430; // rsi
  HANDLE v431; // rax
  _QWORD *v432; // r12
  void *v433; // rsi
  HANDLE v434; // rax
  void *v435; // rsi
  HANDLE v436; // rax
  void *v437; // rsi
  HANDLE v438; // rax
  HANDLE v439; // rax
  void *v440; // rsi
  HANDLE v441; // rax
  void *v442; // rsi
  HANDLE v443; // rax
  void *v444; // rsi
  HANDLE v445; // rax
  void *v446; // rsi
  HANDLE v447; // rax
  void *v448; // rsi
  HANDLE v449; // rax
  HANDLE v450; // rax
  void *v451; // rsi
  HANDLE v452; // rax
  __int64 v453; // r11
  int v454; // r9d
  int *v455; // rax
  void *v456; // rcx
  unsigned int v457; // r10d
  int v458; // r9d
  int v459; // r9d
  _QWORD *v460; // rax
  void *v461; // rcx
  unsigned int v462; // r10d
  int v463; // r9d
  int v464; // r9d
  _DWORD *v465; // rax
  void *v466; // rcx
  unsigned int v467; // r10d
  int v468; // r9d
  int v469; // r10d
  void *v470; // r11
  unsigned int *v471; // rcx
  unsigned int v472; // esi
  int v473; // r9d
  int v474; // r9d
  unsigned int *v475; // rax
  unsigned int v476; // esi
  unsigned int *v477; // rcx
  unsigned int v478; // r12d
  unsigned int v479; // r10d
  const void *v480; // r11
  int v481; // r9d
  int v482; // r9d
  _DWORD *v483; // rax
  int v484; // ecx
  int *v485; // r9
  unsigned __int64 v486; // r9
  int v487; // r10d
  unsigned int v488; // r11d
  _DWORD *v489; // r9
  _OWORD *v490; // rcx
  __int64 v491; // rdx
  unsigned int v492; // r11d
  int v493; // r9d
  int *v494; // r10
  unsigned __int64 v495; // r10
  unsigned int v496; // r9d
  int v497; // r11d
  _DWORD *v498; // r10
  _QWORD *v499; // rcx
  unsigned int v500; // r11d
  void *v501; // rbx
  HANDLE v502; // rax
  void *v503; // rbx
  HANDLE v504; // rax
  HANDLE v505; // rax
  HANDLE v506; // rax
  int *v507; // r10
  unsigned __int64 v508; // r10
  unsigned int v509; // r9d
  int v510; // r11d
  _DWORD *v511; // r10
  _QWORD *v512; // rax
  unsigned int v513; // ecx
  unsigned int v514; // r9d
  SIZE_T *v515; // r13
  int v516; // esi
  unsigned int v517; // r9d
  LPVOID v518; // r10
  unsigned int v519; // eax
  unsigned int v520; // esi
  HANDLE v521; // rax
  _DWORD *v522; // r12
  unsigned int v523; // r11d
  SIZE_T v524; // rcx
  HANDLE v525; // rax
  int v526; // esi
  _QWORD *v527; // r12
  int v528; // esi
  unsigned __int64 v529; // rsi
  char *v530; // rax
  unsigned __int8 *v531; // r9
  unsigned __int8 v532; // dl
  unsigned __int64 v533; // rcx
  char *v534; // rcx
  int v535; // r11d
  unsigned int v536; // r10d
  unsigned int v537; // eax
  int v538; // r11d
  char v539; // r10
  int v540; // edi
  int v541; // r8d
  int v542; // ecx
  unsigned int v543; // r11d
  unsigned int v544; // ecx
  unsigned int v545; // r8d
  _BYTE *v546; // rdi
  int v547; // ebx
  char v548; // r15
  _BYTE *v549; // r14
  char *v550; // rdi
  unsigned __int8 *v551; // rdx
  unsigned int v552; // r13d
  int v553; // r12d
  int v554; // esi
  int v555; // r9d
  int v556; // r8d
  int v557; // eax
  int v558; // r9d
  int v559; // r8d
  int v560; // r11d
  int v561; // r10d
  int v562; // r11d
  int v563; // r10d
  int v564; // r11d
  unsigned int v565; // r10d
  int v566; // r11d
  int v567; // r10d
  int v568; // r11d
  int v569; // r10d
  unsigned int v570; // r11d
  int v571; // r10d
  unsigned int v572; // r11d
  unsigned int v573; // r10d
  int v574; // r11d
  int v575; // r10d
  int v576; // r11d
  unsigned int v577; // r10d
  int v578; // r11d
  int v579; // r10d
  int v580; // r11d
  int v581; // r10d
  unsigned int v582; // r11d
  int v583; // r10d
  int v584; // r11d
  int v585; // r10d
  unsigned int v586; // r11d
  int v587; // r10d
  int v588; // r11d
  int v589; // r10d
  int v590; // r11d
  int v591; // r10d
  int v592; // r11d
  void *v593; // rcx
  unsigned int v594; // esi
  HANDLE v595; // rax
  _DWORD *v596; // rax
  _DWORD *v597; // rbx
  HANDLE v598; // rax
  void *v599; // rax
  HANDLE v600; // rax
  _OWORD *v601; // rax
  HANDLE v602; // rax
  _QWORD *v603; // rax
  HANDLE v604; // rax
  HANDLE v605; // rax
  HANDLE v606; // rax
  HANDLE v607; // rax
  void *v608; // rbx
  HANDLE v609; // rax
  void *v610; // rbx
  HANDLE v611; // rax
  void *v612; // rbx
  HANDLE v613; // rax
  void *v614; // rbx
  HANDLE v615; // rax
  HANDLE v616; // rax
  const void **v617; // r12
  int v618; // esi
  int v619; // r9d
  int v620; // r9d
  unsigned int v621; // eax
  unsigned int v622; // ebx
  HANDLE v623; // rax
  _DWORD *v624; // rbx
  void *v625; // rcx
  void *v626; // rcx
  HANDLE v627; // rax
  int v628; // eax
  int v629; // ecx
  unsigned int v630; // eax
  int v631; // eax
  unsigned int v632; // r9d
  unsigned int *v633; // rcx
  int v634; // ebx
  unsigned int v635; // r12d
  int v636; // ebx
  void *v637; // rax
  unsigned int *v638; // rcx
  int v639; // ebx
  unsigned int v640; // r12d
  int v641; // r9d
  int v642; // ebx
  void *v643; // rax
  int v644; // ecx
  int v645; // r10d
  int v646; // r11d
  unsigned int v647; // eax
  unsigned int v648; // ebx
  HANDLE v649; // rax
  _DWORD *v650; // rax
  _DWORD *v651; // rbx
  signed int v652; // eax
  unsigned int v653; // edx
  NTSTATUS (__cdecl *ProcAddress)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // rax
  int v655; // eax
  int v656; // esi
  SIZE_T v657; // rcx
  _DWORD *v658; // r8
  unsigned int *v659; // r10
  SIZE_T v660; // rsi
  unsigned int *v661; // r8
  unsigned int v662; // r10d
  unsigned int *v663; // r11
  unsigned int v664; // r9d
  SIZE_T v665; // r12
  unsigned int v666; // r8d
  HANDLE v667; // rax
  _QWORD *v668; // rax
  _QWORD *v669; // rbx
  char *v670; // r13
  HANDLE v671; // rax
  void *v672; // rax
  const void *v673; // r13
  HANDLE v674; // rax
  void *v675; // rax
  void *v676; // rsi
  HANDLE v677; // rax
  void *v678; // rax
  void *v679; // r12
  HANDLE v680; // rax
  void *v681; // r12
  HANDLE v682; // rax
  void *v683; // r12
  HANDLE v684; // rax
  HANDLE v685; // rax
  _QWORD *v686; // rbx
  void *v687; // r12
  HANDLE v688; // rax
  void *v689; // r12
  HANDLE v690; // rax
  void *v691; // r12
  HANDLE v692; // rax
  HANDLE v693; // rax
  void *v694; // rbx
  int v695; // r12d
  __int64 v696; // rsi
  SIZE_T v697; // rsi
  unsigned __int64 v698; // rax
  _BYTE *v699; // r9
  unsigned __int8 *v700; // r10
  unsigned __int8 v701; // dl
  int v702; // r11d
  unsigned int v703; // r8d
  char v704; // di
  int v705; // eax
  unsigned int v706; // ecx
  int v707; // r11d
  unsigned int v708; // ebx
  int v709; // eax
  int v710; // ecx
  _BYTE *v711; // rdi
  char v712; // dl
  _BYTE *v713; // r13
  int v714; // esi
  unsigned __int8 *v715; // r15
  SIZE_T v716; // r12
  unsigned int v717; // r14d
  int v718; // ecx
  unsigned int v719; // edx
  int v720; // r10d
  int v721; // r9d
  int v722; // eax
  int v723; // r10d
  int v724; // r11d
  int v725; // r9d
  unsigned int v726; // r8d
  int v727; // r11d
  unsigned int v728; // r8d
  int v729; // r11d
  int v730; // r8d
  unsigned int v731; // r11d
  unsigned int v732; // r8d
  int v733; // r11d
  int v734; // r8d
  unsigned int v735; // r11d
  int v736; // r8d
  int v737; // r11d
  unsigned int v738; // ebx
  int v739; // r11d
  int v740; // ebx
  int v741; // r11d
  int v742; // ebx
  unsigned int v743; // r11d
  int v744; // ebx
  int v745; // r11d
  int v746; // ebx
  unsigned int v747; // r11d
  int v748; // eax
  unsigned int v749; // ebx
  int v750; // ecx
  int v751; // r11d
  int v752; // r11d
  int v753; // ebx
  int v754; // r11d
  int v755; // ebx
  int v756; // r11d
  int v757; // ebx
  SIZE_T k; // rax
  int v759; // edi
  HANDLE v760; // rax
  int v761; // esi
  int v762; // r11d
  unsigned int v763; // r11d
  int v764; // r11d
  unsigned int v765; // r10d
  __int64 v766; // r9
  __int64 v767; // r10
  const void *v768; // rbx
  SIZE_T v769; // rdi
  void *v770; // r12
  void *v771; // r9
  SIZE_T v772; // r11
  int *v773; // r9
  SIZE_T v774; // r11
  int v775; // eax
  unsigned __int64 v776; // r9
  unsigned int v777; // r10d
  HANDLE v778; // rax
  void *v779; // rbx
  HANDLE v780; // rax
  _QWORD *v781; // r12
  void *v782; // rbx
  HANDLE v783; // rax
  void *v784; // rbx
  HANDLE v785; // rax
  void *v786; // rbx
  HANDLE v787; // rax
  HANDLE v788; // rax
  void *v789; // rbx
  HANDLE v790; // rax
  void *v791; // rbx
  HANDLE v792; // rax
  void *v793; // rbx
  HANDLE v794; // rax
  void *v795; // rbx
  HANDLE v796; // rax
  void *v797; // rbx
  HANDLE v798; // rax
  HANDLE v799; // rax
  void *v800; // rbx
  HANDLE v801; // rax
  unsigned int *v802; // rbx
  unsigned int v803; // r9d
  int v804; // r10d
  __int64 v805; // r11
  int *v806; // rax
  int v807; // r9d
  int v808; // r9d
  _QWORD *v809; // rax
  SIZE_T dwBytes; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int64 v812; // [rsp+40h] [rbp-C8h]
  void *Src; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int8 v814; // [rsp+50h] [rbp-B8h]
  unsigned int v815; // [rsp+54h] [rbp-B4h]
  _OWORD *v816; // [rsp+58h] [rbp-B0h] BYREF
  SIZE_T v817; // [rsp+60h] [rbp-A8h] BYREF
  size_t Size; // [rsp+68h] [rbp-A0h] BYREF
  LPVOID lpMem; // [rsp+70h] [rbp-98h]
  LPVOID v820; // [rsp+78h] [rbp-90h]
  int v821; // [rsp+80h] [rbp-88h]
  unsigned int v822; // [rsp+84h] [rbp-84h] BYREF
  unsigned int v823; // [rsp+88h] [rbp-80h] BYREF
  size_t v824; // [rsp+90h] [rbp-78h] BYREF
  LPVOID v825; // [rsp+98h] [rbp-70h]
  LPVOID v826; // [rsp+A0h] [rbp-68h] BYREF
  LPVOID v827; // [rsp+A8h] [rbp-60h] BYREF
  SIZE_T v828; // [rsp+B0h] [rbp-58h] BYREF
  void *v829; // [rsp+B8h] [rbp-50h] BYREF
  unsigned int v830; // [rsp+C0h] [rbp-48h]
  unsigned int v831; // [rsp+C4h] [rbp-44h]
  LPVOID *v832; // [rsp+C8h] [rbp-40h]
  int v833; // [rsp+D0h] [rbp-38h]
  void *v834; // [rsp+D8h] [rbp-30h] BYREF
  int v835; // [rsp+E0h] [rbp-28h]
  unsigned int v836; // [rsp+E4h] [rbp-24h] BYREF
  unsigned int v837; // [rsp+E8h] [rbp-20h] BYREF
  int v838; // [rsp+ECh] [rbp-1Ch]
  LPVOID v839; // [rsp+F0h] [rbp-18h] BYREF
  LPVOID v840[2]; // [rsp+F8h] [rbp-10h]
  int v841; // [rsp+108h] [rbp+0h]
  unsigned int v842; // [rsp+10Ch] [rbp+4h] BYREF
  int v843; // [rsp+110h] [rbp+8h]
  int v844; // [rsp+114h] [rbp+Ch]
  unsigned int v845; // [rsp+118h] [rbp+10h]
  int v846; // [rsp+120h] [rbp+18h]
  int v847; // [rsp+124h] [rbp+1Ch]
  unsigned int v848; // [rsp+128h] [rbp+20h]
  int v849; // [rsp+12Ch] [rbp+24h]
  LPVOID v850; // [rsp+130h] [rbp+28h]
  int v851; // [rsp+138h] [rbp+30h]
  unsigned int v852; // [rsp+13Ch] [rbp+34h]
  unsigned __int64 v853; // [rsp+140h] [rbp+38h] BYREF
  int v854; // [rsp+148h] [rbp+40h]
  unsigned int v855; // [rsp+14Ch] [rbp+44h]
  unsigned int v856; // [rsp+150h] [rbp+48h] BYREF
  unsigned int v857; // [rsp+154h] [rbp+4Ch]
  unsigned int v858; // [rsp+158h] [rbp+50h]
  _BYTE *v859; // [rsp+160h] [rbp+58h]
  LPVOID v860; // [rsp+168h] [rbp+60h]
  void *v861; // [rsp+170h] [rbp+68h]
  unsigned int v862; // [rsp+178h] [rbp+70h]
  unsigned int v863; // [rsp+17Ch] [rbp+74h]
  unsigned int v864; // [rsp+180h] [rbp+78h]
  unsigned int v865; // [rsp+184h] [rbp+7Ch]
  unsigned int v866; // [rsp+188h] [rbp+80h]
  unsigned int v867; // [rsp+18Ch] [rbp+84h]
  int v868; // [rsp+190h] [rbp+88h]
  unsigned int v869; // [rsp+194h] [rbp+8Ch] BYREF
  unsigned int v870; // [rsp+198h] [rbp+90h] BYREF
  LPVOID v871; // [rsp+1A0h] [rbp+98h]
  LPVOID v872; // [rsp+1A8h] [rbp+A0h]
  LPVOID v873[2]; // [rsp+1B0h] [rbp+A8h]
  int v874; // [rsp+1C0h] [rbp+B8h]
  int v875; // [rsp+1C4h] [rbp+BCh]
  int v876; // [rsp+1C8h] [rbp+C0h]
  int v877; // [rsp+1CCh] [rbp+C4h]
  int v878; // [rsp+1D0h] [rbp+C8h]
  unsigned int v879; // [rsp+1D4h] [rbp+CCh]
  int v880; // [rsp+1D8h] [rbp+D0h]
  int v881; // [rsp+1E0h] [rbp+D8h]
  int v882; // [rsp+1E8h] [rbp+E0h]
  LPVOID v883; // [rsp+1F0h] [rbp+E8h]
  int v884; // [rsp+1F8h] [rbp+F0h]
  unsigned int v885; // [rsp+1FCh] [rbp+F4h]
  LPVOID v886; // [rsp+200h] [rbp+F8h]
  int v887; // [rsp+208h] [rbp+100h]
  int *v888; // [rsp+210h] [rbp+108h] BYREF
  int v889; // [rsp+218h] [rbp+110h]
  int v890; // [rsp+21Ch] [rbp+114h]
  int v891; // [rsp+220h] [rbp+118h]
  int v892; // [rsp+224h] [rbp+11Ch]
  int v893; // [rsp+228h] [rbp+120h]
  unsigned int v894; // [rsp+22Ch] [rbp+124h]
  int v895; // [rsp+230h] [rbp+128h]
  unsigned __int64 v896; // [rsp+238h] [rbp+130h]
  void *v897; // [rsp+240h] [rbp+138h]
  unsigned __int64 v898; // [rsp+248h] [rbp+140h]
  int v899; // [rsp+250h] [rbp+148h]
  _OWORD *v900; // [rsp+258h] [rbp+150h]
  _QWORD *v901; // [rsp+260h] [rbp+158h]
  int v902; // [rsp+268h] [rbp+160h]
  unsigned __int64 v903; // [rsp+270h] [rbp+168h]
  void *v904; // [rsp+278h] [rbp+170h]
  void *v905; // [rsp+280h] [rbp+178h]
  HMODULE phModule; // [rsp+288h] [rbp+180h] BYREF
  unsigned int v907; // [rsp+290h] [rbp+188h]
  int v908; // [rsp+294h] [rbp+18Ch]
  int *v909; // [rsp+298h] [rbp+190h]
  _QWORD *v910; // [rsp+2A0h] [rbp+198h]
  _DWORD *v911; // [rsp+2A8h] [rbp+1A0h]
  void *v912; // [rsp+2B0h] [rbp+1A8h]
  unsigned int *v913; // [rsp+2B8h] [rbp+1B0h]
  _DWORD *v914; // [rsp+2C0h] [rbp+1B8h]
  __int64 v915; // [rsp+2C8h] [rbp+1C0h]
  _OWORD *v916; // [rsp+2D0h] [rbp+1C8h]
  _QWORD *v917; // [rsp+2D8h] [rbp+1D0h]
  unsigned __int64 v918; // [rsp+2E0h] [rbp+1D8h]
  unsigned __int64 v919; // [rsp+2E8h] [rbp+1E0h]
  unsigned __int64 v920; // [rsp+2F0h] [rbp+1E8h]
  void *v921; // [rsp+2F8h] [rbp+1F0h]
  void *v922; // [rsp+300h] [rbp+1F8h]
  HMODULE hModule; // [rsp+308h] [rbp+200h] BYREF
  int v924; // [rsp+310h] [rbp+208h]
  int v925; // [rsp+314h] [rbp+20Ch]
  _QWORD v926[2]; // [rsp+318h] [rbp+210h] BYREF
  int v927; // [rsp+328h] [rbp+220h]
  unsigned int v928; // [rsp+32Ch] [rbp+224h]
  int v929; // [rsp+330h] [rbp+228h]
  _QWORD v930[2]; // [rsp+338h] [rbp+230h] BYREF
  unsigned int v931; // [rsp+348h] [rbp+240h]
  unsigned int v932; // [rsp+34Ch] [rbp+244h]
  int v933; // [rsp+350h] [rbp+248h]
  _OWORD *v934; // [rsp+358h] [rbp+250h]
  __int64 v935; // [rsp+360h] [rbp+258h]
  SIZE_T v936; // [rsp+368h] [rbp+260h]
  __int64 *v937; // [rsp+370h] [rbp+268h]
  __int64 v938; // [rsp+378h] [rbp+270h]
  _OWORD *v939; // [rsp+380h] [rbp+278h]
  __int64 v940; // [rsp+388h] [rbp+280h]
  int *v941; // [rsp+390h] [rbp+288h]
  _QWORD *v942; // [rsp+398h] [rbp+290h]
  __int64 v943; // [rsp+3A0h] [rbp+298h]
  unsigned __int64 v944; // [rsp+3A8h] [rbp+2A0h]
  __int64 *v945; // [rsp+3B0h] [rbp+2A8h]
  __int64 v946; // [rsp+3B8h] [rbp+2B0h]
  void *j; // [rsp+3C0h] [rbp+2B8h] BYREF
  unsigned __int64 v948; // [rsp+3C8h] [rbp+2C0h]
  int v949; // [rsp+3D0h] [rbp+2C8h]

  v0 = 0;
  v888 = 0LL;
  v841 = 0;
  v866 = 0;
  v839 = 0LL;
  v844 = 0;
  v865 = 0;
  v897 = LocalAlloc(0x40u, 4uLL);
  v1 = v897;
  sub_1800B8118(&v839);
  if ( !v1 )
  {
    v839 = 0LL;
    v2 = -2147024882;
LABEL_3:
    v3 = v852;
    goto LABEL_4;
  }
  v839 = v1;
  v860 = 0LL;
  *(_OWORD *)v840 = 0LL;
  v900 = &unk_1806D5970;
  v4 = 0LL;
  lpMem = 0LL;
  v868 = 0;
  v838 = 0;
  ProcessHeap = GetProcessHeap();
  v823 = -1;
  v6 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v2 = -1073741801;
  if ( !v6 )
  {
    LODWORD(v812) = -1073741801;
    goto LABEL_137;
  }
  v7 = v900;
  v816 = v6;
  *v6 = *v900;
  v6[1] = v7[1];
  v6[2] = v7[2];
  v6[3] = v7[3];
  v6[4] = v7[4];
  v6[5] = v7[5];
  v6[6] = v7[6];
  v6[7] = v7[7];
  v6[8] = v7[8];
  v6[9] = v7[9];
  v901 = &unk_1806D58B0;
  v8 = GetProcessHeap();
  v9 = HeapAlloc(v8, 8u, 8uLL);
  v10 = v9;
  if ( !v9 )
    goto LABEL_11;
  v860 = v9;
  *v9 = *v901;
  v896 = __rdtsc();
  LODWORD(dwBytes) = 0;
  v11 = sub_18005A6D0(4u, 4, (unsigned int *)&Src);
  v12 = v833;
  v2 = v11;
  LODWORD(v812) = v11;
  if ( v11 >= 0 )
    v12 = (int)Src;
  v833 = v12;
  if ( v11 < 0 )
    goto LABEL_12;
  v13 = sub_18005A6D0(0, v12, (unsigned int *)&dwBytes);
  v2 = v13 | 0x10000000;
  LODWORD(v812) = v13 | 0x10000000;
  if ( v13 < 0 )
    goto LABEL_12;
  v15 = sub_18005A6D0(v14, 160, (unsigned int *)&Src);
  LODWORD(v812) = v15;
  v2 = v15;
  if ( v15 >= 0 )
    v16 = (int)Src;
  v833 = v16;
  if ( v15 < 0 )
    goto LABEL_12;
  v17 = sub_18005A6D0(dwBytes, v16, (unsigned int *)&dwBytes);
  v2 = v19 | v17;
  LODWORD(v812) = v19 | v17;
  if ( (v19 | v17) < 0 )
    goto LABEL_12;
  v20 = sub_18005A6D0(v18, 8, (unsigned int *)&Src);
  LODWORD(v812) = v20;
  v2 = v20;
  if ( v20 >= 0 )
    v21 = (int)Src;
  v833 = v21;
  if ( v20 < 0 )
    goto LABEL_12;
  v22 = sub_18005A6D0(dwBytes, v21, (unsigned int *)&dwBytes);
  v2 = v24 | v22;
  LODWORD(v812) = v24 | v22;
  if ( (v24 | v22) < 0 )
    goto LABEL_12;
  v25 = sub_18005A6D0(v23, 8, (unsigned int *)&Src);
  LODWORD(v812) = v25;
  v2 = v25;
  if ( v25 >= 0 )
    v26 = (int)Src;
  v833 = v26;
  if ( v25 < 0 )
    goto LABEL_12;
  v27 = sub_18005A6D0(dwBytes, v26, (unsigned int *)&dwBytes);
  v2 = v29 | v27;
  LODWORD(v812) = v29 | v27;
  if ( (v29 | v27) < 0 )
    goto LABEL_12;
  if ( (int)sub_18005A6F0(L"Personalization-Enabled", v28, &v826) < 0 )
    goto LABEL_30;
  v31 = sub_18005A6D0(v30, 2 * ((int)v826 + 1), (unsigned int *)&Src);
  LODWORD(v812) = v31;
  v2 = v31;
  if ( v31 >= 0 )
    v32 = (int)Src;
  v833 = v32;
  if ( v31 < 0 )
    goto LABEL_12;
  v33 = sub_18005A6D0(dwBytes, v32, (unsigned int *)&dwBytes);
  v2 = v33 | 0x10000000;
  LODWORD(v812) = v33 | 0x10000000;
  if ( v33 < 0 )
    goto LABEL_12;
  v35 = sub_18005A6D0(v34, v34, (unsigned int *)&Src);
  LODWORD(v812) = v35;
  v2 = v35;
  if ( v35 >= 0 )
    v36 = (int)Src;
  v833 = v36;
  if ( v35 < 0 )
    goto LABEL_12;
  v37 = sub_18005A6D0(dwBytes, v36, (unsigned int *)&dwBytes);
  v2 = v39 | v37;
  LODWORD(v812) = v39 | v37;
  if ( (v39 | v37) < 0 )
    goto LABEL_12;
  v40 = sub_18005A6D0(v38, v38, (unsigned int *)&Src);
  LODWORD(v812) = v40;
  v2 = v40;
  if ( v40 >= 0 )
    v41 = (int)Src;
  v833 = v41;
  if ( v40 < 0 )
    goto LABEL_12;
  v42 = sub_18005A6D0(dwBytes, v41, (unsigned int *)&dwBytes);
  v2 = v43 | v42;
  LODWORD(v812) = v43 | v42;
  if ( (v43 | v42) < 0 )
    goto LABEL_12;
  HIDWORD(Size) = dwBytes;
  v44 = dwBytes;
  v45 = GetProcessHeap();
  v46 = HeapAlloc(v45, 8u, v44);
  if ( !v46 )
  {
    v2 = -1073741801;
    goto LABEL_11;
  }
  lpMem = v46;
  LODWORD(Size) = 0;
  v880 = 0;
  v2 = sub_18005A6B0((unsigned __int64)v46, 4LL, (unsigned __int64 *)&v829);
  LODWORD(v812) = v2;
  if ( v2 < 0 )
    goto LABEL_12;
  if ( v47 + 2 > (unsigned int *)((char *)v47 + HIDWORD(Size)) )
  {
LABEL_47:
    v2 = -1073741789;
    goto LABEL_11;
  }
  v49 = v829;
  *v47 = v48;
  *v49 = v880;
  v50 = Size + 1;
  LODWORD(Size) = Size + 1;
  if ( lpMem )
  {
    v54 = (int *)lpMem;
    v817 = (SIZE_T)lpMem;
    if ( v50 )
    {
      while ( 1 )
      {
        v55 = sub_18005A6D0(4u, *v54, (unsigned int *)&Src);
        LODWORD(v812) = v55;
        v2 = v55;
        if ( v55 >= 0 )
          v57 = (unsigned int)Src;
        v846 = v57;
        if ( v55 < 0 )
          break;
        LODWORD(v812) = sub_18005A6B0(v56, v57, &v817);
        v2 = v812;
        if ( (v812 & 0x80000000) != 0LL )
          break;
        v54 = (int *)v817;
        if ( v58 + 1 >= (unsigned int)Size )
          goto LABEL_61;
      }
      v52 = 4;
    }
    else
    {
LABEL_61:
      LODWORD(v812) = sub_18005A6B0((unsigned __int64)v54, 4LL, (unsigned __int64 *)&v829);
      v2 = v812;
      if ( (v812 & 0x80000000) == 0LL )
      {
        if ( v59 + 41 > (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
          goto LABEL_47;
        v60 = v829;
        v61 = v52 + 124;
        *v59 = 160;
        *v60 = *v6;
        v60[1] = v6[1];
        v60[2] = v6[2];
        v60[3] = v6[3];
        v60[4] = v6[4];
        v60[5] = v6[5];
        v60[6] = v6[6];
        *(_OWORD *)((char *)v60 + v61 - 16) = v6[7];
        *(_OWORD *)((char *)v60 + v61) = *(_OWORD *)((char *)v6 + v61);
        *(_OWORD *)((char *)v60 + v61 + 16) = *(_OWORD *)((char *)v6 + v61 + 16);
        LODWORD(Size) = Size + 1;
      }
    }
  }
  else
  {
    v51 = sub_18005A6D0(v48, 160, (unsigned int *)&Src);
    v53 = v846;
    v2 = v51;
    LODWORD(v812) = v51;
    if ( v51 >= 0 )
      v53 = (int)Src;
    v846 = v53;
    if ( v51 >= 0 )
    {
      LODWORD(v812) = sub_18005A6D0(HIDWORD(Size), v53, (unsigned int *)&Size + 1);
      v2 = v812;
      if ( (v812 & 0x80000000) == 0LL )
      {
        LODWORD(Size) = Size + 1;
        goto LABEL_66;
      }
    }
  }
  if ( v2 < 0 )
    goto LABEL_12;
LABEL_66:
  if ( lpMem )
  {
    v65 = (int *)lpMem;
    v817 = (SIZE_T)lpMem;
    if ( (_DWORD)Size )
    {
      while ( 1 )
      {
        v66 = sub_18005A6D0(4u, *v65, (unsigned int *)&Src);
        LODWORD(v812) = v66;
        v2 = v66;
        if ( v66 >= 0 )
          v69 = (unsigned int)Src;
        v847 = v69;
        if ( v66 < 0 )
          break;
        LODWORD(v812) = sub_18005A6B0(v68, v69, &v817);
        v2 = v812;
        if ( (v812 & 0x80000000) != 0LL )
        {
          v63 = 4;
          goto LABEL_83;
        }
        v65 = (int *)v817;
        if ( v70 + 1 >= (unsigned int)Size )
          goto LABEL_78;
      }
      v63 = v67;
    }
    else
    {
LABEL_78:
      LODWORD(v812) = sub_18005A6B0((unsigned __int64)v65, 4LL, (unsigned __int64 *)&v829);
      v2 = v812;
      if ( (v812 & 0x80000000) == 0LL )
      {
        if ( v71 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
          goto LABEL_47;
        v72 = v829;
        *v71 = 8;
        *v72 = *v10;
        LODWORD(Size) = Size + 1;
      }
    }
  }
  else
  {
    v62 = sub_18005A6D0(v52, 8, (unsigned int *)&Src);
    v64 = v847;
    v2 = v62;
    LODWORD(v812) = v62;
    if ( v62 >= 0 )
      v64 = (int)Src;
    v847 = v64;
    if ( v62 >= 0 )
    {
      LODWORD(v812) = sub_18005A6D0(HIDWORD(Size), v64, (unsigned int *)&Size + 1);
      v2 = v812;
      if ( (v812 & 0x80000000) == 0LL )
      {
        LODWORD(Size) = Size + 1;
        goto LABEL_84;
      }
    }
  }
LABEL_83:
  if ( v2 < 0 )
    goto LABEL_12;
LABEL_84:
  v898 = v896;
  if ( lpMem )
  {
    v75 = (int *)lpMem;
    v817 = (SIZE_T)lpMem;
    if ( (_DWORD)Size )
    {
      while ( 1 )
      {
        v76 = sub_18005A6D0(4u, *v75, (unsigned int *)&Src);
        LODWORD(v812) = v76;
        v2 = v76;
        if ( v76 >= 0 )
          v78 = (unsigned int)Src;
        v848 = v78;
        if ( v76 < 0 )
          break;
        LODWORD(v812) = sub_18005A6B0(v77, v78, &v817);
        v2 = v812;
        if ( (v812 & 0x80000000) != 0LL )
          break;
        v75 = (int *)v817;
        if ( v79 + 1 >= (unsigned int)Size )
          goto LABEL_96;
      }
    }
    else
    {
LABEL_96:
      LODWORD(v812) = sub_18005A6B0((unsigned __int64)v75, 4LL, (unsigned __int64 *)&v829);
      v2 = v812;
      if ( (v812 & 0x80000000) == 0LL )
      {
        if ( v80 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
          goto LABEL_47;
        v81 = v829;
        *v80 = 8;
        *v81 = v898;
        LODWORD(Size) = Size + 1;
      }
    }
  }
  else
  {
    v73 = sub_18005A6D0(v63, 8, (unsigned int *)&Src);
    v74 = v848;
    v2 = v73;
    LODWORD(v812) = v73;
    if ( v73 >= 0 )
      v74 = (unsigned int)Src;
    v848 = v74;
    if ( v73 >= 0 )
    {
      LODWORD(v812) = sub_18005A6D0(HIDWORD(Size), v74, (unsigned int *)&Size + 1);
      v2 = v812;
      if ( (v812 & 0x80000000) == 0LL )
      {
        LODWORD(Size) = Size + 1;
        goto LABEL_100;
      }
    }
  }
  if ( v2 < 0 )
    goto LABEL_12;
LABEL_100:
  if ( (int)sub_18005A6F0(L"Personalization-Enabled", v74, &v817) < 0 )
  {
LABEL_30:
    v2 = -1073741762;
LABEL_11:
    LODWORD(v812) = v2;
LABEL_12:
    v4 = v6;
    goto LABEL_137;
  }
  LODWORD(v812) = sub_18005A6B0(v817, 1LL, &v817);
  v2 = v812;
  if ( (v812 & 0x80000000) == 0LL )
  {
    if ( 2 * (_DWORD)v817 )
    {
      if ( lpMem )
      {
        v84 = 0;
        v85 = (int *)lpMem;
        v817 = (SIZE_T)lpMem;
        if ( (_DWORD)Size )
        {
          while ( 1 )
          {
            v86 = sub_18005A6D0(4u, *v85, (unsigned int *)&Src);
            LODWORD(v812) = v86;
            v2 = v86;
            if ( v86 >= 0 )
              v88 = (unsigned int)Src;
            v849 = v88;
            if ( v86 < 0 )
              break;
            LODWORD(v812) = sub_18005A6B0(v87, v88, &v817);
            v2 = v812;
            if ( (v812 & 0x80000000) != 0LL )
              break;
            v85 = (int *)v817;
            if ( ++v84 >= (unsigned int)Size )
              goto LABEL_115;
          }
        }
        else
        {
LABEL_115:
          LODWORD(v812) = sub_18005A6B0((unsigned __int64)v85, 4LL, (unsigned __int64 *)&v829);
          v2 = v812;
          if ( (v812 & 0x80000000) == 0LL )
          {
            if ( (char *)v89 + v90 + 4 <= (char *)lpMem + HIDWORD(Size) )
            {
              v91 = v829;
              *v89 = v90;
              memcpy(v91, L"Personalization-Enabled", (unsigned int)v90);
              LODWORD(Size) = Size + 1;
            }
            else
            {
              v2 = -1073741789;
              LODWORD(v812) = -1073741789;
            }
          }
        }
      }
      else
      {
        v82 = sub_18005A6D0(4u, 2 * (int)v817, (unsigned int *)&Src);
        v83 = v849;
        v2 = v82;
        LODWORD(v812) = v82;
        if ( v82 >= 0 )
          v83 = (int)Src;
        v849 = v83;
        if ( v82 >= 0 )
        {
          LODWORD(v812) = sub_18005A6D0(HIDWORD(Size), v83, (unsigned int *)&Size + 1);
          v2 = v812;
          if ( (v812 & 0x80000000) == 0LL )
          {
            LODWORD(Size) = Size + 1;
            v2 = 0;
            LODWORD(v812) = 0;
          }
        }
      }
    }
    else
    {
      v2 = -1073741811;
      LODWORD(v812) = -1073741811;
    }
  }
  if ( v2 < 0 )
    goto LABEL_136;
  v881 = v844;
  if ( lpMem )
  {
    v95 = (int *)lpMem;
    v817 = (SIZE_T)lpMem;
    if ( (_DWORD)Size )
    {
      while ( 1 )
      {
        v96 = sub_18005A6D0(4u, *v95, (unsigned int *)&Src);
        LODWORD(v812) = v96;
        v2 = v96;
        if ( v96 >= 0 )
          v98 = (unsigned int)Src;
        v851 = v98;
        if ( v96 < 0 )
          break;
        LODWORD(v812) = sub_18005A6B0(v97, v98, &v817);
        v2 = v812;
        if ( (v812 & 0x80000000) != 0LL )
          break;
        v95 = (int *)v817;
        if ( v99 + 1 >= (unsigned int)Size )
          goto LABEL_133;
      }
      v93 = 4;
    }
    else
    {
LABEL_133:
      LODWORD(v812) = sub_18005A6B0((unsigned __int64)v95, 4LL, (unsigned __int64 *)&v829);
      v2 = v812;
      if ( (v812 & 0x80000000) == 0LL )
      {
        if ( v100 + 2 > (unsigned int *)((char *)lpMem + HIDWORD(Size)) )
        {
LABEL_135:
          v2 = -1073741789;
          LODWORD(v812) = -1073741789;
LABEL_136:
          v4 = v816;
          goto LABEL_137;
        }
        v135 = v829;
        *v100 = v93;
        *v135 = v881;
        LODWORD(Size) = Size + 1;
      }
    }
  }
  else
  {
    v92 = sub_18005A6D0(4u, 4, (unsigned int *)&Src);
    v94 = v851;
    v2 = v92;
    LODWORD(v812) = v92;
    if ( v92 >= 0 )
      v94 = (int)Src;
    v851 = v94;
    if ( v92 >= 0 )
    {
      LODWORD(v812) = sub_18005A6D0(HIDWORD(Size), v94, (unsigned int *)&Size + 1);
      v2 = v812;
      if ( (v812 & 0x80000000) == 0LL )
      {
        LODWORD(Size) = Size + 1;
        goto LABEL_167;
      }
    }
  }
  if ( v2 < 0 )
    goto LABEL_136;
LABEL_167:
  v845 = v93;
  if ( lpMem )
  {
    v139 = (int *)lpMem;
    v817 = (SIZE_T)lpMem;
    if ( (_DWORD)Size )
    {
      while ( 1 )
      {
        v140 = sub_18005A6D0(4u, *v139, (unsigned int *)&Src);
        LODWORD(v812) = v140;
        v2 = v140;
        if ( v140 >= 0 )
          v143 = (unsigned int)Src;
        v854 = v143;
        if ( v140 < 0 )
          break;
        LODWORD(v812) = sub_18005A6B0(v142, v143, &v817);
        v2 = v812;
        if ( (v812 & 0x80000000) != 0LL )
        {
          v137 = 4;
          goto LABEL_184;
        }
        v139 = (int *)v817;
        if ( v144 + 1 >= (unsigned int)Size )
          goto LABEL_179;
      }
      v137 = v141;
      goto LABEL_184;
    }
LABEL_179:
    LODWORD(v812) = sub_18005A6B0((unsigned __int64)v139, 4LL, (unsigned __int64 *)&v829);
    v2 = v812;
    if ( (v812 & 0x80000000) != 0LL )
      goto LABEL_184;
    if ( v145 + 2 <= (unsigned int *)((char *)lpMem + HIDWORD(Size)) )
    {
      v146 = v829;
      *v145 = v137;
      *v146 = v845;
      LODWORD(Size) = Size + 1;
      goto LABEL_184;
    }
    goto LABEL_135;
  }
  v136 = sub_18005A6D0(v93, v93, (unsigned int *)&Src);
  v138 = v854;
  v2 = v136;
  LODWORD(v812) = v136;
  if ( v136 >= 0 )
    v138 = (int)Src;
  v854 = v138;
  if ( v136 >= 0 )
  {
    LODWORD(v812) = sub_18005A6D0(HIDWORD(Size), v138, (unsigned int *)&Size + 1);
    v2 = v812;
    if ( (v812 & 0x80000000) == 0LL )
    {
      LODWORD(Size) = Size + 1;
      goto LABEL_185;
    }
  }
LABEL_184:
  if ( v2 < 0 )
    goto LABEL_597;
LABEL_185:
  v147 = sub_18005A6D0(v137, v137, (unsigned int *)&Src);
  v149 = v835;
  v2 = v147;
  LODWORD(v812) = v147;
  if ( v147 >= 0 )
    v149 = (int)Src;
  v835 = v149;
  if ( v147 < 0 )
    goto LABEL_210;
  LODWORD(dwBytes) = v149;
  v150 = sub_18005A6D0(v148, 8, (unsigned int *)&Src);
  LODWORD(v812) = v150;
  v152 = v151;
  v2 = v150;
  if ( v150 >= 0 )
    v152 = (int)Src;
  v835 = v152;
  if ( v150 < 0 )
    goto LABEL_210;
  LODWORD(v812) = sub_18005A6D0(v151, v152, (unsigned int *)&dwBytes);
  v2 = v812;
  if ( (v812 & 0x80000000) != 0LL )
    goto LABEL_210;
  v154 = sub_18005A6D0(v153, v153, (unsigned int *)&Src);
  LODWORD(v812) = v154;
  v2 = v154;
  if ( v154 >= 0 )
    v155 = (int)Src;
  v835 = v155;
  if ( v154 < 0 )
    goto LABEL_210;
  LODWORD(v812) = sub_18005A6D0(dwBytes, v155, (unsigned int *)&dwBytes);
  v2 = v812;
  if ( (v812 & 0x80000000) != 0LL )
    goto LABEL_210;
  v157 = sub_18005A6D0(v156, v156, (unsigned int *)&Src);
  LODWORD(v812) = v157;
  v2 = v157;
  if ( v157 >= 0 )
    v158 = (int)Src;
  v835 = v158;
  if ( v157 < 0 )
    goto LABEL_210;
  LODWORD(v812) = sub_18005A6D0(dwBytes, v158, (unsigned int *)&dwBytes);
  v2 = v812;
  if ( (v812 & 0x80000000) != 0LL )
    goto LABEL_210;
  v160 = sub_18005A6D0(v159, v159, (unsigned int *)&Src);
  LODWORD(v812) = v160;
  v2 = v160;
  if ( v160 >= 0 )
    v161 = (int)Src;
  v835 = v161;
  if ( v160 < 0 )
    goto LABEL_210;
  LODWORD(v812) = sub_18005A6D0(dwBytes, v161, (unsigned int *)&dwBytes);
  v2 = v812;
  if ( (v812 & 0x80000000) != 0LL )
    goto LABEL_210;
  v163 = sub_18005A6D0(v162, v162, (unsigned int *)&Src);
  LODWORD(v812) = v163;
  v2 = v163;
  if ( v163 >= 0 )
    v164 = (int)Src;
  v835 = v164;
  if ( v163 < 0 )
  {
LABEL_210:
    v165 = v845;
  }
  else
  {
    v2 = sub_18005A6D0(dwBytes, v164, (unsigned int *)&dwBytes);
    LODWORD(v812) = v2;
    v165 = v845;
    if ( v2 >= 0 )
      v165 = dwBytes;
  }
  v821 = v165;
  if ( v2 < 0 )
    goto LABEL_136;
  v820 = 0LL;
  v166 = 0;
  v871 = 0LL;
  v850 = 0LL;
  v167 = 0LL;
  v822 = 0;
  v817 = 0LL;
  v830 = 0;
  v832 = 0LL;
  v827 = 0LL;
  v857 = 0;
  v903 = __rdtsc();
  v836 = 8;
  v169 = sub_18005A6D0(8u, SHIDWORD(Size), &v836);
  if ( v169 >= 0 )
  {
    v170 = (v836 + 7) & 0xFFFFFFF8;
    if ( v170 >= v836 )
    {
      v836 = (v836 + 7) & 0xFFFFFFF8;
      v171 = v170;
      v172 = GetProcessHeap();
      v173 = HeapAlloc(v172, 8u, v171);
      if ( v173 )
      {
        j = v173;
        *v173 = Size;
        v169 = sub_18005A6B0((unsigned __int64)v173, 4LL, (unsigned __int64 *)&j);
        if ( v169 < 0
          || (v175 = j,
              *(_DWORD *)j = HIDWORD(Size),
              v169 = sub_18005A6B0((unsigned __int64)v175, v174, (unsigned __int64 *)&j),
              v169 < 0) )
        {
          v168 = 0LL;
        }
        else
        {
          *(_QWORD *)((char *)v173 + v836 - 8) = v903;
          memcpy(j, lpMem, HIDWORD(Size));
          v166 = v836;
          v168 = v173;
          v820 = v173;
          v173 = 0LL;
        }
        if ( v173 )
        {
          v176 = GetProcessHeap();
          HeapFree(v176, 0, v173);
          v168 = v820;
        }
      }
      else
      {
        v169 = -1073741801;
        v168 = 0LL;
      }
    }
    else
    {
      v169 = -1073741675;
    }
  }
  v2 = v169 | 0x10000000;
  LODWORD(v812) = v2;
  if ( v2 >= 0 )
  {
    v883 = 0LL;
    if ( v168 )
    {
      v178 = v166;
      v812 = v166;
      if ( v166 && (v179 = sub_1800B005C(v166 + 8LL), j = v179, (v180 = v179) != 0LL) )
      {
        v181 = (unsigned __int8 *)v820;
        v182 = 0;
        v814 = 0;
        v183 = 0LL;
        if ( v178 )
        {
          do
            v182 ^= *((_BYTE *)v820 + v183++);
          while ( v183 < v178 );
          v814 = v182;
        }
        v184 = v179;
        v948 = 0xC81ECB17B1B54A58uLL;
        v815 = 0;
        v185 = -1;
        LODWORD(dwBytes) = 0;
        v186 = 0;
        v187 = v178 & 7;
        if ( (v178 & 7) != 0 )
        {
          v815 = 0;
          LODWORD(dwBytes) = 0;
          v188 = 0;
          v189 = 0;
          v190 = 56;
          do
          {
            v191 = *v181++;
            if ( v189 >= 4 )
            {
              v192 = dwBytes;
              v188 |= v191 << v190;
            }
            else
            {
              v192 = (v191 << (v190 - 32)) | dwBytes;
              LODWORD(dwBytes) = v192;
            }
            ++v189;
            v190 -= 8;
          }
          while ( v189 < (int)v187 );
          v815 = v188;
          v186 = v192 ^ 0xB17A307A;
          v193 = v188 ^ 0x42F6B18D;
          v194 = v192 ^ 0xB17A307A;
          v195 = v188 ^ 0x42F6B18D;
          v196 = 0;
          if ( (v178 & 7) != 0 )
          {
            do
            {
              v826 = v184 + 1;
              if ( v196 >= 4 )
              {
                v195 = __ROL4__(v195, 8);
                v197 = v195;
              }
              else
              {
                v194 = __ROL4__(v194, 8);
                v197 = v194;
              }
              *v184 = v197;
              ++v196;
              v184 = v826;
            }
            while ( v196 < (int)v187 );
          }
          if ( v187 <= 4 )
          {
            v185 = 0;
            if ( v187 < 4 )
              v186 = v186 >> (8 * (4 - v187)) << (8 * (4 - v187));
          }
          else
          {
            v185 = v193 >> (8 * (8 - v187)) << (8 * (8 - v187));
          }
          v180 = (char *)j;
        }
        v826 = (LPVOID)(v178 >> 3);
        if ( v178 >> 3 )
        {
          v198 = v184 + 7;
          v199 = (char *)v826;
          v200 = v181 + 2;
          v201 = v815;
          v202 = dwBytes;
          v203 = WORD2(v948);
          LODWORD(Src) = WORD1(v948);
          do
          {
            v204 = *(v200 - 1) | (*(v200 - 2) << 8);
            v205 = v200[2] << 8;
            v206 = *v200;
            v200 += 8;
            v207 = *(v200 - 7) | ((v206 | (v204 << 8)) << 8);
            v208 = *(v200 - 3) | ((*(v200 - 4) | ((*(v200 - 5) | v205) << 8)) << 8);
            v209 = v208 ^ v185;
            v210 = HIDWORD(v948) ^ v207 ^ (v209 - 19032) ^ v186;
            v211 = (__ROR4__(v210, 7) + WORD1(v948) * __ROR4__(HIDWORD(v948) ^ v210, 15)) ^ v209;
            v212 = (v203 * __ROR4__(v211 - 1313519016, 9) - __ROR4__(v211, 10)) ^ v210;
            v213 = (__ROL4__(v212, 5) + HIWORD(v948) * __ROL4__(v212 ^ v203, 4)) ^ v211;
            v214 = (HIDWORD(v948) - (v213 ^ 0xB1B54A58)) ^ v212;
            v215 = (WORD1(v948) * (v214 - 19032) - (v214 >> 6)) ^ v213;
            v216 = (19032 * (v203 ^ __ROR4__(v215, 15))) ^ v214;
            v217 = (v203 * (HIWORD(v948) + __ROR4__(~v216, 3))) ^ v215;
            v218 = (v217 - 19032 - HIDWORD(v948)) ^ v216;
            v219 = ((_DWORD)Src * (v218 ^ HIWORD(v948))) ^ __ROR4__(v218, 10) ^ v217;
            v220 = __ROR4__(v219, 3) ^ (v203 * __ROL4__(v219 ^ 0x4A58, 6)) ^ v218;
            v221 = (19032 * (__ROR4__(v220, 15) - HIWORD(v948))) ^ v219;
            v222 = (v221 >> 15) ^ (19032 * __ROL4__(v221 - v203, 3)) ^ (v221 >> 1) ^ (19032 * (v221 ^ HIWORD(v948))) ^ v220;
            v223 = (WORD1(v948) * (v222 - v203) - (v222 >> 13)) ^ v221;
            v224 = __ROR4__(v223, 11) ^ (v203 * __ROR4__(-1313519016 - v223, 9)) ^ v222;
            v225 = (v224 + 1313519016 - HIWORD(v948)) ^ v223;
            v226 = (19032 * (v225 ^ WORD1(v948)) - __ROR4__(v225, 7)) ^ v224;
            v227 = (WORD1(v948) * __ROL4__(v226 ^ HIWORD(v948), 4) - __ROR4__(v226, 16)) ^ v225;
            v228 = (__ROR4__(v227, 4) + v203 * __ROR4__(-1313519016 - v227, 10)) ^ v226;
            v229 = __ROR4__(v228, 9) ^ (HIWORD(v948) * __ROR4__(v228 + 1313519016, 4)) ^ v227;
            v230 = (19032 * __ROL4__(HIDWORD(v948) ^ v229, 8) - __ROL4__(v229, 2)) ^ v228;
            v231 = (WORD1(v948) * __ROR4__(HIDWORD(v948) - v230, 11) - __ROR4__(v230, 12)) ^ v229;
            v232 = (v231 >> 8) ^ (v203 * (WORD1(v948) ^ v231)) ^ v230;
            v233 = v232 ^ v231 ^ 0xB1B54A58;
            v234 = v202 ^ v232;
            v235 = HIDWORD(v948) ^ v233;
            v202 = v207;
            *(v198 - 4) = v234;
            v236 = v201 ^ v235;
            *v198 = v236;
            v201 = v208;
            v237 = __ROR4__(v234, 8);
            *(v198 - 5) = v237;
            v198 += 8;
            v238 = __ROR4__(v236, 8);
            *(v198 - 9) = v238;
            v239 = __ROR4__(v237, 8);
            *(v198 - 14) = v239;
            v240 = __ROR4__(v238, 8);
            *(v198 - 10) = v240;
            v241 = __ROR4__(v239, 8);
            v242 = __ROR4__(v240, 8);
            *(v198 - 15) = v241;
            *(v198 - 11) = v242;
            v185 = __ROR4__(v242, 8);
            v186 = __ROR4__(v241, 8);
            --v199;
          }
          while ( v199 );
          v182 = v814;
          v0 = 0;
          v178 = v812;
          v167 = 0LL;
          v180 = (char *)j;
        }
        v243 = v178 + 8;
        *(_QWORD *)&v180[v178] = v182;
        v883 = v180;
        v944 = v178 + 8;
        v946 = 8LL;
        v945 = &qword_1806D5960;
        v935 = 160LL;
        v934 = xmmword_1806D58C0;
        v244 = GetProcessHeap();
        v245 = HeapAlloc(v244, 8u, 0x30uLL);
        v246 = v245;
        if ( v245 )
        {
          *v245 = v243;
          v247 = GetProcessHeap();
          v248 = HeapAlloc(v247, 8u, v243);
          if ( !v248 )
            goto LABEL_254;
          *((_QWORD *)v246 + 1) = v248;
          memcpy(v248, v180, v243);
          v246[4] = 160;
          v249 = GetProcessHeap();
          v250 = HeapAlloc(v249, 8u, 0xA0uLL);
          if ( !v250 )
            goto LABEL_254;
          *((_QWORD *)v246 + 3) = v250;
          *v250 = xmmword_1806D58C0[0];
          v250[1] = xmmword_1806D58C0[1];
          v250[2] = xmmword_1806D58C0[2];
          v250[3] = xmmword_1806D58C0[3];
          v250[4] = xmmword_1806D58C0[4];
          v250[5] = xmmword_1806D58C0[5];
          v250[6] = xmmword_1806D58C0[6];
          v250[7] = xmmword_1806D58C0[7];
          v250[8] = xmmword_1806D58C0[8];
          v250[9] = xmmword_1806D58C0[9];
          v246[8] = 8;
          v251 = GetProcessHeap();
          v252 = HeapAlloc(v251, 8u, 8uLL);
          if ( v252 )
          {
            *((_QWORD *)v246 + 5) = v252;
            v167 = (LPVOID *)v246;
            *v252 = qword_1806D5960;
            v177 = 0;
            v246 = 0LL;
          }
          else
          {
LABEL_254:
            v177 = -1073741801;
          }
          if ( v246 )
          {
            v253 = (void *)*((_QWORD *)v246 + 1);
            if ( v253 )
            {
              v254 = GetProcessHeap();
              HeapFree(v254, 0, v253);
              *((_QWORD *)v246 + 1) = 0LL;
            }
            v255 = (void *)*((_QWORD *)v246 + 3);
            if ( v255 )
            {
              v256 = GetProcessHeap();
              HeapFree(v256, 0, v255);
              *((_QWORD *)v246 + 3) = 0LL;
            }
            v257 = (void *)*((_QWORD *)v246 + 5);
            if ( v257 )
            {
              v258 = GetProcessHeap();
              HeapFree(v258, 0, v257);
              *((_QWORD *)v246 + 5) = 0LL;
            }
            v259 = GetProcessHeap();
            HeapFree(v259, 0, v246);
          }
        }
        else
        {
          v177 = -1073741801;
        }
        if ( v177 >= 0 )
        {
          v871 = v167;
          v167 = 0LL;
        }
      }
      else
      {
        v177 = -1073741823;
      }
      v260 = v883;
      if ( v883 )
      {
        v261 = GetProcessHeap();
        HeapFree(v261, 0, v260);
        v883 = 0LL;
      }
      if ( v167 )
      {
        v262 = v167[1];
        if ( v262 )
        {
          v263 = GetProcessHeap();
          HeapFree(v263, 0, v262);
          v167[1] = 0LL;
        }
        v264 = v167[3];
        if ( v264 )
        {
          v265 = GetProcessHeap();
          HeapFree(v265, 0, v264);
          v167[3] = 0LL;
        }
        v266 = v167[5];
        if ( v266 )
        {
          v267 = GetProcessHeap();
          HeapFree(v267, 0, v266);
          v167[5] = 0LL;
        }
        v268 = GetProcessHeap();
        HeapFree(v268, 0, v167);
      }
    }
    else
    {
      v177 = -1073741811;
    }
    v2 = v177 | 0x10000000;
    LODWORD(v812) = v2;
    if ( v2 < 0 )
      goto LABEL_363;
    v269 = (const void **)v871;
    LODWORD(dwBytes) = 4;
    v270 = sub_18005A6D0(4u, *(_DWORD *)v871, (unsigned int *)&dwBytes);
    if ( v270 < 0
      || (v270 = sub_18005A6D0(dwBytes, 4, (unsigned int *)&dwBytes), v270 < 0)
      || (v270 = sub_18005A6D0(dwBytes, *((_DWORD *)v269 + 4), (unsigned int *)&dwBytes), v270 < 0)
      || (v270 = sub_18005A6D0(dwBytes, 4, (unsigned int *)&dwBytes), v270 < 0) )
    {
      v271 = v855;
    }
    else
    {
      v270 = sub_18005A6D0(dwBytes, *((_DWORD *)v269 + 8), (unsigned int *)&dwBytes);
      v271 = v855;
      if ( v270 >= 0 )
        v271 = dwBytes;
      v855 = v271;
    }
    if ( v270 >= 0 )
    {
      v272 = v271;
      v273 = GetProcessHeap();
      v274 = HeapAlloc(v273, 8u, v272);
      if ( v274 )
      {
        *v274 = *(_DWORD *)v269;
        j = v274;
        v270 = sub_18005A6B0((unsigned __int64)v274, 4LL, (unsigned __int64 *)&j);
        if ( v270 >= 0 )
        {
          memcpy(j, v269[1], *(unsigned int *)v269);
          v270 = sub_18005A6B0((unsigned __int64)j, *(unsigned int *)v269, (unsigned __int64 *)&j);
          if ( v270 >= 0 )
          {
            v275 = j;
            *(_DWORD *)j = *((_DWORD *)v269 + 4);
            v270 = sub_18005A6B0((unsigned __int64)v275, 4LL, (unsigned __int64 *)&j);
            if ( v270 >= 0 )
            {
              memcpy(j, v269[3], *((unsigned int *)v269 + 4));
              v270 = sub_18005A6B0((unsigned __int64)j, *((unsigned int *)v269 + 4), (unsigned __int64 *)&j);
              if ( v270 >= 0 )
              {
                v276 = j;
                *(_DWORD *)j = *((_DWORD *)v269 + 8);
                v270 = sub_18005A6B0((unsigned __int64)v276, 4LL, (unsigned __int64 *)&j);
                if ( v270 >= 0 )
                {
                  memcpy(j, v269[5], *((unsigned int *)v269 + 8));
                  v270 = sub_18005A6B0((unsigned __int64)j, *((unsigned int *)v269 + 8), (unsigned __int64 *)&j);
                  if ( v270 >= 0 )
                  {
                    v850 = v274;
                    v274 = 0LL;
                    v822 = v855;
                  }
                }
              }
            }
          }
        }
        if ( v274 )
        {
          v277 = GetProcessHeap();
          HeapFree(v277, 0, v274);
        }
      }
      else
      {
        v270 = -1073741801;
      }
    }
    v2 = v270 | 0x10000000;
    LODWORD(v812) = v2;
    if ( v2 < 0 )
      goto LABEL_363;
    v904 = 0LL;
    v882 = 0;
    v278 = 0;
    v905 = 0LL;
    v884 = 0;
    v856 = 8;
    v279 = sub_18005A6D0(8u, v821, &v856);
    v2 = v279 | 0x10000000;
    LODWORD(v812) = v279 | 0x10000000;
    if ( v279 >= 0 )
    {
      v281 = (v856 + 7) & 0xFFFFFFF8;
      if ( v281 >= v856 )
      {
        v869 = (v856 + 7) & 0xFFFFFFF8;
        v282 = sub_18005A6D0(v281, v280, &v869);
        v283 = v867;
        v2 = v282;
        LODWORD(v812) = v282;
        if ( v282 >= 0 )
          v283 = v869;
        v867 = v283;
      }
      else
      {
        v2 = -1073741675;
        LODWORD(v812) = -1073741675;
      }
      if ( v2 < 0 )
        goto LABEL_363;
      if ( !lpMem || (unsigned int)Size <= 1 )
        goto LABEL_309;
      v284 = (unsigned int *)lpMem;
      j = lpMem;
      while ( 1 )
      {
        v285 = *v284;
        LODWORD(v812) = sub_18005A6B0((unsigned __int64)v284, 4LL, (unsigned __int64 *)&j);
        v2 = v812;
        if ( (v812 & 0x80000000) != 0LL )
          break;
        LODWORD(v812) = sub_18005A6B0((unsigned __int64)j, v285, (unsigned __int64 *)&j);
        v2 = v812;
        if ( (v812 & 0x80000000) != 0LL )
          break;
        v284 = (unsigned int *)j;
        if ( v286 != -1 )
        {
          LODWORD(v812) = sub_18005A6B0((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
          v2 = v812;
          if ( (v812 & 0x80000000) == 0LL )
          {
            v288 = j;
            v882 = v287;
            if ( !v287 )
              v288 = 0LL;
            v904 = v288;
          }
          break;
        }
      }
      if ( v2 < 0 )
        goto LABEL_363;
      if ( (unsigned int)Size > 2 )
      {
        v289 = (unsigned int *)lpMem;
        j = lpMem;
        while ( 1 )
        {
          v290 = *v289;
          LODWORD(v812) = sub_18005A6B0((unsigned __int64)v289, 4LL, (unsigned __int64 *)&j);
          v2 = v812;
          if ( (v812 & 0x80000000) != 0LL )
            break;
          LODWORD(v812) = sub_18005A6B0((unsigned __int64)j, v290, (unsigned __int64 *)&j);
          v2 = v812;
          if ( (v812 & 0x80000000) != 0LL )
            break;
          v289 = (unsigned int *)j;
          if ( (unsigned int)(v292 + 1) >= 2 )
          {
            LODWORD(v812) = sub_18005A6B0((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
            v2 = v812;
            if ( (v812 & 0x80000000) == 0LL )
            {
              v294 = j;
              v278 = v293;
              v884 = v293;
              if ( !v293 )
                v294 = 0LL;
              v905 = v294;
            }
            break;
          }
        }
        if ( v2 < 0 )
          goto LABEL_363;
        LODWORD(dwBytes) = 4;
        LODWORD(v812) = sub_18005A6D0(4u, v291, (unsigned int *)&dwBytes);
        v2 = v812;
        if ( (v812 & 0x80000000) != 0LL
          || (LODWORD(v812) = sub_18005A6D0(dwBytes, 4, (unsigned int *)&dwBytes), v2 = v812, (v812 & 0x80000000) != 0LL)
          || (LODWORD(v812) = sub_18005A6D0(dwBytes, v295, (unsigned int *)&dwBytes),
              v2 = v812,
              (v812 & 0x80000000) != 0LL)
          || (LODWORD(v812) = sub_18005A6D0(dwBytes, 4, (unsigned int *)&dwBytes), v2 = v812, (v812 & 0x80000000) != 0LL) )
        {
          v296 = v864;
        }
        else
        {
          v2 = sub_18005A6D0(dwBytes, v278, (unsigned int *)&dwBytes);
          LODWORD(v812) = v2;
          v296 = v864;
          if ( v2 >= 0 )
            v296 = dwBytes;
          v864 = v296;
        }
        if ( v2 < 0 )
          goto LABEL_363;
        if ( v296 > 0x400000 )
        {
          v2 = -2147418113;
LABEL_341:
          LODWORD(v812) = v2;
LABEL_363:
          v167 = 0LL;
          goto LABEL_497;
        }
        v830 = v296;
      }
      else
      {
LABEL_309:
        v2 = -1073741811;
        LODWORD(v812) = -1073741811;
      }
    }
    if ( v2 < 0 )
      goto LABEL_363;
    v297 = v830;
    v298 = GetProcessHeap();
    v299 = (unsigned int *)HeapAlloc(v298, 8u, v297);
    if ( v299 )
    {
      v300 = v299;
      v817 = (SIZE_T)v299;
      v2 = 0x10000000;
    }
    else
    {
      v2 = -805306345;
      v300 = 0LL;
    }
    LODWORD(v812) = v2;
    if ( v2 < 0 )
      goto LABEL_363;
    if ( !v850 || !v300 )
    {
      v2 = -2147024809;
      goto LABEL_341;
    }
    v930[0] = v850;
    v931 = v822;
    v932 = v830;
    v930[1] = v300;
    v933 = 0;
    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
      && (NtQuerySystemInformation = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
    {
      v304 = ((__int64 (__fastcall *)(__int64, _QWORD *))NtQuerySystemInformation)(134LL, v930);
      v302 = v830;
      v2 = v304 | 0x10000000;
      if ( v304 >= 0 )
        v302 = v932;
      v830 = v302;
    }
    else
    {
      LastError = GetLastError();
      LODWORD(v812) = LastError;
      v2 = LastError;
      if ( LastError > 0 )
      {
        v2 = (unsigned __int16)LastError | 0x80070000;
        LODWORD(v812) = v2;
      }
      v302 = v830;
      if ( v2 < 0 )
      {
LABEL_361:
        if ( v2 == -805306333 )
        {
          v2 = -2147024774;
          LODWORD(v812) = -2147024774;
          goto LABEL_363;
        }
        if ( v2 < 0 )
          goto LABEL_363;
        v826 = 0LL;
        if ( v302 < 4 )
          goto LABEL_366;
        v306 = *v300;
        v307 = v300 + 1;
        if ( v300 + 1 >= v300 )
        {
          if ( v302 - 4 < (unsigned int)v306 )
            goto LABEL_366;
          v308 = (unsigned int *)((char *)v307 + v306);
          v948 = (unsigned __int64)v307 + v306;
          if ( (unsigned int *)((char *)v307 + v306) >= v307 && (unsigned int)v306 < 0xFFFFFFFC )
          {
            if ( v302 - ((_DWORD)v306 + 4) < 4 )
              goto LABEL_366;
            v309 = *v308;
            v310 = v308 + 1;
            if ( v308 + 1 >= v308 )
            {
              v311 = v306 + 8;
              if ( (int)v306 + 8 >= (unsigned int)(v306 + 4) )
              {
                if ( v302 - v311 < (unsigned int)v309 )
                  goto LABEL_366;
                v312 = (unsigned int *)((char *)v310 + v309);
                if ( (unsigned int *)((char *)v310 + v309) >= v310 )
                {
                  v313 = v311 + v309;
                  if ( v311 + (unsigned int)v309 >= v311 )
                  {
                    if ( v302 - v313 < 4 )
                      goto LABEL_366;
                    v314 = *v312;
                    Src = v312 + 1;
                    if ( v312 + 1 >= v312 )
                    {
                      v315 = v313 + 4;
                      if ( v313 + 4 >= v313 )
                      {
                        if ( v302 - v315 < (unsigned int)v314 )
                          goto LABEL_366;
                        if ( v315 + (unsigned int)v314 >= v315 )
                        {
                          if ( v302 == v315 + (_DWORD)v314 && (unsigned int)(v314 + v309 + v306) + 12LL == v302 )
                          {
                            v316 = GetProcessHeap();
                            v317 = HeapAlloc(v316, 8u, 0x30uLL);
                            if ( !v317 )
                            {
                              v305 = -1073741801;
LABEL_408:
                              v167 = (LPVOID *)v826;
                              v333 = 0LL;
                              if ( v305 < 0 )
                              {
                                v333 = v826;
                                v167 = 0LL;
                              }
                              v832 = v167;
                              if ( v333 )
                              {
                                v334 = (void *)v333[1];
                                if ( v334 )
                                {
                                  v335 = GetProcessHeap();
                                  HeapFree(v335, 0, v334);
                                  v333[1] = 0LL;
                                }
                                v336 = (void *)v333[3];
                                if ( v336 )
                                {
                                  v337 = GetProcessHeap();
                                  HeapFree(v337, 0, v336);
                                  v333[3] = 0LL;
                                }
                                v338 = (void *)v333[5];
                                if ( v338 )
                                {
                                  v339 = GetProcessHeap();
                                  HeapFree(v339, 0, v338);
                                  v333[5] = 0LL;
                                }
                                v340 = GetProcessHeap();
                                HeapFree(v340, 0, v333);
                                v832 = v167;
                              }
LABEL_420:
                              v2 = v305 | 0x10000000;
                              LODWORD(v812) = v2;
                              if ( v2 < 0 )
                                goto LABEL_497;
                              v861 = 0LL;
                              v341 = 0;
                              if ( !v167 || (v826 = v167[1]) == 0LL || (v342 = *(_DWORD *)v167) == 0 )
                              {
                                v2 = -805306355;
                                LODWORD(v812) = -805306355;
                                goto LABEL_497;
                              }
                              v822 = 0;
                              v343 = v342 - 8LL;
                              v853 = v343;
                              v344 = sub_1800B005C(v343);
                              v834 = v344;
                              v345 = v344;
                              if ( v344 )
                              {
                                v346 = (unsigned __int8 *)v826;
                                j = (void *)0x7F1137FAB69605ELL;
                                v347 = 0;
                                v814 = 0;
                                v348 = v344;
                                v349 = 0;
                                v350 = v343 & 7;
                                if ( (v343 & 7) != 0 )
                                {
                                  v821 = 0;
                                  v815 = 0;
                                  v351 = 56;
                                  v352 = 0;
                                  do
                                  {
                                    v353 = *v346++;
                                    if ( v349 >= 4 )
                                    {
                                      v354 = (v353 << v351) | v821;
                                      v821 = v354;
                                    }
                                    else
                                    {
                                      v354 = v821;
                                      v352 |= v353 << (v351 - 32);
                                    }
                                    ++v349;
                                    v351 -= 8;
                                  }
                                  while ( v349 < (int)v350 );
                                  v815 = v352;
                                  v355 = v352 ^ 0x92F65A5;
                                  v356 = v354 ^ 0x699A899C;
                                  v357 = v352 ^ 0x92F65A5;
                                  v358 = v354 ^ 0x699A899C;
                                  if ( (v343 & 7) != 0 )
                                  {
                                    v359 = 0;
                                    do
                                    {
                                      v948 = (unsigned __int64)(v348 + 1);
                                      if ( v359 >= 4 )
                                      {
                                        v358 = __ROL4__(v358, 8);
                                        v360 = v358;
                                      }
                                      else
                                      {
                                        v357 = __ROL4__(v357, 8);
                                        v360 = v357;
                                      }
                                      *v348 = v360;
                                      ++v359;
                                      v348 = (_BYTE *)v948;
                                    }
                                    while ( v359 < (int)v350 );
                                  }
                                  if ( v350 <= 4 )
                                  {
                                    v349 = 0;
                                    if ( v350 < 4 )
                                      v355 = v355 >> (8 * (4 - v350)) << (8 * (4 - v350));
                                  }
                                  else
                                  {
                                    v349 = v356 >> (8 * (8 - v350)) << (8 * (8 - v350));
                                  }
                                }
                                else
                                {
                                  v821 = -1;
                                  v355 = 0;
                                  v815 = 0;
                                }
                                v948 = v343 >> 3;
                                if ( v343 >> 3 )
                                {
                                  v361 = v348 + 7;
                                  v362 = v948;
                                  v363 = v346 + 2;
                                  v364 = v821;
                                  v365 = v815;
                                  v366 = HIDWORD(j) ^ 0xAB69605E;
                                  v367 = HIDWORD(j);
                                  LODWORD(Src) = WORD1(j);
                                  LODWORD(v812) = 24670;
                                  LODWORD(dwBytes) = WORD2(j);
                                  do
                                  {
                                    v368 = *(v363 - 1) | (*(v363 - 2) << 8);
                                    v369 = v363[2] << 8;
                                    v370 = *v363;
                                    v363 += 8;
                                    v371 = *(v363 - 7) | ((v370 | (v368 << 8)) << 8);
                                    v372 = v371 ^ v355;
                                    v373 = *(v363 - 3) | ((*(v363 - 4) | ((*(v363 - 5) | v369) << 8)) << 8);
                                    v374 = v366 ^ v372 ^ v373 ^ v349;
                                    v375 = (__ROL4__(v374, 10) + dwBytes * __ROL4__(v374 + 1419157410, 5)) ^ v372;
                                    v376 = (WORD1(j) * __ROR4__(v367 + v375, 9) - __ROL4__(v375, 2)) ^ v374;
                                    v377 = (v812 * (v376 - dwBytes) - (v376 >> 13)) ^ v375;
                                    v378 = (HIWORD(j) * __ROL4__(WORD1(j) ^ v377, 6) - __ROL4__(v377, 2)) ^ v376;
                                    v379 = (v367 - (v378 ^ 0xAB69605E)) ^ v377;
                                    v380 = ((_DWORD)Src * (dwBytes ^ v379)) ^ __ROR4__(v379, 6) ^ v378;
                                    v381 = (__ROL4__(v380, 2) + v812 * __ROR4__(v367 + v380, 15)) ^ v379;
                                    v382 = (HIWORD(j) * __ROR4__(v381 + 1419157410, 14) - __ROL4__(v381, 8)) ^ v380;
                                    v383 = __ROR4__(v382, 10) ^ (dwBytes * __ROR4__(v382 ^ 0xAB69605E, 12)) ^ v381;
                                    v384 = (v383 >> 10) ^ (WORD1(j) * (HIWORD(j) ^ v383)) ^ v382;
                                    v385 = (HIWORD(j) * (v812 + __ROR4__(~v384, 5))) ^ v383;
                                    v386 = (v385 - HIWORD(j)) ^ 0xAB69605E ^ v384;
                                    v387 = ((v386 >> 2) + dwBytes * __ROL4__(HIWORD(j) ^ v386, 2)) ^ v385;
                                    v388 = (__ROL4__(v387, 7) + WORD1(j) * __ROR4__(v387 - v367, 6)) ^ v386;
                                    v389 = (v812 * (dwBytes ^ v388) + __ROR4__(v388, 9)) ^ v387;
                                    v390 = (__ROL4__(v389, 7) + HIWORD(j) * __ROL4__(WORD1(j) ^ v389, 5)) ^ v388;
                                    v391 = v390 ^ v366 ^ v389;
                                    v392 = (dwBytes * (__ROR4__(v391, 3) - WORD1(j))) ^ v390;
                                    v393 = (v812 * __ROR4__(v392 - v367, 1) - __ROR4__(v392, 6)) ^ v391;
                                    v394 = (__ROL4__(v393, 14) + HIWORD(j) * __ROL4__(v393 - 1419157410, 3)) ^ v392;
                                    v395 = (dwBytes * __ROL4__(v394 - 1419157410, 15) - __ROR4__(v394, 14)) ^ v393;
                                    v396 = (v395 >> 3) ^ (WORD1(j) * (v812 ^ v395)) ^ v394;
                                    v397 = v396 ^ v367;
                                    v398 = v396;
                                    v399 = v364 ^ v396;
                                    v364 = v373;
                                    v400 = v365 ^ __ROL4__(v398, 2) ^ (v812 * __ROL4__(v397, 4));
                                    v365 = v371;
                                    v401 = v400 ^ v395;
                                    *(v361 - 4) = v401;
                                    *v361 = v399;
                                    v361 += 8;
                                    v402 = __ROR4__(v401, 8);
                                    *(v361 - 13) = v402;
                                    v403 = __ROR4__(v399, 8);
                                    *(v361 - 9) = v403;
                                    v404 = __ROR4__(v402, 8);
                                    *(v361 - 14) = v404;
                                    v405 = __ROR4__(v403, 8);
                                    *(v361 - 10) = v405;
                                    v406 = __ROR4__(v404, 8);
                                    v407 = __ROR4__(v405, 8);
                                    *(v361 - 15) = v406;
                                    *(v361 - 11) = v407;
                                    v349 = __ROR4__(v407, 8);
                                    v355 = __ROR4__(v406, 8);
                                    --v362;
                                  }
                                  while ( v362 );
                                  v347 = v814;
                                  v0 = 0;
                                  v343 = v853;
                                  v341 = 0;
                                  v345 = v834;
                                }
                                for ( i = 0LL; i < v343; ++i )
                                  v347 ^= v345[i];
                                if ( v347 == *(_QWORD *)((char *)v826 + v343) )
                                {
                                  v409 = v345;
                                  v861 = v345;
                                  v341 = v343;
                                  v345 = 0LL;
                                  v410 = v822;
                                }
                                else
                                {
                                  v409 = v861;
                                  v410 = -1073425151;
                                }
                                if ( v345 )
                                {
                                  sub_1800BB90C(v345);
                                  v409 = v861;
                                }
                                if ( v410 >= 0 )
                                {
                                  v827 = v409;
                                  v2 = 0x10000000;
                                  v409 = 0LL;
                                  v861 = 0LL;
                                  v857 = v341;
                                  goto LABEL_458;
                                }
                              }
                              else
                              {
                                v409 = v861;
                              }
                              v341 = v857;
                              v2 = -805306367;
LABEL_458:
                              LODWORD(v812) = v2;
                              if ( v409 )
                              {
                                v411 = GetProcessHeap();
                                HeapFree(v411, 0, v409);
                                v341 = v857;
                                v861 = 0LL;
                              }
                              if ( v2 < 0 )
                                goto LABEL_496;
                              LODWORD(dwBytes) = 0;
                              j = v827;
                              if ( v341 >= 4 )
                              {
                                v821 = *(_DWORD *)v827;
                                v413 = sub_18005A6B0((unsigned __int64)v827, 4LL, (unsigned __int64 *)&j);
                                if ( v413 < 0 )
                                  goto LABEL_495;
                                v413 = sub_18005A6D0(0, v412, (unsigned int *)&dwBytes);
                                if ( v413 < 0 )
                                  goto LABEL_495;
                                if ( v341 - (unsigned int)dwBytes >= v414 )
                                {
                                  v413 = sub_18005A6B0((unsigned __int64)j, v414, (unsigned __int64 *)&j);
                                  if ( v413 < 0 )
                                    goto LABEL_495;
                                  v413 = sub_18005A6D0(dwBytes, v415, (unsigned int *)&dwBytes);
                                  if ( v413 < 0 )
                                    goto LABEL_495;
                                  if ( v341 - (unsigned int)dwBytes >= v416 )
                                  {
                                    v413 = sub_18005A6D0(dwBytes, v416, (unsigned int *)&dwBytes);
                                    if ( v413 < 0 )
                                      goto LABEL_495;
                                    v419 = j;
                                    v420 = (unsigned int)v418;
                                    if ( (unsigned __int64)v341 + v417 >= (unsigned __int64)j + v418
                                      && v417 + v341 - (unsigned __int64)j - v418 < 8 )
                                    {
                                      v815 = 0;
                                      v421 = 0LL;
                                      v413 = 0;
                                      if ( !j )
                                        goto LABEL_484;
                                      v413 = sub_18005A6B0(
                                               (unsigned __int64)j,
                                               (unsigned int)v418,
                                               (unsigned __int64 *)&v834);
                                      if ( v413 < 0 )
                                        goto LABEL_492;
                                      v423 = v834;
                                      if ( v419 < v834 )
                                      {
                                        while ( 1 )
                                        {
                                          v413 = sub_18005A6B0(v422, 4LL, (unsigned __int64 *)&v834);
                                          if ( v413 < 0 )
                                            goto LABEL_492;
                                          if ( (unsigned __int64)v834 > v425 )
                                            goto LABEL_487;
                                          v426 = sub_18005A6D0(4u, *v424, (unsigned int *)&Src);
                                          v413 = v426;
                                          if ( v426 >= 0 )
                                            v428 = (unsigned int)Src;
                                          v885 = v428;
                                          if ( v426 < 0 )
                                            goto LABEL_492;
                                          v413 = sub_18005A6B0(v427, v428, &v853);
                                          if ( v413 < 0 )
                                            goto LABEL_492;
                                          v422 = v853;
                                          if ( v853 > (unsigned __int64)v423 )
                                            goto LABEL_487;
                                          ++v815;
                                          if ( v853 >= (unsigned __int64)v423 )
                                          {
                                            LODWORD(v418) = v420;
                                            break;
                                          }
                                        }
                                      }
                                      if ( (void *)v422 == v423 )
                                      {
LABEL_484:
                                        if ( (_DWORD)v418 )
                                        {
                                          v429 = GetProcessHeap();
                                          v421 = HeapAlloc(v429, 8u, v420);
                                          if ( !v421 )
                                          {
                                            v413 = -1073741801;
                                            goto LABEL_492;
                                          }
                                          v413 = 0;
                                        }
                                        if ( v419 )
                                          memcpy(v421, v419, v420);
                                        LODWORD(v840[0]) = v815;
                                        v840[1] = v421;
LABEL_492:
                                        if ( v413 < 0 || v821 == LODWORD(v840[0]) )
                                          goto LABEL_495;
                                        goto LABEL_494;
                                      }
LABEL_487:
                                      v413 = -1073741811;
LABEL_495:
                                      v2 = v413 | 0x10000000;
                                      LODWORD(v812) = v2;
LABEL_496:
                                      v167 = v832;
                                      goto LABEL_497;
                                    }
                                  }
                                }
                              }
LABEL_494:
                              v413 = -1073741762;
                              goto LABEL_495;
                            }
                            if ( v817 == -4LL )
                            {
                              *(_DWORD *)v317 = 0;
                              v317[1] = 0LL;
                            }
                            else
                            {
                              *(_DWORD *)v317 = v306;
                              v318 = GetProcessHeap();
                              v319 = HeapAlloc(v318, 8u, v306);
                              if ( !v319 )
                              {
LABEL_388:
                                v305 = -1073741801;
                                goto LABEL_400;
                              }
                              v317[1] = v319;
                              memcpy(v319, (const void *)(v817 + 4), v306);
                            }
                            v320 = (const void *)(v948 + 4);
                            if ( v948 == -4LL )
                            {
                              *((_DWORD *)v317 + 4) = 0;
                              v317[3] = 0LL;
                            }
                            else
                            {
                              *((_DWORD *)v317 + 4) = v309;
                              v321 = GetProcessHeap();
                              v322 = HeapAlloc(v321, 8u, v309);
                              if ( !v322 )
                                goto LABEL_388;
                              v317[3] = v322;
                              memcpy(v322, v320, v309);
                            }
                            v323 = Src;
                            if ( Src )
                            {
                              *((_DWORD *)v317 + 8) = v314;
                              v324 = GetProcessHeap();
                              v325 = HeapAlloc(v324, 8u, v314);
                              if ( !v325 )
                                goto LABEL_388;
                              v317[5] = v325;
                              memcpy(v325, v323, v314);
                            }
                            else
                            {
                              *((_DWORD *)v317 + 8) = 0;
                              v317[5] = 0LL;
                            }
                            v826 = v317;
                            v305 = 0;
                            v317 = 0LL;
LABEL_400:
                            if ( v317 )
                            {
                              v326 = (void *)v317[1];
                              if ( v326 )
                              {
                                v327 = GetProcessHeap();
                                HeapFree(v327, 0, v326);
                                v317[1] = 0LL;
                              }
                              v328 = (void *)v317[3];
                              if ( v328 )
                              {
                                v329 = GetProcessHeap();
                                HeapFree(v329, 0, v328);
                                v317[3] = 0LL;
                              }
                              v330 = (void *)v317[5];
                              if ( v330 )
                              {
                                v331 = GetProcessHeap();
                                HeapFree(v331, 0, v330);
                                v317[5] = 0LL;
                              }
                              v332 = GetProcessHeap();
                              HeapFree(v332, 0, v317);
                            }
                            goto LABEL_408;
                          }
LABEL_366:
                          v305 = -1073741762;
LABEL_419:
                          v167 = 0LL;
                          goto LABEL_420;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        v305 = -1073741675;
        goto LABEL_419;
      }
      v2 = -2147467259;
    }
    LODWORD(v812) = v2;
    goto LABEL_361;
  }
LABEL_497:
  v430 = v820;
  if ( v820 )
  {
    v431 = GetProcessHeap();
    HeapFree(v431, 0, v430);
  }
  v432 = v871;
  if ( v871 )
  {
    v433 = (void *)*((_QWORD *)v871 + 1);
    if ( v433 )
    {
      v434 = GetProcessHeap();
      HeapFree(v434, 0, v433);
      v432[1] = 0LL;
    }
    v435 = (void *)v432[3];
    if ( v435 )
    {
      v436 = GetProcessHeap();
      HeapFree(v436, 0, v435);
      v432[3] = 0LL;
    }
    v437 = (void *)v432[5];
    if ( v437 )
    {
      v438 = GetProcessHeap();
      HeapFree(v438, 0, v437);
      v432[5] = 0LL;
    }
    v439 = GetProcessHeap();
    HeapFree(v439, 0, v432);
    v871 = 0LL;
  }
  v440 = v850;
  if ( v850 )
  {
    v441 = GetProcessHeap();
    HeapFree(v441, 0, v440);
  }
  v442 = (void *)v817;
  if ( v817 )
  {
    v443 = GetProcessHeap();
    HeapFree(v443, 0, v442);
  }
  if ( v167 )
  {
    v444 = v167[1];
    if ( v444 )
    {
      v445 = GetProcessHeap();
      HeapFree(v445, 0, v444);
      v167[1] = 0LL;
    }
    v446 = v167[3];
    if ( v446 )
    {
      v447 = GetProcessHeap();
      HeapFree(v447, 0, v446);
      v167[3] = 0LL;
    }
    v448 = v167[5];
    if ( v448 )
    {
      v449 = GetProcessHeap();
      HeapFree(v449, 0, v448);
      v167[5] = 0LL;
    }
    v450 = GetProcessHeap();
    HeapFree(v450, 0, v167);
  }
  v451 = v827;
  if ( v827 )
  {
    v452 = GetProcessHeap();
    HeapFree(v452, 0, v451);
  }
  if ( v2 < 0 )
    goto LABEL_136;
  if ( !LODWORD(v840[0]) )
  {
LABEL_523:
    v2 = -1073425151;
LABEL_524:
    LODWORD(v812) = v2;
    goto LABEL_136;
  }
  v453 = 4LL;
  if ( v840[1] )
  {
    v826 = v840[1];
    LODWORD(v812) = sub_18005A6B0((unsigned __int64)v840[1], 4LL, (unsigned __int64 *)&v826);
    v2 = v812;
    if ( (v812 & 0x80000000) != 0LL )
    {
      v454 = v887;
      v455 = v909;
    }
    else
    {
      v455 = (int *)v826;
      v887 = v454;
      if ( !v454 )
        v455 = 0LL;
      v909 = v455;
    }
    if ( (v812 & 0x80000000) != 0LL )
      goto LABEL_136;
    if ( v454 != (_DWORD)v453 )
      goto LABEL_534;
    v838 = *v455;
  }
  else
  {
    v2 = -1073741811;
    LODWORD(v812) = -1073741811;
  }
  if ( v2 < 0 )
    goto LABEL_136;
  v2 = v838;
  if ( v838 == -805306333 )
    v2 = -2147024774;
  LODWORD(v812) = v2;
  v838 = v2;
  if ( v2 == -2147024774 || v2 >= 0 )
  {
    if ( LODWORD(v840[0]) != 6 )
    {
      v2 = -1073425151;
LABEL_596:
      LODWORD(v812) = v2;
      goto LABEL_597;
    }
    if ( v840[1] )
    {
      v456 = v840[1];
      j = v840[1];
      do
      {
        LODWORD(v812) = sub_18005A6B0((unsigned __int64)v456, v453, (unsigned __int64 *)&j);
        v2 = v812;
        if ( (v812 & 0x80000000) != 0LL )
          goto LABEL_553;
        LODWORD(v812) = sub_18005A6B0((unsigned __int64)j, v457, (unsigned __int64 *)&j);
        v2 = v812;
        if ( (v812 & 0x80000000) != 0LL )
          goto LABEL_553;
        v456 = j;
      }
      while ( v458 == -1 );
      LODWORD(v812) = sub_18005A6B0((unsigned __int64)j, v453, (unsigned __int64 *)&j);
      v2 = v812;
      if ( (v812 & 0x80000000) != 0LL )
      {
LABEL_553:
        v459 = v889;
        v460 = v910;
        goto LABEL_554;
      }
      v460 = j;
      v889 = v459;
      if ( !v459 )
        v460 = 0LL;
      v910 = v460;
LABEL_554:
      if ( v2 < 0 )
        goto LABEL_597;
      if ( v459 != 8 )
        goto LABEL_595;
      v915 = *v460;
    }
    else
    {
      v2 = -1073741811;
      LODWORD(v812) = -1073741811;
    }
    if ( v2 >= 0 )
    {
      if ( v840[1] )
      {
        v461 = v840[1];
        j = v840[1];
        do
        {
          LODWORD(v812) = sub_18005A6B0((unsigned __int64)v461, v453, (unsigned __int64 *)&j);
          v2 = v812;
          if ( (v812 & 0x80000000) != 0LL )
            goto LABEL_568;
          LODWORD(v812) = sub_18005A6B0((unsigned __int64)j, v462, (unsigned __int64 *)&j);
          v2 = v812;
          if ( (v812 & 0x80000000) != 0LL )
            goto LABEL_568;
          v461 = j;
        }
        while ( (unsigned int)(v463 + 1) < 2 );
        LODWORD(v812) = sub_18005A6B0((unsigned __int64)j, v453, (unsigned __int64 *)&j);
        v2 = v812;
        if ( (v812 & 0x80000000) != 0LL )
        {
LABEL_568:
          v464 = v890;
          v465 = v911;
          goto LABEL_569;
        }
        v465 = j;
        v890 = v464;
        if ( !v464 )
          v465 = 0LL;
        v911 = v465;
LABEL_569:
        if ( v2 < 0 )
          goto LABEL_597;
        if ( v464 != (_DWORD)v453 )
          goto LABEL_595;
        v894 = *v465;
      }
      else
      {
        v2 = -1073741811;
        LODWORD(v812) = -1073741811;
      }
      if ( v2 >= 0 )
      {
        if ( !v840[1] )
        {
          v2 = -1073741811;
          goto LABEL_596;
        }
        v466 = v840[1];
        j = v840[1];
        while ( 1 )
        {
          LODWORD(v812) = sub_18005A6B0((unsigned __int64)v466, v453, (unsigned __int64 *)&j);
          v2 = v812;
          if ( (v812 & 0x80000000) != 0LL )
            break;
          LODWORD(v812) = sub_18005A6B0((unsigned __int64)j, v467, (unsigned __int64 *)&j);
          v2 = v812;
          if ( (v812 & 0x80000000) != 0LL )
            break;
          v466 = j;
          if ( (unsigned int)(v468 + 1) >= 3 )
          {
            LODWORD(v812) = sub_18005A6B0((unsigned __int64)j, v453, (unsigned __int64 *)&j);
            v2 = v812;
            if ( (v812 & 0x80000000) == 0LL )
            {
              v470 = j;
              v891 = v469;
              if ( !v469 )
                v470 = 0LL;
              v912 = v470;
            }
            break;
          }
        }
        if ( v2 < 0 )
          goto LABEL_597;
        v471 = (unsigned int *)v840[1];
        j = v840[1];
        do
        {
          v472 = *v471;
          LODWORD(v812) = sub_18005A6B0((unsigned __int64)v471, 4LL, (unsigned __int64 *)&j);
          v2 = v812;
          if ( (v812 & 0x80000000) != 0LL )
            goto LABEL_592;
          LODWORD(v812) = sub_18005A6B0((unsigned __int64)j, v472, (unsigned __int64 *)&j);
          v2 = v812;
          if ( (v812 & 0x80000000) != 0LL )
            goto LABEL_592;
          v471 = (unsigned int *)j;
        }
        while ( (unsigned int)(v473 + 1) < 4 );
        LODWORD(v812) = sub_18005A6B0((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
        v2 = v812;
        if ( (v812 & 0x80000000) != 0LL )
        {
LABEL_592:
          v474 = v892;
          v475 = v913;
          goto LABEL_593;
        }
        v475 = (unsigned int *)j;
        v892 = v474;
        if ( !v474 )
          v475 = 0LL;
        v913 = v475;
LABEL_593:
        if ( v2 < 0 )
        {
          v476 = v879;
        }
        else
        {
          if ( v474 != 4 )
          {
LABEL_595:
            v2 = -1073741789;
            goto LABEL_596;
          }
          v476 = *v475;
          v879 = *v475;
        }
        if ( v2 < 0 )
          goto LABEL_597;
        v477 = (unsigned int *)v840[1];
        j = v840[1];
        do
        {
          v478 = *v477;
          LODWORD(v812) = sub_18005A6B0((unsigned __int64)v477, 4LL, (unsigned __int64 *)&j);
          v2 = v812;
          if ( (v812 & 0x80000000) != 0LL )
            goto LABEL_609;
          LODWORD(v812) = sub_18005A6B0((unsigned __int64)j, v478, (unsigned __int64 *)&j);
          v2 = v812;
          if ( (v812 & 0x80000000) != 0LL )
            goto LABEL_609;
          v477 = (unsigned int *)j;
        }
        while ( (unsigned int)(v481 + 1) < 5 );
        LODWORD(v812) = sub_18005A6B0((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
        v2 = v812;
        if ( (v812 & 0x80000000) != 0LL )
        {
LABEL_609:
          v482 = v893;
          v483 = v914;
          goto LABEL_610;
        }
        v483 = j;
        v893 = v482;
        if ( !v482 )
          v483 = 0LL;
        v914 = v483;
LABEL_610:
        if ( v2 < 0 )
        {
          v484 = v868;
          goto LABEL_614;
        }
        if ( v482 == 4 )
        {
          v484 = *v483;
          v868 = *v483;
LABEL_614:
          if ( v2 < 0 )
            goto LABEL_136;
          if ( v896 != v915 )
            goto LABEL_523;
          v866 = v894;
          v865 = v476;
          v844 = v484;
          if ( v476 <= 4 && v479 <= 4 )
          {
            memcpy(v897, v480, v479);
            if ( v838 )
              v2 = v838;
            goto LABEL_524;
          }
          v2 = -2147024774;
          LODWORD(v812) = -2147024774;
          goto LABEL_597;
        }
LABEL_534:
        v2 = -1073741789;
        goto LABEL_524;
      }
    }
  }
LABEL_597:
  v4 = v816;
LABEL_137:
  Size = 0LL;
  v101 = lpMem;
  if ( lpMem )
  {
    v102 = GetProcessHeap();
    HeapFree(v102, 0, v101);
    lpMem = 0LL;
  }
  v840[0] = 0LL;
  v103 = v840[1];
  if ( v840[1] )
  {
    v104 = GetProcessHeap();
    HeapFree(v104, 0, v103);
    v840[1] = 0LL;
  }
  if ( v4 )
  {
    v105 = GetProcessHeap();
    HeapFree(v105, 0, v4);
  }
  v106 = v860;
  if ( v860 )
  {
    v107 = GetProcessHeap();
    HeapFree(v107, 0, v106);
  }
  if ( v2 < 0 )
    goto LABEL_3;
  if ( v844 )
  {
    v825 = 0LL;
    v108 = 0LL;
    *(_OWORD *)v873 = 0LL;
    v916 = &unk_1806D5970;
    v109 = 0LL;
    v110 = GetProcessHeap();
    v111 = HeapAlloc(v110, 8u, 0xA0uLL);
    v112 = v111;
    if ( !v111 )
    {
LABEL_646:
      v824 = 0LL;
      v501 = v825;
      if ( v825 )
      {
        v502 = GetProcessHeap();
        HeapFree(v502, 0, v501);
        v825 = 0LL;
      }
      v873[0] = 0LL;
      v503 = v873[1];
      if ( v873[1] )
      {
        v504 = GetProcessHeap();
        HeapFree(v504, 0, v503);
        v873[1] = 0LL;
      }
      if ( v108 )
      {
        v505 = GetProcessHeap();
        HeapFree(v505, 0, v108);
      }
      if ( v109 )
      {
        v506 = GetProcessHeap();
        HeapFree(v506, 0, v109);
      }
      goto LABEL_654;
    }
    v113 = v916;
    v820 = v111;
    *v111 = *v916;
    v111[1] = v113[1];
    v111[2] = v113[2];
    v111[3] = v113[3];
    v111[4] = v113[4];
    v111[5] = v113[5];
    v111[6] = v113[6];
    v111[7] = v113[7];
    v111[8] = v113[8];
    v111[9] = v113[9];
    v917 = &unk_1806D58B0;
    v114 = GetProcessHeap();
    v115 = HeapAlloc(v114, 8u, 8uLL);
    v116 = v115;
    if ( !v115 )
      goto LABEL_645;
    v109 = v115;
    v948 = (unsigned __int64)v115;
    *v115 = *v917;
    v918 = __rdtsc();
    LODWORD(dwBytes) = 0;
    if ( (int)sub_18005A6D0(4u, 4, (unsigned int *)&Src) < 0
      || (int)sub_18005A6D0(0, (int)Src, (unsigned int *)&dwBytes) < 0
      || (int)sub_18005A6D0(v117, 160, (unsigned int *)&Src) < 0
      || (v118 = sub_18005A6D0(dwBytes, (int)Src, (unsigned int *)&dwBytes), (v120 | v118) < 0)
      || (int)sub_18005A6D0(v119, v119 + 4, (unsigned int *)&Src) < 0
      || (v121 = sub_18005A6D0(dwBytes, (int)Src, (unsigned int *)&dwBytes), (v123 | v121) < 0)
      || (int)sub_18005A6D0(v122, v122 + 4, (unsigned int *)&Src) < 0
      || (v925 = (int)Src, v124 = sub_18005A6D0(dwBytes, (int)Src, (unsigned int *)&dwBytes), (v125 | v124) < 0) )
    {
LABEL_645:
      v108 = v112;
      goto LABEL_646;
    }
    HIDWORD(v824) = dwBytes;
    v126 = dwBytes;
    v127 = GetProcessHeap();
    v128 = HeapAlloc(v127, 8u, v126);
    if ( !v128 )
      goto LABEL_644;
    v825 = v128;
    LODWORD(v824) = 0;
    v895 = 4;
    if ( (int)sub_18005A6B0((unsigned __int64)v128, 4LL, (unsigned __int64 *)&v829) < 0
      || v129 + 2 > (_DWORD *)((char *)v129 + HIDWORD(v824)) )
    {
      goto LABEL_644;
    }
    v131 = v829;
    *v129 = v130;
    *v131 = v895;
    v132 = v824 + 1;
    LODWORD(v824) = v824 + 1;
    if ( v825 )
    {
      v485 = (int *)v825;
      v827 = v825;
      if ( v132 )
      {
        while ( (int)sub_18005A6D0(4u, *v485, (unsigned int *)&Src) >= 0 )
        {
          v874 = (int)Src;
          if ( (int)sub_18005A6B0(v486, (unsigned int)Src, (unsigned __int64 *)&v827) < 0 )
            break;
          v485 = (int *)v827;
          if ( v487 + 1 >= v488 )
            goto LABEL_627;
        }
        goto LABEL_644;
      }
LABEL_627:
      if ( (int)sub_18005A6B0((unsigned __int64)v485, 4LL, (unsigned __int64 *)&v829) < 0
        || v489 + 41 > (_DWORD *)((char *)v825 + HIDWORD(v824)) )
      {
        goto LABEL_644;
      }
      v490 = v829;
      v491 = v133 + 124;
      *v489 = 160;
      *v490 = *v112;
      v490[1] = v112[1];
      v490[2] = v112[2];
      v490[3] = v112[3];
      v490[4] = v112[4];
      v490[5] = v112[5];
      v490[6] = v112[6];
      *(_OWORD *)((char *)v490 + v491 - 16) = v112[7];
      *(_OWORD *)((char *)v490 + v491) = *(_OWORD *)((char *)v112 + v491);
      *(_OWORD *)((char *)v490 + v491 + 16) = *(_OWORD *)((char *)v112 + v491 + 16);
      v134 = v824 + 1;
      LODWORD(v824) = v824 + 1;
    }
    else
    {
      if ( (int)sub_18005A6D0(4u, 160, (unsigned int *)&Src) < 0 )
        goto LABEL_644;
      v874 = (int)Src;
      if ( (int)sub_18005A6D0(HIDWORD(v824), (int)Src, (unsigned int *)&v824 + 1) < 0 )
        goto LABEL_644;
      v134 = v824 + 1;
      LODWORD(v824) = v824 + 1;
    }
    if ( v825 )
    {
      v494 = (int *)v825;
      v827 = v825;
      if ( v134 )
      {
        while ( (int)sub_18005A6D0(4u, *v494, (unsigned int *)&Src) >= 0 )
        {
          v875 = (int)Src;
          if ( (int)sub_18005A6B0(v495, (unsigned int)Src, (unsigned __int64 *)&v827) < 0 )
            break;
          v494 = (int *)v827;
          if ( v497 + 1 >= v496 )
            goto LABEL_638;
        }
        goto LABEL_644;
      }
LABEL_638:
      if ( (int)sub_18005A6B0((unsigned __int64)v494, 4LL, (unsigned __int64 *)&v829) < 0
        || v498 + 3 > (_DWORD *)((char *)v825 + HIDWORD(v824)) )
      {
        goto LABEL_644;
      }
      v499 = v829;
      *v498 = 8;
      *v499 = *v116;
      v493 = v824 + 1;
      LODWORD(v824) = v824 + 1;
    }
    else
    {
      if ( (int)sub_18005A6D0(v133, 8, (unsigned int *)&Src) < 0 )
        goto LABEL_644;
      v875 = (int)Src;
      if ( (int)sub_18005A6D0(HIDWORD(v824), (int)Src, (unsigned int *)&v824 + 1) < 0 )
        goto LABEL_644;
      v493 = v824 + 1;
      LODWORD(v824) = v824 + 1;
    }
    v919 = v918;
    if ( v825 )
    {
      v507 = (int *)v825;
      v827 = v825;
      if ( v493 )
      {
        while ( (int)sub_18005A6D0(4u, *v507, (unsigned int *)&Src) >= 0 )
        {
          v876 = (int)Src;
          if ( (int)sub_18005A6B0(v508, (unsigned int)Src, (unsigned __int64 *)&v827) < 0 )
            break;
          v507 = (int *)v827;
          if ( v510 + 1 >= v509 )
            goto LABEL_659;
        }
        goto LABEL_644;
      }
LABEL_659:
      if ( (int)sub_18005A6B0((unsigned __int64)v507, 4LL, (unsigned __int64 *)&v829) < 0
        || v511 + 3 > (_DWORD *)((char *)v825 + HIDWORD(v824)) )
      {
        goto LABEL_644;
      }
      v512 = v829;
      *v511 = 8;
      *v512 = v919;
    }
    else
    {
      if ( (int)sub_18005A6D0(v492, 8, (unsigned int *)&Src) < 0 )
        goto LABEL_644;
      v876 = (int)Src;
      if ( (int)sub_18005A6D0(HIDWORD(v824), (int)Src, (unsigned int *)&v824 + 1) < 0 )
        goto LABEL_644;
    }
    LODWORD(v824) = v824 + 1;
    if ( (int)sub_18005A6D0(v500, v500, (unsigned int *)&Src) >= 0 )
    {
      v822 = (unsigned int)Src;
      if ( (int)sub_18005A6D0(v513, 8, (unsigned int *)&Src) >= 0 )
      {
        v924 = (int)Src;
        if ( (int)sub_18005A6D0(v514, (int)Src, &v822) >= 0 )
        {
          LODWORD(v816) = v822;
          v839 = 0LL;
          v515 = 0LL;
          v815 = 0;
          v872 = 0LL;
          v850 = 0LL;
          LODWORD(Src) = 0;
          v860 = 0LL;
          v831 = 0;
          v827 = 0LL;
          v826 = 0LL;
          v843 = 0;
          v920 = __rdtsc();
          v837 = 8;
          v516 = sub_18005A6D0(8u, SHIDWORD(v824), &v837);
          if ( v516 >= 0 )
          {
            v519 = (v837 + 7) & 0xFFFFFFF8;
            if ( v519 >= v837 )
            {
              v837 = (v837 + 7) & 0xFFFFFFF8;
              v520 = v519;
              v521 = GetProcessHeap();
              v522 = HeapAlloc(v521, 8u, v520);
              if ( v522 )
              {
                v817 = (SIZE_T)v522;
                *v522 = v824;
                v516 = sub_18005A6B0((unsigned __int64)v522, 4LL, &v817);
                if ( v516 < 0
                  || (v524 = v817, *(_DWORD *)v817 = HIDWORD(v824), v516 = sub_18005A6B0(v524, v523, &v817), v516 < 0) )
                {
                  v518 = 0LL;
                  v517 = 0;
                }
                else
                {
                  *(_QWORD *)((char *)v522 + v837 - 8) = v920;
                  memcpy((void *)v817, v825, HIDWORD(v824));
                  v517 = v837;
                  v518 = v522;
                  v839 = v522;
                  v522 = 0LL;
                  v815 = v837;
                }
                if ( v522 )
                {
                  v525 = GetProcessHeap();
                  HeapFree(v525, 0, v522);
                  v517 = v815;
                  v518 = v839;
                }
              }
              else
              {
                v516 = -1073741801;
                v517 = 0;
                v518 = 0LL;
              }
            }
            else
            {
              v516 = -1073741675;
            }
          }
          v526 = v516 | 0x10000000;
          if ( v526 < 0 )
            goto LABEL_952;
          v886 = 0LL;
          v527 = 0LL;
          if ( !v518 )
          {
            v528 = -1073741811;
            goto LABEL_735;
          }
          v529 = v517;
          v853 = v517;
          if ( !v517 || (v828 = v517 + 8LL, v530 = (char *)sub_1800B005C(v828), (v817 = (SIZE_T)v530) == 0) )
          {
            v528 = -1073741823;
LABEL_725:
            v608 = v886;
            if ( v886 )
            {
              v609 = GetProcessHeap();
              HeapFree(v609, 0, v608);
              v886 = 0LL;
            }
            if ( v527 )
            {
              v610 = (void *)v527[1];
              if ( v610 )
              {
                v611 = GetProcessHeap();
                HeapFree(v611, 0, v610);
                v527[1] = 0LL;
              }
              v612 = (void *)v527[3];
              if ( v612 )
              {
                v613 = GetProcessHeap();
                HeapFree(v613, 0, v612);
                v527[3] = 0LL;
              }
              v614 = (void *)v527[5];
              if ( v614 )
              {
                v615 = GetProcessHeap();
                HeapFree(v615, 0, v614);
                v527[5] = 0LL;
              }
              v616 = GetProcessHeap();
              HeapFree(v616, 0, v527);
            }
LABEL_735:
            v526 = v528 | 0x10000000;
            if ( v526 < 0 )
              goto LABEL_952;
            v617 = (const void **)v872;
            LODWORD(dwBytes) = 4;
            v618 = sub_18005A6D0(4u, *(_DWORD *)v872, (unsigned int *)&dwBytes);
            if ( v618 < 0
              || (v618 = sub_18005A6D0(dwBytes, v619, (unsigned int *)&dwBytes), v618 < 0)
              || (v618 = sub_18005A6D0(dwBytes, *((_DWORD *)v617 + 4), (unsigned int *)&dwBytes), v618 < 0)
              || (v618 = sub_18005A6D0(dwBytes, v620, (unsigned int *)&dwBytes), v618 < 0) )
            {
              v621 = v858;
            }
            else
            {
              v618 = sub_18005A6D0(dwBytes, *((_DWORD *)v617 + 8), (unsigned int *)&dwBytes);
              v621 = v858;
              if ( v618 >= 0 )
                v621 = dwBytes;
              v858 = v621;
            }
            if ( v618 >= 0 )
            {
              v622 = v621;
              v623 = GetProcessHeap();
              v624 = HeapAlloc(v623, 8u, v622);
              if ( v624 )
              {
                *v624 = *(_DWORD *)v617;
                j = v624;
                v618 = sub_18005A6B0((unsigned __int64)v624, 4LL, (unsigned __int64 *)&j);
                if ( v618 >= 0 )
                {
                  memcpy(j, v617[1], *(unsigned int *)v617);
                  v618 = sub_18005A6B0((unsigned __int64)j, *(unsigned int *)v617, (unsigned __int64 *)&j);
                  if ( v618 >= 0 )
                  {
                    v625 = j;
                    *(_DWORD *)j = *((_DWORD *)v617 + 4);
                    v618 = sub_18005A6B0((unsigned __int64)v625, 4LL, (unsigned __int64 *)&j);
                    if ( v618 >= 0 )
                    {
                      memcpy(j, v617[3], *((unsigned int *)v617 + 4));
                      v618 = sub_18005A6B0((unsigned __int64)j, *((unsigned int *)v617 + 4), (unsigned __int64 *)&j);
                      if ( v618 >= 0 )
                      {
                        v626 = j;
                        *(_DWORD *)j = *((_DWORD *)v617 + 8);
                        v618 = sub_18005A6B0((unsigned __int64)v626, 4LL, (unsigned __int64 *)&j);
                        if ( v618 >= 0 )
                        {
                          memcpy(j, v617[5], *((unsigned int *)v617 + 8));
                          v618 = sub_18005A6B0((unsigned __int64)j, *((unsigned int *)v617 + 8), (unsigned __int64 *)&j);
                          if ( v618 >= 0 )
                          {
                            v850 = v624;
                            v624 = 0LL;
                            LODWORD(Src) = v858;
                          }
                        }
                      }
                    }
                  }
                }
                if ( v624 )
                {
                  v627 = GetProcessHeap();
                  HeapFree(v627, 0, v624);
                }
              }
              else
              {
                v618 = -1073741801;
              }
            }
            v526 = v618 | 0x10000000;
            if ( v526 < 0 )
              goto LABEL_952;
            v921 = 0LL;
            v877 = 0;
            v922 = 0LL;
            v878 = 0;
            v842 = 8;
            v628 = sub_18005A6D0(8u, (int)v816, &v842);
            v526 = v628 | 0x10000000;
            if ( v628 >= 0 )
            {
              v630 = (v842 + 7) & 0xFFFFFFF8;
              if ( v630 >= v842 )
              {
                v870 = (v842 + 7) & 0xFFFFFFF8;
                v631 = sub_18005A6D0(v630, v629, &v870);
                v632 = v862;
                v526 = v631;
                if ( v631 >= 0 )
                  v632 = v870;
                v862 = v632;
              }
              else
              {
                v526 = -1073741675;
              }
              if ( v526 < 0 )
                goto LABEL_952;
              if ( !v825 || (unsigned int)v824 <= 1 )
                goto LABEL_765;
              v633 = (unsigned int *)v825;
              v634 = 0;
              j = v825;
              while ( 1 )
              {
                v635 = *v633;
                v526 = sub_18005A6B0((unsigned __int64)v633, 4LL, (unsigned __int64 *)&j);
                if ( v526 < 0 )
                  break;
                v526 = sub_18005A6B0((unsigned __int64)j, v635, (unsigned __int64 *)&j);
                if ( v526 < 0 )
                  break;
                v633 = (unsigned int *)j;
                if ( ++v634 )
                {
                  v636 = *(_DWORD *)j;
                  v526 = sub_18005A6B0((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
                  if ( v526 >= 0 )
                  {
                    v637 = j;
                    v877 = v636;
                    if ( !v636 )
                      v637 = 0LL;
                    v921 = v637;
                  }
                  break;
                }
              }
              if ( v526 < 0 )
                goto LABEL_952;
              if ( (unsigned int)v824 > 2 )
              {
                v638 = (unsigned int *)v825;
                v639 = 0;
                j = v825;
                while ( 1 )
                {
                  v640 = *v638;
                  v526 = sub_18005A6B0((unsigned __int64)v638, 4LL, (unsigned __int64 *)&j);
                  if ( v526 < 0 )
                    break;
                  v526 = sub_18005A6B0((unsigned __int64)j, v640, (unsigned __int64 *)&j);
                  if ( v526 < 0 )
                    break;
                  v638 = (unsigned int *)j;
                  if ( (unsigned int)++v639 >= 2 )
                  {
                    v642 = *(_DWORD *)j;
                    v526 = sub_18005A6B0((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
                    if ( v526 >= 0 )
                    {
                      v643 = j;
                      v878 = v642;
                      if ( !v642 )
                        v643 = 0LL;
                      v922 = v643;
                    }
                    break;
                  }
                }
                if ( v526 < 0 )
                  goto LABEL_952;
                LODWORD(dwBytes) = 4;
                v526 = sub_18005A6D0(4u, v641, (unsigned int *)&dwBytes);
                if ( v526 < 0
                  || (v526 = sub_18005A6D0(dwBytes, v644, (unsigned int *)&dwBytes), v526 < 0)
                  || (v526 = sub_18005A6D0(dwBytes, v645, (unsigned int *)&dwBytes), v526 < 0)
                  || (v526 = sub_18005A6D0(dwBytes, 4, (unsigned int *)&dwBytes), v526 < 0) )
                {
                  v647 = v863;
                }
                else
                {
                  v526 = sub_18005A6D0(dwBytes, v646, (unsigned int *)&dwBytes);
                  v647 = v863;
                  if ( v526 >= 0 )
                    v647 = dwBytes;
                  v863 = v647;
                }
                if ( v526 < 0 )
                  goto LABEL_952;
                if ( v647 > 0x400000 )
                {
                  v526 = -2147418113;
LABEL_952:
                  v779 = v839;
                  if ( v839 )
                  {
                    v780 = GetProcessHeap();
                    HeapFree(v780, 0, v779);
                  }
                  v781 = v872;
                  if ( v872 )
                  {
                    v782 = (void *)*((_QWORD *)v872 + 1);
                    if ( v782 )
                    {
                      v783 = GetProcessHeap();
                      HeapFree(v783, 0, v782);
                      v781[1] = 0LL;
                    }
                    v784 = (void *)v781[3];
                    if ( v784 )
                    {
                      v785 = GetProcessHeap();
                      HeapFree(v785, 0, v784);
                      v781[3] = 0LL;
                    }
                    v786 = (void *)v781[5];
                    if ( v786 )
                    {
                      v787 = GetProcessHeap();
                      HeapFree(v787, 0, v786);
                      v781[5] = 0LL;
                    }
                    v788 = GetProcessHeap();
                    HeapFree(v788, 0, v781);
                    v872 = 0LL;
                  }
                  v789 = v850;
                  if ( v850 )
                  {
                    v790 = GetProcessHeap();
                    HeapFree(v790, 0, v789);
                  }
                  v791 = v860;
                  if ( v860 )
                  {
                    v792 = GetProcessHeap();
                    HeapFree(v792, 0, v791);
                  }
                  if ( v515 )
                  {
                    v793 = (void *)v515[1];
                    if ( v793 )
                    {
                      v794 = GetProcessHeap();
                      HeapFree(v794, 0, v793);
                      v515[1] = 0LL;
                    }
                    v795 = (void *)v515[3];
                    if ( v795 )
                    {
                      v796 = GetProcessHeap();
                      HeapFree(v796, 0, v795);
                      v515[3] = 0LL;
                    }
                    v797 = (void *)v515[5];
                    if ( v797 )
                    {
                      v798 = GetProcessHeap();
                      HeapFree(v798, 0, v797);
                      v515[5] = 0LL;
                    }
                    v799 = GetProcessHeap();
                    HeapFree(v799, 0, v515);
                  }
                  v800 = v826;
                  if ( v826 )
                  {
                    v801 = GetProcessHeap();
                    HeapFree(v801, 0, v800);
                  }
                  if ( v526 >= 0 )
                  {
                    if ( LODWORD(v873[0]) )
                    {
                      v802 = (unsigned int *)v873[1];
                      if ( v873[1] )
                      {
                        v826 = v873[1];
                        if ( (int)sub_18005A6B0((unsigned __int64)v873[1], 4LL, (unsigned __int64 *)&v826) >= 0 )
                        {
                          v806 = (int *)v826;
                          v902 = v804;
                          if ( !v804 )
                            v806 = 0LL;
                          v941 = v806;
                          if ( v804 == (_DWORD)v805 )
                          {
                            v908 = *v806;
                            if ( v908 >= 0 && v803 > 1 )
                            {
                              for ( j = v802;
                                    (int)sub_18005A6B0((unsigned __int64)v802, v805, (unsigned __int64 *)&j) >= 0
                                 && (int)sub_18005A6B0((unsigned __int64)j, *v802, (unsigned __int64 *)&j) >= 0;
                                    v802 = (unsigned int *)j )
                              {
                                if ( v807 != -1 )
                                {
                                  if ( (int)sub_18005A6B0((unsigned __int64)j, v805, (unsigned __int64 *)&j) >= 0 )
                                  {
                                    v809 = j;
                                    v899 = v808;
                                    if ( !v808 )
                                      v809 = 0LL;
                                    v942 = v809;
                                    if ( v808 == 8 )
                                      v943 = *v809;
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
                  v109 = (void *)v948;
                  v108 = v820;
                  goto LABEL_646;
                }
                v831 = v647;
              }
              else
              {
LABEL_765:
                v526 = -1073741811;
              }
            }
            if ( v526 < 0 )
              goto LABEL_952;
            v648 = v831;
            v649 = GetProcessHeap();
            v650 = HeapAlloc(v649, 8u, v648);
            if ( v650 )
            {
              v651 = v650;
              v860 = v650;
              v526 = 0x10000000;
            }
            else
            {
              v526 = -805306345;
              v651 = 0LL;
            }
            if ( v526 < 0 )
              goto LABEL_952;
            if ( !v850 || !v651 )
            {
              v526 = -2147024809;
              goto LABEL_952;
            }
            v926[0] = v850;
            v927 = (int)Src;
            v928 = v831;
            v926[1] = v651;
            v929 = 0;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
              && (ProcAddress = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
            {
              v655 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v926);
              v653 = v831;
              v526 = v655 | 0x10000000;
              if ( v655 >= 0 )
                v653 = v928;
              v831 = v653;
            }
            else
            {
              v652 = GetLastError();
              v526 = v652;
              if ( v652 > 0 )
                v526 = (unsigned __int16)v652 | 0x80070000;
              if ( v526 >= 0 )
                v526 = -2147467259;
              v653 = v831;
            }
            if ( v526 == -805306333 )
            {
              v526 = -2147024774;
              goto LABEL_952;
            }
            if ( v526 < 0 )
              goto LABEL_952;
            j = 0LL;
            if ( v653 < 4 )
              goto LABEL_820;
            v657 = (unsigned int)*v651;
            v658 = v651 + 1;
            LODWORD(v816) = *v651;
            if ( v651 + 1 >= v651 )
            {
              if ( v653 - 4 < (unsigned int)v657 )
                goto LABEL_820;
              v659 = (_DWORD *)((char *)v658 + v657);
              v817 = v657;
              v828 = (SIZE_T)v658 + v657;
              if ( (_DWORD *)((char *)v658 + v657) >= v658 && (unsigned int)v657 < 0xFFFFFFFC )
              {
                if ( v653 - ((_DWORD)v657 + 4) < 4 )
                  goto LABEL_820;
                v660 = *v659;
                v661 = v659 + 1;
                if ( v659 + 1 >= v659 )
                {
                  v662 = v657 + 8;
                  if ( (int)v657 + 8 >= (unsigned int)(v657 + 4) )
                  {
                    if ( v653 - v662 < (unsigned int)v660 )
                      goto LABEL_820;
                    v663 = (unsigned int *)((char *)v661 + v660);
                    if ( (unsigned int *)((char *)v661 + v660) >= v661 )
                    {
                      v664 = v662 + v660;
                      if ( v662 + (unsigned int)v660 >= v662 )
                      {
                        if ( v653 - v664 < 4 )
                          goto LABEL_820;
                        v665 = *v663;
                        v834 = v663 + 1;
                        if ( v663 + 1 >= v663 )
                        {
                          v666 = v664 + 4;
                          if ( v664 + 4 >= v664 )
                          {
                            if ( v653 - v666 < (unsigned int)v665 )
                              goto LABEL_820;
                            if ( v666 + (unsigned int)v665 >= v666 )
                            {
                              if ( v653 == v666 + (_DWORD)v665 && (unsigned int)(v665 + v660 + v657) + 12LL == v653 )
                              {
                                v667 = GetProcessHeap();
                                v668 = HeapAlloc(v667, 8u, 0x30uLL);
                                v669 = v668;
                                if ( !v668 )
                                {
                                  v656 = -1073741801;
LABEL_862:
                                  v515 = (SIZE_T *)j;
                                  v686 = 0LL;
                                  if ( v656 < 0 )
                                  {
                                    v686 = j;
                                    v515 = 0LL;
                                  }
                                  v827 = v515;
                                  if ( v686 )
                                  {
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
                                    v827 = v515;
                                  }
LABEL_873:
                                  v526 = v656 | 0x10000000;
                                  if ( v526 < 0 )
                                    goto LABEL_952;
                                  v694 = 0LL;
                                  v695 = 0;
                                  v859 = 0LL;
                                  if ( !v515 || (v817 = v515[1]) == 0 || !*(_DWORD *)v515 )
                                  {
                                    v526 = -805306355;
                                    goto LABEL_952;
                                  }
                                  v696 = *(unsigned int *)v515;
                                  LODWORD(v832) = 0;
                                  if ( v696 )
                                  {
                                    v697 = v696 - 8;
                                    v834 = (void *)v697;
                                    v698 = (unsigned __int64)sub_1800B005C(v697);
                                    v853 = v698;
                                    v699 = (_BYTE *)v698;
                                    if ( v698 )
                                    {
                                      v700 = (unsigned __int8 *)v817;
                                      j = (void *)0x7F1137FAB69605ELL;
                                      v701 = 0;
                                      v814 = 0;
                                      v702 = 0;
                                      v703 = v697 & 7;
                                      if ( (v697 & 7) != 0 )
                                      {
                                        v815 = 0;
                                        v823 = 0;
                                        v704 = 56;
                                        do
                                        {
                                          v705 = *v700++;
                                          if ( v702 >= 4 )
                                          {
                                            v706 = (v705 << v704) | v823;
                                            v823 = v706;
                                          }
                                          else
                                          {
                                            v706 = v823;
                                            LODWORD(v694) = (v705 << (v704 - 32)) | (unsigned int)v694;
                                          }
                                          ++v702;
                                          v704 -= 8;
                                        }
                                        while ( v702 < (int)v703 );
                                        v815 = (unsigned int)v694;
                                        v707 = (int)v694;
                                        v708 = v706 ^ 0x699A899C;
                                        v702 = v707 ^ 0x92F65A5;
                                        v709 = v702;
                                        v710 = v706 ^ 0x699A899C;
                                        if ( (v697 & 7) != 0 )
                                        {
                                          v711 = v699;
                                          do
                                          {
                                            v828 = (SIZE_T)(v711 + 1);
                                            if ( v695 >= 4 )
                                            {
                                              v710 = __ROL4__(v710, 8);
                                              v712 = v710;
                                            }
                                            else
                                            {
                                              v709 = __ROL4__(v709, 8);
                                              v712 = v709;
                                            }
                                            *v711 = v712;
                                            ++v695;
                                            v711 = (_BYTE *)v828;
                                          }
                                          while ( v695 < (int)v703 );
                                          v698 = v828;
                                          v701 = 0;
                                          v695 = 0;
                                        }
                                        else
                                        {
                                          v698 = (unsigned __int64)v699;
                                        }
                                        if ( v703 <= 4 )
                                        {
                                          LODWORD(v694) = 0;
                                          if ( v703 < 4 )
                                            v702 = (unsigned int)v702 >> (8 * (4 - v703)) << (8 * (4 - v703));
                                        }
                                        else
                                        {
                                          LODWORD(v694) = v708 >> (8 * (8 - v703)) << (8 * (8 - v703));
                                        }
                                      }
                                      else
                                      {
                                        v815 = 0;
                                      }
                                      v828 = v697 >> 3;
                                      if ( v697 >> 3 )
                                      {
                                        v713 = (_BYTE *)(v698 + 7);
                                        v714 = HIDWORD(j);
                                        v715 = v700 + 2;
                                        v716 = v828;
                                        LODWORD(v816) = WORD1(j);
                                        v717 = HIDWORD(j) ^ 0xAB69605E;
                                        v718 = WORD2(j);
                                        LODWORD(dwBytes) = 24670;
                                        v719 = v815;
                                        v821 = WORD2(j);
                                        do
                                        {
                                          v720 = *(v715 - 1) | (*(v715 - 2) << 8);
                                          v721 = v715[2] << 8;
                                          v722 = *v715;
                                          v715 += 8;
                                          v723 = *(v715 - 7) | ((v722 | (v720 << 8)) << 8);
                                          v724 = v723 ^ v702;
                                          v725 = *(v715 - 3) | ((*(v715 - 4) | ((*(v715 - 5) | v721) << 8)) << 8);
                                          v726 = v717 ^ v724 ^ v725 ^ (unsigned int)v694;
                                          v727 = (__ROL4__(v726, 10) + v718 * __ROL4__(v726 + 1419157410, 5)) ^ v724;
                                          v728 = (WORD1(j) * __ROR4__(v714 + v727, 9) - __ROL4__(v727, 2)) ^ v726;
                                          v729 = (dwBytes * (v728 - v821) - (v728 >> 13)) ^ v727;
                                          v730 = (HIWORD(j) * __ROL4__(v729 ^ WORD1(j), 6) - __ROL4__(v729, 2)) ^ v728;
                                          v731 = (v714 - (v730 ^ 0xAB69605E)) ^ v729;
                                          v732 = ((_DWORD)v816 * (v731 ^ v821)) ^ __ROR4__(v731, 6) ^ v730;
                                          v733 = (__ROL4__(v732, 2) + dwBytes * __ROR4__(v714 + v732, 15)) ^ v731;
                                          v734 = (HIWORD(j) * __ROR4__(v733 + 1419157410, 14) - __ROL4__(v733, 8)) ^ v732;
                                          v735 = __ROR4__(v734, 10) ^ (v821 * __ROR4__(v734 ^ 0xAB69605E, 12)) ^ v733;
                                          v736 = (v735 >> 10) ^ (WORD1(j) * (v735 ^ HIWORD(j))) ^ v734;
                                          v737 = (HIWORD(j) * (dwBytes + __ROR4__(~v736, 5))) ^ v735;
                                          v738 = v736 ^ (v737 - HIWORD(j)) ^ 0xAB69605E;
                                          v739 = ((v738 >> 2) + v821 * __ROL4__(HIWORD(j) ^ v738, 2)) ^ v737;
                                          v740 = (__ROL4__(v739, 7) + WORD1(j) * __ROR4__(v739 - v714, 6)) ^ v738;
                                          v741 = (dwBytes * (v821 ^ v740) + __ROR4__(v740, 9)) ^ v739;
                                          v742 = (__ROL4__(v741, 7) + HIWORD(j) * __ROL4__(WORD1(j) ^ v741, 5)) ^ v740;
                                          v743 = v714 ^ v742 ^ v741 ^ 0xAB69605E;
                                          v744 = (v821 * (__ROR4__(v743, 3) - WORD1(j))) ^ v742;
                                          v745 = (dwBytes * __ROR4__(v744 - v714, 1) - __ROR4__(v744, 6)) ^ v743;
                                          v746 = (__ROL4__(v745, 14) + HIWORD(j) * __ROL4__(v745 - 1419157410, 3)) ^ v744;
                                          v747 = (v821 * __ROL4__(v746 - 1419157410, 15) - __ROR4__(v746, 14)) ^ v745;
                                          v748 = (v747 >> 3) ^ (WORD1(j) * (dwBytes ^ v747)) ^ v746;
                                          v749 = v823 ^ v748;
                                          v823 = v725;
                                          v750 = v719 ^ __ROL4__(v748, 2) ^ (dwBytes * __ROL4__(v714 ^ v748, 4));
                                          v719 = v723;
                                          v751 = v750 ^ v747;
                                          v718 = v821;
                                          *(v713 - 4) = v751;
                                          *v713 = v749;
                                          v713 += 8;
                                          v752 = __ROR4__(v751, 8);
                                          *(v713 - 13) = v752;
                                          v753 = __ROR4__(v749, 8);
                                          *(v713 - 9) = v753;
                                          v754 = __ROR4__(v752, 8);
                                          *(v713 - 14) = v754;
                                          v755 = __ROR4__(v753, 8);
                                          *(v713 - 10) = v755;
                                          v756 = __ROR4__(v754, 8);
                                          v757 = __ROR4__(v755, 8);
                                          *(v713 - 15) = v756;
                                          *(v713 - 11) = v757;
                                          LODWORD(v694) = __ROR4__(v757, 8);
                                          v702 = __ROR4__(v756, 8);
                                          --v716;
                                        }
                                        while ( v716 );
                                        v701 = v814;
                                        v0 = 0;
                                        v2 = v812;
                                        v695 = 0;
                                        v515 = (SIZE_T *)v827;
                                        v697 = (SIZE_T)v834;
                                        v699 = (_BYTE *)v853;
                                      }
                                      for ( k = 0LL; k < v697; ++k )
                                        v701 ^= v699[k];
                                      if ( v701 == *(_QWORD *)(v697 + v817) )
                                      {
                                        v759 = (int)v832;
                                        v694 = v699;
                                        v859 = v699;
                                        v699 = 0LL;
                                        v695 = v697;
                                      }
                                      else
                                      {
                                        v694 = v859;
                                        v759 = -1073425151;
                                      }
                                      if ( v699 )
                                      {
                                        sub_1800BB90C(v699);
                                        v694 = v859;
                                      }
                                      if ( v759 >= 0 )
                                      {
                                        v826 = v694;
                                        v526 = 0x10000000;
                                        v694 = 0LL;
                                        v843 = v695;
                                        v859 = 0LL;
                                        goto LABEL_914;
                                      }
                                    }
                                    else
                                    {
                                      v694 = v859;
                                    }
                                  }
                                  v695 = v843;
                                  v526 = -805306367;
LABEL_914:
                                  if ( v694 )
                                  {
                                    v760 = GetProcessHeap();
                                    HeapFree(v760, 0, v694);
                                    v695 = v843;
                                    v859 = 0LL;
                                  }
                                  if ( v526 < 0 )
                                    goto LABEL_952;
                                  v823 = 0;
                                  v817 = (SIZE_T)v826;
                                  if ( (unsigned int)v695 >= 4 )
                                  {
                                    LODWORD(Src) = *(_DWORD *)v826;
                                    v761 = sub_18005A6B0((unsigned __int64)v826, 4LL, &v817);
                                    if ( v761 < 0 )
                                      goto LABEL_951;
                                    v761 = sub_18005A6D0(0, v762, &v823);
                                    if ( v761 < 0 )
                                      goto LABEL_951;
                                    if ( v695 - v823 >= v763 )
                                    {
                                      v761 = sub_18005A6B0(v817, v763, &v817);
                                      if ( v761 < 0 )
                                        goto LABEL_951;
                                      v761 = sub_18005A6D0(v823, v764, &v823);
                                      if ( v761 < 0 )
                                        goto LABEL_951;
                                      if ( v695 - v823 >= v765 )
                                      {
                                        v761 = sub_18005A6D0(v823, v765, &v823);
                                        if ( v761 < 0 )
                                          goto LABEL_951;
                                        v768 = (const void *)v817;
                                        v769 = (unsigned int)v767;
                                        if ( v766 + (unsigned __int64)(unsigned int)v695 >= v767 + v817
                                          && (unsigned int)v695 + v766 - v767 - v817 < 8 )
                                        {
                                          v815 = 0;
                                          v770 = 0LL;
                                          v761 = 0;
                                          if ( !v817 )
                                            goto LABEL_940;
                                          v761 = sub_18005A6B0(v817, (unsigned int)v767, &v828);
                                          if ( v761 < 0 )
                                            goto LABEL_948;
                                          v772 = v828;
                                          if ( (unsigned __int64)v768 < v828 )
                                          {
                                            while ( 1 )
                                            {
                                              v761 = sub_18005A6B0((unsigned __int64)v771, 4LL, &v828);
                                              if ( v761 < 0 )
                                                goto LABEL_948;
                                              if ( v828 > v774 )
                                                goto LABEL_943;
                                              v775 = sub_18005A6D0(4u, *v773, (unsigned int *)&v816);
                                              v761 = v775;
                                              if ( v775 >= 0 )
                                                v777 = (unsigned int)v816;
                                              v852 = v777;
                                              if ( v775 < 0 )
                                                goto LABEL_948;
                                              v761 = sub_18005A6B0(v776, v777, (unsigned __int64 *)&v834);
                                              if ( v761 < 0 )
                                                goto LABEL_948;
                                              v771 = v834;
                                              if ( (unsigned __int64)v834 > v772 )
                                                goto LABEL_943;
                                              ++v815;
                                              if ( (unsigned __int64)v834 >= v772 )
                                              {
                                                LODWORD(v767) = v769;
                                                break;
                                              }
                                            }
                                          }
                                          if ( v771 == (void *)v772 )
                                          {
LABEL_940:
                                            if ( (_DWORD)v767 )
                                            {
                                              v778 = GetProcessHeap();
                                              v770 = HeapAlloc(v778, 8u, v769);
                                              if ( !v770 )
                                              {
                                                v761 = -1073741801;
                                                goto LABEL_948;
                                              }
                                              v761 = 0;
                                            }
                                            if ( v768 )
                                              memcpy(v770, v768, v769);
                                            LODWORD(v873[0]) = v815;
                                            v873[1] = v770;
LABEL_948:
                                            if ( v761 < 0 || (_DWORD)Src == LODWORD(v873[0]) )
                                              goto LABEL_951;
                                            goto LABEL_950;
                                          }
LABEL_943:
                                          v761 = -1073741811;
LABEL_951:
                                          v526 = v761 | 0x10000000;
                                          goto LABEL_952;
                                        }
                                      }
                                    }
                                  }
LABEL_950:
                                  v761 = -1073741762;
                                  goto LABEL_951;
                                }
                                v670 = (char *)v860 + 4;
                                if ( v860 == (LPVOID)-4LL )
                                {
                                  *(_DWORD *)v668 = 0;
                                  v668[1] = 0LL;
                                }
                                else
                                {
                                  *(_DWORD *)v668 = (_DWORD)v816;
                                  v671 = GetProcessHeap();
                                  v672 = HeapAlloc(v671, 8u, v817);
                                  if ( !v672 )
                                  {
LABEL_842:
                                    v656 = -1073741801;
                                    goto LABEL_854;
                                  }
                                  v669[1] = v672;
                                  memcpy(v672, v670, v817);
                                }
                                v673 = (const void *)(v828 + 4);
                                if ( v828 == -4LL )
                                {
                                  *((_DWORD *)v669 + 4) = 0;
                                  v669[3] = 0LL;
                                }
                                else
                                {
                                  *((_DWORD *)v669 + 4) = v660;
                                  v674 = GetProcessHeap();
                                  v675 = HeapAlloc(v674, 8u, v660);
                                  if ( !v675 )
                                    goto LABEL_842;
                                  v669[3] = v675;
                                  memcpy(v675, v673, v660);
                                }
                                v676 = v834;
                                if ( v834 )
                                {
                                  *((_DWORD *)v669 + 8) = v665;
                                  v677 = GetProcessHeap();
                                  v678 = HeapAlloc(v677, 8u, v665);
                                  if ( !v678 )
                                    goto LABEL_842;
                                  v669[5] = v678;
                                  memcpy(v678, v676, v665);
                                }
                                else
                                {
                                  *((_DWORD *)v669 + 8) = 0;
                                  v669[5] = 0LL;
                                }
                                j = v669;
                                v656 = 0;
                                v669 = 0LL;
LABEL_854:
                                if ( v669 )
                                {
                                  v679 = (void *)v669[1];
                                  if ( v679 )
                                  {
                                    v680 = GetProcessHeap();
                                    HeapFree(v680, 0, v679);
                                    v669[1] = 0LL;
                                  }
                                  v681 = (void *)v669[3];
                                  if ( v681 )
                                  {
                                    v682 = GetProcessHeap();
                                    HeapFree(v682, 0, v681);
                                    v669[3] = 0LL;
                                  }
                                  v683 = (void *)v669[5];
                                  if ( v683 )
                                  {
                                    v684 = GetProcessHeap();
                                    HeapFree(v684, 0, v683);
                                    v669[5] = 0LL;
                                  }
                                  v685 = GetProcessHeap();
                                  HeapFree(v685, 0, v669);
                                }
                                goto LABEL_862;
                              }
LABEL_820:
                              v656 = -1073741762;
                              goto LABEL_873;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            v656 = -1073741675;
            goto LABEL_873;
          }
          v531 = (unsigned __int8 *)v839;
          v532 = 0;
          v814 = 0;
          v533 = 0LL;
          if ( v529 )
          {
            do
              v532 ^= *((_BYTE *)v839 + v533++);
            while ( v533 < v529 );
            v814 = v532;
          }
          v534 = v530;
          v832 = (LPVOID *)v530;
          j = (void *)0xC81ECB17B1B54A58LL;
          v535 = -1;
          v815 = 0;
          v821 = 0;
          v536 = 0;
          v537 = v529 & 7;
          if ( (v529 & 7) != 0 )
          {
            v821 = 0;
            v815 = 0;
            v538 = 0;
            v539 = 56;
            v540 = 0;
            do
            {
              v541 = *v531++;
              if ( v538 >= 4 )
              {
                v542 = (v541 << v539) | v815;
                v815 = v542;
              }
              else
              {
                v542 = v815;
                v540 |= v541 << (v539 - 32);
              }
              ++v538;
              v539 -= 8;
            }
            while ( v538 < (int)v537 );
            v821 = v540;
            v536 = v540 ^ 0xB17A307A;
            v543 = v542 ^ 0x42F6B18D;
            v544 = v540 ^ 0xB17A307A;
            v545 = v543;
            if ( (v529 & 7) != 0 )
            {
              v546 = v832;
              v547 = 0;
              do
              {
                v834 = v546 + 1;
                if ( v547 >= 4 )
                {
                  v545 = __ROL4__(v545, 8);
                  v548 = v545;
                }
                else
                {
                  v544 = __ROL4__(v544, 8);
                  v548 = v544;
                }
                *v546 = v548;
                ++v547;
                v546 = v834;
              }
              while ( v547 < (int)v537 );
              v534 = (char *)v834;
              v2 = v812;
              v832 = (LPVOID *)v834;
            }
            else
            {
              v534 = (char *)v832;
            }
            if ( v537 > 4 )
            {
              v535 = v543 >> (8 * (8 - v537)) << (8 * (8 - v537));
LABEL_702:
              v534 = (char *)v832;
              goto LABEL_703;
            }
            v535 = 0;
            if ( v537 < 4 )
            {
              v536 = v536 >> (8 * (4 - v537)) << (8 * (4 - v537));
              goto LABEL_702;
            }
          }
LABEL_703:
          v834 = (void *)(v529 >> 3);
          if ( v529 >> 3 )
          {
            v549 = v534 + 7;
            v550 = (char *)v834;
            v551 = v531 + 2;
            v552 = v815;
            v553 = v821;
            v554 = WORD2(j);
            LODWORD(v832) = HIWORD(j);
            LODWORD(dwBytes) = 19032;
            v822 = WORD1(j);
            do
            {
              v555 = *(v551 - 1) | (*(v551 - 2) << 8);
              v556 = v551[2] << 8;
              v557 = *v551;
              v551 += 8;
              v558 = *(v551 - 7) | ((v557 | (v555 << 8)) << 8);
              v559 = *(v551 - 3) | ((*(v551 - 4) | ((*(v551 - 5) | v556) << 8)) << 8);
              v560 = v559 ^ v535;
              v561 = HIDWORD(j) ^ v558 ^ (v560 - 19032) ^ v536;
              v562 = (__ROR4__(v561, 7) + WORD1(j) * __ROR4__(HIDWORD(j) ^ v561, 15)) ^ v560;
              v563 = (v554 * __ROR4__(v562 - 1313519016, 9) - __ROR4__(v562, 10)) ^ v561;
              v564 = (__ROL4__(v563, 5) + HIWORD(j) * __ROL4__(v554 ^ v563, 4)) ^ v562;
              v565 = (HIDWORD(j) - (v564 ^ 0xB1B54A58)) ^ v563;
              v566 = (WORD1(j) * (v565 - 19032) - (v565 >> 6)) ^ v564;
              v567 = (19032 * (v554 ^ __ROR4__(v566, 15))) ^ v565;
              v568 = (v554 * (HIWORD(j) + __ROR4__(~v567, 3))) ^ v566;
              v569 = (v568 - 19032 - HIDWORD(j)) ^ v567;
              v570 = (v822 * ((unsigned int)v832 ^ v569)) ^ __ROR4__(v569, 10) ^ v568;
              v571 = __ROR4__(v570, 3) ^ (v554 * __ROL4__(v570 ^ 0x4A58, 6)) ^ v569;
              v572 = (19032 * (__ROR4__(v571, 15) - HIWORD(j))) ^ v570;
              v573 = (v572 >> 15) ^ (19032 * __ROL4__(v572 - v554, 3)) ^ (v572 >> 1) ^ (19032 * (HIWORD(j) ^ v572)) ^ v571;
              v574 = (WORD1(j) * (v573 - v554) - (v573 >> 13)) ^ v572;
              v575 = __ROR4__(v574, 11) ^ (v554 * __ROR4__(-1313519016 - v574, 9)) ^ v573;
              v576 = (v575 + 1313519016 - HIWORD(j)) ^ v574;
              v577 = (19032 * (v822 ^ v576) - __ROR4__(v576, 7)) ^ v575;
              v578 = (WORD1(j) * __ROL4__(HIWORD(j) ^ v577, 4) - __ROR4__(v577, 16)) ^ v576;
              v579 = (__ROR4__(v578, 4) + v554 * __ROR4__(-1313519016 - v578, 10)) ^ v577;
              v580 = __ROR4__(v579, 9) ^ (HIWORD(j) * __ROR4__(v579 + 1313519016, 4)) ^ v578;
              v581 = (19032 * __ROL4__(HIDWORD(j) ^ v580, 8) - __ROL4__(v580, 2)) ^ v579;
              v582 = (WORD1(j) * __ROR4__(HIDWORD(j) - v581, 11) - __ROR4__(v581, 12)) ^ v580;
              v583 = (v582 >> 8) ^ (v554 * (WORD1(j) ^ v582)) ^ v581;
              v584 = v583 ^ v582;
              v585 = v553 ^ v583;
              *(v549 - 4) = v585;
              v553 = v558;
              v586 = v552 ^ HIDWORD(j) ^ v584 ^ 0xB1B54A58;
              v587 = __ROR4__(v585, 8);
              *v549 = v586;
              v552 = v559;
              *(v549 - 5) = v587;
              v549 += 8;
              v588 = __ROR4__(v586, 8);
              *(v549 - 9) = v588;
              v589 = __ROR4__(v587, 8);
              *(v549 - 14) = v589;
              v590 = __ROR4__(v588, 8);
              *(v549 - 10) = v590;
              v591 = __ROR4__(v589, 8);
              v592 = __ROR4__(v590, 8);
              *(v549 - 15) = v591;
              *(v549 - 11) = v592;
              v535 = __ROR4__(v592, 8);
              v536 = __ROR4__(v591, 8);
              --v550;
            }
            while ( v550 );
            v532 = v814;
            v0 = 0;
            v2 = v812;
            v515 = 0LL;
            v529 = v853;
            v527 = 0LL;
          }
          v593 = (void *)v817;
          *(_QWORD *)(v817 + v529) = v532;
          v594 = v828;
          v936 = v828;
          v886 = v593;
          v938 = 8LL;
          v937 = &qword_1806D5960;
          v940 = 160LL;
          v939 = xmmword_1806D58C0;
          v595 = GetProcessHeap();
          v596 = HeapAlloc(v595, 8u, 0x30uLL);
          v597 = v596;
          if ( v596 )
          {
            *v596 = v594;
            v598 = GetProcessHeap();
            v599 = HeapAlloc(v598, 8u, v594);
            if ( !v599 )
              goto LABEL_710;
            *((_QWORD *)v597 + 1) = v599;
            memcpy(v599, (const void *)v817, v594);
            v597[4] = 160;
            v600 = GetProcessHeap();
            v601 = HeapAlloc(v600, 8u, 0xA0uLL);
            if ( !v601 )
              goto LABEL_710;
            *((_QWORD *)v597 + 3) = v601;
            *v601 = xmmword_1806D58C0[0];
            v601[1] = xmmword_1806D58C0[1];
            v601[2] = xmmword_1806D58C0[2];
            v601[3] = xmmword_1806D58C0[3];
            v601[4] = xmmword_1806D58C0[4];
            v601[5] = xmmword_1806D58C0[5];
            v601[6] = xmmword_1806D58C0[6];
            v601[7] = xmmword_1806D58C0[7];
            v601[8] = xmmword_1806D58C0[8];
            v601[9] = xmmword_1806D58C0[9];
            v597[8] = 8;
            v602 = GetProcessHeap();
            v603 = HeapAlloc(v602, 8u, 8uLL);
            if ( v603 )
            {
              *((_QWORD *)v597 + 5) = v603;
              v527 = v597;
              *v603 = qword_1806D5960;
              v528 = 0;
              v597 = 0LL;
            }
            else
            {
LABEL_710:
              v528 = -1073741801;
            }
            if ( v597 )
            {
              v828 = *((_QWORD *)v597 + 1);
              if ( v828 )
              {
                v604 = GetProcessHeap();
                HeapFree(v604, 0, (LPVOID)v828);
                *((_QWORD *)v597 + 1) = 0LL;
              }
              v828 = *((_QWORD *)v597 + 3);
              if ( v828 )
              {
                v605 = GetProcessHeap();
                HeapFree(v605, 0, (LPVOID)v828);
                *((_QWORD *)v597 + 3) = 0LL;
              }
              v828 = *((_QWORD *)v597 + 5);
              if ( v828 )
              {
                v606 = GetProcessHeap();
                HeapFree(v606, 0, (LPVOID)v828);
                *((_QWORD *)v597 + 5) = 0LL;
              }
              v607 = GetProcessHeap();
              HeapFree(v607, 0, v597);
            }
          }
          else
          {
            v528 = -1073741801;
          }
          if ( v528 >= 0 )
          {
            v872 = v527;
            v527 = 0LL;
          }
          goto LABEL_725;
        }
      }
    }
LABEL_644:
    v109 = v116;
    goto LABEL_645;
  }
LABEL_654:
  v3 = v866;
  v907 = v865;
  v888 = (int *)v897;
  v839 = 0LL;
LABEL_4:
  sub_1800B8118(&v839);
  if ( v2 >= 0 )
  {
    if ( v3 == 4 )
    {
      v949 = *v888;
      goto LABEL_1005;
    }
    goto LABEL_1002;
  }
  if ( v2 != -805306316 )
  {
    if ( v2 == -805306139 || v2 == -1073425151 )
    {
      v2 = -1073418201;
    }
    else if ( v2 == -805306306 )
    {
      v2 = -1073418200;
      goto LABEL_7;
    }
    if ( v2 != -2147024774 )
      goto LABEL_7;
LABEL_1002:
    v841 = -1073418210;
    goto LABEL_1005;
  }
  v2 = -1073418222;
LABEL_7:
  v841 = v2;
LABEL_1005:
  sub_1800B8118((void **)&v888);
  if ( v841 >= 0
    && v949
    && (!(unsigned int)sub_180106690()
     || (int)sub_1800CAB4C(
               HKEY_LOCAL_MACHINE,
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Personalization",
               L"AllowPersonalization",
               0,
               &v816) >= 0
     && (_DWORD)v816) )
  {
    return 1;
  }
  return v0;
}
