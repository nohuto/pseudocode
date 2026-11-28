/*
 * XREFs of sub_18006C36C @ 0x18006C36C
 * Callers:
 *     sub_18006C230 @ 0x18006C230 (sub_18006C230.c)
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

__int64 sub_18006C36C()
{
  unsigned int v0; // r14d
  void *v1; // rbx
  int v2; // ecx
  int v4; // r15d
  unsigned int v5; // ebx
  void *v6; // r13
  HANDLE ProcessHeap; // rax
  _OWORD *v8; // rax
  _OWORD *v9; // r12
  _OWORD *v10; // rax
  HANDLE v11; // rax
  _QWORD *v12; // rax
  _QWORD *v13; // r13
  int v14; // eax
  int v15; // r10d
  int v16; // eax
  unsigned int v17; // r11d
  int v18; // eax
  int v19; // r10d
  int v20; // eax
  unsigned int v21; // r11d
  int v22; // r9d
  int v23; // eax
  int v24; // r10d
  int v25; // eax
  unsigned int v26; // r11d
  int v27; // r9d
  int v28; // eax
  int v29; // r10d
  int v30; // eax
  __int64 v31; // rdx
  int v32; // r9d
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
  unsigned int *v50; // r9
  unsigned int v51; // r11d
  _DWORD *v52; // rax
  int v53; // eax
  int v54; // eax
  unsigned int v55; // r11d
  int v56; // edx
  int *v57; // r9
  int v58; // eax
  unsigned __int64 v59; // r9
  unsigned int v60; // r10d
  int v61; // r11d
  _DWORD *v62; // r9
  _OWORD *v63; // rax
  __int64 v64; // rcx
  int v65; // eax
  unsigned int v66; // r11d
  int v67; // edx
  int *v68; // r9
  int v69; // eax
  unsigned int v70; // ecx
  unsigned __int64 v71; // r9
  unsigned int v72; // r10d
  int v73; // r11d
  _DWORD *v74; // r9
  _QWORD *v75; // rax
  int v76; // eax
  __int64 v77; // rdx
  int *v78; // r9
  int v79; // eax
  unsigned __int64 v80; // r9
  unsigned int v81; // r10d
  int v82; // r11d
  _DWORD *v83; // r9
  _QWORD *v84; // rax
  int v85; // eax
  int v86; // edx
  int v87; // esi
  int *v88; // r9
  int v89; // eax
  unsigned __int64 v90; // r9
  unsigned int v91; // r10d
  _DWORD *v92; // r9
  __int64 v93; // r11
  void *v94; // rcx
  int v95; // eax
  unsigned int v96; // r11d
  int v97; // edx
  int *v98; // r9
  int v99; // eax
  unsigned __int64 v100; // r9
  unsigned int v101; // r10d
  int v102; // r11d
  unsigned int *v103; // r9
  _DWORD *v104; // rax
  void *v105; // rsi
  HANDLE v106; // rax
  void *v107; // rsi
  HANDLE v108; // rax
  HANDLE v109; // rax
  void *v110; // rsi
  HANDLE v111; // rax
  void *v112; // r13
  void *v113; // rsi
  HANDLE v114; // rax
  _OWORD *v115; // rax
  _OWORD *v116; // r12
  _OWORD *v117; // rcx
  HANDLE v118; // rax
  _QWORD *v119; // rax
  _QWORD *v120; // r13
  unsigned int v121; // r11d
  int v122; // eax
  unsigned int v123; // r11d
  int v124; // r9d
  int v125; // eax
  unsigned int v126; // r11d
  int v127; // r9d
  int v128; // eax
  int v129; // r9d
  unsigned int v130; // esi
  HANDLE v131; // rax
  void *v132; // rax
  _DWORD *v133; // r9
  int v134; // r11d
  _DWORD *v135; // rax
  int v136; // r11d
  unsigned int v137; // r11d
  int v138; // r9d
  int v139; // eax
  unsigned int v140; // r11d
  int v141; // edx
  int v142; // eax
  unsigned int v143; // ecx
  int v144; // r10d
  int v145; // eax
  unsigned int v146; // r10d
  int v147; // r9d
  unsigned int v148; // r11d
  int v149; // eax
  int v150; // r9d
  unsigned int v151; // r11d
  int v152; // eax
  int v153; // r9d
  unsigned int v154; // r11d
  int v155; // eax
  int v156; // r9d
  unsigned int v157; // r11d
  int v158; // eax
  int v159; // r9d
  unsigned int v160; // eax
  int *v161; // r9
  int v162; // eax
  unsigned int v163; // ecx
  unsigned __int64 v164; // r9
  unsigned int v165; // r10d
  int v166; // r11d
  unsigned int *v167; // r9
  _DWORD *v168; // rax
  unsigned int v169; // r12d
  LPVOID *v170; // r13
  LPVOID v171; // r9
  int v172; // r15d
  unsigned int v173; // eax
  unsigned int v174; // esi
  HANDLE v175; // rax
  _DWORD *v176; // rsi
  unsigned int v177; // r11d
  void *v178; // rcx
  HANDLE v179; // rax
  int v180; // r15d
  unsigned __int64 v181; // rsi
  _BYTE *v182; // rax
  char *v183; // r12
  unsigned __int8 *v184; // r9
  unsigned __int8 v185; // dl
  unsigned __int64 v186; // rcx
  _BYTE *v187; // r15
  int v188; // r11d
  unsigned int v189; // r10d
  unsigned int v190; // eax
  unsigned int v191; // r12d
  int v192; // r11d
  char v193; // r10
  int v194; // r8d
  int v195; // ecx
  unsigned int v196; // r11d
  unsigned int v197; // ecx
  int v198; // r8d
  int v199; // r12d
  char v200; // di
  _BYTE *v201; // r14
  char *v202; // r15
  unsigned __int8 *v203; // rdx
  unsigned int v204; // edi
  int v205; // r12d
  int v206; // esi
  int v207; // r9d
  int v208; // r8d
  int v209; // eax
  int v210; // r9d
  int v211; // r8d
  int v212; // r11d
  int v213; // r10d
  int v214; // r11d
  int v215; // r10d
  int v216; // r11d
  unsigned int v217; // r10d
  int v218; // r11d
  int v219; // r10d
  int v220; // r11d
  int v221; // r10d
  int v222; // r11d
  int v223; // r10d
  unsigned int v224; // r11d
  unsigned int v225; // r10d
  int v226; // r11d
  int v227; // r10d
  int v228; // r11d
  int v229; // r10d
  int v230; // r11d
  int v231; // r10d
  int v232; // r11d
  int v233; // r10d
  unsigned int v234; // r11d
  int v235; // r10d
  unsigned int v236; // r11d
  int v237; // r10d
  int v238; // r11d
  int v239; // r11d
  int v240; // r10d
  int v241; // r11d
  int v242; // r10d
  int v243; // r11d
  int v244; // r10d
  int v245; // r11d
  unsigned int v246; // r15d
  HANDLE v247; // rax
  _DWORD *v248; // rax
  _DWORD *v249; // rsi
  HANDLE v250; // rax
  void *v251; // rax
  HANDLE v252; // rax
  _OWORD *v253; // rax
  HANDLE v254; // rax
  _QWORD *v255; // rax
  void *v256; // r12
  HANDLE v257; // rax
  void *v258; // r12
  HANDLE v259; // rax
  void *v260; // r12
  HANDLE v261; // rax
  HANDLE v262; // rax
  void *v263; // rsi
  HANDLE v264; // rax
  void *v265; // rsi
  HANDLE v266; // rax
  void *v267; // rsi
  HANDLE v268; // rax
  void *v269; // rsi
  HANDLE v270; // rax
  HANDLE v271; // rax
  const void **v272; // r12
  int v273; // r15d
  unsigned int v274; // eax
  unsigned int v275; // esi
  HANDLE v276; // rax
  _DWORD *v277; // rsi
  void *v278; // rcx
  void *v279; // rcx
  HANDLE v280; // rax
  int v281; // esi
  int v282; // eax
  int v283; // ecx
  unsigned int v284; // eax
  int v285; // eax
  unsigned int v286; // r9d
  unsigned int *v287; // rcx
  unsigned int v288; // r12d
  int v289; // r10d
  int v290; // r10d
  void *v291; // rax
  unsigned int *v292; // rcx
  unsigned int v293; // r12d
  int v294; // r9d
  int v295; // r10d
  int v296; // r10d
  void *v297; // rax
  int v298; // r11d
  unsigned int v299; // eax
  unsigned int v300; // esi
  HANDLE v301; // rax
  unsigned int *v302; // rax
  unsigned int *v303; // rsi
  NTSTATUS (__cdecl *NtQuerySystemInformation)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // rax
  int v305; // eax
  unsigned int v306; // edx
  signed int LastError; // eax
  SIZE_T v308; // r13
  unsigned int *v309; // rcx
  unsigned int *v310; // r9
  SIZE_T v311; // r15
  unsigned int *v312; // rcx
  unsigned int v313; // r9d
  unsigned int *v314; // r10
  unsigned int v315; // r8d
  SIZE_T v316; // r12
  unsigned int v317; // ecx
  HANDLE v318; // rax
  _QWORD *v319; // rsi
  int v320; // r15d
  HANDLE v321; // rax
  void *v322; // rax
  const void *v323; // r13
  HANDLE v324; // rax
  void *v325; // rax
  void *v326; // r15
  HANDLE v327; // rax
  void *v328; // rax
  void *v329; // r12
  HANDLE v330; // rax
  void *v331; // r12
  HANDLE v332; // rax
  void *v333; // r12
  HANDLE v334; // rax
  HANDLE v335; // rax
  _QWORD *v336; // rsi
  void *v337; // r12
  HANDLE v338; // rax
  void *v339; // r12
  HANDLE v340; // rax
  void *v341; // r12
  HANDLE v342; // rax
  HANDLE v343; // rax
  unsigned int v344; // r12d
  unsigned int v345; // eax
  unsigned __int64 v346; // r15
  void *v347; // rax
  __int64 v348; // rdx
  _BYTE *v349; // r13
  unsigned __int8 *v350; // r9
  _BYTE *v351; // rsi
  int v352; // r11d
  unsigned __int64 v353; // r8
  char v354; // r10
  unsigned int v355; // ebx
  int v356; // eax
  int v357; // ecx
  unsigned int v358; // r10d
  unsigned int v359; // r11d
  int v360; // eax
  int v361; // ecx
  int v362; // ebx
  char v363; // di
  _BYTE *v364; // r15
  unsigned __int64 v365; // rsi
  unsigned __int8 *v366; // r14
  unsigned int v367; // ebx
  unsigned int v368; // r12d
  unsigned int v369; // r13d
  int v370; // r9d
  int v371; // r8d
  int v372; // eax
  unsigned int v373; // r10d
  int v374; // r11d
  int v375; // r10d
  unsigned int v376; // r11d
  int v377; // r10d
  int v378; // r11d
  int v379; // r10d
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
  unsigned __int64 i; // rax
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
  SIZE_T v530; // rax
  unsigned __int8 *v531; // r9
  unsigned __int8 v532; // dl
  unsigned __int64 v533; // rcx
  char *v534; // rcx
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
  _BYTE *v549; // r14
  char *v550; // rdi
  unsigned __int8 *v551; // rdx
  unsigned int v552; // r13d
  unsigned int v553; // r12d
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
  NTSTATUS (__cdecl *ProcAddress)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // rax
  int v653; // eax
  unsigned int v654; // edx
  signed int v655; // eax
  SIZE_T v656; // rcx
  _DWORD *v657; // r8
  unsigned int *v658; // r10
  SIZE_T v659; // rsi
  unsigned int *v660; // r8
  unsigned int v661; // r10d
  unsigned int *v662; // r11
  unsigned int v663; // r9d
  SIZE_T v664; // r12
  unsigned int v665; // r8d
  HANDLE v666; // rax
  _QWORD *v667; // rax
  _QWORD *v668; // rbx
  int v669; // esi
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
  unsigned __int64 v697; // rsi
  SIZE_T v698; // rax
  SIZE_T v699; // rdx
  unsigned __int64 v700; // r9
  unsigned __int8 *v701; // r10
  int v702; // r11d
  unsigned __int64 v703; // r8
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
  unsigned int v718; // ecx
  int v719; // r10d
  int v720; // r9d
  int v721; // eax
  unsigned int v722; // r10d
  int v723; // r11d
  int v724; // r9d
  unsigned int v725; // r8d
  int v726; // r11d
  unsigned int v727; // r8d
  int v728; // r11d
  int v729; // r8d
  unsigned int v730; // r11d
  unsigned int v731; // r8d
  int v732; // r11d
  int v733; // r8d
  unsigned int v734; // r11d
  int v735; // r8d
  int v736; // r11d
  unsigned int v737; // ebx
  int v738; // r11d
  int v739; // ebx
  int v740; // r11d
  int v741; // ebx
  unsigned int v742; // r11d
  int v743; // ebx
  int v744; // r11d
  int v745; // ebx
  unsigned int v746; // r11d
  int v747; // eax
  unsigned int v748; // ebx
  int v749; // ecx
  int v750; // r11d
  int v751; // r11d
  int v752; // ebx
  int v753; // r11d
  int v754; // ebx
  int v755; // r11d
  int v756; // ebx
  unsigned __int64 k; // rax
  int v758; // edi
  HANDLE v759; // rax
  int v760; // esi
  int v761; // r11d
  unsigned int v762; // r11d
  int v763; // r11d
  unsigned int v764; // r10d
  __int64 v765; // r9
  __int64 v766; // r10
  const void *v767; // rbx
  SIZE_T v768; // rdi
  void *v769; // r12
  void *v770; // r9
  SIZE_T v771; // r11
  int *v772; // r9
  SIZE_T v773; // r11
  int v774; // eax
  unsigned __int64 v775; // r9
  unsigned int v776; // r10d
  HANDLE v777; // rax
  void *v778; // rbx
  HANDLE v779; // rax
  _QWORD *v780; // r12
  void *v781; // rbx
  HANDLE v782; // rax
  void *v783; // rbx
  HANDLE v784; // rax
  void *v785; // rbx
  HANDLE v786; // rax
  HANDLE v787; // rax
  void *v788; // rbx
  HANDLE v789; // rax
  void *v790; // rbx
  HANDLE v791; // rax
  void *v792; // rbx
  HANDLE v793; // rax
  void *v794; // rbx
  HANDLE v795; // rax
  void *v796; // rbx
  HANDLE v797; // rax
  HANDLE v798; // rax
  void *v799; // rbx
  HANDLE v800; // rax
  unsigned int *v801; // rbx
  unsigned int v802; // r9d
  int v803; // r10d
  __int64 v804; // r11
  int *v805; // rax
  int v806; // r9d
  int v807; // r9d
  _QWORD *v808; // rax
  SIZE_T dwBytes; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int64 v810; // [rsp+40h] [rbp-C8h]
  void *Src; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int8 v812; // [rsp+50h] [rbp-B8h]
  unsigned int v813; // [rsp+54h] [rbp-B4h]
  _OWORD *v814; // [rsp+58h] [rbp-B0h] BYREF
  SIZE_T v815; // [rsp+60h] [rbp-A8h] BYREF
  size_t Size; // [rsp+68h] [rbp-A0h] BYREF
  LPVOID lpMem; // [rsp+70h] [rbp-98h]
  LPVOID v818; // [rsp+78h] [rbp-90h]
  unsigned int v819; // [rsp+80h] [rbp-88h]
  unsigned int v820; // [rsp+84h] [rbp-84h] BYREF
  unsigned int v821; // [rsp+88h] [rbp-80h] BYREF
  size_t v822; // [rsp+90h] [rbp-78h] BYREF
  LPVOID v823; // [rsp+98h] [rbp-70h]
  LPVOID v824; // [rsp+A0h] [rbp-68h] BYREF
  SIZE_T v825; // [rsp+A8h] [rbp-60h] BYREF
  void *v826; // [rsp+B0h] [rbp-58h] BYREF
  LPVOID v827; // [rsp+B8h] [rbp-50h] BYREF
  unsigned int v828; // [rsp+C0h] [rbp-48h]
  unsigned int v829; // [rsp+C4h] [rbp-44h]
  LPVOID *v830; // [rsp+C8h] [rbp-40h]
  int v831; // [rsp+D0h] [rbp-38h]
  void *v832; // [rsp+D8h] [rbp-30h] BYREF
  int v833; // [rsp+E0h] [rbp-28h]
  unsigned int v834; // [rsp+E4h] [rbp-24h] BYREF
  unsigned int v835; // [rsp+E8h] [rbp-20h] BYREF
  int v836; // [rsp+ECh] [rbp-1Ch]
  LPVOID v837; // [rsp+F0h] [rbp-18h] BYREF
  LPVOID v838[2]; // [rsp+F8h] [rbp-10h]
  int v839; // [rsp+108h] [rbp+0h]
  int v840; // [rsp+10Ch] [rbp+4h]
  int v841; // [rsp+110h] [rbp+8h]
  unsigned int v842; // [rsp+114h] [rbp+Ch]
  int v843; // [rsp+118h] [rbp+10h]
  int v844; // [rsp+11Ch] [rbp+14h]
  unsigned int v845; // [rsp+120h] [rbp+18h] BYREF
  unsigned int v846; // [rsp+124h] [rbp+1Ch]
  unsigned __int64 v847; // [rsp+128h] [rbp+20h] BYREF
  int v848; // [rsp+130h] [rbp+28h]
  unsigned int v849; // [rsp+134h] [rbp+2Ch]
  LPVOID v850; // [rsp+138h] [rbp+30h]
  unsigned int v851; // [rsp+140h] [rbp+38h] BYREF
  int v852; // [rsp+144h] [rbp+3Ch]
  unsigned int v853; // [rsp+148h] [rbp+40h]
  unsigned int v854; // [rsp+150h] [rbp+48h]
  unsigned int v855; // [rsp+158h] [rbp+50h]
  int v856; // [rsp+15Ch] [rbp+54h]
  LPVOID v857; // [rsp+160h] [rbp+58h]
  void *v858; // [rsp+168h] [rbp+60h]
  void *v859; // [rsp+170h] [rbp+68h]
  unsigned int v860; // [rsp+178h] [rbp+70h]
  unsigned int v861; // [rsp+17Ch] [rbp+74h]
  unsigned int v862; // [rsp+180h] [rbp+78h]
  unsigned int v863; // [rsp+184h] [rbp+7Ch]
  unsigned int v864; // [rsp+188h] [rbp+80h]
  unsigned int v865; // [rsp+18Ch] [rbp+84h] BYREF
  int v866; // [rsp+190h] [rbp+88h]
  unsigned int v867; // [rsp+194h] [rbp+8Ch]
  unsigned int v868; // [rsp+198h] [rbp+90h] BYREF
  LPVOID v869; // [rsp+1A0h] [rbp+98h]
  LPVOID v870; // [rsp+1A8h] [rbp+A0h]
  LPVOID v871[2]; // [rsp+1B0h] [rbp+A8h]
  int v872; // [rsp+1C0h] [rbp+B8h]
  int v873; // [rsp+1C4h] [rbp+BCh]
  int v874; // [rsp+1C8h] [rbp+C0h]
  int v875; // [rsp+1CCh] [rbp+C4h]
  int v876; // [rsp+1D0h] [rbp+C8h]
  int v877; // [rsp+1D4h] [rbp+CCh]
  int v878; // [rsp+1D8h] [rbp+D0h]
  int v879; // [rsp+1E0h] [rbp+D8h]
  int v880; // [rsp+1E8h] [rbp+E0h]
  LPVOID v881; // [rsp+1F0h] [rbp+E8h]
  int v882; // [rsp+1F8h] [rbp+F0h]
  unsigned int v883; // [rsp+1FCh] [rbp+F4h]
  LPVOID v884; // [rsp+200h] [rbp+F8h]
  int v885; // [rsp+208h] [rbp+100h]
  int *v886; // [rsp+210h] [rbp+108h] BYREF
  int v887; // [rsp+218h] [rbp+110h]
  int v888; // [rsp+21Ch] [rbp+114h]
  int v889; // [rsp+220h] [rbp+118h]
  unsigned int v890; // [rsp+224h] [rbp+11Ch]
  int v891; // [rsp+228h] [rbp+120h]
  unsigned int v892; // [rsp+22Ch] [rbp+124h]
  int v893; // [rsp+230h] [rbp+128h]
  unsigned __int64 v894; // [rsp+238h] [rbp+130h]
  void *v895; // [rsp+240h] [rbp+138h]
  unsigned __int64 v896; // [rsp+248h] [rbp+140h]
  int v897; // [rsp+250h] [rbp+148h]
  _OWORD *v898; // [rsp+258h] [rbp+150h]
  _QWORD *v899; // [rsp+260h] [rbp+158h]
  int v900; // [rsp+268h] [rbp+160h]
  unsigned __int64 v901; // [rsp+270h] [rbp+168h]
  void *v902; // [rsp+278h] [rbp+170h]
  void *v903; // [rsp+280h] [rbp+178h]
  HMODULE phModule; // [rsp+288h] [rbp+180h] BYREF
  unsigned int v905; // [rsp+290h] [rbp+188h]
  int v906; // [rsp+294h] [rbp+18Ch]
  int *v907; // [rsp+298h] [rbp+190h]
  _QWORD *v908; // [rsp+2A0h] [rbp+198h]
  _DWORD *v909; // [rsp+2A8h] [rbp+1A0h]
  void *v910; // [rsp+2B0h] [rbp+1A8h]
  unsigned int *v911; // [rsp+2B8h] [rbp+1B0h]
  _DWORD *v912; // [rsp+2C0h] [rbp+1B8h]
  __int64 v913; // [rsp+2C8h] [rbp+1C0h]
  _OWORD *v914; // [rsp+2D0h] [rbp+1C8h]
  _QWORD *v915; // [rsp+2D8h] [rbp+1D0h]
  unsigned __int64 v916; // [rsp+2E0h] [rbp+1D8h]
  unsigned __int64 v917; // [rsp+2E8h] [rbp+1E0h]
  unsigned __int64 v918; // [rsp+2F0h] [rbp+1E8h]
  void *v919; // [rsp+2F8h] [rbp+1F0h]
  void *v920; // [rsp+300h] [rbp+1F8h]
  HMODULE hModule; // [rsp+308h] [rbp+200h] BYREF
  int v922; // [rsp+310h] [rbp+208h]
  int v923; // [rsp+314h] [rbp+20Ch]
  _QWORD v924[2]; // [rsp+318h] [rbp+210h] BYREF
  int v925; // [rsp+328h] [rbp+220h]
  unsigned int v926; // [rsp+32Ch] [rbp+224h]
  int v927; // [rsp+330h] [rbp+228h]
  _QWORD v928[2]; // [rsp+338h] [rbp+230h] BYREF
  unsigned int v929; // [rsp+348h] [rbp+240h]
  unsigned int v930; // [rsp+34Ch] [rbp+244h]
  int v931; // [rsp+350h] [rbp+248h]
  _OWORD *v932; // [rsp+358h] [rbp+250h]
  __int64 v933; // [rsp+360h] [rbp+258h]
  SIZE_T v934; // [rsp+368h] [rbp+260h]
  __int64 *v935; // [rsp+370h] [rbp+268h]
  __int64 v936; // [rsp+378h] [rbp+270h]
  _OWORD *v937; // [rsp+380h] [rbp+278h]
  __int64 v938; // [rsp+388h] [rbp+280h]
  int *v939; // [rsp+390h] [rbp+288h]
  _QWORD *v940; // [rsp+398h] [rbp+290h]
  __int64 v941; // [rsp+3A0h] [rbp+298h]
  unsigned __int64 v942; // [rsp+3A8h] [rbp+2A0h]
  __int64 *v943; // [rsp+3B0h] [rbp+2A8h]
  __int64 v944; // [rsp+3B8h] [rbp+2B0h]
  void *j; // [rsp+3C0h] [rbp+2B8h] BYREF
  unsigned __int64 v946; // [rsp+3C8h] [rbp+2C0h]
  int v947; // [rsp+3D0h] [rbp+2C8h]

  v0 = 0;
  v947 = 0;
  v886 = 0LL;
  v839 = 0;
  v860 = 0;
  v837 = 0LL;
  v848 = 0;
  v861 = 0;
  v895 = LocalAlloc(0x40u, 4uLL);
  v1 = v895;
  sub_1800B8118(&v837);
  if ( !v1 )
  {
    v837 = 0LL;
    v4 = -2147024882;
LABEL_11:
    v5 = v853;
    goto LABEL_12;
  }
  v837 = v1;
  v857 = 0LL;
  *(_OWORD *)v838 = 0LL;
  v898 = &unk_1806D5970;
  v6 = 0LL;
  lpMem = 0LL;
  v866 = 0;
  v836 = 0;
  ProcessHeap = GetProcessHeap();
  v8 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v821 = -1;
  v9 = v8;
  v4 = -1073741801;
  if ( !v8 )
  {
    LODWORD(v810) = -1073741801;
    goto LABEL_144;
  }
  v10 = v898;
  v814 = v9;
  *v9 = *v898;
  v9[1] = v10[1];
  v9[2] = v10[2];
  v9[3] = v10[3];
  v9[4] = v10[4];
  v9[5] = v10[5];
  v9[6] = v10[6];
  v9[7] = v10[7];
  v9[8] = v10[8];
  v9[9] = v10[9];
  v899 = &unk_1806D58B0;
  v11 = GetProcessHeap();
  v12 = HeapAlloc(v11, 8u, 8uLL);
  v13 = v12;
  if ( !v12 )
    goto LABEL_50;
  v857 = v12;
  *v12 = *v899;
  v894 = __rdtsc();
  LODWORD(dwBytes) = 0;
  v14 = sub_18005A6D0(4u, 4, (unsigned int *)&Src);
  v15 = v831;
  v4 = v14;
  LODWORD(v810) = v14;
  if ( v14 >= 0 )
    v15 = (int)Src;
  v831 = v15;
  if ( v14 < 0 )
    goto LABEL_51;
  v16 = sub_18005A6D0(0, v15, (unsigned int *)&dwBytes);
  v4 = v16 | 0x10000000;
  LODWORD(v810) = v16 | 0x10000000;
  if ( v16 < 0 )
    goto LABEL_51;
  v18 = sub_18005A6D0(v17, 160, (unsigned int *)&Src);
  LODWORD(v810) = v18;
  v4 = v18;
  if ( v18 >= 0 )
    v19 = (int)Src;
  v831 = v19;
  if ( v18 < 0 )
    goto LABEL_51;
  v20 = sub_18005A6D0(dwBytes, v19, (unsigned int *)&dwBytes);
  v4 = v22 | v20;
  LODWORD(v810) = v22 | v20;
  if ( (v22 | v20) < 0 )
    goto LABEL_51;
  v23 = sub_18005A6D0(v21, 8, (unsigned int *)&Src);
  LODWORD(v810) = v23;
  v4 = v23;
  if ( v23 >= 0 )
    v24 = (int)Src;
  v831 = v24;
  if ( v23 < 0 )
    goto LABEL_51;
  v25 = sub_18005A6D0(dwBytes, v24, (unsigned int *)&dwBytes);
  v4 = v27 | v25;
  LODWORD(v810) = v27 | v25;
  if ( (v27 | v25) < 0 )
    goto LABEL_51;
  v28 = sub_18005A6D0(v26, 8, (unsigned int *)&Src);
  LODWORD(v810) = v28;
  v4 = v28;
  if ( v28 >= 0 )
    v29 = (int)Src;
  v831 = v29;
  if ( v28 < 0 )
    goto LABEL_51;
  v30 = sub_18005A6D0(dwBytes, v29, (unsigned int *)&dwBytes);
  v4 = v32 | v30;
  LODWORD(v810) = v32 | v30;
  if ( (v32 | v30) < 0 )
    goto LABEL_51;
  if ( (int)sub_18005A6F0(L"shell32-license-ShowBackupReminder", v31, &v824) < 0 )
    goto LABEL_52;
  v34 = sub_18005A6D0(v33, 2 * ((int)v824 + 1), (unsigned int *)&Src);
  LODWORD(v810) = v34;
  v4 = v34;
  if ( v34 >= 0 )
    v35 = (int)Src;
  v831 = v35;
  if ( v34 < 0 )
    goto LABEL_51;
  v36 = sub_18005A6D0(dwBytes, v35, (unsigned int *)&dwBytes);
  v4 = v36 | 0x10000000;
  LODWORD(v810) = v36 | 0x10000000;
  if ( v36 < 0 )
    goto LABEL_51;
  v38 = sub_18005A6D0(v37, v37, (unsigned int *)&Src);
  LODWORD(v810) = v38;
  v4 = v38;
  if ( v38 >= 0 )
    v39 = (int)Src;
  v831 = v39;
  if ( v38 < 0 )
    goto LABEL_51;
  v40 = sub_18005A6D0(dwBytes, v39, (unsigned int *)&dwBytes);
  v4 = v42 | v40;
  LODWORD(v810) = v42 | v40;
  if ( (v42 | v40) < 0 )
    goto LABEL_51;
  v43 = sub_18005A6D0(v41, v41, (unsigned int *)&Src);
  LODWORD(v810) = v43;
  v4 = v43;
  if ( v43 >= 0 )
    v44 = (int)Src;
  v831 = v44;
  if ( v43 < 0 )
    goto LABEL_51;
  v45 = sub_18005A6D0(dwBytes, v44, (unsigned int *)&dwBytes);
  v4 = v46 | v45;
  LODWORD(v810) = v46 | v45;
  if ( (v46 | v45) < 0 )
    goto LABEL_51;
  HIDWORD(Size) = dwBytes;
  v47 = dwBytes;
  v48 = GetProcessHeap();
  v49 = HeapAlloc(v48, 8u, v47);
  if ( !v49 )
  {
    v4 = -1073741801;
LABEL_50:
    LODWORD(v810) = v4;
LABEL_51:
    v6 = v9;
    goto LABEL_144;
  }
  lpMem = v49;
  LODWORD(Size) = 0;
  v878 = 0;
  v4 = sub_18005A6B0((unsigned __int64)v49, 4LL, (unsigned __int64 *)&v826);
  LODWORD(v810) = v4;
  if ( v4 < 0 )
    goto LABEL_51;
  if ( v50 + 2 > (unsigned int *)((char *)v50 + HIDWORD(Size)) )
    goto LABEL_49;
  v52 = v826;
  *v50 = v51;
  *v52 = v878;
  v53 = Size + 1;
  LODWORD(Size) = Size + 1;
  if ( lpMem )
  {
    v57 = (int *)lpMem;
    v815 = (SIZE_T)lpMem;
    if ( v53 )
    {
      while ( 1 )
      {
        v58 = sub_18005A6D0(4u, *v57, (unsigned int *)&Src);
        LODWORD(v810) = v58;
        v4 = v58;
        if ( v58 >= 0 )
          v60 = (unsigned int)Src;
        v840 = v60;
        if ( v58 < 0 )
          break;
        LODWORD(v810) = sub_18005A6B0(v59, v60, &v815);
        v4 = v810;
        if ( (v810 & 0x80000000) != 0LL )
          break;
        v57 = (int *)v815;
        if ( v61 + 1 >= (unsigned int)Size )
          goto LABEL_67;
      }
      v55 = 4;
    }
    else
    {
LABEL_67:
      LODWORD(v810) = sub_18005A6B0((unsigned __int64)v57, 4LL, (unsigned __int64 *)&v826);
      v4 = v810;
      if ( (v810 & 0x80000000) == 0LL )
      {
        if ( v62 + 41 > (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
          goto LABEL_49;
        v63 = v826;
        v64 = v55 + 124;
        *v62 = 160;
        *v63 = *v9;
        v63[1] = v9[1];
        v63[2] = v9[2];
        v63[3] = v9[3];
        v63[4] = v9[4];
        v63[5] = v9[5];
        v63[6] = v9[6];
        *(_OWORD *)((char *)v63 + v64 - 16) = v9[7];
        *(_OWORD *)((char *)v63 + v64) = *(_OWORD *)((char *)v9 + v64);
        *(_OWORD *)((char *)v63 + v64 + 16) = *(_OWORD *)((char *)v9 + v64 + 16);
        LODWORD(Size) = Size + 1;
      }
    }
  }
  else
  {
    v54 = sub_18005A6D0(v51, 160, (unsigned int *)&Src);
    v56 = v840;
    v4 = v54;
    LODWORD(v810) = v54;
    if ( v54 >= 0 )
      v56 = (int)Src;
    v840 = v56;
    if ( v54 >= 0 )
    {
      LODWORD(v810) = sub_18005A6D0(HIDWORD(Size), v56, (unsigned int *)&Size + 1);
      v4 = v810;
      if ( (v810 & 0x80000000) == 0LL )
      {
        LODWORD(Size) = Size + 1;
        goto LABEL_72;
      }
    }
  }
  if ( v4 < 0 )
    goto LABEL_51;
LABEL_72:
  if ( lpMem )
  {
    v68 = (int *)lpMem;
    v815 = (SIZE_T)lpMem;
    if ( (_DWORD)Size )
    {
      while ( 1 )
      {
        v69 = sub_18005A6D0(4u, *v68, (unsigned int *)&Src);
        LODWORD(v810) = v69;
        v4 = v69;
        if ( v69 >= 0 )
          v72 = (unsigned int)Src;
        v841 = v72;
        if ( v69 < 0 )
          break;
        LODWORD(v810) = sub_18005A6B0(v71, v72, &v815);
        v4 = v810;
        if ( (v810 & 0x80000000) != 0LL )
        {
          v66 = 4;
          goto LABEL_89;
        }
        v68 = (int *)v815;
        if ( v73 + 1 >= (unsigned int)Size )
          goto LABEL_84;
      }
      v66 = v70;
    }
    else
    {
LABEL_84:
      LODWORD(v810) = sub_18005A6B0((unsigned __int64)v68, 4LL, (unsigned __int64 *)&v826);
      v4 = v810;
      if ( (v810 & 0x80000000) == 0LL )
      {
        if ( v74 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
          goto LABEL_49;
        v75 = v826;
        *v74 = 8;
        *v75 = *v13;
        LODWORD(Size) = Size + 1;
      }
    }
  }
  else
  {
    v65 = sub_18005A6D0(v55, 8, (unsigned int *)&Src);
    v67 = v841;
    v4 = v65;
    LODWORD(v810) = v65;
    if ( v65 >= 0 )
      v67 = (int)Src;
    v841 = v67;
    if ( v65 >= 0 )
    {
      LODWORD(v810) = sub_18005A6D0(HIDWORD(Size), v67, (unsigned int *)&Size + 1);
      v4 = v810;
      if ( (v810 & 0x80000000) == 0LL )
      {
        LODWORD(Size) = Size + 1;
        goto LABEL_90;
      }
    }
  }
LABEL_89:
  if ( v4 < 0 )
    goto LABEL_51;
LABEL_90:
  v896 = v894;
  if ( lpMem )
  {
    v78 = (int *)lpMem;
    v815 = (SIZE_T)lpMem;
    if ( (_DWORD)Size )
    {
      do
      {
        v79 = sub_18005A6D0(4u, *v78, (unsigned int *)&Src);
        LODWORD(v810) = v79;
        v4 = v79;
        if ( v79 >= 0 )
          v81 = (unsigned int)Src;
        v842 = v81;
        if ( v79 < 0 )
          goto LABEL_105;
        LODWORD(v810) = sub_18005A6B0(v80, v81, &v815);
        v4 = v810;
        if ( (v810 & 0x80000000) != 0LL )
          goto LABEL_105;
        v78 = (int *)v815;
      }
      while ( v82 + 1 < (unsigned int)Size );
    }
    LODWORD(v810) = sub_18005A6B0((unsigned __int64)v78, 4LL, (unsigned __int64 *)&v826);
    v4 = v810;
    if ( (v810 & 0x80000000) != 0LL )
      goto LABEL_105;
    if ( v83 + 3 <= (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
    {
      v84 = v826;
      *v83 = 8;
      *v84 = v896;
      LODWORD(Size) = Size + 1;
      goto LABEL_105;
    }
LABEL_49:
    v4 = -1073741789;
    goto LABEL_50;
  }
  v76 = sub_18005A6D0(v66, 8, (unsigned int *)&Src);
  v77 = v842;
  v4 = v76;
  LODWORD(v810) = v76;
  if ( v76 >= 0 )
    v77 = (unsigned int)Src;
  v842 = v77;
  if ( v76 >= 0 )
  {
    LODWORD(v810) = sub_18005A6D0(HIDWORD(Size), v77, (unsigned int *)&Size + 1);
    v4 = v810;
    if ( (v810 & 0x80000000) == 0LL )
    {
      LODWORD(Size) = Size + 1;
      goto LABEL_106;
    }
  }
LABEL_105:
  if ( v4 < 0 )
    goto LABEL_51;
LABEL_106:
  if ( (int)sub_18005A6F0(L"shell32-license-ShowBackupReminder", v77, &v815) < 0 )
  {
LABEL_52:
    v4 = -1073741762;
    goto LABEL_50;
  }
  LODWORD(v810) = sub_18005A6B0(v815, 1LL, &v815);
  v4 = v810;
  if ( (v810 & 0x80000000) == 0LL )
  {
    if ( 2 * (_DWORD)v815 )
    {
      if ( lpMem )
      {
        v87 = 0;
        v88 = (int *)lpMem;
        v815 = (SIZE_T)lpMem;
        if ( (_DWORD)Size )
        {
          while ( 1 )
          {
            v89 = sub_18005A6D0(4u, *v88, (unsigned int *)&Src);
            LODWORD(v810) = v89;
            v4 = v89;
            if ( v89 >= 0 )
              v91 = (unsigned int)Src;
            v843 = v91;
            if ( v89 < 0 )
              break;
            LODWORD(v810) = sub_18005A6B0(v90, v91, &v815);
            v4 = v810;
            if ( (v810 & 0x80000000) != 0LL )
              break;
            v88 = (int *)v815;
            if ( ++v87 >= (unsigned int)Size )
              goto LABEL_121;
          }
        }
        else
        {
LABEL_121:
          LODWORD(v810) = sub_18005A6B0((unsigned __int64)v88, 4LL, (unsigned __int64 *)&v826);
          v4 = v810;
          if ( (v810 & 0x80000000) == 0LL )
          {
            if ( (char *)v92 + v93 + 4 <= (char *)lpMem + HIDWORD(Size) )
            {
              v94 = v826;
              *v92 = v93;
              memcpy(v94, L"shell32-license-ShowBackupReminder", (unsigned int)v93);
              LODWORD(Size) = Size + 1;
            }
            else
            {
              v4 = -1073741789;
              LODWORD(v810) = -1073741789;
            }
          }
        }
      }
      else
      {
        v85 = sub_18005A6D0(4u, 2 * (int)v815, (unsigned int *)&Src);
        v86 = v843;
        v4 = v85;
        LODWORD(v810) = v85;
        if ( v85 >= 0 )
          v86 = (int)Src;
        v843 = v86;
        if ( v85 >= 0 )
        {
          LODWORD(v810) = sub_18005A6D0(HIDWORD(Size), v86, (unsigned int *)&Size + 1);
          v4 = v810;
          if ( (v810 & 0x80000000) == 0LL )
          {
            LODWORD(Size) = Size + 1;
            v4 = 0;
            LODWORD(v810) = 0;
          }
        }
      }
    }
    else
    {
      v4 = -1073741811;
      LODWORD(v810) = -1073741811;
    }
  }
  if ( v4 < 0 )
    goto LABEL_143;
  v879 = v848;
  if ( lpMem )
  {
    v98 = (int *)lpMem;
    v815 = (SIZE_T)lpMem;
    if ( (_DWORD)Size )
    {
      while ( 1 )
      {
        v99 = sub_18005A6D0(4u, *v98, (unsigned int *)&Src);
        LODWORD(v810) = v99;
        v4 = v99;
        if ( v99 >= 0 )
          v101 = (unsigned int)Src;
        v844 = v101;
        if ( v99 < 0 )
          break;
        LODWORD(v810) = sub_18005A6B0(v100, v101, &v815);
        v4 = v810;
        if ( (v810 & 0x80000000) != 0LL )
          break;
        v98 = (int *)v815;
        if ( v102 + 1 >= (unsigned int)Size )
          goto LABEL_139;
      }
      v96 = 4;
    }
    else
    {
LABEL_139:
      LODWORD(v810) = sub_18005A6B0((unsigned __int64)v98, 4LL, (unsigned __int64 *)&v826);
      v4 = v810;
      if ( (v810 & 0x80000000) == 0LL )
      {
        if ( v103 + 2 > (unsigned int *)((char *)lpMem + HIDWORD(Size)) )
        {
LABEL_142:
          v4 = -1073741789;
          LODWORD(v810) = -1073741789;
LABEL_143:
          v6 = v814;
          goto LABEL_144;
        }
        v104 = v826;
        *v103 = v96;
        *v104 = v879;
        LODWORD(Size) = Size + 1;
      }
    }
  }
  else
  {
    v95 = sub_18005A6D0(4u, 4, (unsigned int *)&Src);
    v97 = v844;
    v4 = v95;
    LODWORD(v810) = v95;
    if ( v95 >= 0 )
      v97 = (int)Src;
    v844 = v97;
    if ( v95 >= 0 )
    {
      LODWORD(v810) = sub_18005A6D0(HIDWORD(Size), v97, (unsigned int *)&Size + 1);
      v4 = v810;
      if ( (v810 & 0x80000000) == 0LL )
      {
        LODWORD(Size) = Size + 1;
        goto LABEL_173;
      }
    }
  }
  if ( v4 < 0 )
    goto LABEL_143;
LABEL_173:
  v854 = v96;
  if ( lpMem )
  {
    v161 = (int *)lpMem;
    v815 = (SIZE_T)lpMem;
    if ( (_DWORD)Size )
    {
      while ( 1 )
      {
        v162 = sub_18005A6D0(4u, *v161, (unsigned int *)&Src);
        LODWORD(v810) = v162;
        v4 = v162;
        if ( v162 >= 0 )
          v165 = (unsigned int)Src;
        v856 = v165;
        if ( v162 < 0 )
          break;
        LODWORD(v810) = sub_18005A6B0(v164, v165, &v815);
        v4 = v810;
        if ( (v810 & 0x80000000) != 0LL )
        {
          v140 = 4;
          goto LABEL_215;
        }
        v161 = (int *)v815;
        if ( v166 + 1 >= (unsigned int)Size )
          goto LABEL_210;
      }
      v140 = v163;
      goto LABEL_215;
    }
LABEL_210:
    LODWORD(v810) = sub_18005A6B0((unsigned __int64)v161, 4LL, (unsigned __int64 *)&v826);
    v4 = v810;
    if ( (v810 & 0x80000000) != 0LL )
      goto LABEL_215;
    if ( v167 + 2 <= (unsigned int *)((char *)lpMem + HIDWORD(Size)) )
    {
      v168 = v826;
      *v167 = v140;
      *v168 = v854;
      LODWORD(Size) = Size + 1;
      goto LABEL_215;
    }
    goto LABEL_142;
  }
  v139 = sub_18005A6D0(v96, v96, (unsigned int *)&Src);
  v141 = v856;
  v4 = v139;
  LODWORD(v810) = v139;
  if ( v139 >= 0 )
    v141 = (int)Src;
  v856 = v141;
  if ( v139 >= 0 )
  {
    LODWORD(v810) = sub_18005A6D0(HIDWORD(Size), v141, (unsigned int *)&Size + 1);
    v4 = v810;
    if ( (v810 & 0x80000000) == 0LL )
    {
      LODWORD(Size) = Size + 1;
      goto LABEL_179;
    }
  }
LABEL_215:
  if ( v4 < 0 )
    goto LABEL_608;
LABEL_179:
  v142 = sub_18005A6D0(v140, v140, (unsigned int *)&Src);
  v144 = v833;
  v4 = v142;
  LODWORD(v810) = v142;
  if ( v142 >= 0 )
    v144 = (int)Src;
  v833 = v144;
  if ( v142 < 0 )
    goto LABEL_217;
  LODWORD(dwBytes) = v144;
  v145 = sub_18005A6D0(v143, 8, (unsigned int *)&Src);
  LODWORD(v810) = v145;
  v147 = v146;
  v4 = v145;
  if ( v145 >= 0 )
    v147 = (int)Src;
  v833 = v147;
  if ( v145 < 0 )
    goto LABEL_217;
  LODWORD(v810) = sub_18005A6D0(v146, v147, (unsigned int *)&dwBytes);
  v4 = v810;
  if ( (v810 & 0x80000000) != 0LL )
    goto LABEL_217;
  v149 = sub_18005A6D0(v148, v148, (unsigned int *)&Src);
  LODWORD(v810) = v149;
  v4 = v149;
  if ( v149 >= 0 )
    v150 = (int)Src;
  v833 = v150;
  if ( v149 < 0 )
    goto LABEL_217;
  LODWORD(v810) = sub_18005A6D0(dwBytes, v150, (unsigned int *)&dwBytes);
  v4 = v810;
  if ( (v810 & 0x80000000) != 0LL )
    goto LABEL_217;
  v152 = sub_18005A6D0(v151, v151, (unsigned int *)&Src);
  LODWORD(v810) = v152;
  v4 = v152;
  if ( v152 >= 0 )
    v153 = (int)Src;
  v833 = v153;
  if ( v152 < 0 )
    goto LABEL_217;
  LODWORD(v810) = sub_18005A6D0(dwBytes, v153, (unsigned int *)&dwBytes);
  v4 = v810;
  if ( (v810 & 0x80000000) != 0LL )
    goto LABEL_217;
  v155 = sub_18005A6D0(v154, v154, (unsigned int *)&Src);
  LODWORD(v810) = v155;
  v4 = v155;
  if ( v155 >= 0 )
    v156 = (int)Src;
  v833 = v156;
  if ( v155 < 0 )
    goto LABEL_217;
  LODWORD(v810) = sub_18005A6D0(dwBytes, v156, (unsigned int *)&dwBytes);
  v4 = v810;
  if ( (v810 & 0x80000000) != 0LL )
    goto LABEL_217;
  v158 = sub_18005A6D0(v157, v157, (unsigned int *)&Src);
  LODWORD(v810) = v158;
  v4 = v158;
  if ( v158 >= 0 )
    v159 = (int)Src;
  v833 = v159;
  if ( v158 < 0 )
  {
LABEL_217:
    v160 = v854;
  }
  else
  {
    v4 = sub_18005A6D0(dwBytes, v159, (unsigned int *)&dwBytes);
    LODWORD(v810) = v4;
    v160 = v854;
    if ( v4 >= 0 )
      v160 = dwBytes;
  }
  v819 = v160;
  if ( v4 < 0 )
    goto LABEL_143;
  v818 = 0LL;
  v169 = 0;
  v870 = 0LL;
  v850 = 0LL;
  v170 = 0LL;
  v820 = 0;
  v815 = 0LL;
  v828 = 0;
  v830 = 0LL;
  v827 = 0LL;
  v846 = 0;
  v901 = __rdtsc();
  v835 = 8;
  v172 = sub_18005A6D0(8u, SHIDWORD(Size), &v835);
  if ( v172 >= 0 )
  {
    v173 = (v835 + 7) & 0xFFFFFFF8;
    if ( v173 >= v835 )
    {
      v835 = (v835 + 7) & 0xFFFFFFF8;
      v174 = v173;
      v175 = GetProcessHeap();
      v176 = HeapAlloc(v175, 8u, v174);
      if ( v176 )
      {
        j = v176;
        *v176 = Size;
        v172 = sub_18005A6B0((unsigned __int64)v176, 4LL, (unsigned __int64 *)&j);
        if ( v172 < 0
          || (v178 = j,
              *(_DWORD *)j = HIDWORD(Size),
              v172 = sub_18005A6B0((unsigned __int64)v178, v177, (unsigned __int64 *)&j),
              v172 < 0) )
        {
          v171 = 0LL;
        }
        else
        {
          *(_QWORD *)((char *)v176 + v835 - 8) = v901;
          memcpy(j, lpMem, HIDWORD(Size));
          v169 = v835;
          v171 = v176;
          v818 = v176;
          v176 = 0LL;
        }
        if ( v176 )
        {
          v179 = GetProcessHeap();
          HeapFree(v179, 0, v176);
          v171 = v818;
        }
      }
      else
      {
        v172 = -1073741801;
        v171 = 0LL;
      }
    }
    else
    {
      v172 = -1073741675;
    }
  }
  v4 = v172 | 0x10000000;
  LODWORD(v810) = v4;
  if ( v4 >= 0 )
  {
    v881 = 0LL;
    if ( v171 )
    {
      v181 = v169;
      v810 = v169;
      if ( v169 && (v182 = (_BYTE *)sub_1800B005C(v169 + 8LL), j = v182, (v183 = v182) != 0LL) )
      {
        v184 = (unsigned __int8 *)v818;
        v185 = 0;
        v812 = 0;
        v186 = 0LL;
        if ( v181 )
        {
          do
            v185 ^= *((_BYTE *)v818 + v186++);
          while ( v186 < v181 );
          v812 = v185;
        }
        v187 = v182;
        v946 = 0xC81ECB17B1B54A58uLL;
        v813 = 0;
        v188 = -1;
        LODWORD(dwBytes) = 0;
        v189 = 0;
        v190 = v181 & 7;
        if ( (v181 & 7) != 0 )
        {
          v813 = 0;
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
          v813 = v191;
          v189 = v195 ^ 0xB17A307A;
          v196 = v191 ^ 0x42F6B18D;
          v197 = v195 ^ 0xB17A307A;
          v198 = v191 ^ 0x42F6B18D;
          v199 = 0;
          if ( (v181 & 7) != 0 )
          {
            do
            {
              v824 = v187 + 1;
              if ( v199 >= 4 )
              {
                v198 = __ROL4__(v198, 8);
                v200 = v198;
              }
              else
              {
                v197 = __ROL4__(v197, 8);
                v200 = v197;
              }
              *v187 = v200;
              ++v199;
              v187 = v824;
            }
            while ( v199 < (int)v190 );
          }
          if ( v190 <= 4 )
          {
            v188 = 0;
            if ( v190 < 4 )
              v189 = v189 >> (8 * (4 - v190)) << (8 * (4 - v190));
          }
          else
          {
            v188 = v196 >> (8 * (8 - v190)) << (8 * (8 - v190));
          }
          v183 = (char *)j;
        }
        v824 = (LPVOID)(v181 >> 3);
        if ( v181 >> 3 )
        {
          v201 = v187 + 7;
          v202 = (char *)v824;
          v203 = v184 + 2;
          v204 = v813;
          v205 = dwBytes;
          v206 = WORD2(v946);
          LODWORD(Src) = WORD1(v946);
          do
          {
            v207 = *(v203 - 1) | (*(v203 - 2) << 8);
            v208 = v203[2] << 8;
            v209 = *v203;
            v203 += 8;
            v210 = *(v203 - 7) | ((v209 | (v207 << 8)) << 8);
            v211 = *(v203 - 3) | ((*(v203 - 4) | ((*(v203 - 5) | v208) << 8)) << 8);
            v212 = v211 ^ v188;
            v213 = HIDWORD(v946) ^ v210 ^ (v212 - 19032) ^ v189;
            v214 = (__ROR4__(v213, 7) + WORD1(v946) * __ROR4__(HIDWORD(v946) ^ v213, 15)) ^ v212;
            v215 = (v206 * __ROR4__(v214 - 1313519016, 9) - __ROR4__(v214, 10)) ^ v213;
            v216 = (__ROL4__(v215, 5) + HIWORD(v946) * __ROL4__(v215 ^ v206, 4)) ^ v214;
            v217 = (HIDWORD(v946) - (v216 ^ 0xB1B54A58)) ^ v215;
            v218 = (WORD1(v946) * (v217 - 19032) - (v217 >> 6)) ^ v216;
            v219 = (19032 * (v206 ^ __ROR4__(v218, 15))) ^ v217;
            v220 = (v206 * (HIWORD(v946) + __ROR4__(~v219, 3))) ^ v218;
            v221 = (v220 - 19032 - HIDWORD(v946)) ^ v219;
            v222 = ((_DWORD)Src * (v221 ^ HIWORD(v946))) ^ __ROR4__(v221, 10) ^ v220;
            v223 = __ROR4__(v222, 3) ^ (v206 * __ROL4__(v222 ^ 0x4A58, 6)) ^ v221;
            v224 = (19032 * (__ROR4__(v223, 15) - HIWORD(v946))) ^ v222;
            v225 = (v224 >> 15) ^ (19032 * __ROL4__(v224 - v206, 3)) ^ (v224 >> 1) ^ (19032 * (v224 ^ HIWORD(v946))) ^ v223;
            v226 = (WORD1(v946) * (v225 - v206) - (v225 >> 13)) ^ v224;
            v227 = __ROR4__(v226, 11) ^ (v206 * __ROR4__(-1313519016 - v226, 9)) ^ v225;
            v228 = (v227 + 1313519016 - HIWORD(v946)) ^ v226;
            v229 = (19032 * (v228 ^ WORD1(v946)) - __ROR4__(v228, 7)) ^ v227;
            v230 = (WORD1(v946) * __ROL4__(v229 ^ HIWORD(v946), 4) - __ROR4__(v229, 16)) ^ v228;
            v231 = (__ROR4__(v230, 4) + v206 * __ROR4__(-1313519016 - v230, 10)) ^ v229;
            v232 = __ROR4__(v231, 9) ^ (HIWORD(v946) * __ROR4__(v231 + 1313519016, 4)) ^ v230;
            v233 = (19032 * __ROL4__(HIDWORD(v946) ^ v232, 8) - __ROL4__(v232, 2)) ^ v231;
            v234 = (WORD1(v946) * __ROR4__(HIDWORD(v946) - v233, 11) - __ROR4__(v233, 12)) ^ v232;
            v235 = (v234 >> 8) ^ (v206 * (WORD1(v946) ^ v234)) ^ v233;
            v236 = v235 ^ v234 ^ 0xB1B54A58;
            v237 = v205 ^ v235;
            v238 = HIDWORD(v946) ^ v236;
            v205 = v210;
            *(v201 - 4) = v237;
            v239 = v204 ^ v238;
            *v201 = v239;
            v204 = v211;
            v240 = __ROR4__(v237, 8);
            *(v201 - 5) = v240;
            v201 += 8;
            v241 = __ROR4__(v239, 8);
            *(v201 - 9) = v241;
            v242 = __ROR4__(v240, 8);
            *(v201 - 14) = v242;
            v243 = __ROR4__(v241, 8);
            *(v201 - 10) = v243;
            v244 = __ROR4__(v242, 8);
            v245 = __ROR4__(v243, 8);
            *(v201 - 15) = v244;
            *(v201 - 11) = v245;
            v188 = __ROR4__(v245, 8);
            v189 = __ROR4__(v244, 8);
            --v202;
          }
          while ( v202 );
          v185 = v812;
          v0 = 0;
          v181 = v810;
          v170 = 0LL;
          v183 = (char *)j;
        }
        v246 = v181 + 8;
        *(_QWORD *)&v183[v181] = v185;
        v881 = v183;
        v942 = v181 + 8;
        v944 = 8LL;
        v943 = &qword_1806D5960;
        v933 = 160LL;
        v932 = xmmword_1806D58C0;
        v247 = GetProcessHeap();
        v248 = HeapAlloc(v247, 8u, 0x30uLL);
        v249 = v248;
        if ( v248 )
        {
          *v248 = v246;
          v250 = GetProcessHeap();
          v251 = HeapAlloc(v250, 8u, v246);
          if ( !v251 )
            goto LABEL_264;
          *((_QWORD *)v249 + 1) = v251;
          memcpy(v251, v183, v246);
          v249[4] = 160;
          v252 = GetProcessHeap();
          v253 = HeapAlloc(v252, 8u, 0xA0uLL);
          if ( !v253 )
            goto LABEL_264;
          *((_QWORD *)v249 + 3) = v253;
          *v253 = xmmword_1806D58C0[0];
          v253[1] = xmmword_1806D58C0[1];
          v253[2] = xmmword_1806D58C0[2];
          v253[3] = xmmword_1806D58C0[3];
          v253[4] = xmmword_1806D58C0[4];
          v253[5] = xmmword_1806D58C0[5];
          v253[6] = xmmword_1806D58C0[6];
          v253[7] = xmmword_1806D58C0[7];
          v253[8] = xmmword_1806D58C0[8];
          v253[9] = xmmword_1806D58C0[9];
          v249[8] = 8;
          v254 = GetProcessHeap();
          v255 = HeapAlloc(v254, 8u, 8uLL);
          if ( v255 )
          {
            *((_QWORD *)v249 + 5) = v255;
            v170 = (LPVOID *)v249;
            *v255 = qword_1806D5960;
            v180 = 0;
            v249 = 0LL;
          }
          else
          {
LABEL_264:
            v180 = -1073741801;
          }
          if ( v249 )
          {
            v256 = (void *)*((_QWORD *)v249 + 1);
            if ( v256 )
            {
              v257 = GetProcessHeap();
              HeapFree(v257, 0, v256);
              *((_QWORD *)v249 + 1) = 0LL;
            }
            v258 = (void *)*((_QWORD *)v249 + 3);
            if ( v258 )
            {
              v259 = GetProcessHeap();
              HeapFree(v259, 0, v258);
              *((_QWORD *)v249 + 3) = 0LL;
            }
            v260 = (void *)*((_QWORD *)v249 + 5);
            if ( v260 )
            {
              v261 = GetProcessHeap();
              HeapFree(v261, 0, v260);
              *((_QWORD *)v249 + 5) = 0LL;
            }
            v262 = GetProcessHeap();
            HeapFree(v262, 0, v249);
          }
        }
        else
        {
          v180 = -1073741801;
        }
        if ( v180 >= 0 )
        {
          v870 = v170;
          v170 = 0LL;
        }
      }
      else
      {
        v180 = -1073741823;
      }
      v263 = v881;
      if ( v881 )
      {
        v264 = GetProcessHeap();
        HeapFree(v264, 0, v263);
        v881 = 0LL;
      }
      if ( v170 )
      {
        v265 = v170[1];
        if ( v265 )
        {
          v266 = GetProcessHeap();
          HeapFree(v266, 0, v265);
          v170[1] = 0LL;
        }
        v267 = v170[3];
        if ( v267 )
        {
          v268 = GetProcessHeap();
          HeapFree(v268, 0, v267);
          v170[3] = 0LL;
        }
        v269 = v170[5];
        if ( v269 )
        {
          v270 = GetProcessHeap();
          HeapFree(v270, 0, v269);
          v170[5] = 0LL;
        }
        v271 = GetProcessHeap();
        HeapFree(v271, 0, v170);
      }
    }
    else
    {
      v180 = -1073741811;
    }
    v4 = v180 | 0x10000000;
    LODWORD(v810) = v4;
    if ( v4 < 0 )
      goto LABEL_370;
    v272 = (const void **)v870;
    LODWORD(dwBytes) = 4;
    v273 = sub_18005A6D0(4u, *(_DWORD *)v870, (unsigned int *)&dwBytes);
    if ( v273 < 0
      || (v273 = sub_18005A6D0(dwBytes, 4, (unsigned int *)&dwBytes), v273 < 0)
      || (v273 = sub_18005A6D0(dwBytes, *((_DWORD *)v272 + 4), (unsigned int *)&dwBytes), v273 < 0)
      || (v273 = sub_18005A6D0(dwBytes, 4, (unsigned int *)&dwBytes), v273 < 0) )
    {
      v274 = v855;
    }
    else
    {
      v273 = sub_18005A6D0(dwBytes, *((_DWORD *)v272 + 8), (unsigned int *)&dwBytes);
      v274 = v855;
      if ( v273 >= 0 )
        v274 = dwBytes;
      v855 = v274;
    }
    if ( v273 >= 0 )
    {
      v275 = v274;
      v276 = GetProcessHeap();
      v277 = HeapAlloc(v276, 8u, v275);
      if ( v277 )
      {
        *v277 = *(_DWORD *)v272;
        j = v277;
        v273 = sub_18005A6B0((unsigned __int64)v277, 4LL, (unsigned __int64 *)&j);
        if ( v273 >= 0 )
        {
          memcpy(j, v272[1], *(unsigned int *)v272);
          v273 = sub_18005A6B0((unsigned __int64)j, *(unsigned int *)v272, (unsigned __int64 *)&j);
          if ( v273 >= 0 )
          {
            v278 = j;
            *(_DWORD *)j = *((_DWORD *)v272 + 4);
            v273 = sub_18005A6B0((unsigned __int64)v278, 4LL, (unsigned __int64 *)&j);
            if ( v273 >= 0 )
            {
              memcpy(j, v272[3], *((unsigned int *)v272 + 4));
              v273 = sub_18005A6B0((unsigned __int64)j, *((unsigned int *)v272 + 4), (unsigned __int64 *)&j);
              if ( v273 >= 0 )
              {
                v279 = j;
                *(_DWORD *)j = *((_DWORD *)v272 + 8);
                v273 = sub_18005A6B0((unsigned __int64)v279, 4LL, (unsigned __int64 *)&j);
                if ( v273 >= 0 )
                {
                  memcpy(j, v272[5], *((unsigned int *)v272 + 8));
                  v273 = sub_18005A6B0((unsigned __int64)j, *((unsigned int *)v272 + 8), (unsigned __int64 *)&j);
                  if ( v273 >= 0 )
                  {
                    v850 = v277;
                    v277 = 0LL;
                    v820 = v855;
                  }
                }
              }
            }
          }
        }
        if ( v277 )
        {
          v280 = GetProcessHeap();
          HeapFree(v280, 0, v277);
        }
      }
      else
      {
        v273 = -1073741801;
      }
    }
    v4 = v273 | 0x10000000;
    LODWORD(v810) = v4;
    if ( v4 < 0 )
      goto LABEL_370;
    v902 = 0LL;
    v880 = 0;
    v281 = 0;
    v903 = 0LL;
    v882 = 0;
    v845 = 8;
    v282 = sub_18005A6D0(8u, v819, &v845);
    v4 = v282 | 0x10000000;
    LODWORD(v810) = v282 | 0x10000000;
    if ( v282 >= 0 )
    {
      v284 = (v845 + 7) & 0xFFFFFFF8;
      if ( v284 >= v845 )
      {
        v868 = (v845 + 7) & 0xFFFFFFF8;
        v285 = sub_18005A6D0(v284, v283, &v868);
        v286 = v867;
        v4 = v285;
        LODWORD(v810) = v285;
        if ( v285 >= 0 )
          v286 = v868;
        v867 = v286;
      }
      else
      {
        v4 = -1073741675;
        LODWORD(v810) = -1073741675;
      }
      if ( v4 < 0 )
        goto LABEL_370;
      if ( !lpMem || (unsigned int)Size <= 1 )
        goto LABEL_343;
      v287 = (unsigned int *)lpMem;
      j = lpMem;
      while ( 1 )
      {
        v288 = *v287;
        LODWORD(v810) = sub_18005A6B0((unsigned __int64)v287, 4LL, (unsigned __int64 *)&j);
        v4 = v810;
        if ( (v810 & 0x80000000) != 0LL )
          break;
        LODWORD(v810) = sub_18005A6B0((unsigned __int64)j, v288, (unsigned __int64 *)&j);
        v4 = v810;
        if ( (v810 & 0x80000000) != 0LL )
          break;
        v287 = (unsigned int *)j;
        if ( v289 != -1 )
        {
          LODWORD(v810) = sub_18005A6B0((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
          v4 = v810;
          if ( (v810 & 0x80000000) == 0LL )
          {
            v291 = j;
            v880 = v290;
            if ( !v290 )
              v291 = 0LL;
            v902 = v291;
          }
          break;
        }
      }
      if ( v4 < 0 )
        goto LABEL_370;
      if ( (unsigned int)Size > 2 )
      {
        v292 = (unsigned int *)lpMem;
        j = lpMem;
        while ( 1 )
        {
          v293 = *v292;
          LODWORD(v810) = sub_18005A6B0((unsigned __int64)v292, 4LL, (unsigned __int64 *)&j);
          v4 = v810;
          if ( (v810 & 0x80000000) != 0LL )
            break;
          LODWORD(v810) = sub_18005A6B0((unsigned __int64)j, v293, (unsigned __int64 *)&j);
          v4 = v810;
          if ( (v810 & 0x80000000) != 0LL )
            break;
          v292 = (unsigned int *)j;
          if ( (unsigned int)(v295 + 1) >= 2 )
          {
            LODWORD(v810) = sub_18005A6B0((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
            v4 = v810;
            if ( (v810 & 0x80000000) == 0LL )
            {
              v297 = j;
              v281 = v296;
              v882 = v296;
              if ( !v296 )
                v297 = 0LL;
              v903 = v297;
            }
            break;
          }
        }
        if ( v4 < 0 )
          goto LABEL_370;
        LODWORD(dwBytes) = 4;
        LODWORD(v810) = sub_18005A6D0(4u, v294, (unsigned int *)&dwBytes);
        v4 = v810;
        if ( (v810 & 0x80000000) != 0LL
          || (LODWORD(v810) = sub_18005A6D0(dwBytes, 4, (unsigned int *)&dwBytes), v4 = v810, (v810 & 0x80000000) != 0LL)
          || (LODWORD(v810) = sub_18005A6D0(dwBytes, v298, (unsigned int *)&dwBytes),
              v4 = v810,
              (v810 & 0x80000000) != 0LL)
          || (LODWORD(v810) = sub_18005A6D0(dwBytes, 4, (unsigned int *)&dwBytes), v4 = v810, (v810 & 0x80000000) != 0LL) )
        {
          v299 = v862;
        }
        else
        {
          v4 = sub_18005A6D0(dwBytes, v281, (unsigned int *)&dwBytes);
          LODWORD(v810) = v4;
          v299 = v862;
          if ( v4 >= 0 )
            v299 = dwBytes;
          v862 = v299;
        }
        if ( v4 < 0 )
          goto LABEL_370;
        if ( v299 > 0x400000 )
        {
          v4 = -2147418113;
LABEL_349:
          LODWORD(v810) = v4;
LABEL_370:
          v170 = 0LL;
          goto LABEL_504;
        }
        v828 = v299;
      }
      else
      {
LABEL_343:
        v4 = -1073741811;
        LODWORD(v810) = -1073741811;
      }
    }
    if ( v4 < 0 )
      goto LABEL_370;
    v300 = v828;
    v301 = GetProcessHeap();
    v302 = (unsigned int *)HeapAlloc(v301, 8u, v300);
    if ( v302 )
    {
      v303 = v302;
      v815 = (SIZE_T)v302;
      v4 = 0x10000000;
    }
    else
    {
      v4 = -805306345;
      v303 = 0LL;
    }
    LODWORD(v810) = v4;
    if ( v4 < 0 )
      goto LABEL_370;
    if ( !v850 || !v303 )
    {
      v4 = -2147024809;
      goto LABEL_349;
    }
    v928[0] = v850;
    v929 = v820;
    v930 = v828;
    v928[1] = v303;
    v931 = 0;
    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
      && (NtQuerySystemInformation = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
    {
      v305 = ((__int64 (__fastcall *)(__int64, _QWORD *))NtQuerySystemInformation)(134LL, v928);
      v306 = v828;
      v4 = v305 | 0x10000000;
      if ( v305 >= 0 )
        v306 = v930;
      v828 = v306;
    }
    else
    {
      LastError = GetLastError();
      LODWORD(v810) = LastError;
      v4 = LastError;
      if ( LastError > 0 )
      {
        v4 = (unsigned __int16)LastError | 0x80070000;
        LODWORD(v810) = v4;
      }
      v306 = v828;
      if ( v4 < 0 )
      {
LABEL_368:
        if ( v4 == -805306333 )
        {
          v4 = -2147024774;
          LODWORD(v810) = -2147024774;
          goto LABEL_370;
        }
        if ( v4 < 0 )
          goto LABEL_370;
        v824 = 0LL;
        if ( v306 >= 4 )
        {
          v308 = *v303;
          v309 = v303 + 1;
          if ( v303 + 1 < v303 )
            goto LABEL_425;
          if ( v306 - 4 >= (unsigned int)v308 )
          {
            v310 = (unsigned int *)((char *)v309 + v308);
            v946 = (unsigned __int64)v309 + v308;
            if ( (unsigned int *)((char *)v309 + v308) < v309 || (unsigned int)v308 >= 0xFFFFFFFC )
              goto LABEL_425;
            if ( v306 - ((_DWORD)v308 + 4) >= 4 )
            {
              v311 = *v310;
              v312 = v310 + 1;
              if ( v310 + 1 < v310 )
                goto LABEL_425;
              v313 = v308 + 8;
              if ( (int)v308 + 8 < (unsigned int)(v308 + 4) )
                goto LABEL_425;
              if ( v306 - v313 >= (unsigned int)v311 )
              {
                v314 = (unsigned int *)((char *)v312 + v311);
                if ( (unsigned int *)((char *)v312 + v311) < v312 )
                  goto LABEL_425;
                v315 = v313 + v311;
                if ( v313 + (unsigned int)v311 < v313 )
                  goto LABEL_425;
                if ( v306 - v315 >= 4 )
                {
                  v316 = *v314;
                  Src = v314 + 1;
                  if ( v314 + 1 < v314 )
                    goto LABEL_425;
                  v317 = v315 + 4;
                  if ( v315 + 4 < v315 )
                    goto LABEL_425;
                  if ( v306 - v317 >= (unsigned int)v316 )
                  {
                    if ( v317 + (unsigned int)v316 >= v317 )
                    {
                      if ( v306 == v317 + (_DWORD)v316 && (unsigned int)(v316 + v311 + v308) + 12LL == v306 )
                      {
                        v318 = GetProcessHeap();
                        v319 = HeapAlloc(v318, 8u, 0x30uLL);
                        if ( !v319 )
                        {
                          v320 = -1073741801;
LABEL_415:
                          v170 = (LPVOID *)v824;
                          v336 = 0LL;
                          if ( v320 < 0 )
                          {
                            v336 = v824;
                            v170 = 0LL;
                          }
                          v830 = v170;
                          if ( v336 )
                          {
                            v337 = (void *)v336[1];
                            if ( v337 )
                            {
                              v338 = GetProcessHeap();
                              HeapFree(v338, 0, v337);
                              v336[1] = 0LL;
                            }
                            v339 = (void *)v336[3];
                            if ( v339 )
                            {
                              v340 = GetProcessHeap();
                              HeapFree(v340, 0, v339);
                              v336[3] = 0LL;
                            }
                            v341 = (void *)v336[5];
                            if ( v341 )
                            {
                              v342 = GetProcessHeap();
                              HeapFree(v342, 0, v341);
                              v336[5] = 0LL;
                            }
                            v343 = GetProcessHeap();
                            HeapFree(v343, 0, v336);
                            v830 = v170;
                          }
LABEL_427:
                          v4 = v320 | 0x10000000;
                          LODWORD(v810) = v4;
                          if ( v4 < 0 )
                            goto LABEL_504;
                          v859 = 0LL;
                          v344 = 0;
                          if ( !v170 || (v824 = v170[1]) == 0LL || (v345 = *(_DWORD *)v170) == 0 )
                          {
                            v4 = -805306355;
                            LODWORD(v810) = -805306355;
                            goto LABEL_504;
                          }
                          v820 = 0;
                          v346 = v345 - 8LL;
                          v847 = v346;
                          v347 = (void *)sub_1800B005C(v346);
                          v832 = v347;
                          v349 = v347;
                          if ( v347 )
                          {
                            v350 = (unsigned __int8 *)v824;
                            j = (void *)0x7F1137FAB69605ELL;
                            LOBYTE(v348) = 0;
                            v812 = 0;
                            v351 = v347;
                            v352 = 0;
                            v353 = v346 & 7;
                            if ( (v346 & 7) != 0 )
                            {
                              v819 = 0;
                              v813 = 0;
                              v354 = 56;
                              v355 = 0;
                              do
                              {
                                v356 = *v350++;
                                if ( v352 >= 4 )
                                {
                                  v357 = (v356 << v354) | v819;
                                  v819 = v357;
                                }
                                else
                                {
                                  v357 = v819;
                                  v355 |= v356 << (v354 - 32);
                                }
                                ++v352;
                                v354 -= 8;
                              }
                              while ( v352 < (int)v353 );
                              v813 = v355;
                              v358 = v355 ^ 0x92F65A5;
                              v359 = v357 ^ 0x699A899C;
                              v360 = v355 ^ 0x92F65A5;
                              v361 = v357 ^ 0x699A899C;
                              if ( (v346 & 7) != 0 )
                              {
                                v362 = 0;
                                do
                                {
                                  v946 = (unsigned __int64)(v351 + 1);
                                  if ( v362 >= 4 )
                                  {
                                    v361 = __ROL4__(v361, 8);
                                    v363 = v361;
                                  }
                                  else
                                  {
                                    v360 = __ROL4__(v360, 8);
                                    v363 = v360;
                                  }
                                  *v351 = v363;
                                  ++v362;
                                  v351 = (_BYTE *)v946;
                                }
                                while ( v362 < (int)v353 );
                              }
                              if ( (unsigned int)v353 <= 4 )
                              {
                                v352 = 0;
                                if ( (unsigned int)v353 < 4 )
                                  v358 = v358 >> (8 * (4 - v353)) << (8 * (4 - v353));
                              }
                              else
                              {
                                v352 = v359 >> (8 * (8 - v353)) << (8 * (8 - v353));
                              }
                            }
                            else
                            {
                              v819 = -1;
                              v358 = 0;
                              v813 = 0;
                            }
                            v946 = v346 >> 3;
                            if ( v346 >> 3 )
                            {
                              v364 = v351 + 7;
                              v365 = v946;
                              v366 = v350 + 2;
                              v367 = v819;
                              v368 = v813;
                              v369 = HIDWORD(j) ^ 0xAB69605E;
                              v348 = HIDWORD(j);
                              LODWORD(Src) = WORD1(j);
                              LODWORD(v810) = 24670;
                              LODWORD(dwBytes) = WORD2(j);
                              do
                              {
                                v370 = *(v366 - 1) | (*(v366 - 2) << 8);
                                v371 = v366[2] << 8;
                                v372 = *v366;
                                v366 += 8;
                                v350 = (unsigned __int8 *)(*(v366 - 7) | ((v372 | (unsigned int)(v370 << 8)) << 8));
                                v373 = (unsigned int)v350 ^ v358;
                                v353 = *(v366 - 3) | ((*(v366 - 4) | ((*(v366 - 5) | (unsigned int)v371) << 8)) << 8);
                                v374 = v369 ^ v373 ^ v353 ^ v352;
                                v375 = (__ROL4__(v374, 10) + dwBytes * __ROL4__(v374 + 1419157410, 5)) ^ v373;
                                v376 = (WORD1(j) * __ROR4__(v348 + v375, 9) - __ROL4__(v375, 2)) ^ v374;
                                v377 = (v810 * (v376 - dwBytes) - (v376 >> 13)) ^ v375;
                                v378 = (HIWORD(j) * __ROL4__(WORD1(j) ^ v377, 6) - __ROL4__(v377, 2)) ^ v376;
                                v379 = (v348 - (v378 ^ 0xAB69605E)) ^ v377;
                                v380 = ((_DWORD)Src * (dwBytes ^ v379)) ^ __ROR4__(v379, 6) ^ v378;
                                v381 = (__ROL4__(v380, 2) + v810 * __ROR4__(v348 + v380, 15)) ^ v379;
                                v382 = (HIWORD(j) * __ROR4__(v381 + 1419157410, 14) - __ROL4__(v381, 8)) ^ v380;
                                v383 = __ROR4__(v382, 10) ^ (dwBytes * __ROR4__(v382 ^ 0xAB69605E, 12)) ^ v381;
                                v384 = (v383 >> 10) ^ (WORD1(j) * (HIWORD(j) ^ v383)) ^ v382;
                                v385 = (HIWORD(j) * (v810 + __ROR4__(~v384, 5))) ^ v383;
                                v386 = (v385 - HIWORD(j)) ^ 0xAB69605E ^ v384;
                                v387 = ((v386 >> 2) + dwBytes * __ROL4__(HIWORD(j) ^ v386, 2)) ^ v385;
                                v388 = (__ROL4__(v387, 7) + WORD1(j) * __ROR4__(v387 - v348, 6)) ^ v386;
                                v389 = (v810 * (dwBytes ^ v388) + __ROR4__(v388, 9)) ^ v387;
                                v390 = (__ROL4__(v389, 7) + HIWORD(j) * __ROL4__(WORD1(j) ^ v389, 5)) ^ v388;
                                v391 = v369 ^ v390 ^ v389;
                                v392 = (dwBytes * (__ROR4__(v391, 3) - WORD1(j))) ^ v390;
                                v393 = (v810 * __ROR4__(v392 - v348, 1) - __ROR4__(v392, 6)) ^ v391;
                                v394 = (__ROL4__(v393, 14) + HIWORD(j) * __ROL4__(v393 - 1419157410, 3)) ^ v392;
                                v395 = (dwBytes * __ROL4__(v394 - 1419157410, 15) - __ROR4__(v394, 14)) ^ v393;
                                v396 = (v395 >> 3) ^ (WORD1(j) * (v810 ^ v395)) ^ v394;
                                v397 = v396 ^ v348;
                                v398 = v396;
                                v399 = v367 ^ v396;
                                v367 = v353;
                                v400 = v368 ^ __ROL4__(v398, 2) ^ (v810 * __ROL4__(v397, 4));
                                v368 = (unsigned int)v350;
                                v401 = v400 ^ v395;
                                *(v364 - 4) = v401;
                                *v364 = v399;
                                v364 += 8;
                                v402 = __ROR4__(v401, 8);
                                *(v364 - 13) = v402;
                                v403 = __ROR4__(v399, 8);
                                *(v364 - 9) = v403;
                                v404 = __ROR4__(v402, 8);
                                *(v364 - 14) = v404;
                                v405 = __ROR4__(v403, 8);
                                *(v364 - 10) = v405;
                                v406 = __ROR4__(v404, 8);
                                v407 = __ROR4__(v405, 8);
                                *(v364 - 15) = v406;
                                *(v364 - 11) = v407;
                                v352 = __ROR4__(v407, 8);
                                v358 = __ROR4__(v406, 8);
                                --v365;
                              }
                              while ( v365 );
                              LOBYTE(v348) = v812;
                              v0 = 0;
                              v346 = v847;
                              v344 = 0;
                              v349 = v832;
                            }
                            for ( i = 0LL; i < v346; ++i )
                              LOBYTE(v348) = v349[i] ^ v348;
                            if ( (unsigned __int8)v348 == *(_QWORD *)((char *)v824 + v346) )
                            {
                              v409 = v349;
                              v859 = v349;
                              v344 = v346;
                              v349 = 0LL;
                              v410 = v820;
                            }
                            else
                            {
                              v409 = v859;
                              v410 = -1073425151;
                            }
                            if ( v349 )
                            {
                              sub_1800BB90C(v349, v348, v353, v350);
                              v409 = v859;
                            }
                            if ( v410 >= 0 )
                            {
                              v827 = v409;
                              v4 = 0x10000000;
                              v409 = 0LL;
                              v859 = 0LL;
                              v846 = v344;
                              goto LABEL_465;
                            }
                          }
                          else
                          {
                            v409 = v859;
                          }
                          v344 = v846;
                          v4 = -805306367;
LABEL_465:
                          LODWORD(v810) = v4;
                          if ( v409 )
                          {
                            v411 = GetProcessHeap();
                            HeapFree(v411, 0, v409);
                            v344 = v846;
                            v859 = 0LL;
                          }
                          if ( v4 < 0 )
                            goto LABEL_503;
                          LODWORD(dwBytes) = 0;
                          j = v827;
                          if ( v344 >= 4 )
                          {
                            v819 = *(_DWORD *)v827;
                            v413 = sub_18005A6B0((unsigned __int64)v827, 4LL, (unsigned __int64 *)&j);
                            if ( v413 < 0 )
                              goto LABEL_502;
                            v413 = sub_18005A6D0(0, v412, (unsigned int *)&dwBytes);
                            if ( v413 < 0 )
                              goto LABEL_502;
                            if ( v344 - (unsigned int)dwBytes >= v414 )
                            {
                              v413 = sub_18005A6B0((unsigned __int64)j, v414, (unsigned __int64 *)&j);
                              if ( v413 < 0 )
                                goto LABEL_502;
                              v413 = sub_18005A6D0(dwBytes, v415, (unsigned int *)&dwBytes);
                              if ( v413 < 0 )
                                goto LABEL_502;
                              if ( v344 - (unsigned int)dwBytes >= v416 )
                              {
                                v413 = sub_18005A6D0(dwBytes, v416, (unsigned int *)&dwBytes);
                                if ( v413 < 0 )
                                  goto LABEL_502;
                                v419 = j;
                                v420 = (unsigned int)v418;
                                if ( (unsigned __int64)v344 + v417 >= (unsigned __int64)j + v418
                                  && v417 + v344 - (unsigned __int64)j - v418 < 8 )
                                {
                                  v813 = 0;
                                  v421 = 0LL;
                                  v413 = 0;
                                  if ( !j )
                                    goto LABEL_491;
                                  v413 = sub_18005A6B0(
                                           (unsigned __int64)j,
                                           (unsigned int)v418,
                                           (unsigned __int64 *)&v832);
                                  if ( v413 < 0 )
                                    goto LABEL_499;
                                  v423 = v832;
                                  if ( v419 < v832 )
                                  {
                                    while ( 1 )
                                    {
                                      v413 = sub_18005A6B0(v422, 4LL, (unsigned __int64 *)&v832);
                                      if ( v413 < 0 )
                                        goto LABEL_499;
                                      if ( (unsigned __int64)v832 > v425 )
                                        goto LABEL_494;
                                      v426 = sub_18005A6D0(4u, *v424, (unsigned int *)&Src);
                                      v413 = v426;
                                      if ( v426 >= 0 )
                                        v428 = (unsigned int)Src;
                                      v883 = v428;
                                      if ( v426 < 0 )
                                        goto LABEL_499;
                                      v413 = sub_18005A6B0(v427, v428, &v847);
                                      if ( v413 < 0 )
                                        goto LABEL_499;
                                      v422 = v847;
                                      if ( v847 > (unsigned __int64)v423 )
                                        goto LABEL_494;
                                      ++v813;
                                      if ( v847 >= (unsigned __int64)v423 )
                                      {
                                        LODWORD(v418) = v420;
                                        break;
                                      }
                                    }
                                  }
                                  if ( (void *)v422 == v423 )
                                  {
LABEL_491:
                                    if ( (_DWORD)v418 )
                                    {
                                      v429 = GetProcessHeap();
                                      v421 = HeapAlloc(v429, 8u, v420);
                                      if ( !v421 )
                                      {
                                        v413 = -1073741801;
                                        goto LABEL_499;
                                      }
                                      v413 = 0;
                                    }
                                    if ( v419 )
                                      memcpy(v421, v419, v420);
                                    LODWORD(v838[0]) = v813;
                                    v838[1] = v421;
LABEL_499:
                                    if ( v413 < 0 || v819 == LODWORD(v838[0]) )
                                      goto LABEL_502;
                                    goto LABEL_501;
                                  }
LABEL_494:
                                  v413 = -1073741811;
LABEL_502:
                                  v4 = v413 | 0x10000000;
                                  LODWORD(v810) = v4;
LABEL_503:
                                  v170 = v830;
                                  goto LABEL_504;
                                }
                              }
                            }
                          }
LABEL_501:
                          v413 = -1073741762;
                          goto LABEL_502;
                        }
                        if ( v815 == -4LL )
                        {
                          *(_DWORD *)v319 = 0;
                          v319[1] = 0LL;
                        }
                        else
                        {
                          *(_DWORD *)v319 = v308;
                          v321 = GetProcessHeap();
                          v322 = HeapAlloc(v321, 8u, v308);
                          if ( !v322 )
                            goto LABEL_396;
                          v319[1] = v322;
                          memcpy(v322, (const void *)(v815 + 4), v308);
                        }
                        v323 = (const void *)(v946 + 4);
                        if ( v946 == -4LL )
                        {
                          *((_DWORD *)v319 + 4) = 0;
                          v319[3] = 0LL;
                        }
                        else
                        {
                          *((_DWORD *)v319 + 4) = v311;
                          v324 = GetProcessHeap();
                          v325 = HeapAlloc(v324, 8u, v311);
                          if ( !v325 )
                            goto LABEL_396;
                          v319[3] = v325;
                          memcpy(v325, v323, v311);
                        }
                        v326 = Src;
                        if ( !Src )
                        {
                          *((_DWORD *)v319 + 8) = 0;
                          v319[5] = 0LL;
                          goto LABEL_406;
                        }
                        *((_DWORD *)v319 + 8) = v316;
                        v327 = GetProcessHeap();
                        v328 = HeapAlloc(v327, 8u, v316);
                        if ( v328 )
                        {
                          v319[5] = v328;
                          memcpy(v328, v326, v316);
LABEL_406:
                          v824 = v319;
                          v320 = 0;
                          v319 = 0LL;
LABEL_407:
                          if ( v319 )
                          {
                            v329 = (void *)v319[1];
                            if ( v329 )
                            {
                              v330 = GetProcessHeap();
                              HeapFree(v330, 0, v329);
                              v319[1] = 0LL;
                            }
                            v331 = (void *)v319[3];
                            if ( v331 )
                            {
                              v332 = GetProcessHeap();
                              HeapFree(v332, 0, v331);
                              v319[3] = 0LL;
                            }
                            v333 = (void *)v319[5];
                            if ( v333 )
                            {
                              v334 = GetProcessHeap();
                              HeapFree(v334, 0, v333);
                              v319[5] = 0LL;
                            }
                            v335 = GetProcessHeap();
                            HeapFree(v335, 0, v319);
                          }
                          goto LABEL_415;
                        }
LABEL_396:
                        v320 = -1073741801;
                        goto LABEL_407;
                      }
                      goto LABEL_392;
                    }
LABEL_425:
                    v320 = -1073741675;
                    goto LABEL_426;
                  }
                }
              }
            }
          }
        }
LABEL_392:
        v320 = -1073741762;
LABEL_426:
        v170 = 0LL;
        goto LABEL_427;
      }
      v4 = -2147467259;
    }
    LODWORD(v810) = v4;
    goto LABEL_368;
  }
LABEL_504:
  v430 = v818;
  if ( v818 )
  {
    v431 = GetProcessHeap();
    HeapFree(v431, 0, v430);
  }
  v432 = v870;
  if ( v870 )
  {
    v433 = (void *)*((_QWORD *)v870 + 1);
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
    v870 = 0LL;
  }
  v440 = v850;
  if ( v850 )
  {
    v441 = GetProcessHeap();
    HeapFree(v441, 0, v440);
  }
  v442 = (void *)v815;
  if ( v815 )
  {
    v443 = GetProcessHeap();
    HeapFree(v443, 0, v442);
  }
  if ( v170 )
  {
    v444 = v170[1];
    if ( v444 )
    {
      v445 = GetProcessHeap();
      HeapFree(v445, 0, v444);
      v170[1] = 0LL;
    }
    v446 = v170[3];
    if ( v446 )
    {
      v447 = GetProcessHeap();
      HeapFree(v447, 0, v446);
      v170[3] = 0LL;
    }
    v448 = v170[5];
    if ( v448 )
    {
      v449 = GetProcessHeap();
      HeapFree(v449, 0, v448);
      v170[5] = 0LL;
    }
    v450 = GetProcessHeap();
    HeapFree(v450, 0, v170);
  }
  v451 = v827;
  if ( v827 )
  {
    v452 = GetProcessHeap();
    HeapFree(v452, 0, v451);
  }
  if ( v4 < 0 )
    goto LABEL_143;
  if ( !LODWORD(v838[0]) )
  {
LABEL_535:
    v4 = -1073425151;
LABEL_538:
    LODWORD(v810) = v4;
    goto LABEL_143;
  }
  v453 = 4LL;
  if ( v838[1] )
  {
    v824 = v838[1];
    LODWORD(v810) = sub_18005A6B0((unsigned __int64)v838[1], 4LL, (unsigned __int64 *)&v824);
    v4 = v810;
    if ( (v810 & 0x80000000) != 0LL )
    {
      v454 = v885;
      v455 = v907;
    }
    else
    {
      v455 = (int *)v824;
      v885 = v454;
      if ( !v454 )
        v455 = 0LL;
      v907 = v455;
    }
    if ( (v810 & 0x80000000) != 0LL )
      goto LABEL_143;
    if ( v454 != (_DWORD)v453 )
      goto LABEL_551;
    v836 = *v455;
  }
  else
  {
    v4 = -1073741811;
    LODWORD(v810) = -1073741811;
  }
  if ( v4 < 0 )
    goto LABEL_143;
  v4 = v836;
  if ( v836 == -805306333 )
    v4 = -2147024774;
  LODWORD(v810) = v4;
  v836 = v4;
  if ( v4 != -2147024774 && v4 < 0 )
    goto LABEL_608;
  if ( LODWORD(v838[0]) != 6 )
  {
    v4 = -1073425151;
LABEL_606:
    LODWORD(v810) = v4;
    goto LABEL_608;
  }
  if ( v838[1] )
  {
    v456 = v838[1];
    j = v838[1];
    do
    {
      LODWORD(v810) = sub_18005A6B0((unsigned __int64)v456, v453, (unsigned __int64 *)&j);
      v4 = v810;
      if ( (v810 & 0x80000000) != 0LL )
        goto LABEL_562;
      LODWORD(v810) = sub_18005A6B0((unsigned __int64)j, v457, (unsigned __int64 *)&j);
      v4 = v810;
      if ( (v810 & 0x80000000) != 0LL )
        goto LABEL_562;
      v456 = j;
    }
    while ( v458 == -1 );
    LODWORD(v810) = sub_18005A6B0((unsigned __int64)j, v453, (unsigned __int64 *)&j);
    v4 = v810;
    if ( (v810 & 0x80000000) != 0LL )
    {
LABEL_562:
      v459 = v887;
      v460 = v908;
      goto LABEL_563;
    }
    v460 = j;
    v887 = v459;
    if ( !v459 )
      v460 = 0LL;
    v908 = v460;
LABEL_563:
    if ( v4 < 0 )
      goto LABEL_608;
    if ( v459 != 8 )
      goto LABEL_605;
    v913 = *v460;
  }
  else
  {
    v4 = -1073741811;
    LODWORD(v810) = -1073741811;
  }
  if ( v4 >= 0 )
  {
    if ( v838[1] )
    {
      v461 = v838[1];
      j = v838[1];
      do
      {
        LODWORD(v810) = sub_18005A6B0((unsigned __int64)v461, v453, (unsigned __int64 *)&j);
        v4 = v810;
        if ( (v810 & 0x80000000) != 0LL )
          goto LABEL_577;
        LODWORD(v810) = sub_18005A6B0((unsigned __int64)j, v462, (unsigned __int64 *)&j);
        v4 = v810;
        if ( (v810 & 0x80000000) != 0LL )
          goto LABEL_577;
        v461 = j;
      }
      while ( (unsigned int)(v463 + 1) < 2 );
      LODWORD(v810) = sub_18005A6B0((unsigned __int64)j, v453, (unsigned __int64 *)&j);
      v4 = v810;
      if ( (v810 & 0x80000000) != 0LL )
      {
LABEL_577:
        v464 = v888;
        v465 = v909;
        goto LABEL_578;
      }
      v465 = j;
      v888 = v464;
      if ( !v464 )
        v465 = 0LL;
      v909 = v465;
LABEL_578:
      if ( v4 < 0 )
        goto LABEL_608;
      if ( v464 != (_DWORD)v453 )
        goto LABEL_605;
      v892 = *v465;
    }
    else
    {
      v4 = -1073741811;
      LODWORD(v810) = -1073741811;
    }
    if ( v4 >= 0 )
    {
      if ( !v838[1] )
      {
        v4 = -1073741811;
        goto LABEL_606;
      }
      v466 = v838[1];
      j = v838[1];
      while ( 1 )
      {
        LODWORD(v810) = sub_18005A6B0((unsigned __int64)v466, v453, (unsigned __int64 *)&j);
        v4 = v810;
        if ( (v810 & 0x80000000) != 0LL )
          break;
        LODWORD(v810) = sub_18005A6B0((unsigned __int64)j, v467, (unsigned __int64 *)&j);
        v4 = v810;
        if ( (v810 & 0x80000000) != 0LL )
          break;
        v466 = j;
        if ( (unsigned int)(v468 + 1) >= 3 )
        {
          LODWORD(v810) = sub_18005A6B0((unsigned __int64)j, v453, (unsigned __int64 *)&j);
          v4 = v810;
          if ( (v810 & 0x80000000) == 0LL )
          {
            v470 = j;
            v889 = v469;
            if ( !v469 )
              v470 = 0LL;
            v910 = v470;
          }
          break;
        }
      }
      if ( v4 < 0 )
        goto LABEL_608;
      v471 = (unsigned int *)v838[1];
      j = v838[1];
      do
      {
        v472 = *v471;
        LODWORD(v810) = sub_18005A6B0((unsigned __int64)v471, 4LL, (unsigned __int64 *)&j);
        v4 = v810;
        if ( (v810 & 0x80000000) != 0LL )
          goto LABEL_601;
        LODWORD(v810) = sub_18005A6B0((unsigned __int64)j, v472, (unsigned __int64 *)&j);
        v4 = v810;
        if ( (v810 & 0x80000000) != 0LL )
          goto LABEL_601;
        v471 = (unsigned int *)j;
      }
      while ( (unsigned int)(v473 + 1) < 4 );
      LODWORD(v810) = sub_18005A6B0((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
      v4 = v810;
      if ( (v810 & 0x80000000) != 0LL )
      {
LABEL_601:
        v474 = v877;
        v475 = v911;
        goto LABEL_602;
      }
      v475 = (unsigned int *)j;
      v877 = v474;
      if ( !v474 )
        v475 = 0LL;
      v911 = v475;
LABEL_602:
      if ( v4 < 0 )
      {
        v476 = v890;
        goto LABEL_610;
      }
      if ( v474 == 4 )
      {
        v476 = *v475;
        v890 = *v475;
LABEL_610:
        if ( v4 < 0 )
          goto LABEL_608;
        v477 = (unsigned int *)v838[1];
        j = v838[1];
        do
        {
          v478 = *v477;
          LODWORD(v810) = sub_18005A6B0((unsigned __int64)v477, 4LL, (unsigned __int64 *)&j);
          v4 = v810;
          if ( (v810 & 0x80000000) != 0LL )
            goto LABEL_619;
          LODWORD(v810) = sub_18005A6B0((unsigned __int64)j, v478, (unsigned __int64 *)&j);
          v4 = v810;
          if ( (v810 & 0x80000000) != 0LL )
            goto LABEL_619;
          v477 = (unsigned int *)j;
        }
        while ( (unsigned int)(v481 + 1) < 5 );
        LODWORD(v810) = sub_18005A6B0((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
        v4 = v810;
        if ( (v810 & 0x80000000) != 0LL )
        {
LABEL_619:
          v482 = v891;
          v483 = v912;
          goto LABEL_620;
        }
        v483 = j;
        v891 = v482;
        if ( !v482 )
          v483 = 0LL;
        v912 = v483;
LABEL_620:
        if ( v4 < 0 )
        {
          v484 = v866;
LABEL_624:
          if ( v4 < 0 )
            goto LABEL_143;
          if ( v894 == v913 )
          {
            v860 = v892;
            v861 = v476;
            v848 = v484;
            if ( v476 > 4 || v479 > 4 )
            {
              v4 = -2147024774;
              LODWORD(v810) = -2147024774;
              goto LABEL_608;
            }
            memcpy(v895, v480, v479);
            if ( v836 )
              v4 = v836;
            goto LABEL_538;
          }
          goto LABEL_535;
        }
        if ( v482 == 4 )
        {
          v484 = *v483;
          v866 = *v483;
          goto LABEL_624;
        }
LABEL_551:
        v4 = -1073741789;
        goto LABEL_538;
      }
LABEL_605:
      v4 = -1073741789;
      goto LABEL_606;
    }
  }
LABEL_608:
  v6 = v814;
LABEL_144:
  Size = 0LL;
  v105 = lpMem;
  if ( lpMem )
  {
    v106 = GetProcessHeap();
    HeapFree(v106, 0, v105);
    lpMem = 0LL;
  }
  v838[0] = 0LL;
  v107 = v838[1];
  if ( v838[1] )
  {
    v108 = GetProcessHeap();
    HeapFree(v108, 0, v107);
    v838[1] = 0LL;
  }
  if ( v6 )
  {
    v109 = GetProcessHeap();
    HeapFree(v109, 0, v6);
  }
  v110 = v857;
  if ( v857 )
  {
    v111 = GetProcessHeap();
    HeapFree(v111, 0, v110);
  }
  if ( v4 < 0 )
    goto LABEL_11;
  if ( v848 )
  {
    v823 = 0LL;
    v112 = 0LL;
    *(_OWORD *)v871 = 0LL;
    v914 = &unk_1806D5970;
    v113 = 0LL;
    v114 = GetProcessHeap();
    v115 = HeapAlloc(v114, 8u, 0xA0uLL);
    v116 = v115;
    if ( !v115 )
    {
LABEL_652:
      v822 = 0LL;
      v501 = v823;
      if ( v823 )
      {
        v502 = GetProcessHeap();
        HeapFree(v502, 0, v501);
        v823 = 0LL;
      }
      v871[0] = 0LL;
      v503 = v871[1];
      if ( v871[1] )
      {
        v504 = GetProcessHeap();
        HeapFree(v504, 0, v503);
        v871[1] = 0LL;
      }
      if ( v112 )
      {
        v505 = GetProcessHeap();
        HeapFree(v505, 0, v112);
      }
      if ( v113 )
      {
        v506 = GetProcessHeap();
        HeapFree(v506, 0, v113);
      }
      goto LABEL_660;
    }
    v117 = v914;
    v818 = v115;
    *v115 = *v914;
    v115[1] = v117[1];
    v115[2] = v117[2];
    v115[3] = v117[3];
    v115[4] = v117[4];
    v115[5] = v117[5];
    v115[6] = v117[6];
    v115[7] = v117[7];
    v115[8] = v117[8];
    v115[9] = v117[9];
    v915 = &unk_1806D58B0;
    v118 = GetProcessHeap();
    v119 = HeapAlloc(v118, 8u, 8uLL);
    v120 = v119;
    if ( !v119 )
      goto LABEL_651;
    v113 = v119;
    v946 = (unsigned __int64)v119;
    *v119 = *v915;
    v916 = __rdtsc();
    LODWORD(dwBytes) = 0;
    if ( (int)sub_18005A6D0(4u, 4, (unsigned int *)&Src) < 0
      || (int)sub_18005A6D0(0, (int)Src, (unsigned int *)&dwBytes) < 0
      || (int)sub_18005A6D0(v121, 160, (unsigned int *)&Src) < 0
      || (v122 = sub_18005A6D0(dwBytes, (int)Src, (unsigned int *)&dwBytes), (v124 | v122) < 0)
      || (int)sub_18005A6D0(v123, v123 + 4, (unsigned int *)&Src) < 0
      || (v125 = sub_18005A6D0(dwBytes, (int)Src, (unsigned int *)&dwBytes), (v127 | v125) < 0)
      || (int)sub_18005A6D0(v126, v126 + 4, (unsigned int *)&Src) < 0
      || (v923 = (int)Src, v128 = sub_18005A6D0(dwBytes, (int)Src, (unsigned int *)&dwBytes), (v129 | v128) < 0) )
    {
LABEL_651:
      v112 = v116;
      goto LABEL_652;
    }
    HIDWORD(v822) = dwBytes;
    v130 = dwBytes;
    v131 = GetProcessHeap();
    v132 = HeapAlloc(v131, 8u, v130);
    if ( !v132 )
      goto LABEL_650;
    v823 = v132;
    LODWORD(v822) = 0;
    v893 = 4;
    if ( (int)sub_18005A6B0((unsigned __int64)v132, 4LL, (unsigned __int64 *)&v826) < 0
      || v133 + 2 > (_DWORD *)((char *)v133 + HIDWORD(v822)) )
    {
      goto LABEL_650;
    }
    v135 = v826;
    *v133 = v134;
    *v135 = v893;
    v136 = v822 + 1;
    LODWORD(v822) = v822 + 1;
    if ( v823 )
    {
      v485 = (int *)v823;
      v827 = v823;
      if ( v136 )
      {
        while ( (int)sub_18005A6D0(4u, *v485, (unsigned int *)&Src) >= 0 )
        {
          v872 = (int)Src;
          if ( (int)sub_18005A6B0(v486, (unsigned int)Src, (unsigned __int64 *)&v827) < 0 )
            break;
          v485 = (int *)v827;
          if ( v487 + 1 >= v488 )
            goto LABEL_633;
        }
        goto LABEL_650;
      }
LABEL_633:
      if ( (int)sub_18005A6B0((unsigned __int64)v485, 4LL, (unsigned __int64 *)&v826) < 0
        || v489 + 41 > (_DWORD *)((char *)v823 + HIDWORD(v822)) )
      {
        goto LABEL_650;
      }
      v490 = v826;
      v491 = v137 + 124;
      *v489 = 160;
      *v490 = *v116;
      v490[1] = v116[1];
      v490[2] = v116[2];
      v490[3] = v116[3];
      v490[4] = v116[4];
      v490[5] = v116[5];
      v490[6] = v116[6];
      *(_OWORD *)((char *)v490 + v491 - 16) = v116[7];
      *(_OWORD *)((char *)v490 + v491) = *(_OWORD *)((char *)v116 + v491);
      *(_OWORD *)((char *)v490 + v491 + 16) = *(_OWORD *)((char *)v116 + v491 + 16);
      v138 = v822 + 1;
      LODWORD(v822) = v822 + 1;
    }
    else
    {
      if ( (int)sub_18005A6D0(4u, 160, (unsigned int *)&Src) < 0 )
        goto LABEL_650;
      v872 = (int)Src;
      if ( (int)sub_18005A6D0(HIDWORD(v822), (int)Src, (unsigned int *)&v822 + 1) < 0 )
        goto LABEL_650;
      v138 = v822 + 1;
      LODWORD(v822) = v822 + 1;
    }
    if ( v823 )
    {
      v494 = (int *)v823;
      v827 = v823;
      if ( v138 )
      {
        while ( (int)sub_18005A6D0(4u, *v494, (unsigned int *)&Src) >= 0 )
        {
          v873 = (int)Src;
          if ( (int)sub_18005A6B0(v495, (unsigned int)Src, (unsigned __int64 *)&v827) < 0 )
            break;
          v494 = (int *)v827;
          if ( v497 + 1 >= v496 )
            goto LABEL_644;
        }
        goto LABEL_650;
      }
LABEL_644:
      if ( (int)sub_18005A6B0((unsigned __int64)v494, 4LL, (unsigned __int64 *)&v826) < 0
        || v498 + 3 > (_DWORD *)((char *)v823 + HIDWORD(v822)) )
      {
        goto LABEL_650;
      }
      v499 = v826;
      *v498 = 8;
      *v499 = *v120;
      v493 = v822 + 1;
      LODWORD(v822) = v822 + 1;
    }
    else
    {
      if ( (int)sub_18005A6D0(v137, 8, (unsigned int *)&Src) < 0 )
        goto LABEL_650;
      v873 = (int)Src;
      if ( (int)sub_18005A6D0(HIDWORD(v822), (int)Src, (unsigned int *)&v822 + 1) < 0 )
        goto LABEL_650;
      v493 = v822 + 1;
      LODWORD(v822) = v822 + 1;
    }
    v917 = v916;
    if ( v823 )
    {
      v507 = (int *)v823;
      v827 = v823;
      if ( v493 )
      {
        while ( (int)sub_18005A6D0(4u, *v507, (unsigned int *)&Src) >= 0 )
        {
          v874 = (int)Src;
          if ( (int)sub_18005A6B0(v508, (unsigned int)Src, (unsigned __int64 *)&v827) < 0 )
            break;
          v507 = (int *)v827;
          if ( v510 + 1 >= v509 )
            goto LABEL_665;
        }
        goto LABEL_650;
      }
LABEL_665:
      if ( (int)sub_18005A6B0((unsigned __int64)v507, 4LL, (unsigned __int64 *)&v826) < 0
        || v511 + 3 > (_DWORD *)((char *)v823 + HIDWORD(v822)) )
      {
        goto LABEL_650;
      }
      v512 = v826;
      *v511 = 8;
      *v512 = v917;
    }
    else
    {
      if ( (int)sub_18005A6D0(v492, 8, (unsigned int *)&Src) < 0 )
        goto LABEL_650;
      v874 = (int)Src;
      if ( (int)sub_18005A6D0(HIDWORD(v822), (int)Src, (unsigned int *)&v822 + 1) < 0 )
        goto LABEL_650;
    }
    LODWORD(v822) = v822 + 1;
    if ( (int)sub_18005A6D0(v500, v500, (unsigned int *)&Src) >= 0 )
    {
      v820 = (unsigned int)Src;
      if ( (int)sub_18005A6D0(v513, 8, (unsigned int *)&Src) >= 0 )
      {
        v922 = (int)Src;
        if ( (int)sub_18005A6D0(v514, (int)Src, &v820) >= 0 )
        {
          LODWORD(v814) = v820;
          v837 = 0LL;
          v515 = 0LL;
          v813 = 0;
          v869 = 0LL;
          v850 = 0LL;
          LODWORD(Src) = 0;
          v857 = 0LL;
          v829 = 0;
          v827 = 0LL;
          v824 = 0LL;
          v852 = 0;
          v918 = __rdtsc();
          v834 = 8;
          v516 = sub_18005A6D0(8u, SHIDWORD(v822), &v834);
          if ( v516 >= 0 )
          {
            v519 = (v834 + 7) & 0xFFFFFFF8;
            if ( v519 >= v834 )
            {
              v834 = (v834 + 7) & 0xFFFFFFF8;
              v520 = v519;
              v521 = GetProcessHeap();
              v522 = HeapAlloc(v521, 8u, v520);
              if ( v522 )
              {
                v815 = (SIZE_T)v522;
                *v522 = v822;
                v516 = sub_18005A6B0((unsigned __int64)v522, 4LL, &v815);
                if ( v516 < 0
                  || (v524 = v815, *(_DWORD *)v815 = HIDWORD(v822), v516 = sub_18005A6B0(v524, v523, &v815), v516 < 0) )
                {
                  v518 = 0LL;
                  v517 = 0;
                }
                else
                {
                  *(_QWORD *)((char *)v522 + v834 - 8) = v918;
                  memcpy((void *)v815, v823, HIDWORD(v822));
                  v517 = v834;
                  v518 = v522;
                  v837 = v522;
                  v522 = 0LL;
                  v813 = v834;
                }
                if ( v522 )
                {
                  v525 = GetProcessHeap();
                  HeapFree(v525, 0, v522);
                  v517 = v813;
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
            goto LABEL_958;
          v884 = 0LL;
          v527 = 0LL;
          if ( !v518 )
          {
            v528 = -1073741811;
            goto LABEL_741;
          }
          v529 = v517;
          v847 = v517;
          if ( !v517 || (v825 = v517 + 8LL, v530 = sub_1800B005C(v825), (v815 = v530) == 0) )
          {
            v528 = -1073741823;
LABEL_731:
            v608 = v884;
            if ( v884 )
            {
              v609 = GetProcessHeap();
              HeapFree(v609, 0, v608);
              v884 = 0LL;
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
LABEL_741:
            v526 = v528 | 0x10000000;
            if ( v526 < 0 )
              goto LABEL_958;
            v617 = (const void **)v869;
            LODWORD(dwBytes) = 4;
            v618 = sub_18005A6D0(4u, *(_DWORD *)v869, (unsigned int *)&dwBytes);
            if ( v618 < 0
              || (v618 = sub_18005A6D0(dwBytes, v619, (unsigned int *)&dwBytes), v618 < 0)
              || (v618 = sub_18005A6D0(dwBytes, *((_DWORD *)v617 + 4), (unsigned int *)&dwBytes), v618 < 0)
              || (v618 = sub_18005A6D0(dwBytes, v620, (unsigned int *)&dwBytes), v618 < 0) )
            {
              v621 = v849;
            }
            else
            {
              v618 = sub_18005A6D0(dwBytes, *((_DWORD *)v617 + 8), (unsigned int *)&dwBytes);
              v621 = v849;
              if ( v618 >= 0 )
                v621 = dwBytes;
              v849 = v621;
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
                            LODWORD(Src) = v849;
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
              goto LABEL_958;
            v919 = 0LL;
            v875 = 0;
            v920 = 0LL;
            v876 = 0;
            v851 = 8;
            v628 = sub_18005A6D0(8u, (int)v814, &v851);
            v526 = v628 | 0x10000000;
            if ( v628 >= 0 )
            {
              v630 = (v851 + 7) & 0xFFFFFFF8;
              if ( v630 >= v851 )
              {
                v865 = (v851 + 7) & 0xFFFFFFF8;
                v631 = sub_18005A6D0(v630, v629, &v865);
                v632 = v864;
                v526 = v631;
                if ( v631 >= 0 )
                  v632 = v865;
                v864 = v632;
              }
              else
              {
                v526 = -1073741675;
              }
              if ( v526 < 0 )
                goto LABEL_958;
              if ( !v823 || (unsigned int)v822 <= 1 )
                goto LABEL_798;
              v633 = (unsigned int *)v823;
              v634 = 0;
              j = v823;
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
                    v875 = v636;
                    if ( !v636 )
                      v637 = 0LL;
                    v919 = v637;
                  }
                  break;
                }
              }
              if ( v526 < 0 )
                goto LABEL_958;
              if ( (unsigned int)v822 > 2 )
              {
                v638 = (unsigned int *)v823;
                v639 = 0;
                j = v823;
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
                      v876 = v642;
                      if ( !v642 )
                        v643 = 0LL;
                      v920 = v643;
                    }
                    break;
                  }
                }
                if ( v526 < 0 )
                  goto LABEL_958;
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
                  goto LABEL_958;
                if ( v647 > 0x400000 )
                {
                  v526 = -2147418113;
LABEL_958:
                  v778 = v837;
                  if ( v837 )
                  {
                    v779 = GetProcessHeap();
                    HeapFree(v779, 0, v778);
                  }
                  v780 = v869;
                  if ( v869 )
                  {
                    v781 = (void *)*((_QWORD *)v869 + 1);
                    if ( v781 )
                    {
                      v782 = GetProcessHeap();
                      HeapFree(v782, 0, v781);
                      v780[1] = 0LL;
                    }
                    v783 = (void *)v780[3];
                    if ( v783 )
                    {
                      v784 = GetProcessHeap();
                      HeapFree(v784, 0, v783);
                      v780[3] = 0LL;
                    }
                    v785 = (void *)v780[5];
                    if ( v785 )
                    {
                      v786 = GetProcessHeap();
                      HeapFree(v786, 0, v785);
                      v780[5] = 0LL;
                    }
                    v787 = GetProcessHeap();
                    HeapFree(v787, 0, v780);
                    v869 = 0LL;
                  }
                  v788 = v850;
                  if ( v850 )
                  {
                    v789 = GetProcessHeap();
                    HeapFree(v789, 0, v788);
                  }
                  v790 = v857;
                  if ( v857 )
                  {
                    v791 = GetProcessHeap();
                    HeapFree(v791, 0, v790);
                  }
                  if ( v515 )
                  {
                    v792 = (void *)v515[1];
                    if ( v792 )
                    {
                      v793 = GetProcessHeap();
                      HeapFree(v793, 0, v792);
                      v515[1] = 0LL;
                    }
                    v794 = (void *)v515[3];
                    if ( v794 )
                    {
                      v795 = GetProcessHeap();
                      HeapFree(v795, 0, v794);
                      v515[3] = 0LL;
                    }
                    v796 = (void *)v515[5];
                    if ( v796 )
                    {
                      v797 = GetProcessHeap();
                      HeapFree(v797, 0, v796);
                      v515[5] = 0LL;
                    }
                    v798 = GetProcessHeap();
                    HeapFree(v798, 0, v515);
                  }
                  v799 = v824;
                  if ( v824 )
                  {
                    v800 = GetProcessHeap();
                    HeapFree(v800, 0, v799);
                  }
                  if ( v526 >= 0 )
                  {
                    if ( LODWORD(v871[0]) )
                    {
                      v801 = (unsigned int *)v871[1];
                      if ( v871[1] )
                      {
                        v824 = v871[1];
                        if ( (int)sub_18005A6B0((unsigned __int64)v871[1], 4LL, (unsigned __int64 *)&v824) >= 0 )
                        {
                          v805 = (int *)v824;
                          v900 = v803;
                          if ( !v803 )
                            v805 = 0LL;
                          v939 = v805;
                          if ( v803 == (_DWORD)v804 )
                          {
                            v906 = *v805;
                            if ( v906 >= 0 && v802 > 1 )
                            {
                              for ( j = v801;
                                    (int)sub_18005A6B0((unsigned __int64)v801, v804, (unsigned __int64 *)&j) >= 0
                                 && (int)sub_18005A6B0((unsigned __int64)j, *v801, (unsigned __int64 *)&j) >= 0;
                                    v801 = (unsigned int *)j )
                              {
                                if ( v806 != -1 )
                                {
                                  if ( (int)sub_18005A6B0((unsigned __int64)j, v804, (unsigned __int64 *)&j) >= 0 )
                                  {
                                    v808 = j;
                                    v897 = v807;
                                    if ( !v807 )
                                      v808 = 0LL;
                                    v940 = v808;
                                    if ( v807 == 8 )
                                      v941 = *v808;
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
                  v113 = (void *)v946;
                  v112 = v818;
                  goto LABEL_652;
                }
                v829 = v647;
              }
              else
              {
LABEL_798:
                v526 = -1073741811;
              }
            }
            if ( v526 < 0 )
              goto LABEL_958;
            v648 = v829;
            v649 = GetProcessHeap();
            v650 = HeapAlloc(v649, 8u, v648);
            if ( v650 )
            {
              v651 = v650;
              v857 = v650;
              v526 = 0x10000000;
            }
            else
            {
              v526 = -805306345;
              v651 = 0LL;
            }
            if ( v526 < 0 )
              goto LABEL_958;
            if ( !v850 || !v651 )
            {
              v526 = -2147024809;
              goto LABEL_958;
            }
            v924[0] = v850;
            v925 = (int)Src;
            v926 = v829;
            v924[1] = v651;
            v927 = 0;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
              && (ProcAddress = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
            {
              v653 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v924);
              v654 = v829;
              v526 = v653 | 0x10000000;
              if ( v653 >= 0 )
                v654 = v926;
              v829 = v654;
            }
            else
            {
              v655 = GetLastError();
              v526 = v655;
              if ( v655 > 0 )
                v526 = (unsigned __int16)v655 | 0x80070000;
              if ( v526 >= 0 )
                v526 = -2147467259;
              v654 = v829;
            }
            if ( v526 == -805306333 )
            {
              v526 = -2147024774;
              goto LABEL_958;
            }
            if ( v526 < 0 )
              goto LABEL_958;
            j = 0LL;
            if ( v654 < 4 )
              goto LABEL_845;
            v656 = (unsigned int)*v651;
            v657 = v651 + 1;
            LODWORD(v814) = *v651;
            if ( v651 + 1 >= v651 )
            {
              if ( v654 - 4 < (unsigned int)v656 )
                goto LABEL_845;
              v658 = (_DWORD *)((char *)v657 + v656);
              v815 = v656;
              v825 = (SIZE_T)v657 + v656;
              if ( (_DWORD *)((char *)v657 + v656) >= v657 && (unsigned int)v656 < 0xFFFFFFFC )
              {
                if ( v654 - ((_DWORD)v656 + 4) < 4 )
                  goto LABEL_845;
                v659 = *v658;
                v660 = v658 + 1;
                if ( v658 + 1 >= v658 )
                {
                  v661 = v656 + 8;
                  if ( (int)v656 + 8 >= (unsigned int)(v656 + 4) )
                  {
                    if ( v654 - v661 < (unsigned int)v659 )
                      goto LABEL_845;
                    v662 = (unsigned int *)((char *)v660 + v659);
                    if ( (unsigned int *)((char *)v660 + v659) >= v660 )
                    {
                      v663 = v661 + v659;
                      if ( v661 + (unsigned int)v659 >= v661 )
                      {
                        if ( v654 - v663 < 4 )
                          goto LABEL_845;
                        v664 = *v662;
                        v832 = v662 + 1;
                        if ( v662 + 1 >= v662 )
                        {
                          v665 = v663 + 4;
                          if ( v663 + 4 >= v663 )
                          {
                            if ( v654 - v665 < (unsigned int)v664 )
                              goto LABEL_845;
                            if ( v665 + (unsigned int)v664 >= v665 )
                            {
                              if ( v654 == v665 + (_DWORD)v664 && (unsigned int)(v664 + v659 + v656) + 12LL == v654 )
                              {
                                v666 = GetProcessHeap();
                                v667 = HeapAlloc(v666, 8u, 0x30uLL);
                                v668 = v667;
                                if ( !v667 )
                                {
                                  v669 = -1073741801;
LABEL_868:
                                  v515 = (SIZE_T *)j;
                                  v686 = 0LL;
                                  if ( v669 < 0 )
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
LABEL_879:
                                  v526 = v669 | 0x10000000;
                                  if ( v526 < 0 )
                                    goto LABEL_958;
                                  v694 = 0LL;
                                  v695 = 0;
                                  v858 = 0LL;
                                  if ( !v515 || (v815 = v515[1]) == 0 || !*(_DWORD *)v515 )
                                  {
                                    v526 = -805306355;
                                    goto LABEL_958;
                                  }
                                  v696 = *(unsigned int *)v515;
                                  LODWORD(v830) = 0;
                                  if ( v696 )
                                  {
                                    v697 = v696 - 8;
                                    v832 = (void *)v697;
                                    v698 = sub_1800B005C(v697);
                                    v847 = v698;
                                    v700 = v698;
                                    if ( v698 )
                                    {
                                      v701 = (unsigned __int8 *)v815;
                                      j = (void *)0x7F1137FAB69605ELL;
                                      LOBYTE(v699) = 0;
                                      v812 = 0;
                                      v702 = 0;
                                      v703 = v697 & 7;
                                      if ( (v697 & 7) != 0 )
                                      {
                                        v813 = 0;
                                        v821 = 0;
                                        v704 = 56;
                                        do
                                        {
                                          v705 = *v701++;
                                          if ( v702 >= 4 )
                                          {
                                            v706 = (v705 << v704) | v821;
                                            v821 = v706;
                                          }
                                          else
                                          {
                                            v706 = v821;
                                            LODWORD(v694) = (v705 << (v704 - 32)) | (unsigned int)v694;
                                          }
                                          ++v702;
                                          v704 -= 8;
                                        }
                                        while ( v702 < (int)v703 );
                                        v813 = (unsigned int)v694;
                                        v707 = (int)v694;
                                        v708 = v706 ^ 0x699A899C;
                                        v702 = v707 ^ 0x92F65A5;
                                        v709 = v702;
                                        v710 = v706 ^ 0x699A899C;
                                        if ( (v697 & 7) != 0 )
                                        {
                                          v711 = (_BYTE *)v700;
                                          do
                                          {
                                            v825 = (SIZE_T)(v711 + 1);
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
                                            v699 = v825;
                                            v711 = (_BYTE *)v825;
                                          }
                                          while ( v695 < (int)v703 );
                                          v698 = v825;
                                          LOBYTE(v699) = 0;
                                          v695 = 0;
                                        }
                                        else
                                        {
                                          v698 = v700;
                                        }
                                        if ( (unsigned int)v703 <= 4 )
                                        {
                                          LODWORD(v694) = 0;
                                          if ( (unsigned int)v703 < 4 )
                                            v702 = (unsigned int)v702 >> (8 * (4 - v703)) << (8 * (4 - v703));
                                        }
                                        else
                                        {
                                          LODWORD(v694) = v708 >> (8 * (8 - v703)) << (8 * (8 - v703));
                                        }
                                      }
                                      else
                                      {
                                        v813 = 0;
                                      }
                                      v825 = v697 >> 3;
                                      if ( v697 >> 3 )
                                      {
                                        v713 = (_BYTE *)(v698 + 7);
                                        v714 = HIDWORD(j);
                                        v715 = v701 + 2;
                                        v716 = v825;
                                        LODWORD(v814) = WORD1(j);
                                        v717 = HIDWORD(j) ^ 0xAB69605E;
                                        v718 = WORD2(j);
                                        LODWORD(dwBytes) = 24670;
                                        LODWORD(v699) = v813;
                                        v819 = WORD2(j);
                                        do
                                        {
                                          v719 = *(v715 - 1) | (*(v715 - 2) << 8);
                                          v720 = v715[2] << 8;
                                          v721 = *v715;
                                          v715 += 8;
                                          v722 = *(v715 - 7) | ((v721 | (v719 << 8)) << 8);
                                          v723 = v722 ^ v702;
                                          v724 = *(v715 - 3) | ((*(v715 - 4) | ((*(v715 - 5) | v720) << 8)) << 8);
                                          v725 = v717 ^ v723 ^ v724 ^ (unsigned int)v694;
                                          v726 = (__ROL4__(v725, 10) + v718 * __ROL4__(v725 + 1419157410, 5)) ^ v723;
                                          v727 = (WORD1(j) * __ROR4__(v714 + v726, 9) - __ROL4__(v726, 2)) ^ v725;
                                          v728 = (dwBytes * (v727 - v819) - (v727 >> 13)) ^ v726;
                                          v729 = (HIWORD(j) * __ROL4__(v728 ^ WORD1(j), 6) - __ROL4__(v728, 2)) ^ v727;
                                          v730 = (v714 - (v729 ^ 0xAB69605E)) ^ v728;
                                          v731 = ((_DWORD)v814 * (v819 ^ v730)) ^ __ROR4__(v730, 6) ^ v729;
                                          v732 = (__ROL4__(v731, 2) + dwBytes * __ROR4__(v714 + v731, 15)) ^ v730;
                                          v733 = (HIWORD(j) * __ROR4__(v732 + 1419157410, 14) - __ROL4__(v732, 8)) ^ v731;
                                          v734 = __ROR4__(v733, 10) ^ (v819 * __ROR4__(v733 ^ 0xAB69605E, 12)) ^ v732;
                                          v735 = (v734 >> 10) ^ (WORD1(j) * (v734 ^ HIWORD(j))) ^ v733;
                                          v736 = (HIWORD(j) * (dwBytes + __ROR4__(~v735, 5))) ^ v734;
                                          v737 = v735 ^ (v736 - HIWORD(j));
                                          v703 = v819;
                                          v737 ^= 0xAB69605E;
                                          v738 = ((v737 >> 2) + v819 * __ROL4__(HIWORD(j) ^ v737, 2)) ^ v736;
                                          v739 = (__ROL4__(v738, 7) + WORD1(j) * __ROR4__(v738 - v714, 6)) ^ v737;
                                          v740 = (dwBytes * (v819 ^ v739) + __ROR4__(v739, 9)) ^ v738;
                                          v741 = (__ROL4__(v740, 7) + HIWORD(j) * __ROL4__(WORD1(j) ^ v740, 5)) ^ v739;
                                          v742 = v714 ^ v741 ^ v740 ^ 0xAB69605E;
                                          v743 = (v819 * (__ROR4__(v742, 3) - WORD1(j))) ^ v741;
                                          v744 = (dwBytes * __ROR4__(v743 - v714, 1) - __ROR4__(v743, 6)) ^ v742;
                                          v745 = (__ROL4__(v744, 14) + HIWORD(j) * __ROL4__(v744 - 1419157410, 3)) ^ v743;
                                          v746 = (v819 * __ROL4__(v745 - 1419157410, 15) - __ROR4__(v745, 14)) ^ v744;
                                          v747 = (v746 >> 3) ^ (WORD1(j) * (dwBytes ^ v746)) ^ v745;
                                          v748 = v821 ^ v747;
                                          v821 = v724;
                                          v749 = v699 ^ __ROL4__(v747, 2) ^ (dwBytes * __ROL4__(v714 ^ v747, 4));
                                          v699 = v722;
                                          v750 = v749 ^ v746;
                                          v718 = v819;
                                          *(v713 - 4) = v750;
                                          *v713 = v748;
                                          v713 += 8;
                                          v751 = __ROR4__(v750, 8);
                                          *(v713 - 13) = v751;
                                          v752 = __ROR4__(v748, 8);
                                          *(v713 - 9) = v752;
                                          v753 = __ROR4__(v751, 8);
                                          *(v713 - 14) = v753;
                                          v754 = __ROR4__(v752, 8);
                                          *(v713 - 10) = v754;
                                          v755 = __ROR4__(v753, 8);
                                          v756 = __ROR4__(v754, 8);
                                          *(v713 - 15) = v755;
                                          *(v713 - 11) = v756;
                                          LODWORD(v694) = __ROR4__(v756, 8);
                                          v702 = __ROR4__(v755, 8);
                                          --v716;
                                        }
                                        while ( v716 );
                                        LOBYTE(v699) = v812;
                                        v0 = 0;
                                        v4 = v810;
                                        v695 = 0;
                                        v515 = (SIZE_T *)v827;
                                        v697 = (unsigned __int64)v832;
                                        v700 = v847;
                                      }
                                      for ( k = 0LL; k < v697; ++k )
                                        LOBYTE(v699) = *(_BYTE *)(k + v700) ^ v699;
                                      if ( (unsigned __int8)v699 == *(_QWORD *)(v697 + v815) )
                                      {
                                        v758 = (int)v830;
                                        v694 = (void *)v700;
                                        v858 = (void *)v700;
                                        v700 = 0LL;
                                        v695 = v697;
                                      }
                                      else
                                      {
                                        v694 = v858;
                                        v758 = -1073425151;
                                      }
                                      if ( v700 )
                                      {
                                        sub_1800BB90C(v700, v699, v703, v700);
                                        v694 = v858;
                                      }
                                      if ( v758 >= 0 )
                                      {
                                        v824 = v694;
                                        v526 = 0x10000000;
                                        v694 = 0LL;
                                        v852 = v695;
                                        v858 = 0LL;
                                        goto LABEL_920;
                                      }
                                    }
                                    else
                                    {
                                      v694 = v858;
                                    }
                                  }
                                  v695 = v852;
                                  v526 = -805306367;
LABEL_920:
                                  if ( v694 )
                                  {
                                    v759 = GetProcessHeap();
                                    HeapFree(v759, 0, v694);
                                    v695 = v852;
                                    v858 = 0LL;
                                  }
                                  if ( v526 < 0 )
                                    goto LABEL_958;
                                  v821 = 0;
                                  v815 = (SIZE_T)v824;
                                  if ( (unsigned int)v695 >= 4 )
                                  {
                                    LODWORD(Src) = *(_DWORD *)v824;
                                    v760 = sub_18005A6B0((unsigned __int64)v824, 4LL, &v815);
                                    if ( v760 < 0 )
                                      goto LABEL_957;
                                    v760 = sub_18005A6D0(0, v761, &v821);
                                    if ( v760 < 0 )
                                      goto LABEL_957;
                                    if ( v695 - v821 >= v762 )
                                    {
                                      v760 = sub_18005A6B0(v815, v762, &v815);
                                      if ( v760 < 0 )
                                        goto LABEL_957;
                                      v760 = sub_18005A6D0(v821, v763, &v821);
                                      if ( v760 < 0 )
                                        goto LABEL_957;
                                      if ( v695 - v821 >= v764 )
                                      {
                                        v760 = sub_18005A6D0(v821, v764, &v821);
                                        if ( v760 < 0 )
                                          goto LABEL_957;
                                        v767 = (const void *)v815;
                                        v768 = (unsigned int)v766;
                                        if ( v765 + (unsigned __int64)(unsigned int)v695 >= v766 + v815
                                          && (unsigned int)v695 + v765 - v766 - v815 < 8 )
                                        {
                                          v813 = 0;
                                          v769 = 0LL;
                                          v760 = 0;
                                          if ( !v815 )
                                            goto LABEL_946;
                                          v760 = sub_18005A6B0(v815, (unsigned int)v766, &v825);
                                          if ( v760 < 0 )
                                            goto LABEL_954;
                                          v771 = v825;
                                          if ( (unsigned __int64)v767 < v825 )
                                          {
                                            while ( 1 )
                                            {
                                              v760 = sub_18005A6B0((unsigned __int64)v770, 4LL, &v825);
                                              if ( v760 < 0 )
                                                goto LABEL_954;
                                              if ( v825 > v773 )
                                                goto LABEL_949;
                                              v774 = sub_18005A6D0(4u, *v772, (unsigned int *)&v814);
                                              v760 = v774;
                                              if ( v774 >= 0 )
                                                v776 = (unsigned int)v814;
                                              v853 = v776;
                                              if ( v774 < 0 )
                                                goto LABEL_954;
                                              v760 = sub_18005A6B0(v775, v776, (unsigned __int64 *)&v832);
                                              if ( v760 < 0 )
                                                goto LABEL_954;
                                              v770 = v832;
                                              if ( (unsigned __int64)v832 > v771 )
                                                goto LABEL_949;
                                              ++v813;
                                              if ( (unsigned __int64)v832 >= v771 )
                                              {
                                                LODWORD(v766) = v768;
                                                break;
                                              }
                                            }
                                          }
                                          if ( v770 == (void *)v771 )
                                          {
LABEL_946:
                                            if ( (_DWORD)v766 )
                                            {
                                              v777 = GetProcessHeap();
                                              v769 = HeapAlloc(v777, 8u, v768);
                                              if ( !v769 )
                                              {
                                                v760 = -1073741801;
                                                goto LABEL_954;
                                              }
                                              v760 = 0;
                                            }
                                            if ( v767 )
                                              memcpy(v769, v767, v768);
                                            LODWORD(v871[0]) = v813;
                                            v871[1] = v769;
LABEL_954:
                                            if ( v760 < 0 || (_DWORD)Src == LODWORD(v871[0]) )
                                              goto LABEL_957;
                                            goto LABEL_956;
                                          }
LABEL_949:
                                          v760 = -1073741811;
LABEL_957:
                                          v526 = v760 | 0x10000000;
                                          goto LABEL_958;
                                        }
                                      }
                                    }
                                  }
LABEL_956:
                                  v760 = -1073741762;
                                  goto LABEL_957;
                                }
                                v670 = (char *)v857 + 4;
                                if ( v857 == (LPVOID)-4LL )
                                {
                                  *(_DWORD *)v667 = 0;
                                  v667[1] = 0LL;
                                }
                                else
                                {
                                  *(_DWORD *)v667 = (_DWORD)v814;
                                  v671 = GetProcessHeap();
                                  v672 = HeapAlloc(v671, 8u, v815);
                                  if ( !v672 )
                                    goto LABEL_849;
                                  v668[1] = v672;
                                  memcpy(v672, v670, v815);
                                }
                                v673 = (const void *)(v825 + 4);
                                if ( v825 == -4LL )
                                {
                                  *((_DWORD *)v668 + 4) = 0;
                                  v668[3] = 0LL;
                                }
                                else
                                {
                                  *((_DWORD *)v668 + 4) = v659;
                                  v674 = GetProcessHeap();
                                  v675 = HeapAlloc(v674, 8u, v659);
                                  if ( !v675 )
                                    goto LABEL_849;
                                  v668[3] = v675;
                                  memcpy(v675, v673, v659);
                                }
                                v676 = v832;
                                if ( !v832 )
                                {
                                  *((_DWORD *)v668 + 8) = 0;
                                  v668[5] = 0LL;
                                  goto LABEL_859;
                                }
                                *((_DWORD *)v668 + 8) = v664;
                                v677 = GetProcessHeap();
                                v678 = HeapAlloc(v677, 8u, v664);
                                if ( v678 )
                                {
                                  v668[5] = v678;
                                  memcpy(v678, v676, v664);
LABEL_859:
                                  j = v668;
                                  v669 = 0;
                                  v668 = 0LL;
LABEL_860:
                                  if ( v668 )
                                  {
                                    v679 = (void *)v668[1];
                                    if ( v679 )
                                    {
                                      v680 = GetProcessHeap();
                                      HeapFree(v680, 0, v679);
                                      v668[1] = 0LL;
                                    }
                                    v681 = (void *)v668[3];
                                    if ( v681 )
                                    {
                                      v682 = GetProcessHeap();
                                      HeapFree(v682, 0, v681);
                                      v668[3] = 0LL;
                                    }
                                    v683 = (void *)v668[5];
                                    if ( v683 )
                                    {
                                      v684 = GetProcessHeap();
                                      HeapFree(v684, 0, v683);
                                      v668[5] = 0LL;
                                    }
                                    v685 = GetProcessHeap();
                                    HeapFree(v685, 0, v668);
                                  }
                                  goto LABEL_868;
                                }
LABEL_849:
                                v669 = -1073741801;
                                goto LABEL_860;
                              }
LABEL_845:
                              v669 = -1073741762;
                              goto LABEL_879;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            v669 = -1073741675;
            goto LABEL_879;
          }
          v531 = (unsigned __int8 *)v837;
          v532 = 0;
          v812 = 0;
          v533 = 0LL;
          if ( v529 )
          {
            do
              v532 ^= *((_BYTE *)v837 + v533++);
            while ( v533 < v529 );
            v812 = v532;
          }
          v534 = (char *)v530;
          v830 = (LPVOID *)v530;
          j = (void *)0xC81ECB17B1B54A58LL;
          v535 = -1;
          v813 = 0;
          v819 = 0;
          v536 = 0;
          v537 = v529 & 7;
          if ( (v529 & 7) != 0 )
          {
            v819 = 0;
            v813 = 0;
            v538 = 0;
            v539 = 56;
            v540 = 0;
            do
            {
              v541 = *v531++;
              if ( v538 >= 4 )
              {
                v542 = (v541 << v539) | v813;
                v813 = v542;
              }
              else
              {
                v542 = v813;
                v540 |= v541 << (v539 - 32);
              }
              ++v538;
              v539 -= 8;
            }
            while ( v538 < (int)v537 );
            v819 = v540;
            v536 = v540 ^ 0xB17A307A;
            v543 = v542 ^ 0x42F6B18D;
            v544 = v540 ^ 0xB17A307A;
            v545 = v543;
            if ( (v529 & 7) != 0 )
            {
              v546 = v830;
              v547 = 0;
              do
              {
                v832 = v546 + 1;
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
                v546 = v832;
              }
              while ( v547 < (int)v537 );
              v534 = (char *)v832;
              v4 = v810;
              v830 = (LPVOID *)v832;
            }
            else
            {
              v534 = (char *)v830;
            }
            if ( v537 > 4 )
            {
              v535 = v543 >> (8 * (8 - v537)) << (8 * (8 - v537));
LABEL_708:
              v534 = (char *)v830;
              goto LABEL_709;
            }
            v535 = 0;
            if ( v537 < 4 )
            {
              v536 = v536 >> (8 * (4 - v537)) << (8 * (4 - v537));
              goto LABEL_708;
            }
          }
LABEL_709:
          v832 = (void *)(v529 >> 3);
          if ( v529 >> 3 )
          {
            v549 = v534 + 7;
            v550 = (char *)v832;
            v551 = v531 + 2;
            v552 = v813;
            v553 = v819;
            v554 = WORD2(j);
            LODWORD(v830) = HIWORD(j);
            LODWORD(dwBytes) = 19032;
            v820 = WORD1(j);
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
              v570 = (v820 * ((unsigned int)v830 ^ v569)) ^ __ROR4__(v569, 10) ^ v568;
              v571 = __ROR4__(v570, 3) ^ (v554 * __ROL4__(v570 ^ 0x4A58, 6)) ^ v569;
              v572 = (19032 * (__ROR4__(v571, 15) - HIWORD(j))) ^ v570;
              v573 = (v572 >> 15) ^ (19032 * __ROL4__(v572 - v554, 3)) ^ (v572 >> 1) ^ (19032 * (HIWORD(j) ^ v572)) ^ v571;
              v574 = (WORD1(j) * (v573 - v554) - (v573 >> 13)) ^ v572;
              v575 = __ROR4__(v574, 11) ^ (v554 * __ROR4__(-1313519016 - v574, 9)) ^ v573;
              v576 = (v575 + 1313519016 - HIWORD(j)) ^ v574;
              v577 = (19032 * (v820 ^ v576) - __ROR4__(v576, 7)) ^ v575;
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
            v532 = v812;
            v0 = 0;
            v4 = v810;
            v515 = 0LL;
            v529 = v847;
            v527 = 0LL;
          }
          v593 = (void *)v815;
          *(_QWORD *)(v815 + v529) = v532;
          v594 = v825;
          v934 = v825;
          v884 = v593;
          v936 = 8LL;
          v935 = &qword_1806D5960;
          v938 = 160LL;
          v937 = xmmword_1806D58C0;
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
            memcpy(v599, (const void *)v815, v594);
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
              v527 = v597;
              *v603 = qword_1806D5960;
              v528 = 0;
              v597 = 0LL;
            }
            else
            {
LABEL_719:
              v528 = -1073741801;
            }
            if ( v597 )
            {
              v825 = *((_QWORD *)v597 + 1);
              if ( v825 )
              {
                v604 = GetProcessHeap();
                HeapFree(v604, 0, (LPVOID)v825);
                *((_QWORD *)v597 + 1) = 0LL;
              }
              v825 = *((_QWORD *)v597 + 3);
              if ( v825 )
              {
                v605 = GetProcessHeap();
                HeapFree(v605, 0, (LPVOID)v825);
                *((_QWORD *)v597 + 3) = 0LL;
              }
              v825 = *((_QWORD *)v597 + 5);
              if ( v825 )
              {
                v606 = GetProcessHeap();
                HeapFree(v606, 0, (LPVOID)v825);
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
            v869 = v527;
            v527 = 0LL;
          }
          goto LABEL_731;
        }
      }
    }
LABEL_650:
    v113 = v120;
    goto LABEL_651;
  }
LABEL_660:
  v5 = v860;
  v905 = v861;
  v886 = (int *)v895;
  v837 = 0LL;
LABEL_12:
  sub_1800B8118(&v837);
  if ( v4 >= 0 )
  {
    if ( v5 == 4 )
    {
      v947 = *v886;
      goto LABEL_6;
    }
    goto LABEL_9;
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
      goto LABEL_1008;
    }
    if ( v4 != -2147024774 )
      goto LABEL_1008;
LABEL_9:
    v839 = -1073418210;
    goto LABEL_6;
  }
  v4 = -1073418222;
LABEL_1008:
  v839 = v4;
LABEL_6:
  sub_1800B8118(&v886);
  v2 = v947;
  if ( v839 < 0 )
    v2 = 0;
  LOBYTE(v0) = v2 == 1;
  return v0;
}
