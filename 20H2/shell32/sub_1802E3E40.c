/*
 * XREFs of sub_1802E3E40 @ 0x1802E3E40
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005A6B0 @ 0x18005A6B0 (sub_18005A6B0.c)
 *     sub_18005A6D0 @ 0x18005A6D0 (sub_18005A6D0.c)
 *     sub_18005A6F0 @ 0x18005A6F0 (sub_18005A6F0.c)
 *     sub_1800B005C @ 0x1800B005C (sub_1800B005C.c)
 *     sub_1800B8118 @ 0x1800B8118 (sub_1800B8118.c)
 *     sub_1800BB90C @ 0x1800BB90C (sub_1800BB90C.c)
 *     sub_18010BF10 @ 0x18010BF10 (sub_18010BF10.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802E3E40(__int64 a1, BOOL *a2)
{
  BOOL *v2; // rsi
  BOOL v3; // edi
  unsigned int v4; // ebx
  void *v5; // rbx
  int v6; // r14d
  void *v7; // r13
  _QWORD *v8; // r12
  HANDLE ProcessHeap; // rax
  _OWORD *v10; // r15
  _OWORD *v11; // rax
  HANDLE v12; // rax
  _QWORD *v13; // rax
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
  void *v50; // rsi
  unsigned int *v51; // r9
  unsigned int v52; // r11d
  _DWORD *v53; // rax
  int v54; // eax
  int v55; // eax
  unsigned int v56; // r11d
  int v57; // edx
  int *v58; // r9
  int v59; // eax
  unsigned __int64 v60; // r9
  unsigned int v61; // r10d
  int v62; // r11d
  _DWORD *v63; // r9
  _OWORD *v64; // rax
  __int64 v65; // rcx
  int v66; // eax
  unsigned int v67; // r11d
  int v68; // edx
  int *v69; // r9
  int v70; // eax
  unsigned int v71; // ecx
  unsigned __int64 v72; // r9
  unsigned int v73; // r10d
  int v74; // r11d
  _DWORD *v75; // r9
  _QWORD *v76; // rax
  int v77; // eax
  __int64 v78; // rdx
  int *v79; // r9
  int v80; // eax
  unsigned __int64 v81; // r9
  unsigned int v82; // r10d
  int v83; // r11d
  _DWORD *v84; // r9
  _QWORD *v85; // rax
  int v86; // eax
  int v87; // edx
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
  int v105; // eax
  unsigned int v106; // r11d
  int v107; // edx
  int *v108; // r9
  int v109; // eax
  unsigned int v110; // ecx
  unsigned __int64 v111; // r9
  unsigned int v112; // r10d
  int v113; // r11d
  unsigned int *v114; // r9
  _DWORD *v115; // rax
  int v116; // eax
  unsigned int v117; // ecx
  int v118; // r10d
  int v119; // eax
  unsigned int v120; // r10d
  int v121; // r9d
  unsigned int v122; // r11d
  int v123; // eax
  int v124; // r9d
  unsigned int v125; // r11d
  int v126; // eax
  int v127; // r9d
  unsigned int v128; // r11d
  int v129; // eax
  int v130; // r9d
  unsigned int v131; // r11d
  int v132; // eax
  int v133; // r9d
  int v134; // eax
  unsigned int v135; // r12d
  int v136; // r13d
  LPVOID v137; // r9
  int v138; // r14d
  unsigned int v139; // eax
  unsigned int v140; // esi
  HANDLE v141; // rax
  _DWORD *v142; // rsi
  unsigned int v143; // r11d
  void *v144; // rcx
  HANDLE v145; // rax
  _QWORD *v146; // r15
  int v147; // r14d
  SIZE_T v148; // rsi
  _BYTE *v149; // rax
  char *v150; // r13
  unsigned __int8 *v151; // r9
  unsigned __int8 v152; // dl
  unsigned __int64 m; // rcx
  _BYTE *v154; // r14
  int v155; // r11d
  unsigned int v156; // r10d
  int v157; // eax
  int v158; // r12d
  int v159; // r11d
  char v160; // r10
  int v161; // r8d
  unsigned int v162; // ecx
  unsigned int v163; // r11d
  int v164; // r12d
  unsigned int v165; // ecx
  unsigned int v166; // r8d
  char v167; // di
  SIZE_T v168; // r12
  _BYTE *v169; // rdx
  int v170; // r14d
  unsigned __int8 *v171; // rcx
  int v172; // edi
  unsigned int v173; // r15d
  int v174; // esi
  int v175; // r9d
  int v176; // r8d
  int v177; // r11d
  int v178; // r10d
  int v179; // r11d
  int v180; // r10d
  int v181; // r11d
  unsigned int v182; // r10d
  int v183; // r11d
  int v184; // r10d
  int v185; // r11d
  int v186; // r10d
  int v187; // r11d
  int v188; // r10d
  unsigned int v189; // r11d
  unsigned int v190; // r10d
  int v191; // r11d
  int v192; // r10d
  int v193; // r11d
  int v194; // r10d
  int v195; // r11d
  int v196; // r10d
  int v197; // r11d
  int v198; // r10d
  unsigned int v199; // r11d
  int v200; // r10d
  unsigned int v201; // r11d
  int v202; // r10d
  int v203; // r11d
  int v204; // r10d
  int v205; // r11d
  int v206; // r10d
  int v207; // r11d
  int v208; // r10d
  int v209; // r11d
  unsigned int v210; // r14d
  HANDLE v211; // rax
  _DWORD *v212; // rax
  _DWORD *v213; // rsi
  HANDLE v214; // rax
  void *v215; // rax
  HANDLE v216; // rax
  _OWORD *v217; // rax
  HANDLE v218; // rax
  _QWORD *v219; // rax
  void *v220; // r12
  HANDLE v221; // rax
  void *v222; // r12
  HANDLE v223; // rax
  void *v224; // r12
  HANDLE v225; // rax
  HANDLE v226; // rax
  HANDLE v227; // rax
  void *v228; // rsi
  HANDLE v229; // rax
  void *v230; // rsi
  HANDLE v231; // rax
  HANDLE v232; // rax
  HANDLE v233; // rax
  const void **v234; // r15
  int v235; // r9d
  int v236; // r14d
  int v237; // r9d
  unsigned int v238; // eax
  unsigned int v239; // esi
  HANDLE v240; // rax
  _DWORD *v241; // rsi
  SIZE_T v242; // rcx
  SIZE_T v243; // rcx
  HANDLE v244; // rax
  int v245; // eax
  int v246; // ecx
  int v247; // r9d
  unsigned int v248; // eax
  int v249; // eax
  unsigned int v250; // r9d
  unsigned int *v251; // rcx
  unsigned int v252; // r15d
  int v253; // r10d
  int v254; // r10d
  void *v255; // rax
  unsigned int *v256; // rcx
  unsigned int v257; // r15d
  int v258; // r9d
  int v259; // r10d
  int v260; // r10d
  void *v261; // rax
  int v262; // ecx
  int v263; // r11d
  unsigned int v264; // eax
  unsigned int v265; // esi
  HANDLE v266; // rax
  unsigned int *v267; // rax
  unsigned int *v268; // r15
  signed int v269; // eax
  unsigned int v270; // edx
  NTSTATUS (__cdecl *NtQuerySystemInformation)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // rax
  int v272; // eax
  int v273; // r14d
  SIZE_T v274; // r13
  char *v275; // r12
  unsigned int *v276; // r9
  SIZE_T v277; // r14
  unsigned int *v278; // rcx
  unsigned int v279; // r9d
  unsigned int *v280; // r10
  unsigned int v281; // r8d
  SIZE_T v282; // r15
  unsigned int v283; // ecx
  HANDLE v284; // rax
  _QWORD *v285; // rsi
  HANDLE v286; // rax
  void *v287; // rax
  char *v288; // r12
  HANDLE v289; // rax
  void *v290; // rax
  const void *v291; // r14
  HANDLE v292; // rax
  void *v293; // rax
  void *v294; // r15
  HANDLE v295; // rax
  void *v296; // r15
  HANDLE v297; // rax
  void *v298; // r15
  HANDLE v299; // rax
  HANDLE v300; // rax
  LPVOID *v301; // r13
  _QWORD *v302; // rsi
  void *v303; // r15
  HANDLE v304; // rax
  void *v305; // r15
  HANDLE v306; // rax
  void *v307; // r15
  HANDLE v308; // rax
  HANDLE v309; // rax
  void *v310; // rsi
  unsigned int v311; // r15d
  __int64 v312; // r14
  SIZE_T v313; // r14
  _BYTE *v314; // rax
  unsigned int v315; // r10d
  _BYTE *v316; // r12
  unsigned __int8 *v317; // r9
  unsigned __int8 v318; // dl
  _BYTE *v319; // rsi
  int v320; // r11d
  unsigned int v321; // r8d
  int v322; // r13d
  char v323; // r10
  int v324; // eax
  int v325; // ecx
  unsigned int v326; // r11d
  int v327; // r13d
  int v328; // eax
  unsigned int v329; // ecx
  char v330; // bl
  SIZE_T v331; // r13
  _BYTE *v332; // r12
  int v333; // ebx
  unsigned __int8 *v334; // r14
  int v335; // r15d
  int v336; // esi
  unsigned int v337; // edx
  int v338; // r9d
  int v339; // r8d
  int v340; // eax
  int v341; // r9d
  int v342; // r10d
  int v343; // r8d
  int v344; // r11d
  unsigned int v345; // r10d
  unsigned int v346; // r11d
  unsigned int v347; // r10d
  int v348; // r11d
  unsigned int v349; // r10d
  unsigned int v350; // r11d
  int v351; // r10d
  int v352; // r11d
  unsigned int v353; // r10d
  int v354; // r11d
  int v355; // r10d
  unsigned int v356; // r11d
  unsigned int v357; // r10d
  int v358; // r11d
  unsigned int v359; // r10d
  int v360; // r11d
  int v361; // r10d
  unsigned int v362; // r11d
  int v363; // r10d
  int v364; // r11d
  unsigned int v365; // r10d
  int v366; // r11d
  int v367; // ecx
  int v368; // eax
  int v369; // r11d
  int v370; // ecx
  int v371; // r10d
  int v372; // r10d
  int v373; // r11d
  int v374; // r10d
  int v375; // r11d
  int v376; // r10d
  int v377; // r11d
  SIZE_T n; // rax
  int v379; // r14d
  HANDLE v380; // rax
  int v381; // r10d
  int v382; // r14d
  unsigned int v383; // r10d
  SIZE_T v384; // r13
  int v385; // r10d
  __int64 v386; // r9
  _BYTE *v387; // rsi
  void *v388; // r15
  unsigned __int64 v389; // r9
  unsigned __int64 v390; // r11
  int *v391; // r9
  unsigned __int64 v392; // r11
  int v393; // eax
  unsigned __int64 v394; // r9
  unsigned int v395; // r10d
  HANDLE v396; // rax
  void *v397; // rsi
  HANDLE v398; // rax
  _QWORD *v399; // r15
  void *v400; // rsi
  HANDLE v401; // rax
  void *v402; // rsi
  HANDLE v403; // rax
  void *v404; // rsi
  HANDLE v405; // rax
  HANDLE v406; // rax
  void *v407; // rsi
  HANDLE v408; // rax
  void *v409; // rsi
  HANDLE v410; // rax
  _QWORD *v411; // r15
  void *v412; // rsi
  HANDLE v413; // rax
  void *v414; // rsi
  HANDLE v415; // rax
  void *v416; // rsi
  HANDLE v417; // rax
  HANDLE v418; // rax
  void *v419; // rsi
  HANDLE v420; // rax
  void *v421; // rsi
  HANDLE v422; // rax
  void *v423; // rsi
  HANDLE v424; // rax
  HANDLE v425; // rax
  HANDLE v426; // rax
  void *v427; // r13
  void *v428; // rsi
  HANDLE v429; // rax
  _OWORD *v430; // rax
  _OWORD *v431; // r15
  _OWORD *v432; // rcx
  HANDLE v433; // rax
  _QWORD *v434; // rax
  _QWORD *v435; // r12
  unsigned int v436; // r11d
  int v437; // eax
  int v438; // r9d
  unsigned int v439; // r11d
  int v440; // r10d
  int v441; // eax
  int v442; // r9d
  unsigned int v443; // r11d
  int v444; // r10d
  int v445; // eax
  int v446; // r10d
  unsigned int v447; // esi
  HANDLE v448; // rax
  void *v449; // rax
  _DWORD *v450; // r9
  int v451; // r11d
  _DWORD *v452; // rax
  int v453; // r11d
  unsigned int v454; // r11d
  int v455; // r9d
  __int64 v456; // r11
  int v457; // r9d
  int *v458; // rax
  void *v459; // rcx
  unsigned int v460; // r10d
  int v461; // r9d
  int v462; // r9d
  _QWORD *v463; // rax
  void *v464; // rcx
  unsigned int v465; // r10d
  int v466; // r9d
  int v467; // r9d
  _DWORD *v468; // rax
  void *v469; // rcx
  unsigned int v470; // r10d
  int v471; // r9d
  int v472; // r10d
  void *v473; // r11
  unsigned int *v474; // rcx
  unsigned int v475; // esi
  int v476; // r9d
  int v477; // r9d
  unsigned int *v478; // rax
  unsigned int v479; // esi
  unsigned int *v480; // rcx
  unsigned int v481; // r15d
  unsigned int v482; // r10d
  const void *v483; // r11
  int v484; // r9d
  int v485; // r9d
  _DWORD *v486; // rax
  int v487; // ecx
  int *v488; // r9
  unsigned __int64 v489; // r9
  int v490; // r10d
  unsigned int v491; // r11d
  _DWORD *v492; // r9
  _OWORD *v493; // rcx
  __int64 v494; // rdx
  unsigned int v495; // r15d
  unsigned int v496; // r11d
  int v497; // r9d
  int *v498; // r10
  unsigned __int64 v499; // r10
  unsigned int v500; // r9d
  int v501; // r11d
  _DWORD *v502; // r10
  _QWORD *v503; // rcx
  unsigned int v504; // r11d
  void *v505; // rbx
  HANDLE v506; // rax
  void *v507; // rbx
  HANDLE v508; // rax
  HANDLE v509; // rax
  HANDLE v510; // rax
  unsigned int v511; // ebx
  int *v512; // r10
  unsigned __int64 v513; // r10
  unsigned int v514; // r9d
  int v515; // r11d
  unsigned int *v516; // r10
  _QWORD *v517; // rax
  unsigned int v518; // ecx
  unsigned int v519; // r9d
  unsigned int v520; // r13d
  _DWORD *v521; // r12
  int v522; // eax
  LPVOID v523; // r9
  _QWORD *v524; // r10
  int v525; // esi
  unsigned int v526; // eax
  unsigned int v527; // esi
  HANDLE v528; // rax
  char *v529; // rax
  char *v530; // r15
  unsigned int v531; // r11d
  void *v532; // rcx
  HANDLE v533; // rax
  int v534; // esi
  _QWORD *v535; // r15
  int v536; // esi
  void *v537; // r13
  unsigned __int64 v538; // rsi
  _BYTE *v539; // rax
  unsigned __int8 *v540; // r9
  unsigned __int8 v541; // dl
  unsigned __int64 i; // rcx
  _BYTE *v543; // r13
  int v544; // r11d
  unsigned int v545; // r10d
  unsigned int v546; // eax
  int v547; // r11d
  char v548; // r10
  unsigned int v549; // edi
  int v550; // r8d
  int v551; // ecx
  unsigned int v552; // r11d
  unsigned int v553; // ecx
  unsigned int v554; // r8d
  int v555; // edi
  char v556; // bl
  _BYTE *v557; // rsi
  unsigned __int64 v558; // r13
  unsigned __int8 *v559; // rdx
  int v560; // edi
  unsigned int v561; // r12d
  int v562; // r15d
  int v563; // r9d
  int v564; // r8d
  int v565; // eax
  int v566; // r9d
  int v567; // r8d
  int v568; // r11d
  int v569; // r10d
  int v570; // r11d
  int v571; // r10d
  int v572; // r11d
  unsigned int v573; // r10d
  int v574; // r11d
  int v575; // r10d
  int v576; // r11d
  int v577; // r10d
  int v578; // r11d
  int v579; // r10d
  unsigned int v580; // r11d
  unsigned int v581; // r10d
  int v582; // r11d
  int v583; // r10d
  int v584; // r11d
  unsigned int v585; // r10d
  int v586; // r11d
  int v587; // r10d
  int v588; // r11d
  int v589; // r10d
  unsigned int v590; // r11d
  int v591; // r10d
  int v592; // r11d
  int v593; // r10d
  unsigned int v594; // r11d
  int v595; // r10d
  int v596; // r11d
  int v597; // r10d
  int v598; // r11d
  int v599; // r10d
  int v600; // r11d
  void *v601; // r13
  unsigned int v602; // esi
  HANDLE v603; // rax
  _DWORD *v604; // rax
  _DWORD *v605; // rbx
  HANDLE v606; // rax
  void *v607; // rax
  HANDLE v608; // rax
  _OWORD *v609; // rax
  HANDLE v610; // rax
  _QWORD *v611; // rax
  void *v612; // r13
  HANDLE v613; // rax
  void *v614; // r13
  HANDLE v615; // rax
  HANDLE v616; // rax
  HANDLE v617; // rax
  void *v618; // rbx
  HANDLE v619; // rax
  void *v620; // rbx
  HANDLE v621; // rax
  void *v622; // rbx
  HANDLE v623; // rax
  void *v624; // rbx
  HANDLE v625; // rax
  HANDLE v626; // rax
  const void **v627; // r15
  int v628; // esi
  int v629; // r9d
  int v630; // r9d
  unsigned int v631; // eax
  unsigned int v632; // ebx
  HANDLE v633; // rax
  _DWORD *v634; // rbx
  SIZE_T v635; // rcx
  SIZE_T v636; // rcx
  HANDLE v637; // rax
  int v638; // eax
  int v639; // ecx
  unsigned int v640; // eax
  int v641; // eax
  unsigned int v642; // r9d
  unsigned int *v643; // rcx
  int v644; // ebx
  unsigned int v645; // r15d
  int v646; // ebx
  SIZE_T v647; // rax
  unsigned int *v648; // rcx
  int v649; // ebx
  unsigned int v650; // r15d
  int v651; // r9d
  int v652; // ebx
  SIZE_T v653; // rax
  int v654; // ecx
  int v655; // r10d
  int v656; // r11d
  unsigned int v657; // eax
  unsigned int v658; // ebx
  HANDLE v659; // rax
  unsigned int *v660; // rax
  unsigned int *v661; // rbx
  signed int LastError; // eax
  unsigned int v663; // edx
  NTSTATUS (__cdecl *ProcAddress)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // rax
  int v665; // eax
  int v666; // esi
  SIZE_T v667; // r13
  unsigned int *v668; // rcx
  unsigned int *v669; // r9
  SIZE_T v670; // rsi
  unsigned int *v671; // rcx
  unsigned int v672; // r9d
  unsigned int *v673; // r10
  unsigned int v674; // r8d
  SIZE_T v675; // r15
  unsigned int v676; // ecx
  HANDLE v677; // rax
  _QWORD *v678; // rax
  _QWORD *v679; // rbx
  char *v680; // r12
  HANDLE v681; // rax
  void *v682; // rax
  const void *v683; // r12
  HANDLE v684; // rax
  void *v685; // rax
  void *v686; // rsi
  HANDLE v687; // rax
  void *v688; // rax
  void *v689; // r15
  HANDLE v690; // rax
  void *v691; // r15
  HANDLE v692; // rax
  void *v693; // r15
  HANDLE v694; // rax
  HANDLE v695; // rax
  _QWORD *v696; // rbx
  void *v697; // r15
  HANDLE v698; // rax
  void *v699; // r15
  HANDLE v700; // rax
  void *v701; // r15
  HANDLE v702; // rax
  HANDLE v703; // rax
  void *v704; // rbx
  unsigned int v705; // r15d
  __int64 v706; // rsi
  SIZE_T v707; // rsi
  void *v708; // r13
  unsigned __int8 *v709; // r9
  unsigned __int8 v710; // dl
  _BYTE *v711; // r10
  unsigned int v712; // ebx
  int v713; // r11d
  unsigned int v714; // r8d
  char v715; // di
  int v716; // eax
  unsigned int v717; // ecx
  unsigned int v718; // ebx
  int v719; // eax
  int v720; // ecx
  int v721; // edi
  char v722; // r15
  _BYTE *v723; // r12
  int v724; // r13d
  unsigned __int8 *v725; // r14
  int v726; // r15d
  unsigned __int64 v727; // rdx
  unsigned int v728; // esi
  int v729; // ecx
  int v730; // r10d
  int v731; // r9d
  int v732; // eax
  int v733; // r10d
  int v734; // r11d
  int v735; // r9d
  int v736; // r8d
  int v737; // r11d
  unsigned int v738; // r8d
  unsigned int v739; // r11d
  int v740; // r8d
  unsigned int v741; // r11d
  unsigned int v742; // r8d
  unsigned int v743; // r11d
  int v744; // r8d
  unsigned int v745; // r11d
  int v746; // r8d
  unsigned int v747; // r11d
  unsigned int v748; // ebx
  int v749; // r11d
  int v750; // ebx
  unsigned int v751; // r11d
  int v752; // ebx
  unsigned int v753; // r11d
  int v754; // ebx
  unsigned int v755; // r11d
  int v756; // ebx
  unsigned int v757; // r11d
  unsigned int v758; // eax
  unsigned int v759; // ebx
  unsigned int v760; // ecx
  int v761; // r11d
  int v762; // r11d
  int v763; // ebx
  int v764; // r11d
  int v765; // ebx
  int v766; // r11d
  int v767; // ebx
  SIZE_T k; // rax
  int v769; // edi
  HANDLE v770; // rax
  int v771; // esi
  int v772; // r11d
  unsigned int v773; // r11d
  __int64 v774; // r13
  int v775; // r11d
  __int64 v776; // r9
  unsigned int v777; // r10d
  _BYTE *v778; // rbx
  unsigned __int64 v779; // r15
  unsigned __int64 v780; // r9
  unsigned __int64 v781; // r11
  int *v782; // r9
  unsigned __int64 v783; // r11
  int v784; // eax
  unsigned __int64 v785; // r9
  unsigned int v786; // r10d
  HANDLE v787; // rax
  void *v788; // rbx
  HANDLE v789; // rax
  _QWORD *v790; // r15
  void *v791; // rbx
  HANDLE v792; // rax
  void *v793; // rbx
  HANDLE v794; // rax
  void *v795; // rbx
  HANDLE v796; // rax
  HANDLE v797; // rax
  void *v798; // rbx
  HANDLE v799; // rax
  void *v800; // rbx
  HANDLE v801; // rax
  void *v802; // rbx
  HANDLE v803; // rax
  void *v804; // rbx
  HANDLE v805; // rax
  void *v806; // rbx
  HANDLE v807; // rax
  HANDLE v808; // rax
  void *v809; // rbx
  HANDLE v810; // rax
  unsigned int *v811; // rbx
  unsigned int v812; // r9d
  int v813; // r10d
  __int64 v814; // r11
  int *v815; // rax
  int v816; // r9d
  int v817; // r9d
  _QWORD *v818; // rax
  int v820; // [rsp+38h] [rbp-D0h]
  int v821; // [rsp+38h] [rbp-D0h]
  unsigned int dwBytes; // [rsp+3Ch] [rbp-CCh] BYREF
  int dwBytes_4; // [rsp+40h] [rbp-C8h] BYREF
  void *v824; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v825; // [rsp+50h] [rbp-B8h]
  _QWORD *v826; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD *v827; // [rsp+60h] [rbp-A8h]
  size_t Size; // [rsp+68h] [rbp-A0h] BYREF
  void *Src; // [rsp+70h] [rbp-98h]
  __int64 v830; // [rsp+78h] [rbp-90h]
  LPVOID v831; // [rsp+80h] [rbp-88h] BYREF
  unsigned int v832; // [rsp+88h] [rbp-80h] BYREF
  LPVOID j; // [rsp+90h] [rbp-78h] BYREF
  size_t v834; // [rsp+98h] [rbp-70h] BYREF
  LPVOID v835; // [rsp+A0h] [rbp-68h]
  LPVOID v836; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE *v837; // [rsp+B0h] [rbp-58h] BYREF
  void *v838; // [rsp+B8h] [rbp-50h] BYREF
  LPVOID v839; // [rsp+C0h] [rbp-48h] BYREF
  void *v840; // [rsp+C8h] [rbp-40h] BYREF
  unsigned int v841; // [rsp+D0h] [rbp-38h]
  unsigned int v842; // [rsp+D4h] [rbp-34h]
  int v843; // [rsp+D8h] [rbp-30h]
  int v844; // [rsp+DCh] [rbp-2Ch]
  unsigned int v845; // [rsp+E0h] [rbp-28h] BYREF
  LPVOID v846; // [rsp+E8h] [rbp-20h] BYREF
  unsigned int v847; // [rsp+F0h] [rbp-18h] BYREF
  void *v848; // [rsp+F8h] [rbp-10h]
  _QWORD *v849; // [rsp+100h] [rbp-8h] BYREF
  LPVOID v850[2]; // [rsp+108h] [rbp+0h]
  int v851; // [rsp+118h] [rbp+10h]
  int v852; // [rsp+11Ch] [rbp+14h]
  int v853; // [rsp+120h] [rbp+18h]
  int v854; // [rsp+124h] [rbp+1Ch]
  unsigned int v855; // [rsp+128h] [rbp+20h]
  int v856; // [rsp+12Ch] [rbp+24h]
  int v857; // [rsp+130h] [rbp+28h]
  int v858; // [rsp+134h] [rbp+2Ch]
  unsigned int v859; // [rsp+138h] [rbp+30h]
  unsigned int v860; // [rsp+13Ch] [rbp+34h] BYREF
  unsigned int v861; // [rsp+140h] [rbp+38h]
  int v862; // [rsp+144h] [rbp+3Ch]
  unsigned int v863; // [rsp+148h] [rbp+40h]
  unsigned int v864; // [rsp+150h] [rbp+48h]
  unsigned int v865; // [rsp+158h] [rbp+50h]
  unsigned int v866; // [rsp+15Ch] [rbp+54h] BYREF
  unsigned int v867; // [rsp+160h] [rbp+58h]
  void *v868; // [rsp+168h] [rbp+60h]
  void *v869; // [rsp+170h] [rbp+68h]
  unsigned int v870; // [rsp+178h] [rbp+70h] BYREF
  unsigned int v871; // [rsp+17Ch] [rbp+74h]
  unsigned int v872; // [rsp+180h] [rbp+78h]
  unsigned int v873; // [rsp+184h] [rbp+7Ch]
  unsigned int v874; // [rsp+188h] [rbp+80h]
  unsigned int v875; // [rsp+18Ch] [rbp+84h]
  unsigned int v876; // [rsp+190h] [rbp+88h] BYREF
  unsigned int v877; // [rsp+194h] [rbp+8Ch]
  int v878; // [rsp+198h] [rbp+90h]
  int v879; // [rsp+19Ch] [rbp+94h]
  LPVOID v880; // [rsp+1A0h] [rbp+98h]
  LPVOID v881; // [rsp+1A8h] [rbp+A0h]
  LPVOID v882[2]; // [rsp+1B0h] [rbp+A8h]
  int v883; // [rsp+1C0h] [rbp+B8h]
  int v884; // [rsp+1C8h] [rbp+C0h]
  int v885; // [rsp+1CCh] [rbp+C4h]
  int v886; // [rsp+1D0h] [rbp+C8h]
  int v887; // [rsp+1D4h] [rbp+CCh]
  int v888; // [rsp+1D8h] [rbp+D0h]
  LPVOID v889; // [rsp+1E0h] [rbp+D8h]
  int v890; // [rsp+1E8h] [rbp+E0h]
  int v891; // [rsp+1F0h] [rbp+E8h]
  int v892; // [rsp+1F8h] [rbp+F0h]
  int v893; // [rsp+1FCh] [rbp+F4h]
  LPVOID lpMem; // [rsp+200h] [rbp+F8h]
  unsigned int v895; // [rsp+208h] [rbp+100h]
  int v896; // [rsp+20Ch] [rbp+104h]
  int *v897; // [rsp+210h] [rbp+108h] BYREF
  int v898; // [rsp+218h] [rbp+110h]
  int v899; // [rsp+21Ch] [rbp+114h]
  int v900; // [rsp+220h] [rbp+118h]
  int v901; // [rsp+224h] [rbp+11Ch]
  unsigned int v902; // [rsp+228h] [rbp+120h]
  int v903; // [rsp+22Ch] [rbp+124h]
  unsigned int v904; // [rsp+230h] [rbp+128h]
  unsigned __int64 v905; // [rsp+238h] [rbp+130h]
  void *v906; // [rsp+240h] [rbp+138h]
  BOOL *v907; // [rsp+248h] [rbp+140h]
  int v908; // [rsp+250h] [rbp+148h]
  int v909; // [rsp+254h] [rbp+14Ch]
  int v910; // [rsp+258h] [rbp+150h]
  _OWORD *v911; // [rsp+260h] [rbp+158h]
  _QWORD *v912; // [rsp+268h] [rbp+160h]
  unsigned __int64 v913; // [rsp+270h] [rbp+168h]
  unsigned __int64 v914; // [rsp+278h] [rbp+170h]
  int v915; // [rsp+280h] [rbp+178h]
  void *v916; // [rsp+288h] [rbp+180h]
  void *v917; // [rsp+290h] [rbp+188h]
  HMODULE phModule; // [rsp+298h] [rbp+190h] BYREF
  unsigned int v919; // [rsp+2A0h] [rbp+198h]
  int v920; // [rsp+2A4h] [rbp+19Ch]
  int *v921; // [rsp+2A8h] [rbp+1A0h]
  _QWORD *v922; // [rsp+2B0h] [rbp+1A8h]
  _DWORD *v923; // [rsp+2B8h] [rbp+1B0h]
  void *v924; // [rsp+2C0h] [rbp+1B8h]
  unsigned int *v925; // [rsp+2C8h] [rbp+1C0h]
  _DWORD *v926; // [rsp+2D0h] [rbp+1C8h]
  __int64 v927; // [rsp+2D8h] [rbp+1D0h]
  _OWORD *v928; // [rsp+2E0h] [rbp+1D8h]
  _QWORD *v929; // [rsp+2E8h] [rbp+1E0h]
  unsigned __int64 v930; // [rsp+2F0h] [rbp+1E8h]
  unsigned __int64 v931; // [rsp+2F8h] [rbp+1F0h]
  unsigned __int64 v932; // [rsp+300h] [rbp+1F8h]
  SIZE_T v933; // [rsp+308h] [rbp+200h]
  SIZE_T v934; // [rsp+310h] [rbp+208h]
  HMODULE hModule; // [rsp+318h] [rbp+210h] BYREF
  _QWORD v936[2]; // [rsp+320h] [rbp+218h] BYREF
  int v937; // [rsp+330h] [rbp+228h]
  unsigned int v938; // [rsp+334h] [rbp+22Ch]
  int v939; // [rsp+338h] [rbp+230h]
  _QWORD v940[2]; // [rsp+340h] [rbp+238h] BYREF
  int v941; // [rsp+350h] [rbp+248h]
  unsigned int v942; // [rsp+354h] [rbp+24Ch]
  int v943; // [rsp+358h] [rbp+250h]
  _OWORD *v944; // [rsp+360h] [rbp+258h]
  __int64 v945; // [rsp+368h] [rbp+260h]
  SIZE_T v946; // [rsp+370h] [rbp+268h]
  __int64 *v947; // [rsp+378h] [rbp+270h]
  __int64 v948; // [rsp+380h] [rbp+278h]
  _OWORD *v949; // [rsp+388h] [rbp+280h]
  __int64 v950; // [rsp+390h] [rbp+288h]
  int *v951; // [rsp+398h] [rbp+290h]
  _QWORD *v952; // [rsp+3A0h] [rbp+298h]
  __int64 v953; // [rsp+3A8h] [rbp+2A0h]
  SIZE_T v954; // [rsp+3B0h] [rbp+2A8h]
  __int64 *v955; // [rsp+3B8h] [rbp+2B0h]
  __int64 v956; // [rsp+3C0h] [rbp+2B8h]
  SIZE_T v957; // [rsp+3C8h] [rbp+2C0h] BYREF
  unsigned __int64 v958; // [rsp+3D0h] [rbp+2C8h] BYREF
  LPVOID v959; // [rsp+3D8h] [rbp+2D0h]
  int v960; // [rsp+3E0h] [rbp+2D8h]

  v2 = a2;
  v907 = a2;
  v879 = sub_18010BF10();
  v3 = v879;
  v4 = 0;
  if ( !v879 )
    goto LABEL_1005;
  v960 = 0;
  v897 = 0LL;
  v852 = 0;
  v874 = 0;
  v840 = 0LL;
  v858 = 0;
  v873 = 0;
  v906 = LocalAlloc(0x40u, 4uLL);
  v5 = v906;
  sub_1800B8118(&v840);
  if ( v5 )
  {
    v840 = v5;
    Src = 0LL;
    v878 = 0;
    v7 = 0LL;
    v851 = 0;
    v8 = 0LL;
    v911 = &unk_1806D5970;
    *(_OWORD *)v850 = 0LL;
    ProcessHeap = GetProcessHeap();
    v832 = -1;
    v10 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    if ( !v10 )
    {
LABEL_37:
      v6 = -1073741801;
LABEL_95:
      v820 = v6;
      goto LABEL_497;
    }
    v11 = v911;
    v7 = v10;
    v827 = v10;
    *v10 = *v911;
    v10[1] = v11[1];
    v10[2] = v11[2];
    v10[3] = v11[3];
    v10[4] = v11[4];
    v10[5] = v11[5];
    v10[6] = v11[6];
    v10[7] = v11[7];
    v10[8] = v11[8];
    v10[9] = v11[9];
    v912 = &unk_1806D58B0;
    v12 = GetProcessHeap();
    v13 = HeapAlloc(v12, 8u, 8uLL);
    v8 = v13;
    if ( !v13 )
    {
      v6 = -1073741801;
      v8 = 0LL;
      v820 = -1073741801;
      goto LABEL_497;
    }
    v826 = v13;
    *v13 = *v912;
    v905 = __rdtsc();
    dwBytes = 0;
    v14 = sub_18005A6D0(4u, 4, (unsigned int *)&dwBytes_4);
    v15 = v843;
    v6 = v14;
    v820 = v14;
    if ( v14 >= 0 )
      v15 = dwBytes_4;
    v843 = v15;
    if ( v14 < 0 )
      goto LABEL_497;
    v16 = sub_18005A6D0(0, v15, &dwBytes);
    v6 = v16 | 0x10000000;
    v820 = v16 | 0x10000000;
    if ( v16 < 0 )
      goto LABEL_497;
    v18 = sub_18005A6D0(v17, 160, (unsigned int *)&dwBytes_4);
    v820 = v18;
    v6 = v18;
    if ( v18 >= 0 )
      v19 = dwBytes_4;
    v843 = v19;
    if ( v18 < 0 )
      goto LABEL_497;
    v20 = sub_18005A6D0(dwBytes, v19, &dwBytes);
    v6 = v22 | v20;
    v820 = v22 | v20;
    if ( (v22 | v20) < 0 )
      goto LABEL_497;
    v23 = sub_18005A6D0(v21, v21 + 4, (unsigned int *)&dwBytes_4);
    v820 = v23;
    v6 = v23;
    if ( v23 >= 0 )
      v24 = dwBytes_4;
    v843 = v24;
    if ( v23 < 0 )
      goto LABEL_497;
    v25 = sub_18005A6D0(dwBytes, v24, &dwBytes);
    v6 = v27 | v25;
    v820 = v27 | v25;
    if ( (v27 | v25) < 0 )
      goto LABEL_497;
    v28 = sub_18005A6D0(v26, v26 + 4, (unsigned int *)&dwBytes_4);
    v820 = v28;
    v6 = v28;
    if ( v28 >= 0 )
      v29 = dwBytes_4;
    v843 = v29;
    if ( v28 < 0 )
      goto LABEL_497;
    v30 = sub_18005A6D0(dwBytes, v29, &dwBytes);
    v6 = v32 | v30;
    v820 = v32 | v30;
    if ( (v32 | v30) < 0 )
      goto LABEL_497;
    if ( (int)sub_18005A6F0(L"MobilePCPresentationSettings-EnablePresentationSettings", v31, &v836) < 0 )
    {
LABEL_94:
      v6 = -1073741762;
      goto LABEL_95;
    }
    v34 = sub_18005A6D0(v33, 2 * ((int)v836 + 1), (unsigned int *)&dwBytes_4);
    v820 = v34;
    v6 = v34;
    if ( v34 >= 0 )
      v35 = dwBytes_4;
    v843 = v35;
    if ( v34 < 0 )
      goto LABEL_497;
    v36 = sub_18005A6D0(dwBytes, v35, &dwBytes);
    v6 = v36 | 0x10000000;
    v820 = v36 | 0x10000000;
    if ( v36 < 0 )
      goto LABEL_497;
    v38 = sub_18005A6D0(v37, v37, (unsigned int *)&dwBytes_4);
    v820 = v38;
    v6 = v38;
    if ( v38 >= 0 )
      v39 = dwBytes_4;
    v843 = v39;
    if ( v38 < 0 )
      goto LABEL_497;
    v40 = sub_18005A6D0(dwBytes, v39, &dwBytes);
    v6 = v42 | v40;
    v820 = v42 | v40;
    if ( (v42 | v40) < 0 )
      goto LABEL_497;
    v43 = sub_18005A6D0(v41, v41, (unsigned int *)&dwBytes_4);
    v820 = v43;
    v6 = v43;
    if ( v43 >= 0 )
      v44 = dwBytes_4;
    v843 = v44;
    if ( v43 < 0 || (v45 = sub_18005A6D0(dwBytes, v44, &dwBytes), v6 = v46 | v45, v820 = v46 | v45, (v46 | v45) < 0) )
    {
LABEL_497:
      Size = 0LL;
      v421 = Src;
      if ( Src )
      {
        v422 = GetProcessHeap();
        HeapFree(v422, 0, v421);
        Src = 0LL;
      }
      v423 = v850[1];
      v850[0] = 0LL;
      if ( v850[1] )
      {
        v424 = GetProcessHeap();
        HeapFree(v424, 0, v423);
        v850[1] = 0LL;
      }
      if ( v7 )
      {
        v425 = GetProcessHeap();
        HeapFree(v425, 0, v7);
      }
      if ( v8 )
      {
        v426 = GetProcessHeap();
        HeapFree(v426, 0, v8);
      }
      if ( v6 < 0 )
      {
        v3 = v879;
        v2 = v907;
        goto LABEL_988;
      }
      if ( !v858 )
      {
LABEL_647:
        v511 = v874;
        v3 = v879;
        v2 = v907;
        v919 = v873;
        v897 = (int *)v906;
        v840 = 0LL;
        goto LABEL_989;
      }
      v835 = 0LL;
      v427 = 0LL;
      *(_OWORD *)v882 = 0LL;
      v928 = &unk_1806D5970;
      v428 = 0LL;
      v429 = GetProcessHeap();
      v430 = HeapAlloc(v429, 8u, 0xA0uLL);
      v431 = v430;
      if ( !v430 )
        goto LABEL_639;
      v432 = v928;
      v427 = v430;
      v824 = v430;
      *v430 = *v928;
      v430[1] = v432[1];
      v430[2] = v432[2];
      v430[3] = v432[3];
      v430[4] = v432[4];
      v430[5] = v432[5];
      v430[6] = v432[6];
      v430[7] = v432[7];
      v430[8] = v432[8];
      v430[9] = v432[9];
      v929 = &unk_1806D58B0;
      v433 = GetProcessHeap();
      v434 = HeapAlloc(v433, 8u, 8uLL);
      v435 = v434;
      if ( !v434 )
        goto LABEL_639;
      v428 = v434;
      v827 = v434;
      *v434 = *v929;
      v930 = __rdtsc();
      dwBytes = 0;
      if ( (int)sub_18005A6D0(4u, 4, (unsigned int *)&v958) < 0
        || (int)sub_18005A6D0(0, v958, &dwBytes) < 0
        || (int)sub_18005A6D0(v436, 160, (unsigned int *)&v958) < 0
        || (v437 = sub_18005A6D0(dwBytes, v958, &dwBytes), (v440 | v437) < 0)
        || (int)sub_18005A6D0(v439, v438 + 8, (unsigned int *)&v958) < 0
        || (v441 = sub_18005A6D0(dwBytes, v958, &dwBytes), (v444 | v441) < 0)
        || (int)sub_18005A6D0(v443, v442 + 8, (unsigned int *)&v958) < 0
        || (v909 = v958, v445 = sub_18005A6D0(dwBytes, v958, &dwBytes), (v446 | v445) < 0) )
      {
LABEL_639:
        v505 = v835;
        v834 = 0LL;
        if ( v835 )
        {
          v506 = GetProcessHeap();
          HeapFree(v506, 0, v505);
          v835 = 0LL;
        }
        v507 = v882[1];
        v882[0] = 0LL;
        if ( v882[1] )
        {
          v508 = GetProcessHeap();
          HeapFree(v508, 0, v507);
          v882[1] = 0LL;
        }
        if ( v427 )
        {
          v509 = GetProcessHeap();
          HeapFree(v509, 0, v427);
        }
        if ( v428 )
        {
          v510 = GetProcessHeap();
          HeapFree(v510, 0, v428);
        }
        goto LABEL_647;
      }
      HIDWORD(v834) = dwBytes;
      v447 = dwBytes;
      v448 = GetProcessHeap();
      v449 = HeapAlloc(v448, 8u, v447);
      if ( !v449 )
        goto LABEL_638;
      v835 = v449;
      LODWORD(v834) = 0;
      v883 = 4;
      if ( (int)sub_18005A6B0((unsigned __int64)v449, 4LL, (unsigned __int64 *)&v838) < 0
        || v450 + 2 > (_DWORD *)((char *)v450 + HIDWORD(v834)) )
      {
        goto LABEL_638;
      }
      v452 = v838;
      *v450 = v451;
      *v452 = v883;
      v453 = v834 + 1;
      LODWORD(v834) = v834 + 1;
      if ( v835 )
      {
        v488 = (int *)v835;
        v839 = v835;
        if ( v453 )
        {
          while ( (int)sub_18005A6D0(4u, *v488, (unsigned int *)&v958) >= 0 )
          {
            v884 = v958;
            if ( (int)sub_18005A6B0(v489, (unsigned int)v958, (unsigned __int64 *)&v839) < 0 )
              break;
            v488 = (int *)v839;
            if ( v490 + 1 >= v491 )
              goto LABEL_621;
          }
          goto LABEL_638;
        }
LABEL_621:
        if ( (int)sub_18005A6B0((unsigned __int64)v488, 4LL, (unsigned __int64 *)&v838) < 0
          || v492 + 41 > (_DWORD *)((char *)v835 + HIDWORD(v834)) )
        {
          goto LABEL_638;
        }
        v493 = v838;
        v494 = v454 + 124;
        *v492 = 160;
        *v493 = *v431;
        v493[1] = v431[1];
        v493[2] = v431[2];
        v493[3] = v431[3];
        v493[4] = v431[4];
        v493[5] = v431[5];
        v493[6] = v431[6];
        *(_OWORD *)((char *)v493 + v494 - 16) = v431[7];
        *(_OWORD *)((char *)v493 + v494) = *(_OWORD *)((char *)v431 + v494);
        *(_OWORD *)((char *)v493 + v494 + 16) = *(_OWORD *)((char *)v431 + v494 + 16);
        v455 = v834 + 1;
        LODWORD(v834) = v834 + 1;
      }
      else
      {
        if ( (int)sub_18005A6D0(4u, 160, (unsigned int *)&v958) < 0 )
          goto LABEL_638;
        v884 = v958;
        if ( (int)sub_18005A6D0(HIDWORD(v834), v958, (unsigned int *)&v834 + 1) < 0 )
          goto LABEL_638;
        v455 = v834 + 1;
        LODWORD(v834) = v834 + 1;
      }
      if ( v835 )
      {
        v498 = (int *)v835;
        v839 = v835;
        if ( v455 )
        {
          while ( (int)sub_18005A6D0(4u, *v498, (unsigned int *)&v958) >= 0 )
          {
            v885 = v958;
            if ( (int)sub_18005A6B0(v499, (unsigned int)v958, (unsigned __int64 *)&v839) < 0 )
              break;
            v498 = (int *)v839;
            if ( v501 + 1 >= v500 )
              goto LABEL_632;
          }
          goto LABEL_638;
        }
LABEL_632:
        if ( (int)sub_18005A6B0((unsigned __int64)v498, 4LL, (unsigned __int64 *)&v838) < 0
          || v502 + 3 > (_DWORD *)((char *)v835 + HIDWORD(v834)) )
        {
          goto LABEL_638;
        }
        v503 = v838;
        v495 = v496 + 4;
        *v502 = v496 + 4;
        *v503 = *v435;
        v497 = v834 + 1;
        LODWORD(v834) = v834 + 1;
      }
      else
      {
        v495 = 8;
        if ( (int)sub_18005A6D0(v454, 8, (unsigned int *)&v958) < 0 )
          goto LABEL_638;
        v885 = v958;
        if ( (int)sub_18005A6D0(HIDWORD(v834), v958, (unsigned int *)&v834 + 1) < 0 )
          goto LABEL_638;
        v497 = v834 + 1;
        LODWORD(v834) = v834 + 1;
      }
      v931 = v930;
      if ( v835 )
      {
        v512 = (int *)v835;
        v839 = v835;
        if ( v497 )
        {
          while ( (int)sub_18005A6D0(4u, *v512, (unsigned int *)&v958) >= 0 )
          {
            v886 = v958;
            if ( (int)sub_18005A6B0(v513, (unsigned int)v958, (unsigned __int64 *)&v839) < 0 )
              break;
            v512 = (int *)v839;
            if ( v515 + 1 >= v514 )
              goto LABEL_652;
          }
          goto LABEL_638;
        }
LABEL_652:
        if ( (int)sub_18005A6B0((unsigned __int64)v512, 4LL, (unsigned __int64 *)&v838) < 0
          || v516 + 3 > (unsigned int *)((char *)v835 + HIDWORD(v834)) )
        {
          goto LABEL_638;
        }
        v517 = v838;
        *v516 = v495;
        *v517 = v931;
      }
      else
      {
        if ( (int)sub_18005A6D0(v496, v495, (unsigned int *)&v958) < 0 )
          goto LABEL_638;
        v886 = v958;
        if ( (int)sub_18005A6D0(HIDWORD(v834), v958, (unsigned int *)&v834 + 1) < 0 )
          goto LABEL_638;
      }
      LODWORD(v834) = v834 + 1;
      if ( (int)sub_18005A6D0(v504, v504, (unsigned int *)&v958) >= 0 )
      {
        dwBytes_4 = v958;
        if ( (int)sub_18005A6D0(v518, v495, (unsigned int *)&v958) >= 0 )
        {
          v915 = v958;
          if ( (int)sub_18005A6D0(v519, v958, (unsigned int *)&dwBytes_4) >= 0 )
          {
            LODWORD(v826) = dwBytes_4;
            v520 = 0;
            j = 0LL;
            v521 = 0LL;
            v881 = 0LL;
            v839 = 0LL;
            LODWORD(v830) = 0;
            v831 = 0LL;
            v842 = 0;
            v846 = 0LL;
            v836 = 0LL;
            v863 = 0;
            v932 = __rdtsc();
            v845 = v495;
            v522 = sub_18005A6D0(v495, SHIDWORD(v834), &v845);
            v524 = 0LL;
            v525 = v522;
            if ( v522 >= 0 )
            {
              v526 = (v845 + 7) & 0xFFFFFFF8;
              if ( v526 >= v845 )
              {
                v845 = (v845 + 7) & 0xFFFFFFF8;
                v527 = v526;
                v528 = GetProcessHeap();
                v529 = (char *)HeapAlloc(v528, v495, v527);
                v524 = 0LL;
                v530 = v529;
                if ( v529 )
                {
                  v840 = v529;
                  *(_DWORD *)v529 = v834;
                  v525 = sub_18005A6B0((unsigned __int64)v529, 4LL, (unsigned __int64 *)&v840);
                  if ( v525 < 0
                    || (v532 = v840,
                        *(_DWORD *)v840 = HIDWORD(v834),
                        v525 = sub_18005A6B0((unsigned __int64)v532, v531, (unsigned __int64 *)&v840),
                        v525 < 0) )
                  {
                    v523 = v524;
                  }
                  else
                  {
                    *(_QWORD *)&v530[v845 - 8] = v932;
                    memcpy(v840, v835, HIDWORD(v834));
                    v520 = v845;
                    v524 = 0LL;
                    v523 = v530;
                    j = v530;
                    v530 = 0LL;
                  }
                  if ( v530 )
                  {
                    v533 = GetProcessHeap();
                    HeapFree(v533, 0, v530);
                    v523 = j;
                    v524 = 0LL;
                  }
                }
                else
                {
                  v525 = -1073741801;
                  v523 = 0LL;
                }
              }
              else
              {
                v525 = -1073741675;
              }
            }
            v534 = v525 | 0x10000000;
            if ( v534 < 0 )
              goto LABEL_943;
            v889 = v524;
            v535 = v524;
            v849 = v524;
            if ( v523 )
            {
              v538 = v520;
              v537 = 0LL;
              v848 = (void *)v538;
              if ( v538 && (v957 = v538 + 8, v539 = sub_1800B005C(v538 + 8), (v840 = v539) != 0LL) )
              {
                v540 = (unsigned __int8 *)j;
                v541 = 0;
                LOBYTE(v825) = 0;
                for ( i = 0LL; i < v538; ++i )
                  v541 ^= *((_BYTE *)j + i);
                LOBYTE(v825) = v541;
                v959 = (LPVOID)0xC81ECB17B1B54A58LL;
                v543 = v539;
                HIDWORD(v830) = 0;
                dwBytes = 0;
                v544 = -1;
                v545 = 0;
                v546 = v538 & 7;
                if ( (v538 & 7) != 0 )
                {
                  dwBytes = 0;
                  HIDWORD(v830) = 0;
                  v547 = 0;
                  v548 = 56;
                  v549 = 0;
                  do
                  {
                    v550 = *v540++;
                    if ( v547 >= 4 )
                    {
                      v551 = (v550 << v548) | HIDWORD(v830);
                      HIDWORD(v830) = v551;
                    }
                    else
                    {
                      v551 = HIDWORD(v830);
                      v549 |= v550 << (v548 - 32);
                    }
                    ++v547;
                    v548 -= 8;
                  }
                  while ( v547 < (int)v546 );
                  dwBytes = v549;
                  LODWORD(v958) = 0;
                  v552 = v551 ^ 0x42F6B18D;
                  v545 = v549 ^ 0xB17A307A;
                  v553 = v549 ^ 0xB17A307A;
                  v554 = v552;
                  if ( (v538 & 7) != 0 )
                  {
                    v555 = v958;
                    do
                    {
                      v837 = v543 + 1;
                      if ( v555 >= 4 )
                      {
                        v554 = __ROL4__(v554, 8);
                        v556 = v554;
                      }
                      else
                      {
                        v553 = __ROL4__(v553, 8);
                        v556 = v553;
                      }
                      *v543 = v556;
                      ++v555;
                      v543 = v837;
                    }
                    while ( v555 < (int)v546 );
                  }
                  if ( v546 <= 4 )
                  {
                    v544 = 0;
                    if ( v546 < 4 )
                      v545 = v545 >> (8 * (4 - v546)) << (8 * (4 - v546));
                  }
                  else
                  {
                    v544 = v552 >> (8 * (8 - v546)) << (8 * (8 - v546));
                  }
                }
                v837 = (_BYTE *)(v538 >> 3);
                if ( v538 >> 3 )
                {
                  v557 = v543 + 7;
                  v558 = (unsigned __int64)v837;
                  v559 = v540 + 2;
                  v560 = HIDWORD(v830);
                  v561 = dwBytes;
                  v562 = WORD2(v959);
                  LODWORD(v958) = HIWORD(v959);
                  dwBytes_4 = WORD1(v959);
                  do
                  {
                    v563 = *(v559 - 1) | (*(v559 - 2) << 8);
                    v564 = v559[2] << 8;
                    v565 = *v559;
                    v559 += 8;
                    v566 = *(v559 - 7) | ((v565 | (v563 << 8)) << 8);
                    v567 = *(v559 - 3) | ((*(v559 - 4) | ((*(v559 - 5) | v564) << 8)) << 8);
                    v568 = v567 ^ v544;
                    v569 = HIDWORD(v959) ^ v566 ^ (v568 - 19032) ^ v545;
                    v570 = (__ROR4__(v569, 7) + WORD1(v959) * __ROR4__(HIDWORD(v959) ^ v569, 15)) ^ v568;
                    v571 = (v562 * __ROR4__(v570 - 1313519016, 9) - __ROR4__(v570, 10)) ^ v569;
                    v572 = (__ROL4__(v571, 5) + HIWORD(v959) * __ROL4__(v562 ^ v571, 4)) ^ v570;
                    v573 = (HIDWORD(v959) - (v572 ^ 0xB1B54A58)) ^ v571;
                    v574 = (WORD1(v959) * (v573 - 19032) - (v573 >> 6)) ^ v572;
                    v575 = (19032 * (v562 ^ __ROR4__(v574, 15))) ^ v573;
                    v576 = (v562 * (HIWORD(v959) + __ROR4__(~v575, 3))) ^ v574;
                    v577 = (v576 - 19032 - HIDWORD(v959)) ^ v575;
                    v578 = (dwBytes_4 * (v958 ^ v577)) ^ __ROR4__(v577, 10) ^ v576;
                    v579 = __ROR4__(v578, 3) ^ (v562 * __ROL4__(v578 ^ 0x4A58, 6)) ^ v577;
                    v580 = (19032 * (__ROR4__(v579, 15) - HIWORD(v959))) ^ v578;
                    v581 = (v580 >> 15) ^ (19032 * __ROL4__(v580 - v562, 3)) ^ (v580 >> 1) ^ (19032
                                                                                            * (HIWORD(v959) ^ v580)) ^ v579;
                    v582 = (WORD1(v959) * (v581 - v562) - (v581 >> 13)) ^ v580;
                    v583 = __ROR4__(v582, 11) ^ (v562 * __ROR4__(-1313519016 - v582, 9)) ^ v581;
                    v584 = (v583 + 1313519016 - HIWORD(v959)) ^ v582;
                    v585 = (19032 * (dwBytes_4 ^ v584) - __ROR4__(v584, 7)) ^ v583;
                    v586 = (WORD1(v959) * __ROL4__(HIWORD(v959) ^ v585, 4) - __ROR4__(v585, 16)) ^ v584;
                    v587 = (__ROR4__(v586, 4) + v562 * __ROR4__(-1313519016 - v586, 10)) ^ v585;
                    v588 = __ROR4__(v587, 9) ^ (HIWORD(v959) * __ROR4__(v587 + 1313519016, 4)) ^ v586;
                    v589 = (19032 * __ROL4__(HIDWORD(v959) ^ v588, 8) - __ROL4__(v588, 2)) ^ v587;
                    v590 = (WORD1(v959) * __ROR4__(HIDWORD(v959) - v589, 11) - __ROR4__(v589, 12)) ^ v588;
                    v591 = (v590 >> 8) ^ (v562 * (WORD1(v959) ^ v590)) ^ v589;
                    v592 = v591 ^ v590;
                    v593 = v561 ^ v591;
                    *(v557 - 4) = v593;
                    v561 = v566;
                    v594 = v560 ^ HIDWORD(v959) ^ v592 ^ 0xB1B54A58;
                    v595 = __ROR4__(v593, 8);
                    *v557 = v594;
                    v560 = v567;
                    *(v557 - 5) = v595;
                    v557 += 8;
                    v596 = __ROR4__(v594, 8);
                    *(v557 - 9) = v596;
                    v597 = __ROR4__(v595, 8);
                    *(v557 - 14) = v597;
                    v598 = __ROR4__(v596, 8);
                    *(v557 - 10) = v598;
                    v599 = __ROR4__(v597, 8);
                    v600 = __ROR4__(v598, 8);
                    *(v557 - 15) = v599;
                    *(v557 - 11) = v600;
                    v544 = __ROR4__(v600, 8);
                    v545 = __ROR4__(v599, 8);
                    --v558;
                  }
                  while ( v558 );
                  v541 = v825;
                  v6 = v820;
                  v521 = v846;
                  v535 = v849;
                  v538 = (unsigned __int64)v848;
                }
                v601 = v840;
                *(_QWORD *)((char *)v840 + v538) = v541;
                v602 = v957;
                v946 = v957;
                v889 = v601;
                v947 = &qword_1806D5960;
                v948 = 8LL;
                v950 = 160LL;
                v949 = xmmword_1806D58C0;
                v603 = GetProcessHeap();
                v604 = HeapAlloc(v603, 8u, 0x30uLL);
                v605 = v604;
                if ( v604 )
                {
                  *v604 = v602;
                  v606 = GetProcessHeap();
                  v607 = HeapAlloc(v606, 8u, v602);
                  if ( v607 )
                  {
                    *((_QWORD *)v605 + 1) = v607;
                    memcpy(v607, v601, v602);
                    v605[4] = 160;
                    v608 = GetProcessHeap();
                    v609 = HeapAlloc(v608, 8u, 0xA0uLL);
                    v537 = 0LL;
                    if ( !v609 )
                      goto LABEL_701;
                    *((_QWORD *)v605 + 3) = v609;
                    *v609 = xmmword_1806D58C0[0];
                    v609[1] = xmmword_1806D58C0[1];
                    v609[2] = xmmword_1806D58C0[2];
                    v609[3] = xmmword_1806D58C0[3];
                    v609[4] = xmmword_1806D58C0[4];
                    v609[5] = xmmword_1806D58C0[5];
                    v609[6] = xmmword_1806D58C0[6];
                    v609[7] = xmmword_1806D58C0[7];
                    v609[8] = xmmword_1806D58C0[8];
                    v609[9] = xmmword_1806D58C0[9];
                    v605[8] = 8;
                    v610 = GetProcessHeap();
                    v611 = HeapAlloc(v610, 8u, 8uLL);
                    if ( v611 )
                    {
                      *((_QWORD *)v605 + 5) = v611;
                      v535 = v605;
                      *v611 = qword_1806D5960;
                      v536 = 0;
                      v605 = 0LL;
                    }
                    else
                    {
LABEL_701:
                      v536 = -1073741801;
                    }
                  }
                  else
                  {
                    v536 = -1073741801;
                    v537 = 0LL;
                  }
                  if ( v605 )
                  {
                    v612 = (void *)*((_QWORD *)v605 + 1);
                    if ( v612 )
                    {
                      v613 = GetProcessHeap();
                      HeapFree(v613, 0, v612);
                      *((_QWORD *)v605 + 1) = 0LL;
                    }
                    v614 = (void *)*((_QWORD *)v605 + 3);
                    if ( v614 )
                    {
                      v615 = GetProcessHeap();
                      HeapFree(v615, 0, v614);
                      *((_QWORD *)v605 + 3) = 0LL;
                    }
                    v537 = (void *)*((_QWORD *)v605 + 5);
                    if ( v537 )
                    {
                      v616 = GetProcessHeap();
                      HeapFree(v616, 0, v537);
                      v537 = 0LL;
                      *((_QWORD *)v605 + 5) = 0LL;
                    }
                    v617 = GetProcessHeap();
                    HeapFree(v617, 0, v605);
                  }
                }
                else
                {
                  v536 = -1073741801;
                  v537 = 0LL;
                }
                if ( v536 >= 0 )
                {
                  v881 = v535;
                  v535 = v537;
                }
              }
              else
              {
                v536 = -1073741823;
              }
              v618 = v889;
              if ( v889 )
              {
                v619 = GetProcessHeap();
                HeapFree(v619, 0, v618);
                v889 = v537;
              }
              if ( v535 )
              {
                v620 = (void *)v535[1];
                if ( v620 )
                {
                  v621 = GetProcessHeap();
                  HeapFree(v621, 0, v620);
                  v535[1] = v537;
                }
                v622 = (void *)v535[3];
                if ( v622 )
                {
                  v623 = GetProcessHeap();
                  HeapFree(v623, 0, v622);
                  v535[3] = v537;
                }
                v624 = (void *)v535[5];
                if ( v624 )
                {
                  v625 = GetProcessHeap();
                  HeapFree(v625, 0, v624);
                  v535[5] = v537;
                }
                v626 = GetProcessHeap();
                HeapFree(v626, 0, v535);
              }
            }
            else
            {
              v536 = -1073741811;
              v537 = 0LL;
            }
            v534 = v536 | 0x10000000;
            if ( v534 < 0 )
              goto LABEL_943;
            v627 = (const void **)v881;
            dwBytes = 4;
            v628 = sub_18005A6D0(4u, *(_DWORD *)v881, &dwBytes);
            if ( v628 < 0
              || (v628 = sub_18005A6D0(dwBytes, v629, &dwBytes), v628 < 0)
              || (v628 = sub_18005A6D0(dwBytes, *((_DWORD *)v627 + 4), &dwBytes), v628 < 0)
              || (v628 = sub_18005A6D0(dwBytes, v630, &dwBytes), v628 < 0) )
            {
              v631 = v867;
            }
            else
            {
              v628 = sub_18005A6D0(dwBytes, *((_DWORD *)v627 + 8), &dwBytes);
              v631 = v867;
              if ( v628 >= 0 )
                v631 = dwBytes;
              v867 = v631;
            }
            if ( v628 >= 0 )
            {
              v632 = v631;
              v633 = GetProcessHeap();
              v634 = HeapAlloc(v633, 8u, v632);
              if ( v634 )
              {
                *v634 = *(_DWORD *)v627;
                v957 = (SIZE_T)v634;
                v628 = sub_18005A6B0((unsigned __int64)v634, 4LL, &v957);
                if ( v628 >= 0 )
                {
                  memcpy((void *)v957, v627[1], *(unsigned int *)v627);
                  v628 = sub_18005A6B0(v957, *(unsigned int *)v627, &v957);
                  if ( v628 >= 0 )
                  {
                    v635 = v957;
                    *(_DWORD *)v957 = *((_DWORD *)v627 + 4);
                    v628 = sub_18005A6B0(v635, 4LL, &v957);
                    if ( v628 >= 0 )
                    {
                      memcpy((void *)v957, v627[3], *((unsigned int *)v627 + 4));
                      v628 = sub_18005A6B0(v957, *((unsigned int *)v627 + 4), &v957);
                      if ( v628 >= 0 )
                      {
                        v636 = v957;
                        *(_DWORD *)v957 = *((_DWORD *)v627 + 8);
                        v628 = sub_18005A6B0(v636, 4LL, &v957);
                        if ( v628 >= 0 )
                        {
                          memcpy((void *)v957, v627[5], *((unsigned int *)v627 + 8));
                          v628 = sub_18005A6B0(v957, *((unsigned int *)v627 + 8), &v957);
                          if ( v628 >= 0 )
                          {
                            v839 = v634;
                            v634 = v537;
                            LODWORD(v830) = v867;
                          }
                        }
                      }
                    }
                  }
                }
                if ( v634 )
                {
                  v637 = GetProcessHeap();
                  HeapFree(v637, 0, v634);
                }
              }
              else
              {
                v628 = -1073741801;
              }
            }
            v534 = v628 | 0x10000000;
            if ( v534 < 0 )
              goto LABEL_943;
            v933 = (SIZE_T)v537;
            v887 = (int)v537;
            v934 = (SIZE_T)v537;
            v888 = (int)v537;
            v866 = 8;
            v638 = sub_18005A6D0(8u, (int)v826, &v866);
            v534 = v638 | 0x10000000;
            if ( v638 >= 0 )
            {
              v640 = (v866 + 7) & 0xFFFFFFF8;
              if ( v640 >= v866 )
              {
                v870 = (v866 + 7) & 0xFFFFFFF8;
                v641 = sub_18005A6D0(v640, v639, &v870);
                v642 = v871;
                v534 = v641;
                if ( v641 >= 0 )
                  v642 = v870;
                v871 = v642;
              }
              else
              {
                v534 = -1073741675;
              }
              if ( v534 < 0 )
                goto LABEL_943;
              if ( v835 == v537 || (unsigned int)v834 <= 1 )
                goto LABEL_755;
              v643 = (unsigned int *)v835;
              v644 = (int)v537;
              v957 = (SIZE_T)v835;
              while ( 1 )
              {
                v645 = *v643;
                v534 = sub_18005A6B0((unsigned __int64)v643, 4LL, &v957);
                if ( v534 < 0 )
                  break;
                v534 = sub_18005A6B0(v957, v645, &v957);
                if ( v534 < 0 )
                  break;
                v643 = (unsigned int *)v957;
                if ( ++v644 )
                {
                  v646 = *(_DWORD *)v957;
                  v534 = sub_18005A6B0(v957, 4LL, &v957);
                  if ( v534 >= 0 )
                  {
                    v647 = v957;
                    v887 = v646;
                    if ( !v646 )
                      v647 = (SIZE_T)v537;
                    v933 = v647;
                  }
                  break;
                }
              }
              if ( v534 < 0 )
                goto LABEL_943;
              if ( (unsigned int)v834 <= 2 )
              {
LABEL_755:
                v534 = -1073741811;
              }
              else
              {
                v648 = (unsigned int *)v835;
                v649 = (int)v537;
                v957 = (SIZE_T)v835;
                while ( 1 )
                {
                  v650 = *v648;
                  v534 = sub_18005A6B0((unsigned __int64)v648, 4LL, &v957);
                  if ( v534 < 0 )
                    break;
                  v534 = sub_18005A6B0(v957, v650, &v957);
                  if ( v534 < 0 )
                    break;
                  v648 = (unsigned int *)v957;
                  if ( (unsigned int)++v649 >= 2 )
                  {
                    v652 = *(_DWORD *)v957;
                    v534 = sub_18005A6B0(v957, 4LL, &v957);
                    if ( v534 >= 0 )
                    {
                      v653 = v957;
                      v888 = v652;
                      if ( !v652 )
                        v653 = (SIZE_T)v537;
                      v934 = v653;
                    }
                    break;
                  }
                }
                if ( v534 < 0 )
                  goto LABEL_943;
                dwBytes = 4;
                v534 = sub_18005A6D0(4u, v651, &dwBytes);
                if ( v534 < 0
                  || (v534 = sub_18005A6D0(dwBytes, v654, &dwBytes), v534 < 0)
                  || (v534 = sub_18005A6D0(dwBytes, v655, &dwBytes), v534 < 0)
                  || (v534 = sub_18005A6D0(dwBytes, 4, &dwBytes), v534 < 0) )
                {
                  v657 = v872;
                }
                else
                {
                  v534 = sub_18005A6D0(dwBytes, v656, &dwBytes);
                  v657 = v872;
                  if ( v534 >= 0 )
                    v657 = dwBytes;
                  v872 = v657;
                }
                if ( v534 < 0 )
                  goto LABEL_943;
                if ( v657 > 0x400000 )
                {
                  v534 = -2147418113;
LABEL_943:
                  v788 = j;
                  if ( j )
                  {
                    v789 = GetProcessHeap();
                    HeapFree(v789, 0, v788);
                  }
                  v790 = v881;
                  if ( v881 )
                  {
                    v791 = (void *)*((_QWORD *)v881 + 1);
                    if ( v791 )
                    {
                      v792 = GetProcessHeap();
                      HeapFree(v792, 0, v791);
                      v790[1] = 0LL;
                    }
                    v793 = (void *)v790[3];
                    if ( v793 )
                    {
                      v794 = GetProcessHeap();
                      HeapFree(v794, 0, v793);
                      v790[3] = 0LL;
                    }
                    v795 = (void *)v790[5];
                    if ( v795 )
                    {
                      v796 = GetProcessHeap();
                      HeapFree(v796, 0, v795);
                      v790[5] = 0LL;
                    }
                    v797 = GetProcessHeap();
                    HeapFree(v797, 0, v790);
                    v881 = 0LL;
                  }
                  v798 = v839;
                  if ( v839 )
                  {
                    v799 = GetProcessHeap();
                    HeapFree(v799, 0, v798);
                  }
                  v800 = v831;
                  if ( v831 )
                  {
                    v801 = GetProcessHeap();
                    HeapFree(v801, 0, v800);
                  }
                  if ( v521 )
                  {
                    v802 = (void *)*((_QWORD *)v521 + 1);
                    if ( v802 )
                    {
                      v803 = GetProcessHeap();
                      HeapFree(v803, 0, v802);
                      *((_QWORD *)v521 + 1) = 0LL;
                    }
                    v804 = (void *)*((_QWORD *)v521 + 3);
                    if ( v804 )
                    {
                      v805 = GetProcessHeap();
                      HeapFree(v805, 0, v804);
                      *((_QWORD *)v521 + 3) = 0LL;
                    }
                    v806 = (void *)*((_QWORD *)v521 + 5);
                    if ( v806 )
                    {
                      v807 = GetProcessHeap();
                      HeapFree(v807, 0, v806);
                      *((_QWORD *)v521 + 5) = 0LL;
                    }
                    v808 = GetProcessHeap();
                    HeapFree(v808, 0, v521);
                  }
                  v809 = v836;
                  if ( v836 )
                  {
                    v810 = GetProcessHeap();
                    HeapFree(v810, 0, v809);
                  }
                  if ( v534 >= 0 )
                  {
                    if ( LODWORD(v882[0]) )
                    {
                      v811 = (unsigned int *)v882[1];
                      if ( v882[1] )
                      {
                        v836 = v882[1];
                        if ( (int)sub_18005A6B0((unsigned __int64)v882[1], 4LL, (unsigned __int64 *)&v836) >= 0 )
                        {
                          v815 = (int *)v836;
                          v910 = v813;
                          if ( !v813 )
                            v815 = 0LL;
                          v951 = v815;
                          if ( v813 == (_DWORD)v814 )
                          {
                            v920 = *v815;
                            if ( v920 >= 0 && v812 > 1 )
                            {
                              for ( j = v811;
                                    (int)sub_18005A6B0((unsigned __int64)v811, v814, (unsigned __int64 *)&j) >= 0
                                 && (int)sub_18005A6B0((unsigned __int64)j, *v811, (unsigned __int64 *)&j) >= 0;
                                    v811 = (unsigned int *)j )
                              {
                                if ( v816 != -1 )
                                {
                                  if ( (int)sub_18005A6B0((unsigned __int64)j, v814, (unsigned __int64 *)&j) >= 0 )
                                  {
                                    v818 = j;
                                    v908 = v817;
                                    if ( !v817 )
                                      v818 = 0LL;
                                    v952 = v818;
                                    if ( v817 == 8 )
                                      v953 = *v818;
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
                  v428 = v827;
                  v427 = v824;
                  goto LABEL_639;
                }
                v842 = v657;
              }
            }
            if ( v534 < 0 )
              goto LABEL_943;
            v658 = v842;
            v659 = GetProcessHeap();
            v660 = (unsigned int *)HeapAlloc(v659, 8u, v658);
            if ( v660 )
            {
              v661 = v660;
              v831 = v660;
              v534 = 0x10000000;
            }
            else
            {
              v661 = (unsigned int *)v831;
              v534 = -805306345;
            }
            if ( v534 < 0 )
              goto LABEL_943;
            if ( !v839 || !v661 )
            {
              v534 = -2147024809;
              goto LABEL_943;
            }
            v936[0] = v839;
            v937 = v830;
            v938 = v842;
            v936[1] = v661;
            v939 = (int)v537;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
              && (ProcAddress = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
            {
              v665 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v936);
              v663 = v842;
              v534 = v665 | 0x10000000;
              if ( v665 >= 0 )
                v663 = v938;
              v842 = v663;
            }
            else
            {
              LastError = GetLastError();
              v534 = LastError;
              if ( LastError > 0 )
                v534 = (unsigned __int16)LastError | 0x80070000;
              if ( v534 >= 0 )
                v534 = -2147467259;
              v663 = v842;
            }
            if ( v534 == -805306333 )
            {
              v534 = -2147024774;
              goto LABEL_943;
            }
            if ( v534 < 0 )
              goto LABEL_943;
            v840 = v537;
            if ( v663 < 4 )
            {
              v666 = -1073741762;
              goto LABEL_866;
            }
            v667 = *v661;
            v668 = v661 + 1;
            if ( v661 + 1 < v661 )
              goto LABEL_864;
            if ( v663 - 4 < (unsigned int)v667 )
            {
LABEL_813:
              v666 = -1073741762;
LABEL_865:
              v537 = 0LL;
              goto LABEL_866;
            }
            v669 = (unsigned int *)((char *)v668 + v667);
            v849 = (_QWORD *)((char *)v668 + v667);
            if ( (unsigned int *)((char *)v668 + v667) < v668 || (unsigned int)v667 >= 0xFFFFFFFC )
              goto LABEL_864;
            if ( v663 - ((_DWORD)v667 + 4) < 4 )
              goto LABEL_813;
            v670 = *v669;
            v671 = v669 + 1;
            if ( v669 + 1 < v669 )
              goto LABEL_864;
            v672 = v667 + 8;
            if ( (int)v667 + 8 < (unsigned int)(v667 + 4) )
              goto LABEL_864;
            if ( v663 - v672 < (unsigned int)v670 )
              goto LABEL_813;
            v673 = (unsigned int *)((char *)v671 + v670);
            if ( (unsigned int *)((char *)v671 + v670) < v671 )
              goto LABEL_864;
            v674 = v672 + v670;
            if ( v672 + (unsigned int)v670 < v672 )
              goto LABEL_864;
            if ( v663 - v674 < 4 )
              goto LABEL_813;
            v675 = *v673;
            v848 = v673 + 1;
            if ( v673 + 1 < v673 )
              goto LABEL_864;
            v676 = v674 + 4;
            if ( v674 + 4 < v674 )
              goto LABEL_864;
            if ( v663 - v676 < (unsigned int)v675 )
              goto LABEL_813;
            if ( v676 + (unsigned int)v675 < v676 )
            {
LABEL_864:
              v666 = -1073741675;
              goto LABEL_865;
            }
            if ( v663 != v676 + (_DWORD)v675 || (unsigned int)(v675 + v670 + v667) + 12LL != v663 )
              goto LABEL_813;
            v677 = GetProcessHeap();
            v678 = HeapAlloc(v677, 8u, 0x30uLL);
            v679 = v678;
            if ( !v678 )
            {
              v666 = -1073741801;
              v537 = 0LL;
LABEL_854:
              v521 = v840;
              v696 = 0LL;
              if ( v666 < 0 )
              {
                v696 = v840;
                v521 = 0LL;
              }
              v846 = v521;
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
                  v702 = GetProcessHeap();
                  HeapFree(v702, 0, v701);
                  v696[5] = 0LL;
                }
                v703 = GetProcessHeap();
                HeapFree(v703, 0, v696);
                v846 = v521;
              }
LABEL_866:
              v534 = v666 | 0x10000000;
              if ( v534 < 0 )
                goto LABEL_943;
              v840 = v537;
              v704 = v537;
              v869 = v537;
              v705 = (unsigned int)v537;
              if ( !v521 || (v959 = (LPVOID)*((_QWORD *)v521 + 1)) == 0LL || *v521 == (_DWORD)v537 )
              {
                v534 = -805306355;
                goto LABEL_943;
              }
              v706 = (unsigned int)*v521;
              LODWORD(v958) = (_DWORD)v537;
              if ( v706 )
              {
                v707 = v706 - 8;
                v849 = (_QWORD *)v707;
                v708 = sub_1800B005C(v707);
                v848 = v708;
                if ( v708 )
                {
                  v709 = (unsigned __int8 *)v959;
                  LOBYTE(v825) = 0;
                  v710 = 0;
                  v957 = 0x7F1137FAB69605ELL;
                  v711 = v708;
                  v712 = 0;
                  v713 = 0;
                  v714 = v707 & 7;
                  if ( (v707 & 7) != 0 )
                  {
                    v832 = 0;
                    LODWORD(v830) = 0;
                    v715 = 56;
                    do
                    {
                      v716 = *v709++;
                      if ( v713 >= 4 )
                      {
                        v717 = (v716 << v715) | v832;
                        v832 = v717;
                      }
                      else
                      {
                        v717 = v832;
                        v712 |= v716 << (v715 - 32);
                      }
                      ++v713;
                      v715 -= 8;
                    }
                    while ( v713 < (int)v714 );
                    LODWORD(v830) = v712;
                    LODWORD(v826) = 0;
                    v713 = v712 ^ 0x92F65A5;
                    v718 = v717 ^ 0x699A899C;
                    v719 = v713;
                    v720 = v717 ^ 0x699A899C;
                    if ( (v707 & 7) != 0 )
                    {
                      v721 = (int)v826;
                      do
                      {
                        v837 = v711 + 1;
                        if ( v721 >= 4 )
                        {
                          v720 = __ROL4__(v720, 8);
                          v722 = v720;
                        }
                        else
                        {
                          v719 = __ROL4__(v719, 8);
                          v722 = v719;
                        }
                        *v711 = v722;
                        ++v721;
                        v711 = v837;
                      }
                      while ( v721 < (int)v714 );
                      v705 = (unsigned int)v840;
                    }
                    if ( v714 <= 4 )
                    {
                      v712 = 0;
                      if ( v714 < 4 )
                        v713 = (unsigned int)v713 >> (8 * (4 - v714)) << (8 * (4 - v714));
                    }
                    else
                    {
                      v712 = v718 >> (8 * (8 - v714)) << (8 * (8 - v714));
                    }
                  }
                  else
                  {
                    LODWORD(v830) = 0;
                  }
                  v837 = (_BYTE *)(v707 >> 3);
                  if ( v707 >> 3 )
                  {
                    v723 = v711 + 7;
                    v724 = HIDWORD(v957);
                    v725 = v709 + 2;
                    v726 = v830;
                    v727 = (unsigned __int64)v837;
                    v728 = HIDWORD(v957) ^ 0xAB69605E;
                    LODWORD(v826) = WORD1(v957);
                    v729 = WORD2(v957);
                    dwBytes = 24670;
                    HIDWORD(v830) = WORD2(v957);
                    do
                    {
                      v730 = *(v725 - 1) | (*(v725 - 2) << 8);
                      v731 = v725[2] << 8;
                      v732 = *v725;
                      v725 += 8;
                      v733 = *(v725 - 7) | ((v732 | (v730 << 8)) << 8);
                      v734 = v733 ^ v713;
                      v735 = *(v725 - 3) | ((*(v725 - 4) | ((*(v725 - 5) | v731) << 8)) << 8);
                      v736 = v728 ^ v734 ^ v735 ^ v712;
                      v737 = (__ROL4__(v736, 10) + v729 * __ROL4__(v736 + 1419157410, 5)) ^ v734;
                      v738 = (WORD1(v957) * __ROR4__(v737 + v724, 9) - __ROL4__(v737, 2)) ^ v736;
                      v739 = (dwBytes * (v738 - HIDWORD(v830)) - (v738 >> 13)) ^ v737;
                      v740 = (HIWORD(v957) * __ROL4__(v739 ^ WORD1(v957), 6) - __ROL4__(v739, 2)) ^ v738;
                      v741 = (v724 - (v740 ^ 0xAB69605E)) ^ v739;
                      v742 = ((_DWORD)v826 * (v741 ^ HIDWORD(v830))) ^ __ROR4__(v741, 6) ^ v740;
                      v743 = (__ROL4__(v742, 2) + dwBytes * __ROR4__(v742 + v724, 15)) ^ v741;
                      v744 = (HIWORD(v957) * __ROR4__(v743 + 1419157410, 14) - __ROL4__(v743, 8)) ^ v742;
                      v745 = __ROR4__(v744, 10) ^ (HIDWORD(v830) * __ROR4__(v744 ^ 0xAB69605E, 12)) ^ v743;
                      v746 = (v745 >> 10) ^ (WORD1(v957) * (v745 ^ HIWORD(v957))) ^ v744;
                      v747 = (HIWORD(v957) * (dwBytes + __ROR4__(~v746, 5))) ^ v745;
                      v748 = v746 ^ (v747 - HIWORD(v957)) ^ 0xAB69605E;
                      v749 = ((v748 >> 2) + HIDWORD(v830) * __ROL4__(HIWORD(v957) ^ v748, 2)) ^ v747;
                      v750 = (__ROL4__(v749, 7) + WORD1(v957) * __ROR4__(v749 - v724, 6)) ^ v748;
                      v751 = (dwBytes * (HIDWORD(v830) ^ v750) + __ROR4__(v750, 9)) ^ v749;
                      v752 = (__ROL4__(v751, 7) + HIWORD(v957) * __ROL4__(WORD1(v957) ^ v751, 5)) ^ v750;
                      v753 = v724 ^ v752 ^ v751 ^ 0xAB69605E;
                      v754 = (HIDWORD(v830) * (__ROR4__(v753, 3) - WORD1(v957))) ^ v752;
                      v755 = (dwBytes * __ROR4__(v754 - v724, 1) - __ROR4__(v754, 6)) ^ v753;
                      v756 = (__ROL4__(v755, 14) + HIWORD(v957) * __ROL4__(v755 - 1419157410, 3)) ^ v754;
                      v757 = (HIDWORD(v830) * __ROL4__(v756 - 1419157410, 15) - __ROR4__(v756, 14)) ^ v755;
                      v758 = (v757 >> 3) ^ (WORD1(v957) * (dwBytes ^ v757)) ^ v756;
                      v759 = v832 ^ v758;
                      v832 = v735;
                      v760 = v726 ^ __ROL4__(v758, 2) ^ (dwBytes * __ROL4__(v724 ^ v758, 4));
                      v726 = v733;
                      v761 = v760 ^ v757;
                      v729 = HIDWORD(v830);
                      *(v723 - 4) = v761;
                      *v723 = v759;
                      v723 += 8;
                      v762 = __ROR4__(v761, 8);
                      *(v723 - 13) = v762;
                      v763 = __ROR4__(v759, 8);
                      *(v723 - 9) = v763;
                      v764 = __ROR4__(v762, 8);
                      *(v723 - 14) = v764;
                      v765 = __ROR4__(v763, 8);
                      *(v723 - 10) = v765;
                      v766 = __ROR4__(v764, 8);
                      v767 = __ROR4__(v765, 8);
                      *(v723 - 15) = v766;
                      *(v723 - 11) = v767;
                      v712 = __ROR4__(v767, 8);
                      v713 = __ROR4__(v766, 8);
                      --v727;
                    }
                    while ( v727 );
                    v710 = v825;
                    v6 = v820;
                    v521 = v846;
                    v705 = (unsigned int)v840;
                    v707 = (SIZE_T)v849;
                    v708 = v848;
                  }
                  for ( k = 0LL; k < v707; ++k )
                    v710 ^= *((_BYTE *)v708 + k);
                  if ( v710 == *(_QWORD *)((char *)v959 + v707) )
                  {
                    v769 = v958;
                    v704 = v708;
                    v869 = v708;
                    v708 = 0LL;
                    v705 = v707;
                  }
                  else
                  {
                    v704 = v869;
                    v769 = -1073425151;
                  }
                  if ( v708 )
                  {
                    sub_1800BB90C(v708);
                    v704 = v869;
                  }
                  v537 = 0LL;
                  if ( v769 >= 0 )
                  {
                    v836 = v704;
                    v534 = 0x10000000;
                    v704 = 0LL;
                    v863 = v705;
                    v869 = 0LL;
                    goto LABEL_906;
                  }
                }
                else
                {
                  v704 = v869;
                  v537 = 0LL;
                }
              }
              v705 = v863;
              v534 = -805306367;
LABEL_906:
              if ( v704 )
              {
                v770 = GetProcessHeap();
                HeapFree(v770, 0, v704);
                v705 = v863;
                v869 = v537;
              }
              if ( v534 < 0 )
                goto LABEL_943;
              v832 = (unsigned int)v537;
              v846 = v836;
              if ( v705 >= 4 )
              {
                LODWORD(v958) = *(_DWORD *)v836;
                v771 = sub_18005A6B0((unsigned __int64)v836, 4LL, (unsigned __int64 *)&v846);
                if ( v771 < 0 )
                  goto LABEL_942;
                v771 = sub_18005A6D0(0, v772, &v832);
                if ( v771 < 0 )
                  goto LABEL_942;
                if ( v705 - v832 >= v773 )
                {
                  v774 = *(unsigned int *)v846;
                  v771 = sub_18005A6B0((unsigned __int64)v846, v773, (unsigned __int64 *)&v846);
                  if ( v771 < 0 )
                    goto LABEL_942;
                  v771 = sub_18005A6D0(v832, v775, &v832);
                  if ( v771 < 0 )
                    goto LABEL_942;
                  if ( v705 - v832 >= (unsigned int)v774 )
                  {
                    v771 = sub_18005A6D0(v832, v774, &v832);
                    if ( v771 < 0 )
                      goto LABEL_942;
                    v778 = v846;
                    if ( v776 + (unsigned __int64)v705 >= (unsigned __int64)v846 + v774
                      && (unsigned __int64)v705 + v776 - v774 - (_QWORD)v846 < 8 )
                    {
                      LODWORD(v830) = v777;
                      v779 = v777;
                      v771 = v777;
                      if ( !v846 )
                        goto LABEL_931;
                      v771 = sub_18005A6B0((unsigned __int64)v846, (unsigned int)v774, (unsigned __int64 *)&v837);
                      if ( v771 < 0 )
                        goto LABEL_939;
                      v781 = (unsigned __int64)v837;
                      if ( v778 < v837 )
                      {
                        do
                        {
                          v771 = sub_18005A6B0(v780, 4LL, (unsigned __int64 *)&v837);
                          if ( v771 < 0 )
                            goto LABEL_942;
                          if ( (unsigned __int64)v837 > v783 )
                            goto LABEL_934;
                          v784 = sub_18005A6D0(4u, *v782, (unsigned int *)&v826);
                          v771 = v784;
                          if ( v784 >= 0 )
                            v786 = (unsigned int)v826;
                          v865 = v786;
                          if ( v784 < 0 )
                            goto LABEL_942;
                          v771 = sub_18005A6B0(v785, v786, (unsigned __int64 *)&v849);
                          if ( v771 < 0 )
                            goto LABEL_942;
                          v780 = (unsigned __int64)v849;
                          if ( (unsigned __int64)v849 > v781 )
                            goto LABEL_934;
                          LODWORD(v830) = v830 + 1;
                        }
                        while ( (unsigned __int64)v849 < v781 );
                      }
                      if ( v780 == v781 )
                      {
LABEL_931:
                        if ( (_DWORD)v774 )
                        {
                          v787 = GetProcessHeap();
                          v779 = (unsigned __int64)HeapAlloc(v787, 8u, (unsigned int)v774);
                          if ( !v779 )
                          {
                            v771 = -1073741801;
                            goto LABEL_939;
                          }
                          v771 = 0;
                        }
                        if ( v778 )
                          memcpy((void *)v779, v778, (unsigned int)v774);
                        LODWORD(v882[0]) = v830;
                        v882[1] = (LPVOID)v779;
LABEL_939:
                        if ( v771 < 0 || (_DWORD)v958 == LODWORD(v882[0]) )
                          goto LABEL_942;
                        goto LABEL_941;
                      }
LABEL_934:
                      v771 = -1073741811;
LABEL_942:
                      v534 = v771 | 0x10000000;
                      goto LABEL_943;
                    }
                  }
                }
              }
LABEL_941:
              v771 = -1073741762;
              goto LABEL_942;
            }
            v680 = (char *)v831 + 4;
            if ( v831 == (LPVOID)-4LL )
            {
              v537 = 0LL;
              *(_DWORD *)v678 = 0;
              v678[1] = 0LL;
            }
            else
            {
              *(_DWORD *)v678 = v667;
              v681 = GetProcessHeap();
              v682 = HeapAlloc(v681, 8u, v667);
              if ( !v682 )
              {
                v666 = -1073741801;
                v537 = 0LL;
                goto LABEL_846;
              }
              v679[1] = v682;
              memcpy(v682, v680, v667);
              v537 = 0LL;
            }
            v683 = (char *)v849 + 4;
            if ( v849 == (_QWORD *)-4LL )
            {
              *((_DWORD *)v679 + 4) = 0;
              v679[3] = 0LL;
            }
            else
            {
              *((_DWORD *)v679 + 4) = v670;
              v684 = GetProcessHeap();
              v685 = HeapAlloc(v684, 8u, v670);
              if ( !v685 )
              {
LABEL_838:
                v666 = -1073741801;
                goto LABEL_846;
              }
              v679[3] = v685;
              memcpy(v685, v683, v670);
            }
            v686 = v848;
            if ( v848 )
            {
              *((_DWORD *)v679 + 8) = v675;
              v687 = GetProcessHeap();
              v688 = HeapAlloc(v687, 8u, v675);
              if ( !v688 )
                goto LABEL_838;
              v679[5] = v688;
              memcpy(v688, v686, v675);
            }
            else
            {
              *((_DWORD *)v679 + 8) = 0;
              v679[5] = 0LL;
            }
            v840 = v679;
            v666 = 0;
            v679 = 0LL;
LABEL_846:
            if ( v679 )
            {
              v689 = (void *)v679[1];
              if ( v689 )
              {
                v690 = GetProcessHeap();
                HeapFree(v690, 0, v689);
                v679[1] = 0LL;
              }
              v691 = (void *)v679[3];
              if ( v691 )
              {
                v692 = GetProcessHeap();
                HeapFree(v692, 0, v691);
                v679[3] = 0LL;
              }
              v693 = (void *)v679[5];
              if ( v693 )
              {
                v694 = GetProcessHeap();
                HeapFree(v694, 0, v693);
                v679[5] = 0LL;
              }
              v695 = GetProcessHeap();
              HeapFree(v695, 0, v679);
            }
            goto LABEL_854;
          }
        }
      }
LABEL_638:
      v428 = v435;
      goto LABEL_639;
    }
    HIDWORD(Size) = dwBytes;
    v47 = dwBytes;
    v48 = GetProcessHeap();
    v49 = HeapAlloc(v48, 8u, v47);
    v50 = 0LL;
    if ( !v49 )
      goto LABEL_37;
    Src = v49;
    LODWORD(Size) = 0;
    v890 = 0;
    v6 = sub_18005A6B0((unsigned __int64)v49, 4LL, (unsigned __int64 *)&v838);
    v820 = v6;
    if ( v6 < 0 )
      goto LABEL_497;
    if ( v51 + 2 > (unsigned int *)((char *)v51 + HIDWORD(Size)) )
      goto LABEL_90;
    v53 = v838;
    *v51 = v52;
    *v53 = v890;
    v54 = Size + 1;
    LODWORD(Size) = Size + 1;
    if ( Src )
    {
      v58 = (int *)Src;
      v831 = Src;
      if ( v54 )
      {
        while ( 1 )
        {
          v59 = sub_18005A6D0(4u, *v58, (unsigned int *)&dwBytes_4);
          v820 = v59;
          v6 = v59;
          if ( v59 >= 0 )
            v61 = dwBytes_4;
          v853 = v61;
          if ( v59 < 0 )
            break;
          v820 = sub_18005A6B0(v60, v61, (unsigned __int64 *)&v831);
          v6 = v820;
          if ( v820 < 0 )
            break;
          v58 = (int *)v831;
          if ( v62 + 1 >= (unsigned int)Size )
            goto LABEL_53;
        }
        v56 = 4;
      }
      else
      {
LABEL_53:
        v820 = sub_18005A6B0((unsigned __int64)v58, 4LL, (unsigned __int64 *)&v838);
        v6 = v820;
        if ( v820 >= 0 )
        {
          if ( v63 + 41 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
            goto LABEL_90;
          v64 = v838;
          v65 = v56 + 124;
          *v63 = 160;
          *v64 = *v10;
          v64[1] = v10[1];
          v64[2] = v10[2];
          v64[3] = v10[3];
          v64[4] = v10[4];
          v64[5] = v10[5];
          v64[6] = v10[6];
          *(_OWORD *)((char *)v64 + v65 - 16) = v10[7];
          *(_OWORD *)((char *)v64 + v65) = *(_OWORD *)((char *)v10 + v65);
          *(_OWORD *)((char *)v64 + v65 + 16) = *(_OWORD *)((char *)v10 + v65 + 16);
          LODWORD(Size) = Size + 1;
        }
      }
    }
    else
    {
      v55 = sub_18005A6D0(v52, 160, (unsigned int *)&dwBytes_4);
      v57 = v853;
      v6 = v55;
      v820 = v55;
      if ( v55 >= 0 )
        v57 = dwBytes_4;
      v853 = v57;
      if ( v55 >= 0 )
      {
        v820 = sub_18005A6D0(HIDWORD(Size), v57, (unsigned int *)&Size + 1);
        v6 = v820;
        if ( v820 >= 0 )
        {
          LODWORD(Size) = Size + 1;
          goto LABEL_58;
        }
      }
    }
    if ( v6 < 0 )
      goto LABEL_497;
LABEL_58:
    if ( Src )
    {
      v69 = (int *)Src;
      v831 = Src;
      if ( (_DWORD)Size )
      {
        while ( 1 )
        {
          v70 = sub_18005A6D0(4u, *v69, (unsigned int *)&dwBytes_4);
          v820 = v70;
          v6 = v70;
          if ( v70 >= 0 )
            v73 = dwBytes_4;
          v854 = v73;
          if ( v70 < 0 )
            break;
          v820 = sub_18005A6B0(v72, v73, (unsigned __int64 *)&v831);
          v6 = v820;
          if ( v820 < 0 )
          {
            v67 = 4;
            goto LABEL_75;
          }
          v69 = (int *)v831;
          if ( v74 + 1 >= (unsigned int)Size )
            goto LABEL_70;
        }
        v67 = v71;
      }
      else
      {
LABEL_70:
        v820 = sub_18005A6B0((unsigned __int64)v69, 4LL, (unsigned __int64 *)&v838);
        v6 = v820;
        if ( v820 >= 0 )
        {
          if ( v75 + 3 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
            goto LABEL_90;
          v76 = v838;
          *v75 = 8;
          *v76 = *v8;
          LODWORD(Size) = Size + 1;
        }
      }
    }
    else
    {
      v66 = sub_18005A6D0(v56, 8, (unsigned int *)&dwBytes_4);
      v68 = v854;
      v6 = v66;
      v820 = v66;
      if ( v66 >= 0 )
        v68 = dwBytes_4;
      v854 = v68;
      if ( v66 >= 0 )
      {
        v820 = sub_18005A6D0(HIDWORD(Size), v68, (unsigned int *)&Size + 1);
        v6 = v820;
        if ( v820 >= 0 )
        {
          LODWORD(Size) = Size + 1;
LABEL_76:
          v913 = v905;
          if ( !Src )
          {
            v77 = sub_18005A6D0(v67, 8, (unsigned int *)&dwBytes_4);
            v78 = v855;
            v6 = v77;
            v820 = v77;
            if ( v77 >= 0 )
              v78 = (unsigned int)dwBytes_4;
            v855 = v78;
            if ( v77 >= 0 )
            {
              v820 = sub_18005A6D0(HIDWORD(Size), v78, (unsigned int *)&Size + 1);
              v6 = v820;
              if ( v820 >= 0 )
              {
                LODWORD(Size) = Size + 1;
                goto LABEL_93;
              }
            }
LABEL_92:
            if ( v6 < 0 )
              goto LABEL_497;
LABEL_93:
            if ( (int)sub_18005A6F0(L"MobilePCPresentationSettings-EnablePresentationSettings", v78, &v831) < 0 )
              goto LABEL_94;
            v820 = sub_18005A6B0((unsigned __int64)v831, 1LL, (unsigned __int64 *)&v831);
            v6 = v820;
            if ( v820 >= 0 )
            {
              if ( 2 * (_DWORD)v831 )
              {
                if ( Src )
                {
                  v88 = (int *)Src;
                  v831 = Src;
                  if ( (_DWORD)Size )
                  {
                    while ( 1 )
                    {
                      v89 = sub_18005A6D0(4u, *v88, (unsigned int *)&dwBytes_4);
                      v820 = v89;
                      v6 = v89;
                      if ( v89 >= 0 )
                        v91 = dwBytes_4;
                      v856 = v91;
                      if ( v89 < 0 )
                        break;
                      v820 = sub_18005A6B0(v90, v91, (unsigned __int64 *)&v831);
                      v6 = v820;
                      if ( v820 < 0 )
                        break;
                      v88 = (int *)v831;
                      LODWORD(v50) = (_DWORD)v50 + 1;
                      if ( (unsigned int)v50 >= (unsigned int)Size )
                        goto LABEL_110;
                    }
                    v50 = 0LL;
                  }
                  else
                  {
LABEL_110:
                    v50 = 0LL;
                    v820 = sub_18005A6B0((unsigned __int64)v88, 4LL, (unsigned __int64 *)&v838);
                    v6 = v820;
                    if ( v820 >= 0 )
                    {
                      if ( (char *)v92 + v93 + 4 <= (char *)Src + HIDWORD(Size) )
                      {
                        v94 = v838;
                        *v92 = v93;
                        memcpy(v94, L"MobilePCPresentationSettings-EnablePresentationSettings", (unsigned int)v93);
                        LODWORD(Size) = Size + 1;
                      }
                      else
                      {
                        v6 = -1073741789;
                        v820 = -1073741789;
                      }
                    }
                  }
                }
                else
                {
                  v86 = sub_18005A6D0(4u, 2 * (int)v831, (unsigned int *)&dwBytes_4);
                  v87 = v856;
                  v6 = v86;
                  v820 = v86;
                  if ( v86 >= 0 )
                    v87 = dwBytes_4;
                  v856 = v87;
                  if ( v86 >= 0 )
                  {
                    v820 = sub_18005A6D0(HIDWORD(Size), v87, (unsigned int *)&Size + 1);
                    v6 = v820;
                    if ( v820 >= 0 )
                    {
                      LODWORD(Size) = Size + 1;
                      v6 = 0;
                      v820 = 0;
                    }
                  }
                }
              }
              else
              {
                v6 = -1073741811;
                v820 = -1073741811;
              }
            }
            if ( v6 < 0 )
              goto LABEL_496;
            v891 = v858;
            if ( Src )
            {
              v98 = (int *)Src;
              v831 = Src;
              if ( (_DWORD)Size )
              {
                while ( 1 )
                {
                  v99 = sub_18005A6D0(4u, *v98, (unsigned int *)&dwBytes_4);
                  v820 = v99;
                  v6 = v99;
                  if ( v99 >= 0 )
                    v101 = dwBytes_4;
                  v857 = v101;
                  if ( v99 < 0 )
                    break;
                  v820 = sub_18005A6B0(v100, v101, (unsigned __int64 *)&v831);
                  v6 = v820;
                  if ( v820 < 0 )
                    break;
                  v98 = (int *)v831;
                  if ( v102 + 1 >= (unsigned int)Size )
                    goto LABEL_129;
                }
                v96 = 4;
              }
              else
              {
LABEL_129:
                v820 = sub_18005A6B0((unsigned __int64)v98, 4LL, (unsigned __int64 *)&v838);
                v6 = v820;
                if ( v820 >= 0 )
                {
                  if ( v103 + 2 > (unsigned int *)((char *)Src + HIDWORD(Size)) )
                    goto LABEL_131;
                  v104 = v838;
                  *v103 = v96;
                  *v104 = v891;
                  LODWORD(Size) = Size + 1;
                }
              }
            }
            else
            {
              v95 = sub_18005A6D0(4u, 4, (unsigned int *)&dwBytes_4);
              v97 = v857;
              v6 = v95;
              v820 = v95;
              if ( v95 >= 0 )
                v97 = dwBytes_4;
              v857 = v97;
              if ( v95 >= 0 )
              {
                v820 = sub_18005A6D0(HIDWORD(Size), v97, (unsigned int *)&Size + 1);
                v6 = v820;
                if ( v820 >= 0 )
                {
                  LODWORD(Size) = Size + 1;
LABEL_135:
                  v864 = v96;
                  if ( !Src )
                  {
                    v105 = sub_18005A6D0(v96, v96, (unsigned int *)&dwBytes_4);
                    v107 = v862;
                    v6 = v105;
                    v820 = v105;
                    if ( v105 >= 0 )
                      v107 = dwBytes_4;
                    v862 = v107;
                    if ( v105 >= 0 )
                    {
                      v820 = sub_18005A6D0(HIDWORD(Size), v107, (unsigned int *)&Size + 1);
                      v6 = v820;
                      if ( v820 >= 0 )
                      {
                        LODWORD(Size) = Size + 1;
                        goto LABEL_153;
                      }
                    }
                    goto LABEL_152;
                  }
                  v108 = (int *)Src;
                  v831 = Src;
                  if ( (_DWORD)Size )
                  {
                    while ( 1 )
                    {
                      v109 = sub_18005A6D0(4u, *v108, (unsigned int *)&dwBytes_4);
                      v820 = v109;
                      v6 = v109;
                      if ( v109 >= 0 )
                        v112 = dwBytes_4;
                      v862 = v112;
                      if ( v109 < 0 )
                        break;
                      v820 = sub_18005A6B0(v111, v112, (unsigned __int64 *)&v831);
                      v6 = v820;
                      if ( v820 < 0 )
                      {
                        v106 = 4;
                        goto LABEL_152;
                      }
                      v108 = (int *)v831;
                      if ( v113 + 1 >= (unsigned int)Size )
                        goto LABEL_147;
                    }
                    v106 = v110;
LABEL_152:
                    if ( v6 >= 0 )
                    {
LABEL_153:
                      v116 = sub_18005A6D0(v106, v106, (unsigned int *)&dwBytes_4);
                      v118 = v844;
                      v6 = v116;
                      v820 = v116;
                      if ( v116 >= 0 )
                        v118 = dwBytes_4;
                      v844 = v118;
                      if ( v116 < 0 )
                        goto LABEL_178;
                      dwBytes = v118;
                      v119 = sub_18005A6D0(v117, 8, (unsigned int *)&dwBytes_4);
                      v820 = v119;
                      v121 = v120;
                      v6 = v119;
                      if ( v119 >= 0 )
                        v121 = dwBytes_4;
                      v844 = v121;
                      if ( v119 < 0 )
                        goto LABEL_178;
                      v820 = sub_18005A6D0(v120, v121, &dwBytes);
                      v6 = v820;
                      if ( v820 < 0 )
                        goto LABEL_178;
                      v123 = sub_18005A6D0(v122, v122, (unsigned int *)&dwBytes_4);
                      v820 = v123;
                      v6 = v123;
                      if ( v123 >= 0 )
                        v124 = dwBytes_4;
                      v844 = v124;
                      if ( v123 < 0 )
                        goto LABEL_178;
                      v820 = sub_18005A6D0(dwBytes, v124, &dwBytes);
                      v6 = v820;
                      if ( v820 < 0 )
                        goto LABEL_178;
                      v126 = sub_18005A6D0(v125, v125, (unsigned int *)&dwBytes_4);
                      v820 = v126;
                      v6 = v126;
                      if ( v126 >= 0 )
                        v127 = dwBytes_4;
                      v844 = v127;
                      if ( v126 < 0 )
                        goto LABEL_178;
                      v820 = sub_18005A6D0(dwBytes, v127, &dwBytes);
                      v6 = v820;
                      if ( v820 < 0 )
                        goto LABEL_178;
                      v129 = sub_18005A6D0(v128, v128, (unsigned int *)&dwBytes_4);
                      v820 = v129;
                      v6 = v129;
                      if ( v129 >= 0 )
                        v130 = dwBytes_4;
                      v844 = v130;
                      if ( v129 < 0 )
                        goto LABEL_178;
                      v820 = sub_18005A6D0(dwBytes, v130, &dwBytes);
                      v6 = v820;
                      if ( v820 < 0 )
                        goto LABEL_178;
                      v132 = sub_18005A6D0(v131, v131, (unsigned int *)&dwBytes_4);
                      v820 = v132;
                      v6 = v132;
                      if ( v132 >= 0 )
                        v133 = dwBytes_4;
                      v844 = v133;
                      if ( v132 < 0 )
                      {
LABEL_178:
                        v134 = v864;
                      }
                      else
                      {
                        v6 = sub_18005A6D0(dwBytes, v133, &dwBytes);
                        v820 = v6;
                        v134 = v864;
                        if ( v6 >= 0 )
                          v134 = dwBytes;
                      }
                      dwBytes_4 = v134;
                      if ( v6 < 0 )
                        goto LABEL_496;
                      j = 0LL;
                      v135 = 0;
                      v880 = 0LL;
                      v831 = 0LL;
                      v136 = 0;
                      LODWORD(v830) = 0;
                      v846 = 0LL;
                      v841 = 0;
                      v959 = 0LL;
                      v839 = 0LL;
                      v859 = 0;
                      v914 = __rdtsc();
                      v847 = 8;
                      v138 = sub_18005A6D0(8u, SHIDWORD(Size), &v847);
                      if ( v138 < 0 )
                      {
LABEL_193:
                        v6 = v138 | 0x10000000;
                        v820 = v6;
                        if ( v6 < 0 )
                          goto LABEL_467;
                        lpMem = 0LL;
                        v146 = 0LL;
                        v824 = 0LL;
                        if ( v137 )
                        {
                          v148 = v135;
                          v957 = v135;
                          if ( v135 && (v149 = sub_1800B005C(v135 + 8LL), v848 = v149, (v150 = v149) != 0LL) )
                          {
                            v151 = (unsigned __int8 *)j;
                            v152 = 0;
                            LOBYTE(v825) = 0;
                            for ( m = 0LL; m < v135; ++m )
                              v152 ^= *((_BYTE *)j + m);
                            LOBYTE(v825) = v152;
                            v154 = v149;
                            v958 = 0xC81ECB17B1B54A58uLL;
                            HIDWORD(v830) = 0;
                            v155 = -1;
                            dwBytes = 0;
                            v156 = 0;
                            v157 = v135 & 7;
                            if ( (v135 & 7) != 0 )
                            {
                              HIDWORD(v830) = 0;
                              dwBytes = 0;
                              v158 = 0;
                              v159 = 0;
                              v160 = 56;
                              do
                              {
                                v161 = *v151++;
                                if ( v159 >= 4 )
                                {
                                  v162 = dwBytes;
                                  v158 |= v161 << v160;
                                }
                                else
                                {
                                  v162 = (v161 << (v160 - 32)) | dwBytes;
                                  dwBytes = v162;
                                }
                                ++v159;
                                v160 -= 8;
                              }
                              while ( v159 < v157 );
                              HIDWORD(v830) = v158;
                              v156 = v162 ^ 0xB17A307A;
                              v163 = v158 ^ 0x42F6B18D;
                              v164 = 0;
                              v165 = v162 ^ 0xB17A307A;
                              v166 = v163;
                              if ( (v148 & 7) != 0 )
                              {
                                do
                                {
                                  v836 = v154 + 1;
                                  if ( v164 >= 4 )
                                  {
                                    v166 = __ROL4__(v166, 8);
                                    v167 = v166;
                                  }
                                  else
                                  {
                                    v165 = __ROL4__(v165, 8);
                                    v167 = v165;
                                  }
                                  *v154 = v167;
                                  ++v164;
                                  v154 = v836;
                                }
                                while ( v164 < v157 );
                              }
                              if ( (unsigned int)v157 <= 4 )
                              {
                                v155 = 0;
                                if ( (unsigned int)v157 < 4 )
                                  v156 = v156 >> (8 * (4 - v157)) << (8 * (4 - v157));
                              }
                              else
                              {
                                v155 = v163 >> (8 * (8 - v157)) << (8 * (8 - v157));
                              }
                            }
                            v168 = v148 >> 3;
                            if ( v148 >> 3 )
                            {
                              v169 = v154 + 7;
                              v170 = HIDWORD(v958);
                              v171 = v151 + 2;
                              v172 = HIDWORD(v830);
                              v173 = dwBytes;
                              v821 = WORD1(v958);
                              v174 = WORD2(v958);
                              do
                              {
                                v175 = v171[1] | ((*v171 | ((*(v171 - 1) | (*(v171 - 2) << 8)) << 8)) << 8);
                                v176 = v171[5] | ((v171[4] | ((v171[3] | (v171[2] << 8)) << 8)) << 8);
                                v836 = v171 + 8;
                                v177 = v176 ^ v155;
                                v178 = v170 ^ v175 ^ (v177 - 19032) ^ v156;
                                v179 = (__ROR4__(v178, 7) + WORD1(v958) * __ROR4__(v170 ^ v178, 15)) ^ v177;
                                v180 = (v174 * __ROR4__(v179 - 1313519016, 9) - __ROR4__(v179, 10)) ^ v178;
                                v181 = (__ROL4__(v180, 5) + HIWORD(v958) * __ROL4__(v180 ^ v174, 4)) ^ v179;
                                v182 = (v170 - (v181 ^ 0xB1B54A58)) ^ v180;
                                v183 = (WORD1(v958) * (v182 - 19032) - (v182 >> 6)) ^ v181;
                                v184 = (19032 * (v174 ^ __ROR4__(v183, 15))) ^ v182;
                                v185 = (v174 * (HIWORD(v958) + __ROR4__(~v184, 3))) ^ v183;
                                v186 = (v185 - 19032 - v170) ^ v184;
                                v187 = (v821 * (v186 ^ HIWORD(v958))) ^ __ROR4__(v186, 10) ^ v185;
                                v188 = __ROR4__(v187, 3) ^ (v174 * __ROL4__(v187 ^ 0x4A58, 6)) ^ v186;
                                v189 = (19032 * (__ROR4__(v188, 15) - HIWORD(v958))) ^ v187;
                                v190 = (v189 >> 15) ^ (19032 * __ROL4__(v189 - v174, 3)) ^ (v189 >> 1) ^ (19032 * (v189 ^ HIWORD(v958))) ^ v188;
                                v191 = (WORD1(v958) * (v190 - v174) - (v190 >> 13)) ^ v189;
                                v192 = __ROR4__(v191, 11) ^ (v174 * __ROR4__(-1313519016 - v191, 9)) ^ v190;
                                v193 = (v192 + 1313519016 - HIWORD(v958)) ^ v191;
                                v194 = (19032 * (v193 ^ WORD1(v958)) - __ROR4__(v193, 7)) ^ v192;
                                v195 = (WORD1(v958) * __ROL4__(v194 ^ HIWORD(v958), 4) - __ROR4__(v194, 16)) ^ v193;
                                v196 = (__ROR4__(v195, 4) + v174 * __ROR4__(-1313519016 - v195, 10)) ^ v194;
                                v197 = __ROR4__(v196, 9) ^ (HIWORD(v958) * __ROR4__(v196 + 1313519016, 4)) ^ v195;
                                v198 = (19032 * __ROL4__(v170 ^ v197, 8) - __ROL4__(v197, 2)) ^ v196;
                                v199 = (WORD1(v958) * __ROR4__(v170 - v198, 11) - __ROR4__(v198, 12)) ^ v197;
                                v200 = (v199 >> 8) ^ (v174 * (v199 ^ WORD1(v958))) ^ v198;
                                v171 += 8;
                                v201 = v200 ^ v199 ^ 0xB1B54A58;
                                v202 = v173 ^ v200;
                                *(v169 - 4) = v202;
                                v203 = v172 ^ v170 ^ v201;
                                v204 = __ROR4__(v202, 8);
                                *v169 = v203;
                                v173 = v175;
                                *(v169 - 5) = v204;
                                v169 += 8;
                                v205 = __ROR4__(v203, 8);
                                v172 = v176;
                                *(v169 - 9) = v205;
                                v206 = __ROR4__(v204, 8);
                                *(v169 - 14) = v206;
                                v207 = __ROR4__(v205, 8);
                                *(v169 - 10) = v207;
                                v208 = __ROR4__(v206, 8);
                                v209 = __ROR4__(v207, 8);
                                *(v169 - 15) = v208;
                                *(v169 - 11) = v209;
                                v155 = __ROR4__(v209, 8);
                                v156 = __ROR4__(v208, 8);
                                --v168;
                              }
                              while ( v168 );
                              v152 = v825;
                              v146 = v824;
                              v148 = v957;
                              v150 = (char *)v848;
                            }
                            v210 = v148 + 8;
                            *(_QWORD *)&v150[v148] = v152;
                            lpMem = v150;
                            v954 = v148 + 8;
                            v955 = &qword_1806D5960;
                            v956 = 8LL;
                            v945 = 160LL;
                            v944 = xmmword_1806D58C0;
                            v211 = GetProcessHeap();
                            v212 = HeapAlloc(v211, 8u, 0x30uLL);
                            v213 = v212;
                            if ( v212 )
                            {
                              *v212 = v210;
                              v214 = GetProcessHeap();
                              v215 = HeapAlloc(v214, 8u, v210);
                              if ( v215 )
                              {
                                *((_QWORD *)v213 + 1) = v215;
                                memcpy(v215, v150, v210);
                                v213[4] = 160;
                                v216 = GetProcessHeap();
                                v217 = HeapAlloc(v216, 8u, 0xA0uLL);
                                if ( !v217 )
                                  goto LABEL_224;
                                *((_QWORD *)v213 + 3) = v217;
                                *v217 = xmmword_1806D58C0[0];
                                v217[1] = xmmword_1806D58C0[1];
                                v217[2] = xmmword_1806D58C0[2];
                                v217[3] = xmmword_1806D58C0[3];
                                v217[4] = xmmword_1806D58C0[4];
                                v217[5] = xmmword_1806D58C0[5];
                                v217[6] = xmmword_1806D58C0[6];
                                v217[7] = xmmword_1806D58C0[7];
                                v217[8] = xmmword_1806D58C0[8];
                                v217[9] = xmmword_1806D58C0[9];
                                v213[8] = 8;
                                v218 = GetProcessHeap();
                                v219 = HeapAlloc(v218, 8u, 8uLL);
                                if ( v219 )
                                {
                                  *((_QWORD *)v213 + 5) = v219;
                                  v146 = v213;
                                  *v219 = qword_1806D5960;
                                  v147 = 0;
                                  v213 = 0LL;
                                }
                                else
                                {
LABEL_224:
                                  v147 = -1073741801;
                                }
                              }
                              else
                              {
                                v147 = -1073741801;
                              }
                              if ( v213 )
                              {
                                v220 = (void *)*((_QWORD *)v213 + 1);
                                if ( v220 )
                                {
                                  v221 = GetProcessHeap();
                                  HeapFree(v221, 0, v220);
                                  *((_QWORD *)v213 + 1) = 0LL;
                                }
                                v222 = (void *)*((_QWORD *)v213 + 3);
                                if ( v222 )
                                {
                                  v223 = GetProcessHeap();
                                  HeapFree(v223, 0, v222);
                                  *((_QWORD *)v213 + 3) = 0LL;
                                }
                                v224 = (void *)*((_QWORD *)v213 + 5);
                                if ( v224 )
                                {
                                  v225 = GetProcessHeap();
                                  HeapFree(v225, 0, v224);
                                  *((_QWORD *)v213 + 5) = 0LL;
                                }
                                v226 = GetProcessHeap();
                                HeapFree(v226, 0, v213);
                              }
                            }
                            else
                            {
                              v147 = -1073741801;
                            }
                            if ( v147 >= 0 )
                            {
                              v880 = v146;
                              v146 = 0LL;
                            }
                          }
                          else
                          {
                            v147 = -1073741823;
                          }
                          v50 = lpMem;
                          if ( lpMem )
                          {
                            v227 = GetProcessHeap();
                            HeapFree(v227, 0, v50);
                            v50 = 0LL;
                            lpMem = 0LL;
                          }
                          if ( v146 )
                          {
                            v228 = (void *)v146[1];
                            if ( v228 )
                            {
                              v229 = GetProcessHeap();
                              HeapFree(v229, 0, v228);
                              v146[1] = 0LL;
                            }
                            v230 = (void *)v146[3];
                            if ( v230 )
                            {
                              v231 = GetProcessHeap();
                              HeapFree(v231, 0, v230);
                              v146[3] = 0LL;
                            }
                            v50 = (void *)v146[5];
                            if ( v50 )
                            {
                              v232 = GetProcessHeap();
                              HeapFree(v232, 0, v50);
                              v50 = 0LL;
                              v146[5] = 0LL;
                            }
                            v233 = GetProcessHeap();
                            HeapFree(v233, 0, v146);
                          }
                          v136 = v830;
                        }
                        else
                        {
                          v147 = -1073741811;
                        }
                        v6 = v147 | 0x10000000;
                        v820 = v6;
                        if ( v6 < 0 )
                          goto LABEL_467;
                        v234 = (const void **)v880;
                        dwBytes = 4;
                        v236 = sub_18005A6D0(4u, *(_DWORD *)v880, &dwBytes);
                        if ( v236 < 0
                          || (v236 = sub_18005A6D0(dwBytes, v235, &dwBytes), v236 < 0)
                          || (v236 = sub_18005A6D0(dwBytes, *((_DWORD *)v234 + 4), &dwBytes), v236 < 0)
                          || (v236 = sub_18005A6D0(dwBytes, v237, &dwBytes), v236 < 0) )
                        {
                          v238 = v861;
                        }
                        else
                        {
                          v236 = sub_18005A6D0(dwBytes, *((_DWORD *)v234 + 8), &dwBytes);
                          v238 = v861;
                          if ( v236 >= 0 )
                            v238 = dwBytes;
                          v861 = v238;
                        }
                        if ( v236 >= 0 )
                        {
                          v239 = v238;
                          v240 = GetProcessHeap();
                          v241 = HeapAlloc(v240, 8u, v239);
                          if ( v241 )
                          {
                            *v241 = *(_DWORD *)v234;
                            v957 = (SIZE_T)v241;
                            v236 = sub_18005A6B0((unsigned __int64)v241, 4LL, &v957);
                            if ( v236 >= 0 )
                            {
                              memcpy((void *)v957, v234[1], *(unsigned int *)v234);
                              v236 = sub_18005A6B0(v957, *(unsigned int *)v234, &v957);
                              if ( v236 >= 0 )
                              {
                                v242 = v957;
                                *(_DWORD *)v957 = *((_DWORD *)v234 + 4);
                                v236 = sub_18005A6B0(v242, 4LL, &v957);
                                if ( v236 >= 0 )
                                {
                                  memcpy((void *)v957, v234[3], *((unsigned int *)v234 + 4));
                                  v236 = sub_18005A6B0(v957, *((unsigned int *)v234 + 4), &v957);
                                  if ( v236 >= 0 )
                                  {
                                    v243 = v957;
                                    *(_DWORD *)v957 = *((_DWORD *)v234 + 8);
                                    v236 = sub_18005A6B0(v243, 4LL, &v957);
                                    if ( v236 >= 0 )
                                    {
                                      memcpy((void *)v957, v234[5], *((unsigned int *)v234 + 8));
                                      v236 = sub_18005A6B0(v957, *((unsigned int *)v234 + 8), &v957);
                                      if ( v236 >= 0 )
                                      {
                                        v136 = v861;
                                        v831 = v241;
                                        v241 = 0LL;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                            if ( v241 )
                            {
                              v244 = GetProcessHeap();
                              HeapFree(v244, 0, v241);
                            }
                          }
                          else
                          {
                            v236 = -1073741801;
                          }
                          v50 = 0LL;
                        }
                        v6 = v236 | 0x10000000;
                        v820 = v6;
                        if ( v6 < 0 )
                          goto LABEL_467;
                        v916 = v50;
                        v892 = (int)v50;
                        v917 = v50;
                        v893 = (int)v50;
                        v860 = 8;
                        v245 = sub_18005A6D0(8u, dwBytes_4, &v860);
                        v6 = v247 | v245;
                        v820 = v247 | v245;
                        if ( (v247 | v245) >= 0 )
                        {
                          v248 = (v860 + 7) & 0xFFFFFFF8;
                          if ( v248 >= v860 )
                          {
                            v876 = (v860 + 7) & 0xFFFFFFF8;
                            v249 = sub_18005A6D0(v248, v246, &v876);
                            v250 = v877;
                            v820 = v249;
                            v6 = v249;
                            if ( v249 >= 0 )
                              v250 = v876;
                            v877 = v250;
                          }
                          else
                          {
                            v6 = -1073741675;
                            v820 = -1073741675;
                          }
                          if ( v6 < 0 )
                            goto LABEL_467;
                          if ( !Src || (unsigned int)Size <= 1 )
                            goto LABEL_280;
                          v251 = (unsigned int *)Src;
                          v824 = Src;
                          while ( 1 )
                          {
                            v252 = *v251;
                            v820 = sub_18005A6B0((unsigned __int64)v251, 4LL, (unsigned __int64 *)&v824);
                            v6 = v820;
                            if ( v820 < 0 )
                              break;
                            v820 = sub_18005A6B0((unsigned __int64)v824, v252, (unsigned __int64 *)&v824);
                            v6 = v820;
                            if ( v820 < 0 )
                              break;
                            v251 = (unsigned int *)v824;
                            if ( v253 != -1 )
                            {
                              v820 = sub_18005A6B0((unsigned __int64)v824, 4LL, (unsigned __int64 *)&v824);
                              v6 = v820;
                              if ( v820 >= 0 )
                              {
                                v255 = v824;
                                v892 = v254;
                                if ( !v254 )
                                  v255 = 0LL;
                                v916 = v255;
                              }
                              break;
                            }
                          }
                          if ( v6 < 0 )
                            goto LABEL_467;
                          if ( (unsigned int)Size > 2 )
                          {
                            v256 = (unsigned int *)Src;
                            v824 = Src;
                            while ( 1 )
                            {
                              v257 = *v256;
                              v820 = sub_18005A6B0((unsigned __int64)v256, 4LL, (unsigned __int64 *)&v824);
                              v6 = v820;
                              if ( v820 < 0 )
                                break;
                              v820 = sub_18005A6B0((unsigned __int64)v824, v257, (unsigned __int64 *)&v824);
                              v6 = v820;
                              if ( v820 < 0 )
                                break;
                              v256 = (unsigned int *)v824;
                              if ( (unsigned int)(v259 + 1) >= 2 )
                              {
                                v820 = sub_18005A6B0((unsigned __int64)v824, 4LL, (unsigned __int64 *)&v824);
                                v6 = v820;
                                if ( v820 >= 0 )
                                {
                                  v261 = v824;
                                  LODWORD(v50) = v260;
                                  v893 = v260;
                                  if ( !v260 )
                                    v261 = 0LL;
                                  v917 = v261;
                                }
                                break;
                              }
                            }
                            if ( v6 < 0 )
                              goto LABEL_467;
                            dwBytes = 4;
                            v820 = sub_18005A6D0(4u, v258, &dwBytes);
                            v6 = v820;
                            if ( v820 < 0
                              || (v820 = sub_18005A6D0(dwBytes, v262, &dwBytes), v6 = v820, v820 < 0)
                              || (v820 = sub_18005A6D0(dwBytes, v263, &dwBytes), v6 = v820, v820 < 0)
                              || (v820 = sub_18005A6D0(dwBytes, 4, &dwBytes), v6 = v820, v820 < 0) )
                            {
                              v264 = v875;
                            }
                            else
                            {
                              v6 = sub_18005A6D0(dwBytes, (int)v50, &dwBytes);
                              v820 = v6;
                              v264 = v875;
                              if ( v6 >= 0 )
                                v264 = dwBytes;
                              v875 = v264;
                            }
                            if ( v6 < 0 )
                              goto LABEL_467;
                            if ( v264 > 0x400000 )
                            {
                              v6 = -2147418113;
LABEL_466:
                              v820 = v6;
                              goto LABEL_467;
                            }
                            v841 = v264;
                          }
                          else
                          {
LABEL_280:
                            v6 = -1073741811;
                            v820 = -1073741811;
                          }
                        }
                        if ( v6 < 0 )
                          goto LABEL_467;
                        v265 = v841;
                        v266 = GetProcessHeap();
                        v267 = (unsigned int *)HeapAlloc(v266, 8u, v265);
                        if ( v267 )
                        {
                          v268 = v267;
                          v846 = v267;
                          v6 = 0x10000000;
                        }
                        else
                        {
                          v268 = (unsigned int *)v846;
                          v6 = -805306345;
                        }
                        v820 = v6;
                        if ( v6 < 0 )
                          goto LABEL_467;
                        if ( !v831 || !v268 )
                        {
                          v6 = -2147024809;
                          goto LABEL_466;
                        }
                        v940[0] = v831;
                        v942 = v841;
                        v941 = v136;
                        v940[1] = v268;
                        v943 = 0;
                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                          && (NtQuerySystemInformation = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                        {
                          v272 = ((__int64 (__fastcall *)(__int64, _QWORD *))NtQuerySystemInformation)(134LL, v940);
                          v270 = v841;
                          v6 = v272 | 0x10000000;
                          if ( v272 >= 0 )
                            v270 = v942;
                          v841 = v270;
                        }
                        else
                        {
                          v269 = GetLastError();
                          v820 = v269;
                          v6 = v269;
                          if ( v269 > 0 )
                          {
                            v6 = (unsigned __int16)v269 | 0x80070000;
                            v820 = v6;
                          }
                          v270 = v841;
                          if ( v6 < 0 )
                            goto LABEL_331;
                          v6 = -2147467259;
                        }
                        v820 = v6;
LABEL_331:
                        if ( v6 == -805306333 )
                        {
                          v6 = -2147024774;
                          v820 = -2147024774;
                          goto LABEL_467;
                        }
                        if ( v6 < 0 )
                          goto LABEL_467;
                        v836 = 0LL;
                        if ( v270 < 4 )
                        {
                          v273 = -1073741762;
LABEL_390:
                          v301 = (LPVOID *)v959;
                          goto LABEL_391;
                        }
                        v274 = *v268;
                        v275 = (char *)(v268 + 1);
                        if ( v268 + 1 < v268 )
                          goto LABEL_389;
                        if ( v270 - 4 < (unsigned int)v274 )
                        {
LABEL_338:
                          v273 = -1073741762;
                          goto LABEL_390;
                        }
                        v276 = (unsigned int *)&v275[v274];
                        v824 = &v275[v274];
                        if ( &v275[v274] < v275 || (unsigned int)v274 >= 0xFFFFFFFC )
                          goto LABEL_389;
                        if ( v270 - ((_DWORD)v274 + 4) < 4 )
                          goto LABEL_338;
                        v277 = *v276;
                        v278 = v276 + 1;
                        if ( v276 + 1 < v276 )
                          goto LABEL_389;
                        v279 = v274 + 8;
                        if ( (int)v274 + 8 < (unsigned int)(v274 + 4) )
                          goto LABEL_389;
                        if ( v270 - v279 < (unsigned int)v277 )
                          goto LABEL_338;
                        v280 = (unsigned int *)((char *)v278 + v277);
                        if ( (unsigned int *)((char *)v278 + v277) < v278 )
                          goto LABEL_389;
                        v281 = v279 + v277;
                        if ( v279 + (unsigned int)v277 < v279 )
                          goto LABEL_389;
                        if ( v270 - v281 < 4 )
                          goto LABEL_338;
                        v282 = *v280;
                        v957 = (SIZE_T)(v280 + 1);
                        if ( v280 + 1 < v280 )
                          goto LABEL_389;
                        v283 = v281 + 4;
                        if ( v281 + 4 < v281 )
                          goto LABEL_389;
                        if ( v270 - v283 < (unsigned int)v282 )
                          goto LABEL_338;
                        if ( v283 + (unsigned int)v282 < v283 )
                        {
LABEL_389:
                          v273 = -1073741675;
                          goto LABEL_390;
                        }
                        if ( v270 != v283 + (_DWORD)v282 || (unsigned int)(v282 + v277 + v274) + 12LL != v270 )
                          goto LABEL_338;
                        v284 = GetProcessHeap();
                        v285 = HeapAlloc(v284, 8u, 0x30uLL);
                        if ( !v285 )
                        {
                          v273 = -1073741801;
LABEL_379:
                          v301 = (LPVOID *)v836;
                          v302 = 0LL;
                          if ( v273 < 0 )
                          {
                            v302 = v836;
                            v301 = 0LL;
                          }
                          v959 = v301;
                          if ( v302 )
                          {
                            v303 = (void *)v302[1];
                            if ( v303 )
                            {
                              v304 = GetProcessHeap();
                              HeapFree(v304, 0, v303);
                              v302[1] = 0LL;
                            }
                            v305 = (void *)v302[3];
                            if ( v305 )
                            {
                              v306 = GetProcessHeap();
                              HeapFree(v306, 0, v305);
                              v302[3] = 0LL;
                            }
                            v307 = (void *)v302[5];
                            if ( v307 )
                            {
                              v308 = GetProcessHeap();
                              HeapFree(v308, 0, v307);
                              v302[5] = 0LL;
                            }
                            v309 = GetProcessHeap();
                            HeapFree(v309, 0, v302);
                            v959 = v301;
                          }
LABEL_391:
                          v6 = v273 | 0x10000000;
                          v820 = v6;
                          if ( v6 < 0 )
                            goto LABEL_467;
                          v868 = 0LL;
                          v310 = 0LL;
                          v824 = 0LL;
                          v311 = 0;
                          if ( !v301 || (v836 = v301[1]) == 0LL || !*(_DWORD *)v301 )
                          {
                            v6 = -805306355;
                            goto LABEL_466;
                          }
                          v312 = *(unsigned int *)v301;
                          LODWORD(v958) = 0;
                          if ( v312 )
                          {
                            v313 = v312 - 8;
                            v849 = (_QWORD *)v313;
                            v314 = sub_1800B005C(v313);
                            v315 = 0;
                            v837 = v314;
                            v316 = v314;
                            if ( v314 )
                            {
                              v317 = (unsigned __int8 *)v836;
                              v957 = 0x7F1137FAB69605ELL;
                              v318 = 0;
                              LOBYTE(v825) = 0;
                              v319 = v314;
                              v320 = 0;
                              v321 = v313 & 7;
                              if ( (v313 & 7) != 0 )
                              {
                                v830 = 0LL;
                                v322 = 0;
                                v323 = 56;
                                do
                                {
                                  v324 = *v317++;
                                  if ( v320 >= 4 )
                                  {
                                    v325 = HIDWORD(v830);
                                    v322 |= v324 << v323;
                                  }
                                  else
                                  {
                                    v325 = (v324 << (v323 - 32)) | HIDWORD(v830);
                                    HIDWORD(v830) = v325;
                                  }
                                  ++v320;
                                  v323 -= 8;
                                }
                                while ( v320 < (int)v321 );
                                LODWORD(v830) = v322;
                                v315 = v325 ^ 0x92F65A5;
                                v326 = v322 ^ 0x699A899C;
                                v327 = 0;
                                v328 = v325 ^ 0x92F65A5;
                                v329 = v326;
                                if ( (v313 & 7) != 0 )
                                {
                                  do
                                  {
                                    v848 = v319 + 1;
                                    if ( v327 >= 4 )
                                    {
                                      v329 = __ROL4__(v329, 8);
                                      v330 = v329;
                                    }
                                    else
                                    {
                                      v328 = __ROL4__(v328, 8);
                                      v330 = v328;
                                    }
                                    *v319 = v330;
                                    ++v327;
                                    v319 = v848;
                                  }
                                  while ( v327 < (int)v321 );
                                }
                                if ( v321 <= 4 )
                                {
                                  v320 = 0;
                                  if ( v321 < 4 )
                                    v315 = v315 >> (8 * (4 - v321)) << (8 * (4 - v321));
                                }
                                else
                                {
                                  v320 = v326 >> (8 * (8 - v321)) << (8 * (8 - v321));
                                }
                              }
                              else
                              {
                                v830 = 0xFFFFFFFFLL;
                              }
                              v331 = v313 >> 3;
                              if ( v313 >> 3 )
                              {
                                v332 = v319 + 7;
                                v333 = v830;
                                v334 = v317 + 2;
                                v335 = HIDWORD(v830);
                                v336 = HIDWORD(v957);
                                v337 = HIDWORD(v957) ^ 0xAB69605E;
                                dwBytes_4 = WORD1(v957);
                                dwBytes = WORD2(v957);
                                do
                                {
                                  v338 = *(v334 - 1) | (*(v334 - 2) << 8);
                                  v339 = v334[2] << 8;
                                  v340 = *v334;
                                  v334 += 8;
                                  v341 = *(v334 - 7) | ((v340 | (v338 << 8)) << 8);
                                  v342 = v341 ^ v315;
                                  v343 = *(v334 - 3) | ((*(v334 - 4) | ((*(v334 - 5) | v339) << 8)) << 8);
                                  v344 = v337 ^ v342 ^ v343 ^ v320;
                                  v345 = (__ROL4__(v344, 10) + dwBytes * __ROL4__(v344 + 1419157410, 5)) ^ v342;
                                  v346 = (WORD1(v957) * __ROR4__(v336 + v345, 9) - __ROL4__(v345, 2)) ^ v344;
                                  v347 = (24670 * (v346 - dwBytes) - (v346 >> 13)) ^ v345;
                                  v348 = (HIWORD(v957) * __ROL4__(WORD1(v957) ^ v347, 6) - __ROL4__(v347, 2)) ^ v346;
                                  v349 = (v336 - (v348 ^ 0xAB69605E)) ^ v347;
                                  v350 = (dwBytes_4 * (dwBytes ^ v349)) ^ __ROR4__(v349, 6) ^ v348;
                                  v351 = (__ROL4__(v350, 2) + 24670 * __ROR4__(v336 + v350, 15)) ^ v349;
                                  v352 = (HIWORD(v957) * __ROR4__(v351 + 1419157410, 14) - __ROL4__(v351, 8)) ^ v350;
                                  v353 = __ROR4__(v352, 10) ^ (dwBytes * __ROR4__(v352 ^ 0xAB69605E, 12)) ^ v351;
                                  v354 = (v353 >> 10) ^ (WORD1(v957) * (HIWORD(v957) ^ v353)) ^ v352;
                                  v355 = (HIWORD(v957) * (__ROR4__(~v354, 5) + 24670)) ^ v353;
                                  v356 = (v355 - HIWORD(v957)) ^ 0xAB69605E ^ v354;
                                  v357 = ((v356 >> 2) + dwBytes * __ROL4__(HIWORD(v957) ^ v356, 2)) ^ v355;
                                  v358 = (__ROL4__(v357, 7) + WORD1(v957) * __ROR4__(v357 - v336, 6)) ^ v356;
                                  v359 = (24670 * (dwBytes ^ v358) + __ROR4__(v358, 9)) ^ v357;
                                  v360 = (__ROL4__(v359, 7) + HIWORD(v957) * __ROL4__(WORD1(v957) ^ v359, 5)) ^ v358;
                                  v361 = v360 ^ v337 ^ v359;
                                  v362 = (dwBytes * (__ROR4__(v361, 3) - WORD1(v957))) ^ v360;
                                  v363 = (24670 * __ROR4__(v362 - v336, 1) - __ROR4__(v362, 6)) ^ v361;
                                  v364 = (__ROL4__(v363, 14) + HIWORD(v957) * __ROL4__(v363 - 1419157410, 3)) ^ v362;
                                  v365 = (dwBytes * __ROL4__(v364 - 1419157410, 15) - __ROR4__(v364, 14)) ^ v363;
                                  v366 = (v365 >> 3) ^ (WORD1(v957) * (v365 ^ 0x605E)) ^ v364;
                                  v367 = v366 ^ v336;
                                  v368 = v366;
                                  v369 = v333 ^ v366;
                                  v333 = v343;
                                  v370 = v335 ^ __ROL4__(v368, 2) ^ (24670 * __ROL4__(v367, 4));
                                  v335 = v341;
                                  v371 = v370 ^ v365;
                                  *(v332 - 4) = v371;
                                  *v332 = v369;
                                  v332 += 8;
                                  v372 = __ROR4__(v371, 8);
                                  *(v332 - 13) = v372;
                                  v373 = __ROR4__(v369, 8);
                                  *(v332 - 9) = v373;
                                  v374 = __ROR4__(v372, 8);
                                  *(v332 - 14) = v374;
                                  v375 = __ROR4__(v373, 8);
                                  *(v332 - 10) = v375;
                                  v376 = __ROR4__(v374, 8);
                                  v377 = __ROR4__(v375, 8);
                                  *(v332 - 15) = v376;
                                  *(v332 - 11) = v377;
                                  v320 = __ROR4__(v377, 8);
                                  v315 = __ROR4__(v376, 8);
                                  --v331;
                                }
                                while ( v331 );
                                v318 = v825;
                                v311 = (unsigned int)v824;
                                v313 = (SIZE_T)v849;
                                v316 = v837;
                              }
                              for ( n = 0LL; n < v313; ++n )
                                v318 ^= v316[n];
                              if ( v318 == *(_QWORD *)((char *)v836 + v313) )
                              {
                                v310 = v316;
                                v868 = v316;
                                v311 = v313;
                                v316 = 0LL;
                                v379 = v958;
                              }
                              else
                              {
                                v310 = v868;
                                v379 = -1073425151;
                              }
                              if ( v316 )
                              {
                                sub_1800BB90C(v316);
                                v310 = v868;
                              }
                              if ( v379 >= 0 )
                              {
                                v839 = v310;
                                v6 = 0x10000000;
                                v310 = 0LL;
                                v868 = 0LL;
                                v859 = v311;
                                goto LABEL_429;
                              }
                            }
                            else
                            {
                              v310 = v868;
                            }
                          }
                          v311 = v859;
                          v6 = -805306367;
LABEL_429:
                          v820 = v6;
                          if ( v310 )
                          {
                            v380 = GetProcessHeap();
                            HeapFree(v380, 0, v310);
                            v311 = v859;
                            v868 = 0LL;
                          }
                          if ( v6 >= 0 )
                          {
                            dwBytes = 0;
                            v824 = v839;
                            if ( v311 >= 4 )
                            {
                              dwBytes_4 = *(_DWORD *)v839;
                              v382 = sub_18005A6B0((unsigned __int64)v839, 4LL, (unsigned __int64 *)&v824);
                              if ( v382 < 0 )
                                goto LABEL_465;
                              v382 = sub_18005A6D0(0, v381, &dwBytes);
                              if ( v382 < 0 )
                                goto LABEL_465;
                              if ( v311 - dwBytes >= v383 )
                              {
                                v384 = *(unsigned int *)v824;
                                v382 = sub_18005A6B0((unsigned __int64)v824, v383, (unsigned __int64 *)&v824);
                                if ( v382 < 0 )
                                  goto LABEL_465;
                                v382 = sub_18005A6D0(dwBytes, v385, &dwBytes);
                                if ( v382 < 0 )
                                  goto LABEL_465;
                                if ( v311 - dwBytes >= (unsigned int)v384 )
                                {
                                  v382 = sub_18005A6D0(dwBytes, v384, &dwBytes);
                                  if ( v382 < 0 )
                                    goto LABEL_465;
                                  v387 = v824;
                                  if ( (unsigned __int64)v311 + v386 >= (unsigned __int64)v824 + v384
                                    && v386 + v311 - (_QWORD)v824 - v384 < 8 )
                                  {
                                    LODWORD(v830) = 0;
                                    v388 = 0LL;
                                    v382 = 0;
                                    if ( !v824 )
                                      goto LABEL_454;
                                    v382 = sub_18005A6B0(
                                             (unsigned __int64)v824,
                                             (unsigned int)v384,
                                             (unsigned __int64 *)&v837);
                                    if ( v382 < 0 )
                                      goto LABEL_462;
                                    v390 = (unsigned __int64)v837;
                                    if ( v387 < v837 )
                                    {
                                      do
                                      {
                                        v382 = sub_18005A6B0(v389, 4LL, (unsigned __int64 *)&v837);
                                        if ( v382 < 0 )
                                          goto LABEL_465;
                                        if ( (unsigned __int64)v837 > v392 )
                                          goto LABEL_457;
                                        v393 = sub_18005A6D0(4u, *v391, (unsigned int *)&v958);
                                        v382 = v393;
                                        if ( v393 >= 0 )
                                          v395 = v958;
                                        v895 = v395;
                                        if ( v393 < 0 )
                                          goto LABEL_465;
                                        v382 = sub_18005A6B0(v394, v395, (unsigned __int64 *)&v849);
                                        if ( v382 < 0 )
                                          goto LABEL_465;
                                        v389 = (unsigned __int64)v849;
                                        if ( (unsigned __int64)v849 > v390 )
                                          goto LABEL_457;
                                        LODWORD(v830) = v830 + 1;
                                      }
                                      while ( (unsigned __int64)v849 < v390 );
                                    }
                                    if ( v389 == v390 )
                                    {
LABEL_454:
                                      if ( (_DWORD)v384 )
                                      {
                                        v396 = GetProcessHeap();
                                        v388 = HeapAlloc(v396, 8u, v384);
                                        if ( !v388 )
                                        {
                                          v382 = -1073741801;
                                          goto LABEL_462;
                                        }
                                        v382 = 0;
                                      }
                                      if ( v387 )
                                        memcpy(v388, v387, v384);
                                      LODWORD(v850[0]) = v830;
                                      v850[1] = v388;
LABEL_462:
                                      if ( v382 < 0 || dwBytes_4 == LODWORD(v850[0]) )
                                        goto LABEL_465;
                                      goto LABEL_464;
                                    }
LABEL_457:
                                    v382 = -1073741811;
LABEL_465:
                                    v6 = v382 | 0x10000000;
                                    goto LABEL_466;
                                  }
                                }
                              }
                            }
LABEL_464:
                            v382 = -1073741762;
                            goto LABEL_465;
                          }
LABEL_467:
                          v397 = j;
                          if ( j )
                          {
                            v398 = GetProcessHeap();
                            HeapFree(v398, 0, v397);
                          }
                          v399 = v880;
                          if ( v880 )
                          {
                            v400 = (void *)*((_QWORD *)v880 + 1);
                            if ( v400 )
                            {
                              v401 = GetProcessHeap();
                              HeapFree(v401, 0, v400);
                              v399[1] = 0LL;
                            }
                            v402 = (void *)v399[3];
                            if ( v402 )
                            {
                              v403 = GetProcessHeap();
                              HeapFree(v403, 0, v402);
                              v399[3] = 0LL;
                            }
                            v404 = (void *)v399[5];
                            if ( v404 )
                            {
                              v405 = GetProcessHeap();
                              HeapFree(v405, 0, v404);
                              v399[5] = 0LL;
                            }
                            v406 = GetProcessHeap();
                            HeapFree(v406, 0, v399);
                            v880 = 0LL;
                          }
                          v407 = v831;
                          if ( v831 )
                          {
                            v408 = GetProcessHeap();
                            HeapFree(v408, 0, v407);
                          }
                          v409 = v846;
                          if ( v846 )
                          {
                            v410 = GetProcessHeap();
                            HeapFree(v410, 0, v409);
                          }
                          v411 = v959;
                          if ( v959 )
                          {
                            v412 = (void *)*((_QWORD *)v959 + 1);
                            if ( v412 )
                            {
                              v413 = GetProcessHeap();
                              HeapFree(v413, 0, v412);
                              v411[1] = 0LL;
                            }
                            v414 = (void *)v411[3];
                            if ( v414 )
                            {
                              v415 = GetProcessHeap();
                              HeapFree(v415, 0, v414);
                              v411[3] = 0LL;
                            }
                            v416 = (void *)v411[5];
                            if ( v416 )
                            {
                              v417 = GetProcessHeap();
                              HeapFree(v417, 0, v416);
                              v411[5] = 0LL;
                            }
                            v418 = GetProcessHeap();
                            HeapFree(v418, 0, v411);
                          }
                          v419 = v839;
                          if ( v839 )
                          {
                            v420 = GetProcessHeap();
                            HeapFree(v420, 0, v419);
                          }
                          if ( v6 < 0 )
                            goto LABEL_495;
                          if ( !LODWORD(v850[0]) )
                          {
LABEL_493:
                            v6 = -1073425151;
LABEL_494:
                            v820 = v6;
LABEL_495:
                            v7 = v827;
                            goto LABEL_496;
                          }
                          v456 = 4LL;
                          if ( v850[1] )
                          {
                            v836 = v850[1];
                            v820 = sub_18005A6B0((unsigned __int64)v850[1], 4LL, (unsigned __int64 *)&v836);
                            v6 = v820;
                            if ( v820 < 0 )
                            {
                              v457 = v896;
                              v458 = v921;
                            }
                            else
                            {
                              v458 = (int *)v836;
                              v896 = v457;
                              if ( !v457 )
                                v458 = 0LL;
                              v921 = v458;
                            }
                            if ( v820 < 0 )
                              goto LABEL_495;
                            if ( v457 != (_DWORD)v456 )
                              goto LABEL_533;
                            v851 = *v458;
                          }
                          else
                          {
                            v6 = -1073741811;
                            v820 = -1073741811;
                          }
                          if ( v6 < 0 )
                            goto LABEL_495;
                          v6 = v851;
                          if ( v851 == -805306333 )
                            v6 = -2147024774;
                          v820 = v6;
                          v851 = v6;
                          if ( v6 != -2147024774 && v6 < 0 )
                            goto LABEL_495;
                          if ( LODWORD(v850[0]) != 6 )
                            goto LABEL_493;
                          if ( v850[1] )
                          {
                            v459 = v850[1];
                            v824 = v850[1];
                            do
                            {
                              v820 = sub_18005A6B0((unsigned __int64)v459, v456, (unsigned __int64 *)&v824);
                              v6 = v820;
                              if ( v820 < 0 )
                                goto LABEL_551;
                              v820 = sub_18005A6B0((unsigned __int64)v824, v460, (unsigned __int64 *)&v824);
                              v6 = v820;
                              if ( v820 < 0 )
                                goto LABEL_551;
                              v459 = v824;
                            }
                            while ( v461 == -1 );
                            v820 = sub_18005A6B0((unsigned __int64)v824, v456, (unsigned __int64 *)&v824);
                            v6 = v820;
                            if ( v820 < 0 )
                            {
LABEL_551:
                              v462 = v898;
                              v463 = v922;
                              goto LABEL_552;
                            }
                            v463 = v824;
                            v898 = v462;
                            if ( !v462 )
                              v463 = 0LL;
                            v922 = v463;
LABEL_552:
                            if ( v6 < 0 )
                              goto LABEL_495;
                            if ( v462 != 8 )
                              goto LABEL_533;
                            v927 = *v463;
                          }
                          else
                          {
                            v6 = -1073741811;
                            v820 = -1073741811;
                          }
                          if ( v6 < 0 )
                            goto LABEL_495;
                          if ( v850[1] )
                          {
                            v464 = v850[1];
                            v824 = v850[1];
                            do
                            {
                              v820 = sub_18005A6B0((unsigned __int64)v464, v456, (unsigned __int64 *)&v824);
                              v6 = v820;
                              if ( v820 < 0 )
                                goto LABEL_566;
                              v820 = sub_18005A6B0((unsigned __int64)v824, v465, (unsigned __int64 *)&v824);
                              v6 = v820;
                              if ( v820 < 0 )
                                goto LABEL_566;
                              v464 = v824;
                            }
                            while ( (unsigned int)(v466 + 1) < 2 );
                            v820 = sub_18005A6B0((unsigned __int64)v824, v456, (unsigned __int64 *)&v824);
                            v6 = v820;
                            if ( v820 < 0 )
                            {
LABEL_566:
                              v467 = v899;
                              v468 = v923;
                              goto LABEL_567;
                            }
                            v468 = v824;
                            v899 = v467;
                            if ( !v467 )
                              v468 = 0LL;
                            v923 = v468;
LABEL_567:
                            if ( v6 < 0 )
                              goto LABEL_495;
                            if ( v467 != (_DWORD)v456 )
                              goto LABEL_533;
                            v904 = *v468;
                          }
                          else
                          {
                            v6 = -1073741811;
                            v820 = -1073741811;
                          }
                          if ( v6 < 0 )
                            goto LABEL_495;
                          if ( !v850[1] )
                          {
                            v6 = -1073741811;
                            goto LABEL_494;
                          }
                          v469 = v850[1];
                          v824 = v850[1];
                          while ( 1 )
                          {
                            v820 = sub_18005A6B0((unsigned __int64)v469, v456, (unsigned __int64 *)&v824);
                            v6 = v820;
                            if ( v820 < 0 )
                              break;
                            v820 = sub_18005A6B0((unsigned __int64)v824, v470, (unsigned __int64 *)&v824);
                            v6 = v820;
                            if ( v820 < 0 )
                              break;
                            v469 = v824;
                            if ( (unsigned int)(v471 + 1) >= 3 )
                            {
                              v820 = sub_18005A6B0((unsigned __int64)v824, v456, (unsigned __int64 *)&v824);
                              v6 = v820;
                              if ( v820 >= 0 )
                              {
                                v473 = v824;
                                v900 = v472;
                                if ( !v472 )
                                  v473 = 0LL;
                                v924 = v473;
                              }
                              break;
                            }
                          }
                          if ( v6 < 0 )
                            goto LABEL_495;
                          v474 = (unsigned int *)v850[1];
                          v824 = v850[1];
                          do
                          {
                            v475 = *v474;
                            v820 = sub_18005A6B0((unsigned __int64)v474, 4LL, (unsigned __int64 *)&v824);
                            v6 = v820;
                            if ( v820 < 0 )
                              goto LABEL_590;
                            v820 = sub_18005A6B0((unsigned __int64)v824, v475, (unsigned __int64 *)&v824);
                            v6 = v820;
                            if ( v820 < 0 )
                              goto LABEL_590;
                            v474 = (unsigned int *)v824;
                          }
                          while ( (unsigned int)(v476 + 1) < 4 );
                          v820 = sub_18005A6B0((unsigned __int64)v824, 4LL, (unsigned __int64 *)&v824);
                          v6 = v820;
                          if ( v820 < 0 )
                          {
LABEL_590:
                            v477 = v901;
                            v478 = v925;
                            goto LABEL_591;
                          }
                          v478 = (unsigned int *)v824;
                          v901 = v477;
                          if ( !v477 )
                            v478 = 0LL;
                          v925 = v478;
LABEL_591:
                          if ( v6 < 0 )
                          {
                            v479 = v902;
                          }
                          else
                          {
                            if ( v477 != 4 )
                              goto LABEL_533;
                            v479 = *v478;
                            v902 = *v478;
                          }
                          if ( v6 < 0 )
                            goto LABEL_495;
                          v480 = (unsigned int *)v850[1];
                          v824 = v850[1];
                          do
                          {
                            v481 = *v480;
                            v820 = sub_18005A6B0((unsigned __int64)v480, 4LL, (unsigned __int64 *)&v824);
                            v6 = v820;
                            if ( v820 < 0 )
                              goto LABEL_604;
                            v820 = sub_18005A6B0((unsigned __int64)v824, v481, (unsigned __int64 *)&v824);
                            v6 = v820;
                            if ( v820 < 0 )
                              goto LABEL_604;
                            v480 = (unsigned int *)v824;
                          }
                          while ( (unsigned int)(v484 + 1) < 5 );
                          v820 = sub_18005A6B0((unsigned __int64)v824, 4LL, (unsigned __int64 *)&v824);
                          v6 = v820;
                          if ( v820 < 0 )
                          {
LABEL_604:
                            v485 = v903;
                            v486 = v926;
                            goto LABEL_605;
                          }
                          v486 = v824;
                          v903 = v485;
                          if ( !v485 )
                            v486 = 0LL;
                          v926 = v486;
LABEL_605:
                          if ( v6 < 0 )
                          {
                            v487 = v878;
LABEL_609:
                            if ( v6 < 0 )
                              goto LABEL_495;
                            if ( v905 == v927 )
                            {
                              v874 = v904;
                              v873 = v479;
                              v858 = v487;
                              if ( v479 > 4 || v482 > 4 )
                              {
                                v6 = -2147024774;
                              }
                              else
                              {
                                memcpy(v906, v483, v482);
                                if ( v851 )
                                  v6 = v851;
                              }
                              goto LABEL_494;
                            }
                            goto LABEL_493;
                          }
                          if ( v485 == 4 )
                          {
                            v487 = *v486;
                            v878 = *v486;
                            goto LABEL_609;
                          }
LABEL_533:
                          v6 = -1073741789;
                          goto LABEL_494;
                        }
                        if ( v275 )
                        {
                          *(_DWORD *)v285 = v274;
                          v286 = GetProcessHeap();
                          v287 = HeapAlloc(v286, 8u, v274);
                          if ( !v287 )
                          {
LABEL_358:
                            v273 = -1073741801;
                            goto LABEL_371;
                          }
                          v285[1] = v287;
                          memcpy(v287, v275, v274);
                        }
                        else
                        {
                          *(_DWORD *)v285 = 0;
                          v285[1] = 0LL;
                        }
                        v288 = (char *)v824 + 4;
                        if ( v824 == (void *)-4LL )
                        {
                          *((_DWORD *)v285 + 4) = 0;
                          v285[3] = 0LL;
                        }
                        else
                        {
                          *((_DWORD *)v285 + 4) = v277;
                          v289 = GetProcessHeap();
                          v290 = HeapAlloc(v289, 8u, v277);
                          if ( !v290 )
                            goto LABEL_358;
                          v285[3] = v290;
                          memcpy(v290, v288, v277);
                        }
                        v291 = (const void *)v957;
                        if ( v957 )
                        {
                          *((_DWORD *)v285 + 8) = v282;
                          v292 = GetProcessHeap();
                          v293 = HeapAlloc(v292, 8u, v282);
                          if ( !v293 )
                          {
                            v273 = -1073741801;
                            goto LABEL_371;
                          }
                          v285[5] = v293;
                          memcpy(v293, v291, v282);
                        }
                        else
                        {
                          *((_DWORD *)v285 + 8) = 0;
                          v285[5] = 0LL;
                        }
                        v836 = v285;
                        v273 = 0;
                        v285 = 0LL;
LABEL_371:
                        if ( v285 )
                        {
                          v294 = (void *)v285[1];
                          if ( v294 )
                          {
                            v295 = GetProcessHeap();
                            HeapFree(v295, 0, v294);
                            v285[1] = 0LL;
                          }
                          v296 = (void *)v285[3];
                          if ( v296 )
                          {
                            v297 = GetProcessHeap();
                            HeapFree(v297, 0, v296);
                            v285[3] = 0LL;
                          }
                          v298 = (void *)v285[5];
                          if ( v298 )
                          {
                            v299 = GetProcessHeap();
                            HeapFree(v299, 0, v298);
                            v285[5] = 0LL;
                          }
                          v300 = GetProcessHeap();
                          HeapFree(v300, 0, v285);
                        }
                        goto LABEL_379;
                      }
                      v139 = (v847 + 7) & 0xFFFFFFF8;
                      if ( v139 < v847 )
                      {
                        v138 = -1073741675;
                        goto LABEL_193;
                      }
                      v847 = (v847 + 7) & 0xFFFFFFF8;
                      v140 = v139;
                      v141 = GetProcessHeap();
                      v142 = HeapAlloc(v141, 8u, v140);
                      if ( v142 )
                      {
                        v824 = v142;
                        *v142 = Size;
                        v138 = sub_18005A6B0((unsigned __int64)v142, 4LL, (unsigned __int64 *)&v824);
                        if ( v138 < 0
                          || (v144 = v824,
                              *(_DWORD *)v824 = HIDWORD(Size),
                              v138 = sub_18005A6B0((unsigned __int64)v144, v143, (unsigned __int64 *)&v824),
                              v138 < 0) )
                        {
                          v137 = j;
                        }
                        else
                        {
                          *(_QWORD *)((char *)v142 + v847 - 8) = v914;
                          memcpy(v824, Src, HIDWORD(Size));
                          v135 = v847;
                          v137 = v142;
                          j = v142;
                          v142 = 0LL;
                        }
                        if ( !v142 )
                          goto LABEL_192;
                        v145 = GetProcessHeap();
                        HeapFree(v145, 0, v142);
                      }
                      else
                      {
                        v138 = -1073741801;
                      }
                      v137 = j;
LABEL_192:
                      v50 = 0LL;
                      goto LABEL_193;
                    }
LABEL_496:
                    v8 = v826;
                    goto LABEL_497;
                  }
LABEL_147:
                  v820 = sub_18005A6B0((unsigned __int64)v108, 4LL, (unsigned __int64 *)&v838);
                  v6 = v820;
                  if ( v820 < 0 )
                    goto LABEL_152;
                  if ( v114 + 2 <= (unsigned int *)((char *)Src + HIDWORD(Size)) )
                  {
                    v115 = v838;
                    *v114 = v106;
                    *v115 = v864;
                    LODWORD(Size) = Size + 1;
                    goto LABEL_152;
                  }
LABEL_131:
                  v6 = -1073741789;
                  v820 = -1073741789;
                  goto LABEL_496;
                }
              }
            }
            if ( v6 < 0 )
              goto LABEL_496;
            goto LABEL_135;
          }
          v79 = (int *)Src;
          v831 = Src;
          if ( (_DWORD)Size )
          {
            do
            {
              v80 = sub_18005A6D0(4u, *v79, (unsigned int *)&dwBytes_4);
              v820 = v80;
              v6 = v80;
              if ( v80 >= 0 )
                v82 = dwBytes_4;
              v855 = v82;
              if ( v80 < 0 )
                goto LABEL_92;
              v820 = sub_18005A6B0(v81, v82, (unsigned __int64 *)&v831);
              v6 = v820;
              if ( v820 < 0 )
                goto LABEL_92;
              v79 = (int *)v831;
            }
            while ( v83 + 1 < (unsigned int)Size );
          }
          v820 = sub_18005A6B0((unsigned __int64)v79, 4LL, (unsigned __int64 *)&v838);
          v6 = v820;
          if ( v820 < 0 )
            goto LABEL_92;
          if ( v84 + 3 <= (_DWORD *)((char *)Src + HIDWORD(Size)) )
          {
            v85 = v838;
            *v84 = 8;
            *v85 = v913;
            LODWORD(Size) = Size + 1;
            goto LABEL_92;
          }
LABEL_90:
          v6 = -1073741789;
          goto LABEL_95;
        }
      }
    }
LABEL_75:
    if ( v6 < 0 )
      goto LABEL_497;
    goto LABEL_76;
  }
  v840 = 0LL;
  v6 = -2147024882;
LABEL_988:
  v511 = v865;
LABEL_989:
  sub_1800B8118(&v840);
  if ( v6 >= 0 )
  {
    if ( v511 == 4 )
    {
      v960 = *v897;
      goto LABEL_1002;
    }
    goto LABEL_999;
  }
  if ( v6 != -805306316 )
  {
    if ( v6 == -805306139 || v6 == -1073425151 )
    {
      v6 = -1073418201;
    }
    else if ( v6 == -805306306 )
    {
      v6 = -1073418200;
      goto LABEL_992;
    }
    if ( v6 != -2147024774 )
      goto LABEL_992;
LABEL_999:
    v852 = -1073418210;
    goto LABEL_1002;
  }
  v6 = -1073418222;
LABEL_992:
  v852 = v6;
LABEL_1002:
  sub_1800B8118((void **)&v897);
  v4 = v852;
  if ( v852 >= 0 && v960 )
    v3 = SHCORE_190(&unk_1806018C0) == 0;
LABEL_1005:
  *v2 = v3;
  return v4;
}
