/*
 * XREFs of sub_1802C3EA8 @ 0x1802C3EA8
 * Callers:
 *     sub_1802BDB90 @ 0x1802BDB90 (sub_1802BDB90.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_18005A6B0 @ 0x18005A6B0 (sub_18005A6B0.c)
 *     sub_18005A6D0 @ 0x18005A6D0 (sub_18005A6D0.c)
 *     sub_18005A6F0 @ 0x18005A6F0 (sub_18005A6F0.c)
 *     sub_1800B005C @ 0x1800B005C (sub_1800B005C.c)
 *     sub_1800B8118 @ 0x1800B8118 (sub_1800B8118.c)
 *     sub_1800BB90C @ 0x1800BB90C (sub_1800BB90C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180126498 @ 0x180126498 (sub_180126498.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802C3D14 @ 0x1802C3D14 (sub_1802C3D14.c)
 *     sub_1802C3DF4 @ 0x1802C3DF4 (sub_1802C3DF4.c)
 *     sub_1802C9F64 @ 0x1802C9F64 (sub_1802C9F64.c)
 */

HWND __fastcall sub_1802C3EA8(HWND hWnd, __int64 a2)
{
  HWND v3; // rsi
  WCHAR v4; // ax
  WCHAR *v5; // rbx
  _QWORD *v6; // r15
  WCHAR v7; // cx
  const WCHAR *v8; // rax
  WCHAR *v9; // rbx
  const WCHAR *v10; // r8
  HWND DlgItem; // rax
  HWND v12; // rax
  const WCHAR *v13; // rax
  WCHAR *v14; // rbx
  const WCHAR *v15; // rax
  WCHAR *v16; // rbx
  unsigned __int8 v17; // al
  const WCHAR *v18; // rdx
  void *v19; // rbx
  int v20; // eax
  void *v21; // rbx
  int v22; // r14d
  void *v23; // r13
  _QWORD *v24; // r12
  HANDLE ProcessHeap; // rax
  _OWORD *v26; // r15
  _OWORD *v27; // rax
  HANDLE v28; // rax
  _QWORD *v29; // rax
  int v30; // eax
  int v31; // r10d
  int v32; // eax
  unsigned int v33; // r11d
  int v34; // eax
  int v35; // r10d
  int v36; // eax
  unsigned int v37; // r11d
  int v38; // r9d
  int v39; // eax
  int v40; // r10d
  int v41; // eax
  unsigned int v42; // r11d
  int v43; // r9d
  int v44; // eax
  int v45; // r10d
  int v46; // eax
  __int64 v47; // rdx
  int v48; // r9d
  unsigned int v49; // r11d
  int v50; // eax
  int v51; // r10d
  int v52; // eax
  unsigned int v53; // r11d
  int v54; // eax
  int v55; // r10d
  int v56; // eax
  unsigned int v57; // r11d
  int v58; // r9d
  int v59; // eax
  int v60; // r10d
  int v61; // eax
  int v62; // r9d
  unsigned int v63; // esi
  HANDLE v64; // rax
  void *v65; // rax
  void *v66; // rsi
  unsigned int *v67; // r9
  unsigned int v68; // r11d
  _DWORD *v69; // rax
  int v70; // eax
  int v71; // eax
  unsigned int v72; // r11d
  int v73; // edx
  int *v74; // r9
  int v75; // eax
  unsigned __int64 v76; // r9
  unsigned int v77; // r10d
  int v78; // r11d
  _DWORD *v79; // r9
  _OWORD *v80; // rax
  __int64 v81; // rcx
  int v82; // eax
  unsigned int v83; // r11d
  int v84; // edx
  int *v85; // r9
  int v86; // eax
  unsigned int v87; // ecx
  unsigned __int64 v88; // r9
  unsigned int v89; // r10d
  int v90; // r11d
  _DWORD *v91; // r9
  _QWORD *v92; // rax
  int v93; // eax
  __int64 v94; // rdx
  int *v95; // r9
  int v96; // eax
  unsigned __int64 v97; // r9
  unsigned int v98; // r10d
  int v99; // r11d
  _DWORD *v100; // r9
  _QWORD *v101; // rax
  int v102; // eax
  int v103; // edx
  int *v104; // r9
  int v105; // eax
  unsigned __int64 v106; // r9
  unsigned int v107; // r10d
  _DWORD *v108; // r9
  __int64 v109; // r11
  void *v110; // rcx
  int v111; // eax
  unsigned int v112; // r11d
  int v113; // edx
  int *v114; // r9
  int v115; // eax
  unsigned __int64 v116; // r9
  unsigned int v117; // r10d
  int v118; // r11d
  unsigned int *v119; // r9
  _DWORD *v120; // rax
  int v121; // eax
  unsigned int v122; // r11d
  int v123; // edx
  int *v124; // r9
  int v125; // eax
  unsigned int v126; // ecx
  unsigned __int64 v127; // r9
  unsigned int v128; // r10d
  int v129; // r11d
  unsigned int *v130; // r9
  _DWORD *v131; // rax
  int v132; // eax
  unsigned int v133; // ecx
  int v134; // r10d
  int v135; // eax
  unsigned int v136; // r10d
  int v137; // r9d
  unsigned int v138; // r11d
  int v139; // eax
  int v140; // r9d
  unsigned int v141; // r11d
  int v142; // eax
  int v143; // r9d
  unsigned int v144; // r11d
  int v145; // eax
  int v146; // r9d
  unsigned int v147; // r11d
  int v148; // eax
  int v149; // r9d
  int v150; // eax
  unsigned int v151; // r12d
  unsigned int v152; // r13d
  LPVOID v153; // r9
  int v154; // r14d
  unsigned int v155; // eax
  unsigned int v156; // esi
  HANDLE v157; // rax
  _DWORD *v158; // rsi
  unsigned int v159; // r11d
  SIZE_T v160; // rcx
  HANDLE v161; // rax
  _QWORD *v162; // r15
  int v163; // r14d
  unsigned __int64 v164; // rsi
  unsigned __int8 *v165; // rax
  unsigned __int8 *v166; // r13
  unsigned __int8 *v167; // r9
  unsigned __int8 v168; // dl
  unsigned __int64 m; // rcx
  _BYTE *v170; // r14
  int v171; // r11d
  unsigned int v172; // r10d
  int v173; // eax
  int v174; // r12d
  int v175; // r11d
  char v176; // r10
  int v177; // r8d
  unsigned int v178; // ecx
  unsigned int v179; // r11d
  int v180; // r12d
  unsigned int v181; // ecx
  unsigned int v182; // r8d
  char v183; // di
  unsigned __int64 v184; // r12
  unsigned __int8 *v185; // rcx
  int v186; // edi
  unsigned int v187; // r15d
  unsigned int v188; // r13d
  int v189; // r14d
  int v190; // edx
  int v191; // r9d
  int v192; // r8d
  int v193; // r11d
  int v194; // r10d
  int v195; // r11d
  int v196; // r10d
  int v197; // r11d
  unsigned int v198; // r10d
  int v199; // r11d
  int v200; // r10d
  int v201; // r11d
  int v202; // r10d
  unsigned int v203; // r11d
  int v204; // r10d
  unsigned int v205; // r11d
  unsigned int v206; // r10d
  int v207; // r11d
  int v208; // r10d
  int v209; // r11d
  int v210; // r10d
  int v211; // r11d
  int v212; // r10d
  int v213; // r11d
  int v214; // r10d
  unsigned int v215; // r11d
  _BYTE *v216; // rax
  int v217; // r10d
  int v218; // r11d
  int v219; // r10d
  int v220; // r11d
  int v221; // r10d
  int v222; // r11d
  int v223; // r10d
  int v224; // r11d
  int v225; // r10d
  int v226; // r11d
  unsigned int v227; // r14d
  HANDLE v228; // rax
  _DWORD *v229; // rax
  _DWORD *v230; // rsi
  HANDLE v231; // rax
  void *v232; // rax
  HANDLE v233; // rax
  _OWORD *v234; // rax
  HANDLE v235; // rax
  _QWORD *v236; // rax
  void *v237; // r12
  HANDLE v238; // rax
  void *v239; // r12
  HANDLE v240; // rax
  void *v241; // r12
  HANDLE v242; // rax
  HANDLE v243; // rax
  HANDLE v244; // rax
  void *v245; // rsi
  HANDLE v246; // rax
  void *v247; // rsi
  HANDLE v248; // rax
  HANDLE v249; // rax
  HANDLE v250; // rax
  const void **v251; // r15
  int v252; // r9d
  int v253; // r14d
  int v254; // r9d
  unsigned int v255; // eax
  unsigned int v256; // esi
  HANDLE v257; // rax
  _DWORD *v258; // rsi
  SIZE_T v259; // rcx
  SIZE_T v260; // rcx
  HANDLE v261; // rax
  int v262; // eax
  int v263; // ecx
  int v264; // r9d
  unsigned int v265; // eax
  int v266; // eax
  unsigned int v267; // r9d
  unsigned int *v268; // rcx
  unsigned int v269; // r15d
  int v270; // r10d
  int v271; // r10d
  SIZE_T v272; // rax
  unsigned int *v273; // rcx
  unsigned int v274; // r15d
  int v275; // r9d
  int v276; // r10d
  int v277; // r10d
  SIZE_T v278; // rax
  int v279; // ecx
  int v280; // r11d
  unsigned int v281; // eax
  unsigned int v282; // esi
  HANDLE v283; // rax
  unsigned int *v284; // rax
  unsigned int *v285; // r15
  signed int v286; // eax
  unsigned int v287; // edx
  NTSTATUS (__cdecl *NtQuerySystemInformation)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // rax
  int v289; // eax
  int v290; // r14d
  SIZE_T v291; // r13
  char *v292; // r12
  unsigned int *v293; // r9
  SIZE_T v294; // r14
  unsigned int *v295; // rcx
  unsigned int v296; // r9d
  unsigned int *v297; // r10
  unsigned int v298; // r8d
  SIZE_T v299; // r15
  unsigned int v300; // ecx
  HANDLE v301; // rax
  _QWORD *v302; // rsi
  HANDLE v303; // rax
  void *v304; // rax
  const void *v305; // r12
  HANDLE v306; // rax
  void *v307; // rax
  void *v308; // r14
  HANDLE v309; // rax
  void *v310; // rax
  void *v311; // r15
  HANDLE v312; // rax
  void *v313; // r15
  HANDLE v314; // rax
  void *v315; // r15
  HANDLE v316; // rax
  HANDLE v317; // rax
  LPVOID *v318; // r13
  _QWORD *v319; // rsi
  void *v320; // r15
  HANDLE v321; // rax
  void *v322; // r15
  HANDLE v323; // rax
  void *v324; // r15
  HANDLE v325; // rax
  HANDLE v326; // rax
  void *v327; // rsi
  unsigned int v328; // r15d
  __int64 v329; // r14
  SIZE_T v330; // r14
  _BYTE *v331; // rax
  _BYTE *v332; // r12
  unsigned __int8 *v333; // r9
  unsigned __int8 v334; // dl
  unsigned __int8 *v335; // r13
  unsigned int v336; // esi
  int v337; // r11d
  unsigned int v338; // r8d
  char v339; // r10
  int v340; // eax
  int v341; // ecx
  int v342; // r10d
  unsigned int v343; // esi
  unsigned int v344; // ecx
  int v345; // eax
  unsigned __int8 v346; // bl
  _BYTE *v347; // r12
  int v348; // edx
  unsigned __int8 *v349; // r14
  unsigned __int64 v350; // r13
  int v351; // ebx
  int v352; // r15d
  int v353; // ecx
  int v354; // r10d
  int v355; // r9d
  int v356; // eax
  int v357; // r10d
  int v358; // r11d
  int v359; // r9d
  unsigned int v360; // r8d
  int v361; // r11d
  unsigned int v362; // r8d
  unsigned int v363; // r11d
  int v364; // r8d
  unsigned int v365; // r11d
  unsigned int v366; // r8d
  unsigned int v367; // r11d
  int v368; // r8d
  unsigned int v369; // r11d
  int v370; // r8d
  unsigned int v371; // r11d
  unsigned int v372; // esi
  int v373; // r11d
  int v374; // esi
  unsigned int v375; // r11d
  int v376; // esi
  unsigned int v377; // r11d
  int v378; // esi
  unsigned int v379; // r11d
  int v380; // esi
  unsigned int v381; // r11d
  unsigned int v382; // ecx
  int v383; // esi
  unsigned int v384; // ecx
  int v385; // r11d
  int v386; // r11d
  int v387; // esi
  int v388; // r11d
  int v389; // esi
  int v390; // r11d
  int v391; // esi
  SIZE_T n; // rax
  int v393; // r14d
  HANDLE v394; // rax
  int v395; // r10d
  int v396; // r14d
  unsigned int v397; // r10d
  SIZE_T v398; // r13
  int v399; // r10d
  __int64 v400; // r9
  unsigned __int8 *v401; // rsi
  void *v402; // r15
  unsigned __int64 v403; // r9
  unsigned __int64 v404; // r11
  int *v405; // r9
  unsigned __int64 v406; // r11
  int v407; // eax
  unsigned __int64 v408; // r9
  unsigned int v409; // r10d
  HANDLE v410; // rax
  void *v411; // rsi
  HANDLE v412; // rax
  _QWORD *v413; // r15
  void *v414; // rsi
  HANDLE v415; // rax
  void *v416; // rsi
  HANDLE v417; // rax
  void *v418; // rsi
  HANDLE v419; // rax
  HANDLE v420; // rax
  void *v421; // rsi
  HANDLE v422; // rax
  void *v423; // rsi
  HANDLE v424; // rax
  _QWORD *v425; // r15
  void *v426; // rsi
  HANDLE v427; // rax
  void *v428; // rsi
  HANDLE v429; // rax
  void *v430; // rsi
  HANDLE v431; // rax
  HANDLE v432; // rax
  void *v433; // rsi
  HANDLE v434; // rax
  void *v435; // rsi
  HANDLE v436; // rax
  void *v437; // rsi
  HANDLE v438; // rax
  HANDLE v439; // rax
  HANDLE v440; // rax
  void *v441; // r13
  void *v442; // rsi
  HANDLE v443; // rax
  _OWORD *v444; // rax
  _OWORD *v445; // r15
  _OWORD *v446; // rcx
  HANDLE v447; // rax
  _QWORD *v448; // rax
  _QWORD *v449; // r12
  unsigned int v450; // r11d
  int v451; // eax
  int v452; // r9d
  unsigned int v453; // r11d
  int v454; // r10d
  int v455; // eax
  int v456; // r9d
  unsigned int v457; // r11d
  int v458; // r10d
  int v459; // eax
  int v460; // r10d
  unsigned int v461; // esi
  HANDLE v462; // rax
  void *v463; // rax
  _DWORD *v464; // r9
  int v465; // r11d
  _DWORD *v466; // rax
  int v467; // r11d
  unsigned int v468; // r11d
  int v469; // r9d
  __int64 v470; // r11
  int v471; // r9d
  int *v472; // rax
  LPVOID v473; // rcx
  unsigned int v474; // r10d
  int v475; // r9d
  int v476; // r9d
  _QWORD *v477; // rax
  LPVOID v478; // rcx
  unsigned int v479; // r10d
  int v480; // r9d
  int v481; // r9d
  _DWORD *v482; // rax
  LPVOID v483; // rcx
  unsigned int v484; // r10d
  int v485; // r9d
  int v486; // r10d
  LPVOID v487; // r11
  unsigned int *v488; // rcx
  unsigned int v489; // esi
  int v490; // r9d
  int v491; // r9d
  unsigned int *v492; // rax
  unsigned int v493; // esi
  unsigned int *v494; // rcx
  unsigned int v495; // r15d
  unsigned int v496; // r10d
  const void *v497; // r11
  int v498; // r9d
  int v499; // r9d
  _DWORD *v500; // rax
  int v501; // ecx
  int *v502; // r9
  unsigned __int64 v503; // r9
  int v504; // r10d
  unsigned int v505; // r11d
  _DWORD *v506; // r9
  _OWORD *v507; // rcx
  __int64 v508; // rdx
  unsigned int v509; // r15d
  unsigned int v510; // r11d
  int v511; // r9d
  int *v512; // r10
  unsigned __int64 v513; // r10
  unsigned int v514; // r9d
  int v515; // r11d
  _DWORD *v516; // r10
  _QWORD *v517; // rcx
  unsigned int v518; // r11d
  void *v519; // rbx
  HANDLE v520; // rax
  void *v521; // rbx
  HANDLE v522; // rax
  HANDLE v523; // rax
  HANDLE v524; // rax
  unsigned int v525; // ebx
  int *v526; // r10
  unsigned __int64 v527; // r10
  unsigned int v528; // r9d
  int v529; // r11d
  unsigned int *v530; // r10
  _QWORD *v531; // rax
  unsigned int v532; // ecx
  unsigned int v533; // r9d
  unsigned int v534; // r13d
  _DWORD *v535; // r12
  int v536; // eax
  LPVOID v537; // r9
  void *v538; // r10
  int v539; // esi
  unsigned int v540; // eax
  unsigned int v541; // esi
  HANDLE v542; // rax
  char *v543; // rax
  char *v544; // r15
  unsigned int v545; // r11d
  void *v546; // rcx
  HANDLE v547; // rax
  int v548; // esi
  _QWORD *v549; // r15
  int v550; // esi
  void *v551; // r13
  unsigned __int64 v552; // rsi
  unsigned __int8 *v553; // rax
  unsigned __int8 *v554; // r9
  unsigned __int8 v555; // dl
  unsigned __int64 i; // rcx
  unsigned __int8 *v557; // r13
  int v558; // r11d
  unsigned int v559; // r10d
  unsigned int v560; // eax
  int v561; // r11d
  char v562; // r10
  int v563; // edi
  int v564; // r8d
  unsigned int v565; // ecx
  unsigned int v566; // r11d
  unsigned int v567; // ecx
  unsigned int v568; // r8d
  int v569; // edi
  unsigned __int8 v570; // bl
  _BYTE *v571; // rdx
  unsigned __int64 v572; // r13
  unsigned __int8 *v573; // rcx
  unsigned int v574; // edi
  int v575; // r12d
  int v576; // esi
  unsigned int v577; // r14d
  int v578; // r9d
  int v579; // r8d
  int v580; // r11d
  int v581; // r10d
  int v582; // r11d
  int v583; // r10d
  int v584; // r11d
  unsigned int v585; // r10d
  int v586; // r11d
  int v587; // r10d
  int v588; // r11d
  int v589; // r10d
  int v590; // r11d
  int v591; // r10d
  unsigned int v592; // r11d
  unsigned int v593; // r10d
  int v594; // r11d
  int v595; // r10d
  int v596; // r11d
  int v597; // r10d
  int v598; // r11d
  int v599; // r10d
  int v600; // r11d
  int v601; // r10d
  unsigned int v602; // r11d
  int v603; // r10d
  int v604; // r11d
  int v605; // r10d
  int v606; // r11d
  int v607; // r10d
  int v608; // r11d
  int v609; // r10d
  int v610; // r11d
  int v611; // r10d
  int v612; // r11d
  void *v613; // r13
  unsigned int v614; // esi
  HANDLE v615; // rax
  _DWORD *v616; // rax
  _DWORD *v617; // rbx
  HANDLE v618; // rax
  void *v619; // rax
  HANDLE v620; // rax
  _OWORD *v621; // rax
  HANDLE v622; // rax
  _QWORD *v623; // rax
  void *v624; // r13
  HANDLE v625; // rax
  void *v626; // r13
  HANDLE v627; // rax
  HANDLE v628; // rax
  HANDLE v629; // rax
  void *v630; // rbx
  HANDLE v631; // rax
  void *v632; // rbx
  HANDLE v633; // rax
  void *v634; // rbx
  HANDLE v635; // rax
  void *v636; // rbx
  HANDLE v637; // rax
  HANDLE v638; // rax
  const void **v639; // r15
  int v640; // esi
  int v641; // r9d
  int v642; // r9d
  unsigned int v643; // eax
  unsigned int v644; // ebx
  HANDLE v645; // rax
  _DWORD *v646; // rbx
  SIZE_T v647; // rcx
  SIZE_T v648; // rcx
  HANDLE v649; // rax
  int v650; // eax
  int v651; // ecx
  unsigned int v652; // eax
  int v653; // eax
  unsigned int v654; // r9d
  unsigned int *v655; // rcx
  int v656; // ebx
  unsigned int v657; // r15d
  int v658; // ebx
  SIZE_T v659; // rax
  unsigned int *v660; // rcx
  int v661; // ebx
  unsigned int v662; // r15d
  int v663; // r9d
  int v664; // ebx
  SIZE_T v665; // rax
  int v666; // ecx
  int v667; // r10d
  int v668; // r11d
  unsigned int v669; // eax
  unsigned int v670; // ebx
  HANDLE v671; // rax
  unsigned int *v672; // rax
  unsigned int *v673; // rbx
  signed int LastError; // eax
  unsigned int v675; // edx
  NTSTATUS (__cdecl *ProcAddress)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // rax
  int v677; // eax
  int v678; // esi
  SIZE_T v679; // r13
  unsigned int *v680; // rcx
  unsigned int *v681; // r9
  SIZE_T v682; // rsi
  unsigned int *v683; // rcx
  unsigned int v684; // r9d
  unsigned int *v685; // r10
  unsigned int v686; // r8d
  SIZE_T v687; // r15
  unsigned int v688; // ecx
  HANDLE v689; // rax
  _QWORD *v690; // rax
  _QWORD *v691; // rbx
  char *v692; // r12
  HANDLE v693; // rax
  void *v694; // rax
  const void *v695; // r12
  HANDLE v696; // rax
  void *v697; // rax
  void *v698; // rsi
  HANDLE v699; // rax
  void *v700; // rax
  void *v701; // r15
  HANDLE v702; // rax
  void *v703; // r15
  HANDLE v704; // rax
  void *v705; // r15
  HANDLE v706; // rax
  HANDLE v707; // rax
  _QWORD *v708; // rbx
  void *v709; // r15
  HANDLE v710; // rax
  void *v711; // r15
  HANDLE v712; // rax
  void *v713; // r15
  HANDLE v714; // rax
  HANDLE v715; // rax
  void *v716; // rbx
  unsigned int v717; // r15d
  __int64 v718; // rsi
  SIZE_T v719; // rsi
  void *v720; // r13
  unsigned __int8 *v721; // r9
  unsigned __int8 v722; // dl
  unsigned __int8 *v723; // rbx
  int v724; // r11d
  int v725; // r10d
  unsigned int v726; // r8d
  char v727; // di
  int v728; // eax
  unsigned int v729; // ecx
  unsigned int v730; // r11d
  int v731; // eax
  int v732; // ecx
  int v733; // edi
  unsigned __int8 v734; // r15
  int v735; // edx
  _BYTE *v736; // rsi
  int v737; // r15d
  unsigned __int8 *v738; // r12
  unsigned __int64 v739; // rbx
  int v740; // r14d
  unsigned int v741; // r13d
  int v742; // r9d
  int v743; // r8d
  int v744; // eax
  int v745; // r9d
  int v746; // r10d
  int v747; // r8d
  unsigned int v748; // r11d
  int v749; // r10d
  unsigned int v750; // r11d
  unsigned int v751; // r10d
  int v752; // r11d
  unsigned int v753; // r10d
  unsigned int v754; // r11d
  unsigned int v755; // r10d
  int v756; // r11d
  unsigned int v757; // r10d
  int v758; // r11d
  unsigned int v759; // r10d
  unsigned int v760; // r11d
  int v761; // r10d
  int v762; // r11d
  unsigned int v763; // r10d
  int v764; // r11d
  int v765; // r10d
  int v766; // r11d
  unsigned int v767; // r10d
  int v768; // r11d
  unsigned int v769; // r10d
  unsigned int v770; // r11d
  int v771; // ecx
  unsigned int v772; // eax
  unsigned int v773; // r11d
  unsigned int v774; // ecx
  int v775; // r10d
  int v776; // r10d
  int v777; // r11d
  int v778; // r10d
  int v779; // r11d
  int v780; // r10d
  int v781; // r11d
  SIZE_T k; // rax
  int v783; // edi
  HANDLE v784; // rax
  int v785; // esi
  int v786; // r11d
  unsigned int v787; // r11d
  __int64 v788; // r13
  int v789; // r11d
  __int64 v790; // r9
  unsigned int v791; // r10d
  unsigned __int8 *v792; // rbx
  void *v793; // r15
  unsigned __int64 v794; // r9
  unsigned __int64 v795; // r11
  int *v796; // r9
  unsigned __int64 v797; // r11
  int v798; // eax
  unsigned __int64 v799; // r9
  unsigned int v800; // r10d
  HANDLE v801; // rax
  void *v802; // rbx
  HANDLE v803; // rax
  void *v804; // rbx
  HANDLE v805; // rax
  void *v806; // rbx
  HANDLE v807; // rax
  void *v808; // rbx
  HANDLE v809; // rax
  HANDLE v810; // rax
  void *v811; // rbx
  HANDLE v812; // rax
  void *v813; // rbx
  HANDLE v814; // rax
  void *v815; // rbx
  HANDLE v816; // rax
  void *v817; // rbx
  HANDLE v818; // rax
  void *v819; // rbx
  HANDLE v820; // rax
  HANDLE v821; // rax
  void *v822; // rbx
  HANDLE v823; // rax
  unsigned int *v824; // rbx
  unsigned int v825; // r9d
  int v826; // r10d
  __int64 v827; // r11
  int *v828; // rax
  int v829; // r9d
  int v830; // r9d
  _QWORD *v831; // rax
  int v832; // eax
  WCHAR *v833; // rbx
  HWND v834; // rax
  HWND v835; // rax
  DWORD *pcbData; // [rsp+28h] [rbp-D8h]
  int v838; // [rsp+40h] [rbp-C0h]
  int v839; // [rsp+40h] [rbp-C0h]
  unsigned int dwBytes; // [rsp+44h] [rbp-BCh] BYREF
  int dwBytes_4; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD *v842; // [rsp+50h] [rbp-B0h]
  unsigned __int8 v843; // [rsp+58h] [rbp-A8h]
  unsigned int v844; // [rsp+5Ch] [rbp-A4h] BYREF
  LPVOID j; // [rsp+60h] [rbp-A0h] BYREF
  size_t Size; // [rsp+68h] [rbp-98h] BYREF
  void *Src; // [rsp+70h] [rbp-90h]
  int v848; // [rsp+78h] [rbp-88h]
  LPVOID v849; // [rsp+80h] [rbp-80h] BYREF
  _OWORD *v850; // [rsp+88h] [rbp-78h]
  unsigned int v851; // [rsp+90h] [rbp-70h] BYREF
  size_t v852; // [rsp+98h] [rbp-68h] BYREF
  LPVOID v853; // [rsp+A0h] [rbp-60h]
  unsigned __int8 *v854; // [rsp+A8h] [rbp-58h] BYREF
  void *v855; // [rsp+B0h] [rbp-50h] BYREF
  LPVOID v856; // [rsp+B8h] [rbp-48h] BYREF
  LPVOID v857; // [rsp+C0h] [rbp-40h] BYREF
  void *v858; // [rsp+C8h] [rbp-38h] BYREF
  unsigned int v859; // [rsp+D0h] [rbp-30h]
  unsigned int v860; // [rsp+D4h] [rbp-2Ch]
  unsigned __int8 *v861; // [rsp+D8h] [rbp-28h]
  int v862; // [rsp+E0h] [rbp-20h]
  unsigned __int64 v863; // [rsp+E8h] [rbp-18h] BYREF
  int v864; // [rsp+F0h] [rbp-10h]
  unsigned int v865; // [rsp+F4h] [rbp-Ch] BYREF
  unsigned int v866; // [rsp+F8h] [rbp-8h] BYREF
  LPVOID v867; // [rsp+100h] [rbp+0h] BYREF
  void *v868; // [rsp+108h] [rbp+8h]
  LPCWSTR lpString; // [rsp+110h] [rbp+10h] BYREF
  LPVOID v870[2]; // [rsp+118h] [rbp+18h]
  int v871; // [rsp+128h] [rbp+28h]
  int v872; // [rsp+12Ch] [rbp+2Ch]
  _BYTE *v873; // [rsp+130h] [rbp+30h]
  unsigned int v874; // [rsp+138h] [rbp+38h]
  unsigned int v875; // [rsp+13Ch] [rbp+3Ch] BYREF
  unsigned int v876; // [rsp+140h] [rbp+40h]
  unsigned int v877; // [rsp+148h] [rbp+48h]
  unsigned int v878; // [rsp+150h] [rbp+50h]
  int v879; // [rsp+154h] [rbp+54h]
  int v880; // [rsp+158h] [rbp+58h]
  unsigned int v881; // [rsp+15Ch] [rbp+5Ch]
  int v882; // [rsp+160h] [rbp+60h]
  int v883; // [rsp+164h] [rbp+64h]
  int v884; // [rsp+168h] [rbp+68h]
  int v885; // [rsp+16Ch] [rbp+6Ch]
  int v886; // [rsp+170h] [rbp+70h]
  unsigned int v887; // [rsp+174h] [rbp+74h] BYREF
  unsigned int v888; // [rsp+178h] [rbp+78h]
  void *v889; // [rsp+180h] [rbp+80h] BYREF
  void *v890; // [rsp+188h] [rbp+88h]
  void *v891; // [rsp+190h] [rbp+90h]
  unsigned int v892; // [rsp+198h] [rbp+98h]
  unsigned int v893; // [rsp+19Ch] [rbp+9Ch]
  int v894; // [rsp+1A0h] [rbp+A0h]
  unsigned int v895; // [rsp+1A4h] [rbp+A4h] BYREF
  unsigned int v896; // [rsp+1A8h] [rbp+A8h] BYREF
  unsigned int v897; // [rsp+1ACh] [rbp+ACh]
  unsigned int v898; // [rsp+1B0h] [rbp+B0h]
  unsigned int v899; // [rsp+1B4h] [rbp+B4h]
  unsigned int v900; // [rsp+1B8h] [rbp+B8h]
  LPVOID v901; // [rsp+1C0h] [rbp+C0h]
  LPVOID v902; // [rsp+1C8h] [rbp+C8h]
  LPVOID v903[2]; // [rsp+1D0h] [rbp+D0h]
  int v904; // [rsp+1E0h] [rbp+E0h]
  unsigned int v905; // [rsp+1E4h] [rbp+E4h]
  int v906; // [rsp+1E8h] [rbp+E8h]
  unsigned int v907; // [rsp+1F0h] [rbp+F0h]
  unsigned int v908; // [rsp+1F4h] [rbp+F4h]
  unsigned int v909; // [rsp+1F8h] [rbp+F8h]
  int v910; // [rsp+1FCh] [rbp+FCh]
  int v911; // [rsp+200h] [rbp+100h]
  int *v912; // [rsp+208h] [rbp+108h] BYREF
  int v913; // [rsp+210h] [rbp+110h]
  LPVOID lpMem; // [rsp+218h] [rbp+118h]
  int v915; // [rsp+220h] [rbp+120h]
  LPVOID v916; // [rsp+228h] [rbp+128h]
  int v917; // [rsp+230h] [rbp+130h]
  int v918; // [rsp+234h] [rbp+134h]
  unsigned int v919; // [rsp+238h] [rbp+138h]
  int v920; // [rsp+23Ch] [rbp+13Ch]
  int v921; // [rsp+240h] [rbp+140h]
  int v922; // [rsp+244h] [rbp+144h]
  int v923; // [rsp+248h] [rbp+148h]
  int v924; // [rsp+24Ch] [rbp+14Ch]
  unsigned int v925; // [rsp+250h] [rbp+150h]
  HWND hDlg; // [rsp+258h] [rbp+158h]
  unsigned __int64 v927; // [rsp+260h] [rbp+160h]
  void *v928; // [rsp+268h] [rbp+168h]
  int v929; // [rsp+270h] [rbp+170h]
  SIZE_T v930; // [rsp+278h] [rbp+178h]
  HMODULE hModule; // [rsp+280h] [rbp+180h] BYREF
  int v932; // [rsp+288h] [rbp+188h]
  int v933; // [rsp+28Ch] [rbp+18Ch]
  _OWORD *v934; // [rsp+290h] [rbp+190h]
  _QWORD *v935; // [rsp+298h] [rbp+198h]
  unsigned __int64 v936; // [rsp+2A0h] [rbp+1A0h]
  unsigned __int64 v937; // [rsp+2A8h] [rbp+1A8h]
  unsigned int v938; // [rsp+2B0h] [rbp+1B0h]
  unsigned int v939; // [rsp+2B4h] [rbp+1B4h]
  unsigned int v940; // [rsp+2B8h] [rbp+1B8h]
  SIZE_T v941; // [rsp+2C0h] [rbp+1C0h]
  SIZE_T v942; // [rsp+2C8h] [rbp+1C8h]
  HMODULE phModule; // [rsp+2D0h] [rbp+1D0h] BYREF
  int *v944; // [rsp+2D8h] [rbp+1D8h]
  _QWORD *v945; // [rsp+2E0h] [rbp+1E0h]
  _DWORD *v946; // [rsp+2E8h] [rbp+1E8h]
  LPVOID v947; // [rsp+2F0h] [rbp+1F0h]
  unsigned int *v948; // [rsp+2F8h] [rbp+1F8h]
  _DWORD *v949; // [rsp+300h] [rbp+200h]
  __int64 v950; // [rsp+308h] [rbp+208h]
  _OWORD *v951; // [rsp+310h] [rbp+210h]
  _QWORD *v952; // [rsp+318h] [rbp+218h]
  unsigned __int64 v953; // [rsp+320h] [rbp+220h]
  unsigned __int64 v954; // [rsp+328h] [rbp+228h]
  unsigned __int64 v955; // [rsp+330h] [rbp+230h]
  SIZE_T v956; // [rsp+338h] [rbp+238h]
  _QWORD v957[2]; // [rsp+340h] [rbp+240h] BYREF
  unsigned int v958; // [rsp+350h] [rbp+250h]
  unsigned int v959; // [rsp+354h] [rbp+254h]
  int v960; // [rsp+358h] [rbp+258h]
  _QWORD v961[2]; // [rsp+360h] [rbp+260h] BYREF
  int v962; // [rsp+370h] [rbp+270h]
  unsigned int v963; // [rsp+374h] [rbp+274h]
  int v964; // [rsp+378h] [rbp+278h]
  __int64 *v965; // [rsp+380h] [rbp+280h]
  __int64 v966; // [rsp+388h] [rbp+288h]
  _OWORD *v967; // [rsp+390h] [rbp+290h]
  __int64 v968; // [rsp+398h] [rbp+298h]
  SIZE_T v969; // [rsp+3A0h] [rbp+2A0h]
  __int64 *v970; // [rsp+3A8h] [rbp+2A8h]
  __int64 v971; // [rsp+3B0h] [rbp+2B0h]
  unsigned __int64 v972; // [rsp+3B8h] [rbp+2B8h]
  __int64 v973; // [rsp+3C0h] [rbp+2C0h]
  int *v974; // [rsp+3C8h] [rbp+2C8h]
  _QWORD *v975; // [rsp+3D0h] [rbp+2D0h]
  __int64 v976; // [rsp+3D8h] [rbp+2D8h]
  _OWORD *v977; // [rsp+3E0h] [rbp+2E0h]
  DWORD v978; // [rsp+3E8h] [rbp+2E8h] BYREF
  HKEY phkResult; // [rsp+3F0h] [rbp+2F0h] BYREF
  SIZE_T v980; // [rsp+3F8h] [rbp+2F8h] BYREF
  LPVOID v981; // [rsp+400h] [rbp+300h]
  int pvData; // [rsp+408h] [rbp+308h] BYREF
  int v983; // [rsp+40Ch] [rbp+30Ch]
  __int16 v984; // [rsp+410h] [rbp+310h] BYREF
  WCHAR v985[31]; // [rsp+412h] [rbp+312h] BYREF
  WCHAR String[200]; // [rsp+450h] [rbp+350h] BYREF
  WCHAR v987[64]; // [rsp+5E0h] [rbp+4E0h] BYREF
  WCHAR Buffer[512]; // [rsp+660h] [rbp+560h] BYREF

  hDlg = hWnd;
  v3 = hWnd;
  *(_DWORD *)(a2 + 24) = GetDpiForWindow(hWnd);
  sub_1802C9F64(v3);
  sub_1802C3DF4(v3, (_DWORD *)a2);
  sub_180055790(String, 200LL, *(_QWORD *)(a2 + 8));
  v4 = String[0];
  v5 = String;
  LODWORD(v6) = 0;
  if ( !String[0] )
    goto LABEL_1052;
  do
  {
    v7 = v4;
    if ( v4 == 35 )
      break;
    v4 = *++v5;
    v7 = *v5;
  }
  while ( *v5 );
  if ( v7 )
  {
    if ( v7 == 35 )
    {
      *v5 = 0;
      SetWindowTextW(v3, String);
      if ( v5[1] )
      {
        SetDlgItemTextW(v3, 13568, v5 + 1);
        goto LABEL_12;
      }
    }
  }
  else
  {
LABEL_1052:
    if ( GetWindowTextW(v3, Buffer, 512) )
    {
      sub_180056860((char *)v987, 64LL, (const char *)Buffer, String);
      SetWindowTextW(v3, v987);
    }
  }
  v8 = (const WCHAR *)BrandingFormatString(L"%MICROSOFT_COMPANYNAME% %WINDOWS_GENERIC%");
  v9 = (WCHAR *)v8;
  if ( v8 )
  {
    SetDlgItemTextW(v3, 13568, v8);
    GlobalFree(v9);
  }
LABEL_12:
  v10 = *(const WCHAR **)(a2 + 16);
  if ( v10 && *v10 )
  {
    SetDlgItemTextW(v3, 13581, v10);
  }
  else
  {
    DlgItem = GetDlgItem(v3, 13581);
    ShowWindow(DlgItem, 0);
  }
  SendDlgItemMessageW(v3, 12297, 0x170u, *(_QWORD *)a2, 0LL);
  if ( !*(_QWORD *)a2 )
  {
    v12 = GetDlgItem(v3, 12297);
    ShowWindow(v12, 0);
  }
  v13 = (const WCHAR *)BrandingFormatString(L"%WINDOWS_COPYRIGHT%");
  v14 = (WCHAR *)v13;
  if ( v13 )
  {
    SetDlgItemTextW(v3, 13578, v13);
    GlobalFree(v14);
  }
  GetDlgItemTextW(v3, 13587, Buffer, 512);
  v15 = (const WCHAR *)BrandingFormatString(Buffer);
  v16 = (WCHAR *)v15;
  if ( v15 )
  {
    SetDlgItemTextW(v3, 13587, v15);
    GlobalFree(v16);
  }
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Windows NT\\CurrentVersion", 0, 0x20019u, &phkResult) )
  {
    v978 = 256;
    lpString = (LPCWSTR)LocalAlloc(0x40u, 0x100uLL);
    if ( !lpString )
    {
LABEL_1048:
      RegCloseKey(phkResult);
      goto LABEL_1049;
    }
    pvData = 0;
    if ( LoadStringW(hInstance, 0x3Cu, Buffer, 512) )
    {
      v17 = sub_180126498(dword_1806D8C58);
      v18 = L"DisplayVersion";
      if ( !v17 )
        v18 = L"ReleaseID";
      sub_1802C3D14(phkResult, v18, (void **)&lpString, &v978);
      v889 = LocalAlloc(0x40u, 0x100uLL);
      v19 = v889;
      if ( v889 )
      {
        sub_1802C3D14(phkResult, L"CurrentBuild", &v889, &v978);
        v19 = v889;
      }
      SHQueryValueExW(phkResult, L"UBR", 0LL, 0LL, &pvData, &v978);
      v984 = 0;
      if ( GetSystemMetrics(22) )
      {
        v984 = 32;
        LoadStringW(hInstance, 0x3Du, v985, 31);
      }
      LODWORD(pcbData) = pvData;
      sub_180056860((char *)String, 200LL, (const char *)Buffer, lpString, v19, pcbData, &v984);
      SetDlgItemTextW(v3, 13579, String);
      LocalFree(v19);
    }
    if ( !(unsigned int)sub_1802C3D14(phkResult, L"RegisteredOwner", (void **)&lpString, &v978) )
      SetDlgItemTextW(v3, 13575, lpString);
    v20 = sub_1802C3D14(phkResult, L"RegisteredOrganization", (void **)&lpString, &v978);
    v889 = (void *)lpString;
    if ( !v20 )
      SetDlgItemTextW(v3, 13576, lpString);
    v912 = 0LL;
    v871 = 0;
    v900 = 0;
    v858 = 0LL;
    v885 = 0;
    v899 = 0;
    v928 = LocalAlloc(0x40u, 4uLL);
    v21 = v928;
    sub_1800B8118(&v858);
    if ( !v21 )
    {
      v858 = 0LL;
      v22 = -2147024882;
LABEL_1023:
      v525 = v876;
LABEL_1024:
      sub_1800B8118(&v858);
      if ( v22 >= 0 )
      {
        if ( v525 == 4 )
        {
          v983 = *v912;
LABEL_1037:
          sub_1800B8118((void **)&v912);
          if ( v871 < (int)v6 || v983 != 1 )
            goto LABEL_1045;
          if ( LoadStringW(hInstance, 0xCA00u, Buffer, 512) )
            SetDlgItemTextW(v3, 13586, Buffer);
          if ( LoadStringW(hInstance, 0xCA02u, String, 200) )
          {
            v832 = sub_1802C3D14(phkResult, L"EditionSubManufacturer", (void **)&lpString, &v978);
            v833 = (WCHAR *)lpString;
            if ( !v832 && (int)sub_180056860((char *)Buffer, 512LL, (const char *)String, lpString) >= 0 )
            {
              SetDlgItemTextW(v3, 51715, Buffer);
LABEL_1047:
              LocalFree(v833);
              goto LABEL_1048;
            }
          }
          else
          {
LABEL_1045:
            v833 = (WCHAR *)v889;
          }
          v834 = GetDlgItem(v3, 51715);
          ShowWindow(v834, 0);
          goto LABEL_1047;
        }
      }
      else
      {
        switch ( v22 )
        {
          case -805306316:
            v22 = -1073418222;
LABEL_1027:
            v871 = v22;
            goto LABEL_1037;
          case -805306139:
          case -1073425151:
            v22 = -1073418201;
            break;
          case -805306306:
            v22 = -1073418200;
            goto LABEL_1027;
        }
        if ( v22 != -2147024774 )
          goto LABEL_1027;
      }
      v871 = -1073418210;
      goto LABEL_1037;
    }
    v858 = v21;
    Src = 0LL;
    v894 = 0;
    v23 = 0LL;
    v872 = 0;
    v24 = 0LL;
    v934 = &unk_1806D5970;
    *(_OWORD *)v870 = 0LL;
    ProcessHeap = GetProcessHeap();
    v851 = -1;
    v26 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    if ( !v26 )
      goto LABEL_71;
    v27 = v934;
    v23 = v26;
    v850 = v26;
    *v26 = *v934;
    v26[1] = v27[1];
    v26[2] = v27[2];
    v26[3] = v27[3];
    v26[4] = v27[4];
    v26[5] = v27[5];
    v26[6] = v27[6];
    v26[7] = v27[7];
    v26[8] = v27[8];
    v26[9] = v27[9];
    v935 = &unk_1806D58B0;
    v28 = GetProcessHeap();
    v29 = HeapAlloc(v28, 8u, 8uLL);
    v24 = v29;
    if ( !v29 )
    {
      v22 = -1073741801;
      v24 = 0LL;
      v838 = -1073741801;
      goto LABEL_531;
    }
    v842 = v29;
    *v29 = *v935;
    v927 = __rdtsc();
    dwBytes = 0;
    v30 = sub_18005A6D0(4u, 4, (unsigned int *)&dwBytes_4);
    v31 = v862;
    v22 = v30;
    v838 = v30;
    if ( v30 >= 0 )
      v31 = dwBytes_4;
    v862 = v31;
    if ( v30 < 0 )
      goto LABEL_531;
    v32 = sub_18005A6D0(0, v31, &dwBytes);
    v22 = v32 | 0x10000000;
    v838 = v32 | 0x10000000;
    if ( v32 < 0 )
      goto LABEL_531;
    v34 = sub_18005A6D0(v33, 160, (unsigned int *)&dwBytes_4);
    v838 = v34;
    v22 = v34;
    if ( v34 >= 0 )
      v35 = dwBytes_4;
    v862 = v35;
    if ( v34 < 0 )
      goto LABEL_531;
    v36 = sub_18005A6D0(dwBytes, v35, &dwBytes);
    v22 = v38 | v36;
    v838 = v38 | v36;
    if ( (v38 | v36) < 0 )
      goto LABEL_531;
    v39 = sub_18005A6D0(v37, v37 + 4, (unsigned int *)&dwBytes_4);
    v838 = v39;
    v22 = v39;
    if ( v39 >= 0 )
      v40 = dwBytes_4;
    v862 = v40;
    if ( v39 < 0 )
      goto LABEL_531;
    v41 = sub_18005A6D0(dwBytes, v40, &dwBytes);
    v22 = v43 | v41;
    v838 = v43 | v41;
    if ( (v43 | v41) < 0 )
      goto LABEL_531;
    v44 = sub_18005A6D0(v42, v42 + 4, (unsigned int *)&dwBytes_4);
    v838 = v44;
    v22 = v44;
    if ( v44 >= 0 )
      v45 = dwBytes_4;
    v862 = v45;
    if ( v44 < 0 )
      goto LABEL_531;
    v46 = sub_18005A6D0(dwBytes, v45, &dwBytes);
    v22 = v48 | v46;
    v838 = v48 | v46;
    if ( (v48 | v46) < 0 )
      goto LABEL_531;
    if ( (int)sub_18005A6F0(L"Security-SPP-AllowBrandingOverride", v47, &v856) < 0 )
    {
LABEL_128:
      v22 = -1073741762;
      goto LABEL_129;
    }
    v50 = sub_18005A6D0(v49, 2 * ((int)v856 + 1), (unsigned int *)&dwBytes_4);
    v838 = v50;
    v22 = v50;
    if ( v50 >= 0 )
      v51 = dwBytes_4;
    v862 = v51;
    if ( v50 < 0 )
      goto LABEL_531;
    v52 = sub_18005A6D0(dwBytes, v51, &dwBytes);
    v22 = v52 | 0x10000000;
    v838 = v52 | 0x10000000;
    if ( v52 < 0 )
      goto LABEL_531;
    v54 = sub_18005A6D0(v53, v53, (unsigned int *)&dwBytes_4);
    v838 = v54;
    v22 = v54;
    if ( v54 >= 0 )
      v55 = dwBytes_4;
    v862 = v55;
    if ( v54 < 0 )
      goto LABEL_531;
    v56 = sub_18005A6D0(dwBytes, v55, &dwBytes);
    v22 = v58 | v56;
    v838 = v58 | v56;
    if ( (v58 | v56) < 0 )
      goto LABEL_531;
    v59 = sub_18005A6D0(v57, v57, (unsigned int *)&dwBytes_4);
    v838 = v59;
    v22 = v59;
    if ( v59 >= 0 )
      v60 = dwBytes_4;
    v862 = v60;
    if ( v59 < 0 || (v61 = sub_18005A6D0(dwBytes, v60, &dwBytes), v22 = v62 | v61, v838 = v62 | v61, (v62 | v61) < 0) )
    {
LABEL_531:
      Size = 0LL;
      v6 = 0LL;
      v435 = Src;
      if ( Src )
      {
        v436 = GetProcessHeap();
        HeapFree(v436, 0, v435);
        Src = 0LL;
      }
      v437 = v870[1];
      v870[0] = 0LL;
      if ( v870[1] )
      {
        v438 = GetProcessHeap();
        HeapFree(v438, 0, v437);
        v870[1] = 0LL;
      }
      if ( v23 )
      {
        v439 = GetProcessHeap();
        HeapFree(v439, 0, v23);
      }
      if ( v24 )
      {
        v440 = GetProcessHeap();
        HeapFree(v440, 0, v24);
      }
      if ( v22 < 0 )
      {
        v3 = hDlg;
        goto LABEL_1023;
      }
      if ( !v885 )
      {
LABEL_682:
        v525 = v900;
        v3 = hDlg;
        v940 = v899;
        v912 = (int *)v928;
        v858 = v6;
        goto LABEL_1024;
      }
      v853 = 0LL;
      v441 = 0LL;
      *(_OWORD *)v903 = 0LL;
      v951 = &unk_1806D5970;
      v442 = 0LL;
      v443 = GetProcessHeap();
      v444 = HeapAlloc(v443, 8u, 0xA0uLL);
      v445 = v444;
      if ( !v444 )
        goto LABEL_673;
      v446 = v951;
      v441 = v444;
      v850 = v444;
      *v444 = *v951;
      v444[1] = v446[1];
      v444[2] = v446[2];
      v444[3] = v446[3];
      v444[4] = v446[4];
      v444[5] = v446[5];
      v444[6] = v446[6];
      v444[7] = v446[7];
      v444[8] = v446[8];
      v444[9] = v446[9];
      v952 = &unk_1806D58B0;
      v447 = GetProcessHeap();
      v448 = HeapAlloc(v447, 8u, 8uLL);
      v449 = v448;
      if ( !v448 )
        goto LABEL_673;
      v442 = v448;
      v842 = v448;
      *v448 = *v952;
      v953 = __rdtsc();
      dwBytes = 0;
      if ( (int)sub_18005A6D0(4u, 4, &v844) < 0 )
        goto LABEL_673;
      if ( (int)sub_18005A6D0(0, v844, &dwBytes) < 0 )
        goto LABEL_673;
      if ( (int)sub_18005A6D0(v450, 160, &v844) < 0 )
        goto LABEL_673;
      v451 = sub_18005A6D0(dwBytes, v844, &dwBytes);
      if ( (v454 | v451) < 0 )
        goto LABEL_673;
      if ( (int)sub_18005A6D0(v453, v452 + 8, &v844) < 0 )
        goto LABEL_673;
      v455 = sub_18005A6D0(dwBytes, v844, &dwBytes);
      if ( (v458 | v455) < 0 )
        goto LABEL_673;
      if ( (int)sub_18005A6D0(v457, v456 + 8, &v844) < 0 )
        goto LABEL_673;
      v939 = v844;
      v459 = sub_18005A6D0(dwBytes, v844, &dwBytes);
      if ( (v460 | v459) < 0 )
        goto LABEL_673;
      HIDWORD(v852) = dwBytes;
      v461 = dwBytes;
      v462 = GetProcessHeap();
      v463 = HeapAlloc(v462, 8u, v461);
      if ( !v463 )
        goto LABEL_672;
      v853 = v463;
      LODWORD(v852) = 0;
      v906 = 4;
      if ( (int)sub_18005A6B0((unsigned __int64)v463, 4LL, (unsigned __int64 *)&v855) < 0
        || v464 + 2 > (_DWORD *)((char *)v464 + HIDWORD(v852)) )
      {
        goto LABEL_672;
      }
      v466 = v855;
      *v464 = v465;
      *v466 = v906;
      v467 = v852 + 1;
      LODWORD(v852) = v852 + 1;
      if ( v853 )
      {
        v502 = (int *)v853;
        v857 = v853;
        if ( v467 )
        {
          while ( (int)sub_18005A6D0(4u, *v502, &v844) >= 0 )
          {
            v907 = v844;
            if ( (int)sub_18005A6B0(v503, v844, (unsigned __int64 *)&v857) < 0 )
              break;
            v502 = (int *)v857;
            if ( v504 + 1 >= v505 )
              goto LABEL_655;
          }
          goto LABEL_672;
        }
LABEL_655:
        if ( (int)sub_18005A6B0((unsigned __int64)v502, 4LL, (unsigned __int64 *)&v855) < 0
          || v506 + 41 > (_DWORD *)((char *)v853 + HIDWORD(v852)) )
        {
          goto LABEL_672;
        }
        v507 = v855;
        v508 = v468 + 124;
        *v506 = 160;
        *v507 = *v445;
        v507[1] = v445[1];
        v507[2] = v445[2];
        v507[3] = v445[3];
        v507[4] = v445[4];
        v507[5] = v445[5];
        v507[6] = v445[6];
        *(_OWORD *)((char *)v507 + v508 - 16) = v445[7];
        *(_OWORD *)((char *)v507 + v508) = *(_OWORD *)((char *)v445 + v508);
        *(_OWORD *)((char *)v507 + v508 + 16) = *(_OWORD *)((char *)v445 + v508 + 16);
        v469 = v852 + 1;
        LODWORD(v852) = v852 + 1;
      }
      else
      {
        if ( (int)sub_18005A6D0(4u, 160, &v844) < 0 )
          goto LABEL_672;
        v907 = v844;
        if ( (int)sub_18005A6D0(HIDWORD(v852), v844, (unsigned int *)&v852 + 1) < 0 )
          goto LABEL_672;
        v469 = v852 + 1;
        LODWORD(v852) = v852 + 1;
      }
      if ( v853 )
      {
        v512 = (int *)v853;
        v857 = v853;
        if ( v469 )
        {
          while ( (int)sub_18005A6D0(4u, *v512, &v844) >= 0 )
          {
            v908 = v844;
            if ( (int)sub_18005A6B0(v513, v844, (unsigned __int64 *)&v857) < 0 )
              break;
            v512 = (int *)v857;
            if ( v515 + 1 >= v514 )
              goto LABEL_666;
          }
          goto LABEL_672;
        }
LABEL_666:
        if ( (int)sub_18005A6B0((unsigned __int64)v512, 4LL, (unsigned __int64 *)&v855) < 0
          || v516 + 3 > (_DWORD *)((char *)v853 + HIDWORD(v852)) )
        {
          goto LABEL_672;
        }
        v517 = v855;
        v509 = v510 + 4;
        *v516 = v510 + 4;
        *v517 = *v449;
        v511 = v852 + 1;
        LODWORD(v852) = v852 + 1;
      }
      else
      {
        v509 = 8;
        if ( (int)sub_18005A6D0(v468, 8, &v844) < 0 )
          goto LABEL_672;
        v908 = v844;
        if ( (int)sub_18005A6D0(HIDWORD(v852), v844, (unsigned int *)&v852 + 1) < 0 )
          goto LABEL_672;
        v511 = v852 + 1;
        LODWORD(v852) = v852 + 1;
      }
      v954 = v953;
      if ( v853 )
      {
        v526 = (int *)v853;
        v857 = v853;
        if ( v511 )
        {
          while ( (int)sub_18005A6D0(4u, *v526, &v844) >= 0 )
          {
            v909 = v844;
            if ( (int)sub_18005A6B0(v527, v844, (unsigned __int64 *)&v857) < 0 )
              break;
            v526 = (int *)v857;
            if ( v529 + 1 >= v528 )
              goto LABEL_687;
          }
          goto LABEL_672;
        }
LABEL_687:
        if ( (int)sub_18005A6B0((unsigned __int64)v526, 4LL, (unsigned __int64 *)&v855) < 0
          || v530 + 3 > (unsigned int *)((char *)v853 + HIDWORD(v852)) )
        {
          goto LABEL_672;
        }
        v531 = v855;
        *v530 = v509;
        *v531 = v954;
      }
      else
      {
        if ( (int)sub_18005A6D0(v510, v509, &v844) < 0 )
          goto LABEL_672;
        v909 = v844;
        if ( (int)sub_18005A6D0(HIDWORD(v852), v844, (unsigned int *)&v852 + 1) < 0 )
          goto LABEL_672;
      }
      LODWORD(v852) = v852 + 1;
      if ( (int)sub_18005A6D0(v518, v518, &v844) >= 0 )
      {
        dwBytes_4 = v844;
        if ( (int)sub_18005A6D0(v532, v509, &v844) >= 0 )
        {
          v938 = v844;
          if ( (int)sub_18005A6D0(v533, v844, (unsigned int *)&dwBytes_4) >= 0 )
          {
            v848 = dwBytes_4;
            v534 = 0;
            dwBytes_4 = 0;
            v535 = 0LL;
            j = 0LL;
            v901 = 0LL;
            v857 = 0LL;
            v849 = 0LL;
            v860 = 0;
            v867 = 0LL;
            v856 = 0LL;
            v888 = 0;
            v955 = __rdtsc();
            v866 = v509;
            v536 = sub_18005A6D0(v509, SHIDWORD(v852), &v866);
            v538 = 0LL;
            v539 = v536;
            if ( v536 >= 0 )
            {
              v540 = (v866 + 7) & 0xFFFFFFF8;
              if ( v540 >= v866 )
              {
                v866 = (v866 + 7) & 0xFFFFFFF8;
                v541 = v540;
                v542 = GetProcessHeap();
                v543 = (char *)HeapAlloc(v542, v509, v541);
                v538 = 0LL;
                v544 = v543;
                if ( v543 )
                {
                  v858 = v543;
                  *(_DWORD *)v543 = v852;
                  v539 = sub_18005A6B0((unsigned __int64)v543, 4LL, (unsigned __int64 *)&v858);
                  if ( v539 < 0
                    || (v546 = v858,
                        *(_DWORD *)v858 = HIDWORD(v852),
                        v539 = sub_18005A6B0((unsigned __int64)v546, v545, (unsigned __int64 *)&v858),
                        v539 < 0) )
                  {
                    v537 = v538;
                  }
                  else
                  {
                    *(_QWORD *)&v544[v866 - 8] = v955;
                    memcpy(v858, v853, HIDWORD(v852));
                    v534 = v866;
                    v538 = 0LL;
                    v537 = v544;
                    j = v544;
                    v544 = 0LL;
                  }
                  if ( v544 )
                  {
                    v547 = GetProcessHeap();
                    HeapFree(v547, 0, v544);
                    v537 = j;
                    v538 = 0LL;
                  }
                }
                else
                {
                  v539 = -1073741801;
                  v537 = 0LL;
                }
              }
              else
              {
                v539 = -1073741675;
              }
            }
            v548 = v539 | 0x10000000;
            if ( v548 < 0 )
              goto LABEL_978;
            v916 = v538;
            v549 = v538;
            v863 = (unsigned __int64)v538;
            if ( v537 )
            {
              v552 = v534;
              v551 = 0LL;
              v868 = (void *)v552;
              if ( v552 && (v980 = v552 + 8, v553 = (unsigned __int8 *)sub_1800B005C(v552 + 8), (v858 = v553) != 0LL) )
              {
                v554 = (unsigned __int8 *)j;
                v555 = 0;
                v843 = 0;
                for ( i = 0LL; i < v552; ++i )
                  v555 ^= *((_BYTE *)j + i);
                v843 = v555;
                v981 = (LPVOID)0xC81ECB17B1B54A58LL;
                v557 = v553;
                dwBytes = 0;
                LODWORD(v861) = 0;
                v558 = -1;
                v559 = 0;
                v560 = v552 & 7;
                if ( (v552 & 7) != 0 )
                {
                  LODWORD(v861) = 0;
                  dwBytes = 0;
                  v561 = 0;
                  v562 = 56;
                  v563 = 0;
                  do
                  {
                    v564 = *v554++;
                    if ( v561 >= 4 )
                    {
                      v565 = (v564 << v562) | dwBytes;
                      dwBytes = v565;
                    }
                    else
                    {
                      v565 = dwBytes;
                      v563 |= v564 << (v562 - 32);
                    }
                    ++v561;
                    v562 -= 8;
                  }
                  while ( v561 < (int)v560 );
                  LODWORD(v861) = v563;
                  v844 = 0;
                  v566 = v565 ^ 0x42F6B18D;
                  v559 = v563 ^ 0xB17A307A;
                  v567 = v563 ^ 0xB17A307A;
                  v568 = v566;
                  if ( (v552 & 7) != 0 )
                  {
                    v569 = v844;
                    do
                    {
                      v854 = v557 + 1;
                      if ( v569 >= 4 )
                      {
                        v568 = __ROL4__(v568, 8);
                        v570 = v568;
                      }
                      else
                      {
                        v567 = __ROL4__(v567, 8);
                        v570 = v567;
                      }
                      *v557 = v570;
                      ++v569;
                      v557 = v854;
                    }
                    while ( v569 < (int)v560 );
                  }
                  if ( v560 <= 4 )
                  {
                    v558 = 0;
                    if ( v560 < 4 )
                      v559 = v559 >> (8 * (4 - v560)) << (8 * (4 - v560));
                  }
                  else
                  {
                    v558 = v566 >> (8 * (8 - v560)) << (8 * (8 - v560));
                  }
                }
                v854 = (unsigned __int8 *)(v552 >> 3);
                if ( v552 >> 3 )
                {
                  v571 = v557 + 7;
                  v572 = (unsigned __int64)v854;
                  v573 = v554 + 2;
                  v574 = dwBytes;
                  v575 = (int)v861;
                  v576 = WORD2(v981);
                  LODWORD(v873) = WORD1(v981);
                  v577 = HIDWORD(v981) ^ 0xB1B54A58;
                  do
                  {
                    v578 = v573[1] | ((*v573 | ((*(v573 - 1) | (*(v573 - 2) << 8)) << 8)) << 8);
                    v579 = v573[5] | ((v573[4] | ((v573[3] | (v573[2] << 8)) << 8)) << 8);
                    v854 = v573 + 8;
                    v580 = v579 ^ v558;
                    v581 = HIDWORD(v981) ^ v578 ^ (v580 - 19032) ^ v559;
                    v582 = (__ROR4__(v581, 7) + WORD1(v981) * __ROR4__(v581 ^ HIDWORD(v981), 15)) ^ v580;
                    v583 = (v576 * __ROR4__(v582 - 1313519016, 9) - __ROR4__(v582, 10)) ^ v581;
                    v584 = (__ROL4__(v583, 5) + HIWORD(v981) * __ROL4__(v583 ^ v576, 4)) ^ v582;
                    v585 = (HIDWORD(v981) - (v584 ^ 0xB1B54A58)) ^ v583;
                    v586 = (WORD1(v981) * (v585 - 19032) - (v585 >> 6)) ^ v584;
                    v587 = (19032 * (v576 ^ __ROR4__(v586, 15))) ^ v585;
                    v588 = (v576 * (HIWORD(v981) + __ROR4__(~v587, 3))) ^ v586;
                    v589 = (v588 - 19032 - HIDWORD(v981)) ^ v587;
                    v590 = ((_DWORD)v873 * (v589 ^ HIWORD(v981))) ^ __ROR4__(v589, 10) ^ v588;
                    v591 = __ROR4__(v590, 3) ^ (v576 * __ROL4__(v590 ^ 0x4A58, 6)) ^ v589;
                    v592 = (19032 * (__ROR4__(v591, 15) - HIWORD(v981))) ^ v590;
                    v593 = (v592 >> 15) ^ (19032 * __ROL4__(v592 - v576, 3)) ^ (v592 >> 1) ^ (19032
                                                                                            * (v592 ^ HIWORD(v981))) ^ v591;
                    v594 = (WORD1(v981) * (v593 - v576) - (v593 >> 13)) ^ v592;
                    v595 = __ROR4__(v594, 11) ^ (v576 * __ROR4__(-1313519016 - v594, 9)) ^ v593;
                    v596 = (v595 - HIWORD(v981) + 1313519016) ^ v594;
                    v597 = (19032 * (v596 ^ WORD1(v981)) - __ROR4__(v596, 7)) ^ v595;
                    v598 = (WORD1(v981) * __ROL4__(v597 ^ HIWORD(v981), 4) - __ROR4__(v597, 16)) ^ v596;
                    v599 = (__ROR4__(v598, 4) + v576 * __ROR4__(-1313519016 - v598, 10)) ^ v597;
                    v600 = __ROR4__(v599, 9) ^ (HIWORD(v981) * __ROR4__(v599 + 1313519016, 4)) ^ v598;
                    v601 = (19032 * __ROL4__(HIDWORD(v981) ^ v600, 8) - __ROL4__(v600, 2)) ^ v599;
                    v602 = (WORD1(v981) * __ROR4__(HIDWORD(v981) - v601, 11) - __ROR4__(v601, 12)) ^ v600;
                    v603 = (v602 >> 8) ^ (v576 * (v602 ^ WORD1(v981))) ^ v601;
                    v573 += 8;
                    v604 = v603 ^ v577 ^ v602;
                    v605 = v575 ^ v603;
                    *(v571 - 4) = v605;
                    v606 = v574 ^ v604;
                    *v571 = v606;
                    v575 = v578;
                    v607 = __ROR4__(v605, 8);
                    v574 = v579;
                    *(v571 - 5) = v607;
                    v571 += 8;
                    v608 = __ROR4__(v606, 8);
                    *(v571 - 9) = v608;
                    v609 = __ROR4__(v607, 8);
                    *(v571 - 14) = v609;
                    v610 = __ROR4__(v608, 8);
                    *(v571 - 10) = v610;
                    v611 = __ROR4__(v609, 8);
                    v612 = __ROR4__(v610, 8);
                    *(v571 - 15) = v611;
                    *(v571 - 11) = v612;
                    v558 = __ROR4__(v612, 8);
                    v559 = __ROR4__(v611, 8);
                    --v572;
                  }
                  while ( v572 );
                  v555 = v843;
                  v22 = v838;
                  v535 = v867;
                  v549 = (_QWORD *)v863;
                  v552 = (unsigned __int64)v868;
                }
                v613 = v858;
                *(_QWORD *)((char *)v858 + v552) = v555;
                v614 = v980;
                v969 = v980;
                v916 = v613;
                v970 = &qword_1806D5960;
                v971 = 8LL;
                v973 = 160LL;
                v977 = xmmword_1806D58C0;
                v615 = GetProcessHeap();
                v616 = HeapAlloc(v615, 8u, 0x30uLL);
                v617 = v616;
                if ( v616 )
                {
                  *v616 = v614;
                  v618 = GetProcessHeap();
                  v619 = HeapAlloc(v618, 8u, v614);
                  if ( v619 )
                  {
                    *((_QWORD *)v617 + 1) = v619;
                    memcpy(v619, v613, v614);
                    v617[4] = 160;
                    v620 = GetProcessHeap();
                    v621 = HeapAlloc(v620, 8u, 0xA0uLL);
                    v551 = 0LL;
                    if ( !v621 )
                      goto LABEL_736;
                    *((_QWORD *)v617 + 3) = v621;
                    *v621 = xmmword_1806D58C0[0];
                    v621[1] = xmmword_1806D58C0[1];
                    v621[2] = xmmword_1806D58C0[2];
                    v621[3] = xmmword_1806D58C0[3];
                    v621[4] = xmmword_1806D58C0[4];
                    v621[5] = xmmword_1806D58C0[5];
                    v621[6] = xmmword_1806D58C0[6];
                    v621[7] = xmmword_1806D58C0[7];
                    v621[8] = xmmword_1806D58C0[8];
                    v621[9] = xmmword_1806D58C0[9];
                    v617[8] = 8;
                    v622 = GetProcessHeap();
                    v623 = HeapAlloc(v622, 8u, 8uLL);
                    if ( v623 )
                    {
                      *((_QWORD *)v617 + 5) = v623;
                      v549 = v617;
                      *v623 = qword_1806D5960;
                      v550 = 0;
                      v617 = 0LL;
                    }
                    else
                    {
LABEL_736:
                      v550 = -1073741801;
                    }
                  }
                  else
                  {
                    v550 = -1073741801;
                    v551 = 0LL;
                  }
                  if ( v617 )
                  {
                    v624 = (void *)*((_QWORD *)v617 + 1);
                    if ( v624 )
                    {
                      v625 = GetProcessHeap();
                      HeapFree(v625, 0, v624);
                      *((_QWORD *)v617 + 1) = 0LL;
                    }
                    v626 = (void *)*((_QWORD *)v617 + 3);
                    if ( v626 )
                    {
                      v627 = GetProcessHeap();
                      HeapFree(v627, 0, v626);
                      *((_QWORD *)v617 + 3) = 0LL;
                    }
                    v551 = (void *)*((_QWORD *)v617 + 5);
                    if ( v551 )
                    {
                      v628 = GetProcessHeap();
                      HeapFree(v628, 0, v551);
                      v551 = 0LL;
                      *((_QWORD *)v617 + 5) = 0LL;
                    }
                    v629 = GetProcessHeap();
                    HeapFree(v629, 0, v617);
                  }
                }
                else
                {
                  v550 = -1073741801;
                  v551 = 0LL;
                }
                if ( v550 >= 0 )
                {
                  v901 = v549;
                  v549 = v551;
                }
              }
              else
              {
                v550 = -1073741823;
              }
              v630 = v916;
              if ( v916 )
              {
                v631 = GetProcessHeap();
                HeapFree(v631, 0, v630);
                v916 = v551;
              }
              if ( v549 )
              {
                v632 = (void *)v549[1];
                if ( v632 )
                {
                  v633 = GetProcessHeap();
                  HeapFree(v633, 0, v632);
                  v549[1] = v551;
                }
                v634 = (void *)v549[3];
                if ( v634 )
                {
                  v635 = GetProcessHeap();
                  HeapFree(v635, 0, v634);
                  v549[3] = v551;
                }
                v636 = (void *)v549[5];
                if ( v636 )
                {
                  v637 = GetProcessHeap();
                  HeapFree(v637, 0, v636);
                  v549[5] = v551;
                }
                v638 = GetProcessHeap();
                HeapFree(v638, 0, v549);
              }
            }
            else
            {
              v550 = -1073741811;
              v551 = 0LL;
            }
            v548 = v550 | 0x10000000;
            if ( v548 < 0 )
              goto LABEL_978;
            v639 = (const void **)v901;
            dwBytes = 4;
            v640 = sub_18005A6D0(4u, *(_DWORD *)v901, &dwBytes);
            if ( v640 < 0
              || (v640 = sub_18005A6D0(dwBytes, v641, &dwBytes), v640 < 0)
              || (v640 = sub_18005A6D0(dwBytes, *((_DWORD *)v639 + 4), &dwBytes), v640 < 0)
              || (v640 = sub_18005A6D0(dwBytes, v642, &dwBytes), v640 < 0) )
            {
              v643 = v886;
            }
            else
            {
              v640 = sub_18005A6D0(dwBytes, *((_DWORD *)v639 + 8), &dwBytes);
              v643 = v886;
              if ( v640 >= 0 )
                v643 = dwBytes;
              v886 = v643;
            }
            if ( v640 >= 0 )
            {
              v644 = v643;
              v645 = GetProcessHeap();
              v646 = HeapAlloc(v645, 8u, v644);
              if ( v646 )
              {
                *v646 = *(_DWORD *)v639;
                v980 = (SIZE_T)v646;
                v640 = sub_18005A6B0((unsigned __int64)v646, 4LL, &v980);
                if ( v640 >= 0 )
                {
                  memcpy((void *)v980, v639[1], *(unsigned int *)v639);
                  v640 = sub_18005A6B0(v980, *(unsigned int *)v639, &v980);
                  if ( v640 >= 0 )
                  {
                    v647 = v980;
                    *(_DWORD *)v980 = *((_DWORD *)v639 + 4);
                    v640 = sub_18005A6B0(v647, 4LL, &v980);
                    if ( v640 >= 0 )
                    {
                      memcpy((void *)v980, v639[3], *((unsigned int *)v639 + 4));
                      v640 = sub_18005A6B0(v980, *((unsigned int *)v639 + 4), &v980);
                      if ( v640 >= 0 )
                      {
                        v648 = v980;
                        *(_DWORD *)v980 = *((_DWORD *)v639 + 8);
                        v640 = sub_18005A6B0(v648, 4LL, &v980);
                        if ( v640 >= 0 )
                        {
                          memcpy((void *)v980, v639[5], *((unsigned int *)v639 + 8));
                          v640 = sub_18005A6B0(v980, *((unsigned int *)v639 + 8), &v980);
                          if ( v640 >= 0 )
                          {
                            v857 = v646;
                            v646 = v551;
                            dwBytes_4 = v886;
                          }
                        }
                      }
                    }
                  }
                }
                if ( v646 )
                {
                  v649 = GetProcessHeap();
                  HeapFree(v649, 0, v646);
                }
              }
              else
              {
                v640 = -1073741801;
              }
            }
            v548 = v640 | 0x10000000;
            if ( v548 < 0 )
              goto LABEL_978;
            v956 = (SIZE_T)v551;
            v910 = (int)v551;
            v930 = (SIZE_T)v551;
            v911 = (int)v551;
            v887 = 8;
            v650 = sub_18005A6D0(8u, v848, &v887);
            v548 = v650 | 0x10000000;
            if ( v650 >= 0 )
            {
              v652 = (v887 + 7) & 0xFFFFFFF8;
              if ( v652 >= v887 )
              {
                v896 = (v887 + 7) & 0xFFFFFFF8;
                v653 = sub_18005A6D0(v652, v651, &v896);
                v654 = v897;
                v548 = v653;
                if ( v653 >= 0 )
                  v654 = v896;
                v897 = v654;
              }
              else
              {
                v548 = -1073741675;
              }
              if ( v548 < 0 )
                goto LABEL_978;
              if ( v853 == v551 || (unsigned int)v852 <= 1 )
                goto LABEL_790;
              v655 = (unsigned int *)v853;
              v656 = (int)v551;
              v980 = (SIZE_T)v853;
              while ( 1 )
              {
                v657 = *v655;
                v548 = sub_18005A6B0((unsigned __int64)v655, 4LL, &v980);
                if ( v548 < 0 )
                  break;
                v548 = sub_18005A6B0(v980, v657, &v980);
                if ( v548 < 0 )
                  break;
                v655 = (unsigned int *)v980;
                if ( ++v656 )
                {
                  v658 = *(_DWORD *)v980;
                  v548 = sub_18005A6B0(v980, 4LL, &v980);
                  if ( v548 >= 0 )
                  {
                    v659 = v980;
                    v910 = v658;
                    if ( !v658 )
                      v659 = (SIZE_T)v551;
                    v956 = v659;
                  }
                  break;
                }
              }
              if ( v548 < 0 )
                goto LABEL_978;
              if ( (unsigned int)v852 <= 2 )
              {
LABEL_790:
                v548 = -1073741811;
              }
              else
              {
                v660 = (unsigned int *)v853;
                v661 = (int)v551;
                v980 = (SIZE_T)v853;
                while ( 1 )
                {
                  v662 = *v660;
                  v548 = sub_18005A6B0((unsigned __int64)v660, 4LL, &v980);
                  if ( v548 < 0 )
                    break;
                  v548 = sub_18005A6B0(v980, v662, &v980);
                  if ( v548 < 0 )
                    break;
                  v660 = (unsigned int *)v980;
                  if ( (unsigned int)++v661 >= 2 )
                  {
                    v664 = *(_DWORD *)v980;
                    v548 = sub_18005A6B0(v980, 4LL, &v980);
                    if ( v548 >= 0 )
                    {
                      v665 = v980;
                      v911 = v664;
                      if ( !v664 )
                        v665 = (SIZE_T)v551;
                      v930 = v665;
                    }
                    break;
                  }
                }
                if ( v548 < 0 )
                  goto LABEL_978;
                dwBytes = 4;
                v548 = sub_18005A6D0(4u, v663, &dwBytes);
                if ( v548 < 0
                  || (v548 = sub_18005A6D0(dwBytes, v666, &dwBytes), v548 < 0)
                  || (v548 = sub_18005A6D0(dwBytes, v667, &dwBytes), v548 < 0)
                  || (v548 = sub_18005A6D0(dwBytes, 4, &dwBytes), v548 < 0) )
                {
                  v669 = v898;
                }
                else
                {
                  v548 = sub_18005A6D0(dwBytes, v668, &dwBytes);
                  v669 = v898;
                  if ( v548 >= 0 )
                    v669 = dwBytes;
                  v898 = v669;
                }
                if ( v548 < 0 )
                  goto LABEL_978;
                if ( v669 > 0x400000 )
                {
                  v548 = -2147418113;
LABEL_978:
                  v802 = j;
                  if ( j )
                  {
                    v803 = GetProcessHeap();
                    HeapFree(v803, 0, v802);
                  }
                  v6 = v901;
                  if ( v901 )
                  {
                    v804 = (void *)*((_QWORD *)v901 + 1);
                    if ( v804 )
                    {
                      v805 = GetProcessHeap();
                      HeapFree(v805, 0, v804);
                      v6[1] = 0LL;
                    }
                    v806 = (void *)v6[3];
                    if ( v806 )
                    {
                      v807 = GetProcessHeap();
                      HeapFree(v807, 0, v806);
                      v6[3] = 0LL;
                    }
                    v808 = (void *)v6[5];
                    if ( v808 )
                    {
                      v809 = GetProcessHeap();
                      HeapFree(v809, 0, v808);
                      v6[5] = 0LL;
                    }
                    v810 = GetProcessHeap();
                    HeapFree(v810, 0, v6);
                    v6 = 0LL;
                    v901 = 0LL;
                  }
                  v811 = v857;
                  if ( v857 )
                  {
                    v812 = GetProcessHeap();
                    HeapFree(v812, 0, v811);
                  }
                  v813 = v849;
                  if ( v849 )
                  {
                    v814 = GetProcessHeap();
                    HeapFree(v814, 0, v813);
                  }
                  if ( v535 )
                  {
                    v815 = (void *)*((_QWORD *)v535 + 1);
                    if ( v815 )
                    {
                      v816 = GetProcessHeap();
                      HeapFree(v816, 0, v815);
                      *((_QWORD *)v535 + 1) = v6;
                    }
                    v817 = (void *)*((_QWORD *)v535 + 3);
                    if ( v817 )
                    {
                      v818 = GetProcessHeap();
                      HeapFree(v818, 0, v817);
                      *((_QWORD *)v535 + 3) = v6;
                    }
                    v819 = (void *)*((_QWORD *)v535 + 5);
                    if ( v819 )
                    {
                      v820 = GetProcessHeap();
                      HeapFree(v820, 0, v819);
                      *((_QWORD *)v535 + 5) = v6;
                    }
                    v821 = GetProcessHeap();
                    HeapFree(v821, 0, v535);
                  }
                  v822 = v856;
                  if ( v856 )
                  {
                    v823 = GetProcessHeap();
                    HeapFree(v823, 0, v822);
                  }
                  if ( v548 >= 0 )
                  {
                    if ( LODWORD(v903[0]) )
                    {
                      v824 = (unsigned int *)v903[1];
                      if ( v903[1] )
                      {
                        v856 = v903[1];
                        if ( (int)sub_18005A6B0((unsigned __int64)v903[1], 4LL, (unsigned __int64 *)&v856) >= 0 )
                        {
                          v828 = (int *)v856;
                          v932 = v826;
                          if ( !v826 )
                            v828 = (int *)v6;
                          v974 = v828;
                          if ( v826 == (_DWORD)v827 )
                          {
                            v929 = *v828;
                            if ( v929 >= 0 && v825 > 1 )
                            {
                              for ( j = v824;
                                    (int)sub_18005A6B0((unsigned __int64)v824, v827, (unsigned __int64 *)&j) >= 0
                                 && (int)sub_18005A6B0((unsigned __int64)j, *v824, (unsigned __int64 *)&j) >= 0;
                                    v824 = (unsigned int *)j )
                              {
                                if ( v829 != -1 )
                                {
                                  if ( (int)sub_18005A6B0((unsigned __int64)j, v827, (unsigned __int64 *)&j) >= 0 )
                                  {
                                    v831 = j;
                                    v933 = v830;
                                    if ( !v830 )
                                      v831 = v6;
                                    v975 = v831;
                                    if ( v830 == 8 )
                                      v976 = *v831;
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
                  v442 = v842;
                  v441 = v850;
                  goto LABEL_674;
                }
                v860 = v669;
              }
            }
            if ( v548 < 0 )
              goto LABEL_978;
            v670 = v860;
            v671 = GetProcessHeap();
            v672 = (unsigned int *)HeapAlloc(v671, 8u, v670);
            if ( v672 )
            {
              v673 = v672;
              v849 = v672;
              v548 = 0x10000000;
            }
            else
            {
              v673 = (unsigned int *)v849;
              v548 = -805306345;
            }
            if ( v548 < 0 )
              goto LABEL_978;
            if ( !v857 || !v673 )
            {
              v548 = -2147024809;
              goto LABEL_978;
            }
            v961[0] = v857;
            v962 = dwBytes_4;
            v963 = v860;
            v961[1] = v673;
            v964 = (int)v551;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
              && (ProcAddress = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
            {
              v677 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v961);
              v675 = v860;
              v548 = v677 | 0x10000000;
              if ( v677 >= 0 )
                v675 = v963;
              v860 = v675;
            }
            else
            {
              LastError = GetLastError();
              v548 = LastError;
              if ( LastError > 0 )
                v548 = (unsigned __int16)LastError | 0x80070000;
              if ( v548 >= 0 )
                v548 = -2147467259;
              v675 = v860;
            }
            if ( v548 == -805306333 )
            {
              v548 = -2147024774;
              goto LABEL_978;
            }
            if ( v548 < 0 )
              goto LABEL_978;
            v858 = v551;
            if ( v675 < 4 )
            {
              v678 = -1073741762;
              goto LABEL_901;
            }
            v679 = *v673;
            v680 = v673 + 1;
            if ( v673 + 1 < v673 )
              goto LABEL_899;
            if ( v675 - 4 < (unsigned int)v679 )
            {
LABEL_848:
              v678 = -1073741762;
LABEL_900:
              v551 = 0LL;
              goto LABEL_901;
            }
            v681 = (unsigned int *)((char *)v680 + v679);
            v863 = (unsigned __int64)v680 + v679;
            if ( (unsigned int *)((char *)v680 + v679) < v680 || (unsigned int)v679 >= 0xFFFFFFFC )
              goto LABEL_899;
            if ( v675 - ((_DWORD)v679 + 4) < 4 )
              goto LABEL_848;
            v682 = *v681;
            v683 = v681 + 1;
            if ( v681 + 1 < v681 )
              goto LABEL_899;
            v684 = v679 + 8;
            if ( (int)v679 + 8 < (unsigned int)(v679 + 4) )
              goto LABEL_899;
            if ( v675 - v684 < (unsigned int)v682 )
              goto LABEL_848;
            v685 = (unsigned int *)((char *)v683 + v682);
            if ( (unsigned int *)((char *)v683 + v682) < v683 )
              goto LABEL_899;
            v686 = v684 + v682;
            if ( v684 + (unsigned int)v682 < v684 )
              goto LABEL_899;
            if ( v675 - v686 < 4 )
              goto LABEL_848;
            v687 = *v685;
            v868 = v685 + 1;
            if ( v685 + 1 < v685 )
              goto LABEL_899;
            v688 = v686 + 4;
            if ( v686 + 4 < v686 )
              goto LABEL_899;
            if ( v675 - v688 < (unsigned int)v687 )
              goto LABEL_848;
            if ( v688 + (unsigned int)v687 < v688 )
            {
LABEL_899:
              v678 = -1073741675;
              goto LABEL_900;
            }
            if ( v675 != v688 + (_DWORD)v687 || (unsigned int)(v687 + v682 + v679) + 12LL != v675 )
              goto LABEL_848;
            v689 = GetProcessHeap();
            v690 = HeapAlloc(v689, 8u, 0x30uLL);
            v691 = v690;
            if ( !v690 )
            {
              v678 = -1073741801;
              v551 = 0LL;
LABEL_889:
              v535 = v858;
              v708 = 0LL;
              if ( v678 < 0 )
              {
                v708 = v858;
                v535 = 0LL;
              }
              v867 = v535;
              if ( v708 )
              {
                v709 = (void *)v708[1];
                if ( v709 )
                {
                  v710 = GetProcessHeap();
                  HeapFree(v710, 0, v709);
                  v708[1] = 0LL;
                }
                v711 = (void *)v708[3];
                if ( v711 )
                {
                  v712 = GetProcessHeap();
                  HeapFree(v712, 0, v711);
                  v708[3] = 0LL;
                }
                v713 = (void *)v708[5];
                if ( v713 )
                {
                  v714 = GetProcessHeap();
                  HeapFree(v714, 0, v713);
                  v708[5] = 0LL;
                }
                v715 = GetProcessHeap();
                HeapFree(v715, 0, v708);
                v867 = v535;
              }
LABEL_901:
              v548 = v678 | 0x10000000;
              if ( v548 < 0 )
                goto LABEL_978;
              v858 = v551;
              v716 = v551;
              v890 = v551;
              v717 = (unsigned int)v551;
              if ( !v535 || (v981 = (LPVOID)*((_QWORD *)v535 + 1)) == 0LL || *v535 == (_DWORD)v551 )
              {
                v548 = -805306355;
                goto LABEL_978;
              }
              v718 = (unsigned int)*v535;
              LODWORD(v861) = (_DWORD)v551;
              if ( v718 )
              {
                v719 = v718 - 8;
                v863 = v719;
                v720 = sub_1800B005C(v719);
                v868 = v720;
                if ( v720 )
                {
                  v721 = (unsigned __int8 *)v981;
                  v843 = 0;
                  v722 = 0;
                  v980 = 0x7F1137FAB69605ELL;
                  v723 = (unsigned __int8 *)v720;
                  v724 = 0;
                  v725 = 0;
                  v726 = v719 & 7;
                  if ( (v719 & 7) != 0 )
                  {
                    v851 = 0;
                    v848 = 0;
                    v727 = 56;
                    do
                    {
                      v728 = *v721++;
                      if ( v725 >= 4 )
                      {
                        v729 = (v728 << v727) | v851;
                        v851 = v729;
                      }
                      else
                      {
                        v729 = v851;
                        v724 |= v728 << (v727 - 32);
                      }
                      ++v725;
                      v727 -= 8;
                    }
                    while ( v725 < (int)v726 );
                    v848 = v724;
                    v844 = 0;
                    v725 = v724 ^ 0x92F65A5;
                    v730 = v729 ^ 0x699A899C;
                    v731 = v725;
                    v732 = v729 ^ 0x699A899C;
                    if ( (v719 & 7) != 0 )
                    {
                      v733 = v844;
                      do
                      {
                        v854 = v723 + 1;
                        if ( v733 >= 4 )
                        {
                          v732 = __ROL4__(v732, 8);
                          v734 = v732;
                        }
                        else
                        {
                          v731 = __ROL4__(v731, 8);
                          v734 = v731;
                        }
                        *v723 = v734;
                        ++v733;
                        v723 = v854;
                      }
                      while ( v733 < (int)v726 );
                      v717 = (unsigned int)v858;
                    }
                    if ( v726 <= 4 )
                    {
                      v724 = 0;
                      if ( v726 < 4 )
                        v725 = (unsigned int)v725 >> (8 * (4 - v726)) << (8 * (4 - v726));
                    }
                    else
                    {
                      v724 = v730 >> (8 * (8 - v726)) << (8 * (8 - v726));
                    }
                  }
                  else
                  {
                    v848 = 0;
                  }
                  v854 = (unsigned __int8 *)(v719 >> 3);
                  if ( v719 >> 3 )
                  {
                    v735 = HIDWORD(v980);
                    v736 = v723 + 7;
                    v737 = v848;
                    v738 = v721 + 2;
                    v739 = (unsigned __int64)v854;
                    dwBytes_4 = WORD2(v980);
                    v740 = WORD2(v980);
                    v844 = HIDWORD(v980) ^ 0xAB69605E;
                    v741 = HIDWORD(v980) ^ 0xAB69605E;
                    LODWORD(v873) = WORD1(v980);
                    dwBytes = 24670;
                    do
                    {
                      v742 = *(v738 - 1) | (*(v738 - 2) << 8);
                      v743 = v738[2] << 8;
                      v744 = *v738;
                      v738 += 8;
                      v745 = *(v738 - 7) | ((v744 | (v742 << 8)) << 8);
                      v746 = v745 ^ v725;
                      v747 = *(v738 - 3) | ((*(v738 - 4) | ((*(v738 - 5) | v743) << 8)) << 8);
                      v748 = v746 ^ v735 ^ 0xAB69605E ^ v747 ^ v724;
                      v749 = (__ROL4__(v748, 10) + v740 * __ROL4__(v748 + 1419157410, 5)) ^ v746;
                      v750 = (WORD1(v980) * __ROR4__(v735 + v749, 9) - __ROL4__(v749, 2)) ^ v748;
                      v751 = (dwBytes * (v750 - v740) - (v750 >> 13)) ^ v749;
                      v752 = (HIWORD(v980) * __ROL4__(v751 ^ WORD1(v980), 6) - __ROL4__(v751, 2)) ^ v750;
                      v753 = (v735 - (v752 ^ 0xAB69605E)) ^ v751;
                      v754 = ((_DWORD)v873 * (v753 ^ v740)) ^ __ROR4__(v753, 6) ^ v752;
                      v755 = (__ROL4__(v754, 2) + dwBytes * __ROR4__(v735 + v754, 15)) ^ v753;
                      v756 = (HIWORD(v980) * __ROR4__(v755 + 1419157410, 14) - __ROL4__(v755, 8)) ^ v754;
                      v757 = __ROR4__(v756, 10) ^ (v740 * __ROR4__(v756 ^ 0xAB69605E, 12)) ^ v755;
                      v758 = (v757 >> 10) ^ (WORD1(v980) * (HIWORD(v980) ^ v757)) ^ v756;
                      v759 = (HIWORD(v980) * (dwBytes + __ROR4__(~v758, 5))) ^ v757;
                      v760 = (v759 - HIWORD(v980)) ^ 0xAB69605E ^ v758;
                      v761 = ((v760 >> 2) + v740 * __ROL4__(v760 ^ HIWORD(v980), 2)) ^ v759;
                      v762 = (__ROL4__(v761, 7) + WORD1(v980) * __ROR4__(v761 - v735, 6)) ^ v760;
                      v763 = (dwBytes * (v762 ^ v740) + __ROR4__(v762, 9)) ^ v761;
                      v764 = (__ROL4__(v763, 7) + HIWORD(v980) * __ROL4__(v763 ^ WORD1(v980), 5)) ^ v762;
                      v765 = v764 ^ v741 ^ v763;
                      v766 = (v740 * (__ROR4__(v765, 3) - WORD1(v980))) ^ v764;
                      v767 = (dwBytes * __ROR4__(v766 - v735, 1) - __ROR4__(v766, 6)) ^ v765;
                      v768 = (__ROL4__(v767, 14) + HIWORD(v980) * __ROL4__(v767 - 1419157410, 3)) ^ v766;
                      v769 = (v740 * __ROL4__(v768 - 1419157410, 15) - __ROR4__(v768, 14)) ^ v767;
                      v770 = (v769 >> 3) ^ (WORD1(v980) * (dwBytes ^ v769)) ^ v768;
                      v771 = v770 ^ v735;
                      v772 = v770;
                      v773 = v851 ^ v770;
                      v851 = v747;
                      v774 = v737 ^ __ROL4__(v772, 2) ^ (dwBytes * __ROL4__(v771, 4));
                      v737 = v745;
                      v775 = v774 ^ v769;
                      *(v736 - 4) = v775;
                      *v736 = v773;
                      v736 += 8;
                      v776 = __ROR4__(v775, 8);
                      *(v736 - 13) = v776;
                      v777 = __ROR4__(v773, 8);
                      *(v736 - 9) = v777;
                      v778 = __ROR4__(v776, 8);
                      *(v736 - 14) = v778;
                      v779 = __ROR4__(v777, 8);
                      *(v736 - 10) = v779;
                      v780 = __ROR4__(v778, 8);
                      v781 = __ROR4__(v779, 8);
                      *(v736 - 15) = v780;
                      *(v736 - 11) = v781;
                      v724 = __ROR4__(v781, 8);
                      v725 = __ROR4__(v780, 8);
                      --v739;
                    }
                    while ( v739 );
                    v722 = v843;
                    v22 = v838;
                    v535 = v867;
                    v717 = (unsigned int)v858;
                    v719 = v863;
                    v720 = v868;
                  }
                  for ( k = 0LL; k < v719; ++k )
                    v722 ^= *((_BYTE *)v720 + k);
                  if ( v722 == *(_QWORD *)((char *)v981 + v719) )
                  {
                    v783 = (int)v861;
                    v716 = v720;
                    v890 = v720;
                    v720 = 0LL;
                    v717 = v719;
                  }
                  else
                  {
                    v716 = v890;
                    v783 = -1073425151;
                  }
                  if ( v720 )
                  {
                    sub_1800BB90C(v720);
                    v716 = v890;
                  }
                  v551 = 0LL;
                  if ( v783 >= 0 )
                  {
                    v856 = v716;
                    v548 = 0x10000000;
                    v716 = 0LL;
                    v888 = v717;
                    v890 = 0LL;
                    goto LABEL_941;
                  }
                }
                else
                {
                  v716 = v890;
                  v551 = 0LL;
                }
              }
              v717 = v888;
              v548 = -805306367;
LABEL_941:
              if ( v716 )
              {
                v784 = GetProcessHeap();
                HeapFree(v784, 0, v716);
                v717 = v888;
                v890 = v551;
              }
              if ( v548 < 0 )
                goto LABEL_978;
              v851 = (unsigned int)v551;
              v867 = v856;
              if ( v717 >= 4 )
              {
                dwBytes_4 = *(_DWORD *)v856;
                v785 = sub_18005A6B0((unsigned __int64)v856, 4LL, (unsigned __int64 *)&v867);
                if ( v785 < 0 )
                  goto LABEL_977;
                v785 = sub_18005A6D0(0, v786, &v851);
                if ( v785 < 0 )
                  goto LABEL_977;
                if ( v717 - v851 >= v787 )
                {
                  v788 = *(unsigned int *)v867;
                  v785 = sub_18005A6B0((unsigned __int64)v867, v787, (unsigned __int64 *)&v867);
                  if ( v785 < 0 )
                    goto LABEL_977;
                  v785 = sub_18005A6D0(v851, v789, &v851);
                  if ( v785 < 0 )
                    goto LABEL_977;
                  if ( v717 - v851 >= (unsigned int)v788 )
                  {
                    v785 = sub_18005A6D0(v851, v788, &v851);
                    if ( v785 < 0 )
                      goto LABEL_977;
                    v792 = (unsigned __int8 *)v867;
                    if ( v790 + (unsigned __int64)v717 >= (unsigned __int64)v867 + v788
                      && (unsigned __int64)v717 + v790 - v788 - (_QWORD)v867 < 8 )
                    {
                      v848 = v791;
                      v793 = (void *)v791;
                      v785 = v791;
                      if ( !v867 )
                        goto LABEL_966;
                      v785 = sub_18005A6B0((unsigned __int64)v867, (unsigned int)v788, (unsigned __int64 *)&v854);
                      if ( v785 < 0 )
                        goto LABEL_974;
                      v795 = (unsigned __int64)v854;
                      if ( v792 < v854 )
                      {
                        do
                        {
                          v785 = sub_18005A6B0(v794, 4LL, (unsigned __int64 *)&v854);
                          if ( v785 < 0 )
                            goto LABEL_977;
                          if ( (unsigned __int64)v854 > v797 )
                            goto LABEL_969;
                          v798 = sub_18005A6D0(4u, *v796, &v844);
                          v785 = v798;
                          if ( v798 >= 0 )
                            v800 = v844;
                          v876 = v800;
                          if ( v798 < 0 )
                            goto LABEL_977;
                          v785 = sub_18005A6B0(v799, v800, &v863);
                          if ( v785 < 0 )
                            goto LABEL_977;
                          v794 = v863;
                          if ( v863 > v795 )
                            goto LABEL_969;
                          ++v848;
                        }
                        while ( v863 < v795 );
                      }
                      if ( v794 == v795 )
                      {
LABEL_966:
                        if ( (_DWORD)v788 )
                        {
                          v801 = GetProcessHeap();
                          v793 = HeapAlloc(v801, 8u, (unsigned int)v788);
                          if ( !v793 )
                          {
                            v785 = -1073741801;
                            goto LABEL_974;
                          }
                          v785 = 0;
                        }
                        if ( v792 )
                          memcpy(v793, v792, (unsigned int)v788);
                        LODWORD(v903[0]) = v848;
                        v903[1] = v793;
LABEL_974:
                        if ( v785 < 0 || dwBytes_4 == LODWORD(v903[0]) )
                          goto LABEL_977;
                        goto LABEL_976;
                      }
LABEL_969:
                      v785 = -1073741811;
LABEL_977:
                      v548 = v785 | 0x10000000;
                      goto LABEL_978;
                    }
                  }
                }
              }
LABEL_976:
              v785 = -1073741762;
              goto LABEL_977;
            }
            v692 = (char *)v849 + 4;
            if ( v849 == (LPVOID)-4LL )
            {
              v551 = 0LL;
              *(_DWORD *)v690 = 0;
              v690[1] = 0LL;
            }
            else
            {
              *(_DWORD *)v690 = v679;
              v693 = GetProcessHeap();
              v694 = HeapAlloc(v693, 8u, v679);
              if ( !v694 )
              {
                v678 = -1073741801;
                v551 = 0LL;
                goto LABEL_881;
              }
              v691[1] = v694;
              memcpy(v694, v692, v679);
              v551 = 0LL;
            }
            v695 = (const void *)(v863 + 4);
            if ( v863 == -4LL )
            {
              *((_DWORD *)v691 + 4) = 0;
              v691[3] = 0LL;
            }
            else
            {
              *((_DWORD *)v691 + 4) = v682;
              v696 = GetProcessHeap();
              v697 = HeapAlloc(v696, 8u, v682);
              if ( !v697 )
              {
LABEL_873:
                v678 = -1073741801;
                goto LABEL_881;
              }
              v691[3] = v697;
              memcpy(v697, v695, v682);
            }
            v698 = v868;
            if ( v868 )
            {
              *((_DWORD *)v691 + 8) = v687;
              v699 = GetProcessHeap();
              v700 = HeapAlloc(v699, 8u, v687);
              if ( !v700 )
                goto LABEL_873;
              v691[5] = v700;
              memcpy(v700, v698, v687);
            }
            else
            {
              *((_DWORD *)v691 + 8) = 0;
              v691[5] = 0LL;
            }
            v858 = v691;
            v678 = 0;
            v691 = 0LL;
LABEL_881:
            if ( v691 )
            {
              v701 = (void *)v691[1];
              if ( v701 )
              {
                v702 = GetProcessHeap();
                HeapFree(v702, 0, v701);
                v691[1] = 0LL;
              }
              v703 = (void *)v691[3];
              if ( v703 )
              {
                v704 = GetProcessHeap();
                HeapFree(v704, 0, v703);
                v691[3] = 0LL;
              }
              v705 = (void *)v691[5];
              if ( v705 )
              {
                v706 = GetProcessHeap();
                HeapFree(v706, 0, v705);
                v691[5] = 0LL;
              }
              v707 = GetProcessHeap();
              HeapFree(v707, 0, v691);
            }
            goto LABEL_889;
          }
        }
      }
LABEL_672:
      v442 = v449;
LABEL_673:
      v6 = 0LL;
LABEL_674:
      v852 = 0LL;
      v519 = v853;
      if ( v853 )
      {
        v520 = GetProcessHeap();
        HeapFree(v520, 0, v519);
        v853 = v6;
      }
      v903[0] = 0LL;
      v521 = v903[1];
      if ( v903[1] )
      {
        v522 = GetProcessHeap();
        HeapFree(v522, 0, v521);
        v903[1] = v6;
      }
      if ( v441 )
      {
        v523 = GetProcessHeap();
        HeapFree(v523, 0, v441);
      }
      if ( v442 )
      {
        v524 = GetProcessHeap();
        HeapFree(v524, 0, v442);
      }
      goto LABEL_682;
    }
    HIDWORD(Size) = dwBytes;
    v63 = dwBytes;
    v64 = GetProcessHeap();
    v65 = HeapAlloc(v64, 8u, v63);
    v66 = 0LL;
    if ( !v65 )
    {
LABEL_71:
      v22 = -1073741801;
LABEL_129:
      v838 = v22;
      goto LABEL_531;
    }
    Src = v65;
    LODWORD(Size) = 0;
    v913 = 0;
    v22 = sub_18005A6B0((unsigned __int64)v65, 4LL, (unsigned __int64 *)&v855);
    v838 = v22;
    if ( v22 < 0 )
      goto LABEL_531;
    if ( v67 + 2 > (unsigned int *)((char *)v67 + HIDWORD(Size)) )
      goto LABEL_124;
    v69 = v855;
    *v67 = v68;
    *v69 = v913;
    v70 = Size + 1;
    LODWORD(Size) = Size + 1;
    if ( Src )
    {
      v74 = (int *)Src;
      v849 = Src;
      if ( v70 )
      {
        while ( 1 )
        {
          v75 = sub_18005A6D0(4u, *v74, (unsigned int *)&dwBytes_4);
          v838 = v75;
          v22 = v75;
          if ( v75 >= 0 )
            v77 = dwBytes_4;
          v883 = v77;
          if ( v75 < 0 )
            break;
          v838 = sub_18005A6B0(v76, v77, (unsigned __int64 *)&v849);
          v22 = v838;
          if ( v838 < 0 )
            break;
          v74 = (int *)v849;
          if ( v78 + 1 >= (unsigned int)Size )
            goto LABEL_87;
        }
        v72 = 4;
      }
      else
      {
LABEL_87:
        v838 = sub_18005A6B0((unsigned __int64)v74, 4LL, (unsigned __int64 *)&v855);
        v22 = v838;
        if ( v838 >= 0 )
        {
          if ( v79 + 41 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
            goto LABEL_124;
          v80 = v855;
          v81 = v72 + 124;
          *v79 = 160;
          *v80 = *v26;
          v80[1] = v26[1];
          v80[2] = v26[2];
          v80[3] = v26[3];
          v80[4] = v26[4];
          v80[5] = v26[5];
          v80[6] = v26[6];
          *(_OWORD *)((char *)v80 + v81 - 16) = v26[7];
          *(_OWORD *)((char *)v80 + v81) = *(_OWORD *)((char *)v26 + v81);
          *(_OWORD *)((char *)v80 + v81 + 16) = *(_OWORD *)((char *)v26 + v81 + 16);
          LODWORD(Size) = Size + 1;
        }
      }
    }
    else
    {
      v71 = sub_18005A6D0(v68, 160, (unsigned int *)&dwBytes_4);
      v73 = v883;
      v22 = v71;
      v838 = v71;
      if ( v71 >= 0 )
        v73 = dwBytes_4;
      v883 = v73;
      if ( v71 >= 0 )
      {
        v838 = sub_18005A6D0(HIDWORD(Size), v73, (unsigned int *)&Size + 1);
        v22 = v838;
        if ( v838 >= 0 )
        {
          LODWORD(Size) = Size + 1;
          goto LABEL_92;
        }
      }
    }
    if ( v22 < 0 )
      goto LABEL_531;
LABEL_92:
    if ( Src )
    {
      v85 = (int *)Src;
      v849 = Src;
      if ( (_DWORD)Size )
      {
        while ( 1 )
        {
          v86 = sub_18005A6D0(4u, *v85, (unsigned int *)&dwBytes_4);
          v838 = v86;
          v22 = v86;
          if ( v86 >= 0 )
            v89 = dwBytes_4;
          v882 = v89;
          if ( v86 < 0 )
            break;
          v838 = sub_18005A6B0(v88, v89, (unsigned __int64 *)&v849);
          v22 = v838;
          if ( v838 < 0 )
          {
            v83 = 4;
            goto LABEL_109;
          }
          v85 = (int *)v849;
          if ( v90 + 1 >= (unsigned int)Size )
            goto LABEL_104;
        }
        v83 = v87;
      }
      else
      {
LABEL_104:
        v838 = sub_18005A6B0((unsigned __int64)v85, 4LL, (unsigned __int64 *)&v855);
        v22 = v838;
        if ( v838 >= 0 )
        {
          if ( v91 + 3 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
            goto LABEL_124;
          v92 = v855;
          *v91 = 8;
          *v92 = *v24;
          LODWORD(Size) = Size + 1;
        }
      }
    }
    else
    {
      v82 = sub_18005A6D0(v72, 8, (unsigned int *)&dwBytes_4);
      v84 = v882;
      v22 = v82;
      v838 = v82;
      if ( v82 >= 0 )
        v84 = dwBytes_4;
      v882 = v84;
      if ( v82 >= 0 )
      {
        v838 = sub_18005A6D0(HIDWORD(Size), v84, (unsigned int *)&Size + 1);
        v22 = v838;
        if ( v838 >= 0 )
        {
          LODWORD(Size) = Size + 1;
LABEL_110:
          v936 = v927;
          if ( !Src )
          {
            v93 = sub_18005A6D0(v83, 8, (unsigned int *)&dwBytes_4);
            v94 = v881;
            v22 = v93;
            v838 = v93;
            if ( v93 >= 0 )
              v94 = (unsigned int)dwBytes_4;
            v881 = v94;
            if ( v93 >= 0 )
            {
              v838 = sub_18005A6D0(HIDWORD(Size), v94, (unsigned int *)&Size + 1);
              v22 = v838;
              if ( v838 >= 0 )
              {
                LODWORD(Size) = Size + 1;
                goto LABEL_127;
              }
            }
LABEL_126:
            if ( v22 < 0 )
              goto LABEL_531;
LABEL_127:
            if ( (int)sub_18005A6F0(L"Security-SPP-AllowBrandingOverride", v94, &v849) < 0 )
              goto LABEL_128;
            v838 = sub_18005A6B0((unsigned __int64)v849, 1LL, (unsigned __int64 *)&v849);
            v22 = v838;
            if ( v838 >= 0 )
            {
              if ( 2 * (_DWORD)v849 )
              {
                if ( Src )
                {
                  v104 = (int *)Src;
                  v849 = Src;
                  if ( (_DWORD)Size )
                  {
                    while ( 1 )
                    {
                      v105 = sub_18005A6D0(4u, *v104, (unsigned int *)&dwBytes_4);
                      v838 = v105;
                      v22 = v105;
                      if ( v105 >= 0 )
                        v107 = dwBytes_4;
                      v880 = v107;
                      if ( v105 < 0 )
                        break;
                      v838 = sub_18005A6B0(v106, v107, (unsigned __int64 *)&v849);
                      v22 = v838;
                      if ( v838 < 0 )
                        break;
                      v104 = (int *)v849;
                      LODWORD(v66) = (_DWORD)v66 + 1;
                      if ( (unsigned int)v66 >= (unsigned int)Size )
                        goto LABEL_144;
                    }
                    v66 = 0LL;
                  }
                  else
                  {
LABEL_144:
                    v66 = 0LL;
                    v838 = sub_18005A6B0((unsigned __int64)v104, 4LL, (unsigned __int64 *)&v855);
                    v22 = v838;
                    if ( v838 >= 0 )
                    {
                      if ( (char *)v108 + v109 + 4 <= (char *)Src + HIDWORD(Size) )
                      {
                        v110 = v855;
                        *v108 = v109;
                        memcpy(v110, L"Security-SPP-AllowBrandingOverride", (unsigned int)v109);
                        LODWORD(Size) = Size + 1;
                      }
                      else
                      {
                        v22 = -1073741789;
                        v838 = -1073741789;
                      }
                    }
                  }
                }
                else
                {
                  v102 = sub_18005A6D0(4u, 2 * (int)v849, (unsigned int *)&dwBytes_4);
                  v103 = v880;
                  v22 = v102;
                  v838 = v102;
                  if ( v102 >= 0 )
                    v103 = dwBytes_4;
                  v880 = v103;
                  if ( v102 >= 0 )
                  {
                    v838 = sub_18005A6D0(HIDWORD(Size), v103, (unsigned int *)&Size + 1);
                    v22 = v838;
                    if ( v838 >= 0 )
                    {
                      LODWORD(Size) = Size + 1;
                      v22 = 0;
                      v838 = 0;
                    }
                  }
                }
              }
              else
              {
                v22 = -1073741811;
                v838 = -1073741811;
              }
            }
            if ( v22 < 0 )
              goto LABEL_530;
            v915 = v885;
            if ( Src )
            {
              v114 = (int *)Src;
              v849 = Src;
              if ( (_DWORD)Size )
              {
                while ( 1 )
                {
                  v115 = sub_18005A6D0(4u, *v114, (unsigned int *)&dwBytes_4);
                  v838 = v115;
                  v22 = v115;
                  if ( v115 >= 0 )
                    v117 = dwBytes_4;
                  v884 = v117;
                  if ( v115 < 0 )
                    break;
                  v838 = sub_18005A6B0(v116, v117, (unsigned __int64 *)&v849);
                  v22 = v838;
                  if ( v838 < 0 )
                    break;
                  v114 = (int *)v849;
                  if ( v118 + 1 >= (unsigned int)Size )
                    goto LABEL_163;
                }
                v112 = 4;
              }
              else
              {
LABEL_163:
                v838 = sub_18005A6B0((unsigned __int64)v114, 4LL, (unsigned __int64 *)&v855);
                v22 = v838;
                if ( v838 >= 0 )
                {
                  if ( v119 + 2 > (unsigned int *)((char *)Src + HIDWORD(Size)) )
                    goto LABEL_165;
                  v120 = v855;
                  *v119 = v112;
                  *v120 = v915;
                  LODWORD(Size) = Size + 1;
                }
              }
            }
            else
            {
              v111 = sub_18005A6D0(4u, 4, (unsigned int *)&dwBytes_4);
              v113 = v884;
              v22 = v111;
              v838 = v111;
              if ( v111 >= 0 )
                v113 = dwBytes_4;
              v884 = v113;
              if ( v111 >= 0 )
              {
                v838 = sub_18005A6D0(HIDWORD(Size), v113, (unsigned int *)&Size + 1);
                v22 = v838;
                if ( v838 >= 0 )
                {
                  LODWORD(Size) = Size + 1;
LABEL_169:
                  v877 = v112;
                  if ( !Src )
                  {
                    v121 = sub_18005A6D0(v112, v112, (unsigned int *)&dwBytes_4);
                    v123 = v879;
                    v22 = v121;
                    v838 = v121;
                    if ( v121 >= 0 )
                      v123 = dwBytes_4;
                    v879 = v123;
                    if ( v121 >= 0 )
                    {
                      v838 = sub_18005A6D0(HIDWORD(Size), v123, (unsigned int *)&Size + 1);
                      v22 = v838;
                      if ( v838 >= 0 )
                      {
                        LODWORD(Size) = Size + 1;
                        goto LABEL_187;
                      }
                    }
                    goto LABEL_186;
                  }
                  v124 = (int *)Src;
                  v849 = Src;
                  if ( (_DWORD)Size )
                  {
                    while ( 1 )
                    {
                      v125 = sub_18005A6D0(4u, *v124, (unsigned int *)&dwBytes_4);
                      v838 = v125;
                      v22 = v125;
                      if ( v125 >= 0 )
                        v128 = dwBytes_4;
                      v879 = v128;
                      if ( v125 < 0 )
                        break;
                      v838 = sub_18005A6B0(v127, v128, (unsigned __int64 *)&v849);
                      v22 = v838;
                      if ( v838 < 0 )
                      {
                        v122 = 4;
                        goto LABEL_186;
                      }
                      v124 = (int *)v849;
                      if ( v129 + 1 >= (unsigned int)Size )
                        goto LABEL_181;
                    }
                    v122 = v126;
LABEL_186:
                    if ( v22 >= 0 )
                    {
LABEL_187:
                      v132 = sub_18005A6D0(v122, v122, (unsigned int *)&dwBytes_4);
                      v134 = v864;
                      v22 = v132;
                      v838 = v132;
                      if ( v132 >= 0 )
                        v134 = dwBytes_4;
                      v864 = v134;
                      if ( v132 < 0 )
                        goto LABEL_212;
                      dwBytes = v134;
                      v135 = sub_18005A6D0(v133, 8, (unsigned int *)&dwBytes_4);
                      v838 = v135;
                      v137 = v136;
                      v22 = v135;
                      if ( v135 >= 0 )
                        v137 = dwBytes_4;
                      v864 = v137;
                      if ( v135 < 0 )
                        goto LABEL_212;
                      v838 = sub_18005A6D0(v136, v137, &dwBytes);
                      v22 = v838;
                      if ( v838 < 0 )
                        goto LABEL_212;
                      v139 = sub_18005A6D0(v138, v138, (unsigned int *)&dwBytes_4);
                      v838 = v139;
                      v22 = v139;
                      if ( v139 >= 0 )
                        v140 = dwBytes_4;
                      v864 = v140;
                      if ( v139 < 0 )
                        goto LABEL_212;
                      v838 = sub_18005A6D0(dwBytes, v140, &dwBytes);
                      v22 = v838;
                      if ( v838 < 0 )
                        goto LABEL_212;
                      v142 = sub_18005A6D0(v141, v141, (unsigned int *)&dwBytes_4);
                      v838 = v142;
                      v22 = v142;
                      if ( v142 >= 0 )
                        v143 = dwBytes_4;
                      v864 = v143;
                      if ( v142 < 0 )
                        goto LABEL_212;
                      v838 = sub_18005A6D0(dwBytes, v143, &dwBytes);
                      v22 = v838;
                      if ( v838 < 0 )
                        goto LABEL_212;
                      v145 = sub_18005A6D0(v144, v144, (unsigned int *)&dwBytes_4);
                      v838 = v145;
                      v22 = v145;
                      if ( v145 >= 0 )
                        v146 = dwBytes_4;
                      v864 = v146;
                      if ( v145 < 0 )
                        goto LABEL_212;
                      v838 = sub_18005A6D0(dwBytes, v146, &dwBytes);
                      v22 = v838;
                      if ( v838 < 0 )
                        goto LABEL_212;
                      v148 = sub_18005A6D0(v147, v147, (unsigned int *)&dwBytes_4);
                      v838 = v148;
                      v22 = v148;
                      if ( v148 >= 0 )
                        v149 = dwBytes_4;
                      v864 = v149;
                      if ( v148 < 0 )
                      {
LABEL_212:
                        v150 = v877;
                      }
                      else
                      {
                        v22 = sub_18005A6D0(dwBytes, v149, &dwBytes);
                        v838 = v22;
                        v150 = v877;
                        if ( v22 >= 0 )
                          v150 = dwBytes;
                      }
                      dwBytes_4 = v150;
                      if ( v22 < 0 )
                        goto LABEL_530;
                      j = 0LL;
                      v151 = 0;
                      v902 = 0LL;
                      v849 = 0LL;
                      v152 = 0;
                      LODWORD(v873) = 0;
                      v867 = 0LL;
                      v859 = 0;
                      v981 = 0LL;
                      v857 = 0LL;
                      v874 = 0;
                      v937 = __rdtsc();
                      v865 = 8;
                      v154 = sub_18005A6D0(8u, SHIDWORD(Size), &v865);
                      if ( v154 < 0 )
                      {
LABEL_227:
                        v22 = v154 | 0x10000000;
                        v838 = v22;
                        if ( v22 < 0 )
                          goto LABEL_501;
                        lpMem = 0LL;
                        v162 = 0LL;
                        v868 = 0LL;
                        if ( v153 )
                        {
                          v164 = v151;
                          v863 = v151;
                          if ( v151
                            && (v165 = (unsigned __int8 *)sub_1800B005C(v151 + 8LL), v854 = v165, (v166 = v165) != 0LL) )
                          {
                            v167 = (unsigned __int8 *)j;
                            v168 = 0;
                            v843 = 0;
                            for ( m = 0LL; m < v151; ++m )
                              v168 ^= *((_BYTE *)j + m);
                            v843 = v168;
                            v170 = v165;
                            v980 = 0xC81ECB17B1B54A58uLL;
                            LODWORD(v861) = 0;
                            v171 = -1;
                            dwBytes = 0;
                            v172 = 0;
                            v173 = v151 & 7;
                            if ( (v151 & 7) != 0 )
                            {
                              LODWORD(v861) = 0;
                              dwBytes = 0;
                              v174 = 0;
                              v175 = 0;
                              v176 = 56;
                              do
                              {
                                v177 = *v167++;
                                if ( v175 >= 4 )
                                {
                                  v178 = dwBytes;
                                  v174 |= v177 << v176;
                                }
                                else
                                {
                                  v178 = (v177 << (v176 - 32)) | dwBytes;
                                  dwBytes = v178;
                                }
                                ++v175;
                                v176 -= 8;
                              }
                              while ( v175 < v173 );
                              LODWORD(v861) = v174;
                              v172 = v178 ^ 0xB17A307A;
                              v179 = v174 ^ 0x42F6B18D;
                              v180 = 0;
                              v181 = v178 ^ 0xB17A307A;
                              v182 = v179;
                              if ( (v164 & 7) != 0 )
                              {
                                do
                                {
                                  v856 = v170 + 1;
                                  if ( v180 >= 4 )
                                  {
                                    v182 = __ROL4__(v182, 8);
                                    v183 = v182;
                                  }
                                  else
                                  {
                                    v181 = __ROL4__(v181, 8);
                                    v183 = v181;
                                  }
                                  *v170 = v183;
                                  ++v180;
                                  v170 = v856;
                                }
                                while ( v180 < v173 );
                              }
                              if ( (unsigned int)v173 <= 4 )
                              {
                                v171 = 0;
                                if ( (unsigned int)v173 < 4 )
                                  v172 = v172 >> (8 * (4 - v173)) << (8 * (4 - v173));
                              }
                              else
                              {
                                v171 = v179 >> (8 * (8 - v173)) << (8 * (8 - v173));
                              }
                            }
                            v184 = v164 >> 3;
                            if ( v164 >> 3 )
                            {
                              v185 = v167 + 2;
                              v186 = (int)v861;
                              v187 = dwBytes;
                              v844 = HIWORD(v980);
                              v848 = WORD1(v980);
                              v188 = HIDWORD(v980) ^ 0xB1B54A58;
                              v856 = v170 + 7;
                              v189 = HIDWORD(v980);
                              v190 = WORD2(v980);
                              do
                              {
                                v191 = v185[1] | ((*v185 | ((*(v185 - 1) | (*(v185 - 2) << 8)) << 8)) << 8);
                                v192 = v185[5] | ((v185[4] | ((v185[3] | (v185[2] << 8)) << 8)) << 8);
                                v861 = v185 + 8;
                                v193 = v192 ^ v171;
                                v194 = v189 ^ v191 ^ (v193 - 19032) ^ v172;
                                v195 = (__ROR4__(v194, 7) + WORD1(v980) * __ROR4__(v189 ^ v194, 15)) ^ v193;
                                v196 = (v190 * __ROR4__(v195 - 1313519016, 9) - __ROR4__(v195, 10)) ^ v194;
                                v197 = (__ROL4__(v196, 5) + HIWORD(v980) * __ROL4__(v190 ^ v196, 4)) ^ v195;
                                v198 = (v189 - (v197 ^ 0xB1B54A58)) ^ v196;
                                v199 = (WORD1(v980) * (v198 - 19032) - (v198 >> 6)) ^ v197;
                                v200 = (19032 * (v190 ^ __ROR4__(v199, 15))) ^ v198;
                                v201 = (v190 * (HIWORD(v980) + __ROR4__(~v200, 3))) ^ v199;
                                v202 = (v201 - v189 - 19032) ^ v200;
                                v203 = (v848 * (v844 ^ v202)) ^ __ROR4__(v202, 10) ^ v201;
                                v204 = __ROR4__(v203, 3) ^ (v190 * __ROL4__(v203 ^ 0x4A58, 6)) ^ v202;
                                v205 = (19032 * (__ROR4__(v204, 15) - HIWORD(v980))) ^ v203;
                                v206 = (v205 >> 15) ^ (19032 * __ROL4__(v205 - v190, 3)) ^ (v205 >> 1) ^ (19032 * (HIWORD(v980) ^ v205)) ^ v204;
                                v207 = (WORD1(v980) * (v206 - v190) - (v206 >> 13)) ^ v205;
                                v208 = __ROR4__(v207, 11) ^ (v190 * __ROR4__(-1313519016 - v207, 9)) ^ v206;
                                v209 = (v208 - HIWORD(v980) + 1313519016) ^ v207;
                                v210 = (19032 * (v848 ^ v209) - __ROR4__(v209, 7)) ^ v208;
                                v211 = (WORD1(v980) * __ROL4__(HIWORD(v980) ^ v210, 4) - __ROR4__(v210, 16)) ^ v209;
                                v212 = (__ROR4__(v211, 4) + v190 * __ROR4__(-1313519016 - v211, 10)) ^ v210;
                                v213 = __ROR4__(v212, 9) ^ (HIWORD(v980) * __ROR4__(v212 + 1313519016, 4)) ^ v211;
                                v214 = (19032 * __ROL4__(v189 ^ v213, 8) - __ROL4__(v213, 2)) ^ v212;
                                v215 = (WORD1(v980) * __ROR4__(v189 - v214, 11) - __ROR4__(v214, 12)) ^ v213;
                                v216 = v856;
                                v217 = (v215 >> 8) ^ (v190 * (WORD1(v980) ^ v215)) ^ v214;
                                v185 += 8;
                                v218 = v217 ^ v215;
                                v219 = v187 ^ v217;
                                v187 = v191;
                                *((char *)v856 - 4) = v219;
                                v220 = v186 ^ v188 ^ v218;
                                *v216 = v220;
                                v186 = v192;
                                v221 = __ROR4__(v219, 8);
                                *(v216 - 5) = v221;
                                v222 = __ROR4__(v220, 8);
                                *(v216 - 1) = v222;
                                v223 = __ROR4__(v221, 8);
                                *(v216 - 6) = v223;
                                v224 = __ROR4__(v222, 8);
                                *(v216 - 2) = v224;
                                v225 = __ROR4__(v223, 8);
                                v226 = __ROR4__(v224, 8);
                                *(v216 - 7) = v225;
                                *(v216 - 3) = v226;
                                v171 = __ROR4__(v226, 8);
                                v172 = __ROR4__(v225, 8);
                                v856 = v216 + 8;
                                --v184;
                              }
                              while ( v184 );
                              v168 = v843;
                              v162 = v868;
                              v164 = v863;
                              v166 = v854;
                            }
                            v227 = v164 + 8;
                            *(_QWORD *)&v166[v164] = v168;
                            lpMem = v166;
                            v972 = v164 + 8;
                            v965 = &qword_1806D5960;
                            v966 = 8LL;
                            v968 = 160LL;
                            v967 = xmmword_1806D58C0;
                            v228 = GetProcessHeap();
                            v229 = HeapAlloc(v228, 8u, 0x30uLL);
                            v230 = v229;
                            if ( v229 )
                            {
                              *v229 = v227;
                              v231 = GetProcessHeap();
                              v232 = HeapAlloc(v231, 8u, v227);
                              if ( v232 )
                              {
                                *((_QWORD *)v230 + 1) = v232;
                                memcpy(v232, v166, v227);
                                v230[4] = 160;
                                v233 = GetProcessHeap();
                                v234 = HeapAlloc(v233, 8u, 0xA0uLL);
                                if ( !v234 )
                                  goto LABEL_258;
                                *((_QWORD *)v230 + 3) = v234;
                                *v234 = xmmword_1806D58C0[0];
                                v234[1] = xmmword_1806D58C0[1];
                                v234[2] = xmmword_1806D58C0[2];
                                v234[3] = xmmword_1806D58C0[3];
                                v234[4] = xmmword_1806D58C0[4];
                                v234[5] = xmmword_1806D58C0[5];
                                v234[6] = xmmword_1806D58C0[6];
                                v234[7] = xmmword_1806D58C0[7];
                                v234[8] = xmmword_1806D58C0[8];
                                v234[9] = xmmword_1806D58C0[9];
                                v230[8] = 8;
                                v235 = GetProcessHeap();
                                v236 = HeapAlloc(v235, 8u, 8uLL);
                                if ( v236 )
                                {
                                  *((_QWORD *)v230 + 5) = v236;
                                  v162 = v230;
                                  *v236 = qword_1806D5960;
                                  v163 = 0;
                                  v230 = 0LL;
                                }
                                else
                                {
LABEL_258:
                                  v163 = -1073741801;
                                }
                              }
                              else
                              {
                                v163 = -1073741801;
                              }
                              if ( v230 )
                              {
                                v237 = (void *)*((_QWORD *)v230 + 1);
                                if ( v237 )
                                {
                                  v238 = GetProcessHeap();
                                  HeapFree(v238, 0, v237);
                                  *((_QWORD *)v230 + 1) = 0LL;
                                }
                                v239 = (void *)*((_QWORD *)v230 + 3);
                                if ( v239 )
                                {
                                  v240 = GetProcessHeap();
                                  HeapFree(v240, 0, v239);
                                  *((_QWORD *)v230 + 3) = 0LL;
                                }
                                v241 = (void *)*((_QWORD *)v230 + 5);
                                if ( v241 )
                                {
                                  v242 = GetProcessHeap();
                                  HeapFree(v242, 0, v241);
                                  *((_QWORD *)v230 + 5) = 0LL;
                                }
                                v243 = GetProcessHeap();
                                HeapFree(v243, 0, v230);
                              }
                            }
                            else
                            {
                              v163 = -1073741801;
                            }
                            if ( v163 >= 0 )
                            {
                              v902 = v162;
                              v162 = 0LL;
                            }
                          }
                          else
                          {
                            v163 = -1073741823;
                          }
                          v66 = lpMem;
                          if ( lpMem )
                          {
                            v244 = GetProcessHeap();
                            HeapFree(v244, 0, v66);
                            v66 = 0LL;
                            lpMem = 0LL;
                          }
                          if ( v162 )
                          {
                            v245 = (void *)v162[1];
                            if ( v245 )
                            {
                              v246 = GetProcessHeap();
                              HeapFree(v246, 0, v245);
                              v162[1] = 0LL;
                            }
                            v247 = (void *)v162[3];
                            if ( v247 )
                            {
                              v248 = GetProcessHeap();
                              HeapFree(v248, 0, v247);
                              v162[3] = 0LL;
                            }
                            v66 = (void *)v162[5];
                            if ( v66 )
                            {
                              v249 = GetProcessHeap();
                              HeapFree(v249, 0, v66);
                              v66 = 0LL;
                              v162[5] = 0LL;
                            }
                            v250 = GetProcessHeap();
                            HeapFree(v250, 0, v162);
                          }
                          v152 = (unsigned int)v873;
                        }
                        else
                        {
                          v163 = -1073741811;
                        }
                        v22 = v163 | 0x10000000;
                        v838 = v22;
                        if ( v22 < 0 )
                          goto LABEL_501;
                        v251 = (const void **)v902;
                        dwBytes = 4;
                        v253 = sub_18005A6D0(4u, *(_DWORD *)v902, &dwBytes);
                        if ( v253 < 0
                          || (v253 = sub_18005A6D0(dwBytes, v252, &dwBytes), v253 < 0)
                          || (v253 = sub_18005A6D0(dwBytes, *((_DWORD *)v251 + 4), &dwBytes), v253 < 0)
                          || (v253 = sub_18005A6D0(dwBytes, v254, &dwBytes), v253 < 0) )
                        {
                          v255 = v878;
                        }
                        else
                        {
                          v253 = sub_18005A6D0(dwBytes, *((_DWORD *)v251 + 8), &dwBytes);
                          v255 = v878;
                          if ( v253 >= 0 )
                            v255 = dwBytes;
                          v878 = v255;
                        }
                        if ( v253 >= 0 )
                        {
                          v256 = v255;
                          v257 = GetProcessHeap();
                          v258 = HeapAlloc(v257, 8u, v256);
                          if ( v258 )
                          {
                            *v258 = *(_DWORD *)v251;
                            v980 = (SIZE_T)v258;
                            v253 = sub_18005A6B0((unsigned __int64)v258, 4LL, &v980);
                            if ( v253 >= 0 )
                            {
                              memcpy((void *)v980, v251[1], *(unsigned int *)v251);
                              v253 = sub_18005A6B0(v980, *(unsigned int *)v251, &v980);
                              if ( v253 >= 0 )
                              {
                                v259 = v980;
                                *(_DWORD *)v980 = *((_DWORD *)v251 + 4);
                                v253 = sub_18005A6B0(v259, 4LL, &v980);
                                if ( v253 >= 0 )
                                {
                                  memcpy((void *)v980, v251[3], *((unsigned int *)v251 + 4));
                                  v253 = sub_18005A6B0(v980, *((unsigned int *)v251 + 4), &v980);
                                  if ( v253 >= 0 )
                                  {
                                    v260 = v980;
                                    *(_DWORD *)v980 = *((_DWORD *)v251 + 8);
                                    v253 = sub_18005A6B0(v260, 4LL, &v980);
                                    if ( v253 >= 0 )
                                    {
                                      memcpy((void *)v980, v251[5], *((unsigned int *)v251 + 8));
                                      v253 = sub_18005A6B0(v980, *((unsigned int *)v251 + 8), &v980);
                                      if ( v253 >= 0 )
                                      {
                                        v152 = v878;
                                        v849 = v258;
                                        v258 = 0LL;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                            if ( v258 )
                            {
                              v261 = GetProcessHeap();
                              HeapFree(v261, 0, v258);
                            }
                          }
                          else
                          {
                            v253 = -1073741801;
                          }
                          v66 = 0LL;
                        }
                        v22 = v253 | 0x10000000;
                        v838 = v22;
                        if ( v22 < 0 )
                          goto LABEL_501;
                        v941 = (SIZE_T)v66;
                        v917 = (int)v66;
                        v942 = (SIZE_T)v66;
                        v918 = (int)v66;
                        v875 = 8;
                        v262 = sub_18005A6D0(8u, dwBytes_4, &v875);
                        v22 = v264 | v262;
                        v838 = v264 | v262;
                        if ( (v264 | v262) >= 0 )
                        {
                          v265 = (v875 + 7) & 0xFFFFFFF8;
                          if ( v265 >= v875 )
                          {
                            v895 = (v875 + 7) & 0xFFFFFFF8;
                            v266 = sub_18005A6D0(v265, v263, &v895);
                            v267 = v892;
                            v838 = v266;
                            v22 = v266;
                            if ( v266 >= 0 )
                              v267 = v895;
                            v892 = v267;
                          }
                          else
                          {
                            v22 = -1073741675;
                            v838 = -1073741675;
                          }
                          if ( v22 < 0 )
                            goto LABEL_501;
                          if ( !Src || (unsigned int)Size <= 1 )
                            goto LABEL_314;
                          v268 = (unsigned int *)Src;
                          v980 = (SIZE_T)Src;
                          while ( 1 )
                          {
                            v269 = *v268;
                            v838 = sub_18005A6B0((unsigned __int64)v268, 4LL, &v980);
                            v22 = v838;
                            if ( v838 < 0 )
                              break;
                            v838 = sub_18005A6B0(v980, v269, &v980);
                            v22 = v838;
                            if ( v838 < 0 )
                              break;
                            v268 = (unsigned int *)v980;
                            if ( v270 != -1 )
                            {
                              v838 = sub_18005A6B0(v980, 4LL, &v980);
                              v22 = v838;
                              if ( v838 >= 0 )
                              {
                                v272 = v980;
                                v917 = v271;
                                if ( !v271 )
                                  v272 = 0LL;
                                v941 = v272;
                              }
                              break;
                            }
                          }
                          if ( v22 < 0 )
                            goto LABEL_501;
                          if ( (unsigned int)Size > 2 )
                          {
                            v273 = (unsigned int *)Src;
                            v980 = (SIZE_T)Src;
                            while ( 1 )
                            {
                              v274 = *v273;
                              v838 = sub_18005A6B0((unsigned __int64)v273, 4LL, &v980);
                              v22 = v838;
                              if ( v838 < 0 )
                                break;
                              v838 = sub_18005A6B0(v980, v274, &v980);
                              v22 = v838;
                              if ( v838 < 0 )
                                break;
                              v273 = (unsigned int *)v980;
                              if ( (unsigned int)(v276 + 1) >= 2 )
                              {
                                v838 = sub_18005A6B0(v980, 4LL, &v980);
                                v22 = v838;
                                if ( v838 >= 0 )
                                {
                                  v278 = v980;
                                  LODWORD(v66) = v277;
                                  v918 = v277;
                                  if ( !v277 )
                                    v278 = 0LL;
                                  v942 = v278;
                                }
                                break;
                              }
                            }
                            if ( v22 < 0 )
                              goto LABEL_501;
                            dwBytes = 4;
                            v838 = sub_18005A6D0(4u, v275, &dwBytes);
                            v22 = v838;
                            if ( v838 < 0
                              || (v838 = sub_18005A6D0(dwBytes, v279, &dwBytes), v22 = v838, v838 < 0)
                              || (v838 = sub_18005A6D0(dwBytes, v280, &dwBytes), v22 = v838, v838 < 0)
                              || (v838 = sub_18005A6D0(dwBytes, 4, &dwBytes), v22 = v838, v838 < 0) )
                            {
                              v281 = v893;
                            }
                            else
                            {
                              v22 = sub_18005A6D0(dwBytes, (int)v66, &dwBytes);
                              v838 = v22;
                              v281 = v893;
                              if ( v22 >= 0 )
                                v281 = dwBytes;
                              v893 = v281;
                            }
                            if ( v22 < 0 )
                              goto LABEL_501;
                            if ( v281 > 0x400000 )
                            {
                              v22 = -2147418113;
LABEL_500:
                              v838 = v22;
                              goto LABEL_501;
                            }
                            v859 = v281;
                          }
                          else
                          {
LABEL_314:
                            v22 = -1073741811;
                            v838 = -1073741811;
                          }
                        }
                        if ( v22 < 0 )
                          goto LABEL_501;
                        v282 = v859;
                        v283 = GetProcessHeap();
                        v284 = (unsigned int *)HeapAlloc(v283, 8u, v282);
                        if ( v284 )
                        {
                          v285 = v284;
                          v867 = v284;
                          v22 = 0x10000000;
                        }
                        else
                        {
                          v285 = (unsigned int *)v867;
                          v22 = -805306345;
                        }
                        v838 = v22;
                        if ( v22 < 0 )
                          goto LABEL_501;
                        if ( !v849 || !v285 )
                        {
                          v22 = -2147024809;
                          goto LABEL_500;
                        }
                        v957[0] = v849;
                        v959 = v859;
                        v958 = v152;
                        v957[1] = v285;
                        v960 = 0;
                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                          && (NtQuerySystemInformation = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                        {
                          v289 = ((__int64 (__fastcall *)(__int64, _QWORD *))NtQuerySystemInformation)(134LL, v957);
                          v287 = v859;
                          v22 = v289 | 0x10000000;
                          if ( v289 >= 0 )
                            v287 = v959;
                          v859 = v287;
                        }
                        else
                        {
                          v286 = GetLastError();
                          v838 = v286;
                          v22 = v286;
                          if ( v286 > 0 )
                          {
                            v22 = (unsigned __int16)v286 | 0x80070000;
                            v838 = v22;
                          }
                          v287 = v859;
                          if ( v22 < 0 )
                            goto LABEL_365;
                          v22 = -2147467259;
                        }
                        v838 = v22;
LABEL_365:
                        if ( v22 == -805306333 )
                        {
                          v22 = -2147024774;
                          v838 = -2147024774;
                          goto LABEL_501;
                        }
                        if ( v22 < 0 )
                          goto LABEL_501;
                        v856 = 0LL;
                        if ( v287 < 4 )
                        {
                          v290 = -1073741762;
LABEL_424:
                          v318 = (LPVOID *)v981;
                          goto LABEL_425;
                        }
                        v291 = *v285;
                        v292 = (char *)(v285 + 1);
                        if ( v285 + 1 < v285 )
                          goto LABEL_423;
                        if ( v287 - 4 < (unsigned int)v291 )
                        {
LABEL_372:
                          v290 = -1073741762;
                          goto LABEL_424;
                        }
                        v293 = (unsigned int *)&v292[v291];
                        v863 = (unsigned __int64)&v292[v291];
                        if ( &v292[v291] < v292 || (unsigned int)v291 >= 0xFFFFFFFC )
                          goto LABEL_423;
                        if ( v287 - ((_DWORD)v291 + 4) < 4 )
                          goto LABEL_372;
                        v294 = *v293;
                        v295 = v293 + 1;
                        if ( v293 + 1 < v293 )
                          goto LABEL_423;
                        v296 = v291 + 8;
                        if ( (int)v291 + 8 < (unsigned int)(v291 + 4) )
                          goto LABEL_423;
                        if ( v287 - v296 < (unsigned int)v294 )
                          goto LABEL_372;
                        v297 = (unsigned int *)((char *)v295 + v294);
                        if ( (unsigned int *)((char *)v295 + v294) < v295 )
                          goto LABEL_423;
                        v298 = v294 + v296;
                        if ( (unsigned int)v294 + v296 < v296 )
                          goto LABEL_423;
                        if ( v287 - v298 < 4 )
                          goto LABEL_372;
                        v299 = *v297;
                        v868 = v297 + 1;
                        if ( v297 + 1 < v297 )
                          goto LABEL_423;
                        v300 = v298 + 4;
                        if ( v298 + 4 < v298 )
                          goto LABEL_423;
                        if ( v287 - v300 < (unsigned int)v299 )
                          goto LABEL_372;
                        if ( (unsigned int)v299 + v300 < v300 )
                        {
LABEL_423:
                          v290 = -1073741675;
                          goto LABEL_424;
                        }
                        if ( v287 != (_DWORD)v299 + v300 || (unsigned int)(v291 + v299 + v294) + 12LL != v287 )
                          goto LABEL_372;
                        v301 = GetProcessHeap();
                        v302 = HeapAlloc(v301, 8u, 0x30uLL);
                        if ( !v302 )
                        {
                          v290 = -1073741801;
LABEL_413:
                          v318 = (LPVOID *)v856;
                          v319 = 0LL;
                          if ( v290 < 0 )
                          {
                            v319 = v856;
                            v318 = 0LL;
                          }
                          v981 = v318;
                          if ( v319 )
                          {
                            v320 = (void *)v319[1];
                            if ( v320 )
                            {
                              v321 = GetProcessHeap();
                              HeapFree(v321, 0, v320);
                              v319[1] = 0LL;
                            }
                            v322 = (void *)v319[3];
                            if ( v322 )
                            {
                              v323 = GetProcessHeap();
                              HeapFree(v323, 0, v322);
                              v319[3] = 0LL;
                            }
                            v324 = (void *)v319[5];
                            if ( v324 )
                            {
                              v325 = GetProcessHeap();
                              HeapFree(v325, 0, v324);
                              v319[5] = 0LL;
                            }
                            v326 = GetProcessHeap();
                            HeapFree(v326, 0, v319);
                            v981 = v318;
                          }
LABEL_425:
                          v22 = v290 | 0x10000000;
                          v838 = v22;
                          if ( v22 < 0 )
                            goto LABEL_501;
                          v891 = 0LL;
                          v327 = 0LL;
                          v863 = 0LL;
                          v328 = 0;
                          if ( !v318 || (v856 = v318[1]) == 0LL || !*(_DWORD *)v318 )
                          {
                            v22 = -805306355;
                            goto LABEL_500;
                          }
                          v329 = *(unsigned int *)v318;
                          dwBytes_4 = 0;
                          if ( v329 )
                          {
                            v330 = v329 - 8;
                            v868 = (void *)v330;
                            v331 = sub_1800B005C(v330);
                            v873 = v331;
                            v332 = v331;
                            if ( v331 )
                            {
                              v333 = (unsigned __int8 *)v856;
                              v980 = 0x7F1137FAB69605ELL;
                              v334 = 0;
                              v843 = 0;
                              v335 = v331;
                              v336 = 0;
                              v337 = 0;
                              v338 = v330 & 7;
                              if ( (v330 & 7) != 0 )
                              {
                                LODWORD(v861) = 0;
                                v839 = 0;
                                v339 = 56;
                                do
                                {
                                  v340 = *v333++;
                                  if ( v337 >= 4 )
                                  {
                                    v341 = v839;
                                    v336 |= v340 << v339;
                                  }
                                  else
                                  {
                                    v341 = (v340 << (v339 - 32)) | v839;
                                    v839 = v341;
                                  }
                                  ++v337;
                                  v339 -= 8;
                                }
                                while ( v337 < (int)v338 );
                                LODWORD(v861) = v336;
                                v342 = 0;
                                v343 = v336 ^ 0x699A899C;
                                v337 = v341 ^ 0x92F65A5;
                                v344 = v343;
                                v345 = v337;
                                if ( (v330 & 7) != 0 )
                                {
                                  do
                                  {
                                    v854 = v335 + 1;
                                    if ( v342 >= 4 )
                                    {
                                      v344 = __ROL4__(v344, 8);
                                      v346 = v344;
                                    }
                                    else
                                    {
                                      v345 = __ROL4__(v345, 8);
                                      v346 = v345;
                                    }
                                    *v335 = v346;
                                    ++v342;
                                    v335 = v854;
                                  }
                                  while ( v342 < (int)v338 );
                                }
                                if ( v338 <= 4 )
                                {
                                  v336 = 0;
                                  if ( v338 < 4 )
                                    v337 = (unsigned int)v337 >> (8 * (4 - v338)) << (8 * (4 - v338));
                                }
                                else
                                {
                                  v336 = v343 >> (8 * (8 - v338)) << (8 * (8 - v338));
                                }
                              }
                              else
                              {
                                LODWORD(v861) = -1;
                                v839 = 0;
                              }
                              v854 = (unsigned __int8 *)(v330 >> 3);
                              if ( v330 >> 3 )
                              {
                                v347 = v335 + 7;
                                v348 = HIDWORD(v980);
                                v349 = v333 + 2;
                                v350 = (unsigned __int64)v854;
                                v351 = (int)v861;
                                v352 = v839;
                                v844 = WORD1(v980);
                                v353 = WORD2(v980);
                                dwBytes = 24670;
                                v848 = WORD2(v980);
                                do
                                {
                                  v354 = *(v349 - 1) | (*(v349 - 2) << 8);
                                  v355 = v349[2] << 8;
                                  v356 = *v349;
                                  v349 += 8;
                                  v357 = *(v349 - 7) | ((v356 | (v354 << 8)) << 8);
                                  v358 = v357 ^ v337;
                                  v359 = *(v349 - 3) | ((*(v349 - 4) | ((*(v349 - 5) | v355) << 8)) << 8);
                                  v360 = v348 ^ v358 ^ v359 ^ v336 ^ 0xAB69605E;
                                  v361 = (__ROL4__(v360, 10) + v353 * __ROL4__(v360 + 1419157410, 5)) ^ v358;
                                  v362 = (WORD1(v980) * __ROR4__(v361 + v348, 9) - __ROL4__(v361, 2)) ^ v360;
                                  v363 = (dwBytes * (v362 - v848) - (v362 >> 13)) ^ v361;
                                  v364 = (HIWORD(v980) * __ROL4__(WORD1(v980) ^ v363, 6) - __ROL4__(v363, 2)) ^ v362;
                                  v365 = (v348 - (v364 ^ 0xAB69605E)) ^ v363;
                                  v366 = (v844 * (v848 ^ v365)) ^ __ROR4__(v365, 6) ^ v364;
                                  v367 = (__ROL4__(v366, 2) + dwBytes * __ROR4__(v366 + v348, 15)) ^ v365;
                                  v368 = (HIWORD(v980) * __ROR4__(v367 + 1419157410, 14) - __ROL4__(v367, 8)) ^ v366;
                                  v369 = __ROR4__(v368, 10) ^ (v848 * __ROR4__(v368 ^ 0xAB69605E, 12)) ^ v367;
                                  v370 = (v369 >> 10) ^ (WORD1(v980) * (HIWORD(v980) ^ v369)) ^ v368;
                                  v371 = (HIWORD(v980) * (dwBytes + __ROR4__(~v370, 5))) ^ v369;
                                  v372 = v370 ^ (v371 - HIWORD(v980)) ^ 0xAB69605E;
                                  v373 = ((v372 >> 2) + v848 * __ROL4__(HIWORD(v980) ^ v372, 2)) ^ v371;
                                  v374 = (__ROL4__(v373, 7) + WORD1(v980) * __ROR4__(v373 - v348, 6)) ^ v372;
                                  v375 = (dwBytes * (v848 ^ v374) + __ROR4__(v374, 9)) ^ v373;
                                  v376 = (__ROL4__(v375, 7) + HIWORD(v980) * __ROL4__(WORD1(v980) ^ v375, 5)) ^ v374;
                                  v377 = v348 ^ v376 ^ v375 ^ 0xAB69605E;
                                  v378 = (v848 * (__ROR4__(v377, 3) - WORD1(v980))) ^ v376;
                                  v379 = (dwBytes * __ROR4__(v378 - v348, 1) - __ROR4__(v378, 6)) ^ v377;
                                  v380 = (__ROL4__(v379, 14) + HIWORD(v980) * __ROL4__(v379 - 1419157410, 3)) ^ v378;
                                  v381 = (v848 * __ROL4__(v380 - 1419157410, 15) - __ROR4__(v380, 14)) ^ v379;
                                  v382 = (v381 >> 3) ^ (WORD1(v980) * (v381 ^ dwBytes)) ^ v380;
                                  v383 = v351 ^ v382;
                                  v351 = v359;
                                  v384 = v352 ^ __ROL4__(v382, 2) ^ (dwBytes * __ROL4__(v348 ^ v382, 4));
                                  v352 = v357;
                                  v385 = v384 ^ v381;
                                  v353 = v848;
                                  *(v347 - 4) = v385;
                                  *v347 = v383;
                                  v347 += 8;
                                  v386 = __ROR4__(v385, 8);
                                  *(v347 - 13) = v386;
                                  v387 = __ROR4__(v383, 8);
                                  *(v347 - 9) = v387;
                                  v388 = __ROR4__(v386, 8);
                                  *(v347 - 14) = v388;
                                  v389 = __ROR4__(v387, 8);
                                  *(v347 - 10) = v389;
                                  v390 = __ROR4__(v388, 8);
                                  v391 = __ROR4__(v389, 8);
                                  *(v347 - 15) = v390;
                                  *(v347 - 11) = v391;
                                  v336 = __ROR4__(v391, 8);
                                  v337 = __ROR4__(v390, 8);
                                  --v350;
                                }
                                while ( v350 );
                                v334 = v843;
                                v328 = v863;
                                v330 = (SIZE_T)v868;
                                v332 = v873;
                              }
                              for ( n = 0LL; n < v330; ++n )
                                v334 ^= v332[n];
                              if ( v334 == *(_QWORD *)((char *)v856 + v330) )
                              {
                                v327 = v332;
                                v891 = v332;
                                v328 = v330;
                                v332 = 0LL;
                                v393 = dwBytes_4;
                              }
                              else
                              {
                                v327 = v891;
                                v393 = -1073425151;
                              }
                              if ( v332 )
                              {
                                sub_1800BB90C(v332);
                                v327 = v891;
                              }
                              if ( v393 >= 0 )
                              {
                                v857 = v327;
                                v22 = 0x10000000;
                                v327 = 0LL;
                                v891 = 0LL;
                                v874 = v328;
                                goto LABEL_463;
                              }
                            }
                            else
                            {
                              v327 = v891;
                            }
                          }
                          v328 = v874;
                          v22 = -805306367;
LABEL_463:
                          v838 = v22;
                          if ( v327 )
                          {
                            v394 = GetProcessHeap();
                            HeapFree(v394, 0, v327);
                            v328 = v874;
                            v891 = 0LL;
                          }
                          if ( v22 >= 0 )
                          {
                            dwBytes = 0;
                            v980 = (SIZE_T)v857;
                            if ( v328 >= 4 )
                            {
                              dwBytes_4 = *(_DWORD *)v857;
                              v396 = sub_18005A6B0((unsigned __int64)v857, 4LL, &v980);
                              if ( v396 < 0 )
                                goto LABEL_499;
                              v396 = sub_18005A6D0(0, v395, &dwBytes);
                              if ( v396 < 0 )
                                goto LABEL_499;
                              if ( v328 - dwBytes >= v397 )
                              {
                                v398 = *(unsigned int *)v980;
                                v396 = sub_18005A6B0(v980, v397, &v980);
                                if ( v396 < 0 )
                                  goto LABEL_499;
                                v396 = sub_18005A6D0(dwBytes, v399, &dwBytes);
                                if ( v396 < 0 )
                                  goto LABEL_499;
                                if ( v328 - dwBytes >= (unsigned int)v398 )
                                {
                                  v396 = sub_18005A6D0(dwBytes, v398, &dwBytes);
                                  if ( v396 < 0 )
                                    goto LABEL_499;
                                  v401 = (unsigned __int8 *)v980;
                                  if ( v400 + (unsigned __int64)v328 >= v980 + v398 && v328 + v400 - v980 - v398 < 8 )
                                  {
                                    v848 = 0;
                                    v402 = 0LL;
                                    v396 = 0;
                                    if ( !v980 )
                                      goto LABEL_488;
                                    v396 = sub_18005A6B0(v980, (unsigned int)v398, (unsigned __int64 *)&v854);
                                    if ( v396 < 0 )
                                      goto LABEL_496;
                                    v404 = (unsigned __int64)v854;
                                    if ( v401 < v854 )
                                    {
                                      do
                                      {
                                        v396 = sub_18005A6B0(v403, 4LL, (unsigned __int64 *)&v854);
                                        if ( v396 < 0 )
                                          goto LABEL_499;
                                        if ( (unsigned __int64)v854 > v406 )
                                          goto LABEL_491;
                                        v407 = sub_18005A6D0(4u, *v405, &v844);
                                        v396 = v407;
                                        if ( v407 >= 0 )
                                          v409 = v844;
                                        v919 = v409;
                                        if ( v407 < 0 )
                                          goto LABEL_499;
                                        v396 = sub_18005A6B0(v408, v409, &v863);
                                        if ( v396 < 0 )
                                          goto LABEL_499;
                                        v403 = v863;
                                        if ( v863 > v404 )
                                          goto LABEL_491;
                                        ++v848;
                                      }
                                      while ( v863 < v404 );
                                    }
                                    if ( v403 == v404 )
                                    {
LABEL_488:
                                      if ( (_DWORD)v398 )
                                      {
                                        v410 = GetProcessHeap();
                                        v402 = HeapAlloc(v410, 8u, v398);
                                        if ( !v402 )
                                        {
                                          v396 = -1073741801;
                                          goto LABEL_496;
                                        }
                                        v396 = 0;
                                      }
                                      if ( v401 )
                                        memcpy(v402, v401, v398);
                                      LODWORD(v870[0]) = v848;
                                      v870[1] = v402;
LABEL_496:
                                      if ( v396 < 0 || dwBytes_4 == LODWORD(v870[0]) )
                                        goto LABEL_499;
                                      goto LABEL_498;
                                    }
LABEL_491:
                                    v396 = -1073741811;
LABEL_499:
                                    v22 = v396 | 0x10000000;
                                    goto LABEL_500;
                                  }
                                }
                              }
                            }
LABEL_498:
                            v396 = -1073741762;
                            goto LABEL_499;
                          }
LABEL_501:
                          v411 = j;
                          if ( j )
                          {
                            v412 = GetProcessHeap();
                            HeapFree(v412, 0, v411);
                          }
                          v413 = v902;
                          if ( v902 )
                          {
                            v414 = (void *)*((_QWORD *)v902 + 1);
                            if ( v414 )
                            {
                              v415 = GetProcessHeap();
                              HeapFree(v415, 0, v414);
                              v413[1] = 0LL;
                            }
                            v416 = (void *)v413[3];
                            if ( v416 )
                            {
                              v417 = GetProcessHeap();
                              HeapFree(v417, 0, v416);
                              v413[3] = 0LL;
                            }
                            v418 = (void *)v413[5];
                            if ( v418 )
                            {
                              v419 = GetProcessHeap();
                              HeapFree(v419, 0, v418);
                              v413[5] = 0LL;
                            }
                            v420 = GetProcessHeap();
                            HeapFree(v420, 0, v413);
                            v902 = 0LL;
                          }
                          v421 = v849;
                          if ( v849 )
                          {
                            v422 = GetProcessHeap();
                            HeapFree(v422, 0, v421);
                          }
                          v423 = v867;
                          if ( v867 )
                          {
                            v424 = GetProcessHeap();
                            HeapFree(v424, 0, v423);
                          }
                          v425 = v981;
                          if ( v981 )
                          {
                            v426 = (void *)*((_QWORD *)v981 + 1);
                            if ( v426 )
                            {
                              v427 = GetProcessHeap();
                              HeapFree(v427, 0, v426);
                              v425[1] = 0LL;
                            }
                            v428 = (void *)v425[3];
                            if ( v428 )
                            {
                              v429 = GetProcessHeap();
                              HeapFree(v429, 0, v428);
                              v425[3] = 0LL;
                            }
                            v430 = (void *)v425[5];
                            if ( v430 )
                            {
                              v431 = GetProcessHeap();
                              HeapFree(v431, 0, v430);
                              v425[5] = 0LL;
                            }
                            v432 = GetProcessHeap();
                            HeapFree(v432, 0, v425);
                          }
                          v433 = v857;
                          if ( v857 )
                          {
                            v434 = GetProcessHeap();
                            HeapFree(v434, 0, v433);
                          }
                          if ( v22 < 0 )
                            goto LABEL_529;
                          if ( !LODWORD(v870[0]) )
                          {
LABEL_527:
                            v22 = -1073425151;
LABEL_528:
                            v838 = v22;
LABEL_529:
                            v23 = v850;
                            goto LABEL_530;
                          }
                          v470 = 4LL;
                          if ( v870[1] )
                          {
                            v856 = v870[1];
                            v838 = sub_18005A6B0((unsigned __int64)v870[1], 4LL, (unsigned __int64 *)&v856);
                            v22 = v838;
                            if ( v838 < 0 )
                            {
                              v471 = v920;
                              v472 = v944;
                            }
                            else
                            {
                              v472 = (int *)v856;
                              v920 = v471;
                              if ( !v471 )
                                v472 = 0LL;
                              v944 = v472;
                            }
                            if ( v838 < 0 )
                              goto LABEL_529;
                            if ( v471 != (_DWORD)v470 )
                              goto LABEL_567;
                            v872 = *v472;
                          }
                          else
                          {
                            v22 = -1073741811;
                            v838 = -1073741811;
                          }
                          if ( v22 < 0 )
                            goto LABEL_529;
                          v22 = v872;
                          if ( v872 == -805306333 )
                            v22 = -2147024774;
                          v838 = v22;
                          v872 = v22;
                          if ( v22 != -2147024774 && v22 < 0 )
                            goto LABEL_529;
                          if ( LODWORD(v870[0]) != 6 )
                            goto LABEL_527;
                          if ( v870[1] )
                          {
                            v473 = v870[1];
                            j = v870[1];
                            do
                            {
                              v838 = sub_18005A6B0((unsigned __int64)v473, v470, (unsigned __int64 *)&j);
                              v22 = v838;
                              if ( v838 < 0 )
                                goto LABEL_585;
                              v838 = sub_18005A6B0((unsigned __int64)j, v474, (unsigned __int64 *)&j);
                              v22 = v838;
                              if ( v838 < 0 )
                                goto LABEL_585;
                              v473 = j;
                            }
                            while ( v475 == -1 );
                            v838 = sub_18005A6B0((unsigned __int64)j, v470, (unsigned __int64 *)&j);
                            v22 = v838;
                            if ( v838 < 0 )
                            {
LABEL_585:
                              v476 = v921;
                              v477 = v945;
                              goto LABEL_586;
                            }
                            v477 = j;
                            v921 = v476;
                            if ( !v476 )
                              v477 = 0LL;
                            v945 = v477;
LABEL_586:
                            if ( v22 < 0 )
                              goto LABEL_529;
                            if ( v476 != 8 )
                              goto LABEL_567;
                            v950 = *v477;
                          }
                          else
                          {
                            v22 = -1073741811;
                            v838 = -1073741811;
                          }
                          if ( v22 < 0 )
                            goto LABEL_529;
                          if ( v870[1] )
                          {
                            v478 = v870[1];
                            j = v870[1];
                            do
                            {
                              v838 = sub_18005A6B0((unsigned __int64)v478, v470, (unsigned __int64 *)&j);
                              v22 = v838;
                              if ( v838 < 0 )
                                goto LABEL_600;
                              v838 = sub_18005A6B0((unsigned __int64)j, v479, (unsigned __int64 *)&j);
                              v22 = v838;
                              if ( v838 < 0 )
                                goto LABEL_600;
                              v478 = j;
                            }
                            while ( (unsigned int)(v480 + 1) < 2 );
                            v838 = sub_18005A6B0((unsigned __int64)j, v470, (unsigned __int64 *)&j);
                            v22 = v838;
                            if ( v838 < 0 )
                            {
LABEL_600:
                              v481 = v922;
                              v482 = v946;
                              goto LABEL_601;
                            }
                            v482 = j;
                            v922 = v481;
                            if ( !v481 )
                              v482 = 0LL;
                            v946 = v482;
LABEL_601:
                            if ( v22 < 0 )
                              goto LABEL_529;
                            if ( v481 != (_DWORD)v470 )
                              goto LABEL_567;
                            v905 = *v482;
                          }
                          else
                          {
                            v22 = -1073741811;
                            v838 = -1073741811;
                          }
                          if ( v22 < 0 )
                            goto LABEL_529;
                          if ( !v870[1] )
                          {
                            v22 = -1073741811;
                            goto LABEL_528;
                          }
                          v483 = v870[1];
                          j = v870[1];
                          while ( 1 )
                          {
                            v838 = sub_18005A6B0((unsigned __int64)v483, v470, (unsigned __int64 *)&j);
                            v22 = v838;
                            if ( v838 < 0 )
                              break;
                            v838 = sub_18005A6B0((unsigned __int64)j, v484, (unsigned __int64 *)&j);
                            v22 = v838;
                            if ( v838 < 0 )
                              break;
                            v483 = j;
                            if ( (unsigned int)(v485 + 1) >= 3 )
                            {
                              v838 = sub_18005A6B0((unsigned __int64)j, v470, (unsigned __int64 *)&j);
                              v22 = v838;
                              if ( v838 >= 0 )
                              {
                                v487 = j;
                                v923 = v486;
                                if ( !v486 )
                                  v487 = 0LL;
                                v947 = v487;
                              }
                              break;
                            }
                          }
                          if ( v22 < 0 )
                            goto LABEL_529;
                          v488 = (unsigned int *)v870[1];
                          j = v870[1];
                          do
                          {
                            v489 = *v488;
                            v838 = sub_18005A6B0((unsigned __int64)v488, 4LL, (unsigned __int64 *)&j);
                            v22 = v838;
                            if ( v838 < 0 )
                              goto LABEL_624;
                            v838 = sub_18005A6B0((unsigned __int64)j, v489, (unsigned __int64 *)&j);
                            v22 = v838;
                            if ( v838 < 0 )
                              goto LABEL_624;
                            v488 = (unsigned int *)j;
                          }
                          while ( (unsigned int)(v490 + 1) < 4 );
                          v838 = sub_18005A6B0((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
                          v22 = v838;
                          if ( v838 < 0 )
                          {
LABEL_624:
                            v491 = v924;
                            v492 = v948;
                            goto LABEL_625;
                          }
                          v492 = (unsigned int *)j;
                          v924 = v491;
                          if ( !v491 )
                            v492 = 0LL;
                          v948 = v492;
LABEL_625:
                          if ( v22 < 0 )
                          {
                            v493 = v925;
                          }
                          else
                          {
                            if ( v491 != 4 )
                              goto LABEL_567;
                            v493 = *v492;
                            v925 = *v492;
                          }
                          if ( v22 < 0 )
                            goto LABEL_529;
                          v494 = (unsigned int *)v870[1];
                          j = v870[1];
                          do
                          {
                            v495 = *v494;
                            v838 = sub_18005A6B0((unsigned __int64)v494, 4LL, (unsigned __int64 *)&j);
                            v22 = v838;
                            if ( v838 < 0 )
                              goto LABEL_638;
                            v838 = sub_18005A6B0((unsigned __int64)j, v495, (unsigned __int64 *)&j);
                            v22 = v838;
                            if ( v838 < 0 )
                              goto LABEL_638;
                            v494 = (unsigned int *)j;
                          }
                          while ( (unsigned int)(v498 + 1) < 5 );
                          v838 = sub_18005A6B0((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
                          v22 = v838;
                          if ( v838 < 0 )
                          {
LABEL_638:
                            v499 = v904;
                            v500 = v949;
                            goto LABEL_639;
                          }
                          v500 = j;
                          v904 = v499;
                          if ( !v499 )
                            v500 = 0LL;
                          v949 = v500;
LABEL_639:
                          if ( v22 < 0 )
                          {
                            v501 = v894;
LABEL_643:
                            if ( v22 < 0 )
                              goto LABEL_529;
                            if ( v927 == v950 )
                            {
                              v900 = v905;
                              v899 = v493;
                              v885 = v501;
                              if ( v493 > 4 || v496 > 4 )
                              {
                                v22 = -2147024774;
                              }
                              else
                              {
                                memcpy(v928, v497, v496);
                                if ( v872 )
                                  v22 = v872;
                              }
                              goto LABEL_528;
                            }
                            goto LABEL_527;
                          }
                          if ( v499 == 4 )
                          {
                            v501 = *v500;
                            v894 = *v500;
                            goto LABEL_643;
                          }
LABEL_567:
                          v22 = -1073741789;
                          goto LABEL_528;
                        }
                        if ( v292 )
                        {
                          *(_DWORD *)v302 = v291;
                          v303 = GetProcessHeap();
                          v304 = HeapAlloc(v303, 8u, v291);
                          if ( !v304 )
                          {
LABEL_392:
                            v290 = -1073741801;
                            goto LABEL_405;
                          }
                          v302[1] = v304;
                          memcpy(v304, v292, v291);
                        }
                        else
                        {
                          *(_DWORD *)v302 = 0;
                          v302[1] = 0LL;
                        }
                        v305 = (const void *)(v863 + 4);
                        if ( v863 == -4LL )
                        {
                          *((_DWORD *)v302 + 4) = 0;
                          v302[3] = 0LL;
                        }
                        else
                        {
                          *((_DWORD *)v302 + 4) = v294;
                          v306 = GetProcessHeap();
                          v307 = HeapAlloc(v306, 8u, v294);
                          if ( !v307 )
                            goto LABEL_392;
                          v302[3] = v307;
                          memcpy(v307, v305, v294);
                        }
                        v308 = v868;
                        if ( v868 )
                        {
                          *((_DWORD *)v302 + 8) = v299;
                          v309 = GetProcessHeap();
                          v310 = HeapAlloc(v309, 8u, v299);
                          if ( !v310 )
                          {
                            v290 = -1073741801;
                            goto LABEL_405;
                          }
                          v302[5] = v310;
                          memcpy(v310, v308, v299);
                        }
                        else
                        {
                          *((_DWORD *)v302 + 8) = 0;
                          v302[5] = 0LL;
                        }
                        v856 = v302;
                        v290 = 0;
                        v302 = 0LL;
LABEL_405:
                        if ( v302 )
                        {
                          v311 = (void *)v302[1];
                          if ( v311 )
                          {
                            v312 = GetProcessHeap();
                            HeapFree(v312, 0, v311);
                            v302[1] = 0LL;
                          }
                          v313 = (void *)v302[3];
                          if ( v313 )
                          {
                            v314 = GetProcessHeap();
                            HeapFree(v314, 0, v313);
                            v302[3] = 0LL;
                          }
                          v315 = (void *)v302[5];
                          if ( v315 )
                          {
                            v316 = GetProcessHeap();
                            HeapFree(v316, 0, v315);
                            v302[5] = 0LL;
                          }
                          v317 = GetProcessHeap();
                          HeapFree(v317, 0, v302);
                        }
                        goto LABEL_413;
                      }
                      v155 = (v865 + 7) & 0xFFFFFFF8;
                      if ( v155 < v865 )
                      {
                        v154 = -1073741675;
                        goto LABEL_227;
                      }
                      v865 = (v865 + 7) & 0xFFFFFFF8;
                      v156 = v155;
                      v157 = GetProcessHeap();
                      v158 = HeapAlloc(v157, 8u, v156);
                      if ( v158 )
                      {
                        v980 = (SIZE_T)v158;
                        *v158 = Size;
                        v154 = sub_18005A6B0((unsigned __int64)v158, 4LL, &v980);
                        if ( v154 < 0
                          || (v160 = v980,
                              *(_DWORD *)v980 = HIDWORD(Size),
                              v154 = sub_18005A6B0(v160, v159, &v980),
                              v154 < 0) )
                        {
                          v153 = j;
                        }
                        else
                        {
                          *(_QWORD *)((char *)v158 + v865 - 8) = v937;
                          memcpy((void *)v980, Src, HIDWORD(Size));
                          v151 = v865;
                          v153 = v158;
                          j = v158;
                          v158 = 0LL;
                        }
                        if ( !v158 )
                          goto LABEL_226;
                        v161 = GetProcessHeap();
                        HeapFree(v161, 0, v158);
                      }
                      else
                      {
                        v154 = -1073741801;
                      }
                      v153 = j;
LABEL_226:
                      v66 = 0LL;
                      goto LABEL_227;
                    }
LABEL_530:
                    v24 = v842;
                    goto LABEL_531;
                  }
LABEL_181:
                  v838 = sub_18005A6B0((unsigned __int64)v124, 4LL, (unsigned __int64 *)&v855);
                  v22 = v838;
                  if ( v838 < 0 )
                    goto LABEL_186;
                  if ( v130 + 2 <= (unsigned int *)((char *)Src + HIDWORD(Size)) )
                  {
                    v131 = v855;
                    *v130 = v122;
                    *v131 = v877;
                    LODWORD(Size) = Size + 1;
                    goto LABEL_186;
                  }
LABEL_165:
                  v22 = -1073741789;
                  v838 = -1073741789;
                  goto LABEL_530;
                }
              }
            }
            if ( v22 < 0 )
              goto LABEL_530;
            goto LABEL_169;
          }
          v95 = (int *)Src;
          v849 = Src;
          if ( (_DWORD)Size )
          {
            do
            {
              v96 = sub_18005A6D0(4u, *v95, (unsigned int *)&dwBytes_4);
              v838 = v96;
              v22 = v96;
              if ( v96 >= 0 )
                v98 = dwBytes_4;
              v881 = v98;
              if ( v96 < 0 )
                goto LABEL_126;
              v838 = sub_18005A6B0(v97, v98, (unsigned __int64 *)&v849);
              v22 = v838;
              if ( v838 < 0 )
                goto LABEL_126;
              v95 = (int *)v849;
            }
            while ( v99 + 1 < (unsigned int)Size );
          }
          v838 = sub_18005A6B0((unsigned __int64)v95, 4LL, (unsigned __int64 *)&v855);
          v22 = v838;
          if ( v838 < 0 )
            goto LABEL_126;
          if ( v100 + 3 <= (_DWORD *)((char *)Src + HIDWORD(Size)) )
          {
            v101 = v855;
            *v100 = 8;
            *v101 = v936;
            LODWORD(Size) = Size + 1;
            goto LABEL_126;
          }
LABEL_124:
          v22 = -1073741789;
          goto LABEL_129;
        }
      }
    }
LABEL_109:
    if ( v22 < 0 )
      goto LABEL_531;
    goto LABEL_110;
  }
LABEL_1049:
  v835 = GetDlgItem(v3, 1);
  return SetFocus(v835);
}
