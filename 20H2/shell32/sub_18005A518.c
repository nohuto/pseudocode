/*
 * XREFs of sub_18005A518 @ 0x18005A518
 * Callers:
 *     sub_180059C50 @ 0x180059C50 (sub_180059C50.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_18005A6B0 @ 0x18005A6B0 (sub_18005A6B0.c)
 *     sub_18005A6D0 @ 0x18005A6D0 (sub_18005A6D0.c)
 *     sub_18005A6F0 @ 0x18005A6F0 (sub_18005A6F0.c)
 *     sub_1800B005C @ 0x1800B005C (sub_1800B005C.c)
 *     sub_1800B8118 @ 0x1800B8118 (sub_1800B8118.c)
 *     sub_1800BB90C @ 0x1800BB90C (sub_1800BB90C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804B0C88 @ 0x1804B0C88 (sub_1804B0C88.c)
 */

int __fastcall sub_18005A518(WCHAR *a1)
{
  void *v1; // rsi
  LPWSTR v2; // r12
  void *v3; // rbx
  char v4; // r15
  int v5; // r14d
  int result; // eax
  char v7; // bl
  unsigned __int8 v8; // di
  void *v9; // r13
  HANDLE ProcessHeap; // rax
  _OWORD *v11; // rax
  _OWORD *v12; // r12
  _OWORD *v13; // rax
  HANDLE v14; // rax
  _QWORD *v15; // rax
  _QWORD *v16; // r13
  int v17; // eax
  unsigned int v18; // r10d
  int v19; // eax
  unsigned int v20; // r11d
  int v21; // eax
  unsigned int v22; // r10d
  int v23; // eax
  unsigned int v24; // r11d
  int v25; // r9d
  int v26; // eax
  unsigned int v27; // r10d
  int v28; // eax
  unsigned int v29; // r11d
  int v30; // r9d
  int v31; // eax
  unsigned int v32; // r10d
  int v33; // eax
  __int64 v34; // rdx
  int v35; // r9d
  unsigned int v36; // r11d
  int v37; // eax
  unsigned int v38; // r10d
  int v39; // eax
  unsigned int v40; // r11d
  int v41; // eax
  unsigned int v42; // r10d
  int v43; // eax
  unsigned int v44; // r11d
  int v45; // r9d
  int v46; // eax
  unsigned int v47; // r10d
  int v48; // eax
  int v49; // r9d
  unsigned int v50; // esi
  HANDLE v51; // rax
  void *v52; // rax
  void *v53; // rsi
  unsigned int *v54; // r9
  unsigned int v55; // r11d
  _DWORD *v56; // rax
  int v57; // eax
  int v58; // eax
  unsigned int v59; // r11d
  __int64 v60; // rdx
  unsigned int *v61; // r9
  int v62; // eax
  __int64 v63; // r9
  unsigned int v64; // r10d
  int v65; // r11d
  _DWORD *v66; // r9
  _OWORD *v67; // rax
  __int64 v68; // rcx
  int v69; // eax
  unsigned int v70; // r11d
  __int64 v71; // rdx
  unsigned int *v72; // r9
  int v73; // eax
  unsigned int v74; // ecx
  __int64 v75; // r9
  unsigned int v76; // r10d
  int v77; // r11d
  _DWORD *v78; // r9
  _QWORD *v79; // rax
  int v80; // eax
  __int64 v81; // rdx
  unsigned int *v82; // r9
  int v83; // eax
  __int64 v84; // r9
  unsigned int v85; // r10d
  int v86; // r11d
  _DWORD *v87; // r9
  _QWORD *v88; // rax
  int v89; // eax
  __int64 v90; // rdx
  unsigned int *v91; // r9
  int v92; // eax
  __int64 v93; // r9
  unsigned int v94; // r10d
  _DWORD *v95; // r9
  __int64 v96; // r11
  void *v97; // rcx
  int v98; // eax
  unsigned int v99; // r11d
  __int64 v100; // rdx
  unsigned int *v101; // r9
  int v102; // eax
  __int64 v103; // r9
  unsigned int v104; // r10d
  int v105; // r11d
  unsigned int *v106; // r9
  _DWORD *v107; // rax
  void *v108; // rsi
  HANDLE v109; // rax
  void *v110; // rsi
  HANDLE v111; // rax
  HANDLE v112; // rax
  void *v113; // rsi
  HANDLE v114; // rax
  void *v115; // r13
  HANDLE v116; // rax
  _OWORD *v117; // rax
  _OWORD *v118; // r12
  _OWORD *v119; // rcx
  HANDLE v120; // rax
  _QWORD *v121; // rax
  _QWORD *v122; // r13
  unsigned int v123; // r10d
  int v124; // eax
  unsigned int v125; // r10d
  int v126; // r11d
  int v127; // r9d
  int v128; // eax
  unsigned int v129; // r10d
  int v130; // r11d
  int v131; // r9d
  int v132; // eax
  int v133; // r9d
  unsigned int v134; // esi
  HANDLE v135; // rax
  void *v136; // rax
  unsigned int *v137; // r9
  unsigned int v138; // r10d
  _DWORD *v139; // rax
  int v140; // r11d
  unsigned int v141; // r10d
  LPVOID v142; // r11
  int v143; // r9d
  int v144; // eax
  unsigned int v145; // r11d
  __int64 v146; // rdx
  unsigned int *v147; // r9
  int v148; // eax
  unsigned int v149; // ecx
  __int64 v150; // r9
  unsigned int v151; // r10d
  int v152; // r11d
  unsigned int *v153; // r9
  _DWORD *v154; // rax
  int v155; // eax
  __int64 v156; // rcx
  unsigned int v157; // r10d
  int v158; // eax
  unsigned int v159; // r10d
  unsigned int v160; // r9d
  unsigned int v161; // r11d
  int v162; // eax
  unsigned int v163; // r9d
  unsigned int v164; // r11d
  int v165; // eax
  unsigned int v166; // r9d
  unsigned int v167; // r11d
  int v168; // eax
  unsigned int v169; // r9d
  unsigned int v170; // r11d
  int v171; // eax
  unsigned int v172; // r9d
  unsigned int v173; // eax
  unsigned int v174; // r12d
  _DWORD *v175; // r13
  LPVOID v176; // r9
  int v177; // r14d
  unsigned int v178; // eax
  unsigned int v179; // esi
  HANDLE v180; // rax
  _DWORD *v181; // rsi
  unsigned int v182; // r11d
  void *v183; // rcx
  HANDLE v184; // rax
  _QWORD *v185; // r13
  int v186; // r14d
  unsigned __int64 v187; // rsi
  _BYTE *v188; // rax
  char *v189; // r12
  unsigned __int8 *v190; // r9
  unsigned __int8 v191; // dl
  unsigned __int64 v192; // rcx
  _BYTE *v193; // r14
  int v194; // r11d
  unsigned int v195; // r10d
  unsigned int v196; // eax
  int v197; // r12d
  int v198; // r11d
  char v199; // r10
  int v200; // r8d
  int v201; // ecx
  unsigned int v202; // r11d
  int v203; // r12d
  unsigned int v204; // ecx
  unsigned int v205; // r8d
  char v206; // di
  _BYTE *v207; // rdx
  char *v208; // r14
  unsigned __int8 *v209; // rcx
  int v210; // edi
  int v211; // r12d
  int v212; // esi
  int v213; // r9d
  int v214; // r8d
  int v215; // r11d
  int v216; // r10d
  int v217; // r11d
  int v218; // r10d
  int v219; // r11d
  unsigned int v220; // r10d
  int v221; // r11d
  int v222; // r10d
  int v223; // r11d
  int v224; // r10d
  int v225; // r11d
  int v226; // r10d
  unsigned int v227; // r11d
  unsigned int v228; // r10d
  int v229; // r11d
  int v230; // r10d
  int v231; // r11d
  int v232; // r10d
  int v233; // r11d
  int v234; // r10d
  int v235; // r11d
  int v236; // r10d
  unsigned int v237; // r11d
  int v238; // r10d
  unsigned int v239; // r11d
  int v240; // r10d
  int v241; // r11d
  int v242; // r11d
  int v243; // r10d
  int v244; // r11d
  int v245; // r10d
  int v246; // r11d
  int v247; // r10d
  int v248; // r11d
  unsigned int v249; // r14d
  HANDLE v250; // rax
  _DWORD *v251; // rax
  _DWORD *v252; // rsi
  HANDLE v253; // rax
  void *v254; // rax
  HANDLE v255; // rax
  _OWORD *v256; // rax
  HANDLE v257; // rax
  _QWORD *v258; // rax
  void *v259; // r12
  HANDLE v260; // rax
  void *v261; // r12
  HANDLE v262; // rax
  void *v263; // r12
  HANDLE v264; // rax
  HANDLE v265; // rax
  HANDLE v266; // rax
  void *v267; // rsi
  HANDLE v268; // rax
  void *v269; // rsi
  HANDLE v270; // rax
  HANDLE v271; // rax
  HANDLE v272; // rax
  const void **v273; // r12
  unsigned int v274; // r9d
  int v275; // r14d
  unsigned int v276; // r9d
  unsigned int v277; // eax
  unsigned int v278; // esi
  HANDLE v279; // rax
  _DWORD *v280; // rsi
  void *v281; // rcx
  void *v282; // rcx
  HANDLE v283; // rax
  int v284; // eax
  unsigned int v285; // ecx
  unsigned int v286; // eax
  int v287; // eax
  unsigned int v288; // r9d
  unsigned int *v289; // rcx
  unsigned int v290; // r12d
  int v291; // r10d
  int v292; // r10d
  void *v293; // rax
  unsigned int *v294; // rcx
  unsigned int v295; // r12d
  unsigned int v296; // r9d
  int v297; // r10d
  int v298; // r10d
  void *v299; // rax
  unsigned int v300; // ecx
  unsigned int v301; // r11d
  unsigned int v302; // eax
  unsigned int v303; // esi
  HANDLE v304; // rax
  unsigned int *v305; // rax
  unsigned int *v306; // rsi
  NTSTATUS (__cdecl *NtQuerySystemInformation)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // rax
  int v308; // eax
  unsigned int v309; // edx
  signed int LastError; // eax
  int v311; // r14d
  void *v312; // rsi
  HANDLE v313; // rax
  _QWORD *v314; // r12
  void *v315; // rsi
  HANDLE v316; // rax
  void *v317; // rsi
  HANDLE v318; // rax
  void *v319; // rsi
  HANDLE v320; // rax
  HANDLE v321; // rax
  void *v322; // rsi
  HANDLE v323; // rax
  void *v324; // rsi
  HANDLE v325; // rax
  void *v326; // rsi
  HANDLE v327; // rax
  void *v328; // rsi
  HANDLE v329; // rax
  void *v330; // rsi
  HANDLE v331; // rax
  HANDLE v332; // rax
  void *v333; // rsi
  HANDLE v334; // rax
  __int64 v335; // r11
  int v336; // r9d
  int *v337; // rax
  SIZE_T v338; // r13
  unsigned int *v339; // rcx
  unsigned int *v340; // r9
  SIZE_T v341; // r14
  unsigned int *v342; // rcx
  unsigned int v343; // r9d
  unsigned int *v344; // r10
  unsigned int v345; // r8d
  SIZE_T v346; // r12
  unsigned int v347; // ecx
  HANDLE v348; // rax
  _QWORD *v349; // rsi
  int v350; // r14d
  HANDLE v351; // rax
  void *v352; // rax
  char *v353; // r13
  HANDLE v354; // rax
  void *v355; // rax
  void *v356; // r14
  HANDLE v357; // rax
  void *v358; // rax
  void *v359; // r12
  HANDLE v360; // rax
  void *v361; // r12
  HANDLE v362; // rax
  void *v363; // r12
  HANDLE v364; // rax
  HANDLE v365; // rax
  _QWORD *v366; // rsi
  void *v367; // r12
  HANDLE v368; // rax
  void *v369; // r12
  HANDLE v370; // rax
  void *v371; // r12
  HANDLE v372; // rax
  HANDLE v373; // rax
  unsigned int v374; // r12d
  unsigned int v375; // eax
  unsigned __int64 v376; // r14
  void *v377; // rax
  __int64 v378; // rdx
  int v379; // r11d
  _BYTE *v380; // r13
  unsigned __int8 *v381; // r9
  _BYTE *v382; // rsi
  unsigned __int64 v383; // r8
  char v384; // r10
  int v385; // ebx
  int v386; // eax
  int v387; // ecx
  unsigned int v388; // r10d
  unsigned int v389; // r11d
  int v390; // eax
  int v391; // ecx
  int v392; // ebx
  char v393; // di
  _BYTE *v394; // r14
  char *v395; // rsi
  unsigned __int8 *v396; // rcx
  int v397; // ebx
  int v398; // r12d
  unsigned int v399; // r13d
  unsigned int v400; // r10d
  int v401; // r8d
  int v402; // eax
  int v403; // r11d
  int v404; // r10d
  unsigned int v405; // r11d
  int v406; // r10d
  int v407; // r11d
  int v408; // r10d
  int v409; // r11d
  int v410; // r10d
  int v411; // r11d
  unsigned int v412; // r10d
  int v413; // r11d
  int v414; // r10d
  unsigned int v415; // r11d
  int v416; // r10d
  int v417; // r11d
  int v418; // r10d
  int v419; // r11d
  int v420; // r10d
  int v421; // r11d
  int v422; // r10d
  int v423; // r11d
  unsigned int v424; // r10d
  int v425; // r11d
  int v426; // ecx
  int v427; // eax
  int v428; // r11d
  int v429; // ecx
  int v430; // r10d
  int v431; // r10d
  int v432; // r11d
  int v433; // r10d
  int v434; // r11d
  int v435; // r10d
  int v436; // r11d
  unsigned __int64 i; // rax
  void *v438; // rsi
  int v439; // r14d
  HANDLE v440; // rax
  unsigned int v441; // r10d
  __int64 v442; // r9
  __int64 v443; // r10
  void *v444; // r11
  void *v445; // rsi
  SIZE_T v446; // r13
  void *v447; // r12
  _QWORD *v448; // r9
  _QWORD *v449; // r11
  unsigned int *v450; // r9
  unsigned __int64 v451; // r11
  int v452; // eax
  __int64 v453; // r9
  unsigned int v454; // r10d
  HANDLE v455; // rax
  LPVOID v456; // rcx
  unsigned int v457; // r10d
  int v458; // r9d
  int v459; // r9d
  _QWORD *v460; // rax
  LPVOID v461; // rcx
  unsigned int v462; // r10d
  int v463; // r9d
  int v464; // r9d
  _DWORD *v465; // rax
  LPVOID v466; // rcx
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
  void *v485; // rbx
  HANDLE v486; // rax
  void *v487; // rbx
  HANDLE v488; // rax
  HANDLE v489; // rax
  HANDLE v490; // rax
  unsigned int v491; // ebx
  unsigned int *v492; // r9
  __int64 v493; // r9
  int v494; // r10d
  unsigned int v495; // r11d
  int v496; // eax
  _DWORD *v497; // r9
  _OWORD *v498; // rcx
  __int64 v499; // rdx
  unsigned int v500; // r10d
  LPVOID v501; // r11
  int v502; // r9d
  unsigned int *v503; // r10
  __int64 v504; // r10
  unsigned int v505; // r9d
  int v506; // r11d
  int v507; // eax
  _DWORD *v508; // r10
  _QWORD *v509; // rcx
  unsigned int v510; // r10d
  unsigned int *v511; // r10
  __int64 v512; // r10
  unsigned int v513; // r9d
  int v514; // r11d
  _DWORD *v515; // r10
  _QWORD *v516; // rax
  __int64 v517; // rcx
  unsigned int v518; // r9d
  LPVOID *v519; // r11
  LPVOID *v520; // r13
  int v521; // esi
  unsigned int v522; // r9d
  void *v523; // r10
  void *v524; // r11
  unsigned int v525; // eax
  unsigned int v526; // esi
  HANDLE v527; // rax
  char *v528; // rax
  char *v529; // r12
  unsigned int v530; // r9d
  SIZE_T v531; // rcx
  HANDLE v532; // rax
  int v533; // esi
  _QWORD *v534; // r12
  int v535; // esi
  unsigned __int64 v536; // rsi
  char *v537; // rax
  unsigned __int8 *v538; // r9
  unsigned __int8 v539; // dl
  unsigned __int64 v540; // rcx
  char *v541; // rcx
  unsigned int v542; // r10d
  int v543; // r11d
  unsigned int v544; // eax
  int v545; // r11d
  char v546; // r10
  int v547; // edi
  int v548; // r8d
  int v549; // ecx
  unsigned int v550; // r11d
  unsigned int v551; // ecx
  unsigned int v552; // r8d
  _BYTE *v553; // rdi
  int v554; // ebx
  char v555; // r14
  _BYTE *v556; // rdx
  char *v557; // rdi
  unsigned __int8 *v558; // rcx
  int v559; // r13d
  int v560; // r12d
  int v561; // esi
  int v562; // r9d
  int v563; // r8d
  int v564; // r11d
  int v565; // r10d
  int v566; // r11d
  int v567; // r10d
  int v568; // r11d
  unsigned int v569; // r10d
  int v570; // r11d
  int v571; // r10d
  int v572; // r11d
  int v573; // r10d
  int v574; // r11d
  int v575; // r10d
  unsigned int v576; // r11d
  unsigned int v577; // r10d
  int v578; // r11d
  int v579; // r10d
  int v580; // r11d
  int v581; // r10d
  int v582; // r11d
  int v583; // r10d
  int v584; // r11d
  int v585; // r10d
  unsigned int v586; // r11d
  int v587; // r10d
  int v588; // r11d
  int v589; // r10d
  unsigned int v590; // r11d
  int v591; // r10d
  int v592; // r11d
  int v593; // r10d
  int v594; // r11d
  int v595; // r10d
  int v596; // r11d
  void *v597; // rcx
  unsigned int v598; // esi
  HANDLE v599; // rax
  _DWORD *v600; // rax
  _DWORD *v601; // rbx
  HANDLE v602; // rax
  void *v603; // rax
  HANDLE v604; // rax
  _OWORD *v605; // rax
  HANDLE v606; // rax
  _QWORD *v607; // rax
  HANDLE v608; // rax
  HANDLE v609; // rax
  HANDLE v610; // rax
  HANDLE v611; // rax
  void *v612; // rbx
  HANDLE v613; // rax
  void *v614; // rbx
  HANDLE v615; // rax
  void *v616; // rbx
  HANDLE v617; // rax
  void *v618; // rbx
  HANDLE v619; // rax
  HANDLE v620; // rax
  const void **v621; // r12
  int v622; // esi
  unsigned int v623; // r9d
  void *v624; // r11
  unsigned int v625; // r9d
  unsigned int v626; // eax
  unsigned int v627; // ebx
  HANDLE v628; // rax
  _DWORD *v629; // rax
  void *v630; // rbx
  int v631; // eax
  void *v632; // rcx
  int v633; // eax
  void *v634; // rcx
  int v635; // eax
  HANDLE v636; // rax
  int v637; // eax
  unsigned int v638; // ecx
  unsigned int v639; // eax
  int v640; // eax
  unsigned int v641; // r9d
  unsigned int *v642; // rcx
  int v643; // ebx
  unsigned int v644; // r12d
  int v645; // ebx
  void *v646; // rax
  unsigned int v647; // ebx
  HANDLE v648; // rax
  _DWORD *v649; // rax
  _DWORD *v650; // rbx
  unsigned int *v651; // rcx
  int v652; // ebx
  unsigned int v653; // r12d
  unsigned int v654; // r9d
  int v655; // ebx
  void *v656; // rax
  unsigned int v657; // r10d
  unsigned int v658; // r11d
  unsigned int v659; // eax
  NTSTATUS (__cdecl *ProcAddress)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // rax
  int v661; // eax
  unsigned int v662; // edx
  signed int v663; // eax
  SIZE_T v664; // rcx
  _DWORD *v665; // r8
  unsigned int *v666; // r10
  SIZE_T v667; // rsi
  unsigned int *v668; // r8
  unsigned int v669; // r10d
  unsigned int *v670; // r11
  unsigned int v671; // r9d
  SIZE_T v672; // r12
  unsigned int v673; // r8d
  HANDLE v674; // rax
  _QWORD *v675; // rax
  _QWORD *v676; // rbx
  int v677; // esi
  HANDLE v678; // rax
  HANDLE v679; // rax
  char *v680; // r13
  HANDLE v681; // rax
  void *v682; // rax
  const void *v683; // r13
  HANDLE v684; // rax
  void *v685; // rax
  void *v686; // rsi
  HANDLE v687; // rax
  void *v688; // rax
  void *v689; // r12
  HANDLE v690; // rax
  void *v691; // r12
  HANDLE v692; // rax
  void *v693; // r12
  HANDLE v694; // rax
  HANDLE v695; // rax
  _QWORD *v696; // rbx
  void *v697; // r12
  HANDLE v698; // rax
  void *v699; // r12
  HANDLE v700; // rax
  void *v701; // r12
  void *v702; // rbx
  unsigned int v703; // r12d
  __int64 v704; // rsi
  unsigned __int64 v705; // rsi
  SIZE_T v706; // rax
  SIZE_T v707; // rdx
  unsigned int v708; // r11d
  _BYTE *v709; // r9
  unsigned __int8 *v710; // rbx
  unsigned __int64 v711; // r8
  int v712; // r10d
  char v713; // di
  int v714; // eax
  int v715; // ecx
  unsigned int v716; // r10d
  unsigned int v717; // r11d
  unsigned int v718; // eax
  int v719; // ecx
  int v720; // r12d
  _BYTE *v721; // rdi
  char v722; // dl
  unsigned __int8 *v723; // r14
  int v724; // r12d
  _BYTE *v725; // r13
  SIZE_T v726; // rbx
  unsigned int v727; // esi
  int v728; // r9d
  int v729; // r8d
  int v730; // eax
  int v731; // r9d
  int v732; // r10d
  int v733; // r11d
  int v734; // r10d
  unsigned int v735; // r11d
  int v736; // r10d
  int v737; // r11d
  int v738; // r10d
  int v739; // r11d
  int v740; // r10d
  int v741; // r11d
  unsigned int v742; // r10d
  int v743; // r11d
  int v744; // r10d
  unsigned int v745; // r11d
  int v746; // r10d
  int v747; // r11d
  int v748; // r10d
  int v749; // r11d
  int v750; // r10d
  int v751; // r11d
  int v752; // r10d
  int v753; // r11d
  unsigned int v754; // r10d
  int v755; // r11d
  int v756; // ecx
  int v757; // eax
  int v758; // r11d
  int v759; // ecx
  int v760; // r10d
  int v761; // r10d
  int v762; // r11d
  int v763; // r10d
  int v764; // r11d
  int v765; // r10d
  int v766; // r11d
  unsigned __int64 j; // rax
  int v768; // edi
  HANDLE v769; // rax
  int v770; // esi
  unsigned int v771; // r10d
  __int64 v772; // r9
  __int64 v773; // r10
  void *v774; // r11
  const void *v775; // rbx
  SIZE_T v776; // rdi
  void *v777; // r12
  void *v778; // r9
  SIZE_T v779; // r11
  unsigned int *v780; // r9
  SIZE_T v781; // r11
  int v782; // eax
  __int64 v783; // r9
  unsigned int v784; // r10d
  HANDLE v785; // rax
  void *v786; // rbx
  HANDLE v787; // rax
  _QWORD *v788; // r12
  void *v789; // rbx
  HANDLE v790; // rax
  void *v791; // rbx
  HANDLE v792; // rax
  void *v793; // rbx
  HANDLE v794; // rax
  HANDLE v795; // rax
  void *v796; // rbx
  HANDLE v797; // rax
  void *v798; // rbx
  HANDLE v799; // rax
  void *v800; // rbx
  HANDLE v801; // rax
  void *v802; // rbx
  HANDLE v803; // rax
  void *v804; // rbx
  HANDLE v805; // rax
  HANDLE v806; // rax
  void *v807; // rbx
  HANDLE v808; // rax
  unsigned int *v809; // rbx
  unsigned int v810; // r9d
  int v811; // r10d
  int *v812; // r11
  int *v813; // rax
  __int64 v814; // r10
  int v815; // r9d
  int v816; // r9d
  _QWORD *v817; // r11
  _QWORD *v818; // rax
  unsigned int v819; // ebx
  SIZE_T dwBytes; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int64 v821; // [rsp+40h] [rbp-C8h]
  __int64 v822; // [rsp+48h] [rbp-C0h] BYREF
  void *v823; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v824; // [rsp+58h] [rbp-B0h]
  _DWORD *v825; // [rsp+60h] [rbp-A8h]
  unsigned __int64 v826; // [rsp+68h] [rbp-A0h] BYREF
  _OWORD *v827; // [rsp+70h] [rbp-98h] BYREF
  LPVOID v828; // [rsp+78h] [rbp-90h] BYREF
  size_t Size; // [rsp+80h] [rbp-88h] BYREF
  LPVOID lpMem; // [rsp+88h] [rbp-80h]
  void *Src; // [rsp+90h] [rbp-78h] BYREF
  LPVOID v832; // [rsp+98h] [rbp-70h]
  unsigned int v833; // [rsp+A0h] [rbp-68h] BYREF
  size_t v834; // [rsp+A8h] [rbp-60h] BYREF
  LPVOID v835; // [rsp+B0h] [rbp-58h]
  LPVOID v836; // [rsp+B8h] [rbp-50h] BYREF
  SIZE_T v837; // [rsp+C0h] [rbp-48h] BYREF
  SIZE_T v838; // [rsp+C8h] [rbp-40h] BYREF
  void *v839; // [rsp+D0h] [rbp-38h] BYREF
  unsigned int v840; // [rsp+D8h] [rbp-30h]
  unsigned int v841; // [rsp+DCh] [rbp-2Ch]
  unsigned int v842; // [rsp+E0h] [rbp-28h]
  LPVOID v843; // [rsp+E8h] [rbp-20h]
  void *v844; // [rsp+F0h] [rbp-18h] BYREF
  unsigned int v845; // [rsp+F8h] [rbp-10h]
  unsigned int v846; // [rsp+FCh] [rbp-Ch] BYREF
  unsigned int v847; // [rsp+100h] [rbp-8h] BYREF
  unsigned int v848; // [rsp+104h] [rbp-4h]
  LPVOID v849; // [rsp+108h] [rbp+0h] BYREF
  LPVOID v850[2]; // [rsp+110h] [rbp+8h]
  int v851; // [rsp+120h] [rbp+18h]
  unsigned int v852; // [rsp+124h] [rbp+1Ch]
  unsigned int v853; // [rsp+128h] [rbp+20h]
  unsigned int v854; // [rsp+12Ch] [rbp+24h]
  unsigned int v855; // [rsp+130h] [rbp+28h]
  unsigned int v856; // [rsp+134h] [rbp+2Ch]
  unsigned int v857; // [rsp+138h] [rbp+30h] BYREF
  _QWORD *v858; // [rsp+140h] [rbp+38h] BYREF
  unsigned int v859; // [rsp+148h] [rbp+40h]
  unsigned int v860; // [rsp+14Ch] [rbp+44h]
  unsigned int v861; // [rsp+150h] [rbp+48h]
  unsigned int v862; // [rsp+154h] [rbp+4Ch]
  unsigned int v863; // [rsp+158h] [rbp+50h]
  unsigned int v864; // [rsp+160h] [rbp+58h]
  unsigned int v865; // [rsp+168h] [rbp+60h] BYREF
  unsigned int v866; // [rsp+16Ch] [rbp+64h]
  int v867; // [rsp+170h] [rbp+68h]
  void *v868; // [rsp+178h] [rbp+70h]
  LPVOID v869; // [rsp+180h] [rbp+78h]
  void *v870; // [rsp+188h] [rbp+80h]
  int v871; // [rsp+190h] [rbp+88h]
  unsigned int v872; // [rsp+194h] [rbp+8Ch] BYREF
  unsigned int v873; // [rsp+198h] [rbp+90h]
  unsigned int v874; // [rsp+19Ch] [rbp+94h]
  unsigned int v875; // [rsp+1A0h] [rbp+98h]
  unsigned int v876; // [rsp+1A4h] [rbp+9Ch]
  unsigned int v877; // [rsp+1A8h] [rbp+A0h] BYREF
  unsigned int v878; // [rsp+1ACh] [rbp+A4h]
  unsigned int v879; // [rsp+1B0h] [rbp+A8h]
  LPVOID v880; // [rsp+1B8h] [rbp+B0h]
  LPVOID v881; // [rsp+1C0h] [rbp+B8h]
  LPVOID v882[2]; // [rsp+1C8h] [rbp+C0h]
  int v883; // [rsp+1D8h] [rbp+D0h]
  int v884; // [rsp+1E0h] [rbp+D8h]
  int v885; // [rsp+1E4h] [rbp+DCh]
  int v886; // [rsp+1E8h] [rbp+E0h]
  int v887; // [rsp+1ECh] [rbp+E4h]
  int v888; // [rsp+1F0h] [rbp+E8h]
  int v889; // [rsp+1F4h] [rbp+ECh]
  int *v890; // [rsp+1F8h] [rbp+F0h] BYREF
  int v891; // [rsp+200h] [rbp+F8h]
  int v892; // [rsp+208h] [rbp+100h]
  int v893; // [rsp+210h] [rbp+108h]
  int v894; // [rsp+214h] [rbp+10Ch]
  LPVOID v895; // [rsp+218h] [rbp+110h]
  LPVOID v896; // [rsp+220h] [rbp+118h]
  unsigned int v897; // [rsp+228h] [rbp+120h]
  int v898; // [rsp+22Ch] [rbp+124h]
  unsigned __int64 v899; // [rsp+230h] [rbp+128h]
  int v900; // [rsp+238h] [rbp+130h]
  int v901; // [rsp+23Ch] [rbp+134h]
  int v902; // [rsp+240h] [rbp+138h]
  int v903; // [rsp+244h] [rbp+13Ch]
  unsigned int v904; // [rsp+248h] [rbp+140h]
  int v905; // [rsp+24Ch] [rbp+144h]
  unsigned int v906; // [rsp+250h] [rbp+148h]
  LPWSTR lpBuffer; // [rsp+258h] [rbp+150h]
  unsigned __int64 v908; // [rsp+260h] [rbp+158h]
  void *v909; // [rsp+268h] [rbp+160h]
  unsigned int v910; // [rsp+270h] [rbp+168h]
  _OWORD *v911; // [rsp+278h] [rbp+170h]
  _QWORD *v912; // [rsp+280h] [rbp+178h]
  unsigned __int64 v913; // [rsp+288h] [rbp+180h]
  unsigned __int64 v914; // [rsp+290h] [rbp+188h]
  void *v915; // [rsp+298h] [rbp+190h]
  void *v916; // [rsp+2A0h] [rbp+198h]
  HMODULE phModule; // [rsp+2A8h] [rbp+1A0h] BYREF
  int v918; // [rsp+2B0h] [rbp+1A8h]
  int v919; // [rsp+2B4h] [rbp+1ACh]
  int v920; // [rsp+2B8h] [rbp+1B0h]
  int *v921; // [rsp+2C0h] [rbp+1B8h]
  _QWORD *v922; // [rsp+2C8h] [rbp+1C0h]
  _DWORD *v923; // [rsp+2D0h] [rbp+1C8h]
  void *v924; // [rsp+2D8h] [rbp+1D0h]
  unsigned int *v925; // [rsp+2E0h] [rbp+1D8h]
  _DWORD *v926; // [rsp+2E8h] [rbp+1E0h]
  __int64 v927; // [rsp+2F0h] [rbp+1E8h]
  _OWORD *v928; // [rsp+2F8h] [rbp+1F0h]
  _QWORD *v929; // [rsp+300h] [rbp+1F8h]
  unsigned __int64 v930; // [rsp+308h] [rbp+200h]
  unsigned __int64 v931; // [rsp+310h] [rbp+208h]
  unsigned __int64 v932; // [rsp+318h] [rbp+210h]
  int v933; // [rsp+320h] [rbp+218h]
  void *v934; // [rsp+328h] [rbp+220h]
  void *v935; // [rsp+330h] [rbp+228h]
  HMODULE hModule; // [rsp+338h] [rbp+230h] BYREF
  int v937; // [rsp+340h] [rbp+238h]
  _QWORD v938[2]; // [rsp+348h] [rbp+240h] BYREF
  int v939; // [rsp+358h] [rbp+250h]
  unsigned int v940; // [rsp+35Ch] [rbp+254h]
  int v941; // [rsp+360h] [rbp+258h]
  _QWORD v942[2]; // [rsp+368h] [rbp+260h] BYREF
  int v943; // [rsp+378h] [rbp+270h]
  unsigned int v944; // [rsp+37Ch] [rbp+274h]
  int v945; // [rsp+380h] [rbp+278h]
  __int64 v946; // [rsp+388h] [rbp+280h]
  _OWORD *v947; // [rsp+390h] [rbp+288h]
  __int64 v948; // [rsp+398h] [rbp+290h]
  SIZE_T v949; // [rsp+3A0h] [rbp+298h]
  __int64 *v950; // [rsp+3A8h] [rbp+2A0h]
  __int64 v951; // [rsp+3B0h] [rbp+2A8h]
  unsigned __int64 v952; // [rsp+3B8h] [rbp+2B0h]
  __int64 v953; // [rsp+3C0h] [rbp+2B8h]
  int *v954; // [rsp+3C8h] [rbp+2C0h]
  _QWORD *v955; // [rsp+3D0h] [rbp+2C8h]
  __int64 v956; // [rsp+3D8h] [rbp+2D0h]
  __int64 *v957; // [rsp+3E0h] [rbp+2D8h]
  _OWORD *v958; // [rsp+3E8h] [rbp+2E0h]
  void *v959; // [rsp+3F0h] [rbp+2E8h] BYREF
  int v960; // [rsp+3F8h] [rbp+2F0h] BYREF
  int v961; // [rsp+3FCh] [rbp+2F4h]
  WCHAR v962[128]; // [rsp+408h] [rbp+300h] BYREF
  WCHAR Buffer[128]; // [rsp+508h] [rbp+400h] BYREF

  LODWORD(v1) = 0;
  lpBuffer = a1;
  v961 = 0;
  v2 = a1;
  v890 = 0LL;
  v889 = 0;
  v876 = 0;
  v837 = 0LL;
  v867 = 0;
  v875 = 0;
  v909 = LocalAlloc(0x40u, 4uLL);
  v3 = v909;
  sub_1800B8118(&v837);
  v4 = 1;
  if ( !v3 )
  {
    v837 = 0LL;
    v5 = -2147024882;
    goto LABEL_1009;
  }
  v837 = (SIZE_T)v3;
  v869 = 0LL;
  *(_OWORD *)v850 = 0LL;
  v911 = &unk_1806D5970;
  v9 = 0LL;
  lpMem = 0LL;
  v871 = 0;
  v851 = 0;
  ProcessHeap = GetProcessHeap();
  v11 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v833 = -1;
  v12 = v11;
  if ( v11 )
  {
    v13 = v911;
    v827 = v12;
    *v12 = *v911;
    v12[1] = v13[1];
    v12[2] = v13[2];
    v12[3] = v13[3];
    v12[4] = v13[4];
    v12[5] = v13[5];
    v12[6] = v13[6];
    v12[7] = v13[7];
    v12[8] = v13[8];
    v12[9] = v13[9];
    v912 = &unk_1806D58B0;
    v14 = GetProcessHeap();
    v15 = HeapAlloc(v14, 8u, 8uLL);
    v16 = v15;
    if ( !v15 )
      goto LABEL_60;
    v869 = v15;
    *v15 = *v912;
    v908 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v17 = sub_18005A6D0(4LL, 4LL, &v822);
    v18 = v845;
    v5 = v17;
    LODWORD(v821) = v17;
    if ( v17 >= 0 )
      v18 = v822;
    v845 = v18;
    if ( v17 < 0 )
      goto LABEL_118;
    v19 = sub_18005A6D0(0LL, v18, &dwBytes);
    v5 = v19 | 0x10000000;
    LODWORD(v821) = v19 | 0x10000000;
    if ( v19 < 0 )
      goto LABEL_118;
    v21 = sub_18005A6D0(v20, 160LL, &v822);
    LODWORD(v821) = v21;
    v5 = v21;
    if ( v21 >= 0 )
      v22 = v822;
    v845 = v22;
    if ( v21 < 0 )
      goto LABEL_118;
    v23 = sub_18005A6D0((unsigned int)dwBytes, v22, &dwBytes);
    v5 = v25 | v23;
    LODWORD(v821) = v25 | v23;
    if ( (v25 | v23) < 0 )
      goto LABEL_118;
    v26 = sub_18005A6D0(v24, v24 + 4, &v822);
    LODWORD(v821) = v26;
    v5 = v26;
    if ( v26 >= 0 )
      v27 = v822;
    v845 = v27;
    if ( v26 < 0 )
      goto LABEL_118;
    v28 = sub_18005A6D0((unsigned int)dwBytes, v27, &dwBytes);
    v5 = v30 | v28;
    LODWORD(v821) = v30 | v28;
    if ( (v30 | v28) < 0 )
      goto LABEL_118;
    v31 = sub_18005A6D0(v29, v29 + 4, &v822);
    LODWORD(v821) = v31;
    v5 = v31;
    if ( v31 >= 0 )
      v32 = v822;
    v845 = v32;
    if ( v31 < 0 )
      goto LABEL_118;
    v33 = sub_18005A6D0((unsigned int)dwBytes, v32, &dwBytes);
    v5 = v35 | v33;
    LODWORD(v821) = v35 | v33;
    if ( (v35 | v33) < 0 )
      goto LABEL_118;
    if ( (int)sub_18005A6F0(L"Security-SPP-Reserved-TBLProductKeyType", v34, &v836) < 0 )
      goto LABEL_116;
    v37 = sub_18005A6D0(v36, (unsigned int)(2 * ((_DWORD)v836 + 1)), &v822);
    LODWORD(v821) = v37;
    v5 = v37;
    if ( v37 >= 0 )
      v38 = v822;
    v845 = v38;
    if ( v37 < 0 )
      goto LABEL_118;
    v39 = sub_18005A6D0((unsigned int)dwBytes, v38, &dwBytes);
    v5 = v39 | 0x10000000;
    LODWORD(v821) = v39 | 0x10000000;
    if ( v39 < 0 )
      goto LABEL_118;
    v41 = sub_18005A6D0(v40, v40, &v822);
    LODWORD(v821) = v41;
    v5 = v41;
    if ( v41 >= 0 )
      v42 = v822;
    v845 = v42;
    if ( v41 < 0 )
      goto LABEL_118;
    v43 = sub_18005A6D0((unsigned int)dwBytes, v42, &dwBytes);
    v5 = v45 | v43;
    LODWORD(v821) = v45 | v43;
    if ( (v45 | v43) < 0 )
      goto LABEL_118;
    v46 = sub_18005A6D0(v44, v44, &v822);
    LODWORD(v821) = v46;
    v5 = v46;
    if ( v46 >= 0 )
      v47 = v822;
    v845 = v47;
    if ( v46 < 0 )
      goto LABEL_118;
    v48 = sub_18005A6D0((unsigned int)dwBytes, v47, &dwBytes);
    v5 = v49 | v48;
    LODWORD(v821) = v49 | v48;
    if ( (v49 | v48) < 0 )
      goto LABEL_118;
    HIDWORD(Size) = dwBytes;
    v50 = dwBytes;
    v51 = GetProcessHeap();
    v52 = HeapAlloc(v51, 8u, v50);
    v53 = 0LL;
    if ( !v52 )
    {
LABEL_60:
      v5 = -1073741801;
LABEL_117:
      LODWORD(v821) = v5;
      goto LABEL_118;
    }
    lpMem = v52;
    LODWORD(Size) = 0;
    v891 = 0;
    v5 = sub_18005A6B0(v52, 4LL, &v839);
    LODWORD(v821) = v5;
    if ( v5 < 0 )
      goto LABEL_118;
    if ( v54 + 2 > (unsigned int *)((char *)v54 + HIDWORD(Size)) )
      goto LABEL_115;
    v56 = v839;
    *v54 = v55;
    *v56 = v891;
    v57 = Size + 1;
    LODWORD(Size) = Size + 1;
    if ( lpMem )
    {
      v61 = (unsigned int *)lpMem;
      v828 = lpMem;
      if ( v57 )
      {
        while ( 1 )
        {
          v62 = sub_18005A6D0(4LL, *v61, &v822);
          LODWORD(v821) = v62;
          v5 = v62;
          if ( v62 >= 0 )
            v64 = v822;
          v852 = v64;
          if ( v62 < 0 )
            break;
          LODWORD(v821) = sub_18005A6B0(v63, v64, &v828);
          v5 = v821;
          if ( (v821 & 0x80000000) != 0LL )
            break;
          v61 = (unsigned int *)v828;
          if ( v65 + 1 >= (unsigned int)Size )
            goto LABEL_67;
        }
        v59 = 4;
      }
      else
      {
LABEL_67:
        LODWORD(v821) = sub_18005A6B0(v61, 4LL, &v839);
        v5 = v821;
        if ( (v821 & 0x80000000) == 0LL )
        {
          if ( v66 + 41 > (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
            goto LABEL_115;
          v67 = v839;
          v68 = v59 + 124;
          *v66 = 160;
          *v67 = *v12;
          v67[1] = v12[1];
          v67[2] = v12[2];
          v67[3] = v12[3];
          v67[4] = v12[4];
          v67[5] = v12[5];
          v67[6] = v12[6];
          *(_OWORD *)((char *)v67 + v68 - 16) = v12[7];
          *(_OWORD *)((char *)v67 + v68) = *(_OWORD *)((char *)v12 + v68);
          *(_OWORD *)((char *)v67 + v68 + 16) = *(_OWORD *)((char *)v12 + v68 + 16);
          LODWORD(Size) = Size + 1;
        }
      }
    }
    else
    {
      v58 = sub_18005A6D0(v55, 160LL, &v822);
      v60 = v852;
      v5 = v58;
      LODWORD(v821) = v58;
      if ( v58 >= 0 )
        v60 = (unsigned int)v822;
      v852 = v60;
      if ( v58 >= 0 )
      {
        LODWORD(v821) = sub_18005A6D0(HIDWORD(Size), v60, (char *)&Size + 4);
        v5 = v821;
        if ( (v821 & 0x80000000) == 0LL )
        {
          LODWORD(Size) = Size + 1;
LABEL_72:
          if ( !lpMem )
          {
            v69 = sub_18005A6D0(v59, 8LL, &v822);
            v71 = v853;
            v5 = v69;
            LODWORD(v821) = v69;
            if ( v69 >= 0 )
              v71 = (unsigned int)v822;
            v853 = v71;
            if ( v69 >= 0 )
            {
              LODWORD(v821) = sub_18005A6D0(HIDWORD(Size), v71, (char *)&Size + 4);
              v5 = v821;
              if ( (v821 & 0x80000000) == 0LL )
              {
                LODWORD(Size) = Size + 1;
LABEL_90:
                v913 = v908;
                if ( !lpMem )
                {
                  v80 = sub_18005A6D0(v70, 8LL, &v822);
                  v81 = v854;
                  v5 = v80;
                  LODWORD(v821) = v80;
                  if ( v80 >= 0 )
                    v81 = (unsigned int)v822;
                  v854 = v81;
                  if ( v80 >= 0 )
                  {
                    LODWORD(v821) = sub_18005A6D0(HIDWORD(Size), v81, (char *)&Size + 4);
                    v5 = v821;
                    if ( (v821 & 0x80000000) == 0LL )
                    {
                      LODWORD(Size) = Size + 1;
                      goto LABEL_106;
                    }
                  }
                  goto LABEL_105;
                }
                v82 = (unsigned int *)lpMem;
                v828 = lpMem;
                if ( (_DWORD)Size )
                {
                  while ( 1 )
                  {
                    v83 = sub_18005A6D0(4LL, *v82, &v822);
                    LODWORD(v821) = v83;
                    v5 = v83;
                    if ( v83 >= 0 )
                      v85 = v822;
                    v854 = v85;
                    if ( v83 < 0 )
                      break;
                    LODWORD(v821) = sub_18005A6B0(v84, v85, &v828);
                    v5 = v821;
                    if ( (v821 & 0x80000000) != 0LL )
                      break;
                    v82 = (unsigned int *)v828;
                    if ( v86 + 1 >= (unsigned int)Size )
                      goto LABEL_102;
                  }
LABEL_105:
                  if ( v5 >= 0 )
                  {
LABEL_106:
                    if ( (int)sub_18005A6F0(L"Security-SPP-Reserved-TBLProductKeyType", v81, &v828) >= 0 )
                    {
                      LODWORD(v821) = sub_18005A6B0(v828, 1LL, &v828);
                      v5 = v821;
                      if ( (v821 & 0x80000000) == 0LL )
                      {
                        if ( 2 * (_DWORD)v828 )
                        {
                          if ( lpMem )
                          {
                            v91 = (unsigned int *)lpMem;
                            v828 = lpMem;
                            if ( (_DWORD)Size )
                            {
                              while ( 1 )
                              {
                                v92 = sub_18005A6D0(4LL, *v91, &v822);
                                LODWORD(v821) = v92;
                                v5 = v92;
                                if ( v92 >= 0 )
                                  v94 = v822;
                                v863 = v94;
                                if ( v92 < 0 )
                                  break;
                                LODWORD(v821) = sub_18005A6B0(v93, v94, &v828);
                                v5 = v821;
                                if ( (v821 & 0x80000000) != 0LL )
                                  break;
                                v91 = (unsigned int *)v828;
                                LODWORD(v53) = (_DWORD)v53 + 1;
                                if ( (unsigned int)v53 >= (unsigned int)Size )
                                  goto LABEL_125;
                              }
                              v53 = 0LL;
                            }
                            else
                            {
LABEL_125:
                              v53 = 0LL;
                              LODWORD(v821) = sub_18005A6B0(v91, 4LL, &v839);
                              v5 = v821;
                              if ( (v821 & 0x80000000) == 0LL )
                              {
                                if ( (char *)v95 + v96 + 4 <= (char *)lpMem + HIDWORD(Size) )
                                {
                                  v97 = v839;
                                  *v95 = v96;
                                  memcpy(v97, L"Security-SPP-Reserved-TBLProductKeyType", (unsigned int)v96);
                                  LODWORD(Size) = Size + 1;
                                }
                                else
                                {
                                  v5 = -1073741789;
                                  LODWORD(v821) = -1073741789;
                                }
                              }
                            }
                          }
                          else
                          {
                            v89 = sub_18005A6D0(4LL, (unsigned int)(2 * (_DWORD)v828), &v822);
                            v90 = v863;
                            v5 = v89;
                            LODWORD(v821) = v89;
                            if ( v89 >= 0 )
                              v90 = (unsigned int)v822;
                            v863 = v90;
                            if ( v89 >= 0 )
                            {
                              LODWORD(v821) = sub_18005A6D0(HIDWORD(Size), v90, (char *)&Size + 4);
                              v5 = v821;
                              if ( (v821 & 0x80000000) == 0LL )
                              {
                                LODWORD(Size) = Size + 1;
                                v5 = 0;
                                LODWORD(v821) = 0;
                              }
                            }
                          }
                        }
                        else
                        {
                          v5 = -1073741811;
                          LODWORD(v821) = -1073741811;
                        }
                      }
                      if ( v5 < 0 )
                        goto LABEL_148;
                      v892 = v867;
                      if ( lpMem )
                      {
                        v101 = (unsigned int *)lpMem;
                        v828 = lpMem;
                        if ( (_DWORD)Size )
                        {
                          while ( 1 )
                          {
                            v102 = sub_18005A6D0(4LL, *v101, &v822);
                            LODWORD(v821) = v102;
                            v5 = v102;
                            if ( v102 >= 0 )
                              v104 = v822;
                            v861 = v104;
                            if ( v102 < 0 )
                              break;
                            LODWORD(v821) = sub_18005A6B0(v103, v104, &v828);
                            v5 = v821;
                            if ( (v821 & 0x80000000) != 0LL )
                              break;
                            v101 = (unsigned int *)v828;
                            if ( v105 + 1 >= (unsigned int)Size )
                              goto LABEL_144;
                          }
                          v99 = 4;
                        }
                        else
                        {
LABEL_144:
                          LODWORD(v821) = sub_18005A6B0(v101, 4LL, &v839);
                          v5 = v821;
                          if ( (v821 & 0x80000000) == 0LL )
                          {
                            if ( v106 + 2 > (unsigned int *)((char *)lpMem + HIDWORD(Size)) )
                              goto LABEL_147;
                            v107 = v839;
                            *v106 = v99;
                            *v107 = v892;
                            LODWORD(Size) = Size + 1;
                          }
                        }
                      }
                      else
                      {
                        v98 = sub_18005A6D0(4LL, 4LL, &v822);
                        v100 = v861;
                        v5 = v98;
                        LODWORD(v821) = v98;
                        if ( v98 >= 0 )
                          v100 = (unsigned int)v822;
                        v861 = v100;
                        if ( v98 >= 0 )
                        {
                          LODWORD(v821) = sub_18005A6D0(HIDWORD(Size), v100, (char *)&Size + 4);
                          v5 = v821;
                          if ( (v821 & 0x80000000) == 0LL )
                          {
                            LODWORD(Size) = Size + 1;
LABEL_178:
                            v864 = v99;
                            if ( !lpMem )
                            {
                              v144 = sub_18005A6D0(v99, v99, &v822);
                              v146 = v860;
                              v5 = v144;
                              LODWORD(v821) = v144;
                              if ( v144 >= 0 )
                                v146 = (unsigned int)v822;
                              v860 = v146;
                              if ( v144 >= 0 )
                              {
                                LODWORD(v821) = sub_18005A6D0(HIDWORD(Size), v146, (char *)&Size + 4);
                                v5 = v821;
                                if ( (v821 & 0x80000000) == 0LL )
                                {
                                  LODWORD(Size) = Size + 1;
                                  goto LABEL_196;
                                }
                              }
                              goto LABEL_195;
                            }
                            v147 = (unsigned int *)lpMem;
                            v828 = lpMem;
                            if ( (_DWORD)Size )
                            {
                              while ( 1 )
                              {
                                v148 = sub_18005A6D0(4LL, *v147, &v822);
                                LODWORD(v821) = v148;
                                v5 = v148;
                                if ( v148 >= 0 )
                                  v151 = v822;
                                v860 = v151;
                                if ( v148 < 0 )
                                  break;
                                LODWORD(v821) = sub_18005A6B0(v150, v151, &v828);
                                v5 = v821;
                                if ( (v821 & 0x80000000) != 0LL )
                                {
                                  v145 = 4;
                                  goto LABEL_195;
                                }
                                v147 = (unsigned int *)v828;
                                if ( v152 + 1 >= (unsigned int)Size )
                                  goto LABEL_190;
                              }
                              v145 = v149;
LABEL_195:
                              if ( v5 >= 0 )
                              {
LABEL_196:
                                v155 = sub_18005A6D0(v145, v145, &v822);
                                v157 = v848;
                                v5 = v155;
                                LODWORD(v821) = v155;
                                if ( v155 >= 0 )
                                  v157 = v822;
                                v848 = v157;
                                if ( v155 < 0 )
                                  goto LABEL_221;
                                LODWORD(dwBytes) = v157;
                                v158 = sub_18005A6D0(v156, 8LL, &v822);
                                LODWORD(v821) = v158;
                                v160 = v159;
                                v5 = v158;
                                if ( v158 >= 0 )
                                  v160 = v822;
                                v848 = v160;
                                if ( v158 < 0 )
                                  goto LABEL_221;
                                LODWORD(v821) = sub_18005A6D0(v159, v160, &dwBytes);
                                v5 = v821;
                                if ( (v821 & 0x80000000) != 0LL )
                                  goto LABEL_221;
                                v162 = sub_18005A6D0(v161, v161, &v822);
                                LODWORD(v821) = v162;
                                v5 = v162;
                                if ( v162 >= 0 )
                                  v163 = v822;
                                v848 = v163;
                                if ( v162 < 0 )
                                  goto LABEL_221;
                                LODWORD(v821) = sub_18005A6D0((unsigned int)dwBytes, v163, &dwBytes);
                                v5 = v821;
                                if ( (v821 & 0x80000000) != 0LL )
                                  goto LABEL_221;
                                v165 = sub_18005A6D0(v164, v164, &v822);
                                LODWORD(v821) = v165;
                                v5 = v165;
                                if ( v165 >= 0 )
                                  v166 = v822;
                                v848 = v166;
                                if ( v165 < 0 )
                                  goto LABEL_221;
                                LODWORD(v821) = sub_18005A6D0((unsigned int)dwBytes, v166, &dwBytes);
                                v5 = v821;
                                if ( (v821 & 0x80000000) != 0LL )
                                  goto LABEL_221;
                                v168 = sub_18005A6D0(v167, v167, &v822);
                                LODWORD(v821) = v168;
                                v5 = v168;
                                if ( v168 >= 0 )
                                  v169 = v822;
                                v848 = v169;
                                if ( v168 < 0 )
                                  goto LABEL_221;
                                LODWORD(v821) = sub_18005A6D0((unsigned int)dwBytes, v169, &dwBytes);
                                v5 = v821;
                                if ( (v821 & 0x80000000) != 0LL )
                                  goto LABEL_221;
                                v171 = sub_18005A6D0(v170, v170, &v822);
                                LODWORD(v821) = v171;
                                v5 = v171;
                                if ( v171 >= 0 )
                                  v172 = v822;
                                v848 = v172;
                                if ( v171 < 0 )
                                {
LABEL_221:
                                  v173 = v864;
                                }
                                else
                                {
                                  v5 = sub_18005A6D0((unsigned int)dwBytes, v172, &dwBytes);
                                  LODWORD(v821) = v5;
                                  v173 = v864;
                                  if ( v5 >= 0 )
                                    v173 = dwBytes;
                                }
                                v842 = v173;
                                if ( v5 < 0 )
                                  goto LABEL_148;
                                v832 = 0LL;
                                v174 = 0;
                                v881 = 0LL;
                                v828 = 0LL;
                                v175 = 0LL;
                                LODWORD(v822) = 0;
                                v843 = 0LL;
                                v840 = 0;
                                v825 = 0LL;
                                v849 = 0LL;
                                v855 = 0;
                                v914 = __rdtsc();
                                v846 = 8;
                                v177 = sub_18005A6D0(8LL, HIDWORD(Size), &v846);
                                if ( v177 >= 0 )
                                {
                                  v178 = (v846 + 7) & 0xFFFFFFF8;
                                  if ( v178 >= v846 )
                                  {
                                    v846 = (v846 + 7) & 0xFFFFFFF8;
                                    v179 = v178;
                                    v180 = GetProcessHeap();
                                    v181 = HeapAlloc(v180, 8u, v179);
                                    if ( v181 )
                                    {
                                      v823 = v181;
                                      *v181 = Size;
                                      v177 = sub_18005A6B0(v181, 4LL, &v823);
                                      if ( v177 < 0
                                        || (v183 = v823,
                                            *(_DWORD *)v823 = HIDWORD(Size),
                                            v177 = sub_18005A6B0(v183, v182, &v823),
                                            v177 < 0) )
                                      {
                                        v176 = 0LL;
                                      }
                                      else
                                      {
                                        *(_QWORD *)((char *)v181 + v846 - 8) = v914;
                                        memcpy(v823, lpMem, HIDWORD(Size));
                                        v832 = v181;
                                        v176 = v181;
                                        v181 = 0LL;
                                        v174 = v846;
                                      }
                                      if ( v181 )
                                      {
                                        v184 = GetProcessHeap();
                                        HeapFree(v184, 0, v181);
                                        v176 = v832;
                                      }
                                    }
                                    else
                                    {
                                      v177 = -1073741801;
                                      v176 = 0LL;
                                    }
                                    v53 = 0LL;
                                  }
                                  else
                                  {
                                    v177 = -1073741675;
                                  }
                                }
                                v5 = v177 | 0x10000000;
                                LODWORD(v821) = v5;
                                if ( v5 < 0 )
                                  goto LABEL_379;
                                v895 = 0LL;
                                v185 = 0LL;
                                Src = 0LL;
                                if ( v176 )
                                {
                                  v187 = v174;
                                  v821 = v174;
                                  if ( v174
                                    && (v188 = (_BYTE *)sub_1800B005C(v174 + 8LL), v823 = v188, (v189 = v188) != 0LL) )
                                  {
                                    v190 = (unsigned __int8 *)v832;
                                    v191 = 0;
                                    LOBYTE(v824) = 0;
                                    v192 = 0LL;
                                    if ( v187 )
                                    {
                                      do
                                        v191 ^= *((_BYTE *)v832 + v192++);
                                      while ( v192 < v187 );
                                      LOBYTE(v824) = v191;
                                    }
                                    v193 = v188;
                                    v959 = (void *)0xC81ECB17B1B54A58LL;
                                    v826 = 0LL;
                                    v194 = -1;
                                    v195 = 0;
                                    v196 = v187 & 7;
                                    if ( (v187 & 7) != 0 )
                                    {
                                      v826 = 0LL;
                                      v197 = 0;
                                      v198 = 0;
                                      v199 = 56;
                                      do
                                      {
                                        v200 = *v190++;
                                        if ( v198 >= 4 )
                                        {
                                          v201 = HIDWORD(v826);
                                          v197 |= v200 << v199;
                                        }
                                        else
                                        {
                                          v201 = (v200 << (v199 - 32)) | HIDWORD(v826);
                                          HIDWORD(v826) = v201;
                                        }
                                        ++v198;
                                        v199 -= 8;
                                      }
                                      while ( v198 < (int)v196 );
                                      LODWORD(v826) = v197;
                                      v195 = v201 ^ 0xB17A307A;
                                      v202 = v197 ^ 0x42F6B18D;
                                      v203 = 0;
                                      v204 = v201 ^ 0xB17A307A;
                                      v205 = v202;
                                      if ( (v187 & 7) != 0 )
                                      {
                                        do
                                        {
                                          v836 = v193 + 1;
                                          if ( v203 >= 4 )
                                          {
                                            v205 = __ROL4__(v205, 8);
                                            v206 = v205;
                                          }
                                          else
                                          {
                                            v204 = __ROL4__(v204, 8);
                                            v206 = v204;
                                          }
                                          *v193 = v206;
                                          ++v203;
                                          v193 = v836;
                                        }
                                        while ( v203 < (int)v196 );
                                      }
                                      if ( v196 <= 4 )
                                      {
                                        v194 = 0;
                                        if ( v196 < 4 )
                                          v195 = v195 >> (8 * (4 - v196)) << (8 * (4 - v196));
                                      }
                                      else
                                      {
                                        v194 = v202 >> (8 * (8 - v196)) << (8 * (8 - v196));
                                      }
                                      v189 = (char *)v823;
                                    }
                                    v836 = (LPVOID)(v187 >> 3);
                                    if ( v187 >> 3 )
                                    {
                                      v207 = v193 + 7;
                                      v208 = (char *)v836;
                                      v209 = v190 + 2;
                                      v210 = v826;
                                      v211 = HIDWORD(v826);
                                      v212 = WORD2(v959);
                                      LODWORD(dwBytes) = WORD1(v959);
                                      do
                                      {
                                        v213 = v209[1] | ((*v209 | ((*(v209 - 1) | (*(v209 - 2) << 8)) << 8)) << 8);
                                        v214 = v209[5] | ((v209[4] | ((v209[3] | (v209[2] << 8)) << 8)) << 8);
                                        v836 = v209 + 8;
                                        v215 = v214 ^ v194;
                                        v216 = HIDWORD(v959) ^ v213 ^ (v215 - 19032) ^ v195;
                                        v217 = (__ROR4__(v216, 7) + WORD1(v959) * __ROR4__(HIDWORD(v959) ^ v216, 15)) ^ v215;
                                        v218 = (v212 * __ROR4__(v217 - 1313519016, 9) - __ROR4__(v217, 10)) ^ v216;
                                        v219 = (__ROL4__(v218, 5) + HIWORD(v959) * __ROL4__(v218 ^ v212, 4)) ^ v217;
                                        v220 = (HIDWORD(v959) - (v219 ^ 0xB1B54A58)) ^ v218;
                                        v221 = (WORD1(v959) * (v220 - 19032) - (v220 >> 6)) ^ v219;
                                        v222 = (19032 * (v212 ^ __ROR4__(v221, 15))) ^ v220;
                                        v223 = (v212 * (HIWORD(v959) + __ROR4__(~v222, 3))) ^ v221;
                                        v224 = (v223 - 19032 - HIDWORD(v959)) ^ v222;
                                        v225 = (dwBytes * (v224 ^ HIWORD(v959))) ^ __ROR4__(v224, 10) ^ v223;
                                        v226 = __ROR4__(v225, 3) ^ (v212 * __ROL4__(v225 ^ 0x4A58, 6)) ^ v224;
                                        v227 = (19032 * (__ROR4__(v226, 15) - HIWORD(v959))) ^ v225;
                                        v228 = (v227 >> 15) ^ (19032 * __ROL4__(v227 - v212, 3)) ^ (v227 >> 1) ^ (19032 * (v227 ^ HIWORD(v959))) ^ v226;
                                        v229 = (WORD1(v959) * (v228 - v212) - (v228 >> 13)) ^ v227;
                                        v230 = __ROR4__(v229, 11) ^ (v212 * __ROR4__(-1313519016 - v229, 9)) ^ v228;
                                        v231 = (v230 + 1313519016 - HIWORD(v959)) ^ v229;
                                        v232 = (19032 * (v231 ^ WORD1(v959)) - __ROR4__(v231, 7)) ^ v230;
                                        v233 = (WORD1(v959) * __ROL4__(v232 ^ HIWORD(v959), 4) - __ROR4__(v232, 16)) ^ v231;
                                        v234 = (__ROR4__(v233, 4) + v212 * __ROR4__(-1313519016 - v233, 10)) ^ v232;
                                        v235 = __ROR4__(v234, 9) ^ (HIWORD(v959) * __ROR4__(v234 + 1313519016, 4)) ^ v233;
                                        v236 = (19032 * __ROL4__(HIDWORD(v959) ^ v235, 8) - __ROL4__(v235, 2)) ^ v234;
                                        v237 = (WORD1(v959) * __ROR4__(HIDWORD(v959) - v236, 11) - __ROR4__(v236, 12)) ^ v235;
                                        v238 = (v237 >> 8) ^ (v212 * (WORD1(v959) ^ v237)) ^ v236;
                                        v209 += 8;
                                        v239 = v238 ^ v237 ^ 0xB1B54A58;
                                        v240 = v211 ^ v238;
                                        v241 = HIDWORD(v959) ^ v239;
                                        v211 = v213;
                                        *(v207 - 4) = v240;
                                        v242 = v210 ^ v241;
                                        *v207 = v242;
                                        v210 = v214;
                                        v243 = __ROR4__(v240, 8);
                                        *(v207 - 5) = v243;
                                        v207 += 8;
                                        v244 = __ROR4__(v242, 8);
                                        *(v207 - 9) = v244;
                                        v245 = __ROR4__(v243, 8);
                                        *(v207 - 14) = v245;
                                        v246 = __ROR4__(v244, 8);
                                        *(v207 - 10) = v246;
                                        v247 = __ROR4__(v245, 8);
                                        v248 = __ROR4__(v246, 8);
                                        *(v207 - 15) = v247;
                                        *(v207 - 11) = v248;
                                        v194 = __ROR4__(v248, 8);
                                        v195 = __ROR4__(v247, 8);
                                        --v208;
                                      }
                                      while ( v208 );
                                      v191 = v824;
                                      v185 = Src;
                                      v187 = v821;
                                      v189 = (char *)v823;
                                    }
                                    v249 = v187 + 8;
                                    *(_QWORD *)&v189[v187] = v191;
                                    v895 = v189;
                                    v952 = v187 + 8;
                                    v957 = &qword_1806D5960;
                                    v946 = 8LL;
                                    v948 = 160LL;
                                    v947 = xmmword_1806D58C0;
                                    v250 = GetProcessHeap();
                                    v251 = HeapAlloc(v250, 8u, 0x30uLL);
                                    v252 = v251;
                                    if ( v251 )
                                    {
                                      *v251 = v249;
                                      v253 = GetProcessHeap();
                                      v254 = HeapAlloc(v253, 8u, v249);
                                      if ( !v254 )
                                        goto LABEL_269;
                                      *((_QWORD *)v252 + 1) = v254;
                                      memcpy(v254, v189, v249);
                                      v252[4] = 160;
                                      v255 = GetProcessHeap();
                                      v256 = HeapAlloc(v255, 8u, 0xA0uLL);
                                      if ( !v256 )
                                        goto LABEL_269;
                                      *((_QWORD *)v252 + 3) = v256;
                                      *v256 = xmmword_1806D58C0[0];
                                      v256[1] = xmmword_1806D58C0[1];
                                      v256[2] = xmmword_1806D58C0[2];
                                      v256[3] = xmmword_1806D58C0[3];
                                      v256[4] = xmmword_1806D58C0[4];
                                      v256[5] = xmmword_1806D58C0[5];
                                      v256[6] = xmmword_1806D58C0[6];
                                      v256[7] = xmmword_1806D58C0[7];
                                      v256[8] = xmmword_1806D58C0[8];
                                      v256[9] = xmmword_1806D58C0[9];
                                      v252[8] = 8;
                                      v257 = GetProcessHeap();
                                      v258 = HeapAlloc(v257, 8u, 8uLL);
                                      if ( v258 )
                                      {
                                        *((_QWORD *)v252 + 5) = v258;
                                        v185 = v252;
                                        *v258 = qword_1806D5960;
                                        v186 = 0;
                                        v252 = 0LL;
                                      }
                                      else
                                      {
LABEL_269:
                                        v186 = -1073741801;
                                      }
                                      if ( v252 )
                                      {
                                        v259 = (void *)*((_QWORD *)v252 + 1);
                                        if ( v259 )
                                        {
                                          v260 = GetProcessHeap();
                                          HeapFree(v260, 0, v259);
                                          *((_QWORD *)v252 + 1) = 0LL;
                                        }
                                        v261 = (void *)*((_QWORD *)v252 + 3);
                                        if ( v261 )
                                        {
                                          v262 = GetProcessHeap();
                                          HeapFree(v262, 0, v261);
                                          *((_QWORD *)v252 + 3) = 0LL;
                                        }
                                        v263 = (void *)*((_QWORD *)v252 + 5);
                                        if ( v263 )
                                        {
                                          v264 = GetProcessHeap();
                                          HeapFree(v264, 0, v263);
                                          *((_QWORD *)v252 + 5) = 0LL;
                                        }
                                        v265 = GetProcessHeap();
                                        HeapFree(v265, 0, v252);
                                      }
                                    }
                                    else
                                    {
                                      v186 = -1073741801;
                                    }
                                    if ( v186 >= 0 )
                                    {
                                      v881 = v185;
                                      v185 = 0LL;
                                    }
                                  }
                                  else
                                  {
                                    v186 = -1073741823;
                                  }
                                  v53 = v895;
                                  if ( v895 )
                                  {
                                    v266 = GetProcessHeap();
                                    HeapFree(v266, 0, v53);
                                    v53 = 0LL;
                                    v895 = 0LL;
                                  }
                                  if ( v185 )
                                  {
                                    v267 = (void *)v185[1];
                                    if ( v267 )
                                    {
                                      v268 = GetProcessHeap();
                                      HeapFree(v268, 0, v267);
                                      v185[1] = 0LL;
                                    }
                                    v269 = (void *)v185[3];
                                    if ( v269 )
                                    {
                                      v270 = GetProcessHeap();
                                      HeapFree(v270, 0, v269);
                                      v185[3] = 0LL;
                                    }
                                    v53 = (void *)v185[5];
                                    if ( v53 )
                                    {
                                      v271 = GetProcessHeap();
                                      HeapFree(v271, 0, v53);
                                      v53 = 0LL;
                                      v185[5] = 0LL;
                                    }
                                    v272 = GetProcessHeap();
                                    HeapFree(v272, 0, v185);
                                  }
                                }
                                else
                                {
                                  v186 = -1073741811;
                                }
                                v5 = v186 | 0x10000000;
                                LODWORD(v821) = v5;
                                if ( v5 < 0 )
                                  goto LABEL_378;
                                v273 = (const void **)v881;
                                LODWORD(dwBytes) = 4;
                                v275 = sub_18005A6D0(4LL, *(unsigned int *)v881, &dwBytes);
                                if ( v275 < 0
                                  || (v275 = sub_18005A6D0((unsigned int)dwBytes, v274, &dwBytes), v275 < 0)
                                  || (v275 = sub_18005A6D0((unsigned int)dwBytes, *((unsigned int *)v273 + 4), &dwBytes),
                                      v275 < 0)
                                  || (v275 = sub_18005A6D0((unsigned int)dwBytes, v276, &dwBytes), v275 < 0) )
                                {
                                  v277 = v859;
                                }
                                else
                                {
                                  v275 = sub_18005A6D0((unsigned int)dwBytes, *((unsigned int *)v273 + 8), &dwBytes);
                                  v277 = v859;
                                  if ( v275 >= 0 )
                                    v277 = dwBytes;
                                  v859 = v277;
                                }
                                if ( v275 >= 0 )
                                {
                                  v278 = v277;
                                  v279 = GetProcessHeap();
                                  v280 = HeapAlloc(v279, 8u, v278);
                                  if ( v280 )
                                  {
                                    *v280 = *(_DWORD *)v273;
                                    v959 = v280;
                                    v275 = sub_18005A6B0(v280, 4LL, &v959);
                                    if ( v275 >= 0 )
                                    {
                                      memcpy(v959, v273[1], *(unsigned int *)v273);
                                      v275 = sub_18005A6B0(v959, *(unsigned int *)v273, &v959);
                                      if ( v275 >= 0 )
                                      {
                                        v281 = v959;
                                        *(_DWORD *)v959 = *((_DWORD *)v273 + 4);
                                        v275 = sub_18005A6B0(v281, 4LL, &v959);
                                        if ( v275 >= 0 )
                                        {
                                          memcpy(v959, v273[3], *((unsigned int *)v273 + 4));
                                          v275 = sub_18005A6B0(v959, *((unsigned int *)v273 + 4), &v959);
                                          if ( v275 >= 0 )
                                          {
                                            v282 = v959;
                                            *(_DWORD *)v959 = *((_DWORD *)v273 + 8);
                                            v275 = sub_18005A6B0(v282, 4LL, &v959);
                                            if ( v275 >= 0 )
                                            {
                                              memcpy(v959, v273[5], *((unsigned int *)v273 + 8));
                                              v275 = sub_18005A6B0(v959, *((unsigned int *)v273 + 8), &v959);
                                              if ( v275 >= 0 )
                                              {
                                                v828 = v280;
                                                v280 = 0LL;
                                                LODWORD(v822) = v859;
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                    if ( v280 )
                                    {
                                      v283 = GetProcessHeap();
                                      HeapFree(v283, 0, v280);
                                    }
                                  }
                                  else
                                  {
                                    v275 = -1073741801;
                                  }
                                  v53 = 0LL;
                                }
                                v5 = v275 | 0x10000000;
                                LODWORD(v821) = v5;
                                if ( v5 < 0 )
                                  goto LABEL_378;
                                v915 = v53;
                                v893 = (int)v53;
                                v916 = v53;
                                v894 = (int)v53;
                                v857 = 8;
                                v284 = sub_18005A6D0(8LL, v842, &v857);
                                v5 = v284 | 0x10000000;
                                LODWORD(v821) = v284 | 0x10000000;
                                if ( v284 >= 0 )
                                {
                                  v286 = (v857 + 7) & 0xFFFFFFF8;
                                  if ( v286 >= v857 )
                                  {
                                    v877 = (v857 + 7) & 0xFFFFFFF8;
                                    v287 = sub_18005A6D0(v286, v285, &v877);
                                    v288 = v878;
                                    LODWORD(v821) = v287;
                                    v5 = v287;
                                    if ( v287 >= 0 )
                                      v288 = v877;
                                    v878 = v288;
                                  }
                                  else
                                  {
                                    v5 = -1073741675;
                                    LODWORD(v821) = -1073741675;
                                  }
                                  if ( v5 < 0 )
                                    goto LABEL_378;
                                  if ( !lpMem || (unsigned int)Size <= 1 )
                                    goto LABEL_349;
                                  v289 = (unsigned int *)lpMem;
                                  v823 = lpMem;
                                  while ( 1 )
                                  {
                                    v290 = *v289;
                                    LODWORD(v821) = sub_18005A6B0(v289, 4LL, &v823);
                                    v5 = v821;
                                    if ( (v821 & 0x80000000) != 0LL )
                                      break;
                                    LODWORD(v821) = sub_18005A6B0(v823, v290, &v823);
                                    v5 = v821;
                                    if ( (v821 & 0x80000000) != 0LL )
                                      break;
                                    v289 = (unsigned int *)v823;
                                    if ( v291 != -1 )
                                    {
                                      LODWORD(v821) = sub_18005A6B0(v823, 4LL, &v823);
                                      v5 = v821;
                                      if ( (v821 & 0x80000000) == 0LL )
                                      {
                                        v293 = v823;
                                        v893 = v292;
                                        if ( !v292 )
                                          v293 = 0LL;
                                        v915 = v293;
                                      }
                                      break;
                                    }
                                  }
                                  if ( v5 < 0 )
                                    goto LABEL_378;
                                  if ( (unsigned int)Size > 2 )
                                  {
                                    v294 = (unsigned int *)lpMem;
                                    v823 = lpMem;
                                    while ( 1 )
                                    {
                                      v295 = *v294;
                                      LODWORD(v821) = sub_18005A6B0(v294, 4LL, &v823);
                                      v5 = v821;
                                      if ( (v821 & 0x80000000) != 0LL )
                                        break;
                                      LODWORD(v821) = sub_18005A6B0(v823, v295, &v823);
                                      v5 = v821;
                                      if ( (v821 & 0x80000000) != 0LL )
                                        break;
                                      v294 = (unsigned int *)v823;
                                      if ( (unsigned int)(v297 + 1) >= 2 )
                                      {
                                        LODWORD(v821) = sub_18005A6B0(v823, 4LL, &v823);
                                        v5 = v821;
                                        if ( (v821 & 0x80000000) == 0LL )
                                        {
                                          v299 = v823;
                                          LODWORD(v53) = v298;
                                          v894 = v298;
                                          if ( !v298 )
                                            v299 = 0LL;
                                          v916 = v299;
                                        }
                                        break;
                                      }
                                    }
                                    if ( v5 < 0 )
                                      goto LABEL_378;
                                    LODWORD(dwBytes) = 4;
                                    LODWORD(v821) = sub_18005A6D0(4LL, v296, &dwBytes);
                                    v5 = v821;
                                    if ( (v821 & 0x80000000) != 0LL
                                      || (LODWORD(v821) = sub_18005A6D0((unsigned int)dwBytes, v300, &dwBytes),
                                          v5 = v821,
                                          (v821 & 0x80000000) != 0LL)
                                      || (LODWORD(v821) = sub_18005A6D0((unsigned int)dwBytes, v301, &dwBytes),
                                          v5 = v821,
                                          (v821 & 0x80000000) != 0LL)
                                      || (LODWORD(v821) = sub_18005A6D0((unsigned int)dwBytes, 4LL, &dwBytes),
                                          v5 = v821,
                                          (v821 & 0x80000000) != 0LL) )
                                    {
                                      v302 = v879;
                                    }
                                    else
                                    {
                                      v5 = sub_18005A6D0((unsigned int)dwBytes, (unsigned int)v53, &dwBytes);
                                      LODWORD(v821) = v5;
                                      v302 = v879;
                                      if ( v5 >= 0 )
                                        v302 = dwBytes;
                                      v879 = v302;
                                    }
                                    if ( v5 < 0 )
                                      goto LABEL_378;
                                    if ( v302 > 0x400000 )
                                    {
                                      v5 = -2147418113;
LABEL_377:
                                      LODWORD(v821) = v5;
LABEL_378:
                                      v175 = v825;
LABEL_379:
                                      v312 = v832;
                                      if ( v832 )
                                      {
                                        v313 = GetProcessHeap();
                                        HeapFree(v313, 0, v312);
                                      }
                                      v314 = v881;
                                      if ( v881 )
                                      {
                                        v315 = (void *)*((_QWORD *)v881 + 1);
                                        if ( v315 )
                                        {
                                          v316 = GetProcessHeap();
                                          HeapFree(v316, 0, v315);
                                          v314[1] = 0LL;
                                        }
                                        v317 = (void *)v314[3];
                                        if ( v317 )
                                        {
                                          v318 = GetProcessHeap();
                                          HeapFree(v318, 0, v317);
                                          v314[3] = 0LL;
                                        }
                                        v319 = (void *)v314[5];
                                        if ( v319 )
                                        {
                                          v320 = GetProcessHeap();
                                          HeapFree(v320, 0, v319);
                                          v314[5] = 0LL;
                                        }
                                        v321 = GetProcessHeap();
                                        HeapFree(v321, 0, v314);
                                        v881 = 0LL;
                                      }
                                      v322 = v828;
                                      if ( v828 )
                                      {
                                        v323 = GetProcessHeap();
                                        HeapFree(v323, 0, v322);
                                      }
                                      v324 = v843;
                                      if ( v843 )
                                      {
                                        v325 = GetProcessHeap();
                                        HeapFree(v325, 0, v324);
                                      }
                                      if ( v175 )
                                      {
                                        v326 = (void *)*((_QWORD *)v175 + 1);
                                        if ( v326 )
                                        {
                                          v327 = GetProcessHeap();
                                          HeapFree(v327, 0, v326);
                                          *((_QWORD *)v175 + 1) = 0LL;
                                        }
                                        v328 = (void *)*((_QWORD *)v175 + 3);
                                        if ( v328 )
                                        {
                                          v329 = GetProcessHeap();
                                          HeapFree(v329, 0, v328);
                                          *((_QWORD *)v175 + 3) = 0LL;
                                        }
                                        v330 = (void *)*((_QWORD *)v175 + 5);
                                        if ( v330 )
                                        {
                                          v331 = GetProcessHeap();
                                          HeapFree(v331, 0, v330);
                                          *((_QWORD *)v175 + 5) = 0LL;
                                        }
                                        v332 = GetProcessHeap();
                                        HeapFree(v332, 0, v175);
                                      }
                                      v333 = v849;
                                      if ( v849 )
                                      {
                                        v334 = GetProcessHeap();
                                        HeapFree(v334, 0, v333);
                                      }
                                      if ( v5 < 0 )
                                        goto LABEL_148;
                                      if ( !LODWORD(v850[0]) )
                                        goto LABEL_541;
                                      v335 = 4LL;
                                      if ( v850[1] )
                                      {
                                        v836 = v850[1];
                                        LODWORD(v821) = sub_18005A6B0(v850[1], 4LL, &v836);
                                        v5 = v821;
                                        if ( (v821 & 0x80000000) != 0LL )
                                        {
                                          v336 = v898;
                                          v337 = v921;
                                        }
                                        else
                                        {
                                          v337 = (int *)v836;
                                          v898 = v336;
                                          if ( !v336 )
                                            v337 = 0LL;
                                          v921 = v337;
                                        }
                                        if ( (v821 & 0x80000000) != 0LL )
                                          goto LABEL_148;
                                        if ( v336 != (_DWORD)v335 )
                                          goto LABEL_558;
                                        v851 = *v337;
                                      }
                                      else
                                      {
                                        v5 = -1073741811;
                                        LODWORD(v821) = -1073741811;
                                      }
                                      if ( v5 < 0 )
                                        goto LABEL_148;
                                      v5 = v851;
                                      if ( v851 == -805306333 )
                                        v5 = -2147024774;
                                      LODWORD(v821) = v5;
                                      v851 = v5;
                                      if ( v5 != -2147024774 && v5 < 0 )
                                        goto LABEL_148;
                                      if ( LODWORD(v850[0]) != 6 )
                                      {
LABEL_541:
                                        v5 = -1073425151;
LABEL_544:
                                        LODWORD(v821) = v5;
                                        goto LABEL_148;
                                      }
                                      if ( v850[1] )
                                      {
                                        v456 = v850[1];
                                        v823 = v850[1];
                                        do
                                        {
                                          LODWORD(v821) = sub_18005A6B0(v456, v335, &v823);
                                          v5 = v821;
                                          if ( (v821 & 0x80000000) != 0LL )
                                            goto LABEL_567;
                                          LODWORD(v821) = sub_18005A6B0(v823, v457, &v823);
                                          v5 = v821;
                                          if ( (v821 & 0x80000000) != 0LL )
                                            goto LABEL_567;
                                          v456 = v823;
                                        }
                                        while ( v458 == -1 );
                                        LODWORD(v821) = sub_18005A6B0(v823, v335, &v823);
                                        v5 = v821;
                                        if ( (v821 & 0x80000000) != 0LL )
                                        {
LABEL_567:
                                          v459 = v900;
                                          v460 = v922;
                                          goto LABEL_568;
                                        }
                                        v460 = v823;
                                        v900 = v459;
                                        if ( !v459 )
                                          v460 = 0LL;
                                        v922 = v460;
LABEL_568:
                                        if ( v5 < 0 )
                                          goto LABEL_148;
                                        if ( v459 != 8 )
                                          goto LABEL_558;
                                        v927 = *v460;
                                      }
                                      else
                                      {
                                        v5 = -1073741811;
                                        LODWORD(v821) = -1073741811;
                                      }
                                      if ( v5 < 0 )
                                        goto LABEL_148;
                                      if ( v850[1] )
                                      {
                                        v461 = v850[1];
                                        v823 = v850[1];
                                        do
                                        {
                                          LODWORD(v821) = sub_18005A6B0(v461, v335, &v823);
                                          v5 = v821;
                                          if ( (v821 & 0x80000000) != 0LL )
                                            goto LABEL_582;
                                          LODWORD(v821) = sub_18005A6B0(v823, v462, &v823);
                                          v5 = v821;
                                          if ( (v821 & 0x80000000) != 0LL )
                                            goto LABEL_582;
                                          v461 = v823;
                                        }
                                        while ( (unsigned int)(v463 + 1) < 2 );
                                        LODWORD(v821) = sub_18005A6B0(v823, v335, &v823);
                                        v5 = v821;
                                        if ( (v821 & 0x80000000) != 0LL )
                                        {
LABEL_582:
                                          v464 = v901;
                                          v465 = v923;
                                          goto LABEL_583;
                                        }
                                        v465 = v823;
                                        v901 = v464;
                                        if ( !v464 )
                                          v465 = 0LL;
                                        v923 = v465;
LABEL_583:
                                        if ( v5 < 0 )
                                          goto LABEL_148;
                                        if ( v464 != (_DWORD)v335 )
                                          goto LABEL_558;
                                        v906 = *v465;
                                      }
                                      else
                                      {
                                        v5 = -1073741811;
                                        LODWORD(v821) = -1073741811;
                                      }
                                      if ( v5 < 0 )
                                        goto LABEL_148;
                                      if ( !v850[1] )
                                      {
                                        v5 = -1073741811;
                                        goto LABEL_544;
                                      }
                                      v466 = v850[1];
                                      v823 = v850[1];
                                      while ( 1 )
                                      {
                                        LODWORD(v821) = sub_18005A6B0(v466, v335, &v823);
                                        v5 = v821;
                                        if ( (v821 & 0x80000000) != 0LL )
                                          break;
                                        LODWORD(v821) = sub_18005A6B0(v823, v467, &v823);
                                        v5 = v821;
                                        if ( (v821 & 0x80000000) != 0LL )
                                          break;
                                        v466 = v823;
                                        if ( (unsigned int)(v468 + 1) >= 3 )
                                        {
                                          LODWORD(v821) = sub_18005A6B0(v823, v335, &v823);
                                          v5 = v821;
                                          if ( (v821 & 0x80000000) == 0LL )
                                          {
                                            v470 = v823;
                                            v902 = v469;
                                            if ( !v469 )
                                              v470 = 0LL;
                                            v924 = v470;
                                          }
                                          break;
                                        }
                                      }
                                      if ( v5 < 0 )
                                        goto LABEL_148;
                                      v471 = (unsigned int *)v850[1];
                                      v823 = v850[1];
                                      do
                                      {
                                        v472 = *v471;
                                        LODWORD(v821) = sub_18005A6B0(v471, 4LL, &v823);
                                        v5 = v821;
                                        if ( (v821 & 0x80000000) != 0LL )
                                          goto LABEL_606;
                                        LODWORD(v821) = sub_18005A6B0(v823, v472, &v823);
                                        v5 = v821;
                                        if ( (v821 & 0x80000000) != 0LL )
                                          goto LABEL_606;
                                        v471 = (unsigned int *)v823;
                                      }
                                      while ( (unsigned int)(v473 + 1) < 4 );
                                      LODWORD(v821) = sub_18005A6B0(v823, 4LL, &v823);
                                      v5 = v821;
                                      if ( (v821 & 0x80000000) != 0LL )
                                      {
LABEL_606:
                                        v474 = v903;
                                        v475 = v925;
                                        goto LABEL_607;
                                      }
                                      v475 = (unsigned int *)v823;
                                      v903 = v474;
                                      if ( !v474 )
                                        v475 = 0LL;
                                      v925 = v475;
LABEL_607:
                                      if ( v5 < 0 )
                                      {
                                        v476 = v904;
                                      }
                                      else
                                      {
                                        if ( v474 != 4 )
                                          goto LABEL_558;
                                        v476 = *v475;
                                        v904 = *v475;
                                      }
                                      if ( v5 < 0 )
                                        goto LABEL_148;
                                      v477 = (unsigned int *)v850[1];
                                      v823 = v850[1];
                                      do
                                      {
                                        v478 = *v477;
                                        LODWORD(v821) = sub_18005A6B0(v477, 4LL, &v823);
                                        v5 = v821;
                                        if ( (v821 & 0x80000000) != 0LL )
                                          goto LABEL_620;
                                        LODWORD(v821) = sub_18005A6B0(v823, v478, &v823);
                                        v5 = v821;
                                        if ( (v821 & 0x80000000) != 0LL )
                                          goto LABEL_620;
                                        v477 = (unsigned int *)v823;
                                      }
                                      while ( (unsigned int)(v481 + 1) < 5 );
                                      LODWORD(v821) = sub_18005A6B0(v823, 4LL, &v823);
                                      v5 = v821;
                                      if ( (v821 & 0x80000000) != 0LL )
                                      {
LABEL_620:
                                        v482 = v905;
                                        v483 = v926;
                                        goto LABEL_621;
                                      }
                                      v483 = v823;
                                      v905 = v482;
                                      if ( !v482 )
                                        v483 = 0LL;
                                      v926 = v483;
LABEL_621:
                                      if ( v5 < 0 )
                                      {
                                        v484 = v871;
LABEL_625:
                                        if ( v5 < 0 )
                                          goto LABEL_148;
                                        if ( v908 == v927 )
                                        {
                                          v876 = v906;
                                          v875 = v476;
                                          v867 = v484;
                                          if ( v476 <= 4 && v479 <= 4 )
                                          {
                                            memcpy(v909, v480, v479);
                                            if ( v851 )
                                              v5 = v851;
                                          }
                                          else
                                          {
                                            v5 = -2147024774;
                                          }
                                          goto LABEL_544;
                                        }
                                        goto LABEL_541;
                                      }
                                      if ( v482 == 4 )
                                      {
                                        v484 = *v483;
                                        v871 = *v483;
                                        goto LABEL_625;
                                      }
LABEL_558:
                                      v5 = -1073741789;
                                      goto LABEL_544;
                                    }
                                    v840 = v302;
                                  }
                                  else
                                  {
LABEL_349:
                                    v5 = -1073741811;
                                    LODWORD(v821) = -1073741811;
                                  }
                                }
                                if ( v5 < 0 )
                                  goto LABEL_378;
                                v303 = v840;
                                v304 = GetProcessHeap();
                                v305 = (unsigned int *)HeapAlloc(v304, 8u, v303);
                                if ( v305 )
                                {
                                  v306 = v305;
                                  v843 = v305;
                                  v5 = 0x10000000;
                                }
                                else
                                {
                                  v306 = (unsigned int *)v843;
                                  v5 = -805306345;
                                }
                                LODWORD(v821) = v5;
                                if ( v5 < 0 )
                                  goto LABEL_378;
                                if ( !v828 || !v306 )
                                {
                                  v5 = -2147024809;
                                  goto LABEL_377;
                                }
                                v938[0] = v828;
                                v939 = v822;
                                v940 = v840;
                                v938[1] = v306;
                                v941 = 0;
                                if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                  && (NtQuerySystemInformation = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                {
                                  v308 = ((__int64 (__fastcall *)(__int64, _QWORD *))NtQuerySystemInformation)(
                                           134LL,
                                           v938);
                                  v309 = v840;
                                  v5 = v308 | 0x10000000;
                                  if ( v308 >= 0 )
                                    v309 = v940;
                                  v840 = v309;
                                }
                                else
                                {
                                  LastError = GetLastError();
                                  LODWORD(v821) = LastError;
                                  v5 = LastError;
                                  if ( LastError > 0 )
                                  {
                                    v5 = (unsigned __int16)LastError | 0x80070000;
                                    LODWORD(v821) = v5;
                                  }
                                  v309 = v840;
                                  if ( v5 < 0 )
                                  {
LABEL_373:
                                    if ( v5 == -805306333 )
                                    {
                                      v5 = -2147024774;
                                      goto LABEL_377;
                                    }
                                    if ( v5 < 0 )
                                      goto LABEL_378;
                                    v836 = 0LL;
                                    if ( v309 >= 4 )
                                    {
                                      v338 = *v306;
                                      v339 = v306 + 1;
                                      if ( v306 + 1 < v306 )
                                        goto LABEL_464;
                                      if ( v309 - 4 >= (unsigned int)v338 )
                                      {
                                        v340 = (unsigned int *)((char *)v339 + v338);
                                        v959 = (char *)v339 + v338;
                                        if ( (unsigned int *)((char *)v339 + v338) < v339
                                          || (unsigned int)v338 >= 0xFFFFFFFC )
                                        {
                                          goto LABEL_464;
                                        }
                                        if ( v309 - ((_DWORD)v338 + 4) >= 4 )
                                        {
                                          v341 = *v340;
                                          v342 = v340 + 1;
                                          if ( v340 + 1 < v340 )
                                            goto LABEL_464;
                                          v343 = v338 + 8;
                                          if ( (int)v338 + 8 < (unsigned int)(v338 + 4) )
                                            goto LABEL_464;
                                          if ( v309 - v343 >= (unsigned int)v341 )
                                          {
                                            v344 = (unsigned int *)((char *)v342 + v341);
                                            if ( (unsigned int *)((char *)v342 + v341) < v342 )
                                              goto LABEL_464;
                                            v345 = v343 + v341;
                                            if ( v343 + (unsigned int)v341 < v343 )
                                              goto LABEL_464;
                                            if ( v309 - v345 >= 4 )
                                            {
                                              v346 = *v344;
                                              Src = v344 + 1;
                                              if ( v344 + 1 < v344 )
                                                goto LABEL_464;
                                              v347 = v345 + 4;
                                              if ( v345 + 4 < v345 )
                                                goto LABEL_464;
                                              if ( v309 - v347 >= (unsigned int)v346 )
                                              {
                                                if ( v347 + (unsigned int)v346 >= v347 )
                                                {
                                                  if ( v309 == v347 + (_DWORD)v346
                                                    && (unsigned int)(v346 + v341 + v338) + 12LL == v309 )
                                                  {
                                                    v348 = GetProcessHeap();
                                                    v349 = HeapAlloc(v348, 8u, 0x30uLL);
                                                    if ( !v349 )
                                                    {
                                                      v350 = -1073741801;
LABEL_454:
                                                      v175 = v836;
                                                      v366 = 0LL;
                                                      if ( v350 < 0 )
                                                      {
                                                        v366 = v836;
                                                        v175 = 0LL;
                                                      }
                                                      v825 = v175;
                                                      if ( v366 )
                                                      {
                                                        v367 = (void *)v366[1];
                                                        if ( v367 )
                                                        {
                                                          v368 = GetProcessHeap();
                                                          HeapFree(v368, 0, v367);
                                                          v366[1] = 0LL;
                                                        }
                                                        v369 = (void *)v366[3];
                                                        if ( v369 )
                                                        {
                                                          v370 = GetProcessHeap();
                                                          HeapFree(v370, 0, v369);
                                                          v366[3] = 0LL;
                                                        }
                                                        v371 = (void *)v366[5];
                                                        if ( v371 )
                                                        {
                                                          v372 = GetProcessHeap();
                                                          HeapFree(v372, 0, v371);
                                                          v366[5] = 0LL;
                                                        }
                                                        v373 = GetProcessHeap();
                                                        HeapFree(v373, 0, v366);
                                                        v825 = v175;
                                                      }
LABEL_466:
                                                      v5 = v350 | 0x10000000;
                                                      LODWORD(v821) = v5;
                                                      if ( v5 < 0 )
                                                        goto LABEL_379;
                                                      v870 = 0LL;
                                                      v899 = 0LL;
                                                      v374 = 0;
                                                      if ( !v175
                                                        || (v836 = (LPVOID)*((_QWORD *)v175 + 1)) == 0LL
                                                        || (v375 = *v175) == 0 )
                                                      {
                                                        v5 = -805306355;
                                                        LODWORD(v821) = -805306355;
                                                        goto LABEL_379;
                                                      }
                                                      LODWORD(Src) = 0;
                                                      v376 = v375 - 8LL;
                                                      v858 = (_QWORD *)v376;
                                                      v377 = (void *)sub_1800B005C(v376);
                                                      v379 = 0;
                                                      v844 = v377;
                                                      v380 = v377;
                                                      if ( v377 )
                                                      {
                                                        v381 = (unsigned __int8 *)v836;
                                                        v959 = (void *)0x7F1137FAB69605ELL;
                                                        LOBYTE(v378) = 0;
                                                        LOBYTE(v824) = 0;
                                                        v382 = v377;
                                                        v383 = v376 & 7;
                                                        if ( (v376 & 7) != 0 )
                                                        {
                                                          v826 = 0LL;
                                                          v384 = 56;
                                                          v385 = 0;
                                                          do
                                                          {
                                                            v386 = *v381++;
                                                            if ( v379 >= 4 )
                                                            {
                                                              v387 = (v386 << v384) | HIDWORD(v826);
                                                              HIDWORD(v826) = v387;
                                                            }
                                                            else
                                                            {
                                                              v387 = HIDWORD(v826);
                                                              v385 |= v386 << (v384 - 32);
                                                            }
                                                            ++v379;
                                                            v384 -= 8;
                                                          }
                                                          while ( v379 < (int)v383 );
                                                          LODWORD(v826) = v385;
                                                          LODWORD(v822) = 0;
                                                          v388 = v385 ^ 0x92F65A5;
                                                          v389 = v387 ^ 0x699A899C;
                                                          v390 = v385 ^ 0x92F65A5;
                                                          v391 = v387 ^ 0x699A899C;
                                                          if ( (v376 & 7) != 0 )
                                                          {
                                                            v392 = v822;
                                                            do
                                                            {
                                                              v823 = v382 + 1;
                                                              if ( v392 >= 4 )
                                                              {
                                                                v391 = __ROL4__(v391, 8);
                                                                v393 = v391;
                                                              }
                                                              else
                                                              {
                                                                v390 = __ROL4__(v390, 8);
                                                                v393 = v390;
                                                              }
                                                              *v382 = v393;
                                                              ++v392;
                                                              v382 = v823;
                                                            }
                                                            while ( v392 < (int)v383 );
                                                          }
                                                          if ( (unsigned int)v383 <= 4 )
                                                          {
                                                            v379 = 0;
                                                            if ( (unsigned int)v383 < 4 )
                                                              v388 = v388 >> (8 * (4 - v383)) << (8 * (4 - v383));
                                                          }
                                                          else
                                                          {
                                                            v379 = v389 >> (8 * (8 - v383)) << (8 * (8 - v383));
                                                          }
                                                        }
                                                        else
                                                        {
                                                          v826 = 0xFFFFFFFF00000000uLL;
                                                          v388 = 0;
                                                        }
                                                        v823 = (void *)(v376 >> 3);
                                                        if ( v376 >> 3 )
                                                        {
                                                          v378 = HIDWORD(v959);
                                                          v394 = v382 + 7;
                                                          v395 = (char *)v823;
                                                          v396 = v381 + 2;
                                                          v397 = HIDWORD(v826);
                                                          v398 = v826;
                                                          LODWORD(dwBytes) = WORD2(v959);
                                                          LODWORD(v822) = HIDWORD(v959) ^ 0xAB69605E;
                                                          v399 = HIDWORD(v959) ^ 0xAB69605E;
                                                          v842 = WORD1(v959);
                                                          LODWORD(v821) = 24670;
                                                          do
                                                          {
                                                            v381 = (unsigned __int8 *)(v396[1] | ((*v396 | ((*(v396 - 1) | (*(v396 - 2) << 8)) << 8)) << 8));
                                                            v400 = (unsigned int)v381 ^ v388;
                                                            v401 = v396[4] | ((v396[3] | (v396[2] << 8)) << 8);
                                                            v402 = v396[5];
                                                            v823 = v396 + 8;
                                                            v383 = v402 | (unsigned int)(v401 << 8);
                                                            v403 = v400 ^ v378 ^ 0xAB69605E ^ v383 ^ v379;
                                                            v404 = (__ROL4__(v403, 10)
                                                                  + dwBytes * __ROL4__(v403 + 1419157410, 5)) ^ v400;
                                                            v405 = (WORD1(v959) * __ROR4__(v404 + v378, 9)
                                                                  - __ROL4__(v404, 2)) ^ v403;
                                                            v406 = (v821 * (v405 - dwBytes) - (v405 >> 13)) ^ v404;
                                                            v407 = (HIWORD(v959) * __ROL4__(WORD1(v959) ^ v406, 6)
                                                                  - __ROL4__(v406, 2)) ^ v405;
                                                            v408 = (v378 - (v407 ^ 0xAB69605E)) ^ v406;
                                                            v409 = (v842 * (dwBytes ^ v408)) ^ __ROR4__(v408, 6) ^ v407;
                                                            v410 = (__ROL4__(v409, 2) + v821 * __ROR4__(v378 + v409, 15)) ^ v408;
                                                            v411 = (HIWORD(v959) * __ROR4__(v410 + 1419157410, 14)
                                                                  - __ROL4__(v410, 8)) ^ v409;
                                                            v412 = __ROR4__(v411, 10) ^ (dwBytes
                                                                                       * __ROR4__(v411 ^ 0xAB69605E, 12)) ^ v410;
                                                            v413 = (v412 >> 10) ^ (WORD1(v959) * (HIWORD(v959) ^ v412)) ^ v411;
                                                            v414 = (HIWORD(v959) * (v821 + __ROR4__(~v413, 5))) ^ v412;
                                                            v415 = (v414 - HIWORD(v959)) ^ 0xAB69605E ^ v413;
                                                            v416 = ((v415 >> 2)
                                                                  + dwBytes * __ROL4__(HIWORD(v959) ^ v415, 2)) ^ v414;
                                                            v417 = (__ROL4__(v416, 7)
                                                                  + WORD1(v959) * __ROR4__(v416 - v378, 6)) ^ v415;
                                                            v418 = (v821 * (dwBytes ^ v417) + __ROR4__(v417, 9)) ^ v416;
                                                            v419 = (__ROL4__(v418, 7)
                                                                  + HIWORD(v959) * __ROL4__(WORD1(v959) ^ v418, 5)) ^ v417;
                                                            v420 = v399 ^ v419 ^ v418;
                                                            v421 = (dwBytes * (__ROR4__(v420, 3) - WORD1(v959))) ^ v419;
                                                            v422 = (v821 * __ROR4__(v421 - v378, 1) - __ROR4__(v421, 6)) ^ v420;
                                                            v423 = (__ROL4__(v422, 14)
                                                                  + HIWORD(v959) * __ROL4__(v422 - 1419157410, 3)) ^ v421;
                                                            v424 = (dwBytes * __ROL4__(v423 - 1419157410, 15)
                                                                  - __ROR4__(v423, 14)) ^ v422;
                                                            v425 = (v424 >> 3) ^ (WORD1(v959) * (v821 ^ v424)) ^ v423;
                                                            v426 = v425 ^ v378;
                                                            v427 = v425;
                                                            v428 = v397 ^ v425;
                                                            v397 = v383;
                                                            v429 = v398 ^ __ROL4__(v427, 2) ^ (v821 * __ROL4__(v426, 4));
                                                            v398 = (int)v381;
                                                            v430 = v429 ^ v424;
                                                            v396 = (unsigned __int8 *)v823;
                                                            *(v394 - 4) = v430;
                                                            *v394 = v428;
                                                            v394 += 8;
                                                            v431 = __ROR4__(v430, 8);
                                                            *(v394 - 13) = v431;
                                                            v432 = __ROR4__(v428, 8);
                                                            *(v394 - 9) = v432;
                                                            v433 = __ROR4__(v431, 8);
                                                            *(v394 - 14) = v433;
                                                            v434 = __ROR4__(v432, 8);
                                                            *(v394 - 10) = v434;
                                                            v435 = __ROR4__(v433, 8);
                                                            v436 = __ROR4__(v434, 8);
                                                            *(v394 - 15) = v435;
                                                            *(v394 - 11) = v436;
                                                            v379 = __ROR4__(v436, 8);
                                                            v388 = __ROR4__(v435, 8);
                                                            --v395;
                                                          }
                                                          while ( v395 );
                                                          LOBYTE(v378) = v824;
                                                          v374 = v899;
                                                          v376 = (unsigned __int64)v858;
                                                          v380 = v844;
                                                        }
                                                        for ( i = 0LL; i < v376; ++i )
                                                          LOBYTE(v378) = v380[i] ^ v378;
                                                        if ( (unsigned __int8)v378 == *(_QWORD *)((char *)v836 + v376) )
                                                        {
                                                          v438 = v380;
                                                          v870 = v380;
                                                          v374 = v376;
                                                          v380 = 0LL;
                                                          v439 = (int)Src;
                                                        }
                                                        else
                                                        {
                                                          v438 = v870;
                                                          v439 = -1073425151;
                                                        }
                                                        if ( v380 )
                                                        {
                                                          sub_1800BB90C(v380, v378, v383, v381);
                                                          v438 = v870;
                                                        }
                                                        if ( v439 >= 0 )
                                                        {
                                                          v849 = v438;
                                                          v5 = 0x10000000;
                                                          v438 = 0LL;
                                                          v870 = 0LL;
                                                          v855 = v374;
LABEL_504:
                                                          LODWORD(v821) = v5;
                                                          if ( v438 )
                                                          {
                                                            v440 = GetProcessHeap();
                                                            HeapFree(v440, 0, v438);
                                                            v374 = v855;
                                                            v870 = 0LL;
                                                          }
                                                          if ( v5 < 0 )
                                                            goto LABEL_378;
                                                          HIDWORD(v826) = 0;
                                                          v823 = v849;
                                                          if ( v374 < 4 )
                                                            goto LABEL_375;
                                                          v842 = *(_DWORD *)v849;
                                                          v311 = sub_18005A6B0(v849, 4LL, &v823);
                                                          if ( v311 < 0 )
                                                            goto LABEL_376;
                                                          v311 = sub_18005A6D0(0LL, 4LL, (char *)&v826 + 4);
                                                          if ( v311 < 0 )
                                                            goto LABEL_376;
                                                          if ( v374 - HIDWORD(v826) < 4 )
                                                            goto LABEL_375;
                                                          v311 = sub_18005A6B0(v823, 4LL, &v823);
                                                          if ( v311 < 0 )
                                                            goto LABEL_376;
                                                          v311 = sub_18005A6D0(HIDWORD(v826), 4LL, (char *)&v826 + 4);
                                                          if ( v311 < 0 )
                                                            goto LABEL_376;
                                                          if ( v374 - HIDWORD(v826) < v441 )
                                                            goto LABEL_375;
                                                          v311 = sub_18005A6D0(HIDWORD(v826), v441, (char *)&v826 + 4);
                                                          if ( v311 < 0 )
                                                            goto LABEL_376;
                                                          v445 = v823;
                                                          v446 = (unsigned int)v443;
                                                          if ( (unsigned __int64)v374 + v442 < (unsigned __int64)v823
                                                                                             + v443
                                                            || v442 + v374 - (unsigned __int64)v823 - v443 >= 8 )
                                                          {
LABEL_375:
                                                            v311 = -1073741762;
LABEL_376:
                                                            v5 = v311 | 0x10000000;
                                                            goto LABEL_377;
                                                          }
                                                          LODWORD(v826) = (_DWORD)v444;
                                                          v447 = v444;
                                                          v311 = (int)v444;
                                                          if ( v823 )
                                                          {
                                                            v311 = sub_18005A6B0(v823, (unsigned int)v443, &v844);
                                                            if ( v311 < 0 )
                                                              goto LABEL_538;
                                                            v449 = v844;
                                                            if ( v445 < v844 )
                                                            {
                                                              while ( 1 )
                                                              {
                                                                v311 = sub_18005A6B0(v448, 4LL, &v844);
                                                                if ( v311 < 0 )
                                                                  goto LABEL_376;
                                                                if ( (unsigned __int64)v844 > v451 )
                                                                  goto LABEL_533;
                                                                v452 = sub_18005A6D0(4LL, *v450, &Src);
                                                                v311 = v452;
                                                                if ( v452 >= 0 )
                                                                  v454 = (unsigned int)Src;
                                                                v897 = v454;
                                                                if ( v452 < 0 )
                                                                  goto LABEL_376;
                                                                v311 = sub_18005A6B0(v453, v454, &v858);
                                                                if ( v311 < 0 )
                                                                  goto LABEL_376;
                                                                v448 = v858;
                                                                if ( v858 > v449 )
                                                                  goto LABEL_533;
                                                                LODWORD(v826) = v826 + 1;
                                                                if ( v858 >= v449 )
                                                                {
                                                                  LODWORD(v443) = v446;
                                                                  break;
                                                                }
                                                              }
                                                            }
                                                            if ( v448 != v449 )
                                                            {
LABEL_533:
                                                              v311 = -1073741811;
                                                              goto LABEL_376;
                                                            }
                                                          }
                                                          if ( (_DWORD)v443 )
                                                          {
                                                            v455 = GetProcessHeap();
                                                            v447 = HeapAlloc(v455, 8u, v446);
                                                            if ( !v447 )
                                                            {
                                                              v311 = -1073741801;
                                                              goto LABEL_538;
                                                            }
                                                            v311 = 0;
                                                          }
                                                          if ( v445 )
                                                            memcpy(v447, v445, v446);
                                                          LODWORD(v850[0]) = v826;
                                                          v850[1] = v447;
LABEL_538:
                                                          if ( v311 < 0 || v842 == LODWORD(v850[0]) )
                                                            goto LABEL_376;
                                                          goto LABEL_375;
                                                        }
                                                      }
                                                      else
                                                      {
                                                        v438 = v870;
                                                      }
                                                      v374 = v855;
                                                      v5 = -805306367;
                                                      goto LABEL_504;
                                                    }
                                                    if ( v843 == (LPVOID)-4LL )
                                                    {
                                                      *(_DWORD *)v349 = 0;
                                                      v349[1] = 0LL;
                                                    }
                                                    else
                                                    {
                                                      *(_DWORD *)v349 = v338;
                                                      v351 = GetProcessHeap();
                                                      v352 = HeapAlloc(v351, 8u, v338);
                                                      if ( !v352 )
                                                        goto LABEL_435;
                                                      v349[1] = v352;
                                                      memcpy(v352, (char *)v843 + 4, v338);
                                                    }
                                                    v353 = (char *)v959 + 4;
                                                    if ( v959 == (void *)-4LL )
                                                    {
                                                      *((_DWORD *)v349 + 4) = 0;
                                                      v349[3] = 0LL;
                                                    }
                                                    else
                                                    {
                                                      *((_DWORD *)v349 + 4) = v341;
                                                      v354 = GetProcessHeap();
                                                      v355 = HeapAlloc(v354, 8u, v341);
                                                      if ( !v355 )
                                                        goto LABEL_435;
                                                      v349[3] = v355;
                                                      memcpy(v355, v353, v341);
                                                    }
                                                    v356 = Src;
                                                    if ( !Src )
                                                    {
                                                      *((_DWORD *)v349 + 8) = 0;
                                                      v349[5] = 0LL;
                                                      goto LABEL_445;
                                                    }
                                                    *((_DWORD *)v349 + 8) = v346;
                                                    v357 = GetProcessHeap();
                                                    v358 = HeapAlloc(v357, 8u, v346);
                                                    if ( v358 )
                                                    {
                                                      v349[5] = v358;
                                                      memcpy(v358, v356, v346);
LABEL_445:
                                                      v836 = v349;
                                                      v350 = 0;
                                                      v349 = 0LL;
LABEL_446:
                                                      if ( v349 )
                                                      {
                                                        v359 = (void *)v349[1];
                                                        if ( v359 )
                                                        {
                                                          v360 = GetProcessHeap();
                                                          HeapFree(v360, 0, v359);
                                                          v349[1] = 0LL;
                                                        }
                                                        v361 = (void *)v349[3];
                                                        if ( v361 )
                                                        {
                                                          v362 = GetProcessHeap();
                                                          HeapFree(v362, 0, v361);
                                                          v349[3] = 0LL;
                                                        }
                                                        v363 = (void *)v349[5];
                                                        if ( v363 )
                                                        {
                                                          v364 = GetProcessHeap();
                                                          HeapFree(v364, 0, v363);
                                                          v349[5] = 0LL;
                                                        }
                                                        v365 = GetProcessHeap();
                                                        HeapFree(v365, 0, v349);
                                                      }
                                                      goto LABEL_454;
                                                    }
LABEL_435:
                                                    v350 = -1073741801;
                                                    goto LABEL_446;
                                                  }
                                                  goto LABEL_431;
                                                }
LABEL_464:
                                                v350 = -1073741675;
                                                goto LABEL_465;
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
LABEL_431:
                                    v350 = -1073741762;
LABEL_465:
                                    v175 = v825;
                                    goto LABEL_466;
                                  }
                                  v5 = -2147467259;
                                }
                                LODWORD(v821) = v5;
                                goto LABEL_373;
                              }
LABEL_148:
                              v9 = v827;
                              goto LABEL_149;
                            }
LABEL_190:
                            LODWORD(v821) = sub_18005A6B0(v147, 4LL, &v839);
                            v5 = v821;
                            if ( (v821 & 0x80000000) != 0LL )
                              goto LABEL_195;
                            if ( v153 + 2 <= (unsigned int *)((char *)lpMem + HIDWORD(Size)) )
                            {
                              v154 = v839;
                              *v153 = v145;
                              *v154 = v864;
                              LODWORD(Size) = Size + 1;
                              goto LABEL_195;
                            }
LABEL_147:
                            v5 = -1073741789;
                            LODWORD(v821) = -1073741789;
                            goto LABEL_148;
                          }
                        }
                      }
                      if ( v5 < 0 )
                        goto LABEL_148;
                      goto LABEL_178;
                    }
LABEL_116:
                    v5 = -1073741762;
                    goto LABEL_117;
                  }
LABEL_118:
                  v9 = v12;
                  goto LABEL_149;
                }
LABEL_102:
                LODWORD(v821) = sub_18005A6B0(v82, 4LL, &v839);
                v5 = v821;
                if ( (v821 & 0x80000000) != 0LL )
                  goto LABEL_105;
                if ( v87 + 3 <= (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
                {
                  v88 = v839;
                  *v87 = 8;
                  *v88 = v913;
                  LODWORD(Size) = Size + 1;
                  goto LABEL_105;
                }
                goto LABEL_115;
              }
            }
LABEL_89:
            if ( v5 < 0 )
              goto LABEL_118;
            goto LABEL_90;
          }
          v72 = (unsigned int *)lpMem;
          v828 = lpMem;
          if ( (_DWORD)Size )
          {
            while ( 1 )
            {
              v73 = sub_18005A6D0(4LL, *v72, &v822);
              LODWORD(v821) = v73;
              v5 = v73;
              if ( v73 >= 0 )
                v76 = v822;
              v853 = v76;
              if ( v73 < 0 )
                break;
              LODWORD(v821) = sub_18005A6B0(v75, v76, &v828);
              v5 = v821;
              if ( (v821 & 0x80000000) != 0LL )
              {
                v70 = 4;
                goto LABEL_89;
              }
              v72 = (unsigned int *)v828;
              if ( v77 + 1 >= (unsigned int)Size )
                goto LABEL_84;
            }
            v70 = v74;
            goto LABEL_89;
          }
LABEL_84:
          LODWORD(v821) = sub_18005A6B0(v72, 4LL, &v839);
          v5 = v821;
          if ( (v821 & 0x80000000) != 0LL )
            goto LABEL_89;
          if ( v78 + 3 <= (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
          {
            v79 = v839;
            *v78 = 8;
            *v79 = *v16;
            LODWORD(Size) = Size + 1;
            goto LABEL_89;
          }
LABEL_115:
          v5 = -1073741789;
          goto LABEL_117;
        }
      }
    }
    if ( v5 < 0 )
      goto LABEL_118;
    goto LABEL_72;
  }
  v5 = -1073741801;
  LODWORD(v821) = -1073741801;
LABEL_149:
  Size = 0LL;
  v108 = lpMem;
  if ( lpMem )
  {
    v109 = GetProcessHeap();
    HeapFree(v109, 0, v108);
    lpMem = 0LL;
  }
  v110 = v850[1];
  v850[0] = 0LL;
  if ( v850[1] )
  {
    v111 = GetProcessHeap();
    HeapFree(v111, 0, v110);
    v850[1] = 0LL;
  }
  if ( v9 )
  {
    v112 = GetProcessHeap();
    HeapFree(v112, 0, v9);
  }
  v113 = v869;
  if ( v869 )
  {
    v114 = GetProcessHeap();
    HeapFree(v114, 0, v113);
  }
  v1 = 0LL;
  if ( v5 >= 0 )
  {
    if ( !v867 )
    {
LABEL_641:
      v491 = v876;
      v2 = lpBuffer;
      v910 = v875;
      v890 = (int *)v909;
      v837 = 0LL;
      goto LABEL_13;
    }
    v835 = 0LL;
    v115 = 0LL;
    v928 = &unk_1806D5970;
    *(_OWORD *)v882 = 0LL;
    v116 = GetProcessHeap();
    v117 = HeapAlloc(v116, 8u, 0xA0uLL);
    v118 = v117;
    if ( !v117 )
    {
LABEL_632:
      v834 = 0LL;
      v485 = v835;
      if ( v835 )
      {
        v486 = GetProcessHeap();
        HeapFree(v486, 0, v485);
        v835 = 0LL;
      }
      v882[0] = 0LL;
      v487 = v882[1];
      if ( v882[1] )
      {
        v488 = GetProcessHeap();
        HeapFree(v488, 0, v487);
        v882[1] = 0LL;
      }
      if ( v115 )
      {
        v489 = GetProcessHeap();
        HeapFree(v489, 0, v115);
      }
      if ( v1 )
      {
        v490 = GetProcessHeap();
        HeapFree(v490, 0, v1);
      }
      LODWORD(v1) = 0;
      goto LABEL_641;
    }
    v119 = v928;
    v825 = v117;
    *v117 = *v928;
    v117[1] = v119[1];
    v117[2] = v119[2];
    v117[3] = v119[3];
    v117[4] = v119[4];
    v117[5] = v119[5];
    v117[6] = v119[6];
    v117[7] = v119[7];
    v117[8] = v119[8];
    v117[9] = v119[9];
    v929 = &unk_1806D58B0;
    v120 = GetProcessHeap();
    v121 = HeapAlloc(v120, 8u, 8uLL);
    v122 = v121;
    if ( !v121 )
      goto LABEL_631;
    v1 = v121;
    v832 = v121;
    *v121 = *v929;
    v930 = __rdtsc();
    LODWORD(dwBytes) = 0;
    if ( (int)sub_18005A6D0(4LL, 4LL, &Src) < 0
      || (int)sub_18005A6D0(0LL, (unsigned int)Src, &dwBytes) < 0
      || (int)sub_18005A6D0(v123, 160LL, &Src) < 0
      || (v124 = sub_18005A6D0((unsigned int)dwBytes, (unsigned int)Src, &dwBytes), (v127 | v124) < 0)
      || (int)sub_18005A6D0(v125, (unsigned int)(v126 + 8), &Src) < 0
      || (v128 = sub_18005A6D0((unsigned int)dwBytes, (unsigned int)Src, &dwBytes), (v131 | v128) < 0)
      || (int)sub_18005A6D0(v129, (unsigned int)(v130 + 8), &Src) < 0
      || (v937 = (int)Src, v132 = sub_18005A6D0((unsigned int)dwBytes, (unsigned int)Src, &dwBytes), (v133 | v132) < 0) )
    {
LABEL_631:
      v115 = v118;
      goto LABEL_632;
    }
    HIDWORD(v834) = dwBytes;
    v134 = dwBytes;
    v135 = GetProcessHeap();
    v136 = HeapAlloc(v135, 8u, v134);
    if ( v136 )
    {
      v835 = v136;
      LODWORD(v834) = 0;
      v883 = 4;
      if ( (int)sub_18005A6B0(v136, 4LL, &v839) >= 0 && v137 + 2 <= (unsigned int *)((char *)v137 + HIDWORD(v834)) )
      {
        v139 = v839;
        *v137 = v138;
        *v139 = v883;
        v140 = v834 + 1;
        LODWORD(v834) = v834 + 1;
        if ( v835 )
        {
          v492 = (unsigned int *)v835;
          v828 = v835;
          if ( v140 )
          {
            while ( (int)sub_18005A6D0(4LL, *v492, &Src) >= 0 )
            {
              v884 = (int)Src;
              if ( (int)sub_18005A6B0(v493, (unsigned int)Src, &v828) < 0 )
                goto LABEL_630;
              v492 = (unsigned int *)v828;
              if ( v494 + 1 >= v495 )
                goto LABEL_646;
            }
            goto LABEL_663;
          }
LABEL_646:
          v496 = sub_18005A6B0(v492, 4LL, &v839);
          v142 = 0LL;
          if ( v496 >= 0 && v497 + 41 <= (_DWORD *)((char *)v835 + HIDWORD(v834)) )
          {
            v498 = v839;
            v499 = v141 + 124;
            *v497 = 160;
            *v498 = *v118;
            v498[1] = v118[1];
            v498[2] = v118[2];
            v498[3] = v118[3];
            v498[4] = v118[4];
            v498[5] = v118[5];
            v498[6] = v118[6];
            *(_OWORD *)((char *)v498 + v499 - 16) = v118[7];
            *(_OWORD *)((char *)v498 + v499) = *(_OWORD *)((char *)v118 + v499);
            *(_OWORD *)((char *)v498 + v499 + 16) = *(_OWORD *)((char *)v118 + v499 + 16);
            v143 = v834 + 1;
            LODWORD(v834) = v834 + 1;
            goto LABEL_649;
          }
        }
        else
        {
          if ( (int)sub_18005A6D0(v138, 160LL, &Src) < 0 )
            goto LABEL_663;
          v884 = (int)Src;
          if ( (int)sub_18005A6D0(HIDWORD(v834), (unsigned int)Src, (char *)&v834 + 4) >= 0 )
          {
            v143 = v834 + 1;
            LODWORD(v834) = v834 + 1;
LABEL_649:
            if ( v835 == v142 )
            {
              if ( (int)sub_18005A6D0(v141, 8LL, &Src) < 0 )
                goto LABEL_663;
              v885 = (int)Src;
              if ( (int)sub_18005A6D0(HIDWORD(v834), (unsigned int)Src, (char *)&v834 + 4) < 0 )
                goto LABEL_663;
              v502 = v834 + 1;
              LODWORD(v834) = v834 + 1;
LABEL_660:
              v931 = v930;
              if ( v835 == v501 )
              {
                if ( (int)sub_18005A6D0(v500, 8LL, &Src) < 0 )
                  goto LABEL_663;
                v886 = (int)Src;
                if ( (int)sub_18005A6D0(HIDWORD(v834), (unsigned int)Src, (char *)&v834 + 4) < 0 )
                  goto LABEL_663;
              }
              else
              {
                v511 = (unsigned int *)v835;
                v828 = v835;
                if ( v502 )
                {
                  while ( (int)sub_18005A6D0(4LL, *v511, &Src) >= 0 )
                  {
                    v886 = (int)Src;
                    if ( (int)sub_18005A6B0(v512, (unsigned int)Src, &v828) < 0 )
                      break;
                    v511 = (unsigned int *)v828;
                    if ( v514 + 1 >= v513 )
                      goto LABEL_670;
                  }
                  goto LABEL_663;
                }
LABEL_670:
                if ( (int)sub_18005A6B0(v511, 4LL, &v839) < 0 || v515 + 3 > (_DWORD *)((char *)v835 + HIDWORD(v834)) )
                  goto LABEL_663;
                v516 = v839;
                *v515 = 8;
                v510 = 4;
                *v516 = v931;
              }
              LODWORD(v834) = v834 + 1;
              if ( (int)sub_18005A6D0(v510, v510, &Src) >= 0 )
              {
                LODWORD(v822) = (_DWORD)Src;
                if ( (int)sub_18005A6D0(v517, 8LL, &Src) >= 0 )
                {
                  v920 = (int)Src;
                  if ( (int)sub_18005A6D0(v518, (unsigned int)Src, &v822) >= 0 )
                  {
                    LODWORD(v827) = v822;
                    LODWORD(v822) = (_DWORD)v519;
                    v520 = v519;
                    v823 = v519;
                    LODWORD(v826) = (_DWORD)v519;
                    v880 = v519;
                    v869 = v519;
                    v828 = v519;
                    v841 = (unsigned int)v519;
                    v849 = v519;
                    v836 = v519;
                    v862 = (unsigned int)v519;
                    v932 = __rdtsc();
                    v847 = 8;
                    v521 = sub_18005A6D0(8LL, HIDWORD(v834), &v847);
                    if ( v521 >= 0 )
                    {
                      v525 = (v847 + 7) & 0xFFFFFFF8;
                      if ( v525 >= v847 )
                      {
                        v847 = (v847 + 7) & 0xFFFFFFF8;
                        v526 = v525;
                        v527 = GetProcessHeap();
                        v528 = (char *)HeapAlloc(v527, 8u, v526);
                        v524 = 0LL;
                        v529 = v528;
                        if ( v528 )
                        {
                          v837 = (SIZE_T)v528;
                          *(_DWORD *)v528 = v834;
                          v521 = sub_18005A6B0(v528, 4LL, &v837);
                          if ( v521 < 0
                            || (v531 = v837,
                                *(_DWORD *)v837 = HIDWORD(v834),
                                v521 = sub_18005A6B0(v531, v530, &v837),
                                v521 < 0) )
                          {
                            v523 = v520;
                            v522 = (unsigned int)v520;
                          }
                          else
                          {
                            *(_QWORD *)&v529[v847 - 8] = v932;
                            memcpy((void *)v837, v835, HIDWORD(v834));
                            v522 = v847;
                            v524 = 0LL;
                            v523 = v529;
                            v823 = v529;
                            v529 = 0LL;
                            LODWORD(v826) = v847;
                          }
                          if ( v529 )
                          {
                            v532 = GetProcessHeap();
                            HeapFree(v532, 0, v529);
                            v522 = v826;
                            v524 = 0LL;
                            v523 = v823;
                          }
                        }
                        else
                        {
                          v521 = -1073741801;
                          v522 = (unsigned int)v520;
                          v523 = v520;
                        }
                      }
                      else
                      {
                        v521 = -1073741675;
                      }
                    }
                    v533 = v521 | 0x10000000;
                    if ( v533 < 0 )
                      goto LABEL_965;
                    v896 = v524;
                    v534 = v524;
                    v858 = v524;
                    if ( !v523 )
                    {
                      v535 = -1073741811;
                      goto LABEL_746;
                    }
                    v536 = v522;
                    v899 = v522;
                    if ( !v522 || (v838 = v522 + 8LL, v537 = (char *)sub_1800B005C(v838), (v837 = (SIZE_T)v537) == 0) )
                    {
                      v535 = -1073741823;
LABEL_736:
                      v612 = v896;
                      if ( v896 )
                      {
                        v613 = GetProcessHeap();
                        HeapFree(v613, 0, v612);
                        v896 = 0LL;
                      }
                      if ( v534 )
                      {
                        v614 = (void *)v534[1];
                        if ( v614 )
                        {
                          v615 = GetProcessHeap();
                          HeapFree(v615, 0, v614);
                          v534[1] = 0LL;
                        }
                        v616 = (void *)v534[3];
                        if ( v616 )
                        {
                          v617 = GetProcessHeap();
                          HeapFree(v617, 0, v616);
                          v534[3] = 0LL;
                        }
                        v618 = (void *)v534[5];
                        if ( v618 )
                        {
                          v619 = GetProcessHeap();
                          HeapFree(v619, 0, v618);
                          v534[5] = 0LL;
                        }
                        v620 = GetProcessHeap();
                        HeapFree(v620, 0, v534);
                      }
LABEL_746:
                      v533 = v535 | 0x10000000;
                      if ( v533 < 0 )
                        goto LABEL_965;
                      v621 = (const void **)v880;
                      LODWORD(dwBytes) = 4;
                      v622 = sub_18005A6D0(4LL, *(unsigned int *)v880, &dwBytes);
                      if ( v622 < 0
                        || (v622 = sub_18005A6D0((unsigned int)dwBytes, v623, &dwBytes), v622 < 0)
                        || (v622 = sub_18005A6D0((unsigned int)dwBytes, *((unsigned int *)v621 + 4), &dwBytes), v622 < 0)
                        || (v622 = sub_18005A6D0((unsigned int)dwBytes, v625, &dwBytes), v622 < 0) )
                      {
                        v626 = v866;
                      }
                      else
                      {
                        v622 = sub_18005A6D0((unsigned int)dwBytes, *((unsigned int *)v621 + 8), &dwBytes);
                        v626 = v866;
                        if ( v622 >= 0 )
                          v626 = dwBytes;
                        v866 = v626;
                      }
                      if ( v622 >= 0 )
                      {
                        v627 = v626;
                        v628 = GetProcessHeap();
                        v629 = HeapAlloc(v628, 8u, v627);
                        v624 = 0LL;
                        v630 = v629;
                        if ( v629 )
                        {
                          *v629 = *(_DWORD *)v621;
                          v959 = v629;
                          v622 = sub_18005A6B0(v629, 4LL, &v959);
                          if ( v622 >= 0 )
                          {
                            memcpy(v959, v621[1], *(unsigned int *)v621);
                            v631 = sub_18005A6B0(v959, *(unsigned int *)v621, &v959);
                            v624 = 0LL;
                            v622 = v631;
                            if ( v631 >= 0 )
                            {
                              v632 = v959;
                              *(_DWORD *)v959 = *((_DWORD *)v621 + 4);
                              v622 = sub_18005A6B0(v632, 4LL, &v959);
                              if ( v622 >= 0 )
                              {
                                memcpy(v959, v621[3], *((unsigned int *)v621 + 4));
                                v633 = sub_18005A6B0(v959, *((unsigned int *)v621 + 4), &v959);
                                v624 = 0LL;
                                v622 = v633;
                                if ( v633 >= 0 )
                                {
                                  v634 = v959;
                                  *(_DWORD *)v959 = *((_DWORD *)v621 + 8);
                                  v622 = sub_18005A6B0(v634, 4LL, &v959);
                                  if ( v622 >= 0 )
                                  {
                                    memcpy(v959, v621[5], *((unsigned int *)v621 + 8));
                                    v635 = sub_18005A6B0(v959, *((unsigned int *)v621 + 8), &v959);
                                    v624 = 0LL;
                                    v622 = v635;
                                    if ( v635 >= 0 )
                                    {
                                      v869 = v630;
                                      v630 = 0LL;
                                      LODWORD(v822) = v866;
                                    }
                                  }
                                }
                              }
                            }
                          }
                          if ( v630 )
                          {
                            v636 = GetProcessHeap();
                            HeapFree(v636, 0, v630);
                            v624 = 0LL;
                          }
                        }
                        else
                        {
                          v622 = -1073741801;
                        }
                      }
                      v533 = v622 | 0x10000000;
                      if ( v533 < 0 )
                        goto LABEL_965;
                      v934 = v624;
                      v887 = (int)v624;
                      v935 = v624;
                      v888 = (int)v624;
                      v865 = 8;
                      v637 = sub_18005A6D0(8LL, (unsigned int)v827, &v865);
                      v533 = v637 | 0x10000000;
                      if ( v637 >= 0 )
                      {
                        v639 = (v865 + 7) & 0xFFFFFFF8;
                        if ( v639 >= v865 )
                        {
                          v872 = (v865 + 7) & 0xFFFFFFF8;
                          v640 = sub_18005A6D0(v639, v638, &v872);
                          v641 = v873;
                          v533 = v640;
                          if ( v640 >= 0 )
                            v641 = v872;
                          v873 = v641;
                        }
                        else
                        {
                          v533 = -1073741675;
                        }
                        if ( v533 >= 0 )
                        {
                          if ( !v835 || (unsigned int)v834 <= 1 )
                            goto LABEL_785;
                          v642 = (unsigned int *)v835;
                          v643 = 0;
                          v959 = v835;
                          while ( 1 )
                          {
                            v644 = *v642;
                            v533 = sub_18005A6B0(v642, 4LL, &v959);
                            if ( v533 < 0 )
                              break;
                            v533 = sub_18005A6B0(v959, v644, &v959);
                            if ( v533 < 0 )
                              break;
                            v642 = (unsigned int *)v959;
                            if ( ++v643 )
                            {
                              v645 = *(_DWORD *)v959;
                              v533 = sub_18005A6B0(v959, 4LL, &v959);
                              if ( v533 >= 0 )
                              {
                                v646 = v959;
                                v887 = v645;
                                if ( !v645 )
                                  v646 = 0LL;
                                v934 = v646;
                              }
                              break;
                            }
                          }
                          if ( v533 >= 0 )
                          {
                            if ( (unsigned int)v834 > 2 )
                            {
                              v651 = (unsigned int *)v835;
                              v652 = 0;
                              v959 = v835;
                              while ( 1 )
                              {
                                v653 = *v651;
                                v533 = sub_18005A6B0(v651, 4LL, &v959);
                                if ( v533 < 0 )
                                  goto LABEL_786;
                                v533 = sub_18005A6B0(v959, v653, &v959);
                                if ( v533 < 0 )
                                  goto LABEL_799;
                                v651 = (unsigned int *)v959;
                                if ( (unsigned int)++v652 >= 2 )
                                {
                                  v655 = *(_DWORD *)v959;
                                  v533 = sub_18005A6B0(v959, 4LL, &v959);
                                  if ( v533 >= 0 )
                                  {
                                    v656 = v959;
                                    v888 = v655;
                                    if ( !v655 )
                                      v656 = 0LL;
                                    v935 = v656;
                                  }
LABEL_799:
                                  if ( v533 < 0 )
                                    goto LABEL_786;
                                  LODWORD(dwBytes) = 4;
                                  v533 = sub_18005A6D0(4LL, v654, &dwBytes);
                                  if ( v533 < 0
                                    || (v533 = sub_18005A6D0((unsigned int)dwBytes, 4LL, &dwBytes), v533 < 0)
                                    || (v533 = sub_18005A6D0((unsigned int)dwBytes, v657, &dwBytes), v533 < 0)
                                    || (v533 = sub_18005A6D0((unsigned int)dwBytes, 4LL, &dwBytes), v533 < 0) )
                                  {
                                    v659 = v874;
                                  }
                                  else
                                  {
                                    v533 = sub_18005A6D0((unsigned int)dwBytes, v658, &dwBytes);
                                    v659 = v874;
                                    if ( v533 >= 0 )
                                      v659 = dwBytes;
                                    v874 = v659;
                                  }
                                  if ( v533 < 0 )
                                    goto LABEL_965;
                                  if ( v659 > 0x400000 )
                                  {
                                    v533 = -2147418113;
                                    goto LABEL_965;
                                  }
                                  v841 = v659;
                                  goto LABEL_786;
                                }
                              }
                            }
LABEL_785:
                            v533 = -1073741811;
                          }
                        }
                      }
LABEL_786:
                      if ( v533 < 0 )
                        goto LABEL_965;
                      v647 = v841;
                      v648 = GetProcessHeap();
                      v649 = HeapAlloc(v648, 8u, v647);
                      if ( v649 )
                      {
                        v650 = v649;
                        v828 = v649;
                        v533 = 0x10000000;
                      }
                      else
                      {
                        v650 = v828;
                        v533 = -805306345;
                      }
                      if ( v533 < 0 )
                        goto LABEL_965;
                      if ( !v869 || !v650 )
                      {
                        v533 = -2147024809;
LABEL_965:
                        v786 = v823;
                        if ( v823 )
                        {
                          v787 = GetProcessHeap();
                          HeapFree(v787, 0, v786);
                        }
                        v788 = v880;
                        if ( v880 )
                        {
                          v789 = (void *)*((_QWORD *)v880 + 1);
                          if ( v789 )
                          {
                            v790 = GetProcessHeap();
                            HeapFree(v790, 0, v789);
                            v788[1] = 0LL;
                          }
                          v791 = (void *)v788[3];
                          if ( v791 )
                          {
                            v792 = GetProcessHeap();
                            HeapFree(v792, 0, v791);
                            v788[3] = 0LL;
                          }
                          v793 = (void *)v788[5];
                          if ( v793 )
                          {
                            v794 = GetProcessHeap();
                            HeapFree(v794, 0, v793);
                            v788[5] = 0LL;
                          }
                          v795 = GetProcessHeap();
                          HeapFree(v795, 0, v788);
                          v880 = 0LL;
                        }
                        v796 = v869;
                        if ( v869 )
                        {
                          v797 = GetProcessHeap();
                          HeapFree(v797, 0, v796);
                        }
                        v798 = v828;
                        if ( v828 )
                        {
                          v799 = GetProcessHeap();
                          HeapFree(v799, 0, v798);
                        }
                        if ( v520 )
                        {
                          v800 = v520[1];
                          if ( v800 )
                          {
                            v801 = GetProcessHeap();
                            HeapFree(v801, 0, v800);
                            v520[1] = 0LL;
                          }
                          v802 = v520[3];
                          if ( v802 )
                          {
                            v803 = GetProcessHeap();
                            HeapFree(v803, 0, v802);
                            v520[3] = 0LL;
                          }
                          v804 = v520[5];
                          if ( v804 )
                          {
                            v805 = GetProcessHeap();
                            HeapFree(v805, 0, v804);
                            v520[5] = 0LL;
                          }
                          v806 = GetProcessHeap();
                          HeapFree(v806, 0, v520);
                        }
                        v807 = v836;
                        if ( v836 )
                        {
                          v808 = GetProcessHeap();
                          HeapFree(v808, 0, v807);
                        }
                        if ( v533 >= 0 )
                        {
                          if ( LODWORD(v882[0]) )
                          {
                            v809 = (unsigned int *)v882[1];
                            if ( v882[1] )
                            {
                              v836 = v882[1];
                              if ( (int)sub_18005A6B0(v882[1], 4LL, &v836) >= 0 )
                              {
                                v813 = (int *)v836;
                                v933 = v811;
                                if ( !v811 )
                                  v813 = v812;
                                v954 = v813;
                                if ( v811 == 4 )
                                {
                                  v919 = *v813;
                                  if ( v919 >= 0 && v810 > 1 )
                                  {
                                    v823 = v809;
                                    v814 = 4LL;
                                    while ( (int)sub_18005A6B0(v809, v814, &v823) >= 0
                                         && (int)sub_18005A6B0(v823, *v809, &v823) >= 0 )
                                    {
                                      if ( v815 != -1 )
                                      {
                                        if ( (int)sub_18005A6B0(v823, v814, &v823) >= 0 )
                                        {
                                          v818 = v823;
                                          v918 = v816;
                                          if ( !v816 )
                                            v818 = v817;
                                          v955 = v818;
                                          if ( v816 == 8 )
                                            v956 = *v818;
                                        }
                                        break;
                                      }
                                      v809 = (unsigned int *)v823;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                        v1 = v832;
                        goto LABEL_665;
                      }
                      v942[0] = v869;
                      v943 = v822;
                      v944 = v841;
                      v942[1] = v650;
                      v945 = 0;
                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                        && (ProcAddress = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                      {
                        v661 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v942);
                        v662 = v841;
                        v533 = v661 | 0x10000000;
                        if ( v661 >= 0 )
                          v662 = v944;
                        v841 = v662;
                      }
                      else
                      {
                        v663 = GetLastError();
                        v533 = v663;
                        if ( v663 > 0 )
                          v533 = (unsigned __int16)v663 | 0x80070000;
                        if ( v533 >= 0 )
                          v533 = -2147467259;
                        v662 = v841;
                      }
                      if ( v533 == -805306333 )
                      {
                        v533 = -2147024774;
                        goto LABEL_965;
                      }
                      if ( v533 < 0 )
                        goto LABEL_965;
                      v843 = 0LL;
                      if ( v662 >= 4 )
                      {
                        v664 = (unsigned int)*v650;
                        v665 = v650 + 1;
                        LODWORD(v827) = *v650;
                        if ( v650 + 1 < v650 )
                          goto LABEL_884;
                        if ( v662 - 4 >= (unsigned int)v664 )
                        {
                          v666 = (_DWORD *)((char *)v665 + v664);
                          v837 = v664;
                          v838 = (SIZE_T)v665 + v664;
                          if ( (_DWORD *)((char *)v665 + v664) < v665 || (unsigned int)v664 >= 0xFFFFFFFC )
                            goto LABEL_884;
                          if ( v662 - ((_DWORD)v664 + 4) >= 4 )
                          {
                            v667 = *v666;
                            v668 = v666 + 1;
                            if ( v666 + 1 < v666 )
                              goto LABEL_884;
                            v669 = v664 + 8;
                            if ( (int)v664 + 8 < (unsigned int)(v664 + 4) )
                              goto LABEL_884;
                            if ( v662 - v669 >= (unsigned int)v667 )
                            {
                              v670 = (unsigned int *)((char *)v668 + v667);
                              if ( (unsigned int *)((char *)v668 + v667) >= v668 )
                              {
                                v671 = v667 + v669;
                                if ( (unsigned int)v667 + v669 >= v669 )
                                {
                                  if ( v662 - v671 < 4 )
                                    goto LABEL_851;
                                  v672 = *v670;
                                  v844 = v670 + 1;
                                  if ( v670 + 1 >= v670 )
                                  {
                                    v673 = v671 + 4;
                                    if ( v671 + 4 >= v671 )
                                    {
                                      if ( v662 - v673 < (unsigned int)v672 )
                                        goto LABEL_851;
                                      if ( v673 + (unsigned int)v672 >= v673 )
                                      {
                                        if ( v662 == v673 + (_DWORD)v672
                                          && (unsigned int)(v672 + v667 + v664) + 12LL == v662 )
                                        {
                                          v674 = GetProcessHeap();
                                          v675 = HeapAlloc(v674, 8u, 0x30uLL);
                                          v676 = v675;
                                          if ( !v675 )
                                          {
                                            v677 = -1073741801;
LABEL_875:
                                            v520 = (LPVOID *)v843;
                                            v696 = 0LL;
                                            if ( v677 < 0 )
                                            {
                                              v696 = v843;
                                              v520 = 0LL;
                                            }
                                            v849 = v520;
                                            if ( v696 )
                                            {
                                              v697 = (void *)v696[1];
                                              if ( v697 )
                                              {
                                                v698 = GetProcessHeap();
                                                HeapFree(v698, 0, v697);
                                                v696[1] = 0LL;
                                              }
                                              v699 = (void *)v696[3];
                                              if ( v699 )
                                              {
                                                v700 = GetProcessHeap();
                                                HeapFree(v700, 0, v699);
                                                v696[3] = 0LL;
                                              }
                                              v701 = (void *)v696[5];
                                              if ( v701 )
                                              {
                                                v678 = GetProcessHeap();
                                                HeapFree(v678, 0, v701);
                                                v696[5] = 0LL;
                                              }
                                              v679 = GetProcessHeap();
                                              HeapFree(v679, 0, v696);
                                              v849 = v520;
                                            }
LABEL_885:
                                            v533 = v677 | 0x10000000;
                                            if ( v533 < 0 )
                                              goto LABEL_965;
                                            v837 = 0LL;
                                            v702 = 0LL;
                                            v868 = 0LL;
                                            v703 = 0;
                                            if ( !v520 || (v843 = v520[1]) == 0LL || !*(_DWORD *)v520 )
                                            {
                                              v533 = -805306355;
                                              goto LABEL_965;
                                            }
                                            v704 = *(unsigned int *)v520;
                                            LODWORD(v822) = 0;
                                            if ( v704 )
                                            {
                                              v705 = v704 - 8;
                                              v844 = (void *)v705;
                                              v706 = sub_1800B005C(v705);
                                              v708 = 0;
                                              v858 = (_QWORD *)v706;
                                              v709 = (_BYTE *)v706;
                                              if ( v706 )
                                              {
                                                v710 = (unsigned __int8 *)v843;
                                                v959 = (void *)0x7F1137FAB69605ELL;
                                                LOBYTE(v707) = 0;
                                                LOBYTE(v824) = 0;
                                                LODWORD(v826) = 0;
                                                v711 = v705 & 7;
                                                if ( (v705 & 7) != 0 )
                                                {
                                                  v833 = 0;
                                                  v712 = 0;
                                                  v713 = 56;
                                                  do
                                                  {
                                                    v714 = *v710++;
                                                    if ( v712 >= 4 )
                                                    {
                                                      v715 = (v714 << v713) | v833;
                                                      v833 = v715;
                                                    }
                                                    else
                                                    {
                                                      v715 = v833;
                                                      v708 |= v714 << (v713 - 32);
                                                    }
                                                    ++v712;
                                                    v713 -= 8;
                                                  }
                                                  while ( v712 < (int)v711 );
                                                  LODWORD(v826) = v708;
                                                  LODWORD(v827) = 0;
                                                  v716 = v708 ^ 0x92F65A5;
                                                  v717 = v715 ^ 0x699A899C;
                                                  v718 = v716;
                                                  v719 = v715 ^ 0x699A899C;
                                                  if ( (v705 & 7) != 0 )
                                                  {
                                                    v720 = (int)v827;
                                                    v721 = v709;
                                                    do
                                                    {
                                                      v838 = (SIZE_T)(v721 + 1);
                                                      if ( v720 >= 4 )
                                                      {
                                                        v719 = __ROL4__(v719, 8);
                                                        v722 = v719;
                                                      }
                                                      else
                                                      {
                                                        v718 = __ROL4__(v718, 8);
                                                        v722 = v718;
                                                      }
                                                      *v721 = v722;
                                                      ++v720;
                                                      v707 = v838;
                                                      v721 = (_BYTE *)v838;
                                                    }
                                                    while ( v720 < (int)v711 );
                                                    v703 = v837;
                                                    v706 = v838;
                                                    LOBYTE(v707) = v824;
                                                  }
                                                  else
                                                  {
                                                    v706 = (SIZE_T)v709;
                                                  }
                                                  if ( (unsigned int)v711 <= 4 )
                                                  {
                                                    v708 = 0;
                                                    if ( (unsigned int)v711 < 4 )
                                                      v716 = v716 >> (8 * (4 - v711)) << (8 * (4 - v711));
                                                  }
                                                  else
                                                  {
                                                    v708 = v717 >> (8 * (8 - v711)) << (8 * (8 - v711));
                                                  }
                                                }
                                                else
                                                {
                                                  v716 = 0;
                                                }
                                                v838 = v705 >> 3;
                                                if ( v705 >> 3 )
                                                {
                                                  v723 = v710 + 2;
                                                  v724 = v826;
                                                  v725 = (_BYTE *)(v706 + 7);
                                                  v726 = v838;
                                                  LODWORD(dwBytes) = WORD2(v959);
                                                  LODWORD(v827) = HIDWORD(v959) ^ 0xAB69605E;
                                                  v707 = HIDWORD(v959);
                                                  v727 = HIDWORD(v959) ^ 0xAB69605E;
                                                  LODWORD(Src) = WORD1(v959);
                                                  HIDWORD(v826) = 24670;
                                                  do
                                                  {
                                                    v728 = *(v723 - 1) | (*(v723 - 2) << 8);
                                                    v729 = v723[2] << 8;
                                                    v730 = *v723;
                                                    v723 += 8;
                                                    v731 = *(v723 - 7) | ((v730 | (v728 << 8)) << 8);
                                                    v732 = v731 ^ v716;
                                                    v711 = *(v723 - 3) | ((*(v723 - 4) | ((*(v723 - 5) | (unsigned int)v729) << 8)) << 8);
                                                    v733 = v732 ^ v727 ^ v711 ^ v708;
                                                    v734 = (__ROL4__(v733, 10) + dwBytes
                                                                               * __ROL4__(v733 + 1419157410, 5)) ^ v732;
                                                    v735 = (WORD1(v959) * __ROR4__(v707 + v734, 9) - __ROL4__(v734, 2)) ^ v733;
                                                    v736 = (HIDWORD(v826) * (v735 - dwBytes) - (v735 >> 13)) ^ v734;
                                                    v737 = (HIWORD(v959) * __ROL4__(v736 ^ WORD1(v959), 6)
                                                          - __ROL4__(v736, 2)) ^ v735;
                                                    v738 = (v707 - (v737 ^ 0xAB69605E)) ^ v736;
                                                    v739 = ((_DWORD)Src * (v738 ^ dwBytes)) ^ __ROR4__(v738, 6) ^ v737;
                                                    v740 = (__ROL4__(v739, 2) + HIDWORD(v826)
                                                                              * __ROR4__(v707 + v739, 15)) ^ v738;
                                                    v741 = (HIWORD(v959) * __ROR4__(v740 + 1419157410, 14)
                                                          - __ROL4__(v740, 8)) ^ v739;
                                                    v742 = __ROR4__(v741, 10) ^ (dwBytes
                                                                               * __ROR4__(v741 ^ 0xAB69605E, 12)) ^ v740;
                                                    v743 = (v742 >> 10) ^ (WORD1(v959) * (v742 ^ HIWORD(v959))) ^ v741;
                                                    v744 = (HIWORD(v959) * (HIDWORD(v826) + __ROR4__(~v743, 5))) ^ v742;
                                                    v745 = (v744 - HIWORD(v959)) ^ 0xAB69605E ^ v743;
                                                    v746 = ((v745 >> 2) + dwBytes * __ROL4__(v745 ^ HIWORD(v959), 2)) ^ v744;
                                                    v747 = (__ROL4__(v746, 7) + WORD1(v959) * __ROR4__(v746 - v707, 6)) ^ v745;
                                                    v748 = (HIDWORD(v826) * (v747 ^ dwBytes) + __ROR4__(v747, 9)) ^ v746;
                                                    v749 = (__ROL4__(v748, 7)
                                                          + HIWORD(v959) * __ROL4__(v748 ^ WORD1(v959), 5)) ^ v747;
                                                    v750 = v749 ^ v727 ^ v748;
                                                    v751 = (dwBytes * (__ROR4__(v750, 3) - WORD1(v959))) ^ v749;
                                                    v752 = (HIDWORD(v826) * __ROR4__(v751 - v707, 1) - __ROR4__(v751, 6)) ^ v750;
                                                    v753 = (__ROL4__(v752, 14)
                                                          + HIWORD(v959) * __ROL4__(v752 - 1419157410, 3)) ^ v751;
                                                    v754 = (dwBytes * __ROL4__(v753 - 1419157410, 15)
                                                          - __ROR4__(v753, 14)) ^ v752;
                                                    v755 = (v754 >> 3) ^ (WORD1(v959) * (v754 ^ HIDWORD(v826))) ^ v753;
                                                    v756 = v755 ^ v707;
                                                    v757 = v755;
                                                    v758 = v833 ^ v755;
                                                    v833 = v711;
                                                    v759 = v724 ^ __ROL4__(v757, 2) ^ (HIDWORD(v826) * __ROL4__(v756, 4));
                                                    v724 = v731;
                                                    v760 = v759 ^ v754;
                                                    *(v725 - 4) = v760;
                                                    *v725 = v758;
                                                    v725 += 8;
                                                    v761 = __ROR4__(v760, 8);
                                                    *(v725 - 13) = v761;
                                                    v762 = __ROR4__(v758, 8);
                                                    *(v725 - 9) = v762;
                                                    v763 = __ROR4__(v761, 8);
                                                    *(v725 - 14) = v763;
                                                    v764 = __ROR4__(v762, 8);
                                                    *(v725 - 10) = v764;
                                                    v765 = __ROR4__(v763, 8);
                                                    v766 = __ROR4__(v764, 8);
                                                    *(v725 - 15) = v765;
                                                    *(v725 - 11) = v766;
                                                    v708 = __ROR4__(v766, 8);
                                                    v716 = __ROR4__(v765, 8);
                                                    --v726;
                                                  }
                                                  while ( v726 );
                                                  LOBYTE(v707) = v824;
                                                  v5 = v821;
                                                  v520 = (LPVOID *)v849;
                                                  v703 = v837;
                                                  v705 = (unsigned __int64)v844;
                                                  v709 = v858;
                                                }
                                                for ( j = 0LL; j < v705; ++j )
                                                  LOBYTE(v707) = v709[j] ^ v707;
                                                if ( (unsigned __int8)v707 == *(_QWORD *)((char *)v843 + v705) )
                                                {
                                                  v768 = v822;
                                                  v702 = v709;
                                                  v868 = v709;
                                                  v709 = 0LL;
                                                  v703 = v705;
                                                }
                                                else
                                                {
                                                  v702 = v868;
                                                  v768 = -1073425151;
                                                }
                                                if ( v709 )
                                                {
                                                  sub_1800BB90C(v709, v707, v711, v709);
                                                  v702 = v868;
                                                }
                                                if ( v768 >= 0 )
                                                {
                                                  v836 = v702;
                                                  v533 = 0x10000000;
                                                  v702 = 0LL;
                                                  v862 = v703;
                                                  v868 = 0LL;
                                                  goto LABEL_926;
                                                }
                                              }
                                              else
                                              {
                                                v702 = v868;
                                              }
                                            }
                                            v703 = v862;
                                            v533 = -805306367;
LABEL_926:
                                            if ( v702 )
                                            {
                                              v769 = GetProcessHeap();
                                              HeapFree(v769, 0, v702);
                                              v703 = v862;
                                              v868 = 0LL;
                                            }
                                            if ( v533 < 0 )
                                              goto LABEL_965;
                                            v833 = 0;
                                            v849 = v836;
                                            if ( v703 >= 4 )
                                            {
                                              LODWORD(v822) = *(_DWORD *)v836;
                                              v770 = sub_18005A6B0(v836, 4LL, &v849);
                                              if ( v770 < 0 )
                                                goto LABEL_964;
                                              v770 = sub_18005A6D0(0LL, 4LL, &v833);
                                              if ( v770 < 0 )
                                                goto LABEL_964;
                                              if ( v703 - v833 >= 4 )
                                              {
                                                v770 = sub_18005A6B0(v849, 4LL, &v849);
                                                if ( v770 < 0 )
                                                  goto LABEL_964;
                                                v770 = sub_18005A6D0(v833, 4LL, &v833);
                                                if ( v770 < 0 )
                                                  goto LABEL_964;
                                                if ( v703 - v833 >= v771 )
                                                {
                                                  v770 = sub_18005A6D0(v833, v771, &v833);
                                                  if ( v770 < 0 )
                                                    goto LABEL_964;
                                                  v775 = v849;
                                                  v776 = (unsigned int)v773;
                                                  if ( v772 + (unsigned __int64)v703 >= (unsigned __int64)v849 + v773
                                                    && (unsigned __int64)v703 + v772 - v773 - (_QWORD)v849 < 8 )
                                                  {
                                                    LODWORD(v826) = (_DWORD)v774;
                                                    v777 = v774;
                                                    v770 = (int)v774;
                                                    if ( !v849 )
                                                      goto LABEL_952;
                                                    v770 = sub_18005A6B0(v849, (unsigned int)v773, &v838);
                                                    if ( v770 < 0 )
                                                      goto LABEL_961;
                                                    v779 = v838;
                                                    if ( (unsigned __int64)v775 < v838 )
                                                    {
                                                      while ( 1 )
                                                      {
                                                        v770 = sub_18005A6B0(v778, 4LL, &v838);
                                                        if ( v770 < 0 )
                                                          goto LABEL_961;
                                                        if ( v838 > v781 )
                                                          goto LABEL_955;
                                                        v782 = sub_18005A6D0(4LL, *v780, &v827);
                                                        v770 = v782;
                                                        if ( v782 >= 0 )
                                                          v784 = (unsigned int)v827;
                                                        v856 = v784;
                                                        if ( v782 < 0 )
                                                          goto LABEL_961;
                                                        v770 = sub_18005A6B0(v783, v784, &v844);
                                                        if ( v770 < 0 )
                                                          goto LABEL_961;
                                                        v778 = v844;
                                                        if ( (unsigned __int64)v844 > v779 )
                                                          goto LABEL_955;
                                                        LODWORD(v826) = v826 + 1;
                                                        if ( (unsigned __int64)v844 >= v779 )
                                                        {
                                                          LODWORD(v773) = v776;
                                                          break;
                                                        }
                                                      }
                                                    }
                                                    if ( v778 == (void *)v779 )
                                                    {
LABEL_952:
                                                      if ( (_DWORD)v773 )
                                                      {
                                                        v785 = GetProcessHeap();
                                                        v777 = HeapAlloc(v785, 8u, v776);
                                                        if ( !v777 )
                                                        {
                                                          v770 = -1073741801;
                                                          goto LABEL_961;
                                                        }
                                                        v770 = 0;
                                                      }
                                                      if ( v775 )
                                                        memcpy(v777, v775, v776);
                                                      LODWORD(v882[0]) = v826;
                                                      v882[1] = v777;
LABEL_961:
                                                      if ( v770 < 0 || (_DWORD)v822 == LODWORD(v882[0]) )
                                                        goto LABEL_964;
                                                      goto LABEL_963;
                                                    }
LABEL_955:
                                                    v770 = -1073741811;
LABEL_964:
                                                    v533 = v770 | 0x10000000;
                                                    goto LABEL_965;
                                                  }
                                                }
                                              }
                                            }
LABEL_963:
                                            v770 = -1073741762;
                                            goto LABEL_964;
                                          }
                                          v680 = (char *)v828 + 4;
                                          if ( v828 == (LPVOID)-4LL )
                                          {
                                            *(_DWORD *)v675 = 0;
                                            v675[1] = 0LL;
                                          }
                                          else
                                          {
                                            *(_DWORD *)v675 = (_DWORD)v827;
                                            v681 = GetProcessHeap();
                                            v682 = HeapAlloc(v681, 8u, v837);
                                            if ( !v682 )
                                              goto LABEL_856;
                                            v676[1] = v682;
                                            memcpy(v682, v680, v837);
                                          }
                                          v683 = (const void *)(v838 + 4);
                                          if ( v838 == -4LL )
                                          {
                                            *((_DWORD *)v676 + 4) = 0;
                                            v676[3] = 0LL;
                                          }
                                          else
                                          {
                                            *((_DWORD *)v676 + 4) = v667;
                                            v684 = GetProcessHeap();
                                            v685 = HeapAlloc(v684, 8u, v667);
                                            if ( !v685 )
                                              goto LABEL_856;
                                            v676[3] = v685;
                                            memcpy(v685, v683, v667);
                                          }
                                          v686 = v844;
                                          if ( !v844 )
                                          {
                                            *((_DWORD *)v676 + 8) = 0;
                                            v676[5] = 0LL;
                                            goto LABEL_866;
                                          }
                                          *((_DWORD *)v676 + 8) = v672;
                                          v687 = GetProcessHeap();
                                          v688 = HeapAlloc(v687, 8u, v672);
                                          if ( v688 )
                                          {
                                            v676[5] = v688;
                                            memcpy(v688, v686, v672);
LABEL_866:
                                            v843 = v676;
                                            v677 = 0;
                                            v676 = 0LL;
LABEL_867:
                                            if ( v676 )
                                            {
                                              v689 = (void *)v676[1];
                                              if ( v689 )
                                              {
                                                v690 = GetProcessHeap();
                                                HeapFree(v690, 0, v689);
                                                v676[1] = 0LL;
                                              }
                                              v691 = (void *)v676[3];
                                              if ( v691 )
                                              {
                                                v692 = GetProcessHeap();
                                                HeapFree(v692, 0, v691);
                                                v676[3] = 0LL;
                                              }
                                              v693 = (void *)v676[5];
                                              if ( v693 )
                                              {
                                                v694 = GetProcessHeap();
                                                HeapFree(v694, 0, v693);
                                                v676[5] = 0LL;
                                              }
                                              v695 = GetProcessHeap();
                                              HeapFree(v695, 0, v676);
                                            }
                                            goto LABEL_875;
                                          }
LABEL_856:
                                          v677 = -1073741801;
                                          goto LABEL_867;
                                        }
LABEL_851:
                                        v677 = -1073741762;
                                        goto LABEL_885;
                                      }
                                    }
                                  }
                                }
                              }
LABEL_884:
                              v677 = -1073741675;
                              goto LABEL_885;
                            }
                          }
                        }
                      }
                      v677 = -1073741762;
                      goto LABEL_885;
                    }
                    v538 = (unsigned __int8 *)v823;
                    v539 = 0;
                    LOBYTE(v824) = 0;
                    v540 = 0LL;
                    if ( v536 )
                    {
                      do
                        v539 ^= *((_BYTE *)v823 + v540++);
                      while ( v540 < v536 );
                      LOBYTE(v824) = v539;
                    }
                    v843 = v537;
                    v541 = v537;
                    v959 = (void *)0xC81ECB17B1B54A58LL;
                    v542 = 0;
                    v826 = 0LL;
                    v543 = -1;
                    v544 = v536 & 7;
                    if ( (v536 & 7) != 0 )
                    {
                      v826 = 0LL;
                      v545 = 0;
                      v546 = 56;
                      v547 = 0;
                      do
                      {
                        v548 = *v538++;
                        if ( v545 >= 4 )
                        {
                          v549 = (v548 << v546) | v826;
                          LODWORD(v826) = v549;
                        }
                        else
                        {
                          v549 = v826;
                          v547 |= v548 << (v546 - 32);
                        }
                        ++v545;
                        v546 -= 8;
                      }
                      while ( v545 < (int)v544 );
                      HIDWORD(v826) = v547;
                      LODWORD(Src) = 0;
                      v550 = v549 ^ 0x42F6B18D;
                      v542 = v547 ^ 0xB17A307A;
                      v551 = v547 ^ 0xB17A307A;
                      v552 = v550;
                      if ( (v536 & 7) != 0 )
                      {
                        v553 = v843;
                        v554 = (int)Src;
                        do
                        {
                          v844 = v553 + 1;
                          if ( v554 >= 4 )
                          {
                            v552 = __ROL4__(v552, 8);
                            v555 = v552;
                          }
                          else
                          {
                            v551 = __ROL4__(v551, 8);
                            v555 = v551;
                          }
                          *v553 = v555;
                          ++v554;
                          v553 = v844;
                        }
                        while ( v554 < (int)v544 );
                        v541 = (char *)v844;
                        v5 = v821;
                        v843 = v844;
                      }
                      else
                      {
                        v541 = (char *)v843;
                      }
                      if ( v544 > 4 )
                      {
                        v543 = v550 >> (8 * (8 - v544)) << (8 * (8 - v544));
LABEL_713:
                        v541 = (char *)v843;
                        goto LABEL_714;
                      }
                      v543 = 0;
                      if ( v544 < 4 )
                      {
                        v542 = v542 >> (8 * (4 - v544)) << (8 * (4 - v544));
                        goto LABEL_713;
                      }
                    }
LABEL_714:
                    v844 = (void *)(v536 >> 3);
                    if ( v536 >> 3 )
                    {
                      v556 = v541 + 7;
                      v557 = (char *)v844;
                      v558 = v538 + 2;
                      v559 = v826;
                      v560 = HIDWORD(v826);
                      v561 = WORD2(v959);
                      v842 = HIWORD(v959);
                      LODWORD(Src) = 19032;
                      LODWORD(dwBytes) = WORD1(v959);
                      do
                      {
                        v562 = v558[1] | ((*v558 | ((*(v558 - 1) | (*(v558 - 2) << 8)) << 8)) << 8);
                        v563 = v558[5] | ((v558[4] | ((v558[3] | (v558[2] << 8)) << 8)) << 8);
                        v844 = v558 + 8;
                        v564 = v563 ^ v543;
                        v565 = v562 ^ HIDWORD(v959) ^ (v564 - 19032) ^ v542;
                        v566 = (__ROR4__(v565, 7) + WORD1(v959) * __ROR4__(HIDWORD(v959) ^ v565, 15)) ^ v564;
                        v567 = (v561 * __ROR4__(v566 - 1313519016, 9) - __ROR4__(v566, 10)) ^ v565;
                        v568 = (__ROL4__(v567, 5) + HIWORD(v959) * __ROL4__(v561 ^ v567, 4)) ^ v566;
                        v569 = (HIDWORD(v959) - (v568 ^ 0xB1B54A58)) ^ v567;
                        v570 = (WORD1(v959) * (v569 - 19032) - (v569 >> 6)) ^ v568;
                        v571 = (19032 * (v561 ^ __ROR4__(v570, 15))) ^ v569;
                        v572 = (v561 * (HIWORD(v959) + __ROR4__(~v571, 3))) ^ v570;
                        v573 = (v572 - 19032 - HIDWORD(v959)) ^ v571;
                        v574 = (dwBytes * (v842 ^ v573)) ^ __ROR4__(v573, 10) ^ v572;
                        v575 = __ROR4__(v574, 3) ^ (v561 * __ROL4__(v574 ^ 0x4A58, 6)) ^ v573;
                        v576 = (19032 * (__ROR4__(v575, 15) - HIWORD(v959))) ^ v574;
                        v577 = (v576 >> 15) ^ (19032 * __ROL4__(v576 - v561, 3)) ^ (v576 >> 1) ^ (19032
                                                                                                * (HIWORD(v959) ^ v576)) ^ v575;
                        v578 = (WORD1(v959) * (v577 - v561) - (v577 >> 13)) ^ v576;
                        v579 = __ROR4__(v578, 11) ^ (v561 * __ROR4__(-1313519016 - v578, 9)) ^ v577;
                        v580 = (v579 + 1313519016 - HIWORD(v959)) ^ v578;
                        v581 = (19032 * (v580 ^ WORD1(v959)) - __ROR4__(v580, 7)) ^ v579;
                        v582 = (WORD1(v959) * __ROL4__(v581 ^ HIWORD(v959), 4) - __ROR4__(v581, 16)) ^ v580;
                        v583 = (__ROR4__(v582, 4) + v561 * __ROR4__(-1313519016 - v582, 10)) ^ v581;
                        v584 = __ROR4__(v583, 9) ^ (HIWORD(v959) * __ROR4__(v583 + 1313519016, 4)) ^ v582;
                        v585 = (19032 * __ROL4__(HIDWORD(v959) ^ v584, 8) - __ROL4__(v584, 2)) ^ v583;
                        v586 = (WORD1(v959) * __ROR4__(HIDWORD(v959) - v585, 11) - __ROR4__(v585, 12)) ^ v584;
                        v587 = (v586 >> 8) ^ (v561 * (WORD1(v959) ^ v586)) ^ v585;
                        v558 += 8;
                        v588 = v587 ^ v586;
                        v589 = v560 ^ v587;
                        *(v556 - 4) = v589;
                        v560 = v562;
                        v590 = v559 ^ HIDWORD(v959) ^ v588 ^ 0xB1B54A58;
                        v591 = __ROR4__(v589, 8);
                        *v556 = v590;
                        v559 = v563;
                        *(v556 - 5) = v591;
                        v556 += 8;
                        v592 = __ROR4__(v590, 8);
                        *(v556 - 9) = v592;
                        v593 = __ROR4__(v591, 8);
                        *(v556 - 14) = v593;
                        v594 = __ROR4__(v592, 8);
                        *(v556 - 10) = v594;
                        v595 = __ROR4__(v593, 8);
                        v596 = __ROR4__(v594, 8);
                        *(v556 - 15) = v595;
                        *(v556 - 11) = v596;
                        v543 = __ROR4__(v596, 8);
                        v542 = __ROR4__(v595, 8);
                        --v557;
                      }
                      while ( v557 );
                      v539 = v824;
                      v5 = v821;
                      v520 = (LPVOID *)v849;
                      v534 = v858;
                      v536 = v899;
                    }
                    v597 = (void *)v837;
                    *(_QWORD *)(v837 + v536) = v539;
                    v598 = v838;
                    v949 = v838;
                    v896 = v597;
                    v950 = &qword_1806D5960;
                    v951 = 8LL;
                    v953 = 160LL;
                    v958 = xmmword_1806D58C0;
                    v599 = GetProcessHeap();
                    v600 = HeapAlloc(v599, 8u, 0x30uLL);
                    v601 = v600;
                    if ( v600 )
                    {
                      *v600 = v598;
                      v602 = GetProcessHeap();
                      v603 = HeapAlloc(v602, 8u, v598);
                      if ( !v603 )
                        goto LABEL_724;
                      *((_QWORD *)v601 + 1) = v603;
                      memcpy(v603, (const void *)v837, v598);
                      v601[4] = 160;
                      v604 = GetProcessHeap();
                      v605 = HeapAlloc(v604, 8u, 0xA0uLL);
                      if ( !v605 )
                        goto LABEL_724;
                      *((_QWORD *)v601 + 3) = v605;
                      *v605 = xmmword_1806D58C0[0];
                      v605[1] = xmmword_1806D58C0[1];
                      v605[2] = xmmword_1806D58C0[2];
                      v605[3] = xmmword_1806D58C0[3];
                      v605[4] = xmmword_1806D58C0[4];
                      v605[5] = xmmword_1806D58C0[5];
                      v605[6] = xmmword_1806D58C0[6];
                      v605[7] = xmmword_1806D58C0[7];
                      v605[8] = xmmword_1806D58C0[8];
                      v605[9] = xmmword_1806D58C0[9];
                      v601[8] = 8;
                      v606 = GetProcessHeap();
                      v607 = HeapAlloc(v606, 8u, 8uLL);
                      if ( v607 )
                      {
                        *((_QWORD *)v601 + 5) = v607;
                        v534 = v601;
                        *v607 = qword_1806D5960;
                        v535 = 0;
                        v601 = 0LL;
                      }
                      else
                      {
LABEL_724:
                        v535 = -1073741801;
                      }
                      if ( v601 )
                      {
                        v838 = *((_QWORD *)v601 + 1);
                        if ( v838 )
                        {
                          v608 = GetProcessHeap();
                          HeapFree(v608, 0, (LPVOID)v838);
                          *((_QWORD *)v601 + 1) = 0LL;
                        }
                        v838 = *((_QWORD *)v601 + 3);
                        if ( v838 )
                        {
                          v609 = GetProcessHeap();
                          HeapFree(v609, 0, (LPVOID)v838);
                          *((_QWORD *)v601 + 3) = 0LL;
                        }
                        v838 = *((_QWORD *)v601 + 5);
                        if ( v838 )
                        {
                          v610 = GetProcessHeap();
                          HeapFree(v610, 0, (LPVOID)v838);
                          *((_QWORD *)v601 + 5) = 0LL;
                        }
                        v611 = GetProcessHeap();
                        HeapFree(v611, 0, v601);
                      }
                    }
                    else
                    {
                      v535 = -1073741801;
                    }
                    if ( v535 >= 0 )
                    {
                      v880 = v534;
                      v534 = 0LL;
                    }
                    goto LABEL_736;
                  }
                }
              }
LABEL_663:
              v1 = v122;
LABEL_665:
              v115 = v825;
              goto LABEL_632;
            }
            v503 = (unsigned int *)v835;
            v828 = v835;
            if ( v143 )
            {
              while ( (int)sub_18005A6D0(4LL, *v503, &Src) >= 0 )
              {
                v885 = (int)Src;
                if ( (int)sub_18005A6B0(v504, (unsigned int)Src, &v828) < 0 )
                  goto LABEL_630;
                v503 = (unsigned int *)v828;
                if ( v506 + 1 >= v505 )
                  goto LABEL_657;
              }
              goto LABEL_663;
            }
LABEL_657:
            v507 = sub_18005A6B0(v503, 4LL, &v839);
            v501 = 0LL;
            if ( v507 >= 0 && v508 + 3 <= (_DWORD *)((char *)v835 + HIDWORD(v834)) )
            {
              v509 = v839;
              *v508 = 8;
              *v509 = *v122;
              v502 = v834 + 1;
              LODWORD(v834) = v834 + 1;
              v500 = 4;
              goto LABEL_660;
            }
          }
        }
      }
    }
LABEL_630:
    v1 = v122;
    goto LABEL_631;
  }
  v2 = lpBuffer;
LABEL_1009:
  v491 = v856;
LABEL_13:
  sub_1800B8118(&v837);
  if ( v5 >= 0 )
  {
    if ( v491 == 4 )
    {
      v5 = v889;
      v961 = *v890;
      goto LABEL_7;
    }
LABEL_1014:
    v5 = -1073418210;
    goto LABEL_7;
  }
  switch ( v5 )
  {
    case -805306316:
      v5 = -1073418222;
      break;
    case -805306139:
    case -1073425151:
      v5 = -1073418201;
      break;
    case -805306306:
      v5 = -1073418200;
      break;
    case -2147024774:
      goto LABEL_1014;
  }
LABEL_7:
  sub_1800B8118(&v890);
  result = v960;
  v7 = 0;
  v8 = 0;
  if ( v5 >= 0 )
    result = v961;
  v960 = result;
  if ( v5 >= 0 && (unsigned int)--result <= 3 )
  {
    v7 = 1;
    result = sub_1804B0C88(&v960, L"Security-SPP-Reserved-TBLRemainingTime");
    if ( result >= 0 )
    {
      result = v960;
      if ( v960 )
      {
        LODWORD(v1) = v960;
        result = sub_1804B0C88(&v960, L"Security-SPP-Reserved-TBLState");
        if ( result >= 0 )
        {
          if ( v960 == 3 )
            v8 = 1;
          if ( v960 == 1 )
            v7 = 0;
        }
        v4 = 0;
      }
    }
  }
  *v2 = 0;
  if ( v7 )
  {
    if ( v4 )
    {
      return LoadStringW(hInstance, 0x8158u, v2, 128);
    }
    else
    {
      if ( (unsigned int)v1 >= 0x5A0 )
        v819 = ((int)v1 + 720) / 0x5A0u;
      else
        v819 = (unsigned int)v1 / 0x3C;
      Buffer[0] = 0;
      LoadStringW(hInstance, v8 + 33115, Buffer, 128);
      v962[0] = 0;
      LoadStringW(hInstance, ((unsigned int)v1 < 0x5A0) + 33113, v962, 128);
      return sub_180056860((char *)v2, 128LL, (const char *)Buffer, v819, v962);
    }
  }
  return result;
}
