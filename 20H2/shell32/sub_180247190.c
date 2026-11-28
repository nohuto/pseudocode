/*
 * XREFs of sub_180247190 @ 0x180247190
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
 *     sub_1801BE820 @ 0x1801BE820 (sub_1801BE820.c)
 *     sub_18024DABC @ 0x18024DABC (sub_18024DABC.c)
 *     sub_18024DCCC @ 0x18024DCCC (sub_18024DCCC.c)
 */

__int64 __fastcall sub_180247190(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v5; // rsi
  unsigned int v6; // edi
  void *v7; // r13
  __int64 v8; // r12
  char v9; // bl
  __int64 v10; // r15
  int v11; // r14d
  void *v12; // rbx
  int v13; // r14d
  _QWORD *v14; // r12
  HANDLE ProcessHeap; // rax
  _OWORD *v16; // r15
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
  void *v56; // rsi
  unsigned int *v57; // r9
  unsigned int v58; // r11d
  _DWORD *v59; // rax
  int v60; // eax
  int v61; // eax
  unsigned int v62; // r11d
  int v63; // edx
  int *v64; // r9
  int v65; // eax
  unsigned __int64 v66; // r9
  unsigned int v67; // r10d
  int v68; // r11d
  _DWORD *v69; // r9
  _OWORD *v70; // rax
  __int64 v71; // rcx
  int v72; // eax
  unsigned int v73; // r11d
  int v74; // edx
  int *v75; // r9
  int v76; // eax
  unsigned int v77; // ecx
  unsigned __int64 v78; // r9
  unsigned int v79; // r10d
  int v80; // r11d
  _DWORD *v81; // r9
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
  int *v94; // r9
  int v95; // eax
  unsigned __int64 v96; // r9
  unsigned int v97; // r10d
  _DWORD *v98; // r9
  __int64 v99; // r11
  void *v100; // rcx
  int v101; // eax
  unsigned int v102; // r11d
  int v103; // edx
  int *v104; // r9
  int v105; // eax
  unsigned __int64 v106; // r9
  unsigned int v107; // r10d
  int v108; // r11d
  unsigned int *v109; // r9
  _DWORD *v110; // rax
  int v111; // eax
  unsigned int v112; // r11d
  int v113; // edx
  int *v114; // r9
  int v115; // eax
  unsigned int v116; // ecx
  unsigned __int64 v117; // r9
  unsigned int v118; // r10d
  int v119; // r11d
  unsigned int *v120; // r9
  _DWORD *v121; // rax
  int v122; // eax
  unsigned int v123; // ecx
  unsigned int v124; // r10d
  int v125; // eax
  unsigned int v126; // r10d
  int v127; // r9d
  unsigned int v128; // r11d
  int v129; // eax
  int v130; // r9d
  unsigned int v131; // r11d
  int v132; // eax
  int v133; // r9d
  unsigned int v134; // r11d
  int v135; // eax
  int v136; // r9d
  unsigned int v137; // r11d
  int v138; // eax
  int v139; // r9d
  unsigned int v140; // eax
  unsigned int v141; // r12d
  int v142; // r13d
  LPVOID v143; // r9
  int v144; // r14d
  unsigned int v145; // eax
  unsigned int v146; // esi
  HANDLE v147; // rax
  _DWORD *v148; // rsi
  unsigned int v149; // r11d
  void *v150; // rcx
  HANDLE v151; // rax
  _QWORD *v152; // r15
  int v153; // r14d
  unsigned __int64 v154; // rsi
  _BYTE *v155; // rax
  char *v156; // r13
  unsigned __int8 *v157; // r9
  unsigned __int8 v158; // dl
  unsigned __int64 m; // rcx
  _BYTE *v160; // r14
  int v161; // r11d
  unsigned int v162; // r10d
  int v163; // eax
  int v164; // r12d
  int v165; // r11d
  char v166; // r10
  int v167; // r8d
  unsigned int v168; // ecx
  unsigned int v169; // r11d
  int v170; // r12d
  unsigned int v171; // ecx
  unsigned int v172; // r8d
  char v173; // di
  unsigned __int64 v174; // r12
  _BYTE *v175; // rdx
  int v176; // r14d
  unsigned __int8 *v177; // rcx
  int v178; // edi
  unsigned int v179; // r15d
  int v180; // esi
  int v181; // r9d
  int v182; // r8d
  int v183; // r11d
  int v184; // r10d
  int v185; // r11d
  int v186; // r10d
  int v187; // r11d
  unsigned int v188; // r10d
  int v189; // r11d
  int v190; // r10d
  int v191; // r11d
  int v192; // r10d
  int v193; // r11d
  int v194; // r10d
  unsigned int v195; // r11d
  unsigned int v196; // r10d
  int v197; // r11d
  int v198; // r10d
  int v199; // r11d
  int v200; // r10d
  int v201; // r11d
  int v202; // r10d
  int v203; // r11d
  int v204; // r10d
  unsigned int v205; // r11d
  int v206; // r10d
  unsigned int v207; // r11d
  int v208; // r10d
  int v209; // r11d
  int v210; // r10d
  int v211; // r11d
  int v212; // r10d
  int v213; // r11d
  int v214; // r10d
  int v215; // r11d
  unsigned int v216; // r14d
  HANDLE v217; // rax
  _DWORD *v218; // rax
  _DWORD *v219; // rsi
  HANDLE v220; // rax
  void *v221; // rax
  HANDLE v222; // rax
  _OWORD *v223; // rax
  HANDLE v224; // rax
  _QWORD *v225; // rax
  void *v226; // r12
  HANDLE v227; // rax
  void *v228; // r12
  HANDLE v229; // rax
  void *v230; // r12
  HANDLE v231; // rax
  HANDLE v232; // rax
  HANDLE v233; // rax
  void *v234; // rsi
  HANDLE v235; // rax
  void *v236; // rsi
  HANDLE v237; // rax
  HANDLE v238; // rax
  HANDLE v239; // rax
  const void **v240; // r15
  int v241; // r9d
  int v242; // r14d
  int v243; // r9d
  unsigned int v244; // eax
  unsigned int v245; // esi
  HANDLE v246; // rax
  _DWORD *v247; // rsi
  void *v248; // rcx
  void *v249; // rcx
  HANDLE v250; // rax
  int v251; // eax
  int v252; // ecx
  int v253; // r9d
  unsigned int v254; // eax
  int v255; // eax
  unsigned int v256; // r9d
  unsigned int *v257; // rcx
  unsigned int v258; // r15d
  int v259; // r10d
  int v260; // r10d
  void *v261; // rax
  unsigned int *v262; // rcx
  unsigned int v263; // r15d
  int v264; // r9d
  int v265; // r10d
  int v266; // r10d
  void *v267; // rax
  int v268; // ecx
  int v269; // r11d
  unsigned int v270; // eax
  unsigned int v271; // esi
  HANDLE v272; // rax
  unsigned int *v273; // rax
  unsigned int *v274; // r15
  signed int v275; // eax
  unsigned int v276; // edx
  NTSTATUS (__cdecl *NtQuerySystemInformation)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // rax
  int v278; // eax
  int v279; // r14d
  SIZE_T v280; // r13
  char *v281; // r12
  unsigned int *v282; // r9
  SIZE_T v283; // r14
  unsigned int *v284; // rcx
  unsigned int v285; // r9d
  unsigned int *v286; // r10
  unsigned int v287; // r8d
  SIZE_T v288; // r15
  unsigned int v289; // ecx
  HANDLE v290; // rax
  _QWORD *v291; // rsi
  HANDLE v292; // rax
  void *v293; // rax
  const void *v294; // r12
  HANDLE v295; // rax
  void *v296; // rax
  void *v297; // r14
  HANDLE v298; // rax
  void *v299; // rax
  void *v300; // r15
  HANDLE v301; // rax
  void *v302; // r15
  HANDLE v303; // rax
  void *v304; // r15
  HANDLE v305; // rax
  HANDLE v306; // rax
  SIZE_T *v307; // r13
  _QWORD *v308; // rsi
  void *v309; // r15
  HANDLE v310; // rax
  void *v311; // r15
  HANDLE v312; // rax
  void *v313; // r15
  HANDLE v314; // rax
  HANDLE v315; // rax
  void *v316; // rsi
  unsigned int v317; // r15d
  __int64 v318; // r14
  SIZE_T v319; // r14
  _BYTE *v320; // rax
  unsigned int v321; // r10d
  _BYTE *v322; // r12
  unsigned __int8 *v323; // r9
  unsigned __int8 v324; // dl
  _BYTE *v325; // rsi
  int v326; // r11d
  unsigned int v327; // r8d
  int v328; // r13d
  char v329; // r10
  int v330; // eax
  int v331; // ecx
  unsigned int v332; // r11d
  int v333; // r13d
  int v334; // eax
  unsigned int v335; // ecx
  char v336; // bl
  SIZE_T v337; // r13
  _BYTE *v338; // r12
  int v339; // ebx
  unsigned __int8 *v340; // r14
  int v341; // r15d
  int v342; // esi
  unsigned int v343; // edx
  int v344; // r9d
  int v345; // r8d
  int v346; // eax
  int v347; // r9d
  int v348; // r10d
  int v349; // r8d
  unsigned int v350; // r11d
  unsigned int v351; // r10d
  unsigned int v352; // r11d
  unsigned int v353; // r10d
  int v354; // r11d
  unsigned int v355; // r10d
  int v356; // r11d
  int v357; // r10d
  int v358; // r11d
  unsigned int v359; // r10d
  int v360; // r11d
  int v361; // r10d
  unsigned int v362; // r11d
  unsigned int v363; // r10d
  int v364; // r11d
  unsigned int v365; // r10d
  int v366; // r11d
  int v367; // r10d
  unsigned int v368; // r11d
  int v369; // r10d
  int v370; // r11d
  unsigned int v371; // r10d
  int v372; // r11d
  int v373; // ecx
  int v374; // eax
  int v375; // r11d
  int v376; // ecx
  int v377; // r10d
  int v378; // r10d
  int v379; // r11d
  int v380; // r10d
  int v381; // r11d
  int v382; // r10d
  int v383; // r11d
  SIZE_T n; // rax
  int v385; // r14d
  HANDLE v386; // rax
  int v387; // r10d
  int v388; // r14d
  unsigned int v389; // r10d
  SIZE_T v390; // r13
  int v391; // r10d
  __int64 v392; // r9
  _BYTE *v393; // rsi
  void *v394; // r15
  unsigned __int64 v395; // r9
  unsigned __int64 v396; // r11
  int *v397; // r9
  unsigned __int64 v398; // r11
  int v399; // eax
  unsigned __int64 v400; // r9
  unsigned int v401; // r10d
  HANDLE v402; // rax
  void *v403; // rsi
  HANDLE v404; // rax
  _QWORD *v405; // r15
  void *v406; // rsi
  HANDLE v407; // rax
  void *v408; // rsi
  HANDLE v409; // rax
  void *v410; // rsi
  HANDLE v411; // rax
  HANDLE v412; // rax
  void *v413; // rsi
  HANDLE v414; // rax
  void *v415; // rsi
  HANDLE v416; // rax
  _QWORD *v417; // r15
  void *v418; // rsi
  HANDLE v419; // rax
  void *v420; // rsi
  HANDLE v421; // rax
  void *v422; // rsi
  HANDLE v423; // rax
  HANDLE v424; // rax
  void *v425; // rsi
  HANDLE v426; // rax
  void *v427; // rsi
  HANDLE v428; // rax
  void *v429; // rsi
  HANDLE v430; // rax
  HANDLE v431; // rax
  HANDLE v432; // rax
  void *v433; // r13
  void *v434; // rsi
  HANDLE v435; // rax
  _OWORD *v436; // rax
  _OWORD *v437; // r15
  _OWORD *v438; // rcx
  HANDLE v439; // rax
  _QWORD *v440; // rax
  _QWORD *v441; // r12
  unsigned int v442; // r11d
  int v443; // eax
  int v444; // r9d
  unsigned int v445; // r11d
  int v446; // r10d
  int v447; // eax
  int v448; // r9d
  unsigned int v449; // r11d
  int v450; // r10d
  int v451; // eax
  int v452; // r10d
  unsigned int v453; // esi
  HANDLE v454; // rax
  void *v455; // rax
  _DWORD *v456; // r9
  int v457; // r11d
  _DWORD *v458; // rax
  int v459; // r11d
  unsigned int v460; // r11d
  int v461; // r9d
  __int64 v462; // r11
  int v463; // r9d
  int *v464; // rax
  LPVOID v465; // rcx
  unsigned int v466; // r10d
  int v467; // r9d
  int v468; // r9d
  _QWORD *v469; // rax
  LPVOID v470; // rcx
  unsigned int v471; // r10d
  int v472; // r9d
  int v473; // r9d
  _DWORD *v474; // rax
  LPVOID v475; // rcx
  unsigned int v476; // r10d
  int v477; // r9d
  int v478; // r10d
  LPVOID v479; // r11
  unsigned int *v480; // rcx
  unsigned int v481; // esi
  int v482; // r9d
  int v483; // r9d
  unsigned int *v484; // rax
  unsigned int v485; // esi
  unsigned int *v486; // rcx
  unsigned int v487; // r15d
  unsigned int v488; // r10d
  const void *v489; // r11
  int v490; // r9d
  int v491; // r9d
  _DWORD *v492; // rax
  int v493; // ecx
  int *v494; // r9
  unsigned __int64 v495; // r9
  int v496; // r10d
  unsigned int v497; // r11d
  _DWORD *v498; // r9
  _OWORD *v499; // rcx
  __int64 v500; // rdx
  unsigned int v501; // r15d
  unsigned int v502; // r11d
  int v503; // r9d
  int *v504; // r10
  unsigned __int64 v505; // r10
  unsigned int v506; // r9d
  int v507; // r11d
  _DWORD *v508; // r10
  _QWORD *v509; // rcx
  unsigned int v510; // r11d
  void *v511; // rbx
  HANDLE v512; // rax
  void *v513; // rbx
  HANDLE v514; // rax
  HANDLE v515; // rax
  HANDLE v516; // rax
  unsigned int v517; // ebx
  int *v518; // r10
  unsigned __int64 v519; // r10
  unsigned int v520; // r9d
  int v521; // r11d
  unsigned int *v522; // r10
  _QWORD *v523; // rax
  unsigned int v524; // ecx
  unsigned int v525; // r9d
  unsigned int v526; // r13d
  _DWORD *v527; // r12
  int v528; // eax
  LPVOID v529; // r9
  _QWORD *v530; // r10
  int v531; // esi
  unsigned int v532; // eax
  unsigned int v533; // esi
  HANDLE v534; // rax
  char *v535; // rax
  char *v536; // r15
  unsigned int v537; // r11d
  void *v538; // rcx
  HANDLE v539; // rax
  int v540; // esi
  _QWORD *v541; // r15
  int v542; // esi
  void *v543; // r13
  unsigned __int64 v544; // rsi
  _BYTE *v545; // rax
  unsigned __int8 *v546; // r9
  unsigned __int8 v547; // dl
  unsigned __int64 i; // rcx
  _BYTE *v549; // r13
  int v550; // r11d
  unsigned int v551; // r10d
  unsigned int v552; // eax
  int v553; // r11d
  char v554; // r10
  unsigned int v555; // edi
  int v556; // r8d
  int v557; // ecx
  unsigned int v558; // r11d
  unsigned int v559; // ecx
  unsigned int v560; // r8d
  int v561; // edi
  char v562; // bl
  _BYTE *v563; // rsi
  unsigned __int64 v564; // r13
  unsigned __int8 *v565; // rdx
  int v566; // edi
  unsigned int v567; // r12d
  int v568; // r15d
  int v569; // r9d
  int v570; // r8d
  int v571; // eax
  int v572; // r9d
  int v573; // r8d
  int v574; // r11d
  int v575; // r10d
  int v576; // r11d
  int v577; // r10d
  int v578; // r11d
  unsigned int v579; // r10d
  int v580; // r11d
  int v581; // r10d
  int v582; // r11d
  int v583; // r10d
  int v584; // r11d
  int v585; // r10d
  unsigned int v586; // r11d
  unsigned int v587; // r10d
  int v588; // r11d
  int v589; // r10d
  int v590; // r11d
  int v591; // r10d
  int v592; // r11d
  int v593; // r10d
  int v594; // r11d
  int v595; // r10d
  unsigned int v596; // r11d
  int v597; // r10d
  unsigned int v598; // r11d
  int v599; // r10d
  int v600; // r11d
  int v601; // r10d
  int v602; // r11d
  int v603; // r10d
  int v604; // r11d
  int v605; // r10d
  int v606; // r11d
  void *v607; // r13
  unsigned int v608; // esi
  HANDLE v609; // rax
  _DWORD *v610; // rax
  _DWORD *v611; // rbx
  HANDLE v612; // rax
  void *v613; // rax
  HANDLE v614; // rax
  _OWORD *v615; // rax
  HANDLE v616; // rax
  _QWORD *v617; // rax
  void *v618; // r13
  HANDLE v619; // rax
  void *v620; // r13
  HANDLE v621; // rax
  HANDLE v622; // rax
  HANDLE v623; // rax
  void *v624; // rbx
  HANDLE v625; // rax
  void *v626; // rbx
  HANDLE v627; // rax
  void *v628; // rbx
  HANDLE v629; // rax
  void *v630; // rbx
  HANDLE v631; // rax
  HANDLE v632; // rax
  const void **v633; // r15
  int v634; // esi
  int v635; // r9d
  int v636; // r9d
  unsigned int v637; // eax
  unsigned int v638; // ebx
  HANDLE v639; // rax
  _DWORD *v640; // rbx
  void *v641; // rcx
  void *v642; // rcx
  HANDLE v643; // rax
  int v644; // eax
  int v645; // ecx
  unsigned int v646; // eax
  int v647; // eax
  unsigned int v648; // r9d
  unsigned int *v649; // rcx
  int v650; // ebx
  unsigned int v651; // r15d
  int v652; // ebx
  void *v653; // rax
  unsigned int *v654; // rcx
  int v655; // ebx
  unsigned int v656; // r15d
  int v657; // r9d
  int v658; // ebx
  void *v659; // rax
  int v660; // ecx
  int v661; // r10d
  int v662; // r11d
  unsigned int v663; // eax
  unsigned int v664; // ebx
  HANDLE v665; // rax
  unsigned int *v666; // rax
  unsigned int *v667; // rbx
  signed int LastError; // eax
  unsigned int v669; // edx
  NTSTATUS (__cdecl *ProcAddress)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // rax
  int v671; // eax
  int v672; // esi
  SIZE_T v673; // r13
  unsigned int *v674; // rcx
  unsigned int *v675; // r9
  SIZE_T v676; // rsi
  unsigned int *v677; // rcx
  unsigned int v678; // r9d
  unsigned int *v679; // r10
  unsigned int v680; // r8d
  SIZE_T v681; // r15
  unsigned int v682; // ecx
  HANDLE v683; // rax
  _QWORD *v684; // rax
  SIZE_T v685; // rbx
  char *v686; // r12
  HANDLE v687; // rax
  void *v688; // rax
  const void *v689; // r12
  HANDLE v690; // rax
  void *v691; // rax
  void *v692; // rsi
  HANDLE v693; // rax
  void *v694; // rax
  void *v695; // r15
  HANDLE v696; // rax
  void *v697; // r15
  HANDLE v698; // rax
  void *v699; // r15
  HANDLE v700; // rax
  HANDLE v701; // rax
  _QWORD *v702; // rbx
  void *v703; // r15
  HANDLE v704; // rax
  void *v705; // r15
  HANDLE v706; // rax
  void *v707; // r15
  HANDLE v708; // rax
  HANDLE v709; // rax
  void *v710; // rbx
  unsigned int v711; // r15d
  __int64 v712; // rsi
  SIZE_T v713; // rsi
  void *v714; // r13
  unsigned __int8 *v715; // r9
  unsigned __int8 v716; // dl
  _BYTE *v717; // r10
  unsigned int v718; // ebx
  int v719; // r11d
  unsigned int v720; // r8d
  char v721; // di
  int v722; // eax
  unsigned int v723; // ecx
  unsigned int v724; // ebx
  int v725; // eax
  int v726; // ecx
  int v727; // edi
  char v728; // r15
  _BYTE *v729; // r12
  int v730; // r13d
  unsigned __int8 *v731; // r14
  int v732; // r15d
  unsigned __int64 v733; // rdx
  unsigned int v734; // esi
  int v735; // ecx
  int v736; // r10d
  int v737; // r9d
  int v738; // eax
  int v739; // r10d
  int v740; // r11d
  int v741; // r9d
  int v742; // r8d
  int v743; // r11d
  unsigned int v744; // r8d
  unsigned int v745; // r11d
  int v746; // r8d
  unsigned int v747; // r11d
  int v748; // r8d
  unsigned int v749; // r11d
  int v750; // r8d
  unsigned int v751; // r11d
  int v752; // r8d
  unsigned int v753; // r11d
  unsigned int v754; // ebx
  int v755; // r11d
  int v756; // ebx
  unsigned int v757; // r11d
  int v758; // ebx
  unsigned int v759; // r8d
  int v760; // ebx
  unsigned int v761; // r8d
  int v762; // ebx
  unsigned int v763; // r8d
  unsigned int v764; // eax
  unsigned int v765; // ebx
  unsigned int v766; // r11d
  int v767; // r11d
  int v768; // ebx
  int v769; // r11d
  int v770; // ebx
  int v771; // r11d
  int v772; // ebx
  SIZE_T k; // rax
  int v774; // edi
  HANDLE v775; // rax
  int v776; // esi
  int v777; // r11d
  unsigned int v778; // r11d
  __int64 v779; // r13
  int v780; // r11d
  __int64 v781; // r9
  unsigned int v782; // r10d
  _BYTE *v783; // rbx
  unsigned __int64 v784; // r15
  unsigned __int64 v785; // r9
  unsigned __int64 v786; // r11
  int *v787; // r9
  unsigned __int64 v788; // r11
  int v789; // eax
  unsigned __int64 v790; // r9
  unsigned int v791; // r10d
  HANDLE v792; // rax
  void *v793; // rbx
  HANDLE v794; // rax
  _QWORD *v795; // r15
  void *v796; // rbx
  HANDLE v797; // rax
  void *v798; // rbx
  HANDLE v799; // rax
  void *v800; // rbx
  HANDLE v801; // rax
  HANDLE v802; // rax
  void *v803; // rbx
  HANDLE v804; // rax
  void *v805; // rbx
  HANDLE v806; // rax
  void *v807; // rbx
  HANDLE v808; // rax
  void *v809; // rbx
  HANDLE v810; // rax
  void *v811; // rbx
  HANDLE v812; // rax
  HANDLE v813; // rax
  void *v814; // rbx
  HANDLE v815; // rax
  unsigned int *v816; // rbx
  unsigned int v817; // r9d
  int v818; // r10d
  __int64 v819; // r11
  int *v820; // rax
  int v821; // r9d
  int v822; // r9d
  _QWORD *v823; // rax
  __int64 v824; // rcx
  int v826; // [rsp+30h] [rbp-D0h]
  int v827; // [rsp+30h] [rbp-D0h]
  unsigned int dwBytes; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int dwBytes_4; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD *v830; // [rsp+40h] [rbp-C0h]
  unsigned __int8 v831; // [rsp+48h] [rbp-B8h]
  LPVOID j; // [rsp+50h] [rbp-B0h] BYREF
  size_t Size; // [rsp+58h] [rbp-A8h] BYREF
  void *Src; // [rsp+60h] [rbp-A0h]
  int v835; // [rsp+68h] [rbp-98h]
  LPVOID v836; // [rsp+70h] [rbp-90h] BYREF
  _OWORD *v837; // [rsp+78h] [rbp-88h]
  unsigned int v838; // [rsp+80h] [rbp-80h] BYREF
  LPVOID v839; // [rsp+88h] [rbp-78h]
  size_t v840; // [rsp+90h] [rbp-70h] BYREF
  LPVOID v841; // [rsp+98h] [rbp-68h]
  SIZE_T v842; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE *v843; // [rsp+A8h] [rbp-58h] BYREF
  void *v844; // [rsp+B0h] [rbp-50h] BYREF
  LPVOID v845; // [rsp+B8h] [rbp-48h] BYREF
  void *v846; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v847; // [rsp+C8h] [rbp-38h]
  unsigned int v848; // [rsp+CCh] [rbp-34h]
  int v849; // [rsp+D0h] [rbp-30h]
  unsigned int v850; // [rsp+D4h] [rbp-2Ch]
  unsigned int v851; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int v852; // [rsp+DCh] [rbp-24h] BYREF
  unsigned __int64 v853; // [rsp+E0h] [rbp-20h]
  _QWORD *v854; // [rsp+E8h] [rbp-18h] BYREF
  LPVOID v855[2]; // [rsp+F0h] [rbp-10h]
  int v856; // [rsp+100h] [rbp+0h]
  int v857; // [rsp+104h] [rbp+4h]
  unsigned int v858; // [rsp+108h] [rbp+8h]
  unsigned int v859; // [rsp+10Ch] [rbp+Ch] BYREF
  unsigned int v860; // [rsp+110h] [rbp+10h]
  void *v861; // [rsp+118h] [rbp+18h]
  unsigned int v862; // [rsp+120h] [rbp+20h]
  int v863; // [rsp+128h] [rbp+28h]
  int v864; // [rsp+12Ch] [rbp+2Ch]
  unsigned int v865; // [rsp+130h] [rbp+30h]
  unsigned int v866; // [rsp+134h] [rbp+34h]
  LPVOID v867; // [rsp+138h] [rbp+38h]
  int v868; // [rsp+140h] [rbp+40h]
  int v869; // [rsp+144h] [rbp+44h]
  void *v870; // [rsp+148h] [rbp+48h]
  int v871; // [rsp+150h] [rbp+50h]
  unsigned int v872; // [rsp+154h] [rbp+54h]
  unsigned int v873; // [rsp+158h] [rbp+58h] BYREF
  unsigned int v874; // [rsp+15Ch] [rbp+5Ch]
  int v875; // [rsp+160h] [rbp+60h]
  void *v876; // [rsp+168h] [rbp+68h]
  void *v877; // [rsp+170h] [rbp+70h]
  unsigned int v878; // [rsp+178h] [rbp+78h]
  unsigned int v879; // [rsp+17Ch] [rbp+7Ch]
  unsigned int v880; // [rsp+180h] [rbp+80h]
  unsigned int v881; // [rsp+184h] [rbp+84h]
  int v882; // [rsp+188h] [rbp+88h]
  int v883; // [rsp+18Ch] [rbp+8Ch]
  unsigned int v884; // [rsp+190h] [rbp+90h]
  unsigned int v885; // [rsp+194h] [rbp+94h] BYREF
  unsigned int v886; // [rsp+198h] [rbp+98h]
  unsigned int v887; // [rsp+19Ch] [rbp+9Ch] BYREF
  unsigned int v888; // [rsp+1A0h] [rbp+A0h]
  LPVOID v889; // [rsp+1A8h] [rbp+A8h]
  LPVOID v890; // [rsp+1B0h] [rbp+B0h]
  LPVOID v891[2]; // [rsp+1B8h] [rbp+B8h]
  int v892; // [rsp+1C8h] [rbp+C8h]
  int v893; // [rsp+1D0h] [rbp+D0h]
  int v894; // [rsp+1D4h] [rbp+D4h]
  int v895; // [rsp+1D8h] [rbp+D8h]
  int v896; // [rsp+1DCh] [rbp+DCh]
  int v897; // [rsp+1E0h] [rbp+E0h]
  int *v898; // [rsp+1E8h] [rbp+E8h] BYREF
  int v899; // [rsp+1F0h] [rbp+F0h]
  int v900; // [rsp+1F8h] [rbp+F8h]
  LPVOID lpMem; // [rsp+200h] [rbp+100h]
  int v902; // [rsp+208h] [rbp+108h]
  int v903; // [rsp+20Ch] [rbp+10Ch]
  LPVOID v904; // [rsp+210h] [rbp+110h]
  unsigned int v905; // [rsp+218h] [rbp+118h]
  int v906; // [rsp+21Ch] [rbp+11Ch]
  int v907; // [rsp+220h] [rbp+120h]
  int v908; // [rsp+224h] [rbp+124h]
  int v909; // [rsp+228h] [rbp+128h]
  int v910; // [rsp+22Ch] [rbp+12Ch]
  unsigned int v911; // [rsp+230h] [rbp+130h]
  int v912; // [rsp+234h] [rbp+134h]
  unsigned int v913; // [rsp+238h] [rbp+138h]
  __int64 v914; // [rsp+240h] [rbp+140h]
  _QWORD *v915; // [rsp+248h] [rbp+148h]
  __int64 v916; // [rsp+250h] [rbp+150h]
  unsigned __int64 v917; // [rsp+258h] [rbp+158h]
  void *v918; // [rsp+260h] [rbp+160h]
  unsigned int v919; // [rsp+268h] [rbp+168h]
  HMODULE hModule; // [rsp+270h] [rbp+170h] BYREF
  int v921; // [rsp+278h] [rbp+178h]
  _OWORD *v922; // [rsp+280h] [rbp+180h]
  _QWORD *v923; // [rsp+288h] [rbp+188h]
  unsigned __int64 v924; // [rsp+290h] [rbp+190h]
  unsigned __int64 v925; // [rsp+298h] [rbp+198h]
  int v926; // [rsp+2A0h] [rbp+1A0h]
  void *v927; // [rsp+2A8h] [rbp+1A8h]
  void *v928; // [rsp+2B0h] [rbp+1B0h]
  HMODULE phModule; // [rsp+2B8h] [rbp+1B8h] BYREF
  int v930; // [rsp+2C0h] [rbp+1C0h]
  int v931; // [rsp+2C4h] [rbp+1C4h]
  int v932; // [rsp+2C8h] [rbp+1C8h]
  int *v933; // [rsp+2D0h] [rbp+1D0h]
  _QWORD *v934; // [rsp+2D8h] [rbp+1D8h]
  _DWORD *v935; // [rsp+2E0h] [rbp+1E0h]
  LPVOID v936; // [rsp+2E8h] [rbp+1E8h]
  unsigned int *v937; // [rsp+2F0h] [rbp+1F0h]
  _DWORD *v938; // [rsp+2F8h] [rbp+1F8h]
  __int64 v939; // [rsp+300h] [rbp+200h]
  _OWORD *v940; // [rsp+308h] [rbp+208h]
  _QWORD *v941; // [rsp+310h] [rbp+210h]
  unsigned __int64 v942; // [rsp+318h] [rbp+218h]
  unsigned __int64 v943; // [rsp+320h] [rbp+220h]
  unsigned __int64 v944; // [rsp+328h] [rbp+228h]
  void *v945; // [rsp+330h] [rbp+230h]
  void *v946; // [rsp+338h] [rbp+238h]
  _QWORD v947[2]; // [rsp+340h] [rbp+240h] BYREF
  unsigned int v948; // [rsp+350h] [rbp+250h]
  unsigned int v949; // [rsp+354h] [rbp+254h]
  int v950; // [rsp+358h] [rbp+258h]
  _QWORD v951[2]; // [rsp+360h] [rbp+260h] BYREF
  int v952; // [rsp+370h] [rbp+270h]
  unsigned int v953; // [rsp+374h] [rbp+274h]
  int v954; // [rsp+378h] [rbp+278h]
  __int64 v955; // [rsp+380h] [rbp+280h]
  _OWORD *v956; // [rsp+388h] [rbp+288h]
  __int64 v957; // [rsp+390h] [rbp+290h]
  SIZE_T v958; // [rsp+398h] [rbp+298h]
  __int64 *v959; // [rsp+3A0h] [rbp+2A0h]
  __int64 v960; // [rsp+3A8h] [rbp+2A8h]
  _OWORD *v961; // [rsp+3B0h] [rbp+2B0h]
  __int64 v962; // [rsp+3B8h] [rbp+2B8h]
  int *v963; // [rsp+3C0h] [rbp+2C0h]
  _QWORD *v964; // [rsp+3C8h] [rbp+2C8h]
  __int64 v965; // [rsp+3D0h] [rbp+2D0h]
  unsigned __int64 v966; // [rsp+3D8h] [rbp+2D8h]
  __int64 *v967; // [rsp+3E0h] [rbp+2E0h]
  __int64 v968; // [rsp+3E8h] [rbp+2E8h] BYREF
  void *v969; // [rsp+3F0h] [rbp+2F0h] BYREF
  void *v970; // [rsp+3F8h] [rbp+2F8h] BYREF
  unsigned __int64 v971; // [rsp+400h] [rbp+300h]
  int v972; // [rsp+408h] [rbp+308h]

  v5 = a5;
  v6 = a3;
  v881 = a3;
  v7 = 0LL;
  v916 = a4;
  v8 = a4;
  v914 = a1;
  *a5 = 0LL;
  v9 = a2;
  v10 = a1;
  v915 = a5;
  v882 = sub_1801BE820(a1, a2, &v968);
  v11 = v882;
  if ( v882 >= 0 )
  {
    if ( (v9 & 1) == 0 )
      goto LABEL_1009;
    v898 = 0LL;
    v857 = 0;
    v880 = 0;
    v846 = 0LL;
    v875 = 0;
    v879 = 0;
    v918 = LocalAlloc(0x40u, 4uLL);
    v12 = v918;
    sub_1800B8118(&v846);
    if ( !v12 )
    {
      v846 = 0LL;
      v13 = -2147024882;
LABEL_989:
      v517 = v865;
LABEL_990:
      sub_1800B8118(&v846);
      if ( v13 >= 0 )
      {
        if ( v517 == 4 )
        {
          v972 = *v898;
          goto LABEL_1003;
        }
      }
      else
      {
        switch ( v13 )
        {
          case -805306316:
            v13 = -1073418222;
LABEL_993:
            v857 = v13;
LABEL_1003:
            sub_1800B8118((void **)&v898);
            if ( v857 >= 0 && v972 )
            {
              v11 = sub_18024DABC(v10, v968, v6, &v970);
              if ( v11 < 0 )
              {
LABEL_1011:
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v968 + 16LL))(v968);
                return (unsigned int)v11;
              }
              if ( (int)v970 < (int)v6 )
                v11 = sub_18024DCCC(v824, v968, v6);
            }
            else
            {
              v11 = v882;
            }
LABEL_1009:
            if ( v11 >= 0 )
              v11 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v968)(v968, v8, v5);
            goto LABEL_1011;
          case -805306139:
          case -1073425151:
            v13 = -1073418201;
            break;
          case -805306306:
            v13 = -1073418200;
            goto LABEL_993;
        }
        if ( v13 != -2147024774 )
          goto LABEL_993;
      }
      v857 = -1073418210;
      goto LABEL_1003;
    }
    v846 = v12;
    Src = 0LL;
    v883 = 0;
    v14 = 0LL;
    v856 = 0;
    *(_OWORD *)v855 = 0LL;
    v922 = &unk_1806D5970;
    ProcessHeap = GetProcessHeap();
    v838 = -1;
    v16 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    if ( !v16 )
      goto LABEL_38;
    v17 = v922;
    v7 = v16;
    v837 = v16;
    *v16 = *v922;
    v16[1] = v17[1];
    v16[2] = v17[2];
    v16[3] = v17[3];
    v16[4] = v17[4];
    v16[5] = v17[5];
    v16[6] = v17[6];
    v16[7] = v17[7];
    v16[8] = v17[8];
    v16[9] = v17[9];
    v923 = &unk_1806D58B0;
    v18 = GetProcessHeap();
    v19 = HeapAlloc(v18, 8u, 8uLL);
    v14 = v19;
    if ( !v19 )
    {
      v13 = -1073741801;
      v14 = 0LL;
      v826 = -1073741801;
      goto LABEL_498;
    }
    v830 = v19;
    *v19 = *v923;
    v917 = __rdtsc();
    dwBytes = 0;
    v20 = sub_18005A6D0(4u, 4, &dwBytes_4);
    v21 = v849;
    v13 = v20;
    v826 = v20;
    if ( v20 >= 0 )
      v21 = dwBytes_4;
    v849 = v21;
    if ( v20 < 0 )
      goto LABEL_498;
    v22 = sub_18005A6D0(0, v21, &dwBytes);
    v13 = v22 | 0x10000000;
    v826 = v22 | 0x10000000;
    if ( v22 < 0 )
      goto LABEL_498;
    v24 = sub_18005A6D0(v23, 160, &dwBytes_4);
    v826 = v24;
    v13 = v24;
    if ( v24 >= 0 )
      v25 = dwBytes_4;
    v849 = v25;
    if ( v24 < 0 )
      goto LABEL_498;
    v26 = sub_18005A6D0(dwBytes, v25, &dwBytes);
    v13 = v28 | v26;
    v826 = v28 | v26;
    if ( (v28 | v26) < 0 )
      goto LABEL_498;
    v29 = sub_18005A6D0(v27, v27 + 4, &dwBytes_4);
    v826 = v29;
    v13 = v29;
    if ( v29 >= 0 )
      v30 = dwBytes_4;
    v849 = v30;
    if ( v29 < 0 )
      goto LABEL_498;
    v31 = sub_18005A6D0(dwBytes, v30, &dwBytes);
    v13 = v33 | v31;
    v826 = v33 | v31;
    if ( (v33 | v31) < 0 )
      goto LABEL_498;
    v34 = sub_18005A6D0(v32, v32 + 4, &dwBytes_4);
    v826 = v34;
    v13 = v34;
    if ( v34 >= 0 )
      v35 = dwBytes_4;
    v849 = v35;
    if ( v34 < 0 )
      goto LABEL_498;
    v36 = sub_18005A6D0(dwBytes, v35, &dwBytes);
    v13 = v38 | v36;
    v826 = v38 | v36;
    if ( (v38 | v36) < 0 )
      goto LABEL_498;
    if ( (int)sub_18005A6F0(L"shell32-license-GroupPolicy-TryHarderPinned", v37, &v842) < 0 )
    {
LABEL_95:
      v13 = -1073741762;
      goto LABEL_96;
    }
    v40 = sub_18005A6D0(v39, 2 * ((int)v842 + 1), &dwBytes_4);
    v826 = v40;
    v13 = v40;
    if ( v40 >= 0 )
      v41 = dwBytes_4;
    v849 = v41;
    if ( v40 < 0 )
      goto LABEL_498;
    v42 = sub_18005A6D0(dwBytes, v41, &dwBytes);
    v13 = v42 | 0x10000000;
    v826 = v42 | 0x10000000;
    if ( v42 < 0 )
      goto LABEL_498;
    v44 = sub_18005A6D0(v43, v43, &dwBytes_4);
    v826 = v44;
    v13 = v44;
    if ( v44 >= 0 )
      v45 = dwBytes_4;
    v849 = v45;
    if ( v44 < 0 )
      goto LABEL_498;
    v46 = sub_18005A6D0(dwBytes, v45, &dwBytes);
    v13 = v48 | v46;
    v826 = v48 | v46;
    if ( (v48 | v46) < 0 )
      goto LABEL_498;
    v49 = sub_18005A6D0(v47, v47, &dwBytes_4);
    v826 = v49;
    v13 = v49;
    if ( v49 >= 0 )
      v50 = dwBytes_4;
    v849 = v50;
    if ( v49 < 0 || (v51 = sub_18005A6D0(dwBytes, v50, &dwBytes), v13 = v52 | v51, v826 = v52 | v51, (v52 | v51) < 0) )
    {
LABEL_498:
      Size = 0LL;
      v427 = Src;
      if ( Src )
      {
        v428 = GetProcessHeap();
        HeapFree(v428, 0, v427);
        Src = 0LL;
      }
      v429 = v855[1];
      v855[0] = 0LL;
      if ( v855[1] )
      {
        v430 = GetProcessHeap();
        HeapFree(v430, 0, v429);
        v855[1] = 0LL;
      }
      if ( v7 )
      {
        v431 = GetProcessHeap();
        HeapFree(v431, 0, v7);
      }
      if ( v14 )
      {
        v432 = GetProcessHeap();
        HeapFree(v432, 0, v14);
      }
      if ( v13 < 0 )
      {
        v6 = v881;
        v5 = v915;
        v10 = v914;
        v8 = v916;
        goto LABEL_989;
      }
      if ( !v875 )
      {
LABEL_648:
        v517 = v880;
        v6 = v881;
        v5 = v915;
        v8 = v916;
        v919 = v879;
        v846 = 0LL;
        v10 = v914;
        v898 = (int *)v918;
        goto LABEL_990;
      }
      v841 = 0LL;
      v433 = 0LL;
      *(_OWORD *)v891 = 0LL;
      v940 = &unk_1806D5970;
      v434 = 0LL;
      v435 = GetProcessHeap();
      v436 = HeapAlloc(v435, 8u, 0xA0uLL);
      v437 = v436;
      if ( !v436 )
        goto LABEL_640;
      v438 = v940;
      v433 = v436;
      v837 = v436;
      *v436 = *v940;
      v436[1] = v438[1];
      v436[2] = v438[2];
      v436[3] = v438[3];
      v436[4] = v438[4];
      v436[5] = v438[5];
      v436[6] = v438[6];
      v436[7] = v438[7];
      v436[8] = v438[8];
      v436[9] = v438[9];
      v941 = &unk_1806D58B0;
      v439 = GetProcessHeap();
      v440 = HeapAlloc(v439, 8u, 8uLL);
      v441 = v440;
      if ( !v440 )
        goto LABEL_640;
      v434 = v440;
      v830 = v440;
      *v440 = *v941;
      v942 = __rdtsc();
      dwBytes = 0;
      if ( (int)sub_18005A6D0(4u, 4, (unsigned int *)&v970) < 0
        || (int)sub_18005A6D0(0, (int)v970, &dwBytes) < 0
        || (int)sub_18005A6D0(v442, 160, (unsigned int *)&v970) < 0
        || (v443 = sub_18005A6D0(dwBytes, (int)v970, &dwBytes), (v446 | v443) < 0)
        || (int)sub_18005A6D0(v445, v444 + 8, (unsigned int *)&v970) < 0
        || (v447 = sub_18005A6D0(dwBytes, (int)v970, &dwBytes), (v450 | v447) < 0)
        || (int)sub_18005A6D0(v449, v448 + 8, (unsigned int *)&v970) < 0
        || (v921 = (int)v970, v451 = sub_18005A6D0(dwBytes, (int)v970, &dwBytes), (v452 | v451) < 0) )
      {
LABEL_640:
        v511 = v841;
        v840 = 0LL;
        if ( v841 )
        {
          v512 = GetProcessHeap();
          HeapFree(v512, 0, v511);
          v841 = 0LL;
        }
        v513 = v891[1];
        v891[0] = 0LL;
        if ( v891[1] )
        {
          v514 = GetProcessHeap();
          HeapFree(v514, 0, v513);
          v891[1] = 0LL;
        }
        if ( v433 )
        {
          v515 = GetProcessHeap();
          HeapFree(v515, 0, v433);
        }
        if ( v434 )
        {
          v516 = GetProcessHeap();
          HeapFree(v516, 0, v434);
        }
        goto LABEL_648;
      }
      HIDWORD(v840) = dwBytes;
      v453 = dwBytes;
      v454 = GetProcessHeap();
      v455 = HeapAlloc(v454, 8u, v453);
      if ( !v455 )
        goto LABEL_639;
      v841 = v455;
      LODWORD(v840) = 0;
      v892 = 4;
      if ( (int)sub_18005A6B0((unsigned __int64)v455, 4LL, (unsigned __int64 *)&v844) < 0
        || v456 + 2 > (_DWORD *)((char *)v456 + HIDWORD(v840)) )
      {
        goto LABEL_639;
      }
      v458 = v844;
      *v456 = v457;
      *v458 = v892;
      v459 = v840 + 1;
      LODWORD(v840) = v840 + 1;
      if ( v841 )
      {
        v494 = (int *)v841;
        v845 = v841;
        if ( v459 )
        {
          while ( (int)sub_18005A6D0(4u, *v494, (unsigned int *)&v970) >= 0 )
          {
            v893 = (int)v970;
            if ( (int)sub_18005A6B0(v495, (unsigned int)v970, (unsigned __int64 *)&v845) < 0 )
              break;
            v494 = (int *)v845;
            if ( v496 + 1 >= v497 )
              goto LABEL_622;
          }
          goto LABEL_639;
        }
LABEL_622:
        if ( (int)sub_18005A6B0((unsigned __int64)v494, 4LL, (unsigned __int64 *)&v844) < 0
          || v498 + 41 > (_DWORD *)((char *)v841 + HIDWORD(v840)) )
        {
          goto LABEL_639;
        }
        v499 = v844;
        v500 = v460 + 124;
        *v498 = 160;
        *v499 = *v437;
        v499[1] = v437[1];
        v499[2] = v437[2];
        v499[3] = v437[3];
        v499[4] = v437[4];
        v499[5] = v437[5];
        v499[6] = v437[6];
        *(_OWORD *)((char *)v499 + v500 - 16) = v437[7];
        *(_OWORD *)((char *)v499 + v500) = *(_OWORD *)((char *)v437 + v500);
        *(_OWORD *)((char *)v499 + v500 + 16) = *(_OWORD *)((char *)v437 + v500 + 16);
        v461 = v840 + 1;
        LODWORD(v840) = v840 + 1;
      }
      else
      {
        if ( (int)sub_18005A6D0(4u, 160, (unsigned int *)&v970) < 0 )
          goto LABEL_639;
        v893 = (int)v970;
        if ( (int)sub_18005A6D0(HIDWORD(v840), (int)v970, (unsigned int *)&v840 + 1) < 0 )
          goto LABEL_639;
        v461 = v840 + 1;
        LODWORD(v840) = v840 + 1;
      }
      if ( v841 )
      {
        v504 = (int *)v841;
        v845 = v841;
        if ( v461 )
        {
          while ( (int)sub_18005A6D0(4u, *v504, (unsigned int *)&v970) >= 0 )
          {
            v894 = (int)v970;
            if ( (int)sub_18005A6B0(v505, (unsigned int)v970, (unsigned __int64 *)&v845) < 0 )
              break;
            v504 = (int *)v845;
            if ( v507 + 1 >= v506 )
              goto LABEL_633;
          }
          goto LABEL_639;
        }
LABEL_633:
        if ( (int)sub_18005A6B0((unsigned __int64)v504, 4LL, (unsigned __int64 *)&v844) < 0
          || v508 + 3 > (_DWORD *)((char *)v841 + HIDWORD(v840)) )
        {
          goto LABEL_639;
        }
        v509 = v844;
        v501 = v502 + 4;
        *v508 = v502 + 4;
        *v509 = *v441;
        v503 = v840 + 1;
        LODWORD(v840) = v840 + 1;
      }
      else
      {
        v501 = 8;
        if ( (int)sub_18005A6D0(v460, 8, (unsigned int *)&v970) < 0 )
          goto LABEL_639;
        v894 = (int)v970;
        if ( (int)sub_18005A6D0(HIDWORD(v840), (int)v970, (unsigned int *)&v840 + 1) < 0 )
          goto LABEL_639;
        v503 = v840 + 1;
        LODWORD(v840) = v840 + 1;
      }
      v943 = v942;
      if ( v841 )
      {
        v518 = (int *)v841;
        v845 = v841;
        if ( v503 )
        {
          while ( (int)sub_18005A6D0(4u, *v518, (unsigned int *)&v970) >= 0 )
          {
            v895 = (int)v970;
            if ( (int)sub_18005A6B0(v519, (unsigned int)v970, (unsigned __int64 *)&v845) < 0 )
              break;
            v518 = (int *)v845;
            if ( v521 + 1 >= v520 )
              goto LABEL_653;
          }
          goto LABEL_639;
        }
LABEL_653:
        if ( (int)sub_18005A6B0((unsigned __int64)v518, 4LL, (unsigned __int64 *)&v844) < 0
          || v522 + 3 > (unsigned int *)((char *)v841 + HIDWORD(v840)) )
        {
          goto LABEL_639;
        }
        v523 = v844;
        *v522 = v501;
        *v523 = v943;
      }
      else
      {
        if ( (int)sub_18005A6D0(v502, v501, (unsigned int *)&v970) < 0 )
          goto LABEL_639;
        v895 = (int)v970;
        if ( (int)sub_18005A6D0(HIDWORD(v840), (int)v970, (unsigned int *)&v840 + 1) < 0 )
          goto LABEL_639;
      }
      LODWORD(v840) = v840 + 1;
      if ( (int)sub_18005A6D0(v510, v510, (unsigned int *)&v970) >= 0 )
      {
        dwBytes_4 = (unsigned int)v970;
        if ( (int)sub_18005A6D0(v524, v501, (unsigned int *)&v970) >= 0 )
        {
          v930 = (int)v970;
          if ( (int)sub_18005A6D0(v525, (int)v970, &dwBytes_4) >= 0 )
          {
            LODWORD(v853) = dwBytes_4;
            v526 = 0;
            dwBytes_4 = 0;
            v527 = 0LL;
            j = 0LL;
            v889 = 0LL;
            v845 = 0LL;
            v836 = 0LL;
            v848 = 0;
            v839 = 0LL;
            v867 = 0LL;
            v860 = 0;
            v944 = __rdtsc();
            v852 = v501;
            v528 = sub_18005A6D0(v501, SHIDWORD(v840), &v852);
            v530 = 0LL;
            v531 = v528;
            if ( v528 >= 0 )
            {
              v532 = (v852 + 7) & 0xFFFFFFF8;
              if ( v532 >= v852 )
              {
                v852 = (v852 + 7) & 0xFFFFFFF8;
                v533 = v532;
                v534 = GetProcessHeap();
                v535 = (char *)HeapAlloc(v534, v501, v533);
                v530 = 0LL;
                v536 = v535;
                if ( v535 )
                {
                  v846 = v535;
                  *(_DWORD *)v535 = v840;
                  v531 = sub_18005A6B0((unsigned __int64)v535, 4LL, (unsigned __int64 *)&v846);
                  if ( v531 < 0
                    || (v538 = v846,
                        *(_DWORD *)v846 = HIDWORD(v840),
                        v531 = sub_18005A6B0((unsigned __int64)v538, v537, (unsigned __int64 *)&v846),
                        v531 < 0) )
                  {
                    v529 = v530;
                  }
                  else
                  {
                    *(_QWORD *)&v536[v852 - 8] = v944;
                    memcpy(v846, v841, HIDWORD(v840));
                    v526 = v852;
                    v530 = 0LL;
                    v529 = v536;
                    j = v536;
                    v536 = 0LL;
                  }
                  if ( v536 )
                  {
                    v539 = GetProcessHeap();
                    HeapFree(v539, 0, v536);
                    v529 = j;
                    v530 = 0LL;
                  }
                }
                else
                {
                  v531 = -1073741801;
                  v529 = 0LL;
                }
              }
              else
              {
                v531 = -1073741675;
              }
            }
            v540 = v531 | 0x10000000;
            if ( v540 < 0 )
              goto LABEL_944;
            v904 = v530;
            v541 = v530;
            v854 = v530;
            if ( v529 )
            {
              v544 = v526;
              v543 = 0LL;
              v870 = (void *)v544;
              if ( v544 && (v842 = v544 + 8, v545 = sub_1800B005C(v544 + 8), (v861 = v545) != 0LL) )
              {
                v546 = (unsigned __int8 *)j;
                v547 = 0;
                v831 = 0;
                for ( i = 0LL; i < v544; ++i )
                  v547 ^= *((_BYTE *)j + i);
                v831 = v547;
                v971 = 0xC81ECB17B1B54A58uLL;
                v549 = v545;
                v835 = 0;
                dwBytes = 0;
                v550 = -1;
                v551 = 0;
                v552 = v544 & 7;
                if ( (v544 & 7) != 0 )
                {
                  dwBytes = 0;
                  v835 = 0;
                  v553 = 0;
                  v554 = 56;
                  v555 = 0;
                  do
                  {
                    v556 = *v546++;
                    if ( v553 >= 4 )
                    {
                      v557 = (v556 << v554) | v835;
                      v835 = v557;
                    }
                    else
                    {
                      v557 = v835;
                      v555 |= v556 << (v554 - 32);
                    }
                    ++v553;
                    v554 -= 8;
                  }
                  while ( v553 < (int)v552 );
                  dwBytes = v555;
                  LODWORD(v970) = 0;
                  v558 = v557 ^ 0x42F6B18D;
                  v551 = v555 ^ 0xB17A307A;
                  v559 = v555 ^ 0xB17A307A;
                  v560 = v558;
                  if ( (v544 & 7) != 0 )
                  {
                    v561 = (int)v970;
                    do
                    {
                      v843 = v549 + 1;
                      if ( v561 >= 4 )
                      {
                        v560 = __ROL4__(v560, 8);
                        v562 = v560;
                      }
                      else
                      {
                        v559 = __ROL4__(v559, 8);
                        v562 = v559;
                      }
                      *v549 = v562;
                      ++v561;
                      v549 = v843;
                    }
                    while ( v561 < (int)v552 );
                  }
                  if ( v552 <= 4 )
                  {
                    v550 = 0;
                    if ( v552 < 4 )
                      v551 = v551 >> (8 * (4 - v552)) << (8 * (4 - v552));
                  }
                  else
                  {
                    v550 = v558 >> (8 * (8 - v552)) << (8 * (8 - v552));
                  }
                }
                v843 = (_BYTE *)(v544 >> 3);
                if ( v544 >> 3 )
                {
                  v563 = v549 + 7;
                  v564 = (unsigned __int64)v843;
                  v565 = v546 + 2;
                  v566 = v835;
                  v567 = dwBytes;
                  v568 = WORD2(v971);
                  LODWORD(v970) = WORD1(v971);
                  do
                  {
                    v569 = *(v565 - 1) | (*(v565 - 2) << 8);
                    v570 = v565[2] << 8;
                    v571 = *v565;
                    v565 += 8;
                    v572 = *(v565 - 7) | ((v571 | (v569 << 8)) << 8);
                    v573 = *(v565 - 3) | ((*(v565 - 4) | ((*(v565 - 5) | v570) << 8)) << 8);
                    v574 = v573 ^ v550;
                    v575 = v572 ^ HIDWORD(v971) ^ (v574 - 19032) ^ v551;
                    v576 = (__ROR4__(v575, 7) + WORD1(v971) * __ROR4__(v575 ^ HIDWORD(v971), 15)) ^ v574;
                    v577 = (v568 * __ROR4__(v576 - 1313519016, 9) - __ROR4__(v576, 10)) ^ v575;
                    v578 = (__ROL4__(v577, 5) + HIWORD(v971) * __ROL4__(v577 ^ v568, 4)) ^ v576;
                    v579 = (HIDWORD(v971) - (v578 ^ 0xB1B54A58)) ^ v577;
                    v580 = (WORD1(v971) * (v579 - 19032) - (v579 >> 6)) ^ v578;
                    v581 = (19032 * (v568 ^ __ROR4__(v580, 15))) ^ v579;
                    v582 = (v568 * (HIWORD(v971) + __ROR4__(~v581, 3))) ^ v580;
                    v583 = (v582 - 19032 - HIDWORD(v971)) ^ v581;
                    v584 = ((_DWORD)v970 * (v583 ^ HIWORD(v971))) ^ __ROR4__(v583, 10) ^ v582;
                    v585 = __ROR4__(v584, 3) ^ (v568 * __ROL4__(v584 ^ 0x4A58, 6)) ^ v583;
                    v586 = (19032 * (__ROR4__(v585, 15) - HIWORD(v971))) ^ v584;
                    v587 = (v586 >> 15) ^ (19032 * __ROL4__(v586 - v568, 3)) ^ (v586 >> 1) ^ (19032
                                                                                            * (v586 ^ HIWORD(v971))) ^ v585;
                    v588 = (WORD1(v971) * (v587 - v568) - (v587 >> 13)) ^ v586;
                    v589 = __ROR4__(v588, 11) ^ (v568 * __ROR4__(-1313519016 - v588, 9)) ^ v587;
                    v590 = (v589 + 1313519016 - HIWORD(v971)) ^ v588;
                    v591 = (19032 * (v590 ^ WORD1(v971)) - __ROR4__(v590, 7)) ^ v589;
                    v592 = (WORD1(v971) * __ROL4__(v591 ^ HIWORD(v971), 4) - __ROR4__(v591, 16)) ^ v590;
                    v593 = (__ROR4__(v592, 4) + v568 * __ROR4__(-1313519016 - v592, 10)) ^ v591;
                    v594 = __ROR4__(v593, 9) ^ (HIWORD(v971) * __ROR4__(v593 + 1313519016, 4)) ^ v592;
                    v595 = (19032 * __ROL4__(v594 ^ HIDWORD(v971), 8) - __ROL4__(v594, 2)) ^ v593;
                    v596 = (WORD1(v971) * __ROR4__(HIDWORD(v971) - v595, 11) - __ROR4__(v595, 12)) ^ v594;
                    v597 = (v596 >> 8) ^ (v568 * (v596 ^ WORD1(v971))) ^ v595;
                    v598 = v597 ^ HIDWORD(v971) ^ 0xB1B54A58 ^ v596;
                    v599 = v567 ^ v597;
                    *(v563 - 4) = v599;
                    v600 = v566 ^ v598;
                    *v563 = v600;
                    v567 = v572;
                    v601 = __ROR4__(v599, 8);
                    v566 = v573;
                    *(v563 - 5) = v601;
                    v563 += 8;
                    v602 = __ROR4__(v600, 8);
                    *(v563 - 9) = v602;
                    v603 = __ROR4__(v601, 8);
                    *(v563 - 14) = v603;
                    v604 = __ROR4__(v602, 8);
                    *(v563 - 10) = v604;
                    v605 = __ROR4__(v603, 8);
                    v606 = __ROR4__(v604, 8);
                    *(v563 - 15) = v605;
                    *(v563 - 11) = v606;
                    v550 = __ROR4__(v606, 8);
                    v551 = __ROR4__(v605, 8);
                    --v564;
                  }
                  while ( v564 );
                  v547 = v831;
                  v13 = v826;
                  v541 = v854;
                  v527 = v839;
                  v544 = (unsigned __int64)v870;
                }
                v607 = v861;
                *(_QWORD *)((char *)v861 + v544) = v547;
                v608 = v842;
                v958 = v842;
                v904 = v607;
                v959 = &qword_1806D5960;
                v960 = 8LL;
                v962 = 160LL;
                v961 = xmmword_1806D58C0;
                v609 = GetProcessHeap();
                v610 = HeapAlloc(v609, 8u, 0x30uLL);
                v611 = v610;
                if ( v610 )
                {
                  *v610 = v608;
                  v612 = GetProcessHeap();
                  v613 = HeapAlloc(v612, 8u, v608);
                  if ( v613 )
                  {
                    *((_QWORD *)v611 + 1) = v613;
                    memcpy(v613, v607, v608);
                    v611[4] = 160;
                    v614 = GetProcessHeap();
                    v615 = HeapAlloc(v614, 8u, 0xA0uLL);
                    v543 = 0LL;
                    if ( !v615 )
                      goto LABEL_702;
                    *((_QWORD *)v611 + 3) = v615;
                    *v615 = xmmword_1806D58C0[0];
                    v615[1] = xmmword_1806D58C0[1];
                    v615[2] = xmmword_1806D58C0[2];
                    v615[3] = xmmword_1806D58C0[3];
                    v615[4] = xmmword_1806D58C0[4];
                    v615[5] = xmmword_1806D58C0[5];
                    v615[6] = xmmword_1806D58C0[6];
                    v615[7] = xmmword_1806D58C0[7];
                    v615[8] = xmmword_1806D58C0[8];
                    v615[9] = xmmword_1806D58C0[9];
                    v611[8] = 8;
                    v616 = GetProcessHeap();
                    v617 = HeapAlloc(v616, 8u, 8uLL);
                    if ( v617 )
                    {
                      *((_QWORD *)v611 + 5) = v617;
                      v541 = v611;
                      *v617 = qword_1806D5960;
                      v542 = 0;
                      v611 = 0LL;
                    }
                    else
                    {
LABEL_702:
                      v542 = -1073741801;
                    }
                  }
                  else
                  {
                    v542 = -1073741801;
                    v543 = 0LL;
                  }
                  if ( v611 )
                  {
                    v618 = (void *)*((_QWORD *)v611 + 1);
                    if ( v618 )
                    {
                      v619 = GetProcessHeap();
                      HeapFree(v619, 0, v618);
                      *((_QWORD *)v611 + 1) = 0LL;
                    }
                    v620 = (void *)*((_QWORD *)v611 + 3);
                    if ( v620 )
                    {
                      v621 = GetProcessHeap();
                      HeapFree(v621, 0, v620);
                      *((_QWORD *)v611 + 3) = 0LL;
                    }
                    v543 = (void *)*((_QWORD *)v611 + 5);
                    if ( v543 )
                    {
                      v622 = GetProcessHeap();
                      HeapFree(v622, 0, v543);
                      v543 = 0LL;
                      *((_QWORD *)v611 + 5) = 0LL;
                    }
                    v623 = GetProcessHeap();
                    HeapFree(v623, 0, v611);
                  }
                }
                else
                {
                  v542 = -1073741801;
                  v543 = 0LL;
                }
                if ( v542 >= 0 )
                {
                  v889 = v541;
                  v541 = v543;
                }
              }
              else
              {
                v542 = -1073741823;
              }
              v624 = v904;
              if ( v904 )
              {
                v625 = GetProcessHeap();
                HeapFree(v625, 0, v624);
                v904 = v543;
              }
              if ( v541 )
              {
                v626 = (void *)v541[1];
                if ( v626 )
                {
                  v627 = GetProcessHeap();
                  HeapFree(v627, 0, v626);
                  v541[1] = v543;
                }
                v628 = (void *)v541[3];
                if ( v628 )
                {
                  v629 = GetProcessHeap();
                  HeapFree(v629, 0, v628);
                  v541[3] = v543;
                }
                v630 = (void *)v541[5];
                if ( v630 )
                {
                  v631 = GetProcessHeap();
                  HeapFree(v631, 0, v630);
                  v541[5] = v543;
                }
                v632 = GetProcessHeap();
                HeapFree(v632, 0, v541);
              }
            }
            else
            {
              v542 = -1073741811;
              v543 = 0LL;
            }
            v540 = v542 | 0x10000000;
            if ( v540 < 0 )
              goto LABEL_944;
            v633 = (const void **)v889;
            dwBytes = 4;
            v634 = sub_18005A6D0(4u, *(_DWORD *)v889, &dwBytes);
            if ( v634 < 0
              || (v634 = sub_18005A6D0(dwBytes, v635, &dwBytes), v634 < 0)
              || (v634 = sub_18005A6D0(dwBytes, *((_DWORD *)v633 + 4), &dwBytes), v634 < 0)
              || (v634 = sub_18005A6D0(dwBytes, v636, &dwBytes), v634 < 0) )
            {
              v637 = v858;
            }
            else
            {
              v634 = sub_18005A6D0(dwBytes, *((_DWORD *)v633 + 8), &dwBytes);
              v637 = v858;
              if ( v634 >= 0 )
                v637 = dwBytes;
              v858 = v637;
            }
            if ( v634 >= 0 )
            {
              v638 = v637;
              v639 = GetProcessHeap();
              v640 = HeapAlloc(v639, 8u, v638);
              if ( v640 )
              {
                *v640 = *(_DWORD *)v633;
                v969 = v640;
                v634 = sub_18005A6B0((unsigned __int64)v640, 4LL, (unsigned __int64 *)&v969);
                if ( v634 >= 0 )
                {
                  memcpy(v969, v633[1], *(unsigned int *)v633);
                  v634 = sub_18005A6B0((unsigned __int64)v969, *(unsigned int *)v633, (unsigned __int64 *)&v969);
                  if ( v634 >= 0 )
                  {
                    v641 = v969;
                    *(_DWORD *)v969 = *((_DWORD *)v633 + 4);
                    v634 = sub_18005A6B0((unsigned __int64)v641, 4LL, (unsigned __int64 *)&v969);
                    if ( v634 >= 0 )
                    {
                      memcpy(v969, v633[3], *((unsigned int *)v633 + 4));
                      v634 = sub_18005A6B0(
                               (unsigned __int64)v969,
                               *((unsigned int *)v633 + 4),
                               (unsigned __int64 *)&v969);
                      if ( v634 >= 0 )
                      {
                        v642 = v969;
                        *(_DWORD *)v969 = *((_DWORD *)v633 + 8);
                        v634 = sub_18005A6B0((unsigned __int64)v642, 4LL, (unsigned __int64 *)&v969);
                        if ( v634 >= 0 )
                        {
                          memcpy(v969, v633[5], *((unsigned int *)v633 + 8));
                          v634 = sub_18005A6B0(
                                   (unsigned __int64)v969,
                                   *((unsigned int *)v633 + 8),
                                   (unsigned __int64 *)&v969);
                          if ( v634 >= 0 )
                          {
                            v845 = v640;
                            v640 = v543;
                            dwBytes_4 = v858;
                          }
                        }
                      }
                    }
                  }
                }
                if ( v640 )
                {
                  v643 = GetProcessHeap();
                  HeapFree(v643, 0, v640);
                }
              }
              else
              {
                v634 = -1073741801;
              }
            }
            v540 = v634 | 0x10000000;
            if ( v540 < 0 )
              goto LABEL_944;
            v945 = v543;
            v896 = (int)v543;
            v946 = v543;
            v897 = (int)v543;
            v859 = 8;
            v644 = sub_18005A6D0(8u, v853, &v859);
            v540 = v644 | 0x10000000;
            if ( v644 >= 0 )
            {
              v646 = (v859 + 7) & 0xFFFFFFF8;
              if ( v646 >= v859 )
              {
                v885 = (v859 + 7) & 0xFFFFFFF8;
                v647 = sub_18005A6D0(v646, v645, &v885);
                v648 = v888;
                v540 = v647;
                if ( v647 >= 0 )
                  v648 = v885;
                v888 = v648;
              }
              else
              {
                v540 = -1073741675;
              }
              if ( v540 < 0 )
                goto LABEL_944;
              if ( v841 == v543 || (unsigned int)v840 <= 1 )
                goto LABEL_756;
              v649 = (unsigned int *)v841;
              v650 = (int)v543;
              v969 = v841;
              while ( 1 )
              {
                v651 = *v649;
                v540 = sub_18005A6B0((unsigned __int64)v649, 4LL, (unsigned __int64 *)&v969);
                if ( v540 < 0 )
                  break;
                v540 = sub_18005A6B0((unsigned __int64)v969, v651, (unsigned __int64 *)&v969);
                if ( v540 < 0 )
                  break;
                v649 = (unsigned int *)v969;
                if ( ++v650 )
                {
                  v652 = *(_DWORD *)v969;
                  v540 = sub_18005A6B0((unsigned __int64)v969, 4LL, (unsigned __int64 *)&v969);
                  if ( v540 >= 0 )
                  {
                    v653 = v969;
                    v896 = v652;
                    if ( !v652 )
                      v653 = v543;
                    v945 = v653;
                  }
                  break;
                }
              }
              if ( v540 < 0 )
                goto LABEL_944;
              if ( (unsigned int)v840 <= 2 )
              {
LABEL_756:
                v540 = -1073741811;
              }
              else
              {
                v654 = (unsigned int *)v841;
                v655 = (int)v543;
                v969 = v841;
                while ( 1 )
                {
                  v656 = *v654;
                  v540 = sub_18005A6B0((unsigned __int64)v654, 4LL, (unsigned __int64 *)&v969);
                  if ( v540 < 0 )
                    break;
                  v540 = sub_18005A6B0((unsigned __int64)v969, v656, (unsigned __int64 *)&v969);
                  if ( v540 < 0 )
                    break;
                  v654 = (unsigned int *)v969;
                  if ( (unsigned int)++v655 >= 2 )
                  {
                    v658 = *(_DWORD *)v969;
                    v540 = sub_18005A6B0((unsigned __int64)v969, 4LL, (unsigned __int64 *)&v969);
                    if ( v540 >= 0 )
                    {
                      v659 = v969;
                      v897 = v658;
                      if ( !v658 )
                        v659 = v543;
                      v946 = v659;
                    }
                    break;
                  }
                }
                if ( v540 < 0 )
                  goto LABEL_944;
                dwBytes = 4;
                v540 = sub_18005A6D0(4u, v657, &dwBytes);
                if ( v540 < 0
                  || (v540 = sub_18005A6D0(dwBytes, v660, &dwBytes), v540 < 0)
                  || (v540 = sub_18005A6D0(dwBytes, v661, &dwBytes), v540 < 0)
                  || (v540 = sub_18005A6D0(dwBytes, 4, &dwBytes), v540 < 0) )
                {
                  v663 = v878;
                }
                else
                {
                  v540 = sub_18005A6D0(dwBytes, v662, &dwBytes);
                  v663 = v878;
                  if ( v540 >= 0 )
                    v663 = dwBytes;
                  v878 = v663;
                }
                if ( v540 < 0 )
                  goto LABEL_944;
                if ( v663 > 0x400000 )
                {
                  v540 = -2147418113;
LABEL_944:
                  v793 = j;
                  if ( j )
                  {
                    v794 = GetProcessHeap();
                    HeapFree(v794, 0, v793);
                  }
                  v795 = v889;
                  if ( v889 )
                  {
                    v796 = (void *)*((_QWORD *)v889 + 1);
                    if ( v796 )
                    {
                      v797 = GetProcessHeap();
                      HeapFree(v797, 0, v796);
                      v795[1] = 0LL;
                    }
                    v798 = (void *)v795[3];
                    if ( v798 )
                    {
                      v799 = GetProcessHeap();
                      HeapFree(v799, 0, v798);
                      v795[3] = 0LL;
                    }
                    v800 = (void *)v795[5];
                    if ( v800 )
                    {
                      v801 = GetProcessHeap();
                      HeapFree(v801, 0, v800);
                      v795[5] = 0LL;
                    }
                    v802 = GetProcessHeap();
                    HeapFree(v802, 0, v795);
                    v889 = 0LL;
                  }
                  v803 = v845;
                  if ( v845 )
                  {
                    v804 = GetProcessHeap();
                    HeapFree(v804, 0, v803);
                  }
                  v805 = v836;
                  if ( v836 )
                  {
                    v806 = GetProcessHeap();
                    HeapFree(v806, 0, v805);
                  }
                  if ( v527 )
                  {
                    v807 = (void *)*((_QWORD *)v527 + 1);
                    if ( v807 )
                    {
                      v808 = GetProcessHeap();
                      HeapFree(v808, 0, v807);
                      *((_QWORD *)v527 + 1) = 0LL;
                    }
                    v809 = (void *)*((_QWORD *)v527 + 3);
                    if ( v809 )
                    {
                      v810 = GetProcessHeap();
                      HeapFree(v810, 0, v809);
                      *((_QWORD *)v527 + 3) = 0LL;
                    }
                    v811 = (void *)*((_QWORD *)v527 + 5);
                    if ( v811 )
                    {
                      v812 = GetProcessHeap();
                      HeapFree(v812, 0, v811);
                      *((_QWORD *)v527 + 5) = 0LL;
                    }
                    v813 = GetProcessHeap();
                    HeapFree(v813, 0, v527);
                  }
                  v814 = v867;
                  if ( v867 )
                  {
                    v815 = GetProcessHeap();
                    HeapFree(v815, 0, v814);
                  }
                  if ( v540 >= 0 )
                  {
                    if ( LODWORD(v891[0]) )
                    {
                      v816 = (unsigned int *)v891[1];
                      if ( v891[1] )
                      {
                        v842 = (SIZE_T)v891[1];
                        if ( (int)sub_18005A6B0((unsigned __int64)v891[1], 4LL, &v842) >= 0 )
                        {
                          v820 = (int *)v842;
                          v926 = v818;
                          if ( !v818 )
                            v820 = 0LL;
                          v963 = v820;
                          if ( v818 == (_DWORD)v819 )
                          {
                            v932 = *v820;
                            if ( v932 >= 0 && v817 > 1 )
                            {
                              for ( j = v816;
                                    (int)sub_18005A6B0((unsigned __int64)v816, v819, (unsigned __int64 *)&j) >= 0
                                 && (int)sub_18005A6B0((unsigned __int64)j, *v816, (unsigned __int64 *)&j) >= 0;
                                    v816 = (unsigned int *)j )
                              {
                                if ( v821 != -1 )
                                {
                                  if ( (int)sub_18005A6B0((unsigned __int64)j, v819, (unsigned __int64 *)&j) >= 0 )
                                  {
                                    v823 = j;
                                    v931 = v822;
                                    if ( !v822 )
                                      v823 = 0LL;
                                    v964 = v823;
                                    if ( v822 == 8 )
                                      v965 = *v823;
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
                  v434 = v830;
                  v433 = v837;
                  goto LABEL_640;
                }
                v848 = v663;
              }
            }
            if ( v540 < 0 )
              goto LABEL_944;
            v664 = v848;
            v665 = GetProcessHeap();
            v666 = (unsigned int *)HeapAlloc(v665, 8u, v664);
            if ( v666 )
            {
              v667 = v666;
              v836 = v666;
              v540 = 0x10000000;
            }
            else
            {
              v667 = (unsigned int *)v836;
              v540 = -805306345;
            }
            if ( v540 < 0 )
              goto LABEL_944;
            if ( !v845 || !v667 )
            {
              v540 = -2147024809;
              goto LABEL_944;
            }
            v947[0] = v845;
            v948 = dwBytes_4;
            v949 = v848;
            v947[1] = v667;
            v950 = (int)v543;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
              && (ProcAddress = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
            {
              v671 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v947);
              v669 = v848;
              v540 = v671 | 0x10000000;
              if ( v671 >= 0 )
                v669 = v949;
              v848 = v669;
            }
            else
            {
              LastError = GetLastError();
              v540 = LastError;
              if ( LastError > 0 )
                v540 = (unsigned __int16)LastError | 0x80070000;
              if ( v540 >= 0 )
                v540 = -2147467259;
              v669 = v848;
            }
            if ( v540 == -805306333 )
            {
              v540 = -2147024774;
              goto LABEL_944;
            }
            if ( v540 < 0 )
              goto LABEL_944;
            v842 = (SIZE_T)v543;
            if ( v669 < 4 )
            {
              v672 = -1073741762;
              goto LABEL_867;
            }
            v673 = *v667;
            v674 = v667 + 1;
            if ( v667 + 1 < v667 )
              goto LABEL_865;
            if ( v669 - 4 < (unsigned int)v673 )
            {
LABEL_814:
              v672 = -1073741762;
LABEL_866:
              v543 = 0LL;
              goto LABEL_867;
            }
            v675 = (unsigned int *)((char *)v674 + v673);
            v854 = (_QWORD *)((char *)v674 + v673);
            if ( (unsigned int *)((char *)v674 + v673) < v674 || (unsigned int)v673 >= 0xFFFFFFFC )
              goto LABEL_865;
            if ( v669 - ((_DWORD)v673 + 4) < 4 )
              goto LABEL_814;
            v676 = *v675;
            v677 = v675 + 1;
            if ( v675 + 1 < v675 )
              goto LABEL_865;
            v678 = v673 + 8;
            if ( (int)v673 + 8 < (unsigned int)(v673 + 4) )
              goto LABEL_865;
            if ( v669 - v678 < (unsigned int)v676 )
              goto LABEL_814;
            v679 = (unsigned int *)((char *)v677 + v676);
            if ( (unsigned int *)((char *)v677 + v676) < v677 )
              goto LABEL_865;
            v680 = v678 + v676;
            if ( v678 + (unsigned int)v676 < v678 )
              goto LABEL_865;
            if ( v669 - v680 < 4 )
              goto LABEL_814;
            v681 = *v679;
            v870 = v679 + 1;
            if ( v679 + 1 < v679 )
              goto LABEL_865;
            v682 = v680 + 4;
            if ( v680 + 4 < v680 )
              goto LABEL_865;
            if ( v669 - v682 < (unsigned int)v681 )
              goto LABEL_814;
            if ( v682 + (unsigned int)v681 < v682 )
            {
LABEL_865:
              v672 = -1073741675;
              goto LABEL_866;
            }
            if ( v669 != v682 + (_DWORD)v681 || (unsigned int)(v681 + v676 + v673) + 12LL != v669 )
              goto LABEL_814;
            v683 = GetProcessHeap();
            v684 = HeapAlloc(v683, 8u, 0x30uLL);
            v685 = (SIZE_T)v684;
            if ( !v684 )
            {
              v672 = -1073741801;
              v543 = 0LL;
LABEL_855:
              v527 = (_DWORD *)v842;
              v702 = 0LL;
              if ( v672 < 0 )
              {
                v702 = (_QWORD *)v842;
                v527 = 0LL;
              }
              v839 = v527;
              if ( v702 )
              {
                v703 = (void *)v702[1];
                if ( v703 )
                {
                  v704 = GetProcessHeap();
                  HeapFree(v704, 0, v703);
                  v702[1] = 0LL;
                }
                v705 = (void *)v702[3];
                if ( v705 )
                {
                  v706 = GetProcessHeap();
                  HeapFree(v706, 0, v705);
                  v702[3] = 0LL;
                }
                v707 = (void *)v702[5];
                if ( v707 )
                {
                  v708 = GetProcessHeap();
                  HeapFree(v708, 0, v707);
                  v702[5] = 0LL;
                }
                v709 = GetProcessHeap();
                HeapFree(v709, 0, v702);
                v839 = v527;
              }
LABEL_867:
              v540 = v672 | 0x10000000;
              if ( v540 < 0 )
                goto LABEL_944;
              v842 = (SIZE_T)v543;
              v710 = v543;
              v876 = v543;
              v711 = (unsigned int)v543;
              if ( !v527 || (v846 = (void *)*((_QWORD *)v527 + 1)) == 0LL || *v527 == (_DWORD)v543 )
              {
                v540 = -805306355;
                goto LABEL_944;
              }
              v712 = (unsigned int)*v527;
              LODWORD(v853) = (_DWORD)v543;
              if ( v712 )
              {
                v713 = v712 - 8;
                v854 = (_QWORD *)v713;
                v714 = sub_1800B005C(v713);
                v870 = v714;
                if ( v714 )
                {
                  v715 = (unsigned __int8 *)v846;
                  v831 = 0;
                  v716 = 0;
                  v969 = (void *)0x7F1137FAB69605ELL;
                  v717 = v714;
                  v718 = 0;
                  v719 = 0;
                  v720 = v713 & 7;
                  if ( (v713 & 7) != 0 )
                  {
                    v838 = 0;
                    LODWORD(v971) = 0;
                    v721 = 56;
                    do
                    {
                      v722 = *v715++;
                      if ( v719 >= 4 )
                      {
                        v723 = (v722 << v721) | v838;
                        v838 = v723;
                      }
                      else
                      {
                        v723 = v838;
                        v718 |= v722 << (v721 - 32);
                      }
                      ++v719;
                      v721 -= 8;
                    }
                    while ( v719 < (int)v720 );
                    LODWORD(v971) = v718;
                    LODWORD(v970) = 0;
                    v719 = v718 ^ 0x92F65A5;
                    v724 = v723 ^ 0x699A899C;
                    v725 = v719;
                    v726 = v723 ^ 0x699A899C;
                    if ( (v713 & 7) != 0 )
                    {
                      v727 = (int)v970;
                      do
                      {
                        v843 = v717 + 1;
                        if ( v727 >= 4 )
                        {
                          v726 = __ROL4__(v726, 8);
                          v728 = v726;
                        }
                        else
                        {
                          v725 = __ROL4__(v725, 8);
                          v728 = v725;
                        }
                        *v717 = v728;
                        ++v727;
                        v717 = v843;
                      }
                      while ( v727 < (int)v720 );
                      v711 = v842;
                    }
                    if ( v720 <= 4 )
                    {
                      v718 = 0;
                      if ( v720 < 4 )
                        v719 = (unsigned int)v719 >> (8 * (4 - v720)) << (8 * (4 - v720));
                    }
                    else
                    {
                      v718 = v724 >> (8 * (8 - v720)) << (8 * (8 - v720));
                    }
                  }
                  else
                  {
                    LODWORD(v971) = 0;
                  }
                  v843 = (_BYTE *)(v713 >> 3);
                  if ( v713 >> 3 )
                  {
                    v729 = v717 + 7;
                    v730 = HIDWORD(v969);
                    v731 = v715 + 2;
                    v732 = v971;
                    v733 = (unsigned __int64)v843;
                    v734 = HIDWORD(v969) ^ 0xAB69605E;
                    LODWORD(v970) = WORD1(v969);
                    v735 = WORD2(v969);
                    dwBytes = 24670;
                    v835 = WORD2(v969);
                    do
                    {
                      v736 = *(v731 - 1) | (*(v731 - 2) << 8);
                      v737 = v731[2] << 8;
                      v738 = *v731;
                      v731 += 8;
                      v739 = *(v731 - 7) | ((v738 | (v736 << 8)) << 8);
                      v740 = v739 ^ v719;
                      v741 = *(v731 - 3) | ((*(v731 - 4) | ((*(v731 - 5) | v737) << 8)) << 8);
                      v742 = v734 ^ v740 ^ v741 ^ v718;
                      v743 = (__ROL4__(v742, 10) + v735 * __ROL4__(v742 + 1419157410, 5)) ^ v740;
                      v744 = (WORD1(v969) * __ROR4__(v743 + v730, 9) - __ROL4__(v743, 2)) ^ v742;
                      v745 = (dwBytes * (v744 - v835) - (v744 >> 13)) ^ v743;
                      v746 = (HIWORD(v969) * __ROL4__(v745 ^ WORD1(v969), 6) - __ROL4__(v745, 2)) ^ v744;
                      v747 = (v730 - (v746 ^ 0xAB69605E)) ^ v745;
                      v748 = ((_DWORD)v970 * (v747 ^ v835)) ^ __ROR4__(v747, 6) ^ v746;
                      v749 = (__ROL4__(v748, 2) + dwBytes * __ROR4__(v748 + v730, 15)) ^ v747;
                      v750 = (HIWORD(v969) * __ROR4__(v749 + 1419157410, 14) - __ROL4__(v749, 8)) ^ v748;
                      v751 = __ROR4__(v750, 10) ^ (v835 * __ROR4__(v750 ^ 0xAB69605E, 12)) ^ v749;
                      v752 = (v751 >> 10) ^ (WORD1(v969) * (v751 ^ HIWORD(v969))) ^ v750;
                      v753 = (HIWORD(v969) * (dwBytes + __ROR4__(~v752, 5))) ^ v751;
                      v754 = v752 ^ (v753 - HIWORD(v969)) ^ 0xAB69605E;
                      v755 = ((v754 >> 2) + v835 * __ROL4__(HIWORD(v969) ^ v754, 2)) ^ v753;
                      v756 = (__ROL4__(v755, 7) + WORD1(v969) * __ROR4__(v755 - v730, 6)) ^ v754;
                      v757 = (dwBytes * (v835 ^ v756) + __ROR4__(v756, 9)) ^ v755;
                      v758 = (__ROL4__(v757, 7) + HIWORD(v969) * __ROL4__(WORD1(v969) ^ v757, 5)) ^ v756;
                      v759 = v730 ^ v757 ^ v758 ^ 0xAB69605E;
                      v760 = (v835 * (__ROR4__(v759, 3) - WORD1(v969))) ^ v758;
                      v761 = (dwBytes * __ROR4__(v760 - v730, 1) - __ROR4__(v760, 6)) ^ v759;
                      v762 = (__ROL4__(v761, 14) + HIWORD(v969) * __ROL4__(v761 - 1419157410, 3)) ^ v760;
                      v763 = (v835 * __ROL4__(v762 - 1419157410, 15) - __ROR4__(v762, 14)) ^ v761;
                      v735 = v835;
                      v764 = (v763 >> 3) ^ (WORD1(v969) * (dwBytes ^ v763)) ^ v762;
                      v765 = v838 ^ v764;
                      v838 = v741;
                      v766 = v732 ^ v763 ^ __ROL4__(v764, 2) ^ (dwBytes * __ROL4__(v730 ^ v764, 4));
                      v732 = v739;
                      *(v729 - 4) = v766;
                      *v729 = v765;
                      v729 += 8;
                      v767 = __ROR4__(v766, 8);
                      *(v729 - 13) = v767;
                      v768 = __ROR4__(v765, 8);
                      *(v729 - 9) = v768;
                      v769 = __ROR4__(v767, 8);
                      *(v729 - 14) = v769;
                      v770 = __ROR4__(v768, 8);
                      *(v729 - 10) = v770;
                      v771 = __ROR4__(v769, 8);
                      v772 = __ROR4__(v770, 8);
                      *(v729 - 15) = v771;
                      *(v729 - 11) = v772;
                      v718 = __ROR4__(v772, 8);
                      v719 = __ROR4__(v771, 8);
                      --v733;
                    }
                    while ( v733 );
                    v716 = v831;
                    v13 = v826;
                    v527 = v839;
                    v711 = v842;
                    v713 = (SIZE_T)v854;
                    v714 = v870;
                  }
                  for ( k = 0LL; k < v713; ++k )
                    v716 ^= *((_BYTE *)v714 + k);
                  if ( v716 == *(_QWORD *)((char *)v846 + v713) )
                  {
                    v774 = v853;
                    v710 = v714;
                    v876 = v714;
                    v714 = 0LL;
                    v711 = v713;
                  }
                  else
                  {
                    v710 = v876;
                    v774 = -1073425151;
                  }
                  if ( v714 )
                  {
                    sub_1800BB90C(v714);
                    v710 = v876;
                  }
                  v543 = 0LL;
                  if ( v774 >= 0 )
                  {
                    v867 = v710;
                    v540 = 0x10000000;
                    v710 = 0LL;
                    v860 = v711;
                    v876 = 0LL;
                    goto LABEL_907;
                  }
                }
                else
                {
                  v710 = v876;
                  v543 = 0LL;
                }
              }
              v711 = v860;
              v540 = -805306367;
LABEL_907:
              if ( v710 )
              {
                v775 = GetProcessHeap();
                HeapFree(v775, 0, v710);
                v711 = v860;
                v876 = v543;
              }
              if ( v540 < 0 )
                goto LABEL_944;
              v838 = (unsigned int)v543;
              v846 = v867;
              if ( v711 >= 4 )
              {
                LODWORD(v853) = *(_DWORD *)v867;
                v776 = sub_18005A6B0((unsigned __int64)v867, 4LL, (unsigned __int64 *)&v846);
                if ( v776 < 0 )
                  goto LABEL_943;
                v776 = sub_18005A6D0(0, v777, &v838);
                if ( v776 < 0 )
                  goto LABEL_943;
                if ( v711 - v838 >= v778 )
                {
                  v779 = *(unsigned int *)v846;
                  v776 = sub_18005A6B0((unsigned __int64)v846, v778, (unsigned __int64 *)&v846);
                  if ( v776 < 0 )
                    goto LABEL_943;
                  v776 = sub_18005A6D0(v838, v780, &v838);
                  if ( v776 < 0 )
                    goto LABEL_943;
                  if ( v711 - v838 >= (unsigned int)v779 )
                  {
                    v776 = sub_18005A6D0(v838, v779, &v838);
                    if ( v776 < 0 )
                      goto LABEL_943;
                    v783 = v846;
                    if ( v781 + (unsigned __int64)v711 >= (unsigned __int64)v846 + v779
                      && (unsigned __int64)v711 + v781 - v779 - (_QWORD)v846 < 8 )
                    {
                      LODWORD(v971) = v782;
                      v784 = v782;
                      v776 = v782;
                      if ( !v846 )
                        goto LABEL_932;
                      v776 = sub_18005A6B0((unsigned __int64)v846, (unsigned int)v779, (unsigned __int64 *)&v843);
                      if ( v776 < 0 )
                        goto LABEL_940;
                      v786 = (unsigned __int64)v843;
                      if ( v783 < v843 )
                      {
                        do
                        {
                          v776 = sub_18005A6B0(v785, 4LL, (unsigned __int64 *)&v843);
                          if ( v776 < 0 )
                            goto LABEL_943;
                          if ( (unsigned __int64)v843 > v788 )
                            goto LABEL_935;
                          v789 = sub_18005A6D0(4u, *v787, (unsigned int *)&v970);
                          v776 = v789;
                          if ( v789 >= 0 )
                            v791 = (unsigned int)v970;
                          v865 = v791;
                          if ( v789 < 0 )
                            goto LABEL_943;
                          v776 = sub_18005A6B0(v790, v791, (unsigned __int64 *)&v854);
                          if ( v776 < 0 )
                            goto LABEL_943;
                          v785 = (unsigned __int64)v854;
                          if ( (unsigned __int64)v854 > v786 )
                            goto LABEL_935;
                          LODWORD(v971) = v971 + 1;
                        }
                        while ( (unsigned __int64)v854 < v786 );
                      }
                      if ( v785 == v786 )
                      {
LABEL_932:
                        if ( (_DWORD)v779 )
                        {
                          v792 = GetProcessHeap();
                          v784 = (unsigned __int64)HeapAlloc(v792, 8u, (unsigned int)v779);
                          if ( !v784 )
                          {
                            v776 = -1073741801;
                            goto LABEL_940;
                          }
                          v776 = 0;
                        }
                        if ( v783 )
                          memcpy((void *)v784, v783, (unsigned int)v779);
                        LODWORD(v891[0]) = v971;
                        v891[1] = (LPVOID)v784;
LABEL_940:
                        if ( v776 < 0 || (_DWORD)v853 == LODWORD(v891[0]) )
                          goto LABEL_943;
                        goto LABEL_942;
                      }
LABEL_935:
                      v776 = -1073741811;
LABEL_943:
                      v540 = v776 | 0x10000000;
                      goto LABEL_944;
                    }
                  }
                }
              }
LABEL_942:
              v776 = -1073741762;
              goto LABEL_943;
            }
            v686 = (char *)v836 + 4;
            if ( v836 == (LPVOID)-4LL )
            {
              v543 = 0LL;
              *(_DWORD *)v684 = 0;
              v684[1] = 0LL;
            }
            else
            {
              *(_DWORD *)v684 = v673;
              v687 = GetProcessHeap();
              v688 = HeapAlloc(v687, 8u, v673);
              if ( !v688 )
              {
                v672 = -1073741801;
                v543 = 0LL;
                goto LABEL_847;
              }
              *(_QWORD *)(v685 + 8) = v688;
              memcpy(v688, v686, v673);
              v543 = 0LL;
            }
            v689 = (char *)v854 + 4;
            if ( v854 == (_QWORD *)-4LL )
            {
              *(_DWORD *)(v685 + 16) = 0;
              *(_QWORD *)(v685 + 24) = 0LL;
            }
            else
            {
              *(_DWORD *)(v685 + 16) = v676;
              v690 = GetProcessHeap();
              v691 = HeapAlloc(v690, 8u, v676);
              if ( !v691 )
              {
LABEL_839:
                v672 = -1073741801;
                goto LABEL_847;
              }
              *(_QWORD *)(v685 + 24) = v691;
              memcpy(v691, v689, v676);
            }
            v692 = v870;
            if ( v870 )
            {
              *(_DWORD *)(v685 + 32) = v681;
              v693 = GetProcessHeap();
              v694 = HeapAlloc(v693, 8u, v681);
              if ( !v694 )
                goto LABEL_839;
              *(_QWORD *)(v685 + 40) = v694;
              memcpy(v694, v692, v681);
            }
            else
            {
              *(_DWORD *)(v685 + 32) = 0;
              *(_QWORD *)(v685 + 40) = 0LL;
            }
            v842 = v685;
            v672 = 0;
            v685 = 0LL;
LABEL_847:
            if ( v685 )
            {
              v695 = *(void **)(v685 + 8);
              if ( v695 )
              {
                v696 = GetProcessHeap();
                HeapFree(v696, 0, v695);
                *(_QWORD *)(v685 + 8) = 0LL;
              }
              v697 = *(void **)(v685 + 24);
              if ( v697 )
              {
                v698 = GetProcessHeap();
                HeapFree(v698, 0, v697);
                *(_QWORD *)(v685 + 24) = 0LL;
              }
              v699 = *(void **)(v685 + 40);
              if ( v699 )
              {
                v700 = GetProcessHeap();
                HeapFree(v700, 0, v699);
                *(_QWORD *)(v685 + 40) = 0LL;
              }
              v701 = GetProcessHeap();
              HeapFree(v701, 0, (LPVOID)v685);
            }
            goto LABEL_855;
          }
        }
      }
LABEL_639:
      v434 = v441;
      goto LABEL_640;
    }
    HIDWORD(Size) = dwBytes;
    v53 = dwBytes;
    v54 = GetProcessHeap();
    v55 = HeapAlloc(v54, 8u, v53);
    v56 = 0LL;
    if ( !v55 )
    {
LABEL_38:
      v13 = -1073741801;
LABEL_96:
      v826 = v13;
      goto LABEL_498;
    }
    Src = v55;
    LODWORD(Size) = 0;
    v899 = 0;
    v13 = sub_18005A6B0((unsigned __int64)v55, 4LL, (unsigned __int64 *)&v844);
    v826 = v13;
    if ( v13 < 0 )
      goto LABEL_498;
    if ( v57 + 2 > (unsigned int *)((char *)v57 + HIDWORD(Size)) )
      goto LABEL_91;
    v59 = v844;
    *v57 = v58;
    *v59 = v899;
    v60 = Size + 1;
    LODWORD(Size) = Size + 1;
    if ( Src )
    {
      v64 = (int *)Src;
      v836 = Src;
      if ( v60 )
      {
        while ( 1 )
        {
          v65 = sub_18005A6D0(4u, *v64, &dwBytes_4);
          v826 = v65;
          v13 = v65;
          if ( v65 >= 0 )
            v67 = dwBytes_4;
          v863 = v67;
          if ( v65 < 0 )
            break;
          v826 = sub_18005A6B0(v66, v67, (unsigned __int64 *)&v836);
          v13 = v826;
          if ( v826 < 0 )
            break;
          v64 = (int *)v836;
          if ( v68 + 1 >= (unsigned int)Size )
            goto LABEL_54;
        }
        v62 = 4;
      }
      else
      {
LABEL_54:
        v826 = sub_18005A6B0((unsigned __int64)v64, 4LL, (unsigned __int64 *)&v844);
        v13 = v826;
        if ( v826 >= 0 )
        {
          if ( v69 + 41 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
            goto LABEL_91;
          v70 = v844;
          v71 = v62 + 124;
          *v69 = 160;
          *v70 = *v16;
          v70[1] = v16[1];
          v70[2] = v16[2];
          v70[3] = v16[3];
          v70[4] = v16[4];
          v70[5] = v16[5];
          v70[6] = v16[6];
          *(_OWORD *)((char *)v70 + v71 - 16) = v16[7];
          *(_OWORD *)((char *)v70 + v71) = *(_OWORD *)((char *)v16 + v71);
          *(_OWORD *)((char *)v70 + v71 + 16) = *(_OWORD *)((char *)v16 + v71 + 16);
          LODWORD(Size) = Size + 1;
        }
      }
    }
    else
    {
      v61 = sub_18005A6D0(v58, 160, &dwBytes_4);
      v63 = v863;
      v13 = v61;
      v826 = v61;
      if ( v61 >= 0 )
        v63 = dwBytes_4;
      v863 = v63;
      if ( v61 >= 0 )
      {
        v826 = sub_18005A6D0(HIDWORD(Size), v63, (unsigned int *)&Size + 1);
        v13 = v826;
        if ( v826 >= 0 )
        {
          LODWORD(Size) = Size + 1;
          goto LABEL_59;
        }
      }
    }
    if ( v13 < 0 )
      goto LABEL_498;
LABEL_59:
    if ( Src )
    {
      v75 = (int *)Src;
      v836 = Src;
      if ( (_DWORD)Size )
      {
        while ( 1 )
        {
          v76 = sub_18005A6D0(4u, *v75, &dwBytes_4);
          v826 = v76;
          v13 = v76;
          if ( v76 >= 0 )
            v79 = dwBytes_4;
          v864 = v79;
          if ( v76 < 0 )
            break;
          v826 = sub_18005A6B0(v78, v79, (unsigned __int64 *)&v836);
          v13 = v826;
          if ( v826 < 0 )
          {
            v73 = 4;
            goto LABEL_76;
          }
          v75 = (int *)v836;
          if ( v80 + 1 >= (unsigned int)Size )
            goto LABEL_71;
        }
        v73 = v77;
      }
      else
      {
LABEL_71:
        v826 = sub_18005A6B0((unsigned __int64)v75, 4LL, (unsigned __int64 *)&v844);
        v13 = v826;
        if ( v826 >= 0 )
        {
          if ( v81 + 3 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
            goto LABEL_91;
          v82 = v844;
          *v81 = 8;
          *v82 = *v14;
          LODWORD(Size) = Size + 1;
        }
      }
    }
    else
    {
      v72 = sub_18005A6D0(v62, 8, &dwBytes_4);
      v74 = v864;
      v13 = v72;
      v826 = v72;
      if ( v72 >= 0 )
        v74 = dwBytes_4;
      v864 = v74;
      if ( v72 >= 0 )
      {
        v826 = sub_18005A6D0(HIDWORD(Size), v74, (unsigned int *)&Size + 1);
        v13 = v826;
        if ( v826 >= 0 )
        {
          LODWORD(Size) = Size + 1;
LABEL_77:
          v924 = v917;
          if ( !Src )
          {
            v83 = sub_18005A6D0(v73, 8, &dwBytes_4);
            v84 = v866;
            v13 = v83;
            v826 = v83;
            if ( v83 >= 0 )
              v84 = dwBytes_4;
            v866 = v84;
            if ( v83 >= 0 )
            {
              v826 = sub_18005A6D0(HIDWORD(Size), v84, (unsigned int *)&Size + 1);
              v13 = v826;
              if ( v826 >= 0 )
              {
                LODWORD(Size) = Size + 1;
                goto LABEL_94;
              }
            }
LABEL_93:
            if ( v13 < 0 )
              goto LABEL_498;
LABEL_94:
            if ( (int)sub_18005A6F0(L"shell32-license-GroupPolicy-TryHarderPinned", v84, &v836) < 0 )
              goto LABEL_95;
            v826 = sub_18005A6B0((unsigned __int64)v836, 1LL, (unsigned __int64 *)&v836);
            v13 = v826;
            if ( v826 >= 0 )
            {
              if ( 2 * (_DWORD)v836 )
              {
                if ( Src )
                {
                  v94 = (int *)Src;
                  v836 = Src;
                  if ( (_DWORD)Size )
                  {
                    while ( 1 )
                    {
                      v95 = sub_18005A6D0(4u, *v94, &dwBytes_4);
                      v826 = v95;
                      v13 = v95;
                      if ( v95 >= 0 )
                        v97 = dwBytes_4;
                      v868 = v97;
                      if ( v95 < 0 )
                        break;
                      v826 = sub_18005A6B0(v96, v97, (unsigned __int64 *)&v836);
                      v13 = v826;
                      if ( v826 < 0 )
                        break;
                      v94 = (int *)v836;
                      LODWORD(v56) = (_DWORD)v56 + 1;
                      if ( (unsigned int)v56 >= (unsigned int)Size )
                        goto LABEL_111;
                    }
                    v56 = 0LL;
                  }
                  else
                  {
LABEL_111:
                    v56 = 0LL;
                    v826 = sub_18005A6B0((unsigned __int64)v94, 4LL, (unsigned __int64 *)&v844);
                    v13 = v826;
                    if ( v826 >= 0 )
                    {
                      if ( (char *)v98 + v99 + 4 <= (char *)Src + HIDWORD(Size) )
                      {
                        v100 = v844;
                        *v98 = v99;
                        memcpy(v100, L"shell32-license-GroupPolicy-TryHarderPinned", (unsigned int)v99);
                        LODWORD(Size) = Size + 1;
                      }
                      else
                      {
                        v13 = -1073741789;
                        v826 = -1073741789;
                      }
                    }
                  }
                }
                else
                {
                  v92 = sub_18005A6D0(4u, 2 * (int)v836, &dwBytes_4);
                  v93 = v868;
                  v13 = v92;
                  v826 = v92;
                  if ( v92 >= 0 )
                    v93 = dwBytes_4;
                  v868 = v93;
                  if ( v92 >= 0 )
                  {
                    v826 = sub_18005A6D0(HIDWORD(Size), v93, (unsigned int *)&Size + 1);
                    v13 = v826;
                    if ( v826 >= 0 )
                    {
                      LODWORD(Size) = Size + 1;
                      v13 = 0;
                      v826 = 0;
                    }
                  }
                }
              }
              else
              {
                v13 = -1073741811;
                v826 = -1073741811;
              }
            }
            if ( v13 < 0 )
              goto LABEL_497;
            v900 = v875;
            if ( Src )
            {
              v104 = (int *)Src;
              v836 = Src;
              if ( (_DWORD)Size )
              {
                while ( 1 )
                {
                  v105 = sub_18005A6D0(4u, *v104, &dwBytes_4);
                  v826 = v105;
                  v13 = v105;
                  if ( v105 >= 0 )
                    v107 = dwBytes_4;
                  v869 = v107;
                  if ( v105 < 0 )
                    break;
                  v826 = sub_18005A6B0(v106, v107, (unsigned __int64 *)&v836);
                  v13 = v826;
                  if ( v826 < 0 )
                    break;
                  v104 = (int *)v836;
                  if ( v108 + 1 >= (unsigned int)Size )
                    goto LABEL_130;
                }
                v102 = 4;
              }
              else
              {
LABEL_130:
                v826 = sub_18005A6B0((unsigned __int64)v104, 4LL, (unsigned __int64 *)&v844);
                v13 = v826;
                if ( v826 >= 0 )
                {
                  if ( v109 + 2 > (unsigned int *)((char *)Src + HIDWORD(Size)) )
                    goto LABEL_132;
                  v110 = v844;
                  *v109 = v102;
                  *v110 = v900;
                  LODWORD(Size) = Size + 1;
                }
              }
            }
            else
            {
              v101 = sub_18005A6D0(4u, 4, &dwBytes_4);
              v103 = v869;
              v13 = v101;
              v826 = v101;
              if ( v101 >= 0 )
                v103 = dwBytes_4;
              v869 = v103;
              if ( v101 >= 0 )
              {
                v826 = sub_18005A6D0(HIDWORD(Size), v103, (unsigned int *)&Size + 1);
                v13 = v826;
                if ( v826 >= 0 )
                {
                  LODWORD(Size) = Size + 1;
LABEL_136:
                  v862 = v102;
                  if ( !Src )
                  {
                    v111 = sub_18005A6D0(v102, v102, &dwBytes_4);
                    v113 = v871;
                    v13 = v111;
                    v826 = v111;
                    if ( v111 >= 0 )
                      v113 = dwBytes_4;
                    v871 = v113;
                    if ( v111 >= 0 )
                    {
                      v826 = sub_18005A6D0(HIDWORD(Size), v113, (unsigned int *)&Size + 1);
                      v13 = v826;
                      if ( v826 >= 0 )
                      {
                        LODWORD(Size) = Size + 1;
                        goto LABEL_154;
                      }
                    }
                    goto LABEL_153;
                  }
                  v114 = (int *)Src;
                  v836 = Src;
                  if ( (_DWORD)Size )
                  {
                    while ( 1 )
                    {
                      v115 = sub_18005A6D0(4u, *v114, &dwBytes_4);
                      v826 = v115;
                      v13 = v115;
                      if ( v115 >= 0 )
                        v118 = dwBytes_4;
                      v871 = v118;
                      if ( v115 < 0 )
                        break;
                      v826 = sub_18005A6B0(v117, v118, (unsigned __int64 *)&v836);
                      v13 = v826;
                      if ( v826 < 0 )
                      {
                        v112 = 4;
                        goto LABEL_153;
                      }
                      v114 = (int *)v836;
                      if ( v119 + 1 >= (unsigned int)Size )
                        goto LABEL_148;
                    }
                    v112 = v116;
LABEL_153:
                    if ( v13 >= 0 )
                    {
LABEL_154:
                      v122 = sub_18005A6D0(v112, v112, &dwBytes_4);
                      v124 = v850;
                      v13 = v122;
                      v826 = v122;
                      if ( v122 >= 0 )
                        v124 = dwBytes_4;
                      v850 = v124;
                      if ( v122 < 0 )
                        goto LABEL_179;
                      dwBytes = v124;
                      v125 = sub_18005A6D0(v123, 8, &dwBytes_4);
                      v826 = v125;
                      v127 = v126;
                      v13 = v125;
                      if ( v125 >= 0 )
                        v127 = dwBytes_4;
                      v850 = v127;
                      if ( v125 < 0 )
                        goto LABEL_179;
                      v826 = sub_18005A6D0(v126, v127, &dwBytes);
                      v13 = v826;
                      if ( v826 < 0 )
                        goto LABEL_179;
                      v129 = sub_18005A6D0(v128, v128, &dwBytes_4);
                      v826 = v129;
                      v13 = v129;
                      if ( v129 >= 0 )
                        v130 = dwBytes_4;
                      v850 = v130;
                      if ( v129 < 0 )
                        goto LABEL_179;
                      v826 = sub_18005A6D0(dwBytes, v130, &dwBytes);
                      v13 = v826;
                      if ( v826 < 0 )
                        goto LABEL_179;
                      v132 = sub_18005A6D0(v131, v131, &dwBytes_4);
                      v826 = v132;
                      v13 = v132;
                      if ( v132 >= 0 )
                        v133 = dwBytes_4;
                      v850 = v133;
                      if ( v132 < 0 )
                        goto LABEL_179;
                      v826 = sub_18005A6D0(dwBytes, v133, &dwBytes);
                      v13 = v826;
                      if ( v826 < 0 )
                        goto LABEL_179;
                      v135 = sub_18005A6D0(v134, v134, &dwBytes_4);
                      v826 = v135;
                      v13 = v135;
                      if ( v135 >= 0 )
                        v136 = dwBytes_4;
                      v850 = v136;
                      if ( v135 < 0 )
                        goto LABEL_179;
                      v826 = sub_18005A6D0(dwBytes, v136, &dwBytes);
                      v13 = v826;
                      if ( v826 < 0 )
                        goto LABEL_179;
                      v138 = sub_18005A6D0(v137, v137, &dwBytes_4);
                      v826 = v138;
                      v13 = v138;
                      if ( v138 >= 0 )
                        v139 = dwBytes_4;
                      v850 = v139;
                      if ( v138 < 0 )
                      {
LABEL_179:
                        v140 = v862;
                      }
                      else
                      {
                        v13 = sub_18005A6D0(dwBytes, v139, &dwBytes);
                        v826 = v13;
                        v140 = v862;
                        if ( v13 >= 0 )
                          v140 = dwBytes;
                      }
                      dwBytes_4 = v140;
                      if ( v13 < 0 )
                        goto LABEL_497;
                      j = 0LL;
                      v141 = 0;
                      v890 = 0LL;
                      v836 = 0LL;
                      v142 = 0;
                      LODWORD(v971) = 0;
                      v867 = 0LL;
                      v847 = 0;
                      v839 = 0LL;
                      v845 = 0LL;
                      v874 = 0;
                      v925 = __rdtsc();
                      v851 = 8;
                      v144 = sub_18005A6D0(8u, SHIDWORD(Size), &v851);
                      if ( v144 < 0 )
                      {
LABEL_194:
                        v13 = v144 | 0x10000000;
                        v826 = v13;
                        if ( v13 < 0 )
                          goto LABEL_468;
                        lpMem = 0LL;
                        v152 = 0LL;
                        v969 = 0LL;
                        if ( v143 )
                        {
                          v154 = v141;
                          v853 = v141;
                          if ( v141 && (v155 = sub_1800B005C(v141 + 8LL), v861 = v155, (v156 = v155) != 0LL) )
                          {
                            v157 = (unsigned __int8 *)j;
                            v158 = 0;
                            v831 = 0;
                            for ( m = 0LL; m < v141; ++m )
                              v158 ^= *((_BYTE *)j + m);
                            v831 = v158;
                            v160 = v155;
                            v970 = (void *)0xC81ECB17B1B54A58LL;
                            v835 = 0;
                            v161 = -1;
                            dwBytes = 0;
                            v162 = 0;
                            v163 = v141 & 7;
                            if ( (v141 & 7) != 0 )
                            {
                              v835 = 0;
                              dwBytes = 0;
                              v164 = 0;
                              v165 = 0;
                              v166 = 56;
                              do
                              {
                                v167 = *v157++;
                                if ( v165 >= 4 )
                                {
                                  v168 = dwBytes;
                                  v164 |= v167 << v166;
                                }
                                else
                                {
                                  v168 = (v167 << (v166 - 32)) | dwBytes;
                                  dwBytes = v168;
                                }
                                ++v165;
                                v166 -= 8;
                              }
                              while ( v165 < v163 );
                              v835 = v164;
                              v162 = v168 ^ 0xB17A307A;
                              v169 = v164 ^ 0x42F6B18D;
                              v170 = 0;
                              v171 = v168 ^ 0xB17A307A;
                              v172 = v169;
                              if ( (v154 & 7) != 0 )
                              {
                                do
                                {
                                  v842 = (SIZE_T)(v160 + 1);
                                  if ( v170 >= 4 )
                                  {
                                    v172 = __ROL4__(v172, 8);
                                    v173 = v172;
                                  }
                                  else
                                  {
                                    v171 = __ROL4__(v171, 8);
                                    v173 = v171;
                                  }
                                  *v160 = v173;
                                  ++v170;
                                  v160 = (_BYTE *)v842;
                                }
                                while ( v170 < v163 );
                              }
                              if ( (unsigned int)v163 <= 4 )
                              {
                                v161 = 0;
                                if ( (unsigned int)v163 < 4 )
                                  v162 = v162 >> (8 * (4 - v163)) << (8 * (4 - v163));
                              }
                              else
                              {
                                v161 = v169 >> (8 * (8 - v163)) << (8 * (8 - v163));
                              }
                            }
                            v174 = v154 >> 3;
                            if ( v154 >> 3 )
                            {
                              v175 = v160 + 7;
                              v176 = HIDWORD(v970);
                              v177 = v157 + 2;
                              v178 = v835;
                              v179 = dwBytes;
                              v827 = WORD1(v970);
                              v180 = WORD2(v970);
                              do
                              {
                                v181 = v177[1] | ((*v177 | ((*(v177 - 1) | (*(v177 - 2) << 8)) << 8)) << 8);
                                v182 = v177[5] | ((v177[4] | ((v177[3] | (v177[2] << 8)) << 8)) << 8);
                                v842 = (SIZE_T)(v177 + 8);
                                v183 = v182 ^ v161;
                                v184 = v176 ^ v181 ^ (v183 - 19032) ^ v162;
                                v185 = (__ROR4__(v184, 7) + WORD1(v970) * __ROR4__(v176 ^ v184, 15)) ^ v183;
                                v186 = (v180 * __ROR4__(v185 - 1313519016, 9) - __ROR4__(v185, 10)) ^ v184;
                                v187 = (__ROL4__(v186, 5) + HIWORD(v970) * __ROL4__(v186 ^ v180, 4)) ^ v185;
                                v188 = (v176 - (v187 ^ 0xB1B54A58)) ^ v186;
                                v189 = (WORD1(v970) * (v188 - 19032) - (v188 >> 6)) ^ v187;
                                v190 = (19032 * (v180 ^ __ROR4__(v189, 15))) ^ v188;
                                v191 = (v180 * (HIWORD(v970) + __ROR4__(~v190, 3))) ^ v189;
                                v192 = (v191 - 19032 - v176) ^ v190;
                                v193 = (v827 * (v192 ^ HIWORD(v970))) ^ __ROR4__(v192, 10) ^ v191;
                                v194 = __ROR4__(v193, 3) ^ (v180 * __ROL4__(v193 ^ 0x4A58, 6)) ^ v192;
                                v195 = (19032 * (__ROR4__(v194, 15) - HIWORD(v970))) ^ v193;
                                v196 = (v195 >> 15) ^ (19032 * __ROL4__(v195 - v180, 3)) ^ (v195 >> 1) ^ (19032 * (v195 ^ HIWORD(v970))) ^ v194;
                                v197 = (WORD1(v970) * (v196 - v180) - (v196 >> 13)) ^ v195;
                                v198 = __ROR4__(v197, 11) ^ (v180 * __ROR4__(-1313519016 - v197, 9)) ^ v196;
                                v199 = (v198 + 1313519016 - HIWORD(v970)) ^ v197;
                                v200 = (19032 * (v199 ^ WORD1(v970)) - __ROR4__(v199, 7)) ^ v198;
                                v201 = (WORD1(v970) * __ROL4__(v200 ^ HIWORD(v970), 4) - __ROR4__(v200, 16)) ^ v199;
                                v202 = (__ROR4__(v201, 4) + v180 * __ROR4__(-1313519016 - v201, 10)) ^ v200;
                                v203 = __ROR4__(v202, 9) ^ (HIWORD(v970) * __ROR4__(v202 + 1313519016, 4)) ^ v201;
                                v204 = (19032 * __ROL4__(v176 ^ v203, 8) - __ROL4__(v203, 2)) ^ v202;
                                v205 = (WORD1(v970) * __ROR4__(v176 - v204, 11) - __ROR4__(v204, 12)) ^ v203;
                                v206 = (v205 >> 8) ^ (v180 * (WORD1(v970) ^ v205)) ^ v204;
                                v177 += 8;
                                v207 = v206 ^ v205 ^ 0xB1B54A58;
                                v208 = v179 ^ v206;
                                *(v175 - 4) = v208;
                                v209 = v178 ^ v176 ^ v207;
                                v210 = __ROR4__(v208, 8);
                                *v175 = v209;
                                v179 = v181;
                                *(v175 - 5) = v210;
                                v175 += 8;
                                v211 = __ROR4__(v209, 8);
                                v178 = v182;
                                *(v175 - 9) = v211;
                                v212 = __ROR4__(v210, 8);
                                *(v175 - 14) = v212;
                                v213 = __ROR4__(v211, 8);
                                *(v175 - 10) = v213;
                                v214 = __ROR4__(v212, 8);
                                v215 = __ROR4__(v213, 8);
                                *(v175 - 15) = v214;
                                *(v175 - 11) = v215;
                                v161 = __ROR4__(v215, 8);
                                v162 = __ROR4__(v214, 8);
                                --v174;
                              }
                              while ( v174 );
                              v158 = v831;
                              v152 = v969;
                              v154 = v853;
                              v156 = (char *)v861;
                            }
                            v216 = v154 + 8;
                            *(_QWORD *)&v156[v154] = v158;
                            lpMem = v156;
                            v966 = v154 + 8;
                            v967 = &qword_1806D5960;
                            v955 = 8LL;
                            v957 = 160LL;
                            v956 = xmmword_1806D58C0;
                            v217 = GetProcessHeap();
                            v218 = HeapAlloc(v217, 8u, 0x30uLL);
                            v219 = v218;
                            if ( v218 )
                            {
                              *v218 = v216;
                              v220 = GetProcessHeap();
                              v221 = HeapAlloc(v220, 8u, v216);
                              if ( v221 )
                              {
                                *((_QWORD *)v219 + 1) = v221;
                                memcpy(v221, v156, v216);
                                v219[4] = 160;
                                v222 = GetProcessHeap();
                                v223 = HeapAlloc(v222, 8u, 0xA0uLL);
                                if ( !v223 )
                                  goto LABEL_225;
                                *((_QWORD *)v219 + 3) = v223;
                                *v223 = xmmword_1806D58C0[0];
                                v223[1] = xmmword_1806D58C0[1];
                                v223[2] = xmmword_1806D58C0[2];
                                v223[3] = xmmword_1806D58C0[3];
                                v223[4] = xmmword_1806D58C0[4];
                                v223[5] = xmmword_1806D58C0[5];
                                v223[6] = xmmword_1806D58C0[6];
                                v223[7] = xmmword_1806D58C0[7];
                                v223[8] = xmmword_1806D58C0[8];
                                v223[9] = xmmword_1806D58C0[9];
                                v219[8] = 8;
                                v224 = GetProcessHeap();
                                v225 = HeapAlloc(v224, 8u, 8uLL);
                                if ( v225 )
                                {
                                  *((_QWORD *)v219 + 5) = v225;
                                  v152 = v219;
                                  *v225 = qword_1806D5960;
                                  v153 = 0;
                                  v219 = 0LL;
                                }
                                else
                                {
LABEL_225:
                                  v153 = -1073741801;
                                }
                              }
                              else
                              {
                                v153 = -1073741801;
                              }
                              if ( v219 )
                              {
                                v226 = (void *)*((_QWORD *)v219 + 1);
                                if ( v226 )
                                {
                                  v227 = GetProcessHeap();
                                  HeapFree(v227, 0, v226);
                                  *((_QWORD *)v219 + 1) = 0LL;
                                }
                                v228 = (void *)*((_QWORD *)v219 + 3);
                                if ( v228 )
                                {
                                  v229 = GetProcessHeap();
                                  HeapFree(v229, 0, v228);
                                  *((_QWORD *)v219 + 3) = 0LL;
                                }
                                v230 = (void *)*((_QWORD *)v219 + 5);
                                if ( v230 )
                                {
                                  v231 = GetProcessHeap();
                                  HeapFree(v231, 0, v230);
                                  *((_QWORD *)v219 + 5) = 0LL;
                                }
                                v232 = GetProcessHeap();
                                HeapFree(v232, 0, v219);
                              }
                            }
                            else
                            {
                              v153 = -1073741801;
                            }
                            if ( v153 >= 0 )
                            {
                              v890 = v152;
                              v152 = 0LL;
                            }
                          }
                          else
                          {
                            v153 = -1073741823;
                          }
                          v56 = lpMem;
                          if ( lpMem )
                          {
                            v233 = GetProcessHeap();
                            HeapFree(v233, 0, v56);
                            v56 = 0LL;
                            lpMem = 0LL;
                          }
                          if ( v152 )
                          {
                            v234 = (void *)v152[1];
                            if ( v234 )
                            {
                              v235 = GetProcessHeap();
                              HeapFree(v235, 0, v234);
                              v152[1] = 0LL;
                            }
                            v236 = (void *)v152[3];
                            if ( v236 )
                            {
                              v237 = GetProcessHeap();
                              HeapFree(v237, 0, v236);
                              v152[3] = 0LL;
                            }
                            v56 = (void *)v152[5];
                            if ( v56 )
                            {
                              v238 = GetProcessHeap();
                              HeapFree(v238, 0, v56);
                              v56 = 0LL;
                              v152[5] = 0LL;
                            }
                            v239 = GetProcessHeap();
                            HeapFree(v239, 0, v152);
                          }
                          v142 = v971;
                        }
                        else
                        {
                          v153 = -1073741811;
                        }
                        v13 = v153 | 0x10000000;
                        v826 = v13;
                        if ( v13 < 0 )
                          goto LABEL_468;
                        v240 = (const void **)v890;
                        dwBytes = 4;
                        v242 = sub_18005A6D0(4u, *(_DWORD *)v890, &dwBytes);
                        if ( v242 < 0
                          || (v242 = sub_18005A6D0(dwBytes, v241, &dwBytes), v242 < 0)
                          || (v242 = sub_18005A6D0(dwBytes, *((_DWORD *)v240 + 4), &dwBytes), v242 < 0)
                          || (v242 = sub_18005A6D0(dwBytes, v243, &dwBytes), v242 < 0) )
                        {
                          v244 = v872;
                        }
                        else
                        {
                          v242 = sub_18005A6D0(dwBytes, *((_DWORD *)v240 + 8), &dwBytes);
                          v244 = v872;
                          if ( v242 >= 0 )
                            v244 = dwBytes;
                          v872 = v244;
                        }
                        if ( v242 >= 0 )
                        {
                          v245 = v244;
                          v246 = GetProcessHeap();
                          v247 = HeapAlloc(v246, 8u, v245);
                          if ( v247 )
                          {
                            *v247 = *(_DWORD *)v240;
                            v969 = v247;
                            v242 = sub_18005A6B0((unsigned __int64)v247, 4LL, (unsigned __int64 *)&v969);
                            if ( v242 >= 0 )
                            {
                              memcpy(v969, v240[1], *(unsigned int *)v240);
                              v242 = sub_18005A6B0(
                                       (unsigned __int64)v969,
                                       *(unsigned int *)v240,
                                       (unsigned __int64 *)&v969);
                              if ( v242 >= 0 )
                              {
                                v248 = v969;
                                *(_DWORD *)v969 = *((_DWORD *)v240 + 4);
                                v242 = sub_18005A6B0((unsigned __int64)v248, 4LL, (unsigned __int64 *)&v969);
                                if ( v242 >= 0 )
                                {
                                  memcpy(v969, v240[3], *((unsigned int *)v240 + 4));
                                  v242 = sub_18005A6B0(
                                           (unsigned __int64)v969,
                                           *((unsigned int *)v240 + 4),
                                           (unsigned __int64 *)&v969);
                                  if ( v242 >= 0 )
                                  {
                                    v249 = v969;
                                    *(_DWORD *)v969 = *((_DWORD *)v240 + 8);
                                    v242 = sub_18005A6B0((unsigned __int64)v249, 4LL, (unsigned __int64 *)&v969);
                                    if ( v242 >= 0 )
                                    {
                                      memcpy(v969, v240[5], *((unsigned int *)v240 + 8));
                                      v242 = sub_18005A6B0(
                                               (unsigned __int64)v969,
                                               *((unsigned int *)v240 + 8),
                                               (unsigned __int64 *)&v969);
                                      if ( v242 >= 0 )
                                      {
                                        v142 = v872;
                                        v836 = v247;
                                        v247 = 0LL;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                            if ( v247 )
                            {
                              v250 = GetProcessHeap();
                              HeapFree(v250, 0, v247);
                            }
                          }
                          else
                          {
                            v242 = -1073741801;
                          }
                          v56 = 0LL;
                        }
                        v13 = v242 | 0x10000000;
                        v826 = v13;
                        if ( v13 < 0 )
                          goto LABEL_468;
                        v927 = v56;
                        v902 = (int)v56;
                        v928 = v56;
                        v903 = (int)v56;
                        v873 = 8;
                        v251 = sub_18005A6D0(8u, dwBytes_4, &v873);
                        v13 = v253 | v251;
                        v826 = v253 | v251;
                        if ( (v253 | v251) >= 0 )
                        {
                          v254 = (v873 + 7) & 0xFFFFFFF8;
                          if ( v254 >= v873 )
                          {
                            v887 = (v873 + 7) & 0xFFFFFFF8;
                            v255 = sub_18005A6D0(v254, v252, &v887);
                            v256 = v886;
                            v826 = v255;
                            v13 = v255;
                            if ( v255 >= 0 )
                              v256 = v887;
                            v886 = v256;
                          }
                          else
                          {
                            v13 = -1073741675;
                            v826 = -1073741675;
                          }
                          if ( v13 < 0 )
                            goto LABEL_468;
                          if ( !Src || (unsigned int)Size <= 1 )
                            goto LABEL_281;
                          v257 = (unsigned int *)Src;
                          v969 = Src;
                          while ( 1 )
                          {
                            v258 = *v257;
                            v826 = sub_18005A6B0((unsigned __int64)v257, 4LL, (unsigned __int64 *)&v969);
                            v13 = v826;
                            if ( v826 < 0 )
                              break;
                            v826 = sub_18005A6B0((unsigned __int64)v969, v258, (unsigned __int64 *)&v969);
                            v13 = v826;
                            if ( v826 < 0 )
                              break;
                            v257 = (unsigned int *)v969;
                            if ( v259 != -1 )
                            {
                              v826 = sub_18005A6B0((unsigned __int64)v969, 4LL, (unsigned __int64 *)&v969);
                              v13 = v826;
                              if ( v826 >= 0 )
                              {
                                v261 = v969;
                                v902 = v260;
                                if ( !v260 )
                                  v261 = 0LL;
                                v927 = v261;
                              }
                              break;
                            }
                          }
                          if ( v13 < 0 )
                            goto LABEL_468;
                          if ( (unsigned int)Size > 2 )
                          {
                            v262 = (unsigned int *)Src;
                            v969 = Src;
                            while ( 1 )
                            {
                              v263 = *v262;
                              v826 = sub_18005A6B0((unsigned __int64)v262, 4LL, (unsigned __int64 *)&v969);
                              v13 = v826;
                              if ( v826 < 0 )
                                break;
                              v826 = sub_18005A6B0((unsigned __int64)v969, v263, (unsigned __int64 *)&v969);
                              v13 = v826;
                              if ( v826 < 0 )
                                break;
                              v262 = (unsigned int *)v969;
                              if ( (unsigned int)(v265 + 1) >= 2 )
                              {
                                v826 = sub_18005A6B0((unsigned __int64)v969, 4LL, (unsigned __int64 *)&v969);
                                v13 = v826;
                                if ( v826 >= 0 )
                                {
                                  v267 = v969;
                                  LODWORD(v56) = v266;
                                  v903 = v266;
                                  if ( !v266 )
                                    v267 = 0LL;
                                  v928 = v267;
                                }
                                break;
                              }
                            }
                            if ( v13 < 0 )
                              goto LABEL_468;
                            dwBytes = 4;
                            v826 = sub_18005A6D0(4u, v264, &dwBytes);
                            v13 = v826;
                            if ( v826 < 0
                              || (v826 = sub_18005A6D0(dwBytes, v268, &dwBytes), v13 = v826, v826 < 0)
                              || (v826 = sub_18005A6D0(dwBytes, v269, &dwBytes), v13 = v826, v826 < 0)
                              || (v826 = sub_18005A6D0(dwBytes, 4, &dwBytes), v13 = v826, v826 < 0) )
                            {
                              v270 = v884;
                            }
                            else
                            {
                              v13 = sub_18005A6D0(dwBytes, (int)v56, &dwBytes);
                              v826 = v13;
                              v270 = v884;
                              if ( v13 >= 0 )
                                v270 = dwBytes;
                              v884 = v270;
                            }
                            if ( v13 < 0 )
                              goto LABEL_468;
                            if ( v270 > 0x400000 )
                            {
                              v13 = -2147418113;
LABEL_467:
                              v826 = v13;
                              goto LABEL_468;
                            }
                            v847 = v270;
                          }
                          else
                          {
LABEL_281:
                            v13 = -1073741811;
                            v826 = -1073741811;
                          }
                        }
                        if ( v13 < 0 )
                          goto LABEL_468;
                        v271 = v847;
                        v272 = GetProcessHeap();
                        v273 = (unsigned int *)HeapAlloc(v272, 8u, v271);
                        if ( v273 )
                        {
                          v274 = v273;
                          v867 = v273;
                          v13 = 0x10000000;
                        }
                        else
                        {
                          v274 = (unsigned int *)v867;
                          v13 = -805306345;
                        }
                        v826 = v13;
                        if ( v13 < 0 )
                          goto LABEL_468;
                        if ( !v836 || !v274 )
                        {
                          v13 = -2147024809;
                          goto LABEL_467;
                        }
                        v951[0] = v836;
                        v953 = v847;
                        v952 = v142;
                        v951[1] = v274;
                        v954 = 0;
                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                          && (NtQuerySystemInformation = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                        {
                          v278 = ((__int64 (__fastcall *)(__int64, _QWORD *))NtQuerySystemInformation)(134LL, v951);
                          v276 = v847;
                          v13 = v278 | 0x10000000;
                          if ( v278 >= 0 )
                            v276 = v953;
                          v847 = v276;
                        }
                        else
                        {
                          v275 = GetLastError();
                          v826 = v275;
                          v13 = v275;
                          if ( v275 > 0 )
                          {
                            v13 = (unsigned __int16)v275 | 0x80070000;
                            v826 = v13;
                          }
                          v276 = v847;
                          if ( v13 < 0 )
                            goto LABEL_332;
                          v13 = -2147467259;
                        }
                        v826 = v13;
LABEL_332:
                        if ( v13 == -805306333 )
                        {
                          v13 = -2147024774;
                          v826 = -2147024774;
                          goto LABEL_468;
                        }
                        if ( v13 < 0 )
                          goto LABEL_468;
                        v969 = 0LL;
                        if ( v276 < 4 )
                        {
                          v279 = -1073741762;
LABEL_391:
                          v307 = (SIZE_T *)v839;
                          goto LABEL_392;
                        }
                        v280 = *v274;
                        v281 = (char *)(v274 + 1);
                        if ( v274 + 1 < v274 )
                          goto LABEL_390;
                        if ( v276 - 4 < (unsigned int)v280 )
                        {
LABEL_339:
                          v279 = -1073741762;
                          goto LABEL_391;
                        }
                        v282 = (unsigned int *)&v281[v280];
                        v842 = (SIZE_T)&v281[v280];
                        if ( &v281[v280] < v281 || (unsigned int)v280 >= 0xFFFFFFFC )
                          goto LABEL_390;
                        if ( v276 - ((_DWORD)v280 + 4) < 4 )
                          goto LABEL_339;
                        v283 = *v282;
                        v284 = v282 + 1;
                        if ( v282 + 1 < v282 )
                          goto LABEL_390;
                        v285 = v280 + 8;
                        if ( (int)v280 + 8 < (unsigned int)(v280 + 4) )
                          goto LABEL_390;
                        if ( v276 - v285 < (unsigned int)v283 )
                          goto LABEL_339;
                        v286 = (unsigned int *)((char *)v284 + v283);
                        if ( (unsigned int *)((char *)v284 + v283) < v284 )
                          goto LABEL_390;
                        v287 = v285 + v283;
                        if ( v285 + (unsigned int)v283 < v285 )
                          goto LABEL_390;
                        if ( v276 - v287 < 4 )
                          goto LABEL_339;
                        v288 = *v286;
                        v970 = v286 + 1;
                        if ( v286 + 1 < v286 )
                          goto LABEL_390;
                        v289 = v287 + 4;
                        if ( v287 + 4 < v287 )
                          goto LABEL_390;
                        if ( v276 - v289 < (unsigned int)v288 )
                          goto LABEL_339;
                        if ( v289 + (unsigned int)v288 < v289 )
                        {
LABEL_390:
                          v279 = -1073741675;
                          goto LABEL_391;
                        }
                        if ( v276 != v289 + (_DWORD)v288 || (unsigned int)(v288 + v283 + v280) + 12LL != v276 )
                          goto LABEL_339;
                        v290 = GetProcessHeap();
                        v291 = HeapAlloc(v290, 8u, 0x30uLL);
                        if ( !v291 )
                        {
                          v279 = -1073741801;
LABEL_380:
                          v307 = (SIZE_T *)v969;
                          v308 = 0LL;
                          if ( v279 < 0 )
                          {
                            v308 = v969;
                            v307 = 0LL;
                          }
                          v839 = v307;
                          if ( v308 )
                          {
                            v309 = (void *)v308[1];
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
                            v839 = v307;
                          }
LABEL_392:
                          v13 = v279 | 0x10000000;
                          v826 = v13;
                          if ( v13 < 0 )
                            goto LABEL_468;
                          v877 = 0LL;
                          v316 = 0LL;
                          v870 = 0LL;
                          v317 = 0;
                          if ( !v307 || (v842 = v307[1]) == 0 || !*(_DWORD *)v307 )
                          {
                            v13 = -805306355;
                            goto LABEL_467;
                          }
                          v318 = *(unsigned int *)v307;
                          LODWORD(v970) = 0;
                          if ( v318 )
                          {
                            v319 = v318 - 8;
                            v854 = (_QWORD *)v319;
                            v320 = sub_1800B005C(v319);
                            v321 = 0;
                            v843 = v320;
                            v322 = v320;
                            if ( v320 )
                            {
                              v323 = (unsigned __int8 *)v842;
                              v969 = (void *)0x7F1137FAB69605ELL;
                              v324 = 0;
                              v831 = 0;
                              v325 = v320;
                              v326 = 0;
                              v327 = v319 & 7;
                              if ( (v319 & 7) != 0 )
                              {
                                LODWORD(v971) = 0;
                                v835 = 0;
                                v328 = 0;
                                v329 = 56;
                                do
                                {
                                  v330 = *v323++;
                                  if ( v326 >= 4 )
                                  {
                                    v331 = v835;
                                    v328 |= v330 << v329;
                                  }
                                  else
                                  {
                                    v331 = (v330 << (v329 - 32)) | v835;
                                    v835 = v331;
                                  }
                                  ++v326;
                                  v329 -= 8;
                                }
                                while ( v326 < (int)v327 );
                                LODWORD(v971) = v328;
                                v321 = v331 ^ 0x92F65A5;
                                v332 = v328 ^ 0x699A899C;
                                v333 = 0;
                                v334 = v331 ^ 0x92F65A5;
                                v335 = v332;
                                if ( (v319 & 7) != 0 )
                                {
                                  do
                                  {
                                    v861 = v325 + 1;
                                    if ( v333 >= 4 )
                                    {
                                      v335 = __ROL4__(v335, 8);
                                      v336 = v335;
                                    }
                                    else
                                    {
                                      v334 = __ROL4__(v334, 8);
                                      v336 = v334;
                                    }
                                    *v325 = v336;
                                    ++v333;
                                    v325 = v861;
                                  }
                                  while ( v333 < (int)v327 );
                                }
                                if ( v327 <= 4 )
                                {
                                  v326 = 0;
                                  if ( v327 < 4 )
                                    v321 = v321 >> (8 * (4 - v327)) << (8 * (4 - v327));
                                }
                                else
                                {
                                  v326 = v332 >> (8 * (8 - v327)) << (8 * (8 - v327));
                                }
                              }
                              else
                              {
                                LODWORD(v971) = -1;
                                v835 = 0;
                              }
                              v337 = v319 >> 3;
                              if ( v319 >> 3 )
                              {
                                v338 = v325 + 7;
                                v339 = v971;
                                v340 = v323 + 2;
                                v341 = v835;
                                v342 = HIDWORD(v969);
                                dwBytes_4 = HIDWORD(v969) ^ 0xAB69605E;
                                v343 = HIDWORD(v969) ^ 0xAB69605E;
                                LODWORD(v853) = WORD1(v969);
                                dwBytes = WORD2(v969);
                                do
                                {
                                  v344 = *(v340 - 1) | (*(v340 - 2) << 8);
                                  v345 = v340[2] << 8;
                                  v346 = *v340;
                                  v340 += 8;
                                  v347 = *(v340 - 7) | ((v346 | (v344 << 8)) << 8);
                                  v348 = v347 ^ v321;
                                  v349 = *(v340 - 3) | ((*(v340 - 4) | ((*(v340 - 5) | v345) << 8)) << 8);
                                  v350 = v342 ^ v348 ^ v349 ^ v326 ^ 0xAB69605E;
                                  v351 = (__ROL4__(v350, 10) + dwBytes * __ROL4__(v350 + 1419157410, 5)) ^ v348;
                                  v352 = (WORD1(v969) * __ROR4__(v351 + v342, 9) - __ROL4__(v351, 2)) ^ v350;
                                  v353 = (24670 * (v352 - dwBytes) - (v352 >> 13)) ^ v351;
                                  v354 = (HIWORD(v969) * __ROL4__(WORD1(v969) ^ v353, 6) - __ROL4__(v353, 2)) ^ v352;
                                  v355 = (v342 - (v354 ^ 0xAB69605E)) ^ v353;
                                  v356 = (v853 * (dwBytes ^ v355)) ^ __ROR4__(v355, 6) ^ v354;
                                  v357 = (__ROL4__(v356, 2) + 24670 * __ROR4__(v342 + v356, 15)) ^ v355;
                                  v358 = (HIWORD(v969) * __ROR4__(v357 + 1419157410, 14) - __ROL4__(v357, 8)) ^ v356;
                                  v359 = __ROR4__(v358, 10) ^ (dwBytes * __ROR4__(v358 ^ 0xAB69605E, 12)) ^ v357;
                                  v360 = (v359 >> 10) ^ (WORD1(v969) * (HIWORD(v969) ^ v359)) ^ v358;
                                  v361 = (HIWORD(v969) * (__ROR4__(~v360, 5) + 24670)) ^ v359;
                                  v362 = (v361 - HIWORD(v969)) ^ 0xAB69605E ^ v360;
                                  v363 = ((v362 >> 2) + dwBytes * __ROL4__(HIWORD(v969) ^ v362, 2)) ^ v361;
                                  v364 = (__ROL4__(v363, 7) + WORD1(v969) * __ROR4__(v363 - v342, 6)) ^ v362;
                                  v365 = (24670 * (dwBytes ^ v364) + __ROR4__(v364, 9)) ^ v363;
                                  v366 = (__ROL4__(v365, 7) + HIWORD(v969) * __ROL4__(WORD1(v969) ^ v365, 5)) ^ v364;
                                  v367 = v343 ^ v366 ^ v365;
                                  v368 = (dwBytes * (__ROR4__(v367, 3) - WORD1(v969))) ^ v366;
                                  v369 = (24670 * __ROR4__(v368 - v342, 1) - __ROR4__(v368, 6)) ^ v367;
                                  v370 = (__ROL4__(v369, 14) + HIWORD(v969) * __ROL4__(v369 - 1419157410, 3)) ^ v368;
                                  v371 = (dwBytes * __ROL4__(v370 - 1419157410, 15) - __ROR4__(v370, 14)) ^ v369;
                                  v372 = (v371 >> 3) ^ (WORD1(v969) * (v371 ^ 0x605E)) ^ v370;
                                  v373 = v372 ^ v342;
                                  v374 = v372;
                                  v375 = v339 ^ v372;
                                  v339 = v349;
                                  v376 = v341 ^ __ROL4__(v374, 2) ^ (24670 * __ROL4__(v373, 4));
                                  v341 = v347;
                                  v377 = v376 ^ v371;
                                  *(v338 - 4) = v377;
                                  *v338 = v375;
                                  v338 += 8;
                                  v378 = __ROR4__(v377, 8);
                                  *(v338 - 13) = v378;
                                  v379 = __ROR4__(v375, 8);
                                  *(v338 - 9) = v379;
                                  v380 = __ROR4__(v378, 8);
                                  *(v338 - 14) = v380;
                                  v381 = __ROR4__(v379, 8);
                                  *(v338 - 10) = v381;
                                  v382 = __ROR4__(v380, 8);
                                  v383 = __ROR4__(v381, 8);
                                  *(v338 - 15) = v382;
                                  *(v338 - 11) = v383;
                                  v326 = __ROR4__(v383, 8);
                                  v321 = __ROR4__(v382, 8);
                                  --v337;
                                }
                                while ( v337 );
                                v324 = v831;
                                v317 = (unsigned int)v870;
                                v319 = (SIZE_T)v854;
                                v322 = v843;
                              }
                              for ( n = 0LL; n < v319; ++n )
                                v324 ^= v322[n];
                              if ( v324 == *(_QWORD *)(v319 + v842) )
                              {
                                v316 = v322;
                                v877 = v322;
                                v317 = v319;
                                v322 = 0LL;
                                v385 = (int)v970;
                              }
                              else
                              {
                                v316 = v877;
                                v385 = -1073425151;
                              }
                              if ( v322 )
                              {
                                sub_1800BB90C(v322);
                                v316 = v877;
                              }
                              if ( v385 >= 0 )
                              {
                                v845 = v316;
                                v13 = 0x10000000;
                                v316 = 0LL;
                                v877 = 0LL;
                                v874 = v317;
                                goto LABEL_430;
                              }
                            }
                            else
                            {
                              v316 = v877;
                            }
                          }
                          v317 = v874;
                          v13 = -805306367;
LABEL_430:
                          v826 = v13;
                          if ( v316 )
                          {
                            v386 = GetProcessHeap();
                            HeapFree(v386, 0, v316);
                            v317 = v874;
                            v877 = 0LL;
                          }
                          if ( v13 >= 0 )
                          {
                            dwBytes = 0;
                            v969 = v845;
                            if ( v317 >= 4 )
                            {
                              LODWORD(v853) = *(_DWORD *)v845;
                              v388 = sub_18005A6B0((unsigned __int64)v845, 4LL, (unsigned __int64 *)&v969);
                              if ( v388 < 0 )
                                goto LABEL_466;
                              v388 = sub_18005A6D0(0, v387, &dwBytes);
                              if ( v388 < 0 )
                                goto LABEL_466;
                              if ( v317 - dwBytes >= v389 )
                              {
                                v390 = *(unsigned int *)v969;
                                v388 = sub_18005A6B0((unsigned __int64)v969, v389, (unsigned __int64 *)&v969);
                                if ( v388 < 0 )
                                  goto LABEL_466;
                                v388 = sub_18005A6D0(dwBytes, v391, &dwBytes);
                                if ( v388 < 0 )
                                  goto LABEL_466;
                                if ( v317 - dwBytes >= (unsigned int)v390 )
                                {
                                  v388 = sub_18005A6D0(dwBytes, v390, &dwBytes);
                                  if ( v388 < 0 )
                                    goto LABEL_466;
                                  v393 = v969;
                                  if ( (unsigned __int64)v317 + v392 >= (unsigned __int64)v969 + v390
                                    && v392 + v317 - (_QWORD)v969 - v390 < 8 )
                                  {
                                    LODWORD(v971) = 0;
                                    v394 = 0LL;
                                    v388 = 0;
                                    if ( !v969 )
                                      goto LABEL_455;
                                    v388 = sub_18005A6B0(
                                             (unsigned __int64)v969,
                                             (unsigned int)v390,
                                             (unsigned __int64 *)&v843);
                                    if ( v388 < 0 )
                                      goto LABEL_463;
                                    v396 = (unsigned __int64)v843;
                                    if ( v393 < v843 )
                                    {
                                      do
                                      {
                                        v388 = sub_18005A6B0(v395, 4LL, (unsigned __int64 *)&v843);
                                        if ( v388 < 0 )
                                          goto LABEL_466;
                                        if ( (unsigned __int64)v843 > v398 )
                                          goto LABEL_458;
                                        v399 = sub_18005A6D0(4u, *v397, (unsigned int *)&v970);
                                        v388 = v399;
                                        if ( v399 >= 0 )
                                          v401 = (unsigned int)v970;
                                        v905 = v401;
                                        if ( v399 < 0 )
                                          goto LABEL_466;
                                        v388 = sub_18005A6B0(v400, v401, (unsigned __int64 *)&v854);
                                        if ( v388 < 0 )
                                          goto LABEL_466;
                                        v395 = (unsigned __int64)v854;
                                        if ( (unsigned __int64)v854 > v396 )
                                          goto LABEL_458;
                                        LODWORD(v971) = v971 + 1;
                                      }
                                      while ( (unsigned __int64)v854 < v396 );
                                    }
                                    if ( v395 == v396 )
                                    {
LABEL_455:
                                      if ( (_DWORD)v390 )
                                      {
                                        v402 = GetProcessHeap();
                                        v394 = HeapAlloc(v402, 8u, v390);
                                        if ( !v394 )
                                        {
                                          v388 = -1073741801;
                                          goto LABEL_463;
                                        }
                                        v388 = 0;
                                      }
                                      if ( v393 )
                                        memcpy(v394, v393, v390);
                                      LODWORD(v855[0]) = v971;
                                      v855[1] = v394;
LABEL_463:
                                      if ( v388 < 0 || (_DWORD)v853 == LODWORD(v855[0]) )
                                        goto LABEL_466;
                                      goto LABEL_465;
                                    }
LABEL_458:
                                    v388 = -1073741811;
LABEL_466:
                                    v13 = v388 | 0x10000000;
                                    goto LABEL_467;
                                  }
                                }
                              }
                            }
LABEL_465:
                            v388 = -1073741762;
                            goto LABEL_466;
                          }
LABEL_468:
                          v403 = j;
                          if ( j )
                          {
                            v404 = GetProcessHeap();
                            HeapFree(v404, 0, v403);
                          }
                          v405 = v890;
                          if ( v890 )
                          {
                            v406 = (void *)*((_QWORD *)v890 + 1);
                            if ( v406 )
                            {
                              v407 = GetProcessHeap();
                              HeapFree(v407, 0, v406);
                              v405[1] = 0LL;
                            }
                            v408 = (void *)v405[3];
                            if ( v408 )
                            {
                              v409 = GetProcessHeap();
                              HeapFree(v409, 0, v408);
                              v405[3] = 0LL;
                            }
                            v410 = (void *)v405[5];
                            if ( v410 )
                            {
                              v411 = GetProcessHeap();
                              HeapFree(v411, 0, v410);
                              v405[5] = 0LL;
                            }
                            v412 = GetProcessHeap();
                            HeapFree(v412, 0, v405);
                            v890 = 0LL;
                          }
                          v413 = v836;
                          if ( v836 )
                          {
                            v414 = GetProcessHeap();
                            HeapFree(v414, 0, v413);
                          }
                          v415 = v867;
                          if ( v867 )
                          {
                            v416 = GetProcessHeap();
                            HeapFree(v416, 0, v415);
                          }
                          v417 = v839;
                          if ( v839 )
                          {
                            v418 = (void *)*((_QWORD *)v839 + 1);
                            if ( v418 )
                            {
                              v419 = GetProcessHeap();
                              HeapFree(v419, 0, v418);
                              v417[1] = 0LL;
                            }
                            v420 = (void *)v417[3];
                            if ( v420 )
                            {
                              v421 = GetProcessHeap();
                              HeapFree(v421, 0, v420);
                              v417[3] = 0LL;
                            }
                            v422 = (void *)v417[5];
                            if ( v422 )
                            {
                              v423 = GetProcessHeap();
                              HeapFree(v423, 0, v422);
                              v417[5] = 0LL;
                            }
                            v424 = GetProcessHeap();
                            HeapFree(v424, 0, v417);
                          }
                          v425 = v845;
                          if ( v845 )
                          {
                            v426 = GetProcessHeap();
                            HeapFree(v426, 0, v425);
                          }
                          if ( v13 < 0 )
                            goto LABEL_496;
                          if ( !LODWORD(v855[0]) )
                          {
LABEL_494:
                            v13 = -1073425151;
LABEL_495:
                            v826 = v13;
LABEL_496:
                            v7 = v837;
                            goto LABEL_497;
                          }
                          v462 = 4LL;
                          if ( v855[1] )
                          {
                            v842 = (SIZE_T)v855[1];
                            v826 = sub_18005A6B0((unsigned __int64)v855[1], 4LL, &v842);
                            v13 = v826;
                            if ( v826 < 0 )
                            {
                              v463 = v906;
                              v464 = v933;
                            }
                            else
                            {
                              v464 = (int *)v842;
                              v906 = v463;
                              if ( !v463 )
                                v464 = 0LL;
                              v933 = v464;
                            }
                            if ( v826 < 0 )
                              goto LABEL_496;
                            if ( v463 != (_DWORD)v462 )
                              goto LABEL_534;
                            v856 = *v464;
                          }
                          else
                          {
                            v13 = -1073741811;
                            v826 = -1073741811;
                          }
                          if ( v13 < 0 )
                            goto LABEL_496;
                          v13 = v856;
                          if ( v856 == -805306333 )
                            v13 = -2147024774;
                          v826 = v13;
                          v856 = v13;
                          if ( v13 != -2147024774 && v13 < 0 )
                            goto LABEL_496;
                          if ( LODWORD(v855[0]) != 6 )
                            goto LABEL_494;
                          if ( v855[1] )
                          {
                            v465 = v855[1];
                            j = v855[1];
                            do
                            {
                              v826 = sub_18005A6B0((unsigned __int64)v465, v462, (unsigned __int64 *)&j);
                              v13 = v826;
                              if ( v826 < 0 )
                                goto LABEL_552;
                              v826 = sub_18005A6B0((unsigned __int64)j, v466, (unsigned __int64 *)&j);
                              v13 = v826;
                              if ( v826 < 0 )
                                goto LABEL_552;
                              v465 = j;
                            }
                            while ( v467 == -1 );
                            v826 = sub_18005A6B0((unsigned __int64)j, v462, (unsigned __int64 *)&j);
                            v13 = v826;
                            if ( v826 < 0 )
                            {
LABEL_552:
                              v468 = v907;
                              v469 = v934;
                              goto LABEL_553;
                            }
                            v469 = j;
                            v907 = v468;
                            if ( !v468 )
                              v469 = 0LL;
                            v934 = v469;
LABEL_553:
                            if ( v13 < 0 )
                              goto LABEL_496;
                            if ( v468 != 8 )
                              goto LABEL_534;
                            v939 = *v469;
                          }
                          else
                          {
                            v13 = -1073741811;
                            v826 = -1073741811;
                          }
                          if ( v13 < 0 )
                            goto LABEL_496;
                          if ( v855[1] )
                          {
                            v470 = v855[1];
                            j = v855[1];
                            do
                            {
                              v826 = sub_18005A6B0((unsigned __int64)v470, v462, (unsigned __int64 *)&j);
                              v13 = v826;
                              if ( v826 < 0 )
                                goto LABEL_567;
                              v826 = sub_18005A6B0((unsigned __int64)j, v471, (unsigned __int64 *)&j);
                              v13 = v826;
                              if ( v826 < 0 )
                                goto LABEL_567;
                              v470 = j;
                            }
                            while ( (unsigned int)(v472 + 1) < 2 );
                            v826 = sub_18005A6B0((unsigned __int64)j, v462, (unsigned __int64 *)&j);
                            v13 = v826;
                            if ( v826 < 0 )
                            {
LABEL_567:
                              v473 = v908;
                              v474 = v935;
                              goto LABEL_568;
                            }
                            v474 = j;
                            v908 = v473;
                            if ( !v473 )
                              v474 = 0LL;
                            v935 = v474;
LABEL_568:
                            if ( v13 < 0 )
                              goto LABEL_496;
                            if ( v473 != (_DWORD)v462 )
                              goto LABEL_534;
                            v913 = *v474;
                          }
                          else
                          {
                            v13 = -1073741811;
                            v826 = -1073741811;
                          }
                          if ( v13 < 0 )
                            goto LABEL_496;
                          if ( !v855[1] )
                          {
                            v13 = -1073741811;
                            goto LABEL_495;
                          }
                          v475 = v855[1];
                          j = v855[1];
                          while ( 1 )
                          {
                            v826 = sub_18005A6B0((unsigned __int64)v475, v462, (unsigned __int64 *)&j);
                            v13 = v826;
                            if ( v826 < 0 )
                              break;
                            v826 = sub_18005A6B0((unsigned __int64)j, v476, (unsigned __int64 *)&j);
                            v13 = v826;
                            if ( v826 < 0 )
                              break;
                            v475 = j;
                            if ( (unsigned int)(v477 + 1) >= 3 )
                            {
                              v826 = sub_18005A6B0((unsigned __int64)j, v462, (unsigned __int64 *)&j);
                              v13 = v826;
                              if ( v826 >= 0 )
                              {
                                v479 = j;
                                v909 = v478;
                                if ( !v478 )
                                  v479 = 0LL;
                                v936 = v479;
                              }
                              break;
                            }
                          }
                          if ( v13 < 0 )
                            goto LABEL_496;
                          v480 = (unsigned int *)v855[1];
                          j = v855[1];
                          do
                          {
                            v481 = *v480;
                            v826 = sub_18005A6B0((unsigned __int64)v480, 4LL, (unsigned __int64 *)&j);
                            v13 = v826;
                            if ( v826 < 0 )
                              goto LABEL_591;
                            v826 = sub_18005A6B0((unsigned __int64)j, v481, (unsigned __int64 *)&j);
                            v13 = v826;
                            if ( v826 < 0 )
                              goto LABEL_591;
                            v480 = (unsigned int *)j;
                          }
                          while ( (unsigned int)(v482 + 1) < 4 );
                          v826 = sub_18005A6B0((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
                          v13 = v826;
                          if ( v826 < 0 )
                          {
LABEL_591:
                            v483 = v910;
                            v484 = v937;
                            goto LABEL_592;
                          }
                          v484 = (unsigned int *)j;
                          v910 = v483;
                          if ( !v483 )
                            v484 = 0LL;
                          v937 = v484;
LABEL_592:
                          if ( v13 < 0 )
                          {
                            v485 = v911;
                          }
                          else
                          {
                            if ( v483 != 4 )
                              goto LABEL_534;
                            v485 = *v484;
                            v911 = *v484;
                          }
                          if ( v13 < 0 )
                            goto LABEL_496;
                          v486 = (unsigned int *)v855[1];
                          j = v855[1];
                          do
                          {
                            v487 = *v486;
                            v826 = sub_18005A6B0((unsigned __int64)v486, 4LL, (unsigned __int64 *)&j);
                            v13 = v826;
                            if ( v826 < 0 )
                              goto LABEL_605;
                            v826 = sub_18005A6B0((unsigned __int64)j, v487, (unsigned __int64 *)&j);
                            v13 = v826;
                            if ( v826 < 0 )
                              goto LABEL_605;
                            v486 = (unsigned int *)j;
                          }
                          while ( (unsigned int)(v490 + 1) < 5 );
                          v826 = sub_18005A6B0((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
                          v13 = v826;
                          if ( v826 < 0 )
                          {
LABEL_605:
                            v491 = v912;
                            v492 = v938;
                            goto LABEL_606;
                          }
                          v492 = j;
                          v912 = v491;
                          if ( !v491 )
                            v492 = 0LL;
                          v938 = v492;
LABEL_606:
                          if ( v13 < 0 )
                          {
                            v493 = v883;
LABEL_610:
                            if ( v13 < 0 )
                              goto LABEL_496;
                            if ( v917 == v939 )
                            {
                              v880 = v913;
                              v879 = v485;
                              v875 = v493;
                              if ( v485 > 4 || v488 > 4 )
                              {
                                v13 = -2147024774;
                              }
                              else
                              {
                                memcpy(v918, v489, v488);
                                if ( v856 )
                                  v13 = v856;
                              }
                              goto LABEL_495;
                            }
                            goto LABEL_494;
                          }
                          if ( v491 == 4 )
                          {
                            v493 = *v492;
                            v883 = *v492;
                            goto LABEL_610;
                          }
LABEL_534:
                          v13 = -1073741789;
                          goto LABEL_495;
                        }
                        if ( v281 )
                        {
                          *(_DWORD *)v291 = v280;
                          v292 = GetProcessHeap();
                          v293 = HeapAlloc(v292, 8u, v280);
                          if ( !v293 )
                          {
LABEL_359:
                            v279 = -1073741801;
                            goto LABEL_372;
                          }
                          v291[1] = v293;
                          memcpy(v293, v281, v280);
                        }
                        else
                        {
                          *(_DWORD *)v291 = 0;
                          v291[1] = 0LL;
                        }
                        v294 = (const void *)(v842 + 4);
                        if ( v842 == -4LL )
                        {
                          *((_DWORD *)v291 + 4) = 0;
                          v291[3] = 0LL;
                        }
                        else
                        {
                          *((_DWORD *)v291 + 4) = v283;
                          v295 = GetProcessHeap();
                          v296 = HeapAlloc(v295, 8u, v283);
                          if ( !v296 )
                            goto LABEL_359;
                          v291[3] = v296;
                          memcpy(v296, v294, v283);
                        }
                        v297 = v970;
                        if ( v970 )
                        {
                          *((_DWORD *)v291 + 8) = v288;
                          v298 = GetProcessHeap();
                          v299 = HeapAlloc(v298, 8u, v288);
                          if ( !v299 )
                          {
                            v279 = -1073741801;
                            goto LABEL_372;
                          }
                          v291[5] = v299;
                          memcpy(v299, v297, v288);
                        }
                        else
                        {
                          *((_DWORD *)v291 + 8) = 0;
                          v291[5] = 0LL;
                        }
                        v969 = v291;
                        v279 = 0;
                        v291 = 0LL;
LABEL_372:
                        if ( v291 )
                        {
                          v300 = (void *)v291[1];
                          if ( v300 )
                          {
                            v301 = GetProcessHeap();
                            HeapFree(v301, 0, v300);
                            v291[1] = 0LL;
                          }
                          v302 = (void *)v291[3];
                          if ( v302 )
                          {
                            v303 = GetProcessHeap();
                            HeapFree(v303, 0, v302);
                            v291[3] = 0LL;
                          }
                          v304 = (void *)v291[5];
                          if ( v304 )
                          {
                            v305 = GetProcessHeap();
                            HeapFree(v305, 0, v304);
                            v291[5] = 0LL;
                          }
                          v306 = GetProcessHeap();
                          HeapFree(v306, 0, v291);
                        }
                        goto LABEL_380;
                      }
                      v145 = (v851 + 7) & 0xFFFFFFF8;
                      if ( v145 < v851 )
                      {
                        v144 = -1073741675;
                        goto LABEL_194;
                      }
                      v851 = (v851 + 7) & 0xFFFFFFF8;
                      v146 = v145;
                      v147 = GetProcessHeap();
                      v148 = HeapAlloc(v147, 8u, v146);
                      if ( v148 )
                      {
                        v969 = v148;
                        *v148 = Size;
                        v144 = sub_18005A6B0((unsigned __int64)v148, 4LL, (unsigned __int64 *)&v969);
                        if ( v144 < 0
                          || (v150 = v969,
                              *(_DWORD *)v969 = HIDWORD(Size),
                              v144 = sub_18005A6B0((unsigned __int64)v150, v149, (unsigned __int64 *)&v969),
                              v144 < 0) )
                        {
                          v143 = j;
                        }
                        else
                        {
                          *(_QWORD *)((char *)v148 + v851 - 8) = v925;
                          memcpy(v969, Src, HIDWORD(Size));
                          v141 = v851;
                          v143 = v148;
                          j = v148;
                          v148 = 0LL;
                        }
                        if ( !v148 )
                          goto LABEL_193;
                        v151 = GetProcessHeap();
                        HeapFree(v151, 0, v148);
                      }
                      else
                      {
                        v144 = -1073741801;
                      }
                      v143 = j;
LABEL_193:
                      v56 = 0LL;
                      goto LABEL_194;
                    }
LABEL_497:
                    v14 = v830;
                    goto LABEL_498;
                  }
LABEL_148:
                  v826 = sub_18005A6B0((unsigned __int64)v114, 4LL, (unsigned __int64 *)&v844);
                  v13 = v826;
                  if ( v826 < 0 )
                    goto LABEL_153;
                  if ( v120 + 2 <= (unsigned int *)((char *)Src + HIDWORD(Size)) )
                  {
                    v121 = v844;
                    *v120 = v112;
                    *v121 = v862;
                    LODWORD(Size) = Size + 1;
                    goto LABEL_153;
                  }
LABEL_132:
                  v13 = -1073741789;
                  v826 = -1073741789;
                  goto LABEL_497;
                }
              }
            }
            if ( v13 < 0 )
              goto LABEL_497;
            goto LABEL_136;
          }
          v85 = (int *)Src;
          v836 = Src;
          if ( (_DWORD)Size )
          {
            do
            {
              v86 = sub_18005A6D0(4u, *v85, &dwBytes_4);
              v826 = v86;
              v13 = v86;
              if ( v86 >= 0 )
                v88 = dwBytes_4;
              v866 = v88;
              if ( v86 < 0 )
                goto LABEL_93;
              v826 = sub_18005A6B0(v87, v88, (unsigned __int64 *)&v836);
              v13 = v826;
              if ( v826 < 0 )
                goto LABEL_93;
              v85 = (int *)v836;
            }
            while ( v89 + 1 < (unsigned int)Size );
          }
          v826 = sub_18005A6B0((unsigned __int64)v85, 4LL, (unsigned __int64 *)&v844);
          v13 = v826;
          if ( v826 < 0 )
            goto LABEL_93;
          if ( v90 + 3 <= (_DWORD *)((char *)Src + HIDWORD(Size)) )
          {
            v91 = v844;
            *v90 = 8;
            *v91 = v924;
            LODWORD(Size) = Size + 1;
            goto LABEL_93;
          }
LABEL_91:
          v13 = -1073741789;
          goto LABEL_96;
        }
      }
    }
LABEL_76:
    if ( v13 < 0 )
      goto LABEL_498;
    goto LABEL_77;
  }
  return (unsigned int)v11;
}
