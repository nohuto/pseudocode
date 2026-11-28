/*
 * XREFs of DialogFunc @ 0x1802BDE90
 * Callers:
 *     <none>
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
 */

INT_PTR __fastcall DialogFunc(HWND a1, int a2, unsigned __int16 a3)
{
  HWND v3; // r13
  int v4; // edx
  int v6; // ebx
  HANDLE FileW; // rax
  void *v8; // rsi
  _BYTE *v9; // rax
  _BYTE *v10; // rdi
  HWND DlgItem; // rax
  HWND v12; // rbx
  void *v13; // rbx
  int v14; // r15d
  HANDLE ProcessHeap; // rax
  _OWORD *v16; // r13
  _OWORD *v17; // rax
  HANDLE v18; // rax
  _QWORD *v19; // rax
  int v20; // eax
  int v21; // r10d
  int v22; // eax
  unsigned int v23; // r11d
  int v24; // eax
  int v25; // r10d
  int v26; // eax
  unsigned int v27; // r11d
  int v28; // r9d
  int v29; // eax
  int v30; // r10d
  int v31; // eax
  unsigned int v32; // r11d
  int v33; // r9d
  int v34; // eax
  int v35; // r10d
  int v36; // eax
  __int64 v37; // rdx
  int v38; // r9d
  unsigned int v39; // r11d
  int v40; // eax
  int v41; // r10d
  int v42; // eax
  unsigned int v43; // r11d
  int v44; // eax
  int v45; // r10d
  int v46; // eax
  unsigned int v47; // r11d
  int v48; // r9d
  int v49; // eax
  int v50; // r10d
  int v51; // eax
  int v52; // r9d
  unsigned int v53; // esi
  HANDLE v54; // rax
  void *v55; // rax
  unsigned int *v56; // r9
  unsigned int v57; // r11d
  _DWORD *v58; // rax
  int v59; // eax
  int v60; // eax
  unsigned int v61; // r11d
  int v62; // edx
  int *v63; // r9
  int v64; // eax
  unsigned __int64 v65; // r9
  unsigned int v66; // r10d
  int v67; // r11d
  _DWORD *v68; // r9
  _OWORD *v69; // rax
  __int64 v70; // rcx
  int v71; // eax
  unsigned int v72; // r11d
  int v73; // edx
  int *v74; // r9
  int v75; // eax
  unsigned int v76; // ecx
  unsigned __int64 v77; // r9
  unsigned int v78; // r10d
  int v79; // r11d
  _DWORD *v80; // r9
  _QWORD *v81; // rcx
  _QWORD *v82; // rax
  int v83; // eax
  __int64 v84; // rdx
  int *v85; // r9
  int v86; // eax
  unsigned __int64 v87; // r9
  unsigned int v88; // r10d
  int v89; // r11d
  _DWORD *v90; // r9
  _QWORD *v91; // rax
  int v92; // eax
  int v93; // edx
  int v94; // esi
  int *v95; // r9
  int v96; // eax
  unsigned __int64 v97; // r9
  unsigned int v98; // r10d
  _DWORD *v99; // r9
  __int64 v100; // r11
  void *v101; // rcx
  int v102; // eax
  unsigned int v103; // r11d
  int v104; // edx
  int *v105; // r9
  int v106; // eax
  unsigned __int64 v107; // r9
  unsigned int v108; // r10d
  int v109; // r11d
  unsigned int *v110; // r9
  _DWORD *v111; // rax
  int v112; // eax
  unsigned int v113; // r11d
  int v114; // edx
  int *v115; // r9
  int v116; // eax
  unsigned int v117; // ecx
  unsigned __int64 v118; // r9
  unsigned int v119; // r10d
  int v120; // r11d
  unsigned int *v121; // r9
  _DWORD *v122; // rax
  int v123; // eax
  unsigned int v124; // ecx
  int v125; // r10d
  int v126; // eax
  unsigned int v127; // r10d
  int v128; // r9d
  unsigned int v129; // r11d
  int v130; // eax
  int v131; // r9d
  unsigned int v132; // r11d
  int v133; // eax
  int v134; // r9d
  unsigned int v135; // r11d
  int v136; // eax
  int v137; // r9d
  unsigned int v138; // r11d
  int v139; // eax
  int v140; // r9d
  int v141; // eax
  unsigned int v142; // r9d
  LPVOID v143; // r10
  int v144; // r15d
  unsigned int v145; // eax
  unsigned int v146; // esi
  HANDLE v147; // rax
  _DWORD *v148; // rsi
  unsigned int v149; // r11d
  SIZE_T v150; // rcx
  HANDLE v151; // rax
  _QWORD *v152; // r13
  int v153; // r15d
  SIZE_T v154; // rsi
  _BYTE *v155; // rax
  unsigned __int8 *v156; // r9
  unsigned __int8 v157; // dl
  SIZE_T v158; // rcx
  _BYTE *v159; // r15
  int v160; // r11d
  unsigned int v161; // r10d
  unsigned int v162; // eax
  int v163; // r11d
  char v164; // r10
  int v165; // edi
  int v166; // r8d
  unsigned int v167; // ecx
  unsigned int v168; // r11d
  unsigned int v169; // ecx
  unsigned int v170; // r8d
  int v171; // edi
  char v172; // bl
  _BYTE *v173; // rdx
  char *v174; // r15
  unsigned __int8 *v175; // rcx
  unsigned int v176; // edi
  int v177; // r13d
  int v178; // r14d
  int v179; // r9d
  int v180; // r8d
  int v181; // r11d
  int v182; // r10d
  int v183; // r11d
  int v184; // r10d
  int v185; // r11d
  unsigned int v186; // r10d
  int v187; // r11d
  int v188; // r10d
  int v189; // r11d
  int v190; // r10d
  int v191; // r11d
  int v192; // r10d
  unsigned int v193; // r11d
  unsigned int v194; // r10d
  int v195; // r11d
  int v196; // r10d
  int v197; // r11d
  int v198; // r10d
  int v199; // r11d
  int v200; // r10d
  int v201; // r11d
  int v202; // r10d
  unsigned int v203; // r11d
  int v204; // r10d
  unsigned int v205; // r11d
  int v206; // r10d
  int v207; // r11d
  int v208; // r11d
  int v209; // r10d
  int v210; // r11d
  int v211; // r10d
  int v212; // r11d
  int v213; // r10d
  int v214; // r11d
  void *v215; // r15
  HANDLE v216; // rax
  LPVOID v217; // rsi
  HANDLE v218; // rax
  void *v219; // rax
  HANDLE v220; // rax
  _OWORD *v221; // rax
  HANDLE v222; // rax
  _QWORD *v223; // rax
  HANDLE v224; // rax
  HANDLE v225; // rax
  HANDLE v226; // rax
  HANDLE v227; // rax
  void *v228; // rsi
  HANDLE v229; // rax
  void *v230; // rsi
  HANDLE v231; // rax
  void *v232; // rsi
  HANDLE v233; // rax
  void *v234; // rsi
  HANDLE v235; // rax
  HANDLE v236; // rax
  const void **v237; // r13
  int v238; // r9d
  int v239; // r15d
  int v240; // r9d
  unsigned int v241; // eax
  unsigned int v242; // esi
  HANDLE v243; // rax
  _DWORD *v244; // rsi
  SIZE_T v245; // rcx
  SIZE_T v246; // rcx
  HANDLE v247; // rax
  int v248; // esi
  int v249; // eax
  int v250; // ecx
  int v251; // r9d
  unsigned int v252; // eax
  int v253; // eax
  unsigned int v254; // r9d
  unsigned int *v255; // rcx
  unsigned int v256; // r13d
  int v257; // r10d
  int v258; // r10d
  SIZE_T v259; // rax
  unsigned int *v260; // rcx
  unsigned int v261; // r13d
  int v262; // r9d
  int v263; // r10d
  int v264; // r10d
  SIZE_T v265; // rax
  int v266; // ecx
  int v267; // r11d
  unsigned int v268; // eax
  unsigned int v269; // esi
  HANDLE v270; // rax
  _DWORD *v271; // rax
  _DWORD *v272; // r13
  signed int LastError; // eax
  unsigned int v274; // edx
  NTSTATUS (__cdecl *NtQuerySystemInformation)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // rax
  int v276; // eax
  int v277; // r15d
  SIZE_T v278; // rcx
  _DWORD *v279; // r8
  unsigned int *v280; // r10
  SIZE_T v281; // r15
  unsigned int *v282; // r8
  unsigned int v283; // r10d
  unsigned int *v284; // r11
  unsigned int v285; // r9d
  SIZE_T v286; // r13
  unsigned int v287; // r8d
  HANDLE v288; // rax
  _QWORD *v289; // rsi
  HANDLE v290; // rax
  void *v291; // rax
  HANDLE v292; // rax
  void *v293; // rax
  const void *v294; // r15
  HANDLE v295; // rax
  void *v296; // rax
  void *v297; // r13
  HANDLE v298; // rax
  void *v299; // r13
  HANDLE v300; // rax
  void *v301; // r13
  HANDLE v302; // rax
  HANDLE v303; // rax
  unsigned int *v304; // rax
  _QWORD *v305; // rsi
  void *v306; // r13
  HANDLE v307; // rax
  void *v308; // r13
  HANDLE v309; // rax
  void *v310; // r13
  HANDLE v311; // rax
  HANDLE v312; // rax
  void *v313; // rsi
  unsigned int v314; // r13d
  __int64 v315; // r15
  SIZE_T v316; // r15
  char *v317; // rax
  _BYTE *v318; // r9
  unsigned __int8 *v319; // rsi
  unsigned __int8 v320; // dl
  int v321; // r11d
  unsigned int v322; // r8d
  char v323; // r10
  int v324; // ebx
  int v325; // eax
  unsigned int v326; // ecx
  unsigned int v327; // r10d
  unsigned int v328; // r11d
  int v329; // eax
  int v330; // ecx
  _BYTE *v331; // rbx
  int v332; // edi
  char v333; // dl
  int v334; // edx
  unsigned __int8 *v335; // r14
  char *v336; // rsi
  _BYTE *v337; // r15
  unsigned int v338; // ebx
  int v339; // r13d
  int v340; // r9d
  int v341; // r8d
  int v342; // eax
  int v343; // r9d
  int v344; // r10d
  int v345; // r8d
  unsigned int v346; // r11d
  int v347; // r10d
  unsigned int v348; // r11d
  int v349; // r10d
  int v350; // r11d
  unsigned int v351; // r10d
  int v352; // r11d
  int v353; // r10d
  int v354; // r11d
  unsigned int v355; // r10d
  int v356; // r11d
  int v357; // r10d
  unsigned int v358; // r11d
  int v359; // r10d
  int v360; // r11d
  int v361; // r10d
  int v362; // r11d
  unsigned int v363; // r10d
  int v364; // r11d
  int v365; // r10d
  int v366; // r11d
  unsigned int v367; // r10d
  unsigned int v368; // r11d
  int v369; // ecx
  unsigned int v370; // eax
  int v371; // r11d
  int v372; // ecx
  int v373; // r10d
  int v374; // r10d
  int v375; // r11d
  int v376; // r10d
  int v377; // r11d
  int v378; // r10d
  int v379; // r11d
  SIZE_T i; // rax
  int v381; // r15d
  HANDLE v382; // rax
  int v383; // r10d
  int v384; // r15d
  unsigned int v385; // r10d
  int v386; // r10d
  unsigned int v387; // r9d
  SIZE_T v388; // r9
  __int64 v389; // r11
  const void *v390; // rsi
  void *v391; // rax
  int v392; // r13d
  LPVOID v393; // r9
  LPVOID v394; // r11
  int *v395; // r9
  unsigned __int64 v396; // r11
  int v397; // eax
  unsigned __int64 v398; // r9
  unsigned int v399; // r10d
  HANDLE v400; // rax
  SIZE_T v401; // r13
  void *v402; // rsi
  HANDLE v403; // rax
  _QWORD *v404; // r13
  void *v405; // rsi
  HANDLE v406; // rax
  void *v407; // rsi
  HANDLE v408; // rax
  void *v409; // rsi
  HANDLE v410; // rax
  HANDLE v411; // rax
  void *v412; // rsi
  HANDLE v413; // rax
  void *v414; // rsi
  HANDLE v415; // rax
  _QWORD *v416; // rsi
  void *v417; // r13
  HANDLE v418; // rax
  void *v419; // r13
  HANDLE v420; // rax
  void *v421; // r13
  HANDLE v422; // rax
  HANDLE v423; // rax
  void *v424; // rsi
  HANDLE v425; // rax
  __int64 v426; // r11
  int v427; // r9d
  int *v428; // rax
  LPVOID v429; // rcx
  unsigned int v430; // r10d
  int v431; // r9d
  int v432; // r9d
  _QWORD *v433; // rax
  LPVOID v434; // rcx
  unsigned int v435; // r10d
  int v436; // r9d
  int v437; // r9d
  _DWORD *v438; // rax
  LPVOID v439; // rcx
  unsigned int v440; // r10d
  int v441; // r9d
  int v442; // r10d
  SIZE_T v443; // r11
  unsigned int *v444; // rcx
  unsigned int v445; // esi
  int v446; // r9d
  int v447; // r9d
  unsigned int *v448; // rax
  unsigned int v449; // esi
  unsigned int *v450; // rcx
  unsigned int v451; // r13d
  unsigned int v452; // r10d
  const void *v453; // r11
  int v454; // r9d
  int v455; // r9d
  _DWORD *v456; // rax
  int v457; // ecx
  void *v458; // rsi
  HANDLE v459; // rax
  void *v460; // rsi
  HANDLE v461; // rax
  void *v462; // rsi
  HANDLE v463; // rax
  void *v464; // rsi
  HANDLE v465; // rax
  void *v466; // rsi
  HANDLE v467; // rax
  _OWORD *v468; // rax
  _OWORD *v469; // r13
  _OWORD *v470; // rcx
  HANDLE v471; // rax
  _QWORD *v472; // rax
  unsigned int v473; // r11d
  int v474; // eax
  unsigned int v475; // r11d
  int v476; // r9d
  int v477; // eax
  unsigned int v478; // r11d
  int v479; // r9d
  int v480; // eax
  int v481; // r9d
  unsigned int v482; // esi
  HANDLE v483; // rax
  void *v484; // rax
  _DWORD *v485; // r9
  int v486; // r11d
  int *v487; // rax
  int v488; // r11d
  unsigned int v489; // r11d
  int v490; // r9d
  int *v491; // r9
  unsigned __int64 v492; // r9
  int v493; // r10d
  unsigned int v494; // r11d
  _DWORD *v495; // r9
  int *v496; // rcx
  __int64 v497; // rdx
  unsigned int v498; // r11d
  int v499; // r9d
  int *v500; // r10
  unsigned __int64 v501; // r10
  unsigned int v502; // r9d
  int v503; // r11d
  _DWORD *v504; // r10
  _QWORD *v505; // rdx
  int *v506; // rcx
  unsigned int v507; // r11d
  int *v508; // r10
  unsigned __int64 v509; // r10
  unsigned int v510; // r9d
  int v511; // r11d
  _DWORD *v512; // r10
  _QWORD *v513; // rax
  unsigned int v514; // ecx
  unsigned int v515; // r9d
  int v516; // esi
  unsigned int v517; // r9d
  LPVOID v518; // r10
  unsigned int v519; // eax
  unsigned int v520; // esi
  HANDLE v521; // rax
  _DWORD *v522; // r13
  unsigned int v523; // r11d
  SIZE_T v524; // rcx
  HANDLE v525; // rax
  int v526; // esi
  _QWORD *v527; // r13
  int v528; // esi
  unsigned __int64 v529; // rsi
  LPVOID v530; // rax
  unsigned __int8 *v531; // r9
  unsigned __int8 v532; // dl
  unsigned __int64 v533; // rcx
  SIZE_T v534; // rcx
  int v535; // r11d
  unsigned int v536; // r10d
  unsigned int v537; // eax
  int v538; // r11d
  char v539; // r10
  unsigned int v540; // edi
  int v541; // r8d
  int v542; // ecx
  unsigned int v543; // r11d
  unsigned int v544; // ecx
  unsigned int v545; // r8d
  _BYTE *v546; // rdi
  int v547; // ebx
  char v548; // r15
  char *v549; // rdi
  _BYTE *v550; // rdx
  int v551; // r13d
  unsigned __int8 *v552; // rcx
  unsigned int v553; // esi
  int v554; // r14d
  int v555; // r9d
  int v556; // r8d
  int v557; // r11d
  int v558; // r10d
  int v559; // r11d
  int v560; // r10d
  int v561; // r11d
  unsigned int v562; // r10d
  int v563; // r11d
  int v564; // r10d
  int v565; // r11d
  int v566; // r10d
  unsigned int v567; // r11d
  int v568; // r10d
  unsigned int v569; // r11d
  unsigned int v570; // r10d
  int v571; // r11d
  int v572; // r10d
  int v573; // r11d
  unsigned int v574; // r10d
  int v575; // r11d
  int v576; // r10d
  int v577; // r11d
  int v578; // r10d
  unsigned int v579; // r11d
  int v580; // r10d
  unsigned int v581; // r11d
  int v582; // r10d
  int v583; // r11d
  int v584; // r10d
  int v585; // r11d
  int v586; // r10d
  int v587; // r11d
  int v588; // r10d
  int v589; // r11d
  void *v590; // rcx
  unsigned int v591; // esi
  HANDLE v592; // rax
  _DWORD *v593; // rax
  _DWORD *v594; // rbx
  HANDLE v595; // rax
  void *v596; // rax
  HANDLE v597; // rax
  _OWORD *v598; // rax
  HANDLE v599; // rax
  _QWORD *v600; // rax
  HANDLE v601; // rax
  HANDLE v602; // rax
  HANDLE v603; // rax
  HANDLE v604; // rax
  void *v605; // rbx
  HANDLE v606; // rax
  void *v607; // rbx
  HANDLE v608; // rax
  void *v609; // rbx
  HANDLE v610; // rax
  void *v611; // rbx
  HANDLE v612; // rax
  HANDLE v613; // rax
  const void **v614; // r13
  int v615; // esi
  int v616; // r9d
  int v617; // r9d
  unsigned int v618; // eax
  unsigned int v619; // ebx
  HANDLE v620; // rax
  _DWORD *v621; // rbx
  SIZE_T v622; // rcx
  SIZE_T v623; // rcx
  HANDLE v624; // rax
  int v625; // eax
  int v626; // ecx
  unsigned int v627; // eax
  int v628; // eax
  unsigned int v629; // r9d
  unsigned int *v630; // rcx
  int v631; // ebx
  unsigned int v632; // r13d
  int v633; // ebx
  SIZE_T v634; // rax
  unsigned int *v635; // rcx
  int v636; // ebx
  unsigned int v637; // r13d
  int v638; // r9d
  int v639; // ebx
  SIZE_T v640; // rax
  int v641; // r10d
  int v642; // r11d
  unsigned int v643; // eax
  unsigned int v644; // ebx
  HANDLE v645; // rax
  _DWORD *v646; // rax
  _DWORD *v647; // rbx
  signed int v648; // eax
  unsigned int v649; // edx
  NTSTATUS (__cdecl *ProcAddress)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // rax
  int v651; // eax
  int v652; // esi
  SIZE_T v653; // rcx
  _DWORD *v654; // r8
  unsigned int *v655; // r10
  SIZE_T v656; // rsi
  unsigned int *v657; // r8
  unsigned int v658; // r10d
  unsigned int *v659; // r11
  unsigned int v660; // r9d
  SIZE_T v661; // r13
  unsigned int v662; // r8d
  HANDLE v663; // rax
  _QWORD *v664; // rbx
  HANDLE v665; // rax
  void *v666; // rax
  HANDLE v667; // rax
  void *v668; // rax
  const void *v669; // rsi
  HANDLE v670; // rax
  void *v671; // rax
  void *v672; // r13
  HANDLE v673; // rax
  void *v674; // r13
  HANDLE v675; // rax
  void *v676; // r13
  HANDLE v677; // rax
  HANDLE v678; // rax
  SIZE_T *v679; // r13
  LPVOID *v680; // rbx
  HANDLE v681; // rax
  HANDLE v682; // rax
  HANDLE v683; // rax
  HANDLE v684; // rax
  void *v685; // rbx
  __int64 v686; // rsi
  SIZE_T v687; // rsi
  _BYTE *v688; // rax
  _BYTE *v689; // r13
  unsigned __int8 *v690; // r9
  unsigned __int8 v691; // dl
  _BYTE *v692; // rbx
  unsigned int v693; // r11d
  int v694; // r10d
  unsigned int v695; // r8d
  char v696; // di
  int v697; // eax
  unsigned int v698; // ecx
  unsigned int v699; // r10d
  unsigned int v700; // r11d
  int v701; // eax
  int v702; // ecx
  int v703; // edi
  char v704; // dl
  _BYTE *v705; // r14
  int v706; // edx
  unsigned __int8 *v707; // r15
  char *v708; // rbx
  int v709; // r13d
  unsigned int v710; // esi
  int v711; // r9d
  int v712; // r8d
  int v713; // eax
  int v714; // r9d
  int v715; // r10d
  int v716; // r8d
  int v717; // r11d
  int v718; // r10d
  unsigned int v719; // r11d
  int v720; // r10d
  int v721; // r11d
  unsigned int v722; // r10d
  int v723; // r11d
  unsigned int v724; // r10d
  int v725; // r11d
  unsigned int v726; // r10d
  int v727; // r11d
  unsigned int v728; // r10d
  unsigned int v729; // r11d
  int v730; // r10d
  int v731; // r11d
  int v732; // r10d
  int v733; // r11d
  int v734; // r10d
  int v735; // r11d
  unsigned int v736; // r10d
  int v737; // r11d
  unsigned int v738; // r10d
  unsigned int v739; // r11d
  int v740; // ecx
  unsigned int v741; // eax
  unsigned int v742; // r11d
  unsigned int v743; // ecx
  int v744; // r10d
  int v745; // r10d
  int v746; // r11d
  int v747; // r10d
  int v748; // r11d
  int v749; // r10d
  int v750; // r11d
  SIZE_T k; // rax
  int v752; // esi
  unsigned int v753; // edi
  HANDLE v754; // rax
  int v755; // esi
  unsigned int v756; // r10d
  __int64 v757; // r9
  __int64 v758; // r10
  const void *v759; // rbx
  SIZE_T v760; // r13
  void *v761; // rdi
  SIZE_T v762; // r9
  LPVOID v763; // r11
  int *v764; // r9
  unsigned __int64 v765; // r11
  int v766; // eax
  unsigned __int64 v767; // r9
  unsigned int v768; // r10d
  HANDLE v769; // rax
  void *v770; // rbx
  HANDLE v771; // rax
  _QWORD *v772; // r13
  void *v773; // rbx
  HANDLE v774; // rax
  void *v775; // rbx
  HANDLE v776; // rax
  void *v777; // rbx
  HANDLE v778; // rax
  HANDLE v779; // rax
  void *v780; // rbx
  HANDLE v781; // rax
  void *v782; // rbx
  HANDLE v783; // rax
  _QWORD *v784; // rbx
  void *v785; // rdi
  HANDLE v786; // rax
  void *v787; // rdi
  HANDLE v788; // rax
  void *v789; // rdi
  HANDLE v790; // rax
  HANDLE v791; // rax
  void *v792; // rbx
  HANDLE v793; // rax
  unsigned int *v794; // rbx
  unsigned int v795; // r9d
  int v796; // r10d
  __int64 v797; // r11
  int *v798; // rax
  int v799; // r9d
  int v800; // r9d
  _QWORD *v801; // rax
  void *v802; // rbx
  HANDLE v803; // rax
  void *v804; // rbx
  HANDLE v805; // rax
  void *v806; // rbx
  HANDLE v807; // rax
  HANDLE v808; // rax
  unsigned int v809; // ebx
  HWND v810; // rax
  __int64 v811; // [rsp+48h] [rbp-C0h] BYREF
  void *v812; // [rsp+50h] [rbp-B8h]
  SIZE_T dwBytes; // [rsp+58h] [rbp-B0h] BYREF
  int v814; // [rsp+60h] [rbp-A8h]
  unsigned int v815; // [rsp+64h] [rbp-A4h] BYREF
  __int64 v816; // [rsp+68h] [rbp-A0h]
  SIZE_T v817; // [rsp+70h] [rbp-98h] BYREF
  size_t Size; // [rsp+78h] [rbp-90h] BYREF
  void *Src; // [rsp+80h] [rbp-88h]
  int v820; // [rsp+88h] [rbp-80h] BYREF
  unsigned int v821; // [rsp+8Ch] [rbp-7Ch] BYREF
  LPVOID v822; // [rsp+90h] [rbp-78h] BYREF
  void *v823; // [rsp+98h] [rbp-70h] BYREF
  size_t v824; // [rsp+A0h] [rbp-68h] BYREF
  void *v825; // [rsp+A8h] [rbp-60h]
  LPVOID lpMem; // [rsp+B0h] [rbp-58h] BYREF
  LPVOID v827; // [rsp+B8h] [rbp-50h] BYREF
  SIZE_T v828; // [rsp+C0h] [rbp-48h] BYREF
  unsigned int v829; // [rsp+C8h] [rbp-40h]
  unsigned int v830; // [rsp+CCh] [rbp-3Ch]
  int v831; // [rsp+D0h] [rbp-38h]
  LPVOID v832; // [rsp+D8h] [rbp-30h] BYREF
  int v833; // [rsp+E0h] [rbp-28h]
  unsigned int v834; // [rsp+E4h] [rbp-24h] BYREF
  unsigned int v835; // [rsp+E8h] [rbp-20h] BYREF
  int v836; // [rsp+ECh] [rbp-1Ch]
  LPVOID v837; // [rsp+F0h] [rbp-18h] BYREF
  SIZE_T v838; // [rsp+F8h] [rbp-10h] BYREF
  int *v839; // [rsp+100h] [rbp-8h] BYREF
  LPVOID v840[2]; // [rsp+108h] [rbp+0h]
  int v841; // [rsp+118h] [rbp+10h]
  LPVOID v842; // [rsp+120h] [rbp+18h]
  LPVOID v843; // [rsp+128h] [rbp+20h]
  unsigned int v844; // [rsp+130h] [rbp+28h]
  int v845; // [rsp+134h] [rbp+2Ch]
  int v846; // [rsp+138h] [rbp+30h]
  unsigned int v847; // [rsp+140h] [rbp+38h]
  unsigned int v848; // [rsp+148h] [rbp+40h]
  int v849; // [rsp+14Ch] [rbp+44h]
  int v850; // [rsp+150h] [rbp+48h]
  LPVOID v851; // [rsp+158h] [rbp+50h]
  int v852; // [rsp+160h] [rbp+58h]
  unsigned int v853; // [rsp+164h] [rbp+5Ch]
  unsigned int v854; // [rsp+168h] [rbp+60h] BYREF
  unsigned int v855; // [rsp+16Ch] [rbp+64h]
  int v856; // [rsp+170h] [rbp+68h]
  unsigned int v857; // [rsp+174h] [rbp+6Ch]
  unsigned int v858; // [rsp+178h] [rbp+70h] BYREF
  unsigned int v859; // [rsp+17Ch] [rbp+74h]
  void *v860; // [rsp+180h] [rbp+78h]
  void *v861; // [rsp+188h] [rbp+80h]
  unsigned int v862; // [rsp+190h] [rbp+88h]
  unsigned int v863; // [rsp+194h] [rbp+8Ch] BYREF
  unsigned int v864; // [rsp+198h] [rbp+90h]
  unsigned int v865; // [rsp+19Ch] [rbp+94h]
  unsigned int v866; // [rsp+1A0h] [rbp+98h]
  unsigned int v867; // [rsp+1A4h] [rbp+9Ch]
  int v868; // [rsp+1A8h] [rbp+A0h]
  unsigned int v869; // [rsp+1ACh] [rbp+A4h] BYREF
  unsigned int v870; // [rsp+1B0h] [rbp+A8h]
  LPVOID v871; // [rsp+1B8h] [rbp+B0h]
  LPVOID v872; // [rsp+1C0h] [rbp+B8h]
  LPVOID v873[2]; // [rsp+1C8h] [rbp+C0h]
  int v874; // [rsp+1D8h] [rbp+D0h]
  unsigned int v875; // [rsp+1DCh] [rbp+D4h]
  int v876; // [rsp+1E0h] [rbp+D8h]
  int v877; // [rsp+1E8h] [rbp+E0h]
  int v878; // [rsp+1ECh] [rbp+E4h]
  int v879; // [rsp+1F0h] [rbp+E8h]
  int v880; // [rsp+1F4h] [rbp+ECh]
  int v881; // [rsp+1F8h] [rbp+F0h]
  int *v882; // [rsp+200h] [rbp+F8h] BYREF
  LPVOID v883; // [rsp+208h] [rbp+100h]
  int v884; // [rsp+210h] [rbp+108h]
  int v885; // [rsp+218h] [rbp+110h]
  LPVOID v886; // [rsp+220h] [rbp+118h]
  int v887; // [rsp+228h] [rbp+120h]
  int v888; // [rsp+22Ch] [rbp+124h]
  unsigned int v889; // [rsp+230h] [rbp+128h]
  int v890; // [rsp+234h] [rbp+12Ch]
  int v891; // [rsp+238h] [rbp+130h]
  int v892; // [rsp+23Ch] [rbp+134h]
  int v893; // [rsp+240h] [rbp+138h]
  int v894; // [rsp+244h] [rbp+13Ch]
  unsigned int v895; // [rsp+248h] [rbp+140h]
  HWND hWnd; // [rsp+250h] [rbp+148h]
  void *v897; // [rsp+258h] [rbp+150h]
  unsigned __int64 v898; // [rsp+260h] [rbp+158h]
  int v899; // [rsp+268h] [rbp+160h]
  int v900; // [rsp+26Ch] [rbp+164h]
  unsigned int v901; // [rsp+270h] [rbp+168h]
  SIZE_T v902; // [rsp+278h] [rbp+170h]
  SIZE_T v903; // [rsp+280h] [rbp+178h]
  int v904; // [rsp+288h] [rbp+180h]
  int v905; // [rsp+28Ch] [rbp+184h]
  HMODULE hModule; // [rsp+290h] [rbp+188h] BYREF
  _OWORD *v907; // [rsp+298h] [rbp+190h]
  _QWORD *v908; // [rsp+2A0h] [rbp+198h]
  unsigned __int64 v909; // [rsp+2A8h] [rbp+1A0h]
  unsigned __int64 v910; // [rsp+2B0h] [rbp+1A8h]
  SIZE_T v911; // [rsp+2B8h] [rbp+1B0h]
  SIZE_T v912; // [rsp+2C0h] [rbp+1B8h]
  HMODULE phModule; // [rsp+2C8h] [rbp+1C0h] BYREF
  int v914; // [rsp+2D0h] [rbp+1C8h]
  int *v915; // [rsp+2D8h] [rbp+1D0h]
  _QWORD *v916; // [rsp+2E0h] [rbp+1D8h]
  _DWORD *v917; // [rsp+2E8h] [rbp+1E0h]
  SIZE_T v918; // [rsp+2F0h] [rbp+1E8h]
  unsigned int *v919; // [rsp+2F8h] [rbp+1F0h]
  _DWORD *v920; // [rsp+300h] [rbp+1F8h]
  __int64 v921; // [rsp+308h] [rbp+200h]
  _OWORD *v922; // [rsp+310h] [rbp+208h]
  _QWORD *v923; // [rsp+318h] [rbp+210h]
  unsigned __int64 v924; // [rsp+320h] [rbp+218h]
  unsigned __int64 v925; // [rsp+328h] [rbp+220h]
  unsigned __int64 v926; // [rsp+330h] [rbp+228h]
  _QWORD v927[2]; // [rsp+338h] [rbp+230h] BYREF
  unsigned int v928; // [rsp+348h] [rbp+240h]
  unsigned int v929; // [rsp+34Ch] [rbp+244h]
  int v930; // [rsp+350h] [rbp+248h]
  _QWORD v931[2]; // [rsp+358h] [rbp+250h] BYREF
  int v932; // [rsp+368h] [rbp+260h]
  unsigned int v933; // [rsp+36Ch] [rbp+264h]
  int v934; // [rsp+370h] [rbp+268h]
  __int64 *v935; // [rsp+378h] [rbp+270h]
  __int64 v936; // [rsp+380h] [rbp+278h]
  _OWORD *v937; // [rsp+388h] [rbp+280h]
  __int64 v938; // [rsp+390h] [rbp+288h]
  SIZE_T v939; // [rsp+398h] [rbp+290h]
  __int64 *v940; // [rsp+3A0h] [rbp+298h]
  __int64 v941; // [rsp+3A8h] [rbp+2A0h]
  _OWORD *v942; // [rsp+3B0h] [rbp+2A8h]
  __int64 v943; // [rsp+3B8h] [rbp+2B0h]
  int *v944; // [rsp+3C0h] [rbp+2B8h]
  _QWORD *v945; // [rsp+3C8h] [rbp+2C0h]
  __int64 v946; // [rsp+3D0h] [rbp+2C8h]
  SIZE_T v947; // [rsp+3D8h] [rbp+2D0h]
  LARGE_INTEGER FileSize; // [rsp+3E0h] [rbp+2D8h] BYREF
  LPCWSTR lpFileName; // [rsp+3E8h] [rbp+2E0h] BYREF
  SIZE_T j; // [rsp+3F0h] [rbp+2E8h] BYREF
  LPVOID v951; // [rsp+3F8h] [rbp+2F0h]
  int v952; // [rsp+400h] [rbp+2F8h]
  DWORD NumberOfBytesRead; // [rsp+404h] [rbp+2FCh] BYREF
  WPARAM wParam[2]; // [rsp+408h] [rbp+300h] BYREF
  WCHAR Buffer[264]; // [rsp+418h] [rbp+310h] BYREF

  hWnd = a1;
  v3 = a1;
  v4 = a2 - 272;
  if ( !v4 )
  {
    v6 = 0;
    if ( (int)GetEULAInCurrentUILanguage(&lpFileName) < 0 )
      goto LABEL_1014;
    FileW = CreateFileW(lpFileName, 0x80000000, 0, 0LL, 3u, 0x80u, 0LL);
    v8 = FileW;
    if ( FileW != (HANDLE)-1LL )
    {
      if ( GetFileSizeEx(FileW, &FileSize) )
      {
        v9 = LocalAlloc(0x40u, FileSize.LowPart + 1);
        v10 = v9;
        if ( v9 )
        {
          if ( ReadFile(v8, v9, FileSize.LowPart, &NumberOfBytesRead, 0LL) && NumberOfBytesRead == FileSize.LowPart )
          {
            v10[FileSize.LowPart] = 0;
            DlgItem = GetDlgItem(v3, 101);
            wParam[0] = 2LL;
            v12 = DlgItem;
            SendMessageW(DlgItem, 0x435u, 0LL, 0LL);
            SendMessageW(v12, 0x461u, (WPARAM)wParam, (LPARAM)v10);
            v6 = 1;
          }
          LocalFree(v10);
        }
      }
      CloseHandle(v8);
    }
    EulaFreeBuffer(lpFileName);
    if ( !v6 )
    {
LABEL_1014:
      PostMessageW(v3, 0x111u, 2uLL, 0LL);
LABEL_1015:
      v810 = GetDlgItem(v3, 1);
      SetFocus(v810);
      return 0LL;
    }
    v882 = 0LL;
    v841 = 0;
    v865 = 0;
    v837 = 0LL;
    v856 = 0;
    v864 = 0;
    v897 = LocalAlloc(0x40u, 4uLL);
    v13 = v897;
    sub_1800B8118(&v837);
    if ( !v13 )
    {
      v837 = 0LL;
      v14 = -2147024882;
LABEL_996:
      v809 = v844;
LABEL_997:
      sub_1800B8118(&v837);
      if ( v14 >= 0 )
      {
        if ( v809 == 4 )
        {
          v952 = *v882;
          goto LABEL_1010;
        }
      }
      else
      {
        switch ( v14 )
        {
          case -805306316:
            v14 = -1073418222;
LABEL_1000:
            v841 = v14;
LABEL_1010:
            sub_1800B8118((void **)&v882);
            if ( v841 >= 0 && v952 == 1 && LoadStringW(hInstance, 0xCA01u, Buffer, 260) )
              SetWindowTextW(v3, Buffer);
            goto LABEL_1015;
          case -805306139:
          case -1073425151:
            v14 = -1073418201;
            break;
          case -805306306:
            v14 = -1073418200;
            goto LABEL_1000;
        }
        if ( v14 != -2147024774 )
          goto LABEL_1000;
      }
      v841 = -1073418210;
      goto LABEL_1010;
    }
    v837 = v13;
    v842 = 0LL;
    *(_OWORD *)v840 = 0LL;
    v907 = &unk_1806D5970;
    v838 = 0LL;
    Src = 0LL;
    v868 = 0;
    v836 = 0;
    ProcessHeap = GetProcessHeap();
    v821 = -1;
    v16 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v14 = -1073741801;
    if ( !v16 )
      goto LABEL_595;
    v17 = v907;
    v842 = v16;
    *v16 = *v907;
    v16[1] = v17[1];
    v16[2] = v17[2];
    v16[3] = v17[3];
    v16[4] = v17[4];
    v16[5] = v17[5];
    v16[6] = v17[6];
    v16[7] = v17[7];
    v16[8] = v17[8];
    v16[9] = v17[9];
    v908 = &unk_1806D58B0;
    v18 = GetProcessHeap();
    v19 = HeapAlloc(v18, 8u, 8uLL);
    v828 = (SIZE_T)v19;
    if ( !v19 )
      goto LABEL_595;
    v838 = (SIZE_T)v19;
    *v19 = *v908;
    v898 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v20 = sub_18005A6D0(4u, 4, (unsigned int *)&v811);
    v21 = v831;
    v14 = v20;
    LODWORD(v812) = v20;
    if ( v20 >= 0 )
      v21 = v811;
    v831 = v21;
    if ( v20 < 0 )
      goto LABEL_596;
    v22 = sub_18005A6D0(0, v21, (unsigned int *)&dwBytes);
    v14 = v22 | 0x10000000;
    LODWORD(v812) = v22 | 0x10000000;
    if ( v22 < 0 )
      goto LABEL_596;
    v24 = sub_18005A6D0(v23, 160, (unsigned int *)&v811);
    LODWORD(v812) = v24;
    v14 = v24;
    if ( v24 >= 0 )
      v25 = v811;
    v831 = v25;
    if ( v24 < 0 )
      goto LABEL_596;
    v26 = sub_18005A6D0(dwBytes, v25, (unsigned int *)&dwBytes);
    v14 = v28 | v26;
    LODWORD(v812) = v28 | v26;
    if ( (v28 | v26) < 0 )
      goto LABEL_596;
    v29 = sub_18005A6D0(v27, 8, (unsigned int *)&v811);
    LODWORD(v812) = v29;
    v14 = v29;
    if ( v29 >= 0 )
      v30 = v811;
    v831 = v30;
    if ( v29 < 0 )
      goto LABEL_596;
    v31 = sub_18005A6D0(dwBytes, v30, (unsigned int *)&dwBytes);
    v14 = v33 | v31;
    LODWORD(v812) = v33 | v31;
    if ( (v33 | v31) < 0 )
      goto LABEL_596;
    v34 = sub_18005A6D0(v32, 8, (unsigned int *)&v811);
    LODWORD(v812) = v34;
    v14 = v34;
    if ( v34 >= 0 )
      v35 = v811;
    v831 = v35;
    if ( v34 < 0 )
      goto LABEL_596;
    v36 = sub_18005A6D0(dwBytes, v35, (unsigned int *)&dwBytes);
    v14 = v38 | v36;
    LODWORD(v812) = v38 | v36;
    if ( (v38 | v36) < 0 )
      goto LABEL_596;
    if ( (int)sub_18005A6F0(L"Security-SPP-AllowBrandingOverride", v37, &lpMem) < 0 )
    {
LABEL_37:
      v14 = -1073741762;
LABEL_595:
      LODWORD(v812) = v14;
      goto LABEL_596;
    }
    v40 = sub_18005A6D0(v39, 2 * ((int)lpMem + 1), (unsigned int *)&v811);
    LODWORD(v812) = v40;
    v14 = v40;
    if ( v40 >= 0 )
      v41 = v811;
    v831 = v41;
    if ( v40 < 0 )
      goto LABEL_596;
    v42 = sub_18005A6D0(dwBytes, v41, (unsigned int *)&dwBytes);
    v14 = v42 | 0x10000000;
    LODWORD(v812) = v42 | 0x10000000;
    if ( v42 < 0 )
      goto LABEL_596;
    v44 = sub_18005A6D0(v43, v43, (unsigned int *)&v811);
    LODWORD(v812) = v44;
    v14 = v44;
    if ( v44 >= 0 )
      v45 = v811;
    v831 = v45;
    if ( v44 < 0 )
      goto LABEL_596;
    v46 = sub_18005A6D0(dwBytes, v45, (unsigned int *)&dwBytes);
    v14 = v48 | v46;
    LODWORD(v812) = v48 | v46;
    if ( (v48 | v46) < 0 )
      goto LABEL_596;
    v49 = sub_18005A6D0(v47, v47, (unsigned int *)&v811);
    LODWORD(v812) = v49;
    v14 = v49;
    if ( v49 >= 0 )
      v50 = v811;
    v831 = v50;
    if ( v49 < 0 )
      goto LABEL_596;
    v51 = sub_18005A6D0(dwBytes, v50, (unsigned int *)&dwBytes);
    v14 = v52 | v51;
    LODWORD(v812) = v52 | v51;
    if ( (v52 | v51) < 0 )
      goto LABEL_596;
    HIDWORD(Size) = dwBytes;
    v53 = dwBytes;
    v54 = GetProcessHeap();
    v55 = HeapAlloc(v54, 8u, v53);
    if ( !v55 )
    {
      v14 = -1073741801;
      goto LABEL_595;
    }
    Src = v55;
    LODWORD(Size) = 0;
    v884 = 0;
    v14 = sub_18005A6B0((unsigned __int64)v55, 4LL, (unsigned __int64 *)&v823);
    LODWORD(v812) = v14;
    if ( v14 < 0 )
      goto LABEL_596;
    if ( v56 + 2 > (unsigned int *)((char *)v56 + HIDWORD(Size)) )
    {
LABEL_54:
      v14 = -1073741789;
      goto LABEL_595;
    }
    v58 = v823;
    *v56 = v57;
    *v58 = v884;
    v59 = Size + 1;
    LODWORD(Size) = Size + 1;
    if ( Src )
    {
      v63 = (int *)Src;
      v817 = (SIZE_T)Src;
      if ( v59 )
      {
        while ( 1 )
        {
          v64 = sub_18005A6D0(4u, *v63, (unsigned int *)&v811);
          LODWORD(v812) = v64;
          v14 = v64;
          if ( v64 >= 0 )
            v66 = v811;
          v845 = v66;
          if ( v64 < 0 )
            break;
          LODWORD(v812) = sub_18005A6B0(v65, v66, &v817);
          v14 = (int)v812;
          if ( (int)v812 < 0 )
            break;
          v63 = (int *)v817;
          if ( v67 + 1 >= (unsigned int)Size )
            goto LABEL_67;
        }
        v61 = 4;
      }
      else
      {
LABEL_67:
        LODWORD(v812) = sub_18005A6B0((unsigned __int64)v63, 4LL, (unsigned __int64 *)&v823);
        v14 = (int)v812;
        if ( (int)v812 >= 0 )
        {
          if ( v68 + 41 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
            goto LABEL_54;
          v69 = v823;
          v70 = v61 + 124;
          *v68 = 160;
          *v69 = *v16;
          v69[1] = v16[1];
          v69[2] = v16[2];
          v69[3] = v16[3];
          v69[4] = v16[4];
          v69[5] = v16[5];
          v69[6] = v16[6];
          *(_OWORD *)((char *)v69 + v70 - 16) = v16[7];
          *(_OWORD *)((char *)v69 + v70) = *(_OWORD *)((char *)v16 + v70);
          *(_OWORD *)((char *)v69 + v70 + 16) = *(_OWORD *)((char *)v16 + v70 + 16);
          LODWORD(Size) = Size + 1;
        }
      }
    }
    else
    {
      v60 = sub_18005A6D0(v57, 160, (unsigned int *)&v811);
      v62 = v845;
      v14 = v60;
      LODWORD(v812) = v60;
      if ( v60 >= 0 )
        v62 = v811;
      v845 = v62;
      if ( v60 >= 0 )
      {
        LODWORD(v812) = sub_18005A6D0(HIDWORD(Size), v62, (unsigned int *)&Size + 1);
        v14 = (int)v812;
        if ( (int)v812 >= 0 )
        {
          LODWORD(Size) = Size + 1;
          goto LABEL_72;
        }
      }
    }
    if ( v14 < 0 )
      goto LABEL_596;
LABEL_72:
    if ( Src )
    {
      v74 = (int *)Src;
      v817 = (SIZE_T)Src;
      if ( (_DWORD)Size )
      {
        while ( 1 )
        {
          v75 = sub_18005A6D0(4u, *v74, (unsigned int *)&v811);
          LODWORD(v812) = v75;
          v14 = v75;
          if ( v75 >= 0 )
            v78 = v811;
          v846 = v78;
          if ( v75 < 0 )
            break;
          LODWORD(v812) = sub_18005A6B0(v77, v78, &v817);
          v14 = (int)v812;
          if ( (int)v812 < 0 )
          {
            v72 = 4;
            goto LABEL_89;
          }
          v74 = (int *)v817;
          if ( v79 + 1 >= (unsigned int)Size )
            goto LABEL_84;
        }
        v72 = v76;
      }
      else
      {
LABEL_84:
        LODWORD(v812) = sub_18005A6B0((unsigned __int64)v74, 4LL, (unsigned __int64 *)&v823);
        v14 = (int)v812;
        if ( (int)v812 >= 0 )
        {
          if ( v80 + 3 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
            goto LABEL_54;
          v81 = (_QWORD *)v828;
          v82 = v823;
          *v80 = 8;
          *v82 = *v81;
          LODWORD(Size) = Size + 1;
        }
      }
    }
    else
    {
      v71 = sub_18005A6D0(v61, 8, (unsigned int *)&v811);
      v73 = v846;
      v14 = v71;
      LODWORD(v812) = v71;
      if ( v71 >= 0 )
        v73 = v811;
      v846 = v73;
      if ( v71 >= 0 )
      {
        LODWORD(v812) = sub_18005A6D0(HIDWORD(Size), v73, (unsigned int *)&Size + 1);
        v14 = (int)v812;
        if ( (int)v812 >= 0 )
        {
          LODWORD(Size) = Size + 1;
          goto LABEL_90;
        }
      }
    }
LABEL_89:
    if ( v14 < 0 )
      goto LABEL_596;
LABEL_90:
    v909 = v898;
    if ( Src )
    {
      v85 = (int *)Src;
      v817 = (SIZE_T)Src;
      if ( (_DWORD)Size )
      {
        while ( 1 )
        {
          v86 = sub_18005A6D0(4u, *v85, (unsigned int *)&v811);
          LODWORD(v812) = v86;
          v14 = v86;
          if ( v86 >= 0 )
            v88 = v811;
          v848 = v88;
          if ( v86 < 0 )
            break;
          LODWORD(v812) = sub_18005A6B0(v87, v88, &v817);
          v14 = (int)v812;
          if ( (int)v812 < 0 )
            break;
          v85 = (int *)v817;
          if ( v89 + 1 >= (unsigned int)Size )
            goto LABEL_102;
        }
      }
      else
      {
LABEL_102:
        LODWORD(v812) = sub_18005A6B0((unsigned __int64)v85, 4LL, (unsigned __int64 *)&v823);
        v14 = (int)v812;
        if ( (int)v812 >= 0 )
        {
          if ( v90 + 3 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
            goto LABEL_54;
          v91 = v823;
          *v90 = 8;
          *v91 = v909;
          LODWORD(Size) = Size + 1;
        }
      }
    }
    else
    {
      v83 = sub_18005A6D0(v72, 8, (unsigned int *)&v811);
      v84 = v848;
      v14 = v83;
      LODWORD(v812) = v83;
      if ( v83 >= 0 )
        v84 = (unsigned int)v811;
      v848 = v84;
      if ( v83 >= 0 )
      {
        LODWORD(v812) = sub_18005A6D0(HIDWORD(Size), v84, (unsigned int *)&Size + 1);
        v14 = (int)v812;
        if ( (int)v812 >= 0 )
        {
          LODWORD(Size) = Size + 1;
          goto LABEL_106;
        }
      }
    }
    if ( v14 < 0 )
      goto LABEL_596;
LABEL_106:
    if ( (int)sub_18005A6F0(L"Security-SPP-AllowBrandingOverride", v84, &v817) < 0 )
      goto LABEL_37;
    LODWORD(v812) = sub_18005A6B0(v817, 1LL, &v817);
    v14 = (int)v812;
    if ( (int)v812 >= 0 )
    {
      if ( 2 * (_DWORD)v817 )
      {
        if ( Src )
        {
          v94 = 0;
          v95 = (int *)Src;
          v817 = (SIZE_T)Src;
          if ( (_DWORD)Size )
          {
            while ( 1 )
            {
              v96 = sub_18005A6D0(4u, *v95, (unsigned int *)&v811);
              LODWORD(v812) = v96;
              v14 = v96;
              if ( v96 >= 0 )
                v98 = v811;
              v849 = v98;
              if ( v96 < 0 )
                break;
              LODWORD(v812) = sub_18005A6B0(v97, v98, &v817);
              v14 = (int)v812;
              if ( (int)v812 < 0 )
                break;
              v95 = (int *)v817;
              if ( ++v94 >= (unsigned int)Size )
                goto LABEL_121;
            }
          }
          else
          {
LABEL_121:
            LODWORD(v812) = sub_18005A6B0((unsigned __int64)v95, 4LL, (unsigned __int64 *)&v823);
            v14 = (int)v812;
            if ( (int)v812 >= 0 )
            {
              if ( (char *)v99 + v100 + 4 <= (char *)Src + HIDWORD(Size) )
              {
                v101 = v823;
                *v99 = v100;
                memcpy(v101, L"Security-SPP-AllowBrandingOverride", (unsigned int)v100);
                LODWORD(Size) = Size + 1;
              }
              else
              {
                v14 = -1073741789;
                LODWORD(v812) = -1073741789;
              }
            }
          }
        }
        else
        {
          v92 = sub_18005A6D0(4u, 2 * (int)v817, (unsigned int *)&v811);
          v93 = v849;
          v14 = v92;
          LODWORD(v812) = v92;
          if ( v92 >= 0 )
            v93 = v811;
          v849 = v93;
          if ( v92 >= 0 )
          {
            LODWORD(v812) = sub_18005A6D0(HIDWORD(Size), v93, (unsigned int *)&Size + 1);
            v14 = (int)v812;
            if ( (int)v812 >= 0 )
            {
              LODWORD(Size) = Size + 1;
              v14 = 0;
              LODWORD(v812) = 0;
            }
          }
        }
      }
      else
      {
        v14 = -1073741811;
        LODWORD(v812) = -1073741811;
      }
    }
    if ( v14 < 0 )
      goto LABEL_596;
    v885 = v856;
    if ( Src )
    {
      v105 = (int *)Src;
      v817 = (SIZE_T)Src;
      if ( (_DWORD)Size )
      {
        while ( 1 )
        {
          v106 = sub_18005A6D0(4u, *v105, (unsigned int *)&v811);
          LODWORD(v812) = v106;
          v14 = v106;
          if ( v106 >= 0 )
            v108 = v811;
          v850 = v108;
          if ( v106 < 0 )
            break;
          LODWORD(v812) = sub_18005A6B0(v107, v108, &v817);
          v14 = (int)v812;
          if ( (int)v812 < 0 )
            break;
          v105 = (int *)v817;
          if ( v109 + 1 >= (unsigned int)Size )
            goto LABEL_139;
        }
        v103 = 4;
      }
      else
      {
LABEL_139:
        LODWORD(v812) = sub_18005A6B0((unsigned __int64)v105, 4LL, (unsigned __int64 *)&v823);
        v14 = (int)v812;
        if ( (int)v812 >= 0 )
        {
          if ( v110 + 2 > (unsigned int *)((char *)Src + HIDWORD(Size)) )
            goto LABEL_158;
          v111 = v823;
          *v110 = v103;
          *v111 = v885;
          LODWORD(Size) = Size + 1;
        }
      }
    }
    else
    {
      v102 = sub_18005A6D0(4u, 4, (unsigned int *)&v811);
      v104 = v850;
      v14 = v102;
      LODWORD(v812) = v102;
      if ( v102 >= 0 )
        v104 = v811;
      v850 = v104;
      if ( v102 >= 0 )
      {
        LODWORD(v812) = sub_18005A6D0(HIDWORD(Size), v104, (unsigned int *)&Size + 1);
        v14 = (int)v812;
        if ( (int)v812 >= 0 )
        {
          LODWORD(Size) = Size + 1;
LABEL_144:
          v847 = v103;
          if ( !Src )
          {
            v112 = sub_18005A6D0(v103, v103, (unsigned int *)&v811);
            v114 = v852;
            v14 = v112;
            LODWORD(v812) = v112;
            if ( v112 >= 0 )
              v114 = v811;
            v852 = v114;
            if ( v112 >= 0 )
            {
              LODWORD(v812) = sub_18005A6D0(HIDWORD(Size), v114, (unsigned int *)&Size + 1);
              v14 = (int)v812;
              if ( (int)v812 >= 0 )
              {
                LODWORD(Size) = Size + 1;
                goto LABEL_163;
              }
            }
LABEL_162:
            if ( v14 < 0 )
              goto LABEL_596;
LABEL_163:
            v123 = sub_18005A6D0(v113, v113, (unsigned int *)&v811);
            v125 = v833;
            v14 = v123;
            LODWORD(v812) = v123;
            if ( v123 >= 0 )
              v125 = v811;
            v833 = v125;
            if ( v123 < 0 )
              goto LABEL_188;
            LODWORD(dwBytes) = v125;
            v126 = sub_18005A6D0(v124, 8, (unsigned int *)&v811);
            LODWORD(v812) = v126;
            v128 = v127;
            v14 = v126;
            if ( v126 >= 0 )
              v128 = v811;
            v833 = v128;
            if ( v126 < 0 )
              goto LABEL_188;
            LODWORD(v812) = sub_18005A6D0(v127, v128, (unsigned int *)&dwBytes);
            v14 = (int)v812;
            if ( (int)v812 < 0 )
              goto LABEL_188;
            v130 = sub_18005A6D0(v129, v129, (unsigned int *)&v811);
            LODWORD(v812) = v130;
            v14 = v130;
            if ( v130 >= 0 )
              v131 = v811;
            v833 = v131;
            if ( v130 < 0 )
              goto LABEL_188;
            LODWORD(v812) = sub_18005A6D0(dwBytes, v131, (unsigned int *)&dwBytes);
            v14 = (int)v812;
            if ( (int)v812 < 0 )
              goto LABEL_188;
            v133 = sub_18005A6D0(v132, v132, (unsigned int *)&v811);
            LODWORD(v812) = v133;
            v14 = v133;
            if ( v133 >= 0 )
              v134 = v811;
            v833 = v134;
            if ( v133 < 0 )
              goto LABEL_188;
            LODWORD(v812) = sub_18005A6D0(dwBytes, v134, (unsigned int *)&dwBytes);
            v14 = (int)v812;
            if ( (int)v812 < 0 )
              goto LABEL_188;
            v136 = sub_18005A6D0(v135, v135, (unsigned int *)&v811);
            LODWORD(v812) = v136;
            v14 = v136;
            if ( v136 >= 0 )
              v137 = v811;
            v833 = v137;
            if ( v136 < 0 )
              goto LABEL_188;
            LODWORD(v812) = sub_18005A6D0(dwBytes, v137, (unsigned int *)&dwBytes);
            v14 = (int)v812;
            if ( (int)v812 < 0 )
              goto LABEL_188;
            v139 = sub_18005A6D0(v138, v138, (unsigned int *)&v811);
            LODWORD(v812) = v139;
            v14 = v139;
            if ( v139 >= 0 )
              v140 = v811;
            v833 = v140;
            if ( v139 < 0 )
            {
LABEL_188:
              v141 = v847;
            }
            else
            {
              v14 = sub_18005A6D0(dwBytes, v140, (unsigned int *)&dwBytes);
              LODWORD(v812) = v14;
              v141 = v847;
              if ( v14 >= 0 )
                v141 = dwBytes;
            }
            LODWORD(v816) = v141;
            if ( v14 < 0 )
              goto LABEL_596;
            v832 = 0LL;
            v815 = 0;
            v871 = 0LL;
            v851 = 0LL;
            v820 = 0;
            v843 = 0LL;
            v829 = 0;
            v817 = 0LL;
            v827 = 0LL;
            v855 = 0;
            v910 = __rdtsc();
            v834 = 8;
            v144 = sub_18005A6D0(8u, SHIDWORD(Size), &v834);
            if ( v144 >= 0 )
            {
              v145 = (v834 + 7) & 0xFFFFFFF8;
              if ( v145 >= v834 )
              {
                v834 = (v834 + 7) & 0xFFFFFFF8;
                v146 = v145;
                v147 = GetProcessHeap();
                v148 = HeapAlloc(v147, 8u, v146);
                if ( v148 )
                {
                  j = (SIZE_T)v148;
                  *v148 = Size;
                  v144 = sub_18005A6B0((unsigned __int64)v148, 4LL, &j);
                  if ( v144 < 0
                    || (v150 = j, *(_DWORD *)j = HIDWORD(Size), v144 = sub_18005A6B0(v150, v149, &j), v144 < 0) )
                  {
                    v143 = 0LL;
                    v142 = 0;
                  }
                  else
                  {
                    *(_QWORD *)((char *)v148 + v834 - 8) = v910;
                    memcpy((void *)j, Src, HIDWORD(Size));
                    v142 = v834;
                    v143 = v148;
                    v832 = v148;
                    v148 = 0LL;
                    v815 = v834;
                  }
                  if ( v148 )
                  {
                    v151 = GetProcessHeap();
                    HeapFree(v151, 0, v148);
                    v142 = v815;
                    v143 = v832;
                  }
                }
                else
                {
                  v144 = -1073741801;
                  v142 = 0;
                  v143 = 0LL;
                }
              }
              else
              {
                v144 = -1073741675;
              }
            }
            v14 = v144 | 0x10000000;
            LODWORD(v812) = v14;
            if ( v14 < 0 )
              goto LABEL_477;
            v883 = 0LL;
            v152 = 0LL;
            if ( v143 )
            {
              v154 = v142;
              v828 = v142;
              if ( v142 && (j = v142 + 8LL, v155 = sub_1800B005C(j), (v812 = v155) != 0LL) )
              {
                v156 = (unsigned __int8 *)v832;
                v157 = 0;
                LOBYTE(v814) = 0;
                v158 = 0LL;
                if ( v154 )
                {
                  do
                    v157 ^= *((_BYTE *)v832 + v158++);
                  while ( v158 < v154 );
                  LOBYTE(v814) = v157;
                }
                v159 = v155;
                v951 = (LPVOID)0xC81ECB17B1B54A58LL;
                v815 = 0;
                v160 = -1;
                LODWORD(dwBytes) = 0;
                v161 = 0;
                v162 = v154 & 7;
                if ( (v154 & 7) != 0 )
                {
                  LODWORD(dwBytes) = 0;
                  v815 = 0;
                  v163 = 0;
                  v164 = 56;
                  v165 = 0;
                  do
                  {
                    v166 = *v156++;
                    if ( v163 >= 4 )
                    {
                      v167 = (v166 << v164) | v815;
                      v815 = v167;
                    }
                    else
                    {
                      v167 = v815;
                      v165 |= v166 << (v164 - 32);
                    }
                    ++v163;
                    v164 -= 8;
                  }
                  while ( v163 < (int)v162 );
                  LODWORD(dwBytes) = v165;
                  v161 = v165 ^ 0xB17A307A;
                  v168 = v167 ^ 0x42F6B18D;
                  v169 = v165 ^ 0xB17A307A;
                  v170 = v168;
                  if ( (v154 & 7) != 0 )
                  {
                    v171 = 0;
                    do
                    {
                      lpMem = v159 + 1;
                      if ( v171 >= 4 )
                      {
                        v170 = __ROL4__(v170, 8);
                        v172 = v170;
                      }
                      else
                      {
                        v169 = __ROL4__(v169, 8);
                        v172 = v169;
                      }
                      *v159 = v172;
                      ++v171;
                      v159 = lpMem;
                    }
                    while ( v171 < (int)v162 );
                  }
                  if ( v162 <= 4 )
                  {
                    v160 = 0;
                    if ( v162 < 4 )
                      v161 = v161 >> (8 * (4 - v162)) << (8 * (4 - v162));
                  }
                  else
                  {
                    v160 = v168 >> (8 * (8 - v162)) << (8 * (8 - v162));
                  }
                }
                lpMem = (LPVOID)(v154 >> 3);
                if ( v154 >> 3 )
                {
                  v173 = v159 + 7;
                  v174 = (char *)lpMem;
                  v175 = v156 + 2;
                  v176 = v815;
                  v177 = dwBytes;
                  v178 = WORD2(v951);
                  LODWORD(v811) = WORD1(v951);
                  do
                  {
                    v179 = v175[1] | ((*v175 | ((*(v175 - 1) | (*(v175 - 2) << 8)) << 8)) << 8);
                    v180 = v175[5] | ((v175[4] | ((v175[3] | (v175[2] << 8)) << 8)) << 8);
                    lpMem = v175 + 8;
                    v181 = v180 ^ v160;
                    v182 = HIDWORD(v951) ^ v179 ^ (v181 - 19032) ^ v161;
                    v183 = (__ROR4__(v182, 7) + WORD1(v951) * __ROR4__(HIDWORD(v951) ^ v182, 15)) ^ v181;
                    v184 = (v178 * __ROR4__(v183 - 1313519016, 9) - __ROR4__(v183, 10)) ^ v182;
                    v185 = (__ROL4__(v184, 5) + HIWORD(v951) * __ROL4__(v184 ^ v178, 4)) ^ v183;
                    v186 = (HIDWORD(v951) - (v185 ^ 0xB1B54A58)) ^ v184;
                    v187 = (WORD1(v951) * (v186 - 19032) - (v186 >> 6)) ^ v185;
                    v188 = (19032 * (v178 ^ __ROR4__(v187, 15))) ^ v186;
                    v189 = (v178 * (HIWORD(v951) + __ROR4__(~v188, 3))) ^ v187;
                    v190 = (v189 - 19032 - HIDWORD(v951)) ^ v188;
                    v191 = (v811 * (v190 ^ HIWORD(v951))) ^ __ROR4__(v190, 10) ^ v189;
                    v192 = __ROR4__(v191, 3) ^ (v178 * __ROL4__(v191 ^ 0x4A58, 6)) ^ v190;
                    v193 = (19032 * (__ROR4__(v192, 15) - HIWORD(v951))) ^ v191;
                    v194 = (v193 >> 15) ^ (19032 * __ROL4__(v193 - v178, 3)) ^ (v193 >> 1) ^ (19032
                                                                                            * (v193 ^ HIWORD(v951))) ^ v192;
                    v195 = (WORD1(v951) * (v194 - v178) - (v194 >> 13)) ^ v193;
                    v196 = __ROR4__(v195, 11) ^ (v178 * __ROR4__(-1313519016 - v195, 9)) ^ v194;
                    v197 = (v196 + 1313519016 - HIWORD(v951)) ^ v195;
                    v198 = (19032 * (v197 ^ WORD1(v951)) - __ROR4__(v197, 7)) ^ v196;
                    v199 = (WORD1(v951) * __ROL4__(v198 ^ HIWORD(v951), 4) - __ROR4__(v198, 16)) ^ v197;
                    v200 = (__ROR4__(v199, 4) + v178 * __ROR4__(-1313519016 - v199, 10)) ^ v198;
                    v201 = __ROR4__(v200, 9) ^ (HIWORD(v951) * __ROR4__(v200 + 1313519016, 4)) ^ v199;
                    v202 = (19032 * __ROL4__(HIDWORD(v951) ^ v201, 8) - __ROL4__(v201, 2)) ^ v200;
                    v203 = (WORD1(v951) * __ROR4__(HIDWORD(v951) - v202, 11) - __ROR4__(v202, 12)) ^ v201;
                    v204 = (v203 >> 8) ^ (v178 * (v203 ^ WORD1(v951))) ^ v202;
                    v175 += 8;
                    v205 = v204 ^ v203 ^ 0xB1B54A58;
                    v206 = v177 ^ v204;
                    v207 = HIDWORD(v951) ^ v205;
                    v177 = v179;
                    *(v173 - 4) = v206;
                    v208 = v176 ^ v207;
                    *v173 = v208;
                    v176 = v180;
                    v209 = __ROR4__(v206, 8);
                    *(v173 - 5) = v209;
                    v173 += 8;
                    v210 = __ROR4__(v208, 8);
                    *(v173 - 9) = v210;
                    v211 = __ROR4__(v209, 8);
                    *(v173 - 14) = v211;
                    v212 = __ROR4__(v210, 8);
                    *(v173 - 10) = v212;
                    v213 = __ROR4__(v211, 8);
                    v214 = __ROR4__(v212, 8);
                    *(v173 - 15) = v213;
                    *(v173 - 11) = v214;
                    v160 = __ROR4__(v214, 8);
                    v161 = __ROR4__(v213, 8);
                    --v174;
                  }
                  while ( v174 );
                  v157 = v814;
                  v154 = v828;
                  v152 = 0LL;
                }
                v215 = v812;
                *(_QWORD *)((char *)v812 + v154) = v157;
                v883 = v215;
                v947 = v154 + 8;
                v935 = &qword_1806D5960;
                v936 = 8LL;
                v938 = 160LL;
                v937 = xmmword_1806D58C0;
                v216 = GetProcessHeap();
                v217 = HeapAlloc(v216, 8u, 0x30uLL);
                if ( v217 )
                {
                  *(_DWORD *)v217 = j;
                  v218 = GetProcessHeap();
                  v219 = HeapAlloc(v218, 8u, (unsigned int)j);
                  if ( !v219 )
                    goto LABEL_232;
                  *((_QWORD *)v217 + 1) = v219;
                  memcpy(v219, v215, (unsigned int)j);
                  *((_DWORD *)v217 + 4) = 160;
                  v220 = GetProcessHeap();
                  v221 = HeapAlloc(v220, 8u, 0xA0uLL);
                  if ( !v221 )
                    goto LABEL_232;
                  *((_QWORD *)v217 + 3) = v221;
                  *v221 = xmmword_1806D58C0[0];
                  v221[1] = xmmword_1806D58C0[1];
                  v221[2] = xmmword_1806D58C0[2];
                  v221[3] = xmmword_1806D58C0[3];
                  v221[4] = xmmword_1806D58C0[4];
                  v221[5] = xmmword_1806D58C0[5];
                  v221[6] = xmmword_1806D58C0[6];
                  v221[7] = xmmword_1806D58C0[7];
                  v221[8] = xmmword_1806D58C0[8];
                  v221[9] = xmmword_1806D58C0[9];
                  *((_DWORD *)v217 + 8) = 8;
                  v222 = GetProcessHeap();
                  v223 = HeapAlloc(v222, 8u, 8uLL);
                  if ( v223 )
                  {
                    *((_QWORD *)v217 + 5) = v223;
                    v152 = v217;
                    *v223 = qword_1806D5960;
                    v153 = 0;
                    v217 = 0LL;
                  }
                  else
                  {
LABEL_232:
                    v153 = -1073741801;
                  }
                  if ( v217 )
                  {
                    lpMem = (LPVOID)*((_QWORD *)v217 + 1);
                    if ( lpMem )
                    {
                      v224 = GetProcessHeap();
                      HeapFree(v224, 0, lpMem);
                      *((_QWORD *)v217 + 1) = 0LL;
                    }
                    lpMem = (LPVOID)*((_QWORD *)v217 + 3);
                    if ( lpMem )
                    {
                      v225 = GetProcessHeap();
                      HeapFree(v225, 0, lpMem);
                      *((_QWORD *)v217 + 3) = 0LL;
                    }
                    lpMem = (LPVOID)*((_QWORD *)v217 + 5);
                    if ( lpMem )
                    {
                      v226 = GetProcessHeap();
                      HeapFree(v226, 0, lpMem);
                      *((_QWORD *)v217 + 5) = 0LL;
                    }
                    v227 = GetProcessHeap();
                    HeapFree(v227, 0, v217);
                  }
                }
                else
                {
                  v153 = -1073741801;
                }
                if ( v153 >= 0 )
                {
                  v871 = v152;
                  v152 = 0LL;
                }
              }
              else
              {
                v153 = -1073741823;
              }
              v228 = v883;
              if ( v883 )
              {
                v229 = GetProcessHeap();
                HeapFree(v229, 0, v228);
                v883 = 0LL;
              }
              if ( v152 )
              {
                v230 = (void *)v152[1];
                if ( v230 )
                {
                  v231 = GetProcessHeap();
                  HeapFree(v231, 0, v230);
                  v152[1] = 0LL;
                }
                v232 = (void *)v152[3];
                if ( v232 )
                {
                  v233 = GetProcessHeap();
                  HeapFree(v233, 0, v232);
                  v152[3] = 0LL;
                }
                v234 = (void *)v152[5];
                if ( v234 )
                {
                  v235 = GetProcessHeap();
                  HeapFree(v235, 0, v234);
                  v152[5] = 0LL;
                }
                v236 = GetProcessHeap();
                HeapFree(v236, 0, v152);
              }
            }
            else
            {
              v153 = -1073741811;
            }
            v14 = v153 | 0x10000000;
            LODWORD(v812) = v14;
            if ( v14 < 0 )
              goto LABEL_477;
            v237 = (const void **)v871;
            LODWORD(dwBytes) = 4;
            v239 = sub_18005A6D0(4u, *(_DWORD *)v871, (unsigned int *)&dwBytes);
            if ( v239 < 0
              || (v239 = sub_18005A6D0(dwBytes, v238, (unsigned int *)&dwBytes), v239 < 0)
              || (v239 = sub_18005A6D0(dwBytes, *((_DWORD *)v237 + 4), (unsigned int *)&dwBytes), v239 < 0)
              || (v239 = sub_18005A6D0(dwBytes, v240, (unsigned int *)&dwBytes), v239 < 0) )
            {
              v241 = v853;
            }
            else
            {
              v239 = sub_18005A6D0(dwBytes, *((_DWORD *)v237 + 8), (unsigned int *)&dwBytes);
              v241 = v853;
              if ( v239 >= 0 )
                v241 = dwBytes;
              v853 = v241;
            }
            if ( v239 >= 0 )
            {
              v242 = v241;
              v243 = GetProcessHeap();
              v244 = HeapAlloc(v243, 8u, v242);
              if ( v244 )
              {
                *v244 = *(_DWORD *)v237;
                j = (SIZE_T)v244;
                v239 = sub_18005A6B0((unsigned __int64)v244, 4LL, &j);
                if ( v239 >= 0 )
                {
                  memcpy((void *)j, v237[1], *(unsigned int *)v237);
                  v239 = sub_18005A6B0(j, *(unsigned int *)v237, &j);
                  if ( v239 >= 0 )
                  {
                    v245 = j;
                    *(_DWORD *)j = *((_DWORD *)v237 + 4);
                    v239 = sub_18005A6B0(v245, 4LL, &j);
                    if ( v239 >= 0 )
                    {
                      memcpy((void *)j, v237[3], *((unsigned int *)v237 + 4));
                      v239 = sub_18005A6B0(j, *((unsigned int *)v237 + 4), &j);
                      if ( v239 >= 0 )
                      {
                        v246 = j;
                        *(_DWORD *)j = *((_DWORD *)v237 + 8);
                        v239 = sub_18005A6B0(v246, 4LL, &j);
                        if ( v239 >= 0 )
                        {
                          memcpy((void *)j, v237[5], *((unsigned int *)v237 + 8));
                          v239 = sub_18005A6B0(j, *((unsigned int *)v237 + 8), &j);
                          if ( v239 >= 0 )
                          {
                            v851 = v244;
                            v244 = 0LL;
                            v820 = v853;
                          }
                        }
                      }
                    }
                  }
                }
                if ( v244 )
                {
                  v247 = GetProcessHeap();
                  HeapFree(v247, 0, v244);
                }
              }
              else
              {
                v239 = -1073741801;
              }
            }
            v14 = v239 | 0x10000000;
            LODWORD(v812) = v14;
            if ( v14 < 0 )
              goto LABEL_477;
            v911 = 0LL;
            v887 = 0;
            v248 = 0;
            v912 = 0LL;
            v888 = 0;
            v854 = 8;
            v249 = sub_18005A6D0(8u, v816, &v854);
            v14 = v251 | v249;
            LODWORD(v812) = v251 | v249;
            if ( (v251 | v249) >= 0 )
            {
              v252 = (v854 + 7) & 0xFFFFFFF8;
              if ( v252 >= v854 )
              {
                v863 = (v854 + 7) & 0xFFFFFFF8;
                v253 = sub_18005A6D0(v252, v250, &v863);
                v254 = v867;
                v14 = v253;
                LODWORD(v812) = v253;
                if ( v253 >= 0 )
                  v254 = v863;
                v867 = v254;
              }
              else
              {
                v14 = -1073741675;
                LODWORD(v812) = -1073741675;
              }
              if ( v14 < 0 )
                goto LABEL_477;
              if ( !Src || (unsigned int)Size <= 1 )
                goto LABEL_287;
              v255 = (unsigned int *)Src;
              j = (SIZE_T)Src;
              while ( 1 )
              {
                v256 = *v255;
                LODWORD(v812) = sub_18005A6B0((unsigned __int64)v255, 4LL, &j);
                v14 = (int)v812;
                if ( (int)v812 < 0 )
                  break;
                LODWORD(v812) = sub_18005A6B0(j, v256, &j);
                v14 = (int)v812;
                if ( (int)v812 < 0 )
                  break;
                v255 = (unsigned int *)j;
                if ( v257 != -1 )
                {
                  LODWORD(v812) = sub_18005A6B0(j, 4LL, &j);
                  v14 = (int)v812;
                  if ( (int)v812 >= 0 )
                  {
                    v259 = j;
                    v887 = v258;
                    if ( !v258 )
                      v259 = 0LL;
                    v911 = v259;
                  }
                  break;
                }
              }
              if ( v14 < 0 )
                goto LABEL_477;
              if ( (unsigned int)Size > 2 )
              {
                v260 = (unsigned int *)Src;
                j = (SIZE_T)Src;
                while ( 1 )
                {
                  v261 = *v260;
                  LODWORD(v812) = sub_18005A6B0((unsigned __int64)v260, 4LL, &j);
                  v14 = (int)v812;
                  if ( (int)v812 < 0 )
                    break;
                  LODWORD(v812) = sub_18005A6B0(j, v261, &j);
                  v14 = (int)v812;
                  if ( (int)v812 < 0 )
                    break;
                  v260 = (unsigned int *)j;
                  if ( (unsigned int)(v263 + 1) >= 2 )
                  {
                    LODWORD(v812) = sub_18005A6B0(j, 4LL, &j);
                    v14 = (int)v812;
                    if ( (int)v812 >= 0 )
                    {
                      v265 = j;
                      v248 = v264;
                      v888 = v264;
                      if ( !v264 )
                        v265 = 0LL;
                      v912 = v265;
                    }
                    break;
                  }
                }
                if ( v14 < 0 )
                  goto LABEL_477;
                LODWORD(dwBytes) = 4;
                LODWORD(v812) = sub_18005A6D0(4u, v262, (unsigned int *)&dwBytes);
                v14 = (int)v812;
                if ( (int)v812 < 0
                  || (LODWORD(v812) = sub_18005A6D0(dwBytes, v266, (unsigned int *)&dwBytes),
                      v14 = (int)v812,
                      (int)v812 < 0)
                  || (LODWORD(v812) = sub_18005A6D0(dwBytes, v267, (unsigned int *)&dwBytes),
                      v14 = (int)v812,
                      (int)v812 < 0)
                  || (LODWORD(v812) = sub_18005A6D0(dwBytes, 4, (unsigned int *)&dwBytes), v14 = (int)v812,
                                                                                           (int)v812 < 0) )
                {
                  v268 = v866;
                }
                else
                {
                  v14 = sub_18005A6D0(dwBytes, v248, (unsigned int *)&dwBytes);
                  LODWORD(v812) = v14;
                  v268 = v866;
                  if ( v14 >= 0 )
                    v268 = dwBytes;
                  v866 = v268;
                }
                if ( v14 < 0 )
                  goto LABEL_477;
                if ( v268 > 0x400000 )
                {
                  v14 = -2147418113;
LABEL_476:
                  LODWORD(v812) = v14;
                  goto LABEL_477;
                }
                v829 = v268;
              }
              else
              {
LABEL_287:
                v14 = -1073741811;
                LODWORD(v812) = -1073741811;
              }
            }
            if ( v14 < 0 )
              goto LABEL_477;
            v269 = v829;
            v270 = GetProcessHeap();
            v271 = HeapAlloc(v270, 8u, v269);
            if ( v271 )
            {
              v272 = v271;
              v843 = v271;
              v14 = 0x10000000;
            }
            else
            {
              v14 = -805306345;
              v272 = 0LL;
            }
            LODWORD(v812) = v14;
            if ( v14 < 0 )
              goto LABEL_477;
            if ( !v851 || !v272 )
            {
              v14 = -2147024809;
              goto LABEL_476;
            }
            v927[0] = v851;
            v928 = v820;
            v929 = v829;
            v927[1] = v272;
            v930 = 0;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
              && (NtQuerySystemInformation = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
            {
              v276 = ((__int64 (__fastcall *)(__int64, _QWORD *))NtQuerySystemInformation)(134LL, v927);
              v274 = v829;
              v14 = v276 | 0x10000000;
              if ( v276 >= 0 )
                v274 = v929;
              v829 = v274;
            }
            else
            {
              LastError = GetLastError();
              LODWORD(v812) = LastError;
              v14 = LastError;
              if ( LastError > 0 )
              {
                v14 = (unsigned __int16)LastError | 0x80070000;
                LODWORD(v812) = v14;
              }
              v274 = v829;
              if ( v14 < 0 )
              {
LABEL_338:
                if ( v14 == -805306333 )
                {
                  v14 = -2147024774;
                  goto LABEL_476;
                }
                if ( v14 < 0 )
                  goto LABEL_477;
                v951 = 0LL;
                if ( v274 < 4 )
                  goto LABEL_342;
                v278 = (unsigned int)*v272;
                v279 = v272 + 1;
                LODWORD(v811) = *v272;
                if ( v272 + 1 >= v272 )
                {
                  if ( v274 - 4 < (unsigned int)v278 )
                    goto LABEL_342;
                  v280 = (_DWORD *)((char *)v279 + v278);
                  v828 = v278;
                  j = (SIZE_T)v279 + v278;
                  if ( (_DWORD *)((char *)v279 + v278) >= v279 && (unsigned int)v278 < 0xFFFFFFFC )
                  {
                    if ( v274 - ((_DWORD)v278 + 4) < 4 )
                      goto LABEL_342;
                    v281 = *v280;
                    v282 = v280 + 1;
                    if ( v280 + 1 >= v280 )
                    {
                      v283 = v278 + 8;
                      if ( (int)v278 + 8 >= (unsigned int)(v278 + 4) )
                      {
                        if ( v274 - v283 < (unsigned int)v281 )
                          goto LABEL_342;
                        v284 = (unsigned int *)((char *)v282 + v281);
                        if ( (unsigned int *)((char *)v282 + v281) >= v282 )
                        {
                          v285 = v283 + v281;
                          if ( v283 + (unsigned int)v281 >= v283 )
                          {
                            if ( v274 - v285 < 4 )
                              goto LABEL_342;
                            v286 = *v284;
                            lpMem = v284 + 1;
                            if ( v284 + 1 >= v284 )
                            {
                              v287 = v285 + 4;
                              if ( v285 + 4 >= v285 )
                              {
                                if ( v274 - v287 < (unsigned int)v286 )
                                  goto LABEL_342;
                                if ( v287 + (unsigned int)v286 >= v287 )
                                {
                                  if ( v274 == v287 + (_DWORD)v286 && (unsigned int)(v286 + v281 + v278) + 12LL == v274 )
                                  {
                                    v288 = GetProcessHeap();
                                    v289 = HeapAlloc(v288, 8u, 0x30uLL);
                                    if ( !v289 )
                                    {
                                      v277 = -1073741801;
LABEL_384:
                                      v304 = (unsigned int *)v951;
                                      v305 = 0LL;
                                      if ( v277 < 0 )
                                      {
                                        v305 = v951;
                                        v304 = 0LL;
                                      }
                                      v817 = (SIZE_T)v304;
                                      if ( v305 )
                                      {
                                        v306 = (void *)v305[1];
                                        if ( v306 )
                                        {
                                          v307 = GetProcessHeap();
                                          HeapFree(v307, 0, v306);
                                          v305[1] = 0LL;
                                        }
                                        v308 = (void *)v305[3];
                                        if ( v308 )
                                        {
                                          v309 = GetProcessHeap();
                                          HeapFree(v309, 0, v308);
                                          v305[3] = 0LL;
                                        }
                                        v310 = (void *)v305[5];
                                        if ( v310 )
                                        {
                                          v311 = GetProcessHeap();
                                          HeapFree(v311, 0, v310);
                                          v305[5] = 0LL;
                                        }
                                        v312 = GetProcessHeap();
                                        HeapFree(v312, 0, v305);
                                        v304 = (unsigned int *)v817;
                                      }
LABEL_396:
                                      v14 = v277 | 0x10000000;
                                      LODWORD(v812) = v14;
                                      if ( v14 >= 0 )
                                      {
                                        v861 = 0LL;
                                        v313 = 0LL;
                                        v314 = 0;
                                        if ( !v304 || (v828 = *((_QWORD *)v304 + 1)) == 0 || !*v304 )
                                        {
                                          v14 = -805306355;
                                          goto LABEL_476;
                                        }
                                        v315 = *v304;
                                        v820 = 0;
                                        if ( v315 )
                                        {
                                          v316 = v315 - 8;
                                          v951 = (LPVOID)v316;
                                          v317 = (char *)sub_1800B005C(v316);
                                          v822 = v317;
                                          v318 = v317;
                                          if ( v317 )
                                          {
                                            v319 = (unsigned __int8 *)v828;
                                            j = 0x7F1137FAB69605ELL;
                                            v320 = 0;
                                            LOBYTE(v814) = 0;
                                            v321 = 0;
                                            v322 = v316 & 7;
                                            if ( (v316 & 7) != 0 )
                                            {
                                              v815 = 0;
                                              LODWORD(v816) = 0;
                                              v323 = 56;
                                              v324 = 0;
                                              do
                                              {
                                                v325 = *v319++;
                                                if ( v321 >= 4 )
                                                {
                                                  v326 = (v325 << v323) | v815;
                                                  v815 = v326;
                                                }
                                                else
                                                {
                                                  v326 = v815;
                                                  v324 |= v325 << (v323 - 32);
                                                }
                                                ++v321;
                                                v323 -= 8;
                                              }
                                              while ( v321 < (int)v322 );
                                              LODWORD(v816) = v324;
                                              v327 = v324 ^ 0x92F65A5;
                                              v328 = v326 ^ 0x699A899C;
                                              v329 = v324 ^ 0x92F65A5;
                                              v330 = v326 ^ 0x699A899C;
                                              if ( (v316 & 7) != 0 )
                                              {
                                                v331 = v318;
                                                v332 = 0;
                                                do
                                                {
                                                  lpMem = v331 + 1;
                                                  if ( v332 >= 4 )
                                                  {
                                                    v330 = __ROL4__(v330, 8);
                                                    v333 = v330;
                                                  }
                                                  else
                                                  {
                                                    v329 = __ROL4__(v329, 8);
                                                    v333 = v329;
                                                  }
                                                  *v331 = v333;
                                                  ++v332;
                                                  v331 = lpMem;
                                                }
                                                while ( v332 < (int)v322 );
                                                v317 = (char *)lpMem;
                                                v320 = 0;
                                              }
                                              else
                                              {
                                                v317 = v318;
                                              }
                                              if ( v322 <= 4 )
                                              {
                                                v321 = 0;
                                                if ( v322 < 4 )
                                                  v327 = v327 >> (8 * (4 - v322)) << (8 * (4 - v322));
                                              }
                                              else
                                              {
                                                v321 = v328 >> (8 * (8 - v322)) << (8 * (8 - v322));
                                              }
                                            }
                                            else
                                            {
                                              v815 = -1;
                                              v327 = 0;
                                              LODWORD(v816) = 0;
                                            }
                                            lpMem = (LPVOID)(v316 >> 3);
                                            if ( v316 >> 3 )
                                            {
                                              v334 = HIDWORD(j);
                                              v335 = v319 + 2;
                                              v336 = (char *)lpMem;
                                              v337 = v317 + 7;
                                              v338 = v815;
                                              v339 = v816;
                                              LODWORD(dwBytes) = WORD2(j);
                                              LODWORD(v811) = WORD1(j);
                                              LODWORD(v812) = 24670;
                                              do
                                              {
                                                v340 = *(v335 - 1) | (*(v335 - 2) << 8);
                                                v341 = v335[2] << 8;
                                                v342 = *v335;
                                                v335 += 8;
                                                v343 = *(v335 - 7) | ((v342 | (v340 << 8)) << 8);
                                                v344 = v343 ^ v327;
                                                v345 = *(v335 - 3) | ((*(v335 - 4) | ((*(v335 - 5) | v341) << 8)) << 8);
                                                v346 = v334 ^ v344 ^ v345 ^ v321 ^ 0xAB69605E;
                                                v347 = (__ROL4__(v346, 10) + dwBytes * __ROL4__(v346 + 1419157410, 5)) ^ v344;
                                                v348 = (WORD1(j) * __ROR4__(v347 + v334, 9) - __ROL4__(v347, 2)) ^ v346;
                                                v349 = ((_DWORD)v812 * (v348 - dwBytes) - (v348 >> 13)) ^ v347;
                                                v350 = (HIWORD(j) * __ROL4__(WORD1(j) ^ v349, 6) - __ROL4__(v349, 2)) ^ v348;
                                                v351 = (v334 - (v350 ^ 0xAB69605E)) ^ v349;
                                                v352 = (v811 * (dwBytes ^ v351)) ^ __ROR4__(v351, 6) ^ v350;
                                                v353 = (__ROL4__(v352, 2) + (_DWORD)v812 * __ROR4__(v334 + v352, 15)) ^ v351;
                                                v354 = (HIWORD(j) * __ROR4__(v353 + 1419157410, 14) - __ROL4__(v353, 8)) ^ v352;
                                                v355 = __ROR4__(v354, 10) ^ (dwBytes * __ROR4__(v354 ^ 0xAB69605E, 12)) ^ v353;
                                                v356 = (v355 >> 10) ^ (WORD1(j) * (HIWORD(j) ^ v355)) ^ v354;
                                                v357 = (HIWORD(j) * ((_DWORD)v812 + __ROR4__(~v356, 5))) ^ v355;
                                                v358 = (v357 - HIWORD(j)) ^ 0xAB69605E ^ v356;
                                                v359 = ((v358 >> 2) + dwBytes * __ROL4__(HIWORD(j) ^ v358, 2)) ^ v357;
                                                v360 = (__ROL4__(v359, 7) + WORD1(j) * __ROR4__(v359 - v334, 6)) ^ v358;
                                                v361 = ((_DWORD)v812 * (dwBytes ^ v360) + __ROR4__(v360, 9)) ^ v359;
                                                v362 = (__ROL4__(v361, 7) + HIWORD(j) * __ROL4__(WORD1(j) ^ v361, 5)) ^ v360;
                                                v363 = v334 ^ v362 ^ 0xAB69605E ^ v361;
                                                v364 = (dwBytes * (__ROR4__(v363, 3) - WORD1(j))) ^ v362;
                                                v365 = ((_DWORD)v812 * __ROR4__(v364 - v334, 1) - __ROR4__(v364, 6)) ^ v363;
                                                v366 = (__ROL4__(v365, 14) + HIWORD(j) * __ROL4__(v365 - 1419157410, 3)) ^ v364;
                                                v367 = (dwBytes * __ROL4__(v366 - 1419157410, 15) - __ROR4__(v366, 14)) ^ v365;
                                                v368 = (v367 >> 3) ^ (WORD1(j) * ((unsigned int)v812 ^ v367)) ^ v366;
                                                v369 = v368 ^ v334;
                                                v370 = v368;
                                                v371 = v338 ^ v368;
                                                v338 = v345;
                                                v372 = v339 ^ __ROL4__(v370, 2) ^ ((_DWORD)v812 * __ROL4__(v369, 4));
                                                v339 = v343;
                                                v373 = v372 ^ v367;
                                                *(v337 - 4) = v373;
                                                *v337 = v371;
                                                v337 += 8;
                                                v374 = __ROR4__(v373, 8);
                                                *(v337 - 13) = v374;
                                                v375 = __ROR4__(v371, 8);
                                                *(v337 - 9) = v375;
                                                v376 = __ROR4__(v374, 8);
                                                *(v337 - 14) = v376;
                                                v377 = __ROR4__(v375, 8);
                                                *(v337 - 10) = v377;
                                                v378 = __ROR4__(v376, 8);
                                                v379 = __ROR4__(v377, 8);
                                                *(v337 - 15) = v378;
                                                *(v337 - 11) = v379;
                                                v321 = __ROR4__(v379, 8);
                                                v327 = __ROR4__(v378, 8);
                                                --v336;
                                              }
                                              while ( v336 );
                                              v320 = v814;
                                              v316 = (SIZE_T)v951;
                                              v314 = 0;
                                              v318 = v822;
                                            }
                                            for ( i = 0LL; i < v316; ++i )
                                              v320 ^= v318[i];
                                            if ( v320 == *(_QWORD *)(v316 + v828) )
                                            {
                                              v313 = v318;
                                              v861 = v318;
                                              v314 = v316;
                                              v318 = 0LL;
                                              v381 = v820;
                                            }
                                            else
                                            {
                                              v313 = v861;
                                              v381 = -1073425151;
                                            }
                                            if ( v318 )
                                            {
                                              sub_1800BB90C(v318);
                                              v313 = v861;
                                            }
                                            if ( v381 >= 0 )
                                            {
                                              v827 = v313;
                                              v14 = 0x10000000;
                                              v313 = 0LL;
                                              v861 = 0LL;
                                              v855 = v314;
                                              goto LABEL_437;
                                            }
                                          }
                                          else
                                          {
                                            v313 = v861;
                                          }
                                        }
                                        v314 = v855;
                                        v14 = -805306367;
LABEL_437:
                                        LODWORD(v812) = v14;
                                        if ( v313 )
                                        {
                                          v382 = GetProcessHeap();
                                          HeapFree(v382, 0, v313);
                                          v314 = v855;
                                          v861 = 0LL;
                                        }
                                        if ( v14 < 0 )
                                          goto LABEL_477;
                                        v815 = 0;
                                        j = (SIZE_T)v827;
                                        if ( v314 >= 4 )
                                        {
                                          LODWORD(dwBytes) = *(_DWORD *)v827;
                                          v384 = sub_18005A6B0((unsigned __int64)v827, 4LL, &j);
                                          if ( v384 < 0 )
                                            goto LABEL_475;
                                          v384 = sub_18005A6D0(0, v383, &v815);
                                          if ( v384 < 0 )
                                            goto LABEL_475;
                                          if ( v314 - v815 >= v385 )
                                          {
                                            LODWORD(v816) = *(_DWORD *)j;
                                            v384 = sub_18005A6B0(j, v385, &j);
                                            if ( v384 < 0 )
                                              goto LABEL_475;
                                            v384 = sub_18005A6D0(v815, v386, &v815);
                                            if ( v384 < 0 )
                                              goto LABEL_475;
                                            if ( v314 - v815 >= v387 )
                                            {
                                              v384 = sub_18005A6D0(v815, v387, &v815);
                                              if ( v384 < 0 )
                                                goto LABEL_475;
                                              v390 = (const void *)j;
                                              v828 = v388;
                                              if ( (unsigned __int64)v314 + v389 >= j + v388
                                                && v389 + v314 - j - v388 < 8 )
                                              {
                                                v820 = 0;
                                                v391 = 0LL;
                                                j = 0LL;
                                                v384 = 0;
                                                v392 = 0;
                                                if ( !v390 )
                                                {
LABEL_463:
                                                  if ( (_DWORD)v388 )
                                                  {
                                                    v400 = GetProcessHeap();
                                                    v401 = v828;
                                                    v391 = HeapAlloc(v400, 8u, v828);
                                                    j = (SIZE_T)v391;
                                                    if ( !v391 )
                                                    {
                                                      v384 = -1073741801;
                                                      goto LABEL_472;
                                                    }
                                                    v384 = 0;
                                                  }
                                                  else
                                                  {
                                                    v401 = v828;
                                                  }
                                                  if ( v390 )
                                                  {
                                                    memcpy(v391, v390, v401);
                                                    v391 = (void *)j;
                                                  }
                                                  v840[1] = v391;
                                                  LODWORD(v840[0]) = v820;
LABEL_472:
                                                  if ( v384 < 0 || (_DWORD)dwBytes == LODWORD(v840[0]) )
                                                    goto LABEL_475;
                                                  goto LABEL_474;
                                                }
                                                v384 = sub_18005A6B0(
                                                         (unsigned __int64)v390,
                                                         (unsigned int)v388,
                                                         (unsigned __int64 *)&v822);
                                                if ( v384 < 0 )
                                                  goto LABEL_472;
                                                v394 = v822;
                                                if ( v390 < v822 )
                                                {
                                                  do
                                                  {
                                                    v384 = sub_18005A6B0(
                                                             (unsigned __int64)v393,
                                                             4LL,
                                                             (unsigned __int64 *)&v822);
                                                    if ( v384 < 0 )
                                                      goto LABEL_472;
                                                    if ( (unsigned __int64)v822 > v396 )
                                                      goto LABEL_466;
                                                    v397 = sub_18005A6D0(4u, *v395, (unsigned int *)&v811);
                                                    v384 = v397;
                                                    if ( v397 >= 0 )
                                                      v399 = v811;
                                                    v889 = v399;
                                                    if ( v397 < 0 )
                                                      goto LABEL_472;
                                                    v384 = sub_18005A6B0(v398, v399, (unsigned __int64 *)&lpMem);
                                                    if ( v384 < 0 )
                                                      goto LABEL_472;
                                                    v393 = lpMem;
                                                    if ( lpMem > v394 )
                                                      goto LABEL_466;
                                                    v820 = ++v392;
                                                  }
                                                  while ( lpMem < v394 );
                                                }
                                                if ( v393 == v394 )
                                                {
                                                  LODWORD(v388) = v816;
                                                  v391 = 0LL;
                                                  goto LABEL_463;
                                                }
LABEL_466:
                                                v384 = -1073741811;
LABEL_475:
                                                v14 = v384 | 0x10000000;
                                                goto LABEL_476;
                                              }
                                            }
                                          }
                                        }
LABEL_474:
                                        v384 = -1073741762;
                                        goto LABEL_475;
                                      }
LABEL_477:
                                      v402 = v832;
                                      if ( v832 )
                                      {
                                        v403 = GetProcessHeap();
                                        HeapFree(v403, 0, v402);
                                      }
                                      v404 = v871;
                                      if ( v871 )
                                      {
                                        v405 = (void *)*((_QWORD *)v871 + 1);
                                        if ( v405 )
                                        {
                                          v406 = GetProcessHeap();
                                          HeapFree(v406, 0, v405);
                                          v404[1] = 0LL;
                                        }
                                        v407 = (void *)v404[3];
                                        if ( v407 )
                                        {
                                          v408 = GetProcessHeap();
                                          HeapFree(v408, 0, v407);
                                          v404[3] = 0LL;
                                        }
                                        v409 = (void *)v404[5];
                                        if ( v409 )
                                        {
                                          v410 = GetProcessHeap();
                                          HeapFree(v410, 0, v409);
                                          v404[5] = 0LL;
                                        }
                                        v411 = GetProcessHeap();
                                        HeapFree(v411, 0, v404);
                                        v871 = 0LL;
                                      }
                                      v412 = v851;
                                      if ( v851 )
                                      {
                                        v413 = GetProcessHeap();
                                        HeapFree(v413, 0, v412);
                                      }
                                      v414 = v843;
                                      if ( v843 )
                                      {
                                        v415 = GetProcessHeap();
                                        HeapFree(v415, 0, v414);
                                      }
                                      v416 = (_QWORD *)v817;
                                      if ( v817 )
                                      {
                                        v417 = *(void **)(v817 + 8);
                                        if ( v417 )
                                        {
                                          v418 = GetProcessHeap();
                                          HeapFree(v418, 0, v417);
                                          v416[1] = 0LL;
                                        }
                                        v419 = (void *)v416[3];
                                        if ( v419 )
                                        {
                                          v420 = GetProcessHeap();
                                          HeapFree(v420, 0, v419);
                                          v416[3] = 0LL;
                                        }
                                        v421 = (void *)v416[5];
                                        if ( v421 )
                                        {
                                          v422 = GetProcessHeap();
                                          HeapFree(v422, 0, v421);
                                          v416[5] = 0LL;
                                        }
                                        v423 = GetProcessHeap();
                                        HeapFree(v423, 0, v416);
                                      }
                                      v424 = v827;
                                      if ( v827 )
                                      {
                                        v425 = GetProcessHeap();
                                        HeapFree(v425, 0, v424);
                                      }
                                      if ( v14 < 0 )
                                        goto LABEL_596;
                                      if ( !LODWORD(v840[0]) )
                                        goto LABEL_503;
                                      v426 = 4LL;
                                      if ( v840[1] )
                                      {
                                        v828 = (SIZE_T)v840[1];
                                        LODWORD(v812) = sub_18005A6B0((unsigned __int64)v840[1], 4LL, &v828);
                                        v14 = (int)v812;
                                        if ( (int)v812 < 0 )
                                        {
                                          v427 = v890;
                                          v428 = v915;
                                        }
                                        else
                                        {
                                          v428 = (int *)v828;
                                          v890 = v427;
                                          if ( !v427 )
                                            v428 = 0LL;
                                          v915 = v428;
                                        }
                                        if ( (int)v812 < 0 )
                                          goto LABEL_596;
                                        if ( v427 != (_DWORD)v426 )
                                          goto LABEL_54;
                                        v836 = *v428;
                                      }
                                      else
                                      {
                                        v14 = -1073741811;
                                        LODWORD(v812) = -1073741811;
                                      }
                                      if ( v14 < 0 )
                                        goto LABEL_596;
                                      v14 = v836;
                                      if ( v836 == -805306333 )
                                        v14 = -2147024774;
                                      LODWORD(v812) = v14;
                                      v836 = v14;
                                      if ( v14 != -2147024774 && v14 < 0 )
                                        goto LABEL_596;
                                      if ( LODWORD(v840[0]) != 6 )
                                        goto LABEL_503;
                                      if ( v840[1] )
                                      {
                                        v429 = v840[1];
                                        j = (SIZE_T)v840[1];
                                        do
                                        {
                                          LODWORD(v812) = sub_18005A6B0((unsigned __int64)v429, v426, &j);
                                          v14 = (int)v812;
                                          if ( (int)v812 < 0 )
                                            goto LABEL_530;
                                          LODWORD(v812) = sub_18005A6B0(j, v430, &j);
                                          v14 = (int)v812;
                                          if ( (int)v812 < 0 )
                                            goto LABEL_530;
                                          v429 = (LPVOID)j;
                                        }
                                        while ( v431 == -1 );
                                        LODWORD(v812) = sub_18005A6B0(j, v426, &j);
                                        v14 = (int)v812;
                                        if ( (int)v812 < 0 )
                                        {
LABEL_530:
                                          v432 = v891;
                                          v433 = v916;
                                          goto LABEL_531;
                                        }
                                        v433 = (_QWORD *)j;
                                        v891 = v432;
                                        if ( !v432 )
                                          v433 = 0LL;
                                        v916 = v433;
LABEL_531:
                                        if ( v14 < 0 )
                                          goto LABEL_596;
                                        if ( v432 != 8 )
                                          goto LABEL_54;
                                        v921 = *v433;
                                      }
                                      else
                                      {
                                        v14 = -1073741811;
                                        LODWORD(v812) = -1073741811;
                                      }
                                      if ( v14 < 0 )
                                        goto LABEL_596;
                                      if ( v840[1] )
                                      {
                                        v434 = v840[1];
                                        j = (SIZE_T)v840[1];
                                        do
                                        {
                                          LODWORD(v812) = sub_18005A6B0((unsigned __int64)v434, v426, &j);
                                          v14 = (int)v812;
                                          if ( (int)v812 < 0 )
                                            goto LABEL_545;
                                          LODWORD(v812) = sub_18005A6B0(j, v435, &j);
                                          v14 = (int)v812;
                                          if ( (int)v812 < 0 )
                                            goto LABEL_545;
                                          v434 = (LPVOID)j;
                                        }
                                        while ( (unsigned int)(v436 + 1) < 2 );
                                        LODWORD(v812) = sub_18005A6B0(j, v426, &j);
                                        v14 = (int)v812;
                                        if ( (int)v812 < 0 )
                                        {
LABEL_545:
                                          v437 = v892;
                                          v438 = v917;
                                          goto LABEL_546;
                                        }
                                        v438 = (_DWORD *)j;
                                        v892 = v437;
                                        if ( !v437 )
                                          v438 = 0LL;
                                        v917 = v438;
LABEL_546:
                                        if ( v14 < 0 )
                                          goto LABEL_596;
                                        if ( v437 != (_DWORD)v426 )
                                          goto LABEL_54;
                                        v875 = *v438;
                                      }
                                      else
                                      {
                                        v14 = -1073741811;
                                        LODWORD(v812) = -1073741811;
                                      }
                                      if ( v14 < 0 )
                                        goto LABEL_596;
                                      if ( !v840[1] )
                                      {
                                        v14 = -1073741811;
                                        goto LABEL_595;
                                      }
                                      v439 = v840[1];
                                      j = (SIZE_T)v840[1];
                                      while ( 1 )
                                      {
                                        LODWORD(v812) = sub_18005A6B0((unsigned __int64)v439, v426, &j);
                                        v14 = (int)v812;
                                        if ( (int)v812 < 0 )
                                          break;
                                        LODWORD(v812) = sub_18005A6B0(j, v440, &j);
                                        v14 = (int)v812;
                                        if ( (int)v812 < 0 )
                                          break;
                                        v439 = (LPVOID)j;
                                        if ( (unsigned int)(v441 + 1) >= 3 )
                                        {
                                          LODWORD(v812) = sub_18005A6B0(j, v426, &j);
                                          v14 = (int)v812;
                                          if ( (int)v812 >= 0 )
                                          {
                                            v443 = j;
                                            v893 = v442;
                                            if ( !v442 )
                                              v443 = 0LL;
                                            v918 = v443;
                                          }
                                          break;
                                        }
                                      }
                                      if ( v14 >= 0 )
                                      {
                                        v444 = (unsigned int *)v840[1];
                                        j = (SIZE_T)v840[1];
                                        do
                                        {
                                          v445 = *v444;
                                          LODWORD(v812) = sub_18005A6B0((unsigned __int64)v444, 4LL, &j);
                                          v14 = (int)v812;
                                          if ( (int)v812 < 0 )
                                            goto LABEL_569;
                                          LODWORD(v812) = sub_18005A6B0(j, v445, &j);
                                          v14 = (int)v812;
                                          if ( (int)v812 < 0 )
                                            goto LABEL_569;
                                          v444 = (unsigned int *)j;
                                        }
                                        while ( (unsigned int)(v446 + 1) < 4 );
                                        LODWORD(v812) = sub_18005A6B0(j, 4LL, &j);
                                        v14 = (int)v812;
                                        if ( (int)v812 < 0 )
                                        {
LABEL_569:
                                          v447 = v894;
                                          v448 = v919;
                                          goto LABEL_570;
                                        }
                                        v448 = (unsigned int *)j;
                                        v894 = v447;
                                        if ( !v447 )
                                          v448 = 0LL;
                                        v919 = v448;
LABEL_570:
                                        if ( v14 < 0 )
                                        {
                                          v449 = v895;
                                        }
                                        else
                                        {
                                          if ( v447 != 4 )
                                            goto LABEL_54;
                                          v449 = *v448;
                                          v895 = *v448;
                                        }
                                        if ( v14 < 0 )
                                          goto LABEL_596;
                                        v450 = (unsigned int *)v840[1];
                                        j = (SIZE_T)v840[1];
                                        do
                                        {
                                          v451 = *v450;
                                          LODWORD(v812) = sub_18005A6B0((unsigned __int64)v450, 4LL, &j);
                                          v14 = (int)v812;
                                          if ( (int)v812 < 0 )
                                            goto LABEL_583;
                                          LODWORD(v812) = sub_18005A6B0(j, v451, &j);
                                          v14 = (int)v812;
                                          if ( (int)v812 < 0 )
                                            goto LABEL_583;
                                          v450 = (unsigned int *)j;
                                        }
                                        while ( (unsigned int)(v454 + 1) < 5 );
                                        LODWORD(v812) = sub_18005A6B0(j, 4LL, &j);
                                        v14 = (int)v812;
                                        if ( (int)v812 < 0 )
                                        {
LABEL_583:
                                          v455 = v874;
                                          v456 = v920;
                                          goto LABEL_584;
                                        }
                                        v456 = (_DWORD *)j;
                                        v874 = v455;
                                        if ( !v455 )
                                          v456 = 0LL;
                                        v920 = v456;
LABEL_584:
                                        if ( v14 < 0 )
                                        {
                                          v457 = v868;
                                        }
                                        else
                                        {
                                          if ( v455 != 4 )
                                            goto LABEL_54;
                                          v457 = *v456;
                                          v868 = *v456;
                                        }
                                        if ( v14 < 0 )
                                          goto LABEL_596;
                                        if ( v898 == v921 )
                                        {
                                          v865 = v875;
                                          v864 = v449;
                                          v856 = v457;
                                          if ( v449 > 4 || v452 > 4 )
                                          {
                                            v14 = -2147024774;
                                          }
                                          else
                                          {
                                            memcpy(v897, v453, v452);
                                            if ( v836 )
                                              v14 = v836;
                                          }
                                          goto LABEL_595;
                                        }
LABEL_503:
                                        v14 = -1073425151;
                                        goto LABEL_595;
                                      }
LABEL_596:
                                      Size = 0LL;
                                      v458 = Src;
                                      if ( Src )
                                      {
                                        v459 = GetProcessHeap();
                                        HeapFree(v459, 0, v458);
                                        Src = 0LL;
                                      }
                                      v840[0] = 0LL;
                                      v460 = v840[1];
                                      if ( v840[1] )
                                      {
                                        v461 = GetProcessHeap();
                                        HeapFree(v461, 0, v460);
                                        v840[1] = 0LL;
                                      }
                                      v462 = v842;
                                      if ( v842 )
                                      {
                                        v463 = GetProcessHeap();
                                        HeapFree(v463, 0, v462);
                                      }
                                      v464 = (void *)v838;
                                      if ( v838 )
                                      {
                                        v465 = GetProcessHeap();
                                        HeapFree(v465, 0, v464);
                                      }
                                      if ( v14 < 0 )
                                      {
                                        v3 = hWnd;
                                        goto LABEL_996;
                                      }
                                      if ( !v856 )
                                      {
LABEL_994:
                                        v809 = v865;
                                        v3 = hWnd;
                                        v901 = v864;
                                        v882 = (int *)v897;
                                        v837 = 0LL;
                                        goto LABEL_997;
                                      }
                                      lpMem = 0LL;
                                      v825 = 0LL;
                                      *(_OWORD *)v873 = 0LL;
                                      v922 = &unk_1806D5970;
                                      v466 = 0LL;
                                      v467 = GetProcessHeap();
                                      v468 = HeapAlloc(v467, 8u, 0xA0uLL);
                                      v469 = v468;
                                      if ( !v468 )
                                        goto LABEL_986;
                                      v470 = v922;
                                      lpMem = v468;
                                      *v468 = *v922;
                                      v468[1] = v470[1];
                                      v468[2] = v470[2];
                                      v468[3] = v470[3];
                                      v468[4] = v470[4];
                                      v468[5] = v470[5];
                                      v468[6] = v470[6];
                                      v468[7] = v470[7];
                                      v468[8] = v470[8];
                                      v468[9] = v470[9];
                                      v923 = &unk_1806D58B0;
                                      v471 = GetProcessHeap();
                                      v472 = HeapAlloc(v471, 8u, 8uLL);
                                      v822 = v472;
                                      if ( !v472 )
                                        goto LABEL_986;
                                      v466 = v472;
                                      v951 = v472;
                                      *v472 = *v923;
                                      v924 = __rdtsc();
                                      LODWORD(dwBytes) = 0;
                                      if ( (int)sub_18005A6D0(4u, 4, (unsigned int *)&v811) < 0
                                        || (int)sub_18005A6D0(0, v811, (unsigned int *)&dwBytes) < 0
                                        || (int)sub_18005A6D0(v473, 160, (unsigned int *)&v811) < 0
                                        || (v474 = sub_18005A6D0(dwBytes, v811, (unsigned int *)&dwBytes),
                                            (v476 | v474) < 0)
                                        || (int)sub_18005A6D0(v475, v475 + 4, (unsigned int *)&v811) < 0
                                        || (v477 = sub_18005A6D0(dwBytes, v811, (unsigned int *)&dwBytes),
                                            (v479 | v477) < 0)
                                        || (int)sub_18005A6D0(v478, v478 + 4, (unsigned int *)&v811) < 0
                                        || (v905 = v811,
                                            v480 = sub_18005A6D0(dwBytes, v811, (unsigned int *)&dwBytes),
                                            (v481 | v480) < 0) )
                                      {
LABEL_986:
                                        v824 = 0LL;
                                        v802 = v825;
                                        if ( v825 )
                                        {
                                          v803 = GetProcessHeap();
                                          HeapFree(v803, 0, v802);
                                          v825 = 0LL;
                                        }
                                        v873[0] = 0LL;
                                        v804 = v873[1];
                                        if ( v873[1] )
                                        {
                                          v805 = GetProcessHeap();
                                          HeapFree(v805, 0, v804);
                                          v873[1] = 0LL;
                                        }
                                        v806 = lpMem;
                                        if ( lpMem )
                                        {
                                          v807 = GetProcessHeap();
                                          HeapFree(v807, 0, v806);
                                        }
                                        if ( v466 )
                                        {
                                          v808 = GetProcessHeap();
                                          HeapFree(v808, 0, v466);
                                        }
                                        goto LABEL_994;
                                      }
                                      HIDWORD(v824) = dwBytes;
                                      v482 = dwBytes;
                                      v483 = GetProcessHeap();
                                      v484 = HeapAlloc(v483, 8u, v482);
                                      if ( !v484 )
                                        goto LABEL_985;
                                      v825 = v484;
                                      LODWORD(v824) = 0;
                                      v876 = 4;
                                      if ( (int)sub_18005A6B0((unsigned __int64)v484, 4LL, (unsigned __int64 *)&v839) < 0
                                        || v485 + 2 > (_DWORD *)((char *)v485 + HIDWORD(v824)) )
                                      {
                                        goto LABEL_985;
                                      }
                                      v487 = v839;
                                      *v485 = v486;
                                      *v487 = v876;
                                      v488 = v824 + 1;
                                      LODWORD(v824) = v824 + 1;
                                      if ( v825 )
                                      {
                                        v491 = (int *)v825;
                                        v827 = v825;
                                        if ( v488 )
                                        {
                                          while ( (int)sub_18005A6D0(4u, *v491, (unsigned int *)&v811) >= 0 )
                                          {
                                            v877 = v811;
                                            if ( (int)sub_18005A6B0(v492, (unsigned int)v811, (unsigned __int64 *)&v827) < 0 )
                                              break;
                                            v491 = (int *)v827;
                                            if ( v493 + 1 >= v494 )
                                              goto LABEL_627;
                                          }
                                          goto LABEL_985;
                                        }
LABEL_627:
                                        if ( (int)sub_18005A6B0((unsigned __int64)v491, 4LL, (unsigned __int64 *)&v839) < 0
                                          || v495 + 41 > (_DWORD *)((char *)v825 + HIDWORD(v824)) )
                                        {
                                          goto LABEL_985;
                                        }
                                        v496 = v839;
                                        v497 = v489 + 124;
                                        *v495 = 160;
                                        *(_OWORD *)v496 = *v469;
                                        *((_OWORD *)v496 + 1) = v469[1];
                                        *((_OWORD *)v496 + 2) = v469[2];
                                        *((_OWORD *)v496 + 3) = v469[3];
                                        *((_OWORD *)v496 + 4) = v469[4];
                                        *((_OWORD *)v496 + 5) = v469[5];
                                        *((_OWORD *)v496 + 6) = v469[6];
                                        *(_OWORD *)((char *)v496 + v497 - 16) = v469[7];
                                        *(_OWORD *)((char *)v496 + v497) = *(_OWORD *)((char *)v469 + v497);
                                        *(_OWORD *)((char *)v496 + v497 + 16) = *(_OWORD *)((char *)v469 + v497 + 16);
                                        v490 = v824 + 1;
                                        LODWORD(v824) = v824 + 1;
                                      }
                                      else
                                      {
                                        if ( (int)sub_18005A6D0(4u, 160, (unsigned int *)&v811) < 0 )
                                          goto LABEL_985;
                                        v877 = v811;
                                        if ( (int)sub_18005A6D0(HIDWORD(v824), v811, (unsigned int *)&v824 + 1) < 0 )
                                          goto LABEL_985;
                                        v490 = v824 + 1;
                                        LODWORD(v824) = v824 + 1;
                                      }
                                      if ( v825 )
                                      {
                                        v500 = (int *)v825;
                                        v827 = v825;
                                        if ( v490 )
                                        {
                                          while ( (int)sub_18005A6D0(4u, *v500, (unsigned int *)&v811) >= 0 )
                                          {
                                            v878 = v811;
                                            if ( (int)sub_18005A6B0(v501, (unsigned int)v811, (unsigned __int64 *)&v827) < 0 )
                                              break;
                                            v500 = (int *)v827;
                                            if ( v503 + 1 >= v502 )
                                              goto LABEL_638;
                                          }
                                          goto LABEL_985;
                                        }
LABEL_638:
                                        if ( (int)sub_18005A6B0((unsigned __int64)v500, 4LL, (unsigned __int64 *)&v839) < 0
                                          || v504 + 3 > (_DWORD *)((char *)v825 + HIDWORD(v824)) )
                                        {
                                          goto LABEL_985;
                                        }
                                        v505 = v822;
                                        v506 = v839;
                                        *v504 = 8;
                                        *(_QWORD *)v506 = *v505;
                                        v499 = v824 + 1;
                                        LODWORD(v824) = v824 + 1;
                                      }
                                      else
                                      {
                                        if ( (int)sub_18005A6D0(v489, 8, (unsigned int *)&v811) < 0 )
                                          goto LABEL_985;
                                        v878 = v811;
                                        if ( (int)sub_18005A6D0(HIDWORD(v824), v811, (unsigned int *)&v824 + 1) < 0 )
                                          goto LABEL_985;
                                        v499 = v824 + 1;
                                        LODWORD(v824) = v824 + 1;
                                      }
                                      v925 = v924;
                                      if ( v825 )
                                      {
                                        v508 = (int *)v825;
                                        v827 = v825;
                                        if ( v499 )
                                        {
                                          while ( (int)sub_18005A6D0(4u, *v508, (unsigned int *)&v811) >= 0 )
                                          {
                                            v879 = v811;
                                            if ( (int)sub_18005A6B0(v509, (unsigned int)v811, (unsigned __int64 *)&v827) < 0 )
                                              break;
                                            v508 = (int *)v827;
                                            if ( v511 + 1 >= v510 )
                                              goto LABEL_649;
                                          }
                                          goto LABEL_985;
                                        }
LABEL_649:
                                        if ( (int)sub_18005A6B0((unsigned __int64)v508, 4LL, (unsigned __int64 *)&v823) < 0
                                          || v512 + 3 > (_DWORD *)((char *)v825 + HIDWORD(v824)) )
                                        {
                                          goto LABEL_985;
                                        }
                                        v513 = v823;
                                        *v512 = 8;
                                        *v513 = v925;
                                      }
                                      else
                                      {
                                        if ( (int)sub_18005A6D0(v498, 8, (unsigned int *)&v811) < 0 )
                                          goto LABEL_985;
                                        v879 = v811;
                                        if ( (int)sub_18005A6D0(HIDWORD(v824), v811, (unsigned int *)&v824 + 1) < 0 )
                                          goto LABEL_985;
                                      }
                                      LODWORD(v824) = v824 + 1;
                                      if ( (int)sub_18005A6D0(v507, v507, (unsigned int *)&v811) >= 0 )
                                      {
                                        v820 = v811;
                                        if ( (int)sub_18005A6D0(v514, 8, (unsigned int *)&v811) >= 0 )
                                        {
                                          v904 = v811;
                                          if ( (int)sub_18005A6D0(v515, v811, (unsigned int *)&v820) >= 0 )
                                          {
                                            LODWORD(v832) = v820;
                                            v837 = 0LL;
                                            LODWORD(v816) = 0;
                                            v872 = 0LL;
                                            v827 = 0LL;
                                            LODWORD(v811) = 0;
                                            v843 = 0LL;
                                            v830 = 0;
                                            v851 = 0LL;
                                            v828 = 0LL;
                                            v859 = 0;
                                            v926 = __rdtsc();
                                            v835 = 8;
                                            v516 = sub_18005A6D0(8u, SHIDWORD(v824), &v835);
                                            if ( v516 >= 0 )
                                            {
                                              v519 = (v835 + 7) & 0xFFFFFFF8;
                                              if ( v519 >= v835 )
                                              {
                                                v835 = (v835 + 7) & 0xFFFFFFF8;
                                                v520 = v519;
                                                v521 = GetProcessHeap();
                                                v522 = HeapAlloc(v521, 8u, v520);
                                                if ( v522 )
                                                {
                                                  v817 = (SIZE_T)v522;
                                                  *v522 = v824;
                                                  v516 = sub_18005A6B0((unsigned __int64)v522, 4LL, &v817);
                                                  if ( v516 < 0
                                                    || (v524 = v817,
                                                        *(_DWORD *)v817 = HIDWORD(v824),
                                                        v516 = sub_18005A6B0(v524, v523, &v817),
                                                        v516 < 0) )
                                                  {
                                                    v518 = 0LL;
                                                    v517 = 0;
                                                  }
                                                  else
                                                  {
                                                    *(_QWORD *)((char *)v522 + v835 - 8) = v926;
                                                    memcpy((void *)v817, v825, HIDWORD(v824));
                                                    v517 = v835;
                                                    v518 = v522;
                                                    v837 = v522;
                                                    v522 = 0LL;
                                                    LODWORD(v816) = v835;
                                                  }
                                                  if ( v522 )
                                                  {
                                                    v525 = GetProcessHeap();
                                                    HeapFree(v525, 0, v522);
                                                    v517 = v816;
                                                    v518 = v837;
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
                                              goto LABEL_942;
                                            v886 = 0LL;
                                            v527 = 0LL;
                                            if ( !v518 )
                                            {
                                              v528 = -1073741811;
LABEL_725:
                                              v526 = v528 | 0x10000000;
                                              if ( v526 < 0 )
                                                goto LABEL_942;
                                              v614 = (const void **)v872;
                                              LODWORD(dwBytes) = 4;
                                              v615 = sub_18005A6D0(4u, *(_DWORD *)v872, (unsigned int *)&dwBytes);
                                              if ( v615 < 0
                                                || (v615 = sub_18005A6D0(dwBytes, v616, (unsigned int *)&dwBytes),
                                                    v615 < 0)
                                                || (v615 = sub_18005A6D0(
                                                             dwBytes,
                                                             *((_DWORD *)v614 + 4),
                                                             (unsigned int *)&dwBytes),
                                                    v615 < 0)
                                                || (v615 = sub_18005A6D0(dwBytes, v617, (unsigned int *)&dwBytes),
                                                    v615 < 0) )
                                              {
                                                v618 = v857;
                                              }
                                              else
                                              {
                                                v615 = sub_18005A6D0(
                                                         dwBytes,
                                                         *((_DWORD *)v614 + 8),
                                                         (unsigned int *)&dwBytes);
                                                v618 = v857;
                                                if ( v615 >= 0 )
                                                  v618 = dwBytes;
                                                v857 = v618;
                                              }
                                              if ( v615 >= 0 )
                                              {
                                                v619 = v618;
                                                v620 = GetProcessHeap();
                                                v621 = HeapAlloc(v620, 8u, v619);
                                                if ( v621 )
                                                {
                                                  *v621 = *(_DWORD *)v614;
                                                  j = (SIZE_T)v621;
                                                  v615 = sub_18005A6B0((unsigned __int64)v621, 4LL, &j);
                                                  if ( v615 >= 0 )
                                                  {
                                                    memcpy((void *)j, v614[1], *(unsigned int *)v614);
                                                    v615 = sub_18005A6B0(j, *(unsigned int *)v614, &j);
                                                    if ( v615 >= 0 )
                                                    {
                                                      v622 = j;
                                                      *(_DWORD *)j = *((_DWORD *)v614 + 4);
                                                      v615 = sub_18005A6B0(v622, 4LL, &j);
                                                      if ( v615 >= 0 )
                                                      {
                                                        memcpy((void *)j, v614[3], *((unsigned int *)v614 + 4));
                                                        v615 = sub_18005A6B0(j, *((unsigned int *)v614 + 4), &j);
                                                        if ( v615 >= 0 )
                                                        {
                                                          v623 = j;
                                                          *(_DWORD *)j = *((_DWORD *)v614 + 8);
                                                          v615 = sub_18005A6B0(v623, 4LL, &j);
                                                          if ( v615 >= 0 )
                                                          {
                                                            memcpy((void *)j, v614[5], *((unsigned int *)v614 + 8));
                                                            v615 = sub_18005A6B0(j, *((unsigned int *)v614 + 8), &j);
                                                            if ( v615 >= 0 )
                                                            {
                                                              v827 = v621;
                                                              v621 = 0LL;
                                                              LODWORD(v811) = v857;
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                  if ( v621 )
                                                  {
                                                    v624 = GetProcessHeap();
                                                    HeapFree(v624, 0, v621);
                                                  }
                                                }
                                                else
                                                {
                                                  v615 = -1073741801;
                                                }
                                              }
                                              v526 = v615 | 0x10000000;
                                              if ( v526 < 0 )
                                                goto LABEL_942;
                                              v902 = 0LL;
                                              v880 = 0;
                                              v903 = 0LL;
                                              v881 = 0;
                                              v858 = 8;
                                              v625 = sub_18005A6D0(8u, (int)v832, &v858);
                                              v526 = v625 | 0x10000000;
                                              if ( v625 >= 0 )
                                              {
                                                v627 = (v858 + 7) & 0xFFFFFFF8;
                                                if ( v627 >= v858 )
                                                {
                                                  v869 = (v858 + 7) & 0xFFFFFFF8;
                                                  v628 = sub_18005A6D0(v627, v626, &v869);
                                                  v629 = v870;
                                                  v526 = v628;
                                                  if ( v628 >= 0 )
                                                    v629 = v869;
                                                  v870 = v629;
                                                }
                                                else
                                                {
                                                  v526 = -1073741675;
                                                }
                                                if ( v526 < 0 )
                                                  goto LABEL_942;
                                                if ( !v825 || (unsigned int)v824 <= 1 )
                                                  goto LABEL_755;
                                                v630 = (unsigned int *)v825;
                                                v631 = 0;
                                                j = (SIZE_T)v825;
                                                while ( 1 )
                                                {
                                                  v632 = *v630;
                                                  v526 = sub_18005A6B0((unsigned __int64)v630, 4LL, &j);
                                                  if ( v526 < 0 )
                                                    break;
                                                  v526 = sub_18005A6B0(j, v632, &j);
                                                  if ( v526 < 0 )
                                                    break;
                                                  v630 = (unsigned int *)j;
                                                  if ( ++v631 )
                                                  {
                                                    v633 = *(_DWORD *)j;
                                                    v526 = sub_18005A6B0(j, 4LL, &j);
                                                    if ( v526 >= 0 )
                                                    {
                                                      v634 = j;
                                                      v880 = v633;
                                                      if ( !v633 )
                                                        v634 = 0LL;
                                                      v902 = v634;
                                                    }
                                                    break;
                                                  }
                                                }
                                                if ( v526 < 0 )
                                                  goto LABEL_942;
                                                if ( (unsigned int)v824 > 2 )
                                                {
                                                  v635 = (unsigned int *)v825;
                                                  v636 = 0;
                                                  j = (SIZE_T)v825;
                                                  while ( 1 )
                                                  {
                                                    v637 = *v635;
                                                    v526 = sub_18005A6B0((unsigned __int64)v635, 4LL, &j);
                                                    if ( v526 < 0 )
                                                      break;
                                                    v526 = sub_18005A6B0(j, v637, &j);
                                                    if ( v526 < 0 )
                                                      break;
                                                    v635 = (unsigned int *)j;
                                                    if ( (unsigned int)++v636 >= 2 )
                                                    {
                                                      v639 = *(_DWORD *)j;
                                                      v526 = sub_18005A6B0(j, 4LL, &j);
                                                      if ( v526 >= 0 )
                                                      {
                                                        v640 = j;
                                                        v881 = v639;
                                                        if ( !v639 )
                                                          v640 = 0LL;
                                                        v903 = v640;
                                                      }
                                                      break;
                                                    }
                                                  }
                                                  if ( v526 < 0 )
                                                    goto LABEL_942;
                                                  LODWORD(dwBytes) = 4;
                                                  v526 = sub_18005A6D0(4u, v638, (unsigned int *)&dwBytes);
                                                  if ( v526 < 0
                                                    || (v526 = sub_18005A6D0(dwBytes, 4, (unsigned int *)&dwBytes),
                                                        v526 < 0)
                                                    || (v526 = sub_18005A6D0(dwBytes, v641, (unsigned int *)&dwBytes),
                                                        v526 < 0)
                                                    || (v526 = sub_18005A6D0(dwBytes, 4, (unsigned int *)&dwBytes),
                                                        v526 < 0) )
                                                  {
                                                    v643 = v862;
                                                  }
                                                  else
                                                  {
                                                    v526 = sub_18005A6D0(dwBytes, v642, (unsigned int *)&dwBytes);
                                                    v643 = v862;
                                                    if ( v526 >= 0 )
                                                      v643 = dwBytes;
                                                    v862 = v643;
                                                  }
                                                  if ( v526 < 0 )
                                                    goto LABEL_942;
                                                  if ( v643 > 0x400000 )
                                                  {
                                                    v526 = -2147418113;
                                                    goto LABEL_942;
                                                  }
                                                  v830 = v643;
                                                }
                                                else
                                                {
LABEL_755:
                                                  v526 = -1073741811;
                                                }
                                              }
                                              if ( v526 < 0 )
                                                goto LABEL_942;
                                              v644 = v830;
                                              v645 = GetProcessHeap();
                                              v646 = HeapAlloc(v645, 8u, v644);
                                              if ( v646 )
                                              {
                                                v647 = v646;
                                                v843 = v646;
                                                v526 = 0x10000000;
                                              }
                                              else
                                              {
                                                v526 = -805306345;
                                                v647 = 0LL;
                                              }
                                              if ( v526 < 0 )
                                                goto LABEL_942;
                                              if ( !v827 || !v647 )
                                              {
                                                v526 = -2147024809;
                                                goto LABEL_942;
                                              }
                                              v931[0] = v827;
                                              v932 = v811;
                                              v933 = v830;
                                              v931[1] = v647;
                                              v934 = 0;
                                              if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                                && (ProcAddress = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                              {
                                                v651 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(
                                                         134LL,
                                                         v931);
                                                v649 = v830;
                                                v526 = v651 | 0x10000000;
                                                if ( v651 >= 0 )
                                                  v649 = v933;
                                                v830 = v649;
                                              }
                                              else
                                              {
                                                v648 = GetLastError();
                                                v526 = v648;
                                                if ( v648 > 0 )
                                                  v526 = (unsigned __int16)v648 | 0x80070000;
                                                if ( v526 >= 0 )
                                                  v526 = -2147467259;
                                                v649 = v830;
                                              }
                                              if ( v526 == -805306333 )
                                              {
                                                v526 = -2147024774;
                                                goto LABEL_942;
                                              }
                                              if ( v526 < 0 )
                                              {
LABEL_942:
                                                v770 = v837;
                                                if ( v837 )
                                                {
                                                  v771 = GetProcessHeap();
                                                  HeapFree(v771, 0, v770);
                                                }
                                                v772 = v872;
                                                if ( v872 )
                                                {
                                                  v773 = (void *)*((_QWORD *)v872 + 1);
                                                  if ( v773 )
                                                  {
                                                    v774 = GetProcessHeap();
                                                    HeapFree(v774, 0, v773);
                                                    v772[1] = 0LL;
                                                  }
                                                  v775 = (void *)v772[3];
                                                  if ( v775 )
                                                  {
                                                    v776 = GetProcessHeap();
                                                    HeapFree(v776, 0, v775);
                                                    v772[3] = 0LL;
                                                  }
                                                  v777 = (void *)v772[5];
                                                  if ( v777 )
                                                  {
                                                    v778 = GetProcessHeap();
                                                    HeapFree(v778, 0, v777);
                                                    v772[5] = 0LL;
                                                  }
                                                  v779 = GetProcessHeap();
                                                  HeapFree(v779, 0, v772);
                                                  v872 = 0LL;
                                                }
                                                v780 = v827;
                                                if ( v827 )
                                                {
                                                  v781 = GetProcessHeap();
                                                  HeapFree(v781, 0, v780);
                                                }
                                                v782 = v843;
                                                if ( v843 )
                                                {
                                                  v783 = GetProcessHeap();
                                                  HeapFree(v783, 0, v782);
                                                }
                                                v784 = v851;
                                                if ( v851 )
                                                {
                                                  v785 = (void *)*((_QWORD *)v851 + 1);
                                                  if ( v785 )
                                                  {
                                                    v786 = GetProcessHeap();
                                                    HeapFree(v786, 0, v785);
                                                    v784[1] = 0LL;
                                                  }
                                                  v787 = (void *)v784[3];
                                                  if ( v787 )
                                                  {
                                                    v788 = GetProcessHeap();
                                                    HeapFree(v788, 0, v787);
                                                    v784[3] = 0LL;
                                                  }
                                                  v789 = (void *)v784[5];
                                                  if ( v789 )
                                                  {
                                                    v790 = GetProcessHeap();
                                                    HeapFree(v790, 0, v789);
                                                    v784[5] = 0LL;
                                                  }
                                                  v791 = GetProcessHeap();
                                                  HeapFree(v791, 0, v784);
                                                }
                                                v792 = (void *)v828;
                                                if ( v828 )
                                                {
                                                  v793 = GetProcessHeap();
                                                  HeapFree(v793, 0, v792);
                                                }
                                                if ( v526 >= 0 )
                                                {
                                                  if ( LODWORD(v873[0]) )
                                                  {
                                                    v794 = (unsigned int *)v873[1];
                                                    if ( v873[1] )
                                                    {
                                                      v838 = (SIZE_T)v873[1];
                                                      if ( (int)sub_18005A6B0((unsigned __int64)v873[1], 4LL, &v838) >= 0 )
                                                      {
                                                        v798 = (int *)v838;
                                                        v900 = v796;
                                                        if ( !v796 )
                                                          v798 = 0LL;
                                                        v944 = v798;
                                                        if ( v796 == (_DWORD)v797 )
                                                        {
                                                          v899 = *v798;
                                                          if ( v899 >= 0 && v795 > 1 )
                                                          {
                                                            for ( j = (SIZE_T)v794;
                                                                  (int)sub_18005A6B0((unsigned __int64)v794, v797, &j) >= 0
                                                               && (int)sub_18005A6B0(j, *v794, &j) >= 0;
                                                                  v794 = (unsigned int *)j )
                                                            {
                                                              if ( v799 != -1 )
                                                              {
                                                                if ( (int)sub_18005A6B0(j, v797, &j) >= 0 )
                                                                {
                                                                  v801 = (_QWORD *)j;
                                                                  v914 = v800;
                                                                  if ( !v800 )
                                                                    v801 = 0LL;
                                                                  v945 = v801;
                                                                  if ( v800 == 8 )
                                                                    v946 = *v801;
                                                                }
                                                                goto LABEL_985;
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                                goto LABEL_985;
                                              }
                                              v817 = 0LL;
                                              if ( v649 < 4 )
                                                goto LABEL_810;
                                              v653 = (unsigned int)*v647;
                                              v654 = v647 + 1;
                                              LODWORD(v832) = *v647;
                                              if ( v647 + 1 >= v647 )
                                              {
                                                if ( v649 - 4 < (unsigned int)v653 )
                                                  goto LABEL_810;
                                                v655 = (_DWORD *)((char *)v654 + v653);
                                                v838 = v653;
                                                v842 = (char *)v654 + v653;
                                                if ( (_DWORD *)((char *)v654 + v653) >= v654
                                                  && (unsigned int)v653 < 0xFFFFFFFC )
                                                {
                                                  if ( v649 - ((_DWORD)v653 + 4) < 4 )
                                                    goto LABEL_810;
                                                  v656 = *v655;
                                                  v657 = v655 + 1;
                                                  if ( v655 + 1 >= v655 )
                                                  {
                                                    v658 = v653 + 8;
                                                    if ( (int)v653 + 8 >= (unsigned int)(v653 + 4) )
                                                    {
                                                      if ( v649 - v658 < (unsigned int)v656 )
                                                        goto LABEL_810;
                                                      v659 = (unsigned int *)((char *)v657 + v656);
                                                      if ( (unsigned int *)((char *)v657 + v656) >= v657 )
                                                      {
                                                        v660 = v658 + v656;
                                                        if ( v658 + (unsigned int)v656 >= v658 )
                                                        {
                                                          if ( v649 - v660 < 4 )
                                                            goto LABEL_810;
                                                          v661 = *v659;
                                                          v822 = v659 + 1;
                                                          if ( v659 + 1 >= v659 )
                                                          {
                                                            v662 = v660 + 4;
                                                            if ( v660 + 4 >= v660 )
                                                            {
                                                              if ( v649 - v662 < (unsigned int)v661 )
                                                                goto LABEL_810;
                                                              if ( v662 + (unsigned int)v661 >= v662 )
                                                              {
                                                                if ( v649 == v662 + (_DWORD)v661
                                                                  && (unsigned int)(v661 + v656 + v653) + 12LL == v649 )
                                                                {
                                                                  v663 = GetProcessHeap();
                                                                  v664 = HeapAlloc(v663, 8u, 0x30uLL);
                                                                  if ( !v664 )
                                                                  {
                                                                    v652 = -1073741801;
LABEL_852:
                                                                    v679 = (SIZE_T *)v817;
                                                                    v680 = 0LL;
                                                                    if ( v652 < 0 )
                                                                    {
                                                                      v680 = (LPVOID *)v817;
                                                                      v679 = 0LL;
                                                                    }
                                                                    v851 = v679;
                                                                    if ( v680 )
                                                                    {
                                                                      v822 = v680[1];
                                                                      if ( v822 )
                                                                      {
                                                                        v681 = GetProcessHeap();
                                                                        HeapFree(v681, 0, v822);
                                                                        v680[1] = 0LL;
                                                                      }
                                                                      v822 = v680[3];
                                                                      if ( v822 )
                                                                      {
                                                                        v682 = GetProcessHeap();
                                                                        HeapFree(v682, 0, v822);
                                                                        v680[3] = 0LL;
                                                                      }
                                                                      v822 = v680[5];
                                                                      if ( v822 )
                                                                      {
                                                                        v683 = GetProcessHeap();
                                                                        HeapFree(v683, 0, v822);
                                                                        v680[5] = 0LL;
                                                                      }
                                                                      v684 = GetProcessHeap();
                                                                      HeapFree(v684, 0, v680);
                                                                      v851 = v679;
                                                                    }
LABEL_864:
                                                                    v526 = v652 | 0x10000000;
                                                                    if ( v526 < 0 )
                                                                      goto LABEL_942;
                                                                    v685 = 0LL;
                                                                    v860 = 0LL;
                                                                    if ( !v679
                                                                      || (v838 = v679[1]) == 0
                                                                      || !*(_DWORD *)v679 )
                                                                    {
                                                                      v526 = -805306355;
                                                                      goto LABEL_942;
                                                                    }
                                                                    v686 = *(unsigned int *)v679;
                                                                    LODWORD(v811) = 0;
                                                                    if ( v686 )
                                                                    {
                                                                      v687 = v686 - 8;
                                                                      v842 = (LPVOID)v687;
                                                                      v688 = sub_1800B005C(v687);
                                                                      v817 = (SIZE_T)v688;
                                                                      v689 = v688;
                                                                      if ( v688 )
                                                                      {
                                                                        v690 = (unsigned __int8 *)v838;
                                                                        j = 0x7F1137FAB69605ELL;
                                                                        v691 = 0;
                                                                        LOBYTE(v814) = 0;
                                                                        v692 = v688;
                                                                        v693 = 0;
                                                                        v694 = 0;
                                                                        v695 = v687 & 7;
                                                                        if ( (v687 & 7) != 0 )
                                                                        {
                                                                          LODWORD(v816) = 0;
                                                                          v821 = 0;
                                                                          v696 = 56;
                                                                          do
                                                                          {
                                                                            v697 = *v690++;
                                                                            if ( v694 >= 4 )
                                                                            {
                                                                              v698 = (v697 << v696) | v821;
                                                                              v821 = v698;
                                                                            }
                                                                            else
                                                                            {
                                                                              v698 = v821;
                                                                              v693 |= v697 << (v696 - 32);
                                                                            }
                                                                            ++v694;
                                                                            v696 -= 8;
                                                                          }
                                                                          while ( v694 < (int)v695 );
                                                                          LODWORD(v816) = v693;
                                                                          v699 = v693;
                                                                          v700 = v698 ^ 0x699A899C;
                                                                          v694 = v699 ^ 0x92F65A5;
                                                                          v701 = v694;
                                                                          v702 = v698 ^ 0x699A899C;
                                                                          if ( (v687 & 7) != 0 )
                                                                          {
                                                                            v703 = 0;
                                                                            do
                                                                            {
                                                                              v822 = v692 + 1;
                                                                              if ( v703 >= 4 )
                                                                              {
                                                                                v702 = __ROL4__(v702, 8);
                                                                                v704 = v702;
                                                                              }
                                                                              else
                                                                              {
                                                                                v701 = __ROL4__(v701, 8);
                                                                                v704 = v701;
                                                                              }
                                                                              *v692 = v704;
                                                                              ++v703;
                                                                              v692 = v822;
                                                                            }
                                                                            while ( v703 < (int)v695 );
                                                                            v691 = 0;
                                                                          }
                                                                          if ( v695 <= 4 )
                                                                          {
                                                                            v693 = 0;
                                                                            if ( v695 < 4 )
                                                                              v694 = (unsigned int)v694 >> (8 * (4 - v695)) << (8 * (4 - v695));
                                                                          }
                                                                          else
                                                                          {
                                                                            v693 = v700 >> (8 * (8 - v695)) << (8 * (8 - v695));
                                                                          }
                                                                        }
                                                                        else
                                                                        {
                                                                          LODWORD(v816) = 0;
                                                                        }
                                                                        v822 = (LPVOID)(v687 >> 3);
                                                                        if ( v687 >> 3 )
                                                                        {
                                                                          v705 = v692 + 7;
                                                                          v706 = v816;
                                                                          v707 = v690 + 2;
                                                                          v708 = (char *)v822;
                                                                          v709 = HIDWORD(j);
                                                                          v710 = HIDWORD(j) ^ 0xAB69605E;
                                                                          LODWORD(v832) = WORD1(j);
                                                                          v815 = 24670;
                                                                          LODWORD(dwBytes) = WORD2(j);
                                                                          do
                                                                          {
                                                                            v711 = *(v707 - 1) | (*(v707 - 2) << 8);
                                                                            v712 = v707[2] << 8;
                                                                            v713 = *v707;
                                                                            v707 += 8;
                                                                            v714 = *(v707 - 7) | ((v713 | (v711 << 8)) << 8);
                                                                            v715 = v714 ^ v694;
                                                                            v716 = *(v707 - 3) | ((*(v707 - 4) | ((*(v707 - 5) | v712) << 8)) << 8);
                                                                            v717 = v715 ^ v710 ^ v716 ^ v693;
                                                                            v718 = (__ROL4__(v717, 10)
                                                                                  + dwBytes
                                                                                  * __ROL4__(v717 + 1419157410, 5)) ^ v715;
                                                                            v719 = (WORD1(j) * __ROR4__(v718 + v709, 9)
                                                                                  - __ROL4__(v718, 2)) ^ v717;
                                                                            v720 = (v815 * (v719 - dwBytes)
                                                                                  - (v719 >> 13)) ^ v718;
                                                                            v721 = (HIWORD(j)
                                                                                  * __ROL4__(v720 ^ WORD1(j), 6)
                                                                                  - __ROL4__(v720, 2)) ^ v719;
                                                                            v722 = (v709 - (v721 ^ 0xAB69605E)) ^ v720;
                                                                            v723 = ((_DWORD)v832 * (v722 ^ dwBytes)) ^ __ROR4__(v722, 6) ^ v721;
                                                                            v724 = (__ROL4__(v723, 2)
                                                                                  + v815 * __ROR4__(v723 + v709, 15)) ^ v722;
                                                                            v725 = (HIWORD(j)
                                                                                  * __ROR4__(v724 + 1419157410, 14)
                                                                                  - __ROL4__(v724, 8)) ^ v723;
                                                                            v726 = __ROR4__(v725, 10) ^ (dwBytes * __ROR4__(v725 ^ 0xAB69605E, 12)) ^ v724;
                                                                            v727 = (v726 >> 10) ^ (WORD1(j)
                                                                                                 * (v726 ^ HIWORD(j))) ^ v725;
                                                                            v728 = (HIWORD(j)
                                                                                  * (v815 + __ROR4__(~v727, 5))) ^ v726;
                                                                            v729 = (v728 - HIWORD(j)) ^ 0xAB69605E ^ v727;
                                                                            v730 = ((v729 >> 2)
                                                                                  + dwBytes
                                                                                  * __ROL4__(v729 ^ HIWORD(j), 2)) ^ v728;
                                                                            v731 = (__ROL4__(v730, 7)
                                                                                  + WORD1(j) * __ROR4__(v730 - v709, 6)) ^ v729;
                                                                            v732 = (v815 * (v731 ^ dwBytes)
                                                                                  + __ROR4__(v731, 9)) ^ v730;
                                                                            v733 = (__ROL4__(v732, 7)
                                                                                  + HIWORD(j)
                                                                                  * __ROL4__(v732 ^ WORD1(j), 5)) ^ v731;
                                                                            v734 = v733 ^ v710 ^ v732;
                                                                            v735 = (dwBytes
                                                                                  * (__ROR4__(v734, 3) - WORD1(j))) ^ v733;
                                                                            v736 = (v815 * __ROR4__(v735 - v709, 1)
                                                                                  - __ROR4__(v735, 6)) ^ v734;
                                                                            v737 = (__ROL4__(v736, 14)
                                                                                  + HIWORD(j)
                                                                                  * __ROL4__(v736 - 1419157410, 3)) ^ v735;
                                                                            v738 = (dwBytes
                                                                                  * __ROL4__(v737 - 1419157410, 15)
                                                                                  - __ROR4__(v737, 14)) ^ v736;
                                                                            v739 = (v738 >> 3) ^ (WORD1(j)
                                                                                                * (v738 ^ v815)) ^ v737;
                                                                            v740 = v739 ^ v709;
                                                                            v741 = v739;
                                                                            v742 = v821 ^ v739;
                                                                            v821 = v716;
                                                                            v743 = v706 ^ __ROL4__(v741, 2) ^ (v815 * __ROL4__(v740, 4));
                                                                            v706 = v714;
                                                                            v744 = v743 ^ v738;
                                                                            *(v705 - 4) = v744;
                                                                            *v705 = v742;
                                                                            v705 += 8;
                                                                            v745 = __ROR4__(v744, 8);
                                                                            *(v705 - 13) = v745;
                                                                            v746 = __ROR4__(v742, 8);
                                                                            *(v705 - 9) = v746;
                                                                            v747 = __ROR4__(v745, 8);
                                                                            *(v705 - 14) = v747;
                                                                            v748 = __ROR4__(v746, 8);
                                                                            *(v705 - 10) = v748;
                                                                            v749 = __ROR4__(v747, 8);
                                                                            v750 = __ROR4__(v748, 8);
                                                                            *(v705 - 15) = v749;
                                                                            *(v705 - 11) = v750;
                                                                            v693 = __ROR4__(v750, 8);
                                                                            v694 = __ROR4__(v749, 8);
                                                                            --v708;
                                                                          }
                                                                          while ( v708 );
                                                                          v691 = v814;
                                                                          v14 = (int)v812;
                                                                          v687 = (SIZE_T)v842;
                                                                          v689 = (_BYTE *)v817;
                                                                        }
                                                                        for ( k = 0LL; k < v687; ++k )
                                                                          v691 ^= v689[k];
                                                                        if ( v691 == *(_QWORD *)(v687 + v838) )
                                                                        {
                                                                          v685 = v689;
                                                                          v753 = v687;
                                                                          v752 = v811;
                                                                          v689 = 0LL;
                                                                          v860 = v685;
                                                                        }
                                                                        else
                                                                        {
                                                                          v685 = v860;
                                                                          v752 = -1073425151;
                                                                          v753 = 0;
                                                                        }
                                                                        if ( v689 )
                                                                        {
                                                                          sub_1800BB90C(v689);
                                                                          v685 = v860;
                                                                        }
                                                                        if ( v752 >= 0 )
                                                                        {
                                                                          v828 = (SIZE_T)v685;
                                                                          v526 = 0x10000000;
                                                                          v685 = 0LL;
                                                                          v859 = v753;
                                                                          v860 = 0LL;
                                                                          goto LABEL_904;
                                                                        }
                                                                      }
                                                                      else
                                                                      {
                                                                        v685 = v860;
                                                                      }
                                                                    }
                                                                    v753 = v859;
                                                                    v526 = -805306367;
LABEL_904:
                                                                    if ( v685 )
                                                                    {
                                                                      v754 = GetProcessHeap();
                                                                      HeapFree(v754, 0, v685);
                                                                      v753 = v859;
                                                                      v860 = 0LL;
                                                                    }
                                                                    if ( v526 >= 0 )
                                                                    {
                                                                      v821 = 0;
                                                                      v817 = v828;
                                                                      if ( v753 >= 4 )
                                                                      {
                                                                        v820 = *(_DWORD *)v828;
                                                                        v755 = sub_18005A6B0(v828, 4LL, &v817);
                                                                        if ( v755 < 0 )
                                                                          goto LABEL_941;
                                                                        v755 = sub_18005A6D0(0, 4, &v821);
                                                                        if ( v755 < 0 )
                                                                          goto LABEL_941;
                                                                        if ( v753 - v821 >= 4 )
                                                                        {
                                                                          v755 = sub_18005A6B0(v817, 4LL, &v817);
                                                                          if ( v755 < 0 )
                                                                            goto LABEL_941;
                                                                          v755 = sub_18005A6D0(v821, 4, &v821);
                                                                          if ( v755 < 0 )
                                                                            goto LABEL_941;
                                                                          if ( v753 - v821 >= v756 )
                                                                          {
                                                                            v755 = sub_18005A6D0(v821, v756, &v821);
                                                                            if ( v755 < 0 )
                                                                              goto LABEL_941;
                                                                            v759 = (const void *)v817;
                                                                            v760 = (unsigned int)v758;
                                                                            if ( v757 + (unsigned __int64)v753 >= v817 + v758
                                                                              && v753 + v757 - v758 - v817 < 8 )
                                                                            {
                                                                              LODWORD(v816) = 0;
                                                                              v761 = 0LL;
                                                                              v755 = 0;
                                                                              if ( !v817 )
                                                                                goto LABEL_930;
                                                                              v755 = sub_18005A6B0(
                                                                                       v817,
                                                                                       (unsigned int)v758,
                                                                                       (unsigned __int64 *)&v822);
                                                                              if ( v755 < 0 )
                                                                                goto LABEL_938;
                                                                              v763 = v822;
                                                                              if ( v759 < v822 )
                                                                              {
                                                                                while ( 1 )
                                                                                {
                                                                                  v755 = sub_18005A6B0(
                                                                                           v762,
                                                                                           4LL,
                                                                                           (unsigned __int64 *)&v822);
                                                                                  if ( v755 < 0 )
                                                                                    goto LABEL_938;
                                                                                  if ( (unsigned __int64)v822 > v765 )
                                                                                    goto LABEL_933;
                                                                                  v766 = sub_18005A6D0(
                                                                                           4u,
                                                                                           *v764,
                                                                                           (unsigned int *)&v832);
                                                                                  v755 = v766;
                                                                                  if ( v766 >= 0 )
                                                                                    v768 = (unsigned int)v832;
                                                                                  v844 = v768;
                                                                                  if ( v766 < 0 )
                                                                                    goto LABEL_938;
                                                                                  v755 = sub_18005A6B0(
                                                                                           v767,
                                                                                           v768,
                                                                                           &v838);
                                                                                  if ( v755 < 0 )
                                                                                    goto LABEL_938;
                                                                                  v762 = v838;
                                                                                  if ( v838 > (unsigned __int64)v763 )
                                                                                    goto LABEL_933;
                                                                                  LODWORD(v816) = v816 + 1;
                                                                                  if ( v838 >= (unsigned __int64)v763 )
                                                                                  {
                                                                                    LODWORD(v758) = v760;
                                                                                    break;
                                                                                  }
                                                                                }
                                                                              }
                                                                              if ( (LPVOID)v762 == v763 )
                                                                              {
LABEL_930:
                                                                                if ( (_DWORD)v758 )
                                                                                {
                                                                                  v769 = GetProcessHeap();
                                                                                  v761 = HeapAlloc(v769, 8u, v760);
                                                                                  if ( !v761 )
                                                                                  {
                                                                                    v755 = -1073741801;
                                                                                    goto LABEL_938;
                                                                                  }
                                                                                  v755 = 0;
                                                                                }
                                                                                if ( v759 )
                                                                                  memcpy(v761, v759, v760);
                                                                                LODWORD(v873[0]) = v816;
                                                                                v873[1] = v761;
LABEL_938:
                                                                                if ( v755 < 0
                                                                                  || v820 == LODWORD(v873[0]) )
                                                                                {
                                                                                  goto LABEL_941;
                                                                                }
                                                                                goto LABEL_940;
                                                                              }
LABEL_933:
                                                                              v755 = -1073741811;
LABEL_941:
                                                                              v526 = v755 | 0x10000000;
                                                                              goto LABEL_942;
                                                                            }
                                                                          }
                                                                        }
                                                                      }
LABEL_940:
                                                                      v755 = -1073741762;
                                                                      goto LABEL_941;
                                                                    }
                                                                    goto LABEL_942;
                                                                  }
                                                                  if ( v843 == (LPVOID)-4LL )
                                                                  {
                                                                    *(_DWORD *)v664 = 0;
                                                                    v664[1] = 0LL;
                                                                  }
                                                                  else
                                                                  {
                                                                    *(_DWORD *)v664 = (_DWORD)v832;
                                                                    v665 = GetProcessHeap();
                                                                    v666 = HeapAlloc(v665, 8u, v838);
                                                                    if ( !v666 )
                                                                    {
LABEL_832:
                                                                      v652 = -1073741801;
                                                                      goto LABEL_844;
                                                                    }
                                                                    v664[1] = v666;
                                                                    memcpy(v666, (char *)v843 + 4, v838);
                                                                  }
                                                                  if ( v842 == (LPVOID)-4LL )
                                                                  {
                                                                    *((_DWORD *)v664 + 4) = 0;
                                                                    v664[3] = 0LL;
                                                                  }
                                                                  else
                                                                  {
                                                                    *((_DWORD *)v664 + 4) = v656;
                                                                    v667 = GetProcessHeap();
                                                                    v668 = HeapAlloc(v667, 8u, v656);
                                                                    if ( !v668 )
                                                                      goto LABEL_832;
                                                                    v664[3] = v668;
                                                                    memcpy(v668, (char *)v842 + 4, v656);
                                                                  }
                                                                  v669 = v822;
                                                                  if ( v822 )
                                                                  {
                                                                    *((_DWORD *)v664 + 8) = v661;
                                                                    v670 = GetProcessHeap();
                                                                    v671 = HeapAlloc(v670, 8u, v661);
                                                                    if ( !v671 )
                                                                      goto LABEL_832;
                                                                    v664[5] = v671;
                                                                    memcpy(v671, v669, v661);
                                                                  }
                                                                  else
                                                                  {
                                                                    *((_DWORD *)v664 + 8) = 0;
                                                                    v664[5] = 0LL;
                                                                  }
                                                                  v817 = (SIZE_T)v664;
                                                                  v652 = 0;
                                                                  v664 = 0LL;
LABEL_844:
                                                                  if ( v664 )
                                                                  {
                                                                    v672 = (void *)v664[1];
                                                                    if ( v672 )
                                                                    {
                                                                      v673 = GetProcessHeap();
                                                                      HeapFree(v673, 0, v672);
                                                                      v664[1] = 0LL;
                                                                    }
                                                                    v674 = (void *)v664[3];
                                                                    if ( v674 )
                                                                    {
                                                                      v675 = GetProcessHeap();
                                                                      HeapFree(v675, 0, v674);
                                                                      v664[3] = 0LL;
                                                                    }
                                                                    v676 = (void *)v664[5];
                                                                    if ( v676 )
                                                                    {
                                                                      v677 = GetProcessHeap();
                                                                      HeapFree(v677, 0, v676);
                                                                      v664[5] = 0LL;
                                                                    }
                                                                    v678 = GetProcessHeap();
                                                                    HeapFree(v678, 0, v664);
                                                                  }
                                                                  goto LABEL_852;
                                                                }
LABEL_810:
                                                                v652 = -1073741762;
LABEL_863:
                                                                v679 = 0LL;
                                                                goto LABEL_864;
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                              v652 = -1073741675;
                                              goto LABEL_863;
                                            }
                                            v529 = v517;
                                            v842 = (LPVOID)v517;
                                            if ( !v517
                                              || (v817 = v517 + 8LL,
                                                  v530 = sub_1800B005C(v817),
                                                  (v838 = (SIZE_T)v530) == 0) )
                                            {
                                              v528 = -1073741823;
LABEL_715:
                                              v605 = v886;
                                              if ( v886 )
                                              {
                                                v606 = GetProcessHeap();
                                                HeapFree(v606, 0, v605);
                                                v886 = 0LL;
                                              }
                                              if ( v527 )
                                              {
                                                v607 = (void *)v527[1];
                                                if ( v607 )
                                                {
                                                  v608 = GetProcessHeap();
                                                  HeapFree(v608, 0, v607);
                                                  v527[1] = 0LL;
                                                }
                                                v609 = (void *)v527[3];
                                                if ( v609 )
                                                {
                                                  v610 = GetProcessHeap();
                                                  HeapFree(v610, 0, v609);
                                                  v527[3] = 0LL;
                                                }
                                                v611 = (void *)v527[5];
                                                if ( v611 )
                                                {
                                                  v612 = GetProcessHeap();
                                                  HeapFree(v612, 0, v611);
                                                  v527[5] = 0LL;
                                                }
                                                v613 = GetProcessHeap();
                                                HeapFree(v613, 0, v527);
                                              }
                                              goto LABEL_725;
                                            }
                                            v531 = (unsigned __int8 *)v837;
                                            v532 = 0;
                                            LOBYTE(v814) = 0;
                                            v533 = 0LL;
                                            if ( v529 )
                                            {
                                              do
                                                v532 ^= *((_BYTE *)v837 + v533++);
                                              while ( v533 < v529 );
                                              LOBYTE(v814) = v532;
                                            }
                                            v534 = (SIZE_T)v530;
                                            dwBytes = (SIZE_T)v530;
                                            j = 0xC81ECB17B1B54A58uLL;
                                            v535 = -1;
                                            LODWORD(v816) = 0;
                                            v815 = 0;
                                            v536 = 0;
                                            v537 = v529 & 7;
                                            if ( (v529 & 7) != 0 )
                                            {
                                              v815 = 0;
                                              LODWORD(v816) = 0;
                                              v538 = 0;
                                              v539 = 56;
                                              v540 = 0;
                                              do
                                              {
                                                v541 = *v531++;
                                                if ( v538 >= 4 )
                                                {
                                                  v542 = (v541 << v539) | v816;
                                                  LODWORD(v816) = v542;
                                                }
                                                else
                                                {
                                                  v542 = v816;
                                                  v540 |= v541 << (v539 - 32);
                                                }
                                                ++v538;
                                                v539 -= 8;
                                              }
                                              while ( v538 < (int)v537 );
                                              v815 = v540;
                                              v536 = v540 ^ 0xB17A307A;
                                              v543 = v542 ^ 0x42F6B18D;
                                              v544 = v540 ^ 0xB17A307A;
                                              v545 = v543;
                                              if ( (v529 & 7) != 0 )
                                              {
                                                v546 = (_BYTE *)dwBytes;
                                                v547 = 0;
                                                do
                                                {
                                                  v822 = v546 + 1;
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
                                                  v546 = v822;
                                                }
                                                while ( v547 < (int)v537 );
                                                v534 = (SIZE_T)v822;
                                                v14 = (int)v812;
                                                dwBytes = (SIZE_T)v822;
                                              }
                                              else
                                              {
                                                v534 = dwBytes;
                                              }
                                              if ( v537 > 4 )
                                              {
                                                v535 = v543 >> (8 * (8 - v537)) << (8 * (8 - v537));
LABEL_692:
                                                v534 = dwBytes;
                                                goto LABEL_693;
                                              }
                                              v535 = 0;
                                              if ( v537 < 4 )
                                              {
                                                v536 = v536 >> (8 * (4 - v537)) << (8 * (4 - v537));
                                                goto LABEL_692;
                                              }
                                            }
LABEL_693:
                                            v822 = (LPVOID)(v529 >> 3);
                                            if ( v529 >> 3 )
                                            {
                                              v549 = (char *)v822;
                                              v550 = (_BYTE *)(v534 + 7);
                                              v551 = v816;
                                              v552 = v531 + 2;
                                              v553 = v815;
                                              v554 = WORD2(j);
                                              LODWORD(dwBytes) = 19032;
                                              v820 = WORD1(j);
                                              do
                                              {
                                                v555 = v552[1] | ((*v552 | ((*(v552 - 1) | (*(v552 - 2) << 8)) << 8)) << 8);
                                                v556 = v552[5] | ((v552[4] | ((v552[3] | (v552[2] << 8)) << 8)) << 8);
                                                v822 = v552 + 8;
                                                v557 = v556 ^ v535;
                                                v558 = v555 ^ HIDWORD(j) ^ (v557 - 19032) ^ v536;
                                                v559 = (__ROR4__(v558, 7) + WORD1(j) * __ROR4__(v558 ^ HIDWORD(j), 15)) ^ v557;
                                                v560 = (v554 * __ROR4__(v559 - 1313519016, 9) - __ROR4__(v559, 10)) ^ v558;
                                                v561 = (__ROL4__(v560, 5) + HIWORD(j) * __ROL4__(v560 ^ v554, 4)) ^ v559;
                                                v562 = (HIDWORD(j) - (v561 ^ 0xB1B54A58)) ^ v560;
                                                v563 = (WORD1(j) * (v562 - 19032) - (v562 >> 6)) ^ v561;
                                                v564 = (19032 * (v554 ^ __ROR4__(v563, 15))) ^ v562;
                                                v565 = (v554 * (HIWORD(j) + __ROR4__(~v564, 3))) ^ v563;
                                                v566 = (v565 - 19032 - HIDWORD(j)) ^ v564;
                                                v567 = (v820 * (v566 ^ HIWORD(j))) ^ __ROR4__(v566, 10) ^ v565;
                                                v568 = __ROR4__(v567, 3) ^ (v554 * __ROL4__(v567 ^ 0x4A58, 6)) ^ v566;
                                                v569 = (19032 * (__ROR4__(v568, 15) - HIWORD(j))) ^ v567;
                                                v570 = (v569 >> 15) ^ (19032 * __ROL4__(v569 - v554, 3)) ^ (v569 >> 1) ^ (19032 * (v569 ^ HIWORD(j))) ^ v568;
                                                v571 = (WORD1(j) * (v570 - v554) - (v570 >> 13)) ^ v569;
                                                v572 = __ROR4__(v571, 11) ^ (v554 * __ROR4__(-1313519016 - v571, 9)) ^ v570;
                                                v573 = (v572 + 1313519016 - HIWORD(j)) ^ v571;
                                                v574 = (19032 * (v820 ^ v573) - __ROR4__(v573, 7)) ^ v572;
                                                v575 = (WORD1(j) * __ROL4__(HIWORD(j) ^ v574, 4) - __ROR4__(v574, 16)) ^ v573;
                                                v576 = (__ROR4__(v575, 4) + v554 * __ROR4__(-1313519016 - v575, 10)) ^ v574;
                                                v577 = __ROR4__(v576, 9) ^ (HIWORD(j) * __ROR4__(v576 + 1313519016, 4)) ^ v575;
                                                v578 = (19032 * __ROL4__(v577 ^ HIDWORD(j), 8) - __ROL4__(v577, 2)) ^ v576;
                                                v579 = (WORD1(j) * __ROR4__(HIDWORD(j) - v578, 11) - __ROR4__(v578, 12)) ^ v577;
                                                v580 = (v579 >> 8) ^ (v554 * (v579 ^ WORD1(j))) ^ v578;
                                                v552 += 8;
                                                v581 = v580 ^ HIDWORD(j) ^ 0xB1B54A58 ^ v579;
                                                v582 = v553 ^ v580;
                                                *(v550 - 4) = v582;
                                                v583 = v551 ^ v581;
                                                *v550 = v583;
                                                v553 = v555;
                                                v584 = __ROR4__(v582, 8);
                                                v551 = v556;
                                                *(v550 - 5) = v584;
                                                v550 += 8;
                                                v585 = __ROR4__(v583, 8);
                                                *(v550 - 9) = v585;
                                                v586 = __ROR4__(v584, 8);
                                                *(v550 - 14) = v586;
                                                v587 = __ROR4__(v585, 8);
                                                *(v550 - 10) = v587;
                                                v588 = __ROR4__(v586, 8);
                                                v589 = __ROR4__(v587, 8);
                                                *(v550 - 15) = v588;
                                                *(v550 - 11) = v589;
                                                v535 = __ROR4__(v589, 8);
                                                v536 = __ROR4__(v588, 8);
                                                --v549;
                                              }
                                              while ( v549 );
                                              v532 = v814;
                                              v14 = (int)v812;
                                              v527 = 0LL;
                                              v529 = (unsigned __int64)v842;
                                            }
                                            v590 = (void *)v838;
                                            *(_QWORD *)(v529 + v838) = v532;
                                            v591 = v817;
                                            v939 = v817;
                                            v886 = v590;
                                            v941 = 8LL;
                                            v940 = &qword_1806D5960;
                                            v943 = 160LL;
                                            v942 = xmmword_1806D58C0;
                                            v592 = GetProcessHeap();
                                            v593 = HeapAlloc(v592, 8u, 0x30uLL);
                                            v594 = v593;
                                            if ( v593 )
                                            {
                                              *v593 = v591;
                                              v595 = GetProcessHeap();
                                              v596 = HeapAlloc(v595, 8u, v591);
                                              if ( !v596 )
                                                goto LABEL_700;
                                              *((_QWORD *)v594 + 1) = v596;
                                              memcpy(v596, (const void *)v838, v591);
                                              v594[4] = 160;
                                              v597 = GetProcessHeap();
                                              v598 = HeapAlloc(v597, 8u, 0xA0uLL);
                                              if ( !v598 )
                                                goto LABEL_700;
                                              *((_QWORD *)v594 + 3) = v598;
                                              *v598 = xmmword_1806D58C0[0];
                                              v598[1] = xmmword_1806D58C0[1];
                                              v598[2] = xmmword_1806D58C0[2];
                                              v598[3] = xmmword_1806D58C0[3];
                                              v598[4] = xmmword_1806D58C0[4];
                                              v598[5] = xmmword_1806D58C0[5];
                                              v598[6] = xmmword_1806D58C0[6];
                                              v598[7] = xmmword_1806D58C0[7];
                                              v598[8] = xmmword_1806D58C0[8];
                                              v598[9] = xmmword_1806D58C0[9];
                                              v594[8] = 8;
                                              v599 = GetProcessHeap();
                                              v600 = HeapAlloc(v599, 8u, 8uLL);
                                              if ( v600 )
                                              {
                                                *((_QWORD *)v594 + 5) = v600;
                                                v527 = v594;
                                                *v600 = qword_1806D5960;
                                                v528 = 0;
                                                v594 = 0LL;
                                              }
                                              else
                                              {
LABEL_700:
                                                v528 = -1073741801;
                                              }
                                              if ( v594 )
                                              {
                                                v822 = (LPVOID)*((_QWORD *)v594 + 1);
                                                if ( v822 )
                                                {
                                                  v601 = GetProcessHeap();
                                                  HeapFree(v601, 0, v822);
                                                  *((_QWORD *)v594 + 1) = 0LL;
                                                }
                                                v822 = (LPVOID)*((_QWORD *)v594 + 3);
                                                if ( v822 )
                                                {
                                                  v602 = GetProcessHeap();
                                                  HeapFree(v602, 0, v822);
                                                  *((_QWORD *)v594 + 3) = 0LL;
                                                }
                                                v822 = (LPVOID)*((_QWORD *)v594 + 5);
                                                if ( v822 )
                                                {
                                                  v603 = GetProcessHeap();
                                                  HeapFree(v603, 0, v822);
                                                  *((_QWORD *)v594 + 5) = 0LL;
                                                }
                                                v604 = GetProcessHeap();
                                                HeapFree(v604, 0, v594);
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
                                            goto LABEL_715;
                                          }
                                        }
                                      }
LABEL_985:
                                      v466 = v951;
                                      goto LABEL_986;
                                    }
                                    if ( v843 == (LPVOID)-4LL )
                                    {
                                      *(_DWORD *)v289 = 0;
                                      v289[1] = 0LL;
                                    }
                                    else
                                    {
                                      *(_DWORD *)v289 = v811;
                                      v290 = GetProcessHeap();
                                      v291 = HeapAlloc(v290, 8u, v828);
                                      if ( !v291 )
                                      {
LABEL_364:
                                        v277 = -1073741801;
                                        goto LABEL_376;
                                      }
                                      v289[1] = v291;
                                      memcpy(v291, (char *)v843 + 4, v828);
                                    }
                                    if ( j == -4LL )
                                    {
                                      *((_DWORD *)v289 + 4) = 0;
                                      v289[3] = 0LL;
                                    }
                                    else
                                    {
                                      *((_DWORD *)v289 + 4) = v281;
                                      v292 = GetProcessHeap();
                                      v293 = HeapAlloc(v292, 8u, v281);
                                      if ( !v293 )
                                        goto LABEL_364;
                                      v289[3] = v293;
                                      memcpy(v293, (const void *)(j + 4), v281);
                                    }
                                    v294 = lpMem;
                                    if ( lpMem )
                                    {
                                      *((_DWORD *)v289 + 8) = v286;
                                      v295 = GetProcessHeap();
                                      v296 = HeapAlloc(v295, 8u, v286);
                                      if ( !v296 )
                                        goto LABEL_364;
                                      v289[5] = v296;
                                      memcpy(v296, v294, v286);
                                    }
                                    else
                                    {
                                      *((_DWORD *)v289 + 8) = 0;
                                      v289[5] = 0LL;
                                    }
                                    v951 = v289;
                                    v277 = 0;
                                    v289 = 0LL;
LABEL_376:
                                    if ( v289 )
                                    {
                                      v297 = (void *)v289[1];
                                      if ( v297 )
                                      {
                                        v298 = GetProcessHeap();
                                        HeapFree(v298, 0, v297);
                                        v289[1] = 0LL;
                                      }
                                      v299 = (void *)v289[3];
                                      if ( v299 )
                                      {
                                        v300 = GetProcessHeap();
                                        HeapFree(v300, 0, v299);
                                        v289[3] = 0LL;
                                      }
                                      v301 = (void *)v289[5];
                                      if ( v301 )
                                      {
                                        v302 = GetProcessHeap();
                                        HeapFree(v302, 0, v301);
                                        v289[5] = 0LL;
                                      }
                                      v303 = GetProcessHeap();
                                      HeapFree(v303, 0, v289);
                                    }
                                    goto LABEL_384;
                                  }
LABEL_342:
                                  v277 = -1073741762;
LABEL_395:
                                  v304 = 0LL;
                                  goto LABEL_396;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
                v277 = -1073741675;
                goto LABEL_395;
              }
              v14 = -2147467259;
            }
            LODWORD(v812) = v14;
            goto LABEL_338;
          }
          v115 = (int *)Src;
          v817 = (SIZE_T)Src;
          if ( (_DWORD)Size )
          {
            while ( 1 )
            {
              v116 = sub_18005A6D0(4u, *v115, (unsigned int *)&v811);
              LODWORD(v812) = v116;
              v14 = v116;
              if ( v116 >= 0 )
                v119 = v811;
              v852 = v119;
              if ( v116 < 0 )
                break;
              LODWORD(v812) = sub_18005A6B0(v118, v119, &v817);
              v14 = (int)v812;
              if ( (int)v812 < 0 )
              {
                v113 = 4;
                goto LABEL_162;
              }
              v115 = (int *)v817;
              if ( v120 + 1 >= (unsigned int)Size )
                goto LABEL_156;
            }
            v113 = v117;
            goto LABEL_162;
          }
LABEL_156:
          LODWORD(v812) = sub_18005A6B0((unsigned __int64)v115, 4LL, (unsigned __int64 *)&v823);
          v14 = (int)v812;
          if ( (int)v812 < 0 )
            goto LABEL_162;
          if ( v121 + 2 <= (unsigned int *)((char *)Src + HIDWORD(Size)) )
          {
            v122 = v823;
            *v121 = v113;
            *v122 = v847;
            LODWORD(Size) = Size + 1;
            goto LABEL_162;
          }
LABEL_158:
          v14 = -1073741789;
          LODWORD(v812) = -1073741789;
          goto LABEL_596;
        }
      }
    }
    if ( v14 < 0 )
      goto LABEL_596;
    goto LABEL_144;
  }
  if ( v4 == 1 && a3 && a3 <= 2u )
  {
    EndDialog(a1, 0LL);
    return 1LL;
  }
  return 0LL;
}
