/*
 * XREFs of ?IsBackupReminderEnabled@CLowDiskSpaceUI@@AEAAHXZ @ 0x1800C658C
 * Callers:
 *     ?_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z @ 0x1800C6450 (-_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z.c)
 * Callees:
 *     RtlULongLongAdd @ 0x1800725F0 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x180072610 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x180072630 (StringCchLengthW.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800A422C (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800AC478 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800B01BC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18012BF27 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLowDiskSpaceUI::IsBackupReminderEnabled(CLowDiskSpaceUI *this)
{
  unsigned int v1; // r14d
  void *v2; // rbx
  int v3; // ecx
  int v5; // r15d
  unsigned int v6; // ebx
  void *v7; // r13
  HANDLE ProcessHeap; // rax
  _OWORD *v9; // rax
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
  unsigned int v22; // r11d
  int v23; // r9d
  int v24; // eax
  int v25; // r10d
  int v26; // eax
  unsigned int v27; // r11d
  int v28; // r9d
  int v29; // eax
  int v30; // r10d
  int v31; // eax
  size_t v32; // rdx
  int v33; // r9d
  unsigned int v34; // r11d
  int v35; // eax
  int v36; // r10d
  int v37; // eax
  unsigned int v38; // r11d
  int v39; // eax
  int v40; // r10d
  int v41; // eax
  unsigned int v42; // r11d
  int v43; // r9d
  int v44; // eax
  int v45; // r10d
  int v46; // eax
  int v47; // r9d
  unsigned int v48; // esi
  HANDLE v49; // rax
  void *v50; // rax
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
  size_t v78; // rdx
  int *v79; // r9
  int v80; // eax
  unsigned __int64 v81; // r9
  unsigned int v82; // r10d
  int v83; // r11d
  _DWORD *v84; // r9
  _QWORD *v85; // rax
  int v86; // eax
  int v87; // edx
  int v88; // esi
  int *v89; // r9
  int v90; // eax
  unsigned __int64 v91; // r9
  unsigned int v92; // r10d
  _DWORD *v93; // r9
  __int64 v94; // r11
  void *v95; // rcx
  int v96; // eax
  unsigned int v97; // r11d
  int v98; // edx
  int *v99; // r9
  int v100; // eax
  unsigned __int64 v101; // r9
  unsigned int v102; // r10d
  int v103; // r11d
  unsigned int *v104; // r9
  _DWORD *v105; // rax
  void *v106; // rsi
  HANDLE v107; // rax
  void *v108; // rsi
  HANDLE v109; // rax
  HANDLE v110; // rax
  void *v111; // rsi
  HANDLE v112; // rax
  void *v113; // r13
  void *v114; // rsi
  HANDLE v115; // rax
  _OWORD *v116; // rax
  _OWORD *v117; // r12
  _OWORD *v118; // rcx
  HANDLE v119; // rax
  _QWORD *v120; // rax
  _QWORD *v121; // r13
  unsigned int v122; // r11d
  int v123; // eax
  unsigned int v124; // r11d
  int v125; // r9d
  int v126; // eax
  unsigned int v127; // r11d
  int v128; // r9d
  int v129; // eax
  int v130; // r9d
  unsigned int v131; // esi
  HANDLE v132; // rax
  void *v133; // rax
  _DWORD *v134; // r9
  int v135; // r11d
  _DWORD *v136; // rax
  int v137; // r11d
  unsigned int v138; // r11d
  int v139; // r9d
  int v140; // eax
  unsigned int v141; // r11d
  int v142; // edx
  int v143; // eax
  unsigned int v144; // ecx
  int v145; // r10d
  int v146; // eax
  unsigned int v147; // r10d
  int v148; // r9d
  unsigned int v149; // r11d
  int v150; // eax
  int v151; // r9d
  unsigned int v152; // r11d
  int v153; // eax
  int v154; // r9d
  unsigned int v155; // r11d
  int v156; // eax
  int v157; // r9d
  unsigned int v158; // r11d
  int v159; // eax
  int v160; // r9d
  int v161; // eax
  int *v162; // r9
  int v163; // eax
  unsigned int v164; // ecx
  unsigned __int64 v165; // r9
  unsigned int v166; // r10d
  int v167; // r11d
  unsigned int *v168; // r9
  _DWORD *v169; // rax
  unsigned int v170; // r12d
  size_t *v171; // r13
  LPVOID v172; // r9
  int v173; // r15d
  unsigned int v174; // eax
  unsigned int v175; // esi
  HANDLE v176; // rax
  _DWORD *v177; // rsi
  unsigned int v178; // r11d
  void *v179; // rcx
  HANDLE v180; // rax
  int v181; // r15d
  unsigned __int64 v182; // rsi
  _BYTE *v183; // rax
  char *v184; // r12
  unsigned __int8 *v185; // r9
  unsigned __int8 v186; // dl
  unsigned __int64 v187; // rcx
  _BYTE *v188; // r15
  int v189; // r11d
  unsigned int v190; // r10d
  unsigned int v191; // eax
  unsigned int v192; // r12d
  int v193; // r11d
  char v194; // r10
  int v195; // r8d
  int v196; // ecx
  unsigned int v197; // r11d
  unsigned int v198; // ecx
  int v199; // r8d
  int v200; // r12d
  char v201; // di
  _BYTE *v202; // r14
  size_t v203; // r15
  unsigned __int8 *v204; // rdx
  unsigned int v205; // edi
  int v206; // r12d
  int v207; // esi
  int v208; // r9d
  int v209; // r8d
  int v210; // eax
  int v211; // r9d
  int v212; // r8d
  int v213; // r11d
  int v214; // r10d
  int v215; // r11d
  int v216; // r10d
  int v217; // r11d
  unsigned int v218; // r10d
  int v219; // r11d
  int v220; // r10d
  int v221; // r11d
  int v222; // r10d
  int v223; // r11d
  int v224; // r10d
  unsigned int v225; // r11d
  unsigned int v226; // r10d
  int v227; // r11d
  int v228; // r10d
  int v229; // r11d
  int v230; // r10d
  int v231; // r11d
  int v232; // r10d
  int v233; // r11d
  int v234; // r10d
  unsigned int v235; // r11d
  int v236; // r10d
  unsigned int v237; // r11d
  int v238; // r10d
  int v239; // r11d
  int v240; // r11d
  int v241; // r10d
  int v242; // r11d
  int v243; // r10d
  int v244; // r11d
  int v245; // r10d
  int v246; // r11d
  unsigned int v247; // r15d
  HANDLE v248; // rax
  _DWORD *v249; // rax
  _DWORD *v250; // rsi
  HANDLE v251; // rax
  void *v252; // rax
  HANDLE v253; // rax
  _OWORD *v254; // rax
  HANDLE v255; // rax
  _QWORD *v256; // rax
  void *v257; // r12
  HANDLE v258; // rax
  void *v259; // r12
  HANDLE v260; // rax
  void *v261; // r12
  HANDLE v262; // rax
  HANDLE v263; // rax
  void *v264; // rsi
  HANDLE v265; // rax
  void *v266; // rsi
  HANDLE v267; // rax
  void *v268; // rsi
  HANDLE v269; // rax
  void *v270; // rsi
  HANDLE v271; // rax
  HANDLE v272; // rax
  const void **v273; // r12
  int v274; // r15d
  unsigned int v275; // eax
  unsigned int v276; // esi
  HANDLE v277; // rax
  _DWORD *v278; // rsi
  void *v279; // rcx
  void *v280; // rcx
  HANDLE v281; // rax
  int v282; // esi
  int v283; // eax
  int v284; // ecx
  unsigned int v285; // eax
  int v286; // eax
  unsigned int v287; // r9d
  unsigned int *v288; // rcx
  unsigned int v289; // r12d
  int v290; // r10d
  int v291; // r10d
  void *v292; // rax
  unsigned int *v293; // rcx
  unsigned int v294; // r12d
  int v295; // r9d
  int v296; // r10d
  int v297; // r10d
  void *v298; // rax
  int v299; // r11d
  unsigned int v300; // eax
  unsigned int v301; // esi
  HANDLE v302; // rax
  unsigned int *v303; // rax
  unsigned int *v304; // rsi
  FARPROC ProcAddress; // rax
  int v306; // eax
  unsigned int v307; // edx
  signed int LastError; // eax
  SIZE_T v309; // r13
  unsigned int *v310; // rcx
  unsigned int *v311; // r9
  SIZE_T v312; // r15
  unsigned int *v313; // rcx
  unsigned int v314; // r9d
  unsigned int *v315; // r10
  unsigned int v316; // r8d
  SIZE_T v317; // r12
  unsigned int v318; // ecx
  HANDLE v319; // rax
  _QWORD *v320; // rsi
  int v321; // r15d
  HANDLE v322; // rax
  void *v323; // rax
  const void *v324; // r13
  HANDLE v325; // rax
  void *v326; // rax
  void *v327; // r15
  HANDLE v328; // rax
  void *v329; // rax
  void *v330; // r12
  HANDLE v331; // rax
  void *v332; // r12
  HANDLE v333; // rax
  void *v334; // r12
  HANDLE v335; // rax
  HANDLE v336; // rax
  _QWORD *v337; // rsi
  void *v338; // r12
  HANDLE v339; // rax
  void *v340; // r12
  HANDLE v341; // rax
  void *v342; // r12
  HANDLE v343; // rax
  HANDLE v344; // rax
  unsigned int v345; // r12d
  unsigned int v346; // eax
  unsigned __int64 v347; // r15
  void *v348; // rax
  void *v349; // rdx
  DirectUI *v350; // r13
  unsigned __int8 *v351; // r9
  _BYTE *v352; // rsi
  int v353; // r11d
  unsigned int v354; // r8d
  char v355; // r10
  unsigned int v356; // ebx
  int v357; // eax
  int v358; // ecx
  unsigned int v359; // r10d
  unsigned int v360; // r11d
  int v361; // eax
  int v362; // ecx
  int v363; // ebx
  char v364; // di
  _BYTE *v365; // r15
  unsigned __int64 v366; // rsi
  unsigned __int8 *v367; // r14
  int v368; // ebx
  unsigned int v369; // r12d
  unsigned int v370; // r13d
  int v371; // r9d
  int v372; // r8d
  int v373; // eax
  int v374; // r9d
  int v375; // r10d
  int v376; // r8d
  int v377; // r11d
  int v378; // r10d
  unsigned int v379; // r11d
  int v380; // r10d
  int v381; // r11d
  unsigned int v382; // r10d
  int v383; // r11d
  int v384; // r10d
  int v385; // r11d
  unsigned int v386; // r10d
  int v387; // r11d
  int v388; // r10d
  unsigned int v389; // r11d
  int v390; // r10d
  int v391; // r11d
  int v392; // r10d
  int v393; // r11d
  int v394; // r10d
  int v395; // r11d
  int v396; // r10d
  int v397; // r11d
  unsigned int v398; // r10d
  int v399; // r11d
  unsigned int v400; // ecx
  int v401; // eax
  int v402; // r11d
  int v403; // ecx
  int v404; // r10d
  int v405; // r10d
  int v406; // r11d
  int v407; // r10d
  int v408; // r11d
  int v409; // r10d
  int v410; // r11d
  unsigned __int64 i; // rax
  DirectUI *v412; // rsi
  int v413; // r15d
  HANDLE v414; // rax
  int v415; // r11d
  int v416; // r15d
  unsigned int v417; // r11d
  int v418; // r11d
  unsigned int v419; // r10d
  __int64 v420; // r9
  __int64 v421; // r10
  void *v422; // rsi
  SIZE_T v423; // r13
  void *v424; // r12
  unsigned __int64 v425; // r9
  void *v426; // r11
  int *v427; // r9
  unsigned __int64 v428; // r11
  int v429; // eax
  unsigned __int64 v430; // r9
  unsigned int v431; // r10d
  HANDLE v432; // rax
  void *v433; // rsi
  HANDLE v434; // rax
  _QWORD *v435; // r12
  void *v436; // rsi
  HANDLE v437; // rax
  void *v438; // rsi
  HANDLE v439; // rax
  void *v440; // rsi
  HANDLE v441; // rax
  HANDLE v442; // rax
  void *v443; // rsi
  HANDLE v444; // rax
  void *v445; // rsi
  HANDLE v446; // rax
  void *v447; // rsi
  HANDLE v448; // rax
  void *v449; // rsi
  HANDLE v450; // rax
  void *v451; // rsi
  HANDLE v452; // rax
  HANDLE v453; // rax
  void *v454; // rsi
  HANDLE v455; // rax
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
  unsigned int v481; // r12d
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
  unsigned int v495; // r11d
  int v496; // r9d
  int *v497; // r10
  unsigned __int64 v498; // r10
  unsigned int v499; // r9d
  int v500; // r11d
  _DWORD *v501; // r10
  _QWORD *v502; // rcx
  unsigned int v503; // r11d
  void *v504; // rbx
  HANDLE v505; // rax
  void *v506; // rbx
  HANDLE v507; // rax
  HANDLE v508; // rax
  HANDLE v509; // rax
  int *v510; // r10
  unsigned __int64 v511; // r10
  unsigned int v512; // r9d
  int v513; // r11d
  _DWORD *v514; // r10
  _QWORD *v515; // rax
  unsigned int v516; // ecx
  unsigned int v517; // r9d
  size_t *v518; // r13
  int v519; // esi
  unsigned int v520; // r9d
  LPVOID v521; // r10
  unsigned int v522; // eax
  unsigned int v523; // esi
  HANDLE v524; // rax
  _DWORD *v525; // r12
  unsigned int v526; // r11d
  size_t v527; // rcx
  HANDLE v528; // rax
  int v529; // esi
  _QWORD *v530; // r12
  int v531; // esi
  unsigned __int64 v532; // rsi
  size_t *v533; // rax
  unsigned __int8 *v534; // r9
  unsigned __int8 v535; // dl
  unsigned __int64 v536; // rcx
  char *v537; // rcx
  int v538; // r11d
  unsigned int v539; // r10d
  unsigned int v540; // eax
  int v541; // r11d
  char v542; // r10
  int v543; // edi
  int v544; // r8d
  int v545; // ecx
  unsigned int v546; // r11d
  unsigned int v547; // ecx
  unsigned int v548; // r8d
  _BYTE *v549; // rdi
  int v550; // ebx
  char v551; // r15
  _BYTE *v552; // r14
  char *v553; // rdi
  unsigned __int8 *v554; // rdx
  unsigned int v555; // r13d
  int v556; // r12d
  int v557; // esi
  int v558; // r9d
  int v559; // r8d
  int v560; // eax
  int v561; // r9d
  int v562; // r8d
  int v563; // r11d
  int v564; // r10d
  int v565; // r11d
  int v566; // r10d
  int v567; // r11d
  unsigned int v568; // r10d
  int v569; // r11d
  int v570; // r10d
  int v571; // r11d
  int v572; // r10d
  unsigned int v573; // r11d
  int v574; // r10d
  unsigned int v575; // r11d
  unsigned int v576; // r10d
  int v577; // r11d
  int v578; // r10d
  int v579; // r11d
  unsigned int v580; // r10d
  int v581; // r11d
  int v582; // r10d
  int v583; // r11d
  int v584; // r10d
  unsigned int v585; // r11d
  int v586; // r10d
  int v587; // r11d
  int v588; // r10d
  unsigned int v589; // r11d
  int v590; // r10d
  int v591; // r11d
  int v592; // r10d
  int v593; // r11d
  int v594; // r10d
  int v595; // r11d
  void *v596; // rcx
  unsigned int v597; // esi
  HANDLE v598; // rax
  _DWORD *v599; // rax
  _DWORD *v600; // rbx
  HANDLE v601; // rax
  void *v602; // rax
  HANDLE v603; // rax
  _OWORD *v604; // rax
  HANDLE v605; // rax
  _QWORD *v606; // rax
  HANDLE v607; // rax
  HANDLE v608; // rax
  HANDLE v609; // rax
  HANDLE v610; // rax
  void *v611; // rbx
  HANDLE v612; // rax
  void *v613; // rbx
  HANDLE v614; // rax
  void *v615; // rbx
  HANDLE v616; // rax
  void *v617; // rbx
  HANDLE v618; // rax
  HANDLE v619; // rax
  const void **v620; // r12
  int v621; // esi
  int v622; // r9d
  int v623; // r9d
  unsigned int v624; // eax
  unsigned int v625; // ebx
  HANDLE v626; // rax
  _DWORD *v627; // rbx
  void *v628; // rcx
  void *v629; // rcx
  HANDLE v630; // rax
  int v631; // eax
  int v632; // ecx
  unsigned int v633; // eax
  int v634; // eax
  unsigned int v635; // r9d
  unsigned int *v636; // rcx
  int v637; // ebx
  unsigned int v638; // r12d
  int v639; // ebx
  void *v640; // rax
  unsigned int *v641; // rcx
  int v642; // ebx
  unsigned int v643; // r12d
  int v644; // r9d
  int v645; // ebx
  void *v646; // rax
  int v647; // ecx
  int v648; // r10d
  int v649; // r11d
  unsigned int v650; // eax
  unsigned int v651; // ebx
  HANDLE v652; // rax
  _DWORD *v653; // rax
  _DWORD *v654; // rbx
  FARPROC v655; // rax
  int v656; // eax
  unsigned int v657; // edx
  signed int v658; // eax
  size_t v659; // rcx
  _DWORD *v660; // r8
  unsigned int *v661; // r10
  SIZE_T v662; // rsi
  unsigned int *v663; // r8
  unsigned int v664; // r10d
  unsigned int *v665; // r11
  unsigned int v666; // r9d
  SIZE_T v667; // r12
  unsigned int v668; // r8d
  HANDLE v669; // rax
  _QWORD *v670; // rax
  _QWORD *v671; // rbx
  int v672; // esi
  char *v673; // r13
  HANDLE v674; // rax
  void *v675; // rax
  const void *v676; // r13
  HANDLE v677; // rax
  void *v678; // rax
  void *v679; // rsi
  HANDLE v680; // rax
  void *v681; // rax
  void *v682; // r12
  HANDLE v683; // rax
  void *v684; // r12
  HANDLE v685; // rax
  void *v686; // r12
  HANDLE v687; // rax
  HANDLE v688; // rax
  _QWORD *v689; // rbx
  void *v690; // r12
  HANDLE v691; // rax
  void *v692; // r12
  HANDLE v693; // rax
  void *v694; // r12
  HANDLE v695; // rax
  HANDLE v696; // rax
  size_t v697; // rbx
  int v698; // r12d
  __int64 v699; // rsi
  unsigned __int64 v700; // rsi
  unsigned __int64 v701; // rax
  SIZE_T v702; // rdx
  DirectUI *v703; // r9
  unsigned __int8 *v704; // r10
  int v705; // r11d
  unsigned int v706; // r8d
  char v707; // di
  int v708; // eax
  unsigned int v709; // ecx
  int v710; // r11d
  unsigned int v711; // ebx
  int v712; // eax
  int v713; // ecx
  _BYTE *v714; // rdi
  char v715; // dl
  _BYTE *v716; // r13
  int v717; // esi
  unsigned __int8 *v718; // r15
  SIZE_T v719; // r12
  unsigned int v720; // r14d
  int v721; // ecx
  int v722; // r10d
  int v723; // r9d
  int v724; // eax
  unsigned int v725; // r10d
  int v726; // r11d
  int v727; // r9d
  int v728; // r8d
  int v729; // r11d
  unsigned int v730; // r8d
  int v731; // r11d
  int v732; // r8d
  unsigned int v733; // r11d
  unsigned int v734; // r8d
  int v735; // r11d
  int v736; // r8d
  unsigned int v737; // r11d
  int v738; // r8d
  int v739; // r11d
  unsigned int v740; // ebx
  int v741; // r11d
  int v742; // ebx
  int v743; // r11d
  int v744; // ebx
  unsigned int v745; // r11d
  int v746; // ebx
  int v747; // r11d
  int v748; // ebx
  unsigned int v749; // r11d
  int v750; // eax
  unsigned int v751; // ebx
  int v752; // ecx
  int v753; // r11d
  int v754; // r11d
  int v755; // ebx
  int v756; // r11d
  int v757; // ebx
  int v758; // r11d
  int v759; // ebx
  unsigned __int64 k; // rax
  int v761; // edi
  HANDLE v762; // rax
  int v763; // esi
  int v764; // r11d
  unsigned int v765; // r11d
  int v766; // r11d
  unsigned int v767; // r10d
  __int64 v768; // r9
  __int64 v769; // r10
  const void *v770; // rbx
  SIZE_T v771; // rdi
  void *v772; // r12
  void *v773; // r9
  SIZE_T v774; // r11
  int *v775; // r9
  SIZE_T v776; // r11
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
  __int64 v807; // r11
  int *v808; // rax
  int v809; // r9d
  int v810; // r9d
  _QWORD *v811; // rax
  SIZE_T dwBytes; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int64 v813; // [rsp+40h] [rbp-C8h]
  void *Src; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int8 v815; // [rsp+50h] [rbp-B8h]
  unsigned int v816; // [rsp+54h] [rbp-B4h]
  _OWORD *v817; // [rsp+58h] [rbp-B0h] BYREF
  size_t v818; // [rsp+60h] [rbp-A8h] BYREF
  size_t Size; // [rsp+68h] [rbp-A0h] BYREF
  LPVOID lpMem; // [rsp+70h] [rbp-98h]
  LPVOID v821; // [rsp+78h] [rbp-90h]
  int v822; // [rsp+80h] [rbp-88h]
  unsigned int v823; // [rsp+84h] [rbp-84h] BYREF
  unsigned int v824; // [rsp+88h] [rbp-80h] BYREF
  size_t v825; // [rsp+90h] [rbp-78h] BYREF
  LPVOID v826; // [rsp+98h] [rbp-70h]
  size_t pcchLength; // [rsp+A0h] [rbp-68h] BYREF
  SIZE_T v828; // [rsp+A8h] [rbp-60h] BYREF
  void *v829; // [rsp+B0h] [rbp-58h] BYREF
  LPVOID v830; // [rsp+B8h] [rbp-50h] BYREF
  unsigned int v831; // [rsp+C0h] [rbp-48h]
  unsigned int v832; // [rsp+C4h] [rbp-44h]
  size_t *v833; // [rsp+C8h] [rbp-40h]
  int v834; // [rsp+D0h] [rbp-38h]
  void *v835; // [rsp+D8h] [rbp-30h] BYREF
  int v836; // [rsp+E0h] [rbp-28h]
  unsigned int v837; // [rsp+E4h] [rbp-24h] BYREF
  unsigned int v838; // [rsp+E8h] [rbp-20h] BYREF
  int v839; // [rsp+ECh] [rbp-1Ch]
  LPVOID v840; // [rsp+F0h] [rbp-18h] BYREF
  LPVOID v841[2]; // [rsp+F8h] [rbp-10h]
  int v842; // [rsp+108h] [rbp+0h]
  int v843; // [rsp+10Ch] [rbp+4h]
  int v844; // [rsp+110h] [rbp+8h]
  unsigned int v845; // [rsp+114h] [rbp+Ch]
  int v846; // [rsp+118h] [rbp+10h]
  int v847; // [rsp+11Ch] [rbp+14h]
  unsigned int v848; // [rsp+120h] [rbp+18h] BYREF
  unsigned int v849; // [rsp+124h] [rbp+1Ch]
  unsigned __int64 v850; // [rsp+128h] [rbp+20h] BYREF
  int v851; // [rsp+130h] [rbp+28h]
  unsigned int v852; // [rsp+134h] [rbp+2Ch]
  LPVOID v853; // [rsp+138h] [rbp+30h]
  unsigned int v854; // [rsp+140h] [rbp+38h] BYREF
  int v855; // [rsp+144h] [rbp+3Ch]
  unsigned int v856; // [rsp+148h] [rbp+40h]
  unsigned int v857; // [rsp+150h] [rbp+48h]
  unsigned int v858; // [rsp+158h] [rbp+50h]
  int v859; // [rsp+15Ch] [rbp+54h]
  LPVOID v860; // [rsp+160h] [rbp+58h]
  DirectUI *v861; // [rsp+168h] [rbp+60h]
  DirectUI *v862; // [rsp+170h] [rbp+68h]
  unsigned int v863; // [rsp+178h] [rbp+70h]
  unsigned int v864; // [rsp+17Ch] [rbp+74h]
  unsigned int v865; // [rsp+180h] [rbp+78h]
  unsigned int v866; // [rsp+184h] [rbp+7Ch]
  unsigned int v867; // [rsp+188h] [rbp+80h]
  unsigned int v868; // [rsp+18Ch] [rbp+84h] BYREF
  int v869; // [rsp+190h] [rbp+88h]
  unsigned int v870; // [rsp+194h] [rbp+8Ch]
  unsigned int v871; // [rsp+198h] [rbp+90h] BYREF
  LPVOID v872; // [rsp+1A0h] [rbp+98h]
  LPVOID v873; // [rsp+1A8h] [rbp+A0h]
  LPVOID v874[2]; // [rsp+1B0h] [rbp+A8h]
  int v875; // [rsp+1C0h] [rbp+B8h]
  int v876; // [rsp+1C4h] [rbp+BCh]
  int v877; // [rsp+1C8h] [rbp+C0h]
  int v878; // [rsp+1CCh] [rbp+C4h]
  int v879; // [rsp+1D0h] [rbp+C8h]
  int v880; // [rsp+1D4h] [rbp+CCh]
  int v881; // [rsp+1D8h] [rbp+D0h]
  int v882; // [rsp+1E0h] [rbp+D8h]
  int v883; // [rsp+1E8h] [rbp+E0h]
  LPVOID v884; // [rsp+1F0h] [rbp+E8h]
  int v885; // [rsp+1F8h] [rbp+F0h]
  unsigned int v886; // [rsp+1FCh] [rbp+F4h]
  LPVOID v887; // [rsp+200h] [rbp+F8h]
  int v888; // [rsp+208h] [rbp+100h]
  int *v889; // [rsp+210h] [rbp+108h] BYREF
  int v890; // [rsp+218h] [rbp+110h]
  int v891; // [rsp+21Ch] [rbp+114h]
  int v892; // [rsp+220h] [rbp+118h]
  unsigned int v893; // [rsp+224h] [rbp+11Ch]
  int v894; // [rsp+228h] [rbp+120h]
  unsigned int v895; // [rsp+22Ch] [rbp+124h]
  int v896; // [rsp+230h] [rbp+128h]
  unsigned __int64 v897; // [rsp+238h] [rbp+130h]
  void *v898; // [rsp+240h] [rbp+138h]
  unsigned __int64 v899; // [rsp+248h] [rbp+140h]
  int v900; // [rsp+250h] [rbp+148h]
  _OWORD *v901; // [rsp+258h] [rbp+150h]
  _QWORD *v902; // [rsp+260h] [rbp+158h]
  int v903; // [rsp+268h] [rbp+160h]
  unsigned __int64 v904; // [rsp+270h] [rbp+168h]
  void *v905; // [rsp+278h] [rbp+170h]
  void *v906; // [rsp+280h] [rbp+178h]
  HMODULE phModule; // [rsp+288h] [rbp+180h] BYREF
  unsigned int v908; // [rsp+290h] [rbp+188h]
  int v909; // [rsp+294h] [rbp+18Ch]
  int *v910; // [rsp+298h] [rbp+190h]
  _QWORD *v911; // [rsp+2A0h] [rbp+198h]
  _DWORD *v912; // [rsp+2A8h] [rbp+1A0h]
  void *v913; // [rsp+2B0h] [rbp+1A8h]
  unsigned int *v914; // [rsp+2B8h] [rbp+1B0h]
  _DWORD *v915; // [rsp+2C0h] [rbp+1B8h]
  __int64 v916; // [rsp+2C8h] [rbp+1C0h]
  _OWORD *v917; // [rsp+2D0h] [rbp+1C8h]
  _QWORD *v918; // [rsp+2D8h] [rbp+1D0h]
  unsigned __int64 v919; // [rsp+2E0h] [rbp+1D8h]
  unsigned __int64 v920; // [rsp+2E8h] [rbp+1E0h]
  unsigned __int64 v921; // [rsp+2F0h] [rbp+1E8h]
  void *v922; // [rsp+2F8h] [rbp+1F0h]
  void *v923; // [rsp+300h] [rbp+1F8h]
  HMODULE hModule; // [rsp+308h] [rbp+200h] BYREF
  int v925; // [rsp+310h] [rbp+208h]
  int v926; // [rsp+314h] [rbp+20Ch]
  _QWORD v927[2]; // [rsp+318h] [rbp+210h] BYREF
  int v928; // [rsp+328h] [rbp+220h]
  unsigned int v929; // [rsp+32Ch] [rbp+224h]
  int v930; // [rsp+330h] [rbp+228h]
  _QWORD v931[2]; // [rsp+338h] [rbp+230h] BYREF
  unsigned int v932; // [rsp+348h] [rbp+240h]
  unsigned int v933; // [rsp+34Ch] [rbp+244h]
  int v934; // [rsp+350h] [rbp+248h]
  _OWORD *v935; // [rsp+358h] [rbp+250h]
  __int64 v936; // [rsp+360h] [rbp+258h]
  SIZE_T v937; // [rsp+368h] [rbp+260h]
  __int64 *v938; // [rsp+370h] [rbp+268h]
  __int64 v939; // [rsp+378h] [rbp+270h]
  _OWORD *v940; // [rsp+380h] [rbp+278h]
  __int64 v941; // [rsp+388h] [rbp+280h]
  int *v942; // [rsp+390h] [rbp+288h]
  _QWORD *v943; // [rsp+398h] [rbp+290h]
  __int64 v944; // [rsp+3A0h] [rbp+298h]
  unsigned __int64 v945; // [rsp+3A8h] [rbp+2A0h]
  __int64 *v946; // [rsp+3B0h] [rbp+2A8h]
  __int64 v947; // [rsp+3B8h] [rbp+2B0h]
  void *j; // [rsp+3C0h] [rbp+2B8h] BYREF
  unsigned __int64 v949; // [rsp+3C8h] [rbp+2C0h]
  int v950; // [rsp+3D0h] [rbp+2C8h]

  v1 = 0;
  v950 = 0;
  v889 = 0LL;
  v842 = 0;
  v863 = 0;
  v840 = 0LL;
  v851 = 0;
  v864 = 0;
  v898 = LocalAlloc(0x40u, 4uLL);
  v2 = v898;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v840);
  if ( !v2 )
  {
    v840 = 0LL;
    v5 = -2147024882;
LABEL_11:
    v6 = v856;
    goto LABEL_12;
  }
  v840 = v2;
  v860 = 0LL;
  *(_OWORD *)v841 = 0LL;
  v901 = &unk_1806D5960;
  v7 = 0LL;
  lpMem = 0LL;
  v869 = 0;
  v839 = 0;
  ProcessHeap = GetProcessHeap();
  v9 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v824 = -1;
  v10 = v9;
  v5 = -1073741801;
  if ( !v9 )
  {
    LODWORD(v813) = -1073741801;
    goto LABEL_145;
  }
  v11 = v901;
  v817 = v10;
  *v10 = *v901;
  v10[1] = v11[1];
  v10[2] = v11[2];
  v10[3] = v11[3];
  v10[4] = v11[4];
  v10[5] = v11[5];
  v10[6] = v11[6];
  v10[7] = v11[7];
  v10[8] = v11[8];
  v10[9] = v11[9];
  v902 = &unk_1806D58B8;
  v12 = GetProcessHeap();
  v13 = HeapAlloc(v12, 8u, 8uLL);
  v14 = v13;
  if ( !v13 )
    goto LABEL_50;
  v860 = v13;
  *v13 = *v902;
  v897 = __rdtsc();
  LODWORD(dwBytes) = 0;
  v15 = RtlUIntAdd(4u, 4, (unsigned int *)&Src);
  v16 = v834;
  v5 = v15;
  LODWORD(v813) = v15;
  if ( v15 >= 0 )
    v16 = (int)Src;
  v834 = v16;
  if ( v15 < 0 )
    goto LABEL_51;
  v17 = RtlUIntAdd(0, v16, (unsigned int *)&dwBytes);
  v5 = v17 | 0x10000000;
  LODWORD(v813) = v17 | 0x10000000;
  if ( v17 < 0 )
    goto LABEL_51;
  v19 = RtlUIntAdd(v18, 160, (unsigned int *)&Src);
  LODWORD(v813) = v19;
  v5 = v19;
  if ( v19 >= 0 )
    v20 = (int)Src;
  v834 = v20;
  if ( v19 < 0 )
    goto LABEL_51;
  v21 = RtlUIntAdd(dwBytes, v20, (unsigned int *)&dwBytes);
  v5 = v23 | v21;
  LODWORD(v813) = v23 | v21;
  if ( (v23 | v21) < 0 )
    goto LABEL_51;
  v24 = RtlUIntAdd(v22, 8, (unsigned int *)&Src);
  LODWORD(v813) = v24;
  v5 = v24;
  if ( v24 >= 0 )
    v25 = (int)Src;
  v834 = v25;
  if ( v24 < 0 )
    goto LABEL_51;
  v26 = RtlUIntAdd(dwBytes, v25, (unsigned int *)&dwBytes);
  v5 = v28 | v26;
  LODWORD(v813) = v28 | v26;
  if ( (v28 | v26) < 0 )
    goto LABEL_51;
  v29 = RtlUIntAdd(v27, 8, (unsigned int *)&Src);
  LODWORD(v813) = v29;
  v5 = v29;
  if ( v29 >= 0 )
    v30 = (int)Src;
  v834 = v30;
  if ( v29 < 0 )
    goto LABEL_51;
  v31 = RtlUIntAdd(dwBytes, v30, (unsigned int *)&dwBytes);
  v5 = v33 | v31;
  LODWORD(v813) = v33 | v31;
  if ( (v33 | v31) < 0 )
    goto LABEL_51;
  if ( StringCchLengthW(L"shell32-license-ShowBackupReminder", v32, &pcchLength) < 0 )
    goto LABEL_52;
  v35 = RtlUIntAdd(v34, 2 * ((int)pcchLength + 1), (unsigned int *)&Src);
  LODWORD(v813) = v35;
  v5 = v35;
  if ( v35 >= 0 )
    v36 = (int)Src;
  v834 = v36;
  if ( v35 < 0 )
    goto LABEL_51;
  v37 = RtlUIntAdd(dwBytes, v36, (unsigned int *)&dwBytes);
  v5 = v37 | 0x10000000;
  LODWORD(v813) = v37 | 0x10000000;
  if ( v37 < 0 )
    goto LABEL_51;
  v39 = RtlUIntAdd(v38, v38, (unsigned int *)&Src);
  LODWORD(v813) = v39;
  v5 = v39;
  if ( v39 >= 0 )
    v40 = (int)Src;
  v834 = v40;
  if ( v39 < 0 )
    goto LABEL_51;
  v41 = RtlUIntAdd(dwBytes, v40, (unsigned int *)&dwBytes);
  v5 = v43 | v41;
  LODWORD(v813) = v43 | v41;
  if ( (v43 | v41) < 0 )
    goto LABEL_51;
  v44 = RtlUIntAdd(v42, v42, (unsigned int *)&Src);
  LODWORD(v813) = v44;
  v5 = v44;
  if ( v44 >= 0 )
    v45 = (int)Src;
  v834 = v45;
  if ( v44 < 0 )
    goto LABEL_51;
  v46 = RtlUIntAdd(dwBytes, v45, (unsigned int *)&dwBytes);
  v5 = v47 | v46;
  LODWORD(v813) = v47 | v46;
  if ( (v47 | v46) < 0 )
    goto LABEL_51;
  HIDWORD(Size) = dwBytes;
  v48 = dwBytes;
  v49 = GetProcessHeap();
  v50 = HeapAlloc(v49, 8u, v48);
  if ( !v50 )
  {
    v5 = -1073741801;
LABEL_50:
    LODWORD(v813) = v5;
LABEL_51:
    v7 = v10;
    goto LABEL_145;
  }
  lpMem = v50;
  LODWORD(Size) = 0;
  v881 = 0;
  v5 = RtlULongLongAdd((unsigned __int64)v50, 4LL, (unsigned __int64 *)&v829);
  LODWORD(v813) = v5;
  if ( v5 < 0 )
    goto LABEL_51;
  if ( v51 + 2 > (unsigned int *)((char *)v51 + HIDWORD(Size)) )
    goto LABEL_49;
  v53 = v829;
  *v51 = v52;
  *v53 = v881;
  v54 = Size + 1;
  LODWORD(Size) = Size + 1;
  if ( lpMem )
  {
    v58 = (int *)lpMem;
    v818 = (size_t)lpMem;
    if ( v54 )
    {
      while ( 1 )
      {
        v59 = RtlUIntAdd(4u, *v58, (unsigned int *)&Src);
        LODWORD(v813) = v59;
        v5 = v59;
        if ( v59 >= 0 )
          v61 = (unsigned int)Src;
        v843 = v61;
        if ( v59 < 0 )
          break;
        LODWORD(v813) = RtlULongLongAdd(v60, v61, &v818);
        v5 = v813;
        if ( (v813 & 0x80000000) != 0LL )
          break;
        v58 = (int *)v818;
        if ( v62 + 1 >= (unsigned int)Size )
          goto LABEL_68;
      }
      v56 = 4;
    }
    else
    {
LABEL_68:
      LODWORD(v813) = RtlULongLongAdd((unsigned __int64)v58, 4LL, (unsigned __int64 *)&v829);
      v5 = v813;
      if ( (v813 & 0x80000000) == 0LL )
      {
        if ( v63 + 41 > (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
          goto LABEL_49;
        v64 = v829;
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
    v55 = RtlUIntAdd(v52, 160, (unsigned int *)&Src);
    v57 = v843;
    v5 = v55;
    LODWORD(v813) = v55;
    if ( v55 >= 0 )
      v57 = (int)Src;
    v843 = v57;
    if ( v55 >= 0 )
    {
      LODWORD(v813) = RtlUIntAdd(HIDWORD(Size), v57, (unsigned int *)&Size + 1);
      v5 = v813;
      if ( (v813 & 0x80000000) == 0LL )
      {
        LODWORD(Size) = Size + 1;
        goto LABEL_73;
      }
    }
  }
  if ( v5 < 0 )
    goto LABEL_51;
LABEL_73:
  if ( lpMem )
  {
    v69 = (int *)lpMem;
    v818 = (size_t)lpMem;
    if ( (_DWORD)Size )
    {
      while ( 1 )
      {
        v70 = RtlUIntAdd(4u, *v69, (unsigned int *)&Src);
        LODWORD(v813) = v70;
        v5 = v70;
        if ( v70 >= 0 )
          v73 = (unsigned int)Src;
        v844 = v73;
        if ( v70 < 0 )
          break;
        LODWORD(v813) = RtlULongLongAdd(v72, v73, &v818);
        v5 = v813;
        if ( (v813 & 0x80000000) != 0LL )
        {
          v67 = 4;
          goto LABEL_90;
        }
        v69 = (int *)v818;
        if ( v74 + 1 >= (unsigned int)Size )
          goto LABEL_85;
      }
      v67 = v71;
    }
    else
    {
LABEL_85:
      LODWORD(v813) = RtlULongLongAdd((unsigned __int64)v69, 4LL, (unsigned __int64 *)&v829);
      v5 = v813;
      if ( (v813 & 0x80000000) == 0LL )
      {
        if ( v75 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
          goto LABEL_49;
        v76 = v829;
        *v75 = 8;
        *v76 = *v14;
        LODWORD(Size) = Size + 1;
      }
    }
  }
  else
  {
    v66 = RtlUIntAdd(v56, 8, (unsigned int *)&Src);
    v68 = v844;
    v5 = v66;
    LODWORD(v813) = v66;
    if ( v66 >= 0 )
      v68 = (int)Src;
    v844 = v68;
    if ( v66 >= 0 )
    {
      LODWORD(v813) = RtlUIntAdd(HIDWORD(Size), v68, (unsigned int *)&Size + 1);
      v5 = v813;
      if ( (v813 & 0x80000000) == 0LL )
      {
        LODWORD(Size) = Size + 1;
        goto LABEL_91;
      }
    }
  }
LABEL_90:
  if ( v5 < 0 )
    goto LABEL_51;
LABEL_91:
  v899 = v897;
  if ( lpMem )
  {
    v79 = (int *)lpMem;
    v818 = (size_t)lpMem;
    if ( (_DWORD)Size )
    {
      do
      {
        v80 = RtlUIntAdd(4u, *v79, (unsigned int *)&Src);
        LODWORD(v813) = v80;
        v5 = v80;
        if ( v80 >= 0 )
          v82 = (unsigned int)Src;
        v845 = v82;
        if ( v80 < 0 )
          goto LABEL_106;
        LODWORD(v813) = RtlULongLongAdd(v81, v82, &v818);
        v5 = v813;
        if ( (v813 & 0x80000000) != 0LL )
          goto LABEL_106;
        v79 = (int *)v818;
      }
      while ( v83 + 1 < (unsigned int)Size );
    }
    LODWORD(v813) = RtlULongLongAdd((unsigned __int64)v79, 4LL, (unsigned __int64 *)&v829);
    v5 = v813;
    if ( (v813 & 0x80000000) != 0LL )
      goto LABEL_106;
    if ( v84 + 3 <= (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
    {
      v85 = v829;
      *v84 = 8;
      *v85 = v899;
      LODWORD(Size) = Size + 1;
      goto LABEL_106;
    }
LABEL_49:
    v5 = -1073741789;
    goto LABEL_50;
  }
  v77 = RtlUIntAdd(v67, 8, (unsigned int *)&Src);
  v78 = v845;
  v5 = v77;
  LODWORD(v813) = v77;
  if ( v77 >= 0 )
    v78 = (unsigned int)Src;
  v845 = v78;
  if ( v77 >= 0 )
  {
    LODWORD(v813) = RtlUIntAdd(HIDWORD(Size), v78, (unsigned int *)&Size + 1);
    v5 = v813;
    if ( (v813 & 0x80000000) == 0LL )
    {
      LODWORD(Size) = Size + 1;
      goto LABEL_107;
    }
  }
LABEL_106:
  if ( v5 < 0 )
    goto LABEL_51;
LABEL_107:
  if ( StringCchLengthW(L"shell32-license-ShowBackupReminder", v78, &v818) < 0 )
  {
LABEL_52:
    v5 = -1073741762;
    goto LABEL_50;
  }
  LODWORD(v813) = RtlULongLongAdd(v818, 1LL, &v818);
  v5 = v813;
  if ( (v813 & 0x80000000) == 0LL )
  {
    if ( 2 * (_DWORD)v818 )
    {
      if ( lpMem )
      {
        v88 = 0;
        v89 = (int *)lpMem;
        v818 = (size_t)lpMem;
        if ( (_DWORD)Size )
        {
          while ( 1 )
          {
            v90 = RtlUIntAdd(4u, *v89, (unsigned int *)&Src);
            LODWORD(v813) = v90;
            v5 = v90;
            if ( v90 >= 0 )
              v92 = (unsigned int)Src;
            v846 = v92;
            if ( v90 < 0 )
              break;
            LODWORD(v813) = RtlULongLongAdd(v91, v92, &v818);
            v5 = v813;
            if ( (v813 & 0x80000000) != 0LL )
              break;
            v89 = (int *)v818;
            if ( ++v88 >= (unsigned int)Size )
              goto LABEL_122;
          }
        }
        else
        {
LABEL_122:
          LODWORD(v813) = RtlULongLongAdd((unsigned __int64)v89, 4LL, (unsigned __int64 *)&v829);
          v5 = v813;
          if ( (v813 & 0x80000000) == 0LL )
          {
            if ( (char *)v93 + v94 + 4 <= (char *)lpMem + HIDWORD(Size) )
            {
              v95 = v829;
              *v93 = v94;
              memcpy_0(v95, L"shell32-license-ShowBackupReminder", (unsigned int)v94);
              LODWORD(Size) = Size + 1;
            }
            else
            {
              v5 = -1073741789;
              LODWORD(v813) = -1073741789;
            }
          }
        }
      }
      else
      {
        v86 = RtlUIntAdd(4u, 2 * (int)v818, (unsigned int *)&Src);
        v87 = v846;
        v5 = v86;
        LODWORD(v813) = v86;
        if ( v86 >= 0 )
          v87 = (int)Src;
        v846 = v87;
        if ( v86 >= 0 )
        {
          LODWORD(v813) = RtlUIntAdd(HIDWORD(Size), v87, (unsigned int *)&Size + 1);
          v5 = v813;
          if ( (v813 & 0x80000000) == 0LL )
          {
            LODWORD(Size) = Size + 1;
            v5 = 0;
            LODWORD(v813) = 0;
          }
        }
      }
    }
    else
    {
      v5 = -1073741811;
      LODWORD(v813) = -1073741811;
    }
  }
  if ( v5 < 0 )
    goto LABEL_144;
  v882 = v851;
  if ( lpMem )
  {
    v99 = (int *)lpMem;
    v818 = (size_t)lpMem;
    if ( (_DWORD)Size )
    {
      while ( 1 )
      {
        v100 = RtlUIntAdd(4u, *v99, (unsigned int *)&Src);
        LODWORD(v813) = v100;
        v5 = v100;
        if ( v100 >= 0 )
          v102 = (unsigned int)Src;
        v847 = v102;
        if ( v100 < 0 )
          break;
        LODWORD(v813) = RtlULongLongAdd(v101, v102, &v818);
        v5 = v813;
        if ( (v813 & 0x80000000) != 0LL )
          break;
        v99 = (int *)v818;
        if ( v103 + 1 >= (unsigned int)Size )
          goto LABEL_140;
      }
      v97 = 4;
    }
    else
    {
LABEL_140:
      LODWORD(v813) = RtlULongLongAdd((unsigned __int64)v99, 4LL, (unsigned __int64 *)&v829);
      v5 = v813;
      if ( (v813 & 0x80000000) == 0LL )
      {
        if ( v104 + 2 > (unsigned int *)((char *)lpMem + HIDWORD(Size)) )
        {
LABEL_143:
          v5 = -1073741789;
          LODWORD(v813) = -1073741789;
LABEL_144:
          v7 = v817;
          goto LABEL_145;
        }
        v105 = v829;
        *v104 = v97;
        *v105 = v882;
        LODWORD(Size) = Size + 1;
      }
    }
  }
  else
  {
    v96 = RtlUIntAdd(4u, 4, (unsigned int *)&Src);
    v98 = v847;
    v5 = v96;
    LODWORD(v813) = v96;
    if ( v96 >= 0 )
      v98 = (int)Src;
    v847 = v98;
    if ( v96 >= 0 )
    {
      LODWORD(v813) = RtlUIntAdd(HIDWORD(Size), v98, (unsigned int *)&Size + 1);
      v5 = v813;
      if ( (v813 & 0x80000000) == 0LL )
      {
        LODWORD(Size) = Size + 1;
        goto LABEL_174;
      }
    }
  }
  if ( v5 < 0 )
    goto LABEL_144;
LABEL_174:
  v857 = v97;
  if ( lpMem )
  {
    v162 = (int *)lpMem;
    v818 = (size_t)lpMem;
    if ( (_DWORD)Size )
    {
      while ( 1 )
      {
        v163 = RtlUIntAdd(4u, *v162, (unsigned int *)&Src);
        LODWORD(v813) = v163;
        v5 = v163;
        if ( v163 >= 0 )
          v166 = (unsigned int)Src;
        v859 = v166;
        if ( v163 < 0 )
          break;
        LODWORD(v813) = RtlULongLongAdd(v165, v166, &v818);
        v5 = v813;
        if ( (v813 & 0x80000000) != 0LL )
        {
          v141 = 4;
          goto LABEL_216;
        }
        v162 = (int *)v818;
        if ( v167 + 1 >= (unsigned int)Size )
          goto LABEL_211;
      }
      v141 = v164;
      goto LABEL_216;
    }
LABEL_211:
    LODWORD(v813) = RtlULongLongAdd((unsigned __int64)v162, 4LL, (unsigned __int64 *)&v829);
    v5 = v813;
    if ( (v813 & 0x80000000) != 0LL )
      goto LABEL_216;
    if ( v168 + 2 <= (unsigned int *)((char *)lpMem + HIDWORD(Size)) )
    {
      v169 = v829;
      *v168 = v141;
      *v169 = v857;
      LODWORD(Size) = Size + 1;
      goto LABEL_216;
    }
    goto LABEL_143;
  }
  v140 = RtlUIntAdd(v97, v97, (unsigned int *)&Src);
  v142 = v859;
  v5 = v140;
  LODWORD(v813) = v140;
  if ( v140 >= 0 )
    v142 = (int)Src;
  v859 = v142;
  if ( v140 >= 0 )
  {
    LODWORD(v813) = RtlUIntAdd(HIDWORD(Size), v142, (unsigned int *)&Size + 1);
    v5 = v813;
    if ( (v813 & 0x80000000) == 0LL )
    {
      LODWORD(Size) = Size + 1;
      goto LABEL_180;
    }
  }
LABEL_216:
  if ( v5 < 0 )
    goto LABEL_609;
LABEL_180:
  v143 = RtlUIntAdd(v141, v141, (unsigned int *)&Src);
  v145 = v836;
  v5 = v143;
  LODWORD(v813) = v143;
  if ( v143 >= 0 )
    v145 = (int)Src;
  v836 = v145;
  if ( v143 < 0 )
    goto LABEL_218;
  LODWORD(dwBytes) = v145;
  v146 = RtlUIntAdd(v144, 8, (unsigned int *)&Src);
  LODWORD(v813) = v146;
  v148 = v147;
  v5 = v146;
  if ( v146 >= 0 )
    v148 = (int)Src;
  v836 = v148;
  if ( v146 < 0 )
    goto LABEL_218;
  LODWORD(v813) = RtlUIntAdd(v147, v148, (unsigned int *)&dwBytes);
  v5 = v813;
  if ( (v813 & 0x80000000) != 0LL )
    goto LABEL_218;
  v150 = RtlUIntAdd(v149, v149, (unsigned int *)&Src);
  LODWORD(v813) = v150;
  v5 = v150;
  if ( v150 >= 0 )
    v151 = (int)Src;
  v836 = v151;
  if ( v150 < 0 )
    goto LABEL_218;
  LODWORD(v813) = RtlUIntAdd(dwBytes, v151, (unsigned int *)&dwBytes);
  v5 = v813;
  if ( (v813 & 0x80000000) != 0LL )
    goto LABEL_218;
  v153 = RtlUIntAdd(v152, v152, (unsigned int *)&Src);
  LODWORD(v813) = v153;
  v5 = v153;
  if ( v153 >= 0 )
    v154 = (int)Src;
  v836 = v154;
  if ( v153 < 0 )
    goto LABEL_218;
  LODWORD(v813) = RtlUIntAdd(dwBytes, v154, (unsigned int *)&dwBytes);
  v5 = v813;
  if ( (v813 & 0x80000000) != 0LL )
    goto LABEL_218;
  v156 = RtlUIntAdd(v155, v155, (unsigned int *)&Src);
  LODWORD(v813) = v156;
  v5 = v156;
  if ( v156 >= 0 )
    v157 = (int)Src;
  v836 = v157;
  if ( v156 < 0 )
    goto LABEL_218;
  LODWORD(v813) = RtlUIntAdd(dwBytes, v157, (unsigned int *)&dwBytes);
  v5 = v813;
  if ( (v813 & 0x80000000) != 0LL )
    goto LABEL_218;
  v159 = RtlUIntAdd(v158, v158, (unsigned int *)&Src);
  LODWORD(v813) = v159;
  v5 = v159;
  if ( v159 >= 0 )
    v160 = (int)Src;
  v836 = v160;
  if ( v159 < 0 )
  {
LABEL_218:
    v161 = v857;
  }
  else
  {
    v5 = RtlUIntAdd(dwBytes, v160, (unsigned int *)&dwBytes);
    LODWORD(v813) = v5;
    v161 = v857;
    if ( v5 >= 0 )
      v161 = dwBytes;
  }
  v822 = v161;
  if ( v5 < 0 )
    goto LABEL_144;
  v821 = 0LL;
  v170 = 0;
  v873 = 0LL;
  v853 = 0LL;
  v171 = 0LL;
  v823 = 0;
  v818 = 0LL;
  v831 = 0;
  v833 = 0LL;
  v830 = 0LL;
  v849 = 0;
  v904 = __rdtsc();
  v838 = 8;
  v173 = RtlUIntAdd(8u, SHIDWORD(Size), &v838);
  if ( v173 >= 0 )
  {
    v174 = (v838 + 7) & 0xFFFFFFF8;
    if ( v174 >= v838 )
    {
      v838 = (v838 + 7) & 0xFFFFFFF8;
      v175 = v174;
      v176 = GetProcessHeap();
      v177 = HeapAlloc(v176, 8u, v175);
      if ( v177 )
      {
        j = v177;
        *v177 = Size;
        v173 = RtlULongLongAdd((unsigned __int64)v177, 4LL, (unsigned __int64 *)&j);
        if ( v173 < 0
          || (v179 = j,
              *(_DWORD *)j = HIDWORD(Size),
              v173 = RtlULongLongAdd((unsigned __int64)v179, v178, (unsigned __int64 *)&j),
              v173 < 0) )
        {
          v172 = 0LL;
        }
        else
        {
          *(_QWORD *)((char *)v177 + v838 - 8) = v904;
          memcpy_0(j, lpMem, HIDWORD(Size));
          v170 = v838;
          v172 = v177;
          v821 = v177;
          v177 = 0LL;
        }
        if ( v177 )
        {
          v180 = GetProcessHeap();
          HeapFree(v180, 0, v177);
          v172 = v821;
        }
      }
      else
      {
        v173 = -1073741801;
        v172 = 0LL;
      }
    }
    else
    {
      v173 = -1073741675;
    }
  }
  v5 = v173 | 0x10000000;
  LODWORD(v813) = v5;
  if ( v5 >= 0 )
  {
    v884 = 0LL;
    if ( v172 )
    {
      v182 = v170;
      v813 = v170;
      if ( v170 && (v183 = DirectUI::HAlloc((DirectUI *)(v170 + 8LL)), j = v183, (v184 = v183) != 0LL) )
      {
        v185 = (unsigned __int8 *)v821;
        v186 = 0;
        v815 = 0;
        v187 = 0LL;
        if ( v182 )
        {
          do
            v186 ^= *((_BYTE *)v821 + v187++);
          while ( v187 < v182 );
          v815 = v186;
        }
        v188 = v183;
        v949 = 0xC81ECB17B1B54A58uLL;
        v816 = 0;
        v189 = -1;
        LODWORD(dwBytes) = 0;
        v190 = 0;
        v191 = v182 & 7;
        if ( (v182 & 7) != 0 )
        {
          v816 = 0;
          LODWORD(dwBytes) = 0;
          v192 = 0;
          v193 = 0;
          v194 = 56;
          do
          {
            v195 = *v185++;
            if ( v193 >= 4 )
            {
              v196 = dwBytes;
              v192 |= v195 << v194;
            }
            else
            {
              v196 = (v195 << (v194 - 32)) | dwBytes;
              LODWORD(dwBytes) = v196;
            }
            ++v193;
            v194 -= 8;
          }
          while ( v193 < (int)v191 );
          v816 = v192;
          v190 = v196 ^ 0xB17A307A;
          v197 = v192 ^ 0x42F6B18D;
          v198 = v196 ^ 0xB17A307A;
          v199 = v192 ^ 0x42F6B18D;
          v200 = 0;
          if ( (v182 & 7) != 0 )
          {
            do
            {
              pcchLength = (size_t)(v188 + 1);
              if ( v200 >= 4 )
              {
                v199 = __ROL4__(v199, 8);
                v201 = v199;
              }
              else
              {
                v198 = __ROL4__(v198, 8);
                v201 = v198;
              }
              *v188 = v201;
              ++v200;
              v188 = (_BYTE *)pcchLength;
            }
            while ( v200 < (int)v191 );
          }
          if ( v191 <= 4 )
          {
            v189 = 0;
            if ( v191 < 4 )
              v190 = v190 >> (8 * (4 - v191)) << (8 * (4 - v191));
          }
          else
          {
            v189 = v197 >> (8 * (8 - v191)) << (8 * (8 - v191));
          }
          v184 = (char *)j;
        }
        pcchLength = v182 >> 3;
        if ( v182 >> 3 )
        {
          v202 = v188 + 7;
          v203 = pcchLength;
          v204 = v185 + 2;
          v205 = v816;
          v206 = dwBytes;
          v207 = WORD2(v949);
          LODWORD(Src) = WORD1(v949);
          do
          {
            v208 = *(v204 - 1) | (*(v204 - 2) << 8);
            v209 = v204[2] << 8;
            v210 = *v204;
            v204 += 8;
            v211 = *(v204 - 7) | ((v210 | (v208 << 8)) << 8);
            v212 = *(v204 - 3) | ((*(v204 - 4) | ((*(v204 - 5) | v209) << 8)) << 8);
            v213 = v212 ^ v189;
            v214 = HIDWORD(v949) ^ v211 ^ (v213 - 19032) ^ v190;
            v215 = (__ROR4__(v214, 7) + WORD1(v949) * __ROR4__(HIDWORD(v949) ^ v214, 15)) ^ v213;
            v216 = (v207 * __ROR4__(v215 - 1313519016, 9) - __ROR4__(v215, 10)) ^ v214;
            v217 = (__ROL4__(v216, 5) + HIWORD(v949) * __ROL4__(v216 ^ v207, 4)) ^ v215;
            v218 = (HIDWORD(v949) - (v217 ^ 0xB1B54A58)) ^ v216;
            v219 = (WORD1(v949) * (v218 - 19032) - (v218 >> 6)) ^ v217;
            v220 = (19032 * (v207 ^ __ROR4__(v219, 15))) ^ v218;
            v221 = (v207 * (HIWORD(v949) + __ROR4__(~v220, 3))) ^ v219;
            v222 = (v221 - 19032 - HIDWORD(v949)) ^ v220;
            v223 = ((_DWORD)Src * (v222 ^ HIWORD(v949))) ^ __ROR4__(v222, 10) ^ v221;
            v224 = __ROR4__(v223, 3) ^ (v207 * __ROL4__(v223 ^ 0x4A58, 6)) ^ v222;
            v225 = (19032 * (__ROR4__(v224, 15) - HIWORD(v949))) ^ v223;
            v226 = (v225 >> 15) ^ (19032 * __ROL4__(v225 - v207, 3)) ^ (v225 >> 1) ^ (19032 * (v225 ^ HIWORD(v949))) ^ v224;
            v227 = (WORD1(v949) * (v226 - v207) - (v226 >> 13)) ^ v225;
            v228 = __ROR4__(v227, 11) ^ (v207 * __ROR4__(-1313519016 - v227, 9)) ^ v226;
            v229 = (v228 + 1313519016 - HIWORD(v949)) ^ v227;
            v230 = (19032 * (v229 ^ WORD1(v949)) - __ROR4__(v229, 7)) ^ v228;
            v231 = (WORD1(v949) * __ROL4__(v230 ^ HIWORD(v949), 4) - __ROR4__(v230, 16)) ^ v229;
            v232 = (__ROR4__(v231, 4) + v207 * __ROR4__(-1313519016 - v231, 10)) ^ v230;
            v233 = __ROR4__(v232, 9) ^ (HIWORD(v949) * __ROR4__(v232 + 1313519016, 4)) ^ v231;
            v234 = (19032 * __ROL4__(HIDWORD(v949) ^ v233, 8) - __ROL4__(v233, 2)) ^ v232;
            v235 = (WORD1(v949) * __ROR4__(HIDWORD(v949) - v234, 11) - __ROR4__(v234, 12)) ^ v233;
            v236 = (v235 >> 8) ^ (v207 * (WORD1(v949) ^ v235)) ^ v234;
            v237 = v236 ^ v235 ^ 0xB1B54A58;
            v238 = v206 ^ v236;
            v239 = HIDWORD(v949) ^ v237;
            v206 = v211;
            *(v202 - 4) = v238;
            v240 = v205 ^ v239;
            *v202 = v240;
            v205 = v212;
            v241 = __ROR4__(v238, 8);
            *(v202 - 5) = v241;
            v202 += 8;
            v242 = __ROR4__(v240, 8);
            *(v202 - 9) = v242;
            v243 = __ROR4__(v241, 8);
            *(v202 - 14) = v243;
            v244 = __ROR4__(v242, 8);
            *(v202 - 10) = v244;
            v245 = __ROR4__(v243, 8);
            v246 = __ROR4__(v244, 8);
            *(v202 - 15) = v245;
            *(v202 - 11) = v246;
            v189 = __ROR4__(v246, 8);
            v190 = __ROR4__(v245, 8);
            --v203;
          }
          while ( v203 );
          v186 = v815;
          v1 = 0;
          v182 = v813;
          v171 = 0LL;
          v184 = (char *)j;
        }
        v247 = v182 + 8;
        *(_QWORD *)&v184[v182] = v186;
        v884 = v184;
        v945 = v182 + 8;
        v947 = 8LL;
        v946 = &qword_1806D58B0;
        v936 = 160LL;
        v935 = xmmword_1806D58C0;
        v248 = GetProcessHeap();
        v249 = HeapAlloc(v248, 8u, 0x30uLL);
        v250 = v249;
        if ( v249 )
        {
          *v249 = v247;
          v251 = GetProcessHeap();
          v252 = HeapAlloc(v251, 8u, v247);
          if ( !v252 )
            goto LABEL_265;
          *((_QWORD *)v250 + 1) = v252;
          memcpy_0(v252, v184, v247);
          v250[4] = 160;
          v253 = GetProcessHeap();
          v254 = HeapAlloc(v253, 8u, 0xA0uLL);
          if ( !v254 )
            goto LABEL_265;
          *((_QWORD *)v250 + 3) = v254;
          *v254 = xmmword_1806D58C0[0];
          v254[1] = xmmword_1806D58C0[1];
          v254[2] = xmmword_1806D58C0[2];
          v254[3] = xmmword_1806D58C0[3];
          v254[4] = xmmword_1806D58C0[4];
          v254[5] = xmmword_1806D58C0[5];
          v254[6] = xmmword_1806D58C0[6];
          v254[7] = xmmword_1806D58C0[7];
          v254[8] = xmmword_1806D58C0[8];
          v254[9] = xmmword_1806D58C0[9];
          v250[8] = 8;
          v255 = GetProcessHeap();
          v256 = HeapAlloc(v255, 8u, 8uLL);
          if ( v256 )
          {
            *((_QWORD *)v250 + 5) = v256;
            v171 = (size_t *)v250;
            *v256 = qword_1806D58B0;
            v181 = 0;
            v250 = 0LL;
          }
          else
          {
LABEL_265:
            v181 = -1073741801;
          }
          if ( v250 )
          {
            v257 = (void *)*((_QWORD *)v250 + 1);
            if ( v257 )
            {
              v258 = GetProcessHeap();
              HeapFree(v258, 0, v257);
              *((_QWORD *)v250 + 1) = 0LL;
            }
            v259 = (void *)*((_QWORD *)v250 + 3);
            if ( v259 )
            {
              v260 = GetProcessHeap();
              HeapFree(v260, 0, v259);
              *((_QWORD *)v250 + 3) = 0LL;
            }
            v261 = (void *)*((_QWORD *)v250 + 5);
            if ( v261 )
            {
              v262 = GetProcessHeap();
              HeapFree(v262, 0, v261);
              *((_QWORD *)v250 + 5) = 0LL;
            }
            v263 = GetProcessHeap();
            HeapFree(v263, 0, v250);
          }
        }
        else
        {
          v181 = -1073741801;
        }
        if ( v181 >= 0 )
        {
          v873 = v171;
          v171 = 0LL;
        }
      }
      else
      {
        v181 = -1073741823;
      }
      v264 = v884;
      if ( v884 )
      {
        v265 = GetProcessHeap();
        HeapFree(v265, 0, v264);
        v884 = 0LL;
      }
      if ( v171 )
      {
        v266 = (void *)v171[1];
        if ( v266 )
        {
          v267 = GetProcessHeap();
          HeapFree(v267, 0, v266);
          v171[1] = 0LL;
        }
        v268 = (void *)v171[3];
        if ( v268 )
        {
          v269 = GetProcessHeap();
          HeapFree(v269, 0, v268);
          v171[3] = 0LL;
        }
        v270 = (void *)v171[5];
        if ( v270 )
        {
          v271 = GetProcessHeap();
          HeapFree(v271, 0, v270);
          v171[5] = 0LL;
        }
        v272 = GetProcessHeap();
        HeapFree(v272, 0, v171);
      }
    }
    else
    {
      v181 = -1073741811;
    }
    v5 = v181 | 0x10000000;
    LODWORD(v813) = v5;
    if ( v5 < 0 )
      goto LABEL_371;
    v273 = (const void **)v873;
    LODWORD(dwBytes) = 4;
    v274 = RtlUIntAdd(4u, *(_DWORD *)v873, (unsigned int *)&dwBytes);
    if ( v274 < 0
      || (v274 = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes), v274 < 0)
      || (v274 = RtlUIntAdd(dwBytes, *((_DWORD *)v273 + 4), (unsigned int *)&dwBytes), v274 < 0)
      || (v274 = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes), v274 < 0) )
    {
      v275 = v858;
    }
    else
    {
      v274 = RtlUIntAdd(dwBytes, *((_DWORD *)v273 + 8), (unsigned int *)&dwBytes);
      v275 = v858;
      if ( v274 >= 0 )
        v275 = dwBytes;
      v858 = v275;
    }
    if ( v274 >= 0 )
    {
      v276 = v275;
      v277 = GetProcessHeap();
      v278 = HeapAlloc(v277, 8u, v276);
      if ( v278 )
      {
        *v278 = *(_DWORD *)v273;
        j = v278;
        v274 = RtlULongLongAdd((unsigned __int64)v278, 4LL, (unsigned __int64 *)&j);
        if ( v274 >= 0 )
        {
          memcpy_0(j, v273[1], *(unsigned int *)v273);
          v274 = RtlULongLongAdd((unsigned __int64)j, *(unsigned int *)v273, (unsigned __int64 *)&j);
          if ( v274 >= 0 )
          {
            v279 = j;
            *(_DWORD *)j = *((_DWORD *)v273 + 4);
            v274 = RtlULongLongAdd((unsigned __int64)v279, 4LL, (unsigned __int64 *)&j);
            if ( v274 >= 0 )
            {
              memcpy_0(j, v273[3], *((unsigned int *)v273 + 4));
              v274 = RtlULongLongAdd((unsigned __int64)j, *((unsigned int *)v273 + 4), (unsigned __int64 *)&j);
              if ( v274 >= 0 )
              {
                v280 = j;
                *(_DWORD *)j = *((_DWORD *)v273 + 8);
                v274 = RtlULongLongAdd((unsigned __int64)v280, 4LL, (unsigned __int64 *)&j);
                if ( v274 >= 0 )
                {
                  memcpy_0(j, v273[5], *((unsigned int *)v273 + 8));
                  v274 = RtlULongLongAdd((unsigned __int64)j, *((unsigned int *)v273 + 8), (unsigned __int64 *)&j);
                  if ( v274 >= 0 )
                  {
                    v853 = v278;
                    v278 = 0LL;
                    v823 = v858;
                  }
                }
              }
            }
          }
        }
        if ( v278 )
        {
          v281 = GetProcessHeap();
          HeapFree(v281, 0, v278);
        }
      }
      else
      {
        v274 = -1073741801;
      }
    }
    v5 = v274 | 0x10000000;
    LODWORD(v813) = v5;
    if ( v5 < 0 )
      goto LABEL_371;
    v905 = 0LL;
    v883 = 0;
    v282 = 0;
    v906 = 0LL;
    v885 = 0;
    v848 = 8;
    v283 = RtlUIntAdd(8u, v822, &v848);
    v5 = v283 | 0x10000000;
    LODWORD(v813) = v283 | 0x10000000;
    if ( v283 >= 0 )
    {
      v285 = (v848 + 7) & 0xFFFFFFF8;
      if ( v285 >= v848 )
      {
        v871 = (v848 + 7) & 0xFFFFFFF8;
        v286 = RtlUIntAdd(v285, v284, &v871);
        v287 = v870;
        v5 = v286;
        LODWORD(v813) = v286;
        if ( v286 >= 0 )
          v287 = v871;
        v870 = v287;
      }
      else
      {
        v5 = -1073741675;
        LODWORD(v813) = -1073741675;
      }
      if ( v5 < 0 )
        goto LABEL_371;
      if ( !lpMem || (unsigned int)Size <= 1 )
        goto LABEL_344;
      v288 = (unsigned int *)lpMem;
      j = lpMem;
      while ( 1 )
      {
        v289 = *v288;
        LODWORD(v813) = RtlULongLongAdd((unsigned __int64)v288, 4LL, (unsigned __int64 *)&j);
        v5 = v813;
        if ( (v813 & 0x80000000) != 0LL )
          break;
        LODWORD(v813) = RtlULongLongAdd((unsigned __int64)j, v289, (unsigned __int64 *)&j);
        v5 = v813;
        if ( (v813 & 0x80000000) != 0LL )
          break;
        v288 = (unsigned int *)j;
        if ( v290 != -1 )
        {
          LODWORD(v813) = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
          v5 = v813;
          if ( (v813 & 0x80000000) == 0LL )
          {
            v292 = j;
            v883 = v291;
            if ( !v291 )
              v292 = 0LL;
            v905 = v292;
          }
          break;
        }
      }
      if ( v5 < 0 )
        goto LABEL_371;
      if ( (unsigned int)Size > 2 )
      {
        v293 = (unsigned int *)lpMem;
        j = lpMem;
        while ( 1 )
        {
          v294 = *v293;
          LODWORD(v813) = RtlULongLongAdd((unsigned __int64)v293, 4LL, (unsigned __int64 *)&j);
          v5 = v813;
          if ( (v813 & 0x80000000) != 0LL )
            break;
          LODWORD(v813) = RtlULongLongAdd((unsigned __int64)j, v294, (unsigned __int64 *)&j);
          v5 = v813;
          if ( (v813 & 0x80000000) != 0LL )
            break;
          v293 = (unsigned int *)j;
          if ( (unsigned int)(v296 + 1) >= 2 )
          {
            LODWORD(v813) = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
            v5 = v813;
            if ( (v813 & 0x80000000) == 0LL )
            {
              v298 = j;
              v282 = v297;
              v885 = v297;
              if ( !v297 )
                v298 = 0LL;
              v906 = v298;
            }
            break;
          }
        }
        if ( v5 < 0 )
          goto LABEL_371;
        LODWORD(dwBytes) = 4;
        LODWORD(v813) = RtlUIntAdd(4u, v295, (unsigned int *)&dwBytes);
        v5 = v813;
        if ( (v813 & 0x80000000) != 0LL
          || (LODWORD(v813) = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes), v5 = v813, (v813 & 0x80000000) != 0LL)
          || (LODWORD(v813) = RtlUIntAdd(dwBytes, v299, (unsigned int *)&dwBytes), v5 = v813, (v813 & 0x80000000) != 0LL)
          || (LODWORD(v813) = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes), v5 = v813, (v813 & 0x80000000) != 0LL) )
        {
          v300 = v865;
        }
        else
        {
          v5 = RtlUIntAdd(dwBytes, v282, (unsigned int *)&dwBytes);
          LODWORD(v813) = v5;
          v300 = v865;
          if ( v5 >= 0 )
            v300 = dwBytes;
          v865 = v300;
        }
        if ( v5 < 0 )
          goto LABEL_371;
        if ( v300 > 0x400000 )
        {
          v5 = -2147418113;
LABEL_350:
          LODWORD(v813) = v5;
LABEL_371:
          v171 = 0LL;
          goto LABEL_505;
        }
        v831 = v300;
      }
      else
      {
LABEL_344:
        v5 = -1073741811;
        LODWORD(v813) = -1073741811;
      }
    }
    if ( v5 < 0 )
      goto LABEL_371;
    v301 = v831;
    v302 = GetProcessHeap();
    v303 = (unsigned int *)HeapAlloc(v302, 8u, v301);
    if ( v303 )
    {
      v304 = v303;
      v818 = (size_t)v303;
      v5 = 0x10000000;
    }
    else
    {
      v5 = -805306345;
      v304 = 0LL;
    }
    LODWORD(v813) = v5;
    if ( v5 < 0 )
      goto LABEL_371;
    if ( !v853 || !v304 )
    {
      v5 = -2147024809;
      goto LABEL_350;
    }
    v931[0] = v853;
    v932 = v823;
    v933 = v831;
    v931[1] = v304;
    v934 = 0;
    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
      && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
    {
      v306 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v931);
      v307 = v831;
      v5 = v306 | 0x10000000;
      if ( v306 >= 0 )
        v307 = v933;
      v831 = v307;
    }
    else
    {
      LastError = GetLastError();
      LODWORD(v813) = LastError;
      v5 = LastError;
      if ( LastError > 0 )
      {
        v5 = (unsigned __int16)LastError | 0x80070000;
        LODWORD(v813) = v5;
      }
      v307 = v831;
      if ( v5 < 0 )
      {
LABEL_369:
        if ( v5 == -805306333 )
        {
          v5 = -2147024774;
          LODWORD(v813) = -2147024774;
          goto LABEL_371;
        }
        if ( v5 < 0 )
          goto LABEL_371;
        pcchLength = 0LL;
        if ( v307 >= 4 )
        {
          v309 = *v304;
          v310 = v304 + 1;
          if ( v304 + 1 < v304 )
            goto LABEL_426;
          if ( v307 - 4 >= (unsigned int)v309 )
          {
            v311 = (unsigned int *)((char *)v310 + v309);
            v949 = (unsigned __int64)v310 + v309;
            if ( (unsigned int *)((char *)v310 + v309) < v310 || (unsigned int)v309 >= 0xFFFFFFFC )
              goto LABEL_426;
            if ( v307 - ((_DWORD)v309 + 4) >= 4 )
            {
              v312 = *v311;
              v313 = v311 + 1;
              if ( v311 + 1 < v311 )
                goto LABEL_426;
              v314 = v309 + 8;
              if ( (int)v309 + 8 < (unsigned int)(v309 + 4) )
                goto LABEL_426;
              if ( v307 - v314 >= (unsigned int)v312 )
              {
                v315 = (unsigned int *)((char *)v313 + v312);
                if ( (unsigned int *)((char *)v313 + v312) < v313 )
                  goto LABEL_426;
                v316 = v314 + v312;
                if ( v314 + (unsigned int)v312 < v314 )
                  goto LABEL_426;
                if ( v307 - v316 >= 4 )
                {
                  v317 = *v315;
                  Src = v315 + 1;
                  if ( v315 + 1 < v315 )
                    goto LABEL_426;
                  v318 = v316 + 4;
                  if ( v316 + 4 < v316 )
                    goto LABEL_426;
                  if ( v307 - v318 >= (unsigned int)v317 )
                  {
                    if ( v318 + (unsigned int)v317 >= v318 )
                    {
                      if ( v307 == v318 + (_DWORD)v317 && (unsigned int)(v317 + v312 + v309) + 12LL == v307 )
                      {
                        v319 = GetProcessHeap();
                        v320 = HeapAlloc(v319, 8u, 0x30uLL);
                        if ( !v320 )
                        {
                          v321 = -1073741801;
LABEL_416:
                          v171 = (size_t *)pcchLength;
                          v337 = 0LL;
                          if ( v321 < 0 )
                          {
                            v337 = (_QWORD *)pcchLength;
                            v171 = 0LL;
                          }
                          v833 = v171;
                          if ( v337 )
                          {
                            v338 = (void *)v337[1];
                            if ( v338 )
                            {
                              v339 = GetProcessHeap();
                              HeapFree(v339, 0, v338);
                              v337[1] = 0LL;
                            }
                            v340 = (void *)v337[3];
                            if ( v340 )
                            {
                              v341 = GetProcessHeap();
                              HeapFree(v341, 0, v340);
                              v337[3] = 0LL;
                            }
                            v342 = (void *)v337[5];
                            if ( v342 )
                            {
                              v343 = GetProcessHeap();
                              HeapFree(v343, 0, v342);
                              v337[5] = 0LL;
                            }
                            v344 = GetProcessHeap();
                            HeapFree(v344, 0, v337);
                            v833 = v171;
                          }
LABEL_428:
                          v5 = v321 | 0x10000000;
                          LODWORD(v813) = v5;
                          if ( v5 < 0 )
                            goto LABEL_505;
                          v862 = 0LL;
                          v345 = 0;
                          if ( !v171 || (pcchLength = v171[1]) == 0 || (v346 = *(_DWORD *)v171) == 0 )
                          {
                            v5 = -805306355;
                            LODWORD(v813) = -805306355;
                            goto LABEL_505;
                          }
                          v823 = 0;
                          v347 = v346 - 8LL;
                          v850 = v347;
                          v348 = DirectUI::HAlloc((DirectUI *)v347);
                          v835 = v348;
                          v350 = (DirectUI *)v348;
                          if ( v348 )
                          {
                            v351 = (unsigned __int8 *)pcchLength;
                            j = (void *)0x7F1137FAB69605ELL;
                            LOBYTE(v349) = 0;
                            v815 = 0;
                            v352 = v348;
                            v353 = 0;
                            v354 = v347 & 7;
                            if ( (v347 & 7) != 0 )
                            {
                              v822 = 0;
                              v816 = 0;
                              v355 = 56;
                              v356 = 0;
                              do
                              {
                                v357 = *v351++;
                                if ( v353 >= 4 )
                                {
                                  v358 = (v357 << v355) | v822;
                                  v822 = v358;
                                }
                                else
                                {
                                  v358 = v822;
                                  v356 |= v357 << (v355 - 32);
                                }
                                ++v353;
                                v355 -= 8;
                              }
                              while ( v353 < (int)v354 );
                              v816 = v356;
                              v359 = v356 ^ 0x92F65A5;
                              v360 = v358 ^ 0x699A899C;
                              v361 = v356 ^ 0x92F65A5;
                              v362 = v358 ^ 0x699A899C;
                              if ( (v347 & 7) != 0 )
                              {
                                v363 = 0;
                                do
                                {
                                  v949 = (unsigned __int64)(v352 + 1);
                                  if ( v363 >= 4 )
                                  {
                                    v362 = __ROL4__(v362, 8);
                                    v364 = v362;
                                  }
                                  else
                                  {
                                    v361 = __ROL4__(v361, 8);
                                    v364 = v361;
                                  }
                                  *v352 = v364;
                                  ++v363;
                                  v352 = (_BYTE *)v949;
                                }
                                while ( v363 < (int)v354 );
                              }
                              if ( v354 <= 4 )
                              {
                                v353 = 0;
                                if ( v354 < 4 )
                                  v359 = v359 >> (8 * (4 - v354)) << (8 * (4 - v354));
                              }
                              else
                              {
                                v353 = v360 >> (8 * (8 - v354)) << (8 * (8 - v354));
                              }
                            }
                            else
                            {
                              v822 = -1;
                              v359 = 0;
                              v816 = 0;
                            }
                            v949 = v347 >> 3;
                            if ( v347 >> 3 )
                            {
                              v365 = v352 + 7;
                              v366 = v949;
                              v367 = v351 + 2;
                              v368 = v822;
                              v369 = v816;
                              v370 = HIDWORD(j) ^ 0xAB69605E;
                              v349 = (void *)HIDWORD(j);
                              LODWORD(Src) = WORD1(j);
                              LODWORD(v813) = 24670;
                              LODWORD(dwBytes) = WORD2(j);
                              do
                              {
                                v371 = *(v367 - 1) | (*(v367 - 2) << 8);
                                v372 = v367[2] << 8;
                                v373 = *v367;
                                v367 += 8;
                                v374 = *(v367 - 7) | ((v373 | (v371 << 8)) << 8);
                                v375 = v374 ^ v359;
                                v376 = *(v367 - 3) | ((*(v367 - 4) | ((*(v367 - 5) | v372) << 8)) << 8);
                                v377 = v370 ^ v375 ^ v376 ^ v353;
                                v378 = (__ROL4__(v377, 10) + dwBytes * __ROL4__(v377 + 1419157410, 5)) ^ v375;
                                v379 = (WORD1(j) * __ROR4__((_DWORD)v349 + v378, 9) - __ROL4__(v378, 2)) ^ v377;
                                v380 = (v813 * (v379 - dwBytes) - (v379 >> 13)) ^ v378;
                                v381 = (HIWORD(j) * __ROL4__(WORD1(j) ^ v380, 6) - __ROL4__(v380, 2)) ^ v379;
                                v382 = ((_DWORD)v349 - (v381 ^ 0xAB69605E)) ^ v380;
                                v383 = ((_DWORD)Src * (dwBytes ^ v382)) ^ __ROR4__(v382, 6) ^ v381;
                                v384 = (__ROL4__(v383, 2) + v813 * __ROR4__((_DWORD)v349 + v383, 15)) ^ v382;
                                v385 = (HIWORD(j) * __ROR4__(v384 + 1419157410, 14) - __ROL4__(v384, 8)) ^ v383;
                                v386 = __ROR4__(v385, 10) ^ (dwBytes * __ROR4__(v385 ^ 0xAB69605E, 12)) ^ v384;
                                v387 = (v386 >> 10) ^ (WORD1(j) * (HIWORD(j) ^ v386)) ^ v385;
                                v388 = (HIWORD(j) * (v813 + __ROR4__(~v387, 5))) ^ v386;
                                v389 = (v388 - HIWORD(j)) ^ 0xAB69605E ^ v387;
                                v390 = ((v389 >> 2) + dwBytes * __ROL4__(HIWORD(j) ^ v389, 2)) ^ v388;
                                v391 = (__ROL4__(v390, 7) + WORD1(j) * __ROR4__(v390 - (_DWORD)v349, 6)) ^ v389;
                                v392 = (v813 * (dwBytes ^ v391) + __ROR4__(v391, 9)) ^ v390;
                                v393 = (__ROL4__(v392, 7) + HIWORD(j) * __ROL4__(WORD1(j) ^ v392, 5)) ^ v391;
                                v394 = v370 ^ v393 ^ v392;
                                v395 = (dwBytes * (__ROR4__(v394, 3) - WORD1(j))) ^ v393;
                                v396 = (v813 * __ROR4__(v395 - (_DWORD)v349, 1) - __ROR4__(v395, 6)) ^ v394;
                                v397 = (__ROL4__(v396, 14) + HIWORD(j) * __ROL4__(v396 - 1419157410, 3)) ^ v395;
                                v398 = (dwBytes * __ROL4__(v397 - 1419157410, 15) - __ROR4__(v397, 14)) ^ v396;
                                v399 = (v398 >> 3) ^ (WORD1(j) * (v813 ^ v398)) ^ v397;
                                v400 = v399 ^ (unsigned int)v349;
                                v401 = v399;
                                v402 = v368 ^ v399;
                                v368 = v376;
                                v403 = v369 ^ __ROL4__(v401, 2) ^ (v813 * __ROL4__(v400, 4));
                                v369 = v374;
                                v404 = v403 ^ v398;
                                *(v365 - 4) = v404;
                                *v365 = v402;
                                v365 += 8;
                                v405 = __ROR4__(v404, 8);
                                *(v365 - 13) = v405;
                                v406 = __ROR4__(v402, 8);
                                *(v365 - 9) = v406;
                                v407 = __ROR4__(v405, 8);
                                *(v365 - 14) = v407;
                                v408 = __ROR4__(v406, 8);
                                *(v365 - 10) = v408;
                                v409 = __ROR4__(v407, 8);
                                v410 = __ROR4__(v408, 8);
                                *(v365 - 15) = v409;
                                *(v365 - 11) = v410;
                                v353 = __ROR4__(v410, 8);
                                v359 = __ROR4__(v409, 8);
                                --v366;
                              }
                              while ( v366 );
                              LOBYTE(v349) = v815;
                              v1 = 0;
                              v347 = v850;
                              v345 = 0;
                              v350 = (DirectUI *)v835;
                            }
                            for ( i = 0LL; i < v347; ++i )
                              LOBYTE(v349) = *((_BYTE *)v350 + i) ^ (unsigned __int8)v349;
                            if ( (unsigned __int8)v349 == *(_QWORD *)(v347 + pcchLength) )
                            {
                              v412 = v350;
                              v862 = v350;
                              v345 = v347;
                              v350 = 0LL;
                              v413 = v823;
                            }
                            else
                            {
                              v412 = v862;
                              v413 = -1073425151;
                            }
                            if ( v350 )
                            {
                              DirectUI::HFree(v350, v349);
                              v412 = v862;
                            }
                            if ( v413 >= 0 )
                            {
                              v830 = v412;
                              v5 = 0x10000000;
                              v412 = 0LL;
                              v862 = 0LL;
                              v849 = v345;
                              goto LABEL_466;
                            }
                          }
                          else
                          {
                            v412 = v862;
                          }
                          v345 = v849;
                          v5 = -805306367;
LABEL_466:
                          LODWORD(v813) = v5;
                          if ( v412 )
                          {
                            v414 = GetProcessHeap();
                            HeapFree(v414, 0, v412);
                            v345 = v849;
                            v862 = 0LL;
                          }
                          if ( v5 < 0 )
                            goto LABEL_504;
                          LODWORD(dwBytes) = 0;
                          j = v830;
                          if ( v345 >= 4 )
                          {
                            v822 = *(_DWORD *)v830;
                            v416 = RtlULongLongAdd((unsigned __int64)v830, 4LL, (unsigned __int64 *)&j);
                            if ( v416 < 0 )
                              goto LABEL_503;
                            v416 = RtlUIntAdd(0, v415, (unsigned int *)&dwBytes);
                            if ( v416 < 0 )
                              goto LABEL_503;
                            if ( v345 - (unsigned int)dwBytes >= v417 )
                            {
                              v416 = RtlULongLongAdd((unsigned __int64)j, v417, (unsigned __int64 *)&j);
                              if ( v416 < 0 )
                                goto LABEL_503;
                              v416 = RtlUIntAdd(dwBytes, v418, (unsigned int *)&dwBytes);
                              if ( v416 < 0 )
                                goto LABEL_503;
                              if ( v345 - (unsigned int)dwBytes >= v419 )
                              {
                                v416 = RtlUIntAdd(dwBytes, v419, (unsigned int *)&dwBytes);
                                if ( v416 < 0 )
                                  goto LABEL_503;
                                v422 = j;
                                v423 = (unsigned int)v421;
                                if ( (unsigned __int64)v345 + v420 >= (unsigned __int64)j + v421
                                  && v420 + v345 - (unsigned __int64)j - v421 < 8 )
                                {
                                  v816 = 0;
                                  v424 = 0LL;
                                  v416 = 0;
                                  if ( !j )
                                    goto LABEL_492;
                                  v416 = RtlULongLongAdd(
                                           (unsigned __int64)j,
                                           (unsigned int)v421,
                                           (unsigned __int64 *)&v835);
                                  if ( v416 < 0 )
                                    goto LABEL_500;
                                  v426 = v835;
                                  if ( v422 < v835 )
                                  {
                                    while ( 1 )
                                    {
                                      v416 = RtlULongLongAdd(v425, 4LL, (unsigned __int64 *)&v835);
                                      if ( v416 < 0 )
                                        goto LABEL_500;
                                      if ( (unsigned __int64)v835 > v428 )
                                        goto LABEL_495;
                                      v429 = RtlUIntAdd(4u, *v427, (unsigned int *)&Src);
                                      v416 = v429;
                                      if ( v429 >= 0 )
                                        v431 = (unsigned int)Src;
                                      v886 = v431;
                                      if ( v429 < 0 )
                                        goto LABEL_500;
                                      v416 = RtlULongLongAdd(v430, v431, &v850);
                                      if ( v416 < 0 )
                                        goto LABEL_500;
                                      v425 = v850;
                                      if ( v850 > (unsigned __int64)v426 )
                                        goto LABEL_495;
                                      ++v816;
                                      if ( v850 >= (unsigned __int64)v426 )
                                      {
                                        LODWORD(v421) = v423;
                                        break;
                                      }
                                    }
                                  }
                                  if ( (void *)v425 == v426 )
                                  {
LABEL_492:
                                    if ( (_DWORD)v421 )
                                    {
                                      v432 = GetProcessHeap();
                                      v424 = HeapAlloc(v432, 8u, v423);
                                      if ( !v424 )
                                      {
                                        v416 = -1073741801;
                                        goto LABEL_500;
                                      }
                                      v416 = 0;
                                    }
                                    if ( v422 )
                                      memcpy_0(v424, v422, v423);
                                    LODWORD(v841[0]) = v816;
                                    v841[1] = v424;
LABEL_500:
                                    if ( v416 < 0 || v822 == LODWORD(v841[0]) )
                                      goto LABEL_503;
                                    goto LABEL_502;
                                  }
LABEL_495:
                                  v416 = -1073741811;
LABEL_503:
                                  v5 = v416 | 0x10000000;
                                  LODWORD(v813) = v5;
LABEL_504:
                                  v171 = v833;
                                  goto LABEL_505;
                                }
                              }
                            }
                          }
LABEL_502:
                          v416 = -1073741762;
                          goto LABEL_503;
                        }
                        if ( v818 == -4LL )
                        {
                          *(_DWORD *)v320 = 0;
                          v320[1] = 0LL;
                        }
                        else
                        {
                          *(_DWORD *)v320 = v309;
                          v322 = GetProcessHeap();
                          v323 = HeapAlloc(v322, 8u, v309);
                          if ( !v323 )
                            goto LABEL_397;
                          v320[1] = v323;
                          memcpy_0(v323, (const void *)(v818 + 4), v309);
                        }
                        v324 = (const void *)(v949 + 4);
                        if ( v949 == -4LL )
                        {
                          *((_DWORD *)v320 + 4) = 0;
                          v320[3] = 0LL;
                        }
                        else
                        {
                          *((_DWORD *)v320 + 4) = v312;
                          v325 = GetProcessHeap();
                          v326 = HeapAlloc(v325, 8u, v312);
                          if ( !v326 )
                            goto LABEL_397;
                          v320[3] = v326;
                          memcpy_0(v326, v324, v312);
                        }
                        v327 = Src;
                        if ( !Src )
                        {
                          *((_DWORD *)v320 + 8) = 0;
                          v320[5] = 0LL;
                          goto LABEL_407;
                        }
                        *((_DWORD *)v320 + 8) = v317;
                        v328 = GetProcessHeap();
                        v329 = HeapAlloc(v328, 8u, v317);
                        if ( v329 )
                        {
                          v320[5] = v329;
                          memcpy_0(v329, v327, v317);
LABEL_407:
                          pcchLength = (size_t)v320;
                          v321 = 0;
                          v320 = 0LL;
LABEL_408:
                          if ( v320 )
                          {
                            v330 = (void *)v320[1];
                            if ( v330 )
                            {
                              v331 = GetProcessHeap();
                              HeapFree(v331, 0, v330);
                              v320[1] = 0LL;
                            }
                            v332 = (void *)v320[3];
                            if ( v332 )
                            {
                              v333 = GetProcessHeap();
                              HeapFree(v333, 0, v332);
                              v320[3] = 0LL;
                            }
                            v334 = (void *)v320[5];
                            if ( v334 )
                            {
                              v335 = GetProcessHeap();
                              HeapFree(v335, 0, v334);
                              v320[5] = 0LL;
                            }
                            v336 = GetProcessHeap();
                            HeapFree(v336, 0, v320);
                          }
                          goto LABEL_416;
                        }
LABEL_397:
                        v321 = -1073741801;
                        goto LABEL_408;
                      }
                      goto LABEL_393;
                    }
LABEL_426:
                    v321 = -1073741675;
                    goto LABEL_427;
                  }
                }
              }
            }
          }
        }
LABEL_393:
        v321 = -1073741762;
LABEL_427:
        v171 = 0LL;
        goto LABEL_428;
      }
      v5 = -2147467259;
    }
    LODWORD(v813) = v5;
    goto LABEL_369;
  }
LABEL_505:
  v433 = v821;
  if ( v821 )
  {
    v434 = GetProcessHeap();
    HeapFree(v434, 0, v433);
  }
  v435 = v873;
  if ( v873 )
  {
    v436 = (void *)*((_QWORD *)v873 + 1);
    if ( v436 )
    {
      v437 = GetProcessHeap();
      HeapFree(v437, 0, v436);
      v435[1] = 0LL;
    }
    v438 = (void *)v435[3];
    if ( v438 )
    {
      v439 = GetProcessHeap();
      HeapFree(v439, 0, v438);
      v435[3] = 0LL;
    }
    v440 = (void *)v435[5];
    if ( v440 )
    {
      v441 = GetProcessHeap();
      HeapFree(v441, 0, v440);
      v435[5] = 0LL;
    }
    v442 = GetProcessHeap();
    HeapFree(v442, 0, v435);
    v873 = 0LL;
  }
  v443 = v853;
  if ( v853 )
  {
    v444 = GetProcessHeap();
    HeapFree(v444, 0, v443);
  }
  v445 = (void *)v818;
  if ( v818 )
  {
    v446 = GetProcessHeap();
    HeapFree(v446, 0, v445);
  }
  if ( v171 )
  {
    v447 = (void *)v171[1];
    if ( v447 )
    {
      v448 = GetProcessHeap();
      HeapFree(v448, 0, v447);
      v171[1] = 0LL;
    }
    v449 = (void *)v171[3];
    if ( v449 )
    {
      v450 = GetProcessHeap();
      HeapFree(v450, 0, v449);
      v171[3] = 0LL;
    }
    v451 = (void *)v171[5];
    if ( v451 )
    {
      v452 = GetProcessHeap();
      HeapFree(v452, 0, v451);
      v171[5] = 0LL;
    }
    v453 = GetProcessHeap();
    HeapFree(v453, 0, v171);
  }
  v454 = v830;
  if ( v830 )
  {
    v455 = GetProcessHeap();
    HeapFree(v455, 0, v454);
  }
  if ( v5 < 0 )
    goto LABEL_144;
  if ( !LODWORD(v841[0]) )
  {
LABEL_536:
    v5 = -1073425151;
LABEL_539:
    LODWORD(v813) = v5;
    goto LABEL_144;
  }
  v456 = 4LL;
  if ( v841[1] )
  {
    pcchLength = (size_t)v841[1];
    LODWORD(v813) = RtlULongLongAdd((unsigned __int64)v841[1], 4LL, &pcchLength);
    v5 = v813;
    if ( (v813 & 0x80000000) != 0LL )
    {
      v457 = v888;
      v458 = v910;
    }
    else
    {
      v458 = (int *)pcchLength;
      v888 = v457;
      if ( !v457 )
        v458 = 0LL;
      v910 = v458;
    }
    if ( (v813 & 0x80000000) != 0LL )
      goto LABEL_144;
    if ( v457 != (_DWORD)v456 )
      goto LABEL_552;
    v839 = *v458;
  }
  else
  {
    v5 = -1073741811;
    LODWORD(v813) = -1073741811;
  }
  if ( v5 < 0 )
    goto LABEL_144;
  v5 = v839;
  if ( v839 == -805306333 )
    v5 = -2147024774;
  LODWORD(v813) = v5;
  v839 = v5;
  if ( v5 != -2147024774 && v5 < 0 )
    goto LABEL_609;
  if ( LODWORD(v841[0]) != 6 )
  {
    v5 = -1073425151;
LABEL_607:
    LODWORD(v813) = v5;
    goto LABEL_609;
  }
  if ( v841[1] )
  {
    v459 = v841[1];
    j = v841[1];
    do
    {
      LODWORD(v813) = RtlULongLongAdd((unsigned __int64)v459, v456, (unsigned __int64 *)&j);
      v5 = v813;
      if ( (v813 & 0x80000000) != 0LL )
        goto LABEL_563;
      LODWORD(v813) = RtlULongLongAdd((unsigned __int64)j, v460, (unsigned __int64 *)&j);
      v5 = v813;
      if ( (v813 & 0x80000000) != 0LL )
        goto LABEL_563;
      v459 = j;
    }
    while ( v461 == -1 );
    LODWORD(v813) = RtlULongLongAdd((unsigned __int64)j, v456, (unsigned __int64 *)&j);
    v5 = v813;
    if ( (v813 & 0x80000000) != 0LL )
    {
LABEL_563:
      v462 = v890;
      v463 = v911;
      goto LABEL_564;
    }
    v463 = j;
    v890 = v462;
    if ( !v462 )
      v463 = 0LL;
    v911 = v463;
LABEL_564:
    if ( v5 < 0 )
      goto LABEL_609;
    if ( v462 != 8 )
      goto LABEL_606;
    v916 = *v463;
  }
  else
  {
    v5 = -1073741811;
    LODWORD(v813) = -1073741811;
  }
  if ( v5 >= 0 )
  {
    if ( v841[1] )
    {
      v464 = v841[1];
      j = v841[1];
      do
      {
        LODWORD(v813) = RtlULongLongAdd((unsigned __int64)v464, v456, (unsigned __int64 *)&j);
        v5 = v813;
        if ( (v813 & 0x80000000) != 0LL )
          goto LABEL_578;
        LODWORD(v813) = RtlULongLongAdd((unsigned __int64)j, v465, (unsigned __int64 *)&j);
        v5 = v813;
        if ( (v813 & 0x80000000) != 0LL )
          goto LABEL_578;
        v464 = j;
      }
      while ( (unsigned int)(v466 + 1) < 2 );
      LODWORD(v813) = RtlULongLongAdd((unsigned __int64)j, v456, (unsigned __int64 *)&j);
      v5 = v813;
      if ( (v813 & 0x80000000) != 0LL )
      {
LABEL_578:
        v467 = v891;
        v468 = v912;
        goto LABEL_579;
      }
      v468 = j;
      v891 = v467;
      if ( !v467 )
        v468 = 0LL;
      v912 = v468;
LABEL_579:
      if ( v5 < 0 )
        goto LABEL_609;
      if ( v467 != (_DWORD)v456 )
        goto LABEL_606;
      v895 = *v468;
    }
    else
    {
      v5 = -1073741811;
      LODWORD(v813) = -1073741811;
    }
    if ( v5 >= 0 )
    {
      if ( !v841[1] )
      {
        v5 = -1073741811;
        goto LABEL_607;
      }
      v469 = v841[1];
      j = v841[1];
      while ( 1 )
      {
        LODWORD(v813) = RtlULongLongAdd((unsigned __int64)v469, v456, (unsigned __int64 *)&j);
        v5 = v813;
        if ( (v813 & 0x80000000) != 0LL )
          break;
        LODWORD(v813) = RtlULongLongAdd((unsigned __int64)j, v470, (unsigned __int64 *)&j);
        v5 = v813;
        if ( (v813 & 0x80000000) != 0LL )
          break;
        v469 = j;
        if ( (unsigned int)(v471 + 1) >= 3 )
        {
          LODWORD(v813) = RtlULongLongAdd((unsigned __int64)j, v456, (unsigned __int64 *)&j);
          v5 = v813;
          if ( (v813 & 0x80000000) == 0LL )
          {
            v473 = j;
            v892 = v472;
            if ( !v472 )
              v473 = 0LL;
            v913 = v473;
          }
          break;
        }
      }
      if ( v5 < 0 )
        goto LABEL_609;
      v474 = (unsigned int *)v841[1];
      j = v841[1];
      do
      {
        v475 = *v474;
        LODWORD(v813) = RtlULongLongAdd((unsigned __int64)v474, 4LL, (unsigned __int64 *)&j);
        v5 = v813;
        if ( (v813 & 0x80000000) != 0LL )
          goto LABEL_602;
        LODWORD(v813) = RtlULongLongAdd((unsigned __int64)j, v475, (unsigned __int64 *)&j);
        v5 = v813;
        if ( (v813 & 0x80000000) != 0LL )
          goto LABEL_602;
        v474 = (unsigned int *)j;
      }
      while ( (unsigned int)(v476 + 1) < 4 );
      LODWORD(v813) = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
      v5 = v813;
      if ( (v813 & 0x80000000) != 0LL )
      {
LABEL_602:
        v477 = v880;
        v478 = v914;
        goto LABEL_603;
      }
      v478 = (unsigned int *)j;
      v880 = v477;
      if ( !v477 )
        v478 = 0LL;
      v914 = v478;
LABEL_603:
      if ( v5 < 0 )
      {
        v479 = v893;
        goto LABEL_611;
      }
      if ( v477 == 4 )
      {
        v479 = *v478;
        v893 = *v478;
LABEL_611:
        if ( v5 < 0 )
          goto LABEL_609;
        v480 = (unsigned int *)v841[1];
        j = v841[1];
        do
        {
          v481 = *v480;
          LODWORD(v813) = RtlULongLongAdd((unsigned __int64)v480, 4LL, (unsigned __int64 *)&j);
          v5 = v813;
          if ( (v813 & 0x80000000) != 0LL )
            goto LABEL_620;
          LODWORD(v813) = RtlULongLongAdd((unsigned __int64)j, v481, (unsigned __int64 *)&j);
          v5 = v813;
          if ( (v813 & 0x80000000) != 0LL )
            goto LABEL_620;
          v480 = (unsigned int *)j;
        }
        while ( (unsigned int)(v484 + 1) < 5 );
        LODWORD(v813) = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
        v5 = v813;
        if ( (v813 & 0x80000000) != 0LL )
        {
LABEL_620:
          v485 = v894;
          v486 = v915;
          goto LABEL_621;
        }
        v486 = j;
        v894 = v485;
        if ( !v485 )
          v486 = 0LL;
        v915 = v486;
LABEL_621:
        if ( v5 < 0 )
        {
          v487 = v869;
LABEL_625:
          if ( v5 < 0 )
            goto LABEL_144;
          if ( v897 == v916 )
          {
            v863 = v895;
            v864 = v479;
            v851 = v487;
            if ( v479 > 4 || v482 > 4 )
            {
              v5 = -2147024774;
              LODWORD(v813) = -2147024774;
              goto LABEL_609;
            }
            memcpy_0(v898, v483, v482);
            if ( v839 )
              v5 = v839;
            goto LABEL_539;
          }
          goto LABEL_536;
        }
        if ( v485 == 4 )
        {
          v487 = *v486;
          v869 = *v486;
          goto LABEL_625;
        }
LABEL_552:
        v5 = -1073741789;
        goto LABEL_539;
      }
LABEL_606:
      v5 = -1073741789;
      goto LABEL_607;
    }
  }
LABEL_609:
  v7 = v817;
LABEL_145:
  Size = 0LL;
  v106 = lpMem;
  if ( lpMem )
  {
    v107 = GetProcessHeap();
    HeapFree(v107, 0, v106);
    lpMem = 0LL;
  }
  v841[0] = 0LL;
  v108 = v841[1];
  if ( v841[1] )
  {
    v109 = GetProcessHeap();
    HeapFree(v109, 0, v108);
    v841[1] = 0LL;
  }
  if ( v7 )
  {
    v110 = GetProcessHeap();
    HeapFree(v110, 0, v7);
  }
  v111 = v860;
  if ( v860 )
  {
    v112 = GetProcessHeap();
    HeapFree(v112, 0, v111);
  }
  if ( v5 < 0 )
    goto LABEL_11;
  if ( v851 )
  {
    v826 = 0LL;
    v113 = 0LL;
    *(_OWORD *)v874 = 0LL;
    v917 = &unk_1806D5960;
    v114 = 0LL;
    v115 = GetProcessHeap();
    v116 = HeapAlloc(v115, 8u, 0xA0uLL);
    v117 = v116;
    if ( !v116 )
    {
LABEL_653:
      v825 = 0LL;
      v504 = v826;
      if ( v826 )
      {
        v505 = GetProcessHeap();
        HeapFree(v505, 0, v504);
        v826 = 0LL;
      }
      v874[0] = 0LL;
      v506 = v874[1];
      if ( v874[1] )
      {
        v507 = GetProcessHeap();
        HeapFree(v507, 0, v506);
        v874[1] = 0LL;
      }
      if ( v113 )
      {
        v508 = GetProcessHeap();
        HeapFree(v508, 0, v113);
      }
      if ( v114 )
      {
        v509 = GetProcessHeap();
        HeapFree(v509, 0, v114);
      }
      goto LABEL_661;
    }
    v118 = v917;
    v821 = v116;
    *v116 = *v917;
    v116[1] = v118[1];
    v116[2] = v118[2];
    v116[3] = v118[3];
    v116[4] = v118[4];
    v116[5] = v118[5];
    v116[6] = v118[6];
    v116[7] = v118[7];
    v116[8] = v118[8];
    v116[9] = v118[9];
    v918 = &unk_1806D58B8;
    v119 = GetProcessHeap();
    v120 = HeapAlloc(v119, 8u, 8uLL);
    v121 = v120;
    if ( !v120 )
      goto LABEL_652;
    v114 = v120;
    v949 = (unsigned __int64)v120;
    *v120 = *v918;
    v919 = __rdtsc();
    LODWORD(dwBytes) = 0;
    if ( (int)RtlUIntAdd(4u, 4, (unsigned int *)&Src) < 0
      || (int)RtlUIntAdd(0, (int)Src, (unsigned int *)&dwBytes) < 0
      || (int)RtlUIntAdd(v122, 160, (unsigned int *)&Src) < 0
      || (v123 = RtlUIntAdd(dwBytes, (int)Src, (unsigned int *)&dwBytes), (v125 | v123) < 0)
      || (int)RtlUIntAdd(v124, v124 + 4, (unsigned int *)&Src) < 0
      || (v126 = RtlUIntAdd(dwBytes, (int)Src, (unsigned int *)&dwBytes), (v128 | v126) < 0)
      || (int)RtlUIntAdd(v127, v127 + 4, (unsigned int *)&Src) < 0
      || (v926 = (int)Src, v129 = RtlUIntAdd(dwBytes, (int)Src, (unsigned int *)&dwBytes), (v130 | v129) < 0) )
    {
LABEL_652:
      v113 = v117;
      goto LABEL_653;
    }
    HIDWORD(v825) = dwBytes;
    v131 = dwBytes;
    v132 = GetProcessHeap();
    v133 = HeapAlloc(v132, 8u, v131);
    if ( !v133 )
      goto LABEL_651;
    v826 = v133;
    LODWORD(v825) = 0;
    v896 = 4;
    if ( (int)RtlULongLongAdd((unsigned __int64)v133, 4LL, (unsigned __int64 *)&v829) < 0
      || v134 + 2 > (_DWORD *)((char *)v134 + HIDWORD(v825)) )
    {
      goto LABEL_651;
    }
    v136 = v829;
    *v134 = v135;
    *v136 = v896;
    v137 = v825 + 1;
    LODWORD(v825) = v825 + 1;
    if ( v826 )
    {
      v488 = (int *)v826;
      v830 = v826;
      if ( v137 )
      {
        while ( (int)RtlUIntAdd(4u, *v488, (unsigned int *)&Src) >= 0 )
        {
          v875 = (int)Src;
          if ( (int)RtlULongLongAdd(v489, (unsigned int)Src, (unsigned __int64 *)&v830) < 0 )
            break;
          v488 = (int *)v830;
          if ( v490 + 1 >= v491 )
            goto LABEL_634;
        }
        goto LABEL_651;
      }
LABEL_634:
      if ( (int)RtlULongLongAdd((unsigned __int64)v488, 4LL, (unsigned __int64 *)&v829) < 0
        || v492 + 41 > (_DWORD *)((char *)v826 + HIDWORD(v825)) )
      {
        goto LABEL_651;
      }
      v493 = v829;
      v494 = v138 + 124;
      *v492 = 160;
      *v493 = *v117;
      v493[1] = v117[1];
      v493[2] = v117[2];
      v493[3] = v117[3];
      v493[4] = v117[4];
      v493[5] = v117[5];
      v493[6] = v117[6];
      *(_OWORD *)((char *)v493 + v494 - 16) = v117[7];
      *(_OWORD *)((char *)v493 + v494) = *(_OWORD *)((char *)v117 + v494);
      *(_OWORD *)((char *)v493 + v494 + 16) = *(_OWORD *)((char *)v117 + v494 + 16);
      v139 = v825 + 1;
      LODWORD(v825) = v825 + 1;
    }
    else
    {
      if ( (int)RtlUIntAdd(4u, 160, (unsigned int *)&Src) < 0 )
        goto LABEL_651;
      v875 = (int)Src;
      if ( (int)RtlUIntAdd(HIDWORD(v825), (int)Src, (unsigned int *)&v825 + 1) < 0 )
        goto LABEL_651;
      v139 = v825 + 1;
      LODWORD(v825) = v825 + 1;
    }
    if ( v826 )
    {
      v497 = (int *)v826;
      v830 = v826;
      if ( v139 )
      {
        while ( (int)RtlUIntAdd(4u, *v497, (unsigned int *)&Src) >= 0 )
        {
          v876 = (int)Src;
          if ( (int)RtlULongLongAdd(v498, (unsigned int)Src, (unsigned __int64 *)&v830) < 0 )
            break;
          v497 = (int *)v830;
          if ( v500 + 1 >= v499 )
            goto LABEL_645;
        }
        goto LABEL_651;
      }
LABEL_645:
      if ( (int)RtlULongLongAdd((unsigned __int64)v497, 4LL, (unsigned __int64 *)&v829) < 0
        || v501 + 3 > (_DWORD *)((char *)v826 + HIDWORD(v825)) )
      {
        goto LABEL_651;
      }
      v502 = v829;
      *v501 = 8;
      *v502 = *v121;
      v496 = v825 + 1;
      LODWORD(v825) = v825 + 1;
    }
    else
    {
      if ( (int)RtlUIntAdd(v138, 8, (unsigned int *)&Src) < 0 )
        goto LABEL_651;
      v876 = (int)Src;
      if ( (int)RtlUIntAdd(HIDWORD(v825), (int)Src, (unsigned int *)&v825 + 1) < 0 )
        goto LABEL_651;
      v496 = v825 + 1;
      LODWORD(v825) = v825 + 1;
    }
    v920 = v919;
    if ( v826 )
    {
      v510 = (int *)v826;
      v830 = v826;
      if ( v496 )
      {
        while ( (int)RtlUIntAdd(4u, *v510, (unsigned int *)&Src) >= 0 )
        {
          v877 = (int)Src;
          if ( (int)RtlULongLongAdd(v511, (unsigned int)Src, (unsigned __int64 *)&v830) < 0 )
            break;
          v510 = (int *)v830;
          if ( v513 + 1 >= v512 )
            goto LABEL_666;
        }
        goto LABEL_651;
      }
LABEL_666:
      if ( (int)RtlULongLongAdd((unsigned __int64)v510, 4LL, (unsigned __int64 *)&v829) < 0
        || v514 + 3 > (_DWORD *)((char *)v826 + HIDWORD(v825)) )
      {
        goto LABEL_651;
      }
      v515 = v829;
      *v514 = 8;
      *v515 = v920;
    }
    else
    {
      if ( (int)RtlUIntAdd(v495, 8, (unsigned int *)&Src) < 0 )
        goto LABEL_651;
      v877 = (int)Src;
      if ( (int)RtlUIntAdd(HIDWORD(v825), (int)Src, (unsigned int *)&v825 + 1) < 0 )
        goto LABEL_651;
    }
    LODWORD(v825) = v825 + 1;
    if ( (int)RtlUIntAdd(v503, v503, (unsigned int *)&Src) >= 0 )
    {
      v823 = (unsigned int)Src;
      if ( (int)RtlUIntAdd(v516, 8, (unsigned int *)&Src) >= 0 )
      {
        v925 = (int)Src;
        if ( (int)RtlUIntAdd(v517, (int)Src, &v823) >= 0 )
        {
          LODWORD(v817) = v823;
          v840 = 0LL;
          v518 = 0LL;
          v816 = 0;
          v872 = 0LL;
          v853 = 0LL;
          LODWORD(Src) = 0;
          v860 = 0LL;
          v832 = 0;
          v830 = 0LL;
          pcchLength = 0LL;
          v855 = 0;
          v921 = __rdtsc();
          v837 = 8;
          v519 = RtlUIntAdd(8u, SHIDWORD(v825), &v837);
          if ( v519 >= 0 )
          {
            v522 = (v837 + 7) & 0xFFFFFFF8;
            if ( v522 >= v837 )
            {
              v837 = (v837 + 7) & 0xFFFFFFF8;
              v523 = v522;
              v524 = GetProcessHeap();
              v525 = HeapAlloc(v524, 8u, v523);
              if ( v525 )
              {
                v818 = (size_t)v525;
                *v525 = v825;
                v519 = RtlULongLongAdd((unsigned __int64)v525, 4LL, &v818);
                if ( v519 < 0
                  || (v527 = v818, *(_DWORD *)v818 = HIDWORD(v825), v519 = RtlULongLongAdd(v527, v526, &v818), v519 < 0) )
                {
                  v521 = 0LL;
                  v520 = 0;
                }
                else
                {
                  *(_QWORD *)((char *)v525 + v837 - 8) = v921;
                  memcpy_0((void *)v818, v826, HIDWORD(v825));
                  v520 = v837;
                  v521 = v525;
                  v840 = v525;
                  v525 = 0LL;
                  v816 = v837;
                }
                if ( v525 )
                {
                  v528 = GetProcessHeap();
                  HeapFree(v528, 0, v525);
                  v520 = v816;
                  v521 = v840;
                }
              }
              else
              {
                v519 = -1073741801;
                v520 = 0;
                v521 = 0LL;
              }
            }
            else
            {
              v519 = -1073741675;
            }
          }
          v529 = v519 | 0x10000000;
          if ( v529 < 0 )
            goto LABEL_959;
          v887 = 0LL;
          v530 = 0LL;
          if ( !v521 )
          {
            v531 = -1073741811;
            goto LABEL_742;
          }
          v532 = v520;
          v850 = v520;
          if ( !v520
            || (v828 = v520 + 8LL, v533 = (size_t *)DirectUI::HAlloc((DirectUI *)v828), (v818 = (size_t)v533) == 0) )
          {
            v531 = -1073741823;
LABEL_732:
            v611 = v887;
            if ( v887 )
            {
              v612 = GetProcessHeap();
              HeapFree(v612, 0, v611);
              v887 = 0LL;
            }
            if ( v530 )
            {
              v613 = (void *)v530[1];
              if ( v613 )
              {
                v614 = GetProcessHeap();
                HeapFree(v614, 0, v613);
                v530[1] = 0LL;
              }
              v615 = (void *)v530[3];
              if ( v615 )
              {
                v616 = GetProcessHeap();
                HeapFree(v616, 0, v615);
                v530[3] = 0LL;
              }
              v617 = (void *)v530[5];
              if ( v617 )
              {
                v618 = GetProcessHeap();
                HeapFree(v618, 0, v617);
                v530[5] = 0LL;
              }
              v619 = GetProcessHeap();
              HeapFree(v619, 0, v530);
            }
LABEL_742:
            v529 = v531 | 0x10000000;
            if ( v529 < 0 )
              goto LABEL_959;
            v620 = (const void **)v872;
            LODWORD(dwBytes) = 4;
            v621 = RtlUIntAdd(4u, *(_DWORD *)v872, (unsigned int *)&dwBytes);
            if ( v621 < 0
              || (v621 = RtlUIntAdd(dwBytes, v622, (unsigned int *)&dwBytes), v621 < 0)
              || (v621 = RtlUIntAdd(dwBytes, *((_DWORD *)v620 + 4), (unsigned int *)&dwBytes), v621 < 0)
              || (v621 = RtlUIntAdd(dwBytes, v623, (unsigned int *)&dwBytes), v621 < 0) )
            {
              v624 = v852;
            }
            else
            {
              v621 = RtlUIntAdd(dwBytes, *((_DWORD *)v620 + 8), (unsigned int *)&dwBytes);
              v624 = v852;
              if ( v621 >= 0 )
                v624 = dwBytes;
              v852 = v624;
            }
            if ( v621 >= 0 )
            {
              v625 = v624;
              v626 = GetProcessHeap();
              v627 = HeapAlloc(v626, 8u, v625);
              if ( v627 )
              {
                *v627 = *(_DWORD *)v620;
                j = v627;
                v621 = RtlULongLongAdd((unsigned __int64)v627, 4LL, (unsigned __int64 *)&j);
                if ( v621 >= 0 )
                {
                  memcpy_0(j, v620[1], *(unsigned int *)v620);
                  v621 = RtlULongLongAdd((unsigned __int64)j, *(unsigned int *)v620, (unsigned __int64 *)&j);
                  if ( v621 >= 0 )
                  {
                    v628 = j;
                    *(_DWORD *)j = *((_DWORD *)v620 + 4);
                    v621 = RtlULongLongAdd((unsigned __int64)v628, 4LL, (unsigned __int64 *)&j);
                    if ( v621 >= 0 )
                    {
                      memcpy_0(j, v620[3], *((unsigned int *)v620 + 4));
                      v621 = RtlULongLongAdd((unsigned __int64)j, *((unsigned int *)v620 + 4), (unsigned __int64 *)&j);
                      if ( v621 >= 0 )
                      {
                        v629 = j;
                        *(_DWORD *)j = *((_DWORD *)v620 + 8);
                        v621 = RtlULongLongAdd((unsigned __int64)v629, 4LL, (unsigned __int64 *)&j);
                        if ( v621 >= 0 )
                        {
                          memcpy_0(j, v620[5], *((unsigned int *)v620 + 8));
                          v621 = RtlULongLongAdd(
                                   (unsigned __int64)j,
                                   *((unsigned int *)v620 + 8),
                                   (unsigned __int64 *)&j);
                          if ( v621 >= 0 )
                          {
                            v853 = v627;
                            v627 = 0LL;
                            LODWORD(Src) = v852;
                          }
                        }
                      }
                    }
                  }
                }
                if ( v627 )
                {
                  v630 = GetProcessHeap();
                  HeapFree(v630, 0, v627);
                }
              }
              else
              {
                v621 = -1073741801;
              }
            }
            v529 = v621 | 0x10000000;
            if ( v529 < 0 )
              goto LABEL_959;
            v922 = 0LL;
            v878 = 0;
            v923 = 0LL;
            v879 = 0;
            v854 = 8;
            v631 = RtlUIntAdd(8u, (int)v817, &v854);
            v529 = v631 | 0x10000000;
            if ( v631 >= 0 )
            {
              v633 = (v854 + 7) & 0xFFFFFFF8;
              if ( v633 >= v854 )
              {
                v868 = (v854 + 7) & 0xFFFFFFF8;
                v634 = RtlUIntAdd(v633, v632, &v868);
                v635 = v867;
                v529 = v634;
                if ( v634 >= 0 )
                  v635 = v868;
                v867 = v635;
              }
              else
              {
                v529 = -1073741675;
              }
              if ( v529 < 0 )
                goto LABEL_959;
              if ( !v826 || (unsigned int)v825 <= 1 )
                goto LABEL_799;
              v636 = (unsigned int *)v826;
              v637 = 0;
              j = v826;
              while ( 1 )
              {
                v638 = *v636;
                v529 = RtlULongLongAdd((unsigned __int64)v636, 4LL, (unsigned __int64 *)&j);
                if ( v529 < 0 )
                  break;
                v529 = RtlULongLongAdd((unsigned __int64)j, v638, (unsigned __int64 *)&j);
                if ( v529 < 0 )
                  break;
                v636 = (unsigned int *)j;
                if ( ++v637 )
                {
                  v639 = *(_DWORD *)j;
                  v529 = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
                  if ( v529 >= 0 )
                  {
                    v640 = j;
                    v878 = v639;
                    if ( !v639 )
                      v640 = 0LL;
                    v922 = v640;
                  }
                  break;
                }
              }
              if ( v529 < 0 )
                goto LABEL_959;
              if ( (unsigned int)v825 > 2 )
              {
                v641 = (unsigned int *)v826;
                v642 = 0;
                j = v826;
                while ( 1 )
                {
                  v643 = *v641;
                  v529 = RtlULongLongAdd((unsigned __int64)v641, 4LL, (unsigned __int64 *)&j);
                  if ( v529 < 0 )
                    break;
                  v529 = RtlULongLongAdd((unsigned __int64)j, v643, (unsigned __int64 *)&j);
                  if ( v529 < 0 )
                    break;
                  v641 = (unsigned int *)j;
                  if ( (unsigned int)++v642 >= 2 )
                  {
                    v645 = *(_DWORD *)j;
                    v529 = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
                    if ( v529 >= 0 )
                    {
                      v646 = j;
                      v879 = v645;
                      if ( !v645 )
                        v646 = 0LL;
                      v923 = v646;
                    }
                    break;
                  }
                }
                if ( v529 < 0 )
                  goto LABEL_959;
                LODWORD(dwBytes) = 4;
                v529 = RtlUIntAdd(4u, v644, (unsigned int *)&dwBytes);
                if ( v529 < 0
                  || (v529 = RtlUIntAdd(dwBytes, v647, (unsigned int *)&dwBytes), v529 < 0)
                  || (v529 = RtlUIntAdd(dwBytes, v648, (unsigned int *)&dwBytes), v529 < 0)
                  || (v529 = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes), v529 < 0) )
                {
                  v650 = v866;
                }
                else
                {
                  v529 = RtlUIntAdd(dwBytes, v649, (unsigned int *)&dwBytes);
                  v650 = v866;
                  if ( v529 >= 0 )
                    v650 = dwBytes;
                  v866 = v650;
                }
                if ( v529 < 0 )
                  goto LABEL_959;
                if ( v650 > 0x400000 )
                {
                  v529 = -2147418113;
LABEL_959:
                  v781 = v840;
                  if ( v840 )
                  {
                    v782 = GetProcessHeap();
                    HeapFree(v782, 0, v781);
                  }
                  v783 = v872;
                  if ( v872 )
                  {
                    v784 = (void *)*((_QWORD *)v872 + 1);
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
                    v872 = 0LL;
                  }
                  v791 = v853;
                  if ( v853 )
                  {
                    v792 = GetProcessHeap();
                    HeapFree(v792, 0, v791);
                  }
                  v793 = v860;
                  if ( v860 )
                  {
                    v794 = GetProcessHeap();
                    HeapFree(v794, 0, v793);
                  }
                  if ( v518 )
                  {
                    v795 = (void *)v518[1];
                    if ( v795 )
                    {
                      v796 = GetProcessHeap();
                      HeapFree(v796, 0, v795);
                      v518[1] = 0LL;
                    }
                    v797 = (void *)v518[3];
                    if ( v797 )
                    {
                      v798 = GetProcessHeap();
                      HeapFree(v798, 0, v797);
                      v518[3] = 0LL;
                    }
                    v799 = (void *)v518[5];
                    if ( v799 )
                    {
                      v800 = GetProcessHeap();
                      HeapFree(v800, 0, v799);
                      v518[5] = 0LL;
                    }
                    v801 = GetProcessHeap();
                    HeapFree(v801, 0, v518);
                  }
                  v802 = (void *)pcchLength;
                  if ( pcchLength )
                  {
                    v803 = GetProcessHeap();
                    HeapFree(v803, 0, v802);
                  }
                  if ( v529 >= 0 )
                  {
                    if ( LODWORD(v874[0]) )
                    {
                      v804 = (unsigned int *)v874[1];
                      if ( v874[1] )
                      {
                        pcchLength = (size_t)v874[1];
                        if ( (int)RtlULongLongAdd((unsigned __int64)v874[1], 4LL, &pcchLength) >= 0 )
                        {
                          v808 = (int *)pcchLength;
                          v903 = v806;
                          if ( !v806 )
                            v808 = 0LL;
                          v942 = v808;
                          if ( v806 == (_DWORD)v807 )
                          {
                            v909 = *v808;
                            if ( v909 >= 0 && v805 > 1 )
                            {
                              for ( j = v804;
                                    (int)RtlULongLongAdd((unsigned __int64)v804, v807, (unsigned __int64 *)&j) >= 0
                                 && (int)RtlULongLongAdd((unsigned __int64)j, *v804, (unsigned __int64 *)&j) >= 0;
                                    v804 = (unsigned int *)j )
                              {
                                if ( v809 != -1 )
                                {
                                  if ( (int)RtlULongLongAdd((unsigned __int64)j, v807, (unsigned __int64 *)&j) >= 0 )
                                  {
                                    v811 = j;
                                    v900 = v810;
                                    if ( !v810 )
                                      v811 = 0LL;
                                    v943 = v811;
                                    if ( v810 == 8 )
                                      v944 = *v811;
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
                  v114 = (void *)v949;
                  v113 = v821;
                  goto LABEL_653;
                }
                v832 = v650;
              }
              else
              {
LABEL_799:
                v529 = -1073741811;
              }
            }
            if ( v529 < 0 )
              goto LABEL_959;
            v651 = v832;
            v652 = GetProcessHeap();
            v653 = HeapAlloc(v652, 8u, v651);
            if ( v653 )
            {
              v654 = v653;
              v860 = v653;
              v529 = 0x10000000;
            }
            else
            {
              v529 = -805306345;
              v654 = 0LL;
            }
            if ( v529 < 0 )
              goto LABEL_959;
            if ( !v853 || !v654 )
            {
              v529 = -2147024809;
              goto LABEL_959;
            }
            v927[0] = v853;
            v928 = (int)Src;
            v929 = v832;
            v927[1] = v654;
            v930 = 0;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
              && (v655 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
            {
              v656 = ((__int64 (__fastcall *)(__int64, _QWORD *))v655)(134LL, v927);
              v657 = v832;
              v529 = v656 | 0x10000000;
              if ( v656 >= 0 )
                v657 = v929;
              v832 = v657;
            }
            else
            {
              v658 = GetLastError();
              v529 = v658;
              if ( v658 > 0 )
                v529 = (unsigned __int16)v658 | 0x80070000;
              if ( v529 >= 0 )
                v529 = -2147467259;
              v657 = v832;
            }
            if ( v529 == -805306333 )
            {
              v529 = -2147024774;
              goto LABEL_959;
            }
            if ( v529 < 0 )
              goto LABEL_959;
            j = 0LL;
            if ( v657 < 4 )
              goto LABEL_846;
            v659 = (unsigned int)*v654;
            v660 = v654 + 1;
            LODWORD(v817) = *v654;
            if ( v654 + 1 >= v654 )
            {
              if ( v657 - 4 < (unsigned int)v659 )
                goto LABEL_846;
              v661 = (_DWORD *)((char *)v660 + v659);
              v818 = v659;
              v828 = (SIZE_T)v660 + v659;
              if ( (_DWORD *)((char *)v660 + v659) >= v660 && (unsigned int)v659 < 0xFFFFFFFC )
              {
                if ( v657 - ((_DWORD)v659 + 4) < 4 )
                  goto LABEL_846;
                v662 = *v661;
                v663 = v661 + 1;
                if ( v661 + 1 >= v661 )
                {
                  v664 = v659 + 8;
                  if ( (int)v659 + 8 >= (unsigned int)(v659 + 4) )
                  {
                    if ( v657 - v664 < (unsigned int)v662 )
                      goto LABEL_846;
                    v665 = (unsigned int *)((char *)v663 + v662);
                    if ( (unsigned int *)((char *)v663 + v662) >= v663 )
                    {
                      v666 = v664 + v662;
                      if ( v664 + (unsigned int)v662 >= v664 )
                      {
                        if ( v657 - v666 < 4 )
                          goto LABEL_846;
                        v667 = *v665;
                        v835 = v665 + 1;
                        if ( v665 + 1 >= v665 )
                        {
                          v668 = v666 + 4;
                          if ( v666 + 4 >= v666 )
                          {
                            if ( v657 - v668 < (unsigned int)v667 )
                              goto LABEL_846;
                            if ( v668 + (unsigned int)v667 >= v668 )
                            {
                              if ( v657 == v668 + (_DWORD)v667 && (unsigned int)(v667 + v662 + v659) + 12LL == v657 )
                              {
                                v669 = GetProcessHeap();
                                v670 = HeapAlloc(v669, 8u, 0x30uLL);
                                v671 = v670;
                                if ( !v670 )
                                {
                                  v672 = -1073741801;
LABEL_869:
                                  v518 = (size_t *)j;
                                  v689 = 0LL;
                                  if ( v672 < 0 )
                                  {
                                    v689 = j;
                                    v518 = 0LL;
                                  }
                                  v830 = v518;
                                  if ( v689 )
                                  {
                                    v690 = (void *)v689[1];
                                    if ( v690 )
                                    {
                                      v691 = GetProcessHeap();
                                      HeapFree(v691, 0, v690);
                                      v689[1] = 0LL;
                                    }
                                    v692 = (void *)v689[3];
                                    if ( v692 )
                                    {
                                      v693 = GetProcessHeap();
                                      HeapFree(v693, 0, v692);
                                      v689[3] = 0LL;
                                    }
                                    v694 = (void *)v689[5];
                                    if ( v694 )
                                    {
                                      v695 = GetProcessHeap();
                                      HeapFree(v695, 0, v694);
                                      v689[5] = 0LL;
                                    }
                                    v696 = GetProcessHeap();
                                    HeapFree(v696, 0, v689);
                                    v830 = v518;
                                  }
LABEL_880:
                                  v529 = v672 | 0x10000000;
                                  if ( v529 < 0 )
                                    goto LABEL_959;
                                  v697 = 0LL;
                                  v698 = 0;
                                  v861 = 0LL;
                                  if ( !v518 || (v818 = v518[1]) == 0 || !*(_DWORD *)v518 )
                                  {
                                    v529 = -805306355;
                                    goto LABEL_959;
                                  }
                                  v699 = *(unsigned int *)v518;
                                  LODWORD(v833) = 0;
                                  if ( v699 )
                                  {
                                    v700 = v699 - 8;
                                    v835 = (void *)v700;
                                    v701 = (unsigned __int64)DirectUI::HAlloc((DirectUI *)v700);
                                    v850 = v701;
                                    v703 = (DirectUI *)v701;
                                    if ( v701 )
                                    {
                                      v704 = (unsigned __int8 *)v818;
                                      j = (void *)0x7F1137FAB69605ELL;
                                      LOBYTE(v702) = 0;
                                      v815 = 0;
                                      v705 = 0;
                                      v706 = v700 & 7;
                                      if ( (v700 & 7) != 0 )
                                      {
                                        v816 = 0;
                                        v824 = 0;
                                        v707 = 56;
                                        do
                                        {
                                          v708 = *v704++;
                                          if ( v705 >= 4 )
                                          {
                                            v709 = (v708 << v707) | v824;
                                            v824 = v709;
                                          }
                                          else
                                          {
                                            v709 = v824;
                                            LODWORD(v697) = (v708 << (v707 - 32)) | v697;
                                          }
                                          ++v705;
                                          v707 -= 8;
                                        }
                                        while ( v705 < (int)v706 );
                                        v816 = v697;
                                        v710 = v697;
                                        v711 = v709 ^ 0x699A899C;
                                        v705 = v710 ^ 0x92F65A5;
                                        v712 = v705;
                                        v713 = v709 ^ 0x699A899C;
                                        if ( (v700 & 7) != 0 )
                                        {
                                          v714 = v703;
                                          do
                                          {
                                            v828 = (SIZE_T)(v714 + 1);
                                            if ( v698 >= 4 )
                                            {
                                              v713 = __ROL4__(v713, 8);
                                              v715 = v713;
                                            }
                                            else
                                            {
                                              v712 = __ROL4__(v712, 8);
                                              v715 = v712;
                                            }
                                            *v714 = v715;
                                            ++v698;
                                            v702 = v828;
                                            v714 = (_BYTE *)v828;
                                          }
                                          while ( v698 < (int)v706 );
                                          v701 = v828;
                                          LOBYTE(v702) = 0;
                                          v698 = 0;
                                        }
                                        else
                                        {
                                          v701 = (unsigned __int64)v703;
                                        }
                                        if ( v706 <= 4 )
                                        {
                                          LODWORD(v697) = 0;
                                          if ( v706 < 4 )
                                            v705 = (unsigned int)v705 >> (8 * (4 - v706)) << (8 * (4 - v706));
                                        }
                                        else
                                        {
                                          LODWORD(v697) = v711 >> (8 * (8 - v706)) << (8 * (8 - v706));
                                        }
                                      }
                                      else
                                      {
                                        v816 = 0;
                                      }
                                      v828 = v700 >> 3;
                                      if ( v700 >> 3 )
                                      {
                                        v716 = (_BYTE *)(v701 + 7);
                                        v717 = HIDWORD(j);
                                        v718 = v704 + 2;
                                        v719 = v828;
                                        LODWORD(v817) = WORD1(j);
                                        v720 = HIDWORD(j) ^ 0xAB69605E;
                                        v721 = WORD2(j);
                                        LODWORD(dwBytes) = 24670;
                                        LODWORD(v702) = v816;
                                        v822 = WORD2(j);
                                        do
                                        {
                                          v722 = *(v718 - 1) | (*(v718 - 2) << 8);
                                          v723 = v718[2] << 8;
                                          v724 = *v718;
                                          v718 += 8;
                                          v725 = *(v718 - 7) | ((v724 | (v722 << 8)) << 8);
                                          v726 = v725 ^ v705;
                                          v727 = *(v718 - 3) | ((*(v718 - 4) | ((*(v718 - 5) | v723) << 8)) << 8);
                                          v728 = v720 ^ v726 ^ v727 ^ v697;
                                          v729 = (__ROL4__(v728, 10) + v721 * __ROL4__(v728 + 1419157410, 5)) ^ v726;
                                          v730 = (WORD1(j) * __ROR4__(v717 + v729, 9) - __ROL4__(v729, 2)) ^ v728;
                                          v731 = (dwBytes * (v730 - v822) - (v730 >> 13)) ^ v729;
                                          v732 = (HIWORD(j) * __ROL4__(v731 ^ WORD1(j), 6) - __ROL4__(v731, 2)) ^ v730;
                                          v733 = (v717 - (v732 ^ 0xAB69605E)) ^ v731;
                                          v734 = ((_DWORD)v817 * (v822 ^ v733)) ^ __ROR4__(v733, 6) ^ v732;
                                          v735 = (__ROL4__(v734, 2) + dwBytes * __ROR4__(v717 + v734, 15)) ^ v733;
                                          v736 = (HIWORD(j) * __ROR4__(v735 + 1419157410, 14) - __ROL4__(v735, 8)) ^ v734;
                                          v737 = __ROR4__(v736, 10) ^ (v822 * __ROR4__(v736 ^ 0xAB69605E, 12)) ^ v735;
                                          v738 = (v737 >> 10) ^ (WORD1(j) * (v737 ^ HIWORD(j))) ^ v736;
                                          v739 = (HIWORD(j) * (dwBytes + __ROR4__(~v738, 5))) ^ v737;
                                          v740 = v738 ^ (v739 - HIWORD(j)) ^ 0xAB69605E;
                                          v741 = ((v740 >> 2) + v822 * __ROL4__(HIWORD(j) ^ v740, 2)) ^ v739;
                                          v742 = (__ROL4__(v741, 7) + WORD1(j) * __ROR4__(v741 - v717, 6)) ^ v740;
                                          v743 = (dwBytes * (v822 ^ v742) + __ROR4__(v742, 9)) ^ v741;
                                          v744 = (__ROL4__(v743, 7) + HIWORD(j) * __ROL4__(WORD1(j) ^ v743, 5)) ^ v742;
                                          v745 = v717 ^ v744 ^ v743 ^ 0xAB69605E;
                                          v746 = (v822 * (__ROR4__(v745, 3) - WORD1(j))) ^ v744;
                                          v747 = (dwBytes * __ROR4__(v746 - v717, 1) - __ROR4__(v746, 6)) ^ v745;
                                          v748 = (__ROL4__(v747, 14) + HIWORD(j) * __ROL4__(v747 - 1419157410, 3)) ^ v746;
                                          v749 = (v822 * __ROL4__(v748 - 1419157410, 15) - __ROR4__(v748, 14)) ^ v747;
                                          v750 = (v749 >> 3) ^ (WORD1(j) * (dwBytes ^ v749)) ^ v748;
                                          v751 = v824 ^ v750;
                                          v824 = v727;
                                          v752 = v702 ^ __ROL4__(v750, 2) ^ (dwBytes * __ROL4__(v717 ^ v750, 4));
                                          v702 = v725;
                                          v753 = v752 ^ v749;
                                          v721 = v822;
                                          *(v716 - 4) = v753;
                                          *v716 = v751;
                                          v716 += 8;
                                          v754 = __ROR4__(v753, 8);
                                          *(v716 - 13) = v754;
                                          v755 = __ROR4__(v751, 8);
                                          *(v716 - 9) = v755;
                                          v756 = __ROR4__(v754, 8);
                                          *(v716 - 14) = v756;
                                          v757 = __ROR4__(v755, 8);
                                          *(v716 - 10) = v757;
                                          v758 = __ROR4__(v756, 8);
                                          v759 = __ROR4__(v757, 8);
                                          *(v716 - 15) = v758;
                                          *(v716 - 11) = v759;
                                          LODWORD(v697) = __ROR4__(v759, 8);
                                          v705 = __ROR4__(v758, 8);
                                          --v719;
                                        }
                                        while ( v719 );
                                        LOBYTE(v702) = v815;
                                        v1 = 0;
                                        v5 = v813;
                                        v698 = 0;
                                        v518 = (size_t *)v830;
                                        v700 = (unsigned __int64)v835;
                                        v703 = (DirectUI *)v850;
                                      }
                                      for ( k = 0LL; k < v700; ++k )
                                        LOBYTE(v702) = *((_BYTE *)v703 + k) ^ v702;
                                      if ( (unsigned __int8)v702 == *(_QWORD *)(v700 + v818) )
                                      {
                                        v761 = (int)v833;
                                        v697 = (size_t)v703;
                                        v861 = v703;
                                        v703 = 0LL;
                                        v698 = v700;
                                      }
                                      else
                                      {
                                        v697 = (size_t)v861;
                                        v761 = -1073425151;
                                      }
                                      if ( v703 )
                                      {
                                        DirectUI::HFree(v703, (void *)v702);
                                        v697 = (size_t)v861;
                                      }
                                      if ( v761 >= 0 )
                                      {
                                        pcchLength = v697;
                                        v529 = 0x10000000;
                                        v697 = 0LL;
                                        v855 = v698;
                                        v861 = 0LL;
                                        goto LABEL_921;
                                      }
                                    }
                                    else
                                    {
                                      v697 = (size_t)v861;
                                    }
                                  }
                                  v698 = v855;
                                  v529 = -805306367;
LABEL_921:
                                  if ( v697 )
                                  {
                                    v762 = GetProcessHeap();
                                    HeapFree(v762, 0, (LPVOID)v697);
                                    v698 = v855;
                                    v861 = 0LL;
                                  }
                                  if ( v529 < 0 )
                                    goto LABEL_959;
                                  v824 = 0;
                                  v818 = pcchLength;
                                  if ( (unsigned int)v698 >= 4 )
                                  {
                                    LODWORD(Src) = *(_DWORD *)pcchLength;
                                    v763 = RtlULongLongAdd(pcchLength, 4LL, &v818);
                                    if ( v763 < 0 )
                                      goto LABEL_958;
                                    v763 = RtlUIntAdd(0, v764, &v824);
                                    if ( v763 < 0 )
                                      goto LABEL_958;
                                    if ( v698 - v824 >= v765 )
                                    {
                                      v763 = RtlULongLongAdd(v818, v765, &v818);
                                      if ( v763 < 0 )
                                        goto LABEL_958;
                                      v763 = RtlUIntAdd(v824, v766, &v824);
                                      if ( v763 < 0 )
                                        goto LABEL_958;
                                      if ( v698 - v824 >= v767 )
                                      {
                                        v763 = RtlUIntAdd(v824, v767, &v824);
                                        if ( v763 < 0 )
                                          goto LABEL_958;
                                        v770 = (const void *)v818;
                                        v771 = (unsigned int)v769;
                                        if ( v768 + (unsigned __int64)(unsigned int)v698 >= v769 + v818
                                          && (unsigned int)v698 + v768 - v769 - v818 < 8 )
                                        {
                                          v816 = 0;
                                          v772 = 0LL;
                                          v763 = 0;
                                          if ( !v818 )
                                            goto LABEL_947;
                                          v763 = RtlULongLongAdd(v818, (unsigned int)v769, &v828);
                                          if ( v763 < 0 )
                                            goto LABEL_955;
                                          v774 = v828;
                                          if ( (unsigned __int64)v770 < v828 )
                                          {
                                            while ( 1 )
                                            {
                                              v763 = RtlULongLongAdd((unsigned __int64)v773, 4LL, &v828);
                                              if ( v763 < 0 )
                                                goto LABEL_955;
                                              if ( v828 > v776 )
                                                goto LABEL_950;
                                              v777 = RtlUIntAdd(4u, *v775, (unsigned int *)&v817);
                                              v763 = v777;
                                              if ( v777 >= 0 )
                                                v779 = (unsigned int)v817;
                                              v856 = v779;
                                              if ( v777 < 0 )
                                                goto LABEL_955;
                                              v763 = RtlULongLongAdd(v778, v779, (unsigned __int64 *)&v835);
                                              if ( v763 < 0 )
                                                goto LABEL_955;
                                              v773 = v835;
                                              if ( (unsigned __int64)v835 > v774 )
                                                goto LABEL_950;
                                              ++v816;
                                              if ( (unsigned __int64)v835 >= v774 )
                                              {
                                                LODWORD(v769) = v771;
                                                break;
                                              }
                                            }
                                          }
                                          if ( v773 == (void *)v774 )
                                          {
LABEL_947:
                                            if ( (_DWORD)v769 )
                                            {
                                              v780 = GetProcessHeap();
                                              v772 = HeapAlloc(v780, 8u, v771);
                                              if ( !v772 )
                                              {
                                                v763 = -1073741801;
                                                goto LABEL_955;
                                              }
                                              v763 = 0;
                                            }
                                            if ( v770 )
                                              memcpy_0(v772, v770, v771);
                                            LODWORD(v874[0]) = v816;
                                            v874[1] = v772;
LABEL_955:
                                            if ( v763 < 0 || (_DWORD)Src == LODWORD(v874[0]) )
                                              goto LABEL_958;
                                            goto LABEL_957;
                                          }
LABEL_950:
                                          v763 = -1073741811;
LABEL_958:
                                          v529 = v763 | 0x10000000;
                                          goto LABEL_959;
                                        }
                                      }
                                    }
                                  }
LABEL_957:
                                  v763 = -1073741762;
                                  goto LABEL_958;
                                }
                                v673 = (char *)v860 + 4;
                                if ( v860 == (LPVOID)-4LL )
                                {
                                  *(_DWORD *)v670 = 0;
                                  v670[1] = 0LL;
                                }
                                else
                                {
                                  *(_DWORD *)v670 = (_DWORD)v817;
                                  v674 = GetProcessHeap();
                                  v675 = HeapAlloc(v674, 8u, v818);
                                  if ( !v675 )
                                    goto LABEL_850;
                                  v671[1] = v675;
                                  memcpy_0(v675, v673, v818);
                                }
                                v676 = (const void *)(v828 + 4);
                                if ( v828 == -4LL )
                                {
                                  *((_DWORD *)v671 + 4) = 0;
                                  v671[3] = 0LL;
                                }
                                else
                                {
                                  *((_DWORD *)v671 + 4) = v662;
                                  v677 = GetProcessHeap();
                                  v678 = HeapAlloc(v677, 8u, v662);
                                  if ( !v678 )
                                    goto LABEL_850;
                                  v671[3] = v678;
                                  memcpy_0(v678, v676, v662);
                                }
                                v679 = v835;
                                if ( !v835 )
                                {
                                  *((_DWORD *)v671 + 8) = 0;
                                  v671[5] = 0LL;
                                  goto LABEL_860;
                                }
                                *((_DWORD *)v671 + 8) = v667;
                                v680 = GetProcessHeap();
                                v681 = HeapAlloc(v680, 8u, v667);
                                if ( v681 )
                                {
                                  v671[5] = v681;
                                  memcpy_0(v681, v679, v667);
LABEL_860:
                                  j = v671;
                                  v672 = 0;
                                  v671 = 0LL;
LABEL_861:
                                  if ( v671 )
                                  {
                                    v682 = (void *)v671[1];
                                    if ( v682 )
                                    {
                                      v683 = GetProcessHeap();
                                      HeapFree(v683, 0, v682);
                                      v671[1] = 0LL;
                                    }
                                    v684 = (void *)v671[3];
                                    if ( v684 )
                                    {
                                      v685 = GetProcessHeap();
                                      HeapFree(v685, 0, v684);
                                      v671[3] = 0LL;
                                    }
                                    v686 = (void *)v671[5];
                                    if ( v686 )
                                    {
                                      v687 = GetProcessHeap();
                                      HeapFree(v687, 0, v686);
                                      v671[5] = 0LL;
                                    }
                                    v688 = GetProcessHeap();
                                    HeapFree(v688, 0, v671);
                                  }
                                  goto LABEL_869;
                                }
LABEL_850:
                                v672 = -1073741801;
                                goto LABEL_861;
                              }
LABEL_846:
                              v672 = -1073741762;
                              goto LABEL_880;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            v672 = -1073741675;
            goto LABEL_880;
          }
          v534 = (unsigned __int8 *)v840;
          v535 = 0;
          v815 = 0;
          v536 = 0LL;
          if ( v532 )
          {
            do
              v535 ^= *((_BYTE *)v840 + v536++);
            while ( v536 < v532 );
            v815 = v535;
          }
          v537 = (char *)v533;
          v833 = v533;
          j = (void *)0xC81ECB17B1B54A58LL;
          v538 = -1;
          v816 = 0;
          v822 = 0;
          v539 = 0;
          v540 = v532 & 7;
          if ( (v532 & 7) != 0 )
          {
            v822 = 0;
            v816 = 0;
            v541 = 0;
            v542 = 56;
            v543 = 0;
            do
            {
              v544 = *v534++;
              if ( v541 >= 4 )
              {
                v545 = (v544 << v542) | v816;
                v816 = v545;
              }
              else
              {
                v545 = v816;
                v543 |= v544 << (v542 - 32);
              }
              ++v541;
              v542 -= 8;
            }
            while ( v541 < (int)v540 );
            v822 = v543;
            v539 = v543 ^ 0xB17A307A;
            v546 = v545 ^ 0x42F6B18D;
            v547 = v543 ^ 0xB17A307A;
            v548 = v546;
            if ( (v532 & 7) != 0 )
            {
              v549 = v833;
              v550 = 0;
              do
              {
                v835 = v549 + 1;
                if ( v550 >= 4 )
                {
                  v548 = __ROL4__(v548, 8);
                  v551 = v548;
                }
                else
                {
                  v547 = __ROL4__(v547, 8);
                  v551 = v547;
                }
                *v549 = v551;
                ++v550;
                v549 = v835;
              }
              while ( v550 < (int)v540 );
              v537 = (char *)v835;
              v5 = v813;
              v833 = (size_t *)v835;
            }
            else
            {
              v537 = (char *)v833;
            }
            if ( v540 > 4 )
            {
              v538 = v546 >> (8 * (8 - v540)) << (8 * (8 - v540));
LABEL_709:
              v537 = (char *)v833;
              goto LABEL_710;
            }
            v538 = 0;
            if ( v540 < 4 )
            {
              v539 = v539 >> (8 * (4 - v540)) << (8 * (4 - v540));
              goto LABEL_709;
            }
          }
LABEL_710:
          v835 = (void *)(v532 >> 3);
          if ( v532 >> 3 )
          {
            v552 = v537 + 7;
            v553 = (char *)v835;
            v554 = v534 + 2;
            v555 = v816;
            v556 = v822;
            v557 = WORD2(j);
            LODWORD(v833) = HIWORD(j);
            LODWORD(dwBytes) = 19032;
            v823 = WORD1(j);
            do
            {
              v558 = *(v554 - 1) | (*(v554 - 2) << 8);
              v559 = v554[2] << 8;
              v560 = *v554;
              v554 += 8;
              v561 = *(v554 - 7) | ((v560 | (v558 << 8)) << 8);
              v562 = *(v554 - 3) | ((*(v554 - 4) | ((*(v554 - 5) | v559) << 8)) << 8);
              v563 = v562 ^ v538;
              v564 = HIDWORD(j) ^ v561 ^ (v563 - 19032) ^ v539;
              v565 = (__ROR4__(v564, 7) + WORD1(j) * __ROR4__(HIDWORD(j) ^ v564, 15)) ^ v563;
              v566 = (v557 * __ROR4__(v565 - 1313519016, 9) - __ROR4__(v565, 10)) ^ v564;
              v567 = (__ROL4__(v566, 5) + HIWORD(j) * __ROL4__(v557 ^ v566, 4)) ^ v565;
              v568 = (HIDWORD(j) - (v567 ^ 0xB1B54A58)) ^ v566;
              v569 = (WORD1(j) * (v568 - 19032) - (v568 >> 6)) ^ v567;
              v570 = (19032 * (v557 ^ __ROR4__(v569, 15))) ^ v568;
              v571 = (v557 * (HIWORD(j) + __ROR4__(~v570, 3))) ^ v569;
              v572 = (v571 - 19032 - HIDWORD(j)) ^ v570;
              v573 = (v823 * ((unsigned int)v833 ^ v572)) ^ __ROR4__(v572, 10) ^ v571;
              v574 = __ROR4__(v573, 3) ^ (v557 * __ROL4__(v573 ^ 0x4A58, 6)) ^ v572;
              v575 = (19032 * (__ROR4__(v574, 15) - HIWORD(j))) ^ v573;
              v576 = (v575 >> 15) ^ (19032 * __ROL4__(v575 - v557, 3)) ^ (v575 >> 1) ^ (19032 * (HIWORD(j) ^ v575)) ^ v574;
              v577 = (WORD1(j) * (v576 - v557) - (v576 >> 13)) ^ v575;
              v578 = __ROR4__(v577, 11) ^ (v557 * __ROR4__(-1313519016 - v577, 9)) ^ v576;
              v579 = (v578 + 1313519016 - HIWORD(j)) ^ v577;
              v580 = (19032 * (v823 ^ v579) - __ROR4__(v579, 7)) ^ v578;
              v581 = (WORD1(j) * __ROL4__(HIWORD(j) ^ v580, 4) - __ROR4__(v580, 16)) ^ v579;
              v582 = (__ROR4__(v581, 4) + v557 * __ROR4__(-1313519016 - v581, 10)) ^ v580;
              v583 = __ROR4__(v582, 9) ^ (HIWORD(j) * __ROR4__(v582 + 1313519016, 4)) ^ v581;
              v584 = (19032 * __ROL4__(HIDWORD(j) ^ v583, 8) - __ROL4__(v583, 2)) ^ v582;
              v585 = (WORD1(j) * __ROR4__(HIDWORD(j) - v584, 11) - __ROR4__(v584, 12)) ^ v583;
              v586 = (v585 >> 8) ^ (v557 * (WORD1(j) ^ v585)) ^ v584;
              v587 = v586 ^ v585;
              v588 = v556 ^ v586;
              *(v552 - 4) = v588;
              v556 = v561;
              v589 = v555 ^ HIDWORD(j) ^ v587 ^ 0xB1B54A58;
              v590 = __ROR4__(v588, 8);
              *v552 = v589;
              v555 = v562;
              *(v552 - 5) = v590;
              v552 += 8;
              v591 = __ROR4__(v589, 8);
              *(v552 - 9) = v591;
              v592 = __ROR4__(v590, 8);
              *(v552 - 14) = v592;
              v593 = __ROR4__(v591, 8);
              *(v552 - 10) = v593;
              v594 = __ROR4__(v592, 8);
              v595 = __ROR4__(v593, 8);
              *(v552 - 15) = v594;
              *(v552 - 11) = v595;
              v538 = __ROR4__(v595, 8);
              v539 = __ROR4__(v594, 8);
              --v553;
            }
            while ( v553 );
            v535 = v815;
            v1 = 0;
            v5 = v813;
            v518 = 0LL;
            v532 = v850;
            v530 = 0LL;
          }
          v596 = (void *)v818;
          *(_QWORD *)(v818 + v532) = v535;
          v597 = v828;
          v937 = v828;
          v887 = v596;
          v939 = 8LL;
          v938 = &qword_1806D58B0;
          v941 = 160LL;
          v940 = xmmword_1806D58C0;
          v598 = GetProcessHeap();
          v599 = HeapAlloc(v598, 8u, 0x30uLL);
          v600 = v599;
          if ( v599 )
          {
            *v599 = v597;
            v601 = GetProcessHeap();
            v602 = HeapAlloc(v601, 8u, v597);
            if ( !v602 )
              goto LABEL_720;
            *((_QWORD *)v600 + 1) = v602;
            memcpy_0(v602, (const void *)v818, v597);
            v600[4] = 160;
            v603 = GetProcessHeap();
            v604 = HeapAlloc(v603, 8u, 0xA0uLL);
            if ( !v604 )
              goto LABEL_720;
            *((_QWORD *)v600 + 3) = v604;
            *v604 = xmmword_1806D58C0[0];
            v604[1] = xmmword_1806D58C0[1];
            v604[2] = xmmword_1806D58C0[2];
            v604[3] = xmmword_1806D58C0[3];
            v604[4] = xmmword_1806D58C0[4];
            v604[5] = xmmword_1806D58C0[5];
            v604[6] = xmmword_1806D58C0[6];
            v604[7] = xmmword_1806D58C0[7];
            v604[8] = xmmword_1806D58C0[8];
            v604[9] = xmmword_1806D58C0[9];
            v600[8] = 8;
            v605 = GetProcessHeap();
            v606 = HeapAlloc(v605, 8u, 8uLL);
            if ( v606 )
            {
              *((_QWORD *)v600 + 5) = v606;
              v530 = v600;
              *v606 = qword_1806D58B0;
              v531 = 0;
              v600 = 0LL;
            }
            else
            {
LABEL_720:
              v531 = -1073741801;
            }
            if ( v600 )
            {
              v828 = *((_QWORD *)v600 + 1);
              if ( v828 )
              {
                v607 = GetProcessHeap();
                HeapFree(v607, 0, (LPVOID)v828);
                *((_QWORD *)v600 + 1) = 0LL;
              }
              v828 = *((_QWORD *)v600 + 3);
              if ( v828 )
              {
                v608 = GetProcessHeap();
                HeapFree(v608, 0, (LPVOID)v828);
                *((_QWORD *)v600 + 3) = 0LL;
              }
              v828 = *((_QWORD *)v600 + 5);
              if ( v828 )
              {
                v609 = GetProcessHeap();
                HeapFree(v609, 0, (LPVOID)v828);
                *((_QWORD *)v600 + 5) = 0LL;
              }
              v610 = GetProcessHeap();
              HeapFree(v610, 0, v600);
            }
          }
          else
          {
            v531 = -1073741801;
          }
          if ( v531 >= 0 )
          {
            v872 = v530;
            v530 = 0LL;
          }
          goto LABEL_732;
        }
      }
    }
LABEL_651:
    v114 = v121;
    goto LABEL_652;
  }
LABEL_661:
  v6 = v863;
  v908 = v864;
  v889 = (int *)v898;
  v840 = 0LL;
LABEL_12:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v840);
  if ( v5 >= 0 )
  {
    if ( v6 == 4 )
    {
      v950 = *v889;
      goto LABEL_6;
    }
    goto LABEL_9;
  }
  if ( v5 != -805306316 )
  {
    if ( v5 == -805306139 || v5 == -1073425151 )
    {
      v5 = -1073418201;
    }
    else if ( v5 == -805306306 )
    {
      v5 = -1073418200;
      goto LABEL_1009;
    }
    if ( v5 != -2147024774 )
      goto LABEL_1009;
LABEL_9:
    v842 = -1073418210;
    goto LABEL_6;
  }
  v5 = -1073418222;
LABEL_1009:
  v842 = v5;
LABEL_6:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v889);
  v3 = v950;
  if ( v842 < 0 )
    v3 = 0;
  LOBYTE(v1) = v3 == 1;
  return v1;
}
