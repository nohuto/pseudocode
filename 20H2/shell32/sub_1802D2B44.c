/*
 * XREFs of sub_1802D2B44 @ 0x1802D2B44
 * Callers:
 *     sub_1802D2580 @ 0x1802D2580 (sub_1802D2580.c)
 *     sub_1802D2630 @ 0x1802D2630 (sub_1802D2630.c)
 *     sub_1802D29FC @ 0x1802D29FC (sub_1802D29FC.c)
 * Callees:
 *     sub_18005A6B0 @ 0x18005A6B0 (sub_18005A6B0.c)
 *     sub_18005A6D0 @ 0x18005A6D0 (sub_18005A6D0.c)
 *     sub_18005A6F0 @ 0x18005A6F0 (sub_18005A6F0.c)
 *     sub_1800B005C @ 0x1800B005C (sub_1800B005C.c)
 *     sub_1800B8118 @ 0x1800B8118 (sub_1800B8118.c)
 *     sub_1800BB90C @ 0x1800BB90C (sub_1800BB90C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_1802E9B70 @ 0x1802E9B70 (sub_1802E9B70.c)
 */

__int64 __fastcall sub_1802D2B44(void *a1, char *a2)
{
  char *v2; // rdi
  _WORD *v3; // rsi
  char v4; // r15
  int v5; // ebx
  void *v6; // rbx
  int v7; // r14d
  void *v8; // r13
  HANDLE ProcessHeap; // rax
  _OWORD *v10; // r12
  _OWORD *v11; // rax
  HANDLE v12; // rax
  _QWORD *v13; // rax
  _QWORD *v14; // r13
  int v15; // eax
  int v16; // r10d
  int v17; // eax
  unsigned int v18; // r11d
  int v19; // eax
  int v20; // r10d
  int v21; // eax
  int v22; // r9d
  unsigned int v23; // r11d
  int v24; // eax
  int v25; // r10d
  int v26; // eax
  int v27; // r9d
  unsigned int v28; // r11d
  int v29; // eax
  int v30; // r10d
  int v31; // eax
  __int64 v32; // rdx
  unsigned int v33; // r11d
  int v34; // eax
  int v35; // r10d
  int v36; // eax
  unsigned int v37; // r11d
  int v38; // eax
  int v39; // r10d
  int v40; // eax
  unsigned int v41; // r11d
  int v42; // r9d
  int v43; // eax
  int v44; // r10d
  int v45; // eax
  int v46; // r9d
  unsigned int v47; // esi
  HANDLE v48; // rax
  void *v49; // rax
  void *v50; // rsi
  _DWORD *v51; // r9
  _DWORD *v52; // rax
  int v53; // eax
  int v54; // eax
  int v55; // edx
  int *v56; // r9
  int v57; // eax
  unsigned __int64 v58; // r9
  unsigned int v59; // r10d
  int v60; // r11d
  _DWORD *v61; // r9
  _OWORD *v62; // rax
  int v63; // eax
  int v64; // edx
  int *v65; // r9
  int v66; // eax
  unsigned __int64 v67; // r9
  unsigned int v68; // r10d
  int v69; // r11d
  _DWORD *v70; // r9
  _QWORD *v71; // rax
  int v72; // eax
  __int64 v73; // rdx
  int *v74; // r9
  int v75; // eax
  unsigned __int64 v76; // r9
  unsigned int v77; // r10d
  int v78; // r11d
  _DWORD *v79; // r9
  _QWORD *v80; // rax
  void *v81; // r13
  int v82; // eax
  int v83; // edx
  int *v84; // r9
  int v85; // eax
  unsigned __int64 v86; // r9
  unsigned int v87; // r10d
  _DWORD *v88; // r9
  __int64 v89; // r11
  void *v90; // rcx
  int v91; // eax
  int v92; // edx
  int *v93; // r9
  int v94; // eax
  unsigned __int64 v95; // r9
  unsigned int v96; // r10d
  int v97; // r11d
  _DWORD *v98; // r9
  SIZE_T v99; // r11
  void *v100; // rsi
  HANDLE v101; // rax
  void *v102; // rsi
  HANDLE v103; // rax
  HANDLE v104; // rax
  void *v105; // rsi
  HANDLE v106; // rax
  int *v107; // r13
  void *v108; // rsi
  HANDLE v109; // rax
  int *v110; // rax
  int *v111; // r12
  _OWORD *v112; // rax
  HANDLE v113; // rax
  _QWORD *v114; // rax
  _QWORD *v115; // r13
  unsigned int v116; // r10d
  int v117; // eax
  unsigned int v118; // r10d
  int v119; // r9d
  int v120; // eax
  unsigned int v121; // r10d
  int v122; // r9d
  int v123; // eax
  int v124; // r9d
  unsigned int v125; // esi
  HANDLE v126; // rax
  void *v127; // rax
  unsigned int *v128; // r9
  unsigned int v129; // r10d
  _DWORD *v130; // rax
  int v131; // r11d
  int v132; // eax
  unsigned int v133; // r10d
  int v134; // r9d
  _DWORD *v135; // rax
  int v136; // eax
  int v137; // edx
  int *v138; // r9
  int v139; // eax
  unsigned __int64 v140; // r9
  unsigned int v141; // r10d
  int v142; // r11d
  _DWORD *v143; // r9
  _DWORD *v144; // rax
  int v145; // eax
  unsigned int v146; // ecx
  unsigned int v147; // r10d
  int v148; // eax
  unsigned int v149; // r10d
  int v150; // r9d
  int v151; // eax
  int v152; // r9d
  int v153; // eax
  int v154; // r9d
  int v155; // eax
  int v156; // r9d
  int v157; // eax
  int v158; // r9d
  int v159; // eax
  unsigned int v160; // r12d
  int *v161; // r13
  LPVOID v162; // r9
  int v163; // r14d
  unsigned int v164; // eax
  unsigned int v165; // esi
  HANDLE v166; // rax
  _DWORD *v167; // rsi
  unsigned int v168; // r10d
  SIZE_T v169; // rcx
  HANDLE v170; // rax
  _QWORD *v171; // r13
  int v172; // r14d
  unsigned __int64 v173; // rsi
  char *v174; // r12
  unsigned __int8 *v175; // r9
  unsigned __int8 v176; // al
  unsigned __int64 v177; // rcx
  int v178; // r11d
  _BYTE *v179; // r14
  unsigned int v180; // r10d
  unsigned int v181; // edx
  unsigned int v182; // r12d
  int v183; // r11d
  char v184; // r10
  int v185; // r8d
  unsigned int v186; // ecx
  unsigned int v187; // r11d
  int v188; // r12d
  unsigned int v189; // ecx
  unsigned int v190; // r8d
  char v191; // di
  unsigned __int64 v192; // rcx
  unsigned __int8 *v193; // rdx
  unsigned int v194; // edi
  unsigned int v195; // r12d
  int v196; // esi
  _BYTE *v197; // rax
  unsigned __int64 v198; // r14
  int v199; // r9d
  int v200; // r8d
  int v201; // r11d
  int v202; // r10d
  int v203; // r11d
  int v204; // r10d
  int v205; // r11d
  unsigned int v206; // r10d
  int v207; // r11d
  int v208; // r10d
  int v209; // r11d
  int v210; // r10d
  int v211; // r11d
  int v212; // r10d
  unsigned int v213; // r11d
  unsigned int v214; // r10d
  int v215; // r11d
  int v216; // r10d
  int v217; // r11d
  int v218; // r10d
  int v219; // r11d
  int v220; // r10d
  int v221; // r11d
  int v222; // r10d
  unsigned int v223; // r11d
  int v224; // r10d
  unsigned int v225; // r11d
  int v226; // r10d
  int v227; // r11d
  int v228; // r11d
  int v229; // r10d
  int v230; // r11d
  int v231; // r10d
  int v232; // r11d
  int v233; // r10d
  int v234; // r11d
  unsigned int v235; // r14d
  HANDLE v236; // rax
  _DWORD *v237; // rax
  _DWORD *v238; // rsi
  HANDLE v239; // rax
  void *v240; // rax
  HANDLE v241; // rax
  _OWORD *v242; // rax
  HANDLE v243; // rax
  _QWORD *v244; // rax
  void *v245; // r12
  HANDLE v246; // rax
  void *v247; // r12
  HANDLE v248; // rax
  void *v249; // r12
  HANDLE v250; // rax
  HANDLE v251; // rax
  HANDLE v252; // rax
  void *v253; // rsi
  HANDLE v254; // rax
  void *v255; // rsi
  HANDLE v256; // rax
  HANDLE v257; // rax
  HANDLE v258; // rax
  const void **v259; // r12
  int v260; // r9d
  int v261; // r14d
  int v262; // r9d
  unsigned int v263; // eax
  unsigned int v264; // esi
  HANDLE v265; // rax
  _DWORD *v266; // rsi
  SIZE_T v267; // rcx
  SIZE_T v268; // rcx
  HANDLE v269; // rax
  int v270; // eax
  int v271; // ecx
  unsigned int v272; // eax
  int v273; // eax
  unsigned int v274; // r9d
  unsigned int *v275; // rcx
  unsigned int v276; // r12d
  int v277; // r10d
  int v278; // r10d
  SIZE_T v279; // rax
  unsigned int *v280; // rcx
  unsigned int v281; // r12d
  int v282; // r9d
  int v283; // r10d
  int v284; // r10d
  SIZE_T v285; // rax
  int v286; // ecx
  int v287; // r11d
  unsigned int v288; // eax
  unsigned int v289; // esi
  HANDLE v290; // rax
  unsigned int *v291; // rax
  unsigned int *v292; // rsi
  signed int LastError; // eax
  unsigned int v294; // edx
  NTSTATUS (__cdecl *NtQuerySystemInformation)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // rax
  int v296; // eax
  void *v297; // rsi
  HANDLE v298; // rax
  _QWORD *v299; // r12
  void *v300; // rsi
  HANDLE v301; // rax
  void *v302; // rsi
  HANDLE v303; // rax
  void *v304; // rsi
  HANDLE v305; // rax
  HANDLE v306; // rax
  void *v307; // rsi
  HANDLE v308; // rax
  void *v309; // rsi
  HANDLE v310; // rax
  void *v311; // rsi
  HANDLE v312; // rax
  void *v313; // rsi
  HANDLE v314; // rax
  void *v315; // rsi
  HANDLE v316; // rax
  HANDLE v317; // rax
  void *v318; // rsi
  HANDLE v319; // rax
  int v320; // r14d
  SIZE_T v321; // r13
  unsigned int *v322; // rcx
  unsigned int *v323; // r9
  SIZE_T v324; // r14
  unsigned int *v325; // rcx
  unsigned int v326; // r9d
  unsigned int *v327; // r10
  unsigned int v328; // r8d
  SIZE_T v329; // r12
  unsigned int v330; // ecx
  HANDLE v331; // rax
  _QWORD *v332; // rsi
  HANDLE v333; // rax
  void *v334; // rax
  const void *v335; // r13
  HANDLE v336; // rax
  void *v337; // rax
  void *v338; // r14
  HANDLE v339; // rax
  void *v340; // rax
  void *v341; // r12
  HANDLE v342; // rax
  void *v343; // r12
  HANDLE v344; // rax
  void *v345; // r12
  HANDLE v346; // rax
  HANDLE v347; // rax
  _QWORD *v348; // rsi
  void *v349; // r12
  HANDLE v350; // rax
  void *v351; // r12
  HANDLE v352; // rax
  void *v353; // r12
  HANDLE v354; // rax
  HANDLE v355; // rax
  unsigned int v356; // r12d
  unsigned int v357; // eax
  SIZE_T v358; // r14
  void *v359; // rax
  int v360; // r11d
  _BYTE *v361; // r13
  unsigned __int8 *v362; // r9
  unsigned __int8 v363; // al
  _BYTE *v364; // rsi
  unsigned int v365; // edx
  char v366; // r10
  unsigned int v367; // ebx
  int v368; // r8d
  unsigned int v369; // ecx
  unsigned int v370; // r11d
  unsigned int v371; // r10d
  int v372; // ecx
  unsigned int v373; // r8d
  int v374; // ebx
  char v375; // di
  int v376; // eax
  _BYTE *v377; // r13
  unsigned __int64 v378; // rsi
  unsigned __int8 *v379; // r14
  unsigned int v380; // ebx
  unsigned int v381; // r12d
  int v382; // r9d
  int v383; // r8d
  int v384; // ecx
  int v385; // r9d
  int v386; // r10d
  int v387; // r8d
  unsigned int v388; // r11d
  int v389; // r10d
  unsigned int v390; // r11d
  int v391; // r10d
  int v392; // r11d
  unsigned int v393; // r10d
  int v394; // r11d
  int v395; // r10d
  int v396; // r11d
  unsigned int v397; // r10d
  int v398; // r11d
  int v399; // r10d
  unsigned int v400; // r11d
  int v401; // r10d
  int v402; // r11d
  int v403; // r10d
  int v404; // r11d
  unsigned int v405; // r10d
  int v406; // r11d
  int v407; // r10d
  int v408; // r11d
  unsigned int v409; // r10d
  int v410; // r11d
  int v411; // edx
  int v412; // ecx
  int v413; // r11d
  int v414; // edx
  int v415; // r10d
  int v416; // r10d
  int v417; // r11d
  int v418; // r10d
  int v419; // r11d
  int v420; // r10d
  int v421; // r11d
  SIZE_T i; // rcx
  void *v423; // rsi
  int v424; // r14d
  HANDLE v425; // rax
  int v426; // r14d
  unsigned int v427; // r10d
  __int64 v428; // r9
  __int64 v429; // r10
  void *v430; // r11
  const void *v431; // rsi
  SIZE_T v432; // r13
  void *v433; // r12
  void *v434; // r9
  LPVOID v435; // r11
  int *v436; // r9
  unsigned __int64 v437; // r11
  int v438; // eax
  unsigned __int64 v439; // r9
  unsigned int v440; // r10d
  HANDLE v441; // rax
  int v442; // r9d
  int *v443; // rax
  LPVOID v444; // rcx
  unsigned int v445; // r10d
  int v446; // r9d
  int v447; // r9d
  _QWORD *v448; // rax
  LPVOID v449; // rcx
  unsigned int v450; // r10d
  int v451; // r9d
  int v452; // r9d
  _DWORD *v453; // rax
  LPVOID v454; // rcx
  unsigned int v455; // r10d
  int v456; // r9d
  int v457; // r10d
  LPVOID v458; // r11
  unsigned int *v459; // rcx
  unsigned int v460; // esi
  int v461; // r9d
  int v462; // r9d
  unsigned int *v463; // rax
  unsigned int v464; // esi
  unsigned int *v465; // rcx
  unsigned int v466; // r12d
  unsigned int v467; // r10d
  const void *v468; // r11
  int v469; // r9d
  int v470; // r9d
  _DWORD *v471; // rax
  int v472; // ecx
  void *v473; // rbx
  HANDLE v474; // rax
  void *v475; // rbx
  HANDLE v476; // rax
  HANDLE v477; // rax
  HANDLE v478; // rax
  unsigned int v479; // ebx
  int *v480; // r9
  unsigned __int64 v481; // r9
  int v482; // r10d
  unsigned int v483; // r11d
  int v484; // eax
  _DWORD *v485; // r9
  int v486; // r8d
  _OWORD *v487; // rax
  __int64 v488; // rcx
  unsigned int v489; // r10d
  int v490; // r9d
  int *v491; // r10
  unsigned __int64 v492; // r10
  unsigned int v493; // r9d
  int v494; // r11d
  int v495; // eax
  _DWORD *v496; // r10
  int v497; // r8d
  _QWORD *v498; // rax
  unsigned int v499; // r10d
  int *v500; // r10
  unsigned __int64 v501; // r10
  unsigned int v502; // r9d
  int v503; // r11d
  int v504; // eax
  _DWORD *v505; // r10
  _QWORD *v506; // rax
  unsigned int v507; // ecx
  unsigned int v508; // r9d
  _QWORD *v509; // r13
  int v510; // esi
  unsigned int v511; // r9d
  LPVOID v512; // r10
  unsigned int v513; // eax
  unsigned int v514; // esi
  HANDLE v515; // rax
  char *v516; // rax
  char *v517; // r12
  unsigned int v518; // r9d
  SIZE_T v519; // rcx
  HANDLE v520; // rax
  int v521; // esi
  _QWORD *v522; // r12
  int v523; // esi
  unsigned __int64 v524; // rsi
  char *v525; // rax
  char *v526; // rdx
  unsigned __int8 *v527; // r9
  unsigned __int8 v528; // al
  unsigned __int64 v529; // rcx
  char *v530; // rcx
  unsigned int v531; // r10d
  int v532; // r11d
  unsigned int v533; // edx
  int v534; // r11d
  char v535; // r10
  unsigned int v536; // edi
  int v537; // r8d
  int v538; // ecx
  unsigned int v539; // r11d
  unsigned int v540; // ecx
  unsigned int v541; // r8d
  _BYTE *v542; // rdi
  int v543; // ebx
  char v544; // r14
  unsigned __int8 *v545; // rdx
  int v546; // esi
  char *v547; // rdi
  unsigned int v548; // r13d
  unsigned int v549; // r12d
  _BYTE *v550; // rax
  int v551; // r9d
  int v552; // r8d
  int v553; // r11d
  int v554; // r10d
  int v555; // r11d
  int v556; // r10d
  int v557; // r11d
  unsigned int v558; // r10d
  int v559; // r11d
  int v560; // r10d
  int v561; // r11d
  int v562; // r10d
  unsigned int v563; // r11d
  int v564; // r10d
  unsigned int v565; // r11d
  unsigned int v566; // r10d
  int v567; // r11d
  int v568; // r10d
  int v569; // r11d
  int v570; // r10d
  int v571; // r11d
  int v572; // r10d
  int v573; // r11d
  int v574; // r10d
  unsigned int v575; // r11d
  int v576; // r10d
  unsigned int v577; // r11d
  int v578; // r10d
  int v579; // r11d
  int v580; // r10d
  int v581; // r11d
  int v582; // r10d
  int v583; // r11d
  int v584; // r10d
  int v585; // r11d
  __int64 v586; // rcx
  void *v587; // rax
  unsigned int v588; // esi
  HANDLE v589; // rax
  _DWORD *v590; // rax
  _DWORD *v591; // rbx
  HANDLE v592; // rax
  void *v593; // rax
  HANDLE v594; // rax
  _OWORD *v595; // rax
  HANDLE v596; // rax
  _QWORD *v597; // rax
  HANDLE v598; // rax
  HANDLE v599; // rax
  HANDLE v600; // rax
  HANDLE v601; // rax
  void *v602; // rbx
  HANDLE v603; // rax
  void *v604; // rbx
  HANDLE v605; // rax
  void *v606; // rbx
  HANDLE v607; // rax
  void *v608; // rbx
  HANDLE v609; // rax
  HANDLE v610; // rax
  const void **v611; // r12
  int v612; // esi
  int v613; // r9d
  int v614; // r9d
  unsigned int v615; // eax
  unsigned int v616; // ebx
  HANDLE v617; // rax
  _DWORD *v618; // rax
  void *v619; // rbx
  int v620; // eax
  SIZE_T v621; // rcx
  int v622; // eax
  SIZE_T v623; // rcx
  int v624; // eax
  HANDLE v625; // rax
  int v626; // eax
  int v627; // ecx
  unsigned int v628; // eax
  int v629; // eax
  unsigned int v630; // r9d
  unsigned int v631; // ebx
  HANDLE v632; // rax
  _DWORD *v633; // rax
  _DWORD *v634; // rbx
  unsigned int *v635; // rcx
  int v636; // ebx
  unsigned int v637; // r12d
  int v638; // ebx
  SIZE_T v639; // rax
  unsigned int *v640; // rcx
  int v641; // ebx
  unsigned int v642; // r12d
  int v643; // r9d
  int v644; // ebx
  SIZE_T v645; // rax
  int v646; // r10d
  int v647; // r11d
  unsigned int v648; // eax
  signed int v649; // eax
  unsigned int v650; // edx
  NTSTATUS (__cdecl *ProcAddress)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // rax
  int v652; // eax
  int v653; // esi
  SIZE_T v654; // rcx
  _DWORD *v655; // r8
  unsigned int *v656; // r10
  SIZE_T v657; // rsi
  unsigned int *v658; // r8
  unsigned int v659; // r10d
  unsigned int *v660; // r11
  unsigned int v661; // r9d
  SIZE_T v662; // r12
  unsigned int v663; // r8d
  HANDLE v664; // rax
  _QWORD *v665; // rax
  _QWORD *v666; // rbx
  char *v667; // r13
  HANDLE v668; // rax
  void *v669; // rax
  char *v670; // r13
  HANDLE v671; // rax
  void *v672; // rax
  void *v673; // rsi
  HANDLE v674; // rax
  void *v675; // rax
  void *v676; // r12
  HANDLE v677; // rax
  void *v678; // r12
  HANDLE v679; // rax
  void *v680; // r12
  HANDLE v681; // rax
  HANDLE v682; // rax
  _QWORD *v683; // rbx
  void *v684; // r12
  HANDLE v685; // rax
  void *v686; // r12
  HANDLE v687; // rax
  void *v688; // r12
  HANDLE v689; // rax
  HANDLE v690; // rax
  void *v691; // rbx
  unsigned int v692; // r12d
  __int64 v693; // rsi
  SIZE_T v694; // rsi
  _BYTE *v695; // rax
  _BYTE *v696; // r8
  unsigned __int8 *v697; // rbx
  unsigned __int8 v698; // al
  SIZE_T v699; // rcx
  unsigned int v700; // edx
  int v701; // r10d
  char v702; // di
  int v703; // r9d
  unsigned int v704; // ecx
  unsigned int v705; // r10d
  unsigned int v706; // r11d
  unsigned int v707; // ecx
  unsigned int v708; // r9d
  int v709; // r12d
  _BYTE *v710; // rdi
  char v711; // al
  int v712; // eax
  unsigned __int8 *v713; // r14
  unsigned int v714; // r12d
  _BYTE *v715; // r13
  char *v716; // rbx
  unsigned int v717; // esi
  int v718; // r9d
  int v719; // r8d
  int v720; // ecx
  int v721; // r9d
  int v722; // r10d
  int v723; // r8d
  int v724; // r11d
  int v725; // r10d
  unsigned int v726; // r11d
  int v727; // r10d
  int v728; // r11d
  unsigned int v729; // r10d
  int v730; // r11d
  unsigned int v731; // r10d
  int v732; // r11d
  unsigned int v733; // r10d
  int v734; // r11d
  unsigned int v735; // r10d
  unsigned int v736; // r11d
  int v737; // r10d
  int v738; // r11d
  int v739; // r10d
  int v740; // r11d
  int v741; // r10d
  int v742; // r11d
  unsigned int v743; // r10d
  int v744; // r11d
  unsigned int v745; // r10d
  unsigned int v746; // r11d
  int v747; // edx
  unsigned int v748; // ecx
  unsigned int v749; // r11d
  unsigned int v750; // edx
  int v751; // r10d
  int v752; // r10d
  int v753; // r11d
  int v754; // r10d
  int v755; // r11d
  int v756; // r10d
  int v757; // r11d
  SIZE_T j; // rcx
  int v759; // edi
  HANDLE v760; // rax
  int v761; // esi
  unsigned int v762; // r10d
  __int64 v763; // r9
  __int64 v764; // r10
  _BYTE *v765; // rbx
  SIZE_T v766; // rdi
  void *v767; // r12
  LPVOID v768; // r9
  unsigned __int64 v769; // r11
  int *v770; // r9
  unsigned __int64 v771; // r11
  int v772; // eax
  unsigned __int64 v773; // r9
  unsigned int v774; // r10d
  HANDLE v775; // rax
  LPVOID v776; // rax
  void *v777; // rbx
  HANDLE v778; // rax
  _QWORD *v779; // r12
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
  __int64 v804; // r10
  int v805; // r9d
  int v806; // r9d
  _QWORD *v807; // rax
  int v808; // edx
  int v809; // r8d
  unsigned int v811; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v812; // [rsp+38h] [rbp-C8h]
  unsigned __int8 v813; // [rsp+40h] [rbp-C0h]
  int *v814; // [rsp+48h] [rbp-B8h]
  unsigned int v815; // [rsp+50h] [rbp-B0h]
  unsigned int v816; // [rsp+54h] [rbp-ACh] BYREF
  LPVOID v817; // [rsp+58h] [rbp-A8h] BYREF
  _OWORD *v818; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID v819; // [rsp+68h] [rbp-98h] BYREF
  size_t Size; // [rsp+70h] [rbp-90h] BYREF
  LPVOID lpMem; // [rsp+78h] [rbp-88h]
  int v822; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v823; // [rsp+84h] [rbp-7Ch] BYREF
  LPVOID v824; // [rsp+88h] [rbp-78h] BYREF
  size_t v825; // [rsp+90h] [rbp-70h] BYREF
  LPVOID v826; // [rsp+98h] [rbp-68h]
  unsigned __int64 v827; // [rsp+A0h] [rbp-60h] BYREF
  SIZE_T v828; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v829; // [rsp+B0h] [rbp-50h]
  unsigned int v830; // [rsp+B4h] [rbp-4Ch]
  LPVOID v831; // [rsp+B8h] [rbp-48h]
  int v832; // [rsp+C0h] [rbp-40h]
  LPVOID v833; // [rsp+C8h] [rbp-38h] BYREF
  unsigned int v834; // [rsp+D0h] [rbp-30h]
  unsigned int v835; // [rsp+D4h] [rbp-2Ch] BYREF
  unsigned int v836; // [rsp+D8h] [rbp-28h] BYREF
  LPVOID v837; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE *v838; // [rsp+E8h] [rbp-18h] BYREF
  void *v839; // [rsp+F0h] [rbp-10h] BYREF
  LPVOID v840[2]; // [rsp+F8h] [rbp-8h]
  int v841; // [rsp+108h] [rbp+8h]
  void *v842; // [rsp+110h] [rbp+10h] BYREF
  unsigned int v843; // [rsp+118h] [rbp+18h]
  int v844; // [rsp+120h] [rbp+20h]
  int v845; // [rsp+128h] [rbp+28h]
  int v846; // [rsp+12Ch] [rbp+2Ch]
  unsigned int v847; // [rsp+130h] [rbp+30h]
  int v848; // [rsp+134h] [rbp+34h]
  int v849; // [rsp+138h] [rbp+38h]
  int v850; // [rsp+13Ch] [rbp+3Ch]
  unsigned int v851; // [rsp+140h] [rbp+40h]
  unsigned int v852; // [rsp+144h] [rbp+44h] BYREF
  unsigned int v853; // [rsp+148h] [rbp+48h]
  int v854; // [rsp+14Ch] [rbp+4Ch]
  unsigned int v855; // [rsp+150h] [rbp+50h]
  unsigned int v856; // [rsp+154h] [rbp+54h] BYREF
  unsigned int v857; // [rsp+158h] [rbp+58h]
  LPVOID v858; // [rsp+160h] [rbp+60h]
  _BYTE *v859; // [rsp+168h] [rbp+68h]
  void *v860; // [rsp+170h] [rbp+70h]
  unsigned int v861; // [rsp+178h] [rbp+78h]
  unsigned int v862; // [rsp+17Ch] [rbp+7Ch]
  unsigned int v863; // [rsp+180h] [rbp+80h]
  unsigned int v864; // [rsp+184h] [rbp+84h]
  unsigned int v865; // [rsp+188h] [rbp+88h] BYREF
  unsigned int v866; // [rsp+18Ch] [rbp+8Ch]
  unsigned int v867; // [rsp+190h] [rbp+90h]
  int v868; // [rsp+194h] [rbp+94h]
  unsigned int v869; // [rsp+198h] [rbp+98h] BYREF
  LPVOID v870; // [rsp+1A0h] [rbp+A0h]
  LPVOID v871; // [rsp+1A8h] [rbp+A8h]
  LPVOID v872[2]; // [rsp+1B0h] [rbp+B0h]
  int v873; // [rsp+1C0h] [rbp+C0h]
  unsigned int v874; // [rsp+1C8h] [rbp+C8h]
  unsigned int v875; // [rsp+1CCh] [rbp+CCh]
  unsigned int v876; // [rsp+1D0h] [rbp+D0h]
  int v877; // [rsp+1D4h] [rbp+D4h]
  int v878; // [rsp+1D8h] [rbp+D8h]
  int v879; // [rsp+1DCh] [rbp+DCh]
  int v880; // [rsp+1E0h] [rbp+E0h]
  int v881; // [rsp+1E8h] [rbp+E8h]
  int v882; // [rsp+1F0h] [rbp+F0h]
  int v883; // [rsp+1F8h] [rbp+F8h]
  LPVOID v884; // [rsp+200h] [rbp+100h]
  LPVOID v885; // [rsp+208h] [rbp+108h]
  int v886; // [rsp+210h] [rbp+110h]
  void *Src; // [rsp+218h] [rbp+118h]
  int *v888; // [rsp+220h] [rbp+120h] BYREF
  unsigned int v889; // [rsp+228h] [rbp+128h]
  int v890; // [rsp+22Ch] [rbp+12Ch]
  int v891; // [rsp+230h] [rbp+130h]
  int v892; // [rsp+234h] [rbp+134h]
  int v893; // [rsp+238h] [rbp+138h]
  int v894; // [rsp+23Ch] [rbp+13Ch]
  unsigned int v895; // [rsp+240h] [rbp+140h]
  unsigned int v896; // [rsp+244h] [rbp+144h]
  char *v897; // [rsp+248h] [rbp+148h]
  void *v898; // [rsp+250h] [rbp+150h]
  unsigned __int64 v899; // [rsp+258h] [rbp+158h]
  unsigned int v900; // [rsp+260h] [rbp+160h]
  int v901; // [rsp+264h] [rbp+164h]
  int v902; // [rsp+268h] [rbp+168h]
  _OWORD *v903; // [rsp+270h] [rbp+170h]
  _QWORD *v904; // [rsp+278h] [rbp+178h]
  unsigned __int64 v905; // [rsp+280h] [rbp+180h]
  unsigned __int64 v906; // [rsp+288h] [rbp+188h]
  SIZE_T v907; // [rsp+290h] [rbp+190h]
  SIZE_T v908; // [rsp+298h] [rbp+198h]
  HMODULE phModule; // [rsp+2A0h] [rbp+1A0h] BYREF
  int v910; // [rsp+2A8h] [rbp+1A8h]
  unsigned int v911; // [rsp+2ACh] [rbp+1ACh]
  int *v912; // [rsp+2B0h] [rbp+1B0h]
  _QWORD *v913; // [rsp+2B8h] [rbp+1B8h]
  _DWORD *v914; // [rsp+2C0h] [rbp+1C0h]
  LPVOID v915; // [rsp+2C8h] [rbp+1C8h]
  unsigned int *v916; // [rsp+2D0h] [rbp+1D0h]
  _DWORD *v917; // [rsp+2D8h] [rbp+1D8h]
  __int64 v918; // [rsp+2E0h] [rbp+1E0h]
  _OWORD *v919; // [rsp+2E8h] [rbp+1E8h]
  _QWORD *v920; // [rsp+2F0h] [rbp+1F0h]
  unsigned __int64 v921; // [rsp+2F8h] [rbp+1F8h]
  unsigned __int64 v922; // [rsp+300h] [rbp+200h]
  unsigned __int64 v923; // [rsp+308h] [rbp+208h]
  SIZE_T v924; // [rsp+310h] [rbp+210h]
  SIZE_T v925; // [rsp+318h] [rbp+218h]
  HMODULE hModule; // [rsp+320h] [rbp+220h] BYREF
  int v927; // [rsp+328h] [rbp+228h]
  _QWORD v928[2]; // [rsp+330h] [rbp+230h] BYREF
  unsigned int v929; // [rsp+340h] [rbp+240h]
  unsigned int v930; // [rsp+344h] [rbp+244h]
  int v931; // [rsp+348h] [rbp+248h]
  _QWORD v932[2]; // [rsp+350h] [rbp+250h] BYREF
  unsigned int v933; // [rsp+360h] [rbp+260h]
  unsigned int v934; // [rsp+364h] [rbp+264h]
  int v935; // [rsp+368h] [rbp+268h]
  _OWORD *v936; // [rsp+370h] [rbp+270h]
  __int64 v937; // [rsp+378h] [rbp+278h]
  SIZE_T v938; // [rsp+380h] [rbp+280h]
  __int64 *v939; // [rsp+388h] [rbp+288h]
  __int64 v940; // [rsp+390h] [rbp+290h]
  _OWORD *v941; // [rsp+398h] [rbp+298h]
  __int64 v942; // [rsp+3A0h] [rbp+2A0h]
  int *v943; // [rsp+3A8h] [rbp+2A8h]
  _QWORD *v944; // [rsp+3B0h] [rbp+2B0h]
  __int64 v945; // [rsp+3B8h] [rbp+2B8h]
  unsigned __int64 v946; // [rsp+3C0h] [rbp+2C0h]
  __int64 *v947; // [rsp+3C8h] [rbp+2C8h]
  __int64 v948; // [rsp+3D0h] [rbp+2D0h]
  SIZE_T dwBytes; // [rsp+3D8h] [rbp+2D8h] BYREF
  SIZE_T v950; // [rsp+3E0h] [rbp+2E0h] BYREF
  void *v951; // [rsp+3E8h] [rbp+2E8h]
  int v952; // [rsp+3F0h] [rbp+2F0h]

  v897 = a2;
  Src = a1;
  v2 = a2;
  v952 = 0;
  v3 = a1;
  v888 = 0LL;
  v879 = 0;
  v4 = 1;
  if ( a1 )
  {
    v864 = 0;
    v828 = 0LL;
    v854 = 0;
    v863 = 0;
    v898 = LocalAlloc(0x40u, 4uLL);
    v6 = v898;
    sub_1800B8118((void **)&v828);
    if ( !v6 )
    {
      v828 = 0LL;
      v7 = -2147024882;
LABEL_998:
      v479 = v843;
LABEL_999:
      sub_1800B8118((void **)&v828);
      if ( v7 >= 0 )
      {
        if ( v479 == 4 )
        {
          v5 = v879;
          v952 = *v888;
          goto LABEL_1012;
        }
      }
      else
      {
        switch ( v7 )
        {
          case -805306316:
            v7 = -1073418222;
LABEL_1002:
            v5 = v7;
            goto LABEL_1012;
          case -805306139:
          case -1073425151:
            v7 = -1073418201;
            break;
          case -805306306:
            v7 = -1073418200;
            goto LABEL_1002;
        }
        if ( v7 != -2147024774 )
          goto LABEL_1002;
      }
      v5 = -1073418210;
      goto LABEL_1012;
    }
    v828 = (SIZE_T)v6;
    v858 = 0LL;
    *(_OWORD *)v840 = 0LL;
    v903 = &unk_1806D5970;
    v8 = 0LL;
    lpMem = 0LL;
    v868 = 0;
    v841 = 0;
    ProcessHeap = GetProcessHeap();
    v823 = -1;
    v10 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v7 = -1073741801;
    if ( !v10 )
    {
      LODWORD(v812) = -1073741801;
      goto LABEL_132;
    }
    v11 = v903;
    v818 = v10;
    *v10 = *v903;
    v10[1] = v11[1];
    v10[2] = v11[2];
    v10[3] = v11[3];
    v10[4] = v11[4];
    v10[5] = v11[5];
    v10[6] = v11[6];
    v10[7] = v11[7];
    v10[8] = v11[8];
    v10[9] = v11[9];
    v904 = &unk_1806D58B0;
    v12 = GetProcessHeap();
    v13 = HeapAlloc(v12, 8u, 8uLL);
    v14 = v13;
    if ( !v13 )
      goto LABEL_93;
    v858 = v13;
    *v13 = *v904;
    v899 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v15 = sub_18005A6D0(4u, 4, &v811);
    v16 = v832;
    v7 = v15;
    LODWORD(v812) = v15;
    if ( v15 >= 0 )
      v16 = v811;
    v832 = v16;
    if ( v15 < 0 )
      goto LABEL_94;
    v17 = sub_18005A6D0(0, v16, (unsigned int *)&dwBytes);
    v7 = v17 | 0x10000000;
    LODWORD(v812) = v17 | 0x10000000;
    if ( v17 < 0 )
      goto LABEL_94;
    v19 = sub_18005A6D0(v18, 160, &v811);
    LODWORD(v812) = v19;
    v7 = v19;
    if ( v19 >= 0 )
      v20 = v811;
    v832 = v20;
    if ( v19 < 0 )
      goto LABEL_94;
    v21 = sub_18005A6D0(dwBytes, v20, (unsigned int *)&dwBytes);
    v7 = v21 | 0x10000000;
    LODWORD(v812) = v21 | 0x10000000;
    if ( v21 < 0 )
      goto LABEL_94;
    v24 = sub_18005A6D0(v23, v22 + 8, &v811);
    LODWORD(v812) = v24;
    v7 = v24;
    if ( v24 >= 0 )
      v25 = v811;
    v832 = v25;
    if ( v24 < 0 )
      goto LABEL_94;
    v26 = sub_18005A6D0(dwBytes, v25, (unsigned int *)&dwBytes);
    v7 = v26 | 0x10000000;
    LODWORD(v812) = v26 | 0x10000000;
    if ( v26 < 0 )
      goto LABEL_94;
    v29 = sub_18005A6D0(v28, v27 + 8, &v811);
    LODWORD(v812) = v29;
    v7 = v29;
    if ( v29 >= 0 )
      v30 = v811;
    v832 = v30;
    if ( v29 < 0 )
      goto LABEL_94;
    v31 = sub_18005A6D0(dwBytes, v30, (unsigned int *)&dwBytes);
    v7 = v31 | 0x10000000;
    LODWORD(v812) = v31 | 0x10000000;
    if ( v31 < 0 )
      goto LABEL_94;
    if ( (int)sub_18005A6F0(v3, v32, &v827) < 0 )
      goto LABEL_92;
    v34 = sub_18005A6D0(v33, 2 * ((int)v827 + 1), &v811);
    LODWORD(v812) = v34;
    v7 = v34;
    if ( v34 >= 0 )
      v35 = v811;
    v832 = v35;
    if ( v34 < 0 )
      goto LABEL_94;
    v36 = sub_18005A6D0(dwBytes, v35, (unsigned int *)&dwBytes);
    v7 = v36 | 0x10000000;
    LODWORD(v812) = v36 | 0x10000000;
    if ( v36 < 0 )
      goto LABEL_94;
    v38 = sub_18005A6D0(v37, v37, &v811);
    LODWORD(v812) = v38;
    v7 = v38;
    if ( v38 >= 0 )
      v39 = v811;
    v832 = v39;
    if ( v38 < 0 )
      goto LABEL_94;
    v40 = sub_18005A6D0(dwBytes, v39, (unsigned int *)&dwBytes);
    v7 = v42 | v40;
    LODWORD(v812) = v42 | v40;
    if ( (v42 | v40) < 0 )
      goto LABEL_94;
    v43 = sub_18005A6D0(v41, v41, &v811);
    LODWORD(v812) = v43;
    v7 = v43;
    if ( v43 >= 0 )
      v44 = v811;
    v832 = v44;
    if ( v43 < 0 )
      goto LABEL_94;
    v45 = sub_18005A6D0(dwBytes, v44, (unsigned int *)&dwBytes);
    v7 = v46 | v45;
    LODWORD(v812) = v46 | v45;
    if ( (v46 | v45) < 0 )
      goto LABEL_94;
    HIDWORD(Size) = dwBytes;
    v47 = dwBytes;
    v48 = GetProcessHeap();
    v49 = HeapAlloc(v48, 8u, v47);
    v50 = 0LL;
    if ( !v49 )
    {
      v7 = -1073741801;
LABEL_93:
      LODWORD(v812) = v7;
      goto LABEL_94;
    }
    lpMem = v49;
    LODWORD(Size) = 0;
    v881 = 0;
    v7 = sub_18005A6B0((unsigned __int64)v49, 4LL, (unsigned __int64 *)&v839);
    LODWORD(v812) = v7;
    if ( v7 < 0 )
      goto LABEL_94;
    if ( v51 + 2 > (_DWORD *)((char *)v51 + HIDWORD(Size)) )
      goto LABEL_88;
    v52 = v839;
    *v51 = 4;
    *v52 = v881;
    v53 = Size + 1;
    LODWORD(Size) = Size + 1;
    if ( lpMem )
    {
      v56 = (int *)lpMem;
      v819 = lpMem;
      if ( v53 )
      {
        while ( 1 )
        {
          v57 = sub_18005A6D0(4u, *v56, &v811);
          LODWORD(v812) = v57;
          v7 = v57;
          if ( v57 >= 0 )
            v59 = v811;
          v845 = v59;
          if ( v57 < 0 )
            break;
          LODWORD(v812) = sub_18005A6B0(v58, v59, (unsigned __int64 *)&v819);
          v7 = v812;
          if ( (v812 & 0x80000000) != 0LL )
            break;
          v56 = (int *)v819;
          if ( v60 + 1 >= (unsigned int)Size )
            goto LABEL_54;
        }
      }
      else
      {
LABEL_54:
        LODWORD(v812) = sub_18005A6B0((unsigned __int64)v56, 4LL, (unsigned __int64 *)&v839);
        v7 = v812;
        if ( (v812 & 0x80000000) == 0LL )
        {
          if ( v61 + 41 > (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
            goto LABEL_88;
          v62 = v839;
          *v61 = 160;
          *v62 = *v10;
          v62[1] = v10[1];
          v62[2] = v10[2];
          v62[3] = v10[3];
          v62[4] = v10[4];
          v62[5] = v10[5];
          v62[6] = v10[6];
          v62[7] = v10[7];
          v62[8] = v10[8];
          v62[9] = v10[9];
          LODWORD(Size) = Size + 1;
        }
      }
    }
    else
    {
      v54 = sub_18005A6D0(4u, 160, &v811);
      v55 = v845;
      v7 = v54;
      LODWORD(v812) = v54;
      if ( v54 >= 0 )
        v55 = v811;
      v845 = v55;
      if ( v54 >= 0 )
      {
        LODWORD(v812) = sub_18005A6D0(HIDWORD(Size), v55, (unsigned int *)&Size + 1);
        v7 = v812;
        if ( (v812 & 0x80000000) == 0LL )
        {
          LODWORD(Size) = Size + 1;
          goto LABEL_58;
        }
      }
    }
    if ( v7 < 0 )
      goto LABEL_94;
LABEL_58:
    if ( lpMem )
    {
      v65 = (int *)lpMem;
      v819 = lpMem;
      if ( (_DWORD)Size )
      {
        while ( 1 )
        {
          v66 = sub_18005A6D0(4u, *v65, &v811);
          LODWORD(v812) = v66;
          v7 = v66;
          if ( v66 >= 0 )
            v68 = v811;
          v846 = v68;
          if ( v66 < 0 )
            break;
          LODWORD(v812) = sub_18005A6B0(v67, v68, (unsigned __int64 *)&v819);
          v7 = v812;
          if ( (v812 & 0x80000000) != 0LL )
            break;
          v65 = (int *)v819;
          if ( v69 + 1 >= (unsigned int)Size )
            goto LABEL_70;
        }
      }
      else
      {
LABEL_70:
        LODWORD(v812) = sub_18005A6B0((unsigned __int64)v65, 4LL, (unsigned __int64 *)&v839);
        v7 = v812;
        if ( (v812 & 0x80000000) == 0LL )
        {
          if ( v70 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
            goto LABEL_88;
          v71 = v839;
          *v70 = 8;
          *v71 = *v14;
          LODWORD(Size) = Size + 1;
        }
      }
    }
    else
    {
      v63 = sub_18005A6D0(4u, 8, &v811);
      v64 = v846;
      v7 = v63;
      LODWORD(v812) = v63;
      if ( v63 >= 0 )
        v64 = v811;
      v846 = v64;
      if ( v63 >= 0 )
      {
        LODWORD(v812) = sub_18005A6D0(HIDWORD(Size), v64, (unsigned int *)&Size + 1);
        v7 = v812;
        if ( (v812 & 0x80000000) == 0LL )
        {
          LODWORD(Size) = Size + 1;
LABEL_74:
          v905 = v899;
          if ( !lpMem )
          {
            v72 = sub_18005A6D0(4u, 8, &v811);
            v73 = v847;
            v7 = v72;
            LODWORD(v812) = v72;
            if ( v72 >= 0 )
              v73 = v811;
            v847 = v73;
            if ( v72 >= 0 )
            {
              LODWORD(v812) = sub_18005A6D0(HIDWORD(Size), v73, (unsigned int *)&Size + 1);
              v7 = v812;
              if ( (v812 & 0x80000000) == 0LL )
              {
                LODWORD(Size) = Size + 1;
                goto LABEL_91;
              }
            }
            goto LABEL_90;
          }
          v74 = (int *)lpMem;
          v819 = lpMem;
          if ( (_DWORD)Size )
          {
            while ( 1 )
            {
              v75 = sub_18005A6D0(4u, *v74, &v811);
              LODWORD(v812) = v75;
              v7 = v75;
              if ( v75 >= 0 )
                v77 = v811;
              v847 = v77;
              if ( v75 < 0 )
                break;
              LODWORD(v812) = sub_18005A6B0(v76, v77, (unsigned __int64 *)&v819);
              v7 = v812;
              if ( (v812 & 0x80000000) != 0LL )
                break;
              v74 = (int *)v819;
              if ( v78 + 1 >= (unsigned int)Size )
                goto LABEL_86;
            }
LABEL_90:
            if ( v7 >= 0 )
            {
LABEL_91:
              v81 = Src;
              if ( (int)sub_18005A6F0(Src, v73, &v819) < 0 )
              {
LABEL_92:
                v7 = -1073741762;
                goto LABEL_93;
              }
              LODWORD(v812) = sub_18005A6B0((unsigned __int64)v819, 1LL, (unsigned __int64 *)&v819);
              v7 = v812;
              if ( (v812 & 0x80000000) == 0LL )
              {
                if ( 2 * (_DWORD)v819 )
                {
                  if ( lpMem )
                  {
                    v84 = (int *)lpMem;
                    v819 = lpMem;
                    if ( (_DWORD)Size )
                    {
                      while ( 1 )
                      {
                        v85 = sub_18005A6D0(4u, *v84, &v811);
                        LODWORD(v812) = v85;
                        v7 = v85;
                        if ( v85 >= 0 )
                          v87 = v811;
                        v848 = v87;
                        if ( v85 < 0 )
                          break;
                        LODWORD(v812) = sub_18005A6B0(v86, v87, (unsigned __int64 *)&v819);
                        v7 = v812;
                        if ( (v812 & 0x80000000) != 0LL )
                          break;
                        v84 = (int *)v819;
                        LODWORD(v50) = (_DWORD)v50 + 1;
                        if ( (unsigned int)v50 >= (unsigned int)Size )
                          goto LABEL_109;
                      }
                      v50 = 0LL;
                    }
                    else
                    {
LABEL_109:
                      v50 = 0LL;
                      LODWORD(v812) = sub_18005A6B0((unsigned __int64)v84, 4LL, (unsigned __int64 *)&v839);
                      v7 = v812;
                      if ( (v812 & 0x80000000) == 0LL )
                      {
                        if ( (char *)v88 + v89 + 4 <= (char *)lpMem + HIDWORD(Size) )
                        {
                          v90 = v839;
                          *v88 = v89;
                          memcpy(v90, v81, (unsigned int)v89);
                          LODWORD(Size) = Size + 1;
                        }
                        else
                        {
                          v7 = -1073741789;
                          LODWORD(v812) = -1073741789;
                        }
                      }
                    }
                  }
                  else
                  {
                    v82 = sub_18005A6D0(4u, 2 * (int)v819, &v811);
                    v83 = v848;
                    v7 = v82;
                    LODWORD(v812) = v82;
                    if ( v82 >= 0 )
                      v83 = v811;
                    v848 = v83;
                    if ( v82 >= 0 )
                    {
                      LODWORD(v812) = sub_18005A6D0(HIDWORD(Size), v83, (unsigned int *)&Size + 1);
                      v7 = v812;
                      if ( (v812 & 0x80000000) == 0LL )
                      {
                        LODWORD(Size) = Size + 1;
                        v7 = 0;
                        LODWORD(v812) = 0;
                      }
                    }
                  }
                }
                else
                {
                  v7 = -1073741811;
                  LODWORD(v812) = -1073741811;
                }
              }
              if ( v7 < 0 )
                goto LABEL_131;
              v882 = v854;
              if ( lpMem )
              {
                v93 = (int *)lpMem;
                v819 = lpMem;
                if ( (_DWORD)Size )
                {
                  while ( 1 )
                  {
                    v94 = sub_18005A6D0(4u, *v93, &v811);
                    LODWORD(v812) = v94;
                    v7 = v94;
                    if ( v94 >= 0 )
                      v96 = v811;
                    v849 = v96;
                    if ( v94 < 0 )
                      break;
                    LODWORD(v812) = sub_18005A6B0(v95, v96, (unsigned __int64 *)&v819);
                    v7 = v812;
                    if ( (v812 & 0x80000000) != 0LL )
                      break;
                    v93 = (int *)v819;
                    if ( v97 + 1 >= (unsigned int)Size )
                      goto LABEL_128;
                  }
                }
                else
                {
LABEL_128:
                  LODWORD(v812) = sub_18005A6B0((unsigned __int64)v93, 4LL, (unsigned __int64 *)&v839);
                  v7 = v812;
                  if ( (v812 & 0x80000000) == 0LL )
                  {
                    if ( v98 + 2 > (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
                      goto LABEL_130;
                    v135 = v839;
                    *v98 = 4;
                    *v135 = v882;
                    LODWORD(Size) = Size + 1;
                  }
                }
              }
              else
              {
                v91 = sub_18005A6D0(4u, 4, &v811);
                v92 = v849;
                v7 = v91;
                LODWORD(v812) = v91;
                if ( v91 >= 0 )
                  v92 = v811;
                v849 = v92;
                if ( v91 >= 0 )
                {
                  LODWORD(v812) = sub_18005A6D0(HIDWORD(Size), v92, (unsigned int *)&Size + 1);
                  v7 = v812;
                  if ( (v812 & 0x80000000) == 0LL )
                  {
                    LODWORD(Size) = Size + 1;
LABEL_161:
                    v844 = 4;
                    if ( !lpMem )
                    {
                      v136 = sub_18005A6D0(4u, 4, &v811);
                      v137 = v850;
                      v7 = v136;
                      LODWORD(v812) = v136;
                      if ( v136 >= 0 )
                        v137 = v811;
                      v850 = v137;
                      if ( v136 >= 0 )
                      {
                        LODWORD(v812) = sub_18005A6D0(HIDWORD(Size), v137, (unsigned int *)&Size + 1);
                        v7 = v812;
                        if ( (v812 & 0x80000000) == 0LL )
                        {
                          LODWORD(Size) = Size + 1;
                          goto LABEL_177;
                        }
                      }
                      goto LABEL_176;
                    }
                    v138 = (int *)lpMem;
                    v819 = lpMem;
                    if ( (_DWORD)Size )
                    {
                      while ( 1 )
                      {
                        v139 = sub_18005A6D0(4u, *v138, &v811);
                        LODWORD(v812) = v139;
                        v7 = v139;
                        if ( v139 >= 0 )
                          v141 = v811;
                        v850 = v141;
                        if ( v139 < 0 )
                          break;
                        LODWORD(v812) = sub_18005A6B0(v140, v141, (unsigned __int64 *)&v819);
                        v7 = v812;
                        if ( (v812 & 0x80000000) != 0LL )
                          break;
                        v138 = (int *)v819;
                        if ( v142 + 1 >= (unsigned int)Size )
                          goto LABEL_173;
                      }
LABEL_176:
                      if ( v7 >= 0 )
                      {
LABEL_177:
                        v145 = sub_18005A6D0(4u, 4, &v811);
                        v147 = v834;
                        v7 = v145;
                        LODWORD(v812) = v145;
                        if ( v145 >= 0 )
                          v147 = v811;
                        v834 = v147;
                        if ( v145 < 0 )
                          goto LABEL_202;
                        LODWORD(dwBytes) = v147;
                        v148 = sub_18005A6D0(v146, 8, &v811);
                        LODWORD(v812) = v148;
                        v150 = v149;
                        v7 = v148;
                        if ( v148 >= 0 )
                          v150 = v811;
                        v834 = v150;
                        if ( v148 < 0 )
                          goto LABEL_202;
                        LODWORD(v812) = sub_18005A6D0(v149, v150, (unsigned int *)&dwBytes);
                        v7 = v812;
                        if ( (v812 & 0x80000000) != 0LL )
                          goto LABEL_202;
                        v151 = sub_18005A6D0(4u, 4, &v811);
                        LODWORD(v812) = v151;
                        v7 = v151;
                        if ( v151 >= 0 )
                          v152 = v811;
                        v834 = v152;
                        if ( v151 < 0 )
                          goto LABEL_202;
                        LODWORD(v812) = sub_18005A6D0(dwBytes, v152, (unsigned int *)&dwBytes);
                        v7 = v812;
                        if ( (v812 & 0x80000000) != 0LL )
                          goto LABEL_202;
                        v153 = sub_18005A6D0(4u, 4, &v811);
                        LODWORD(v812) = v153;
                        v7 = v153;
                        if ( v153 >= 0 )
                          v154 = v811;
                        v834 = v154;
                        if ( v153 < 0 )
                          goto LABEL_202;
                        LODWORD(v812) = sub_18005A6D0(dwBytes, v154, (unsigned int *)&dwBytes);
                        v7 = v812;
                        if ( (v812 & 0x80000000) != 0LL )
                          goto LABEL_202;
                        v155 = sub_18005A6D0(4u, 4, &v811);
                        LODWORD(v812) = v155;
                        v7 = v155;
                        if ( v155 >= 0 )
                          v156 = v811;
                        v834 = v156;
                        if ( v155 < 0 )
                          goto LABEL_202;
                        LODWORD(v812) = sub_18005A6D0(dwBytes, v156, (unsigned int *)&dwBytes);
                        v7 = v812;
                        if ( (v812 & 0x80000000) != 0LL )
                          goto LABEL_202;
                        v157 = sub_18005A6D0(4u, 4, &v811);
                        LODWORD(v812) = v157;
                        v7 = v157;
                        if ( v157 >= 0 )
                          v158 = v811;
                        v834 = v158;
                        if ( v157 < 0 )
                        {
LABEL_202:
                          v159 = v844;
                        }
                        else
                        {
                          v7 = sub_18005A6D0(dwBytes, v158, (unsigned int *)&dwBytes);
                          LODWORD(v812) = v7;
                          v159 = v844;
                          if ( v7 >= 0 )
                            v159 = dwBytes;
                        }
                        v822 = v159;
                        if ( v7 < 0 )
                          goto LABEL_131;
                        v817 = 0LL;
                        v160 = 0;
                        v871 = 0LL;
                        v819 = 0LL;
                        v161 = 0LL;
                        v811 = 0;
                        v831 = 0LL;
                        v829 = 0;
                        v814 = 0LL;
                        v837 = 0LL;
                        v853 = 0;
                        v906 = __rdtsc();
                        v835 = 8;
                        v163 = sub_18005A6D0(8u, SHIDWORD(Size), &v835);
                        if ( v163 >= 0 )
                        {
                          v164 = (v835 + 7) & 0xFFFFFFF8;
                          if ( v164 >= v835 )
                          {
                            v835 = (v835 + 7) & 0xFFFFFFF8;
                            v165 = v164;
                            v166 = GetProcessHeap();
                            v167 = HeapAlloc(v166, 8u, v165);
                            if ( v167 )
                            {
                              v950 = (SIZE_T)v167;
                              *v167 = Size;
                              v163 = sub_18005A6B0((unsigned __int64)v167, 4LL, &v950);
                              if ( v163 < 0
                                || (v169 = v950,
                                    *(_DWORD *)v950 = HIDWORD(Size),
                                    v163 = sub_18005A6B0(v169, v168, &v950),
                                    v163 < 0) )
                              {
                                v162 = 0LL;
                              }
                              else
                              {
                                *(_QWORD *)((char *)v167 + v835 - 8) = v906;
                                memcpy((void *)v950, lpMem, HIDWORD(Size));
                                v817 = v167;
                                v162 = v167;
                                v167 = 0LL;
                                v160 = v835;
                              }
                              if ( v167 )
                              {
                                v170 = GetProcessHeap();
                                HeapFree(v170, 0, v167);
                                v162 = v817;
                              }
                            }
                            else
                            {
                              v163 = -1073741801;
                              v162 = 0LL;
                            }
                            v50 = 0LL;
                          }
                          else
                          {
                            v163 = -1073741675;
                          }
                        }
                        v7 = v163 | 0x10000000;
                        LODWORD(v812) = v7;
                        if ( v7 < 0 )
                          goto LABEL_358;
                        v884 = 0LL;
                        v171 = 0LL;
                        v833 = 0LL;
                        if ( v162 )
                        {
                          v173 = v160;
                          v812 = v160;
                          if ( v160 && (v950 = (SIZE_T)sub_1800B005C(v160 + 8LL), (v174 = (char *)v950) != 0LL) )
                          {
                            v175 = (unsigned __int8 *)v817;
                            v176 = 0;
                            v813 = 0;
                            v177 = 0LL;
                            if ( v173 )
                            {
                              do
                                v176 ^= *((_BYTE *)v817 + v177++);
                              while ( v177 < v173 );
                              v813 = v176;
                            }
                            v178 = -1;
                            v951 = (void *)0xC81ECB17B1B54A58LL;
                            v815 = 0;
                            v816 = 0;
                            v179 = (_BYTE *)v950;
                            v180 = 0;
                            v181 = v173 & 7;
                            if ( (v173 & 7) != 0 )
                            {
                              v815 = 0;
                              v816 = 0;
                              v182 = 0;
                              v183 = 0;
                              v184 = 56;
                              do
                              {
                                v185 = *v175++;
                                if ( v183 >= 4 )
                                {
                                  v186 = v816;
                                  v182 |= v185 << v184;
                                }
                                else
                                {
                                  v186 = (v185 << (v184 - 32)) | v816;
                                  v816 = v186;
                                }
                                ++v183;
                                v184 -= 8;
                              }
                              while ( v183 < (int)v181 );
                              v815 = v182;
                              v180 = v186 ^ 0xB17A307A;
                              v187 = v182 ^ 0x42F6B18D;
                              v188 = 0;
                              v189 = v186 ^ 0xB17A307A;
                              v190 = v187;
                              if ( (v173 & 7) != 0 )
                              {
                                do
                                {
                                  v827 = (unsigned __int64)(v179 + 1);
                                  if ( v188 >= 4 )
                                  {
                                    v190 = __ROL4__(v190, 8);
                                    v191 = v190;
                                  }
                                  else
                                  {
                                    v189 = __ROL4__(v189, 8);
                                    v191 = v189;
                                  }
                                  *v179 = v191;
                                  ++v188;
                                  v179 = (_BYTE *)v827;
                                }
                                while ( v188 < (int)v181 );
                              }
                              if ( v181 <= 4 )
                              {
                                v178 = 0;
                                if ( v181 < 4 )
                                  v180 = v180 >> (8 * (4 - v181)) << (8 * (4 - v181));
                              }
                              else
                              {
                                v178 = v187 >> (8 * (8 - v181)) << (8 * (8 - v181));
                              }
                              v174 = (char *)v950;
                            }
                            v192 = v173 >> 3;
                            if ( v173 >> 3 )
                            {
                              v193 = v175 + 2;
                              v194 = v815;
                              v195 = v816;
                              v196 = WORD2(v951);
                              LODWORD(dwBytes) = WORD1(v951);
                              v197 = v179 + 7;
                              v198 = v192;
                              do
                              {
                                v199 = v193[1] | ((*v193 | ((*(v193 - 1) | (*(v193 - 2) << 8)) << 8)) << 8);
                                v200 = v193[5] | ((v193[4] | ((v193[3] | (v193[2] << 8)) << 8)) << 8);
                                v827 = (unsigned __int64)(v193 + 8);
                                v201 = v200 ^ v178;
                                v202 = HIDWORD(v951) ^ v199 ^ (v201 - 19032) ^ v180;
                                v203 = (__ROR4__(v202, 7) + WORD1(v951) * __ROR4__(HIDWORD(v951) ^ v202, 15)) ^ v201;
                                v204 = (v196 * __ROR4__(v203 - 1313519016, 9) - __ROR4__(v203, 10)) ^ v202;
                                v205 = (__ROL4__(v204, 5) + HIWORD(v951) * __ROL4__(v204 ^ v196, 4)) ^ v203;
                                v206 = (HIDWORD(v951) - (v205 ^ 0xB1B54A58)) ^ v204;
                                v207 = (WORD1(v951) * (v206 - 19032) - (v206 >> 6)) ^ v205;
                                v208 = (19032 * (v196 ^ __ROR4__(v207, 15))) ^ v206;
                                v209 = (v196 * (HIWORD(v951) + __ROR4__(~v208, 3))) ^ v207;
                                v210 = (v209 - 19032 - HIDWORD(v951)) ^ v208;
                                v211 = (dwBytes * (v210 ^ HIWORD(v951))) ^ __ROR4__(v210, 10) ^ v209;
                                v212 = __ROR4__(v211, 3) ^ (v196 * __ROL4__(v211 ^ 0x4A58, 6)) ^ v210;
                                v213 = (19032 * (__ROR4__(v212, 15) - HIWORD(v951))) ^ v211;
                                v214 = (v213 >> 15) ^ (19032 * __ROL4__(v213 - v196, 3)) ^ (v213 >> 1) ^ (19032 * (v213 ^ HIWORD(v951))) ^ v212;
                                v215 = (WORD1(v951) * (v214 - v196) - (v214 >> 13)) ^ v213;
                                v216 = __ROR4__(v215, 11) ^ (v196 * __ROR4__(-1313519016 - v215, 9)) ^ v214;
                                v217 = (v216 + 1313519016 - HIWORD(v951)) ^ v215;
                                v218 = (19032 * (v217 ^ WORD1(v951)) - __ROR4__(v217, 7)) ^ v216;
                                v219 = (WORD1(v951) * __ROL4__(v218 ^ HIWORD(v951), 4) - __ROR4__(v218, 16)) ^ v217;
                                v220 = (__ROR4__(v219, 4) + v196 * __ROR4__(-1313519016 - v219, 10)) ^ v218;
                                v221 = __ROR4__(v220, 9) ^ (HIWORD(v951) * __ROR4__(v220 + 1313519016, 4)) ^ v219;
                                v222 = (19032 * __ROL4__(HIDWORD(v951) ^ v221, 8) - __ROL4__(v221, 2)) ^ v220;
                                v223 = (WORD1(v951) * __ROR4__(HIDWORD(v951) - v222, 11) - __ROR4__(v222, 12)) ^ v221;
                                v224 = (v223 >> 8) ^ (v196 * (v223 ^ WORD1(v951))) ^ v222;
                                v193 += 8;
                                v225 = v224 ^ v223 ^ 0xB1B54A58;
                                v226 = v195 ^ v224;
                                v227 = HIDWORD(v951) ^ v225;
                                v195 = v199;
                                *(v197 - 4) = v226;
                                v228 = v194 ^ v227;
                                *v197 = v228;
                                v194 = v200;
                                v229 = __ROR4__(v226, 8);
                                *(v197 - 5) = v229;
                                v197 += 8;
                                v230 = __ROR4__(v228, 8);
                                *(v197 - 9) = v230;
                                v231 = __ROR4__(v229, 8);
                                *(v197 - 14) = v231;
                                v232 = __ROR4__(v230, 8);
                                *(v197 - 10) = v232;
                                v233 = __ROR4__(v231, 8);
                                v234 = __ROR4__(v232, 8);
                                *(v197 - 15) = v233;
                                *(v197 - 11) = v234;
                                v178 = __ROR4__(v234, 8);
                                v180 = __ROR4__(v233, 8);
                                --v198;
                              }
                              while ( v198 );
                              v176 = v813;
                              v171 = v833;
                              v173 = v812;
                              v174 = (char *)v950;
                            }
                            v235 = v173 + 8;
                            *(_QWORD *)&v174[v173] = v176;
                            v884 = v174;
                            v946 = v173 + 8;
                            v947 = &qword_1806D5960;
                            v948 = 8LL;
                            v937 = 160LL;
                            v936 = xmmword_1806D58C0;
                            v236 = GetProcessHeap();
                            v237 = HeapAlloc(v236, 8u, 0x30uLL);
                            v238 = v237;
                            if ( v237 )
                            {
                              *v237 = v235;
                              v239 = GetProcessHeap();
                              v240 = HeapAlloc(v239, 8u, v235);
                              if ( !v240 )
                                goto LABEL_247;
                              *((_QWORD *)v238 + 1) = v240;
                              memcpy(v240, v174, v235);
                              v238[4] = 160;
                              v241 = GetProcessHeap();
                              v242 = HeapAlloc(v241, 8u, 0xA0uLL);
                              if ( !v242 )
                                goto LABEL_247;
                              *((_QWORD *)v238 + 3) = v242;
                              *v242 = xmmword_1806D58C0[0];
                              v242[1] = xmmword_1806D58C0[1];
                              v242[2] = xmmword_1806D58C0[2];
                              v242[3] = xmmword_1806D58C0[3];
                              v242[4] = xmmword_1806D58C0[4];
                              v242[5] = xmmword_1806D58C0[5];
                              v242[6] = xmmword_1806D58C0[6];
                              v242[7] = xmmword_1806D58C0[7];
                              v242[8] = xmmword_1806D58C0[8];
                              v242[9] = xmmword_1806D58C0[9];
                              v238[8] = 8;
                              v243 = GetProcessHeap();
                              v244 = HeapAlloc(v243, 8u, 8uLL);
                              if ( v244 )
                              {
                                *((_QWORD *)v238 + 5) = v244;
                                v171 = v238;
                                *v244 = qword_1806D5960;
                                v172 = 0;
                                v238 = 0LL;
                              }
                              else
                              {
LABEL_247:
                                v172 = -1073741801;
                              }
                              if ( v238 )
                              {
                                v245 = (void *)*((_QWORD *)v238 + 1);
                                if ( v245 )
                                {
                                  v246 = GetProcessHeap();
                                  HeapFree(v246, 0, v245);
                                  *((_QWORD *)v238 + 1) = 0LL;
                                }
                                v247 = (void *)*((_QWORD *)v238 + 3);
                                if ( v247 )
                                {
                                  v248 = GetProcessHeap();
                                  HeapFree(v248, 0, v247);
                                  *((_QWORD *)v238 + 3) = 0LL;
                                }
                                v249 = (void *)*((_QWORD *)v238 + 5);
                                if ( v249 )
                                {
                                  v250 = GetProcessHeap();
                                  HeapFree(v250, 0, v249);
                                  *((_QWORD *)v238 + 5) = 0LL;
                                }
                                v251 = GetProcessHeap();
                                HeapFree(v251, 0, v238);
                              }
                            }
                            else
                            {
                              v172 = -1073741801;
                            }
                            if ( v172 >= 0 )
                            {
                              v871 = v171;
                              v171 = 0LL;
                            }
                          }
                          else
                          {
                            v172 = -1073741823;
                          }
                          v50 = v884;
                          if ( v884 )
                          {
                            v252 = GetProcessHeap();
                            HeapFree(v252, 0, v50);
                            v50 = 0LL;
                            v884 = 0LL;
                          }
                          if ( v171 )
                          {
                            v253 = (void *)v171[1];
                            if ( v253 )
                            {
                              v254 = GetProcessHeap();
                              HeapFree(v254, 0, v253);
                              v171[1] = 0LL;
                            }
                            v255 = (void *)v171[3];
                            if ( v255 )
                            {
                              v256 = GetProcessHeap();
                              HeapFree(v256, 0, v255);
                              v171[3] = 0LL;
                            }
                            v50 = (void *)v171[5];
                            if ( v50 )
                            {
                              v257 = GetProcessHeap();
                              HeapFree(v257, 0, v50);
                              v50 = 0LL;
                              v171[5] = 0LL;
                            }
                            v258 = GetProcessHeap();
                            HeapFree(v258, 0, v171);
                          }
                        }
                        else
                        {
                          v172 = -1073741811;
                        }
                        v7 = v172 | 0x10000000;
                        LODWORD(v812) = v7;
                        if ( v7 < 0 )
                          goto LABEL_357;
                        v259 = (const void **)v871;
                        LODWORD(dwBytes) = 4;
                        v261 = sub_18005A6D0(4u, *(_DWORD *)v871, (unsigned int *)&dwBytes);
                        if ( v261 < 0
                          || (v261 = sub_18005A6D0(dwBytes, v260, (unsigned int *)&dwBytes), v261 < 0)
                          || (v261 = sub_18005A6D0(dwBytes, *((_DWORD *)v259 + 4), (unsigned int *)&dwBytes), v261 < 0)
                          || (v261 = sub_18005A6D0(dwBytes, v262, (unsigned int *)&dwBytes), v261 < 0) )
                        {
                          v263 = v851;
                        }
                        else
                        {
                          v261 = sub_18005A6D0(dwBytes, *((_DWORD *)v259 + 8), (unsigned int *)&dwBytes);
                          v263 = v851;
                          if ( v261 >= 0 )
                            v263 = dwBytes;
                          v851 = v263;
                        }
                        if ( v261 >= 0 )
                        {
                          v264 = v263;
                          v265 = GetProcessHeap();
                          v266 = HeapAlloc(v265, 8u, v264);
                          if ( v266 )
                          {
                            *v266 = *(_DWORD *)v259;
                            v950 = (SIZE_T)v266;
                            v261 = sub_18005A6B0((unsigned __int64)v266, 4LL, &v950);
                            if ( v261 >= 0 )
                            {
                              memcpy((void *)v950, v259[1], *(unsigned int *)v259);
                              v261 = sub_18005A6B0(v950, *(unsigned int *)v259, &v950);
                              if ( v261 >= 0 )
                              {
                                v267 = v950;
                                *(_DWORD *)v950 = *((_DWORD *)v259 + 4);
                                v261 = sub_18005A6B0(v267, 4LL, &v950);
                                if ( v261 >= 0 )
                                {
                                  memcpy((void *)v950, v259[3], *((unsigned int *)v259 + 4));
                                  v261 = sub_18005A6B0(v950, *((unsigned int *)v259 + 4), &v950);
                                  if ( v261 >= 0 )
                                  {
                                    v268 = v950;
                                    *(_DWORD *)v950 = *((_DWORD *)v259 + 8);
                                    v261 = sub_18005A6B0(v268, 4LL, &v950);
                                    if ( v261 >= 0 )
                                    {
                                      memcpy((void *)v950, v259[5], *((unsigned int *)v259 + 8));
                                      v261 = sub_18005A6B0(v950, *((unsigned int *)v259 + 8), &v950);
                                      if ( v261 >= 0 )
                                      {
                                        v819 = v266;
                                        v266 = 0LL;
                                        v811 = v851;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                            if ( v266 )
                            {
                              v269 = GetProcessHeap();
                              HeapFree(v269, 0, v266);
                            }
                          }
                          else
                          {
                            v261 = -1073741801;
                          }
                          v50 = 0LL;
                        }
                        v7 = v261 | 0x10000000;
                        LODWORD(v812) = v7;
                        if ( v7 < 0 )
                          goto LABEL_357;
                        v907 = (SIZE_T)v50;
                        v883 = (int)v50;
                        v908 = (SIZE_T)v50;
                        v886 = (int)v50;
                        v852 = 8;
                        v270 = sub_18005A6D0(8u, v822, &v852);
                        v7 = v270 | 0x10000000;
                        LODWORD(v812) = v270 | 0x10000000;
                        if ( v270 >= 0 )
                        {
                          v272 = (v852 + 7) & 0xFFFFFFF8;
                          if ( v272 >= v852 )
                          {
                            v865 = (v852 + 7) & 0xFFFFFFF8;
                            v273 = sub_18005A6D0(v272, v271, &v865);
                            v274 = v867;
                            LODWORD(v812) = v273;
                            v7 = v273;
                            if ( v273 >= 0 )
                              v274 = v865;
                            v867 = v274;
                          }
                          else
                          {
                            v7 = -1073741675;
                            LODWORD(v812) = -1073741675;
                          }
                          if ( v7 < 0 )
                            goto LABEL_357;
                          if ( !lpMem || (unsigned int)Size <= 1 )
                            goto LABEL_303;
                          v275 = (unsigned int *)lpMem;
                          v950 = (SIZE_T)lpMem;
                          while ( 1 )
                          {
                            v276 = *v275;
                            LODWORD(v812) = sub_18005A6B0((unsigned __int64)v275, 4LL, &v950);
                            v7 = v812;
                            if ( (v812 & 0x80000000) != 0LL )
                              break;
                            LODWORD(v812) = sub_18005A6B0(v950, v276, &v950);
                            v7 = v812;
                            if ( (v812 & 0x80000000) != 0LL )
                              break;
                            v275 = (unsigned int *)v950;
                            if ( v277 != -1 )
                            {
                              LODWORD(v812) = sub_18005A6B0(v950, 4LL, &v950);
                              v7 = v812;
                              if ( (v812 & 0x80000000) == 0LL )
                              {
                                v279 = v950;
                                v883 = v278;
                                if ( !v278 )
                                  v279 = 0LL;
                                v907 = v279;
                              }
                              break;
                            }
                          }
                          if ( v7 < 0 )
                            goto LABEL_357;
                          if ( (unsigned int)Size > 2 )
                          {
                            v280 = (unsigned int *)lpMem;
                            v950 = (SIZE_T)lpMem;
                            while ( 1 )
                            {
                              v281 = *v280;
                              LODWORD(v812) = sub_18005A6B0((unsigned __int64)v280, 4LL, &v950);
                              v7 = v812;
                              if ( (v812 & 0x80000000) != 0LL )
                                break;
                              LODWORD(v812) = sub_18005A6B0(v950, v281, &v950);
                              v7 = v812;
                              if ( (v812 & 0x80000000) != 0LL )
                                break;
                              v280 = (unsigned int *)v950;
                              if ( (unsigned int)(v283 + 1) >= 2 )
                              {
                                LODWORD(v812) = sub_18005A6B0(v950, 4LL, &v950);
                                v7 = v812;
                                if ( (v812 & 0x80000000) == 0LL )
                                {
                                  v285 = v950;
                                  LODWORD(v50) = v284;
                                  v886 = v284;
                                  if ( !v284 )
                                    v285 = 0LL;
                                  v908 = v285;
                                }
                                break;
                              }
                            }
                            if ( v7 < 0 )
                              goto LABEL_357;
                            LODWORD(dwBytes) = 4;
                            LODWORD(v812) = sub_18005A6D0(4u, v282, (unsigned int *)&dwBytes);
                            v7 = v812;
                            if ( (v812 & 0x80000000) != 0LL
                              || (LODWORD(v812) = sub_18005A6D0(dwBytes, v286, (unsigned int *)&dwBytes),
                                  v7 = v812,
                                  (v812 & 0x80000000) != 0LL)
                              || (LODWORD(v812) = sub_18005A6D0(dwBytes, v287, (unsigned int *)&dwBytes),
                                  v7 = v812,
                                  (v812 & 0x80000000) != 0LL)
                              || (LODWORD(v812) = sub_18005A6D0(dwBytes, 4, (unsigned int *)&dwBytes),
                                  v7 = v812,
                                  (v812 & 0x80000000) != 0LL) )
                            {
                              v288 = v866;
                            }
                            else
                            {
                              v7 = sub_18005A6D0(dwBytes, (int)v50, (unsigned int *)&dwBytes);
                              LODWORD(v812) = v7;
                              v288 = v866;
                              if ( v7 >= 0 )
                                v288 = dwBytes;
                              v866 = v288;
                            }
                            if ( v7 < 0 )
                              goto LABEL_357;
                            if ( v288 > 0x400000 )
                            {
                              v7 = -2147418113;
LABEL_356:
                              LODWORD(v812) = v7;
LABEL_357:
                              v161 = v814;
                              goto LABEL_358;
                            }
                            v829 = v288;
                          }
                          else
                          {
LABEL_303:
                            v7 = -1073741811;
                            LODWORD(v812) = -1073741811;
                          }
                        }
                        if ( v7 < 0 )
                          goto LABEL_357;
                        v289 = v829;
                        v290 = GetProcessHeap();
                        v291 = (unsigned int *)HeapAlloc(v290, 8u, v289);
                        if ( v291 )
                        {
                          v292 = v291;
                          v831 = v291;
                          v7 = 0x10000000;
                        }
                        else
                        {
                          v292 = (unsigned int *)v831;
                          v7 = -805306345;
                        }
                        LODWORD(v812) = v7;
                        if ( v7 < 0 )
                          goto LABEL_357;
                        if ( !v819 || !v292 )
                        {
                          v7 = -2147024809;
                          goto LABEL_356;
                        }
                        v932[0] = v819;
                        v933 = v811;
                        v934 = v829;
                        v932[1] = v292;
                        v935 = 0;
                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                          && (NtQuerySystemInformation = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                        {
                          v296 = ((__int64 (__fastcall *)(__int64, _QWORD *))NtQuerySystemInformation)(134LL, v932);
                          v294 = v829;
                          v7 = v296 | 0x10000000;
                          if ( v296 >= 0 )
                            v294 = v934;
                          v829 = v294;
                        }
                        else
                        {
                          LastError = GetLastError();
                          LODWORD(v812) = LastError;
                          v7 = LastError;
                          if ( LastError > 0 )
                          {
                            v7 = (unsigned __int16)LastError | 0x80070000;
                            LODWORD(v812) = v7;
                          }
                          v294 = v829;
                          if ( v7 < 0 )
                          {
LABEL_354:
                            if ( v7 == -805306333 )
                            {
                              v7 = -2147024774;
                              goto LABEL_356;
                            }
                            if ( v7 < 0 )
                              goto LABEL_357;
                            v833 = 0LL;
                            if ( v294 < 4 )
                              goto LABEL_388;
                            v321 = *v292;
                            v322 = v292 + 1;
                            if ( v292 + 1 >= v292 )
                            {
                              if ( v294 - 4 < (unsigned int)v321 )
                                goto LABEL_388;
                              v323 = (unsigned int *)((char *)v322 + v321);
                              v950 = (SIZE_T)v322 + v321;
                              if ( (unsigned int *)((char *)v322 + v321) >= v322 && (unsigned int)v321 < 0xFFFFFFFC )
                              {
                                if ( v294 - ((_DWORD)v321 + 4) < 4 )
                                  goto LABEL_388;
                                v324 = *v323;
                                v325 = v323 + 1;
                                if ( v323 + 1 >= v323 )
                                {
                                  v326 = v321 + 8;
                                  if ( (int)v321 + 8 >= (unsigned int)(v321 + 4) )
                                  {
                                    if ( v294 - v326 < (unsigned int)v324 )
                                      goto LABEL_388;
                                    v327 = (unsigned int *)((char *)v325 + v324);
                                    if ( (unsigned int *)((char *)v325 + v324) >= v325 )
                                    {
                                      v328 = v326 + v324;
                                      if ( v326 + (unsigned int)v324 >= v326 )
                                      {
                                        if ( v294 - v328 < 4 )
                                          goto LABEL_388;
                                        v329 = *v327;
                                        v951 = v327 + 1;
                                        if ( v327 + 1 >= v327 )
                                        {
                                          v330 = v328 + 4;
                                          if ( v328 + 4 >= v328 )
                                          {
                                            if ( v294 - v330 < (unsigned int)v329 )
                                              goto LABEL_388;
                                            if ( v330 + (unsigned int)v329 >= v330 )
                                            {
                                              if ( v294 == v330 + (_DWORD)v329
                                                && (unsigned int)(v329 + v324 + v321) + 12LL == v294 )
                                              {
                                                v331 = GetProcessHeap();
                                                v332 = HeapAlloc(v331, 8u, 0x30uLL);
                                                if ( !v332 )
                                                {
                                                  v320 = -1073741801;
LABEL_430:
                                                  v161 = (int *)v833;
                                                  v348 = 0LL;
                                                  if ( v320 < 0 )
                                                  {
                                                    v348 = v833;
                                                    v161 = 0LL;
                                                  }
                                                  v814 = v161;
                                                  if ( v348 )
                                                  {
                                                    v349 = (void *)v348[1];
                                                    if ( v349 )
                                                    {
                                                      v350 = GetProcessHeap();
                                                      HeapFree(v350, 0, v349);
                                                      v348[1] = 0LL;
                                                    }
                                                    v351 = (void *)v348[3];
                                                    if ( v351 )
                                                    {
                                                      v352 = GetProcessHeap();
                                                      HeapFree(v352, 0, v351);
                                                      v348[3] = 0LL;
                                                    }
                                                    v353 = (void *)v348[5];
                                                    if ( v353 )
                                                    {
                                                      v354 = GetProcessHeap();
                                                      HeapFree(v354, 0, v353);
                                                      v348[5] = 0LL;
                                                    }
                                                    v355 = GetProcessHeap();
                                                    HeapFree(v355, 0, v348);
                                                    v814 = v161;
                                                  }
LABEL_442:
                                                  v7 = v320 | 0x10000000;
                                                  LODWORD(v812) = v7;
                                                  if ( v7 >= 0 )
                                                  {
                                                    v860 = 0LL;
                                                    v950 = 0LL;
                                                    v356 = 0;
                                                    if ( v161 )
                                                    {
                                                      v833 = (LPVOID)*((_QWORD *)v161 + 1);
                                                      if ( v833 )
                                                      {
                                                        v357 = *v161;
                                                        if ( *v161 )
                                                        {
                                                          v822 = 0;
                                                          v358 = v357 - 8LL;
                                                          v842 = (void *)v358;
                                                          v359 = sub_1800B005C(v358);
                                                          v360 = 0;
                                                          v824 = v359;
                                                          v361 = v359;
                                                          if ( v359 )
                                                          {
                                                            v362 = (unsigned __int8 *)v833;
                                                            v951 = (void *)0x7F1137FAB69605ELL;
                                                            v363 = 0;
                                                            v813 = 0;
                                                            v364 = v361;
                                                            v815 = 0;
                                                            v365 = v358 & 7;
                                                            if ( (v358 & 7) != 0 )
                                                            {
                                                              v816 = 0;
                                                              v366 = 56;
                                                              v367 = 0;
                                                              do
                                                              {
                                                                v368 = *v362++;
                                                                if ( v360 >= 4 )
                                                                {
                                                                  v369 = (v368 << v366) | v816;
                                                                  v816 = v369;
                                                                }
                                                                else
                                                                {
                                                                  v369 = v816;
                                                                  v367 |= v368 << (v366 - 32);
                                                                }
                                                                ++v360;
                                                                v366 -= 8;
                                                              }
                                                              while ( v360 < (int)v365 );
                                                              v815 = v367;
                                                              v811 = 0;
                                                              v370 = v369 ^ 0x699A899C;
                                                              v371 = v367 ^ 0x92F65A5;
                                                              v372 = v367 ^ 0x92F65A5;
                                                              v373 = v370;
                                                              if ( (v358 & 7) != 0 )
                                                              {
                                                                v374 = v811;
                                                                do
                                                                {
                                                                  v827 = (unsigned __int64)(v364 + 1);
                                                                  if ( v374 >= 4 )
                                                                  {
                                                                    v373 = __ROL4__(v373, 8);
                                                                    v375 = v373;
                                                                  }
                                                                  else
                                                                  {
                                                                    v372 = __ROL4__(v372, 8);
                                                                    v375 = v372;
                                                                  }
                                                                  *v364 = v375;
                                                                  ++v374;
                                                                  v364 = (_BYTE *)v827;
                                                                }
                                                                while ( v374 < (int)v365 );
                                                              }
                                                              if ( v365 <= 4 )
                                                              {
                                                                v360 = 0;
                                                                if ( v365 < 4 )
                                                                  v371 = v371 >> (8 * (4 - v365)) << (8 * (4 - v365));
                                                              }
                                                              else
                                                              {
                                                                v360 = v370 >> (8 * (8 - v365)) << (8 * (8 - v365));
                                                              }
                                                            }
                                                            else
                                                            {
                                                              v816 = -1;
                                                              v371 = 0;
                                                            }
                                                            v827 = v358 >> 3;
                                                            if ( v358 >> 3 )
                                                            {
                                                              v376 = HIDWORD(v951);
                                                              v377 = v364 + 7;
                                                              v378 = v827;
                                                              v379 = v362 + 2;
                                                              v380 = v816;
                                                              v381 = v815;
                                                              LODWORD(dwBytes) = WORD2(v951);
                                                              v811 = WORD1(v951);
                                                              LODWORD(v812) = 24670;
                                                              do
                                                              {
                                                                v382 = *(v379 - 1) | (*(v379 - 2) << 8);
                                                                v383 = v379[2] << 8;
                                                                v384 = *v379;
                                                                v379 += 8;
                                                                v385 = *(v379 - 7) | ((v384 | (v382 << 8)) << 8);
                                                                v386 = v385 ^ v371;
                                                                v387 = *(v379 - 3) | ((*(v379 - 4) | ((*(v379 - 5) | v383) << 8)) << 8);
                                                                v388 = v376 ^ v386 ^ v387 ^ v360 ^ 0xAB69605E;
                                                                v389 = (__ROL4__(v388, 10)
                                                                      + dwBytes * __ROL4__(v388 + 1419157410, 5)) ^ v386;
                                                                v390 = (WORD1(v951) * __ROR4__(v389 + v376, 9)
                                                                      - __ROL4__(v389, 2)) ^ v388;
                                                                v391 = (v812 * (v390 - dwBytes) - (v390 >> 13)) ^ v389;
                                                                v392 = (HIWORD(v951) * __ROL4__(WORD1(v951) ^ v391, 6)
                                                                      - __ROL4__(v391, 2)) ^ v390;
                                                                v393 = (v376 - (v392 ^ 0xAB69605E)) ^ v391;
                                                                v394 = (v811 * (dwBytes ^ v393)) ^ __ROR4__(v393, 6) ^ v392;
                                                                v395 = (__ROL4__(v394, 2)
                                                                      + v812 * __ROR4__(v376 + v394, 15)) ^ v393;
                                                                v396 = (HIWORD(v951) * __ROR4__(v395 + 1419157410, 14)
                                                                      - __ROL4__(v395, 8)) ^ v394;
                                                                v397 = __ROR4__(v396, 10) ^ (dwBytes
                                                                                           * __ROR4__(
                                                                                               v396 ^ 0xAB69605E,
                                                                                               12)) ^ v395;
                                                                v398 = (v397 >> 10) ^ (WORD1(v951)
                                                                                     * (HIWORD(v951) ^ v397)) ^ v396;
                                                                v399 = (HIWORD(v951) * (v812 + __ROR4__(~v398, 5))) ^ v397;
                                                                v400 = (v399 - HIWORD(v951)) ^ 0xAB69605E ^ v398;
                                                                v401 = ((v400 >> 2)
                                                                      + dwBytes * __ROL4__(HIWORD(v951) ^ v400, 2)) ^ v399;
                                                                v402 = (__ROL4__(v401, 7)
                                                                      + WORD1(v951) * __ROR4__(v401 - v376, 6)) ^ v400;
                                                                v403 = (v812 * (dwBytes ^ v402) + __ROR4__(v402, 9)) ^ v401;
                                                                v404 = (__ROL4__(v403, 7)
                                                                      + HIWORD(v951) * __ROL4__(WORD1(v951) ^ v403, 5)) ^ v402;
                                                                v405 = v376 ^ v404 ^ 0xAB69605E ^ v403;
                                                                v406 = (dwBytes * (__ROR4__(v405, 3) - WORD1(v951))) ^ v404;
                                                                v407 = (v812 * __ROR4__(v406 - v376, 1)
                                                                      - __ROR4__(v406, 6)) ^ v405;
                                                                v408 = (__ROL4__(v407, 14)
                                                                      + HIWORD(v951) * __ROL4__(v407 - 1419157410, 3)) ^ v406;
                                                                v409 = (dwBytes * __ROL4__(v408 - 1419157410, 15)
                                                                      - __ROR4__(v408, 14)) ^ v407;
                                                                v410 = (v409 >> 3) ^ (WORD1(v951) * (v812 ^ v409)) ^ v408;
                                                                v411 = v410 ^ v376;
                                                                v412 = v410;
                                                                v413 = v380 ^ v410;
                                                                v380 = v387;
                                                                v414 = v381 ^ __ROL4__(v412, 2) ^ (v812
                                                                                                 * __ROL4__(v411, 4));
                                                                v381 = v385;
                                                                v415 = v414 ^ v409;
                                                                *(v377 - 4) = v415;
                                                                *v377 = v413;
                                                                v377 += 8;
                                                                v416 = __ROR4__(v415, 8);
                                                                *(v377 - 13) = v416;
                                                                v417 = __ROR4__(v413, 8);
                                                                *(v377 - 9) = v417;
                                                                v418 = __ROR4__(v416, 8);
                                                                *(v377 - 14) = v418;
                                                                v419 = __ROR4__(v417, 8);
                                                                *(v377 - 10) = v419;
                                                                v420 = __ROR4__(v418, 8);
                                                                v421 = __ROR4__(v419, 8);
                                                                *(v377 - 15) = v420;
                                                                *(v377 - 11) = v421;
                                                                v360 = __ROR4__(v421, 8);
                                                                v371 = __ROR4__(v420, 8);
                                                                --v378;
                                                              }
                                                              while ( v378 );
                                                              v363 = v813;
                                                              v356 = v950;
                                                              v358 = (SIZE_T)v842;
                                                              v361 = v824;
                                                            }
                                                            for ( i = 0LL; i < v358; ++i )
                                                              v363 ^= v361[i];
                                                            if ( v363 == *(_QWORD *)((char *)v833 + v358) )
                                                            {
                                                              v423 = v361;
                                                              v860 = v361;
                                                              v356 = v358;
                                                              v361 = 0LL;
                                                              v424 = v822;
                                                            }
                                                            else
                                                            {
                                                              v423 = v860;
                                                              v424 = -1073425151;
                                                            }
                                                            if ( v361 )
                                                            {
                                                              sub_1800BB90C(v361);
                                                              v423 = v860;
                                                            }
                                                            if ( v424 >= 0 )
                                                            {
                                                              v837 = v423;
                                                              v7 = 0x10000000;
                                                              v423 = 0LL;
                                                              v860 = 0LL;
                                                              v853 = v356;
                                                              goto LABEL_480;
                                                            }
                                                          }
                                                          else
                                                          {
                                                            v423 = v860;
                                                          }
                                                          v356 = v853;
                                                          v7 = -805306367;
LABEL_480:
                                                          LODWORD(v812) = v7;
                                                          if ( v423 )
                                                          {
                                                            v425 = GetProcessHeap();
                                                            HeapFree(v425, 0, v423);
                                                            v356 = v853;
                                                            v860 = 0LL;
                                                          }
                                                          if ( v7 < 0 )
                                                            goto LABEL_357;
                                                          v816 = 0;
                                                          v950 = (SIZE_T)v837;
                                                          if ( v356 >= 4 )
                                                          {
                                                            LODWORD(dwBytes) = *(_DWORD *)v837;
                                                            v426 = sub_18005A6B0((unsigned __int64)v837, 4LL, &v950);
                                                            if ( v426 < 0 )
                                                              goto LABEL_517;
                                                            v426 = sub_18005A6D0(0, 4, &v816);
                                                            if ( v426 < 0 )
                                                              goto LABEL_517;
                                                            if ( v356 - v816 >= 4 )
                                                            {
                                                              v426 = sub_18005A6B0(v950, 4LL, &v950);
                                                              if ( v426 < 0 )
                                                                goto LABEL_517;
                                                              v426 = sub_18005A6D0(v816, 4, &v816);
                                                              if ( v426 < 0 )
                                                                goto LABEL_517;
                                                              if ( v356 - v816 >= v427 )
                                                              {
                                                                v426 = sub_18005A6D0(v816, v427, &v816);
                                                                if ( v426 < 0 )
                                                                  goto LABEL_517;
                                                                v431 = (const void *)v950;
                                                                v432 = (unsigned int)v429;
                                                                if ( (unsigned __int64)v356 + v428 >= v950 + v429
                                                                  && v428 + v356 - v950 - v429 < 8 )
                                                                {
                                                                  v815 = (unsigned int)v430;
                                                                  v433 = v430;
                                                                  v426 = (int)v430;
                                                                  if ( !v950 )
                                                                    goto LABEL_506;
                                                                  v426 = sub_18005A6B0(
                                                                           v950,
                                                                           (unsigned int)v429,
                                                                           (unsigned __int64 *)&v824);
                                                                  if ( v426 < 0 )
                                                                    goto LABEL_514;
                                                                  v435 = v824;
                                                                  if ( v431 < v824 )
                                                                  {
                                                                    while ( 1 )
                                                                    {
                                                                      v426 = sub_18005A6B0(
                                                                               (unsigned __int64)v434,
                                                                               4LL,
                                                                               (unsigned __int64 *)&v824);
                                                                      if ( v426 < 0 )
                                                                        goto LABEL_517;
                                                                      if ( (unsigned __int64)v824 > v437 )
                                                                        goto LABEL_509;
                                                                      v438 = sub_18005A6D0(4u, *v436, &v811);
                                                                      v426 = v438;
                                                                      if ( v438 >= 0 )
                                                                        v440 = v811;
                                                                      v889 = v440;
                                                                      if ( v438 < 0 )
                                                                        goto LABEL_517;
                                                                      v426 = sub_18005A6B0(
                                                                               v439,
                                                                               v440,
                                                                               (unsigned __int64 *)&v842);
                                                                      if ( v426 < 0 )
                                                                        goto LABEL_517;
                                                                      v434 = v842;
                                                                      if ( v842 > v435 )
                                                                        goto LABEL_509;
                                                                      ++v815;
                                                                      if ( v842 >= v435 )
                                                                      {
                                                                        LODWORD(v429) = v432;
                                                                        break;
                                                                      }
                                                                    }
                                                                  }
                                                                  if ( v434 == v435 )
                                                                  {
LABEL_506:
                                                                    if ( (_DWORD)v429 )
                                                                    {
                                                                      v441 = GetProcessHeap();
                                                                      v433 = HeapAlloc(v441, 8u, v432);
                                                                      if ( !v433 )
                                                                      {
                                                                        v426 = -1073741801;
                                                                        goto LABEL_514;
                                                                      }
                                                                      v426 = 0;
                                                                    }
                                                                    if ( v431 )
                                                                      memcpy(v433, v431, v432);
                                                                    LODWORD(v840[0]) = v815;
                                                                    v840[1] = v433;
LABEL_514:
                                                                    if ( v426 < 0 || (_DWORD)dwBytes == LODWORD(v840[0]) )
                                                                      goto LABEL_517;
                                                                    goto LABEL_516;
                                                                  }
LABEL_509:
                                                                  v426 = -1073741811;
LABEL_517:
                                                                  v7 = v426 | 0x10000000;
                                                                  goto LABEL_356;
                                                                }
                                                              }
                                                            }
                                                          }
LABEL_516:
                                                          v426 = -1073741762;
                                                          goto LABEL_517;
                                                        }
                                                      }
                                                    }
                                                    v7 = -805306355;
                                                    LODWORD(v812) = -805306355;
                                                  }
LABEL_358:
                                                  v297 = v817;
                                                  if ( v817 )
                                                  {
                                                    v298 = GetProcessHeap();
                                                    HeapFree(v298, 0, v297);
                                                  }
                                                  v299 = v871;
                                                  if ( v871 )
                                                  {
                                                    v300 = (void *)*((_QWORD *)v871 + 1);
                                                    if ( v300 )
                                                    {
                                                      v301 = GetProcessHeap();
                                                      HeapFree(v301, 0, v300);
                                                      v299[1] = 0LL;
                                                    }
                                                    v302 = (void *)v299[3];
                                                    if ( v302 )
                                                    {
                                                      v303 = GetProcessHeap();
                                                      HeapFree(v303, 0, v302);
                                                      v299[3] = 0LL;
                                                    }
                                                    v304 = (void *)v299[5];
                                                    if ( v304 )
                                                    {
                                                      v305 = GetProcessHeap();
                                                      HeapFree(v305, 0, v304);
                                                      v299[5] = 0LL;
                                                    }
                                                    v306 = GetProcessHeap();
                                                    HeapFree(v306, 0, v299);
                                                    v871 = 0LL;
                                                  }
                                                  v307 = v819;
                                                  if ( v819 )
                                                  {
                                                    v308 = GetProcessHeap();
                                                    HeapFree(v308, 0, v307);
                                                  }
                                                  v309 = v831;
                                                  if ( v831 )
                                                  {
                                                    v310 = GetProcessHeap();
                                                    HeapFree(v310, 0, v309);
                                                  }
                                                  if ( v161 )
                                                  {
                                                    v311 = (void *)*((_QWORD *)v161 + 1);
                                                    if ( v311 )
                                                    {
                                                      v312 = GetProcessHeap();
                                                      HeapFree(v312, 0, v311);
                                                      *((_QWORD *)v161 + 1) = 0LL;
                                                    }
                                                    v313 = (void *)*((_QWORD *)v161 + 3);
                                                    if ( v313 )
                                                    {
                                                      v314 = GetProcessHeap();
                                                      HeapFree(v314, 0, v313);
                                                      *((_QWORD *)v161 + 3) = 0LL;
                                                    }
                                                    v315 = (void *)*((_QWORD *)v161 + 5);
                                                    if ( v315 )
                                                    {
                                                      v316 = GetProcessHeap();
                                                      HeapFree(v316, 0, v315);
                                                      *((_QWORD *)v161 + 5) = 0LL;
                                                    }
                                                    v317 = GetProcessHeap();
                                                    HeapFree(v317, 0, v161);
                                                  }
                                                  v318 = v837;
                                                  if ( v837 )
                                                  {
                                                    v319 = GetProcessHeap();
                                                    HeapFree(v319, 0, v318);
                                                  }
                                                  if ( v7 < 0 )
                                                    goto LABEL_131;
                                                  if ( !LODWORD(v840[0]) )
                                                  {
LABEL_384:
                                                    v7 = -1073425151;
LABEL_385:
                                                    LODWORD(v812) = v7;
                                                    goto LABEL_131;
                                                  }
                                                  if ( v840[1] )
                                                  {
                                                    v833 = v840[1];
                                                    LODWORD(v812) = sub_18005A6B0(
                                                                      (unsigned __int64)v840[1],
                                                                      4LL,
                                                                      (unsigned __int64 *)&v833);
                                                    v7 = v812;
                                                    if ( (v812 & 0x80000000) != 0LL )
                                                    {
                                                      v442 = v890;
                                                      v443 = v912;
                                                    }
                                                    else
                                                    {
                                                      v443 = (int *)v833;
                                                      v890 = v442;
                                                      if ( !v442 )
                                                        v443 = 0LL;
                                                      v912 = v443;
                                                    }
                                                    if ( (v812 & 0x80000000) != 0LL )
                                                      goto LABEL_131;
                                                    if ( v442 != 4 )
                                                      goto LABEL_527;
                                                    v841 = *v443;
                                                  }
                                                  else
                                                  {
                                                    v7 = -1073741811;
                                                    LODWORD(v812) = -1073741811;
                                                  }
                                                  if ( v7 < 0 )
                                                    goto LABEL_131;
                                                  v7 = v841;
                                                  if ( v841 == -805306333 )
                                                    v7 = -2147024774;
                                                  LODWORD(v812) = v7;
                                                  v841 = v7;
                                                  if ( v7 != -2147024774 && v7 < 0 )
                                                    goto LABEL_131;
                                                  if ( LODWORD(v840[0]) != 6 )
                                                    goto LABEL_384;
                                                  if ( v840[1] )
                                                  {
                                                    v444 = v840[1];
                                                    v817 = v840[1];
                                                    do
                                                    {
                                                      LODWORD(v812) = sub_18005A6B0(
                                                                        (unsigned __int64)v444,
                                                                        4LL,
                                                                        (unsigned __int64 *)&v817);
                                                      v7 = v812;
                                                      if ( (v812 & 0x80000000) != 0LL )
                                                        goto LABEL_545;
                                                      LODWORD(v812) = sub_18005A6B0(
                                                                        (unsigned __int64)v817,
                                                                        v445,
                                                                        (unsigned __int64 *)&v817);
                                                      v7 = v812;
                                                      if ( (v812 & 0x80000000) != 0LL )
                                                        goto LABEL_545;
                                                      v444 = v817;
                                                    }
                                                    while ( v446 == -1 );
                                                    LODWORD(v812) = sub_18005A6B0(
                                                                      (unsigned __int64)v817,
                                                                      4LL,
                                                                      (unsigned __int64 *)&v817);
                                                    v7 = v812;
                                                    if ( (v812 & 0x80000000) != 0LL )
                                                    {
LABEL_545:
                                                      v447 = v891;
                                                      v448 = v913;
                                                      goto LABEL_546;
                                                    }
                                                    v448 = v817;
                                                    v891 = v447;
                                                    if ( !v447 )
                                                      v448 = 0LL;
                                                    v913 = v448;
LABEL_546:
                                                    if ( v7 < 0 )
                                                      goto LABEL_131;
                                                    if ( v447 != 8 )
                                                      goto LABEL_527;
                                                    v918 = *v448;
                                                  }
                                                  else
                                                  {
                                                    v7 = -1073741811;
                                                    LODWORD(v812) = -1073741811;
                                                  }
                                                  if ( v7 < 0 )
                                                    goto LABEL_131;
                                                  if ( v840[1] )
                                                  {
                                                    v449 = v840[1];
                                                    v817 = v840[1];
                                                    do
                                                    {
                                                      LODWORD(v812) = sub_18005A6B0(
                                                                        (unsigned __int64)v449,
                                                                        4LL,
                                                                        (unsigned __int64 *)&v817);
                                                      v7 = v812;
                                                      if ( (v812 & 0x80000000) != 0LL )
                                                        goto LABEL_560;
                                                      LODWORD(v812) = sub_18005A6B0(
                                                                        (unsigned __int64)v817,
                                                                        v450,
                                                                        (unsigned __int64 *)&v817);
                                                      v7 = v812;
                                                      if ( (v812 & 0x80000000) != 0LL )
                                                        goto LABEL_560;
                                                      v449 = v817;
                                                    }
                                                    while ( (unsigned int)(v451 + 1) < 2 );
                                                    LODWORD(v812) = sub_18005A6B0(
                                                                      (unsigned __int64)v817,
                                                                      4LL,
                                                                      (unsigned __int64 *)&v817);
                                                    v7 = v812;
                                                    if ( (v812 & 0x80000000) != 0LL )
                                                    {
LABEL_560:
                                                      v452 = v892;
                                                      v453 = v914;
                                                      goto LABEL_561;
                                                    }
                                                    v453 = v817;
                                                    v892 = v452;
                                                    if ( !v452 )
                                                      v453 = 0LL;
                                                    v914 = v453;
LABEL_561:
                                                    if ( v7 < 0 )
                                                      goto LABEL_131;
                                                    if ( v452 != 4 )
                                                      goto LABEL_527;
                                                    v896 = *v453;
                                                  }
                                                  else
                                                  {
                                                    v7 = -1073741811;
                                                    LODWORD(v812) = -1073741811;
                                                  }
                                                  if ( v7 < 0 )
                                                    goto LABEL_131;
                                                  if ( !v840[1] )
                                                  {
                                                    v7 = -1073741811;
                                                    goto LABEL_385;
                                                  }
                                                  v454 = v840[1];
                                                  v817 = v840[1];
                                                  while ( 1 )
                                                  {
                                                    LODWORD(v812) = sub_18005A6B0(
                                                                      (unsigned __int64)v454,
                                                                      4LL,
                                                                      (unsigned __int64 *)&v817);
                                                    v7 = v812;
                                                    if ( (v812 & 0x80000000) != 0LL )
                                                      break;
                                                    LODWORD(v812) = sub_18005A6B0(
                                                                      (unsigned __int64)v817,
                                                                      v455,
                                                                      (unsigned __int64 *)&v817);
                                                    v7 = v812;
                                                    if ( (v812 & 0x80000000) != 0LL )
                                                      break;
                                                    v454 = v817;
                                                    if ( (unsigned int)(v456 + 1) >= 3 )
                                                    {
                                                      LODWORD(v812) = sub_18005A6B0(
                                                                        (unsigned __int64)v817,
                                                                        4LL,
                                                                        (unsigned __int64 *)&v817);
                                                      v7 = v812;
                                                      if ( (v812 & 0x80000000) == 0LL )
                                                      {
                                                        v458 = v817;
                                                        v893 = v457;
                                                        if ( !v457 )
                                                          v458 = 0LL;
                                                        v915 = v458;
                                                      }
                                                      break;
                                                    }
                                                  }
                                                  if ( v7 < 0 )
                                                    goto LABEL_131;
                                                  v459 = (unsigned int *)v840[1];
                                                  v817 = v840[1];
                                                  do
                                                  {
                                                    v460 = *v459;
                                                    LODWORD(v812) = sub_18005A6B0(
                                                                      (unsigned __int64)v459,
                                                                      4LL,
                                                                      (unsigned __int64 *)&v817);
                                                    v7 = v812;
                                                    if ( (v812 & 0x80000000) != 0LL )
                                                      goto LABEL_584;
                                                    LODWORD(v812) = sub_18005A6B0(
                                                                      (unsigned __int64)v817,
                                                                      v460,
                                                                      (unsigned __int64 *)&v817);
                                                    v7 = v812;
                                                    if ( (v812 & 0x80000000) != 0LL )
                                                      goto LABEL_584;
                                                    v459 = (unsigned int *)v817;
                                                  }
                                                  while ( (unsigned int)(v461 + 1) < 4 );
                                                  LODWORD(v812) = sub_18005A6B0(
                                                                    (unsigned __int64)v817,
                                                                    4LL,
                                                                    (unsigned __int64 *)&v817);
                                                  v7 = v812;
                                                  if ( (v812 & 0x80000000) != 0LL )
                                                  {
LABEL_584:
                                                    v462 = v894;
                                                    v463 = v916;
                                                    goto LABEL_585;
                                                  }
                                                  v463 = (unsigned int *)v817;
                                                  v894 = v462;
                                                  if ( !v462 )
                                                    v463 = 0LL;
                                                  v916 = v463;
LABEL_585:
                                                  if ( v7 < 0 )
                                                  {
                                                    v464 = v895;
                                                  }
                                                  else
                                                  {
                                                    if ( v462 != 4 )
                                                      goto LABEL_527;
                                                    v464 = *v463;
                                                    v895 = *v463;
                                                  }
                                                  if ( v7 < 0 )
                                                    goto LABEL_131;
                                                  v465 = (unsigned int *)v840[1];
                                                  v817 = v840[1];
                                                  do
                                                  {
                                                    v466 = *v465;
                                                    LODWORD(v812) = sub_18005A6B0(
                                                                      (unsigned __int64)v465,
                                                                      4LL,
                                                                      (unsigned __int64 *)&v817);
                                                    v7 = v812;
                                                    if ( (v812 & 0x80000000) != 0LL )
                                                      goto LABEL_598;
                                                    LODWORD(v812) = sub_18005A6B0(
                                                                      (unsigned __int64)v817,
                                                                      v466,
                                                                      (unsigned __int64 *)&v817);
                                                    v7 = v812;
                                                    if ( (v812 & 0x80000000) != 0LL )
                                                      goto LABEL_598;
                                                    v465 = (unsigned int *)v817;
                                                  }
                                                  while ( (unsigned int)(v469 + 1) < 5 );
                                                  LODWORD(v812) = sub_18005A6B0(
                                                                    (unsigned __int64)v817,
                                                                    4LL,
                                                                    (unsigned __int64 *)&v817);
                                                  v7 = v812;
                                                  if ( (v812 & 0x80000000) != 0LL )
                                                  {
LABEL_598:
                                                    v470 = v880;
                                                    v471 = v917;
                                                    goto LABEL_599;
                                                  }
                                                  v471 = v817;
                                                  v880 = v470;
                                                  if ( !v470 )
                                                    v471 = 0LL;
                                                  v917 = v471;
LABEL_599:
                                                  if ( v7 < 0 )
                                                  {
                                                    v472 = v868;
LABEL_603:
                                                    if ( v7 < 0 )
                                                      goto LABEL_131;
                                                    if ( v899 == v918 )
                                                    {
                                                      v864 = v896;
                                                      v863 = v464;
                                                      v854 = v472;
                                                      if ( v464 > 4 || v467 > 4 )
                                                      {
                                                        v7 = -2147024774;
                                                      }
                                                      else
                                                      {
                                                        memcpy(v898, v468, v467);
                                                        if ( v841 )
                                                          v7 = v841;
                                                      }
                                                      goto LABEL_385;
                                                    }
                                                    goto LABEL_384;
                                                  }
                                                  if ( v470 == 4 )
                                                  {
                                                    v472 = *v471;
                                                    v868 = *v471;
                                                    goto LABEL_603;
                                                  }
LABEL_527:
                                                  v7 = -1073741789;
                                                  goto LABEL_385;
                                                }
                                                if ( v831 == (LPVOID)-4LL )
                                                {
                                                  *(_DWORD *)v332 = 0;
                                                  v332[1] = 0LL;
                                                }
                                                else
                                                {
                                                  *(_DWORD *)v332 = v321;
                                                  v333 = GetProcessHeap();
                                                  v334 = HeapAlloc(v333, 8u, v321);
                                                  if ( !v334 )
                                                  {
LABEL_410:
                                                    v320 = -1073741801;
                                                    goto LABEL_422;
                                                  }
                                                  v332[1] = v334;
                                                  memcpy(v334, (char *)v831 + 4, v321);
                                                }
                                                v335 = (const void *)(v950 + 4);
                                                if ( v950 == -4LL )
                                                {
                                                  *((_DWORD *)v332 + 4) = 0;
                                                  v332[3] = 0LL;
                                                }
                                                else
                                                {
                                                  *((_DWORD *)v332 + 4) = v324;
                                                  v336 = GetProcessHeap();
                                                  v337 = HeapAlloc(v336, 8u, v324);
                                                  if ( !v337 )
                                                    goto LABEL_410;
                                                  v332[3] = v337;
                                                  memcpy(v337, v335, v324);
                                                }
                                                v338 = v951;
                                                if ( v951 )
                                                {
                                                  *((_DWORD *)v332 + 8) = v329;
                                                  v339 = GetProcessHeap();
                                                  v340 = HeapAlloc(v339, 8u, v329);
                                                  if ( !v340 )
                                                    goto LABEL_410;
                                                  v332[5] = v340;
                                                  memcpy(v340, v338, v329);
                                                }
                                                else
                                                {
                                                  *((_DWORD *)v332 + 8) = 0;
                                                  v332[5] = 0LL;
                                                }
                                                v833 = v332;
                                                v320 = 0;
                                                v332 = 0LL;
LABEL_422:
                                                if ( v332 )
                                                {
                                                  v341 = (void *)v332[1];
                                                  if ( v341 )
                                                  {
                                                    v342 = GetProcessHeap();
                                                    HeapFree(v342, 0, v341);
                                                    v332[1] = 0LL;
                                                  }
                                                  v343 = (void *)v332[3];
                                                  if ( v343 )
                                                  {
                                                    v344 = GetProcessHeap();
                                                    HeapFree(v344, 0, v343);
                                                    v332[3] = 0LL;
                                                  }
                                                  v345 = (void *)v332[5];
                                                  if ( v345 )
                                                  {
                                                    v346 = GetProcessHeap();
                                                    HeapFree(v346, 0, v345);
                                                    v332[5] = 0LL;
                                                  }
                                                  v347 = GetProcessHeap();
                                                  HeapFree(v347, 0, v332);
                                                }
                                                goto LABEL_430;
                                              }
LABEL_388:
                                              v320 = -1073741762;
LABEL_441:
                                              v161 = v814;
                                              goto LABEL_442;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                            v320 = -1073741675;
                            goto LABEL_441;
                          }
                          v7 = -2147467259;
                        }
                        LODWORD(v812) = v7;
                        goto LABEL_354;
                      }
LABEL_131:
                      v8 = v818;
LABEL_132:
                      Size = 0LL;
                      v99 = 0LL;
                      v100 = lpMem;
                      if ( lpMem )
                      {
                        v101 = GetProcessHeap();
                        HeapFree(v101, 0, v100);
                        v99 = 0LL;
                        lpMem = 0LL;
                      }
                      v840[0] = 0LL;
                      v102 = v840[1];
                      if ( v840[1] )
                      {
                        v103 = GetProcessHeap();
                        HeapFree(v103, 0, v102);
                        v99 = 0LL;
                        v840[1] = 0LL;
                      }
                      if ( v8 )
                      {
                        v104 = GetProcessHeap();
                        HeapFree(v104, 0, v8);
                        v99 = 0LL;
                      }
                      v105 = v858;
                      if ( v858 )
                      {
                        v106 = GetProcessHeap();
                        HeapFree(v106, 0, v105);
                        v99 = 0LL;
                      }
                      if ( v7 < 0 )
                      {
                        LODWORD(v3) = (_DWORD)Src;
                        v2 = v897;
                        goto LABEL_998;
                      }
                      if ( !v854 )
                      {
LABEL_621:
                        v479 = v864;
                        LODWORD(v3) = (_DWORD)Src;
                        v2 = v897;
                        v911 = v863;
                        v888 = (int *)v898;
                        v828 = v99;
                        goto LABEL_999;
                      }
                      v826 = 0LL;
                      v107 = 0LL;
                      *(_OWORD *)v872 = 0LL;
                      v919 = &unk_1806D5970;
                      v108 = 0LL;
                      v109 = GetProcessHeap();
                      v110 = (int *)HeapAlloc(v109, 8u, 0xA0uLL);
                      v99 = 0LL;
                      v111 = v110;
                      if ( !v110 )
                      {
LABEL_613:
                        v825 = 0LL;
                        v473 = v826;
                        if ( v826 )
                        {
                          v474 = GetProcessHeap();
                          HeapFree(v474, 0, v473);
                          v99 = 0LL;
                          v826 = 0LL;
                        }
                        v872[0] = 0LL;
                        v475 = v872[1];
                        if ( v872[1] )
                        {
                          v476 = GetProcessHeap();
                          HeapFree(v476, 0, v475);
                          v99 = 0LL;
                          v872[1] = 0LL;
                        }
                        if ( v107 )
                        {
                          v477 = GetProcessHeap();
                          HeapFree(v477, 0, v107);
                          v99 = 0LL;
                        }
                        if ( v108 )
                        {
                          v478 = GetProcessHeap();
                          HeapFree(v478, 0, v108);
                          v99 = 0LL;
                        }
                        goto LABEL_621;
                      }
                      v112 = v919;
                      v814 = v111;
                      *(_OWORD *)v111 = *v919;
                      *((_OWORD *)v111 + 1) = v112[1];
                      *((_OWORD *)v111 + 2) = v112[2];
                      *((_OWORD *)v111 + 3) = v112[3];
                      *((_OWORD *)v111 + 4) = v112[4];
                      *((_OWORD *)v111 + 5) = v112[5];
                      *((_OWORD *)v111 + 6) = v112[6];
                      *((_OWORD *)v111 + 7) = v112[7];
                      *((_OWORD *)v111 + 8) = v112[8];
                      *((_OWORD *)v111 + 9) = v112[9];
                      v920 = &unk_1806D58B0;
                      v113 = GetProcessHeap();
                      v114 = HeapAlloc(v113, 8u, 8uLL);
                      v99 = 0LL;
                      v115 = v114;
                      if ( !v114 )
                        goto LABEL_612;
                      v108 = v114;
                      v951 = v114;
                      *v114 = *v920;
                      v921 = __rdtsc();
                      LODWORD(dwBytes) = 0;
                      if ( (int)sub_18005A6D0(4u, 4, &v811) < 0
                        || (int)sub_18005A6D0(0, v811, (unsigned int *)&dwBytes) < 0
                        || (int)sub_18005A6D0(v116, 160, &v811) < 0
                        || (v117 = sub_18005A6D0(dwBytes, v811, (unsigned int *)&dwBytes), (v119 | v117) < 0)
                        || (int)sub_18005A6D0(v118, (int)v99 + 8, &v811) < 0
                        || (v120 = sub_18005A6D0(dwBytes, v811, (unsigned int *)&dwBytes), (v122 | v120) < 0)
                        || (int)sub_18005A6D0(v121, (int)v99 + 8, &v811) < 0
                        || (v900 = v811, v123 = sub_18005A6D0(dwBytes, v811, (unsigned int *)&dwBytes),
                                         (v124 | v123) < 0) )
                      {
LABEL_612:
                        v107 = v111;
                        goto LABEL_613;
                      }
                      HIDWORD(v825) = dwBytes;
                      v125 = dwBytes;
                      v126 = GetProcessHeap();
                      v127 = HeapAlloc(v126, 8u, v125);
                      v99 = 0LL;
                      if ( v127 )
                      {
                        v826 = v127;
                        LODWORD(v825) = 0;
                        v873 = 4;
                        if ( (int)sub_18005A6B0((unsigned __int64)v127, 4LL, (unsigned __int64 *)&v839) >= 0
                          && v128 + 2 <= (unsigned int *)((char *)v128 + HIDWORD(v825)) )
                        {
                          v130 = v839;
                          *v128 = v129;
                          *v130 = v873;
                          v131 = v825 + 1;
                          LODWORD(v825) = v825 + 1;
                          if ( v826 )
                          {
                            v480 = (int *)v826;
                            v819 = v826;
                            if ( v131 )
                            {
                              while ( (int)sub_18005A6D0(4u, *v480, &v811) >= 0 )
                              {
                                v874 = v811;
                                if ( (int)sub_18005A6B0(v481, v811, (unsigned __int64 *)&v819) < 0 )
                                {
LABEL_995:
                                  v108 = v115;
                                  v99 = 0LL;
                                  goto LABEL_612;
                                }
                                v480 = (int *)v819;
                                if ( v482 + 1 >= v483 )
                                  goto LABEL_626;
                              }
                              goto LABEL_659;
                            }
LABEL_626:
                            v484 = sub_18005A6B0((unsigned __int64)v480, 4LL, (unsigned __int64 *)&v839);
                            v99 = 0LL;
                            v486 = v484;
                            if ( v484 >= 0 && v485 + 41 <= (_DWORD *)((char *)v826 + HIDWORD(v825)) )
                            {
                              v487 = v839;
                              v488 = v133 + 124;
                              *v485 = 160;
                              *v487 = *(_OWORD *)v111;
                              v487[1] = *((_OWORD *)v111 + 1);
                              v487[2] = *((_OWORD *)v111 + 2);
                              v487[3] = *((_OWORD *)v111 + 3);
                              v487[4] = *((_OWORD *)v111 + 4);
                              v487[5] = *((_OWORD *)v111 + 5);
                              v487[6] = *((_OWORD *)v111 + 6);
                              *(_OWORD *)((char *)v487 + v488 - 16) = *((_OWORD *)v111 + 7);
                              *(_OWORD *)((char *)v487 + v488) = *(_OWORD *)((char *)v111 + v488);
                              *(_OWORD *)((char *)v487 + v488 + 16) = *(_OWORD *)((char *)v111 + v488 + 16);
                              v134 = v825 + 1;
                              LODWORD(v825) = v825 + 1;
                              if ( v486 >= 0 )
                                goto LABEL_629;
                            }
                          }
                          else
                          {
                            v132 = sub_18005A6D0(v129, 160, &v811);
                            v99 = 0LL;
                            if ( v132 < 0 )
                              goto LABEL_644;
                            v874 = v811;
                            if ( (int)sub_18005A6D0(HIDWORD(v825), v811, (unsigned int *)&v825 + 1) >= 0 )
                            {
                              v134 = v825 + 1;
                              LODWORD(v825) = v825 + 1;
LABEL_629:
                              if ( v826 == (LPVOID)v99 )
                              {
                                if ( (int)sub_18005A6D0(v133, 8, &v811) < 0 )
                                  goto LABEL_644;
                                v875 = v811;
                                if ( (int)sub_18005A6D0(HIDWORD(v825), v811, (unsigned int *)&v825 + 1) < 0 )
                                  goto LABEL_644;
                                v490 = v825 + 1;
                                LODWORD(v825) = v825 + 1;
LABEL_641:
                                v922 = v921;
                                if ( v826 == (LPVOID)v99 )
                                {
                                  if ( (int)sub_18005A6D0(v489, 8, &v811) < 0 )
                                    goto LABEL_644;
                                  v876 = v811;
                                  if ( (int)sub_18005A6D0(HIDWORD(v825), v811, (unsigned int *)&v825 + 1) < 0 )
                                    goto LABEL_644;
LABEL_653:
                                  LODWORD(v825) = v825 + 1;
                                  if ( (int)sub_18005A6D0(v499, v499, &v811) >= 0
                                    && (int)sub_18005A6D0(v507, 8, (unsigned int *)&v822) >= 0 )
                                  {
                                    v902 = v822;
                                    if ( (int)sub_18005A6D0(v508, v822, &v811) >= 0 )
                                    {
                                      LODWORD(v818) = v811;
                                      v811 = v99;
                                      v509 = (_QWORD *)v99;
                                      v817 = (LPVOID)v99;
                                      v815 = v99;
                                      v870 = (LPVOID)v99;
                                      v858 = (LPVOID)v99;
                                      v819 = (LPVOID)v99;
                                      v830 = v99;
                                      v837 = (LPVOID)v99;
                                      v833 = (LPVOID)v99;
                                      v857 = v99;
                                      v923 = __rdtsc();
                                      v836 = 8;
                                      v510 = sub_18005A6D0(8u, SHIDWORD(v825), &v836);
                                      if ( v510 >= 0 )
                                      {
                                        v513 = (v836 + 7) & 0xFFFFFFF8;
                                        if ( v513 >= v836 )
                                        {
                                          v836 = (v836 + 7) & 0xFFFFFFF8;
                                          v514 = v513;
                                          v515 = GetProcessHeap();
                                          v516 = (char *)HeapAlloc(v515, 8u, v514);
                                          v99 = 0LL;
                                          v517 = v516;
                                          if ( v516 )
                                          {
                                            v828 = (SIZE_T)v516;
                                            *(_DWORD *)v516 = v825;
                                            v510 = sub_18005A6B0((unsigned __int64)v516, 4LL, &v828);
                                            if ( v510 < 0
                                              || (v519 = v828,
                                                  *(_DWORD *)v828 = HIDWORD(v825),
                                                  v510 = sub_18005A6B0(v519, v518, &v828),
                                                  v510 < 0) )
                                            {
                                              v512 = v509;
                                              v511 = (unsigned int)v509;
                                            }
                                            else
                                            {
                                              *(_QWORD *)&v517[v836 - 8] = v923;
                                              memcpy((void *)v828, v826, HIDWORD(v825));
                                              v511 = v836;
                                              v99 = 0LL;
                                              v512 = v517;
                                              v817 = v517;
                                              v517 = 0LL;
                                              v815 = v836;
                                            }
                                            if ( v517 )
                                            {
                                              v520 = GetProcessHeap();
                                              HeapFree(v520, 0, v517);
                                              v511 = v815;
                                              v99 = 0LL;
                                              v512 = v817;
                                            }
                                          }
                                          else
                                          {
                                            v510 = -1073741801;
                                            v511 = (unsigned int)v509;
                                            v512 = v509;
                                          }
                                        }
                                        else
                                        {
                                          v510 = -1073741675;
                                        }
                                      }
                                      v521 = v510 | 0x10000000;
                                      if ( v521 < 0 )
                                        goto LABEL_951;
                                      v885 = (LPVOID)v99;
                                      v522 = (_QWORD *)v99;
                                      v842 = (void *)v99;
                                      if ( !v512 )
                                      {
                                        v523 = -1073741811;
LABEL_727:
                                        v521 = v523 | 0x10000000;
                                        if ( v521 < 0 )
                                          goto LABEL_951;
                                        v611 = (const void **)v870;
                                        LODWORD(dwBytes) = 4;
                                        v612 = sub_18005A6D0(4u, *(_DWORD *)v870, (unsigned int *)&dwBytes);
                                        if ( v612 < 0
                                          || (v612 = sub_18005A6D0(dwBytes, v613, (unsigned int *)&dwBytes), v612 < 0)
                                          || (v612 = sub_18005A6D0(
                                                       dwBytes,
                                                       *((_DWORD *)v611 + 4),
                                                       (unsigned int *)&dwBytes),
                                              v612 < 0)
                                          || (v612 = sub_18005A6D0(dwBytes, v614, (unsigned int *)&dwBytes), v612 < 0) )
                                        {
                                          v615 = v855;
                                        }
                                        else
                                        {
                                          v612 = sub_18005A6D0(dwBytes, *((_DWORD *)v611 + 8), (unsigned int *)&dwBytes);
                                          v615 = v855;
                                          if ( v612 >= 0 )
                                            v615 = dwBytes;
                                          v855 = v615;
                                        }
                                        if ( v612 >= 0 )
                                        {
                                          v616 = v615;
                                          v617 = GetProcessHeap();
                                          v618 = HeapAlloc(v617, 8u, v616);
                                          v99 = 0LL;
                                          v619 = v618;
                                          if ( v618 )
                                          {
                                            *v618 = *(_DWORD *)v611;
                                            v950 = (SIZE_T)v618;
                                            v612 = sub_18005A6B0((unsigned __int64)v618, 4LL, &v950);
                                            if ( v612 >= 0 )
                                            {
                                              memcpy((void *)v950, v611[1], *(unsigned int *)v611);
                                              v620 = sub_18005A6B0(v950, *(unsigned int *)v611, &v950);
                                              v99 = 0LL;
                                              v612 = v620;
                                              if ( v620 >= 0 )
                                              {
                                                v621 = v950;
                                                *(_DWORD *)v950 = *((_DWORD *)v611 + 4);
                                                v612 = sub_18005A6B0(v621, 4LL, &v950);
                                                if ( v612 >= 0 )
                                                {
                                                  memcpy((void *)v950, v611[3], *((unsigned int *)v611 + 4));
                                                  v622 = sub_18005A6B0(v950, *((unsigned int *)v611 + 4), &v950);
                                                  v99 = 0LL;
                                                  v612 = v622;
                                                  if ( v622 >= 0 )
                                                  {
                                                    v623 = v950;
                                                    *(_DWORD *)v950 = *((_DWORD *)v611 + 8);
                                                    v612 = sub_18005A6B0(v623, 4LL, &v950);
                                                    if ( v612 >= 0 )
                                                    {
                                                      memcpy((void *)v950, v611[5], *((unsigned int *)v611 + 8));
                                                      v624 = sub_18005A6B0(v950, *((unsigned int *)v611 + 8), &v950);
                                                      v99 = 0LL;
                                                      v612 = v624;
                                                      if ( v624 >= 0 )
                                                      {
                                                        v858 = v619;
                                                        v619 = 0LL;
                                                        v811 = v855;
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                            if ( v619 )
                                            {
                                              v625 = GetProcessHeap();
                                              HeapFree(v625, 0, v619);
                                              v99 = 0LL;
                                            }
                                          }
                                          else
                                          {
                                            v612 = -1073741801;
                                          }
                                        }
                                        v521 = v612 | 0x10000000;
                                        if ( v521 < 0 )
                                          goto LABEL_951;
                                        v924 = v99;
                                        v877 = v99;
                                        v925 = v99;
                                        v878 = v99;
                                        v856 = 8;
                                        v626 = sub_18005A6D0(8u, (int)v818, &v856);
                                        v521 = v626 | 0x10000000;
                                        if ( v626 < 0 )
                                          goto LABEL_758;
                                        v628 = (v856 + 7) & 0xFFFFFFF8;
                                        if ( v628 >= v856 )
                                        {
                                          v869 = (v856 + 7) & 0xFFFFFFF8;
                                          v629 = sub_18005A6D0(v628, v627, &v869);
                                          v630 = v861;
                                          v521 = v629;
                                          if ( v629 >= 0 )
                                            v630 = v869;
                                          v861 = v630;
                                        }
                                        else
                                        {
                                          v521 = -1073741675;
                                        }
                                        if ( v521 < 0 )
                                          goto LABEL_758;
                                        if ( !v826 || (unsigned int)v825 <= 1 )
                                          goto LABEL_757;
                                        v635 = (unsigned int *)v826;
                                        v636 = 0;
                                        v950 = (SIZE_T)v826;
                                        while ( 1 )
                                        {
                                          v637 = *v635;
                                          v521 = sub_18005A6B0((unsigned __int64)v635, 4LL, &v950);
                                          if ( v521 < 0 )
                                            break;
                                          v521 = sub_18005A6B0(v950, v637, &v950);
                                          if ( v521 < 0 )
                                            break;
                                          v635 = (unsigned int *)v950;
                                          if ( ++v636 )
                                          {
                                            v638 = *(_DWORD *)v950;
                                            v521 = sub_18005A6B0(v950, 4LL, &v950);
                                            if ( v521 >= 0 )
                                            {
                                              v639 = v950;
                                              v877 = v638;
                                              if ( !v638 )
                                                v639 = 0LL;
                                              v924 = v639;
                                            }
                                            break;
                                          }
                                        }
                                        if ( v521 < 0 )
                                          goto LABEL_758;
                                        if ( (unsigned int)v825 > 2 )
                                        {
                                          v640 = (unsigned int *)v826;
                                          v641 = 0;
                                          v950 = (SIZE_T)v826;
                                          while ( 1 )
                                          {
                                            v642 = *v640;
                                            v521 = sub_18005A6B0((unsigned __int64)v640, 4LL, &v950);
                                            if ( v521 < 0 )
                                              break;
                                            v521 = sub_18005A6B0(v950, v642, &v950);
                                            if ( v521 < 0 )
                                              goto LABEL_781;
                                            v640 = (unsigned int *)v950;
                                            if ( (unsigned int)++v641 >= 2 )
                                            {
                                              v644 = *(_DWORD *)v950;
                                              v521 = sub_18005A6B0(v950, 4LL, &v950);
                                              if ( v521 >= 0 )
                                              {
                                                v645 = v950;
                                                v878 = v644;
                                                if ( !v644 )
                                                  v645 = 0LL;
                                                v925 = v645;
                                              }
LABEL_781:
                                              if ( v521 < 0 )
                                                break;
                                              LODWORD(dwBytes) = 4;
                                              v521 = sub_18005A6D0(4u, v643, (unsigned int *)&dwBytes);
                                              if ( v521 < 0
                                                || (v521 = sub_18005A6D0(dwBytes, 4, (unsigned int *)&dwBytes), v521 < 0)
                                                || (v521 = sub_18005A6D0(dwBytes, v646, (unsigned int *)&dwBytes),
                                                    v521 < 0)
                                                || (v521 = sub_18005A6D0(dwBytes, 4, (unsigned int *)&dwBytes), v521 < 0) )
                                              {
                                                v648 = v862;
                                                v99 = 0LL;
                                              }
                                              else
                                              {
                                                v521 = sub_18005A6D0(dwBytes, v647, (unsigned int *)&dwBytes);
                                                v99 = 0LL;
                                                v648 = v862;
                                                if ( v521 >= 0 )
                                                  v648 = dwBytes;
                                                v862 = v648;
                                              }
                                              if ( v521 < 0 )
                                                goto LABEL_951;
                                              if ( v648 > 0x400000 )
                                              {
                                                v521 = -2147418113;
                                                goto LABEL_951;
                                              }
                                              v830 = v648;
                                              goto LABEL_759;
                                            }
                                          }
                                        }
                                        else
                                        {
LABEL_757:
                                          v521 = -1073741811;
                                        }
LABEL_758:
                                        v99 = 0LL;
LABEL_759:
                                        if ( v521 < 0 )
                                          goto LABEL_951;
                                        v631 = v830;
                                        v632 = GetProcessHeap();
                                        v633 = HeapAlloc(v632, 8u, v631);
                                        v99 = 0LL;
                                        if ( v633 )
                                        {
                                          v634 = v633;
                                          v819 = v633;
                                          v521 = 0x10000000;
                                        }
                                        else
                                        {
                                          v634 = v819;
                                          v521 = -805306345;
                                        }
                                        if ( v521 < 0 )
                                          goto LABEL_951;
                                        if ( !v858 || !v634 )
                                        {
                                          v521 = -2147024809;
LABEL_951:
                                          v777 = v817;
                                          if ( v817 )
                                          {
                                            v778 = GetProcessHeap();
                                            HeapFree(v778, 0, v777);
                                            v99 = 0LL;
                                          }
                                          v779 = v870;
                                          if ( v870 )
                                          {
                                            v780 = (void *)*((_QWORD *)v870 + 1);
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
                                            v99 = 0LL;
                                            v870 = 0LL;
                                          }
                                          v787 = v858;
                                          if ( v858 )
                                          {
                                            v788 = GetProcessHeap();
                                            HeapFree(v788, 0, v787);
                                            v99 = 0LL;
                                          }
                                          v789 = v819;
                                          if ( v819 )
                                          {
                                            v790 = GetProcessHeap();
                                            HeapFree(v790, 0, v789);
                                            v99 = 0LL;
                                          }
                                          if ( v509 )
                                          {
                                            v791 = (void *)v509[1];
                                            if ( v791 )
                                            {
                                              v792 = GetProcessHeap();
                                              HeapFree(v792, 0, v791);
                                              v509[1] = 0LL;
                                            }
                                            v793 = (void *)v509[3];
                                            if ( v793 )
                                            {
                                              v794 = GetProcessHeap();
                                              HeapFree(v794, 0, v793);
                                              v509[3] = 0LL;
                                            }
                                            v795 = (void *)v509[5];
                                            if ( v795 )
                                            {
                                              v796 = GetProcessHeap();
                                              HeapFree(v796, 0, v795);
                                              v509[5] = 0LL;
                                            }
                                            v797 = GetProcessHeap();
                                            HeapFree(v797, 0, v509);
                                            v99 = 0LL;
                                          }
                                          v798 = v833;
                                          if ( v833 )
                                          {
                                            v799 = GetProcessHeap();
                                            HeapFree(v799, 0, v798);
                                            v99 = 0LL;
                                          }
                                          if ( v521 >= 0 )
                                          {
                                            if ( LODWORD(v872[0]) )
                                            {
                                              v800 = (unsigned int *)v872[1];
                                              if ( v872[1] )
                                              {
                                                v827 = (unsigned __int64)v872[1];
                                                if ( (int)sub_18005A6B0((unsigned __int64)v872[1], 4LL, &v827) >= 0 )
                                                {
                                                  v803 = (int *)v827;
                                                  v901 = v802;
                                                  if ( !v802 )
                                                    v803 = (int *)v99;
                                                  v943 = v803;
                                                  if ( v802 == 4 )
                                                  {
                                                    v927 = *v803;
                                                    if ( v927 >= 0 && v801 > 1 )
                                                    {
                                                      v817 = v800;
                                                      v804 = 4LL;
                                                      while ( (int)sub_18005A6B0(
                                                                     (unsigned __int64)v800,
                                                                     v804,
                                                                     (unsigned __int64 *)&v817) >= 0
                                                           && (int)sub_18005A6B0(
                                                                     (unsigned __int64)v817,
                                                                     *v800,
                                                                     (unsigned __int64 *)&v817) >= 0 )
                                                      {
                                                        if ( v805 != -1 )
                                                        {
                                                          if ( (int)sub_18005A6B0(
                                                                      (unsigned __int64)v817,
                                                                      v804,
                                                                      (unsigned __int64 *)&v817) >= 0 )
                                                          {
                                                            v807 = v817;
                                                            v910 = v806;
                                                            if ( !v806 )
                                                              v807 = (_QWORD *)v99;
                                                            v944 = v807;
                                                            if ( v806 == 8 )
                                                              v945 = *v807;
                                                          }
                                                          break;
                                                        }
                                                        v800 = (unsigned int *)v817;
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                          v108 = v951;
                                          goto LABEL_645;
                                        }
                                        v928[0] = v858;
                                        v929 = v811;
                                        v930 = v830;
                                        v928[1] = v634;
                                        v931 = 0;
                                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                          && (ProcAddress = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                        {
                                          v652 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v928);
                                          v650 = v830;
                                          v521 = v652 | 0x10000000;
                                          if ( v652 >= 0 )
                                            v650 = v930;
                                          v830 = v650;
                                        }
                                        else
                                        {
                                          v649 = GetLastError();
                                          v521 = v649;
                                          if ( v649 > 0 )
                                            v521 = (unsigned __int16)v649 | 0x80070000;
                                          if ( v521 >= 0 )
                                            v521 = -2147467259;
                                          v650 = v830;
                                        }
                                        v99 = 0LL;
                                        if ( v521 == -805306333 )
                                        {
                                          v521 = -2147024774;
                                          goto LABEL_951;
                                        }
                                        if ( v521 < 0 )
                                          goto LABEL_951;
                                        v831 = 0LL;
                                        if ( v650 < 4 )
                                          goto LABEL_813;
                                        v654 = (unsigned int)*v634;
                                        v655 = v634 + 1;
                                        LODWORD(v818) = *v634;
                                        if ( v634 + 1 < v634 )
                                          goto LABEL_868;
                                        if ( v650 - 4 >= (unsigned int)v654 )
                                        {
                                          v656 = (_DWORD *)((char *)v655 + v654);
                                          v828 = v654;
                                          v824 = (char *)v655 + v654;
                                          if ( (_DWORD *)((char *)v655 + v654) < v655
                                            || (unsigned int)v654 >= 0xFFFFFFFC )
                                          {
                                            goto LABEL_868;
                                          }
                                          if ( v650 - ((_DWORD)v654 + 4) >= 4 )
                                          {
                                            v657 = *v656;
                                            v658 = v656 + 1;
                                            if ( v656 + 1 < v656 )
                                              goto LABEL_868;
                                            v659 = v654 + 8;
                                            if ( (int)v654 + 8 < (unsigned int)(v654 + 4) )
                                              goto LABEL_868;
                                            if ( v650 - v659 >= (unsigned int)v657 )
                                            {
                                              v660 = (unsigned int *)((char *)v658 + v657);
                                              if ( (unsigned int *)((char *)v658 + v657) >= v658 )
                                              {
                                                v661 = v659 + v657;
                                                if ( v659 + (unsigned int)v657 >= v659 )
                                                {
                                                  if ( v650 - v661 < 4 )
                                                  {
LABEL_825:
                                                    v653 = -1073741762;
LABEL_826:
                                                    v99 = 0LL;
                                                    goto LABEL_869;
                                                  }
                                                  v662 = *v660;
                                                  v842 = v660 + 1;
                                                  if ( v660 + 1 >= v660 )
                                                  {
                                                    v663 = v661 + 4;
                                                    if ( v661 + 4 >= v661 )
                                                    {
                                                      if ( v650 - v663 < (unsigned int)v662 )
                                                        goto LABEL_825;
                                                      if ( v663 + (unsigned int)v662 >= v663 )
                                                      {
                                                        if ( v650 != v663 + (_DWORD)v662
                                                          || (unsigned int)(v662 + v657 + v654) + 12LL != v650 )
                                                        {
                                                          goto LABEL_825;
                                                        }
                                                        v664 = GetProcessHeap();
                                                        v665 = HeapAlloc(v664, 8u, 0x30uLL);
                                                        v99 = 0LL;
                                                        v666 = v665;
                                                        if ( !v665 )
                                                        {
                                                          v653 = -1073741801;
                                                          goto LABEL_857;
                                                        }
                                                        v667 = (char *)v819 + 4;
                                                        if ( v819 == (LPVOID)-4LL )
                                                        {
                                                          *(_DWORD *)v665 = 0;
                                                          v665[1] = 0LL;
                                                        }
                                                        else
                                                        {
                                                          *(_DWORD *)v665 = (_DWORD)v818;
                                                          v668 = GetProcessHeap();
                                                          v669 = HeapAlloc(v668, 8u, v828);
                                                          v99 = 0LL;
                                                          if ( !v669 )
                                                          {
LABEL_837:
                                                            v653 = -1073741801;
                                                            goto LABEL_849;
                                                          }
                                                          v666[1] = v669;
                                                          memcpy(v669, v667, v828);
                                                          v99 = 0LL;
                                                        }
                                                        v670 = (char *)v824 + 4;
                                                        if ( v824 == (LPVOID)-4LL )
                                                        {
                                                          *((_DWORD *)v666 + 4) = 0;
                                                          v666[3] = 0LL;
                                                        }
                                                        else
                                                        {
                                                          *((_DWORD *)v666 + 4) = v657;
                                                          v671 = GetProcessHeap();
                                                          v672 = HeapAlloc(v671, 8u, v657);
                                                          v99 = 0LL;
                                                          if ( !v672 )
                                                            goto LABEL_837;
                                                          v666[3] = v672;
                                                          memcpy(v672, v670, v657);
                                                          v99 = 0LL;
                                                        }
                                                        v673 = v842;
                                                        if ( v842 )
                                                        {
                                                          *((_DWORD *)v666 + 8) = v662;
                                                          v674 = GetProcessHeap();
                                                          v675 = HeapAlloc(v674, 8u, v662);
                                                          v99 = 0LL;
                                                          if ( !v675 )
                                                            goto LABEL_837;
                                                          v666[5] = v675;
                                                          memcpy(v675, v673, v662);
                                                          v99 = 0LL;
                                                        }
                                                        else
                                                        {
                                                          *((_DWORD *)v666 + 8) = 0;
                                                          v666[5] = 0LL;
                                                        }
                                                        v831 = v666;
                                                        v653 = 0;
                                                        v666 = 0LL;
LABEL_849:
                                                        if ( v666 )
                                                        {
                                                          v676 = (void *)v666[1];
                                                          if ( v676 )
                                                          {
                                                            v677 = GetProcessHeap();
                                                            HeapFree(v677, 0, v676);
                                                            v666[1] = 0LL;
                                                          }
                                                          v678 = (void *)v666[3];
                                                          if ( v678 )
                                                          {
                                                            v679 = GetProcessHeap();
                                                            HeapFree(v679, 0, v678);
                                                            v666[3] = 0LL;
                                                          }
                                                          v680 = (void *)v666[5];
                                                          if ( v680 )
                                                          {
                                                            v681 = GetProcessHeap();
                                                            HeapFree(v681, 0, v680);
                                                            v666[5] = 0LL;
                                                          }
                                                          v682 = GetProcessHeap();
                                                          HeapFree(v682, 0, v666);
                                                          v99 = 0LL;
                                                        }
LABEL_857:
                                                        v509 = v831;
                                                        v683 = 0LL;
                                                        if ( v653 < 0 )
                                                        {
                                                          v683 = v831;
                                                          v509 = 0LL;
                                                        }
                                                        v837 = v509;
                                                        if ( v683 )
                                                        {
                                                          v684 = (void *)v683[1];
                                                          if ( v684 )
                                                          {
                                                            v685 = GetProcessHeap();
                                                            HeapFree(v685, 0, v684);
                                                            v683[1] = 0LL;
                                                          }
                                                          v686 = (void *)v683[3];
                                                          if ( v686 )
                                                          {
                                                            v687 = GetProcessHeap();
                                                            HeapFree(v687, 0, v686);
                                                            v683[3] = 0LL;
                                                          }
                                                          v688 = (void *)v683[5];
                                                          if ( v688 )
                                                          {
                                                            v689 = GetProcessHeap();
                                                            HeapFree(v689, 0, v688);
                                                            v683[5] = 0LL;
                                                          }
                                                          v690 = GetProcessHeap();
                                                          HeapFree(v690, 0, v683);
                                                          v837 = v509;
                                                          goto LABEL_826;
                                                        }
LABEL_869:
                                                        v521 = v653 | 0x10000000;
                                                        if ( v521 < 0 )
                                                          goto LABEL_951;
                                                        v831 = 0LL;
                                                        v691 = 0LL;
                                                        v859 = 0LL;
                                                        v692 = 0;
                                                        if ( !v509 || (v827 = v509[1]) == 0 || !*(_DWORD *)v509 )
                                                        {
                                                          v521 = -805306355;
                                                          goto LABEL_951;
                                                        }
                                                        v693 = *(unsigned int *)v509;
                                                        v822 = 0;
                                                        if ( !v693 )
                                                          goto LABEL_910;
                                                        v694 = v693 - 8;
                                                        v842 = (void *)v694;
                                                        v695 = sub_1800B005C(v694);
                                                        v99 = 0LL;
                                                        v838 = v695;
                                                        v696 = v695;
                                                        if ( !v695 )
                                                        {
                                                          v691 = v859;
                                                          goto LABEL_910;
                                                        }
                                                        v697 = (unsigned __int8 *)v827;
                                                        v950 = 0x7F1137FAB69605ELL;
                                                        v698 = 0;
                                                        v813 = 0;
                                                        v699 = (SIZE_T)v696;
                                                        v828 = (SIZE_T)v696;
                                                        v815 = 0;
                                                        v700 = v694 & 7;
                                                        if ( (v694 & 7) != 0 )
                                                        {
                                                          v823 = 0;
                                                          v701 = 0;
                                                          v702 = 56;
                                                          do
                                                          {
                                                            v703 = *v697++;
                                                            if ( v701 >= 4 )
                                                            {
                                                              v704 = (v703 << v702) | v823;
                                                              v823 = v704;
                                                            }
                                                            else
                                                            {
                                                              v704 = v823;
                                                              LODWORD(v99) = (v703 << (v702 - 32)) | v99;
                                                            }
                                                            ++v701;
                                                            v702 -= 8;
                                                          }
                                                          while ( v701 < (int)v700 );
                                                          v815 = v99;
                                                          LODWORD(v818) = 0;
                                                          v705 = v99 ^ 0x92F65A5;
                                                          v706 = v704 ^ 0x699A899C;
                                                          v707 = v705;
                                                          v708 = v706;
                                                          if ( (v694 & 7) != 0 )
                                                          {
                                                            v709 = (int)v818;
                                                            v710 = v696;
                                                            do
                                                            {
                                                              v824 = v710 + 1;
                                                              if ( v709 >= 4 )
                                                              {
                                                                v708 = __ROL4__(v708, 8);
                                                                v711 = v708;
                                                              }
                                                              else
                                                              {
                                                                v707 = __ROL4__(v707, 8);
                                                                v711 = v707;
                                                              }
                                                              *v710 = v711;
                                                              ++v709;
                                                              v710 = v824;
                                                            }
                                                            while ( v709 < (int)v700 );
                                                            v692 = (unsigned int)v831;
                                                            v699 = (SIZE_T)v824;
                                                            v828 = (SIZE_T)v824;
                                                            v698 = v813;
                                                          }
                                                          else
                                                          {
                                                            v699 = (SIZE_T)v696;
                                                          }
                                                          if ( v700 <= 4 )
                                                          {
                                                            LODWORD(v99) = 0;
                                                            if ( v700 >= 4 )
                                                              goto LABEL_896;
                                                            v705 = v705 >> (8 * (4 - v700)) << (8 * (4 - v700));
                                                          }
                                                          else
                                                          {
                                                            LODWORD(v99) = v706 >> (8 * (8 - v700)) << (8 * (8 - v700));
                                                          }
                                                          v699 = v828;
                                                        }
                                                        else
                                                        {
                                                          v705 = 0;
                                                        }
LABEL_896:
                                                        v824 = (LPVOID)(v694 >> 3);
                                                        if ( v694 >> 3 )
                                                        {
                                                          v712 = HIDWORD(v950);
                                                          v713 = v697 + 2;
                                                          v714 = v815;
                                                          v715 = (_BYTE *)(v699 + 7);
                                                          v716 = (char *)v824;
                                                          LODWORD(dwBytes) = WORD2(v950);
                                                          LODWORD(v818) = HIDWORD(v950) ^ 0xAB69605E;
                                                          v717 = HIDWORD(v950) ^ 0xAB69605E;
                                                          v811 = WORD1(v950);
                                                          v816 = 24670;
                                                          do
                                                          {
                                                            v718 = *(v713 - 1) | (*(v713 - 2) << 8);
                                                            v719 = v713[2] << 8;
                                                            v720 = *v713;
                                                            v713 += 8;
                                                            v721 = *(v713 - 7) | ((v720 | (v718 << 8)) << 8);
                                                            v722 = v721 ^ v705;
                                                            v723 = *(v713 - 3) | ((*(v713 - 4) | ((*(v713 - 5) | v719) << 8)) << 8);
                                                            v724 = v722 ^ v712 ^ 0xAB69605E ^ v723 ^ v99;
                                                            v725 = (__ROL4__(v724, 10)
                                                                  + dwBytes * __ROL4__(v724 + 1419157410, 5)) ^ v722;
                                                            v726 = (WORD1(v950) * __ROR4__(v712 + v725, 9)
                                                                  - __ROL4__(v725, 2)) ^ v724;
                                                            v727 = (v816 * (v726 - dwBytes) - (v726 >> 13)) ^ v725;
                                                            v728 = (HIWORD(v950) * __ROL4__(v727 ^ WORD1(v950), 6)
                                                                  - __ROL4__(v727, 2)) ^ v726;
                                                            v729 = (v712 - (v728 ^ 0xAB69605E)) ^ v727;
                                                            v730 = (v811 * (v729 ^ dwBytes)) ^ __ROR4__(v729, 6) ^ v728;
                                                            v731 = (__ROL4__(v730, 2) + v816 * __ROR4__(v712 + v730, 15)) ^ v729;
                                                            v732 = (HIWORD(v950) * __ROR4__(v731 + 1419157410, 14)
                                                                  - __ROL4__(v731, 8)) ^ v730;
                                                            v733 = __ROR4__(v732, 10) ^ (dwBytes
                                                                                       * __ROR4__(v732 ^ 0xAB69605E, 12)) ^ v731;
                                                            v734 = (v733 >> 10) ^ (WORD1(v950) * (v733 ^ HIWORD(v950))) ^ v732;
                                                            v735 = (HIWORD(v950) * (v816 + __ROR4__(~v734, 5))) ^ v733;
                                                            v736 = (v735 - HIWORD(v950)) ^ 0xAB69605E ^ v734;
                                                            v737 = ((v736 >> 2)
                                                                  + dwBytes * __ROL4__(v736 ^ HIWORD(v950), 2)) ^ v735;
                                                            v738 = (__ROL4__(v737, 7)
                                                                  + WORD1(v950) * __ROR4__(v737 - v712, 6)) ^ v736;
                                                            v739 = (v816 * (v738 ^ dwBytes) + __ROR4__(v738, 9)) ^ v737;
                                                            v740 = (__ROL4__(v739, 7)
                                                                  + HIWORD(v950) * __ROL4__(v739 ^ WORD1(v950), 5)) ^ v738;
                                                            v741 = v740 ^ v717 ^ v739;
                                                            v742 = (dwBytes * (__ROR4__(v741, 3) - WORD1(v950))) ^ v740;
                                                            v743 = (v816 * __ROR4__(v742 - v712, 1) - __ROR4__(v742, 6)) ^ v741;
                                                            v744 = (__ROL4__(v743, 14)
                                                                  + HIWORD(v950) * __ROL4__(v743 - 1419157410, 3)) ^ v742;
                                                            v745 = (dwBytes * __ROL4__(v744 - 1419157410, 15)
                                                                  - __ROR4__(v744, 14)) ^ v743;
                                                            v746 = (v745 >> 3) ^ (WORD1(v950) * (v745 ^ v816)) ^ v744;
                                                            v747 = v746 ^ v712;
                                                            v748 = v746;
                                                            v749 = v823 ^ v746;
                                                            v823 = v723;
                                                            v750 = v714 ^ __ROL4__(v748, 2) ^ (v816 * __ROL4__(v747, 4));
                                                            v714 = v721;
                                                            v751 = v750 ^ v745;
                                                            *(v715 - 4) = v751;
                                                            *v715 = v749;
                                                            v715 += 8;
                                                            v752 = __ROR4__(v751, 8);
                                                            *(v715 - 13) = v752;
                                                            v753 = __ROR4__(v749, 8);
                                                            *(v715 - 9) = v753;
                                                            v754 = __ROR4__(v752, 8);
                                                            *(v715 - 14) = v754;
                                                            v755 = __ROR4__(v753, 8);
                                                            *(v715 - 10) = v755;
                                                            v756 = __ROR4__(v754, 8);
                                                            v757 = __ROR4__(v755, 8);
                                                            *(v715 - 15) = v756;
                                                            *(v715 - 11) = v757;
                                                            LODWORD(v99) = __ROR4__(v757, 8);
                                                            v705 = __ROR4__(v756, 8);
                                                            --v716;
                                                          }
                                                          while ( v716 );
                                                          v698 = v813;
                                                          v7 = v812;
                                                          v509 = v837;
                                                          v692 = (unsigned int)v831;
                                                          v694 = (SIZE_T)v842;
                                                          v696 = v838;
                                                        }
                                                        v99 = 0LL;
                                                        for ( j = 0LL; j < v694; ++j )
                                                          v698 ^= v696[j];
                                                        if ( v698 == *(_QWORD *)(v694 + v827) )
                                                        {
                                                          v759 = v822;
                                                          v691 = v696;
                                                          v859 = v696;
                                                          v696 = 0LL;
                                                          v692 = v694;
                                                        }
                                                        else
                                                        {
                                                          v691 = v859;
                                                          v759 = -1073425151;
                                                        }
                                                        if ( v696 )
                                                        {
                                                          sub_1800BB90C(v696);
                                                          v691 = v859;
                                                          v99 = 0LL;
                                                        }
                                                        if ( v759 >= 0 )
                                                        {
                                                          v833 = v691;
                                                          v521 = 0x10000000;
                                                          v691 = 0LL;
                                                          v857 = v692;
                                                          v859 = 0LL;
                                                          goto LABEL_911;
                                                        }
LABEL_910:
                                                        v692 = v857;
                                                        v521 = -805306367;
LABEL_911:
                                                        if ( v691 )
                                                        {
                                                          v760 = GetProcessHeap();
                                                          HeapFree(v760, 0, v691);
                                                          v692 = v857;
                                                          v99 = 0LL;
                                                          v859 = 0LL;
                                                        }
                                                        if ( v521 < 0 )
                                                          goto LABEL_951;
                                                        v823 = 0;
                                                        v837 = v833;
                                                        if ( v692 >= 4 )
                                                        {
                                                          v822 = *(_DWORD *)v833;
                                                          v761 = sub_18005A6B0(
                                                                   (unsigned __int64)v833,
                                                                   4LL,
                                                                   (unsigned __int64 *)&v837);
                                                          if ( v761 < 0 )
                                                            goto LABEL_950;
                                                          v761 = sub_18005A6D0(0, 4, &v823);
                                                          if ( v761 < 0 )
                                                            goto LABEL_950;
                                                          if ( v692 - v823 >= 4 )
                                                          {
                                                            v761 = sub_18005A6B0(
                                                                     (unsigned __int64)v837,
                                                                     4LL,
                                                                     (unsigned __int64 *)&v837);
                                                            if ( v761 < 0 )
                                                              goto LABEL_950;
                                                            v761 = sub_18005A6D0(v823, 4, &v823);
                                                            if ( v761 < 0 )
                                                              goto LABEL_950;
                                                            if ( v692 - v823 >= v762 )
                                                            {
                                                              v761 = sub_18005A6D0(v823, v762, &v823);
                                                              if ( v761 < 0 )
                                                                goto LABEL_950;
                                                              v765 = v837;
                                                              v766 = (unsigned int)v764;
                                                              if ( v763 + (unsigned __int64)v692 >= (unsigned __int64)v837 + v764
                                                                && (unsigned __int64)v692 + v763 - v764 - (_QWORD)v837 < 8 )
                                                              {
                                                                v815 = v99;
                                                                v767 = (void *)v99;
                                                                v761 = v99;
                                                                if ( !v837 )
                                                                {
LABEL_938:
                                                                  if ( (_DWORD)v764 )
                                                                  {
                                                                    v775 = GetProcessHeap();
                                                                    v776 = HeapAlloc(v775, 8u, v766);
                                                                    v99 = 0LL;
                                                                    v767 = v776;
                                                                    if ( !v776 )
                                                                    {
                                                                      v761 = -1073741801;
                                                                      goto LABEL_947;
                                                                    }
                                                                    v761 = 0;
                                                                  }
                                                                  if ( v765 )
                                                                  {
                                                                    memcpy(v767, v765, v766);
                                                                    v99 = 0LL;
                                                                  }
                                                                  LODWORD(v872[0]) = v815;
                                                                  v872[1] = v767;
LABEL_947:
                                                                  if ( v761 < 0 || v822 == LODWORD(v872[0]) )
                                                                    goto LABEL_950;
                                                                  goto LABEL_949;
                                                                }
                                                                v761 = sub_18005A6B0(
                                                                         (unsigned __int64)v837,
                                                                         (unsigned int)v764,
                                                                         (unsigned __int64 *)&v838);
                                                                if ( v761 < 0 )
                                                                  goto LABEL_947;
                                                                v769 = (unsigned __int64)v838;
                                                                if ( v765 < v838 )
                                                                {
                                                                  while ( 1 )
                                                                  {
                                                                    v761 = sub_18005A6B0(
                                                                             (unsigned __int64)v768,
                                                                             4LL,
                                                                             (unsigned __int64 *)&v838);
                                                                    if ( v761 < 0 )
                                                                      break;
                                                                    if ( (unsigned __int64)v838 > v771 )
                                                                      goto LABEL_941;
                                                                    v772 = sub_18005A6D0(
                                                                             4u,
                                                                             *v770,
                                                                             (unsigned int *)&v818);
                                                                    v761 = v772;
                                                                    if ( v772 >= 0 )
                                                                      v774 = (unsigned int)v818;
                                                                    v843 = v774;
                                                                    if ( v772 < 0 )
                                                                      break;
                                                                    v761 = sub_18005A6B0(
                                                                             v773,
                                                                             v774,
                                                                             (unsigned __int64 *)&v824);
                                                                    if ( v761 < 0 )
                                                                      break;
                                                                    v768 = v824;
                                                                    if ( (unsigned __int64)v824 > v769 )
                                                                      goto LABEL_941;
                                                                    ++v815;
                                                                    if ( (unsigned __int64)v824 >= v769 )
                                                                    {
                                                                      LODWORD(v764) = v766;
                                                                      goto LABEL_936;
                                                                    }
                                                                  }
                                                                  v99 = 0LL;
                                                                  goto LABEL_947;
                                                                }
LABEL_936:
                                                                if ( v768 == (LPVOID)v769 )
                                                                {
                                                                  v99 = 0LL;
                                                                  goto LABEL_938;
                                                                }
LABEL_941:
                                                                v761 = -1073741811;
                                                                v99 = 0LL;
LABEL_950:
                                                                v521 = v761 | 0x10000000;
                                                                goto LABEL_951;
                                                              }
                                                            }
                                                          }
                                                        }
LABEL_949:
                                                        v761 = -1073741762;
                                                        goto LABEL_950;
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                              v99 = 0LL;
LABEL_868:
                                              v653 = -1073741675;
                                              goto LABEL_869;
                                            }
                                          }
                                        }
LABEL_813:
                                        v653 = -1073741762;
                                        goto LABEL_869;
                                      }
                                      v524 = v511;
                                      v827 = v511;
                                      if ( !v511
                                        || (v950 = v511 + 8LL,
                                            v525 = (char *)sub_1800B005C(v950),
                                            v99 = 0LL,
                                            v828 = (SIZE_T)v525,
                                            (v526 = v525) == 0LL) )
                                      {
                                        v523 = -1073741823;
LABEL_717:
                                        v602 = v885;
                                        if ( v885 )
                                        {
                                          v603 = GetProcessHeap();
                                          HeapFree(v603, 0, v602);
                                          v99 = 0LL;
                                          v885 = 0LL;
                                        }
                                        if ( v522 )
                                        {
                                          v604 = (void *)v522[1];
                                          if ( v604 )
                                          {
                                            v605 = GetProcessHeap();
                                            HeapFree(v605, 0, v604);
                                            v522[1] = 0LL;
                                          }
                                          v606 = (void *)v522[3];
                                          if ( v606 )
                                          {
                                            v607 = GetProcessHeap();
                                            HeapFree(v607, 0, v606);
                                            v522[3] = 0LL;
                                          }
                                          v608 = (void *)v522[5];
                                          if ( v608 )
                                          {
                                            v609 = GetProcessHeap();
                                            HeapFree(v609, 0, v608);
                                            v522[5] = 0LL;
                                          }
                                          v610 = GetProcessHeap();
                                          HeapFree(v610, 0, v522);
                                          v99 = 0LL;
                                        }
                                        goto LABEL_727;
                                      }
                                      v527 = (unsigned __int8 *)v817;
                                      v528 = 0;
                                      v813 = 0;
                                      v529 = 0LL;
                                      if ( v524 )
                                      {
                                        do
                                          v528 ^= *((_BYTE *)v817 + v529++);
                                        while ( v529 < v524 );
                                        v813 = v528;
                                      }
                                      v530 = v526;
                                      v831 = v526;
                                      dwBytes = 0xC81ECB17B1B54A58uLL;
                                      v815 = 0;
                                      v531 = 0;
                                      v816 = 0;
                                      v532 = -1;
                                      v533 = v524 & 7;
                                      if ( (v524 & 7) != 0 )
                                      {
                                        v816 = 0;
                                        v815 = 0;
                                        v534 = 0;
                                        v535 = 56;
                                        v536 = 0;
                                        do
                                        {
                                          v537 = *v527++;
                                          if ( v534 >= 4 )
                                          {
                                            v538 = (v537 << v535) | v815;
                                            v815 = v538;
                                          }
                                          else
                                          {
                                            v538 = v815;
                                            v536 |= v537 << (v535 - 32);
                                          }
                                          ++v534;
                                          v535 -= 8;
                                        }
                                        while ( v534 < (int)v533 );
                                        v816 = v536;
                                        v822 = 0;
                                        v531 = v536 ^ 0xB17A307A;
                                        v539 = v538 ^ 0x42F6B18D;
                                        v540 = v536 ^ 0xB17A307A;
                                        v541 = v539;
                                        if ( (v524 & 7) != 0 )
                                        {
                                          v542 = v831;
                                          v543 = v822;
                                          do
                                          {
                                            v824 = v542 + 1;
                                            if ( v543 >= 4 )
                                            {
                                              v541 = __ROL4__(v541, 8);
                                              v544 = v541;
                                            }
                                            else
                                            {
                                              v540 = __ROL4__(v540, 8);
                                              v544 = v540;
                                            }
                                            *v542 = v544;
                                            ++v543;
                                            v542 = v824;
                                          }
                                          while ( v543 < (int)v533 );
                                          v530 = (char *)v824;
                                          v7 = v812;
                                          v831 = v824;
                                        }
                                        else
                                        {
                                          v530 = (char *)v831;
                                        }
                                        if ( v533 > 4 )
                                        {
                                          v532 = v539 >> (8 * (8 - v533)) << (8 * (8 - v533));
LABEL_694:
                                          v530 = (char *)v831;
                                          goto LABEL_695;
                                        }
                                        v532 = 0;
                                        if ( v533 < 4 )
                                        {
                                          v531 = v531 >> (8 * (4 - v533)) << (8 * (4 - v533));
                                          goto LABEL_694;
                                        }
                                      }
LABEL_695:
                                      v824 = (LPVOID)(v524 >> 3);
                                      if ( v524 >> 3 )
                                      {
                                        v545 = v527 + 2;
                                        v546 = WORD2(dwBytes);
                                        v547 = (char *)v824;
                                        v548 = v815;
                                        v549 = v816;
                                        v822 = WORD1(dwBytes);
                                        v550 = v530 + 7;
                                        do
                                        {
                                          v551 = v545[1] | ((*v545 | ((*(v545 - 1) | (*(v545 - 2) << 8)) << 8)) << 8);
                                          v552 = v545[5] | ((v545[4] | ((v545[3] | (v545[2] << 8)) << 8)) << 8);
                                          v824 = v545 + 8;
                                          v553 = v552 ^ v532;
                                          v554 = v551 ^ HIDWORD(dwBytes) ^ (v553 - 19032) ^ v531;
                                          v555 = (__ROR4__(v554, 7)
                                                + WORD1(dwBytes) * __ROR4__(v554 ^ HIDWORD(dwBytes), 15)) ^ v553;
                                          v556 = (v546 * __ROR4__(v555 - 1313519016, 9) - __ROR4__(v555, 10)) ^ v554;
                                          v557 = (__ROL4__(v556, 5) + HIWORD(dwBytes) * __ROL4__(v556 ^ v546, 4)) ^ v555;
                                          v558 = (HIDWORD(dwBytes) - (v557 ^ 0xB1B54A58)) ^ v556;
                                          v559 = (WORD1(dwBytes) * (v558 - 19032) - (v558 >> 6)) ^ v557;
                                          v560 = (19032 * (v546 ^ __ROR4__(v559, 15))) ^ v558;
                                          v561 = (v546 * (HIWORD(dwBytes) + __ROR4__(~v560, 3))) ^ v559;
                                          v562 = (v561 - 19032 - HIDWORD(dwBytes)) ^ v560;
                                          v563 = (v822 * (v562 ^ HIWORD(dwBytes))) ^ __ROR4__(v562, 10) ^ v561;
                                          v564 = __ROR4__(v563, 3) ^ (v546 * __ROL4__(v563 ^ 0x4A58, 6)) ^ v562;
                                          v565 = (19032 * (__ROR4__(v564, 15) - HIWORD(dwBytes))) ^ v563;
                                          v566 = (v565 >> 15) ^ (19032 * __ROL4__(v565 - v546, 3)) ^ (v565 >> 1) ^ (19032 * (v565 ^ HIWORD(dwBytes))) ^ v564;
                                          v567 = (WORD1(dwBytes) * (v566 - v546) - (v566 >> 13)) ^ v565;
                                          v568 = __ROR4__(v567, 11) ^ (v546 * __ROR4__(-1313519016 - v567, 9)) ^ v566;
                                          v569 = (v568 + 1313519016 - HIWORD(dwBytes)) ^ v567;
                                          v570 = (19032 * (v569 ^ WORD1(dwBytes)) - __ROR4__(v569, 7)) ^ v568;
                                          v571 = (WORD1(dwBytes) * __ROL4__(v570 ^ HIWORD(dwBytes), 4)
                                                - __ROR4__(v570, 16)) ^ v569;
                                          v572 = (__ROR4__(v571, 4) + v546 * __ROR4__(-1313519016 - v571, 10)) ^ v570;
                                          v573 = __ROR4__(v572, 9) ^ (HIWORD(dwBytes) * __ROR4__(v572 + 1313519016, 4)) ^ v571;
                                          v574 = (19032 * __ROL4__(v573 ^ HIDWORD(dwBytes), 8) - __ROL4__(v573, 2)) ^ v572;
                                          v575 = (WORD1(dwBytes) * __ROR4__(HIDWORD(dwBytes) - v574, 11)
                                                - __ROR4__(v574, 12)) ^ v573;
                                          v576 = (v575 >> 8) ^ (v546 * (v575 ^ WORD1(dwBytes))) ^ v574;
                                          v545 += 8;
                                          v577 = v576 ^ HIDWORD(dwBytes) ^ 0xB1B54A58 ^ v575;
                                          v578 = v549 ^ v576;
                                          *(v550 - 4) = v578;
                                          v579 = v548 ^ v577;
                                          *v550 = v579;
                                          v549 = v551;
                                          v580 = __ROR4__(v578, 8);
                                          v548 = v552;
                                          *(v550 - 5) = v580;
                                          v550 += 8;
                                          v581 = __ROR4__(v579, 8);
                                          *(v550 - 9) = v581;
                                          v582 = __ROR4__(v580, 8);
                                          *(v550 - 14) = v582;
                                          v583 = __ROR4__(v581, 8);
                                          *(v550 - 10) = v583;
                                          v584 = __ROR4__(v582, 8);
                                          v585 = __ROR4__(v583, 8);
                                          *(v550 - 15) = v584;
                                          *(v550 - 11) = v585;
                                          v532 = __ROR4__(v585, 8);
                                          v531 = __ROR4__(v584, 8);
                                          --v547;
                                        }
                                        while ( v547 );
                                        v528 = v813;
                                        v7 = v812;
                                        v509 = v837;
                                        v522 = v842;
                                        v524 = v827;
                                      }
                                      v586 = v528;
                                      v587 = (void *)v828;
                                      *(_QWORD *)(v828 + v524) = v586;
                                      v588 = v950;
                                      v938 = v950;
                                      v885 = v587;
                                      v939 = &qword_1806D5960;
                                      v940 = 8LL;
                                      v942 = 160LL;
                                      v941 = xmmword_1806D58C0;
                                      v589 = GetProcessHeap();
                                      v590 = HeapAlloc(v589, 8u, 0x30uLL);
                                      v99 = 0LL;
                                      v591 = v590;
                                      if ( v590 )
                                      {
                                        *v590 = v588;
                                        v592 = GetProcessHeap();
                                        v593 = HeapAlloc(v592, 8u, v588);
                                        v99 = 0LL;
                                        if ( !v593 )
                                          goto LABEL_702;
                                        *((_QWORD *)v591 + 1) = v593;
                                        memcpy(v593, (const void *)v828, v588);
                                        v591[4] = 160;
                                        v594 = GetProcessHeap();
                                        v595 = HeapAlloc(v594, 8u, 0xA0uLL);
                                        v99 = 0LL;
                                        if ( !v595 )
                                          goto LABEL_702;
                                        *((_QWORD *)v591 + 3) = v595;
                                        *v595 = xmmword_1806D58C0[0];
                                        v595[1] = xmmword_1806D58C0[1];
                                        v595[2] = xmmword_1806D58C0[2];
                                        v595[3] = xmmword_1806D58C0[3];
                                        v595[4] = xmmword_1806D58C0[4];
                                        v595[5] = xmmword_1806D58C0[5];
                                        v595[6] = xmmword_1806D58C0[6];
                                        v595[7] = xmmword_1806D58C0[7];
                                        v595[8] = xmmword_1806D58C0[8];
                                        v595[9] = xmmword_1806D58C0[9];
                                        v591[8] = 8;
                                        v596 = GetProcessHeap();
                                        v597 = HeapAlloc(v596, 8u, 8uLL);
                                        v99 = 0LL;
                                        if ( v597 )
                                        {
                                          *((_QWORD *)v591 + 5) = v597;
                                          v522 = v591;
                                          *v597 = qword_1806D5960;
                                          v523 = 0;
                                          v591 = 0LL;
                                        }
                                        else
                                        {
LABEL_702:
                                          v523 = -1073741801;
                                        }
                                        if ( v591 )
                                        {
                                          v824 = (LPVOID)*((_QWORD *)v591 + 1);
                                          if ( v824 )
                                          {
                                            v598 = GetProcessHeap();
                                            HeapFree(v598, 0, v824);
                                            *((_QWORD *)v591 + 1) = 0LL;
                                          }
                                          v824 = (LPVOID)*((_QWORD *)v591 + 3);
                                          if ( v824 )
                                          {
                                            v599 = GetProcessHeap();
                                            HeapFree(v599, 0, v824);
                                            *((_QWORD *)v591 + 3) = 0LL;
                                          }
                                          v824 = (LPVOID)*((_QWORD *)v591 + 5);
                                          if ( v824 )
                                          {
                                            v600 = GetProcessHeap();
                                            HeapFree(v600, 0, v824);
                                            *((_QWORD *)v591 + 5) = 0LL;
                                          }
                                          v601 = GetProcessHeap();
                                          HeapFree(v601, 0, v591);
                                          v99 = 0LL;
                                        }
                                      }
                                      else
                                      {
                                        v523 = -1073741801;
                                      }
                                      if ( v523 >= 0 )
                                      {
                                        v870 = v522;
                                        v522 = 0LL;
                                      }
                                      goto LABEL_717;
                                    }
                                  }
LABEL_644:
                                  v108 = v115;
LABEL_645:
                                  v107 = v814;
                                  goto LABEL_613;
                                }
                                v500 = (int *)v826;
                                v819 = v826;
                                if ( !v490 )
                                {
LABEL_650:
                                  v504 = sub_18005A6B0((unsigned __int64)v500, 4LL, (unsigned __int64 *)&v839);
                                  v99 = 0LL;
                                  if ( v504 < 0 || v505 + 3 > (_DWORD *)((char *)v826 + HIDWORD(v825)) )
                                    goto LABEL_644;
                                  v506 = v839;
                                  *v505 = 8;
                                  v499 = 4;
                                  *v506 = v922;
                                  goto LABEL_653;
                                }
                                while ( (int)sub_18005A6D0(4u, *v500, &v811) >= 0 )
                                {
                                  v876 = v811;
                                  if ( (int)sub_18005A6B0(v501, v811, (unsigned __int64 *)&v819) < 0 )
                                  {
                                    v108 = v115;
                                    v99 = 0LL;
                                    v107 = v814;
                                    goto LABEL_613;
                                  }
                                  v500 = (int *)v819;
                                  if ( v503 + 1 >= v502 )
                                    goto LABEL_650;
                                }
LABEL_659:
                                v99 = 0LL;
                                goto LABEL_644;
                              }
                              v491 = (int *)v826;
                              v819 = v826;
                              if ( v134 )
                              {
                                while ( (int)sub_18005A6D0(4u, *v491, &v811) >= 0 )
                                {
                                  v875 = v811;
                                  if ( (int)sub_18005A6B0(v492, v811, (unsigned __int64 *)&v819) < 0 )
                                    goto LABEL_995;
                                  v491 = (int *)v819;
                                  if ( v494 + 1 >= v493 )
                                    goto LABEL_637;
                                }
                                goto LABEL_659;
                              }
LABEL_637:
                              v495 = sub_18005A6B0((unsigned __int64)v491, 4LL, (unsigned __int64 *)&v839);
                              v99 = 0LL;
                              v497 = v495;
                              if ( v495 >= 0 && v496 + 3 <= (_DWORD *)((char *)v826 + HIDWORD(v825)) )
                              {
                                v498 = v839;
                                *v496 = 8;
                                *v498 = *v115;
                                v490 = v825 + 1;
                                LODWORD(v825) = v825 + 1;
                                if ( v497 < 0 )
                                  goto LABEL_644;
                                v489 = 4;
                                goto LABEL_641;
                              }
                            }
                          }
                        }
                      }
                      v108 = v115;
                      goto LABEL_612;
                    }
LABEL_173:
                    LODWORD(v812) = sub_18005A6B0((unsigned __int64)v138, 4LL, (unsigned __int64 *)&v839);
                    v7 = v812;
                    if ( (v812 & 0x80000000) != 0LL )
                      goto LABEL_176;
                    if ( v143 + 2 <= (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
                    {
                      v144 = v839;
                      *v143 = 4;
                      *v144 = v844;
                      LODWORD(Size) = Size + 1;
                      goto LABEL_176;
                    }
LABEL_130:
                    v7 = -1073741789;
                    LODWORD(v812) = -1073741789;
                    goto LABEL_131;
                  }
                }
              }
              if ( v7 < 0 )
                goto LABEL_131;
              goto LABEL_161;
            }
LABEL_94:
            v8 = v10;
            goto LABEL_132;
          }
LABEL_86:
          LODWORD(v812) = sub_18005A6B0((unsigned __int64)v74, 4LL, (unsigned __int64 *)&v839);
          v7 = v812;
          if ( (v812 & 0x80000000) != 0LL )
            goto LABEL_90;
          if ( v79 + 3 <= (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
          {
            v80 = v839;
            *v79 = 8;
            *v80 = v905;
            LODWORD(Size) = Size + 1;
            goto LABEL_90;
          }
LABEL_88:
          v7 = -1073741789;
          goto LABEL_93;
        }
      }
    }
    if ( v7 < 0 )
      goto LABEL_94;
    goto LABEL_74;
  }
  v5 = -2147024809;
LABEL_1012:
  sub_1800B8118((void **)&v888);
  if ( v5 < 0 || !v952 )
    v4 = 0;
  *v2 = v4;
  if ( v5 < 0 )
  {
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 2) != 0 )
      sub_1801D9B68(*((_QWORD *)off_1806D3008 + 2), 0xBu, (__int64)&unk_180632BF8, v5);
  }
  else if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
  {
    sub_1802E9B70(*((_QWORD *)off_1806D3008 + 2), v808, v809, (_DWORD)v3, v4);
  }
  return (unsigned int)v5;
}
