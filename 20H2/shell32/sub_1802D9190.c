/*
 * XREFs of sub_1802D9190 @ 0x1802D9190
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

__int64 __fastcall sub_1802D9190(__int64 a1, _DWORD *a2)
{
  int v2; // r14d
  _DWORD *v3; // rbx
  unsigned int v4; // eax
  void *v5; // r13
  HANDLE ProcessHeap; // rax
  _OWORD *v7; // r12
  int v8; // r15d
  _OWORD *v9; // rax
  HANDLE v10; // rax
  _QWORD *v11; // rax
  _QWORD *v12; // r13
  void *v13; // rsi
  HANDLE v14; // rax
  void *v15; // rsi
  HANDLE v16; // rax
  HANDLE v17; // rax
  void *v18; // rsi
  HANDLE v19; // rax
  void *v20; // r13
  _QWORD *v21; // r12
  HANDLE v22; // rax
  _OWORD *v23; // rax
  _OWORD *v24; // r15
  _OWORD *v25; // rcx
  HANDLE v26; // rax
  _QWORD *v27; // rax
  unsigned int v28; // r11d
  int v29; // eax
  unsigned int v30; // r11d
  int v31; // r9d
  int v32; // eax
  unsigned int v33; // r11d
  int v34; // r9d
  int v35; // eax
  int v36; // r9d
  unsigned int v37; // esi
  HANDLE v38; // rax
  LPVOID v39; // rax
  _DWORD *v40; // r9
  int v41; // r11d
  _DWORD *v42; // rax
  unsigned int v43; // r11d
  unsigned int v44; // r11d
  unsigned int v45; // r9d
  int v46; // r10d
  unsigned int v47; // r11d
  unsigned int v48; // eax
  unsigned int v49; // edx
  unsigned int v50; // eax
  unsigned int v51; // ecx
  unsigned int v52; // eax
  int v53; // edx
  unsigned int v54; // esi
  HANDLE v55; // rax
  _DWORD *v56; // rax
  unsigned __int64 v57; // rdx
  unsigned int v58; // r10d
  unsigned int v59; // r11d
  unsigned __int64 v60; // r8
  unsigned int v61; // ecx
  unsigned int v62; // eax
  unsigned int v63; // ecx
  unsigned int v64; // eax
  unsigned int v65; // ecx
  unsigned int v66; // eax
  unsigned int v67; // r10d
  unsigned int v68; // r11d
  __int64 v69; // r8
  unsigned int v70; // r8d
  _DWORD *v71; // rdx
  unsigned int v72; // ecx
  unsigned int v73; // eax
  _DWORD *v74; // rdx
  unsigned int v75; // ecx
  unsigned int v76; // eax
  _DWORD *v77; // rdx
  unsigned int v78; // ecx
  unsigned int v79; // eax
  LPVOID v80; // r8
  unsigned int v81; // r12d
  _DWORD *v82; // r13
  unsigned int v83; // ecx
  unsigned int v84; // r15d
  unsigned int v85; // esi
  HANDLE v86; // rax
  _DWORD *v87; // rsi
  HANDLE v88; // rax
  int v89; // r15d
  unsigned __int64 v90; // rsi
  HANDLE v91; // rax
  _BYTE *v92; // rax
  char *v93; // r12
  unsigned __int8 *v94; // r9
  unsigned __int8 v95; // dl
  unsigned __int64 v96; // rcx
  _BYTE *v97; // r15
  int v98; // r11d
  unsigned int v99; // r10d
  unsigned int v100; // eax
  int v101; // r12d
  int v102; // r11d
  char v103; // r10
  int v104; // r8d
  int v105; // ecx
  unsigned int v106; // r11d
  unsigned int v107; // ecx
  int v108; // r8d
  int v109; // r12d
  char v110; // di
  _BYTE *v111; // r14
  char *v112; // r15
  unsigned __int8 *v113; // rdx
  int v114; // edi
  int v115; // r12d
  int v116; // esi
  int v117; // r9d
  int v118; // r8d
  int v119; // eax
  int v120; // r9d
  int v121; // r8d
  int v122; // r11d
  int v123; // r10d
  int v124; // r11d
  int v125; // r10d
  int v126; // r11d
  unsigned int v127; // r10d
  int v128; // r11d
  int v129; // r10d
  int v130; // r11d
  int v131; // r10d
  unsigned int v132; // r11d
  int v133; // r10d
  unsigned int v134; // r11d
  unsigned int v135; // r10d
  int v136; // r11d
  int v137; // r10d
  int v138; // r11d
  int v139; // r10d
  int v140; // r11d
  int v141; // r10d
  int v142; // r11d
  int v143; // r10d
  unsigned int v144; // r11d
  int v145; // r10d
  int v146; // r11d
  int v147; // r10d
  int v148; // r11d
  unsigned int v149; // r11d
  int v150; // r10d
  int v151; // r11d
  int v152; // r10d
  int v153; // r11d
  int v154; // r10d
  int v155; // r11d
  unsigned int v156; // r15d
  HANDLE v157; // rax
  _DWORD *v158; // rax
  _DWORD *v159; // rsi
  HANDLE v160; // rax
  void *v161; // rax
  HANDLE v162; // rax
  _OWORD *v163; // rax
  HANDLE v164; // rax
  _QWORD *v165; // rax
  void *v166; // r12
  HANDLE v167; // rax
  void *v168; // r12
  HANDLE v169; // rax
  void *v170; // r12
  HANDLE v171; // rax
  HANDLE v172; // rax
  void *v173; // rsi
  HANDLE v174; // rax
  void *v175; // rsi
  HANDLE v176; // rax
  void *v177; // rsi
  HANDLE v178; // rax
  void *v179; // rsi
  HANDLE v180; // rax
  HANDLE v181; // rax
  const void **v182; // r12
  int v183; // r15d
  unsigned int v184; // eax
  unsigned int v185; // esi
  HANDLE v186; // rax
  _DWORD *v187; // rsi
  void *v188; // rcx
  void *v189; // rcx
  HANDLE v190; // rax
  int v191; // esi
  int v192; // r12d
  int v193; // eax
  int v194; // ecx
  unsigned int v195; // r10d
  unsigned int v196; // eax
  int v197; // eax
  unsigned int v198; // r9d
  unsigned int *v199; // rcx
  unsigned int v200; // r13d
  unsigned int v201; // r10d
  int v202; // r11d
  int v203; // r11d
  void *v204; // rax
  void *v205; // rcx
  int v206; // r9d
  unsigned int v207; // r11d
  int v208; // r10d
  int v209; // r10d
  void *v210; // rax
  unsigned int v211; // eax
  unsigned int v212; // esi
  HANDLE v213; // rax
  unsigned int *v214; // rax
  unsigned int *v215; // rsi
  signed int v216; // eax
  unsigned int v217; // edx
  NTSTATUS (__cdecl *NtQuerySystemInformation)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // rax
  int v219; // eax
  int v220; // r15d
  SIZE_T v221; // r13
  unsigned int *v222; // rcx
  unsigned int *v223; // r9
  SIZE_T v224; // r15
  unsigned int *v225; // rcx
  unsigned int v226; // r9d
  unsigned int *v227; // r10
  unsigned int v228; // r8d
  SIZE_T v229; // r12
  unsigned int v230; // ecx
  HANDLE v231; // rax
  _QWORD *v232; // rsi
  HANDLE v233; // rax
  void *v234; // rax
  char *v235; // r13
  HANDLE v236; // rax
  void *v237; // rax
  void *v238; // r15
  HANDLE v239; // rax
  void *v240; // rax
  void *v241; // r12
  HANDLE v242; // rax
  void *v243; // r12
  HANDLE v244; // rax
  void *v245; // r12
  HANDLE v246; // rax
  HANDLE v247; // rax
  _QWORD *v248; // rsi
  void *v249; // r12
  HANDLE v250; // rax
  void *v251; // r12
  HANDLE v252; // rax
  void *v253; // r12
  HANDLE v254; // rax
  HANDLE v255; // rax
  void *v256; // rsi
  unsigned int v257; // r12d
  __int64 v258; // r15
  SIZE_T v259; // r15
  HANDLE v260; // rax
  void *v261; // rax
  _BYTE *v262; // r13
  unsigned __int8 *v263; // r9
  unsigned __int8 v264; // dl
  _BYTE *v265; // r10
  int v266; // r11d
  unsigned int v267; // r8d
  char v268; // r10
  int v269; // eax
  int v270; // ecx
  unsigned int v271; // esi
  unsigned int v272; // ecx
  int v273; // eax
  int v274; // ebx
  char v275; // di
  _BYTE *v276; // r15
  int v277; // r13d
  unsigned __int8 *v278; // r14
  char *v279; // rbx
  int v280; // r12d
  int v281; // edx
  int v282; // ecx
  int v283; // r10d
  int v284; // r9d
  int v285; // eax
  int v286; // r10d
  int v287; // r11d
  int v288; // r9d
  unsigned int v289; // r8d
  int v290; // r11d
  unsigned int v291; // r8d
  int v292; // r11d
  int v293; // r8d
  unsigned int v294; // r11d
  int v295; // r8d
  int v296; // r11d
  int v297; // r8d
  unsigned int v298; // r11d
  int v299; // r8d
  int v300; // r11d
  unsigned int v301; // esi
  int v302; // r11d
  int v303; // esi
  int v304; // r11d
  int v305; // esi
  unsigned int v306; // r11d
  int v307; // esi
  int v308; // r11d
  int v309; // esi
  unsigned int v310; // r11d
  int v311; // ecx
  int v312; // esi
  int v313; // ecx
  int v314; // r11d
  int v315; // r11d
  int v316; // esi
  int v317; // r11d
  int v318; // esi
  int v319; // r11d
  int v320; // esi
  SIZE_T m; // rax
  int v322; // r15d
  HANDLE v323; // rax
  int v324; // r10d
  int v325; // r15d
  unsigned int v326; // r10d
  SIZE_T v327; // r13
  int v328; // r10d
  __int64 v329; // r9
  void *v330; // rsi
  void *v331; // rax
  LPVOID v332; // r9
  void *v333; // r11
  int *v334; // r9
  unsigned __int64 v335; // r11
  int v336; // eax
  unsigned __int64 v337; // r9
  unsigned int v338; // r10d
  HANDLE v339; // rax
  void *v340; // rsi
  HANDLE v341; // rax
  _QWORD *v342; // r12
  void *v343; // rsi
  HANDLE v344; // rax
  void *v345; // rsi
  HANDLE v346; // rax
  void *v347; // rsi
  HANDLE v348; // rax
  HANDLE v349; // rax
  void *v350; // rsi
  HANDLE v351; // rax
  void *v352; // rsi
  HANDLE v353; // rax
  void *v354; // rsi
  HANDLE v355; // rax
  void *v356; // rsi
  HANDLE v357; // rax
  void *v358; // rsi
  HANDLE v359; // rax
  HANDLE v360; // rax
  void *v361; // rsi
  HANDLE v362; // rax
  int v363; // r9d
  int *v364; // rax
  int v365; // r9d
  void *v366; // rcx
  unsigned int v367; // r11d
  int v368; // r10d
  int v369; // r10d
  _QWORD *v370; // rax
  void *v371; // rcx
  unsigned int v372; // r11d
  int v373; // r10d
  int v374; // r10d
  _DWORD *v375; // rax
  void *v376; // rcx
  unsigned int v377; // r11d
  int v378; // r10d
  int v379; // r10d
  void *v380; // rax
  void *v381; // rcx
  unsigned int v382; // r11d
  int v383; // r10d
  int v384; // r10d
  _DWORD *v385; // rax
  unsigned int *v386; // rcx
  unsigned int v387; // esi
  int v388; // r9d
  int v389; // r11d
  int v390; // r10d
  int v391; // r10d
  _DWORD *v392; // rax
  int v393; // ecx
  int *v394; // r9
  unsigned __int64 v395; // r9
  int v396; // r10d
  unsigned int v397; // r11d
  _DWORD *v398; // r9
  _OWORD *v399; // rcx
  __int64 v400; // rdx
  unsigned int v401; // r11d
  unsigned int v402; // r9d
  int *v403; // r10
  unsigned __int64 v404; // r10
  unsigned int v405; // r9d
  int v406; // r11d
  _DWORD *v407; // r10
  _QWORD *v408; // rcx
  unsigned int v409; // r11d
  void *v410; // rsi
  HANDLE v411; // rax
  void *v412; // rsi
  HANDLE v413; // rax
  HANDLE v414; // rax
  HANDLE v415; // rax
  SIZE_T v416; // rdx
  void *v417; // rsi
  unsigned int v418; // ebx
  int *v419; // r10
  unsigned __int64 v420; // r10
  unsigned int v421; // r9d
  int v422; // r11d
  _DWORD *v423; // r10
  _QWORD *v424; // rax
  unsigned int v425; // ecx
  unsigned int v426; // r9d
  unsigned __int8 *v427; // r15
  unsigned int v428; // r12d
  SIZE_T *v429; // r13
  int v430; // esi
  unsigned int v431; // eax
  unsigned int v432; // esi
  HANDLE v433; // rax
  _DWORD *v434; // r15
  unsigned int v435; // r11d
  SIZE_T v436; // rcx
  HANDLE v437; // rax
  int v438; // esi
  int v439; // esi
  unsigned __int64 v440; // rsi
  _BYTE *v441; // rax
  char *v442; // r12
  unsigned __int8 v443; // dl
  unsigned __int64 v444; // rcx
  unsigned __int8 *v445; // r9
  _BYTE *v446; // r15
  int v447; // r11d
  unsigned int v448; // r10d
  unsigned int v449; // eax
  int v450; // r12d
  int v451; // r11d
  char v452; // r10
  int v453; // r8d
  int v454; // ecx
  unsigned int v455; // r11d
  unsigned int v456; // ecx
  int v457; // r8d
  int v458; // r12d
  char v459; // di
  _BYTE *v460; // rdx
  char *v461; // r15
  unsigned __int8 *v462; // rcx
  int v463; // edi
  int v464; // r12d
  int v465; // r14d
  unsigned int v466; // r13d
  int v467; // r9d
  int v468; // r8d
  int v469; // r11d
  int v470; // r10d
  int v471; // r11d
  int v472; // r10d
  int v473; // r11d
  unsigned int v474; // r10d
  int v475; // r11d
  int v476; // r10d
  int v477; // r11d
  int v478; // r10d
  int v479; // r11d
  int v480; // r10d
  unsigned int v481; // r11d
  unsigned int v482; // r10d
  int v483; // r11d
  int v484; // r10d
  int v485; // r11d
  int v486; // r10d
  int v487; // r11d
  int v488; // r10d
  int v489; // r11d
  int v490; // r10d
  unsigned int v491; // r11d
  int v492; // r10d
  int v493; // r11d
  int v494; // r10d
  int v495; // r11d
  int v496; // r10d
  int v497; // r11d
  int v498; // r10d
  int v499; // r11d
  int v500; // r10d
  int v501; // r11d
  unsigned int v502; // esi
  HANDLE v503; // rax
  _DWORD *v504; // rax
  _DWORD *v505; // r15
  HANDLE v506; // rax
  void *v507; // rax
  HANDLE v508; // rax
  _OWORD *v509; // rax
  HANDLE v510; // rax
  _QWORD *v511; // rax
  void *v512; // r12
  HANDLE v513; // rax
  void *v514; // r12
  HANDLE v515; // rax
  void *v516; // r12
  HANDLE v517; // rax
  HANDLE v518; // rax
  void *v519; // r15
  HANDLE v520; // rax
  void *v521; // r15
  HANDLE v522; // rax
  void *v523; // r15
  HANDLE v524; // rax
  void *v525; // r15
  HANDLE v526; // rax
  HANDLE v527; // rax
  const void **v528; // r15
  int v529; // esi
  unsigned int v530; // eax
  unsigned int v531; // esi
  HANDLE v532; // rax
  _DWORD *v533; // r12
  void *v534; // rcx
  void *v535; // rcx
  HANDLE v536; // rax
  int v537; // r15d
  int v538; // eax
  int v539; // ecx
  unsigned int v540; // eax
  int v541; // eax
  unsigned int v542; // r9d
  unsigned int *v543; // rcx
  unsigned int v544; // r12d
  int v545; // r10d
  int v546; // r10d
  void *v547; // rax
  unsigned int *v548; // rcx
  unsigned int v549; // r12d
  int v550; // r9d
  int v551; // r10d
  int v552; // r10d
  void *v553; // rax
  int v554; // r11d
  unsigned int v555; // eax
  unsigned int v556; // esi
  HANDLE v557; // rax
  unsigned int *v558; // rax
  unsigned int *v559; // r15
  signed int v560; // eax
  unsigned int v561; // edx
  NTSTATUS (__cdecl *v562)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // rax
  int v563; // eax
  int v564; // esi
  SIZE_T v565; // r13
  unsigned int *v566; // rcx
  unsigned int *v567; // r9
  SIZE_T v568; // rsi
  unsigned int *v569; // rcx
  unsigned int v570; // r9d
  unsigned int *v571; // r10
  unsigned int v572; // r8d
  SIZE_T v573; // r12
  unsigned int v574; // ecx
  HANDLE v575; // rax
  _QWORD *v576; // r15
  HANDLE v577; // rax
  void *v578; // rax
  char *v579; // r13
  HANDLE v580; // rax
  void *v581; // rax
  void *v582; // rsi
  HANDLE v583; // rax
  void *v584; // rax
  void *v585; // r12
  HANDLE v586; // rax
  void *v587; // r12
  HANDLE v588; // rax
  void *v589; // r12
  HANDLE v590; // rax
  HANDLE v591; // rax
  _QWORD *v592; // r15
  void *v593; // r12
  HANDLE v594; // rax
  void *v595; // r12
  HANDLE v596; // rax
  void *v597; // r12
  HANDLE v598; // rax
  HANDLE v599; // rax
  unsigned int v600; // r12d
  unsigned int v601; // eax
  SIZE_T v602; // rsi
  _BYTE *v603; // rax
  _BYTE *v604; // r13
  unsigned __int8 *v605; // r9
  unsigned __int8 v606; // dl
  _BYTE *v607; // r15
  int v608; // r11d
  unsigned int v609; // r8d
  char v610; // r10
  int v611; // ebx
  int v612; // eax
  int v613; // ecx
  unsigned int v614; // r10d
  unsigned int v615; // r11d
  int v616; // eax
  int v617; // ecx
  int v618; // ebx
  char v619; // di
  _BYTE *v620; // rsi
  char *v621; // r15
  unsigned __int8 *v622; // r14
  int v623; // ebx
  int v624; // r12d
  unsigned int v625; // r13d
  int v626; // edx
  int v627; // r9d
  int v628; // r8d
  int v629; // eax
  int v630; // r9d
  int v631; // r10d
  int v632; // r8d
  int v633; // r11d
  int v634; // r10d
  unsigned int v635; // r11d
  int v636; // r10d
  int v637; // r11d
  unsigned int v638; // r10d
  int v639; // r11d
  int v640; // r10d
  int v641; // r11d
  unsigned int v642; // r10d
  int v643; // r11d
  int v644; // r10d
  unsigned int v645; // r11d
  int v646; // r10d
  int v647; // r11d
  int v648; // r10d
  int v649; // r11d
  int v650; // r10d
  int v651; // r11d
  int v652; // r10d
  int v653; // r11d
  unsigned int v654; // r10d
  int v655; // r11d
  int v656; // ecx
  int v657; // eax
  int v658; // r11d
  int v659; // ecx
  int v660; // r10d
  int v661; // r10d
  int v662; // r11d
  int v663; // r10d
  int v664; // r11d
  int v665; // r10d
  int v666; // r11d
  SIZE_T k; // rax
  void *v668; // r15
  int v669; // esi
  HANDLE v670; // rax
  int v671; // esi
  int v672; // r11d
  unsigned int v673; // r11d
  int v674; // r11d
  unsigned int v675; // r10d
  __int64 v676; // r9
  __int64 v677; // r10
  void *v678; // r15
  SIZE_T v679; // r13
  void *v680; // r12
  SIZE_T v681; // r9
  void *v682; // r11
  int *v683; // r9
  unsigned __int64 v684; // r11
  int v685; // eax
  unsigned __int64 v686; // r9
  unsigned int v687; // r10d
  HANDLE v688; // rax
  void *v689; // r12
  HANDLE v690; // rax
  _QWORD *v691; // r15
  void *v692; // r12
  HANDLE v693; // rax
  void *v694; // r12
  HANDLE v695; // rax
  void *v696; // r12
  HANDLE v697; // rax
  HANDLE v698; // rax
  void *v699; // r15
  HANDLE v700; // rax
  void *v701; // r15
  HANDLE v702; // rax
  void *v703; // r15
  HANDLE v704; // rax
  void *v705; // r15
  HANDLE v706; // rax
  void *v707; // r15
  HANDLE v708; // rax
  HANDLE v709; // rax
  void *v710; // r15
  HANDLE v711; // rax
  unsigned int *v712; // rsi
  int v713; // r9d
  unsigned int v714; // r10d
  __int64 v715; // r11
  int *v716; // rax
  int v717; // r9d
  int v718; // r9d
  _QWORD *v719; // rax
  void *v720; // r13
  HANDLE v721; // rax
  _OWORD *v722; // r12
  _OWORD *v723; // rax
  HANDLE v724; // rax
  _QWORD *v725; // rax
  _QWORD *v726; // r13
  void *v727; // rsi
  HANDLE v728; // rax
  void *v729; // rsi
  HANDLE v730; // rax
  HANDLE v731; // rax
  void *v732; // rsi
  HANDLE v733; // rax
  void *v734; // r13
  void *v735; // rsi
  HANDLE v736; // rax
  _OWORD *v737; // rax
  _OWORD *v738; // r12
  _OWORD *v739; // rcx
  HANDLE v740; // rax
  _QWORD *v741; // rax
  _QWORD *v742; // r13
  unsigned int v743; // r11d
  int v744; // eax
  unsigned int v745; // r11d
  int v746; // r9d
  int v747; // eax
  unsigned int v748; // r11d
  int v749; // r9d
  int v750; // eax
  int v751; // r9d
  unsigned int v752; // esi
  HANDLE v753; // rax
  LPVOID v754; // rax
  _DWORD *v755; // r9
  int v756; // r11d
  _DWORD *v757; // rax
  unsigned int v758; // r11d
  unsigned int v759; // r11d
  unsigned int v760; // r9d
  int v761; // eax
  int v762; // r10d
  int v763; // eax
  int v764; // eax
  int v765; // r10d
  int v766; // eax
  int v767; // r11d
  int v768; // eax
  int v769; // r10d
  int v770; // eax
  int v771; // r11d
  int v772; // eax
  int v773; // r10d
  int v774; // eax
  __int64 v775; // rdx
  int v776; // r11d
  int v777; // eax
  int v778; // r10d
  int v779; // eax
  int v780; // r11d
  int v781; // eax
  int v782; // r10d
  int v783; // eax
  int v784; // r11d
  int v785; // eax
  int v786; // r10d
  int v787; // eax
  int v788; // r11d
  unsigned int v789; // esi
  HANDLE v790; // rax
  LPVOID v791; // rax
  _DWORD *v792; // r9
  _DWORD *v793; // rax
  unsigned int v794; // eax
  int v795; // eax
  int v796; // edx
  int *v797; // r9
  int v798; // eax
  unsigned __int64 v799; // r9
  unsigned int v800; // r10d
  int v801; // r11d
  _DWORD *v802; // r9
  _OWORD *v803; // rax
  int v804; // eax
  int v805; // edx
  int *v806; // r9
  int v807; // eax
  unsigned __int64 v808; // r9
  unsigned int v809; // r10d
  int v810; // r11d
  _DWORD *v811; // r9
  _QWORD *v812; // rax
  int v813; // eax
  __int64 v814; // rdx
  int *v815; // r9
  int v816; // eax
  unsigned __int64 v817; // r9
  unsigned int v818; // r10d
  int v819; // r11d
  _DWORD *v820; // r9
  _QWORD *v821; // rax
  int v822; // eax
  int v823; // edx
  int v824; // esi
  int *v825; // r9
  int v826; // eax
  unsigned __int64 v827; // r9
  unsigned int v828; // r10d
  _DWORD *v829; // r9
  __int64 v830; // r11
  void *v831; // rcx
  int v832; // eax
  int v833; // edx
  int *v834; // r9
  int v835; // eax
  unsigned __int64 v836; // r9
  unsigned int v837; // r10d
  int v838; // r11d
  _DWORD *v839; // r9
  _DWORD *v840; // rax
  int v841; // esi
  int v842; // eax
  int v843; // edx
  int *v844; // r9
  int v845; // eax
  unsigned __int64 v846; // r9
  unsigned int v847; // r10d
  int v848; // r11d
  _DWORD *v849; // r9
  _DWORD *v850; // rax
  int v851; // eax
  unsigned int v852; // ecx
  int v853; // r10d
  int v854; // eax
  unsigned int v855; // r10d
  int v856; // r9d
  int v857; // eax
  int v858; // r9d
  int v859; // eax
  int v860; // r9d
  int v861; // eax
  int v862; // r9d
  int v863; // eax
  int v864; // r9d
  int v865; // eax
  unsigned int v866; // r12d
  SIZE_T *v867; // r13
  LPVOID v868; // r9
  int v869; // r15d
  unsigned int v870; // eax
  unsigned int v871; // esi
  HANDLE v872; // rax
  _DWORD *v873; // rsi
  SIZE_T v874; // rcx
  HANDLE v875; // rax
  int v876; // r15d
  SIZE_T v877; // rsi
  _BYTE *v878; // rax
  char *v879; // r12
  unsigned __int8 *v880; // r9
  unsigned __int8 v881; // dl
  SIZE_T v882; // rcx
  _BYTE *v883; // r15
  int v884; // r11d
  unsigned int v885; // r10d
  unsigned int v886; // eax
  int v887; // r12d
  int v888; // r11d
  char v889; // r10
  int v890; // r8d
  int v891; // ecx
  unsigned int v892; // r11d
  unsigned int v893; // ecx
  int v894; // r8d
  int v895; // r12d
  char v896; // di
  _BYTE *v897; // r14
  char *v898; // r15
  unsigned __int8 *v899; // rdx
  int v900; // edi
  int v901; // r12d
  int v902; // esi
  int v903; // r9d
  int v904; // r8d
  int v905; // eax
  int v906; // r9d
  int v907; // r8d
  int v908; // r11d
  int v909; // r10d
  int v910; // r11d
  int v911; // r10d
  int v912; // r11d
  unsigned int v913; // r10d
  int v914; // r11d
  int v915; // r10d
  int v916; // r11d
  int v917; // r10d
  int v918; // r11d
  int v919; // r10d
  unsigned int v920; // r11d
  unsigned int v921; // r10d
  int v922; // r11d
  int v923; // r10d
  int v924; // r11d
  int v925; // r10d
  int v926; // r11d
  int v927; // r10d
  int v928; // r11d
  int v929; // r10d
  unsigned int v930; // r11d
  int v931; // r10d
  unsigned int v932; // r11d
  int v933; // r10d
  int v934; // r11d
  int v935; // r11d
  int v936; // r10d
  int v937; // r11d
  int v938; // r10d
  int v939; // r11d
  int v940; // r10d
  int v941; // r11d
  unsigned int v942; // r15d
  HANDLE v943; // rax
  _DWORD *v944; // rax
  _DWORD *v945; // rsi
  HANDLE v946; // rax
  void *v947; // rax
  HANDLE v948; // rax
  _OWORD *v949; // rax
  HANDLE v950; // rax
  _QWORD *v951; // rax
  void *v952; // r12
  HANDLE v953; // rax
  void *v954; // r12
  HANDLE v955; // rax
  void *v956; // r12
  HANDLE v957; // rax
  HANDLE v958; // rax
  void *v959; // rsi
  HANDLE v960; // rax
  void *v961; // rsi
  HANDLE v962; // rax
  void *v963; // rsi
  HANDLE v964; // rax
  void *v965; // rsi
  HANDLE v966; // rax
  HANDLE v967; // rax
  const void **v968; // r12
  int v969; // r15d
  unsigned int v970; // eax
  unsigned int v971; // esi
  HANDLE v972; // rax
  _DWORD *v973; // rsi
  void *v974; // rcx
  void *v975; // rcx
  HANDLE v976; // rax
  int v977; // esi
  int v978; // eax
  int v979; // ecx
  unsigned int v980; // eax
  int v981; // eax
  unsigned int v982; // r9d
  unsigned int *v983; // rcx
  unsigned int v984; // r12d
  int v985; // r10d
  int v986; // r10d
  void *v987; // rax
  unsigned int *v988; // rcx
  unsigned int v989; // r12d
  int v990; // r9d
  int v991; // r10d
  int v992; // r10d
  void *v993; // rax
  int v994; // r11d
  unsigned int v995; // eax
  unsigned int v996; // esi
  HANDLE v997; // rax
  unsigned int *v998; // rax
  unsigned int *v999; // rsi
  signed int v1000; // eax
  unsigned int v1001; // edx
  NTSTATUS (__cdecl *v1002)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // rax
  int v1003; // eax
  int v1004; // r15d
  SIZE_T v1005; // r13
  unsigned int *v1006; // rcx
  unsigned int *v1007; // r9
  SIZE_T v1008; // r15
  unsigned int *v1009; // rcx
  unsigned int v1010; // r9d
  unsigned int *v1011; // r10
  unsigned int v1012; // r8d
  SIZE_T v1013; // r12
  unsigned int v1014; // ecx
  HANDLE v1015; // rax
  _QWORD *v1016; // rsi
  HANDLE v1017; // rax
  void *v1018; // rax
  char *v1019; // r13
  HANDLE v1020; // rax
  void *v1021; // rax
  void *v1022; // r15
  HANDLE v1023; // rax
  void *v1024; // rax
  void *v1025; // r12
  HANDLE v1026; // rax
  void *v1027; // r12
  HANDLE v1028; // rax
  void *v1029; // r12
  HANDLE v1030; // rax
  HANDLE v1031; // rax
  _QWORD *v1032; // rsi
  void *v1033; // r12
  HANDLE v1034; // rax
  void *v1035; // r12
  HANDLE v1036; // rax
  void *v1037; // r12
  HANDLE v1038; // rax
  HANDLE v1039; // rax
  void *v1040; // rsi
  unsigned int v1041; // r12d
  __int64 v1042; // r15
  SIZE_T v1043; // r15
  void *v1044; // rax
  _BYTE *v1045; // r13
  unsigned __int8 *v1046; // r9
  unsigned __int8 v1047; // dl
  _BYTE *v1048; // rsi
  int v1049; // r11d
  unsigned int v1050; // r8d
  char v1051; // r10
  int v1052; // ebx
  int v1053; // eax
  int v1054; // ecx
  unsigned int v1055; // r10d
  unsigned int v1056; // r11d
  int v1057; // eax
  int v1058; // ecx
  int v1059; // ebx
  char v1060; // di
  _BYTE *v1061; // r15
  char *v1062; // rsi
  unsigned __int8 *v1063; // r14
  int v1064; // ebx
  int v1065; // r12d
  unsigned int v1066; // r13d
  int v1067; // edx
  int v1068; // r9d
  int v1069; // r8d
  int v1070; // eax
  int v1071; // r9d
  int v1072; // r10d
  int v1073; // r8d
  int v1074; // r11d
  int v1075; // r10d
  unsigned int v1076; // r11d
  int v1077; // r10d
  int v1078; // r11d
  unsigned int v1079; // r10d
  int v1080; // r11d
  int v1081; // r10d
  int v1082; // r11d
  unsigned int v1083; // r10d
  int v1084; // r11d
  int v1085; // r10d
  unsigned int v1086; // r11d
  int v1087; // r10d
  int v1088; // r11d
  int v1089; // r10d
  int v1090; // r11d
  int v1091; // r10d
  int v1092; // r11d
  int v1093; // r10d
  int v1094; // r11d
  unsigned int v1095; // r10d
  int v1096; // r11d
  int v1097; // ecx
  int v1098; // eax
  int v1099; // r11d
  int v1100; // ecx
  int v1101; // r10d
  int v1102; // r10d
  int v1103; // r11d
  int v1104; // r10d
  int v1105; // r11d
  int v1106; // r10d
  int v1107; // r11d
  SIZE_T j; // rax
  int v1109; // r15d
  HANDLE v1110; // rax
  int v1111; // r11d
  int v1112; // r15d
  unsigned int v1113; // r11d
  int v1114; // r11d
  unsigned int v1115; // r10d
  __int64 v1116; // r9
  __int64 v1117; // r10
  const void *v1118; // rsi
  SIZE_T v1119; // r13
  void *v1120; // r12
  void *v1121; // r9
  LPVOID v1122; // r11
  int *v1123; // r9
  unsigned __int64 v1124; // r11
  int v1125; // eax
  unsigned __int64 v1126; // r9
  unsigned int v1127; // r10d
  HANDLE v1128; // rax
  void *v1129; // rsi
  HANDLE v1130; // rax
  _QWORD *v1131; // r12
  void *v1132; // rsi
  HANDLE v1133; // rax
  void *v1134; // rsi
  HANDLE v1135; // rax
  void *v1136; // rsi
  HANDLE v1137; // rax
  HANDLE v1138; // rax
  void *v1139; // rsi
  HANDLE v1140; // rax
  void *v1141; // rsi
  HANDLE v1142; // rax
  void *v1143; // rsi
  HANDLE v1144; // rax
  void *v1145; // rsi
  HANDLE v1146; // rax
  void *v1147; // rsi
  HANDLE v1148; // rax
  HANDLE v1149; // rax
  void *v1150; // rsi
  HANDLE v1151; // rax
  int v1152; // r9d
  int *v1153; // rax
  int v1154; // r9d
  void *v1155; // rcx
  unsigned int v1156; // r11d
  int v1157; // r10d
  int v1158; // r10d
  _QWORD *v1159; // rax
  void *v1160; // rcx
  unsigned int v1161; // r11d
  int v1162; // r10d
  int v1163; // r10d
  _DWORD *v1164; // rax
  void *v1165; // rcx
  unsigned int v1166; // r11d
  int v1167; // r10d
  int v1168; // r11d
  void *v1169; // rsi
  unsigned int *v1170; // rcx
  unsigned int v1171; // r12d
  int v1172; // r10d
  int v1173; // r10d
  unsigned int *v1174; // rax
  unsigned int v1175; // r12d
  unsigned int *v1176; // rcx
  unsigned int v1177; // r13d
  int v1178; // r9d
  unsigned int v1179; // r11d
  int v1180; // r10d
  int v1181; // r10d
  _DWORD *v1182; // rax
  int v1183; // ecx
  int *v1184; // r9
  unsigned __int64 v1185; // r9
  int v1186; // r10d
  unsigned int v1187; // r11d
  _DWORD *v1188; // r9
  _OWORD *v1189; // rcx
  __int64 v1190; // rdx
  unsigned int v1191; // r11d
  unsigned int v1192; // r9d
  int *v1193; // r10
  unsigned __int64 v1194; // r10
  unsigned int v1195; // r9d
  int v1196; // r11d
  _DWORD *v1197; // r10
  _QWORD *v1198; // rcx
  unsigned int v1199; // r11d
  void *v1200; // rbx
  HANDLE v1201; // rax
  void *v1202; // rbx
  HANDLE v1203; // rax
  HANDLE v1204; // rax
  HANDLE v1205; // rax
  int *v1206; // r10
  unsigned __int64 v1207; // r10
  unsigned int v1208; // r9d
  int v1209; // r11d
  _DWORD *v1210; // r10
  _QWORD *v1211; // rax
  unsigned int v1212; // ecx
  unsigned int v1213; // r9d
  SIZE_T *v1214; // r13
  int v1215; // esi
  unsigned int v1216; // r9d
  _DWORD *v1217; // r10
  unsigned int v1218; // eax
  unsigned int v1219; // esi
  HANDLE v1220; // rax
  _DWORD *v1221; // r12
  unsigned int v1222; // r11d
  SIZE_T v1223; // rcx
  HANDLE v1224; // rax
  int v1225; // esi
  _QWORD *v1226; // r12
  int v1227; // esi
  unsigned __int64 v1228; // rsi
  char *v1229; // rax
  unsigned __int8 *v1230; // r9
  unsigned __int8 v1231; // dl
  unsigned __int64 v1232; // rcx
  char *v1233; // rcx
  int v1234; // r11d
  unsigned int v1235; // r10d
  unsigned int v1236; // eax
  int v1237; // r11d
  char v1238; // r10
  int v1239; // edi
  int v1240; // r8d
  int v1241; // ecx
  unsigned int v1242; // r11d
  unsigned int v1243; // ecx
  unsigned int v1244; // r8d
  _BYTE *v1245; // rdi
  int v1246; // ebx
  char v1247; // r13
  _BYTE *v1248; // rdx
  char *v1249; // rdi
  unsigned __int8 *v1250; // r15
  int v1251; // r13d
  int v1252; // r12d
  int v1253; // r14d
  int v1254; // r9d
  int v1255; // r8d
  int v1256; // eax
  int v1257; // r9d
  int v1258; // r8d
  int v1259; // r11d
  int v1260; // r10d
  int v1261; // r11d
  int v1262; // r10d
  int v1263; // r11d
  unsigned int v1264; // r10d
  int v1265; // r11d
  int v1266; // r10d
  int v1267; // r11d
  int v1268; // r10d
  int v1269; // r11d
  int v1270; // r10d
  unsigned int v1271; // r11d
  unsigned int v1272; // r10d
  int v1273; // r11d
  int v1274; // r10d
  int v1275; // r11d
  unsigned int v1276; // r10d
  int v1277; // r11d
  int v1278; // r10d
  int v1279; // r11d
  int v1280; // r10d
  unsigned int v1281; // r11d
  int v1282; // r10d
  int v1283; // r11d
  int v1284; // r10d
  unsigned int v1285; // r11d
  int v1286; // r10d
  int v1287; // r11d
  int v1288; // r10d
  int v1289; // r11d
  int v1290; // r10d
  int v1291; // r11d
  void *v1292; // rcx
  unsigned int v1293; // esi
  HANDLE v1294; // rax
  _DWORD *v1295; // rax
  _DWORD *v1296; // rbx
  HANDLE v1297; // rax
  void *v1298; // rax
  HANDLE v1299; // rax
  _OWORD *v1300; // rax
  HANDLE v1301; // rax
  _QWORD *v1302; // rax
  HANDLE v1303; // rax
  HANDLE v1304; // rax
  HANDLE v1305; // rax
  HANDLE v1306; // rax
  void *v1307; // rbx
  HANDLE v1308; // rax
  void *v1309; // rbx
  HANDLE v1310; // rax
  void *v1311; // rbx
  HANDLE v1312; // rax
  void *v1313; // rbx
  HANDLE v1314; // rax
  HANDLE v1315; // rax
  const void **v1316; // r12
  int v1317; // esi
  int v1318; // r9d
  int v1319; // r9d
  unsigned int v1320; // eax
  unsigned int v1321; // ebx
  HANDLE v1322; // rax
  _DWORD *v1323; // rbx
  void *v1324; // rcx
  void *v1325; // rcx
  HANDLE v1326; // rax
  int v1327; // eax
  int v1328; // ecx
  unsigned int v1329; // eax
  int v1330; // eax
  unsigned int v1331; // r9d
  unsigned int *v1332; // rcx
  int v1333; // ebx
  unsigned int v1334; // r12d
  int v1335; // ebx
  void *v1336; // rax
  unsigned int *v1337; // rcx
  int v1338; // ebx
  unsigned int v1339; // r12d
  int v1340; // r9d
  int v1341; // ebx
  void *v1342; // rax
  int v1343; // ecx
  int v1344; // r10d
  int v1345; // r11d
  unsigned int v1346; // eax
  unsigned int v1347; // ebx
  HANDLE v1348; // rax
  _DWORD *v1349; // rax
  _DWORD *v1350; // rbx
  signed int LastError; // eax
  unsigned int v1352; // edx
  NTSTATUS (__cdecl *ProcAddress)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // rax
  int v1354; // eax
  int v1355; // esi
  SIZE_T v1356; // rcx
  _DWORD *v1357; // r8
  unsigned int *v1358; // r10
  SIZE_T v1359; // rsi
  unsigned int *v1360; // r8
  unsigned int v1361; // r10d
  unsigned int *v1362; // r11
  unsigned int v1363; // r9d
  SIZE_T v1364; // r12
  unsigned int v1365; // r8d
  HANDLE v1366; // rax
  _QWORD *v1367; // rax
  SIZE_T v1368; // rbx
  char *v1369; // r13
  HANDLE v1370; // rax
  void *v1371; // rax
  char *v1372; // r13
  HANDLE v1373; // rax
  void *v1374; // rax
  void *v1375; // rsi
  HANDLE v1376; // rax
  void *v1377; // rax
  void *v1378; // r12
  HANDLE v1379; // rax
  void *v1380; // r12
  HANDLE v1381; // rax
  void *v1382; // r12
  HANDLE v1383; // rax
  HANDLE v1384; // rax
  _QWORD *v1385; // rbx
  void *v1386; // r12
  HANDLE v1387; // rax
  void *v1388; // r12
  HANDLE v1389; // rax
  void *v1390; // r12
  HANDLE v1391; // rax
  HANDLE v1392; // rax
  void *v1393; // rbx
  int v1394; // r12d
  __int64 v1395; // rsi
  SIZE_T v1396; // rsi
  char *v1397; // rax
  _BYTE *v1398; // r9
  unsigned __int8 *v1399; // r10
  unsigned __int8 v1400; // dl
  int v1401; // r11d
  unsigned int v1402; // r8d
  char v1403; // di
  int v1404; // eax
  unsigned int v1405; // ecx
  int v1406; // r11d
  unsigned int v1407; // ebx
  int v1408; // eax
  int v1409; // ecx
  _BYTE *v1410; // rdi
  char v1411; // dl
  _BYTE *v1412; // r13
  int v1413; // esi
  unsigned __int8 *v1414; // r15
  char *v1415; // r12
  unsigned int v1416; // r14d
  int v1417; // ecx
  int v1418; // edx
  int v1419; // r10d
  int v1420; // r9d
  int v1421; // eax
  int v1422; // r10d
  int v1423; // r11d
  int v1424; // r9d
  unsigned int v1425; // r8d
  int v1426; // r11d
  unsigned int v1427; // r8d
  int v1428; // r11d
  int v1429; // r8d
  unsigned int v1430; // r11d
  int v1431; // r8d
  int v1432; // r11d
  int v1433; // r8d
  unsigned int v1434; // r11d
  int v1435; // r8d
  int v1436; // r11d
  unsigned int v1437; // ebx
  int v1438; // r11d
  int v1439; // ebx
  int v1440; // r11d
  int v1441; // ebx
  unsigned int v1442; // r8d
  int v1443; // ebx
  int v1444; // r8d
  int v1445; // ebx
  unsigned int v1446; // r8d
  int v1447; // eax
  unsigned int v1448; // ebx
  int v1449; // r11d
  int v1450; // r11d
  int v1451; // ebx
  int v1452; // r11d
  int v1453; // ebx
  int v1454; // r11d
  int v1455; // ebx
  SIZE_T i; // rax
  int v1457; // edi
  HANDLE v1458; // rax
  int v1459; // esi
  int v1460; // r11d
  unsigned int v1461; // r11d
  int v1462; // r11d
  unsigned int v1463; // r10d
  __int64 v1464; // r9
  __int64 v1465; // r10
  const void *v1466; // rbx
  SIZE_T v1467; // rdi
  void *v1468; // r12
  void *v1469; // r9
  LPVOID v1470; // r11
  int *v1471; // r9
  unsigned __int64 v1472; // r11
  int v1473; // eax
  unsigned __int64 v1474; // r9
  unsigned int v1475; // r10d
  HANDLE v1476; // rax
  void *v1477; // rbx
  HANDLE v1478; // rax
  _QWORD *v1479; // r12
  void *v1480; // rbx
  HANDLE v1481; // rax
  void *v1482; // rbx
  HANDLE v1483; // rax
  void *v1484; // rbx
  HANDLE v1485; // rax
  HANDLE v1486; // rax
  void *v1487; // rbx
  HANDLE v1488; // rax
  void *v1489; // rbx
  HANDLE v1490; // rax
  void *v1491; // rbx
  HANDLE v1492; // rax
  void *v1493; // rbx
  HANDLE v1494; // rax
  void *v1495; // rbx
  HANDLE v1496; // rax
  HANDLE v1497; // rax
  void *v1498; // rbx
  HANDLE v1499; // rax
  unsigned int *v1500; // rbx
  unsigned int v1501; // r9d
  int v1502; // r10d
  __int64 v1503; // r11
  int *v1504; // rax
  int v1505; // r9d
  int v1506; // r9d
  _QWORD *v1507; // rax
  int v1508; // eax
  unsigned int v1509; // ebx
  unsigned int v1510; // ebx
  int v1511; // eax
  SIZE_T dwBytes; // [rsp+38h] [rbp-D0h] BYREF
  SIZE_T v1514; // [rsp+40h] [rbp-C8h]
  int v1515; // [rsp+48h] [rbp-C0h]
  unsigned int v1516; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v1517; // [rsp+50h] [rbp-B8h] BYREF
  _OWORD *v1518; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID v1519; // [rsp+60h] [rbp-A8h]
  void *v1520; // [rsp+68h] [rbp-A0h] BYREF
  LPVOID v1521; // [rsp+70h] [rbp-98h] BYREF
  __int64 v1522; // [rsp+78h] [rbp-90h]
  SIZE_T v1523; // [rsp+80h] [rbp-88h] BYREF
  unsigned int v1524; // [rsp+88h] [rbp-80h]
  unsigned int v1525[3]; // [rsp+8Ch] [rbp-7Ch] BYREF
  unsigned int v1526; // [rsp+98h] [rbp-70h]
  _DWORD Size[3]; // [rsp+9Ch] [rbp-6Ch]
  SIZE_T v1528; // [rsp+A8h] [rbp-60h] BYREF
  void *v1529; // [rsp+B0h] [rbp-58h] BYREF
  LPVOID v1530; // [rsp+B8h] [rbp-50h] BYREF
  void *v1531; // [rsp+C0h] [rbp-48h] BYREF
  unsigned int v1532; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE *v1533; // [rsp+D0h] [rbp-38h]
  unsigned int v1534; // [rsp+D8h] [rbp-30h]
  unsigned int v1535[3]; // [rsp+DCh] [rbp-2Ch] BYREF
  unsigned int v1536; // [rsp+E8h] [rbp-20h]
  unsigned int v1537[3]; // [rsp+ECh] [rbp-1Ch] BYREF
  LPVOID v1538; // [rsp+F8h] [rbp-10h] BYREF
  LPVOID v1539; // [rsp+100h] [rbp-8h]
  unsigned int v1540; // [rsp+108h] [rbp+0h]
  unsigned int v1541; // [rsp+10Ch] [rbp+4h]
  unsigned int v1542; // [rsp+110h] [rbp+8h]
  unsigned int v1543; // [rsp+114h] [rbp+Ch]
  int v1544; // [rsp+118h] [rbp+10h]
  LPVOID v1545; // [rsp+120h] [rbp+18h]
  unsigned int v1546; // [rsp+128h] [rbp+20h] BYREF
  int v1547; // [rsp+12Ch] [rbp+24h]
  unsigned int v1548; // [rsp+130h] [rbp+28h] BYREF
  int v1549; // [rsp+134h] [rbp+2Ch]
  _QWORD v1550[2]; // [rsp+138h] [rbp+30h] BYREF
  int v1551; // [rsp+148h] [rbp+40h]
  void *v1552; // [rsp+150h] [rbp+48h] BYREF
  LPVOID v1553[2]; // [rsp+158h] [rbp+50h]
  LPVOID v1554[2]; // [rsp+168h] [rbp+60h]
  int v1555; // [rsp+178h] [rbp+70h]
  int v1556; // [rsp+17Ch] [rbp+74h]
  unsigned int v1557; // [rsp+180h] [rbp+78h]
  int v1558; // [rsp+188h] [rbp+80h]
  int v1559; // [rsp+18Ch] [rbp+84h]
  int v1560; // [rsp+190h] [rbp+88h]
  unsigned int v1561; // [rsp+194h] [rbp+8Ch]
  int v1562; // [rsp+198h] [rbp+90h]
  unsigned int v1563; // [rsp+19Ch] [rbp+94h]
  int v1564; // [rsp+1A0h] [rbp+98h]
  unsigned int v1565; // [rsp+1A4h] [rbp+9Ch]
  unsigned int v1566; // [rsp+1A8h] [rbp+A0h] BYREF
  unsigned int v1567; // [rsp+1ACh] [rbp+A4h]
  unsigned int v1568; // [rsp+1B0h] [rbp+A8h] BYREF
  unsigned int v1569; // [rsp+1B4h] [rbp+ACh]
  unsigned int v1570; // [rsp+1B8h] [rbp+B0h]
  unsigned int v1571; // [rsp+1BCh] [rbp+B4h]
  unsigned int v1572; // [rsp+1C0h] [rbp+B8h] BYREF
  unsigned int v1573; // [rsp+1C4h] [rbp+BCh]
  unsigned int v1574; // [rsp+1C8h] [rbp+C0h]
  unsigned int v1575; // [rsp+1CCh] [rbp+C4h] BYREF
  int v1576; // [rsp+1D0h] [rbp+C8h]
  void *v1577; // [rsp+1D8h] [rbp+D0h]
  void *v1578; // [rsp+1E0h] [rbp+D8h]
  void *v1579; // [rsp+1E8h] [rbp+E0h]
  void *v1580; // [rsp+1F0h] [rbp+E8h]
  unsigned int v1581; // [rsp+1F8h] [rbp+F0h] BYREF
  unsigned int v1582; // [rsp+1FCh] [rbp+F4h]
  unsigned int v1583; // [rsp+200h] [rbp+F8h]
  unsigned int v1584; // [rsp+204h] [rbp+FCh]
  unsigned int v1585; // [rsp+208h] [rbp+100h]
  int v1586; // [rsp+20Ch] [rbp+104h]
  int v1587; // [rsp+210h] [rbp+108h]
  unsigned int v1588; // [rsp+218h] [rbp+110h]
  unsigned int v1589; // [rsp+21Ch] [rbp+114h] BYREF
  unsigned int v1590; // [rsp+220h] [rbp+118h]
  unsigned int v1591; // [rsp+224h] [rbp+11Ch]
  int v1592; // [rsp+228h] [rbp+120h]
  unsigned int v1593; // [rsp+22Ch] [rbp+124h] BYREF
  unsigned int v1594; // [rsp+230h] [rbp+128h]
  unsigned int v1595; // [rsp+234h] [rbp+12Ch]
  unsigned int v1596; // [rsp+238h] [rbp+130h] BYREF
  unsigned int v1597; // [rsp+23Ch] [rbp+134h]
  int v1598; // [rsp+240h] [rbp+138h]
  LPVOID v1599[2]; // [rsp+248h] [rbp+140h]
  LPVOID v1600; // [rsp+258h] [rbp+150h]
  LPVOID v1601; // [rsp+260h] [rbp+158h]
  LPVOID v1602; // [rsp+268h] [rbp+160h]
  LPVOID v1603; // [rsp+270h] [rbp+168h]
  void *v1604; // [rsp+278h] [rbp+170h] BYREF
  LPVOID v1605[2]; // [rsp+280h] [rbp+178h]
  int v1606; // [rsp+290h] [rbp+188h]
  int v1607; // [rsp+294h] [rbp+18Ch]
  unsigned int v1608; // [rsp+298h] [rbp+190h]
  int v1609; // [rsp+29Ch] [rbp+194h]
  int v1610; // [rsp+2A0h] [rbp+198h]
  int v1611; // [rsp+2A4h] [rbp+19Ch]
  int v1612; // [rsp+2A8h] [rbp+1A0h]
  unsigned int v1613; // [rsp+2ACh] [rbp+1A4h]
  int v1614; // [rsp+2B0h] [rbp+1A8h]
  unsigned int v1615; // [rsp+2B4h] [rbp+1ACh]
  int v1616; // [rsp+2B8h] [rbp+1B0h]
  unsigned int v1617; // [rsp+2C0h] [rbp+1B8h]
  unsigned int v1618; // [rsp+2C4h] [rbp+1BCh]
  unsigned int v1619; // [rsp+2C8h] [rbp+1C0h]
  int v1620; // [rsp+2CCh] [rbp+1C4h]
  int v1621; // [rsp+2D0h] [rbp+1C8h]
  int v1622; // [rsp+2D4h] [rbp+1CCh]
  unsigned int v1623; // [rsp+2D8h] [rbp+1D0h]
  int v1624; // [rsp+2E0h] [rbp+1D8h]
  int v1625; // [rsp+2E8h] [rbp+1E0h]
  int v1626; // [rsp+2ECh] [rbp+1E4h]
  int v1627; // [rsp+2F0h] [rbp+1E8h]
  int v1628; // [rsp+2F4h] [rbp+1ECh]
  int v1629; // [rsp+2F8h] [rbp+1F0h]
  int v1630; // [rsp+300h] [rbp+1F8h]
  unsigned int v1631; // [rsp+308h] [rbp+200h]
  unsigned int v1632; // [rsp+30Ch] [rbp+204h]
  int v1633; // [rsp+310h] [rbp+208h]
  int v1634; // [rsp+314h] [rbp+20Ch]
  int v1635; // [rsp+318h] [rbp+210h]
  int v1636; // [rsp+320h] [rbp+218h]
  int v1637; // [rsp+328h] [rbp+220h]
  unsigned __int64 v1638; // [rsp+330h] [rbp+228h]
  LPVOID v1639; // [rsp+338h] [rbp+230h]
  int v1640; // [rsp+340h] [rbp+238h]
  int v1641; // [rsp+344h] [rbp+23Ch]
  LPVOID v1642; // [rsp+348h] [rbp+240h]
  LPVOID v1643; // [rsp+350h] [rbp+248h]
  int v1644; // [rsp+358h] [rbp+250h]
  int v1645; // [rsp+35Ch] [rbp+254h]
  int v1646; // [rsp+360h] [rbp+258h]
  int v1647; // [rsp+368h] [rbp+260h]
  unsigned int v1648; // [rsp+370h] [rbp+268h]
  unsigned int v1649; // [rsp+374h] [rbp+26Ch]
  unsigned int v1650; // [rsp+378h] [rbp+270h]
  int v1651; // [rsp+37Ch] [rbp+274h]
  int v1652; // [rsp+380h] [rbp+278h]
  int v1653; // [rsp+384h] [rbp+27Ch]
  LPVOID lpMem; // [rsp+388h] [rbp+280h]
  unsigned __int64 v1655; // [rsp+390h] [rbp+288h]
  _DWORD *v1656; // [rsp+398h] [rbp+290h]
  unsigned __int64 v1657; // [rsp+3A0h] [rbp+298h]
  unsigned int v1658; // [rsp+3A8h] [rbp+2A0h]
  unsigned int v1659; // [rsp+3ACh] [rbp+2A4h]
  int v1660; // [rsp+3B0h] [rbp+2A8h]
  unsigned int v1661; // [rsp+3B4h] [rbp+2ACh]
  int v1662; // [rsp+3B8h] [rbp+2B0h]
  int v1663; // [rsp+3BCh] [rbp+2B4h]
  int v1664; // [rsp+3C0h] [rbp+2B8h]
  int v1665; // [rsp+3C4h] [rbp+2BCh]
  _OWORD *v1666; // [rsp+3C8h] [rbp+2C0h]
  _QWORD *v1667; // [rsp+3D0h] [rbp+2C8h]
  unsigned __int64 v1668; // [rsp+3D8h] [rbp+2D0h]
  void *v1669; // [rsp+3E0h] [rbp+2D8h]
  void *v1670; // [rsp+3E8h] [rbp+2E0h]
  HMODULE phModule; // [rsp+3F0h] [rbp+2E8h] BYREF
  int *v1672; // [rsp+3F8h] [rbp+2F0h]
  _QWORD *v1673; // [rsp+400h] [rbp+2F8h]
  _DWORD *v1674; // [rsp+408h] [rbp+300h]
  _DWORD *v1675; // [rsp+410h] [rbp+308h]
  _DWORD *v1676; // [rsp+418h] [rbp+310h]
  __int64 v1677; // [rsp+420h] [rbp+318h]
  _OWORD *v1678; // [rsp+428h] [rbp+320h]
  _QWORD *v1679; // [rsp+430h] [rbp+328h]
  unsigned __int64 v1680; // [rsp+438h] [rbp+330h]
  unsigned __int64 v1681; // [rsp+440h] [rbp+338h]
  unsigned __int64 v1682; // [rsp+448h] [rbp+340h]
  void *v1683; // [rsp+450h] [rbp+348h]
  void *v1684; // [rsp+458h] [rbp+350h]
  HMODULE hModule; // [rsp+460h] [rbp+358h] BYREF
  _OWORD *v1686; // [rsp+468h] [rbp+360h]
  _QWORD *v1687; // [rsp+470h] [rbp+368h]
  unsigned __int64 v1688; // [rsp+478h] [rbp+370h]
  unsigned __int64 v1689; // [rsp+480h] [rbp+378h]
  void *v1690; // [rsp+488h] [rbp+380h]
  void *v1691; // [rsp+490h] [rbp+388h]
  HMODULE v1692; // [rsp+498h] [rbp+390h] BYREF
  int v1693; // [rsp+4A0h] [rbp+398h]
  int v1694; // [rsp+4A4h] [rbp+39Ch]
  int *v1695; // [rsp+4A8h] [rbp+3A0h]
  _QWORD *v1696; // [rsp+4B0h] [rbp+3A8h]
  _DWORD *v1697; // [rsp+4B8h] [rbp+3B0h]
  void *v1698; // [rsp+4C0h] [rbp+3B8h]
  unsigned int *v1699; // [rsp+4C8h] [rbp+3C0h]
  _DWORD *v1700; // [rsp+4D0h] [rbp+3C8h]
  __int64 v1701; // [rsp+4D8h] [rbp+3D0h]
  _OWORD *v1702; // [rsp+4E0h] [rbp+3D8h]
  _QWORD *v1703; // [rsp+4E8h] [rbp+3E0h]
  unsigned __int64 v1704; // [rsp+4F0h] [rbp+3E8h]
  unsigned __int64 v1705; // [rsp+4F8h] [rbp+3F0h]
  unsigned __int64 v1706; // [rsp+500h] [rbp+3F8h]
  void *v1707; // [rsp+508h] [rbp+400h]
  void *v1708; // [rsp+510h] [rbp+408h]
  HMODULE v1709; // [rsp+518h] [rbp+410h] BYREF
  int v1710; // [rsp+520h] [rbp+418h]
  int v1711; // [rsp+524h] [rbp+41Ch]
  int v1712; // [rsp+528h] [rbp+420h]
  _QWORD v1713[2]; // [rsp+530h] [rbp+428h] BYREF
  int v1714; // [rsp+540h] [rbp+438h]
  unsigned int v1715; // [rsp+544h] [rbp+43Ch]
  int v1716; // [rsp+548h] [rbp+440h]
  _QWORD v1717[2]; // [rsp+550h] [rbp+448h] BYREF
  int v1718; // [rsp+560h] [rbp+458h]
  unsigned int v1719; // [rsp+564h] [rbp+45Ch]
  int v1720; // [rsp+568h] [rbp+460h]
  _QWORD v1721[2]; // [rsp+570h] [rbp+468h] BYREF
  int v1722; // [rsp+580h] [rbp+478h]
  unsigned int v1723; // [rsp+584h] [rbp+47Ch]
  int v1724; // [rsp+588h] [rbp+480h]
  _QWORD v1725[2]; // [rsp+590h] [rbp+488h] BYREF
  int v1726; // [rsp+5A0h] [rbp+498h]
  unsigned int v1727; // [rsp+5A4h] [rbp+49Ch]
  int v1728; // [rsp+5A8h] [rbp+4A0h]
  SIZE_T v1729; // [rsp+5B0h] [rbp+4A8h]
  __int64 *v1730; // [rsp+5B8h] [rbp+4B0h]
  __int64 v1731; // [rsp+5C0h] [rbp+4B8h]
  __int64 v1732; // [rsp+5C8h] [rbp+4C0h]
  int *v1733; // [rsp+5D0h] [rbp+4C8h]
  _QWORD *v1734; // [rsp+5D8h] [rbp+4D0h]
  __int64 v1735; // [rsp+5E0h] [rbp+4D8h]
  SIZE_T v1736; // [rsp+5E8h] [rbp+4E0h]
  __int64 *v1737; // [rsp+5F0h] [rbp+4E8h]
  char *v1738; // [rsp+5F8h] [rbp+4F0h]
  _OWORD *v1739; // [rsp+600h] [rbp+4F8h]
  __int64 v1740; // [rsp+608h] [rbp+500h]
  SIZE_T v1741; // [rsp+610h] [rbp+508h]
  __int64 *v1742; // [rsp+618h] [rbp+510h]
  _OWORD *v1743; // [rsp+620h] [rbp+518h]
  _OWORD *v1744; // [rsp+628h] [rbp+520h]
  __int64 v1745; // [rsp+630h] [rbp+528h]
  int *v1746; // [rsp+638h] [rbp+530h]
  _QWORD *v1747; // [rsp+640h] [rbp+538h]
  __int64 v1748; // [rsp+648h] [rbp+540h]
  __int64 v1749; // [rsp+650h] [rbp+548h]
  __int64 *v1750; // [rsp+658h] [rbp+550h]
  __int64 v1751; // [rsp+660h] [rbp+558h]
  _OWORD *v1752; // [rsp+668h] [rbp+560h]
  __int64 v1753; // [rsp+670h] [rbp+568h]
  void *v1754; // [rsp+678h] [rbp+570h]
  __int64 v1755; // [rsp+680h] [rbp+578h]
  HLOCAL hMem; // [rsp+688h] [rbp+580h]
  void *Src; // [rsp+690h] [rbp+588h] BYREF
  void *v1758; // [rsp+698h] [rbp+590h]
  LONG_PTR lParam; // [rsp+6A0h] [rbp+598h] BYREF

  v2 = 0;
  v1656 = a2;
  v3 = a2;
  if ( a2 )
  {
    v4 = dword_1806DB890;
    if ( dword_1806DB890 )
    {
LABEL_1921:
      if ( v4 <= 1 )
      {
        LODWORD(lParam) = 0;
        EnumUILanguagesW((UILANGUAGE_ENUMPROCW)UILanguageEnumProc, 0x98u, (LONG_PTR)&lParam);
        LOBYTE(v2) = (unsigned int)lParam > 1;
        *v3 = v2;
      }
      else
      {
        *v3 = 1;
      }
      return 0LL;
    }
    v1604 = 0LL;
    v1551 = 0;
    *(_OWORD *)v1554 = 0LL;
    v1666 = &unk_1806D5970;
    v5 = 0LL;
    v1584 = 0;
    memset((char *)v1550 + 4, 0, 12);
    v1547 = 0;
    v1545 = 0LL;
    *(_QWORD *)&Size[1] = 0LL;
    v1592 = 0;
    v1556 = 0;
    ProcessHeap = GetProcessHeap();
    v1532 = -1;
    v7 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    if ( !v7 )
    {
      v8 = -1073741801;
      goto LABEL_8;
    }
    v9 = v1666;
    v1518 = v7;
    *v7 = *v1666;
    v7[1] = v9[1];
    v7[2] = v9[2];
    v7[3] = v9[3];
    v7[4] = v9[4];
    v7[5] = v9[5];
    v7[6] = v9[6];
    v7[7] = v9[7];
    v7[8] = v9[8];
    v7[9] = v9[9];
    v1667 = &unk_1806D58B0;
    v10 = GetProcessHeap();
    v11 = HeapAlloc(v10, 8u, 8uLL);
    v12 = v11;
    if ( !v11 )
      goto LABEL_6;
    v1545 = v11;
    *v11 = *v1667;
    v1638 = __rdtsc();
    v1586 = 12;
    if ( (int)sub_18005A6F0(L"Kernel-MUI-Number-Allowed", (unsigned __int64)HIDWORD(v1638) << 32, &v1529) < 0 )
    {
LABEL_36:
      v8 = -1073741762;
      goto LABEL_7;
    }
    if ( (unsigned int)(2 * (_DWORD)v1529 + 6) < 4 )
    {
      v8 = -1073741675;
    }
    else
    {
      v46 = 2 * (_DWORD)v1529 + 6;
      v1586 = v46;
      v8 = 0;
    }
    if ( v8 < 0 )
      goto LABEL_7;
    v48 = v46 + 196;
    v49 = -1;
    if ( v46 + 196 >= v47 )
      v49 = v46 + 196;
    v8 = v48 < v47 ? -805306219 : 0x10000000;
    if ( v48 < v47 )
      goto LABEL_539;
    v50 = v49 + 8;
    v51 = -1;
    if ( v49 + 8 >= v49 )
      v51 = v49 + 8;
    v8 = v50 < v49 ? -805306219 : 0x10000000;
    if ( v50 < v49 )
      goto LABEL_539;
    v1586 = 8;
    v52 = v51 + 8;
    v53 = -1;
    if ( v51 + 8 >= v51 )
      v53 = v51 + 8;
    v8 = v52 < v51 ? -805306219 : 0x10000000;
    if ( v52 < v51 )
    {
LABEL_539:
      v388 = v1556;
      goto LABEL_540;
    }
    Size[0] = v53;
    v54 = v53;
    v55 = GetProcessHeap();
    v56 = HeapAlloc(v55, 8u, v54);
    v57 = (unsigned __int64)v56;
    if ( !v56 )
    {
LABEL_6:
      v8 = -1073741801;
LABEL_7:
      v5 = v7;
      goto LABEL_8;
    }
    *(_QWORD *)&Size[1] = v56;
    v1526 = 0;
    v1630 = 0;
    if ( v56 + 1 < v56 )
      goto LABEL_57;
    if ( v56 + 2 > (_DWORD *)((char *)v56 + Size[0]) )
    {
LABEL_53:
      v8 = -1073741789;
      goto LABEL_7;
    }
    *v56 = 4;
    v56[1] = v1630;
    v58 = ++v1526;
    if ( *(_QWORD *)&Size[1] )
    {
      v60 = *(_QWORD *)&Size[1];
      v61 = 0;
      if ( v58 )
      {
        while ( 1 )
        {
          v62 = *(_DWORD *)v60 + 4;
          if ( *(_DWORD *)v60 >= 0xFFFFFFFC )
            break;
          v1629 = *(_DWORD *)v60 + 4;
          v57 = v60 + v62;
          if ( v57 < v60 )
            goto LABEL_57;
          ++v61;
          v60 += v62;
          if ( v61 >= v58 )
            goto LABEL_62;
        }
        v8 = -1073741675;
      }
      else
      {
LABEL_62:
        v57 = v60 + 4;
        if ( v60 + 4 < v60 )
          goto LABEL_57;
        v8 = 0;
        if ( v60 + 164 > *(_QWORD *)&Size[1] + (unsigned __int64)Size[0] )
          goto LABEL_53;
        *(_DWORD *)v60 = 160;
        *(_OWORD *)v57 = *v7;
        *(_OWORD *)(v60 + 20) = v7[1];
        *(_OWORD *)(v60 + 36) = v7[2];
        *(_OWORD *)(v60 + 52) = v7[3];
        *(_OWORD *)(v60 + 68) = v7[4];
        *(_OWORD *)(v60 + 84) = v7[5];
        *(_OWORD *)(v60 + 100) = v7[6];
        *(_OWORD *)(v60 + 116) = v7[7];
        *(_OWORD *)(v60 + 132) = v7[8];
        *(_OWORD *)(v60 + 148) = v7[9];
        v58 = ++v1526;
      }
      if ( v8 < 0 )
        goto LABEL_7;
      v59 = Size[0];
    }
    else
    {
      v1629 = 164;
      v59 = Size[0] + 164;
      if ( (unsigned int)(Size[0] + 164) < Size[0] )
        goto LABEL_57;
      ++v58;
      Size[0] += 164;
      v1526 = v58;
    }
    if ( *(_QWORD *)&Size[1] )
    {
      v57 = *(_QWORD *)&Size[1];
      v63 = 0;
      if ( v58 )
      {
        while ( 1 )
        {
          v64 = *(_DWORD *)v57 + 4;
          if ( *(_DWORD *)v57 >= 0xFFFFFFFC )
            break;
          v1628 = *(_DWORD *)v57 + 4;
          if ( v57 + v64 < v57 )
            goto LABEL_57;
          ++v63;
          v57 += v64;
          if ( v63 >= v58 )
            goto LABEL_75;
        }
        v8 = -1073741675;
      }
      else
      {
LABEL_75:
        if ( v57 + 4 < v57 )
          goto LABEL_57;
        v8 = 0;
        if ( v57 + 12 > *(_QWORD *)&Size[1] + (unsigned __int64)v59 )
          goto LABEL_53;
        *(_DWORD *)v57 = 8;
        *(_QWORD *)(v57 + 4) = *v12;
        v59 = Size[0];
        v58 = ++v1526;
      }
      if ( v8 < 0 )
        goto LABEL_7;
      v1655 = v1638;
      if ( *(_QWORD *)&Size[1] )
      {
        v57 = *(_QWORD *)&Size[1];
        v65 = 0;
        if ( v58 )
        {
          while ( 1 )
          {
            v66 = *(_DWORD *)v57 + 4;
            if ( *(_DWORD *)v57 >= 0xFFFFFFFC )
              break;
            v1634 = *(_DWORD *)v57 + 4;
            if ( v57 + v66 < v57 )
              goto LABEL_98;
            ++v65;
            v57 += v66;
            if ( v65 >= v58 )
              goto LABEL_87;
          }
          v8 = -1073741675;
        }
        else
        {
LABEL_87:
          if ( v57 + 4 < v57 )
            goto LABEL_98;
          v8 = 0;
          if ( v57 + 12 > *(_QWORD *)&Size[1] + (unsigned __int64)v59 )
            goto LABEL_53;
          *(_DWORD *)v57 = 8;
          *(_QWORD *)(v57 + 4) = v1655;
          ++v1526;
        }
        if ( v8 < 0 )
          goto LABEL_7;
LABEL_91:
        if ( (int)sub_18005A6F0(L"Kernel-MUI-Number-Allowed", v57, &v1529) < 0 )
          goto LABEL_36;
        if ( (char *)v1529 + 1 >= v1529 )
        {
          v69 = (unsigned int)(2 * ((_DWORD)v1529 + 1));
          if ( !(_DWORD)v69 )
          {
            v8 = -1073741811;
            goto LABEL_112;
          }
          if ( *(_QWORD *)&Size[1] )
          {
            v71 = *(_DWORD **)&Size[1];
            v72 = 0;
            if ( v67 )
            {
              while ( 1 )
              {
                v73 = *v71 + 4;
                if ( *v71 >= 0xFFFFFFFC )
                  break;
                v1626 = *v71 + 4;
                if ( (_DWORD *)((char *)v71 + v73) < v71 )
                  break;
                ++v72;
                v71 = (_DWORD *)((char *)v71 + v73);
                if ( v72 >= v67 )
                  goto LABEL_106;
              }
            }
            else
            {
LABEL_106:
              if ( v71 + 1 >= v71 )
              {
                v8 = 0;
                if ( (unsigned __int64)v71 + v69 + 4 <= *(_QWORD *)&Size[1] + (unsigned __int64)v68 )
                {
                  *v71 = v69;
                  memcpy(v71 + 1, L"Kernel-MUI-Number-Allowed", (unsigned int)v69);
                  v68 = Size[0];
                  v67 = ++v1526;
                }
                else
                {
                  v8 = -1073741789;
                }
                goto LABEL_112;
              }
            }
          }
          else
          {
            v70 = v69 + 4;
            if ( v70 >= 4 )
            {
              v1626 = v70;
              if ( v70 + v68 >= v68 )
              {
                ++v67;
                Size[0] = v70 + v68;
                v1526 = v67;
                v68 += v70;
                v8 = 0;
LABEL_112:
                if ( v8 < 0 )
                  goto LABEL_7;
                v1624 = v1547;
                if ( *(_QWORD *)&Size[1] )
                {
                  v74 = *(_DWORD **)&Size[1];
                  v75 = 0;
                  if ( v67 )
                  {
                    while ( 1 )
                    {
                      v76 = *v74 + 4;
                      if ( *v74 >= 0xFFFFFFFC )
                        break;
                      v1625 = *v74 + 4;
                      if ( (_DWORD *)((char *)v74 + v76) < v74 )
                        goto LABEL_98;
                      ++v75;
                      v74 = (_DWORD *)((char *)v74 + v76);
                      if ( v75 >= v67 )
                        goto LABEL_120;
                    }
                    v8 = -1073741675;
                  }
                  else
                  {
LABEL_120:
                    if ( v74 + 1 < v74 )
                      goto LABEL_98;
                    v8 = 0;
                    if ( (unsigned __int64)(v74 + 2) > *(_QWORD *)&Size[1] + (unsigned __int64)v68 )
                      goto LABEL_53;
                    *v74 = 4;
                    v74[1] = v1624;
                    v68 = Size[0];
                    v67 = ++v1526;
                  }
                  if ( v8 < 0 )
                    goto LABEL_7;
                  v1587 = 0;
                  if ( *(_QWORD *)&Size[1] )
                  {
                    v77 = *(_DWORD **)&Size[1];
                    v78 = 0;
                    if ( v67 )
                    {
                      while ( 1 )
                      {
                        v79 = *v77 + 4;
                        if ( *v77 >= 0xFFFFFFFC )
                          break;
                        v1622 = *v77 + 4;
                        if ( (_DWORD *)((char *)v77 + v79) < v77 )
                          goto LABEL_98;
                        ++v78;
                        v77 = (_DWORD *)((char *)v77 + v79);
                        if ( v78 >= v67 )
                          goto LABEL_132;
                      }
                      v8 = -1073741675;
                    }
                    else
                    {
LABEL_132:
                      if ( v77 + 1 < v77 )
                        goto LABEL_98;
                      v8 = 0;
                      if ( (unsigned __int64)(v77 + 2) > *(_QWORD *)&Size[1] + (unsigned __int64)v68 )
                        goto LABEL_53;
                      *v77 = 4;
                      v77[1] = v1587;
                      v68 = Size[0];
                      ++v1526;
                    }
                    if ( v8 < 0 )
                      goto LABEL_7;
LABEL_136:
                    v1663 = 8;
                    v80 = 0LL;
                    v1519 = 0LL;
                    v81 = 0;
                    v1601 = 0LL;
                    v1523 = 0LL;
                    v82 = 0LL;
                    LODWORD(v1522) = 0;
                    v1528 = 0LL;
                    v1543 = 0;
                    v1533 = 0LL;
                    v1539 = 0LL;
                    v1567 = 0;
                    v1668 = __rdtsc();
                    v83 = -1;
                    if ( v68 < 0xFFFFFFF8 )
                      v83 = v68 + 8;
                    v84 = v68 >= 0xFFFFFFF8 ? 0xC0000095 : 0;
                    if ( v68 + 8 >= 8 )
                    {
                      if ( ((v83 + 7) & 0xFFFFFFF8) >= v83 )
                      {
                        v1588 = (v83 + 7) & 0xFFFFFFF8;
                        v85 = v1588;
                        v86 = GetProcessHeap();
                        v87 = HeapAlloc(v86, 8u, v85);
                        if ( v87 )
                        {
                          *v87 = v1526;
                          if ( v87 + 1 < v87 || (v87[1] = Size[0], v87 + 2 < v87 + 1) )
                          {
                            v80 = 0LL;
                            v84 = -1073741675;
                          }
                          else
                          {
                            v84 = 0;
                            *(_QWORD *)((char *)v87 + v1588 - 8) = v1668;
                            memcpy(v87 + 2, *(const void **)&Size[1], Size[0]);
                            v81 = v1588;
                            v80 = v87;
                            v1519 = v87;
                            v87 = 0LL;
                          }
                          if ( v87 )
                          {
                            v88 = GetProcessHeap();
                            HeapFree(v88, 0, v87);
                            v80 = v1519;
                          }
                        }
                        else
                        {
                          v84 = -1073741801;
                          v80 = 0LL;
                        }
                      }
                      else
                      {
                        v84 = -1073741675;
                      }
                    }
                    v8 = v84 | 0x10000000;
                    if ( v8 < 0 )
                    {
LABEL_424:
                      v340 = v1519;
                      if ( v1519 )
                      {
                        v341 = GetProcessHeap();
                        HeapFree(v341, 0, v340);
                      }
                      v342 = v1601;
                      if ( v1601 )
                      {
                        v343 = (void *)*((_QWORD *)v1601 + 1);
                        if ( v343 )
                        {
                          v344 = GetProcessHeap();
                          HeapFree(v344, 0, v343);
                          v342[1] = 0LL;
                        }
                        v345 = (void *)v342[3];
                        if ( v345 )
                        {
                          v346 = GetProcessHeap();
                          HeapFree(v346, 0, v345);
                          v342[3] = 0LL;
                        }
                        v347 = (void *)v342[5];
                        if ( v347 )
                        {
                          v348 = GetProcessHeap();
                          HeapFree(v348, 0, v347);
                          v342[5] = 0LL;
                        }
                        v349 = GetProcessHeap();
                        HeapFree(v349, 0, v342);
                        v1601 = 0LL;
                      }
                      v350 = (void *)v1523;
                      if ( v1523 )
                      {
                        v351 = GetProcessHeap();
                        HeapFree(v351, 0, v350);
                      }
                      v352 = (void *)v1528;
                      if ( v1528 )
                      {
                        v353 = GetProcessHeap();
                        HeapFree(v353, 0, v352);
                      }
                      if ( v82 )
                      {
                        v354 = (void *)*((_QWORD *)v82 + 1);
                        if ( v354 )
                        {
                          v355 = GetProcessHeap();
                          HeapFree(v355, 0, v354);
                          *((_QWORD *)v82 + 1) = 0LL;
                        }
                        v356 = (void *)*((_QWORD *)v82 + 3);
                        if ( v356 )
                        {
                          v357 = GetProcessHeap();
                          HeapFree(v357, 0, v356);
                          *((_QWORD *)v82 + 3) = 0LL;
                        }
                        v358 = (void *)*((_QWORD *)v82 + 5);
                        if ( v358 )
                        {
                          v359 = GetProcessHeap();
                          HeapFree(v359, 0, v358);
                          *((_QWORD *)v82 + 5) = 0LL;
                        }
                        v360 = GetProcessHeap();
                        HeapFree(v360, 0, v82);
                      }
                      v361 = v1539;
                      if ( v1539 )
                      {
                        v362 = GetProcessHeap();
                        HeapFree(v362, 0, v361);
                      }
                      if ( v8 < 0 )
                        goto LABEL_451;
                      if ( !LODWORD(v1554[0]) )
                      {
LABEL_450:
                        v8 = -1073425151;
LABEL_451:
                        v5 = v1518;
                        goto LABEL_8;
                      }
                      if ( v1554[1] )
                      {
                        v1521 = v1554[1];
                        v8 = sub_18005A6B0((unsigned __int64)v1554[1], 4LL, (unsigned __int64 *)&v1521);
                        if ( v8 < 0 )
                        {
                          v363 = v1633;
                          v364 = v1672;
                        }
                        else
                        {
                          v364 = (int *)v1521;
                          v1633 = v363;
                          if ( !v363 )
                            v364 = 0LL;
                          v1672 = v364;
                        }
                        if ( v8 < 0 )
                          goto LABEL_451;
                        if ( v363 != 4 )
                          goto LABEL_461;
                        v1556 = *v364;
                      }
                      else
                      {
                        v8 = -1073741811;
                      }
                      if ( v8 < 0 )
                        goto LABEL_451;
                      v365 = v1556;
                      if ( v1556 == -805306333 )
                        v365 = -2147024774;
                      v1556 = v365;
                      if ( v365 != -2147024774 )
                      {
                        v8 = v365;
                        if ( v365 < 0 )
                          goto LABEL_451;
                      }
                      if ( LODWORD(v1554[0]) != 6 )
                        goto LABEL_450;
                      if ( v1554[1] )
                      {
                        v366 = v1554[1];
                        Src = v1554[1];
                        do
                        {
                          v8 = sub_18005A6B0((unsigned __int64)v366, 4LL, (unsigned __int64 *)&Src);
                          if ( v8 < 0 )
                            goto LABEL_479;
                          v8 = sub_18005A6B0((unsigned __int64)Src, v367, (unsigned __int64 *)&Src);
                          if ( v8 < 0 )
                            goto LABEL_479;
                          v366 = Src;
                        }
                        while ( v368 == -1 );
                        v8 = sub_18005A6B0((unsigned __int64)Src, 4LL, (unsigned __int64 *)&Src);
                        if ( v8 < 0 )
                        {
LABEL_479:
                          v369 = v1640;
                          v370 = v1673;
                          goto LABEL_480;
                        }
                        v370 = Src;
                        v1640 = v369;
                        if ( !v369 )
                          v370 = 0LL;
                        v1673 = v370;
LABEL_480:
                        if ( v8 < 0 )
                          goto LABEL_451;
                        if ( v369 != 8 )
                          goto LABEL_461;
                        v1677 = *v370;
                      }
                      else
                      {
                        v8 = -1073741811;
                      }
                      if ( v8 < 0 )
                        goto LABEL_451;
                      if ( v1554[1] )
                      {
                        v371 = v1554[1];
                        Src = v1554[1];
                        do
                        {
                          v8 = sub_18005A6B0((unsigned __int64)v371, 4LL, (unsigned __int64 *)&Src);
                          if ( v8 < 0 )
                            goto LABEL_494;
                          v8 = sub_18005A6B0((unsigned __int64)Src, v372, (unsigned __int64 *)&Src);
                          if ( v8 < 0 )
                            goto LABEL_494;
                          v371 = Src;
                        }
                        while ( (unsigned int)(v373 + 1) < 2 );
                        v8 = sub_18005A6B0((unsigned __int64)Src, 4LL, (unsigned __int64 *)&Src);
                        if ( v8 < 0 )
                        {
LABEL_494:
                          v374 = v1641;
                          v375 = v1674;
                          goto LABEL_495;
                        }
                        v375 = Src;
                        v1641 = v374;
                        if ( !v374 )
                          v375 = 0LL;
                        v1674 = v375;
LABEL_495:
                        if ( v8 < 0 )
                          goto LABEL_451;
                        if ( v374 != 4 )
                          goto LABEL_461;
                        v1662 = *v375;
                      }
                      else
                      {
                        v8 = -1073741811;
                      }
                      if ( v8 < 0 )
                        goto LABEL_451;
                      if ( !v1554[1] )
                      {
                        v8 = -1073741811;
                        goto LABEL_451;
                      }
                      v376 = v1554[1];
                      Src = v1554[1];
                      while ( 1 )
                      {
                        v8 = sub_18005A6B0((unsigned __int64)v376, 4LL, (unsigned __int64 *)&Src);
                        if ( v8 < 0 )
                          break;
                        v8 = sub_18005A6B0((unsigned __int64)Src, v377, (unsigned __int64 *)&Src);
                        if ( v8 < 0 )
                          break;
                        v376 = Src;
                        if ( (unsigned int)(v378 + 1) >= 3 )
                        {
                          v8 = sub_18005A6B0((unsigned __int64)Src, 4LL, (unsigned __int64 *)&Src);
                          if ( v8 >= 0 )
                          {
                            v380 = Src;
                            v1660 = v379;
                            if ( !v379 )
                              v380 = 0LL;
                            v1754 = v380;
                          }
                          break;
                        }
                      }
                      if ( v8 < 0 )
                        goto LABEL_451;
                      v381 = v1554[1];
                      Src = v1554[1];
                      do
                      {
                        v8 = sub_18005A6B0((unsigned __int64)v381, 4LL, (unsigned __int64 *)&Src);
                        if ( v8 < 0 )
                          goto LABEL_518;
                        v8 = sub_18005A6B0((unsigned __int64)Src, v382, (unsigned __int64 *)&Src);
                        if ( v8 < 0 )
                          goto LABEL_518;
                        v381 = Src;
                      }
                      while ( (unsigned int)(v383 + 1) < 4 );
                      v8 = sub_18005A6B0((unsigned __int64)Src, 4LL, (unsigned __int64 *)&Src);
                      if ( v8 < 0 )
                      {
LABEL_518:
                        v384 = v1644;
                        v385 = v1675;
                        goto LABEL_519;
                      }
                      v385 = Src;
                      v1644 = v384;
                      if ( !v384 )
                        v385 = 0LL;
                      v1675 = v385;
LABEL_519:
                      if ( v8 >= 0 )
                      {
                        if ( v384 != 4 )
                          goto LABEL_461;
                        v1645 = *v385;
                      }
                      if ( v8 < 0 )
                        goto LABEL_451;
                      v386 = (unsigned int *)v1554[1];
                      Src = v1554[1];
                      do
                      {
                        v387 = *v386;
                        v8 = sub_18005A6B0((unsigned __int64)v386, 4LL, (unsigned __int64 *)&Src);
                        if ( v8 < 0 )
                          goto LABEL_531;
                        v8 = sub_18005A6B0((unsigned __int64)Src, v387, (unsigned __int64 *)&Src);
                        if ( v8 < 0 )
                          goto LABEL_531;
                        v386 = (unsigned int *)Src;
                      }
                      while ( (unsigned int)(v390 + 1) < 5 );
                      v8 = sub_18005A6B0((unsigned __int64)Src, 4LL, (unsigned __int64 *)&Src);
                      if ( v8 < 0 )
                      {
LABEL_531:
                        v391 = v1646;
                        v392 = v1676;
                        goto LABEL_532;
                      }
                      v392 = Src;
                      v1646 = v391;
                      if ( !v391 )
                        v392 = 0LL;
                      v1676 = v392;
LABEL_532:
                      if ( v8 < 0 )
                      {
                        v393 = v1592;
                        goto LABEL_536;
                      }
                      if ( v391 == 4 )
                      {
                        v393 = *v392;
                        v1592 = *v392;
LABEL_536:
                        if ( v8 < 0 )
                          goto LABEL_451;
                        if ( v1638 != v1677 )
                          goto LABEL_450;
                        HIDWORD(v1550[0]) = v389;
                        v1547 = v393;
LABEL_540:
                        v5 = v1518;
                        if ( v8 >= 0 && v388 )
                          v8 = v388;
LABEL_8:
                        v13 = *(void **)&Size[1];
                        Size[0] = 0;
                        v1526 = 0;
                        if ( *(_QWORD *)&Size[1] )
                        {
                          v14 = GetProcessHeap();
                          HeapFree(v14, 0, v13);
                          *(_QWORD *)&Size[1] = 0LL;
                        }
                        v15 = v1554[1];
                        v1554[0] = 0LL;
                        if ( v1554[1] )
                        {
                          v16 = GetProcessHeap();
                          HeapFree(v16, 0, v15);
                          v1554[1] = 0LL;
                        }
                        if ( v5 )
                        {
                          v17 = GetProcessHeap();
                          HeapFree(v17, 0, v5);
                        }
                        v18 = v1545;
                        if ( v1545 )
                        {
                          v19 = GetProcessHeap();
                          HeapFree(v19, 0, v18);
                        }
                        if ( v8 < 0 )
                          goto LABEL_575;
                        if ( !v1547 )
                        {
LABEL_573:
                          v416 = HIDWORD(v1550[0]);
                          v1516 = HIDWORD(v1550[0]);
                          HIDWORD(v1550[0]) = 0;
                          v1529 = LocalAlloc(0x40u, v416);
                          v417 = v1529;
                          sub_1800B8118((void **)&v1550[1]);
                          if ( !v417 )
                          {
                            v1550[1] = 0LL;
                            v8 = -2147024882;
LABEL_575:
                            v418 = v1563;
                            goto LABEL_576;
                          }
                          v1550[1] = v417;
                          v1528 = 0LL;
                          *(_OWORD *)v1553 = 0LL;
                          v1686 = &unk_1806D5970;
                          v720 = 0LL;
                          *(_QWORD *)&v1525[1] = 0LL;
                          v1598 = 0;
                          v1555 = 0;
                          v721 = GetProcessHeap();
                          v722 = HeapAlloc(v721, 8u, 0xA0uLL);
                          if ( !v722 )
                          {
                            v8 = -1073741801;
                            LODWORD(v1514) = -1073741801;
                            goto LABEL_924;
                          }
                          v723 = v1686;
                          v1518 = v722;
                          *v722 = *v1686;
                          v722[1] = v723[1];
                          v722[2] = v723[2];
                          v722[3] = v723[3];
                          v722[4] = v723[4];
                          v722[5] = v723[5];
                          v722[6] = v723[6];
                          v722[7] = v723[7];
                          v722[8] = v723[8];
                          v722[9] = v723[9];
                          v1687 = &unk_1806D58B0;
                          v724 = GetProcessHeap();
                          v725 = HeapAlloc(v724, 8u, 8uLL);
                          v726 = v725;
                          if ( !v725 )
                          {
LABEL_921:
                            v8 = -1073741801;
LABEL_922:
                            LODWORD(v1514) = v8;
LABEL_923:
                            v720 = v722;
                            goto LABEL_924;
                          }
                          v1528 = (SIZE_T)v725;
                          *v725 = *v1687;
                          v1657 = __rdtsc();
                          LODWORD(dwBytes) = 0;
                          v761 = sub_18005A6D0(4u, 4, (unsigned int *)&v1520);
                          v762 = v1544;
                          v8 = v761;
                          LODWORD(v1514) = v761;
                          if ( v761 >= 0 )
                            v762 = (int)v1520;
                          v1544 = v762;
                          if ( v761 < 0 )
                            goto LABEL_923;
                          v763 = sub_18005A6D0(0, v762, (unsigned int *)&dwBytes);
                          v8 = v763 | 0x10000000;
                          LODWORD(v1514) = v763 | 0x10000000;
                          if ( v763 < 0 )
                            goto LABEL_923;
                          v764 = sub_18005A6D0(4u, 160, (unsigned int *)&v1520);
                          LODWORD(v1514) = v764;
                          v8 = v764;
                          if ( v764 >= 0 )
                            v765 = (int)v1520;
                          v1544 = v765;
                          if ( v764 < 0 )
                            goto LABEL_923;
                          v766 = sub_18005A6D0(dwBytes, v765, (unsigned int *)&dwBytes);
                          v8 = v767 | v766;
                          LODWORD(v1514) = v767 | v766;
                          if ( (v767 | v766) < 0 )
                            goto LABEL_923;
                          v768 = sub_18005A6D0(4u, 8, (unsigned int *)&v1520);
                          LODWORD(v1514) = v768;
                          v8 = v768;
                          if ( v768 >= 0 )
                            v769 = (int)v1520;
                          v1544 = v769;
                          if ( v768 < 0 )
                            goto LABEL_923;
                          v770 = sub_18005A6D0(dwBytes, v769, (unsigned int *)&dwBytes);
                          v8 = v771 | v770;
                          LODWORD(v1514) = v771 | v770;
                          if ( (v771 | v770) < 0 )
                            goto LABEL_923;
                          v772 = sub_18005A6D0(4u, 8, (unsigned int *)&v1520);
                          LODWORD(v1514) = v772;
                          v8 = v772;
                          if ( v772 >= 0 )
                            v773 = (int)v1520;
                          v1544 = v773;
                          if ( v772 < 0 )
                            goto LABEL_923;
                          v774 = sub_18005A6D0(dwBytes, v773, (unsigned int *)&dwBytes);
                          v8 = v776 | v774;
                          LODWORD(v1514) = v776 | v774;
                          if ( (v776 | v774) < 0 )
                            goto LABEL_923;
                          if ( (int)sub_18005A6F0(L"Kernel-MUI-Number-Allowed", v775, &v1521) < 0 )
                          {
LABEL_968:
                            v8 = -1073741762;
                            goto LABEL_922;
                          }
                          v777 = sub_18005A6D0(4u, 2 * ((int)v1521 + 1), (unsigned int *)&v1520);
                          LODWORD(v1514) = v777;
                          v8 = v777;
                          if ( v777 >= 0 )
                            v778 = (int)v1520;
                          v1544 = v778;
                          if ( v777 < 0 )
                            goto LABEL_923;
                          v779 = sub_18005A6D0(dwBytes, v778, (unsigned int *)&dwBytes);
                          v8 = v780 | v779;
                          LODWORD(v1514) = v780 | v779;
                          if ( (v780 | v779) < 0 )
                            goto LABEL_923;
                          v781 = sub_18005A6D0(4u, 4, (unsigned int *)&v1520);
                          LODWORD(v1514) = v781;
                          v8 = v781;
                          if ( v781 >= 0 )
                            v782 = (int)v1520;
                          v1544 = v782;
                          if ( v781 < 0 )
                            goto LABEL_923;
                          v783 = sub_18005A6D0(dwBytes, v782, (unsigned int *)&dwBytes);
                          v8 = v784 | v783;
                          LODWORD(v1514) = v784 | v783;
                          if ( (v784 | v783) < 0 )
                            goto LABEL_923;
                          v785 = sub_18005A6D0(4u, 4, (unsigned int *)&v1520);
                          LODWORD(v1514) = v785;
                          v8 = v785;
                          if ( v785 >= 0 )
                            v786 = (int)v1520;
                          v1544 = v786;
                          if ( v785 < 0 )
                            goto LABEL_923;
                          v787 = sub_18005A6D0(dwBytes, v786, (unsigned int *)&dwBytes);
                          v8 = v788 | v787;
                          LODWORD(v1514) = v788 | v787;
                          if ( (v788 | v787) < 0 )
                            goto LABEL_923;
                          v1525[0] = dwBytes;
                          v789 = dwBytes;
                          v790 = GetProcessHeap();
                          v791 = HeapAlloc(v790, 8u, v789);
                          if ( !v791 )
                            goto LABEL_921;
                          *(_QWORD *)&v1525[1] = v791;
                          v1524 = 0;
                          v1635 = 0;
                          v8 = sub_18005A6B0((unsigned __int64)v791, 4LL, (unsigned __int64 *)&v1531);
                          LODWORD(v1514) = v8;
                          if ( v8 < 0 )
                            goto LABEL_923;
                          if ( v792 + 2 > (_DWORD *)((char *)v792 + v1525[0]) )
                          {
LABEL_984:
                            v8 = -1073741789;
                            goto LABEL_922;
                          }
                          v793 = v1531;
                          *v792 = 4;
                          *v793 = v1635;
                          v794 = ++v1524;
                          if ( *(_QWORD *)&v1525[1] )
                          {
                            v797 = *(int **)&v1525[1];
                            v1521 = *(LPVOID *)&v1525[1];
                            if ( v794 )
                            {
                              while ( 1 )
                              {
                                v798 = sub_18005A6D0(4u, *v797, (unsigned int *)&v1520);
                                LODWORD(v1514) = v798;
                                v8 = v798;
                                if ( v798 >= 0 )
                                  v800 = (unsigned int)v1520;
                                v1564 = v800;
                                if ( v798 < 0 )
                                  break;
                                LODWORD(v1514) = sub_18005A6B0(v799, v800, (unsigned __int64 *)&v1521);
                                v8 = v1514;
                                if ( (v1514 & 0x80000000) != 0LL )
                                  break;
                                v797 = (int *)v1521;
                                if ( v801 + 1 >= v1524 )
                                  goto LABEL_997;
                              }
                            }
                            else
                            {
LABEL_997:
                              LODWORD(v1514) = sub_18005A6B0((unsigned __int64)v797, 4LL, (unsigned __int64 *)&v1531);
                              v8 = v1514;
                              if ( (v1514 & 0x80000000) == 0LL )
                              {
                                if ( (unsigned __int64)(v802 + 41) > *(_QWORD *)&v1525[1] + (unsigned __int64)v1525[0] )
                                  goto LABEL_984;
                                v803 = v1531;
                                *v802 = 160;
                                *v803 = *v722;
                                v803[1] = v722[1];
                                v803[2] = v722[2];
                                v803[3] = v722[3];
                                v803[4] = v722[4];
                                v803[5] = v722[5];
                                v803[6] = v722[6];
                                v803[7] = v722[7];
                                v803[8] = v722[8];
                                v803[9] = v722[9];
                                ++v1524;
                              }
                            }
                          }
                          else
                          {
                            v795 = sub_18005A6D0(4u, 160, (unsigned int *)&v1520);
                            v796 = v1564;
                            v8 = v795;
                            LODWORD(v1514) = v795;
                            if ( v795 >= 0 )
                              v796 = (int)v1520;
                            v1564 = v796;
                            if ( v795 >= 0 )
                            {
                              LODWORD(v1514) = sub_18005A6D0(v1525[0], v796, v1525);
                              v8 = v1514;
                              if ( (v1514 & 0x80000000) == 0LL )
                              {
                                ++v1524;
                                goto LABEL_1001;
                              }
                            }
                          }
                          if ( v8 < 0 )
                            goto LABEL_923;
LABEL_1001:
                          if ( *(_QWORD *)&v1525[1] )
                          {
                            v806 = *(int **)&v1525[1];
                            v1521 = *(LPVOID *)&v1525[1];
                            if ( v1524 )
                            {
                              while ( 1 )
                              {
                                v807 = sub_18005A6D0(4u, *v806, (unsigned int *)&v1520);
                                LODWORD(v1514) = v807;
                                v8 = v807;
                                if ( v807 >= 0 )
                                  v809 = (unsigned int)v1520;
                                v1562 = v809;
                                if ( v807 < 0 )
                                  break;
                                LODWORD(v1514) = sub_18005A6B0(v808, v809, (unsigned __int64 *)&v1521);
                                v8 = v1514;
                                if ( (v1514 & 0x80000000) != 0LL )
                                  break;
                                v806 = (int *)v1521;
                                if ( v810 + 1 >= v1524 )
                                  goto LABEL_1013;
                              }
                            }
                            else
                            {
LABEL_1013:
                              LODWORD(v1514) = sub_18005A6B0((unsigned __int64)v806, 4LL, (unsigned __int64 *)&v1531);
                              v8 = v1514;
                              if ( (v1514 & 0x80000000) == 0LL )
                              {
                                if ( (unsigned __int64)(v811 + 3) > *(_QWORD *)&v1525[1] + (unsigned __int64)v1525[0] )
                                  goto LABEL_984;
                                v812 = v1531;
                                *v811 = 8;
                                *v812 = *v726;
                                ++v1524;
                              }
                            }
                          }
                          else
                          {
                            v804 = sub_18005A6D0(4u, 8, (unsigned int *)&v1520);
                            v805 = v1562;
                            v8 = v804;
                            LODWORD(v1514) = v804;
                            if ( v804 >= 0 )
                              v805 = (int)v1520;
                            v1562 = v805;
                            if ( v804 >= 0 )
                            {
                              LODWORD(v1514) = sub_18005A6D0(v1525[0], v805, v1525);
                              v8 = v1514;
                              if ( (v1514 & 0x80000000) == 0LL )
                              {
                                ++v1524;
                                goto LABEL_1017;
                              }
                            }
                          }
                          if ( v8 < 0 )
                            goto LABEL_923;
LABEL_1017:
                          v1688 = v1657;
                          if ( *(_QWORD *)&v1525[1] )
                          {
                            v815 = *(int **)&v1525[1];
                            v1521 = *(LPVOID *)&v1525[1];
                            if ( v1524 )
                            {
                              while ( 1 )
                              {
                                v816 = sub_18005A6D0(4u, *v815, (unsigned int *)&v1520);
                                LODWORD(v1514) = v816;
                                v8 = v816;
                                if ( v816 >= 0 )
                                  v818 = (unsigned int)v1520;
                                v1561 = v818;
                                if ( v816 < 0 )
                                  break;
                                LODWORD(v1514) = sub_18005A6B0(v817, v818, (unsigned __int64 *)&v1521);
                                v8 = v1514;
                                if ( (v1514 & 0x80000000) != 0LL )
                                  break;
                                v815 = (int *)v1521;
                                if ( v819 + 1 >= v1524 )
                                  goto LABEL_1029;
                              }
                            }
                            else
                            {
LABEL_1029:
                              LODWORD(v1514) = sub_18005A6B0((unsigned __int64)v815, 4LL, (unsigned __int64 *)&v1531);
                              v8 = v1514;
                              if ( (v1514 & 0x80000000) == 0LL )
                              {
                                if ( (unsigned __int64)(v820 + 3) > *(_QWORD *)&v1525[1] + (unsigned __int64)v1525[0] )
                                  goto LABEL_984;
                                v821 = v1531;
                                *v820 = 8;
                                *v821 = v1688;
                                ++v1524;
                              }
                            }
                          }
                          else
                          {
                            v813 = sub_18005A6D0(4u, 8, (unsigned int *)&v1520);
                            v814 = v1561;
                            v8 = v813;
                            LODWORD(v1514) = v813;
                            if ( v813 >= 0 )
                              v814 = (unsigned int)v1520;
                            v1561 = v814;
                            if ( v813 >= 0 )
                            {
                              LODWORD(v1514) = sub_18005A6D0(v1525[0], v814, v1525);
                              v8 = v1514;
                              if ( (v1514 & 0x80000000) == 0LL )
                              {
                                ++v1524;
                                goto LABEL_1033;
                              }
                            }
                          }
                          if ( v8 < 0 )
                            goto LABEL_923;
LABEL_1033:
                          if ( (int)sub_18005A6F0(L"Kernel-MUI-Number-Allowed", v814, &v1521) < 0 )
                            goto LABEL_968;
                          LODWORD(v1514) = sub_18005A6B0((unsigned __int64)v1521, 1LL, (unsigned __int64 *)&v1521);
                          v8 = v1514;
                          if ( (v1514 & 0x80000000) == 0LL )
                          {
                            if ( 2 * (_DWORD)v1521 )
                            {
                              if ( !*(_QWORD *)&v1525[1] )
                              {
                                v822 = sub_18005A6D0(4u, 2 * (int)v1521, (unsigned int *)&v1520);
                                v823 = v1560;
                                v8 = v822;
                                LODWORD(v1514) = v822;
                                if ( v822 >= 0 )
                                  v823 = (int)v1520;
                                v1560 = v823;
                                if ( v822 >= 0 )
                                {
                                  LODWORD(v1514) = sub_18005A6D0(v1525[0], v823, v1525);
                                  v8 = v1514;
                                  if ( (v1514 & 0x80000000) == 0LL )
                                  {
                                    ++v1524;
                                    v8 = 0;
                                    LODWORD(v1514) = 0;
                                  }
                                }
                                goto LABEL_1054;
                              }
                              v824 = 0;
                              v825 = *(int **)&v1525[1];
                              v1521 = *(LPVOID *)&v1525[1];
                              if ( v1524 )
                              {
                                do
                                {
                                  v826 = sub_18005A6D0(4u, *v825, (unsigned int *)&v1520);
                                  LODWORD(v1514) = v826;
                                  v8 = v826;
                                  if ( v826 >= 0 )
                                    v828 = (unsigned int)v1520;
                                  v1560 = v828;
                                  if ( v826 < 0 )
                                    goto LABEL_1054;
                                  LODWORD(v1514) = sub_18005A6B0(v827, v828, (unsigned __int64 *)&v1521);
                                  v8 = v1514;
                                  if ( (v1514 & 0x80000000) != 0LL )
                                    goto LABEL_1054;
                                  v825 = (int *)v1521;
                                }
                                while ( ++v824 < v1524 );
                              }
                              LODWORD(v1514) = sub_18005A6B0((unsigned __int64)v825, 4LL, (unsigned __int64 *)&v1531);
                              v8 = v1514;
                              if ( (v1514 & 0x80000000) != 0LL )
                                goto LABEL_1054;
                              if ( (unsigned __int64)v829 + v830 + 4 <= *(_QWORD *)&v1525[1]
                                                                      + (unsigned __int64)v1525[0] )
                              {
                                v831 = v1531;
                                *v829 = v830;
                                memcpy(v831, L"Kernel-MUI-Number-Allowed", (unsigned int)v830);
                                ++v1524;
                                goto LABEL_1054;
                              }
                              v8 = -1073741789;
                            }
                            else
                            {
                              v8 = -1073741811;
                            }
                            LODWORD(v1514) = v8;
                          }
LABEL_1054:
                          if ( v8 < 0 )
                            goto LABEL_923;
                          v1636 = v1547;
                          if ( *(_QWORD *)&v1525[1] )
                          {
                            v834 = *(int **)&v1525[1];
                            v1521 = *(LPVOID *)&v1525[1];
                            if ( v1524 )
                            {
                              while ( 1 )
                              {
                                v835 = sub_18005A6D0(4u, *v834, (unsigned int *)&v1520);
                                LODWORD(v1514) = v835;
                                v8 = v835;
                                if ( v835 >= 0 )
                                  v837 = (unsigned int)v1520;
                                v1559 = v837;
                                if ( v835 < 0 )
                                  break;
                                LODWORD(v1514) = sub_18005A6B0(v836, v837, (unsigned __int64 *)&v1521);
                                v8 = v1514;
                                if ( (v1514 & 0x80000000) != 0LL )
                                  break;
                                v834 = (int *)v1521;
                                if ( v838 + 1 >= v1524 )
                                  goto LABEL_1067;
                              }
                            }
                            else
                            {
LABEL_1067:
                              LODWORD(v1514) = sub_18005A6B0((unsigned __int64)v834, 4LL, (unsigned __int64 *)&v1531);
                              v8 = v1514;
                              if ( (v1514 & 0x80000000) == 0LL )
                              {
                                if ( (unsigned __int64)(v839 + 2) > *(_QWORD *)&v1525[1] + (unsigned __int64)v1525[0] )
                                  goto LABEL_984;
                                v840 = v1531;
                                *v839 = 4;
                                *v840 = v1636;
                                ++v1524;
                              }
                            }
                          }
                          else
                          {
                            v832 = sub_18005A6D0(4u, 4, (unsigned int *)&v1520);
                            v833 = v1559;
                            v8 = v832;
                            LODWORD(v1514) = v832;
                            if ( v832 >= 0 )
                              v833 = (int)v1520;
                            v1559 = v833;
                            if ( v832 >= 0 )
                            {
                              LODWORD(v1514) = sub_18005A6D0(v1525[0], v833, v1525);
                              v8 = v1514;
                              if ( (v1514 & 0x80000000) == 0LL )
                              {
                                ++v1524;
                                goto LABEL_1071;
                              }
                            }
                          }
                          if ( v8 < 0 )
                            goto LABEL_923;
LABEL_1071:
                          v841 = v1516;
                          v1557 = v1516;
                          if ( *(_QWORD *)&v1525[1] )
                          {
                            v844 = *(int **)&v1525[1];
                            v1521 = *(LPVOID *)&v1525[1];
                            if ( v1524 )
                            {
                              while ( 1 )
                              {
                                v845 = sub_18005A6D0(4u, *v844, (unsigned int *)&v1520);
                                LODWORD(v1514) = v845;
                                v8 = v845;
                                if ( v845 >= 0 )
                                  v847 = (unsigned int)v1520;
                                v1558 = v847;
                                if ( v845 < 0 )
                                  break;
                                LODWORD(v1514) = sub_18005A6B0(v846, v847, (unsigned __int64 *)&v1521);
                                v8 = v1514;
                                if ( (v1514 & 0x80000000) != 0LL )
                                  break;
                                v844 = (int *)v1521;
                                if ( v848 + 1 >= v1524 )
                                  goto LABEL_1083;
                              }
                            }
                            else
                            {
LABEL_1083:
                              LODWORD(v1514) = sub_18005A6B0((unsigned __int64)v844, 4LL, (unsigned __int64 *)&v1531);
                              v8 = v1514;
                              if ( (v1514 & 0x80000000) == 0LL )
                              {
                                if ( (unsigned __int64)(v849 + 2) > *(_QWORD *)&v1525[1] + (unsigned __int64)v1525[0] )
                                  goto LABEL_984;
                                v850 = v1531;
                                *v849 = 4;
                                *v850 = v1557;
                                ++v1524;
                              }
                            }
                          }
                          else
                          {
                            v842 = sub_18005A6D0(4u, 4, (unsigned int *)&v1520);
                            v843 = v1558;
                            v8 = v842;
                            LODWORD(v1514) = v842;
                            if ( v842 >= 0 )
                              v843 = (int)v1520;
                            v1558 = v843;
                            if ( v842 >= 0 )
                            {
                              LODWORD(v1514) = sub_18005A6D0(v1525[0], v843, v1525);
                              v8 = v1514;
                              if ( (v1514 & 0x80000000) == 0LL )
                              {
                                ++v1524;
                                goto LABEL_1087;
                              }
                            }
                          }
                          if ( v8 < 0 )
                            goto LABEL_923;
LABEL_1087:
                          v851 = sub_18005A6D0(4u, 4, (unsigned int *)&v1520);
                          v853 = v1549;
                          v8 = v851;
                          LODWORD(v1514) = v851;
                          if ( v851 >= 0 )
                            v853 = (int)v1520;
                          v1549 = v853;
                          if ( v851 < 0 )
                            goto LABEL_1112;
                          LODWORD(dwBytes) = v853;
                          v854 = sub_18005A6D0(v852, v852 + 4, (unsigned int *)&v1520);
                          LODWORD(v1514) = v854;
                          v856 = v855;
                          v8 = v854;
                          if ( v854 >= 0 )
                            v856 = (int)v1520;
                          v1549 = v856;
                          if ( v854 < 0 )
                            goto LABEL_1112;
                          LODWORD(v1514) = sub_18005A6D0(v855, v856, (unsigned int *)&dwBytes);
                          v8 = v1514;
                          if ( (v1514 & 0x80000000) != 0LL )
                            goto LABEL_1112;
                          v857 = sub_18005A6D0(4u, 4, (unsigned int *)&v1520);
                          LODWORD(v1514) = v857;
                          v8 = v857;
                          if ( v857 >= 0 )
                            v858 = (int)v1520;
                          v1549 = v858;
                          if ( v857 < 0 )
                            goto LABEL_1112;
                          LODWORD(v1514) = sub_18005A6D0(dwBytes, v858, (unsigned int *)&dwBytes);
                          v8 = v1514;
                          if ( (v1514 & 0x80000000) != 0LL )
                            goto LABEL_1112;
                          v859 = sub_18005A6D0(4u, v841, (unsigned int *)&v1520);
                          LODWORD(v1514) = v859;
                          v8 = v859;
                          if ( v859 >= 0 )
                            v860 = (int)v1520;
                          v1549 = v860;
                          if ( v859 < 0 )
                            goto LABEL_1112;
                          LODWORD(v1514) = sub_18005A6D0(dwBytes, v860, (unsigned int *)&dwBytes);
                          v8 = v1514;
                          if ( (v1514 & 0x80000000) != 0LL )
                            goto LABEL_1112;
                          v861 = sub_18005A6D0(4u, 4, (unsigned int *)&v1520);
                          LODWORD(v1514) = v861;
                          v8 = v861;
                          if ( v861 >= 0 )
                            v862 = (int)v1520;
                          v1549 = v862;
                          if ( v861 < 0 )
                            goto LABEL_1112;
                          LODWORD(v1514) = sub_18005A6D0(dwBytes, v862, (unsigned int *)&dwBytes);
                          v8 = v1514;
                          if ( (v1514 & 0x80000000) != 0LL )
                            goto LABEL_1112;
                          v863 = sub_18005A6D0(4u, 4, (unsigned int *)&v1520);
                          LODWORD(v1514) = v863;
                          v8 = v863;
                          if ( v863 >= 0 )
                            v864 = (int)v1520;
                          v1549 = v864;
                          if ( v863 < 0 )
                          {
LABEL_1112:
                            v865 = v1557;
                          }
                          else
                          {
                            v8 = sub_18005A6D0(dwBytes, v864, (unsigned int *)&dwBytes);
                            LODWORD(v1514) = v8;
                            v865 = v1557;
                            if ( v8 >= 0 )
                              v865 = dwBytes;
                          }
                          LODWORD(v1533) = v865;
                          if ( v8 < 0 )
                            goto LABEL_923;
                          v1519 = 0LL;
                          v866 = 0;
                          v1600 = 0LL;
                          v1521 = 0LL;
                          v867 = 0LL;
                          LODWORD(v1520) = 0;
                          v1538 = 0LL;
                          v1541 = 0;
                          v1539 = 0LL;
                          v1545 = 0LL;
                          v1573 = 0;
                          v1689 = __rdtsc();
                          v1548 = 8;
                          v869 = sub_18005A6D0(8u, v1525[0], &v1548);
                          if ( v869 >= 0 )
                          {
                            v870 = (v1548 + 7) & 0xFFFFFFF8;
                            if ( v870 >= v1548 )
                            {
                              v1548 = (v1548 + 7) & 0xFFFFFFF8;
                              v871 = v870;
                              v872 = GetProcessHeap();
                              v873 = HeapAlloc(v872, 8u, v871);
                              if ( v873 )
                              {
                                *v873 = v1524;
                                v1523 = (SIZE_T)v873;
                                v869 = sub_18005A6B0((unsigned __int64)v873, 4LL, &v1523);
                                if ( v869 < 0
                                  || (v874 = v1523,
                                      *(_DWORD *)v1523 = v1525[0],
                                      v869 = sub_18005A6B0(v874, 4LL, &v1523),
                                      v869 < 0) )
                                {
                                  v868 = 0LL;
                                }
                                else
                                {
                                  *(_QWORD *)((char *)v873 + v1548 - 8) = v1689;
                                  memcpy((void *)v1523, *(const void **)&v1525[1], v1525[0]);
                                  v866 = v1548;
                                  v868 = v873;
                                  v1519 = v873;
                                  v873 = 0LL;
                                }
                                if ( v873 )
                                {
                                  v875 = GetProcessHeap();
                                  HeapFree(v875, 0, v873);
                                  v868 = v1519;
                                }
                              }
                              else
                              {
                                v869 = -1073741801;
                                v868 = 0LL;
                              }
                            }
                            else
                            {
                              v869 = -1073741675;
                            }
                          }
                          v8 = v869 | 0x10000000;
                          LODWORD(v1514) = v8;
                          if ( v8 < 0 )
                            goto LABEL_1400;
                          v1642 = 0LL;
                          if ( v868 )
                          {
                            v877 = v866;
                            v1514 = v866;
                            if ( v866 && (v878 = sub_1800B005C(v866 + 8LL), v1523 = (SIZE_T)v878, (v879 = v878) != 0LL) )
                            {
                              v880 = (unsigned __int8 *)v1519;
                              v881 = 0;
                              LOBYTE(v1515) = 0;
                              v882 = 0LL;
                              if ( v877 )
                              {
                                do
                                  v881 ^= *((_BYTE *)v1519 + v882++);
                                while ( v882 < v877 );
                                LOBYTE(v1515) = v881;
                              }
                              v883 = v878;
                              v1758 = (void *)0xC81ECB17B1B54A58LL;
                              LODWORD(v1522) = 0;
                              v884 = -1;
                              LODWORD(v1517) = 0;
                              v885 = 0;
                              v886 = v877 & 7;
                              if ( (v877 & 7) != 0 )
                              {
                                LODWORD(v1522) = 0;
                                LODWORD(v1517) = 0;
                                v887 = 0;
                                v888 = 0;
                                v889 = 56;
                                do
                                {
                                  v890 = *v880++;
                                  if ( v888 >= 4 )
                                  {
                                    v891 = v1517;
                                    v887 |= v890 << v889;
                                  }
                                  else
                                  {
                                    v891 = (v890 << (v889 - 32)) | v1517;
                                    LODWORD(v1517) = v891;
                                  }
                                  ++v888;
                                  v889 -= 8;
                                }
                                while ( v888 < (int)v886 );
                                LODWORD(v1522) = v887;
                                v885 = v891 ^ 0xB17A307A;
                                v892 = v887 ^ 0x42F6B18D;
                                v893 = v891 ^ 0xB17A307A;
                                v894 = v887 ^ 0x42F6B18D;
                                v895 = 0;
                                if ( (v877 & 7) != 0 )
                                {
                                  do
                                  {
                                    Src = v883 + 1;
                                    if ( v895 >= 4 )
                                    {
                                      v894 = __ROL4__(v894, 8);
                                      v896 = v894;
                                    }
                                    else
                                    {
                                      v893 = __ROL4__(v893, 8);
                                      v896 = v893;
                                    }
                                    *v883 = v896;
                                    ++v895;
                                    v883 = Src;
                                  }
                                  while ( v895 < (int)v886 );
                                }
                                if ( v886 <= 4 )
                                {
                                  v884 = 0;
                                  if ( v886 < 4 )
                                    v885 = v885 >> (8 * (4 - v886)) << (8 * (4 - v886));
                                }
                                else
                                {
                                  v884 = v892 >> (8 * (8 - v886)) << (8 * (8 - v886));
                                }
                                v879 = (char *)v1523;
                              }
                              Src = (void *)(v877 >> 3);
                              if ( v877 >> 3 )
                              {
                                v897 = v883 + 7;
                                v898 = (char *)Src;
                                v899 = v880 + 2;
                                v900 = v1522;
                                v901 = v1517;
                                v902 = WORD2(v1758);
                                LODWORD(dwBytes) = WORD1(v1758);
                                do
                                {
                                  v903 = *(v899 - 1) | (*(v899 - 2) << 8);
                                  v904 = v899[2] << 8;
                                  v905 = *v899;
                                  v899 += 8;
                                  v906 = *(v899 - 7) | ((v905 | (v903 << 8)) << 8);
                                  v907 = *(v899 - 3) | ((*(v899 - 4) | ((*(v899 - 5) | v904) << 8)) << 8);
                                  v908 = v907 ^ v884;
                                  v909 = HIDWORD(v1758) ^ v906 ^ (v908 - 19032) ^ v885;
                                  v910 = (__ROR4__(v909, 7) + WORD1(v1758) * __ROR4__(HIDWORD(v1758) ^ v909, 15)) ^ v908;
                                  v911 = (v902 * __ROR4__(v910 - 1313519016, 9) - __ROR4__(v910, 10)) ^ v909;
                                  v912 = (__ROL4__(v911, 5) + HIWORD(v1758) * __ROL4__(v911 ^ v902, 4)) ^ v910;
                                  v913 = (HIDWORD(v1758) - (v912 ^ 0xB1B54A58)) ^ v911;
                                  v914 = (WORD1(v1758) * (v913 - 19032) - (v913 >> 6)) ^ v912;
                                  v915 = (19032 * (v902 ^ __ROR4__(v914, 15))) ^ v913;
                                  v916 = (v902 * (HIWORD(v1758) + __ROR4__(~v915, 3))) ^ v914;
                                  v917 = (v916 - 19032 - HIDWORD(v1758)) ^ v915;
                                  v918 = (dwBytes * (v917 ^ HIWORD(v1758))) ^ __ROR4__(v917, 10) ^ v916;
                                  v919 = __ROR4__(v918, 3) ^ (v902 * __ROL4__(v918 ^ 0x4A58, 6)) ^ v917;
                                  v920 = (19032 * (__ROR4__(v919, 15) - HIWORD(v1758))) ^ v918;
                                  v921 = (v920 >> 15) ^ (19032 * __ROL4__(v920 - v902, 3)) ^ (v920 >> 1) ^ (19032 * (v920 ^ HIWORD(v1758))) ^ v919;
                                  v922 = (WORD1(v1758) * (v921 - v902) - (v921 >> 13)) ^ v920;
                                  v923 = __ROR4__(v922, 11) ^ (v902 * __ROR4__(-1313519016 - v922, 9)) ^ v921;
                                  v924 = (v923 + 1313519016 - HIWORD(v1758)) ^ v922;
                                  v925 = (19032 * (v924 ^ WORD1(v1758)) - __ROR4__(v924, 7)) ^ v923;
                                  v926 = (WORD1(v1758) * __ROL4__(v925 ^ HIWORD(v1758), 4) - __ROR4__(v925, 16)) ^ v924;
                                  v927 = (__ROR4__(v926, 4) + v902 * __ROR4__(-1313519016 - v926, 10)) ^ v925;
                                  v928 = __ROR4__(v927, 9) ^ (HIWORD(v1758) * __ROR4__(v927 + 1313519016, 4)) ^ v926;
                                  v929 = (19032 * __ROL4__(HIDWORD(v1758) ^ v928, 8) - __ROL4__(v928, 2)) ^ v927;
                                  v930 = (WORD1(v1758) * __ROR4__(HIDWORD(v1758) - v929, 11) - __ROR4__(v929, 12)) ^ v928;
                                  v931 = (v930 >> 8) ^ (v902 * (WORD1(v1758) ^ v930)) ^ v929;
                                  v932 = v931 ^ v930 ^ 0xB1B54A58;
                                  v933 = v901 ^ v931;
                                  v934 = HIDWORD(v1758) ^ v932;
                                  v901 = v906;
                                  *(v897 - 4) = v933;
                                  v935 = v900 ^ v934;
                                  *v897 = v935;
                                  v900 = v907;
                                  v936 = __ROR4__(v933, 8);
                                  *(v897 - 5) = v936;
                                  v897 += 8;
                                  v937 = __ROR4__(v935, 8);
                                  *(v897 - 9) = v937;
                                  v938 = __ROR4__(v936, 8);
                                  *(v897 - 14) = v938;
                                  v939 = __ROR4__(v937, 8);
                                  *(v897 - 10) = v939;
                                  v940 = __ROR4__(v938, 8);
                                  v941 = __ROR4__(v939, 8);
                                  *(v897 - 15) = v940;
                                  *(v897 - 11) = v941;
                                  v884 = __ROR4__(v941, 8);
                                  v885 = __ROR4__(v940, 8);
                                  --v898;
                                }
                                while ( v898 );
                                v881 = v1515;
                                v2 = 0;
                                v877 = v1514;
                                v867 = 0LL;
                                v879 = (char *)v1523;
                              }
                              v942 = v877 + 8;
                              *(_QWORD *)&v879[v877] = v881;
                              v1642 = v879;
                              v1736 = v877 + 8;
                              v1749 = 8LL;
                              v1737 = &qword_1806D5960;
                              v1740 = 160LL;
                              v1739 = xmmword_1806D58C0;
                              v943 = GetProcessHeap();
                              v944 = HeapAlloc(v943, 8u, 0x30uLL);
                              v945 = v944;
                              if ( v944 )
                              {
                                *v944 = v942;
                                v946 = GetProcessHeap();
                                v947 = HeapAlloc(v946, 8u, v942);
                                if ( !v947 )
                                  goto LABEL_1156;
                                *((_QWORD *)v945 + 1) = v947;
                                memcpy(v947, v879, v942);
                                v945[4] = 160;
                                v948 = GetProcessHeap();
                                v949 = HeapAlloc(v948, 8u, 0xA0uLL);
                                if ( !v949 )
                                  goto LABEL_1156;
                                *((_QWORD *)v945 + 3) = v949;
                                *v949 = xmmword_1806D58C0[0];
                                v949[1] = xmmword_1806D58C0[1];
                                v949[2] = xmmword_1806D58C0[2];
                                v949[3] = xmmword_1806D58C0[3];
                                v949[4] = xmmword_1806D58C0[4];
                                v949[5] = xmmword_1806D58C0[5];
                                v949[6] = xmmword_1806D58C0[6];
                                v949[7] = xmmword_1806D58C0[7];
                                v949[8] = xmmword_1806D58C0[8];
                                v949[9] = xmmword_1806D58C0[9];
                                v945[8] = 8;
                                v950 = GetProcessHeap();
                                v951 = HeapAlloc(v950, 8u, 8uLL);
                                if ( v951 )
                                {
                                  *((_QWORD *)v945 + 5) = v951;
                                  v867 = (SIZE_T *)v945;
                                  *v951 = qword_1806D5960;
                                  v876 = 0;
                                  v945 = 0LL;
                                }
                                else
                                {
LABEL_1156:
                                  v876 = -1073741801;
                                }
                                if ( v945 )
                                {
                                  v952 = (void *)*((_QWORD *)v945 + 1);
                                  if ( v952 )
                                  {
                                    v953 = GetProcessHeap();
                                    HeapFree(v953, 0, v952);
                                    *((_QWORD *)v945 + 1) = 0LL;
                                  }
                                  v954 = (void *)*((_QWORD *)v945 + 3);
                                  if ( v954 )
                                  {
                                    v955 = GetProcessHeap();
                                    HeapFree(v955, 0, v954);
                                    *((_QWORD *)v945 + 3) = 0LL;
                                  }
                                  v956 = (void *)*((_QWORD *)v945 + 5);
                                  if ( v956 )
                                  {
                                    v957 = GetProcessHeap();
                                    HeapFree(v957, 0, v956);
                                    *((_QWORD *)v945 + 5) = 0LL;
                                  }
                                  v958 = GetProcessHeap();
                                  HeapFree(v958, 0, v945);
                                }
                              }
                              else
                              {
                                v876 = -1073741801;
                              }
                              if ( v876 >= 0 )
                              {
                                v1600 = v867;
                                v867 = 0LL;
                              }
                            }
                            else
                            {
                              v876 = -1073741823;
                            }
                            v959 = v1642;
                            if ( v1642 )
                            {
                              v960 = GetProcessHeap();
                              HeapFree(v960, 0, v959);
                              v1642 = 0LL;
                            }
                            if ( v867 )
                            {
                              v961 = (void *)v867[1];
                              if ( v961 )
                              {
                                v962 = GetProcessHeap();
                                HeapFree(v962, 0, v961);
                                v867[1] = 0LL;
                              }
                              v963 = (void *)v867[3];
                              if ( v963 )
                              {
                                v964 = GetProcessHeap();
                                HeapFree(v964, 0, v963);
                                v867[3] = 0LL;
                              }
                              v965 = (void *)v867[5];
                              if ( v965 )
                              {
                                v966 = GetProcessHeap();
                                HeapFree(v966, 0, v965);
                                v867[5] = 0LL;
                              }
                              v967 = GetProcessHeap();
                              HeapFree(v967, 0, v867);
                            }
                          }
                          else
                          {
                            v876 = -1073741811;
                          }
                          v8 = v876 | 0x10000000;
                          LODWORD(v1514) = v8;
                          if ( v8 < 0 )
                            goto LABEL_1265;
                          v968 = (const void **)v1600;
                          LODWORD(dwBytes) = 4;
                          v969 = sub_18005A6D0(4u, *(_DWORD *)v1600, (unsigned int *)&dwBytes);
                          if ( v969 < 0
                            || (v969 = sub_18005A6D0(dwBytes, 4, (unsigned int *)&dwBytes), v969 < 0)
                            || (v969 = sub_18005A6D0(dwBytes, *((_DWORD *)v968 + 4), (unsigned int *)&dwBytes), v969 < 0)
                            || (v969 = sub_18005A6D0(dwBytes, 4, (unsigned int *)&dwBytes), v969 < 0) )
                          {
                            v970 = v1571;
                          }
                          else
                          {
                            v969 = sub_18005A6D0(dwBytes, *((_DWORD *)v968 + 8), (unsigned int *)&dwBytes);
                            v970 = v1571;
                            if ( v969 >= 0 )
                              v970 = dwBytes;
                            v1571 = v970;
                          }
                          if ( v969 >= 0 )
                          {
                            v971 = v970;
                            v972 = GetProcessHeap();
                            v973 = HeapAlloc(v972, 8u, v971);
                            if ( v973 )
                            {
                              *v973 = *(_DWORD *)v968;
                              Src = v973;
                              v969 = sub_18005A6B0((unsigned __int64)v973, 4LL, (unsigned __int64 *)&Src);
                              if ( v969 >= 0 )
                              {
                                memcpy(Src, v968[1], *(unsigned int *)v968);
                                v969 = sub_18005A6B0(
                                         (unsigned __int64)Src,
                                         *(unsigned int *)v968,
                                         (unsigned __int64 *)&Src);
                                if ( v969 >= 0 )
                                {
                                  v974 = Src;
                                  *(_DWORD *)Src = *((_DWORD *)v968 + 4);
                                  v969 = sub_18005A6B0((unsigned __int64)v974, 4LL, (unsigned __int64 *)&Src);
                                  if ( v969 >= 0 )
                                  {
                                    memcpy(Src, v968[3], *((unsigned int *)v968 + 4));
                                    v969 = sub_18005A6B0(
                                             (unsigned __int64)Src,
                                             *((unsigned int *)v968 + 4),
                                             (unsigned __int64 *)&Src);
                                    if ( v969 >= 0 )
                                    {
                                      v975 = Src;
                                      *(_DWORD *)Src = *((_DWORD *)v968 + 8);
                                      v969 = sub_18005A6B0((unsigned __int64)v975, 4LL, (unsigned __int64 *)&Src);
                                      if ( v969 >= 0 )
                                      {
                                        memcpy(Src, v968[5], *((unsigned int *)v968 + 8));
                                        v969 = sub_18005A6B0(
                                                 (unsigned __int64)Src,
                                                 *((unsigned int *)v968 + 8),
                                                 (unsigned __int64 *)&Src);
                                        if ( v969 >= 0 )
                                        {
                                          v1521 = v973;
                                          v973 = 0LL;
                                          LODWORD(v1520) = v1571;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                              if ( v973 )
                              {
                                v976 = GetProcessHeap();
                                HeapFree(v976, 0, v973);
                              }
                            }
                            else
                            {
                              v969 = -1073741801;
                            }
                          }
                          v8 = v969 | 0x10000000;
                          LODWORD(v1514) = v8;
                          if ( v8 < 0 )
                            goto LABEL_1265;
                          v1690 = 0LL;
                          v1606 = 0;
                          v977 = 0;
                          v1691 = 0LL;
                          v1607 = 0;
                          v1572 = 8;
                          v978 = sub_18005A6D0(8u, (int)v1533, &v1572);
                          v8 = v978 | 0x10000000;
                          LODWORD(v1514) = v978 | 0x10000000;
                          if ( v978 >= 0 )
                          {
                            v980 = (v1572 + 7) & 0xFFFFFFF8;
                            if ( v980 >= v1572 )
                            {
                              v1596 = (v1572 + 7) & 0xFFFFFFF8;
                              v981 = sub_18005A6D0(v980, v979, &v1596);
                              v982 = v1597;
                              v8 = v981;
                              LODWORD(v1514) = v981;
                              if ( v981 >= 0 )
                                v982 = v1596;
                              v1597 = v982;
                            }
                            else
                            {
                              v8 = -1073741675;
                              LODWORD(v1514) = -1073741675;
                            }
                            if ( v8 < 0 )
                              goto LABEL_1265;
                            if ( !*(_QWORD *)&v1525[1] || v1524 <= 1 )
                              goto LABEL_1211;
                            v983 = *(unsigned int **)&v1525[1];
                            Src = *(void **)&v1525[1];
                            while ( 1 )
                            {
                              v984 = *v983;
                              LODWORD(v1514) = sub_18005A6B0((unsigned __int64)v983, 4LL, (unsigned __int64 *)&Src);
                              v8 = v1514;
                              if ( (v1514 & 0x80000000) != 0LL )
                                break;
                              LODWORD(v1514) = sub_18005A6B0((unsigned __int64)Src, v984, (unsigned __int64 *)&Src);
                              v8 = v1514;
                              if ( (v1514 & 0x80000000) != 0LL )
                                break;
                              v983 = (unsigned int *)Src;
                              if ( v985 != -1 )
                              {
                                LODWORD(v1514) = sub_18005A6B0((unsigned __int64)Src, 4LL, (unsigned __int64 *)&Src);
                                v8 = v1514;
                                if ( (v1514 & 0x80000000) == 0LL )
                                {
                                  v987 = Src;
                                  v1606 = v986;
                                  if ( !v986 )
                                    v987 = 0LL;
                                  v1690 = v987;
                                }
                                break;
                              }
                            }
                            if ( v8 < 0 )
                              goto LABEL_1265;
                            if ( v1524 > 2 )
                            {
                              v988 = *(unsigned int **)&v1525[1];
                              Src = *(void **)&v1525[1];
                              while ( 1 )
                              {
                                v989 = *v988;
                                LODWORD(v1514) = sub_18005A6B0((unsigned __int64)v988, 4LL, (unsigned __int64 *)&Src);
                                v8 = v1514;
                                if ( (v1514 & 0x80000000) != 0LL )
                                  break;
                                LODWORD(v1514) = sub_18005A6B0((unsigned __int64)Src, v989, (unsigned __int64 *)&Src);
                                v8 = v1514;
                                if ( (v1514 & 0x80000000) != 0LL )
                                  break;
                                v988 = (unsigned int *)Src;
                                if ( (unsigned int)(v991 + 1) >= 2 )
                                {
                                  LODWORD(v1514) = sub_18005A6B0((unsigned __int64)Src, 4LL, (unsigned __int64 *)&Src);
                                  v8 = v1514;
                                  if ( (v1514 & 0x80000000) == 0LL )
                                  {
                                    v993 = Src;
                                    v977 = v992;
                                    v1607 = v992;
                                    if ( !v992 )
                                      v993 = 0LL;
                                    v1691 = v993;
                                  }
                                  break;
                                }
                              }
                              if ( v8 < 0 )
                                goto LABEL_1265;
                              LODWORD(dwBytes) = 4;
                              LODWORD(v1514) = sub_18005A6D0(4u, v990, (unsigned int *)&dwBytes);
                              v8 = v1514;
                              if ( (v1514 & 0x80000000) != 0LL
                                || (LODWORD(v1514) = sub_18005A6D0(dwBytes, 4, (unsigned int *)&dwBytes),
                                    v8 = v1514,
                                    (v1514 & 0x80000000) != 0LL)
                                || (LODWORD(v1514) = sub_18005A6D0(dwBytes, v994, (unsigned int *)&dwBytes),
                                    v8 = v1514,
                                    (v1514 & 0x80000000) != 0LL)
                                || (LODWORD(v1514) = sub_18005A6D0(dwBytes, 4, (unsigned int *)&dwBytes),
                                    v8 = v1514,
                                    (v1514 & 0x80000000) != 0LL) )
                              {
                                v995 = v1585;
                              }
                              else
                              {
                                v8 = sub_18005A6D0(dwBytes, v977, (unsigned int *)&dwBytes);
                                LODWORD(v1514) = v8;
                                v995 = v1585;
                                if ( v8 >= 0 )
                                  v995 = dwBytes;
                                v1585 = v995;
                              }
                              if ( v8 < 0 )
                                goto LABEL_1265;
                              if ( v995 > 0x400000 )
                              {
                                v8 = -2147418113;
LABEL_1243:
                                LODWORD(v1514) = v8;
LABEL_1265:
                                v867 = 0LL;
LABEL_1400:
                                v1129 = v1519;
                                if ( v1519 )
                                {
                                  v1130 = GetProcessHeap();
                                  HeapFree(v1130, 0, v1129);
                                }
                                v1131 = v1600;
                                if ( v1600 )
                                {
                                  v1132 = (void *)*((_QWORD *)v1600 + 1);
                                  if ( v1132 )
                                  {
                                    v1133 = GetProcessHeap();
                                    HeapFree(v1133, 0, v1132);
                                    v1131[1] = 0LL;
                                  }
                                  v1134 = (void *)v1131[3];
                                  if ( v1134 )
                                  {
                                    v1135 = GetProcessHeap();
                                    HeapFree(v1135, 0, v1134);
                                    v1131[3] = 0LL;
                                  }
                                  v1136 = (void *)v1131[5];
                                  if ( v1136 )
                                  {
                                    v1137 = GetProcessHeap();
                                    HeapFree(v1137, 0, v1136);
                                    v1131[5] = 0LL;
                                  }
                                  v1138 = GetProcessHeap();
                                  HeapFree(v1138, 0, v1131);
                                  v1600 = 0LL;
                                }
                                v1139 = v1521;
                                if ( v1521 )
                                {
                                  v1140 = GetProcessHeap();
                                  HeapFree(v1140, 0, v1139);
                                }
                                v1141 = v1538;
                                if ( v1538 )
                                {
                                  v1142 = GetProcessHeap();
                                  HeapFree(v1142, 0, v1141);
                                }
                                if ( v867 )
                                {
                                  v1143 = (void *)v867[1];
                                  if ( v1143 )
                                  {
                                    v1144 = GetProcessHeap();
                                    HeapFree(v1144, 0, v1143);
                                    v867[1] = 0LL;
                                  }
                                  v1145 = (void *)v867[3];
                                  if ( v1145 )
                                  {
                                    v1146 = GetProcessHeap();
                                    HeapFree(v1146, 0, v1145);
                                    v867[3] = 0LL;
                                  }
                                  v1147 = (void *)v867[5];
                                  if ( v1147 )
                                  {
                                    v1148 = GetProcessHeap();
                                    HeapFree(v1148, 0, v1147);
                                    v867[5] = 0LL;
                                  }
                                  v1149 = GetProcessHeap();
                                  HeapFree(v1149, 0, v867);
                                }
                                v1150 = v1545;
                                if ( v1545 )
                                {
                                  v1151 = GetProcessHeap();
                                  HeapFree(v1151, 0, v1150);
                                }
                                if ( v8 < 0 )
                                  goto LABEL_1511;
                                if ( LODWORD(v1553[0]) )
                                {
                                  if ( v1553[1] )
                                  {
                                    v1521 = v1553[1];
                                    LODWORD(v1514) = sub_18005A6B0(
                                                       (unsigned __int64)v1553[1],
                                                       4LL,
                                                       (unsigned __int64 *)&v1521);
                                    v8 = v1514;
                                    if ( (v1514 & 0x80000000) != 0LL )
                                    {
                                      v1152 = v1627;
                                      v1153 = v1695;
                                    }
                                    else
                                    {
                                      v1153 = (int *)v1521;
                                      v1627 = v1152;
                                      if ( !v1152 )
                                        v1153 = 0LL;
                                      v1695 = v1153;
                                    }
                                    if ( (v1514 & 0x80000000) != 0LL )
                                      goto LABEL_1511;
                                    if ( v1152 != 4 )
                                      goto LABEL_1509;
                                    v1555 = *v1153;
                                  }
                                  else
                                  {
                                    v8 = -1073741811;
                                    LODWORD(v1514) = -1073741811;
                                  }
                                  if ( v8 < 0 )
                                    goto LABEL_1511;
                                  v1154 = v1555;
                                  if ( v1555 == -805306333 )
                                    v1154 = -2147024774;
                                  v1555 = v1154;
                                  if ( v1154 != -2147024774 )
                                  {
                                    LODWORD(v1514) = v1154;
                                    v8 = v1154;
                                    if ( v1154 < 0 )
                                      goto LABEL_1511;
                                  }
                                  if ( LODWORD(v1553[0]) == 6 )
                                  {
                                    if ( v1553[1] )
                                    {
                                      v1155 = v1553[1];
                                      Src = v1553[1];
                                      do
                                      {
                                        LODWORD(v1514) = sub_18005A6B0(
                                                           (unsigned __int64)v1155,
                                                           4LL,
                                                           (unsigned __int64 *)&Src);
                                        v8 = v1514;
                                        if ( (v1514 & 0x80000000) != 0LL )
                                          goto LABEL_1452;
                                        LODWORD(v1514) = sub_18005A6B0(
                                                           (unsigned __int64)Src,
                                                           v1156,
                                                           (unsigned __int64 *)&Src);
                                        v8 = v1514;
                                        if ( (v1514 & 0x80000000) != 0LL )
                                          goto LABEL_1452;
                                        v1155 = Src;
                                      }
                                      while ( v1157 == -1 );
                                      LODWORD(v1514) = sub_18005A6B0(
                                                         (unsigned __int64)Src,
                                                         4LL,
                                                         (unsigned __int64 *)&Src);
                                      v8 = v1514;
                                      if ( (v1514 & 0x80000000) != 0LL )
                                      {
LABEL_1452:
                                        v1158 = v1609;
                                        v1159 = v1696;
                                        goto LABEL_1453;
                                      }
                                      v1159 = Src;
                                      v1609 = v1158;
                                      if ( !v1158 )
                                        v1159 = 0LL;
                                      v1696 = v1159;
LABEL_1453:
                                      if ( v8 < 0 )
                                        goto LABEL_1511;
                                      if ( v1158 != 8 )
                                        goto LABEL_1509;
                                      v1701 = *v1159;
                                    }
                                    else
                                    {
                                      v8 = -1073741811;
                                      LODWORD(v1514) = -1073741811;
                                    }
                                    if ( v8 < 0 )
                                      goto LABEL_1511;
                                    if ( v1553[1] )
                                    {
                                      v1160 = v1553[1];
                                      Src = v1553[1];
                                      do
                                      {
                                        LODWORD(v1514) = sub_18005A6B0(
                                                           (unsigned __int64)v1160,
                                                           4LL,
                                                           (unsigned __int64 *)&Src);
                                        v8 = v1514;
                                        if ( (v1514 & 0x80000000) != 0LL )
                                          goto LABEL_1467;
                                        LODWORD(v1514) = sub_18005A6B0(
                                                           (unsigned __int64)Src,
                                                           v1161,
                                                           (unsigned __int64 *)&Src);
                                        v8 = v1514;
                                        if ( (v1514 & 0x80000000) != 0LL )
                                          goto LABEL_1467;
                                        v1160 = Src;
                                      }
                                      while ( (unsigned int)(v1162 + 1) < 2 );
                                      LODWORD(v1514) = sub_18005A6B0(
                                                         (unsigned __int64)Src,
                                                         4LL,
                                                         (unsigned __int64 *)&Src);
                                      v8 = v1514;
                                      if ( (v1514 & 0x80000000) != 0LL )
                                      {
LABEL_1467:
                                        v1163 = v1610;
                                        v1164 = v1697;
                                        goto LABEL_1468;
                                      }
                                      v1164 = Src;
                                      v1610 = v1163;
                                      if ( !v1163 )
                                        v1164 = 0LL;
                                      v1697 = v1164;
LABEL_1468:
                                      if ( v8 < 0 )
                                        goto LABEL_1511;
                                      if ( v1163 != 4 )
                                        goto LABEL_1509;
                                      v1615 = *v1164;
                                    }
                                    else
                                    {
                                      v8 = -1073741811;
                                      LODWORD(v1514) = -1073741811;
                                    }
                                    if ( v8 < 0 )
                                      goto LABEL_1511;
                                    if ( !v1553[1] )
                                    {
                                      v8 = -1073741811;
LABEL_1510:
                                      LODWORD(v1514) = v8;
                                      goto LABEL_1511;
                                    }
                                    v1165 = v1553[1];
                                    Src = v1553[1];
                                    do
                                    {
                                      LODWORD(v1514) = sub_18005A6B0(
                                                         (unsigned __int64)v1165,
                                                         4LL,
                                                         (unsigned __int64 *)&Src);
                                      v8 = v1514;
                                      if ( (v1514 & 0x80000000) != 0LL )
                                        goto LABEL_1482;
                                      LODWORD(v1514) = sub_18005A6B0(
                                                         (unsigned __int64)Src,
                                                         v1166,
                                                         (unsigned __int64 *)&Src);
                                      v8 = v1514;
                                      if ( (v1514 & 0x80000000) != 0LL )
                                        goto LABEL_1482;
                                      v1165 = Src;
                                    }
                                    while ( (unsigned int)(v1167 + 1) < 3 );
                                    LODWORD(v1514) = sub_18005A6B0((unsigned __int64)Src, 4LL, (unsigned __int64 *)&Src);
                                    v8 = v1514;
                                    if ( (v1514 & 0x80000000) != 0LL )
                                    {
LABEL_1482:
                                      v1169 = v1698;
                                      goto LABEL_1483;
                                    }
                                    v1169 = Src;
                                    v1611 = v1168;
                                    if ( !v1168 )
                                      v1169 = 0LL;
                                    v1698 = v1169;
LABEL_1483:
                                    if ( v8 < 0 )
                                      goto LABEL_1511;
                                    v1170 = (unsigned int *)v1553[1];
                                    Src = v1553[1];
                                    do
                                    {
                                      v1171 = *v1170;
                                      LODWORD(v1514) = sub_18005A6B0(
                                                         (unsigned __int64)v1170,
                                                         4LL,
                                                         (unsigned __int64 *)&Src);
                                      v8 = v1514;
                                      if ( (v1514 & 0x80000000) != 0LL )
                                        goto LABEL_1492;
                                      LODWORD(v1514) = sub_18005A6B0(
                                                         (unsigned __int64)Src,
                                                         v1171,
                                                         (unsigned __int64 *)&Src);
                                      v8 = v1514;
                                      if ( (v1514 & 0x80000000) != 0LL )
                                        goto LABEL_1492;
                                      v1170 = (unsigned int *)Src;
                                    }
                                    while ( (unsigned int)(v1172 + 1) < 4 );
                                    LODWORD(v1514) = sub_18005A6B0((unsigned __int64)Src, 4LL, (unsigned __int64 *)&Src);
                                    v8 = v1514;
                                    if ( (v1514 & 0x80000000) != 0LL )
                                    {
LABEL_1492:
                                      v1173 = v1612;
                                      v1174 = v1699;
                                      goto LABEL_1493;
                                    }
                                    v1174 = (unsigned int *)Src;
                                    v1612 = v1173;
                                    if ( !v1173 )
                                      v1174 = 0LL;
                                    v1699 = v1174;
LABEL_1493:
                                    if ( v8 < 0 )
                                    {
                                      v1175 = v1613;
                                    }
                                    else
                                    {
                                      if ( v1173 != 4 )
                                      {
LABEL_1509:
                                        v8 = -1073741789;
                                        goto LABEL_1510;
                                      }
                                      v1175 = *v1174;
                                      v1613 = *v1174;
                                    }
                                    if ( v8 < 0 )
                                    {
LABEL_1511:
                                      v720 = v1518;
LABEL_924:
                                      v727 = *(void **)&v1525[1];
                                      v1525[0] = 0;
                                      v1524 = 0;
                                      if ( *(_QWORD *)&v1525[1] )
                                      {
                                        v728 = GetProcessHeap();
                                        HeapFree(v728, 0, v727);
                                        *(_QWORD *)&v1525[1] = 0LL;
                                      }
                                      v729 = v1553[1];
                                      v1553[0] = 0LL;
                                      if ( v1553[1] )
                                      {
                                        v730 = GetProcessHeap();
                                        HeapFree(v730, 0, v729);
                                        v1553[1] = 0LL;
                                      }
                                      if ( v720 )
                                      {
                                        v731 = GetProcessHeap();
                                        HeapFree(v731, 0, v720);
                                      }
                                      v732 = (void *)v1528;
                                      if ( v1528 )
                                      {
                                        v733 = GetProcessHeap();
                                        HeapFree(v733, 0, v732);
                                      }
                                      if ( v8 < 0 )
                                        goto LABEL_575;
                                      if ( !v1547 )
                                      {
LABEL_1556:
                                        v418 = v1584;
                                        v1623 = HIDWORD(v1550[0]);
                                        v1604 = v1529;
                                        v1550[1] = 0LL;
LABEL_576:
                                        sub_1800B8118((void **)&v1550[1]);
                                        if ( v8 >= 0 )
                                        {
                                          v1509 = v418 - 1;
                                          if ( v1509 )
                                          {
                                            v1510 = v1509 - 2;
                                            if ( v1510 )
                                            {
                                              if ( v1510 == 1 )
                                                v1511 = 4;
                                              else
                                                v1511 = 0;
                                            }
                                            else
                                            {
                                              v1511 = 3;
                                            }
                                          }
                                          else
                                          {
                                            v1511 = 1;
                                          }
                                          lParam = __PAIR64__(v1511, v1623);
                                          if ( v1623 )
                                          {
                                            hMem = v1604;
                                            v1604 = 0LL;
                                          }
                                          else
                                          {
                                            hMem = 0LL;
                                          }
                                          goto LABEL_1915;
                                        }
                                        switch ( v8 )
                                        {
                                          case -805306316:
                                            v1551 = -1073418222;
LABEL_1915:
                                            sub_1800B8118(&v1604);
                                            if ( v1551 < 0 )
                                            {
                                              v4 = 1;
                                              dword_1806DB890 = 1;
                                            }
                                            else
                                            {
                                              if ( lParam == 0x400000004LL )
                                                dword_1806DB890 = *(_DWORD *)hMem;
                                              LocalFree(hMem);
                                              v4 = dword_1806DB890;
                                            }
                                            v3 = v1656;
                                            goto LABEL_1921;
                                          case -805306139:
                                          case -1073425151:
                                            v1508 = -1073418201;
                                            break;
                                          case -805306306:
                                            v1551 = -1073418200;
                                            goto LABEL_1915;
                                          default:
                                            v1508 = v8;
                                            break;
                                        }
                                        v1551 = v1508;
                                        goto LABEL_1915;
                                      }
                                      *(_QWORD *)&v1535[1] = 0LL;
                                      v734 = 0LL;
                                      *(_OWORD *)v1599 = 0LL;
                                      v1702 = &unk_1806D5970;
                                      v735 = 0LL;
                                      v736 = GetProcessHeap();
                                      v737 = HeapAlloc(v736, 8u, 0xA0uLL);
                                      v738 = v737;
                                      if ( !v737 )
                                      {
LABEL_1548:
                                        v1200 = *(void **)&v1535[1];
                                        v1535[0] = 0;
                                        v1534 = 0;
                                        if ( *(_QWORD *)&v1535[1] )
                                        {
                                          v1201 = GetProcessHeap();
                                          HeapFree(v1201, 0, v1200);
                                          *(_QWORD *)&v1535[1] = 0LL;
                                        }
                                        v1202 = v1599[1];
                                        v1599[0] = 0LL;
                                        if ( v1599[1] )
                                        {
                                          v1203 = GetProcessHeap();
                                          HeapFree(v1203, 0, v1202);
                                          v1599[1] = 0LL;
                                        }
                                        if ( v734 )
                                        {
                                          v1204 = GetProcessHeap();
                                          HeapFree(v1204, 0, v734);
                                        }
                                        if ( v735 )
                                        {
                                          v1205 = GetProcessHeap();
                                          HeapFree(v1205, 0, v735);
                                        }
                                        goto LABEL_1556;
                                      }
                                      v739 = v1702;
                                      v1519 = v737;
                                      *v737 = *v1702;
                                      v737[1] = v739[1];
                                      v737[2] = v739[2];
                                      v737[3] = v739[3];
                                      v737[4] = v739[4];
                                      v737[5] = v739[5];
                                      v737[6] = v739[6];
                                      v737[7] = v739[7];
                                      v737[8] = v739[8];
                                      v737[9] = v739[9];
                                      v1703 = &unk_1806D58B0;
                                      v740 = GetProcessHeap();
                                      v741 = HeapAlloc(v740, 8u, 8uLL);
                                      v742 = v741;
                                      if ( !v741 )
                                        goto LABEL_1547;
                                      v735 = v741;
                                      v1758 = v741;
                                      *v741 = *v1703;
                                      v1704 = __rdtsc();
                                      LODWORD(dwBytes) = 0;
                                      if ( (int)sub_18005A6D0(4u, 4, &v1516) < 0
                                        || (int)sub_18005A6D0(0, v1516, (unsigned int *)&dwBytes) < 0
                                        || (int)sub_18005A6D0(v743, 160, &v1516) < 0
                                        || (v744 = sub_18005A6D0(dwBytes, v1516, (unsigned int *)&dwBytes),
                                            (v746 | v744) < 0)
                                        || (int)sub_18005A6D0(v745, v745 + 4, &v1516) < 0
                                        || (v747 = sub_18005A6D0(dwBytes, v1516, (unsigned int *)&dwBytes),
                                            (v749 | v747) < 0)
                                        || (int)sub_18005A6D0(v748, v748 + 4, &v1516) < 0
                                        || (v1661 = v1516,
                                            v750 = sub_18005A6D0(dwBytes, v1516, (unsigned int *)&dwBytes),
                                            (v751 | v750) < 0) )
                                      {
LABEL_1547:
                                        v734 = v738;
                                        goto LABEL_1548;
                                      }
                                      v1535[0] = dwBytes;
                                      v752 = dwBytes;
                                      v753 = GetProcessHeap();
                                      v754 = HeapAlloc(v753, 8u, v752);
                                      if ( !v754 )
                                        goto LABEL_1546;
                                      *(_QWORD *)&v1535[1] = v754;
                                      v1534 = 0;
                                      v1616 = 4;
                                      if ( (int)sub_18005A6B0((unsigned __int64)v754, 4LL, (unsigned __int64 *)&v1531) < 0
                                        || v755 + 2 > (_DWORD *)((char *)v755 + v1535[0]) )
                                      {
                                        goto LABEL_1546;
                                      }
                                      v757 = v1531;
                                      *v755 = v756;
                                      *v757 = v1616;
                                      v758 = ++v1534;
                                      if ( *(_QWORD *)&v1535[1] )
                                      {
                                        v1184 = *(int **)&v1535[1];
                                        v1521 = *(LPVOID *)&v1535[1];
                                        if ( v758 )
                                        {
                                          while ( (int)sub_18005A6D0(4u, *v1184, &v1516) >= 0 )
                                          {
                                            v1617 = v1516;
                                            if ( (int)sub_18005A6B0(v1185, v1516, (unsigned __int64 *)&v1521) < 0 )
                                              break;
                                            v1184 = (int *)v1521;
                                            if ( v1186 + 1 >= v1187 )
                                              goto LABEL_1529;
                                          }
                                          goto LABEL_1546;
                                        }
LABEL_1529:
                                        if ( (int)sub_18005A6B0(
                                                    (unsigned __int64)v1184,
                                                    4LL,
                                                    (unsigned __int64 *)&v1531) < 0
                                          || (unsigned __int64)(v1188 + 41) > *(_QWORD *)&v1535[1]
                                                                            + (unsigned __int64)v1535[0] )
                                        {
                                          goto LABEL_1546;
                                        }
                                        v1189 = v1531;
                                        v1190 = v759 + 124;
                                        *v1188 = 160;
                                        *v1189 = *v738;
                                        v1189[1] = v738[1];
                                        v1189[2] = v738[2];
                                        v1189[3] = v738[3];
                                        v1189[4] = v738[4];
                                        v1189[5] = v738[5];
                                        v1189[6] = v738[6];
                                        *(_OWORD *)((char *)v1189 + v1190 - 16) = v738[7];
                                        *(_OWORD *)((char *)v1189 + v1190) = *(_OWORD *)((char *)v738 + v1190);
                                        *(_OWORD *)((char *)v1189 + v1190 + 16) = *(_OWORD *)((char *)v738 + v1190 + 16);
                                        v760 = ++v1534;
                                      }
                                      else
                                      {
                                        if ( (int)sub_18005A6D0(4u, 160, &v1516) < 0 )
                                          goto LABEL_1546;
                                        v1617 = v1516;
                                        if ( (int)sub_18005A6D0(v1535[0], v1516, v1535) < 0 )
                                          goto LABEL_1546;
                                        v760 = ++v1534;
                                      }
                                      if ( *(_QWORD *)&v1535[1] )
                                      {
                                        v1193 = *(int **)&v1535[1];
                                        v1521 = *(LPVOID *)&v1535[1];
                                        if ( v760 )
                                        {
                                          while ( (int)sub_18005A6D0(4u, *v1193, &v1516) >= 0 )
                                          {
                                            v1618 = v1516;
                                            if ( (int)sub_18005A6B0(v1194, v1516, (unsigned __int64 *)&v1521) < 0 )
                                              break;
                                            v1193 = (int *)v1521;
                                            if ( v1196 + 1 >= v1195 )
                                              goto LABEL_1540;
                                          }
                                          goto LABEL_1546;
                                        }
LABEL_1540:
                                        if ( (int)sub_18005A6B0(
                                                    (unsigned __int64)v1193,
                                                    4LL,
                                                    (unsigned __int64 *)&v1531) < 0
                                          || (unsigned __int64)(v1197 + 3) > *(_QWORD *)&v1535[1]
                                                                           + (unsigned __int64)v1535[0] )
                                        {
                                          goto LABEL_1546;
                                        }
                                        v1198 = v1531;
                                        *v1197 = 8;
                                        *v1198 = *v742;
                                        v1192 = ++v1534;
                                      }
                                      else
                                      {
                                        if ( (int)sub_18005A6D0(v759, 8, &v1516) < 0 )
                                          goto LABEL_1546;
                                        v1618 = v1516;
                                        if ( (int)sub_18005A6D0(v1535[0], v1516, v1535) < 0 )
                                          goto LABEL_1546;
                                        v1192 = ++v1534;
                                      }
                                      v1705 = v1704;
                                      if ( *(_QWORD *)&v1535[1] )
                                      {
                                        v1206 = *(int **)&v1535[1];
                                        v1521 = *(LPVOID *)&v1535[1];
                                        if ( v1192 )
                                        {
                                          while ( (int)sub_18005A6D0(4u, *v1206, &v1516) >= 0 )
                                          {
                                            v1619 = v1516;
                                            if ( (int)sub_18005A6B0(v1207, v1516, (unsigned __int64 *)&v1521) < 0 )
                                              break;
                                            v1206 = (int *)v1521;
                                            if ( v1209 + 1 >= v1208 )
                                              goto LABEL_1561;
                                          }
                                          goto LABEL_1546;
                                        }
LABEL_1561:
                                        if ( (int)sub_18005A6B0(
                                                    (unsigned __int64)v1206,
                                                    4LL,
                                                    (unsigned __int64 *)&v1531) < 0
                                          || (unsigned __int64)(v1210 + 3) > *(_QWORD *)&v1535[1]
                                                                           + (unsigned __int64)v1535[0] )
                                        {
                                          goto LABEL_1546;
                                        }
                                        v1211 = v1531;
                                        *v1210 = 8;
                                        *v1211 = v1705;
                                      }
                                      else
                                      {
                                        if ( (int)sub_18005A6D0(v1191, 8, &v1516) < 0 )
                                          goto LABEL_1546;
                                        v1619 = v1516;
                                        if ( (int)sub_18005A6D0(v1535[0], v1516, v1535) < 0 )
                                          goto LABEL_1546;
                                      }
                                      ++v1534;
                                      if ( (int)sub_18005A6D0(v1199, v1199, &v1516) >= 0
                                        && (int)sub_18005A6D0(v1212, 8, (unsigned int *)&v1520) >= 0 )
                                      {
                                        v1694 = (int)v1520;
                                        if ( (int)sub_18005A6D0(v1213, (int)v1520, &v1516) >= 0 )
                                        {
                                          LODWORD(v1518) = v1516;
                                          v1550[1] = 0LL;
                                          v1214 = 0LL;
                                          LODWORD(v1517) = 0;
                                          v1603 = 0LL;
                                          v1545 = 0LL;
                                          LODWORD(v1520) = 0;
                                          v1539 = 0LL;
                                          v1540 = 0;
                                          v1521 = 0LL;
                                          v1538 = 0LL;
                                          v1576 = 0;
                                          v1706 = __rdtsc();
                                          v1546 = 8;
                                          v1215 = sub_18005A6D0(8u, v1535[0], &v1546);
                                          if ( v1215 >= 0 )
                                          {
                                            v1218 = (v1546 + 7) & 0xFFFFFFF8;
                                            if ( v1218 >= v1546 )
                                            {
                                              v1546 = (v1546 + 7) & 0xFFFFFFF8;
                                              v1219 = v1218;
                                              v1220 = GetProcessHeap();
                                              v1221 = HeapAlloc(v1220, 8u, v1219);
                                              if ( v1221 )
                                              {
                                                v1523 = (SIZE_T)v1221;
                                                *v1221 = v1534;
                                                v1215 = sub_18005A6B0((unsigned __int64)v1221, 4LL, &v1523);
                                                if ( v1215 < 0
                                                  || (v1223 = v1523,
                                                      *(_DWORD *)v1523 = v1535[0],
                                                      v1215 = sub_18005A6B0(v1223, v1222, &v1523),
                                                      v1215 < 0) )
                                                {
                                                  v1217 = 0LL;
                                                  v1216 = 0;
                                                }
                                                else
                                                {
                                                  *(_QWORD *)((char *)v1221 + v1546 - 8) = v1706;
                                                  memcpy((void *)v1523, *(const void **)&v1535[1], v1535[0]);
                                                  v1216 = v1546;
                                                  v1217 = v1221;
                                                  v1550[1] = v1221;
                                                  v1221 = 0LL;
                                                  LODWORD(v1517) = v1546;
                                                }
                                                if ( v1221 )
                                                {
                                                  v1224 = GetProcessHeap();
                                                  HeapFree(v1224, 0, v1221);
                                                  v1216 = v1517;
                                                  v1217 = (_DWORD *)v1550[1];
                                                }
                                              }
                                              else
                                              {
                                                v1215 = -1073741801;
                                                v1216 = 0;
                                                v1217 = 0LL;
                                              }
                                            }
                                            else
                                            {
                                              v1215 = -1073741675;
                                            }
                                          }
                                          v1225 = v1215 | 0x10000000;
                                          if ( v1225 < 0 )
                                            goto LABEL_1854;
                                          v1643 = 0LL;
                                          v1226 = 0LL;
                                          if ( !v1217 )
                                          {
                                            v1227 = -1073741811;
                                            goto LABEL_1637;
                                          }
                                          v1228 = v1216;
                                          v1552 = (void *)v1216;
                                          if ( !v1216
                                            || (v1528 = v1216 + 8LL,
                                                v1229 = (char *)sub_1800B005C(v1528),
                                                (v1523 = (SIZE_T)v1229) == 0) )
                                          {
                                            v1227 = -1073741823;
LABEL_1627:
                                            v1307 = v1643;
                                            if ( v1643 )
                                            {
                                              v1308 = GetProcessHeap();
                                              HeapFree(v1308, 0, v1307);
                                              v1643 = 0LL;
                                            }
                                            if ( v1226 )
                                            {
                                              v1309 = (void *)v1226[1];
                                              if ( v1309 )
                                              {
                                                v1310 = GetProcessHeap();
                                                HeapFree(v1310, 0, v1309);
                                                v1226[1] = 0LL;
                                              }
                                              v1311 = (void *)v1226[3];
                                              if ( v1311 )
                                              {
                                                v1312 = GetProcessHeap();
                                                HeapFree(v1312, 0, v1311);
                                                v1226[3] = 0LL;
                                              }
                                              v1313 = (void *)v1226[5];
                                              if ( v1313 )
                                              {
                                                v1314 = GetProcessHeap();
                                                HeapFree(v1314, 0, v1313);
                                                v1226[5] = 0LL;
                                              }
                                              v1315 = GetProcessHeap();
                                              HeapFree(v1315, 0, v1226);
                                            }
LABEL_1637:
                                            v1225 = v1227 | 0x10000000;
                                            if ( v1225 < 0 )
                                              goto LABEL_1854;
                                            v1316 = (const void **)v1603;
                                            LODWORD(dwBytes) = 4;
                                            v1317 = sub_18005A6D0(4u, *(_DWORD *)v1603, (unsigned int *)&dwBytes);
                                            if ( v1317 < 0
                                              || (v1317 = sub_18005A6D0(dwBytes, v1318, (unsigned int *)&dwBytes),
                                                  v1317 < 0)
                                              || (v1317 = sub_18005A6D0(
                                                            dwBytes,
                                                            *((_DWORD *)v1316 + 4),
                                                            (unsigned int *)&dwBytes),
                                                  v1317 < 0)
                                              || (v1317 = sub_18005A6D0(dwBytes, v1319, (unsigned int *)&dwBytes),
                                                  v1317 < 0) )
                                            {
                                              v1320 = v1574;
                                            }
                                            else
                                            {
                                              v1317 = sub_18005A6D0(
                                                        dwBytes,
                                                        *((_DWORD *)v1316 + 8),
                                                        (unsigned int *)&dwBytes);
                                              v1320 = v1574;
                                              if ( v1317 >= 0 )
                                                v1320 = dwBytes;
                                              v1574 = v1320;
                                            }
                                            if ( v1317 >= 0 )
                                            {
                                              v1321 = v1320;
                                              v1322 = GetProcessHeap();
                                              v1323 = HeapAlloc(v1322, 8u, v1321);
                                              if ( v1323 )
                                              {
                                                *v1323 = *(_DWORD *)v1316;
                                                Src = v1323;
                                                v1317 = sub_18005A6B0(
                                                          (unsigned __int64)v1323,
                                                          4LL,
                                                          (unsigned __int64 *)&Src);
                                                if ( v1317 >= 0 )
                                                {
                                                  memcpy(Src, v1316[1], *(unsigned int *)v1316);
                                                  v1317 = sub_18005A6B0(
                                                            (unsigned __int64)Src,
                                                            *(unsigned int *)v1316,
                                                            (unsigned __int64 *)&Src);
                                                  if ( v1317 >= 0 )
                                                  {
                                                    v1324 = Src;
                                                    *(_DWORD *)Src = *((_DWORD *)v1316 + 4);
                                                    v1317 = sub_18005A6B0(
                                                              (unsigned __int64)v1324,
                                                              4LL,
                                                              (unsigned __int64 *)&Src);
                                                    if ( v1317 >= 0 )
                                                    {
                                                      memcpy(Src, v1316[3], *((unsigned int *)v1316 + 4));
                                                      v1317 = sub_18005A6B0(
                                                                (unsigned __int64)Src,
                                                                *((unsigned int *)v1316 + 4),
                                                                (unsigned __int64 *)&Src);
                                                      if ( v1317 >= 0 )
                                                      {
                                                        v1325 = Src;
                                                        *(_DWORD *)Src = *((_DWORD *)v1316 + 8);
                                                        v1317 = sub_18005A6B0(
                                                                  (unsigned __int64)v1325,
                                                                  4LL,
                                                                  (unsigned __int64 *)&Src);
                                                        if ( v1317 >= 0 )
                                                        {
                                                          memcpy(Src, v1316[5], *((unsigned int *)v1316 + 8));
                                                          v1317 = sub_18005A6B0(
                                                                    (unsigned __int64)Src,
                                                                    *((unsigned int *)v1316 + 8),
                                                                    (unsigned __int64 *)&Src);
                                                          if ( v1317 >= 0 )
                                                          {
                                                            v1545 = v1323;
                                                            v1323 = 0LL;
                                                            LODWORD(v1520) = v1574;
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                                if ( v1323 )
                                                {
                                                  v1326 = GetProcessHeap();
                                                  HeapFree(v1326, 0, v1323);
                                                }
                                              }
                                              else
                                              {
                                                v1317 = -1073741801;
                                              }
                                            }
                                            v1225 = v1317 | 0x10000000;
                                            if ( v1225 < 0 )
                                              goto LABEL_1854;
                                            v1707 = 0LL;
                                            v1621 = 0;
                                            v1708 = 0LL;
                                            v1637 = 0;
                                            v1575 = 8;
                                            v1327 = sub_18005A6D0(8u, (int)v1518, &v1575);
                                            v1225 = v1327 | 0x10000000;
                                            if ( v1327 >= 0 )
                                            {
                                              v1329 = (v1575 + 7) & 0xFFFFFFF8;
                                              if ( v1329 >= v1575 )
                                              {
                                                v1581 = (v1575 + 7) & 0xFFFFFFF8;
                                                v1330 = sub_18005A6D0(v1329, v1328, &v1581);
                                                v1331 = v1582;
                                                v1225 = v1330;
                                                if ( v1330 >= 0 )
                                                  v1331 = v1581;
                                                v1582 = v1331;
                                              }
                                              else
                                              {
                                                v1225 = -1073741675;
                                              }
                                              if ( v1225 < 0 )
                                                goto LABEL_1854;
                                              if ( !*(_QWORD *)&v1535[1] || v1534 <= 1 )
                                                goto LABEL_1667;
                                              v1332 = *(unsigned int **)&v1535[1];
                                              v1333 = 0;
                                              Src = *(void **)&v1535[1];
                                              while ( 1 )
                                              {
                                                v1334 = *v1332;
                                                v1225 = sub_18005A6B0(
                                                          (unsigned __int64)v1332,
                                                          4LL,
                                                          (unsigned __int64 *)&Src);
                                                if ( v1225 < 0 )
                                                  break;
                                                v1225 = sub_18005A6B0(
                                                          (unsigned __int64)Src,
                                                          v1334,
                                                          (unsigned __int64 *)&Src);
                                                if ( v1225 < 0 )
                                                  break;
                                                v1332 = (unsigned int *)Src;
                                                if ( ++v1333 )
                                                {
                                                  v1335 = *(_DWORD *)Src;
                                                  v1225 = sub_18005A6B0(
                                                            (unsigned __int64)Src,
                                                            4LL,
                                                            (unsigned __int64 *)&Src);
                                                  if ( v1225 >= 0 )
                                                  {
                                                    v1336 = Src;
                                                    v1621 = v1335;
                                                    if ( !v1335 )
                                                      v1336 = 0LL;
                                                    v1707 = v1336;
                                                  }
                                                  break;
                                                }
                                              }
                                              if ( v1225 < 0 )
                                                goto LABEL_1854;
                                              if ( v1534 > 2 )
                                              {
                                                v1337 = *(unsigned int **)&v1535[1];
                                                v1338 = 0;
                                                Src = *(void **)&v1535[1];
                                                while ( 1 )
                                                {
                                                  v1339 = *v1337;
                                                  v1225 = sub_18005A6B0(
                                                            (unsigned __int64)v1337,
                                                            4LL,
                                                            (unsigned __int64 *)&Src);
                                                  if ( v1225 < 0 )
                                                    break;
                                                  v1225 = sub_18005A6B0(
                                                            (unsigned __int64)Src,
                                                            v1339,
                                                            (unsigned __int64 *)&Src);
                                                  if ( v1225 < 0 )
                                                    break;
                                                  v1337 = (unsigned int *)Src;
                                                  if ( (unsigned int)++v1338 >= 2 )
                                                  {
                                                    v1341 = *(_DWORD *)Src;
                                                    v1225 = sub_18005A6B0(
                                                              (unsigned __int64)Src,
                                                              4LL,
                                                              (unsigned __int64 *)&Src);
                                                    if ( v1225 >= 0 )
                                                    {
                                                      v1342 = Src;
                                                      v1637 = v1341;
                                                      if ( !v1341 )
                                                        v1342 = 0LL;
                                                      v1708 = v1342;
                                                    }
                                                    break;
                                                  }
                                                }
                                                if ( v1225 < 0 )
                                                  goto LABEL_1854;
                                                LODWORD(dwBytes) = 4;
                                                v1225 = sub_18005A6D0(4u, v1340, (unsigned int *)&dwBytes);
                                                if ( v1225 < 0
                                                  || (v1225 = sub_18005A6D0(dwBytes, v1343, (unsigned int *)&dwBytes),
                                                      v1225 < 0)
                                                  || (v1225 = sub_18005A6D0(dwBytes, v1344, (unsigned int *)&dwBytes),
                                                      v1225 < 0)
                                                  || (v1225 = sub_18005A6D0(dwBytes, 4, (unsigned int *)&dwBytes),
                                                      v1225 < 0) )
                                                {
                                                  v1346 = v1583;
                                                }
                                                else
                                                {
                                                  v1225 = sub_18005A6D0(dwBytes, v1345, (unsigned int *)&dwBytes);
                                                  v1346 = v1583;
                                                  if ( v1225 >= 0 )
                                                    v1346 = dwBytes;
                                                  v1583 = v1346;
                                                }
                                                if ( v1225 < 0 )
                                                  goto LABEL_1854;
                                                if ( v1346 > 0x400000 )
                                                {
                                                  v1225 = -2147418113;
LABEL_1854:
                                                  v1477 = (void *)v1550[1];
                                                  if ( v1550[1] )
                                                  {
                                                    v1478 = GetProcessHeap();
                                                    HeapFree(v1478, 0, v1477);
                                                  }
                                                  v1479 = v1603;
                                                  if ( v1603 )
                                                  {
                                                    v1480 = (void *)*((_QWORD *)v1603 + 1);
                                                    if ( v1480 )
                                                    {
                                                      v1481 = GetProcessHeap();
                                                      HeapFree(v1481, 0, v1480);
                                                      v1479[1] = 0LL;
                                                    }
                                                    v1482 = (void *)v1479[3];
                                                    if ( v1482 )
                                                    {
                                                      v1483 = GetProcessHeap();
                                                      HeapFree(v1483, 0, v1482);
                                                      v1479[3] = 0LL;
                                                    }
                                                    v1484 = (void *)v1479[5];
                                                    if ( v1484 )
                                                    {
                                                      v1485 = GetProcessHeap();
                                                      HeapFree(v1485, 0, v1484);
                                                      v1479[5] = 0LL;
                                                    }
                                                    v1486 = GetProcessHeap();
                                                    HeapFree(v1486, 0, v1479);
                                                    v1603 = 0LL;
                                                  }
                                                  v1487 = v1545;
                                                  if ( v1545 )
                                                  {
                                                    v1488 = GetProcessHeap();
                                                    HeapFree(v1488, 0, v1487);
                                                  }
                                                  v1489 = v1539;
                                                  if ( v1539 )
                                                  {
                                                    v1490 = GetProcessHeap();
                                                    HeapFree(v1490, 0, v1489);
                                                  }
                                                  if ( v1214 )
                                                  {
                                                    v1491 = (void *)v1214[1];
                                                    if ( v1491 )
                                                    {
                                                      v1492 = GetProcessHeap();
                                                      HeapFree(v1492, 0, v1491);
                                                      v1214[1] = 0LL;
                                                    }
                                                    v1493 = (void *)v1214[3];
                                                    if ( v1493 )
                                                    {
                                                      v1494 = GetProcessHeap();
                                                      HeapFree(v1494, 0, v1493);
                                                      v1214[3] = 0LL;
                                                    }
                                                    v1495 = (void *)v1214[5];
                                                    if ( v1495 )
                                                    {
                                                      v1496 = GetProcessHeap();
                                                      HeapFree(v1496, 0, v1495);
                                                      v1214[5] = 0LL;
                                                    }
                                                    v1497 = GetProcessHeap();
                                                    HeapFree(v1497, 0, v1214);
                                                  }
                                                  v1498 = v1538;
                                                  if ( v1538 )
                                                  {
                                                    v1499 = GetProcessHeap();
                                                    HeapFree(v1499, 0, v1498);
                                                  }
                                                  if ( v1225 >= 0 )
                                                  {
                                                    if ( LODWORD(v1599[0]) )
                                                    {
                                                      v1500 = (unsigned int *)v1599[1];
                                                      if ( v1599[1] )
                                                      {
                                                        v1521 = v1599[1];
                                                        if ( (int)sub_18005A6B0(
                                                                    (unsigned __int64)v1599[1],
                                                                    4LL,
                                                                    (unsigned __int64 *)&v1521) >= 0 )
                                                        {
                                                          v1504 = (int *)v1521;
                                                          v1710 = v1502;
                                                          if ( !v1502 )
                                                            v1504 = 0LL;
                                                          v1746 = v1504;
                                                          if ( v1502 == (_DWORD)v1503 )
                                                          {
                                                            v1711 = *v1504;
                                                            if ( v1711 >= 0 && v1501 > 1 )
                                                            {
                                                              for ( Src = v1500;
                                                                    (int)sub_18005A6B0(
                                                                           (unsigned __int64)v1500,
                                                                           v1503,
                                                                           (unsigned __int64 *)&Src) >= 0
                                                                 && (int)sub_18005A6B0(
                                                                           (unsigned __int64)Src,
                                                                           *v1500,
                                                                           (unsigned __int64 *)&Src) >= 0;
                                                                    v1500 = (unsigned int *)Src )
                                                              {
                                                                if ( v1505 != -1 )
                                                                {
                                                                  if ( (int)sub_18005A6B0(
                                                                              (unsigned __int64)Src,
                                                                              v1503,
                                                                              (unsigned __int64 *)&Src) >= 0 )
                                                                  {
                                                                    v1507 = Src;
                                                                    v1712 = v1506;
                                                                    if ( !v1506 )
                                                                      v1507 = 0LL;
                                                                    v1747 = v1507;
                                                                    if ( v1506 == 8 )
                                                                      v1748 = *v1507;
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
                                                  v735 = v1758;
                                                  v734 = v1519;
                                                  goto LABEL_1548;
                                                }
                                                v1540 = v1346;
                                              }
                                              else
                                              {
LABEL_1667:
                                                v1225 = -1073741811;
                                              }
                                            }
                                            if ( v1225 < 0 )
                                              goto LABEL_1854;
                                            v1347 = v1540;
                                            v1348 = GetProcessHeap();
                                            v1349 = HeapAlloc(v1348, 8u, v1347);
                                            if ( v1349 )
                                            {
                                              v1350 = v1349;
                                              v1539 = v1349;
                                              v1225 = 0x10000000;
                                            }
                                            else
                                            {
                                              v1225 = -805306345;
                                              v1350 = 0LL;
                                            }
                                            if ( v1225 < 0 )
                                              goto LABEL_1854;
                                            if ( !v1545 || !v1350 )
                                            {
                                              v1225 = -2147024809;
                                              goto LABEL_1854;
                                            }
                                            v1713[0] = v1545;
                                            v1714 = (int)v1520;
                                            v1715 = v1540;
                                            v1713[1] = v1350;
                                            v1716 = 0;
                                            if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1709)
                                              && (ProcAddress = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(v1709, "NtQuerySystemInformation")) != 0LL )
                                            {
                                              v1354 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(
                                                        134LL,
                                                        v1713);
                                              v1352 = v1540;
                                              v1225 = v1354 | 0x10000000;
                                              if ( v1354 >= 0 )
                                                v1352 = v1715;
                                              v1540 = v1352;
                                            }
                                            else
                                            {
                                              LastError = GetLastError();
                                              v1225 = LastError;
                                              if ( LastError > 0 )
                                                v1225 = (unsigned __int16)LastError | 0x80070000;
                                              if ( v1225 >= 0 )
                                                v1225 = -2147467259;
                                              v1352 = v1540;
                                            }
                                            if ( v1225 == -805306333 )
                                            {
                                              v1225 = -2147024774;
                                              goto LABEL_1854;
                                            }
                                            if ( v1225 < 0 )
                                              goto LABEL_1854;
                                            v1528 = 0LL;
                                            if ( v1352 < 4 )
                                              goto LABEL_1722;
                                            v1356 = (unsigned int)*v1350;
                                            v1357 = v1350 + 1;
                                            LODWORD(v1518) = *v1350;
                                            if ( v1350 + 1 >= v1350 )
                                            {
                                              if ( v1352 - 4 < (unsigned int)v1356 )
                                                goto LABEL_1722;
                                              v1358 = (_DWORD *)((char *)v1357 + v1356);
                                              v1523 = v1356;
                                              v1530 = (char *)v1357 + v1356;
                                              if ( (_DWORD *)((char *)v1357 + v1356) >= v1357
                                                && (unsigned int)v1356 < 0xFFFFFFFC )
                                              {
                                                if ( v1352 - ((_DWORD)v1356 + 4) < 4 )
                                                  goto LABEL_1722;
                                                v1359 = *v1358;
                                                v1360 = v1358 + 1;
                                                if ( v1358 + 1 >= v1358 )
                                                {
                                                  v1361 = v1356 + 8;
                                                  if ( (int)v1356 + 8 >= (unsigned int)(v1356 + 4) )
                                                  {
                                                    if ( v1352 - v1361 < (unsigned int)v1359 )
                                                      goto LABEL_1722;
                                                    v1362 = (unsigned int *)((char *)v1360 + v1359);
                                                    if ( (unsigned int *)((char *)v1360 + v1359) >= v1360 )
                                                    {
                                                      v1363 = v1361 + v1359;
                                                      if ( v1361 + (unsigned int)v1359 >= v1361 )
                                                      {
                                                        if ( v1352 - v1363 < 4 )
                                                          goto LABEL_1722;
                                                        v1364 = *v1362;
                                                        v1552 = v1362 + 1;
                                                        if ( v1362 + 1 >= v1362 )
                                                        {
                                                          v1365 = v1363 + 4;
                                                          if ( v1363 + 4 >= v1363 )
                                                          {
                                                            if ( v1352 - v1365 < (unsigned int)v1364 )
                                                              goto LABEL_1722;
                                                            if ( v1365 + (unsigned int)v1364 >= v1365 )
                                                            {
                                                              if ( v1352 == v1365 + (_DWORD)v1364
                                                                && (unsigned int)(v1364 + v1359 + v1356) + 12LL == v1352 )
                                                              {
                                                                v1366 = GetProcessHeap();
                                                                v1367 = HeapAlloc(v1366, 8u, 0x30uLL);
                                                                v1368 = (SIZE_T)v1367;
                                                                if ( !v1367 )
                                                                {
                                                                  v1355 = -1073741801;
LABEL_1764:
                                                                  v1214 = (SIZE_T *)v1528;
                                                                  v1385 = 0LL;
                                                                  if ( v1355 < 0 )
                                                                  {
                                                                    v1385 = (_QWORD *)v1528;
                                                                    v1214 = 0LL;
                                                                  }
                                                                  v1521 = v1214;
                                                                  if ( v1385 )
                                                                  {
                                                                    v1386 = (void *)v1385[1];
                                                                    if ( v1386 )
                                                                    {
                                                                      v1387 = GetProcessHeap();
                                                                      HeapFree(v1387, 0, v1386);
                                                                      v1385[1] = 0LL;
                                                                    }
                                                                    v1388 = (void *)v1385[3];
                                                                    if ( v1388 )
                                                                    {
                                                                      v1389 = GetProcessHeap();
                                                                      HeapFree(v1389, 0, v1388);
                                                                      v1385[3] = 0LL;
                                                                    }
                                                                    v1390 = (void *)v1385[5];
                                                                    if ( v1390 )
                                                                    {
                                                                      v1391 = GetProcessHeap();
                                                                      HeapFree(v1391, 0, v1390);
                                                                      v1385[5] = 0LL;
                                                                    }
                                                                    v1392 = GetProcessHeap();
                                                                    HeapFree(v1392, 0, v1385);
                                                                    v1521 = v1214;
                                                                  }
LABEL_1775:
                                                                  v1225 = v1355 | 0x10000000;
                                                                  if ( v1225 < 0 )
                                                                    goto LABEL_1854;
                                                                  v1393 = 0LL;
                                                                  v1394 = 0;
                                                                  v1579 = 0LL;
                                                                  if ( !v1214
                                                                    || (v1523 = v1214[1]) == 0
                                                                    || !*(_DWORD *)v1214 )
                                                                  {
                                                                    v1225 = -805306355;
                                                                    goto LABEL_1854;
                                                                  }
                                                                  v1395 = *(unsigned int *)v1214;
                                                                  v1516 = 0;
                                                                  if ( v1395 )
                                                                  {
                                                                    v1396 = v1395 - 8;
                                                                    v1552 = (void *)v1396;
                                                                    v1397 = (char *)sub_1800B005C(v1396);
                                                                    v1528 = (SIZE_T)v1397;
                                                                    v1398 = v1397;
                                                                    if ( v1397 )
                                                                    {
                                                                      v1399 = (unsigned __int8 *)v1523;
                                                                      Src = (void *)0x7F1137FAB69605ELL;
                                                                      v1400 = 0;
                                                                      LOBYTE(v1515) = 0;
                                                                      v1401 = 0;
                                                                      v1402 = v1396 & 7;
                                                                      if ( (v1396 & 7) != 0 )
                                                                      {
                                                                        LODWORD(v1522) = 0;
                                                                        v1532 = 0;
                                                                        v1403 = 56;
                                                                        do
                                                                        {
                                                                          v1404 = *v1399++;
                                                                          if ( v1401 >= 4 )
                                                                          {
                                                                            v1405 = (v1404 << v1403) | v1532;
                                                                            v1532 = v1405;
                                                                          }
                                                                          else
                                                                          {
                                                                            v1405 = v1532;
                                                                            LODWORD(v1393) = (v1404 << (v1403 - 32)) | (unsigned int)v1393;
                                                                          }
                                                                          ++v1401;
                                                                          v1403 -= 8;
                                                                        }
                                                                        while ( v1401 < (int)v1402 );
                                                                        LODWORD(v1522) = (_DWORD)v1393;
                                                                        v1406 = (int)v1393;
                                                                        v1407 = v1405 ^ 0x699A899C;
                                                                        v1401 = v1406 ^ 0x92F65A5;
                                                                        v1408 = v1401;
                                                                        v1409 = v1405 ^ 0x699A899C;
                                                                        if ( (v1396 & 7) != 0 )
                                                                        {
                                                                          v1410 = v1398;
                                                                          do
                                                                          {
                                                                            v1530 = v1410 + 1;
                                                                            if ( v1394 >= 4 )
                                                                            {
                                                                              v1409 = __ROL4__(v1409, 8);
                                                                              v1411 = v1409;
                                                                            }
                                                                            else
                                                                            {
                                                                              v1408 = __ROL4__(v1408, 8);
                                                                              v1411 = v1408;
                                                                            }
                                                                            *v1410 = v1411;
                                                                            ++v1394;
                                                                            v1410 = v1530;
                                                                          }
                                                                          while ( v1394 < (int)v1402 );
                                                                          v1397 = (char *)v1530;
                                                                          v1400 = 0;
                                                                          v1394 = 0;
                                                                        }
                                                                        else
                                                                        {
                                                                          v1397 = v1398;
                                                                        }
                                                                        if ( v1402 <= 4 )
                                                                        {
                                                                          LODWORD(v1393) = 0;
                                                                          if ( v1402 < 4 )
                                                                            v1401 = (unsigned int)v1401 >> (8 * (4 - v1402)) << (8 * (4 - v1402));
                                                                        }
                                                                        else
                                                                        {
                                                                          LODWORD(v1393) = v1407 >> (8 * (8 - v1402)) << (8 * (8 - v1402));
                                                                        }
                                                                      }
                                                                      else
                                                                      {
                                                                        LODWORD(v1522) = 0;
                                                                      }
                                                                      v1530 = (LPVOID)(v1396 >> 3);
                                                                      if ( v1396 >> 3 )
                                                                      {
                                                                        v1412 = v1397 + 7;
                                                                        v1413 = HIDWORD(Src);
                                                                        v1414 = v1399 + 2;
                                                                        v1415 = (char *)v1530;
                                                                        LODWORD(v1518) = WORD1(Src);
                                                                        v1416 = HIDWORD(Src) ^ 0xAB69605E;
                                                                        v1417 = WORD2(Src);
                                                                        LODWORD(dwBytes) = 24670;
                                                                        v1418 = v1522;
                                                                        LODWORD(v1517) = WORD2(Src);
                                                                        do
                                                                        {
                                                                          v1419 = *(v1414 - 1) | (*(v1414 - 2) << 8);
                                                                          v1420 = v1414[2] << 8;
                                                                          v1421 = *v1414;
                                                                          v1414 += 8;
                                                                          v1422 = *(v1414 - 7) | ((v1421 | (v1419 << 8)) << 8);
                                                                          v1423 = v1422 ^ v1401;
                                                                          v1424 = *(v1414 - 3) | ((*(v1414 - 4) | ((*(v1414 - 5) | v1420) << 8)) << 8);
                                                                          v1425 = v1416 ^ v1423 ^ v1424 ^ (unsigned int)v1393;
                                                                          v1426 = (__ROL4__(v1425, 10)
                                                                                 + v1417
                                                                                 * __ROL4__(v1425 + 1419157410, 5)) ^ v1423;
                                                                          v1427 = (WORD1(Src)
                                                                                 * __ROR4__(v1413 + v1426, 9)
                                                                                 - __ROL4__(v1426, 2)) ^ v1425;
                                                                          v1428 = (dwBytes * (v1427 - v1517)
                                                                                 - (v1427 >> 13)) ^ v1426;
                                                                          v1429 = (HIWORD(Src)
                                                                                 * __ROL4__(v1428 ^ WORD1(Src), 6)
                                                                                 - __ROL4__(v1428, 2)) ^ v1427;
                                                                          v1430 = (v1413 - (v1429 ^ 0xAB69605E)) ^ v1428;
                                                                          v1431 = ((_DWORD)v1518 * (v1430 ^ v1517)) ^ __ROR4__(v1430, 6) ^ v1429;
                                                                          v1432 = (__ROL4__(v1431, 2)
                                                                                 + dwBytes * __ROR4__(v1413 + v1431, 15)) ^ v1430;
                                                                          v1433 = (HIWORD(Src)
                                                                                 * __ROR4__(v1432 + 1419157410, 14)
                                                                                 - __ROL4__(v1432, 8)) ^ v1431;
                                                                          v1434 = __ROR4__(v1433, 10) ^ (v1517 * __ROR4__(v1433 ^ 0xAB69605E, 12)) ^ v1432;
                                                                          v1435 = (v1434 >> 10) ^ (WORD1(Src)
                                                                                                 * (v1434 ^ HIWORD(Src))) ^ v1433;
                                                                          v1436 = (HIWORD(Src)
                                                                                 * (dwBytes + __ROR4__(~v1435, 5))) ^ v1434;
                                                                          v1437 = v1435 ^ (v1436 - HIWORD(Src)) ^ 0xAB69605E;
                                                                          v1438 = ((v1437 >> 2)
                                                                                 + v1517
                                                                                 * __ROL4__(HIWORD(Src) ^ v1437, 2)) ^ v1436;
                                                                          v1439 = (__ROL4__(v1438, 7)
                                                                                 + WORD1(Src)
                                                                                 * __ROR4__(v1438 - v1413, 6)) ^ v1437;
                                                                          v1440 = (dwBytes * (v1517 ^ v1439)
                                                                                 + __ROR4__(v1439, 9)) ^ v1438;
                                                                          v1441 = (__ROL4__(v1440, 7)
                                                                                 + HIWORD(Src)
                                                                                 * __ROL4__(WORD1(Src) ^ v1440, 5)) ^ v1439;
                                                                          v1442 = v1413 ^ v1440 ^ v1441 ^ 0xAB69605E;
                                                                          v1443 = (v1517
                                                                                 * (__ROR4__(v1442, 3) - WORD1(Src))) ^ v1441;
                                                                          v1444 = (dwBytes * __ROR4__(v1443 - v1413, 1)
                                                                                 - __ROR4__(v1443, 6)) ^ v1442;
                                                                          v1445 = (__ROL4__(v1444, 14)
                                                                                 + HIWORD(Src)
                                                                                 * __ROL4__(v1444 - 1419157410, 3)) ^ v1443;
                                                                          v1446 = (v1517
                                                                                 * __ROL4__(v1445 - 1419157410, 15)
                                                                                 - __ROR4__(v1445, 14)) ^ v1444;
                                                                          v1417 = v1517;
                                                                          v1447 = (v1446 >> 3) ^ (WORD1(Src)
                                                                                                * (dwBytes ^ v1446)) ^ v1445;
                                                                          v1448 = v1532 ^ v1447;
                                                                          v1532 = v1424;
                                                                          v1449 = v1418 ^ v1446 ^ __ROL4__(v1447, 2) ^ (dwBytes * __ROL4__(v1413 ^ v1447, 4));
                                                                          v1418 = v1422;
                                                                          *(v1412 - 4) = v1449;
                                                                          *v1412 = v1448;
                                                                          v1412 += 8;
                                                                          v1450 = __ROR4__(v1449, 8);
                                                                          *(v1412 - 13) = v1450;
                                                                          v1451 = __ROR4__(v1448, 8);
                                                                          *(v1412 - 9) = v1451;
                                                                          v1452 = __ROR4__(v1450, 8);
                                                                          *(v1412 - 14) = v1452;
                                                                          v1453 = __ROR4__(v1451, 8);
                                                                          *(v1412 - 10) = v1453;
                                                                          v1454 = __ROR4__(v1452, 8);
                                                                          v1455 = __ROR4__(v1453, 8);
                                                                          *(v1412 - 15) = v1454;
                                                                          *(v1412 - 11) = v1455;
                                                                          LODWORD(v1393) = __ROR4__(v1455, 8);
                                                                          v1401 = __ROR4__(v1454, 8);
                                                                          --v1415;
                                                                        }
                                                                        while ( v1415 );
                                                                        v1400 = v1515;
                                                                        v2 = 0;
                                                                        v8 = v1514;
                                                                        v1394 = 0;
                                                                        v1214 = (SIZE_T *)v1521;
                                                                        v1396 = (SIZE_T)v1552;
                                                                        v1398 = (_BYTE *)v1528;
                                                                      }
                                                                      for ( i = 0LL; i < v1396; ++i )
                                                                        v1400 ^= v1398[i];
                                                                      if ( v1400 == *(_QWORD *)(v1396 + v1523) )
                                                                      {
                                                                        v1457 = v1516;
                                                                        v1393 = v1398;
                                                                        v1579 = v1398;
                                                                        v1398 = 0LL;
                                                                        v1394 = v1396;
                                                                      }
                                                                      else
                                                                      {
                                                                        v1393 = v1579;
                                                                        v1457 = -1073425151;
                                                                      }
                                                                      if ( v1398 )
                                                                      {
                                                                        sub_1800BB90C(v1398);
                                                                        v1393 = v1579;
                                                                      }
                                                                      if ( v1457 >= 0 )
                                                                      {
                                                                        v1538 = v1393;
                                                                        v1225 = 0x10000000;
                                                                        v1393 = 0LL;
                                                                        v1576 = v1394;
                                                                        v1579 = 0LL;
                                                                        goto LABEL_1816;
                                                                      }
                                                                    }
                                                                    else
                                                                    {
                                                                      v1393 = v1579;
                                                                    }
                                                                  }
                                                                  v1394 = v1576;
                                                                  v1225 = -805306367;
LABEL_1816:
                                                                  if ( v1393 )
                                                                  {
                                                                    v1458 = GetProcessHeap();
                                                                    HeapFree(v1458, 0, v1393);
                                                                    v1394 = v1576;
                                                                    v1579 = 0LL;
                                                                  }
                                                                  if ( v1225 < 0 )
                                                                    goto LABEL_1854;
                                                                  v1532 = 0;
                                                                  v1523 = (SIZE_T)v1538;
                                                                  if ( (unsigned int)v1394 >= 4 )
                                                                  {
                                                                    LODWORD(v1520) = *(_DWORD *)v1538;
                                                                    v1459 = sub_18005A6B0(
                                                                              (unsigned __int64)v1538,
                                                                              4LL,
                                                                              &v1523);
                                                                    if ( v1459 < 0 )
                                                                      goto LABEL_1853;
                                                                    v1459 = sub_18005A6D0(0, v1460, &v1532);
                                                                    if ( v1459 < 0 )
                                                                      goto LABEL_1853;
                                                                    if ( v1394 - v1532 >= v1461 )
                                                                    {
                                                                      v1459 = sub_18005A6B0(v1523, v1461, &v1523);
                                                                      if ( v1459 < 0 )
                                                                        goto LABEL_1853;
                                                                      v1459 = sub_18005A6D0(v1532, v1462, &v1532);
                                                                      if ( v1459 < 0 )
                                                                        goto LABEL_1853;
                                                                      if ( v1394 - v1532 >= v1463 )
                                                                      {
                                                                        v1459 = sub_18005A6D0(v1532, v1463, &v1532);
                                                                        if ( v1459 < 0 )
                                                                          goto LABEL_1853;
                                                                        v1466 = (const void *)v1523;
                                                                        v1467 = (unsigned int)v1465;
                                                                        if ( v1464
                                                                           + (unsigned __int64)(unsigned int)v1394 >= v1465 + v1523
                                                                          && (unsigned int)v1394 + v1464 - v1465 - v1523 < 8 )
                                                                        {
                                                                          LODWORD(v1517) = 0;
                                                                          v1468 = 0LL;
                                                                          v1459 = 0;
                                                                          if ( !v1523 )
                                                                            goto LABEL_1842;
                                                                          v1459 = sub_18005A6B0(
                                                                                    v1523,
                                                                                    (unsigned int)v1465,
                                                                                    (unsigned __int64 *)&v1530);
                                                                          if ( v1459 < 0 )
                                                                            goto LABEL_1850;
                                                                          v1470 = v1530;
                                                                          if ( v1466 < v1530 )
                                                                          {
                                                                            while ( 1 )
                                                                            {
                                                                              v1459 = sub_18005A6B0(
                                                                                        (unsigned __int64)v1469,
                                                                                        4LL,
                                                                                        (unsigned __int64 *)&v1530);
                                                                              if ( v1459 < 0 )
                                                                                goto LABEL_1850;
                                                                              if ( (unsigned __int64)v1530 > v1472 )
                                                                                goto LABEL_1845;
                                                                              v1473 = sub_18005A6D0(
                                                                                        4u,
                                                                                        *v1471,
                                                                                        (unsigned int *)&v1518);
                                                                              v1459 = v1473;
                                                                              if ( v1473 >= 0 )
                                                                                v1475 = (unsigned int)v1518;
                                                                              v1563 = v1475;
                                                                              if ( v1473 < 0 )
                                                                                goto LABEL_1850;
                                                                              v1459 = sub_18005A6B0(
                                                                                        v1474,
                                                                                        v1475,
                                                                                        (unsigned __int64 *)&v1552);
                                                                              if ( v1459 < 0 )
                                                                                goto LABEL_1850;
                                                                              v1469 = v1552;
                                                                              if ( v1552 > v1470 )
                                                                                goto LABEL_1845;
                                                                              LODWORD(v1517) = v1517 + 1;
                                                                              if ( v1552 >= v1470 )
                                                                              {
                                                                                LODWORD(v1465) = v1467;
                                                                                break;
                                                                              }
                                                                            }
                                                                          }
                                                                          if ( v1469 == v1470 )
                                                                          {
LABEL_1842:
                                                                            if ( (_DWORD)v1465 )
                                                                            {
                                                                              v1476 = GetProcessHeap();
                                                                              v1468 = HeapAlloc(v1476, 8u, v1467);
                                                                              if ( !v1468 )
                                                                              {
                                                                                v1459 = -1073741801;
                                                                                goto LABEL_1850;
                                                                              }
                                                                              v1459 = 0;
                                                                            }
                                                                            if ( v1466 )
                                                                              memcpy(v1468, v1466, v1467);
                                                                            LODWORD(v1599[0]) = v1517;
                                                                            v1599[1] = v1468;
LABEL_1850:
                                                                            if ( v1459 < 0
                                                                              || (_DWORD)v1520 == LODWORD(v1599[0]) )
                                                                            {
                                                                              goto LABEL_1853;
                                                                            }
                                                                            goto LABEL_1852;
                                                                          }
LABEL_1845:
                                                                          v1459 = -1073741811;
LABEL_1853:
                                                                          v1225 = v1459 | 0x10000000;
                                                                          goto LABEL_1854;
                                                                        }
                                                                      }
                                                                    }
                                                                  }
LABEL_1852:
                                                                  v1459 = -1073741762;
                                                                  goto LABEL_1853;
                                                                }
                                                                v1369 = (char *)v1539 + 4;
                                                                if ( v1539 == (LPVOID)-4LL )
                                                                {
                                                                  *(_DWORD *)v1367 = 0;
                                                                  v1367[1] = 0LL;
                                                                }
                                                                else
                                                                {
                                                                  *(_DWORD *)v1367 = (_DWORD)v1518;
                                                                  v1370 = GetProcessHeap();
                                                                  v1371 = HeapAlloc(v1370, 8u, v1523);
                                                                  if ( !v1371 )
                                                                  {
LABEL_1744:
                                                                    v1355 = -1073741801;
                                                                    goto LABEL_1756;
                                                                  }
                                                                  *(_QWORD *)(v1368 + 8) = v1371;
                                                                  memcpy(v1371, v1369, v1523);
                                                                }
                                                                v1372 = (char *)v1530 + 4;
                                                                if ( v1530 == (LPVOID)-4LL )
                                                                {
                                                                  *(_DWORD *)(v1368 + 16) = 0;
                                                                  *(_QWORD *)(v1368 + 24) = 0LL;
                                                                }
                                                                else
                                                                {
                                                                  *(_DWORD *)(v1368 + 16) = v1359;
                                                                  v1373 = GetProcessHeap();
                                                                  v1374 = HeapAlloc(v1373, 8u, v1359);
                                                                  if ( !v1374 )
                                                                    goto LABEL_1744;
                                                                  *(_QWORD *)(v1368 + 24) = v1374;
                                                                  memcpy(v1374, v1372, v1359);
                                                                }
                                                                v1375 = v1552;
                                                                if ( v1552 )
                                                                {
                                                                  *(_DWORD *)(v1368 + 32) = v1364;
                                                                  v1376 = GetProcessHeap();
                                                                  v1377 = HeapAlloc(v1376, 8u, v1364);
                                                                  if ( !v1377 )
                                                                    goto LABEL_1744;
                                                                  *(_QWORD *)(v1368 + 40) = v1377;
                                                                  memcpy(v1377, v1375, v1364);
                                                                }
                                                                else
                                                                {
                                                                  *(_DWORD *)(v1368 + 32) = 0;
                                                                  *(_QWORD *)(v1368 + 40) = 0LL;
                                                                }
                                                                v1528 = v1368;
                                                                v1355 = 0;
                                                                v1368 = 0LL;
LABEL_1756:
                                                                if ( v1368 )
                                                                {
                                                                  v1378 = *(void **)(v1368 + 8);
                                                                  if ( v1378 )
                                                                  {
                                                                    v1379 = GetProcessHeap();
                                                                    HeapFree(v1379, 0, v1378);
                                                                    *(_QWORD *)(v1368 + 8) = 0LL;
                                                                  }
                                                                  v1380 = *(void **)(v1368 + 24);
                                                                  if ( v1380 )
                                                                  {
                                                                    v1381 = GetProcessHeap();
                                                                    HeapFree(v1381, 0, v1380);
                                                                    *(_QWORD *)(v1368 + 24) = 0LL;
                                                                  }
                                                                  v1382 = *(void **)(v1368 + 40);
                                                                  if ( v1382 )
                                                                  {
                                                                    v1383 = GetProcessHeap();
                                                                    HeapFree(v1383, 0, v1382);
                                                                    *(_QWORD *)(v1368 + 40) = 0LL;
                                                                  }
                                                                  v1384 = GetProcessHeap();
                                                                  HeapFree(v1384, 0, (LPVOID)v1368);
                                                                }
                                                                goto LABEL_1764;
                                                              }
LABEL_1722:
                                                              v1355 = -1073741762;
                                                              goto LABEL_1775;
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                            v1355 = -1073741675;
                                            goto LABEL_1775;
                                          }
                                          v1230 = (unsigned __int8 *)v1550[1];
                                          v1231 = 0;
                                          LOBYTE(v1515) = 0;
                                          v1232 = 0LL;
                                          if ( v1228 )
                                          {
                                            do
                                            {
                                              v1231 ^= *(_BYTE *)(v1232 + v1550[1]);
                                              ++v1232;
                                            }
                                            while ( v1232 < v1228 );
                                            LOBYTE(v1515) = v1231;
                                          }
                                          v1233 = v1229;
                                          v1533 = v1229;
                                          Src = (void *)0xC81ECB17B1B54A58LL;
                                          v1234 = -1;
                                          LODWORD(v1517) = 0;
                                          LODWORD(v1522) = 0;
                                          v1235 = 0;
                                          v1236 = v1228 & 7;
                                          if ( (v1228 & 7) != 0 )
                                          {
                                            LODWORD(v1522) = 0;
                                            LODWORD(v1517) = 0;
                                            v1237 = 0;
                                            v1238 = 56;
                                            v1239 = 0;
                                            do
                                            {
                                              v1240 = *v1230++;
                                              if ( v1237 >= 4 )
                                              {
                                                v1241 = (v1240 << v1238) | v1517;
                                                LODWORD(v1517) = v1241;
                                              }
                                              else
                                              {
                                                v1241 = v1517;
                                                v1239 |= v1240 << (v1238 - 32);
                                              }
                                              ++v1237;
                                              v1238 -= 8;
                                            }
                                            while ( v1237 < (int)v1236 );
                                            LODWORD(v1522) = v1239;
                                            v1235 = v1239 ^ 0xB17A307A;
                                            v1242 = v1241 ^ 0x42F6B18D;
                                            v1243 = v1239 ^ 0xB17A307A;
                                            v1244 = v1242;
                                            if ( (v1228 & 7) != 0 )
                                            {
                                              v1245 = v1533;
                                              v1246 = 0;
                                              do
                                              {
                                                v1530 = v1245 + 1;
                                                if ( v1246 >= 4 )
                                                {
                                                  v1244 = __ROL4__(v1244, 8);
                                                  v1247 = v1244;
                                                }
                                                else
                                                {
                                                  v1243 = __ROL4__(v1243, 8);
                                                  v1247 = v1243;
                                                }
                                                *v1245 = v1247;
                                                ++v1246;
                                                v1245 = v1530;
                                              }
                                              while ( v1246 < (int)v1236 );
                                              v1233 = (char *)v1530;
                                              v1533 = v1530;
                                              v1214 = 0LL;
                                            }
                                            else
                                            {
                                              v1233 = v1533;
                                            }
                                            if ( v1236 > 4 )
                                            {
                                              v1234 = v1242 >> (8 * (8 - v1236)) << (8 * (8 - v1236));
LABEL_1604:
                                              v1233 = v1533;
                                              goto LABEL_1605;
                                            }
                                            v1234 = 0;
                                            if ( v1236 < 4 )
                                            {
                                              v1235 = v1235 >> (8 * (4 - v1236)) << (8 * (4 - v1236));
                                              goto LABEL_1604;
                                            }
                                          }
LABEL_1605:
                                          v1530 = (LPVOID)(v1228 >> 3);
                                          if ( v1228 >> 3 )
                                          {
                                            v1248 = v1233 + 7;
                                            v1249 = (char *)v1530;
                                            v1250 = v1230 + 2;
                                            v1251 = v1517;
                                            v1252 = v1522;
                                            v1253 = WORD2(Src);
                                            LODWORD(dwBytes) = HIWORD(Src);
                                            LODWORD(v1533) = 19032;
                                            v1516 = WORD1(Src);
                                            do
                                            {
                                              v1254 = *(v1250 - 1) | (*(v1250 - 2) << 8);
                                              v1255 = v1250[2] << 8;
                                              v1256 = *v1250;
                                              v1250 += 8;
                                              v1257 = *(v1250 - 7) | ((v1256 | (v1254 << 8)) << 8);
                                              v1258 = *(v1250 - 3) | ((*(v1250 - 4) | ((*(v1250 - 5) | v1255) << 8)) << 8);
                                              v1259 = v1258 ^ v1234;
                                              v1260 = HIDWORD(Src) ^ v1257 ^ (v1259 - 19032) ^ v1235;
                                              v1261 = (__ROR4__(v1260, 7)
                                                     + WORD1(Src) * __ROR4__(HIDWORD(Src) ^ v1260, 15)) ^ v1259;
                                              v1262 = (v1253 * __ROR4__(v1261 - 1313519016, 9) - __ROR4__(v1261, 10)) ^ v1260;
                                              v1263 = (__ROL4__(v1262, 5) + HIWORD(Src) * __ROL4__(v1253 ^ v1262, 4)) ^ v1261;
                                              v1264 = (HIDWORD(Src) - (v1263 ^ 0xB1B54A58)) ^ v1262;
                                              v1265 = (WORD1(Src) * (v1264 - 19032) - (v1264 >> 6)) ^ v1263;
                                              v1266 = (19032 * (v1253 ^ __ROR4__(v1265, 15))) ^ v1264;
                                              v1267 = (v1253 * (HIWORD(Src) + __ROR4__(~v1266, 3))) ^ v1265;
                                              v1268 = (v1267 - 19032 - HIDWORD(Src)) ^ v1266;
                                              v1269 = (v1516 * (dwBytes ^ v1268)) ^ __ROR4__(v1268, 10) ^ v1267;
                                              v1270 = __ROR4__(v1269, 3) ^ (v1253 * __ROL4__(v1269 ^ 0x4A58, 6)) ^ v1268;
                                              v1271 = (19032 * (__ROR4__(v1270, 15) - HIWORD(Src))) ^ v1269;
                                              v1272 = (v1271 >> 15) ^ (19032 * __ROL4__(v1271 - v1253, 3)) ^ (v1271 >> 1) ^ (19032 * (HIWORD(Src) ^ v1271)) ^ v1270;
                                              v1273 = (WORD1(Src) * (v1272 - v1253) - (v1272 >> 13)) ^ v1271;
                                              v1274 = __ROR4__(v1273, 11) ^ (v1253 * __ROR4__(-1313519016 - v1273, 9)) ^ v1272;
                                              v1275 = (v1274 + 1313519016 - HIWORD(Src)) ^ v1273;
                                              v1276 = (19032 * (v1516 ^ v1275) - __ROR4__(v1275, 7)) ^ v1274;
                                              v1277 = (WORD1(Src) * __ROL4__(HIWORD(Src) ^ v1276, 4)
                                                     - __ROR4__(v1276, 16)) ^ v1275;
                                              v1278 = (__ROR4__(v1277, 4) + v1253 * __ROR4__(-1313519016 - v1277, 10)) ^ v1276;
                                              v1279 = __ROR4__(v1278, 9) ^ (HIWORD(Src) * __ROR4__(
                                                                                            v1278 + 1313519016,
                                                                                            4)) ^ v1277;
                                              v1280 = (19032 * __ROL4__(HIDWORD(Src) ^ v1279, 8) - __ROL4__(v1279, 2)) ^ v1278;
                                              v1281 = (WORD1(Src) * __ROR4__(HIDWORD(Src) - v1280, 11)
                                                     - __ROR4__(v1280, 12)) ^ v1279;
                                              v1282 = (v1281 >> 8) ^ (v1253 * (WORD1(Src) ^ v1281)) ^ v1280;
                                              v1283 = v1282 ^ v1281;
                                              v1284 = v1252 ^ v1282;
                                              *(v1248 - 4) = v1284;
                                              v1252 = v1257;
                                              v1285 = v1251 ^ HIDWORD(Src) ^ v1283 ^ 0xB1B54A58;
                                              v1286 = __ROR4__(v1284, 8);
                                              *v1248 = v1285;
                                              v1251 = v1258;
                                              *(v1248 - 5) = v1286;
                                              v1248 += 8;
                                              v1287 = __ROR4__(v1285, 8);
                                              *(v1248 - 9) = v1287;
                                              v1288 = __ROR4__(v1286, 8);
                                              *(v1248 - 14) = v1288;
                                              v1289 = __ROR4__(v1287, 8);
                                              *(v1248 - 10) = v1289;
                                              v1290 = __ROR4__(v1288, 8);
                                              v1291 = __ROR4__(v1289, 8);
                                              *(v1248 - 15) = v1290;
                                              *(v1248 - 11) = v1291;
                                              v1234 = __ROR4__(v1291, 8);
                                              v1235 = __ROR4__(v1290, 8);
                                              --v1249;
                                            }
                                            while ( v1249 );
                                            v1231 = v1515;
                                            v2 = 0;
                                            v8 = v1514;
                                            v1214 = 0LL;
                                            v1228 = (unsigned __int64)v1552;
                                            v1226 = 0LL;
                                          }
                                          v1292 = (void *)v1523;
                                          *(_QWORD *)(v1523 + v1228) = v1231;
                                          v1293 = v1528;
                                          v1741 = v1528;
                                          v1643 = v1292;
                                          v1755 = 8LL;
                                          v1742 = &qword_1806D5960;
                                          v1745 = 160LL;
                                          v1744 = xmmword_1806D58C0;
                                          v1294 = GetProcessHeap();
                                          v1295 = HeapAlloc(v1294, 8u, 0x30uLL);
                                          v1296 = v1295;
                                          if ( v1295 )
                                          {
                                            *v1295 = v1293;
                                            v1297 = GetProcessHeap();
                                            v1298 = HeapAlloc(v1297, 8u, v1293);
                                            if ( !v1298 )
                                              goto LABEL_1612;
                                            *((_QWORD *)v1296 + 1) = v1298;
                                            memcpy(v1298, (const void *)v1523, v1293);
                                            v1296[4] = 160;
                                            v1299 = GetProcessHeap();
                                            v1300 = HeapAlloc(v1299, 8u, 0xA0uLL);
                                            if ( !v1300 )
                                              goto LABEL_1612;
                                            *((_QWORD *)v1296 + 3) = v1300;
                                            *v1300 = xmmword_1806D58C0[0];
                                            v1300[1] = xmmword_1806D58C0[1];
                                            v1300[2] = xmmword_1806D58C0[2];
                                            v1300[3] = xmmword_1806D58C0[3];
                                            v1300[4] = xmmword_1806D58C0[4];
                                            v1300[5] = xmmword_1806D58C0[5];
                                            v1300[6] = xmmword_1806D58C0[6];
                                            v1300[7] = xmmword_1806D58C0[7];
                                            v1300[8] = xmmword_1806D58C0[8];
                                            v1300[9] = xmmword_1806D58C0[9];
                                            v1296[8] = 8;
                                            v1301 = GetProcessHeap();
                                            v1302 = HeapAlloc(v1301, 8u, 8uLL);
                                            if ( v1302 )
                                            {
                                              *((_QWORD *)v1296 + 5) = v1302;
                                              v1226 = v1296;
                                              *v1302 = qword_1806D5960;
                                              v1227 = 0;
                                              v1296 = 0LL;
                                            }
                                            else
                                            {
LABEL_1612:
                                              v1227 = -1073741801;
                                            }
                                            if ( v1296 )
                                            {
                                              v1530 = (LPVOID)*((_QWORD *)v1296 + 1);
                                              if ( v1530 )
                                              {
                                                v1303 = GetProcessHeap();
                                                HeapFree(v1303, 0, v1530);
                                                *((_QWORD *)v1296 + 1) = 0LL;
                                              }
                                              v1530 = (LPVOID)*((_QWORD *)v1296 + 3);
                                              if ( v1530 )
                                              {
                                                v1304 = GetProcessHeap();
                                                HeapFree(v1304, 0, v1530);
                                                *((_QWORD *)v1296 + 3) = 0LL;
                                              }
                                              v1530 = (LPVOID)*((_QWORD *)v1296 + 5);
                                              if ( v1530 )
                                              {
                                                v1305 = GetProcessHeap();
                                                HeapFree(v1305, 0, v1530);
                                                *((_QWORD *)v1296 + 5) = 0LL;
                                              }
                                              v1306 = GetProcessHeap();
                                              HeapFree(v1306, 0, v1296);
                                            }
                                          }
                                          else
                                          {
                                            v1227 = -1073741801;
                                          }
                                          if ( v1227 >= 0 )
                                          {
                                            v1603 = v1226;
                                            v1226 = 0LL;
                                          }
                                          goto LABEL_1627;
                                        }
                                      }
LABEL_1546:
                                      v735 = v742;
                                      goto LABEL_1547;
                                    }
                                    v1176 = (unsigned int *)v1553[1];
                                    Src = v1553[1];
                                    do
                                    {
                                      v1177 = *v1176;
                                      LODWORD(v1514) = sub_18005A6B0(
                                                         (unsigned __int64)v1176,
                                                         4LL,
                                                         (unsigned __int64 *)&Src);
                                      v8 = v1514;
                                      if ( (v1514 & 0x80000000) != 0LL )
                                        goto LABEL_1506;
                                      LODWORD(v1514) = sub_18005A6B0(
                                                         (unsigned __int64)Src,
                                                         v1177,
                                                         (unsigned __int64 *)&Src);
                                      v8 = v1514;
                                      if ( (v1514 & 0x80000000) != 0LL )
                                        goto LABEL_1506;
                                      v1176 = (unsigned int *)Src;
                                    }
                                    while ( (unsigned int)(v1180 + 1) < 5 );
                                    LODWORD(v1514) = sub_18005A6B0((unsigned __int64)Src, 4LL, (unsigned __int64 *)&Src);
                                    v8 = v1514;
                                    if ( (v1514 & 0x80000000) != 0LL )
                                    {
LABEL_1506:
                                      v1181 = v1614;
                                      v1182 = v1700;
                                      goto LABEL_1507;
                                    }
                                    v1182 = Src;
                                    v1614 = v1181;
                                    if ( !v1181 )
                                      v1182 = 0LL;
                                    v1700 = v1182;
LABEL_1507:
                                    if ( v8 < 0 )
                                    {
                                      v1183 = v1598;
                                    }
                                    else
                                    {
                                      if ( v1181 != 4 )
                                        goto LABEL_1509;
                                      v1183 = *v1182;
                                      v1598 = *v1182;
                                    }
                                    if ( v8 < 0 )
                                      goto LABEL_1511;
                                    if ( v1657 == v1701 )
                                    {
                                      v1584 = v1615;
                                      HIDWORD(v1550[0]) = v1175;
                                      v1547 = v1183;
                                      if ( v1516 )
                                      {
                                        if ( v1516 < v1175 || v1516 < v1179 )
                                        {
                                          v8 = -2147024774;
                                          LODWORD(v1514) = -2147024774;
                                          goto LABEL_1511;
                                        }
                                        memcpy(v1529, v1169, v1179);
                                        v1178 = v1555;
                                      }
                                      if ( v1178 )
                                        v8 = v1178;
                                      goto LABEL_1510;
                                    }
                                  }
                                }
                                v8 = -1073425151;
                                goto LABEL_1510;
                              }
                              v1541 = v995;
                            }
                            else
                            {
LABEL_1211:
                              v8 = -1073741811;
                              LODWORD(v1514) = -1073741811;
                            }
                          }
                          if ( v8 < 0 )
                            goto LABEL_1265;
                          v996 = v1541;
                          v997 = GetProcessHeap();
                          v998 = (unsigned int *)HeapAlloc(v997, 8u, v996);
                          if ( v998 )
                          {
                            v999 = v998;
                            v1538 = v998;
                            v8 = 0x10000000;
                          }
                          else
                          {
                            v8 = -805306345;
                            v999 = 0LL;
                          }
                          LODWORD(v1514) = v8;
                          if ( v8 < 0 )
                            goto LABEL_1265;
                          if ( !v1521 || !v999 )
                          {
                            v8 = -2147024809;
                            goto LABEL_1243;
                          }
                          v1725[0] = v1521;
                          v1726 = (int)v1520;
                          v1727 = v1541;
                          v1725[1] = v999;
                          v1728 = 0;
                          if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1692)
                            && (v1002 = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(v1692, "NtQuerySystemInformation")) != 0LL )
                          {
                            v1003 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1002)(134LL, v1725);
                            v1001 = v1541;
                            v8 = v1003 | 0x10000000;
                            if ( v1003 >= 0 )
                              v1001 = v1727;
                            v1541 = v1001;
                          }
                          else
                          {
                            v1000 = GetLastError();
                            LODWORD(v1514) = v1000;
                            v8 = v1000;
                            if ( v1000 > 0 )
                            {
                              v8 = (unsigned __int16)v1000 | 0x80070000;
                              LODWORD(v1514) = v8;
                            }
                            v1001 = v1541;
                            if ( v8 < 0 )
                            {
LABEL_1263:
                              if ( v8 == -805306333 )
                              {
                                v8 = -2147024774;
                                LODWORD(v1514) = -2147024774;
                                goto LABEL_1265;
                              }
                              if ( v8 < 0 )
                                goto LABEL_1265;
                              v1523 = 0LL;
                              if ( v1001 < 4 )
                                goto LABEL_1268;
                              v1005 = *v999;
                              v1006 = v999 + 1;
                              if ( v999 + 1 >= v999 )
                              {
                                if ( v1001 - 4 < (unsigned int)v1005 )
                                  goto LABEL_1268;
                                v1007 = (unsigned int *)((char *)v1006 + v1005);
                                v1758 = (char *)v1006 + v1005;
                                if ( (unsigned int *)((char *)v1006 + v1005) >= v1006
                                  && (unsigned int)v1005 < 0xFFFFFFFC )
                                {
                                  if ( v1001 - ((_DWORD)v1005 + 4) < 4 )
                                    goto LABEL_1268;
                                  v1008 = *v1007;
                                  v1009 = v1007 + 1;
                                  if ( v1007 + 1 >= v1007 )
                                  {
                                    v1010 = v1005 + 8;
                                    if ( (int)v1005 + 8 >= (unsigned int)(v1005 + 4) )
                                    {
                                      if ( v1001 - v1010 < (unsigned int)v1008 )
                                        goto LABEL_1268;
                                      v1011 = (unsigned int *)((char *)v1009 + v1008);
                                      if ( (unsigned int *)((char *)v1009 + v1008) >= v1009 )
                                      {
                                        v1012 = v1010 + v1008;
                                        if ( v1010 + (unsigned int)v1008 >= v1010 )
                                        {
                                          if ( v1001 - v1012 < 4 )
                                            goto LABEL_1268;
                                          v1013 = *v1011;
                                          v1520 = v1011 + 1;
                                          if ( v1011 + 1 >= v1011 )
                                          {
                                            v1014 = v1012 + 4;
                                            if ( v1012 + 4 >= v1012 )
                                            {
                                              if ( v1001 - v1014 < (unsigned int)v1013 )
                                                goto LABEL_1268;
                                              if ( v1014 + (unsigned int)v1013 >= v1014 )
                                              {
                                                if ( v1001 == v1014 + (_DWORD)v1013
                                                  && (unsigned int)(v1013 + v1008 + v1005) + 12LL == v1001 )
                                                {
                                                  v1015 = GetProcessHeap();
                                                  v1016 = HeapAlloc(v1015, 8u, 0x30uLL);
                                                  if ( !v1016 )
                                                  {
                                                    v1004 = -1073741801;
LABEL_1310:
                                                    v867 = (SIZE_T *)v1523;
                                                    v1032 = 0LL;
                                                    if ( v1004 < 0 )
                                                    {
                                                      v1032 = (_QWORD *)v1523;
                                                      v867 = 0LL;
                                                    }
                                                    v1539 = v867;
                                                    if ( v1032 )
                                                    {
                                                      v1033 = (void *)v1032[1];
                                                      if ( v1033 )
                                                      {
                                                        v1034 = GetProcessHeap();
                                                        HeapFree(v1034, 0, v1033);
                                                        v1032[1] = 0LL;
                                                      }
                                                      v1035 = (void *)v1032[3];
                                                      if ( v1035 )
                                                      {
                                                        v1036 = GetProcessHeap();
                                                        HeapFree(v1036, 0, v1035);
                                                        v1032[3] = 0LL;
                                                      }
                                                      v1037 = (void *)v1032[5];
                                                      if ( v1037 )
                                                      {
                                                        v1038 = GetProcessHeap();
                                                        HeapFree(v1038, 0, v1037);
                                                        v1032[5] = 0LL;
                                                      }
                                                      v1039 = GetProcessHeap();
                                                      HeapFree(v1039, 0, v1032);
                                                      v1539 = v867;
                                                    }
LABEL_1322:
                                                    v8 = v1004 | 0x10000000;
                                                    LODWORD(v1514) = v8;
                                                    if ( v8 < 0 )
                                                      goto LABEL_1400;
                                                    v1578 = 0LL;
                                                    v1040 = 0LL;
                                                    v1041 = 0;
                                                    if ( !v867 || (v1523 = v867[1]) == 0 || !*(_DWORD *)v867 )
                                                    {
                                                      v8 = -805306355;
                                                      LODWORD(v1514) = -805306355;
                                                      goto LABEL_1400;
                                                    }
                                                    v1042 = *(unsigned int *)v867;
                                                    LODWORD(v1533) = 0;
                                                    if ( v1042 )
                                                    {
                                                      v1043 = v1042 - 8;
                                                      v1552 = (void *)v1043;
                                                      v1044 = sub_1800B005C(v1043);
                                                      v1530 = v1044;
                                                      v1045 = v1044;
                                                      if ( v1044 )
                                                      {
                                                        v1046 = (unsigned __int8 *)v1523;
                                                        Src = (void *)0x7F1137FAB69605ELL;
                                                        v1047 = 0;
                                                        LOBYTE(v1515) = 0;
                                                        v1048 = v1044;
                                                        v1049 = 0;
                                                        v1050 = v1043 & 7;
                                                        if ( (v1043 & 7) != 0 )
                                                        {
                                                          LODWORD(v1517) = 0;
                                                          LODWORD(v1522) = 0;
                                                          v1051 = 56;
                                                          v1052 = 0;
                                                          do
                                                          {
                                                            v1053 = *v1046++;
                                                            if ( v1049 >= 4 )
                                                            {
                                                              v1054 = (v1053 << v1051) | v1517;
                                                              LODWORD(v1517) = v1054;
                                                            }
                                                            else
                                                            {
                                                              v1054 = v1517;
                                                              v1052 |= v1053 << (v1051 - 32);
                                                            }
                                                            ++v1049;
                                                            v1051 -= 8;
                                                          }
                                                          while ( v1049 < (int)v1050 );
                                                          LODWORD(v1522) = v1052;
                                                          v1055 = v1052 ^ 0x92F65A5;
                                                          v1056 = v1054 ^ 0x699A899C;
                                                          v1057 = v1052 ^ 0x92F65A5;
                                                          v1058 = v1054 ^ 0x699A899C;
                                                          if ( (v1043 & 7) != 0 )
                                                          {
                                                            v1059 = 0;
                                                            do
                                                            {
                                                              v1758 = v1048 + 1;
                                                              if ( v1059 >= 4 )
                                                              {
                                                                v1058 = __ROL4__(v1058, 8);
                                                                v1060 = v1058;
                                                              }
                                                              else
                                                              {
                                                                v1057 = __ROL4__(v1057, 8);
                                                                v1060 = v1057;
                                                              }
                                                              *v1048 = v1060;
                                                              ++v1059;
                                                              v1048 = v1758;
                                                            }
                                                            while ( v1059 < (int)v1050 );
                                                          }
                                                          if ( v1050 <= 4 )
                                                          {
                                                            v1049 = 0;
                                                            if ( v1050 < 4 )
                                                              v1055 = v1055 >> (8 * (4 - v1050)) << (8 * (4 - v1050));
                                                          }
                                                          else
                                                          {
                                                            v1049 = v1056 >> (8 * (8 - v1050)) << (8 * (8 - v1050));
                                                          }
                                                        }
                                                        else
                                                        {
                                                          LODWORD(v1517) = -1;
                                                          v1055 = 0;
                                                          LODWORD(v1522) = 0;
                                                        }
                                                        v1758 = (void *)(v1043 >> 3);
                                                        if ( v1043 >> 3 )
                                                        {
                                                          v1061 = v1048 + 7;
                                                          v1062 = (char *)v1758;
                                                          v1063 = v1046 + 2;
                                                          v1064 = v1517;
                                                          v1065 = v1522;
                                                          v1066 = HIDWORD(Src) ^ 0xAB69605E;
                                                          v1067 = HIDWORD(Src);
                                                          LODWORD(v1520) = WORD1(Src);
                                                          LODWORD(v1514) = 24670;
                                                          LODWORD(dwBytes) = WORD2(Src);
                                                          do
                                                          {
                                                            v1068 = *(v1063 - 1) | (*(v1063 - 2) << 8);
                                                            v1069 = v1063[2] << 8;
                                                            v1070 = *v1063;
                                                            v1063 += 8;
                                                            v1071 = *(v1063 - 7) | ((v1070 | (v1068 << 8)) << 8);
                                                            v1072 = v1071 ^ v1055;
                                                            v1073 = *(v1063 - 3) | ((*(v1063 - 4) | ((*(v1063 - 5) | v1069) << 8)) << 8);
                                                            v1074 = v1066 ^ v1072 ^ v1073 ^ v1049;
                                                            v1075 = (__ROL4__(v1074, 10)
                                                                   + dwBytes * __ROL4__(v1074 + 1419157410, 5)) ^ v1072;
                                                            v1076 = (WORD1(Src) * __ROR4__(v1067 + v1075, 9)
                                                                   - __ROL4__(v1075, 2)) ^ v1074;
                                                            v1077 = (v1514 * (v1076 - dwBytes) - (v1076 >> 13)) ^ v1075;
                                                            v1078 = (HIWORD(Src) * __ROL4__(WORD1(Src) ^ v1077, 6)
                                                                   - __ROL4__(v1077, 2)) ^ v1076;
                                                            v1079 = (v1067 - (v1078 ^ 0xAB69605E)) ^ v1077;
                                                            v1080 = ((_DWORD)v1520 * (dwBytes ^ v1079)) ^ __ROR4__(v1079, 6) ^ v1078;
                                                            v1081 = (__ROL4__(v1080, 2)
                                                                   + v1514 * __ROR4__(v1067 + v1080, 15)) ^ v1079;
                                                            v1082 = (HIWORD(Src) * __ROR4__(v1081 + 1419157410, 14)
                                                                   - __ROL4__(v1081, 8)) ^ v1080;
                                                            v1083 = __ROR4__(v1082, 10) ^ (dwBytes
                                                                                         * __ROR4__(
                                                                                             v1082 ^ 0xAB69605E,
                                                                                             12)) ^ v1081;
                                                            v1084 = (v1083 >> 10) ^ (WORD1(Src) * (HIWORD(Src) ^ v1083)) ^ v1082;
                                                            v1085 = (HIWORD(Src) * (v1514 + __ROR4__(~v1084, 5))) ^ v1083;
                                                            v1086 = (v1085 - HIWORD(Src)) ^ 0xAB69605E ^ v1084;
                                                            v1087 = ((v1086 >> 2)
                                                                   + dwBytes * __ROL4__(HIWORD(Src) ^ v1086, 2)) ^ v1085;
                                                            v1088 = (__ROL4__(v1087, 7)
                                                                   + WORD1(Src) * __ROR4__(v1087 - v1067, 6)) ^ v1086;
                                                            v1089 = (v1514 * (dwBytes ^ v1088) + __ROR4__(v1088, 9)) ^ v1087;
                                                            v1090 = (__ROL4__(v1089, 7)
                                                                   + HIWORD(Src) * __ROL4__(WORD1(Src) ^ v1089, 5)) ^ v1088;
                                                            v1091 = v1066 ^ v1090 ^ v1089;
                                                            v1092 = (dwBytes * (__ROR4__(v1091, 3) - WORD1(Src))) ^ v1090;
                                                            v1093 = (v1514 * __ROR4__(v1092 - v1067, 1)
                                                                   - __ROR4__(v1092, 6)) ^ v1091;
                                                            v1094 = (__ROL4__(v1093, 14)
                                                                   + HIWORD(Src) * __ROL4__(v1093 - 1419157410, 3)) ^ v1092;
                                                            v1095 = (dwBytes * __ROL4__(v1094 - 1419157410, 15)
                                                                   - __ROR4__(v1094, 14)) ^ v1093;
                                                            v1096 = (v1095 >> 3) ^ (WORD1(Src) * (v1514 ^ v1095)) ^ v1094;
                                                            v1097 = v1096 ^ v1067;
                                                            v1098 = v1096;
                                                            v1099 = v1064 ^ v1096;
                                                            v1064 = v1073;
                                                            v1100 = v1065 ^ __ROL4__(v1098, 2) ^ (v1514
                                                                                                * __ROL4__(v1097, 4));
                                                            v1065 = v1071;
                                                            v1101 = v1100 ^ v1095;
                                                            *(v1061 - 4) = v1101;
                                                            *v1061 = v1099;
                                                            v1061 += 8;
                                                            v1102 = __ROR4__(v1101, 8);
                                                            *(v1061 - 13) = v1102;
                                                            v1103 = __ROR4__(v1099, 8);
                                                            *(v1061 - 9) = v1103;
                                                            v1104 = __ROR4__(v1102, 8);
                                                            *(v1061 - 14) = v1104;
                                                            v1105 = __ROR4__(v1103, 8);
                                                            *(v1061 - 10) = v1105;
                                                            v1106 = __ROR4__(v1104, 8);
                                                            v1107 = __ROR4__(v1105, 8);
                                                            *(v1061 - 15) = v1106;
                                                            *(v1061 - 11) = v1107;
                                                            v1049 = __ROR4__(v1107, 8);
                                                            v1055 = __ROR4__(v1106, 8);
                                                            --v1062;
                                                          }
                                                          while ( v1062 );
                                                          v1047 = v1515;
                                                          v2 = 0;
                                                          v1043 = (SIZE_T)v1552;
                                                          v1041 = 0;
                                                          v1045 = v1530;
                                                        }
                                                        for ( j = 0LL; j < v1043; ++j )
                                                          v1047 ^= v1045[j];
                                                        if ( v1047 == *(_QWORD *)(v1043 + v1523) )
                                                        {
                                                          v1040 = v1045;
                                                          v1578 = v1045;
                                                          v1041 = v1043;
                                                          v1045 = 0LL;
                                                          v1109 = (int)v1533;
                                                        }
                                                        else
                                                        {
                                                          v1040 = v1578;
                                                          v1109 = -1073425151;
                                                        }
                                                        if ( v1045 )
                                                        {
                                                          sub_1800BB90C(v1045);
                                                          v1040 = v1578;
                                                        }
                                                        if ( v1109 >= 0 )
                                                        {
                                                          v1545 = v1040;
                                                          v8 = 0x10000000;
                                                          v1040 = 0LL;
                                                          v1578 = 0LL;
                                                          v1573 = v1041;
                                                          goto LABEL_1361;
                                                        }
                                                      }
                                                      else
                                                      {
                                                        v1040 = v1578;
                                                      }
                                                    }
                                                    v1041 = v1573;
                                                    v8 = -805306367;
LABEL_1361:
                                                    LODWORD(v1514) = v8;
                                                    if ( v1040 )
                                                    {
                                                      v1110 = GetProcessHeap();
                                                      HeapFree(v1110, 0, v1040);
                                                      v1041 = v1573;
                                                      v1578 = 0LL;
                                                    }
                                                    if ( v8 < 0 )
                                                      goto LABEL_1399;
                                                    LODWORD(dwBytes) = 0;
                                                    v1523 = (SIZE_T)v1545;
                                                    if ( v1041 >= 4 )
                                                    {
                                                      LODWORD(v1522) = *(_DWORD *)v1545;
                                                      v1112 = sub_18005A6B0((unsigned __int64)v1545, 4LL, &v1523);
                                                      if ( v1112 < 0 )
                                                        goto LABEL_1398;
                                                      v1112 = sub_18005A6D0(0, v1111, (unsigned int *)&dwBytes);
                                                      if ( v1112 < 0 )
                                                        goto LABEL_1398;
                                                      if ( v1041 - (unsigned int)dwBytes >= v1113 )
                                                      {
                                                        v1112 = sub_18005A6B0(v1523, v1113, &v1523);
                                                        if ( v1112 < 0 )
                                                          goto LABEL_1398;
                                                        v1112 = sub_18005A6D0(dwBytes, v1114, (unsigned int *)&dwBytes);
                                                        if ( v1112 < 0 )
                                                          goto LABEL_1398;
                                                        if ( v1041 - (unsigned int)dwBytes >= v1115 )
                                                        {
                                                          v1112 = sub_18005A6D0(
                                                                    dwBytes,
                                                                    v1115,
                                                                    (unsigned int *)&dwBytes);
                                                          if ( v1112 < 0 )
                                                            goto LABEL_1398;
                                                          v1118 = (const void *)v1523;
                                                          v1119 = (unsigned int)v1117;
                                                          if ( (unsigned __int64)v1041 + v1116 >= v1523 + v1117
                                                            && v1116 + v1041 - v1523 - v1117 < 8 )
                                                          {
                                                            LODWORD(v1517) = 0;
                                                            v1120 = 0LL;
                                                            v1112 = 0;
                                                            if ( !v1523 )
                                                              goto LABEL_1387;
                                                            v1112 = sub_18005A6B0(
                                                                      v1523,
                                                                      (unsigned int)v1117,
                                                                      (unsigned __int64 *)&v1530);
                                                            if ( v1112 < 0 )
                                                              goto LABEL_1395;
                                                            v1122 = v1530;
                                                            if ( v1118 < v1530 )
                                                            {
                                                              while ( 1 )
                                                              {
                                                                v1112 = sub_18005A6B0(
                                                                          (unsigned __int64)v1121,
                                                                          4LL,
                                                                          (unsigned __int64 *)&v1530);
                                                                if ( v1112 < 0 )
                                                                  goto LABEL_1395;
                                                                if ( (unsigned __int64)v1530 > v1124 )
                                                                  goto LABEL_1390;
                                                                v1125 = sub_18005A6D0(
                                                                          4u,
                                                                          *v1123,
                                                                          (unsigned int *)&v1520);
                                                                v1112 = v1125;
                                                                if ( v1125 >= 0 )
                                                                  v1127 = (unsigned int)v1520;
                                                                v1608 = v1127;
                                                                if ( v1125 < 0 )
                                                                  goto LABEL_1395;
                                                                v1112 = sub_18005A6B0(
                                                                          v1126,
                                                                          v1127,
                                                                          (unsigned __int64 *)&v1552);
                                                                if ( v1112 < 0 )
                                                                  goto LABEL_1395;
                                                                v1121 = v1552;
                                                                if ( v1552 > v1122 )
                                                                  goto LABEL_1390;
                                                                LODWORD(v1517) = v1517 + 1;
                                                                if ( v1552 >= v1122 )
                                                                {
                                                                  LODWORD(v1117) = v1119;
                                                                  break;
                                                                }
                                                              }
                                                            }
                                                            if ( v1121 == v1122 )
                                                            {
LABEL_1387:
                                                              if ( (_DWORD)v1117 )
                                                              {
                                                                v1128 = GetProcessHeap();
                                                                v1120 = HeapAlloc(v1128, 8u, v1119);
                                                                if ( !v1120 )
                                                                {
                                                                  v1112 = -1073741801;
                                                                  goto LABEL_1395;
                                                                }
                                                                v1112 = 0;
                                                              }
                                                              if ( v1118 )
                                                                memcpy(v1120, v1118, v1119);
                                                              LODWORD(v1553[0]) = v1517;
                                                              v1553[1] = v1120;
LABEL_1395:
                                                              if ( v1112 < 0 || (_DWORD)v1522 == LODWORD(v1553[0]) )
                                                                goto LABEL_1398;
                                                              goto LABEL_1397;
                                                            }
LABEL_1390:
                                                            v1112 = -1073741811;
LABEL_1398:
                                                            v8 = v1112 | 0x10000000;
                                                            LODWORD(v1514) = v8;
LABEL_1399:
                                                            v867 = (SIZE_T *)v1539;
                                                            goto LABEL_1400;
                                                          }
                                                        }
                                                      }
                                                    }
LABEL_1397:
                                                    v1112 = -1073741762;
                                                    goto LABEL_1398;
                                                  }
                                                  if ( v1538 == (LPVOID)-4LL )
                                                  {
                                                    *(_DWORD *)v1016 = 0;
                                                    v1016[1] = 0LL;
                                                  }
                                                  else
                                                  {
                                                    *(_DWORD *)v1016 = v1005;
                                                    v1017 = GetProcessHeap();
                                                    v1018 = HeapAlloc(v1017, 8u, v1005);
                                                    if ( !v1018 )
                                                    {
LABEL_1290:
                                                      v1004 = -1073741801;
                                                      goto LABEL_1302;
                                                    }
                                                    v1016[1] = v1018;
                                                    memcpy(v1018, (char *)v1538 + 4, v1005);
                                                  }
                                                  v1019 = (char *)v1758 + 4;
                                                  if ( v1758 == (void *)-4LL )
                                                  {
                                                    *((_DWORD *)v1016 + 4) = 0;
                                                    v1016[3] = 0LL;
                                                  }
                                                  else
                                                  {
                                                    *((_DWORD *)v1016 + 4) = v1008;
                                                    v1020 = GetProcessHeap();
                                                    v1021 = HeapAlloc(v1020, 8u, v1008);
                                                    if ( !v1021 )
                                                      goto LABEL_1290;
                                                    v1016[3] = v1021;
                                                    memcpy(v1021, v1019, v1008);
                                                  }
                                                  v1022 = v1520;
                                                  if ( v1520 )
                                                  {
                                                    *((_DWORD *)v1016 + 8) = v1013;
                                                    v1023 = GetProcessHeap();
                                                    v1024 = HeapAlloc(v1023, 8u, v1013);
                                                    if ( !v1024 )
                                                      goto LABEL_1290;
                                                    v1016[5] = v1024;
                                                    memcpy(v1024, v1022, v1013);
                                                  }
                                                  else
                                                  {
                                                    *((_DWORD *)v1016 + 8) = 0;
                                                    v1016[5] = 0LL;
                                                  }
                                                  v1523 = (SIZE_T)v1016;
                                                  v1004 = 0;
                                                  v1016 = 0LL;
LABEL_1302:
                                                  if ( v1016 )
                                                  {
                                                    v1025 = (void *)v1016[1];
                                                    if ( v1025 )
                                                    {
                                                      v1026 = GetProcessHeap();
                                                      HeapFree(v1026, 0, v1025);
                                                      v1016[1] = 0LL;
                                                    }
                                                    v1027 = (void *)v1016[3];
                                                    if ( v1027 )
                                                    {
                                                      v1028 = GetProcessHeap();
                                                      HeapFree(v1028, 0, v1027);
                                                      v1016[3] = 0LL;
                                                    }
                                                    v1029 = (void *)v1016[5];
                                                    if ( v1029 )
                                                    {
                                                      v1030 = GetProcessHeap();
                                                      HeapFree(v1030, 0, v1029);
                                                      v1016[5] = 0LL;
                                                    }
                                                    v1031 = GetProcessHeap();
                                                    HeapFree(v1031, 0, v1016);
                                                  }
                                                  goto LABEL_1310;
                                                }
LABEL_1268:
                                                v1004 = -1073741762;
LABEL_1321:
                                                v867 = 0LL;
                                                goto LABEL_1322;
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                              v1004 = -1073741675;
                              goto LABEL_1321;
                            }
                            v8 = -2147467259;
                          }
                          LODWORD(v1514) = v8;
                          goto LABEL_1263;
                        }
                        *(_QWORD *)&v1537[1] = 0LL;
                        v20 = 0LL;
                        *(_OWORD *)v1605 = 0LL;
                        v1678 = &unk_1806D5970;
                        v21 = 0LL;
                        v22 = GetProcessHeap();
                        v23 = HeapAlloc(v22, 8u, 0xA0uLL);
                        v24 = v23;
                        if ( !v23 )
                          goto LABEL_565;
                        v25 = v1678;
                        v20 = v23;
                        v1518 = v23;
                        *v23 = *v1678;
                        v23[1] = v25[1];
                        v23[2] = v25[2];
                        v23[3] = v25[3];
                        v23[4] = v25[4];
                        v23[5] = v25[5];
                        v23[6] = v25[6];
                        v23[7] = v25[7];
                        v23[8] = v25[8];
                        v23[9] = v25[9];
                        v1679 = &unk_1806D58B0;
                        v26 = GetProcessHeap();
                        v27 = HeapAlloc(v26, 8u, 8uLL);
                        v21 = v27;
                        if ( !v27 )
                        {
                          v21 = 0LL;
                          goto LABEL_565;
                        }
                        v1519 = v27;
                        *v27 = *v1679;
                        v1680 = __rdtsc();
                        LODWORD(dwBytes) = 0;
                        if ( (int)sub_18005A6D0(4u, 4, &v1516) < 0 )
                          goto LABEL_565;
                        if ( (int)sub_18005A6D0(0, v1516, (unsigned int *)&dwBytes) < 0 )
                          goto LABEL_565;
                        if ( (int)sub_18005A6D0(v28, 160, &v1516) < 0 )
                          goto LABEL_565;
                        v29 = sub_18005A6D0(dwBytes, v1516, (unsigned int *)&dwBytes);
                        if ( (v31 | v29) < 0 )
                          goto LABEL_565;
                        if ( (int)sub_18005A6D0(v30, 8, &v1516) < 0 )
                          goto LABEL_565;
                        v32 = sub_18005A6D0(dwBytes, v1516, (unsigned int *)&dwBytes);
                        if ( (v34 | v32) < 0 )
                          goto LABEL_565;
                        if ( (int)sub_18005A6D0(v33, 8, &v1516) < 0 )
                          goto LABEL_565;
                        v1659 = v1516;
                        v35 = sub_18005A6D0(dwBytes, v1516, (unsigned int *)&dwBytes);
                        if ( (v36 | v35) < 0 )
                          goto LABEL_565;
                        v1537[0] = dwBytes;
                        v37 = dwBytes;
                        v38 = GetProcessHeap();
                        v39 = HeapAlloc(v38, 8u, v37);
                        if ( !v39 )
                          goto LABEL_565;
                        *(_QWORD *)&v1537[1] = v39;
                        v1536 = 0;
                        v1647 = 4;
                        if ( (int)sub_18005A6B0((unsigned __int64)v39, 4LL, (unsigned __int64 *)&v1531) < 0
                          || v40 + 2 > (_DWORD *)((char *)v40 + v1537[0]) )
                        {
                          goto LABEL_565;
                        }
                        v42 = v1531;
                        *v40 = v41;
                        *v42 = v1647;
                        v43 = ++v1536;
                        if ( *(_QWORD *)&v1537[1] )
                        {
                          v394 = *(int **)&v1537[1];
                          v1523 = *(_QWORD *)&v1537[1];
                          if ( v43 )
                          {
                            while ( (int)sub_18005A6D0(4u, *v394, &v1516) >= 0 )
                            {
                              v1648 = v1516;
                              if ( (int)sub_18005A6B0(v395, v1516, &v1523) < 0 )
                                break;
                              v394 = (int *)v1523;
                              if ( v396 + 1 >= v397 )
                                goto LABEL_548;
                            }
                            goto LABEL_565;
                          }
LABEL_548:
                          if ( (int)sub_18005A6B0((unsigned __int64)v394, 4LL, (unsigned __int64 *)&v1531) < 0
                            || (unsigned __int64)(v398 + 41) > *(_QWORD *)&v1537[1] + (unsigned __int64)v1537[0] )
                          {
                            goto LABEL_565;
                          }
                          v399 = v1531;
                          v400 = v44 + 124;
                          *v398 = 160;
                          *v399 = *v24;
                          v399[1] = v24[1];
                          v399[2] = v24[2];
                          v399[3] = v24[3];
                          v399[4] = v24[4];
                          v399[5] = v24[5];
                          v399[6] = v24[6];
                          *(_OWORD *)((char *)v399 + v400 - 16) = v24[7];
                          *(_OWORD *)((char *)v399 + v400) = *(_OWORD *)((char *)v24 + v400);
                          *(_OWORD *)((char *)v399 + v400 + 16) = *(_OWORD *)((char *)v24 + v400 + 16);
                          v45 = ++v1536;
                        }
                        else
                        {
                          if ( (int)sub_18005A6D0(4u, 160, &v1516) < 0 )
                            goto LABEL_565;
                          v1648 = v1516;
                          if ( (int)sub_18005A6D0(v1537[0], v1516, v1537) < 0 )
                            goto LABEL_565;
                          v45 = ++v1536;
                        }
                        if ( *(_QWORD *)&v1537[1] )
                        {
                          v403 = *(int **)&v1537[1];
                          v1523 = *(_QWORD *)&v1537[1];
                          if ( v45 )
                          {
                            while ( (int)sub_18005A6D0(4u, *v403, &v1516) >= 0 )
                            {
                              v1649 = v1516;
                              if ( (int)sub_18005A6B0(v404, v1516, &v1523) < 0 )
                                break;
                              v403 = (int *)v1523;
                              if ( v406 + 1 >= v405 )
                                goto LABEL_559;
                            }
                            goto LABEL_565;
                          }
LABEL_559:
                          if ( (int)sub_18005A6B0((unsigned __int64)v403, 4LL, (unsigned __int64 *)&v1531) < 0
                            || (unsigned __int64)(v407 + 3) > *(_QWORD *)&v1537[1] + (unsigned __int64)v1537[0] )
                          {
                            goto LABEL_565;
                          }
                          v408 = v1531;
                          *v407 = 8;
                          *v408 = *v21;
                          v402 = ++v1536;
                        }
                        else
                        {
                          if ( (int)sub_18005A6D0(v44, 8, &v1516) < 0 )
                            goto LABEL_565;
                          v1649 = v1516;
                          if ( (int)sub_18005A6D0(v1537[0], v1516, v1537) < 0 )
                            goto LABEL_565;
                          v402 = ++v1536;
                        }
                        v1681 = v1680;
                        if ( *(_QWORD *)&v1537[1] )
                        {
                          v419 = *(int **)&v1537[1];
                          v1523 = *(_QWORD *)&v1537[1];
                          if ( v402 )
                          {
                            while ( (int)sub_18005A6D0(4u, *v419, &v1516) >= 0 )
                            {
                              v1650 = v1516;
                              if ( (int)sub_18005A6B0(v420, v1516, &v1523) < 0 )
                                break;
                              v419 = (int *)v1523;
                              if ( v422 + 1 >= v421 )
                                goto LABEL_583;
                            }
                            goto LABEL_565;
                          }
LABEL_583:
                          if ( (int)sub_18005A6B0((unsigned __int64)v419, 4LL, (unsigned __int64 *)&v1531) < 0
                            || (unsigned __int64)(v423 + 3) > *(_QWORD *)&v1537[1] + (unsigned __int64)v1537[0] )
                          {
                            goto LABEL_565;
                          }
                          v424 = v1531;
                          *v423 = 8;
                          *v424 = v1681;
                        }
                        else
                        {
                          if ( (int)sub_18005A6D0(v401, 8, &v1516) < 0 )
                            goto LABEL_565;
                          v1650 = v1516;
                          if ( (int)sub_18005A6D0(v1537[0], v1516, v1537) < 0 )
                            goto LABEL_565;
                        }
                        ++v1536;
                        if ( (int)sub_18005A6D0(v409, v409, &v1516) >= 0 )
                        {
                          LODWORD(v1517) = v1516;
                          if ( (int)sub_18005A6D0(v425, 8, &v1516) >= 0 )
                          {
                            v1658 = v1516;
                            if ( (int)sub_18005A6D0(v426, v1516, (unsigned int *)&v1517) >= 0 )
                            {
                              v427 = 0LL;
                              LODWORD(v1533) = v1517;
                              v428 = 0;
                              v1539 = 0LL;
                              v429 = 0LL;
                              v1602 = 0LL;
                              v1545 = 0LL;
                              LODWORD(v1522) = 0;
                              v1523 = 0LL;
                              v1542 = 0;
                              v1538 = 0LL;
                              v1521 = 0LL;
                              v1565 = 0;
                              v1682 = __rdtsc();
                              LODWORD(v1550[0]) = 8;
                              v430 = sub_18005A6D0(8u, v1537[0], (unsigned int *)v1550);
                              if ( v430 >= 0 )
                              {
                                v431 = (LODWORD(v1550[0]) + 7) & 0xFFFFFFF8;
                                if ( v431 >= LODWORD(v1550[0]) )
                                {
                                  LODWORD(v1550[0]) = (LODWORD(v1550[0]) + 7) & 0xFFFFFFF8;
                                  v432 = v431;
                                  v433 = GetProcessHeap();
                                  v434 = HeapAlloc(v433, 8u, v432);
                                  if ( v434 )
                                  {
                                    v1528 = (SIZE_T)v434;
                                    *v434 = v1536;
                                    v430 = sub_18005A6B0((unsigned __int64)v434, 4LL, &v1528);
                                    if ( v430 >= 0 )
                                    {
                                      v436 = v1528;
                                      *(_DWORD *)v1528 = v1537[0];
                                      v430 = sub_18005A6B0(v436, v435, &v1528);
                                      if ( v430 >= 0 )
                                      {
                                        *(_QWORD *)((char *)v434 + LODWORD(v1550[0]) - 8) = v1682;
                                        memcpy((void *)v1528, *(const void **)&v1537[1], v1537[0]);
                                        v428 = v1550[0];
                                        v1539 = v434;
                                        v434 = 0LL;
                                      }
                                    }
                                    if ( v434 )
                                    {
                                      v437 = GetProcessHeap();
                                      HeapFree(v437, 0, v434);
                                    }
                                    v427 = (unsigned __int8 *)v1539;
                                  }
                                  else
                                  {
                                    v430 = -1073741801;
                                    v427 = 0LL;
                                  }
                                }
                                else
                                {
                                  v430 = -1073741675;
                                }
                              }
                              v438 = v430 | 0x10000000;
                              if ( v438 < 0 )
                                goto LABEL_873;
                              v1639 = 0LL;
                              if ( v427 )
                              {
                                v440 = v428;
                                Src = (void *)v428;
                                if ( v428
                                  && (v1514 = v428 + 8LL,
                                      v441 = sub_1800B005C(v1514),
                                      v1528 = (SIZE_T)v441,
                                      (v442 = v441) != 0LL) )
                                {
                                  v443 = 0;
                                  v444 = 0LL;
                                  LOBYTE(v1515) = 0;
                                  if ( v440 )
                                  {
                                    do
                                      v443 ^= v427[v444++];
                                    while ( v444 < v440 );
                                    LOBYTE(v1515) = v443;
                                  }
                                  v445 = v427;
                                  v1758 = (void *)0xC81ECB17B1B54A58LL;
                                  v446 = v441;
                                  LODWORD(v1517) = 0;
                                  LODWORD(dwBytes) = 0;
                                  v447 = -1;
                                  v448 = 0;
                                  v449 = v440 & 7;
                                  if ( (v440 & 7) != 0 )
                                  {
                                    LODWORD(v1517) = 0;
                                    LODWORD(dwBytes) = 0;
                                    v450 = 0;
                                    v451 = 0;
                                    v452 = 56;
                                    do
                                    {
                                      v453 = *v445++;
                                      if ( v451 >= 4 )
                                      {
                                        v454 = dwBytes;
                                        v450 |= v453 << v452;
                                      }
                                      else
                                      {
                                        v454 = (v453 << (v452 - 32)) | dwBytes;
                                        LODWORD(dwBytes) = v454;
                                      }
                                      ++v451;
                                      v452 -= 8;
                                    }
                                    while ( v451 < (int)v449 );
                                    LODWORD(v1517) = v450;
                                    v448 = v454 ^ 0xB17A307A;
                                    v455 = v450 ^ 0x42F6B18D;
                                    v456 = v454 ^ 0xB17A307A;
                                    v457 = v450 ^ 0x42F6B18D;
                                    v458 = 0;
                                    if ( (v440 & 7) != 0 )
                                    {
                                      do
                                      {
                                        v1529 = v446 + 1;
                                        if ( v458 >= 4 )
                                        {
                                          v457 = __ROL4__(v457, 8);
                                          v459 = v457;
                                        }
                                        else
                                        {
                                          v456 = __ROL4__(v456, 8);
                                          v459 = v456;
                                        }
                                        *v446 = v459;
                                        ++v458;
                                        v446 = v1529;
                                      }
                                      while ( v458 < (int)v449 );
                                    }
                                    if ( v449 <= 4 )
                                    {
                                      v447 = 0;
                                      if ( v449 < 4 )
                                        v448 = v448 >> (8 * (4 - v449)) << (8 * (4 - v449));
                                    }
                                    else
                                    {
                                      v447 = v455 >> (8 * (8 - v449)) << (8 * (8 - v449));
                                    }
                                    v442 = (char *)v1528;
                                  }
                                  v1529 = (void *)(v440 >> 3);
                                  if ( v440 >> 3 )
                                  {
                                    v460 = v446 + 7;
                                    v461 = (char *)v1529;
                                    v462 = v445 + 2;
                                    v463 = v1517;
                                    v464 = dwBytes;
                                    v465 = WORD2(v1758);
                                    LODWORD(v1520) = WORD1(v1758);
                                    v466 = HIDWORD(v1758) ^ 0xB1B54A58;
                                    do
                                    {
                                      v467 = v462[1] | ((*v462 | ((*(v462 - 1) | (*(v462 - 2) << 8)) << 8)) << 8);
                                      v468 = v462[5] | ((v462[4] | ((v462[3] | (v462[2] << 8)) << 8)) << 8);
                                      v1529 = v462 + 8;
                                      v469 = v468 ^ v447;
                                      v470 = v467 ^ HIDWORD(v1758) ^ (v469 - 19032) ^ v448;
                                      v471 = (__ROR4__(v470, 7) + WORD1(v1758) * __ROR4__(HIDWORD(v1758) ^ v470, 15)) ^ v469;
                                      v472 = (v465 * __ROR4__(v471 - 1313519016, 9) - __ROR4__(v471, 10)) ^ v470;
                                      v473 = (__ROL4__(v472, 5) + HIWORD(v1758) * __ROL4__(v472 ^ v465, 4)) ^ v471;
                                      v474 = (HIDWORD(v1758) - (v473 ^ 0xB1B54A58)) ^ v472;
                                      v475 = (WORD1(v1758) * (v474 - 19032) - (v474 >> 6)) ^ v473;
                                      v476 = (19032 * (v465 ^ __ROR4__(v475, 15))) ^ v474;
                                      v477 = (v465 * (HIWORD(v1758) + __ROR4__(~v476, 3))) ^ v475;
                                      v478 = (v477 - HIDWORD(v1758) - 19032) ^ v476;
                                      v479 = ((_DWORD)v1520 * (v478 ^ HIWORD(v1758))) ^ __ROR4__(v478, 10) ^ v477;
                                      v480 = __ROR4__(v479, 3) ^ (v465 * __ROL4__(v479 ^ 0x4A58, 6)) ^ v478;
                                      v481 = (19032 * (__ROR4__(v480, 15) - HIWORD(v1758))) ^ v479;
                                      v482 = (v481 >> 15) ^ (19032 * __ROL4__(v481 - v465, 3)) ^ (v481 >> 1) ^ (19032 * (v481 ^ HIWORD(v1758))) ^ v480;
                                      v483 = (WORD1(v1758) * (v482 - v465) - (v482 >> 13)) ^ v481;
                                      v484 = __ROR4__(v483, 11) ^ (v465 * __ROR4__(-1313519016 - v483, 9)) ^ v482;
                                      v485 = (v484 + 1313519016 - HIWORD(v1758)) ^ v483;
                                      v486 = (19032 * (v485 ^ WORD1(v1758)) - __ROR4__(v485, 7)) ^ v484;
                                      v487 = (WORD1(v1758) * __ROL4__(v486 ^ HIWORD(v1758), 4) - __ROR4__(v486, 16)) ^ v485;
                                      v488 = (__ROR4__(v487, 4) + v465 * __ROR4__(-1313519016 - v487, 10)) ^ v486;
                                      v489 = __ROR4__(v488, 9) ^ (HIWORD(v1758) * __ROR4__(v488 + 1313519016, 4)) ^ v487;
                                      v490 = (19032 * __ROL4__(v489 ^ HIDWORD(v1758), 8) - __ROL4__(v489, 2)) ^ v488;
                                      v491 = (WORD1(v1758) * __ROR4__(HIDWORD(v1758) - v490, 11) - __ROR4__(v490, 12)) ^ v489;
                                      v492 = (v491 >> 8) ^ (v465 * (WORD1(v1758) ^ v491)) ^ v490;
                                      v462 += 8;
                                      v493 = v492 ^ v466 ^ v491;
                                      v494 = v464 ^ v492;
                                      *(v460 - 4) = v494;
                                      v495 = v463 ^ v493;
                                      *v460 = v495;
                                      v464 = v467;
                                      v496 = __ROR4__(v494, 8);
                                      v463 = v468;
                                      *(v460 - 5) = v496;
                                      v460 += 8;
                                      v497 = __ROR4__(v495, 8);
                                      *(v460 - 9) = v497;
                                      v498 = __ROR4__(v496, 8);
                                      *(v460 - 14) = v498;
                                      v499 = __ROR4__(v497, 8);
                                      *(v460 - 10) = v499;
                                      v500 = __ROR4__(v498, 8);
                                      v501 = __ROR4__(v499, 8);
                                      *(v460 - 15) = v500;
                                      *(v460 - 11) = v501;
                                      v447 = __ROR4__(v501, 8);
                                      v448 = __ROR4__(v500, 8);
                                      --v461;
                                    }
                                    while ( v461 );
                                    v443 = v1515;
                                    v2 = 0;
                                    v440 = (unsigned __int64)Src;
                                    v429 = 0LL;
                                    v442 = (char *)v1528;
                                  }
                                  *(_QWORD *)&v442[v440] = v443;
                                  v502 = v1514;
                                  v1729 = v1514;
                                  v1639 = v442;
                                  v1731 = 8LL;
                                  v1730 = &qword_1806D5960;
                                  v1732 = 160LL;
                                  v1743 = xmmword_1806D58C0;
                                  v503 = GetProcessHeap();
                                  v504 = HeapAlloc(v503, 8u, 0x30uLL);
                                  v505 = v504;
                                  if ( v504 )
                                  {
                                    *v504 = v502;
                                    v506 = GetProcessHeap();
                                    v507 = HeapAlloc(v506, 8u, v502);
                                    if ( !v507 )
                                      goto LABEL_631;
                                    *((_QWORD *)v505 + 1) = v507;
                                    memcpy(v507, v442, v502);
                                    v505[4] = 160;
                                    v508 = GetProcessHeap();
                                    v509 = HeapAlloc(v508, 8u, 0xA0uLL);
                                    if ( !v509 )
                                      goto LABEL_631;
                                    *((_QWORD *)v505 + 3) = v509;
                                    *v509 = xmmword_1806D58C0[0];
                                    v509[1] = xmmword_1806D58C0[1];
                                    v509[2] = xmmword_1806D58C0[2];
                                    v509[3] = xmmword_1806D58C0[3];
                                    v509[4] = xmmword_1806D58C0[4];
                                    v509[5] = xmmword_1806D58C0[5];
                                    v509[6] = xmmword_1806D58C0[6];
                                    v509[7] = xmmword_1806D58C0[7];
                                    v509[8] = xmmword_1806D58C0[8];
                                    v509[9] = xmmword_1806D58C0[9];
                                    v505[8] = 8;
                                    v510 = GetProcessHeap();
                                    v511 = HeapAlloc(v510, 8u, 8uLL);
                                    if ( v511 )
                                    {
                                      *((_QWORD *)v505 + 5) = v511;
                                      v429 = (SIZE_T *)v505;
                                      *v511 = qword_1806D5960;
                                      v439 = 0;
                                      v505 = 0LL;
                                    }
                                    else
                                    {
LABEL_631:
                                      v439 = -1073741801;
                                    }
                                    if ( v505 )
                                    {
                                      v512 = (void *)*((_QWORD *)v505 + 1);
                                      if ( v512 )
                                      {
                                        v513 = GetProcessHeap();
                                        HeapFree(v513, 0, v512);
                                        *((_QWORD *)v505 + 1) = 0LL;
                                      }
                                      v514 = (void *)*((_QWORD *)v505 + 3);
                                      if ( v514 )
                                      {
                                        v515 = GetProcessHeap();
                                        HeapFree(v515, 0, v514);
                                        *((_QWORD *)v505 + 3) = 0LL;
                                      }
                                      v516 = (void *)*((_QWORD *)v505 + 5);
                                      if ( v516 )
                                      {
                                        v517 = GetProcessHeap();
                                        HeapFree(v517, 0, v516);
                                        *((_QWORD *)v505 + 5) = 0LL;
                                      }
                                      v518 = GetProcessHeap();
                                      HeapFree(v518, 0, v505);
                                    }
                                  }
                                  else
                                  {
                                    v439 = -1073741801;
                                  }
                                  if ( v439 >= 0 )
                                  {
                                    v1602 = v429;
                                    v429 = 0LL;
                                  }
                                }
                                else
                                {
                                  v439 = -1073741823;
                                }
                                v519 = v1639;
                                if ( v1639 )
                                {
                                  v520 = GetProcessHeap();
                                  HeapFree(v520, 0, v519);
                                  v1639 = 0LL;
                                }
                                if ( v429 )
                                {
                                  v521 = (void *)v429[1];
                                  if ( v521 )
                                  {
                                    v522 = GetProcessHeap();
                                    HeapFree(v522, 0, v521);
                                    v429[1] = 0LL;
                                  }
                                  v523 = (void *)v429[3];
                                  if ( v523 )
                                  {
                                    v524 = GetProcessHeap();
                                    HeapFree(v524, 0, v523);
                                    v429[3] = 0LL;
                                  }
                                  v525 = (void *)v429[5];
                                  if ( v525 )
                                  {
                                    v526 = GetProcessHeap();
                                    HeapFree(v526, 0, v525);
                                    v429[5] = 0LL;
                                  }
                                  v527 = GetProcessHeap();
                                  HeapFree(v527, 0, v429);
                                }
                              }
                              else
                              {
                                v439 = -1073741811;
                              }
                              v438 = v439 | 0x10000000;
                              if ( v438 < 0 )
                                goto LABEL_739;
                              v528 = (const void **)v1602;
                              LODWORD(dwBytes) = 4;
                              v529 = sub_18005A6D0(4u, *(_DWORD *)v1602, (unsigned int *)&dwBytes);
                              if ( v529 < 0
                                || (v529 = sub_18005A6D0(dwBytes, 4, (unsigned int *)&dwBytes), v529 < 0)
                                || (v529 = sub_18005A6D0(dwBytes, *((_DWORD *)v528 + 4), (unsigned int *)&dwBytes),
                                    v529 < 0)
                                || (v529 = sub_18005A6D0(dwBytes, 4, (unsigned int *)&dwBytes), v529 < 0) )
                              {
                                v530 = v1570;
                              }
                              else
                              {
                                v529 = sub_18005A6D0(dwBytes, *((_DWORD *)v528 + 8), (unsigned int *)&dwBytes);
                                v530 = v1570;
                                if ( v529 >= 0 )
                                  v530 = dwBytes;
                                v1570 = v530;
                              }
                              if ( v529 >= 0 )
                              {
                                v531 = v530;
                                v532 = GetProcessHeap();
                                v533 = HeapAlloc(v532, 8u, v531);
                                if ( v533 )
                                {
                                  *v533 = *(_DWORD *)v528;
                                  Src = v533;
                                  v529 = sub_18005A6B0((unsigned __int64)v533, 4LL, (unsigned __int64 *)&Src);
                                  if ( v529 >= 0 )
                                  {
                                    memcpy(Src, v528[1], *(unsigned int *)v528);
                                    v529 = sub_18005A6B0(
                                             (unsigned __int64)Src,
                                             *(unsigned int *)v528,
                                             (unsigned __int64 *)&Src);
                                    if ( v529 >= 0 )
                                    {
                                      v534 = Src;
                                      *(_DWORD *)Src = *((_DWORD *)v528 + 4);
                                      v529 = sub_18005A6B0((unsigned __int64)v534, 4LL, (unsigned __int64 *)&Src);
                                      if ( v529 >= 0 )
                                      {
                                        memcpy(Src, v528[3], *((unsigned int *)v528 + 4));
                                        v529 = sub_18005A6B0(
                                                 (unsigned __int64)Src,
                                                 *((unsigned int *)v528 + 4),
                                                 (unsigned __int64 *)&Src);
                                        if ( v529 >= 0 )
                                        {
                                          v535 = Src;
                                          *(_DWORD *)Src = *((_DWORD *)v528 + 8);
                                          v529 = sub_18005A6B0((unsigned __int64)v535, 4LL, (unsigned __int64 *)&Src);
                                          if ( v529 >= 0 )
                                          {
                                            memcpy(Src, v528[5], *((unsigned int *)v528 + 8));
                                            v529 = sub_18005A6B0(
                                                     (unsigned __int64)Src,
                                                     *((unsigned int *)v528 + 8),
                                                     (unsigned __int64 *)&Src);
                                            if ( v529 >= 0 )
                                            {
                                              v1545 = v533;
                                              v533 = 0LL;
                                              LODWORD(v1522) = v1570;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                  if ( v533 )
                                  {
                                    v536 = GetProcessHeap();
                                    HeapFree(v536, 0, v533);
                                  }
                                }
                                else
                                {
                                  v529 = -1073741801;
                                }
                              }
                              v438 = v529 | 0x10000000;
                              if ( v438 < 0 )
                                goto LABEL_739;
                              v1683 = 0LL;
                              v1651 = 0;
                              v537 = 0;
                              v1684 = 0LL;
                              v1652 = 0;
                              v1566 = 8;
                              v538 = sub_18005A6D0(8u, (int)v1533, &v1566);
                              v438 = v538 | 0x10000000;
                              if ( v538 >= 0 )
                              {
                                v540 = (v1566 + 7) & 0xFFFFFFF8;
                                if ( v540 >= v1566 )
                                {
                                  v1593 = (v1566 + 7) & 0xFFFFFFF8;
                                  v541 = sub_18005A6D0(v540, v539, &v1593);
                                  v542 = v1594;
                                  v438 = v541;
                                  if ( v541 >= 0 )
                                    v542 = v1593;
                                  v1594 = v542;
                                }
                                else
                                {
                                  v438 = -1073741675;
                                }
                                if ( v438 < 0 )
                                  goto LABEL_739;
                                if ( !*(_QWORD *)&v1537[1] || v1536 <= 1 )
                                  goto LABEL_686;
                                v543 = *(unsigned int **)&v1537[1];
                                Src = *(void **)&v1537[1];
                                while ( 1 )
                                {
                                  v544 = *v543;
                                  v438 = sub_18005A6B0((unsigned __int64)v543, 4LL, (unsigned __int64 *)&Src);
                                  if ( v438 < 0 )
                                    break;
                                  v438 = sub_18005A6B0((unsigned __int64)Src, v544, (unsigned __int64 *)&Src);
                                  if ( v438 < 0 )
                                    break;
                                  v543 = (unsigned int *)Src;
                                  if ( v545 != -1 )
                                  {
                                    v438 = sub_18005A6B0((unsigned __int64)Src, 4LL, (unsigned __int64 *)&Src);
                                    if ( v438 >= 0 )
                                    {
                                      v547 = Src;
                                      v1651 = v546;
                                      if ( !v546 )
                                        v547 = 0LL;
                                      v1683 = v547;
                                    }
                                    break;
                                  }
                                }
                                if ( v438 < 0 )
                                  goto LABEL_739;
                                if ( v1536 > 2 )
                                {
                                  v548 = *(unsigned int **)&v1537[1];
                                  Src = *(void **)&v1537[1];
                                  while ( 1 )
                                  {
                                    v549 = *v548;
                                    v438 = sub_18005A6B0((unsigned __int64)v548, 4LL, (unsigned __int64 *)&Src);
                                    if ( v438 < 0 )
                                      break;
                                    v438 = sub_18005A6B0((unsigned __int64)Src, v549, (unsigned __int64 *)&Src);
                                    if ( v438 < 0 )
                                      break;
                                    v548 = (unsigned int *)Src;
                                    if ( (unsigned int)(v551 + 1) >= 2 )
                                    {
                                      v438 = sub_18005A6B0((unsigned __int64)Src, 4LL, (unsigned __int64 *)&Src);
                                      if ( v438 >= 0 )
                                      {
                                        v553 = Src;
                                        v537 = v552;
                                        v1652 = v552;
                                        if ( !v552 )
                                          v553 = 0LL;
                                        v1684 = v553;
                                      }
                                      break;
                                    }
                                  }
                                  if ( v438 < 0 )
                                    goto LABEL_739;
                                  LODWORD(dwBytes) = 4;
                                  v438 = sub_18005A6D0(4u, v550, (unsigned int *)&dwBytes);
                                  if ( v438 < 0
                                    || (v438 = sub_18005A6D0(dwBytes, 4, (unsigned int *)&dwBytes), v438 < 0)
                                    || (v438 = sub_18005A6D0(dwBytes, v554, (unsigned int *)&dwBytes), v438 < 0)
                                    || (v438 = sub_18005A6D0(dwBytes, 4, (unsigned int *)&dwBytes), v438 < 0) )
                                  {
                                    v555 = v1595;
                                  }
                                  else
                                  {
                                    v438 = sub_18005A6D0(dwBytes, v537, (unsigned int *)&dwBytes);
                                    v555 = v1595;
                                    if ( v438 >= 0 )
                                      v555 = dwBytes;
                                    v1595 = v555;
                                  }
                                  if ( v438 < 0 )
                                    goto LABEL_739;
                                  if ( v555 > 0x400000 )
                                  {
                                    v438 = -2147418113;
LABEL_739:
                                    v429 = 0LL;
LABEL_873:
                                    v689 = v1539;
                                    if ( v1539 )
                                    {
                                      v690 = GetProcessHeap();
                                      HeapFree(v690, 0, v689);
                                    }
                                    v691 = v1602;
                                    if ( v1602 )
                                    {
                                      v692 = (void *)*((_QWORD *)v1602 + 1);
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
                                      v1602 = 0LL;
                                    }
                                    v699 = v1545;
                                    if ( v1545 )
                                    {
                                      v700 = GetProcessHeap();
                                      HeapFree(v700, 0, v699);
                                    }
                                    v701 = (void *)v1523;
                                    if ( v1523 )
                                    {
                                      v702 = GetProcessHeap();
                                      HeapFree(v702, 0, v701);
                                    }
                                    if ( v429 )
                                    {
                                      v703 = (void *)v429[1];
                                      if ( v703 )
                                      {
                                        v704 = GetProcessHeap();
                                        HeapFree(v704, 0, v703);
                                        v429[1] = 0LL;
                                      }
                                      v705 = (void *)v429[3];
                                      if ( v705 )
                                      {
                                        v706 = GetProcessHeap();
                                        HeapFree(v706, 0, v705);
                                        v429[3] = 0LL;
                                      }
                                      v707 = (void *)v429[5];
                                      if ( v707 )
                                      {
                                        v708 = GetProcessHeap();
                                        HeapFree(v708, 0, v707);
                                        v429[5] = 0LL;
                                      }
                                      v709 = GetProcessHeap();
                                      HeapFree(v709, 0, v429);
                                    }
                                    v710 = v1521;
                                    if ( v1521 )
                                    {
                                      v711 = GetProcessHeap();
                                      HeapFree(v711, 0, v710);
                                    }
                                    if ( v438 >= 0 )
                                    {
                                      if ( LODWORD(v1605[0]) )
                                      {
                                        v712 = (unsigned int *)v1605[1];
                                        if ( v1605[1] )
                                        {
                                          v1521 = v1605[1];
                                          if ( (int)sub_18005A6B0(
                                                      (unsigned __int64)v1605[1],
                                                      4LL,
                                                      (unsigned __int64 *)&v1521) >= 0 )
                                          {
                                            v716 = (int *)v1521;
                                            v1693 = v713;
                                            if ( !v713 )
                                              v716 = 0LL;
                                            v1733 = v716;
                                            if ( v713 == (_DWORD)v715 )
                                            {
                                              v1665 = *v716;
                                              if ( v1665 >= 0 && v714 > 1 )
                                              {
                                                for ( Src = v712;
                                                      (int)sub_18005A6B0(
                                                             (unsigned __int64)v712,
                                                             v715,
                                                             (unsigned __int64 *)&Src) >= 0
                                                   && (int)sub_18005A6B0(
                                                             (unsigned __int64)Src,
                                                             *v712,
                                                             (unsigned __int64 *)&Src) >= 0;
                                                      v712 = (unsigned int *)Src )
                                                {
                                                  if ( v717 != -1 )
                                                  {
                                                    if ( (int)sub_18005A6B0(
                                                                (unsigned __int64)Src,
                                                                v715,
                                                                (unsigned __int64 *)&Src) >= 0 )
                                                    {
                                                      v719 = Src;
                                                      v1664 = v718;
                                                      if ( !v718 )
                                                        v719 = 0LL;
                                                      v1734 = v719;
                                                      if ( v718 == 8 )
                                                        v1735 = *v719;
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
                                    v20 = v1518;
                                    v21 = v1519;
                                    goto LABEL_565;
                                  }
                                  v1542 = v555;
                                }
                                else
                                {
LABEL_686:
                                  v438 = -1073741811;
                                }
                              }
                              if ( v438 < 0 )
                                goto LABEL_739;
                              v556 = v1542;
                              v557 = GetProcessHeap();
                              v558 = (unsigned int *)HeapAlloc(v557, 8u, v556);
                              if ( v558 )
                              {
                                v559 = v558;
                                v1523 = (SIZE_T)v558;
                                v438 = 0x10000000;
                              }
                              else
                              {
                                v438 = -805306345;
                                v559 = 0LL;
                              }
                              if ( v438 < 0 )
                                goto LABEL_739;
                              if ( !v1545 || !v559 )
                              {
                                v438 = -2147024809;
                                goto LABEL_739;
                              }
                              v1717[0] = v1545;
                              v1718 = v1522;
                              v1719 = v1542;
                              v1717[1] = v559;
                              v1720 = 0;
                              if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                && (v562 = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                              {
                                v563 = ((__int64 (__fastcall *)(__int64, _QWORD *))v562)(134LL, v1717);
                                v561 = v1542;
                                v438 = v563 | 0x10000000;
                                if ( v563 >= 0 )
                                  v561 = v1719;
                                v1542 = v561;
                              }
                              else
                              {
                                v560 = GetLastError();
                                v438 = v560;
                                if ( v560 > 0 )
                                  v438 = (unsigned __int16)v560 | 0x80070000;
                                if ( v438 >= 0 )
                                  v438 = -2147467259;
                                v561 = v1542;
                              }
                              if ( v438 == -805306333 )
                              {
                                v438 = -2147024774;
                                goto LABEL_739;
                              }
                              if ( v438 < 0 )
                                goto LABEL_739;
                              v1528 = 0LL;
                              if ( v561 < 4 )
                                goto LABEL_742;
                              v565 = *v559;
                              v566 = v559 + 1;
                              if ( v559 + 1 >= v559 )
                              {
                                if ( v561 - 4 < (unsigned int)v565 )
                                  goto LABEL_742;
                                v567 = (unsigned int *)((char *)v566 + v565);
                                Src = (char *)v566 + v565;
                                if ( (unsigned int *)((char *)v566 + v565) >= v566 && (unsigned int)v565 < 0xFFFFFFFC )
                                {
                                  if ( v561 - ((_DWORD)v565 + 4) < 4 )
                                    goto LABEL_742;
                                  v568 = *v567;
                                  v569 = v567 + 1;
                                  if ( v567 + 1 >= v567 )
                                  {
                                    v570 = v565 + 8;
                                    if ( (int)v565 + 8 >= (unsigned int)(v565 + 4) )
                                    {
                                      if ( v561 - v570 < (unsigned int)v568 )
                                        goto LABEL_742;
                                      v571 = (unsigned int *)((char *)v569 + v568);
                                      if ( (unsigned int *)((char *)v569 + v568) >= v569 )
                                      {
                                        v572 = v568 + v570;
                                        if ( (unsigned int)v568 + v570 >= v570 )
                                        {
                                          if ( v561 - v572 < 4 )
                                            goto LABEL_742;
                                          v573 = *v571;
                                          v1758 = v571 + 1;
                                          if ( v571 + 1 >= v571 )
                                          {
                                            v574 = v572 + 4;
                                            if ( v572 + 4 >= v572 )
                                            {
                                              if ( v561 - v574 < (unsigned int)v573 )
                                                goto LABEL_742;
                                              if ( (unsigned int)v573 + v574 >= v574 )
                                              {
                                                if ( v561 == (_DWORD)v573 + v574
                                                  && (unsigned int)(v565 + v573 + v568) + 12LL == v561 )
                                                {
                                                  v575 = GetProcessHeap();
                                                  v576 = HeapAlloc(v575, 8u, 0x30uLL);
                                                  if ( !v576 )
                                                  {
                                                    v564 = -1073741801;
LABEL_784:
                                                    v429 = (SIZE_T *)v1528;
                                                    v592 = 0LL;
                                                    if ( v564 < 0 )
                                                    {
                                                      v592 = (_QWORD *)v1528;
                                                      v429 = 0LL;
                                                    }
                                                    v1538 = v429;
                                                    if ( v592 )
                                                    {
                                                      v593 = (void *)v592[1];
                                                      if ( v593 )
                                                      {
                                                        v594 = GetProcessHeap();
                                                        HeapFree(v594, 0, v593);
                                                        v592[1] = 0LL;
                                                      }
                                                      v595 = (void *)v592[3];
                                                      if ( v595 )
                                                      {
                                                        v596 = GetProcessHeap();
                                                        HeapFree(v596, 0, v595);
                                                        v592[3] = 0LL;
                                                      }
                                                      v597 = (void *)v592[5];
                                                      if ( v597 )
                                                      {
                                                        v598 = GetProcessHeap();
                                                        HeapFree(v598, 0, v597);
                                                        v592[5] = 0LL;
                                                      }
                                                      v599 = GetProcessHeap();
                                                      HeapFree(v599, 0, v592);
                                                      v1538 = v429;
                                                    }
LABEL_796:
                                                    v438 = v564 | 0x10000000;
                                                    if ( v438 < 0 )
                                                      goto LABEL_873;
                                                    v1580 = 0LL;
                                                    v600 = 0;
                                                    if ( !v429
                                                      || (v1528 = v429[1]) == 0
                                                      || (v601 = *(_DWORD *)v429) == 0 )
                                                    {
                                                      v438 = -805306355;
                                                      goto LABEL_873;
                                                    }
                                                    LODWORD(v1520) = 0;
                                                    v602 = v601 - 8LL;
                                                    v1758 = (void *)v602;
                                                    v603 = sub_1800B005C(v602);
                                                    v1533 = v603;
                                                    v604 = v603;
                                                    if ( v603 )
                                                    {
                                                      v605 = (unsigned __int8 *)v1528;
                                                      Src = (void *)0x7F1137FAB69605ELL;
                                                      v606 = 0;
                                                      LOBYTE(v1515) = 0;
                                                      v607 = v603;
                                                      v608 = 0;
                                                      v609 = v602 & 7;
                                                      if ( (v602 & 7) != 0 )
                                                      {
                                                        LODWORD(v1522) = 0;
                                                        LODWORD(v1517) = 0;
                                                        v610 = 56;
                                                        v611 = 0;
                                                        do
                                                        {
                                                          v612 = *v605++;
                                                          if ( v608 >= 4 )
                                                          {
                                                            v613 = (v612 << v610) | v1522;
                                                            LODWORD(v1522) = v613;
                                                          }
                                                          else
                                                          {
                                                            v613 = v1522;
                                                            v611 |= v612 << (v610 - 32);
                                                          }
                                                          ++v608;
                                                          v610 -= 8;
                                                        }
                                                        while ( v608 < (int)v609 );
                                                        LODWORD(v1517) = v611;
                                                        v614 = v611 ^ 0x92F65A5;
                                                        v615 = v613 ^ 0x699A899C;
                                                        v616 = v611 ^ 0x92F65A5;
                                                        v617 = v613 ^ 0x699A899C;
                                                        if ( (v602 & 7) != 0 )
                                                        {
                                                          v618 = 0;
                                                          do
                                                          {
                                                            v1529 = v607 + 1;
                                                            if ( v618 >= 4 )
                                                            {
                                                              v617 = __ROL4__(v617, 8);
                                                              v619 = v617;
                                                            }
                                                            else
                                                            {
                                                              v616 = __ROL4__(v616, 8);
                                                              v619 = v616;
                                                            }
                                                            *v607 = v619;
                                                            ++v618;
                                                            v607 = v1529;
                                                          }
                                                          while ( v618 < (int)v609 );
                                                        }
                                                        if ( v609 <= 4 )
                                                        {
                                                          v608 = 0;
                                                          if ( v609 < 4 )
                                                            v614 = v614 >> (8 * (4 - v609)) << (8 * (4 - v609));
                                                        }
                                                        else
                                                        {
                                                          v608 = v615 >> (8 * (8 - v609)) << (8 * (8 - v609));
                                                        }
                                                      }
                                                      else
                                                      {
                                                        LODWORD(v1522) = -1;
                                                        v614 = 0;
                                                        LODWORD(v1517) = 0;
                                                      }
                                                      v1529 = (void *)(v602 >> 3);
                                                      if ( v602 >> 3 )
                                                      {
                                                        v620 = v607 + 7;
                                                        v621 = (char *)v1529;
                                                        v622 = v605 + 2;
                                                        v623 = v1522;
                                                        v624 = v1517;
                                                        v625 = HIDWORD(Src) ^ 0xAB69605E;
                                                        v626 = HIDWORD(Src);
                                                        v1516 = WORD1(Src);
                                                        LODWORD(v1514) = 24670;
                                                        LODWORD(dwBytes) = WORD2(Src);
                                                        do
                                                        {
                                                          v627 = *(v622 - 1) | (*(v622 - 2) << 8);
                                                          v628 = v622[2] << 8;
                                                          v629 = *v622;
                                                          v622 += 8;
                                                          v630 = *(v622 - 7) | ((v629 | (v627 << 8)) << 8);
                                                          v631 = v630 ^ v614;
                                                          v632 = *(v622 - 3) | ((*(v622 - 4) | ((*(v622 - 5) | v628) << 8)) << 8);
                                                          v633 = v631 ^ v625 ^ v632 ^ v608;
                                                          v634 = (__ROL4__(v633, 10)
                                                                + dwBytes * __ROL4__(v633 + 1419157410, 5)) ^ v631;
                                                          v635 = (WORD1(Src) * __ROR4__(v626 + v634, 9)
                                                                - __ROL4__(v634, 2)) ^ v633;
                                                          v636 = (v1514 * (v635 - dwBytes) - (v635 >> 13)) ^ v634;
                                                          v637 = (HIWORD(Src) * __ROL4__(v636 ^ WORD1(Src), 6)
                                                                - __ROL4__(v636, 2)) ^ v635;
                                                          v638 = (v626 - (v637 ^ 0xAB69605E)) ^ v636;
                                                          v639 = (v1516 * (dwBytes ^ v638)) ^ __ROR4__(v638, 6) ^ v637;
                                                          v640 = (__ROL4__(v639, 2) + v1514 * __ROR4__(v626 + v639, 15)) ^ v638;
                                                          v641 = (HIWORD(Src) * __ROR4__(v640 + 1419157410, 14)
                                                                - __ROL4__(v640, 8)) ^ v639;
                                                          v642 = __ROR4__(v641, 10) ^ (dwBytes
                                                                                     * __ROR4__(v641 ^ 0xAB69605E, 12)) ^ v640;
                                                          v643 = (v642 >> 10) ^ (WORD1(Src) * (v642 ^ HIWORD(Src))) ^ v641;
                                                          v644 = (HIWORD(Src) * (v1514 + __ROR4__(~v643, 5))) ^ v642;
                                                          v645 = (v644 - HIWORD(Src)) ^ 0xAB69605E ^ v643;
                                                          v646 = ((v645 >> 2) + dwBytes
                                                                              * __ROL4__(v645 ^ HIWORD(Src), 2)) ^ v644;
                                                          v647 = (__ROL4__(v646, 7)
                                                                + WORD1(Src) * __ROR4__(v646 - v626, 6)) ^ v645;
                                                          v648 = (v1514 * (dwBytes ^ v647) + __ROR4__(v647, 9)) ^ v646;
                                                          v649 = (__ROL4__(v648, 7)
                                                                + HIWORD(Src) * __ROL4__(v648 ^ WORD1(Src), 5)) ^ v647;
                                                          v650 = v625 ^ v649 ^ v648;
                                                          v651 = (dwBytes * (__ROR4__(v650, 3) - WORD1(Src))) ^ v649;
                                                          v652 = (v1514 * __ROR4__(v651 - v626, 1) - __ROR4__(v651, 6)) ^ v650;
                                                          v653 = (__ROL4__(v652, 14)
                                                                + HIWORD(Src) * __ROL4__(v652 - 1419157410, 3)) ^ v651;
                                                          v654 = (dwBytes * __ROL4__(v653 - 1419157410, 15)
                                                                - __ROR4__(v653, 14)) ^ v652;
                                                          v655 = (v654 >> 3) ^ (WORD1(Src) * (v1514 ^ v654)) ^ v653;
                                                          v656 = v655 ^ v626;
                                                          v657 = v655;
                                                          v658 = v623 ^ v655;
                                                          v623 = v632;
                                                          v659 = v624 ^ __ROL4__(v657, 2) ^ (v1514 * __ROL4__(v656, 4));
                                                          v624 = v630;
                                                          v660 = v659 ^ v654;
                                                          *(v620 - 4) = v660;
                                                          *v620 = v658;
                                                          v620 += 8;
                                                          v661 = __ROR4__(v660, 8);
                                                          *(v620 - 13) = v661;
                                                          v662 = __ROR4__(v658, 8);
                                                          *(v620 - 9) = v662;
                                                          v663 = __ROR4__(v661, 8);
                                                          *(v620 - 14) = v663;
                                                          v664 = __ROR4__(v662, 8);
                                                          *(v620 - 10) = v664;
                                                          v665 = __ROR4__(v663, 8);
                                                          v666 = __ROR4__(v664, 8);
                                                          *(v620 - 15) = v665;
                                                          *(v620 - 11) = v666;
                                                          v608 = __ROR4__(v666, 8);
                                                          v614 = __ROR4__(v665, 8);
                                                          --v621;
                                                        }
                                                        while ( v621 );
                                                        v606 = v1515;
                                                        v2 = 0;
                                                        v602 = (SIZE_T)v1758;
                                                        v600 = 0;
                                                        v604 = v1533;
                                                      }
                                                      for ( k = 0LL; k < v602; ++k )
                                                        v606 ^= v604[k];
                                                      if ( v606 == *(_QWORD *)(v602 + v1528) )
                                                      {
                                                        v668 = v604;
                                                        v1580 = v604;
                                                        v600 = v602;
                                                        v604 = 0LL;
                                                        v669 = (int)v1520;
                                                      }
                                                      else
                                                      {
                                                        v668 = v1580;
                                                        v669 = -1073425151;
                                                      }
                                                      if ( v604 )
                                                      {
                                                        sub_1800BB90C(v604);
                                                        v668 = v1580;
                                                      }
                                                      if ( v669 >= 0 )
                                                      {
                                                        v1521 = v668;
                                                        v438 = 0x10000000;
                                                        v668 = 0LL;
                                                        v1580 = 0LL;
                                                        v1565 = v600;
                                                        goto LABEL_834;
                                                      }
                                                    }
                                                    else
                                                    {
                                                      v668 = v1580;
                                                    }
                                                    v600 = v1565;
                                                    v438 = -805306367;
LABEL_834:
                                                    if ( v668 )
                                                    {
                                                      v670 = GetProcessHeap();
                                                      HeapFree(v670, 0, v668);
                                                      v600 = v1565;
                                                      v1580 = 0LL;
                                                    }
                                                    if ( v438 < 0 )
                                                      goto LABEL_872;
                                                    LODWORD(dwBytes) = 0;
                                                    v1528 = (SIZE_T)v1521;
                                                    if ( v600 >= 4 )
                                                    {
                                                      LODWORD(v1533) = *(_DWORD *)v1521;
                                                      v671 = sub_18005A6B0((unsigned __int64)v1521, 4LL, &v1528);
                                                      if ( v671 < 0 )
                                                        goto LABEL_871;
                                                      v671 = sub_18005A6D0(0, v672, (unsigned int *)&dwBytes);
                                                      if ( v671 < 0 )
                                                        goto LABEL_871;
                                                      if ( v600 - (unsigned int)dwBytes >= v673 )
                                                      {
                                                        v671 = sub_18005A6B0(v1528, v673, &v1528);
                                                        if ( v671 < 0 )
                                                          goto LABEL_871;
                                                        v671 = sub_18005A6D0(dwBytes, v674, (unsigned int *)&dwBytes);
                                                        if ( v671 < 0 )
                                                          goto LABEL_871;
                                                        if ( v600 - (unsigned int)dwBytes >= v675 )
                                                        {
                                                          v671 = sub_18005A6D0(dwBytes, v675, (unsigned int *)&dwBytes);
                                                          if ( v671 < 0 )
                                                            goto LABEL_871;
                                                          v678 = (void *)v1528;
                                                          v679 = (unsigned int)v677;
                                                          if ( (unsigned __int64)v600 + v676 >= v1528 + v677
                                                            && v676 + v600 - v1528 - v677 < 8 )
                                                          {
                                                            LODWORD(v1517) = 0;
                                                            v680 = 0LL;
                                                            v671 = 0;
                                                            if ( !v1528 )
                                                              goto LABEL_860;
                                                            v671 = sub_18005A6B0(
                                                                     v1528,
                                                                     (unsigned int)v677,
                                                                     (unsigned __int64 *)&v1529);
                                                            if ( v671 < 0 )
                                                              goto LABEL_868;
                                                            v682 = v1529;
                                                            if ( v678 < v1529 )
                                                            {
                                                              while ( 1 )
                                                              {
                                                                v671 = sub_18005A6B0(
                                                                         v681,
                                                                         4LL,
                                                                         (unsigned __int64 *)&v1529);
                                                                if ( v671 < 0 )
                                                                  goto LABEL_868;
                                                                if ( (unsigned __int64)v1529 > v684 )
                                                                  goto LABEL_863;
                                                                v685 = sub_18005A6D0(4u, *v683, &v1516);
                                                                v671 = v685;
                                                                if ( v685 >= 0 )
                                                                  v687 = v1516;
                                                                v1632 = v687;
                                                                if ( v685 < 0 )
                                                                  goto LABEL_868;
                                                                v671 = sub_18005A6B0(v686, v687, &v1528);
                                                                if ( v671 < 0 )
                                                                  goto LABEL_868;
                                                                v681 = v1528;
                                                                if ( v1528 > (unsigned __int64)v682 )
                                                                  goto LABEL_863;
                                                                LODWORD(v1517) = v1517 + 1;
                                                                if ( v1528 >= (unsigned __int64)v682 )
                                                                {
                                                                  LODWORD(v677) = v679;
                                                                  break;
                                                                }
                                                              }
                                                            }
                                                            if ( (void *)v681 == v682 )
                                                            {
LABEL_860:
                                                              if ( (_DWORD)v677 )
                                                              {
                                                                v688 = GetProcessHeap();
                                                                v680 = HeapAlloc(v688, 8u, v679);
                                                                if ( !v680 )
                                                                {
                                                                  v671 = -1073741801;
                                                                  goto LABEL_868;
                                                                }
                                                                v671 = 0;
                                                              }
                                                              if ( v678 )
                                                                memcpy(v680, v678, v679);
                                                              LODWORD(v1605[0]) = v1517;
                                                              v1605[1] = v680;
LABEL_868:
                                                              if ( v671 < 0 || (_DWORD)v1533 == LODWORD(v1605[0]) )
                                                                goto LABEL_871;
                                                              goto LABEL_870;
                                                            }
LABEL_863:
                                                            v671 = -1073741811;
LABEL_871:
                                                            v438 = v671 | 0x10000000;
LABEL_872:
                                                            v429 = (SIZE_T *)v1538;
                                                            goto LABEL_873;
                                                          }
                                                        }
                                                      }
                                                    }
LABEL_870:
                                                    v671 = -1073741762;
                                                    goto LABEL_871;
                                                  }
                                                  if ( v1523 == -4LL )
                                                  {
                                                    *(_DWORD *)v576 = 0;
                                                    v576[1] = 0LL;
                                                  }
                                                  else
                                                  {
                                                    *(_DWORD *)v576 = v565;
                                                    v577 = GetProcessHeap();
                                                    v578 = HeapAlloc(v577, 8u, v565);
                                                    if ( !v578 )
                                                    {
LABEL_764:
                                                      v564 = -1073741801;
                                                      goto LABEL_776;
                                                    }
                                                    v576[1] = v578;
                                                    memcpy(v578, (const void *)(v1523 + 4), v565);
                                                  }
                                                  v579 = (char *)Src + 4;
                                                  if ( Src == (void *)-4LL )
                                                  {
                                                    *((_DWORD *)v576 + 4) = 0;
                                                    v576[3] = 0LL;
                                                  }
                                                  else
                                                  {
                                                    *((_DWORD *)v576 + 4) = v568;
                                                    v580 = GetProcessHeap();
                                                    v581 = HeapAlloc(v580, 8u, v568);
                                                    if ( !v581 )
                                                      goto LABEL_764;
                                                    v576[3] = v581;
                                                    memcpy(v581, v579, v568);
                                                  }
                                                  v582 = v1758;
                                                  if ( v1758 )
                                                  {
                                                    *((_DWORD *)v576 + 8) = v573;
                                                    v583 = GetProcessHeap();
                                                    v584 = HeapAlloc(v583, 8u, v573);
                                                    if ( !v584 )
                                                      goto LABEL_764;
                                                    v576[5] = v584;
                                                    memcpy(v584, v582, v573);
                                                  }
                                                  else
                                                  {
                                                    *((_DWORD *)v576 + 8) = 0;
                                                    v576[5] = 0LL;
                                                  }
                                                  v1528 = (SIZE_T)v576;
                                                  v564 = 0;
                                                  v576 = 0LL;
LABEL_776:
                                                  if ( v576 )
                                                  {
                                                    v585 = (void *)v576[1];
                                                    if ( v585 )
                                                    {
                                                      v586 = GetProcessHeap();
                                                      HeapFree(v586, 0, v585);
                                                      v576[1] = 0LL;
                                                    }
                                                    v587 = (void *)v576[3];
                                                    if ( v587 )
                                                    {
                                                      v588 = GetProcessHeap();
                                                      HeapFree(v588, 0, v587);
                                                      v576[3] = 0LL;
                                                    }
                                                    v589 = (void *)v576[5];
                                                    if ( v589 )
                                                    {
                                                      v590 = GetProcessHeap();
                                                      HeapFree(v590, 0, v589);
                                                      v576[5] = 0LL;
                                                    }
                                                    v591 = GetProcessHeap();
                                                    HeapFree(v591, 0, v576);
                                                  }
                                                  goto LABEL_784;
                                                }
LABEL_742:
                                                v564 = -1073741762;
LABEL_795:
                                                v429 = 0LL;
                                                goto LABEL_796;
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                              v564 = -1073741675;
                              goto LABEL_795;
                            }
                          }
                        }
LABEL_565:
                        v410 = *(void **)&v1537[1];
                        v1537[0] = 0;
                        v1536 = 0;
                        if ( *(_QWORD *)&v1537[1] )
                        {
                          v411 = GetProcessHeap();
                          HeapFree(v411, 0, v410);
                          *(_QWORD *)&v1537[1] = 0LL;
                        }
                        v412 = v1605[1];
                        v1605[0] = 0LL;
                        if ( v1605[1] )
                        {
                          v413 = GetProcessHeap();
                          HeapFree(v413, 0, v412);
                          v1605[1] = 0LL;
                        }
                        if ( v20 )
                        {
                          v414 = GetProcessHeap();
                          HeapFree(v414, 0, v20);
                        }
                        if ( v21 )
                        {
                          v415 = GetProcessHeap();
                          HeapFree(v415, 0, v21);
                        }
                        goto LABEL_573;
                      }
LABEL_461:
                      v8 = -1073741789;
                      goto LABEL_451;
                    }
                    lpMem = 0LL;
                    if ( v80 )
                    {
                      v90 = v81;
                      v1521 = (LPVOID)v81;
                      if ( v81
                        && (v91 = GetProcessHeap(), v92 = HeapAlloc(v91, 0, v81 + 8LL), Src = v92, (v93 = v92) != 0LL) )
                      {
                        v94 = (unsigned __int8 *)v1519;
                        v95 = 0;
                        LOBYTE(v1515) = 0;
                        v96 = 0LL;
                        if ( v90 )
                        {
                          do
                            v95 ^= *((_BYTE *)v1519 + v96++);
                          while ( v96 < v90 );
                          LOBYTE(v1515) = v95;
                        }
                        v97 = v92;
                        v1758 = (void *)0xC81ECB17B1B54A58LL;
                        LODWORD(v1517) = 0;
                        v98 = -1;
                        LODWORD(dwBytes) = 0;
                        v99 = 0;
                        v100 = v90 & 7;
                        if ( (v90 & 7) != 0 )
                        {
                          LODWORD(v1517) = 0;
                          LODWORD(dwBytes) = 0;
                          v101 = 0;
                          v102 = 0;
                          v103 = 56;
                          do
                          {
                            v104 = *v94++;
                            if ( v102 >= 4 )
                            {
                              v105 = dwBytes;
                              v101 |= v104 << v103;
                            }
                            else
                            {
                              v105 = (v104 << (v103 - 32)) | dwBytes;
                              LODWORD(dwBytes) = v105;
                            }
                            ++v102;
                            v103 -= 8;
                          }
                          while ( v102 < (int)v100 );
                          LODWORD(v1517) = v101;
                          v99 = v105 ^ 0xB17A307A;
                          v106 = v101 ^ 0x42F6B18D;
                          v107 = v105 ^ 0xB17A307A;
                          v108 = v101 ^ 0x42F6B18D;
                          v109 = 0;
                          if ( (v90 & 7) != 0 )
                          {
                            do
                            {
                              v1529 = v97 + 1;
                              if ( v109 >= 4 )
                              {
                                v108 = __ROL4__(v108, 8);
                                v110 = v108;
                              }
                              else
                              {
                                v107 = __ROL4__(v107, 8);
                                v110 = v107;
                              }
                              *v97 = v110;
                              ++v109;
                              v97 = v1529;
                            }
                            while ( v109 < (int)v100 );
                          }
                          if ( v100 <= 4 )
                          {
                            v98 = 0;
                            if ( v100 < 4 )
                              v99 = v99 >> (8 * (4 - v100)) << (8 * (4 - v100));
                          }
                          else
                          {
                            v98 = v106 >> (8 * (8 - v100)) << (8 * (8 - v100));
                          }
                          v93 = (char *)Src;
                        }
                        v1529 = (void *)(v90 >> 3);
                        if ( v90 >> 3 )
                        {
                          v111 = v97 + 7;
                          v112 = (char *)v1529;
                          v113 = v94 + 2;
                          v114 = v1517;
                          v115 = dwBytes;
                          v116 = WORD2(v1758);
                          v1516 = HIWORD(v1758);
                          LODWORD(v1520) = WORD1(v1758);
                          do
                          {
                            v117 = *(v113 - 1) | (*(v113 - 2) << 8);
                            v118 = v113[2] << 8;
                            v119 = *v113;
                            v113 += 8;
                            v120 = *(v113 - 7) | ((v119 | (v117 << 8)) << 8);
                            v121 = *(v113 - 3) | ((*(v113 - 4) | ((*(v113 - 5) | v118) << 8)) << 8);
                            v122 = v121 ^ v98;
                            v123 = v120 ^ HIDWORD(v1758) ^ (v122 - 19032) ^ v99;
                            v124 = (__ROR4__(v123, 7) + WORD1(v1758) * __ROR4__(HIDWORD(v1758) ^ v123, 15)) ^ v122;
                            v125 = (v116 * __ROR4__(v124 - 1313519016, 9) - __ROR4__(v124, 10)) ^ v123;
                            v126 = (__ROL4__(v125, 5) + HIWORD(v1758) * __ROL4__(v116 ^ v125, 4)) ^ v124;
                            v127 = (HIDWORD(v1758) - (v126 ^ 0xB1B54A58)) ^ v125;
                            v128 = (WORD1(v1758) * (v127 - 19032) - (v127 >> 6)) ^ v126;
                            v129 = (19032 * (v116 ^ __ROR4__(v128, 15))) ^ v127;
                            v130 = (v116 * (HIWORD(v1758) + __ROR4__(~v129, 3))) ^ v128;
                            v131 = (v130 - HIDWORD(v1758) - 19032) ^ v129;
                            v132 = ((_DWORD)v1520 * (v1516 ^ v131)) ^ __ROR4__(v131, 10) ^ v130;
                            v133 = __ROR4__(v132, 3) ^ (v116 * __ROL4__(v132 ^ 0x4A58, 6)) ^ v131;
                            v134 = (19032 * (__ROR4__(v133, 15) - HIWORD(v1758))) ^ v132;
                            v135 = (v134 >> 15) ^ (19032 * __ROL4__(v134 - v116, 3)) ^ (v134 >> 1) ^ (19032 * (HIWORD(v1758) ^ v134)) ^ v133;
                            v136 = (WORD1(v1758) * (v135 - v116) - (v135 >> 13)) ^ v134;
                            v137 = __ROR4__(v136, 11) ^ (v116 * __ROR4__(-1313519016 - v136, 9)) ^ v135;
                            v138 = (v137 - HIWORD(v1758) + 1313519016) ^ v136;
                            v139 = (19032 * (v138 ^ WORD1(v1758)) - __ROR4__(v138, 7)) ^ v137;
                            v140 = (WORD1(v1758) * __ROL4__(v139 ^ HIWORD(v1758), 4) - __ROR4__(v139, 16)) ^ v138;
                            v141 = (__ROR4__(v140, 4) + v116 * __ROR4__(-1313519016 - v140, 10)) ^ v139;
                            v142 = __ROR4__(v141, 9) ^ (HIWORD(v1758) * __ROR4__(v141 + 1313519016, 4)) ^ v140;
                            v143 = (19032 * __ROL4__(HIDWORD(v1758) ^ v142, 8) - __ROL4__(v142, 2)) ^ v141;
                            v144 = (WORD1(v1758) * __ROR4__(HIDWORD(v1758) - v143, 11) - __ROR4__(v143, 12)) ^ v142;
                            v145 = (v144 >> 8) ^ (v116 * (WORD1(v1758) ^ v144)) ^ v143;
                            v146 = v145 ^ v144;
                            v147 = v115 ^ v145;
                            v148 = HIDWORD(v1758) ^ v146;
                            v115 = v120;
                            *(v111 - 4) = v147;
                            v149 = v114 ^ v148 ^ 0xB1B54A58;
                            v150 = __ROR4__(v147, 8);
                            *v111 = v149;
                            v114 = v121;
                            *(v111 - 5) = v150;
                            v111 += 8;
                            v151 = __ROR4__(v149, 8);
                            *(v111 - 9) = v151;
                            v152 = __ROR4__(v150, 8);
                            *(v111 - 14) = v152;
                            v153 = __ROR4__(v151, 8);
                            *(v111 - 10) = v153;
                            v154 = __ROR4__(v152, 8);
                            v155 = __ROR4__(v153, 8);
                            *(v111 - 15) = v154;
                            *(v111 - 11) = v155;
                            v98 = __ROR4__(v155, 8);
                            v99 = __ROR4__(v154, 8);
                            --v112;
                          }
                          while ( v112 );
                          v95 = v1515;
                          v2 = 0;
                          v90 = (unsigned __int64)v1521;
                          v82 = 0LL;
                          v93 = (char *)Src;
                        }
                        v156 = v90 + 8;
                        *(_QWORD *)&v93[v90] = v95;
                        lpMem = v93;
                        v1738 = (char *)(v90 + 8);
                        v1751 = 8LL;
                        v1750 = &qword_1806D5960;
                        v1753 = 160LL;
                        v1752 = xmmword_1806D58C0;
                        v157 = GetProcessHeap();
                        v158 = HeapAlloc(v157, 8u, 0x30uLL);
                        v159 = v158;
                        if ( v158 )
                        {
                          *v158 = v156;
                          v160 = GetProcessHeap();
                          v161 = HeapAlloc(v160, 8u, v156);
                          if ( !v161 )
                            goto LABEL_181;
                          *((_QWORD *)v159 + 1) = v161;
                          memcpy(v161, v93, v156);
                          v159[4] = 160;
                          v162 = GetProcessHeap();
                          v163 = HeapAlloc(v162, 8u, 0xA0uLL);
                          if ( !v163 )
                            goto LABEL_181;
                          *((_QWORD *)v159 + 3) = v163;
                          *v163 = xmmword_1806D58C0[0];
                          v163[1] = xmmword_1806D58C0[1];
                          v163[2] = xmmword_1806D58C0[2];
                          v163[3] = xmmword_1806D58C0[3];
                          v163[4] = xmmword_1806D58C0[4];
                          v163[5] = xmmword_1806D58C0[5];
                          v163[6] = xmmword_1806D58C0[6];
                          v163[7] = xmmword_1806D58C0[7];
                          v163[8] = xmmword_1806D58C0[8];
                          v163[9] = xmmword_1806D58C0[9];
                          v159[8] = 8;
                          v164 = GetProcessHeap();
                          v165 = HeapAlloc(v164, 8u, 8uLL);
                          if ( v165 )
                          {
                            *((_QWORD *)v159 + 5) = v165;
                            v82 = v159;
                            *v165 = qword_1806D5960;
                            v89 = 0;
                            v159 = 0LL;
                          }
                          else
                          {
LABEL_181:
                            v89 = -1073741801;
                          }
                          if ( v159 )
                          {
                            v166 = (void *)*((_QWORD *)v159 + 1);
                            if ( v166 )
                            {
                              v167 = GetProcessHeap();
                              HeapFree(v167, 0, v166);
                              *((_QWORD *)v159 + 1) = 0LL;
                            }
                            v168 = (void *)*((_QWORD *)v159 + 3);
                            if ( v168 )
                            {
                              v169 = GetProcessHeap();
                              HeapFree(v169, 0, v168);
                              *((_QWORD *)v159 + 3) = 0LL;
                            }
                            v170 = (void *)*((_QWORD *)v159 + 5);
                            if ( v170 )
                            {
                              v171 = GetProcessHeap();
                              HeapFree(v171, 0, v170);
                              *((_QWORD *)v159 + 5) = 0LL;
                            }
                            v172 = GetProcessHeap();
                            HeapFree(v172, 0, v159);
                          }
                        }
                        else
                        {
                          v89 = -1073741801;
                        }
                        if ( v89 >= 0 )
                        {
                          v1601 = v82;
                          v82 = 0LL;
                        }
                      }
                      else
                      {
                        v89 = -1073741823;
                      }
                      v173 = lpMem;
                      if ( lpMem )
                      {
                        v174 = GetProcessHeap();
                        HeapFree(v174, 0, v173);
                        lpMem = 0LL;
                      }
                      if ( v82 )
                      {
                        v175 = (void *)*((_QWORD *)v82 + 1);
                        if ( v175 )
                        {
                          v176 = GetProcessHeap();
                          HeapFree(v176, 0, v175);
                          *((_QWORD *)v82 + 1) = 0LL;
                        }
                        v177 = (void *)*((_QWORD *)v82 + 3);
                        if ( v177 )
                        {
                          v178 = GetProcessHeap();
                          HeapFree(v178, 0, v177);
                          *((_QWORD *)v82 + 3) = 0LL;
                        }
                        v179 = (void *)*((_QWORD *)v82 + 5);
                        if ( v179 )
                        {
                          v180 = GetProcessHeap();
                          HeapFree(v180, 0, v179);
                          *((_QWORD *)v82 + 5) = 0LL;
                        }
                        v181 = GetProcessHeap();
                        HeapFree(v181, 0, v82);
                      }
                    }
                    else
                    {
                      v89 = -1073741811;
                    }
                    v8 = v89 | 0x10000000;
                    if ( v8 < 0 )
                      goto LABEL_289;
                    v182 = (const void **)v1601;
                    LODWORD(dwBytes) = 4;
                    v183 = sub_18005A6D0(4u, *(_DWORD *)v1601, (unsigned int *)&dwBytes);
                    if ( v183 < 0
                      || (v183 = sub_18005A6D0(dwBytes, 4, (unsigned int *)&dwBytes), v183 < 0)
                      || (v183 = sub_18005A6D0(dwBytes, *((_DWORD *)v182 + 4), (unsigned int *)&dwBytes), v183 < 0)
                      || (v183 = sub_18005A6D0(dwBytes, 4, (unsigned int *)&dwBytes), v183 < 0) )
                    {
                      v184 = v1569;
                    }
                    else
                    {
                      v183 = sub_18005A6D0(dwBytes, *((_DWORD *)v182 + 8), (unsigned int *)&dwBytes);
                      v184 = v1569;
                      if ( v183 >= 0 )
                        v184 = dwBytes;
                      v1569 = v184;
                    }
                    if ( v183 >= 0 )
                    {
                      v185 = v184;
                      v186 = GetProcessHeap();
                      v187 = HeapAlloc(v186, 8u, v185);
                      if ( v187 )
                      {
                        *v187 = *(_DWORD *)v182;
                        Src = v187;
                        v183 = sub_18005A6B0((unsigned __int64)v187, 4LL, (unsigned __int64 *)&Src);
                        if ( v183 >= 0 )
                        {
                          memcpy(Src, v182[1], *(unsigned int *)v182);
                          v183 = sub_18005A6B0((unsigned __int64)Src, *(unsigned int *)v182, (unsigned __int64 *)&Src);
                          if ( v183 >= 0 )
                          {
                            v188 = Src;
                            *(_DWORD *)Src = *((_DWORD *)v182 + 4);
                            v183 = sub_18005A6B0((unsigned __int64)v188, 4LL, (unsigned __int64 *)&Src);
                            if ( v183 >= 0 )
                            {
                              memcpy(Src, v182[3], *((unsigned int *)v182 + 4));
                              v183 = sub_18005A6B0(
                                       (unsigned __int64)Src,
                                       *((unsigned int *)v182 + 4),
                                       (unsigned __int64 *)&Src);
                              if ( v183 >= 0 )
                              {
                                v189 = Src;
                                *(_DWORD *)Src = *((_DWORD *)v182 + 8);
                                v183 = sub_18005A6B0((unsigned __int64)v189, 4LL, (unsigned __int64 *)&Src);
                                if ( v183 >= 0 )
                                {
                                  memcpy(Src, v182[5], *((unsigned int *)v182 + 8));
                                  v183 = sub_18005A6B0(
                                           (unsigned __int64)Src,
                                           *((unsigned int *)v182 + 8),
                                           (unsigned __int64 *)&Src);
                                  if ( v183 >= 0 )
                                  {
                                    v1523 = (SIZE_T)v187;
                                    v187 = 0LL;
                                    LODWORD(v1522) = v1569;
                                  }
                                }
                              }
                            }
                          }
                        }
                        if ( v187 )
                        {
                          v190 = GetProcessHeap();
                          HeapFree(v190, 0, v187);
                        }
                      }
                      else
                      {
                        v183 = -1073741801;
                      }
                    }
                    v8 = v183 | 0x10000000;
                    if ( v8 < 0 )
                      goto LABEL_289;
                    v1669 = 0LL;
                    v191 = 0;
                    v1620 = 0;
                    v192 = 0;
                    v1670 = 0LL;
                    v1653 = 0;
                    v1568 = 8;
                    v193 = sub_18005A6D0(8u, 48, &v1568);
                    v8 = v193 | 0x10000000;
                    if ( v193 >= 0 )
                    {
                      v196 = (v1568 + 7) & 0xFFFFFFF8;
                      if ( v196 >= v1568 )
                      {
                        v1589 = (v1568 + 7) & 0xFFFFFFF8;
                        v197 = sub_18005A6D0(v196, v194, &v1589);
                        v198 = v1590;
                        v8 = v197;
                        if ( v197 >= 0 )
                          v198 = v1589;
                        v1590 = v198;
                      }
                      else
                      {
                        v8 = -1073741675;
                      }
                      if ( v8 < 0 )
                        goto LABEL_289;
                      if ( !*(_QWORD *)&Size[1] || v195 <= 1 )
                        goto LABEL_236;
                      v199 = *(unsigned int **)&Size[1];
                      Src = *(void **)&Size[1];
                      while ( 1 )
                      {
                        v200 = *v199;
                        v8 = sub_18005A6B0((unsigned __int64)v199, 4LL, (unsigned __int64 *)&Src);
                        if ( v8 < 0 )
                          break;
                        v8 = sub_18005A6B0((unsigned __int64)Src, v200, (unsigned __int64 *)&Src);
                        if ( v8 < 0 )
                          break;
                        v199 = (unsigned int *)Src;
                        if ( v202 != -1 )
                        {
                          v8 = sub_18005A6B0((unsigned __int64)Src, 4LL, (unsigned __int64 *)&Src);
                          if ( v8 >= 0 )
                          {
                            v204 = Src;
                            v191 = v203;
                            v1620 = v203;
                            if ( !v203 )
                              v204 = 0LL;
                            v1669 = v204;
                          }
                          break;
                        }
                      }
                      if ( v8 < 0 )
                        goto LABEL_289;
                      if ( v201 > 2 )
                      {
                        v205 = *(void **)&Size[1];
                        Src = *(void **)&Size[1];
                        while ( 1 )
                        {
                          v8 = sub_18005A6B0((unsigned __int64)v205, 4LL, (unsigned __int64 *)&Src);
                          if ( v8 < 0 )
                            break;
                          v8 = sub_18005A6B0((unsigned __int64)Src, v207, (unsigned __int64 *)&Src);
                          if ( v8 < 0 )
                            break;
                          v205 = Src;
                          if ( (unsigned int)(v208 + 1) >= 2 )
                          {
                            v8 = sub_18005A6B0((unsigned __int64)Src, 4LL, (unsigned __int64 *)&Src);
                            if ( v8 >= 0 )
                            {
                              v210 = Src;
                              v192 = v209;
                              v1653 = v209;
                              if ( !v209 )
                                v210 = 0LL;
                              v1670 = v210;
                            }
                            break;
                          }
                        }
                        if ( v8 < 0 )
                          goto LABEL_289;
                        LODWORD(dwBytes) = 4;
                        v8 = sub_18005A6D0(4u, v206, (unsigned int *)&dwBytes);
                        if ( v8 < 0
                          || (v8 = sub_18005A6D0(dwBytes, 4, (unsigned int *)&dwBytes), v8 < 0)
                          || (v8 = sub_18005A6D0(dwBytes, v191, (unsigned int *)&dwBytes), v8 < 0)
                          || (v8 = sub_18005A6D0(dwBytes, 4, (unsigned int *)&dwBytes), v8 < 0) )
                        {
                          v211 = v1591;
                        }
                        else
                        {
                          v8 = sub_18005A6D0(dwBytes, v192, (unsigned int *)&dwBytes);
                          v211 = v1591;
                          if ( v8 >= 0 )
                            v211 = dwBytes;
                          v1591 = v211;
                        }
                        if ( v8 < 0 )
                          goto LABEL_289;
                        if ( v211 > 0x400000 )
                        {
                          v8 = -2147418113;
LABEL_289:
                          v82 = 0LL;
                          goto LABEL_424;
                        }
                        v1543 = v211;
                      }
                      else
                      {
LABEL_236:
                        v8 = -1073741811;
                      }
                    }
                    if ( v8 < 0 )
                      goto LABEL_289;
                    v212 = v1543;
                    v213 = GetProcessHeap();
                    v214 = (unsigned int *)HeapAlloc(v213, 8u, v212);
                    if ( v214 )
                    {
                      v215 = v214;
                      v1528 = (SIZE_T)v214;
                      v8 = 0x10000000;
                    }
                    else
                    {
                      v8 = -805306345;
                      v215 = 0LL;
                    }
                    if ( v8 < 0 )
                      goto LABEL_289;
                    if ( !v1523 || !v215 )
                    {
                      v8 = -2147024809;
                      goto LABEL_289;
                    }
                    v1721[0] = v1523;
                    v1722 = v1522;
                    v1723 = v1543;
                    v1721[1] = v215;
                    v1724 = 0;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                      && (NtQuerySystemInformation = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                    {
                      v219 = ((__int64 (__fastcall *)(__int64, _QWORD *))NtQuerySystemInformation)(134LL, v1721);
                      v217 = v1543;
                      v8 = v219 | 0x10000000;
                      if ( v219 >= 0 )
                        v217 = v1723;
                      v1543 = v217;
                    }
                    else
                    {
                      v216 = GetLastError();
                      v8 = v216;
                      if ( v216 > 0 )
                        v8 = (unsigned __int16)v216 | 0x80070000;
                      if ( v8 >= 0 )
                        v8 = -2147467259;
                      v217 = v1543;
                    }
                    if ( v8 == -805306333 )
                    {
                      v8 = -2147024774;
                      goto LABEL_289;
                    }
                    if ( v8 < 0 )
                      goto LABEL_289;
                    v1521 = 0LL;
                    if ( v217 < 4 )
                      goto LABEL_292;
                    v221 = *v215;
                    v222 = v215 + 1;
                    if ( v215 + 1 >= v215 )
                    {
                      if ( v217 - 4 < (unsigned int)v221 )
                        goto LABEL_292;
                      v223 = (unsigned int *)((char *)v222 + v221);
                      v1538 = (char *)v222 + v221;
                      if ( (unsigned int *)((char *)v222 + v221) >= v222 && (unsigned int)v221 < 0xFFFFFFFC )
                      {
                        if ( v217 - ((_DWORD)v221 + 4) < 4 )
                          goto LABEL_292;
                        v224 = *v223;
                        v225 = v223 + 1;
                        if ( v223 + 1 >= v223 )
                        {
                          v226 = v221 + 8;
                          if ( (int)v221 + 8 >= (unsigned int)(v221 + 4) )
                          {
                            if ( v217 - v226 < (unsigned int)v224 )
                              goto LABEL_292;
                            v227 = (unsigned int *)((char *)v225 + v224);
                            if ( (unsigned int *)((char *)v225 + v224) >= v225 )
                            {
                              v228 = v226 + v224;
                              if ( v226 + (unsigned int)v224 >= v226 )
                              {
                                if ( v217 - v228 < 4 )
                                  goto LABEL_292;
                                v229 = *v227;
                                Src = v227 + 1;
                                if ( v227 + 1 >= v227 )
                                {
                                  v230 = v228 + 4;
                                  if ( v228 + 4 >= v228 )
                                  {
                                    if ( v217 - v230 < (unsigned int)v229 )
                                      goto LABEL_292;
                                    if ( v230 + (unsigned int)v229 >= v230 )
                                    {
                                      if ( v217 == v230 + (_DWORD)v229
                                        && (unsigned int)(v229 + v224 + v221) + 12LL == v217 )
                                      {
                                        v231 = GetProcessHeap();
                                        v232 = HeapAlloc(v231, 8u, 0x30uLL);
                                        if ( !v232 )
                                        {
                                          v220 = -1073741801;
LABEL_334:
                                          v82 = v1521;
                                          v248 = 0LL;
                                          if ( v220 < 0 )
                                          {
                                            v248 = v1521;
                                            v82 = 0LL;
                                          }
                                          v1533 = v82;
                                          if ( v248 )
                                          {
                                            v249 = (void *)v248[1];
                                            if ( v249 )
                                            {
                                              v250 = GetProcessHeap();
                                              HeapFree(v250, 0, v249);
                                              v248[1] = 0LL;
                                            }
                                            v251 = (void *)v248[3];
                                            if ( v251 )
                                            {
                                              v252 = GetProcessHeap();
                                              HeapFree(v252, 0, v251);
                                              v248[3] = 0LL;
                                            }
                                            v253 = (void *)v248[5];
                                            if ( v253 )
                                            {
                                              v254 = GetProcessHeap();
                                              HeapFree(v254, 0, v253);
                                              v248[5] = 0LL;
                                            }
                                            v255 = GetProcessHeap();
                                            HeapFree(v255, 0, v248);
                                            v1533 = v82;
                                          }
LABEL_346:
                                          v8 = v220 | 0x10000000;
                                          if ( v8 < 0 )
                                            goto LABEL_424;
                                          v1577 = 0LL;
                                          v256 = 0LL;
                                          v257 = 0;
                                          if ( !v82 || (v1521 = (LPVOID)*((_QWORD *)v82 + 1)) == 0LL || !*v82 )
                                          {
                                            v8 = -805306355;
                                            goto LABEL_424;
                                          }
                                          v258 = (unsigned int)*v82;
                                          LODWORD(v1520) = 0;
                                          if ( v258 )
                                          {
                                            v259 = v258 - 8;
                                            v1538 = (LPVOID)v259;
                                            v260 = GetProcessHeap();
                                            v261 = HeapAlloc(v260, 0, v259);
                                            v1758 = v261;
                                            v262 = v261;
                                            if ( v261 )
                                            {
                                              v263 = (unsigned __int8 *)v1521;
                                              Src = (void *)0x7F1137FAB69605ELL;
                                              v264 = 0;
                                              LOBYTE(v1515) = 0;
                                              v265 = v261;
                                              v266 = 0;
                                              v267 = v259 & 7;
                                              if ( (v259 & 7) != 0 )
                                              {
                                                LODWORD(v1517) = 0;
                                                LODWORD(v1514) = 0;
                                                v268 = 56;
                                                do
                                                {
                                                  v269 = *v263++;
                                                  if ( v266 >= 4 )
                                                  {
                                                    v270 = v1514;
                                                    LODWORD(v256) = (v269 << v268) | (unsigned int)v256;
                                                  }
                                                  else
                                                  {
                                                    v270 = (v269 << (v268 - 32)) | v1514;
                                                    LODWORD(v1514) = v270;
                                                  }
                                                  ++v266;
                                                  v268 -= 8;
                                                }
                                                while ( v266 < (int)v267 );
                                                LODWORD(v1517) = (_DWORD)v256;
                                                v265 = v262;
                                                v271 = (unsigned int)v256 ^ 0x699A899C;
                                                v266 = v270 ^ 0x92F65A5;
                                                v272 = v271;
                                                v273 = v266;
                                                if ( (v259 & 7) != 0 )
                                                {
                                                  v274 = 0;
                                                  do
                                                  {
                                                    v1529 = v265 + 1;
                                                    if ( v274 >= 4 )
                                                    {
                                                      v272 = __ROL4__(v272, 8);
                                                      v275 = v272;
                                                    }
                                                    else
                                                    {
                                                      v273 = __ROL4__(v273, 8);
                                                      v275 = v273;
                                                    }
                                                    *v265 = v275;
                                                    ++v274;
                                                    v265 = v1529;
                                                  }
                                                  while ( v274 < (int)v267 );
                                                }
                                                if ( v267 <= 4 )
                                                {
                                                  LODWORD(v256) = 0;
                                                  if ( v267 < 4 )
                                                    v266 = (unsigned int)v266 >> (8 * (4 - v267)) << (8 * (4 - v267));
                                                }
                                                else
                                                {
                                                  LODWORD(v256) = v271 >> (8 * (8 - v267)) << (8 * (8 - v267));
                                                }
                                              }
                                              else
                                              {
                                                LODWORD(v1517) = -1;
                                                LODWORD(v1514) = 0;
                                              }
                                              v1529 = (void *)(v259 >> 3);
                                              if ( v259 >> 3 )
                                              {
                                                v276 = v265 + 7;
                                                v277 = HIDWORD(Src);
                                                v278 = v263 + 2;
                                                v279 = (char *)v1529;
                                                v280 = v1517;
                                                v281 = v1514;
                                                v1516 = WORD1(Src);
                                                v282 = WORD2(Src);
                                                LODWORD(dwBytes) = 24670;
                                                LODWORD(v1522) = WORD2(Src);
                                                do
                                                {
                                                  v283 = *(v278 - 1) | (*(v278 - 2) << 8);
                                                  v284 = v278[2] << 8;
                                                  v285 = *v278;
                                                  v278 += 8;
                                                  v286 = *(v278 - 7) | ((v285 | (v283 << 8)) << 8);
                                                  v287 = v286 ^ v266;
                                                  v288 = *(v278 - 3) | ((*(v278 - 4) | ((*(v278 - 5) | v284) << 8)) << 8);
                                                  v289 = v277 ^ v287 ^ v288 ^ (unsigned int)v256 ^ 0xAB69605E;
                                                  v290 = (__ROL4__(v289, 10) + v282 * __ROL4__(v289 + 1419157410, 5)) ^ v287;
                                                  v291 = (WORD1(Src) * __ROR4__(v290 + v277, 9) - __ROL4__(v290, 2)) ^ v289;
                                                  v292 = (dwBytes * (v291 - v1522) - (v291 >> 13)) ^ v290;
                                                  v293 = (HIWORD(Src) * __ROL4__(WORD1(Src) ^ v292, 6)
                                                        - __ROL4__(v292, 2)) ^ v291;
                                                  v294 = (v277 - (v293 ^ 0xAB69605E)) ^ v292;
                                                  v295 = (v1516 * (v1522 ^ v294)) ^ __ROR4__(v294, 6) ^ v293;
                                                  v296 = (__ROL4__(v295, 2) + dwBytes * __ROR4__(v295 + v277, 15)) ^ v294;
                                                  v297 = (HIWORD(Src) * __ROR4__(v296 + 1419157410, 14)
                                                        - __ROL4__(v296, 8)) ^ v295;
                                                  v298 = __ROR4__(v297, 10) ^ (v1522 * __ROR4__(v297 ^ 0xAB69605E, 12)) ^ v296;
                                                  v299 = (v298 >> 10) ^ (WORD1(Src) * (HIWORD(Src) ^ v298)) ^ v297;
                                                  v300 = (HIWORD(Src) * (dwBytes + __ROR4__(~v299, 5))) ^ v298;
                                                  v301 = v299 ^ (v300 - HIWORD(Src)) ^ 0xAB69605E;
                                                  v302 = ((v301 >> 2) + v1522 * __ROL4__(HIWORD(Src) ^ v301, 2)) ^ v300;
                                                  v303 = (__ROL4__(v302, 7) + WORD1(Src) * __ROR4__(v302 - v277, 6)) ^ v301;
                                                  v304 = (dwBytes * (v1522 ^ v303) + __ROR4__(v303, 9)) ^ v302;
                                                  v305 = (__ROL4__(v304, 7)
                                                        + HIWORD(Src) * __ROL4__(WORD1(Src) ^ v304, 5)) ^ v303;
                                                  v306 = v277 ^ v305 ^ v304 ^ 0xAB69605E;
                                                  v307 = (v1522 * (__ROR4__(v306, 3) - WORD1(Src))) ^ v305;
                                                  v308 = (dwBytes * __ROR4__(v307 - v277, 1) - __ROR4__(v307, 6)) ^ v306;
                                                  v309 = (__ROL4__(v308, 14)
                                                        + HIWORD(Src) * __ROL4__(v308 - 1419157410, 3)) ^ v307;
                                                  v310 = (v1522 * __ROL4__(v309 - 1419157410, 15) - __ROR4__(v309, 14)) ^ v308;
                                                  v311 = (v310 >> 3) ^ (WORD1(Src) * (dwBytes ^ v310)) ^ v309;
                                                  v312 = v280 ^ v311;
                                                  v280 = v288;
                                                  v313 = v281 ^ __ROL4__(v311, 2) ^ (dwBytes * __ROL4__(v277 ^ v311, 4));
                                                  v281 = v286;
                                                  v314 = v313 ^ v310;
                                                  v282 = v1522;
                                                  *(v276 - 4) = v314;
                                                  *v276 = v312;
                                                  v276 += 8;
                                                  v315 = __ROR4__(v314, 8);
                                                  *(v276 - 13) = v315;
                                                  v316 = __ROR4__(v312, 8);
                                                  *(v276 - 9) = v316;
                                                  v317 = __ROR4__(v315, 8);
                                                  *(v276 - 14) = v317;
                                                  v318 = __ROR4__(v316, 8);
                                                  *(v276 - 10) = v318;
                                                  v319 = __ROR4__(v317, 8);
                                                  v320 = __ROR4__(v318, 8);
                                                  *(v276 - 15) = v319;
                                                  *(v276 - 11) = v320;
                                                  LODWORD(v256) = __ROR4__(v320, 8);
                                                  v266 = __ROR4__(v319, 8);
                                                  --v279;
                                                }
                                                while ( v279 );
                                                v264 = v1515;
                                                v2 = 0;
                                                v259 = (SIZE_T)v1538;
                                                v257 = 0;
                                                v262 = v1758;
                                              }
                                              for ( m = 0LL; m < v259; ++m )
                                                v264 ^= v262[m];
                                              if ( v264 == *(_QWORD *)((char *)v1521 + v259) )
                                              {
                                                v256 = v262;
                                                v1577 = v262;
                                                v257 = v259;
                                                v262 = 0LL;
                                                v322 = (int)v1520;
                                              }
                                              else
                                              {
                                                v256 = v1577;
                                                v322 = -1073425151;
                                              }
                                              if ( v262 )
                                              {
                                                sub_1800BB90C(v262);
                                                v256 = v1577;
                                              }
                                              if ( v322 >= 0 )
                                              {
                                                v1539 = v256;
                                                v8 = 0x10000000;
                                                v256 = 0LL;
                                                v1577 = 0LL;
                                                v1567 = v257;
                                                goto LABEL_385;
                                              }
                                            }
                                            else
                                            {
                                              v256 = v1577;
                                            }
                                          }
                                          v257 = v1567;
                                          v8 = -805306367;
LABEL_385:
                                          if ( v256 )
                                          {
                                            v323 = GetProcessHeap();
                                            HeapFree(v323, 0, v256);
                                            v257 = v1567;
                                            v1577 = 0LL;
                                          }
                                          if ( v8 < 0 )
                                            goto LABEL_423;
                                          LODWORD(dwBytes) = 0;
                                          Src = v1539;
                                          if ( v257 >= 4 )
                                          {
                                            LODWORD(v1520) = *(_DWORD *)v1539;
                                            v325 = sub_18005A6B0((unsigned __int64)v1539, 4LL, (unsigned __int64 *)&Src);
                                            if ( v325 < 0 )
                                              goto LABEL_422;
                                            v325 = sub_18005A6D0(0, v324, (unsigned int *)&dwBytes);
                                            if ( v325 < 0 )
                                              goto LABEL_422;
                                            if ( v257 - (unsigned int)dwBytes >= v326 )
                                            {
                                              v327 = *(unsigned int *)Src;
                                              v325 = sub_18005A6B0(
                                                       (unsigned __int64)Src,
                                                       v326,
                                                       (unsigned __int64 *)&Src);
                                              if ( v325 < 0 )
                                                goto LABEL_422;
                                              v325 = sub_18005A6D0(dwBytes, v328, (unsigned int *)&dwBytes);
                                              if ( v325 < 0 )
                                                goto LABEL_422;
                                              if ( v257 - (unsigned int)dwBytes >= (unsigned int)v327 )
                                              {
                                                v325 = sub_18005A6D0(dwBytes, v327, (unsigned int *)&dwBytes);
                                                if ( v325 < 0 )
                                                  goto LABEL_422;
                                                v330 = Src;
                                                if ( v329 + (unsigned __int64)v257 >= (unsigned __int64)Src + v327
                                                  && v257 + v329 - v327 - (unsigned __int64)Src < 8 )
                                                {
                                                  LODWORD(v1517) = 0;
                                                  v331 = 0LL;
                                                  v1521 = 0LL;
                                                  v325 = 0;
                                                  if ( !Src )
                                                  {
LABEL_411:
                                                    if ( (_DWORD)v327 )
                                                    {
                                                      v339 = GetProcessHeap();
                                                      v331 = HeapAlloc(v339, 8u, v327);
                                                      v1521 = v331;
                                                      if ( !v331 )
                                                      {
                                                        v325 = -1073741801;
                                                        goto LABEL_419;
                                                      }
                                                      v325 = 0;
                                                    }
                                                    if ( v330 )
                                                    {
                                                      memcpy(v331, v330, v327);
                                                      v331 = v1521;
                                                    }
                                                    v1554[1] = v331;
                                                    LODWORD(v1554[0]) = v1517;
LABEL_419:
                                                    if ( v325 < 0 || (_DWORD)v1520 == LODWORD(v1554[0]) )
                                                      goto LABEL_422;
                                                    goto LABEL_421;
                                                  }
                                                  v325 = sub_18005A6B0(
                                                           (unsigned __int64)Src,
                                                           (unsigned int)v327,
                                                           (unsigned __int64 *)&v1529);
                                                  if ( v325 < 0 )
                                                    goto LABEL_419;
                                                  v333 = v1529;
                                                  if ( v330 < v1529 )
                                                  {
                                                    do
                                                    {
                                                      v325 = sub_18005A6B0(
                                                               (unsigned __int64)v332,
                                                               4LL,
                                                               (unsigned __int64 *)&v1529);
                                                      if ( v325 < 0 )
                                                        goto LABEL_419;
                                                      if ( (unsigned __int64)v1529 > v335 )
                                                        goto LABEL_414;
                                                      v336 = sub_18005A6D0(4u, *v334, &v1516);
                                                      v325 = v336;
                                                      if ( v336 >= 0 )
                                                        v338 = v1516;
                                                      v1631 = v338;
                                                      if ( v336 < 0 )
                                                        goto LABEL_419;
                                                      v325 = sub_18005A6B0(v337, v338, (unsigned __int64 *)&v1538);
                                                      if ( v325 < 0 )
                                                        goto LABEL_419;
                                                      v332 = v1538;
                                                      if ( v1538 > v333 )
                                                        goto LABEL_414;
                                                      LODWORD(v1517) = v1517 + 1;
                                                    }
                                                    while ( v1538 < v333 );
                                                  }
                                                  if ( v332 == v333 )
                                                  {
                                                    v331 = 0LL;
                                                    goto LABEL_411;
                                                  }
LABEL_414:
                                                  v325 = -1073741811;
LABEL_422:
                                                  v8 = v325 | 0x10000000;
LABEL_423:
                                                  v82 = v1533;
                                                  goto LABEL_424;
                                                }
                                              }
                                            }
                                          }
LABEL_421:
                                          v325 = -1073741762;
                                          goto LABEL_422;
                                        }
                                        if ( v1528 == -4LL )
                                        {
                                          *(_DWORD *)v232 = 0;
                                          v232[1] = 0LL;
                                        }
                                        else
                                        {
                                          *(_DWORD *)v232 = v221;
                                          v233 = GetProcessHeap();
                                          v234 = HeapAlloc(v233, 8u, v221);
                                          if ( !v234 )
                                          {
LABEL_314:
                                            v220 = -1073741801;
                                            goto LABEL_326;
                                          }
                                          v232[1] = v234;
                                          memcpy(v234, (const void *)(v1528 + 4), v221);
                                        }
                                        v235 = (char *)v1538 + 4;
                                        if ( v1538 == (LPVOID)-4LL )
                                        {
                                          *((_DWORD *)v232 + 4) = 0;
                                          v232[3] = 0LL;
                                        }
                                        else
                                        {
                                          *((_DWORD *)v232 + 4) = v224;
                                          v236 = GetProcessHeap();
                                          v237 = HeapAlloc(v236, 8u, v224);
                                          if ( !v237 )
                                            goto LABEL_314;
                                          v232[3] = v237;
                                          memcpy(v237, v235, v224);
                                        }
                                        v238 = Src;
                                        if ( Src )
                                        {
                                          *((_DWORD *)v232 + 8) = v229;
                                          v239 = GetProcessHeap();
                                          v240 = HeapAlloc(v239, 8u, v229);
                                          if ( !v240 )
                                            goto LABEL_314;
                                          v232[5] = v240;
                                          memcpy(v240, v238, v229);
                                        }
                                        else
                                        {
                                          *((_DWORD *)v232 + 8) = 0;
                                          v232[5] = 0LL;
                                        }
                                        v1521 = v232;
                                        v220 = 0;
                                        v232 = 0LL;
LABEL_326:
                                        if ( v232 )
                                        {
                                          v241 = (void *)v232[1];
                                          if ( v241 )
                                          {
                                            v242 = GetProcessHeap();
                                            HeapFree(v242, 0, v241);
                                            v232[1] = 0LL;
                                          }
                                          v243 = (void *)v232[3];
                                          if ( v243 )
                                          {
                                            v244 = GetProcessHeap();
                                            HeapFree(v244, 0, v243);
                                            v232[3] = 0LL;
                                          }
                                          v245 = (void *)v232[5];
                                          if ( v245 )
                                          {
                                            v246 = GetProcessHeap();
                                            HeapFree(v246, 0, v245);
                                            v232[5] = 0LL;
                                          }
                                          v247 = GetProcessHeap();
                                          HeapFree(v247, 0, v232);
                                        }
                                        goto LABEL_334;
                                      }
LABEL_292:
                                      v220 = -1073741762;
LABEL_345:
                                      v82 = 0LL;
                                      goto LABEL_346;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    v220 = -1073741675;
                    goto LABEL_345;
                  }
                }
                else
                {
                  v1625 = 8;
                  if ( v68 + 8 < v68 )
                    goto LABEL_98;
                  v68 += 8;
                  v1587 = 0;
                  ++v67;
                }
                v1622 = 8;
                if ( v68 + 8 >= v68 )
                {
                  Size[0] = v68 + 8;
                  v1526 = v67 + 1;
                  v68 += 8;
                  goto LABEL_136;
                }
LABEL_98:
                v8 = -1073741675;
                goto LABEL_7;
              }
              v68 = -1;
              Size[0] = -1;
            }
          }
          v8 = -1073741675;
          goto LABEL_112;
        }
LABEL_57:
        v8 = -1073741675;
        goto LABEL_7;
      }
    }
    else
    {
      v1628 = 12;
      if ( v59 + 12 < v59 )
        goto LABEL_57;
      v59 += 12;
      ++v58;
      v1655 = v1638;
    }
    v1634 = 12;
    if ( v59 + 12 < v59 )
      goto LABEL_57;
    Size[0] = v59 + 12;
    v1526 = v58 + 1;
    goto LABEL_91;
  }
  return 0LL;
}
