/*
 * XREFs of sub_18006C8AC @ 0x18006C8AC
 * Callers:
 *     sub_18006C86C @ 0x18006C86C (sub_18006C86C.c)
 *     sub_18056AD9C @ 0x18056AD9C (sub_18056AD9C.c)
 * Callees:
 *     sub_18005A6B0 @ 0x18005A6B0 (sub_18005A6B0.c)
 *     sub_18005A6D0 @ 0x18005A6D0 (sub_18005A6D0.c)
 *     sub_18005A6F0 @ 0x18005A6F0 (sub_18005A6F0.c)
 *     sub_1800B005C @ 0x1800B005C (sub_1800B005C.c)
 *     sub_1800B8118 @ 0x1800B8118 (sub_1800B8118.c)
 *     sub_1800BB90C @ 0x1800BB90C (sub_1800BB90C.c)
 *     sub_1800CAB4C @ 0x1800CAB4C (sub_1800CAB4C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_18006C8AC()
{
  unsigned int v0; // r15d
  void *v2; // rbx
  int v3; // r14d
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
  void *v47; // rsi
  unsigned int *v48; // r9
  unsigned int v49; // r11d
  _DWORD *v50; // rax
  int v51; // eax
  int v52; // eax
  unsigned int v53; // r11d
  int v54; // edx
  int *v55; // r9
  int v56; // eax
  unsigned __int64 v57; // r9
  unsigned int v58; // r10d
  int v59; // r11d
  _DWORD *v60; // r9
  _OWORD *v61; // rax
  __int64 v62; // rcx
  int v63; // eax
  unsigned int v64; // r11d
  int v65; // edx
  int *v66; // r9
  int v67; // eax
  unsigned int v68; // ecx
  unsigned __int64 v69; // r9
  unsigned int v70; // r10d
  int v71; // r11d
  _DWORD *v72; // r9
  _QWORD *v73; // rax
  int v74; // eax
  __int64 v75; // rdx
  int *v76; // r9
  int v77; // eax
  unsigned __int64 v78; // r9
  unsigned int v79; // r10d
  int v80; // r11d
  _DWORD *v81; // r9
  _QWORD *v82; // rax
  int v83; // eax
  int v84; // edx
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
  _DWORD *v101; // rax
  void *v102; // rsi
  HANDLE v103; // rax
  void *v104; // rsi
  HANDLE v105; // rax
  HANDLE v106; // rax
  void *v107; // rsi
  HANDLE v108; // rax
  void *v109; // rsi
  void *v110; // r13
  HANDLE v111; // rax
  _OWORD *v112; // rax
  _OWORD *v113; // r12
  _OWORD *v114; // rcx
  HANDLE v115; // rax
  _QWORD *v116; // rax
  _QWORD *v117; // r13
  unsigned int v118; // r10d
  int v119; // eax
  unsigned int v120; // r10d
  int v121; // r11d
  int v122; // r9d
  int v123; // eax
  unsigned int v124; // r10d
  int v125; // r11d
  int v126; // r9d
  int v127; // eax
  int v128; // r9d
  unsigned int v129; // esi
  HANDLE v130; // rax
  void *v131; // rax
  unsigned int *v132; // r9
  unsigned int v133; // r10d
  _DWORD *v134; // rax
  int v135; // r11d
  unsigned int v136; // r10d
  LPVOID v137; // r11
  int v138; // r9d
  int v139; // eax
  unsigned int v140; // r11d
  int v141; // edx
  int *v142; // r9
  int v143; // eax
  unsigned int v144; // ecx
  unsigned __int64 v145; // r9
  unsigned int v146; // r10d
  int v147; // r11d
  unsigned int *v148; // r9
  _DWORD *v149; // rax
  int v150; // eax
  unsigned int v151; // ecx
  int v152; // r10d
  int v153; // eax
  unsigned int v154; // r10d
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
  unsigned int v165; // r11d
  int v166; // eax
  int v167; // r9d
  unsigned int v168; // eax
  unsigned int v169; // r12d
  _DWORD *v170; // r13
  LPVOID v171; // r9
  int v172; // r14d
  unsigned int v173; // eax
  unsigned int v174; // esi
  HANDLE v175; // rax
  _DWORD *v176; // rsi
  unsigned int v177; // r11d
  void *v178; // rcx
  HANDLE v179; // rax
  _QWORD *v180; // r13
  int v181; // r14d
  SIZE_T v182; // rsi
  char *v183; // r12
  unsigned __int8 *v184; // r9
  unsigned __int8 v185; // al
  SIZE_T v186; // rcx
  int v187; // r11d
  _BYTE *v188; // r14
  unsigned int v189; // r10d
  unsigned int v190; // edx
  int v191; // r12d
  int v192; // r11d
  char v193; // r10
  int v194; // r8d
  int v195; // ecx
  unsigned int v196; // r11d
  int v197; // r12d
  unsigned int v198; // ecx
  unsigned int v199; // r8d
  char v200; // di
  SIZE_T v201; // rcx
  unsigned __int8 *v202; // rdx
  int v203; // edi
  int v204; // r12d
  int v205; // esi
  _BYTE *v206; // rax
  SIZE_T v207; // r14
  int v208; // r9d
  int v209; // r8d
  int v210; // r11d
  int v211; // r10d
  int v212; // r11d
  int v213; // r10d
  int v214; // r11d
  unsigned int v215; // r10d
  int v216; // r11d
  int v217; // r10d
  int v218; // r11d
  int v219; // r10d
  int v220; // r11d
  int v221; // r10d
  unsigned int v222; // r11d
  unsigned int v223; // r10d
  int v224; // r11d
  int v225; // r10d
  int v226; // r11d
  int v227; // r10d
  int v228; // r11d
  int v229; // r10d
  int v230; // r11d
  int v231; // r10d
  unsigned int v232; // r11d
  int v233; // r10d
  unsigned int v234; // r11d
  int v235; // r10d
  int v236; // r11d
  int v237; // r11d
  int v238; // r10d
  int v239; // r11d
  int v240; // r10d
  int v241; // r11d
  int v242; // r10d
  int v243; // r11d
  unsigned int v244; // r14d
  HANDLE v245; // rax
  _DWORD *v246; // rax
  _DWORD *v247; // rsi
  HANDLE v248; // rax
  void *v249; // rax
  HANDLE v250; // rax
  _OWORD *v251; // rax
  HANDLE v252; // rax
  _QWORD *v253; // rax
  void *v254; // r12
  HANDLE v255; // rax
  void *v256; // r12
  HANDLE v257; // rax
  void *v258; // r12
  HANDLE v259; // rax
  HANDLE v260; // rax
  HANDLE v261; // rax
  void *v262; // rsi
  HANDLE v263; // rax
  void *v264; // rsi
  HANDLE v265; // rax
  HANDLE v266; // rax
  HANDLE v267; // rax
  const void **v268; // r12
  int v269; // r9d
  int v270; // r14d
  int v271; // r9d
  unsigned int v272; // eax
  unsigned int v273; // esi
  HANDLE v274; // rax
  _DWORD *v275; // rsi
  void *v276; // rcx
  void *v277; // rcx
  HANDLE v278; // rax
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
  int v295; // ecx
  int v296; // r11d
  unsigned int v297; // eax
  unsigned int v298; // esi
  HANDLE v299; // rax
  unsigned int *v300; // rax
  unsigned int *v301; // rsi
  NTSTATUS (__cdecl *NtQuerySystemInformation)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // rax
  int v303; // eax
  unsigned int v304; // edx
  signed int LastError; // eax
  int v306; // r14d
  HANDLE v307; // rax
  _QWORD *v308; // r12
  void *v309; // rsi
  HANDLE v310; // rax
  void *v311; // rsi
  HANDLE v312; // rax
  void *v313; // rsi
  HANDLE v314; // rax
  HANDLE v315; // rax
  void *v316; // rsi
  HANDLE v317; // rax
  void *v318; // rsi
  HANDLE v319; // rax
  void *v320; // rsi
  HANDLE v321; // rax
  void *v322; // rsi
  HANDLE v323; // rax
  void *v324; // rsi
  HANDLE v325; // rax
  HANDLE v326; // rax
  void *v327; // rsi
  HANDLE v328; // rax
  __int64 v329; // r11
  int v330; // r9d
  int *v331; // rax
  SIZE_T v332; // r13
  unsigned int *v333; // rcx
  unsigned int *v334; // r9
  SIZE_T v335; // r14
  unsigned int *v336; // rcx
  unsigned int v337; // r9d
  unsigned int *v338; // r10
  unsigned int v339; // r8d
  SIZE_T v340; // r12
  unsigned int v341; // ecx
  HANDLE v342; // rax
  _QWORD *v343; // rsi
  int v344; // r14d
  HANDLE v345; // rax
  void *v346; // rax
  const void *v347; // r13
  HANDLE v348; // rax
  void *v349; // rax
  void *v350; // r14
  HANDLE v351; // rax
  void *v352; // rax
  void *v353; // r12
  HANDLE v354; // rax
  void *v355; // r12
  HANDLE v356; // rax
  void *v357; // r12
  HANDLE v358; // rax
  HANDLE v359; // rax
  _QWORD *v360; // rsi
  void *v361; // r12
  HANDLE v362; // rax
  void *v363; // r12
  HANDLE v364; // rax
  void *v365; // r12
  HANDLE v366; // rax
  HANDLE v367; // rax
  unsigned int v368; // r12d
  unsigned int v369; // eax
  unsigned __int64 v370; // r14
  void *v371; // rax
  __int64 v372; // r8
  int v373; // r11d
  _BYTE *v374; // r13
  unsigned __int8 *v375; // r9
  unsigned __int8 v376; // al
  _BYTE *v377; // rsi
  unsigned __int8 *v378; // rdx
  char v379; // r10
  int v380; // ebx
  int v381; // r8d
  int v382; // ecx
  unsigned int v383; // r11d
  unsigned int v384; // r10d
  int v385; // ecx
  int v386; // ebx
  char v387; // di
  _BYTE *v388; // r14
  SIZE_T v389; // rsi
  unsigned int v390; // ebx
  int v391; // r12d
  unsigned int v392; // r13d
  int v393; // eax
  unsigned int v394; // r10d
  int v395; // r8d
  int v396; // ecx
  int v397; // r11d
  int v398; // r10d
  unsigned int v399; // r11d
  int v400; // r10d
  int v401; // r11d
  unsigned int v402; // r10d
  int v403; // r11d
  int v404; // r10d
  int v405; // r11d
  unsigned int v406; // r10d
  int v407; // r11d
  int v408; // r10d
  unsigned int v409; // r11d
  int v410; // r10d
  int v411; // r11d
  int v412; // r10d
  int v413; // r11d
  int v414; // r10d
  int v415; // r11d
  int v416; // r10d
  int v417; // r11d
  unsigned int v418; // r10d
  int v419; // r11d
  int v420; // edx
  int v421; // ecx
  int v422; // r11d
  int v423; // edx
  int v424; // r10d
  int v425; // r10d
  int v426; // r11d
  int v427; // r10d
  int v428; // r11d
  int v429; // r10d
  int v430; // r11d
  unsigned __int64 i; // rcx
  void *v432; // rsi
  int v433; // r14d
  HANDLE v434; // rax
  unsigned int v435; // r10d
  __int64 v436; // r9
  __int64 v437; // r10
  void *v438; // r11
  void *v439; // rsi
  SIZE_T v440; // r13
  void *v441; // r12
  void *v442; // r9
  LPVOID v443; // r11
  int *v444; // r9
  unsigned __int64 v445; // r11
  int v446; // eax
  unsigned __int64 v447; // r9
  unsigned int v448; // r10d
  HANDLE v449; // rax
  LPVOID v450; // rcx
  unsigned int v451; // r10d
  int v452; // r9d
  int v453; // r9d
  _QWORD *v454; // rax
  LPVOID v455; // rcx
  unsigned int v456; // r10d
  int v457; // r9d
  int v458; // r9d
  _DWORD *v459; // rax
  LPVOID v460; // rcx
  unsigned int v461; // r10d
  int v462; // r9d
  int v463; // r10d
  LPVOID v464; // r11
  unsigned int *v465; // rcx
  unsigned int v466; // esi
  int v467; // r9d
  int v468; // r9d
  unsigned int *v469; // rax
  unsigned int v470; // esi
  unsigned int *v471; // rcx
  unsigned int v472; // r12d
  unsigned int v473; // r10d
  const void *v474; // r11
  int v475; // r9d
  int v476; // r9d
  _DWORD *v477; // rax
  int v478; // ecx
  void *v479; // rbx
  HANDLE v480; // rax
  void *v481; // rbx
  HANDLE v482; // rax
  HANDLE v483; // rax
  HANDLE v484; // rax
  unsigned int v485; // ebx
  int *v486; // r9
  unsigned __int64 v487; // r9
  int v488; // r10d
  unsigned int v489; // r11d
  int v490; // eax
  _DWORD *v491; // r9
  int v492; // r8d
  _OWORD *v493; // rcx
  __int64 v494; // rax
  unsigned int v495; // r10d
  LPVOID v496; // r11
  int v497; // r9d
  int *v498; // r10
  unsigned __int64 v499; // r10
  unsigned int v500; // r9d
  int v501; // r11d
  int v502; // eax
  _DWORD *v503; // r10
  int v504; // r8d
  _QWORD *v505; // rax
  unsigned int v506; // r10d
  int *v507; // r10
  unsigned __int64 v508; // r10
  unsigned int v509; // r9d
  int v510; // r11d
  _DWORD *v511; // r10
  _QWORD *v512; // rax
  unsigned int v513; // ecx
  unsigned int v514; // r9d
  SIZE_T *v515; // r11
  SIZE_T *v516; // r13
  int v517; // esi
  unsigned int v518; // r9d
  LPVOID v519; // r10
  void *v520; // r11
  unsigned int v521; // eax
  unsigned int v522; // esi
  HANDLE v523; // rax
  char *v524; // rax
  char *v525; // r12
  unsigned int v526; // r9d
  SIZE_T v527; // rcx
  HANDLE v528; // rax
  int v529; // esi
  _QWORD *v530; // r12
  int v531; // esi
  SIZE_T v532; // rsi
  unsigned __int8 *v533; // r9
  unsigned __int8 v534; // al
  SIZE_T v535; // rcx
  SIZE_T v536; // rcx
  unsigned int v537; // r10d
  int v538; // r11d
  unsigned int v539; // edx
  int v540; // r11d
  char v541; // r10
  unsigned int v542; // edi
  int v543; // r8d
  int v544; // ecx
  unsigned int v545; // r11d
  unsigned int v546; // ecx
  unsigned int v547; // r8d
  _BYTE *v548; // rdi
  int v549; // ebx
  char v550; // r14
  unsigned __int8 *v551; // rdx
  int v552; // esi
  char *v553; // rdi
  int v554; // r13d
  unsigned int v555; // r12d
  _BYTE *v556; // rax
  int v557; // r9d
  int v558; // r8d
  int v559; // r11d
  int v560; // r10d
  int v561; // r11d
  int v562; // r10d
  int v563; // r11d
  unsigned int v564; // r10d
  int v565; // r11d
  int v566; // r10d
  int v567; // r11d
  int v568; // r10d
  int v569; // r11d
  int v570; // r10d
  unsigned int v571; // r11d
  unsigned int v572; // r10d
  int v573; // r11d
  int v574; // r10d
  int v575; // r11d
  int v576; // r10d
  int v577; // r11d
  int v578; // r10d
  int v579; // r11d
  int v580; // r10d
  unsigned int v581; // r11d
  int v582; // r10d
  unsigned int v583; // r11d
  int v584; // r10d
  int v585; // r11d
  int v586; // r10d
  int v587; // r11d
  int v588; // r10d
  int v589; // r11d
  int v590; // r10d
  int v591; // r11d
  __int64 v592; // rcx
  void *v593; // rax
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
  unsigned __int64 v620; // r11
  int v621; // r9d
  unsigned int v622; // eax
  unsigned int v623; // ebx
  HANDLE v624; // rax
  _DWORD *v625; // rax
  void *v626; // rbx
  int v627; // eax
  void *v628; // rcx
  int v629; // eax
  void *v630; // rcx
  int v631; // eax
  HANDLE v632; // rax
  int v633; // eax
  int v634; // ecx
  unsigned int v635; // eax
  int v636; // eax
  unsigned int v637; // r9d
  unsigned int *v638; // rcx
  int v639; // ebx
  unsigned int v640; // r12d
  int v641; // ebx
  unsigned __int64 v642; // rax
  unsigned int v643; // ebx
  HANDLE v644; // rax
  _DWORD *v645; // rax
  _DWORD *v646; // rbx
  unsigned int *v647; // rcx
  int v648; // ebx
  unsigned int v649; // r12d
  int v650; // r9d
  int v651; // ebx
  unsigned __int64 v652; // rax
  int v653; // r10d
  int v654; // r11d
  unsigned int v655; // eax
  NTSTATUS (__cdecl *ProcAddress)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // rax
  int v657; // eax
  unsigned int v658; // edx
  signed int v659; // eax
  SIZE_T v660; // rcx
  _DWORD *v661; // r8
  unsigned int *v662; // r10
  SIZE_T v663; // rsi
  unsigned int *v664; // r8
  unsigned int v665; // r10d
  unsigned int *v666; // r11
  unsigned int v667; // r9d
  SIZE_T v668; // r12
  unsigned int v669; // r8d
  HANDLE v670; // rax
  _QWORD *v671; // rax
  _QWORD *v672; // rbx
  int v673; // esi
  HANDLE v674; // rax
  HANDLE v675; // rax
  char *v676; // r13
  HANDLE v677; // rax
  void *v678; // rax
  char *v679; // r13
  HANDLE v680; // rax
  void *v681; // rax
  void *v682; // rsi
  HANDLE v683; // rax
  void *v684; // rax
  void *v685; // r12
  HANDLE v686; // rax
  void *v687; // r12
  HANDLE v688; // rax
  void *v689; // r12
  HANDLE v690; // rax
  HANDLE v691; // rax
  _QWORD *v692; // rbx
  void *v693; // r12
  HANDLE v694; // rax
  void *v695; // r12
  HANDLE v696; // rax
  void *v697; // r12
  void *v698; // rbx
  unsigned int v699; // r12d
  __int64 v700; // rsi
  unsigned __int64 v701; // rsi
  __int64 v702; // rax
  __int64 v703; // r9
  int v704; // r11d
  SIZE_T v705; // r8
  unsigned __int8 *v706; // r10
  unsigned __int8 v707; // al
  SIZE_T v708; // rcx
  unsigned int v709; // ebx
  unsigned int v710; // edx
  char v711; // di
  int v712; // r9d
  unsigned int v713; // ecx
  unsigned int v714; // ebx
  int v715; // ecx
  int v716; // r12d
  _BYTE *v717; // rdi
  char v718; // al
  unsigned __int64 v719; // rdx
  _BYTE *v720; // r13
  int v721; // esi
  unsigned __int8 *v722; // r14
  int v723; // r12d
  char *v724; // rax
  int v725; // r10d
  int v726; // r9d
  int v727; // ecx
  int v728; // r10d
  int v729; // r11d
  int v730; // r8d
  int v731; // r11d
  unsigned int v732; // r8d
  int v733; // r11d
  int v734; // r8d
  unsigned int v735; // r11d
  int v736; // r8d
  int v737; // r11d
  int v738; // r8d
  unsigned int v739; // r11d
  int v740; // r8d
  int v741; // r11d
  unsigned int v742; // ebx
  int v743; // r11d
  int v744; // ebx
  int v745; // r11d
  int v746; // ebx
  unsigned int v747; // r11d
  int v748; // ebx
  int v749; // r11d
  int v750; // ebx
  unsigned int v751; // r11d
  int v752; // ecx
  unsigned int v753; // ebx
  int v754; // edx
  int v755; // r11d
  int v756; // r11d
  int v757; // ebx
  int v758; // r11d
  int v759; // ebx
  int v760; // r11d
  int v761; // ebx
  unsigned __int64 j; // rcx
  int v763; // edi
  HANDLE v764; // rax
  int v765; // esi
  unsigned int v766; // r10d
  __int64 v767; // r9
  __int64 v768; // r10
  void *v769; // r11
  const void *v770; // rbx
  SIZE_T v771; // rdi
  void *v772; // r12
  void *v773; // r9
  LPVOID v774; // r11
  int *v775; // r9
  unsigned __int64 v776; // r11
  int v777; // eax
  unsigned __int64 v778; // r9
  unsigned int v779; // r10d
  HANDLE v780; // rax
  void *v781; // rbx
  HANDLE v782; // rax
  _QWORD *v783; // r12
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
  int *v807; // r11
  int *v808; // rax
  __int64 v809; // r10
  int v810; // r9d
  int v811; // r9d
  _QWORD *v812; // r11
  _QWORD *v813; // rax
  int v814; // [rsp+38h] [rbp-D0h]
  int v815; // [rsp+38h] [rbp-D0h]
  unsigned __int8 v816; // [rsp+3Ch] [rbp-CCh]
  unsigned __int8 v817; // [rsp+3Ch] [rbp-CCh]
  unsigned __int64 v818; // [rsp+40h] [rbp-C8h] BYREF
  _DWORD *v819; // [rsp+48h] [rbp-C0h]
  __int64 v820; // [rsp+50h] [rbp-B8h]
  LPVOID v821; // [rsp+58h] [rbp-B0h] BYREF
  void *v822; // [rsp+60h] [rbp-A8h] BYREF
  LPVOID v823; // [rsp+68h] [rbp-A0h] BYREF
  size_t Size; // [rsp+70h] [rbp-98h] BYREF
  LPVOID lpMem; // [rsp+78h] [rbp-90h]
  unsigned int v826; // [rsp+80h] [rbp-88h]
  unsigned int v827; // [rsp+84h] [rbp-84h] BYREF
  size_t v828; // [rsp+88h] [rbp-80h] BYREF
  LPVOID v829; // [rsp+90h] [rbp-78h]
  LPVOID v830; // [rsp+98h] [rbp-70h] BYREF
  void *v831; // [rsp+A0h] [rbp-68h] BYREF
  SIZE_T v832; // [rsp+A8h] [rbp-60h] BYREF
  SIZE_T v833; // [rsp+B0h] [rbp-58h] BYREF
  unsigned int v834; // [rsp+B8h] [rbp-50h]
  unsigned int v835; // [rsp+BCh] [rbp-4Ch]
  LPVOID v836; // [rsp+C0h] [rbp-48h]
  int v837; // [rsp+C8h] [rbp-40h]
  LPVOID v838; // [rsp+D0h] [rbp-38h] BYREF
  unsigned int v839; // [rsp+D8h] [rbp-30h] BYREF
  unsigned int v840; // [rsp+DCh] [rbp-2Ch] BYREF
  SIZE_T v841; // [rsp+E0h] [rbp-28h]
  LPVOID v842; // [rsp+E8h] [rbp-20h] BYREF
  int v843; // [rsp+F0h] [rbp-18h]
  void *v844; // [rsp+F8h] [rbp-10h] BYREF
  LPVOID v845[2]; // [rsp+100h] [rbp-8h]
  int v846; // [rsp+110h] [rbp+8h]
  int v847; // [rsp+114h] [rbp+Ch]
  unsigned int v848; // [rsp+118h] [rbp+10h] BYREF
  unsigned int v849; // [rsp+11Ch] [rbp+14h]
  unsigned int v850; // [rsp+120h] [rbp+18h]
  unsigned int v851; // [rsp+124h] [rbp+1Ch] BYREF
  unsigned int v852; // [rsp+128h] [rbp+20h]
  unsigned int v853; // [rsp+130h] [rbp+28h]
  int v854; // [rsp+138h] [rbp+30h]
  int v855; // [rsp+13Ch] [rbp+34h]
  int v856; // [rsp+140h] [rbp+38h]
  unsigned int v857; // [rsp+144h] [rbp+3Ch]
  int v858; // [rsp+148h] [rbp+40h]
  int v859; // [rsp+14Ch] [rbp+44h]
  int v860; // [rsp+150h] [rbp+48h]
  unsigned int v861; // [rsp+154h] [rbp+4Ch]
  unsigned int v862; // [rsp+158h] [rbp+50h]
  void *v863; // [rsp+160h] [rbp+58h]
  void *v864; // [rsp+168h] [rbp+60h]
  LPVOID v865; // [rsp+170h] [rbp+68h]
  unsigned int v866; // [rsp+178h] [rbp+70h]
  int v867; // [rsp+17Ch] [rbp+74h]
  unsigned int v868; // [rsp+180h] [rbp+78h] BYREF
  unsigned int v869; // [rsp+184h] [rbp+7Ch]
  unsigned int v870; // [rsp+188h] [rbp+80h]
  unsigned int v871; // [rsp+18Ch] [rbp+84h]
  unsigned int v872; // [rsp+190h] [rbp+88h]
  unsigned int v873; // [rsp+194h] [rbp+8Ch]
  unsigned int v874; // [rsp+198h] [rbp+90h] BYREF
  LPVOID v875; // [rsp+1A0h] [rbp+98h]
  LPVOID v876; // [rsp+1A8h] [rbp+A0h]
  LPVOID v877[2]; // [rsp+1B0h] [rbp+A8h]
  int v878; // [rsp+1C0h] [rbp+B8h]
  int v879; // [rsp+1C4h] [rbp+BCh]
  int v880; // [rsp+1C8h] [rbp+C0h]
  int v881; // [rsp+1CCh] [rbp+C4h]
  int v882; // [rsp+1D0h] [rbp+C8h]
  int v883; // [rsp+1D4h] [rbp+CCh]
  unsigned int v884; // [rsp+1D8h] [rbp+D0h]
  int v885; // [rsp+1E0h] [rbp+D8h]
  int v886; // [rsp+1E8h] [rbp+E0h]
  int v887; // [rsp+1F0h] [rbp+E8h]
  int v888; // [rsp+1F4h] [rbp+ECh]
  LPVOID v889; // [rsp+1F8h] [rbp+F0h]
  LPVOID v890; // [rsp+200h] [rbp+F8h]
  unsigned int v891; // [rsp+208h] [rbp+100h]
  int *v892; // [rsp+210h] [rbp+108h] BYREF
  int v893; // [rsp+218h] [rbp+110h]
  int v894; // [rsp+21Ch] [rbp+114h]
  int v895; // [rsp+220h] [rbp+118h]
  int v896; // [rsp+224h] [rbp+11Ch]
  int v897; // [rsp+228h] [rbp+120h]
  int v898; // [rsp+22Ch] [rbp+124h]
  unsigned int v899; // [rsp+230h] [rbp+128h]
  int v900; // [rsp+238h] [rbp+130h]
  unsigned __int64 v901; // [rsp+240h] [rbp+138h]
  void *v902; // [rsp+248h] [rbp+140h]
  unsigned __int64 v903; // [rsp+250h] [rbp+148h]
  unsigned int v904; // [rsp+258h] [rbp+150h]
  _OWORD *v905; // [rsp+260h] [rbp+158h]
  _QWORD *v906; // [rsp+268h] [rbp+160h]
  unsigned __int64 v907; // [rsp+270h] [rbp+168h]
  unsigned __int64 v908; // [rsp+278h] [rbp+170h]
  int v909; // [rsp+280h] [rbp+178h]
  void *v910; // [rsp+288h] [rbp+180h]
  void *v911; // [rsp+290h] [rbp+188h]
  HMODULE phModule; // [rsp+298h] [rbp+190h] BYREF
  unsigned __int64 v913; // [rsp+2A0h] [rbp+198h]
  int v914; // [rsp+2A8h] [rbp+1A0h]
  int *v915; // [rsp+2B0h] [rbp+1A8h]
  _QWORD *v916; // [rsp+2B8h] [rbp+1B0h]
  _DWORD *v917; // [rsp+2C0h] [rbp+1B8h]
  LPVOID v918; // [rsp+2C8h] [rbp+1C0h]
  unsigned int *v919; // [rsp+2D0h] [rbp+1C8h]
  _DWORD *v920; // [rsp+2D8h] [rbp+1D0h]
  __int64 v921; // [rsp+2E0h] [rbp+1D8h]
  _OWORD *v922; // [rsp+2E8h] [rbp+1E0h]
  _QWORD *v923; // [rsp+2F0h] [rbp+1E8h]
  unsigned __int64 v924; // [rsp+2F8h] [rbp+1F0h]
  unsigned __int64 v925; // [rsp+300h] [rbp+1F8h]
  unsigned __int64 v926; // [rsp+308h] [rbp+200h]
  HMODULE hModule; // [rsp+310h] [rbp+208h] BYREF
  int v928; // [rsp+318h] [rbp+210h]
  int v929; // [rsp+31Ch] [rbp+214h]
  int v930; // [rsp+320h] [rbp+218h]
  _QWORD v931[2]; // [rsp+328h] [rbp+220h] BYREF
  int v932; // [rsp+338h] [rbp+230h]
  unsigned int v933; // [rsp+33Ch] [rbp+234h]
  int v934; // [rsp+340h] [rbp+238h]
  _QWORD v935[2]; // [rsp+348h] [rbp+240h] BYREF
  int v936; // [rsp+358h] [rbp+250h]
  unsigned int v937; // [rsp+35Ch] [rbp+254h]
  int v938; // [rsp+360h] [rbp+258h]
  __int64 v939; // [rsp+368h] [rbp+260h]
  SIZE_T v940; // [rsp+370h] [rbp+268h]
  __int64 *v941; // [rsp+378h] [rbp+270h]
  __int64 v942; // [rsp+380h] [rbp+278h]
  _OWORD *v943; // [rsp+388h] [rbp+280h]
  __int64 v944; // [rsp+390h] [rbp+288h]
  int *v945; // [rsp+398h] [rbp+290h]
  _QWORD *v946; // [rsp+3A0h] [rbp+298h]
  SIZE_T v947; // [rsp+3A8h] [rbp+2A0h]
  __int64 *v948; // [rsp+3B0h] [rbp+2A8h]
  __int64 v949; // [rsp+3B8h] [rbp+2B0h]
  _OWORD *v950; // [rsp+3C0h] [rbp+2B8h]
  __int64 v951; // [rsp+3C8h] [rbp+2C0h]
  SIZE_T dwBytes; // [rsp+3D0h] [rbp+2C8h] BYREF
  void *Src; // [rsp+3D8h] [rbp+2D0h] BYREF
  __int64 v954; // [rsp+3E0h] [rbp+2D8h] BYREF

  v0 = 1;
  if ( GetSystemMetrics(67) )
    return v0;
  v892 = 0LL;
  v846 = 0;
  v873 = 0;
  v832 = 0LL;
  v859 = 0;
  v872 = 0;
  v902 = LocalAlloc(0x40u, 4uLL);
  v2 = v902;
  sub_1800B8118(&v832);
  if ( v2 )
  {
    v832 = (SIZE_T)v2;
    v865 = 0LL;
    *(_OWORD *)v845 = 0LL;
    v905 = &unk_1806D5970;
    v4 = 0LL;
    lpMem = 0LL;
    v867 = 0;
    v847 = 0;
    ProcessHeap = GetProcessHeap();
    v827 = -1;
    v6 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    if ( !v6 )
    {
      v3 = -1073741801;
      v814 = -1073741801;
      goto LABEL_144;
    }
    v7 = v905;
    v818 = (unsigned __int64)v6;
    *v6 = *v905;
    v6[1] = v7[1];
    v6[2] = v7[2];
    v6[3] = v7[3];
    v6[4] = v7[4];
    v6[5] = v7[5];
    v6[6] = v7[6];
    v6[7] = v7[7];
    v6[8] = v7[8];
    v6[9] = v7[9];
    v906 = &unk_1806D58B0;
    v8 = GetProcessHeap();
    v9 = HeapAlloc(v8, 8u, 8uLL);
    v10 = v9;
    if ( !v9 )
      goto LABEL_55;
    v865 = v9;
    *v9 = *v906;
    v901 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v11 = sub_18005A6D0(4u, 4, (unsigned int *)&v954);
    v12 = v837;
    v3 = v11;
    v814 = v11;
    if ( v11 >= 0 )
      v12 = v954;
    v837 = v12;
    if ( v11 < 0 )
      goto LABEL_113;
    v13 = sub_18005A6D0(0, v12, (unsigned int *)&dwBytes);
    v3 = v13 | 0x10000000;
    v814 = v13 | 0x10000000;
    if ( v13 < 0 )
      goto LABEL_113;
    v15 = sub_18005A6D0(v14, 160, (unsigned int *)&v954);
    v814 = v15;
    v3 = v15;
    if ( v15 >= 0 )
      v16 = v954;
    v837 = v16;
    if ( v15 < 0 )
      goto LABEL_113;
    v17 = sub_18005A6D0(dwBytes, v16, (unsigned int *)&dwBytes);
    v3 = v19 | v17;
    v814 = v19 | v17;
    if ( (v19 | v17) < 0 )
      goto LABEL_113;
    v20 = sub_18005A6D0(v18, v18 + 4, (unsigned int *)&v954);
    v814 = v20;
    v3 = v20;
    if ( v20 >= 0 )
      v21 = v954;
    v837 = v21;
    if ( v20 < 0 )
      goto LABEL_113;
    v22 = sub_18005A6D0(dwBytes, v21, (unsigned int *)&dwBytes);
    v3 = v24 | v22;
    v814 = v24 | v22;
    if ( (v24 | v22) < 0 )
      goto LABEL_113;
    v25 = sub_18005A6D0(v23, v23 + 4, (unsigned int *)&v954);
    v814 = v25;
    v3 = v25;
    if ( v25 >= 0 )
      v26 = v954;
    v837 = v26;
    if ( v25 < 0 )
      goto LABEL_113;
    v27 = sub_18005A6D0(dwBytes, v26, (unsigned int *)&dwBytes);
    v3 = v29 | v27;
    v814 = v29 | v27;
    if ( (v29 | v27) < 0 )
      goto LABEL_113;
    if ( (int)sub_18005A6F0(L"Personalization-Enabled", v28, &v833) < 0 )
      goto LABEL_111;
    v31 = sub_18005A6D0(v30, 2 * ((int)v833 + 1), (unsigned int *)&v954);
    v814 = v31;
    v3 = v31;
    if ( v31 >= 0 )
      v32 = v954;
    v837 = v32;
    if ( v31 < 0 )
      goto LABEL_113;
    v33 = sub_18005A6D0(dwBytes, v32, (unsigned int *)&dwBytes);
    v3 = v33 | 0x10000000;
    v814 = v33 | 0x10000000;
    if ( v33 < 0 )
      goto LABEL_113;
    v35 = sub_18005A6D0(v34, v34, (unsigned int *)&v954);
    v814 = v35;
    v3 = v35;
    if ( v35 >= 0 )
      v36 = v954;
    v837 = v36;
    if ( v35 < 0 )
      goto LABEL_113;
    v37 = sub_18005A6D0(dwBytes, v36, (unsigned int *)&dwBytes);
    v3 = v39 | v37;
    v814 = v39 | v37;
    if ( (v39 | v37) < 0 )
      goto LABEL_113;
    v40 = sub_18005A6D0(v38, v38, (unsigned int *)&v954);
    v814 = v40;
    v3 = v40;
    if ( v40 >= 0 )
      v41 = v954;
    v837 = v41;
    if ( v40 < 0 )
      goto LABEL_113;
    v42 = sub_18005A6D0(dwBytes, v41, (unsigned int *)&dwBytes);
    v3 = v43 | v42;
    v814 = v43 | v42;
    if ( (v43 | v42) < 0 )
      goto LABEL_113;
    HIDWORD(Size) = dwBytes;
    v44 = dwBytes;
    v45 = GetProcessHeap();
    v46 = HeapAlloc(v45, 8u, v44);
    v47 = 0LL;
    if ( !v46 )
    {
LABEL_55:
      v3 = -1073741801;
LABEL_112:
      v814 = v3;
      goto LABEL_113;
    }
    lpMem = v46;
    LODWORD(Size) = 0;
    v885 = 0;
    v3 = sub_18005A6B0((unsigned __int64)v46, 4LL, (unsigned __int64 *)&v831);
    v814 = v3;
    if ( v3 < 0 )
      goto LABEL_113;
    if ( v48 + 2 > (unsigned int *)((char *)v48 + HIDWORD(Size)) )
      goto LABEL_110;
    v50 = v831;
    *v48 = v49;
    *v50 = v885;
    v51 = Size + 1;
    LODWORD(Size) = Size + 1;
    if ( lpMem )
    {
      v55 = (int *)lpMem;
      v823 = lpMem;
      if ( v51 )
      {
        while ( 1 )
        {
          v56 = sub_18005A6D0(4u, *v55, (unsigned int *)&v954);
          v814 = v56;
          v3 = v56;
          if ( v56 >= 0 )
            v58 = v954;
          v860 = v58;
          if ( v56 < 0 )
            break;
          v814 = sub_18005A6B0(v57, v58, (unsigned __int64 *)&v823);
          v3 = v814;
          if ( v814 < 0 )
            break;
          v55 = (int *)v823;
          if ( v59 + 1 >= (unsigned int)Size )
            goto LABEL_62;
        }
        v53 = 4;
      }
      else
      {
LABEL_62:
        v814 = sub_18005A6B0((unsigned __int64)v55, 4LL, (unsigned __int64 *)&v831);
        v3 = v814;
        if ( v814 >= 0 )
        {
          if ( v60 + 41 > (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
            goto LABEL_110;
          v61 = v831;
          v62 = v53 + 124;
          *v60 = 160;
          *v61 = *v6;
          v61[1] = v6[1];
          v61[2] = v6[2];
          v61[3] = v6[3];
          v61[4] = v6[4];
          v61[5] = v6[5];
          v61[6] = v6[6];
          *(_OWORD *)((char *)v61 + v62 - 16) = v6[7];
          *(_OWORD *)((char *)v61 + v62) = *(_OWORD *)((char *)v6 + v62);
          *(_OWORD *)((char *)v61 + v62 + 16) = *(_OWORD *)((char *)v6 + v62 + 16);
          LODWORD(Size) = Size + 1;
        }
      }
    }
    else
    {
      v52 = sub_18005A6D0(v49, 160, (unsigned int *)&v954);
      v54 = v860;
      v3 = v52;
      v814 = v52;
      if ( v52 >= 0 )
        v54 = v954;
      v860 = v54;
      if ( v52 >= 0 )
      {
        v814 = sub_18005A6D0(HIDWORD(Size), v54, (unsigned int *)&Size + 1);
        v3 = v814;
        if ( v814 >= 0 )
        {
          LODWORD(Size) = Size + 1;
LABEL_67:
          if ( !lpMem )
          {
            v63 = sub_18005A6D0(v53, 8, (unsigned int *)&v954);
            v65 = v858;
            v3 = v63;
            v814 = v63;
            if ( v63 >= 0 )
              v65 = v954;
            v858 = v65;
            if ( v63 >= 0 )
            {
              v814 = sub_18005A6D0(HIDWORD(Size), v65, (unsigned int *)&Size + 1);
              v3 = v814;
              if ( v814 >= 0 )
              {
                LODWORD(Size) = Size + 1;
LABEL_85:
                v903 = v901;
                if ( !lpMem )
                {
                  v74 = sub_18005A6D0(v64, 8, (unsigned int *)&v954);
                  v75 = v857;
                  v3 = v74;
                  v814 = v74;
                  if ( v74 >= 0 )
                    v75 = (unsigned int)v954;
                  v857 = v75;
                  if ( v74 >= 0 )
                  {
                    v814 = sub_18005A6D0(HIDWORD(Size), v75, (unsigned int *)&Size + 1);
                    v3 = v814;
                    if ( v814 >= 0 )
                    {
                      LODWORD(Size) = Size + 1;
                      goto LABEL_101;
                    }
                  }
                  goto LABEL_100;
                }
                v76 = (int *)lpMem;
                v823 = lpMem;
                if ( (_DWORD)Size )
                {
                  while ( 1 )
                  {
                    v77 = sub_18005A6D0(4u, *v76, (unsigned int *)&v954);
                    v814 = v77;
                    v3 = v77;
                    if ( v77 >= 0 )
                      v79 = v954;
                    v857 = v79;
                    if ( v77 < 0 )
                      break;
                    v814 = sub_18005A6B0(v78, v79, (unsigned __int64 *)&v823);
                    v3 = v814;
                    if ( v814 < 0 )
                      break;
                    v76 = (int *)v823;
                    if ( v80 + 1 >= (unsigned int)Size )
                      goto LABEL_97;
                  }
LABEL_100:
                  if ( v3 >= 0 )
                  {
LABEL_101:
                    if ( (int)sub_18005A6F0(L"Personalization-Enabled", v75, &v823) >= 0 )
                    {
                      v814 = sub_18005A6B0((unsigned __int64)v823, 1LL, (unsigned __int64 *)&v823);
                      v3 = v814;
                      if ( v814 >= 0 )
                      {
                        if ( 2 * (_DWORD)v823 )
                        {
                          if ( lpMem )
                          {
                            v85 = (int *)lpMem;
                            v823 = lpMem;
                            if ( (_DWORD)Size )
                            {
                              while ( 1 )
                              {
                                v86 = sub_18005A6D0(4u, *v85, (unsigned int *)&v954);
                                v814 = v86;
                                v3 = v86;
                                if ( v86 >= 0 )
                                  v88 = v954;
                                v856 = v88;
                                if ( v86 < 0 )
                                  break;
                                v814 = sub_18005A6B0(v87, v88, (unsigned __int64 *)&v823);
                                v3 = v814;
                                if ( v814 < 0 )
                                  break;
                                v85 = (int *)v823;
                                LODWORD(v47) = (_DWORD)v47 + 1;
                                if ( (unsigned int)v47 >= (unsigned int)Size )
                                  goto LABEL_120;
                              }
                              v47 = 0LL;
                            }
                            else
                            {
LABEL_120:
                              v47 = 0LL;
                              v814 = sub_18005A6B0((unsigned __int64)v85, 4LL, (unsigned __int64 *)&v831);
                              v3 = v814;
                              if ( v814 >= 0 )
                              {
                                if ( (char *)v89 + v90 + 4 <= (char *)lpMem + HIDWORD(Size) )
                                {
                                  v91 = v831;
                                  *v89 = v90;
                                  memcpy(v91, L"Personalization-Enabled", (unsigned int)v90);
                                  LODWORD(Size) = Size + 1;
                                }
                                else
                                {
                                  v3 = -1073741789;
                                  v814 = -1073741789;
                                }
                              }
                            }
                          }
                          else
                          {
                            v83 = sub_18005A6D0(4u, 2 * (int)v823, (unsigned int *)&v954);
                            v84 = v856;
                            v3 = v83;
                            v814 = v83;
                            if ( v83 >= 0 )
                              v84 = v954;
                            v856 = v84;
                            if ( v83 >= 0 )
                            {
                              v814 = sub_18005A6D0(HIDWORD(Size), v84, (unsigned int *)&Size + 1);
                              v3 = v814;
                              if ( v814 >= 0 )
                              {
                                LODWORD(Size) = Size + 1;
                                v3 = 0;
                                v814 = 0;
                              }
                            }
                          }
                        }
                        else
                        {
                          v3 = -1073741811;
                          v814 = -1073741811;
                        }
                      }
                      if ( v3 < 0 )
                        goto LABEL_143;
                      v886 = v859;
                      if ( lpMem )
                      {
                        v95 = (int *)lpMem;
                        v823 = lpMem;
                        if ( (_DWORD)Size )
                        {
                          while ( 1 )
                          {
                            v96 = sub_18005A6D0(4u, *v95, (unsigned int *)&v954);
                            v814 = v96;
                            v3 = v96;
                            if ( v96 >= 0 )
                              v98 = v954;
                            v855 = v98;
                            if ( v96 < 0 )
                              break;
                            v814 = sub_18005A6B0(v97, v98, (unsigned __int64 *)&v823);
                            v3 = v814;
                            if ( v814 < 0 )
                              break;
                            v95 = (int *)v823;
                            if ( v99 + 1 >= (unsigned int)Size )
                              goto LABEL_139;
                          }
                          v93 = 4;
                        }
                        else
                        {
LABEL_139:
                          v814 = sub_18005A6B0((unsigned __int64)v95, 4LL, (unsigned __int64 *)&v831);
                          v3 = v814;
                          if ( v814 >= 0 )
                          {
                            if ( v100 + 2 > (unsigned int *)((char *)lpMem + HIDWORD(Size)) )
                              goto LABEL_142;
                            v101 = v831;
                            *v100 = v93;
                            *v101 = v886;
                            LODWORD(Size) = Size + 1;
                          }
                        }
                      }
                      else
                      {
                        v92 = sub_18005A6D0(4u, 4, (unsigned int *)&v954);
                        v94 = v855;
                        v3 = v92;
                        v814 = v92;
                        if ( v92 >= 0 )
                          v94 = v954;
                        v855 = v94;
                        if ( v92 >= 0 )
                        {
                          v814 = sub_18005A6D0(HIDWORD(Size), v94, (unsigned int *)&Size + 1);
                          v3 = v814;
                          if ( v814 >= 0 )
                          {
                            LODWORD(Size) = Size + 1;
LABEL_173:
                            v853 = v93;
                            if ( !lpMem )
                            {
                              v139 = sub_18005A6D0(v93, v93, (unsigned int *)&v954);
                              v141 = v854;
                              v3 = v139;
                              v814 = v139;
                              if ( v139 >= 0 )
                                v141 = v954;
                              v854 = v141;
                              if ( v139 >= 0 )
                              {
                                v814 = sub_18005A6D0(HIDWORD(Size), v141, (unsigned int *)&Size + 1);
                                v3 = v814;
                                if ( v814 >= 0 )
                                {
                                  LODWORD(Size) = Size + 1;
                                  goto LABEL_191;
                                }
                              }
                              goto LABEL_190;
                            }
                            v142 = (int *)lpMem;
                            v823 = lpMem;
                            if ( (_DWORD)Size )
                            {
                              while ( 1 )
                              {
                                v143 = sub_18005A6D0(4u, *v142, (unsigned int *)&v954);
                                v814 = v143;
                                v3 = v143;
                                if ( v143 >= 0 )
                                  v146 = v954;
                                v854 = v146;
                                if ( v143 < 0 )
                                  break;
                                v814 = sub_18005A6B0(v145, v146, (unsigned __int64 *)&v823);
                                v3 = v814;
                                if ( v814 < 0 )
                                {
                                  v140 = 4;
                                  goto LABEL_190;
                                }
                                v142 = (int *)v823;
                                if ( v147 + 1 >= (unsigned int)Size )
                                  goto LABEL_185;
                              }
                              v140 = v144;
LABEL_190:
                              if ( v3 >= 0 )
                              {
LABEL_191:
                                v150 = sub_18005A6D0(v140, v140, (unsigned int *)&v954);
                                v152 = v843;
                                v3 = v150;
                                v814 = v150;
                                if ( v150 >= 0 )
                                  v152 = v954;
                                v843 = v152;
                                if ( v150 < 0 )
                                  goto LABEL_216;
                                LODWORD(dwBytes) = v152;
                                v153 = sub_18005A6D0(v151, 8, (unsigned int *)&v954);
                                v814 = v153;
                                v155 = v154;
                                v3 = v153;
                                if ( v153 >= 0 )
                                  v155 = v954;
                                v843 = v155;
                                if ( v153 < 0 )
                                  goto LABEL_216;
                                v814 = sub_18005A6D0(v154, v155, (unsigned int *)&dwBytes);
                                v3 = v814;
                                if ( v814 < 0 )
                                  goto LABEL_216;
                                v157 = sub_18005A6D0(v156, v156, (unsigned int *)&v954);
                                v814 = v157;
                                v3 = v157;
                                if ( v157 >= 0 )
                                  v158 = v954;
                                v843 = v158;
                                if ( v157 < 0 )
                                  goto LABEL_216;
                                v814 = sub_18005A6D0(dwBytes, v158, (unsigned int *)&dwBytes);
                                v3 = v814;
                                if ( v814 < 0 )
                                  goto LABEL_216;
                                v160 = sub_18005A6D0(v159, v159, (unsigned int *)&v954);
                                v814 = v160;
                                v3 = v160;
                                if ( v160 >= 0 )
                                  v161 = v954;
                                v843 = v161;
                                if ( v160 < 0 )
                                  goto LABEL_216;
                                v814 = sub_18005A6D0(dwBytes, v161, (unsigned int *)&dwBytes);
                                v3 = v814;
                                if ( v814 < 0 )
                                  goto LABEL_216;
                                v163 = sub_18005A6D0(v162, v162, (unsigned int *)&v954);
                                v814 = v163;
                                v3 = v163;
                                if ( v163 >= 0 )
                                  v164 = v954;
                                v843 = v164;
                                if ( v163 < 0 )
                                  goto LABEL_216;
                                v814 = sub_18005A6D0(dwBytes, v164, (unsigned int *)&dwBytes);
                                v3 = v814;
                                if ( v814 < 0 )
                                  goto LABEL_216;
                                v166 = sub_18005A6D0(v165, v165, (unsigned int *)&v954);
                                v814 = v166;
                                v3 = v166;
                                if ( v166 >= 0 )
                                  v167 = v954;
                                v843 = v167;
                                if ( v166 < 0 )
                                {
LABEL_216:
                                  v168 = v853;
                                }
                                else
                                {
                                  v3 = sub_18005A6D0(dwBytes, v167, (unsigned int *)&dwBytes);
                                  v814 = v3;
                                  v168 = v853;
                                  if ( v3 >= 0 )
                                    v168 = dwBytes;
                                }
                                v826 = v168;
                                if ( v3 < 0 )
                                  goto LABEL_143;
                                v821 = 0LL;
                                v169 = 0;
                                v876 = 0LL;
                                v823 = 0LL;
                                v170 = 0LL;
                                LODWORD(v954) = 0;
                                v836 = 0LL;
                                v834 = 0;
                                v819 = 0LL;
                                v842 = 0LL;
                                v861 = 0;
                                v908 = __rdtsc();
                                v839 = 8;
                                v172 = sub_18005A6D0(8u, SHIDWORD(Size), &v839);
                                if ( v172 >= 0 )
                                {
                                  v173 = (v839 + 7) & 0xFFFFFFF8;
                                  if ( v173 >= v839 )
                                  {
                                    v839 = (v839 + 7) & 0xFFFFFFF8;
                                    v174 = v173;
                                    v175 = GetProcessHeap();
                                    v176 = HeapAlloc(v175, 8u, v174);
                                    if ( v176 )
                                    {
                                      Src = v176;
                                      *v176 = Size;
                                      v172 = sub_18005A6B0((unsigned __int64)v176, 4LL, (unsigned __int64 *)&Src);
                                      if ( v172 < 0
                                        || (v178 = Src,
                                            *(_DWORD *)Src = HIDWORD(Size),
                                            v172 = sub_18005A6B0((unsigned __int64)v178, v177, (unsigned __int64 *)&Src),
                                            v172 < 0) )
                                      {
                                        v171 = 0LL;
                                      }
                                      else
                                      {
                                        *(_QWORD *)((char *)v176 + v839 - 8) = v908;
                                        memcpy(Src, lpMem, HIDWORD(Size));
                                        v821 = v176;
                                        v171 = v176;
                                        v176 = 0LL;
                                        v169 = v839;
                                      }
                                      if ( v176 )
                                      {
                                        v179 = GetProcessHeap();
                                        HeapFree(v179, 0, v176);
                                        v171 = v821;
                                      }
                                    }
                                    else
                                    {
                                      v172 = -1073741801;
                                      v171 = 0LL;
                                    }
                                    v47 = 0LL;
                                  }
                                  else
                                  {
                                    v172 = -1073741675;
                                  }
                                }
                                v3 = v172 | 0x10000000;
                                v814 = v3;
                                if ( v3 < 0 )
                                  goto LABEL_374;
                                v889 = 0LL;
                                v180 = 0LL;
                                v838 = 0LL;
                                if ( v171 )
                                {
                                  v182 = v169;
                                  v841 = v169;
                                  if ( v169 && (v822 = (void *)sub_1800B005C(v169 + 8LL), (v183 = (char *)v822) != 0LL) )
                                  {
                                    v184 = (unsigned __int8 *)v821;
                                    v185 = 0;
                                    v816 = 0;
                                    v186 = 0LL;
                                    if ( v182 )
                                    {
                                      do
                                        v185 ^= *((_BYTE *)v821 + v186++);
                                      while ( v186 < v182 );
                                      v816 = v185;
                                    }
                                    v187 = -1;
                                    Src = (void *)0xC81ECB17B1B54A58LL;
                                    LODWORD(v820) = 0;
                                    LODWORD(dwBytes) = 0;
                                    v188 = v822;
                                    v189 = 0;
                                    v190 = v182 & 7;
                                    if ( (v182 & 7) != 0 )
                                    {
                                      LODWORD(v820) = 0;
                                      LODWORD(dwBytes) = 0;
                                      v191 = 0;
                                      v192 = 0;
                                      v193 = 56;
                                      do
                                      {
                                        v194 = *v184++;
                                        if ( v192 >= 4 )
                                        {
                                          v195 = dwBytes;
                                          v191 |= v194 << v193;
                                        }
                                        else
                                        {
                                          v195 = (v194 << (v193 - 32)) | dwBytes;
                                          LODWORD(dwBytes) = v195;
                                        }
                                        ++v192;
                                        v193 -= 8;
                                      }
                                      while ( v192 < (int)v190 );
                                      LODWORD(v820) = v191;
                                      v189 = v195 ^ 0xB17A307A;
                                      v196 = v191 ^ 0x42F6B18D;
                                      v197 = 0;
                                      v198 = v195 ^ 0xB17A307A;
                                      v199 = v196;
                                      if ( (v182 & 7) != 0 )
                                      {
                                        do
                                        {
                                          v833 = (SIZE_T)(v188 + 1);
                                          if ( v197 >= 4 )
                                          {
                                            v199 = __ROL4__(v199, 8);
                                            v200 = v199;
                                          }
                                          else
                                          {
                                            v198 = __ROL4__(v198, 8);
                                            v200 = v198;
                                          }
                                          *v188 = v200;
                                          ++v197;
                                          v188 = (_BYTE *)v833;
                                        }
                                        while ( v197 < (int)v190 );
                                      }
                                      if ( v190 <= 4 )
                                      {
                                        v187 = 0;
                                        if ( v190 < 4 )
                                          v189 = v189 >> (8 * (4 - v190)) << (8 * (4 - v190));
                                      }
                                      else
                                      {
                                        v187 = v196 >> (8 * (8 - v190)) << (8 * (8 - v190));
                                      }
                                      v183 = (char *)v822;
                                    }
                                    v201 = v182 >> 3;
                                    if ( v182 >> 3 )
                                    {
                                      v202 = v184 + 2;
                                      v203 = v820;
                                      v204 = dwBytes;
                                      v205 = WORD2(Src);
                                      v815 = WORD1(Src);
                                      v206 = v188 + 7;
                                      v207 = v201;
                                      do
                                      {
                                        v208 = v202[1] | ((*v202 | ((*(v202 - 1) | (*(v202 - 2) << 8)) << 8)) << 8);
                                        v209 = v202[5] | ((v202[4] | ((v202[3] | (v202[2] << 8)) << 8)) << 8);
                                        v833 = (SIZE_T)(v202 + 8);
                                        v210 = v209 ^ v187;
                                        v211 = HIDWORD(Src) ^ v208 ^ (v210 - 19032) ^ v189;
                                        v212 = (__ROR4__(v211, 7) + WORD1(Src) * __ROR4__(HIDWORD(Src) ^ v211, 15)) ^ v210;
                                        v213 = (v205 * __ROR4__(v212 - 1313519016, 9) - __ROR4__(v212, 10)) ^ v211;
                                        v214 = (__ROL4__(v213, 5) + HIWORD(Src) * __ROL4__(v213 ^ v205, 4)) ^ v212;
                                        v215 = (HIDWORD(Src) - (v214 ^ 0xB1B54A58)) ^ v213;
                                        v216 = (WORD1(Src) * (v215 - 19032) - (v215 >> 6)) ^ v214;
                                        v217 = (19032 * (v205 ^ __ROR4__(v216, 15))) ^ v215;
                                        v218 = (v205 * (HIWORD(Src) + __ROR4__(~v217, 3))) ^ v216;
                                        v219 = (v218 - 19032 - HIDWORD(Src)) ^ v217;
                                        v220 = (v815 * (v219 ^ HIWORD(Src))) ^ __ROR4__(v219, 10) ^ v218;
                                        v221 = __ROR4__(v220, 3) ^ (v205 * __ROL4__(v220 ^ 0x4A58, 6)) ^ v219;
                                        v222 = (19032 * (__ROR4__(v221, 15) - HIWORD(Src))) ^ v220;
                                        v223 = (v222 >> 15) ^ (19032 * __ROL4__(v222 - v205, 3)) ^ (v222 >> 1) ^ (19032 * (v222 ^ HIWORD(Src))) ^ v221;
                                        v224 = (WORD1(Src) * (v223 - v205) - (v223 >> 13)) ^ v222;
                                        v225 = __ROR4__(v224, 11) ^ (v205 * __ROR4__(-1313519016 - v224, 9)) ^ v223;
                                        v226 = (v225 + 1313519016 - HIWORD(Src)) ^ v224;
                                        v227 = (19032 * (v226 ^ WORD1(Src)) - __ROR4__(v226, 7)) ^ v225;
                                        v228 = (WORD1(Src) * __ROL4__(v227 ^ HIWORD(Src), 4) - __ROR4__(v227, 16)) ^ v226;
                                        v229 = (__ROR4__(v228, 4) + v205 * __ROR4__(-1313519016 - v228, 10)) ^ v227;
                                        v230 = __ROR4__(v229, 9) ^ (HIWORD(Src) * __ROR4__(v229 + 1313519016, 4)) ^ v228;
                                        v231 = (19032 * __ROL4__(HIDWORD(Src) ^ v230, 8) - __ROL4__(v230, 2)) ^ v229;
                                        v232 = (WORD1(Src) * __ROR4__(HIDWORD(Src) - v231, 11) - __ROR4__(v231, 12)) ^ v230;
                                        v233 = (v232 >> 8) ^ (v205 * (WORD1(Src) ^ v232)) ^ v231;
                                        v202 += 8;
                                        v234 = v233 ^ v232 ^ 0xB1B54A58;
                                        v235 = v204 ^ v233;
                                        v236 = HIDWORD(Src) ^ v234;
                                        v204 = v208;
                                        *(v206 - 4) = v235;
                                        v237 = v203 ^ v236;
                                        *v206 = v237;
                                        v203 = v209;
                                        v238 = __ROR4__(v235, 8);
                                        *(v206 - 5) = v238;
                                        v206 += 8;
                                        v239 = __ROR4__(v237, 8);
                                        *(v206 - 9) = v239;
                                        v240 = __ROR4__(v238, 8);
                                        *(v206 - 14) = v240;
                                        v241 = __ROR4__(v239, 8);
                                        *(v206 - 10) = v241;
                                        v242 = __ROR4__(v240, 8);
                                        v243 = __ROR4__(v241, 8);
                                        *(v206 - 15) = v242;
                                        *(v206 - 11) = v243;
                                        v187 = __ROR4__(v243, 8);
                                        v189 = __ROR4__(v242, 8);
                                        --v207;
                                      }
                                      while ( v207 );
                                      v185 = v816;
                                      v180 = v838;
                                      v182 = v841;
                                      v183 = (char *)v822;
                                    }
                                    v244 = v182 + 8;
                                    *(_QWORD *)&v183[v182] = v185;
                                    v889 = v183;
                                    v947 = v182 + 8;
                                    v948 = &qword_1806D5960;
                                    v951 = 8LL;
                                    v939 = 160LL;
                                    v950 = xmmword_1806D58C0;
                                    v245 = GetProcessHeap();
                                    v246 = HeapAlloc(v245, 8u, 0x30uLL);
                                    v247 = v246;
                                    if ( v246 )
                                    {
                                      *v246 = v244;
                                      v248 = GetProcessHeap();
                                      v249 = HeapAlloc(v248, 8u, v244);
                                      if ( !v249 )
                                        goto LABEL_264;
                                      *((_QWORD *)v247 + 1) = v249;
                                      memcpy(v249, v183, v244);
                                      v247[4] = 160;
                                      v250 = GetProcessHeap();
                                      v251 = HeapAlloc(v250, 8u, 0xA0uLL);
                                      if ( !v251 )
                                        goto LABEL_264;
                                      *((_QWORD *)v247 + 3) = v251;
                                      *v251 = xmmword_1806D58C0[0];
                                      v251[1] = xmmword_1806D58C0[1];
                                      v251[2] = xmmword_1806D58C0[2];
                                      v251[3] = xmmword_1806D58C0[3];
                                      v251[4] = xmmword_1806D58C0[4];
                                      v251[5] = xmmword_1806D58C0[5];
                                      v251[6] = xmmword_1806D58C0[6];
                                      v251[7] = xmmword_1806D58C0[7];
                                      v251[8] = xmmword_1806D58C0[8];
                                      v251[9] = xmmword_1806D58C0[9];
                                      v247[8] = 8;
                                      v252 = GetProcessHeap();
                                      v253 = HeapAlloc(v252, 8u, 8uLL);
                                      if ( v253 )
                                      {
                                        *((_QWORD *)v247 + 5) = v253;
                                        v180 = v247;
                                        *v253 = qword_1806D5960;
                                        v181 = 0;
                                        v247 = 0LL;
                                      }
                                      else
                                      {
LABEL_264:
                                        v181 = -1073741801;
                                      }
                                      if ( v247 )
                                      {
                                        v254 = (void *)*((_QWORD *)v247 + 1);
                                        if ( v254 )
                                        {
                                          v255 = GetProcessHeap();
                                          HeapFree(v255, 0, v254);
                                          *((_QWORD *)v247 + 1) = 0LL;
                                        }
                                        v256 = (void *)*((_QWORD *)v247 + 3);
                                        if ( v256 )
                                        {
                                          v257 = GetProcessHeap();
                                          HeapFree(v257, 0, v256);
                                          *((_QWORD *)v247 + 3) = 0LL;
                                        }
                                        v258 = (void *)*((_QWORD *)v247 + 5);
                                        if ( v258 )
                                        {
                                          v259 = GetProcessHeap();
                                          HeapFree(v259, 0, v258);
                                          *((_QWORD *)v247 + 5) = 0LL;
                                        }
                                        v260 = GetProcessHeap();
                                        HeapFree(v260, 0, v247);
                                      }
                                    }
                                    else
                                    {
                                      v181 = -1073741801;
                                    }
                                    if ( v181 >= 0 )
                                    {
                                      v876 = v180;
                                      v180 = 0LL;
                                    }
                                  }
                                  else
                                  {
                                    v181 = -1073741823;
                                  }
                                  v47 = v889;
                                  if ( v889 )
                                  {
                                    v261 = GetProcessHeap();
                                    HeapFree(v261, 0, v47);
                                    v47 = 0LL;
                                    v889 = 0LL;
                                  }
                                  if ( v180 )
                                  {
                                    v262 = (void *)v180[1];
                                    if ( v262 )
                                    {
                                      v263 = GetProcessHeap();
                                      HeapFree(v263, 0, v262);
                                      v180[1] = 0LL;
                                    }
                                    v264 = (void *)v180[3];
                                    if ( v264 )
                                    {
                                      v265 = GetProcessHeap();
                                      HeapFree(v265, 0, v264);
                                      v180[3] = 0LL;
                                    }
                                    v47 = (void *)v180[5];
                                    if ( v47 )
                                    {
                                      v266 = GetProcessHeap();
                                      HeapFree(v266, 0, v47);
                                      v47 = 0LL;
                                      v180[5] = 0LL;
                                    }
                                    v267 = GetProcessHeap();
                                    HeapFree(v267, 0, v180);
                                  }
                                }
                                else
                                {
                                  v181 = -1073741811;
                                }
                                v3 = v181 | 0x10000000;
                                v814 = v3;
                                if ( v3 < 0 )
                                  goto LABEL_373;
                                v268 = (const void **)v876;
                                LODWORD(dwBytes) = 4;
                                v270 = sub_18005A6D0(4u, *(_DWORD *)v876, (unsigned int *)&dwBytes);
                                if ( v270 < 0
                                  || (v270 = sub_18005A6D0(dwBytes, v269, (unsigned int *)&dwBytes), v270 < 0)
                                  || (v270 = sub_18005A6D0(dwBytes, *((_DWORD *)v268 + 4), (unsigned int *)&dwBytes),
                                      v270 < 0)
                                  || (v270 = sub_18005A6D0(dwBytes, v271, (unsigned int *)&dwBytes), v270 < 0) )
                                {
                                  v272 = v852;
                                }
                                else
                                {
                                  v270 = sub_18005A6D0(dwBytes, *((_DWORD *)v268 + 8), (unsigned int *)&dwBytes);
                                  v272 = v852;
                                  if ( v270 >= 0 )
                                    v272 = dwBytes;
                                  v852 = v272;
                                }
                                if ( v270 >= 0 )
                                {
                                  v273 = v272;
                                  v274 = GetProcessHeap();
                                  v275 = HeapAlloc(v274, 8u, v273);
                                  if ( v275 )
                                  {
                                    *v275 = *(_DWORD *)v268;
                                    Src = v275;
                                    v270 = sub_18005A6B0((unsigned __int64)v275, 4LL, (unsigned __int64 *)&Src);
                                    if ( v270 >= 0 )
                                    {
                                      memcpy(Src, v268[1], *(unsigned int *)v268);
                                      v270 = sub_18005A6B0(
                                               (unsigned __int64)Src,
                                               *(unsigned int *)v268,
                                               (unsigned __int64 *)&Src);
                                      if ( v270 >= 0 )
                                      {
                                        v276 = Src;
                                        *(_DWORD *)Src = *((_DWORD *)v268 + 4);
                                        v270 = sub_18005A6B0((unsigned __int64)v276, 4LL, (unsigned __int64 *)&Src);
                                        if ( v270 >= 0 )
                                        {
                                          memcpy(Src, v268[3], *((unsigned int *)v268 + 4));
                                          v270 = sub_18005A6B0(
                                                   (unsigned __int64)Src,
                                                   *((unsigned int *)v268 + 4),
                                                   (unsigned __int64 *)&Src);
                                          if ( v270 >= 0 )
                                          {
                                            v277 = Src;
                                            *(_DWORD *)Src = *((_DWORD *)v268 + 8);
                                            v270 = sub_18005A6B0((unsigned __int64)v277, 4LL, (unsigned __int64 *)&Src);
                                            if ( v270 >= 0 )
                                            {
                                              memcpy(Src, v268[5], *((unsigned int *)v268 + 8));
                                              v270 = sub_18005A6B0(
                                                       (unsigned __int64)Src,
                                                       *((unsigned int *)v268 + 8),
                                                       (unsigned __int64 *)&Src);
                                              if ( v270 >= 0 )
                                              {
                                                v823 = v275;
                                                v275 = 0LL;
                                                LODWORD(v954) = v852;
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                    if ( v275 )
                                    {
                                      v278 = GetProcessHeap();
                                      HeapFree(v278, 0, v275);
                                    }
                                  }
                                  else
                                  {
                                    v270 = -1073741801;
                                  }
                                  v47 = 0LL;
                                }
                                v3 = v270 | 0x10000000;
                                v814 = v3;
                                if ( v3 < 0 )
                                  goto LABEL_373;
                                v910 = v47;
                                v887 = (int)v47;
                                v911 = v47;
                                v888 = (int)v47;
                                v851 = 8;
                                v279 = sub_18005A6D0(8u, v826, &v851);
                                v3 = v279 | 0x10000000;
                                v814 = v279 | 0x10000000;
                                if ( v279 >= 0 )
                                {
                                  v281 = (v851 + 7) & 0xFFFFFFF8;
                                  if ( v281 >= v851 )
                                  {
                                    v874 = (v851 + 7) & 0xFFFFFFF8;
                                    v282 = sub_18005A6D0(v281, v280, &v874);
                                    v283 = v866;
                                    v814 = v282;
                                    v3 = v282;
                                    if ( v282 >= 0 )
                                      v283 = v874;
                                    v866 = v283;
                                  }
                                  else
                                  {
                                    v3 = -1073741675;
                                    v814 = -1073741675;
                                  }
                                  if ( v3 < 0 )
                                    goto LABEL_373;
                                  if ( !lpMem || (unsigned int)Size <= 1 )
                                    goto LABEL_344;
                                  v284 = (unsigned int *)lpMem;
                                  Src = lpMem;
                                  while ( 1 )
                                  {
                                    v285 = *v284;
                                    v814 = sub_18005A6B0((unsigned __int64)v284, 4LL, (unsigned __int64 *)&Src);
                                    v3 = v814;
                                    if ( v814 < 0 )
                                      break;
                                    v814 = sub_18005A6B0((unsigned __int64)Src, v285, (unsigned __int64 *)&Src);
                                    v3 = v814;
                                    if ( v814 < 0 )
                                      break;
                                    v284 = (unsigned int *)Src;
                                    if ( v286 != -1 )
                                    {
                                      v814 = sub_18005A6B0((unsigned __int64)Src, 4LL, (unsigned __int64 *)&Src);
                                      v3 = v814;
                                      if ( v814 >= 0 )
                                      {
                                        v288 = Src;
                                        v887 = v287;
                                        if ( !v287 )
                                          v288 = 0LL;
                                        v910 = v288;
                                      }
                                      break;
                                    }
                                  }
                                  if ( v3 < 0 )
                                    goto LABEL_373;
                                  if ( (unsigned int)Size > 2 )
                                  {
                                    v289 = (unsigned int *)lpMem;
                                    Src = lpMem;
                                    while ( 1 )
                                    {
                                      v290 = *v289;
                                      v814 = sub_18005A6B0((unsigned __int64)v289, 4LL, (unsigned __int64 *)&Src);
                                      v3 = v814;
                                      if ( v814 < 0 )
                                        break;
                                      v814 = sub_18005A6B0((unsigned __int64)Src, v290, (unsigned __int64 *)&Src);
                                      v3 = v814;
                                      if ( v814 < 0 )
                                        break;
                                      v289 = (unsigned int *)Src;
                                      if ( (unsigned int)(v292 + 1) >= 2 )
                                      {
                                        v814 = sub_18005A6B0((unsigned __int64)Src, 4LL, (unsigned __int64 *)&Src);
                                        v3 = v814;
                                        if ( v814 >= 0 )
                                        {
                                          v294 = Src;
                                          LODWORD(v47) = v293;
                                          v888 = v293;
                                          if ( !v293 )
                                            v294 = 0LL;
                                          v911 = v294;
                                        }
                                        break;
                                      }
                                    }
                                    if ( v3 < 0 )
                                      goto LABEL_373;
                                    LODWORD(dwBytes) = 4;
                                    v814 = sub_18005A6D0(4u, v291, (unsigned int *)&dwBytes);
                                    v3 = v814;
                                    if ( v814 < 0
                                      || (v814 = sub_18005A6D0(dwBytes, v295, (unsigned int *)&dwBytes),
                                          v3 = v814,
                                          v814 < 0)
                                      || (v814 = sub_18005A6D0(dwBytes, v296, (unsigned int *)&dwBytes),
                                          v3 = v814,
                                          v814 < 0)
                                      || (v814 = sub_18005A6D0(dwBytes, 4, (unsigned int *)&dwBytes), v3 = v814, v814 < 0) )
                                    {
                                      v297 = v869;
                                    }
                                    else
                                    {
                                      v3 = sub_18005A6D0(dwBytes, (int)v47, (unsigned int *)&dwBytes);
                                      v814 = v3;
                                      v297 = v869;
                                      if ( v3 >= 0 )
                                        v297 = dwBytes;
                                      v869 = v297;
                                    }
                                    if ( v3 < 0 )
                                      goto LABEL_373;
                                    if ( v297 > 0x400000 )
                                    {
                                      v3 = -2147418113;
LABEL_372:
                                      v814 = v3;
LABEL_373:
                                      v170 = v819;
LABEL_374:
                                      if ( v821 )
                                      {
                                        v307 = GetProcessHeap();
                                        HeapFree(v307, 0, v821);
                                      }
                                      v308 = v876;
                                      if ( v876 )
                                      {
                                        v309 = (void *)*((_QWORD *)v876 + 1);
                                        if ( v309 )
                                        {
                                          v310 = GetProcessHeap();
                                          HeapFree(v310, 0, v309);
                                          v308[1] = 0LL;
                                        }
                                        v311 = (void *)v308[3];
                                        if ( v311 )
                                        {
                                          v312 = GetProcessHeap();
                                          HeapFree(v312, 0, v311);
                                          v308[3] = 0LL;
                                        }
                                        v313 = (void *)v308[5];
                                        if ( v313 )
                                        {
                                          v314 = GetProcessHeap();
                                          HeapFree(v314, 0, v313);
                                          v308[5] = 0LL;
                                        }
                                        v315 = GetProcessHeap();
                                        HeapFree(v315, 0, v308);
                                        v876 = 0LL;
                                      }
                                      v316 = v823;
                                      if ( v823 )
                                      {
                                        v317 = GetProcessHeap();
                                        HeapFree(v317, 0, v316);
                                      }
                                      v318 = v836;
                                      if ( v836 )
                                      {
                                        v319 = GetProcessHeap();
                                        HeapFree(v319, 0, v318);
                                      }
                                      if ( v170 )
                                      {
                                        v320 = (void *)*((_QWORD *)v170 + 1);
                                        if ( v320 )
                                        {
                                          v321 = GetProcessHeap();
                                          HeapFree(v321, 0, v320);
                                          *((_QWORD *)v170 + 1) = 0LL;
                                        }
                                        v322 = (void *)*((_QWORD *)v170 + 3);
                                        if ( v322 )
                                        {
                                          v323 = GetProcessHeap();
                                          HeapFree(v323, 0, v322);
                                          *((_QWORD *)v170 + 3) = 0LL;
                                        }
                                        v324 = (void *)*((_QWORD *)v170 + 5);
                                        if ( v324 )
                                        {
                                          v325 = GetProcessHeap();
                                          HeapFree(v325, 0, v324);
                                          *((_QWORD *)v170 + 5) = 0LL;
                                        }
                                        v326 = GetProcessHeap();
                                        HeapFree(v326, 0, v170);
                                      }
                                      v327 = v842;
                                      if ( v842 )
                                      {
                                        v328 = GetProcessHeap();
                                        HeapFree(v328, 0, v327);
                                      }
                                      if ( v3 < 0 )
                                        goto LABEL_143;
                                      if ( !LODWORD(v845[0]) )
                                        goto LABEL_536;
                                      v329 = 4LL;
                                      if ( v845[1] )
                                      {
                                        v838 = v845[1];
                                        v814 = sub_18005A6B0((unsigned __int64)v845[1], 4LL, (unsigned __int64 *)&v838);
                                        v3 = v814;
                                        if ( v814 < 0 )
                                        {
                                          v330 = v893;
                                          v331 = v915;
                                        }
                                        else
                                        {
                                          v331 = (int *)v838;
                                          v893 = v330;
                                          if ( !v330 )
                                            v331 = 0LL;
                                          v915 = v331;
                                        }
                                        if ( v814 < 0 )
                                          goto LABEL_143;
                                        if ( v330 != (_DWORD)v329 )
                                          goto LABEL_553;
                                        v847 = *v331;
                                      }
                                      else
                                      {
                                        v3 = -1073741811;
                                        v814 = -1073741811;
                                      }
                                      if ( v3 < 0 )
                                        goto LABEL_143;
                                      v3 = v847;
                                      if ( v847 == -805306333 )
                                        v3 = -2147024774;
                                      v814 = v3;
                                      v847 = v3;
                                      if ( v3 != -2147024774 && v3 < 0 )
                                        goto LABEL_143;
                                      if ( LODWORD(v845[0]) != 6 )
                                      {
LABEL_536:
                                        v3 = -1073425151;
LABEL_539:
                                        v814 = v3;
                                        goto LABEL_143;
                                      }
                                      if ( v845[1] )
                                      {
                                        v450 = v845[1];
                                        v821 = v845[1];
                                        do
                                        {
                                          v814 = sub_18005A6B0((unsigned __int64)v450, v329, (unsigned __int64 *)&v821);
                                          v3 = v814;
                                          if ( v814 < 0 )
                                            goto LABEL_562;
                                          v814 = sub_18005A6B0((unsigned __int64)v821, v451, (unsigned __int64 *)&v821);
                                          v3 = v814;
                                          if ( v814 < 0 )
                                            goto LABEL_562;
                                          v450 = v821;
                                        }
                                        while ( v452 == -1 );
                                        v814 = sub_18005A6B0((unsigned __int64)v821, v329, (unsigned __int64 *)&v821);
                                        v3 = v814;
                                        if ( v814 < 0 )
                                        {
LABEL_562:
                                          v453 = v894;
                                          v454 = v916;
                                          goto LABEL_563;
                                        }
                                        v454 = v821;
                                        v894 = v453;
                                        if ( !v453 )
                                          v454 = 0LL;
                                        v916 = v454;
LABEL_563:
                                        if ( v3 < 0 )
                                          goto LABEL_143;
                                        if ( v453 != 8 )
                                          goto LABEL_553;
                                        v921 = *v454;
                                      }
                                      else
                                      {
                                        v3 = -1073741811;
                                        v814 = -1073741811;
                                      }
                                      if ( v3 < 0 )
                                        goto LABEL_143;
                                      if ( v845[1] )
                                      {
                                        v455 = v845[1];
                                        v821 = v845[1];
                                        do
                                        {
                                          v814 = sub_18005A6B0((unsigned __int64)v455, v329, (unsigned __int64 *)&v821);
                                          v3 = v814;
                                          if ( v814 < 0 )
                                            goto LABEL_577;
                                          v814 = sub_18005A6B0((unsigned __int64)v821, v456, (unsigned __int64 *)&v821);
                                          v3 = v814;
                                          if ( v814 < 0 )
                                            goto LABEL_577;
                                          v455 = v821;
                                        }
                                        while ( (unsigned int)(v457 + 1) < 2 );
                                        v814 = sub_18005A6B0((unsigned __int64)v821, v329, (unsigned __int64 *)&v821);
                                        v3 = v814;
                                        if ( v814 < 0 )
                                        {
LABEL_577:
                                          v458 = v895;
                                          v459 = v917;
                                          goto LABEL_578;
                                        }
                                        v459 = v821;
                                        v895 = v458;
                                        if ( !v458 )
                                          v459 = 0LL;
                                        v917 = v459;
LABEL_578:
                                        if ( v3 < 0 )
                                          goto LABEL_143;
                                        if ( v458 != (_DWORD)v329 )
                                          goto LABEL_553;
                                        v899 = *v459;
                                      }
                                      else
                                      {
                                        v3 = -1073741811;
                                        v814 = -1073741811;
                                      }
                                      if ( v3 < 0 )
                                        goto LABEL_143;
                                      if ( !v845[1] )
                                      {
                                        v3 = -1073741811;
                                        goto LABEL_539;
                                      }
                                      v460 = v845[1];
                                      v821 = v845[1];
                                      while ( 1 )
                                      {
                                        v814 = sub_18005A6B0((unsigned __int64)v460, v329, (unsigned __int64 *)&v821);
                                        v3 = v814;
                                        if ( v814 < 0 )
                                          break;
                                        v814 = sub_18005A6B0((unsigned __int64)v821, v461, (unsigned __int64 *)&v821);
                                        v3 = v814;
                                        if ( v814 < 0 )
                                          break;
                                        v460 = v821;
                                        if ( (unsigned int)(v462 + 1) >= 3 )
                                        {
                                          v814 = sub_18005A6B0((unsigned __int64)v821, v329, (unsigned __int64 *)&v821);
                                          v3 = v814;
                                          if ( v814 >= 0 )
                                          {
                                            v464 = v821;
                                            v896 = v463;
                                            if ( !v463 )
                                              v464 = 0LL;
                                            v918 = v464;
                                          }
                                          break;
                                        }
                                      }
                                      if ( v3 < 0 )
                                        goto LABEL_143;
                                      v465 = (unsigned int *)v845[1];
                                      v821 = v845[1];
                                      do
                                      {
                                        v466 = *v465;
                                        v814 = sub_18005A6B0((unsigned __int64)v465, 4LL, (unsigned __int64 *)&v821);
                                        v3 = v814;
                                        if ( v814 < 0 )
                                          goto LABEL_601;
                                        v814 = sub_18005A6B0((unsigned __int64)v821, v466, (unsigned __int64 *)&v821);
                                        v3 = v814;
                                        if ( v814 < 0 )
                                          goto LABEL_601;
                                        v465 = (unsigned int *)v821;
                                      }
                                      while ( (unsigned int)(v467 + 1) < 4 );
                                      v814 = sub_18005A6B0((unsigned __int64)v821, 4LL, (unsigned __int64 *)&v821);
                                      v3 = v814;
                                      if ( v814 < 0 )
                                      {
LABEL_601:
                                        v468 = v897;
                                        v469 = v919;
                                        goto LABEL_602;
                                      }
                                      v469 = (unsigned int *)v821;
                                      v897 = v468;
                                      if ( !v468 )
                                        v469 = 0LL;
                                      v919 = v469;
LABEL_602:
                                      if ( v3 < 0 )
                                      {
                                        v470 = v884;
                                      }
                                      else
                                      {
                                        if ( v468 != 4 )
                                          goto LABEL_553;
                                        v470 = *v469;
                                        v884 = *v469;
                                      }
                                      if ( v3 < 0 )
                                        goto LABEL_143;
                                      v471 = (unsigned int *)v845[1];
                                      v821 = v845[1];
                                      do
                                      {
                                        v472 = *v471;
                                        v814 = sub_18005A6B0((unsigned __int64)v471, 4LL, (unsigned __int64 *)&v821);
                                        v3 = v814;
                                        if ( v814 < 0 )
                                          goto LABEL_615;
                                        v814 = sub_18005A6B0((unsigned __int64)v821, v472, (unsigned __int64 *)&v821);
                                        v3 = v814;
                                        if ( v814 < 0 )
                                          goto LABEL_615;
                                        v471 = (unsigned int *)v821;
                                      }
                                      while ( (unsigned int)(v475 + 1) < 5 );
                                      v814 = sub_18005A6B0((unsigned __int64)v821, 4LL, (unsigned __int64 *)&v821);
                                      v3 = v814;
                                      if ( v814 < 0 )
                                      {
LABEL_615:
                                        v476 = v898;
                                        v477 = v920;
                                        goto LABEL_616;
                                      }
                                      v477 = v821;
                                      v898 = v476;
                                      if ( !v476 )
                                        v477 = 0LL;
                                      v920 = v477;
LABEL_616:
                                      if ( v3 < 0 )
                                      {
                                        v478 = v867;
LABEL_620:
                                        if ( v3 < 0 )
                                          goto LABEL_143;
                                        if ( v901 == v921 )
                                        {
                                          v873 = v899;
                                          v872 = v470;
                                          v859 = v478;
                                          if ( v470 <= 4 && v473 <= 4 )
                                          {
                                            memcpy(v902, v474, v473);
                                            if ( v847 )
                                              v3 = v847;
                                          }
                                          else
                                          {
                                            v3 = -2147024774;
                                          }
                                          goto LABEL_539;
                                        }
                                        goto LABEL_536;
                                      }
                                      if ( v476 == 4 )
                                      {
                                        v478 = *v477;
                                        v867 = *v477;
                                        goto LABEL_620;
                                      }
LABEL_553:
                                      v3 = -1073741789;
                                      goto LABEL_539;
                                    }
                                    v834 = v297;
                                  }
                                  else
                                  {
LABEL_344:
                                    v3 = -1073741811;
                                    v814 = -1073741811;
                                  }
                                }
                                if ( v3 < 0 )
                                  goto LABEL_373;
                                v298 = v834;
                                v299 = GetProcessHeap();
                                v300 = (unsigned int *)HeapAlloc(v299, 8u, v298);
                                if ( v300 )
                                {
                                  v301 = v300;
                                  v836 = v300;
                                  v3 = 0x10000000;
                                }
                                else
                                {
                                  v301 = (unsigned int *)v836;
                                  v3 = -805306345;
                                }
                                v814 = v3;
                                if ( v3 < 0 )
                                  goto LABEL_373;
                                if ( !v823 || !v301 )
                                {
                                  v3 = -2147024809;
                                  goto LABEL_372;
                                }
                                v935[0] = v823;
                                v936 = v954;
                                v937 = v834;
                                v935[1] = v301;
                                v938 = 0;
                                if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                  && (NtQuerySystemInformation = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                {
                                  v303 = ((__int64 (__fastcall *)(__int64, _QWORD *))NtQuerySystemInformation)(
                                           134LL,
                                           v935);
                                  v304 = v834;
                                  v3 = v303 | 0x10000000;
                                  if ( v303 >= 0 )
                                    v304 = v937;
                                  v834 = v304;
                                }
                                else
                                {
                                  LastError = GetLastError();
                                  v814 = LastError;
                                  v3 = LastError;
                                  if ( LastError > 0 )
                                  {
                                    v3 = (unsigned __int16)LastError | 0x80070000;
                                    v814 = v3;
                                  }
                                  v304 = v834;
                                  if ( v3 < 0 )
                                  {
LABEL_368:
                                    if ( v3 == -805306333 )
                                    {
                                      v3 = -2147024774;
                                      goto LABEL_372;
                                    }
                                    if ( v3 < 0 )
                                      goto LABEL_373;
                                    v838 = 0LL;
                                    if ( v304 >= 4 )
                                    {
                                      v332 = *v301;
                                      v333 = v301 + 1;
                                      if ( v301 + 1 < v301 )
                                        goto LABEL_459;
                                      if ( v304 - 4 >= (unsigned int)v332 )
                                      {
                                        v334 = (unsigned int *)((char *)v333 + v332);
                                        v833 = (SIZE_T)v333 + v332;
                                        if ( (unsigned int *)((char *)v333 + v332) < v333
                                          || (unsigned int)v332 >= 0xFFFFFFFC )
                                        {
                                          goto LABEL_459;
                                        }
                                        if ( v304 - ((_DWORD)v332 + 4) >= 4 )
                                        {
                                          v335 = *v334;
                                          v336 = v334 + 1;
                                          if ( v334 + 1 < v334 )
                                            goto LABEL_459;
                                          v337 = v332 + 8;
                                          if ( (int)v332 + 8 < (unsigned int)(v332 + 4) )
                                            goto LABEL_459;
                                          if ( v304 - v337 >= (unsigned int)v335 )
                                          {
                                            v338 = (unsigned int *)((char *)v336 + v335);
                                            if ( (unsigned int *)((char *)v336 + v335) < v336 )
                                              goto LABEL_459;
                                            v339 = v337 + v335;
                                            if ( v337 + (unsigned int)v335 < v337 )
                                              goto LABEL_459;
                                            if ( v304 - v339 >= 4 )
                                            {
                                              v340 = *v338;
                                              Src = v338 + 1;
                                              if ( v338 + 1 < v338 )
                                                goto LABEL_459;
                                              v341 = v339 + 4;
                                              if ( v339 + 4 < v339 )
                                                goto LABEL_459;
                                              if ( v304 - v341 >= (unsigned int)v340 )
                                              {
                                                if ( v341 + (unsigned int)v340 >= v341 )
                                                {
                                                  if ( v304 == v341 + (_DWORD)v340
                                                    && (unsigned int)(v340 + v335 + v332) + 12LL == v304 )
                                                  {
                                                    v342 = GetProcessHeap();
                                                    v343 = HeapAlloc(v342, 8u, 0x30uLL);
                                                    if ( !v343 )
                                                    {
                                                      v344 = -1073741801;
LABEL_449:
                                                      v170 = v838;
                                                      v360 = 0LL;
                                                      if ( v344 < 0 )
                                                      {
                                                        v360 = v838;
                                                        v170 = 0LL;
                                                      }
                                                      v819 = v170;
                                                      if ( v360 )
                                                      {
                                                        v361 = (void *)v360[1];
                                                        if ( v361 )
                                                        {
                                                          v362 = GetProcessHeap();
                                                          HeapFree(v362, 0, v361);
                                                          v360[1] = 0LL;
                                                        }
                                                        v363 = (void *)v360[3];
                                                        if ( v363 )
                                                        {
                                                          v364 = GetProcessHeap();
                                                          HeapFree(v364, 0, v363);
                                                          v360[3] = 0LL;
                                                        }
                                                        v365 = (void *)v360[5];
                                                        if ( v365 )
                                                        {
                                                          v366 = GetProcessHeap();
                                                          HeapFree(v366, 0, v365);
                                                          v360[5] = 0LL;
                                                        }
                                                        v367 = GetProcessHeap();
                                                        HeapFree(v367, 0, v360);
                                                        v819 = v170;
                                                      }
LABEL_461:
                                                      v3 = v344 | 0x10000000;
                                                      v814 = v3;
                                                      if ( v3 < 0 )
                                                        goto LABEL_374;
                                                      v864 = 0LL;
                                                      v833 = 0LL;
                                                      v368 = 0;
                                                      if ( !v170
                                                        || (v838 = (LPVOID)*((_QWORD *)v170 + 1)) == 0LL
                                                        || (v369 = *v170) == 0 )
                                                      {
                                                        v3 = -805306355;
                                                        v814 = -805306355;
                                                        goto LABEL_374;
                                                      }
                                                      LODWORD(v822) = 0;
                                                      v370 = v369 - 8LL;
                                                      v844 = (void *)v370;
                                                      v371 = (void *)sub_1800B005C(v370);
                                                      v373 = 0;
                                                      v830 = v371;
                                                      v374 = v371;
                                                      if ( v371 )
                                                      {
                                                        v375 = (unsigned __int8 *)v838;
                                                        Src = (void *)0x7F1137FAB69605ELL;
                                                        v376 = 0;
                                                        v377 = v374;
                                                        LODWORD(v820) = 0;
                                                        v378 = (unsigned __int8 *)(v370 & 7);
                                                        if ( (v370 & 7) != 0 )
                                                        {
                                                          v826 = 0;
                                                          v379 = 56;
                                                          v380 = 0;
                                                          do
                                                          {
                                                            v381 = *v375++;
                                                            if ( v373 >= 4 )
                                                            {
                                                              v382 = (v381 << v379) | v826;
                                                              v826 = v382;
                                                            }
                                                            else
                                                            {
                                                              v382 = v826;
                                                              v380 |= v381 << (v379 - 32);
                                                            }
                                                            ++v373;
                                                            v379 -= 8;
                                                          }
                                                          while ( v373 < (int)v378 );
                                                          LODWORD(v820) = v380;
                                                          LODWORD(v954) = 0;
                                                          v383 = v382 ^ 0x699A899C;
                                                          v384 = v380 ^ 0x92F65A5;
                                                          v385 = v380 ^ 0x92F65A5;
                                                          v372 = v383;
                                                          if ( (v370 & 7) != 0 )
                                                          {
                                                            v386 = v954;
                                                            do
                                                            {
                                                              v841 = (SIZE_T)(v377 + 1);
                                                              if ( v386 >= 4 )
                                                              {
                                                                v372 = (unsigned int)__ROL4__(v372, 8);
                                                                v387 = v372;
                                                              }
                                                              else
                                                              {
                                                                v385 = __ROL4__(v385, 8);
                                                                v387 = v385;
                                                              }
                                                              *v377 = v387;
                                                              ++v386;
                                                              v377 = (_BYTE *)v841;
                                                            }
                                                            while ( v386 < (int)v378 );
                                                          }
                                                          if ( (unsigned int)v378 <= 4 )
                                                          {
                                                            v373 = 0;
                                                            if ( (unsigned int)v378 < 4 )
                                                              v384 = v384 >> (8 * (4 - (_BYTE)v378)) << (8 * (4 - (_BYTE)v378));
                                                          }
                                                          else
                                                          {
                                                            v373 = v383 >> (8 * (8 - (_BYTE)v378)) << (8 * (8 - (_BYTE)v378));
                                                          }
                                                        }
                                                        else
                                                        {
                                                          v826 = -1;
                                                          v384 = 0;
                                                        }
                                                        v841 = v370 >> 3;
                                                        if ( v370 >> 3 )
                                                        {
                                                          v388 = v377 + 7;
                                                          v389 = v841;
                                                          v378 = v375 + 2;
                                                          v390 = v826;
                                                          v391 = v820;
                                                          v392 = HIDWORD(Src) ^ 0xAB69605E;
                                                          LODWORD(dwBytes) = WORD2(Src);
                                                          LODWORD(v954) = WORD1(Src);
                                                          v393 = HIDWORD(Src);
                                                          do
                                                          {
                                                            v375 = (unsigned __int8 *)(v378[1] | ((*v378 | ((*(v378 - 1) | (*(v378 - 2) << 8)) << 8)) << 8));
                                                            v394 = (unsigned int)v375 ^ v384;
                                                            v395 = v378[4] | ((v378[3] | (v378[2] << 8)) << 8);
                                                            v396 = v378[5];
                                                            v841 = (SIZE_T)(v378 + 8);
                                                            v372 = v396 | (unsigned int)(v395 << 8);
                                                            v397 = v392 ^ v394 ^ v372 ^ v373;
                                                            v398 = (__ROL4__(v397, 10)
                                                                  + dwBytes * __ROL4__(v397 + 1419157410, 5)) ^ v394;
                                                            v399 = (WORD1(Src) * __ROR4__(v393 + v398, 9)
                                                                  - __ROL4__(v398, 2)) ^ v397;
                                                            v400 = (24670 * (v399 - dwBytes) - (v399 >> 13)) ^ v398;
                                                            v401 = (HIWORD(Src) * __ROL4__(WORD1(Src) ^ v400, 6)
                                                                  - __ROL4__(v400, 2)) ^ v399;
                                                            v402 = (v393 - (v401 ^ 0xAB69605E)) ^ v400;
                                                            v403 = (v954 * (dwBytes ^ v402)) ^ __ROR4__(v402, 6) ^ v401;
                                                            v404 = (__ROL4__(v403, 2) + 24670
                                                                                      * __ROR4__(v393 + v403, 15)) ^ v402;
                                                            v405 = (HIWORD(Src) * __ROR4__(v404 + 1419157410, 14)
                                                                  - __ROL4__(v404, 8)) ^ v403;
                                                            v406 = __ROR4__(v405, 10) ^ (dwBytes
                                                                                       * __ROR4__(v405 ^ 0xAB69605E, 12)) ^ v404;
                                                            v407 = (v406 >> 10) ^ (WORD1(Src) * (HIWORD(Src) ^ v406)) ^ v405;
                                                            v408 = (HIWORD(Src) * (__ROR4__(~v407, 5) + 24670)) ^ v406;
                                                            v409 = (v408 - HIWORD(Src)) ^ 0xAB69605E ^ v407;
                                                            v410 = ((v409 >> 2)
                                                                  + dwBytes * __ROL4__(HIWORD(Src) ^ v409, 2)) ^ v408;
                                                            v411 = (__ROL4__(v410, 7)
                                                                  + WORD1(Src) * __ROR4__(v410 - v393, 6)) ^ v409;
                                                            v412 = (24670 * (dwBytes ^ v411) + __ROR4__(v411, 9)) ^ v410;
                                                            v413 = (__ROL4__(v412, 7)
                                                                  + HIWORD(Src) * __ROL4__(WORD1(Src) ^ v412, 5)) ^ v411;
                                                            v414 = v392 ^ v413 ^ v412;
                                                            v415 = (dwBytes * (__ROR4__(v414, 3) - WORD1(Src))) ^ v413;
                                                            v416 = (24670 * __ROR4__(v415 - v393, 1) - __ROR4__(v415, 6)) ^ v414;
                                                            v417 = (__ROL4__(v416, 14)
                                                                  + HIWORD(Src) * __ROL4__(v416 - 1419157410, 3)) ^ v415;
                                                            v418 = (dwBytes * __ROL4__(v417 - 1419157410, 15)
                                                                  - __ROR4__(v417, 14)) ^ v416;
                                                            v419 = (v418 >> 3) ^ (WORD1(Src) * (v418 ^ 0x605E)) ^ v417;
                                                            v420 = v419 ^ v393;
                                                            v421 = v419;
                                                            v422 = v390 ^ v419;
                                                            v390 = v372;
                                                            v423 = v391 ^ __ROL4__(v421, 2) ^ (24670 * __ROL4__(v420, 4));
                                                            v391 = (int)v375;
                                                            v424 = v423 ^ v418;
                                                            v378 = (unsigned __int8 *)v841;
                                                            *(v388 - 4) = v424;
                                                            *v388 = v422;
                                                            v388 += 8;
                                                            v425 = __ROR4__(v424, 8);
                                                            *(v388 - 13) = v425;
                                                            v426 = __ROR4__(v422, 8);
                                                            *(v388 - 9) = v426;
                                                            v427 = __ROR4__(v425, 8);
                                                            *(v388 - 14) = v427;
                                                            v428 = __ROR4__(v426, 8);
                                                            *(v388 - 10) = v428;
                                                            v429 = __ROR4__(v427, 8);
                                                            v430 = __ROR4__(v428, 8);
                                                            *(v388 - 15) = v429;
                                                            *(v388 - 11) = v430;
                                                            v373 = __ROR4__(v430, 8);
                                                            v384 = __ROR4__(v429, 8);
                                                            --v389;
                                                          }
                                                          while ( v389 );
                                                          v376 = 0;
                                                          v368 = v833;
                                                          v370 = (unsigned __int64)v844;
                                                          v374 = v830;
                                                        }
                                                        for ( i = 0LL; i < v370; ++i )
                                                          v376 ^= v374[i];
                                                        if ( v376 == *(_QWORD *)((char *)v838 + v370) )
                                                        {
                                                          v432 = v374;
                                                          v864 = v374;
                                                          v368 = v370;
                                                          v374 = 0LL;
                                                          v433 = (int)v822;
                                                        }
                                                        else
                                                        {
                                                          v432 = v864;
                                                          v433 = -1073425151;
                                                        }
                                                        if ( v374 )
                                                        {
                                                          sub_1800BB90C(v374, v378, v372, v375);
                                                          v432 = v864;
                                                        }
                                                        if ( v433 >= 0 )
                                                        {
                                                          v842 = v432;
                                                          v3 = 0x10000000;
                                                          v432 = 0LL;
                                                          v864 = 0LL;
                                                          v861 = v368;
LABEL_499:
                                                          v814 = v3;
                                                          if ( v432 )
                                                          {
                                                            v434 = GetProcessHeap();
                                                            HeapFree(v434, 0, v432);
                                                            v368 = v861;
                                                            v864 = 0LL;
                                                          }
                                                          if ( v3 < 0 )
                                                            goto LABEL_373;
                                                          LODWORD(dwBytes) = 0;
                                                          Src = v842;
                                                          if ( v368 < 4 )
                                                            goto LABEL_370;
                                                          v826 = *(_DWORD *)v842;
                                                          v306 = sub_18005A6B0(
                                                                   (unsigned __int64)v842,
                                                                   4LL,
                                                                   (unsigned __int64 *)&Src);
                                                          if ( v306 < 0 )
                                                            goto LABEL_371;
                                                          v306 = sub_18005A6D0(0, 4, (unsigned int *)&dwBytes);
                                                          if ( v306 < 0 )
                                                            goto LABEL_371;
                                                          if ( v368 - (unsigned int)dwBytes < 4 )
                                                            goto LABEL_370;
                                                          v306 = sub_18005A6B0(
                                                                   (unsigned __int64)Src,
                                                                   4LL,
                                                                   (unsigned __int64 *)&Src);
                                                          if ( v306 < 0 )
                                                            goto LABEL_371;
                                                          v306 = sub_18005A6D0(dwBytes, 4, (unsigned int *)&dwBytes);
                                                          if ( v306 < 0 )
                                                            goto LABEL_371;
                                                          if ( v368 - (unsigned int)dwBytes < v435 )
                                                            goto LABEL_370;
                                                          v306 = sub_18005A6D0(dwBytes, v435, (unsigned int *)&dwBytes);
                                                          if ( v306 < 0 )
                                                            goto LABEL_371;
                                                          v439 = Src;
                                                          v440 = (unsigned int)v437;
                                                          if ( (unsigned __int64)v368 + v436 < (unsigned __int64)Src
                                                                                             + v437
                                                            || v436 + v368 - (unsigned __int64)Src - v437 >= 8 )
                                                          {
LABEL_370:
                                                            v306 = -1073741762;
LABEL_371:
                                                            v3 = v306 | 0x10000000;
                                                            goto LABEL_372;
                                                          }
                                                          LODWORD(v820) = (_DWORD)v438;
                                                          v441 = v438;
                                                          v306 = (int)v438;
                                                          if ( Src )
                                                          {
                                                            v306 = sub_18005A6B0(
                                                                     (unsigned __int64)Src,
                                                                     (unsigned int)v437,
                                                                     (unsigned __int64 *)&v830);
                                                            if ( v306 < 0 )
                                                              goto LABEL_533;
                                                            v443 = v830;
                                                            if ( v439 < v830 )
                                                            {
                                                              while ( 1 )
                                                              {
                                                                v306 = sub_18005A6B0(
                                                                         (unsigned __int64)v442,
                                                                         4LL,
                                                                         (unsigned __int64 *)&v830);
                                                                if ( v306 < 0 )
                                                                  goto LABEL_371;
                                                                if ( (unsigned __int64)v830 > v445 )
                                                                  goto LABEL_528;
                                                                v446 = sub_18005A6D0(4u, *v444, (unsigned int *)&v822);
                                                                v306 = v446;
                                                                if ( v446 >= 0 )
                                                                  v448 = (unsigned int)v822;
                                                                v891 = v448;
                                                                if ( v446 < 0 )
                                                                  goto LABEL_371;
                                                                v306 = sub_18005A6B0(
                                                                         v447,
                                                                         v448,
                                                                         (unsigned __int64 *)&v844);
                                                                if ( v306 < 0 )
                                                                  goto LABEL_371;
                                                                v442 = v844;
                                                                if ( v844 > v443 )
                                                                  goto LABEL_528;
                                                                LODWORD(v820) = v820 + 1;
                                                                if ( v844 >= v443 )
                                                                {
                                                                  LODWORD(v437) = v440;
                                                                  break;
                                                                }
                                                              }
                                                            }
                                                            if ( v442 != v443 )
                                                            {
LABEL_528:
                                                              v306 = -1073741811;
                                                              goto LABEL_371;
                                                            }
                                                          }
                                                          if ( (_DWORD)v437 )
                                                          {
                                                            v449 = GetProcessHeap();
                                                            v441 = HeapAlloc(v449, 8u, v440);
                                                            if ( !v441 )
                                                            {
                                                              v306 = -1073741801;
                                                              goto LABEL_533;
                                                            }
                                                            v306 = 0;
                                                          }
                                                          if ( v439 )
                                                            memcpy(v441, v439, v440);
                                                          LODWORD(v845[0]) = v820;
                                                          v845[1] = v441;
LABEL_533:
                                                          if ( v306 < 0 || v826 == LODWORD(v845[0]) )
                                                            goto LABEL_371;
                                                          goto LABEL_370;
                                                        }
                                                      }
                                                      else
                                                      {
                                                        v432 = v864;
                                                      }
                                                      v368 = v861;
                                                      v3 = -805306367;
                                                      goto LABEL_499;
                                                    }
                                                    if ( v836 == (LPVOID)-4LL )
                                                    {
                                                      *(_DWORD *)v343 = 0;
                                                      v343[1] = 0LL;
                                                    }
                                                    else
                                                    {
                                                      *(_DWORD *)v343 = v332;
                                                      v345 = GetProcessHeap();
                                                      v346 = HeapAlloc(v345, 8u, v332);
                                                      if ( !v346 )
                                                        goto LABEL_430;
                                                      v343[1] = v346;
                                                      memcpy(v346, (char *)v836 + 4, v332);
                                                    }
                                                    v347 = (const void *)(v833 + 4);
                                                    if ( v833 == -4LL )
                                                    {
                                                      *((_DWORD *)v343 + 4) = 0;
                                                      v343[3] = 0LL;
                                                    }
                                                    else
                                                    {
                                                      *((_DWORD *)v343 + 4) = v335;
                                                      v348 = GetProcessHeap();
                                                      v349 = HeapAlloc(v348, 8u, v335);
                                                      if ( !v349 )
                                                        goto LABEL_430;
                                                      v343[3] = v349;
                                                      memcpy(v349, v347, v335);
                                                    }
                                                    v350 = Src;
                                                    if ( !Src )
                                                    {
                                                      *((_DWORD *)v343 + 8) = 0;
                                                      v343[5] = 0LL;
                                                      goto LABEL_440;
                                                    }
                                                    *((_DWORD *)v343 + 8) = v340;
                                                    v351 = GetProcessHeap();
                                                    v352 = HeapAlloc(v351, 8u, v340);
                                                    if ( v352 )
                                                    {
                                                      v343[5] = v352;
                                                      memcpy(v352, v350, v340);
LABEL_440:
                                                      v838 = v343;
                                                      v344 = 0;
                                                      v343 = 0LL;
LABEL_441:
                                                      if ( v343 )
                                                      {
                                                        v353 = (void *)v343[1];
                                                        if ( v353 )
                                                        {
                                                          v354 = GetProcessHeap();
                                                          HeapFree(v354, 0, v353);
                                                          v343[1] = 0LL;
                                                        }
                                                        v355 = (void *)v343[3];
                                                        if ( v355 )
                                                        {
                                                          v356 = GetProcessHeap();
                                                          HeapFree(v356, 0, v355);
                                                          v343[3] = 0LL;
                                                        }
                                                        v357 = (void *)v343[5];
                                                        if ( v357 )
                                                        {
                                                          v358 = GetProcessHeap();
                                                          HeapFree(v358, 0, v357);
                                                          v343[5] = 0LL;
                                                        }
                                                        v359 = GetProcessHeap();
                                                        HeapFree(v359, 0, v343);
                                                      }
                                                      goto LABEL_449;
                                                    }
LABEL_430:
                                                    v344 = -1073741801;
                                                    goto LABEL_441;
                                                  }
                                                  goto LABEL_426;
                                                }
LABEL_459:
                                                v344 = -1073741675;
                                                goto LABEL_460;
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
LABEL_426:
                                    v344 = -1073741762;
LABEL_460:
                                    v170 = v819;
                                    goto LABEL_461;
                                  }
                                  v3 = -2147467259;
                                }
                                v814 = v3;
                                goto LABEL_368;
                              }
LABEL_143:
                              v4 = (void *)v818;
LABEL_144:
                              Size = 0LL;
                              v102 = lpMem;
                              if ( lpMem )
                              {
                                v103 = GetProcessHeap();
                                HeapFree(v103, 0, v102);
                                lpMem = 0LL;
                              }
                              v104 = v845[1];
                              v845[0] = 0LL;
                              if ( v845[1] )
                              {
                                v105 = GetProcessHeap();
                                HeapFree(v105, 0, v104);
                                v845[1] = 0LL;
                              }
                              if ( v4 )
                              {
                                v106 = GetProcessHeap();
                                HeapFree(v106, 0, v4);
                              }
                              v107 = v865;
                              if ( v865 )
                              {
                                v108 = GetProcessHeap();
                                HeapFree(v108, 0, v107);
                              }
                              v109 = 0LL;
                              if ( v3 < 0 )
                                goto LABEL_1004;
                              if ( !v859 )
                              {
LABEL_635:
                                v485 = v873;
                                v904 = v872;
                                v892 = (int *)v902;
                                v832 = 0LL;
                                goto LABEL_1005;
                              }
                              v829 = 0LL;
                              v110 = 0LL;
                              v922 = &unk_1806D5970;
                              *(_OWORD *)v877 = 0LL;
                              v111 = GetProcessHeap();
                              v112 = HeapAlloc(v111, 8u, 0xA0uLL);
                              v113 = v112;
                              if ( !v112 )
                              {
LABEL_627:
                                v828 = 0LL;
                                v479 = v829;
                                if ( v829 )
                                {
                                  v480 = GetProcessHeap();
                                  HeapFree(v480, 0, v479);
                                  v829 = 0LL;
                                }
                                v877[0] = 0LL;
                                v481 = v877[1];
                                if ( v877[1] )
                                {
                                  v482 = GetProcessHeap();
                                  HeapFree(v482, 0, v481);
                                  v877[1] = 0LL;
                                }
                                if ( v110 )
                                {
                                  v483 = GetProcessHeap();
                                  HeapFree(v483, 0, v110);
                                }
                                if ( v109 )
                                {
                                  v484 = GetProcessHeap();
                                  HeapFree(v484, 0, v109);
                                }
                                goto LABEL_635;
                              }
                              v114 = v922;
                              v819 = v112;
                              *v112 = *v922;
                              v112[1] = v114[1];
                              v112[2] = v114[2];
                              v112[3] = v114[3];
                              v112[4] = v114[4];
                              v112[5] = v114[5];
                              v112[6] = v114[6];
                              v112[7] = v114[7];
                              v112[8] = v114[8];
                              v112[9] = v114[9];
                              v923 = &unk_1806D58B0;
                              v115 = GetProcessHeap();
                              v116 = HeapAlloc(v115, 8u, 8uLL);
                              v117 = v116;
                              if ( !v116 )
                                goto LABEL_626;
                              v109 = v116;
                              Src = v116;
                              *v116 = *v923;
                              v924 = __rdtsc();
                              LODWORD(dwBytes) = 0;
                              if ( (int)sub_18005A6D0(4u, 4, (unsigned int *)&v822) < 0
                                || (int)sub_18005A6D0(0, (int)v822, (unsigned int *)&dwBytes) < 0
                                || (int)sub_18005A6D0(v118, 160, (unsigned int *)&v822) < 0
                                || (v119 = sub_18005A6D0(dwBytes, (int)v822, (unsigned int *)&dwBytes), (v122 | v119) < 0)
                                || (int)sub_18005A6D0(v120, v121 + 8, (unsigned int *)&v822) < 0
                                || (v123 = sub_18005A6D0(dwBytes, (int)v822, (unsigned int *)&dwBytes), (v126 | v123) < 0)
                                || (int)sub_18005A6D0(v124, v125 + 8, (unsigned int *)&v822) < 0
                                || (v929 = (int)v822,
                                    v127 = sub_18005A6D0(dwBytes, (int)v822, (unsigned int *)&dwBytes),
                                    (v128 | v127) < 0) )
                              {
LABEL_626:
                                v110 = v113;
                                goto LABEL_627;
                              }
                              HIDWORD(v828) = dwBytes;
                              v129 = dwBytes;
                              v130 = GetProcessHeap();
                              v131 = HeapAlloc(v130, 8u, v129);
                              if ( v131 )
                              {
                                v829 = v131;
                                LODWORD(v828) = 0;
                                v900 = 4;
                                if ( (int)sub_18005A6B0((unsigned __int64)v131, 4LL, (unsigned __int64 *)&v831) >= 0
                                  && v132 + 2 <= (unsigned int *)((char *)v132 + HIDWORD(v828)) )
                                {
                                  v134 = v831;
                                  *v132 = v133;
                                  *v134 = v900;
                                  v135 = v828 + 1;
                                  LODWORD(v828) = v828 + 1;
                                  if ( v829 )
                                  {
                                    v486 = (int *)v829;
                                    v823 = v829;
                                    if ( v135 )
                                    {
                                      while ( (int)sub_18005A6D0(4u, *v486, (unsigned int *)&v822) >= 0 )
                                      {
                                        v878 = (int)v822;
                                        if ( (int)sub_18005A6B0(v487, (unsigned int)v822, (unsigned __int64 *)&v823) < 0 )
                                          goto LABEL_625;
                                        v486 = (int *)v823;
                                        if ( v488 + 1 >= v489 )
                                          goto LABEL_640;
                                      }
                                      goto LABEL_658;
                                    }
LABEL_640:
                                    v490 = sub_18005A6B0((unsigned __int64)v486, 4LL, (unsigned __int64 *)&v831);
                                    v137 = 0LL;
                                    v492 = v490;
                                    if ( v490 >= 0 && v491 + 41 <= (_DWORD *)((char *)v829 + HIDWORD(v828)) )
                                    {
                                      v493 = v831;
                                      v494 = v136 + 124;
                                      *v491 = 160;
                                      *v493 = *v113;
                                      v493[1] = v113[1];
                                      v493[2] = v113[2];
                                      v493[3] = v113[3];
                                      v493[4] = v113[4];
                                      v493[5] = v113[5];
                                      v493[6] = v113[6];
                                      *(_OWORD *)((char *)v493 + v494 - 16) = v113[7];
                                      *(_OWORD *)((char *)v493 + v494) = *(_OWORD *)((char *)v113 + v494);
                                      *(_OWORD *)((char *)v493 + v494 + 16) = *(_OWORD *)((char *)v113 + v494 + 16);
                                      v138 = v828 + 1;
                                      LODWORD(v828) = v828 + 1;
                                      if ( v492 >= 0 )
                                        goto LABEL_643;
                                    }
                                  }
                                  else
                                  {
                                    if ( (int)sub_18005A6D0(v133, 160, (unsigned int *)&v822) < 0 )
                                      goto LABEL_658;
                                    v878 = (int)v822;
                                    if ( (int)sub_18005A6D0(HIDWORD(v828), (int)v822, (unsigned int *)&v828 + 1) >= 0 )
                                    {
                                      v138 = v828 + 1;
                                      LODWORD(v828) = v828 + 1;
LABEL_643:
                                      if ( v829 == v137 )
                                      {
                                        if ( (int)sub_18005A6D0(v136, 8, (unsigned int *)&v822) < 0 )
                                          goto LABEL_658;
                                        v879 = (int)v822;
                                        if ( (int)sub_18005A6D0(HIDWORD(v828), (int)v822, (unsigned int *)&v828 + 1) < 0 )
                                          goto LABEL_658;
                                        v497 = v828 + 1;
                                        LODWORD(v828) = v828 + 1;
                                        goto LABEL_655;
                                      }
                                      v498 = (int *)v829;
                                      v823 = v829;
                                      if ( v138 )
                                      {
                                        while ( (int)sub_18005A6D0(4u, *v498, (unsigned int *)&v822) >= 0 )
                                        {
                                          v879 = (int)v822;
                                          if ( (int)sub_18005A6B0(v499, (unsigned int)v822, (unsigned __int64 *)&v823) < 0 )
                                            goto LABEL_625;
                                          v498 = (int *)v823;
                                          if ( v501 + 1 >= v500 )
                                            goto LABEL_651;
                                        }
                                        goto LABEL_658;
                                      }
LABEL_651:
                                      v502 = sub_18005A6B0((unsigned __int64)v498, 4LL, (unsigned __int64 *)&v831);
                                      v496 = 0LL;
                                      v504 = v502;
                                      if ( v502 >= 0 && v503 + 3 <= (_DWORD *)((char *)v829 + HIDWORD(v828)) )
                                      {
                                        v505 = v831;
                                        *v503 = 8;
                                        *v505 = *v117;
                                        v497 = v828 + 1;
                                        LODWORD(v828) = v828 + 1;
                                        if ( v504 < 0 )
                                          goto LABEL_658;
                                        v495 = 4;
LABEL_655:
                                        v907 = v924;
                                        if ( v829 == v496 )
                                        {
                                          if ( (int)sub_18005A6D0(v495, 8, (unsigned int *)&v822) < 0 )
                                            goto LABEL_658;
                                          v880 = (int)v822;
                                          if ( (int)sub_18005A6D0(HIDWORD(v828), (int)v822, (unsigned int *)&v828 + 1) < 0 )
                                            goto LABEL_658;
                                        }
                                        else
                                        {
                                          v507 = (int *)v829;
                                          v823 = v829;
                                          if ( v497 )
                                          {
                                            while ( (int)sub_18005A6D0(4u, *v507, (unsigned int *)&v822) >= 0 )
                                            {
                                              v880 = (int)v822;
                                              if ( (int)sub_18005A6B0(
                                                          v508,
                                                          (unsigned int)v822,
                                                          (unsigned __int64 *)&v823) < 0 )
                                                break;
                                              v507 = (int *)v823;
                                              if ( v510 + 1 >= v509 )
                                                goto LABEL_665;
                                            }
                                            goto LABEL_658;
                                          }
LABEL_665:
                                          if ( (int)sub_18005A6B0(
                                                      (unsigned __int64)v507,
                                                      4LL,
                                                      (unsigned __int64 *)&v831) < 0
                                            || v511 + 3 > (_DWORD *)((char *)v829 + HIDWORD(v828)) )
                                          {
                                            goto LABEL_658;
                                          }
                                          v512 = v831;
                                          *v511 = 8;
                                          v506 = 4;
                                          *v512 = v907;
                                        }
                                        LODWORD(v828) = v828 + 1;
                                        if ( (int)sub_18005A6D0(v506, v506, (unsigned int *)&v822) >= 0 )
                                        {
                                          LODWORD(v954) = (_DWORD)v822;
                                          if ( (int)sub_18005A6D0(v513, 8, (unsigned int *)&v822) >= 0 )
                                          {
                                            v928 = (int)v822;
                                            if ( (int)sub_18005A6D0(v514, (int)v822, (unsigned int *)&v954) >= 0 )
                                            {
                                              LODWORD(v818) = v954;
                                              LODWORD(v954) = (_DWORD)v515;
                                              v516 = v515;
                                              v821 = v515;
                                              LODWORD(v820) = (_DWORD)v515;
                                              v875 = v515;
                                              v865 = v515;
                                              v823 = v515;
                                              v835 = (unsigned int)v515;
                                              v842 = v515;
                                              v838 = v515;
                                              v849 = (unsigned int)v515;
                                              v913 = __rdtsc();
                                              v840 = 8;
                                              v517 = sub_18005A6D0(8u, SHIDWORD(v828), &v840);
                                              if ( v517 >= 0 )
                                              {
                                                v521 = (v840 + 7) & 0xFFFFFFF8;
                                                if ( v521 >= v840 )
                                                {
                                                  v840 = (v840 + 7) & 0xFFFFFFF8;
                                                  v522 = v521;
                                                  v523 = GetProcessHeap();
                                                  v524 = (char *)HeapAlloc(v523, 8u, v522);
                                                  v520 = 0LL;
                                                  v525 = v524;
                                                  if ( v524 )
                                                  {
                                                    v832 = (SIZE_T)v524;
                                                    *(_DWORD *)v524 = v828;
                                                    v517 = sub_18005A6B0((unsigned __int64)v524, 4LL, &v832);
                                                    if ( v517 < 0
                                                      || (v527 = v832,
                                                          *(_DWORD *)v832 = HIDWORD(v828),
                                                          v517 = sub_18005A6B0(v527, v526, &v832),
                                                          v517 < 0) )
                                                    {
                                                      v519 = v516;
                                                      v518 = (unsigned int)v516;
                                                    }
                                                    else
                                                    {
                                                      *(_QWORD *)&v525[v840 - 8] = v913;
                                                      memcpy((void *)v832, v829, HIDWORD(v828));
                                                      v518 = v840;
                                                      v520 = 0LL;
                                                      v519 = v525;
                                                      v821 = v525;
                                                      v525 = 0LL;
                                                      LODWORD(v820) = v840;
                                                    }
                                                    if ( v525 )
                                                    {
                                                      v528 = GetProcessHeap();
                                                      HeapFree(v528, 0, v525);
                                                      v518 = v820;
                                                      v520 = 0LL;
                                                      v519 = v821;
                                                    }
                                                  }
                                                  else
                                                  {
                                                    v517 = -1073741801;
                                                    v518 = (unsigned int)v516;
                                                    v519 = v516;
                                                  }
                                                }
                                                else
                                                {
                                                  v517 = -1073741675;
                                                }
                                              }
                                              v529 = v517 | 0x10000000;
                                              if ( v529 < 0 )
                                                goto LABEL_961;
                                              v890 = v520;
                                              v530 = v520;
                                              v844 = v520;
                                              if ( !v519 )
                                              {
                                                v531 = -1073741811;
                                                goto LABEL_741;
                                              }
                                              v532 = v518;
                                              v841 = v518;
                                              if ( !v518 || (v833 = v518 + 8LL, (v832 = sub_1800B005C(v833)) == 0) )
                                              {
                                                v531 = -1073741823;
LABEL_731:
                                                v608 = v890;
                                                if ( v890 )
                                                {
                                                  v609 = GetProcessHeap();
                                                  HeapFree(v609, 0, v608);
                                                  v890 = 0LL;
                                                }
                                                if ( v530 )
                                                {
                                                  v610 = (void *)v530[1];
                                                  if ( v610 )
                                                  {
                                                    v611 = GetProcessHeap();
                                                    HeapFree(v611, 0, v610);
                                                    v530[1] = 0LL;
                                                  }
                                                  v612 = (void *)v530[3];
                                                  if ( v612 )
                                                  {
                                                    v613 = GetProcessHeap();
                                                    HeapFree(v613, 0, v612);
                                                    v530[3] = 0LL;
                                                  }
                                                  v614 = (void *)v530[5];
                                                  if ( v614 )
                                                  {
                                                    v615 = GetProcessHeap();
                                                    HeapFree(v615, 0, v614);
                                                    v530[5] = 0LL;
                                                  }
                                                  v616 = GetProcessHeap();
                                                  HeapFree(v616, 0, v530);
                                                }
LABEL_741:
                                                v529 = v531 | 0x10000000;
                                                if ( v529 < 0 )
                                                  goto LABEL_961;
                                                v617 = (const void **)v875;
                                                LODWORD(dwBytes) = 4;
                                                v618 = sub_18005A6D0(4u, *(_DWORD *)v875, (unsigned int *)&dwBytes);
                                                if ( v618 < 0
                                                  || (v618 = sub_18005A6D0(dwBytes, v619, (unsigned int *)&dwBytes),
                                                      v618 < 0)
                                                  || (v618 = sub_18005A6D0(
                                                               dwBytes,
                                                               *((_DWORD *)v617 + 4),
                                                               (unsigned int *)&dwBytes),
                                                      v618 < 0)
                                                  || (v618 = sub_18005A6D0(dwBytes, v621, (unsigned int *)&dwBytes),
                                                      v618 < 0) )
                                                {
                                                  v622 = v862;
                                                }
                                                else
                                                {
                                                  v618 = sub_18005A6D0(
                                                           dwBytes,
                                                           *((_DWORD *)v617 + 8),
                                                           (unsigned int *)&dwBytes);
                                                  v622 = v862;
                                                  if ( v618 >= 0 )
                                                    v622 = dwBytes;
                                                  v862 = v622;
                                                }
                                                if ( v618 >= 0 )
                                                {
                                                  v623 = v622;
                                                  v624 = GetProcessHeap();
                                                  v625 = HeapAlloc(v624, 8u, v623);
                                                  v620 = 0LL;
                                                  v626 = v625;
                                                  if ( v625 )
                                                  {
                                                    *v625 = *(_DWORD *)v617;
                                                    v822 = v625;
                                                    v618 = sub_18005A6B0(
                                                             (unsigned __int64)v625,
                                                             4LL,
                                                             (unsigned __int64 *)&v822);
                                                    if ( v618 >= 0 )
                                                    {
                                                      memcpy(v822, v617[1], *(unsigned int *)v617);
                                                      v627 = sub_18005A6B0(
                                                               (unsigned __int64)v822,
                                                               *(unsigned int *)v617,
                                                               (unsigned __int64 *)&v822);
                                                      v620 = 0LL;
                                                      v618 = v627;
                                                      if ( v627 >= 0 )
                                                      {
                                                        v628 = v822;
                                                        *(_DWORD *)v822 = *((_DWORD *)v617 + 4);
                                                        v618 = sub_18005A6B0(
                                                                 (unsigned __int64)v628,
                                                                 4LL,
                                                                 (unsigned __int64 *)&v822);
                                                        if ( v618 >= 0 )
                                                        {
                                                          memcpy(v822, v617[3], *((unsigned int *)v617 + 4));
                                                          v629 = sub_18005A6B0(
                                                                   (unsigned __int64)v822,
                                                                   *((unsigned int *)v617 + 4),
                                                                   (unsigned __int64 *)&v822);
                                                          v620 = 0LL;
                                                          v618 = v629;
                                                          if ( v629 >= 0 )
                                                          {
                                                            v630 = v822;
                                                            *(_DWORD *)v822 = *((_DWORD *)v617 + 8);
                                                            v618 = sub_18005A6B0(
                                                                     (unsigned __int64)v630,
                                                                     4LL,
                                                                     (unsigned __int64 *)&v822);
                                                            if ( v618 >= 0 )
                                                            {
                                                              memcpy(v822, v617[5], *((unsigned int *)v617 + 8));
                                                              v631 = sub_18005A6B0(
                                                                       (unsigned __int64)v822,
                                                                       *((unsigned int *)v617 + 8),
                                                                       (unsigned __int64 *)&v822);
                                                              v620 = 0LL;
                                                              v618 = v631;
                                                              if ( v631 >= 0 )
                                                              {
                                                                v865 = v626;
                                                                v626 = 0LL;
                                                                LODWORD(v954) = v862;
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                    if ( v626 )
                                                    {
                                                      v632 = GetProcessHeap();
                                                      HeapFree(v632, 0, v626);
                                                      v620 = 0LL;
                                                    }
                                                  }
                                                  else
                                                  {
                                                    v618 = -1073741801;
                                                  }
                                                }
                                                v529 = v618 | 0x10000000;
                                                if ( v529 < 0 )
                                                  goto LABEL_961;
                                                v925 = v620;
                                                v881 = v620;
                                                v926 = v620;
                                                v882 = v620;
                                                v848 = 8;
                                                v633 = sub_18005A6D0(8u, v818, &v848);
                                                v529 = v633 | 0x10000000;
                                                if ( v633 >= 0 )
                                                {
                                                  v635 = (v848 + 7) & 0xFFFFFFF8;
                                                  if ( v635 >= v848 )
                                                  {
                                                    v868 = (v848 + 7) & 0xFFFFFFF8;
                                                    v636 = sub_18005A6D0(v635, v634, &v868);
                                                    v637 = v870;
                                                    v529 = v636;
                                                    if ( v636 >= 0 )
                                                      v637 = v868;
                                                    v870 = v637;
                                                  }
                                                  else
                                                  {
                                                    v529 = -1073741675;
                                                  }
                                                  if ( v529 >= 0 )
                                                  {
                                                    if ( !v829 || (unsigned int)v828 <= 1 )
                                                      goto LABEL_780;
                                                    v638 = (unsigned int *)v829;
                                                    v639 = 0;
                                                    v818 = (unsigned __int64)v829;
                                                    while ( 1 )
                                                    {
                                                      v640 = *v638;
                                                      v529 = sub_18005A6B0((unsigned __int64)v638, 4LL, &v818);
                                                      if ( v529 < 0 )
                                                        break;
                                                      v529 = sub_18005A6B0(v818, v640, &v818);
                                                      if ( v529 < 0 )
                                                        break;
                                                      v638 = (unsigned int *)v818;
                                                      if ( ++v639 )
                                                      {
                                                        v641 = *(_DWORD *)v818;
                                                        v529 = sub_18005A6B0(v818, 4LL, &v818);
                                                        if ( v529 >= 0 )
                                                        {
                                                          v642 = v818;
                                                          v881 = v641;
                                                          if ( !v641 )
                                                            v642 = 0LL;
                                                          v925 = v642;
                                                        }
                                                        break;
                                                      }
                                                    }
                                                    if ( v529 >= 0 )
                                                    {
                                                      if ( (unsigned int)v828 > 2 )
                                                      {
                                                        v647 = (unsigned int *)v829;
                                                        v648 = 0;
                                                        v818 = (unsigned __int64)v829;
                                                        while ( 1 )
                                                        {
                                                          v649 = *v647;
                                                          v529 = sub_18005A6B0((unsigned __int64)v647, 4LL, &v818);
                                                          if ( v529 < 0 )
                                                            goto LABEL_781;
                                                          v529 = sub_18005A6B0(v818, v649, &v818);
                                                          if ( v529 < 0 )
                                                            goto LABEL_794;
                                                          v647 = (unsigned int *)v818;
                                                          if ( (unsigned int)++v648 >= 2 )
                                                          {
                                                            v651 = *(_DWORD *)v818;
                                                            v529 = sub_18005A6B0(v818, 4LL, &v818);
                                                            if ( v529 >= 0 )
                                                            {
                                                              v652 = v818;
                                                              v882 = v651;
                                                              if ( !v651 )
                                                                v652 = 0LL;
                                                              v926 = v652;
                                                            }
LABEL_794:
                                                            if ( v529 < 0 )
                                                              goto LABEL_781;
                                                            LODWORD(dwBytes) = 4;
                                                            v529 = sub_18005A6D0(4u, v650, (unsigned int *)&dwBytes);
                                                            if ( v529 < 0
                                                              || (v529 = sub_18005A6D0(
                                                                           dwBytes,
                                                                           4,
                                                                           (unsigned int *)&dwBytes),
                                                                  v529 < 0)
                                                              || (v529 = sub_18005A6D0(
                                                                           dwBytes,
                                                                           v653,
                                                                           (unsigned int *)&dwBytes),
                                                                  v529 < 0)
                                                              || (v529 = sub_18005A6D0(
                                                                           dwBytes,
                                                                           4,
                                                                           (unsigned int *)&dwBytes),
                                                                  v529 < 0) )
                                                            {
                                                              v655 = v871;
                                                            }
                                                            else
                                                            {
                                                              v529 = sub_18005A6D0(
                                                                       dwBytes,
                                                                       v654,
                                                                       (unsigned int *)&dwBytes);
                                                              v655 = v871;
                                                              if ( v529 >= 0 )
                                                                v655 = dwBytes;
                                                              v871 = v655;
                                                            }
                                                            if ( v529 < 0 )
                                                              goto LABEL_961;
                                                            if ( v655 > 0x400000 )
                                                            {
                                                              v529 = -2147418113;
                                                              goto LABEL_961;
                                                            }
                                                            v835 = v655;
                                                            goto LABEL_781;
                                                          }
                                                        }
                                                      }
LABEL_780:
                                                      v529 = -1073741811;
                                                    }
                                                  }
                                                }
LABEL_781:
                                                if ( v529 < 0 )
                                                  goto LABEL_961;
                                                v643 = v835;
                                                v644 = GetProcessHeap();
                                                v645 = HeapAlloc(v644, 8u, v643);
                                                if ( v645 )
                                                {
                                                  v646 = v645;
                                                  v823 = v645;
                                                  v529 = 0x10000000;
                                                }
                                                else
                                                {
                                                  v646 = v823;
                                                  v529 = -805306345;
                                                }
                                                if ( v529 < 0 )
                                                  goto LABEL_961;
                                                if ( !v865 || !v646 )
                                                {
                                                  v529 = -2147024809;
LABEL_961:
                                                  v781 = v821;
                                                  if ( v821 )
                                                  {
                                                    v782 = GetProcessHeap();
                                                    HeapFree(v782, 0, v781);
                                                  }
                                                  v783 = v875;
                                                  if ( v875 )
                                                  {
                                                    v784 = (void *)*((_QWORD *)v875 + 1);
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
                                                    v875 = 0LL;
                                                  }
                                                  v791 = v865;
                                                  if ( v865 )
                                                  {
                                                    v792 = GetProcessHeap();
                                                    HeapFree(v792, 0, v791);
                                                  }
                                                  v793 = v823;
                                                  if ( v823 )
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
                                                  v802 = v838;
                                                  if ( v838 )
                                                  {
                                                    v803 = GetProcessHeap();
                                                    HeapFree(v803, 0, v802);
                                                  }
                                                  if ( v529 >= 0 )
                                                  {
                                                    if ( LODWORD(v877[0]) )
                                                    {
                                                      v804 = (unsigned int *)v877[1];
                                                      if ( v877[1] )
                                                      {
                                                        v833 = (SIZE_T)v877[1];
                                                        if ( (int)sub_18005A6B0((unsigned __int64)v877[1], 4LL, &v833) >= 0 )
                                                        {
                                                          v808 = (int *)v833;
                                                          v914 = v806;
                                                          if ( !v806 )
                                                            v808 = v807;
                                                          v945 = v808;
                                                          if ( v806 == 4 )
                                                          {
                                                            v909 = *v808;
                                                            if ( v909 >= 0 && v805 > 1 )
                                                            {
                                                              v821 = v804;
                                                              v809 = 4LL;
                                                              while ( (int)sub_18005A6B0(
                                                                             (unsigned __int64)v804,
                                                                             v809,
                                                                             (unsigned __int64 *)&v821) >= 0
                                                                   && (int)sub_18005A6B0(
                                                                             (unsigned __int64)v821,
                                                                             *v804,
                                                                             (unsigned __int64 *)&v821) >= 0 )
                                                              {
                                                                if ( v810 != -1 )
                                                                {
                                                                  if ( (int)sub_18005A6B0(
                                                                              (unsigned __int64)v821,
                                                                              v809,
                                                                              (unsigned __int64 *)&v821) >= 0 )
                                                                  {
                                                                    v813 = v821;
                                                                    v930 = v811;
                                                                    if ( !v811 )
                                                                      v813 = v812;
                                                                    v946 = v813;
                                                                    if ( v811 == 8 )
                                                                      v949 = *v813;
                                                                  }
                                                                  break;
                                                                }
                                                                v804 = (unsigned int *)v821;
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                  v109 = Src;
                                                  goto LABEL_660;
                                                }
                                                v931[0] = v865;
                                                v932 = v954;
                                                v933 = v835;
                                                v931[1] = v646;
                                                v934 = 0;
                                                if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                                  && (ProcAddress = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                                {
                                                  v657 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(
                                                           134LL,
                                                           v931);
                                                  v658 = v835;
                                                  v529 = v657 | 0x10000000;
                                                  if ( v657 >= 0 )
                                                    v658 = v933;
                                                  v835 = v658;
                                                }
                                                else
                                                {
                                                  v659 = GetLastError();
                                                  v529 = v659;
                                                  if ( v659 > 0 )
                                                    v529 = (unsigned __int16)v659 | 0x80070000;
                                                  if ( v529 >= 0 )
                                                    v529 = -2147467259;
                                                  v658 = v835;
                                                }
                                                if ( v529 == -805306333 )
                                                {
                                                  v529 = -2147024774;
                                                  goto LABEL_961;
                                                }
                                                if ( v529 < 0 )
                                                  goto LABEL_961;
                                                v836 = 0LL;
                                                if ( v658 >= 4 )
                                                {
                                                  v660 = (unsigned int)*v646;
                                                  v661 = v646 + 1;
                                                  LODWORD(v818) = *v646;
                                                  if ( v646 + 1 < v646 )
                                                    goto LABEL_879;
                                                  if ( v658 - 4 >= (unsigned int)v660 )
                                                  {
                                                    v662 = (_DWORD *)((char *)v661 + v660);
                                                    v832 = v660;
                                                    v830 = (char *)v661 + v660;
                                                    if ( (_DWORD *)((char *)v661 + v660) < v661
                                                      || (unsigned int)v660 >= 0xFFFFFFFC )
                                                    {
                                                      goto LABEL_879;
                                                    }
                                                    if ( v658 - ((_DWORD)v660 + 4) >= 4 )
                                                    {
                                                      v663 = *v662;
                                                      v664 = v662 + 1;
                                                      if ( v662 + 1 < v662 )
                                                        goto LABEL_879;
                                                      v665 = v660 + 8;
                                                      if ( (int)v660 + 8 < (unsigned int)(v660 + 4) )
                                                        goto LABEL_879;
                                                      if ( v658 - v665 >= (unsigned int)v663 )
                                                      {
                                                        v666 = (unsigned int *)((char *)v664 + v663);
                                                        if ( (unsigned int *)((char *)v664 + v663) >= v664 )
                                                        {
                                                          v667 = v665 + v663;
                                                          if ( v665 + (unsigned int)v663 >= v665 )
                                                          {
                                                            if ( v658 - v667 < 4 )
                                                              goto LABEL_846;
                                                            v668 = *v666;
                                                            v844 = v666 + 1;
                                                            if ( v666 + 1 >= v666 )
                                                            {
                                                              v669 = v667 + 4;
                                                              if ( v667 + 4 >= v667 )
                                                              {
                                                                if ( v658 - v669 < (unsigned int)v668 )
                                                                  goto LABEL_846;
                                                                if ( v669 + (unsigned int)v668 >= v669 )
                                                                {
                                                                  if ( v658 == v669 + (_DWORD)v668
                                                                    && (unsigned int)(v668 + v663 + v660) + 12LL == v658 )
                                                                  {
                                                                    v670 = GetProcessHeap();
                                                                    v671 = HeapAlloc(v670, 8u, 0x30uLL);
                                                                    v672 = v671;
                                                                    if ( !v671 )
                                                                    {
                                                                      v673 = -1073741801;
LABEL_870:
                                                                      v516 = (SIZE_T *)v836;
                                                                      v692 = 0LL;
                                                                      if ( v673 < 0 )
                                                                      {
                                                                        v692 = v836;
                                                                        v516 = 0LL;
                                                                      }
                                                                      v842 = v516;
                                                                      if ( v692 )
                                                                      {
                                                                        v693 = (void *)v692[1];
                                                                        if ( v693 )
                                                                        {
                                                                          v694 = GetProcessHeap();
                                                                          HeapFree(v694, 0, v693);
                                                                          v692[1] = 0LL;
                                                                        }
                                                                        v695 = (void *)v692[3];
                                                                        if ( v695 )
                                                                        {
                                                                          v696 = GetProcessHeap();
                                                                          HeapFree(v696, 0, v695);
                                                                          v692[3] = 0LL;
                                                                        }
                                                                        v697 = (void *)v692[5];
                                                                        if ( v697 )
                                                                        {
                                                                          v674 = GetProcessHeap();
                                                                          HeapFree(v674, 0, v697);
                                                                          v692[5] = 0LL;
                                                                        }
                                                                        v675 = GetProcessHeap();
                                                                        HeapFree(v675, 0, v692);
                                                                        v842 = v516;
                                                                      }
LABEL_880:
                                                                      v529 = v673 | 0x10000000;
                                                                      if ( v529 < 0 )
                                                                        goto LABEL_961;
                                                                      v836 = 0LL;
                                                                      v698 = 0LL;
                                                                      v863 = 0LL;
                                                                      v699 = 0;
                                                                      if ( !v516
                                                                        || (v833 = v516[1]) == 0
                                                                        || !*(_DWORD *)v516 )
                                                                      {
                                                                        v529 = -805306355;
                                                                        goto LABEL_961;
                                                                      }
                                                                      v700 = *(unsigned int *)v516;
                                                                      LODWORD(v822) = 0;
                                                                      if ( !v700 )
                                                                        goto LABEL_921;
                                                                      v701 = v700 - 8;
                                                                      v844 = (void *)v701;
                                                                      v702 = sub_1800B005C(v701);
                                                                      v704 = 0;
                                                                      v841 = v702;
                                                                      v705 = v702;
                                                                      if ( !v702 )
                                                                      {
                                                                        v698 = v863;
                                                                        goto LABEL_921;
                                                                      }
                                                                      v706 = (unsigned __int8 *)v833;
                                                                      v954 = 0x7F1137FAB69605ELL;
                                                                      v707 = 0;
                                                                      v708 = v705;
                                                                      v832 = v705;
                                                                      v709 = 0;
                                                                      v710 = v701 & 7;
                                                                      if ( (v701 & 7) != 0 )
                                                                      {
                                                                        LODWORD(v820) = 0;
                                                                        v827 = 0;
                                                                        v711 = 56;
                                                                        do
                                                                        {
                                                                          v712 = *v706++;
                                                                          if ( v704 >= 4 )
                                                                          {
                                                                            v713 = (v712 << v711) | v827;
                                                                            v827 = v713;
                                                                          }
                                                                          else
                                                                          {
                                                                            v713 = v827;
                                                                            v709 |= v712 << (v711 - 32);
                                                                          }
                                                                          ++v704;
                                                                          v711 -= 8;
                                                                        }
                                                                        while ( v704 < (int)v710 );
                                                                        LODWORD(v820) = v709;
                                                                        LODWORD(v818) = 0;
                                                                        v704 = v709 ^ 0x92F65A5;
                                                                        v714 = v713 ^ 0x699A899C;
                                                                        v715 = v704;
                                                                        v703 = v714;
                                                                        if ( (v701 & 7) != 0 )
                                                                        {
                                                                          v716 = v818;
                                                                          v717 = (_BYTE *)v705;
                                                                          do
                                                                          {
                                                                            v830 = v717 + 1;
                                                                            if ( v716 >= 4 )
                                                                            {
                                                                              v703 = (unsigned int)__ROL4__(v703, 8);
                                                                              v718 = v703;
                                                                            }
                                                                            else
                                                                            {
                                                                              v715 = __ROL4__(v715, 8);
                                                                              v718 = v715;
                                                                            }
                                                                            *v717 = v718;
                                                                            ++v716;
                                                                            v717 = v830;
                                                                          }
                                                                          while ( v716 < (int)v710 );
                                                                          v699 = (unsigned int)v836;
                                                                          v708 = (SIZE_T)v830;
                                                                          v832 = (SIZE_T)v830;
                                                                          v707 = 0;
                                                                        }
                                                                        else
                                                                        {
                                                                          v708 = v705;
                                                                        }
                                                                        if ( v710 <= 4 )
                                                                        {
                                                                          v709 = 0;
                                                                          if ( v710 >= 4 )
                                                                            goto LABEL_907;
                                                                          v704 = (unsigned int)v704 >> (8 * (4 - v710)) << (8 * (4 - v710));
                                                                        }
                                                                        else
                                                                        {
                                                                          v709 = v714 >> (8 * (8 - v710)) << (8 * (8 - v710));
                                                                        }
                                                                        v708 = v832;
                                                                      }
                                                                      else
                                                                      {
                                                                        LODWORD(v820) = 0;
                                                                      }
LABEL_907:
                                                                      v719 = v701 >> 3;
                                                                      v830 = (LPVOID)(v701 >> 3);
                                                                      if ( v701 >> 3 )
                                                                      {
                                                                        v720 = (_BYTE *)(v708 + 7);
                                                                        v721 = HIDWORD(v954);
                                                                        v722 = v706 + 2;
                                                                        v723 = v820;
                                                                        LODWORD(v818) = WORD1(v954);
                                                                        LODWORD(v719) = WORD2(v954);
                                                                        LODWORD(dwBytes) = 24670;
                                                                        v724 = (char *)v830;
                                                                        v826 = WORD2(v954);
                                                                        do
                                                                        {
                                                                          v725 = *(v722 - 1) | (*(v722 - 2) << 8);
                                                                          v726 = v722[2] << 8;
                                                                          v727 = *v722;
                                                                          v722 += 8;
                                                                          v728 = *(v722 - 7) | ((v727 | (v725 << 8)) << 8);
                                                                          v729 = v728 ^ v704;
                                                                          v703 = *(v722 - 3) | ((*(v722 - 4) | ((*(v722 - 5) | (unsigned int)v726) << 8)) << 8);
                                                                          v730 = v721 ^ v729 ^ v703 ^ v709 ^ 0xAB69605E;
                                                                          v731 = (__ROL4__(v730, 10)
                                                                                + v719 * __ROL4__(v730 + 1419157410, 5)) ^ v729;
                                                                          v732 = (WORD1(v954) * __ROR4__(v721 + v731, 9)
                                                                                - __ROL4__(v731, 2)) ^ v730;
                                                                          v733 = (dwBytes * (v732 - v826) - (v732 >> 13)) ^ v731;
                                                                          v734 = (HIWORD(v954)
                                                                                * __ROL4__(v733 ^ WORD1(v954), 6)
                                                                                - __ROL4__(v733, 2)) ^ v732;
                                                                          v735 = (v721 - (v734 ^ 0xAB69605E)) ^ v733;
                                                                          v736 = (v818 * (v735 ^ v826)) ^ __ROR4__(v735, 6) ^ v734;
                                                                          v737 = (__ROL4__(v736, 2)
                                                                                + dwBytes * __ROR4__(v721 + v736, 15)) ^ v735;
                                                                          v738 = (HIWORD(v954)
                                                                                * __ROR4__(v737 + 1419157410, 14)
                                                                                - __ROL4__(v737, 8)) ^ v736;
                                                                          v739 = __ROR4__(v738, 10) ^ (v826 * __ROR4__(v738 ^ 0xAB69605E, 12)) ^ v737;
                                                                          v740 = (v739 >> 10) ^ (WORD1(v954)
                                                                                               * (v739 ^ HIWORD(v954))) ^ v738;
                                                                          v741 = (HIWORD(v954)
                                                                                * (dwBytes + __ROR4__(~v740, 5))) ^ v739;
                                                                          v742 = v740 ^ (v741 - HIWORD(v954)) ^ 0xAB69605E;
                                                                          v743 = ((v742 >> 2)
                                                                                + v826
                                                                                * __ROL4__(HIWORD(v954) ^ v742, 2)) ^ v741;
                                                                          v744 = (__ROL4__(v743, 7)
                                                                                + WORD1(v954) * __ROR4__(v743 - v721, 6)) ^ v742;
                                                                          v745 = (dwBytes * (v826 ^ v744)
                                                                                + __ROR4__(v744, 9)) ^ v743;
                                                                          v746 = (__ROL4__(v745, 7)
                                                                                + HIWORD(v954)
                                                                                * __ROL4__(WORD1(v954) ^ v745, 5)) ^ v744;
                                                                          v747 = v721 ^ v746 ^ v745 ^ 0xAB69605E;
                                                                          v748 = (v826
                                                                                * (__ROR4__(v747, 3) - WORD1(v954))) ^ v746;
                                                                          v749 = (dwBytes * __ROR4__(v748 - v721, 1)
                                                                                - __ROR4__(v748, 6)) ^ v747;
                                                                          v750 = (__ROL4__(v749, 14)
                                                                                + HIWORD(v954)
                                                                                * __ROL4__(v749 - 1419157410, 3)) ^ v748;
                                                                          v751 = (v826 * __ROL4__(v750 - 1419157410, 15)
                                                                                - __ROR4__(v750, 14)) ^ v749;
                                                                          v752 = (v751 >> 3) ^ (WORD1(v954)
                                                                                              * (dwBytes ^ v751)) ^ v750;
                                                                          v753 = v827 ^ v752;
                                                                          v827 = v703;
                                                                          v754 = v723 ^ __ROL4__(v752, 2) ^ (dwBytes * __ROL4__(v721 ^ v752, 4));
                                                                          v723 = v728;
                                                                          v755 = v754 ^ v751;
                                                                          v719 = v826;
                                                                          *(v720 - 4) = v755;
                                                                          *v720 = v753;
                                                                          v720 += 8;
                                                                          v756 = __ROR4__(v755, 8);
                                                                          *(v720 - 13) = v756;
                                                                          v757 = __ROR4__(v753, 8);
                                                                          *(v720 - 9) = v757;
                                                                          v758 = __ROR4__(v756, 8);
                                                                          *(v720 - 14) = v758;
                                                                          v759 = __ROR4__(v757, 8);
                                                                          *(v720 - 10) = v759;
                                                                          v760 = __ROR4__(v758, 8);
                                                                          v761 = __ROR4__(v759, 8);
                                                                          *(v720 - 15) = v760;
                                                                          *(v720 - 11) = v761;
                                                                          v709 = __ROR4__(v761, 8);
                                                                          v704 = __ROR4__(v760, 8);
                                                                          --v724;
                                                                        }
                                                                        while ( v724 );
                                                                        v707 = 0;
                                                                        v3 = v814;
                                                                        v516 = (SIZE_T *)v842;
                                                                        v699 = (unsigned int)v836;
                                                                        v701 = (unsigned __int64)v844;
                                                                        v705 = v841;
                                                                      }
                                                                      for ( j = 0LL; j < v701; ++j )
                                                                        v707 ^= *(_BYTE *)(j + v705);
                                                                      if ( v707 == *(_QWORD *)(v701 + v833) )
                                                                      {
                                                                        v763 = (int)v822;
                                                                        v698 = (void *)v705;
                                                                        v863 = (void *)v705;
                                                                        v705 = 0LL;
                                                                        v699 = v701;
                                                                      }
                                                                      else
                                                                      {
                                                                        v698 = v863;
                                                                        v763 = -1073425151;
                                                                      }
                                                                      if ( v705 )
                                                                      {
                                                                        sub_1800BB90C(v705, v719, v705, v703);
                                                                        v698 = v863;
                                                                      }
                                                                      if ( v763 >= 0 )
                                                                      {
                                                                        v838 = v698;
                                                                        v529 = 0x10000000;
                                                                        v698 = 0LL;
                                                                        v849 = v699;
                                                                        v863 = 0LL;
                                                                        goto LABEL_922;
                                                                      }
LABEL_921:
                                                                      v699 = v849;
                                                                      v529 = -805306367;
LABEL_922:
                                                                      if ( v698 )
                                                                      {
                                                                        v764 = GetProcessHeap();
                                                                        HeapFree(v764, 0, v698);
                                                                        v699 = v849;
                                                                        v863 = 0LL;
                                                                      }
                                                                      if ( v529 < 0 )
                                                                        goto LABEL_961;
                                                                      v827 = 0;
                                                                      v842 = v838;
                                                                      if ( v699 >= 4 )
                                                                      {
                                                                        LODWORD(v954) = *(_DWORD *)v838;
                                                                        v765 = sub_18005A6B0(
                                                                                 (unsigned __int64)v838,
                                                                                 4LL,
                                                                                 (unsigned __int64 *)&v842);
                                                                        if ( v765 < 0 )
                                                                          goto LABEL_960;
                                                                        v765 = sub_18005A6D0(0, 4, &v827);
                                                                        if ( v765 < 0 )
                                                                          goto LABEL_960;
                                                                        if ( v699 - v827 >= 4 )
                                                                        {
                                                                          v765 = sub_18005A6B0(
                                                                                   (unsigned __int64)v842,
                                                                                   4LL,
                                                                                   (unsigned __int64 *)&v842);
                                                                          if ( v765 < 0 )
                                                                            goto LABEL_960;
                                                                          v765 = sub_18005A6D0(v827, 4, &v827);
                                                                          if ( v765 < 0 )
                                                                            goto LABEL_960;
                                                                          if ( v699 - v827 >= v766 )
                                                                          {
                                                                            v765 = sub_18005A6D0(v827, v766, &v827);
                                                                            if ( v765 < 0 )
                                                                              goto LABEL_960;
                                                                            v770 = v842;
                                                                            v771 = (unsigned int)v768;
                                                                            if ( v767 + (unsigned __int64)v699 >= (unsigned __int64)v842 + v768
                                                                              && (unsigned __int64)v699
                                                                               + v767
                                                                               - v768
                                                                               - (_QWORD)v842 < 8 )
                                                                            {
                                                                              LODWORD(v820) = (_DWORD)v769;
                                                                              v772 = v769;
                                                                              v765 = (int)v769;
                                                                              if ( !v842 )
                                                                                goto LABEL_948;
                                                                              v765 = sub_18005A6B0(
                                                                                       (unsigned __int64)v842,
                                                                                       (unsigned int)v768,
                                                                                       (unsigned __int64 *)&v830);
                                                                              if ( v765 < 0 )
                                                                                goto LABEL_957;
                                                                              v774 = v830;
                                                                              if ( v770 < v830 )
                                                                              {
                                                                                while ( 1 )
                                                                                {
                                                                                  v765 = sub_18005A6B0(
                                                                                           (unsigned __int64)v773,
                                                                                           4LL,
                                                                                           (unsigned __int64 *)&v830);
                                                                                  if ( v765 < 0 )
                                                                                    goto LABEL_957;
                                                                                  if ( (unsigned __int64)v830 > v776 )
                                                                                    goto LABEL_951;
                                                                                  v777 = sub_18005A6D0(
                                                                                           4u,
                                                                                           *v775,
                                                                                           (unsigned int *)&v818);
                                                                                  v765 = v777;
                                                                                  if ( v777 >= 0 )
                                                                                    v779 = v818;
                                                                                  v850 = v779;
                                                                                  if ( v777 < 0 )
                                                                                    goto LABEL_957;
                                                                                  v765 = sub_18005A6B0(
                                                                                           v778,
                                                                                           v779,
                                                                                           (unsigned __int64 *)&v844);
                                                                                  if ( v765 < 0 )
                                                                                    goto LABEL_957;
                                                                                  v773 = v844;
                                                                                  if ( v844 > v774 )
                                                                                    goto LABEL_951;
                                                                                  LODWORD(v820) = v820 + 1;
                                                                                  if ( v844 >= v774 )
                                                                                  {
                                                                                    LODWORD(v768) = v771;
                                                                                    break;
                                                                                  }
                                                                                }
                                                                              }
                                                                              if ( v773 == v774 )
                                                                              {
LABEL_948:
                                                                                if ( (_DWORD)v768 )
                                                                                {
                                                                                  v780 = GetProcessHeap();
                                                                                  v772 = HeapAlloc(v780, 8u, v771);
                                                                                  if ( !v772 )
                                                                                  {
                                                                                    v765 = -1073741801;
                                                                                    goto LABEL_957;
                                                                                  }
                                                                                  v765 = 0;
                                                                                }
                                                                                if ( v770 )
                                                                                  memcpy(v772, v770, v771);
                                                                                LODWORD(v877[0]) = v820;
                                                                                v877[1] = v772;
LABEL_957:
                                                                                if ( v765 < 0
                                                                                  || (_DWORD)v954 == LODWORD(v877[0]) )
                                                                                {
                                                                                  goto LABEL_960;
                                                                                }
                                                                                goto LABEL_959;
                                                                              }
LABEL_951:
                                                                              v765 = -1073741811;
LABEL_960:
                                                                              v529 = v765 | 0x10000000;
                                                                              goto LABEL_961;
                                                                            }
                                                                          }
                                                                        }
                                                                      }
LABEL_959:
                                                                      v765 = -1073741762;
                                                                      goto LABEL_960;
                                                                    }
                                                                    v676 = (char *)v823 + 4;
                                                                    if ( v823 == (LPVOID)-4LL )
                                                                    {
                                                                      *(_DWORD *)v671 = 0;
                                                                      v671[1] = 0LL;
                                                                    }
                                                                    else
                                                                    {
                                                                      *(_DWORD *)v671 = v818;
                                                                      v677 = GetProcessHeap();
                                                                      v678 = HeapAlloc(v677, 8u, v832);
                                                                      if ( !v678 )
                                                                        goto LABEL_851;
                                                                      v672[1] = v678;
                                                                      memcpy(v678, v676, v832);
                                                                    }
                                                                    v679 = (char *)v830 + 4;
                                                                    if ( v830 == (LPVOID)-4LL )
                                                                    {
                                                                      *((_DWORD *)v672 + 4) = 0;
                                                                      v672[3] = 0LL;
                                                                    }
                                                                    else
                                                                    {
                                                                      *((_DWORD *)v672 + 4) = v663;
                                                                      v680 = GetProcessHeap();
                                                                      v681 = HeapAlloc(v680, 8u, v663);
                                                                      if ( !v681 )
                                                                        goto LABEL_851;
                                                                      v672[3] = v681;
                                                                      memcpy(v681, v679, v663);
                                                                    }
                                                                    v682 = v844;
                                                                    if ( !v844 )
                                                                    {
                                                                      *((_DWORD *)v672 + 8) = 0;
                                                                      v672[5] = 0LL;
                                                                      goto LABEL_861;
                                                                    }
                                                                    *((_DWORD *)v672 + 8) = v668;
                                                                    v683 = GetProcessHeap();
                                                                    v684 = HeapAlloc(v683, 8u, v668);
                                                                    if ( v684 )
                                                                    {
                                                                      v672[5] = v684;
                                                                      memcpy(v684, v682, v668);
LABEL_861:
                                                                      v836 = v672;
                                                                      v673 = 0;
                                                                      v672 = 0LL;
LABEL_862:
                                                                      if ( v672 )
                                                                      {
                                                                        v685 = (void *)v672[1];
                                                                        if ( v685 )
                                                                        {
                                                                          v686 = GetProcessHeap();
                                                                          HeapFree(v686, 0, v685);
                                                                          v672[1] = 0LL;
                                                                        }
                                                                        v687 = (void *)v672[3];
                                                                        if ( v687 )
                                                                        {
                                                                          v688 = GetProcessHeap();
                                                                          HeapFree(v688, 0, v687);
                                                                          v672[3] = 0LL;
                                                                        }
                                                                        v689 = (void *)v672[5];
                                                                        if ( v689 )
                                                                        {
                                                                          v690 = GetProcessHeap();
                                                                          HeapFree(v690, 0, v689);
                                                                          v672[5] = 0LL;
                                                                        }
                                                                        v691 = GetProcessHeap();
                                                                        HeapFree(v691, 0, v672);
                                                                      }
                                                                      goto LABEL_870;
                                                                    }
LABEL_851:
                                                                    v673 = -1073741801;
                                                                    goto LABEL_862;
                                                                  }
LABEL_846:
                                                                  v673 = -1073741762;
                                                                  goto LABEL_880;
                                                                }
                                                              }
                                                            }
                                                          }
                                                        }
LABEL_879:
                                                        v673 = -1073741675;
                                                        goto LABEL_880;
                                                      }
                                                    }
                                                  }
                                                }
                                                v673 = -1073741762;
                                                goto LABEL_880;
                                              }
                                              v533 = (unsigned __int8 *)v821;
                                              v534 = 0;
                                              v817 = 0;
                                              v535 = 0LL;
                                              if ( v532 )
                                              {
                                                do
                                                  v534 ^= *((_BYTE *)v821 + v535++);
                                                while ( v535 < v532 );
                                                v817 = v534;
                                              }
                                              v536 = v832;
                                              v836 = (LPVOID)v832;
                                              dwBytes = 0xC81ECB17B1B54A58uLL;
                                              LODWORD(v820) = 0;
                                              v537 = 0;
                                              v826 = 0;
                                              v538 = -1;
                                              v539 = v532 & 7;
                                              if ( (v532 & 7) != 0 )
                                              {
                                                v826 = 0;
                                                LODWORD(v820) = 0;
                                                v540 = 0;
                                                v541 = 56;
                                                v542 = 0;
                                                do
                                                {
                                                  v543 = *v533++;
                                                  if ( v540 >= 4 )
                                                  {
                                                    v544 = (v543 << v541) | v820;
                                                    LODWORD(v820) = v544;
                                                  }
                                                  else
                                                  {
                                                    v544 = v820;
                                                    v542 |= v543 << (v541 - 32);
                                                  }
                                                  ++v540;
                                                  v541 -= 8;
                                                }
                                                while ( v540 < (int)v539 );
                                                v826 = v542;
                                                LODWORD(v822) = 0;
                                                v537 = v542 ^ 0xB17A307A;
                                                v545 = v544 ^ 0x42F6B18D;
                                                v546 = v542 ^ 0xB17A307A;
                                                v547 = v545;
                                                if ( (v532 & 7) != 0 )
                                                {
                                                  v548 = v836;
                                                  v549 = (int)v822;
                                                  do
                                                  {
                                                    v830 = v548 + 1;
                                                    if ( v549 >= 4 )
                                                    {
                                                      v547 = __ROL4__(v547, 8);
                                                      v550 = v547;
                                                    }
                                                    else
                                                    {
                                                      v546 = __ROL4__(v546, 8);
                                                      v550 = v546;
                                                    }
                                                    *v548 = v550;
                                                    ++v549;
                                                    v548 = v830;
                                                  }
                                                  while ( v549 < (int)v539 );
                                                  v536 = (SIZE_T)v830;
                                                  v3 = v814;
                                                  v836 = v830;
                                                }
                                                else
                                                {
                                                  v536 = (SIZE_T)v836;
                                                }
                                                if ( v539 > 4 )
                                                {
                                                  v538 = v545 >> (8 * (8 - v539)) << (8 * (8 - v539));
LABEL_708:
                                                  v536 = (SIZE_T)v836;
                                                  goto LABEL_709;
                                                }
                                                v538 = 0;
                                                if ( v539 < 4 )
                                                {
                                                  v537 = v537 >> (8 * (4 - v539)) << (8 * (4 - v539));
                                                  goto LABEL_708;
                                                }
                                              }
LABEL_709:
                                              v830 = (LPVOID)(v532 >> 3);
                                              if ( v532 >> 3 )
                                              {
                                                v551 = v533 + 2;
                                                v552 = WORD2(dwBytes);
                                                v553 = (char *)v830;
                                                v554 = v820;
                                                v555 = v826;
                                                LODWORD(v822) = WORD1(dwBytes);
                                                v556 = (_BYTE *)(v536 + 7);
                                                do
                                                {
                                                  v557 = v551[1] | ((*v551 | ((*(v551 - 1) | (*(v551 - 2) << 8)) << 8)) << 8);
                                                  v558 = v551[5] | ((v551[4] | ((v551[3] | (v551[2] << 8)) << 8)) << 8);
                                                  v830 = v551 + 8;
                                                  v559 = v558 ^ v538;
                                                  v560 = v557 ^ HIDWORD(dwBytes) ^ (v559 - 19032) ^ v537;
                                                  v561 = (__ROR4__(v560, 7)
                                                        + WORD1(dwBytes) * __ROR4__(v560 ^ HIDWORD(dwBytes), 15)) ^ v559;
                                                  v562 = (v552 * __ROR4__(v561 - 1313519016, 9) - __ROR4__(v561, 10)) ^ v560;
                                                  v563 = (__ROL4__(v562, 5) + HIWORD(dwBytes) * __ROL4__(v562 ^ v552, 4)) ^ v561;
                                                  v564 = (HIDWORD(dwBytes) - (v563 ^ 0xB1B54A58)) ^ v562;
                                                  v565 = (WORD1(dwBytes) * (v564 - 19032) - (v564 >> 6)) ^ v563;
                                                  v566 = (19032 * (v552 ^ __ROR4__(v565, 15))) ^ v564;
                                                  v567 = (v552 * (HIWORD(dwBytes) + __ROR4__(~v566, 3))) ^ v565;
                                                  v568 = (v567 - 19032 - HIDWORD(dwBytes)) ^ v566;
                                                  v569 = ((_DWORD)v822 * (v568 ^ HIWORD(dwBytes))) ^ __ROR4__(v568, 10) ^ v567;
                                                  v570 = __ROR4__(v569, 3) ^ (v552 * __ROL4__(v569 ^ 0x4A58, 6)) ^ v568;
                                                  v571 = (19032 * (__ROR4__(v570, 15) - HIWORD(dwBytes))) ^ v569;
                                                  v572 = (v571 >> 15) ^ (19032 * __ROL4__(v571 - v552, 3)) ^ (v571 >> 1) ^ (19032 * (v571 ^ HIWORD(dwBytes))) ^ v570;
                                                  v573 = (WORD1(dwBytes) * (v572 - v552) - (v572 >> 13)) ^ v571;
                                                  v574 = __ROR4__(v573, 11) ^ (v552 * __ROR4__(-1313519016 - v573, 9)) ^ v572;
                                                  v575 = (v574 + 1313519016 - HIWORD(dwBytes)) ^ v573;
                                                  v576 = (19032 * (v575 ^ WORD1(dwBytes)) - __ROR4__(v575, 7)) ^ v574;
                                                  v577 = (WORD1(dwBytes) * __ROL4__(v576 ^ HIWORD(dwBytes), 4)
                                                        - __ROR4__(v576, 16)) ^ v575;
                                                  v578 = (__ROR4__(v577, 4) + v552 * __ROR4__(-1313519016 - v577, 10)) ^ v576;
                                                  v579 = __ROR4__(v578, 9) ^ (HIWORD(dwBytes)
                                                                            * __ROR4__(v578 + 1313519016, 4)) ^ v577;
                                                  v580 = (19032 * __ROL4__(v579 ^ HIDWORD(dwBytes), 8)
                                                        - __ROL4__(v579, 2)) ^ v578;
                                                  v581 = (WORD1(dwBytes) * __ROR4__(HIDWORD(dwBytes) - v580, 11)
                                                        - __ROR4__(v580, 12)) ^ v579;
                                                  v582 = (v581 >> 8) ^ (v552 * (v581 ^ WORD1(dwBytes))) ^ v580;
                                                  v551 += 8;
                                                  v583 = v582 ^ HIDWORD(dwBytes) ^ 0xB1B54A58 ^ v581;
                                                  v584 = v555 ^ v582;
                                                  *(v556 - 4) = v584;
                                                  v585 = v554 ^ v583;
                                                  *v556 = v585;
                                                  v555 = v557;
                                                  v586 = __ROR4__(v584, 8);
                                                  v554 = v558;
                                                  *(v556 - 5) = v586;
                                                  v556 += 8;
                                                  v587 = __ROR4__(v585, 8);
                                                  *(v556 - 9) = v587;
                                                  v588 = __ROR4__(v586, 8);
                                                  *(v556 - 14) = v588;
                                                  v589 = __ROR4__(v587, 8);
                                                  *(v556 - 10) = v589;
                                                  v590 = __ROR4__(v588, 8);
                                                  v591 = __ROR4__(v589, 8);
                                                  *(v556 - 15) = v590;
                                                  *(v556 - 11) = v591;
                                                  v538 = __ROR4__(v591, 8);
                                                  v537 = __ROR4__(v590, 8);
                                                  --v553;
                                                }
                                                while ( v553 );
                                                v534 = v817;
                                                v3 = v814;
                                                v516 = (SIZE_T *)v842;
                                                v530 = v844;
                                                v532 = v841;
                                              }
                                              v592 = v534;
                                              v593 = (void *)v832;
                                              *(_QWORD *)(v832 + v532) = v592;
                                              v594 = v833;
                                              v940 = v833;
                                              v890 = v593;
                                              v941 = &qword_1806D5960;
                                              v942 = 8LL;
                                              v944 = 160LL;
                                              v943 = xmmword_1806D58C0;
                                              v595 = GetProcessHeap();
                                              v596 = HeapAlloc(v595, 8u, 0x30uLL);
                                              v597 = v596;
                                              if ( v596 )
                                              {
                                                *v596 = v594;
                                                v598 = GetProcessHeap();
                                                v599 = HeapAlloc(v598, 8u, v594);
                                                if ( !v599 )
                                                  goto LABEL_719;
                                                *((_QWORD *)v597 + 1) = v599;
                                                memcpy(v599, (const void *)v832, v594);
                                                v597[4] = 160;
                                                v600 = GetProcessHeap();
                                                v601 = HeapAlloc(v600, 8u, 0xA0uLL);
                                                if ( !v601 )
                                                  goto LABEL_719;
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
                                                  v530 = v597;
                                                  *v603 = qword_1806D5960;
                                                  v531 = 0;
                                                  v597 = 0LL;
                                                }
                                                else
                                                {
LABEL_719:
                                                  v531 = -1073741801;
                                                }
                                                if ( v597 )
                                                {
                                                  v830 = (LPVOID)*((_QWORD *)v597 + 1);
                                                  if ( v830 )
                                                  {
                                                    v604 = GetProcessHeap();
                                                    HeapFree(v604, 0, v830);
                                                    *((_QWORD *)v597 + 1) = 0LL;
                                                  }
                                                  v830 = (LPVOID)*((_QWORD *)v597 + 3);
                                                  if ( v830 )
                                                  {
                                                    v605 = GetProcessHeap();
                                                    HeapFree(v605, 0, v830);
                                                    *((_QWORD *)v597 + 3) = 0LL;
                                                  }
                                                  v830 = (LPVOID)*((_QWORD *)v597 + 5);
                                                  if ( v830 )
                                                  {
                                                    v606 = GetProcessHeap();
                                                    HeapFree(v606, 0, v830);
                                                    *((_QWORD *)v597 + 5) = 0LL;
                                                  }
                                                  v607 = GetProcessHeap();
                                                  HeapFree(v607, 0, v597);
                                                }
                                              }
                                              else
                                              {
                                                v531 = -1073741801;
                                              }
                                              if ( v531 >= 0 )
                                              {
                                                v875 = v530;
                                                v530 = 0LL;
                                              }
                                              goto LABEL_731;
                                            }
                                          }
                                        }
LABEL_658:
                                        v109 = v117;
LABEL_660:
                                        v110 = v819;
                                        goto LABEL_627;
                                      }
                                    }
                                  }
                                }
                              }
LABEL_625:
                              v109 = v117;
                              goto LABEL_626;
                            }
LABEL_185:
                            v814 = sub_18005A6B0((unsigned __int64)v142, 4LL, (unsigned __int64 *)&v831);
                            v3 = v814;
                            if ( v814 < 0 )
                              goto LABEL_190;
                            if ( v148 + 2 <= (unsigned int *)((char *)lpMem + HIDWORD(Size)) )
                            {
                              v149 = v831;
                              *v148 = v140;
                              *v149 = v853;
                              LODWORD(Size) = Size + 1;
                              goto LABEL_190;
                            }
LABEL_142:
                            v3 = -1073741789;
                            v814 = -1073741789;
                            goto LABEL_143;
                          }
                        }
                      }
                      if ( v3 < 0 )
                        goto LABEL_143;
                      goto LABEL_173;
                    }
LABEL_111:
                    v3 = -1073741762;
                    goto LABEL_112;
                  }
LABEL_113:
                  v4 = v6;
                  goto LABEL_144;
                }
LABEL_97:
                v814 = sub_18005A6B0((unsigned __int64)v76, 4LL, (unsigned __int64 *)&v831);
                v3 = v814;
                if ( v814 < 0 )
                  goto LABEL_100;
                if ( v81 + 3 <= (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
                {
                  v82 = v831;
                  *v81 = 8;
                  *v82 = v903;
                  LODWORD(Size) = Size + 1;
                  goto LABEL_100;
                }
                goto LABEL_110;
              }
            }
LABEL_84:
            if ( v3 < 0 )
              goto LABEL_113;
            goto LABEL_85;
          }
          v66 = (int *)lpMem;
          v823 = lpMem;
          if ( (_DWORD)Size )
          {
            while ( 1 )
            {
              v67 = sub_18005A6D0(4u, *v66, (unsigned int *)&v954);
              v814 = v67;
              v3 = v67;
              if ( v67 >= 0 )
                v70 = v954;
              v858 = v70;
              if ( v67 < 0 )
                break;
              v814 = sub_18005A6B0(v69, v70, (unsigned __int64 *)&v823);
              v3 = v814;
              if ( v814 < 0 )
              {
                v64 = 4;
                goto LABEL_84;
              }
              v66 = (int *)v823;
              if ( v71 + 1 >= (unsigned int)Size )
                goto LABEL_79;
            }
            v64 = v68;
            goto LABEL_84;
          }
LABEL_79:
          v814 = sub_18005A6B0((unsigned __int64)v66, 4LL, (unsigned __int64 *)&v831);
          v3 = v814;
          if ( v814 < 0 )
            goto LABEL_84;
          if ( v72 + 3 <= (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
          {
            v73 = v831;
            *v72 = 8;
            *v73 = *v10;
            LODWORD(Size) = Size + 1;
            goto LABEL_84;
          }
LABEL_110:
          v3 = -1073741789;
          goto LABEL_112;
        }
      }
    }
    if ( v3 < 0 )
      goto LABEL_113;
    goto LABEL_67;
  }
  v832 = 0LL;
  v3 = -2147024882;
LABEL_1004:
  v485 = v850;
LABEL_1005:
  sub_1800B8118(&v832);
  if ( v3 < 0 )
  {
    switch ( v3 )
    {
      case -805306316:
        v3 = -1073418222;
LABEL_1014:
        v846 = v3;
        goto LABEL_6;
      case -805306139:
      case -1073425151:
        v3 = -1073418201;
        break;
      case -805306306:
        v3 = -1073418200;
        goto LABEL_1014;
    }
    if ( v3 != -2147024774 )
      goto LABEL_1014;
    goto LABEL_11;
  }
  if ( v485 != 4 )
  {
LABEL_11:
    v846 = -1073418210;
    goto LABEL_6;
  }
  v883 = *v892;
LABEL_6:
  sub_1800B8118(&v892);
  if ( v846 >= 0
    && v883
    && (!IsOS(0x1Du)
     || (int)sub_1800CAB4C(
               -2147483646,
               (unsigned int)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Personalization",
               (unsigned int)L"AllowPersonalization",
               0LL) >= 0
     && (_DWORD)v818) )
  {
    return 0;
  }
  return v0;
}
