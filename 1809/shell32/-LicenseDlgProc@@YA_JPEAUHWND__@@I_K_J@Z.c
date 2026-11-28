/*
 * XREFs of ?LicenseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180286C30
 * Callers:
 *     <none>
 * Callees:
 *     RtlULongLongAdd @ 0x18006F410 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x18006F430 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x18006F5B0 (StringCchLengthW.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800B6004 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800C0360 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800C038C (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800C1298 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801228F6 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

INT_PTR __fastcall LicenseDlgProc(HWND a1, int a2, unsigned __int16 a3)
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
  HLOCAL v13; // rax
  int v14; // r15d
  void *v15; // r13
  HANDLE ProcessHeap; // rax
  void *v17; // rax
  SIZE_T v18; // rsi
  size_t v19; // r13
  HANDLE v20; // rax
  void *v21; // rax
  void *v22; // rsi
  int v23; // eax
  int v24; // r10d
  int v25; // eax
  unsigned int v26; // r11d
  int v27; // eax
  int v28; // r10d
  int v29; // eax
  int v30; // r9d
  unsigned int v31; // r11d
  int v32; // eax
  int v33; // r10d
  int v34; // eax
  unsigned int v35; // r11d
  int v36; // eax
  int v37; // r10d
  int v38; // eax
  size_t v39; // rdx
  unsigned int v40; // r11d
  int v41; // eax
  int v42; // r10d
  int v43; // eax
  unsigned int v44; // r11d
  int v45; // eax
  int v46; // r10d
  int v47; // eax
  unsigned int v48; // r11d
  int v49; // eax
  int v50; // r10d
  int v51; // eax
  unsigned int v52; // esi
  HANDLE v53; // rax
  void *v54; // rax
  unsigned int *v55; // r9
  unsigned int v56; // r11d
  _DWORD *v57; // rcx
  int v58; // eax
  int v59; // eax
  int v60; // edx
  int *v61; // r9
  int v62; // eax
  unsigned __int64 v63; // r9
  unsigned int v64; // r10d
  int v65; // r11d
  _DWORD *v66; // r9
  void *v67; // rdx
  void *v68; // rcx
  int v69; // eax
  int v70; // edx
  int *v71; // r9
  int v72; // eax
  unsigned int v73; // ecx
  unsigned __int64 v74; // r9
  unsigned int v75; // r10d
  int v76; // r11d
  unsigned int *v77; // r9
  unsigned int v78; // r10d
  void *v79; // rdx
  void *v80; // rcx
  int v81; // eax
  size_t v82; // rdx
  int *v83; // r9
  int v84; // eax
  unsigned __int64 v85; // r9
  unsigned int v86; // r10d
  int v87; // r11d
  _DWORD *v88; // r9
  _QWORD *v89; // rax
  int v90; // eax
  int v91; // edx
  int v92; // esi
  int *v93; // r9
  int v94; // eax
  unsigned __int64 v95; // r9
  unsigned int v96; // r10d
  _DWORD *v97; // r9
  __int64 v98; // r11
  void *v99; // rcx
  int v100; // eax
  unsigned int v101; // r11d
  int v102; // edx
  int *v103; // r9
  int v104; // eax
  unsigned __int64 v105; // r9
  unsigned int v106; // r10d
  int v107; // r11d
  unsigned int *v108; // r9
  _DWORD *v109; // rcx
  int v110; // eax
  unsigned int v111; // r11d
  int v112; // edx
  int *v113; // r9
  int v114; // eax
  unsigned int v115; // ecx
  unsigned __int64 v116; // r9
  unsigned int v117; // r10d
  int v118; // r11d
  unsigned int *v119; // r9
  _DWORD *v120; // rcx
  int v121; // eax
  unsigned int v122; // ecx
  unsigned int v123; // r10d
  int v124; // eax
  unsigned int v125; // r10d
  int v126; // r9d
  unsigned int v127; // r11d
  int v128; // eax
  int v129; // r9d
  unsigned int v130; // r11d
  int v131; // eax
  int v132; // r9d
  unsigned int v133; // r11d
  int v134; // eax
  int v135; // r9d
  unsigned int v136; // r11d
  int v137; // eax
  int v138; // r9d
  unsigned int v139; // eax
  unsigned __int8 *v140; // rsi
  unsigned int v141; // r9d
  int v142; // r15d
  unsigned int v143; // eax
  unsigned int v144; // esi
  HANDLE v145; // rax
  _DWORD *v146; // rsi
  unsigned int v147; // r11d
  size_t v148; // rcx
  HANDLE v149; // rax
  _QWORD *v150; // r13
  int v151; // r15d
  size_t v152; // r15
  _BYTE *v153; // rax
  unsigned __int8 v154; // dl
  size_t v155; // rcx
  _BYTE *v156; // r10
  int v157; // r11d
  unsigned __int8 *v158; // r8
  unsigned int v159; // esi
  unsigned int v160; // eax
  int v161; // r11d
  char v162; // r9
  void *v163; // rcx
  int v164; // r8d
  unsigned int v165; // ecx
  unsigned int v166; // r11d
  int v167; // ecx
  char v168; // r9
  unsigned __int8 *v169; // rcx
  size_t v170; // rdi
  int v171; // r13d
  unsigned int v172; // r15d
  int v173; // edx
  int v174; // r14d
  int v175; // r10d
  int v176; // r9d
  int v177; // r11d
  unsigned int v178; // r8d
  int v179; // r11d
  int v180; // r8d
  int v181; // r11d
  unsigned int v182; // r8d
  int v183; // r11d
  int v184; // r8d
  int v185; // r11d
  unsigned int v186; // r8d
  unsigned int v187; // r11d
  int v188; // r8d
  unsigned int v189; // r11d
  unsigned int v190; // r8d
  int v191; // r11d
  int v192; // r8d
  int v193; // r11d
  unsigned int v194; // r8d
  int v195; // r11d
  int v196; // r8d
  int v197; // r11d
  unsigned int v198; // r8d
  unsigned int v199; // r11d
  _BYTE *v200; // rcx
  int v201; // eax
  unsigned int v202; // eax
  void *v203; // rcx
  unsigned int v204; // r15d
  HANDLE v205; // rax
  _DWORD *v206; // rax
  _DWORD *v207; // rsi
  HANDLE v208; // rax
  void *v209; // rax
  HANDLE v210; // rax
  _OWORD *v211; // rax
  HANDLE v212; // rax
  _QWORD *v213; // rax
  HANDLE v214; // rax
  HANDLE v215; // rax
  HANDLE v216; // rax
  HANDLE v217; // rax
  void *v218; // rsi
  HANDLE v219; // rax
  void *v220; // rsi
  HANDLE v221; // rax
  void *v222; // rsi
  HANDLE v223; // rax
  void *v224; // rsi
  HANDLE v225; // rax
  HANDLE v226; // rax
  const void **v227; // r13
  int v228; // r9d
  int v229; // r15d
  int v230; // r9d
  unsigned int v231; // eax
  unsigned int v232; // esi
  HANDLE v233; // rax
  _DWORD *v234; // rsi
  SIZE_T v235; // rcx
  SIZE_T v236; // rcx
  HANDLE v237; // rax
  int v238; // esi
  int v239; // eax
  int v240; // ecx
  unsigned int v241; // eax
  int v242; // eax
  unsigned int v243; // r9d
  unsigned int *v244; // rcx
  unsigned int v245; // r13d
  int v246; // r10d
  int v247; // r10d
  unsigned __int64 v248; // rax
  unsigned int *v249; // rcx
  unsigned int v250; // r13d
  int v251; // r9d
  int v252; // r10d
  int v253; // r10d
  unsigned __int64 v254; // rax
  int v255; // ecx
  int v256; // r11d
  unsigned int v257; // eax
  unsigned int v258; // esi
  HANDLE v259; // rax
  unsigned int *v260; // rax
  unsigned int *v261; // rsi
  signed int LastError; // eax
  unsigned int v263; // edx
  FARPROC ProcAddress; // rax
  int v265; // eax
  signed int v266; // r15d
  unsigned int *v267; // r13
  DirectUI *v268; // rsi
  __int64 v269; // r11
  size_t v270; // r8
  unsigned __int64 v271; // r13
  unsigned __int64 v272; // r9
  unsigned int v273; // ecx
  __int64 v274; // rsi
  unsigned int v275; // eax
  unsigned int v276; // r9d
  unsigned __int64 v277; // r10
  unsigned int v278; // eax
  unsigned int v279; // r8d
  unsigned int v280; // r9d
  __int64 v281; // rcx
  unsigned int v282; // eax
  unsigned int v283; // ecx
  unsigned int v284; // eax
  int v285; // r8d
  HANDLE v286; // rax
  _QWORD *v287; // rax
  _QWORD *v288; // rsi
  unsigned int v289; // eax
  size_t v290; // r15
  HANDLE v291; // rax
  void *v292; // rax
  const void *v293; // r15
  unsigned int v294; // eax
  unsigned int v295; // r13d
  HANDLE v296; // rax
  void *v297; // rax
  void *v298; // r15
  unsigned int v299; // eax
  unsigned int v300; // r13d
  HANDLE v301; // rax
  void *v302; // rax
  void *v303; // r13
  HANDLE v304; // rax
  void *v305; // r13
  HANDLE v306; // rax
  void *v307; // r13
  HANDLE v308; // rax
  HANDLE v309; // rax
  size_t *v310; // rsi
  HANDLE v311; // rax
  HANDLE v312; // rax
  HANDLE v313; // rax
  HANDLE v314; // rax
  __int64 v315; // r15
  size_t v316; // r15
  void *v317; // rdx
  DirectUI *v318; // r13
  unsigned __int8 *v319; // rax
  _BYTE *v320; // r9
  int v321; // r11d
  unsigned int v322; // r8d
  char v323; // r10
  void *v324; // rcx
  int v325; // eax
  unsigned int v326; // ecx
  unsigned int v327; // esi
  int v328; // ecx
  char v329; // r10
  int v330; // r15d
  size_t v331; // rbx
  unsigned int v332; // r13d
  int v333; // r14d
  unsigned __int8 *v334; // rcx
  int v335; // r10d
  int v336; // r11d
  int v337; // r9d
  int v338; // eax
  unsigned int v339; // r9d
  unsigned int v340; // r8d
  unsigned int v341; // r11d
  unsigned int v342; // r8d
  unsigned int v343; // r11d
  int v344; // r8d
  unsigned int v345; // r11d
  unsigned int v346; // r8d
  unsigned int v347; // r11d
  int v348; // r8d
  unsigned int v349; // r11d
  int v350; // r8d
  unsigned int v351; // r11d
  unsigned int v352; // r8d
  unsigned int v353; // r11d
  int v354; // r8d
  unsigned int v355; // r11d
  int v356; // r8d
  unsigned int v357; // r11d
  unsigned int v358; // r8d
  unsigned int v359; // r11d
  int v360; // r8d
  unsigned int v361; // r11d
  unsigned int v362; // r8d
  unsigned int v363; // ecx
  int v364; // r11d
  _BYTE *v365; // rcx
  size_t i; // rax
  int v367; // r15d
  unsigned int v368; // r9d
  unsigned int *v369; // r13
  HANDLE v370; // rax
  int v371; // r11d
  int v372; // r15d
  int v373; // r9d
  unsigned int v374; // r11d
  int v375; // r11d
  int v376; // r9d
  unsigned int v377; // r10d
  unsigned int v378; // r9d
  __int64 v379; // r10
  SIZE_T v380; // r13
  const void *v381; // rsi
  void *v382; // rax
  void *v383; // r9
  size_t v384; // r11
  int *v385; // r9
  size_t v386; // r11
  int v387; // eax
  unsigned __int64 v388; // r9
  unsigned int v389; // r10d
  HANDLE v390; // rax
  void *v391; // r13
  HANDLE v392; // rax
  _QWORD *v393; // r13
  void *v394; // rsi
  HANDLE v395; // rax
  void *v396; // rsi
  HANDLE v397; // rax
  void *v398; // rsi
  HANDLE v399; // rax
  HANDLE v400; // rax
  void *v401; // rsi
  HANDLE v402; // rax
  void *v403; // rsi
  HANDLE v404; // rax
  _QWORD *v405; // rsi
  void *v406; // r13
  HANDLE v407; // rax
  void *v408; // r13
  HANDLE v409; // rax
  void *v410; // r13
  HANDLE v411; // rax
  HANDLE v412; // rax
  void *v413; // rsi
  HANDLE v414; // rax
  __int64 v415; // r11
  int v416; // r9d
  int *v417; // rax
  LPVOID v418; // rcx
  unsigned int v419; // r10d
  int v420; // r9d
  int v421; // r9d
  _QWORD *v422; // rax
  LPVOID v423; // rcx
  unsigned int v424; // r10d
  int v425; // r9d
  int v426; // r9d
  _DWORD *v427; // rax
  LPVOID v428; // rcx
  unsigned int v429; // r10d
  int v430; // r9d
  int v431; // r10d
  unsigned __int64 v432; // r11
  unsigned int *v433; // rcx
  unsigned int v434; // esi
  int v435; // r9d
  int v436; // r9d
  unsigned int *v437; // rax
  unsigned int v438; // esi
  unsigned int *v439; // rcx
  unsigned int v440; // r13d
  unsigned int v441; // r10d
  const void *v442; // r11
  int v443; // r9d
  int v444; // r9d
  _DWORD *v445; // rax
  int v446; // ecx
  void *v447; // rsi
  HANDLE v448; // rax
  void *v449; // rsi
  HANDLE v450; // rax
  HANDLE v451; // rax
  void *v452; // rsi
  HANDLE v453; // rax
  void *v454; // r13
  HANDLE v455; // rax
  void *v456; // rax
  void *v457; // rsi
  size_t v458; // r13
  HANDLE v459; // rax
  void *v460; // rax
  void *v461; // rsi
  unsigned int v462; // r11d
  int v463; // eax
  int v464; // r9d
  unsigned int v465; // r11d
  int v466; // r10d
  int v467; // eax
  unsigned int v468; // r11d
  int v469; // r10d
  int v470; // eax
  int v471; // r10d
  unsigned int v472; // esi
  HANDLE v473; // rax
  void *v474; // rax
  unsigned int *v475; // r9
  unsigned int v476; // r11d
  _DWORD *v477; // rcx
  int v478; // r9d
  int *v479; // r10
  unsigned __int64 v480; // r10
  unsigned int v481; // r9d
  int v482; // r11d
  int v483; // esi
  _DWORD *v484; // r10
  const void *v485; // rdx
  void *v486; // rcx
  unsigned int v487; // r11d
  int *v488; // r10
  int v489; // esi
  unsigned __int64 v490; // r10
  unsigned int v491; // r9d
  int v492; // esi
  unsigned int *v493; // r10
  unsigned int v494; // r11d
  void *v495; // rdx
  void *v496; // rcx
  unsigned int v497; // r11d
  int *v498; // r10
  unsigned __int64 v499; // r10
  unsigned int v500; // r9d
  int v501; // r11d
  _DWORD *v502; // r10
  _QWORD *v503; // rax
  unsigned int v504; // ecx
  unsigned int v505; // r9d
  int v506; // esi
  unsigned int v507; // r9d
  size_t v508; // r10
  unsigned int v509; // eax
  unsigned int v510; // esi
  HANDLE v511; // rax
  _DWORD *v512; // r13
  unsigned int v513; // r11d
  LPVOID v514; // rcx
  HANDLE v515; // rax
  int v516; // esi
  _QWORD *v517; // r13
  int v518; // esi
  unsigned __int64 v519; // rsi
  _BYTE *v520; // rax
  unsigned __int8 *v521; // r8
  unsigned __int8 v522; // dl
  unsigned __int64 v523; // rcx
  _BYTE *v524; // r9
  int v525; // r11d
  unsigned int v526; // r10d
  unsigned int v527; // eax
  int v528; // r11d
  char v529; // r10
  unsigned int v530; // edi
  void *v531; // rcx
  int v532; // r8d
  unsigned int v533; // ecx
  unsigned int v534; // r11d
  int v535; // ecx
  char v536; // bl
  int v537; // ecx
  _BYTE *v538; // rdx
  char *v539; // rdi
  unsigned int v540; // r13d
  int v541; // esi
  unsigned __int8 *v542; // r8
  int v543; // r15d
  int v544; // r14d
  int v545; // r9d
  int v546; // r8d
  unsigned __int8 *v547; // rax
  int v548; // r8d
  int v549; // r11d
  unsigned int v550; // r10d
  int v551; // r11d
  int v552; // r10d
  int v553; // r11d
  unsigned int v554; // r10d
  int v555; // r11d
  int v556; // r10d
  int v557; // r11d
  unsigned int v558; // r10d
  unsigned int v559; // r11d
  int v560; // r10d
  unsigned int v561; // r11d
  unsigned int v562; // r10d
  int v563; // r11d
  int v564; // r10d
  int v565; // r11d
  unsigned int v566; // r10d
  int v567; // r11d
  int v568; // r10d
  int v569; // r11d
  unsigned int v570; // r10d
  unsigned int v571; // r11d
  int v572; // r10d
  void *v573; // rcx
  unsigned int v574; // esi
  HANDLE v575; // rax
  _DWORD *v576; // rax
  _DWORD *v577; // rbx
  HANDLE v578; // rax
  void *v579; // rax
  HANDLE v580; // rax
  _OWORD *v581; // rax
  HANDLE v582; // rax
  _QWORD *v583; // rax
  HANDLE v584; // rax
  HANDLE v585; // rax
  HANDLE v586; // rax
  HANDLE v587; // rax
  void *v588; // rbx
  HANDLE v589; // rax
  void *v590; // rbx
  HANDLE v591; // rax
  void *v592; // rbx
  HANDLE v593; // rax
  void *v594; // rbx
  HANDLE v595; // rax
  HANDLE v596; // rax
  const void **v597; // r13
  int v598; // esi
  int v599; // r9d
  int v600; // r9d
  unsigned int v601; // eax
  unsigned int v602; // ebx
  HANDLE v603; // rax
  _DWORD *v604; // rbx
  SIZE_T v605; // rcx
  SIZE_T v606; // rcx
  HANDLE v607; // rax
  int v608; // eax
  int v609; // ecx
  unsigned int v610; // eax
  int v611; // eax
  unsigned int v612; // r9d
  unsigned int *v613; // rcx
  int v614; // ebx
  unsigned int v615; // r13d
  int v616; // ebx
  unsigned __int64 v617; // rax
  unsigned int *v618; // rcx
  int v619; // ebx
  unsigned int v620; // r13d
  int v621; // r9d
  int v622; // ebx
  unsigned __int64 v623; // rax
  int v624; // ecx
  int v625; // r10d
  int v626; // r11d
  unsigned int v627; // eax
  unsigned int v628; // ebx
  HANDLE v629; // rax
  _DWORD *v630; // rax
  _DWORD *v631; // rbx
  signed int v632; // eax
  unsigned int v633; // edx
  FARPROC v634; // rax
  int v635; // eax
  signed int v636; // esi
  LPVOID *v637; // r13
  DirectUI *v638; // rbx
  __int64 v639; // r11
  SIZE_T v640; // r8
  unsigned __int64 v641; // r13
  unsigned __int64 v642; // r9
  unsigned int v643; // ecx
  __int64 v644; // rbx
  unsigned int v645; // eax
  unsigned int v646; // r9d
  unsigned __int64 v647; // r10
  unsigned int v648; // eax
  unsigned int v649; // r8d
  unsigned int v650; // r9d
  __int64 v651; // rcx
  unsigned int v652; // eax
  unsigned int v653; // ecx
  unsigned int v654; // eax
  int v655; // r8d
  HANDLE v656; // rax
  _QWORD *v657; // rax
  _QWORD *v658; // rbx
  unsigned int v659; // eax
  size_t v660; // rsi
  HANDLE v661; // rax
  void *v662; // rax
  const void *v663; // rsi
  unsigned int v664; // eax
  unsigned int v665; // r13d
  HANDLE v666; // rax
  void *v667; // rax
  void *v668; // r13
  unsigned int v669; // eax
  unsigned int v670; // esi
  HANDLE v671; // rax
  void *v672; // rax
  void *v673; // r13
  HANDLE v674; // rax
  void *v675; // r13
  HANDLE v676; // rax
  void *v677; // r13
  HANDLE v678; // rax
  HANDLE v679; // rax
  SIZE_T *v680; // rbx
  HANDLE v681; // rax
  HANDLE v682; // rax
  HANDLE v683; // rax
  HANDLE v684; // rax
  __int64 v685; // rsi
  unsigned __int64 v686; // rsi
  void *v687; // rdx
  DirectUI *v688; // r13
  unsigned __int8 *v689; // rax
  _BYTE *v690; // r9
  int v691; // r10d
  unsigned int v692; // r8d
  char v693; // di
  unsigned __int8 *v694; // r11
  int v695; // eax
  unsigned int v696; // ecx
  unsigned int v697; // r11d
  unsigned int v698; // r10d
  int v699; // ecx
  char v700; // bl
  int v701; // ebx
  _BYTE *v702; // r15
  SIZE_T v703; // rsi
  unsigned int v704; // r14d
  int v705; // r13d
  unsigned __int8 *v706; // rcx
  unsigned int v707; // r9d
  int v708; // r11d
  int v709; // r8d
  int v710; // eax
  int v711; // r8d
  int v712; // r10d
  unsigned int v713; // r11d
  unsigned int v714; // r10d
  unsigned int v715; // r11d
  int v716; // r10d
  unsigned int v717; // r11d
  int v718; // r10d
  unsigned int v719; // r11d
  int v720; // r10d
  unsigned int v721; // r11d
  int v722; // r10d
  unsigned int v723; // r11d
  unsigned int v724; // r10d
  unsigned int v725; // r11d
  int v726; // r10d
  unsigned int v727; // r11d
  int v728; // r10d
  int v729; // r11d
  unsigned int v730; // r10d
  unsigned int v731; // r11d
  int v732; // r10d
  unsigned int v733; // r11d
  unsigned int v734; // r10d
  unsigned int v735; // ecx
  int v736; // r11d
  unsigned __int64 k; // rax
  int v738; // edi
  unsigned int v739; // r9d
  HANDLE v740; // rax
  int v741; // esi
  int v742; // r9d
  SIZE_T v743; // r13
  int v744; // r11d
  int v745; // r9d
  unsigned int v746; // r9d
  __int64 v747; // r10
  const void *v748; // rbx
  void *v749; // rax
  void *v750; // r9
  SIZE_T v751; // r11
  int *v752; // r9
  SIZE_T v753; // r11
  int v754; // eax
  unsigned __int64 v755; // r9
  unsigned int v756; // r10d
  HANDLE v757; // rax
  void *v758; // rbx
  HANDLE v759; // rax
  _QWORD *v760; // r13
  void *v761; // rbx
  HANDLE v762; // rax
  void *v763; // rbx
  HANDLE v764; // rax
  void *v765; // rbx
  HANDLE v766; // rax
  HANDLE v767; // rax
  void *v768; // rbx
  HANDLE v769; // rax
  void *v770; // rbx
  HANDLE v771; // rax
  _QWORD *v772; // rbx
  void *v773; // rdi
  HANDLE v774; // rax
  void *v775; // rdi
  HANDLE v776; // rax
  void *v777; // rdi
  HANDLE v778; // rax
  HANDLE v779; // rax
  void *v780; // rbx
  HANDLE v781; // rax
  unsigned int *v782; // rbx
  unsigned int v783; // r9d
  int v784; // r10d
  __int64 v785; // r11
  int *v786; // rax
  int v787; // r9d
  int v788; // r9d
  _QWORD *v789; // rax
  void *v790; // rbx
  HANDLE v791; // rax
  void *v792; // rbx
  HANDLE v793; // rax
  HANDLE v794; // rax
  HANDLE v795; // rax
  int v796; // ebx
  HWND v797; // rax
  int v798; // [rsp+48h] [rbp-C0h]
  unsigned int dwBytes; // [rsp+4Ch] [rbp-BCh] BYREF
  unsigned int dwBytes_4; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v801; // [rsp+54h] [rbp-B4h] BYREF
  __int64 v802; // [rsp+58h] [rbp-B0h]
  SIZE_T v803; // [rsp+60h] [rbp-A8h] BYREF
  SIZE_T v804; // [rsp+68h] [rbp-A0h]
  size_t v805; // [rsp+70h] [rbp-98h] BYREF
  SIZE_T v806; // [rsp+78h] [rbp-90h] BYREF
  size_t v807; // [rsp+80h] [rbp-88h] BYREF
  void *v808; // [rsp+88h] [rbp-80h]
  LPVOID v809; // [rsp+90h] [rbp-78h] BYREF
  size_t pcchLength; // [rsp+98h] [rbp-70h] BYREF
  int v811; // [rsp+A0h] [rbp-68h]
  unsigned int v812; // [rsp+A4h] [rbp-64h]
  int v813; // [rsp+A8h] [rbp-60h]
  int v814; // [rsp+ACh] [rbp-5Ch]
  int v815; // [rsp+B0h] [rbp-58h]
  unsigned int v816; // [rsp+B4h] [rbp-54h]
  unsigned int v817; // [rsp+B8h] [rbp-50h]
  unsigned int v818; // [rsp+BCh] [rbp-4Ch]
  unsigned int v819; // [rsp+C0h] [rbp-48h] BYREF
  unsigned int v820; // [rsp+C4h] [rbp-44h]
  unsigned int v821; // [rsp+C8h] [rbp-40h] BYREF
  SIZE_T v822; // [rsp+D0h] [rbp-38h] BYREF
  size_t v823; // [rsp+D8h] [rbp-30h] BYREF
  void *v824; // [rsp+E0h] [rbp-28h]
  LPVOID v825; // [rsp+E8h] [rbp-20h]
  SIZE_T v826; // [rsp+F0h] [rbp-18h] BYREF
  void *v827; // [rsp+F8h] [rbp-10h] BYREF
  LPVOID v828; // [rsp+100h] [rbp-8h] BYREF
  LPVOID v829; // [rsp+108h] [rbp+0h]
  LPVOID v830; // [rsp+110h] [rbp+8h] BYREF
  unsigned int v831; // [rsp+118h] [rbp+10h]
  unsigned int v832; // [rsp+11Ch] [rbp+14h]
  int v833; // [rsp+120h] [rbp+18h]
  void *v834; // [rsp+128h] [rbp+20h] BYREF
  void *v835; // [rsp+130h] [rbp+28h] BYREF
  unsigned int v836; // [rsp+138h] [rbp+30h]
  unsigned int v837; // [rsp+13Ch] [rbp+34h] BYREF
  unsigned int v838; // [rsp+140h] [rbp+38h] BYREF
  int v839; // [rsp+144h] [rbp+3Ch]
  unsigned __int64 v840; // [rsp+148h] [rbp+40h]
  LPVOID v841; // [rsp+150h] [rbp+48h]
  int v842; // [rsp+158h] [rbp+50h]
  SIZE_T v843; // [rsp+160h] [rbp+58h]
  int v844; // [rsp+168h] [rbp+60h]
  int v845; // [rsp+16Ch] [rbp+64h]
  unsigned int v846; // [rsp+170h] [rbp+68h]
  unsigned int v847; // [rsp+174h] [rbp+6Ch] BYREF
  unsigned int v848; // [rsp+178h] [rbp+70h]
  unsigned int v849; // [rsp+17Ch] [rbp+74h]
  unsigned int v850; // [rsp+180h] [rbp+78h]
  unsigned int v851; // [rsp+184h] [rbp+7Ch]
  int v852; // [rsp+188h] [rbp+80h]
  unsigned int v853; // [rsp+190h] [rbp+88h]
  int v854; // [rsp+198h] [rbp+90h]
  unsigned int v855; // [rsp+19Ch] [rbp+94h] BYREF
  int v856; // [rsp+1A0h] [rbp+98h]
  unsigned int v857; // [rsp+1A4h] [rbp+9Ch]
  void *v858; // [rsp+1A8h] [rbp+A0h] BYREF
  int v859; // [rsp+1B0h] [rbp+A8h]
  int v860; // [rsp+1B4h] [rbp+ACh]
  DirectUI *v861; // [rsp+1B8h] [rbp+B0h]
  DirectUI *v862; // [rsp+1C0h] [rbp+B8h]
  unsigned int v863; // [rsp+1C8h] [rbp+C0h]
  unsigned int v864; // [rsp+1CCh] [rbp+C4h] BYREF
  unsigned int v865; // [rsp+1D0h] [rbp+C8h]
  int v866; // [rsp+1D4h] [rbp+CCh]
  unsigned int v867; // [rsp+1D8h] [rbp+D0h]
  unsigned int v868; // [rsp+1DCh] [rbp+D4h]
  unsigned int v869; // [rsp+1E0h] [rbp+D8h]
  int v870; // [rsp+1E4h] [rbp+DCh]
  unsigned int v871; // [rsp+1E8h] [rbp+E0h] BYREF
  unsigned __int64 v872; // [rsp+1F0h] [rbp+E8h]
  LPVOID v873; // [rsp+1F8h] [rbp+F0h]
  LPVOID v874; // [rsp+200h] [rbp+F8h]
  LPVOID v875; // [rsp+208h] [rbp+100h]
  int v876; // [rsp+210h] [rbp+108h]
  int v877; // [rsp+214h] [rbp+10Ch]
  unsigned int v878; // [rsp+218h] [rbp+110h]
  int *v879; // [rsp+220h] [rbp+118h] BYREF
  int v880; // [rsp+228h] [rbp+120h]
  int v881; // [rsp+230h] [rbp+128h]
  int v882; // [rsp+238h] [rbp+130h]
  int v883; // [rsp+23Ch] [rbp+134h]
  unsigned int v884; // [rsp+240h] [rbp+138h]
  int v885; // [rsp+244h] [rbp+13Ch]
  LPVOID lpMem; // [rsp+248h] [rbp+140h]
  int v887; // [rsp+250h] [rbp+148h]
  LPVOID v888; // [rsp+258h] [rbp+150h]
  int v889; // [rsp+260h] [rbp+158h]
  int v890; // [rsp+264h] [rbp+15Ch]
  int v891; // [rsp+268h] [rbp+160h]
  unsigned int v892; // [rsp+26Ch] [rbp+164h]
  int v893; // [rsp+270h] [rbp+168h]
  int v894; // [rsp+274h] [rbp+16Ch]
  int v895; // [rsp+278h] [rbp+170h]
  unsigned int v896; // [rsp+280h] [rbp+178h]
  unsigned int v897; // [rsp+284h] [rbp+17Ch]
  unsigned int v898; // [rsp+288h] [rbp+180h]
  unsigned int v899; // [rsp+28Ch] [rbp+184h]
  size_t Size; // [rsp+290h] [rbp+188h]
  size_t v901; // [rsp+298h] [rbp+190h]
  unsigned __int64 v902; // [rsp+2A0h] [rbp+198h]
  size_t v903; // [rsp+2A8h] [rbp+1A0h]
  HWND hWnd; // [rsp+2B0h] [rbp+1A8h]
  unsigned __int64 v905; // [rsp+2B8h] [rbp+1B0h]
  void *v906; // [rsp+2C0h] [rbp+1B8h]
  size_t v907; // [rsp+2C8h] [rbp+1C0h]
  size_t v908; // [rsp+2D0h] [rbp+1C8h]
  unsigned __int64 v909; // [rsp+2D8h] [rbp+1D0h]
  unsigned __int64 v910; // [rsp+2E0h] [rbp+1D8h]
  HMODULE hModule; // [rsp+2E8h] [rbp+1E0h] BYREF
  int v912; // [rsp+2F0h] [rbp+1E8h]
  unsigned int v913; // [rsp+2F4h] [rbp+1ECh]
  void *Src; // [rsp+2F8h] [rbp+1F0h]
  void *v915; // [rsp+300h] [rbp+1F8h]
  unsigned __int64 v916; // [rsp+308h] [rbp+200h]
  int v917; // [rsp+310h] [rbp+208h]
  __int64 *v918; // [rsp+318h] [rbp+210h]
  __int64 v919; // [rsp+320h] [rbp+218h]
  _OWORD *v920; // [rsp+328h] [rbp+220h]
  __int64 v921; // [rsp+330h] [rbp+228h]
  unsigned __int64 v922; // [rsp+338h] [rbp+230h]
  unsigned __int64 v923; // [rsp+340h] [rbp+238h]
  HMODULE phModule; // [rsp+348h] [rbp+240h] BYREF
  int *v925; // [rsp+350h] [rbp+248h]
  _QWORD *v926; // [rsp+358h] [rbp+250h]
  _DWORD *v927; // [rsp+360h] [rbp+258h]
  unsigned __int64 v928; // [rsp+368h] [rbp+260h]
  unsigned int *v929; // [rsp+370h] [rbp+268h]
  _DWORD *v930; // [rsp+378h] [rbp+270h]
  __int64 v931; // [rsp+380h] [rbp+278h]
  void *v932; // [rsp+388h] [rbp+280h]
  void *v933; // [rsp+390h] [rbp+288h]
  unsigned __int64 v934; // [rsp+398h] [rbp+290h]
  unsigned __int64 v935; // [rsp+3A0h] [rbp+298h]
  SIZE_T v936; // [rsp+3A8h] [rbp+2A0h]
  SIZE_T v937; // [rsp+3B0h] [rbp+2A8h]
  __int64 *v938; // [rsp+3B8h] [rbp+2B0h]
  __int64 v939; // [rsp+3C0h] [rbp+2B8h]
  _OWORD *v940; // [rsp+3C8h] [rbp+2C0h]
  __int64 v941; // [rsp+3D0h] [rbp+2C8h]
  unsigned __int64 v942; // [rsp+3D8h] [rbp+2D0h]
  unsigned __int64 v943; // [rsp+3E0h] [rbp+2D8h]
  _QWORD v944[2]; // [rsp+3E8h] [rbp+2E0h] BYREF
  unsigned int v945; // [rsp+3F8h] [rbp+2F0h]
  unsigned __int64 v946; // [rsp+3FCh] [rbp+2F4h]
  _QWORD v947[2]; // [rsp+408h] [rbp+300h] BYREF
  unsigned int v948; // [rsp+418h] [rbp+310h]
  unsigned __int64 v949; // [rsp+41Ch] [rbp+314h]
  _QWORD *v950; // [rsp+428h] [rbp+320h]
  __int64 v951; // [rsp+430h] [rbp+328h]
  int *v952; // [rsp+438h] [rbp+330h]
  LARGE_INTEGER FileSize; // [rsp+440h] [rbp+338h] BYREF
  LPCWSTR lpFileName; // [rsp+448h] [rbp+340h] BYREF
  unsigned __int64 j; // [rsp+450h] [rbp+348h] BYREF
  WPARAM wParam; // [rsp+458h] [rbp+350h] BYREF
  int v957; // [rsp+460h] [rbp+358h]
  DWORD NumberOfBytesRead; // [rsp+464h] [rbp+35Ch] BYREF
  WCHAR Buffer[264]; // [rsp+468h] [rbp+360h] BYREF

  hWnd = a1;
  v3 = a1;
  v4 = a2 - 272;
  if ( !v4 )
  {
    v6 = 0;
    if ( (int)GetEULAInCurrentUILanguage(&lpFileName) < 0 )
      goto LABEL_1056;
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
            wParam = 2LL;
            v12 = DlgItem;
            SendMessageW(DlgItem, 0x435u, 0LL, 0LL);
            SendMessageW(v12, 0x461u, (WPARAM)&wParam, (LPARAM)v10);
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
LABEL_1056:
      PostMessageW(v3, 0x111u, 2uLL, 0LL);
LABEL_1057:
      v797 = GetDlgItem(v3, 1);
      SetFocus(v797);
      return 0LL;
    }
    v879 = 0LL;
    v842 = 0;
    v870 = 0;
    v809 = 0LL;
    v852 = 0;
    v868 = 0;
    v13 = LocalAlloc(0x40u, 4uLL);
    SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v809, (__int64)v13);
    v906 = v809;
    if ( !v809 )
    {
      v14 = -2147024882;
LABEL_1038:
      v796 = v854;
LABEL_1039:
      SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v809);
      if ( v14 >= 0 )
      {
        if ( v796 == 4 )
        {
          v957 = *v879;
          goto LABEL_1052;
        }
      }
      else
      {
        switch ( v14 )
        {
          case -805306316:
            v14 = -1073418222;
LABEL_1042:
            v842 = v14;
LABEL_1052:
            SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v879);
            if ( v842 >= 0 && v957 == 1 && LoadStringW(g_hinst, 0xCA01u, Buffer, 260) )
              SetWindowTextW(v3, Buffer);
            goto LABEL_1057;
          case -805306139:
          case -1073425151:
            v14 = -1073418201;
            break;
          case -805306306:
            v14 = -1073418200;
            goto LABEL_1042;
        }
        if ( v14 != -2147024774 )
          goto LABEL_1042;
      }
      v842 = -1073418210;
      goto LABEL_1052;
    }
    v829 = 0LL;
    v807 = 0LL;
    v808 = 0LL;
    v15 = 0LL;
    v840 = 0LL;
    v841 = 0LL;
    Src = &unk_180678880;
    v866 = 0;
    v839 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v17 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v821 = -1;
    v835 = v17;
    v18 = (SIZE_T)v17;
    if ( !v17 )
    {
      v14 = -1073741801;
      v798 = -1073741801;
      goto LABEL_617;
    }
    memcpy_0(v17, Src, Size);
    v19 = (unsigned int)Size;
    v803 = v18;
    v901 = 8LL;
    v915 = &unk_1806787D0;
    v20 = GetProcessHeap();
    v21 = HeapAlloc(v20, 8u, 8uLL);
    v834 = v21;
    v22 = v21;
    if ( !v21 )
    {
LABEL_21:
      v14 = -1073741801;
LABEL_615:
      v798 = v14;
      goto LABEL_616;
    }
    memcpy_0(v21, v915, v901);
    v825 = (LPVOID)v901;
    v829 = v22;
    v905 = __rdtsc();
    dwBytes = 0;
    v23 = RtlUIntAdd(4u, 4, &dwBytes_4);
    v24 = v833;
    v14 = v23;
    v798 = v23;
    if ( v23 >= 0 )
      v24 = dwBytes_4;
    v833 = v24;
    if ( v23 < 0 )
      goto LABEL_616;
    v25 = RtlUIntAdd(0, v24, &dwBytes);
    v14 = v25 | 0x10000000;
    v798 = v25 | 0x10000000;
    if ( v25 < 0 )
      goto LABEL_616;
    v27 = RtlUIntAdd(v26, v19, &dwBytes_4);
    v798 = v27;
    v14 = v27;
    if ( v27 >= 0 )
      v28 = dwBytes_4;
    v833 = v28;
    if ( v27 < 0 )
      goto LABEL_616;
    v29 = RtlUIntAdd(dwBytes, v28, &dwBytes);
    v14 = v29 | 0x10000000;
    v798 = v29 | 0x10000000;
    if ( v29 < 0 )
      goto LABEL_616;
    v32 = RtlUIntAdd(v31, v30, &dwBytes_4);
    v798 = v32;
    v14 = v32;
    if ( v32 >= 0 )
      v33 = dwBytes_4;
    v833 = v33;
    if ( v32 < 0 )
      goto LABEL_616;
    v34 = RtlUIntAdd(dwBytes, v33, &dwBytes);
    v14 = v34 | 0x10000000;
    v798 = v34 | 0x10000000;
    if ( v34 < 0 )
      goto LABEL_616;
    v36 = RtlUIntAdd(v35, v35 + 4, &dwBytes_4);
    v798 = v36;
    v14 = v36;
    if ( v36 >= 0 )
      v37 = dwBytes_4;
    v833 = v37;
    if ( v36 < 0 )
      goto LABEL_616;
    v38 = RtlUIntAdd(dwBytes, v37, &dwBytes);
    v14 = v38 | 0x10000000;
    v798 = v38 | 0x10000000;
    if ( v38 < 0 )
      goto LABEL_616;
    if ( StringCchLengthW(L"Security-SPP-AllowBrandingOverride", v39, &pcchLength) < 0 )
    {
LABEL_39:
      v14 = -1073741762;
      goto LABEL_615;
    }
    v41 = RtlUIntAdd(v40, 2 * ((int)pcchLength + 1), &dwBytes_4);
    v798 = v41;
    v14 = v41;
    if ( v41 >= 0 )
      v42 = dwBytes_4;
    v833 = v42;
    if ( v41 < 0 )
      goto LABEL_616;
    v43 = RtlUIntAdd(dwBytes, v42, &dwBytes);
    v14 = v43 | 0x10000000;
    v798 = v43 | 0x10000000;
    if ( v43 < 0 )
      goto LABEL_616;
    v45 = RtlUIntAdd(v44, v44, &dwBytes_4);
    v798 = v45;
    v14 = v45;
    if ( v45 >= 0 )
      v46 = dwBytes_4;
    v833 = v46;
    if ( v45 < 0 )
      goto LABEL_616;
    v47 = RtlUIntAdd(dwBytes, v46, &dwBytes);
    v14 = v47 | 0x10000000;
    v798 = v47 | 0x10000000;
    if ( v47 < 0 )
      goto LABEL_616;
    v49 = RtlUIntAdd(v48, v48, &dwBytes_4);
    v798 = v49;
    v14 = v49;
    if ( v49 >= 0 )
      v50 = dwBytes_4;
    v833 = v50;
    if ( v49 < 0 )
      goto LABEL_616;
    v51 = RtlUIntAdd(dwBytes, v50, &dwBytes);
    v14 = v51 | 0x10000000;
    v798 = v51 | 0x10000000;
    if ( v51 < 0 )
      goto LABEL_616;
    HIDWORD(v807) = dwBytes;
    v52 = dwBytes;
    v53 = GetProcessHeap();
    v54 = HeapAlloc(v53, 8u, v52);
    if ( !v54 )
      goto LABEL_21;
    v808 = v54;
    LODWORD(v807) = 0;
    v880 = 0;
    v14 = RtlULongLongAdd((unsigned __int64)v54, 4LL, (unsigned __int64 *)&v827);
    v798 = v14;
    if ( v14 < 0 )
      goto LABEL_616;
    if ( v55 + 2 > (unsigned int *)((char *)v55 + HIDWORD(v807)) )
    {
LABEL_55:
      v14 = -1073741789;
      goto LABEL_615;
    }
    v57 = v827;
    *v55 = v56;
    *v57 = v880;
    v58 = v807 + 1;
    LODWORD(v807) = v807 + 1;
    if ( (_DWORD)v19 )
    {
      if ( v808 )
      {
        v61 = (int *)v808;
        v805 = (size_t)v808;
        if ( v58 )
        {
          while ( 1 )
          {
            v62 = RtlUIntAdd(4u, *v61, &dwBytes_4);
            v798 = v62;
            v14 = v62;
            if ( v62 >= 0 )
              v64 = dwBytes_4;
            v844 = v64;
            if ( v62 < 0 )
              break;
            v798 = RtlULongLongAdd(v63, v64, &v805);
            v14 = v798;
            if ( v798 < 0 )
              break;
            v61 = (int *)v805;
            if ( v65 + 1 >= (unsigned int)v807 )
              goto LABEL_69;
          }
        }
        else
        {
LABEL_69:
          v798 = RtlULongLongAdd((unsigned __int64)v61, 4LL, (unsigned __int64 *)&v827);
          v14 = v798;
          if ( v798 < 0 )
            goto LABEL_73;
          if ( (char *)v66 + v19 + 4 > (char *)v808 + HIDWORD(v807) )
            goto LABEL_55;
          v67 = v835;
          v68 = v827;
          *v66 = v19;
          memcpy_0(v68, v67, v19);
          LODWORD(v807) = v807 + 1;
        }
        v56 = 4;
      }
      else
      {
        v59 = RtlUIntAdd(v56, v19, &dwBytes_4);
        v60 = v844;
        v14 = v59;
        v798 = v59;
        if ( v59 >= 0 )
          v60 = dwBytes_4;
        v844 = v60;
        if ( v59 >= 0 )
        {
          v798 = RtlUIntAdd(HIDWORD(v807), v60, (unsigned int *)&v807 + 1);
          v14 = v798;
          if ( v798 >= 0 )
          {
            LODWORD(v807) = v807 + 1;
            goto LABEL_74;
          }
        }
      }
    }
    else
    {
      v14 = -1073741811;
      v798 = -1073741811;
    }
LABEL_73:
    if ( v14 < 0 )
      goto LABEL_616;
LABEL_74:
    if ( (_DWORD)v825 )
    {
      if ( v808 )
      {
        v71 = (int *)v808;
        v805 = (size_t)v808;
        if ( (_DWORD)v807 )
        {
          while ( 1 )
          {
            v72 = RtlUIntAdd(4u, *v71, &dwBytes_4);
            v798 = v72;
            v14 = v72;
            if ( v72 >= 0 )
              v75 = dwBytes_4;
            v845 = v75;
            if ( v72 < 0 )
              break;
            v798 = RtlULongLongAdd(v74, v75, &v805);
            v14 = v798;
            if ( v798 < 0 )
              goto LABEL_91;
            v71 = (int *)v805;
            if ( v76 + 1 >= (unsigned int)v807 )
              goto LABEL_88;
          }
          v56 = v73;
        }
        else
        {
LABEL_88:
          v798 = RtlULongLongAdd((unsigned __int64)v71, 4LL, (unsigned __int64 *)&v827);
          v14 = v798;
          if ( v798 >= 0 )
          {
            if ( (char *)v77 + v78 + 4 > (char *)v808 + HIDWORD(v807) )
              goto LABEL_55;
            v79 = v834;
            v80 = v827;
            *v77 = v78;
            memcpy_0(v80, v79, v78);
            LODWORD(v807) = v807 + 1;
LABEL_91:
            v56 = 4;
          }
        }
      }
      else
      {
        v69 = RtlUIntAdd(v56, (int)v825, &dwBytes_4);
        v70 = v845;
        v14 = v69;
        v798 = v69;
        if ( v69 >= 0 )
          v70 = dwBytes_4;
        v845 = v70;
        if ( v69 >= 0 )
        {
          v798 = RtlUIntAdd(HIDWORD(v807), v70, (unsigned int *)&v807 + 1);
          v14 = v798;
          if ( v798 >= 0 )
          {
            LODWORD(v807) = v807 + 1;
            goto LABEL_95;
          }
        }
      }
    }
    else
    {
      v14 = -1073741811;
      v798 = -1073741811;
    }
    if ( v14 < 0 )
      goto LABEL_616;
LABEL_95:
    v916 = v905;
    if ( v808 )
    {
      v83 = (int *)v808;
      v805 = (size_t)v808;
      if ( (_DWORD)v807 )
      {
        while ( 1 )
        {
          v84 = RtlUIntAdd(4u, *v83, &dwBytes_4);
          v798 = v84;
          v14 = v84;
          if ( v84 >= 0 )
            v86 = dwBytes_4;
          v846 = v86;
          if ( v84 < 0 )
            break;
          v798 = RtlULongLongAdd(v85, v86, &v805);
          v14 = v798;
          if ( v798 < 0 )
            break;
          v83 = (int *)v805;
          if ( v87 + 1 >= (unsigned int)v807 )
            goto LABEL_107;
        }
      }
      else
      {
LABEL_107:
        v798 = RtlULongLongAdd((unsigned __int64)v83, 4LL, (unsigned __int64 *)&v827);
        v14 = v798;
        if ( v798 >= 0 )
        {
          if ( v88 + 3 > (_DWORD *)((char *)v808 + HIDWORD(v807)) )
            goto LABEL_55;
          v89 = v827;
          *v88 = 8;
          *v89 = v916;
          LODWORD(v807) = v807 + 1;
        }
      }
    }
    else
    {
      v81 = RtlUIntAdd(v56, 8, &dwBytes_4);
      v82 = v846;
      v14 = v81;
      v798 = v81;
      if ( v81 >= 0 )
        v82 = dwBytes_4;
      v846 = v82;
      if ( v81 >= 0 )
      {
        v798 = RtlUIntAdd(HIDWORD(v807), v82, (unsigned int *)&v807 + 1);
        v14 = v798;
        if ( v798 >= 0 )
        {
          LODWORD(v807) = v807 + 1;
          goto LABEL_111;
        }
      }
    }
    if ( v14 < 0 )
      goto LABEL_616;
LABEL_111:
    if ( StringCchLengthW(L"Security-SPP-AllowBrandingOverride", v82, &v805) < 0 )
      goto LABEL_39;
    v798 = RtlULongLongAdd(v805, 1LL, &v805);
    v14 = v798;
    if ( v798 >= 0 )
    {
      if ( 2 * (_DWORD)v805 )
      {
        if ( v808 )
        {
          v92 = 0;
          v93 = (int *)v808;
          v805 = (size_t)v808;
          if ( (_DWORD)v807 )
          {
            while ( 1 )
            {
              v94 = RtlUIntAdd(4u, *v93, &dwBytes_4);
              v798 = v94;
              v14 = v94;
              if ( v94 >= 0 )
                v96 = dwBytes_4;
              v860 = v96;
              if ( v94 < 0 )
                break;
              v798 = RtlULongLongAdd(v95, v96, &v805);
              v14 = v798;
              if ( v798 < 0 )
                break;
              v93 = (int *)v805;
              if ( ++v92 >= (unsigned int)v807 )
                goto LABEL_126;
            }
          }
          else
          {
LABEL_126:
            v798 = RtlULongLongAdd((unsigned __int64)v93, 4LL, (unsigned __int64 *)&v827);
            v14 = v798;
            if ( v798 >= 0 )
            {
              if ( (char *)v97 + v98 + 4 <= (char *)v808 + HIDWORD(v807) )
              {
                v99 = v827;
                *v97 = v98;
                memcpy_0(v99, L"Security-SPP-AllowBrandingOverride", (unsigned int)v98);
                LODWORD(v807) = v807 + 1;
              }
              else
              {
                v14 = -1073741789;
                v798 = -1073741789;
              }
            }
          }
        }
        else
        {
          v90 = RtlUIntAdd(4u, 2 * (int)v805, &dwBytes_4);
          v91 = v860;
          v14 = v90;
          v798 = v90;
          if ( v90 >= 0 )
            v91 = dwBytes_4;
          v860 = v91;
          if ( v90 >= 0 )
          {
            v798 = RtlUIntAdd(HIDWORD(v807), v91, (unsigned int *)&v807 + 1);
            v14 = v798;
            if ( v798 >= 0 )
            {
              LODWORD(v807) = v807 + 1;
              v14 = 0;
              v798 = 0;
            }
          }
        }
      }
      else
      {
        v14 = -1073741811;
        v798 = -1073741811;
      }
    }
    if ( v14 < 0 )
      goto LABEL_616;
    v881 = v852;
    if ( v808 )
    {
      v103 = (int *)v808;
      v805 = (size_t)v808;
      if ( (_DWORD)v807 )
      {
        while ( 1 )
        {
          v104 = RtlUIntAdd(4u, *v103, &dwBytes_4);
          v798 = v104;
          v14 = v104;
          if ( v104 >= 0 )
            v106 = dwBytes_4;
          v856 = v106;
          if ( v104 < 0 )
            break;
          v798 = RtlULongLongAdd(v105, v106, &v805);
          v14 = v798;
          if ( v798 < 0 )
            break;
          v103 = (int *)v805;
          if ( v107 + 1 >= (unsigned int)v807 )
            goto LABEL_144;
        }
        v101 = 4;
      }
      else
      {
LABEL_144:
        v798 = RtlULongLongAdd((unsigned __int64)v103, 4LL, (unsigned __int64 *)&v827);
        v14 = v798;
        if ( v798 >= 0 )
        {
          if ( v108 + 2 > (unsigned int *)((char *)v808 + HIDWORD(v807)) )
            goto LABEL_146;
          v109 = v827;
          *v108 = v101;
          *v109 = v881;
          LODWORD(v807) = v807 + 1;
        }
      }
    }
    else
    {
      v100 = RtlUIntAdd(4u, 4, &dwBytes_4);
      v102 = v856;
      v14 = v100;
      v798 = v100;
      if ( v100 >= 0 )
        v102 = dwBytes_4;
      v856 = v102;
      if ( v100 >= 0 )
      {
        v798 = RtlUIntAdd(HIDWORD(v807), v102, (unsigned int *)&v807 + 1);
        v14 = v798;
        if ( v798 >= 0 )
        {
          LODWORD(v807) = v807 + 1;
LABEL_150:
          v853 = v101;
          if ( !v808 )
          {
            v110 = RtlUIntAdd(v101, v101, &dwBytes_4);
            v112 = v859;
            v14 = v110;
            v798 = v110;
            if ( v110 >= 0 )
              v112 = dwBytes_4;
            v859 = v112;
            if ( v110 >= 0 )
            {
              v798 = RtlUIntAdd(HIDWORD(v807), v112, (unsigned int *)&v807 + 1);
              v14 = v798;
              if ( v798 >= 0 )
              {
                LODWORD(v807) = v807 + 1;
                goto LABEL_168;
              }
            }
LABEL_167:
            if ( v14 < 0 )
              goto LABEL_616;
LABEL_168:
            v121 = RtlUIntAdd(v111, v111, &dwBytes_4);
            v123 = v836;
            v14 = v121;
            v798 = v121;
            if ( v121 >= 0 )
              v123 = dwBytes_4;
            v836 = v123;
            if ( v121 < 0 )
              goto LABEL_193;
            dwBytes = v123;
            v124 = RtlUIntAdd(v122, 8, &dwBytes_4);
            v798 = v124;
            v126 = v125;
            v14 = v124;
            if ( v124 >= 0 )
              v126 = dwBytes_4;
            v836 = v126;
            if ( v124 < 0 )
              goto LABEL_193;
            v798 = RtlUIntAdd(v125, v126, &dwBytes);
            v14 = v798;
            if ( v798 < 0 )
              goto LABEL_193;
            v128 = RtlUIntAdd(v127, v127, &dwBytes_4);
            v798 = v128;
            v14 = v128;
            if ( v128 >= 0 )
              v129 = dwBytes_4;
            v836 = v129;
            if ( v128 < 0 )
              goto LABEL_193;
            v798 = RtlUIntAdd(dwBytes, v129, &dwBytes);
            v14 = v798;
            if ( v798 < 0 )
              goto LABEL_193;
            v131 = RtlUIntAdd(v130, v130, &dwBytes_4);
            v798 = v131;
            v14 = v131;
            if ( v131 >= 0 )
              v132 = dwBytes_4;
            v836 = v132;
            if ( v131 < 0 )
              goto LABEL_193;
            v798 = RtlUIntAdd(dwBytes, v132, &dwBytes);
            v14 = v798;
            if ( v798 < 0 )
              goto LABEL_193;
            v134 = RtlUIntAdd(v133, v133, &dwBytes_4);
            v798 = v134;
            v14 = v134;
            if ( v134 >= 0 )
              v135 = dwBytes_4;
            v836 = v135;
            if ( v134 < 0 )
              goto LABEL_193;
            v798 = RtlUIntAdd(dwBytes, v135, &dwBytes);
            v14 = v798;
            if ( v798 < 0 )
              goto LABEL_193;
            v137 = RtlUIntAdd(v136, v136, &dwBytes_4);
            v798 = v137;
            v14 = v137;
            if ( v137 >= 0 )
              v138 = dwBytes_4;
            v836 = v138;
            if ( v137 < 0 )
            {
LABEL_193:
              v139 = v853;
            }
            else
            {
              v14 = RtlUIntAdd(dwBytes, v138, &dwBytes);
              v798 = v14;
              v139 = v853;
              if ( v14 >= 0 )
                v139 = dwBytes;
            }
            LODWORD(v804) = v139;
            if ( v14 < 0 )
              goto LABEL_616;
            v140 = 0LL;
            v828 = 0LL;
            v801 = 0;
            v874 = 0LL;
            v822 = 0LL;
            v819 = 0;
            v835 = 0LL;
            v831 = 0;
            v843 = 0LL;
            v830 = 0LL;
            v851 = 0;
            v902 = __rdtsc();
            v837 = 8;
            v142 = RtlUIntAdd(8u, SHIDWORD(v807), &v837);
            if ( v142 >= 0 )
            {
              v143 = (v837 + 7) & 0xFFFFFFF8;
              if ( v143 >= v837 )
              {
                v837 = (v837 + 7) & 0xFFFFFFF8;
                v144 = v143;
                v145 = GetProcessHeap();
                v146 = HeapAlloc(v145, 8u, v144);
                if ( v146 )
                {
                  v805 = (size_t)v146;
                  *v146 = v807;
                  v142 = RtlULongLongAdd((unsigned __int64)v146, 4LL, &v805);
                  if ( v142 < 0
                    || (v148 = v805, *(_DWORD *)v805 = HIDWORD(v807),
                                     v142 = RtlULongLongAdd(v148, v147, &v805),
                                     v142 < 0) )
                  {
                    v141 = 0;
                  }
                  else
                  {
                    *(_QWORD *)((char *)v146 + v837 - 8) = v902;
                    memcpy_0((void *)v805, v808, HIDWORD(v807));
                    v141 = v837;
                    v828 = v146;
                    v146 = 0LL;
                    v801 = v837;
                  }
                  if ( v146 )
                  {
                    v149 = GetProcessHeap();
                    HeapFree(v149, 0, v146);
                    v141 = v801;
                  }
                  v140 = (unsigned __int8 *)v828;
                }
                else
                {
                  v142 = -1073741801;
                  v141 = 0;
                  v140 = 0LL;
                }
              }
              else
              {
                v142 = -1073741675;
              }
            }
            v14 = v142 | 0x10000000;
            v798 = v14;
            if ( v14 < 0 )
              goto LABEL_497;
            v918 = 0LL;
            v150 = 0LL;
            v919 = 0LL;
            v920 = 0LL;
            v921 = 0LL;
            lpMem = 0LL;
            v936 = 0LL;
            if ( v140 )
            {
              v152 = v141;
              v805 = v141;
              if ( v141 && (v806 = v141 + 8LL, v153 = DirectUI::HAlloc((DirectUI *)v806), (v834 = v153) != 0LL) )
              {
                v154 = 0;
                v155 = 0LL;
                LOBYTE(v802) = 0;
                if ( v152 )
                {
                  do
                    v154 ^= v140[v155++];
                  while ( v155 < v152 );
                  LOBYTE(v802) = v154;
                }
                v156 = v153;
                j = 0xC81ECB17B1B54A58uLL;
                v157 = -1;
                v817 = 0;
                v813 = -1;
                v820 = 0;
                v158 = v140;
                dwBytes = 0;
                v159 = 0;
                v160 = v152 & 7;
                if ( (v152 & 7) != 0 )
                {
                  v820 = 0;
                  dwBytes = 0;
                  v161 = 0;
                  v162 = 56;
                  do
                  {
                    v163 = v158 + 1;
                    v164 = *v158;
                    v825 = v163;
                    if ( v161 >= 4 )
                    {
                      v165 = dwBytes;
                      v159 |= v164 << v162;
                    }
                    else
                    {
                      v165 = (v164 << (v162 - 32)) | dwBytes;
                      dwBytes = v165;
                    }
                    v158 = (unsigned __int8 *)v825;
                    ++v161;
                    v162 -= 8;
                  }
                  while ( v161 < (int)v160 );
                  v820 = v159;
                  v159 = v165 ^ 0xB17A307A;
                  v166 = v820 ^ 0x42F6B18D;
                  v817 = v165 ^ 0xB17A307A;
                  v167 = 0;
                  v813 = v820 ^ 0x42F6B18D;
                  if ( (v152 & 7) != 0 )
                  {
                    do
                    {
                      pcchLength = (size_t)(v156 + 1);
                      if ( v167 >= 4 )
                      {
                        v166 = __ROL4__(v166, 8);
                        v168 = v166;
                      }
                      else
                      {
                        v159 = __ROL4__(v159, 8);
                        v168 = v159;
                      }
                      *v156 = v168;
                      ++v167;
                      v156 = (_BYTE *)pcchLength;
                    }
                    while ( v167 < (int)v160 );
                    v159 = v817;
                    v166 = v813;
                  }
                  if ( v160 <= 4 )
                  {
                    v813 = 0;
                    v157 = 0;
                    if ( v160 < 4 )
                    {
                      v159 = v159 >> (8 * (4 - v160)) << (8 * (4 - v160));
                      v817 = v159;
                    }
                  }
                  else
                  {
                    v157 = v166 >> (8 * (8 - v160)) << (8 * (8 - v160));
                    v813 = v157;
                  }
                }
                pcchLength = v152 >> 3;
                if ( v152 >> 3 )
                {
                  v169 = v158 + 2;
                  v170 = pcchLength;
                  v171 = v820;
                  v172 = dwBytes;
                  v173 = WORD2(j);
                  v174 = HIWORD(HIDWORD(j));
                  v801 = 19032;
                  dwBytes_4 = WORD1(j);
                  v825 = v156 + 7;
                  do
                  {
                    v175 = v169[1] | ((*v169 | ((*(v169 - 1) | (*(v169 - 2) << 8)) << 8)) << 8);
                    v176 = v169[5] | ((v169[4] | ((v169[3] | (v169[2] << 8)) << 8)) << 8);
                    pcchLength = (size_t)(v169 + 8);
                    v177 = v176 ^ v157;
                    v178 = HIDWORD(j) ^ v159 ^ v175 ^ (v177 - v801);
                    v179 = (__ROR4__(v178, 7) + WORD1(j) * __ROR4__(v159 ^ v175 ^ (v177 - v801), 15)) ^ v177;
                    v180 = (v173 * __ROR4__(v179 - 1313519016, 9) - __ROR4__(v179, 10)) ^ v178;
                    v181 = (__ROL4__(v180, 5) + v174 * __ROL4__(v180 ^ v173, 4)) ^ v179;
                    v182 = (HIDWORD(j) - (v181 ^ 0xB1B54A58)) ^ v180;
                    v183 = (WORD1(j) * (v182 - 19032) - (v182 >> 6)) ^ v181;
                    v184 = (19032 * (v173 ^ __ROR4__(v183, 15))) ^ v182;
                    v185 = (v173 * (v174 + __ROR4__(~v184, 3))) ^ v183;
                    v186 = (v185 - v801 - HIDWORD(j)) ^ v184;
                    v187 = (dwBytes_4 * (v186 ^ v174)) ^ __ROR4__(v186, 10) ^ v185;
                    v188 = __ROR4__(v187, 3) ^ (v173 * __ROL4__(v187 ^ 0x4A58, 6)) ^ v186;
                    v189 = (19032 * (__ROR4__(v188, 15) - v174)) ^ v187;
                    v190 = (v189 >> 15) ^ (v801 * __ROL4__(v189 - v173, 3)) ^ (v189 >> 1) ^ (v801 * (v189 ^ v174)) ^ v188;
                    v191 = (WORD1(j) * (v190 - v173) - (v190 >> 13)) ^ v189;
                    v192 = __ROR4__(v191, 11) ^ (v173 * __ROR4__(-1313519016 - v191, 9)) ^ v190;
                    v193 = (v192 + 1313519016 - v174) ^ v191;
                    v194 = (v801 * (v193 ^ WORD1(j)) - __ROR4__(v193, 7)) ^ v192;
                    v195 = (WORD1(j) * __ROL4__(v194 ^ v174, 4) - __ROR4__(v194, 16)) ^ v193;
                    v196 = (__ROR4__(v195, 4) + v173 * __ROR4__(-1313519016 - v195, 10)) ^ v194;
                    v197 = __ROR4__(v196, 9) ^ (v174 * __ROR4__(v196 + 1313519016, 4)) ^ v195;
                    v198 = (v801 * __ROL4__(HIDWORD(j) ^ v197, 8) - __ROL4__(v197, 2)) ^ v196;
                    v199 = (WORD1(j) * __ROR4__(HIDWORD(j) - v198, 11) - __ROR4__(v198, 12)) ^ v197;
                    v200 = v825;
                    v201 = (v199 >> 8) ^ (v173 * (v199 ^ WORD1(j))) ^ v198;
                    v817 = v172 ^ v201;
                    v172 = v175;
                    v202 = v171 ^ HIDWORD(j) ^ v199 ^ v201 ^ 0xB1B54A58;
                    v171 = v176;
                    v813 = v202;
                    *((char *)v825 - 4) = v817;
                    v817 = __ROR4__(v817, 8);
                    *v200 = v813;
                    v813 = __ROR4__(v813, 8);
                    *(v200 - 5) = v817;
                    v817 = __ROR4__(v817, 8);
                    *(v200 - 1) = v813;
                    v813 = __ROR4__(v813, 8);
                    *(v200 - 6) = v817;
                    v817 = __ROR4__(v817, 8);
                    *(v200 - 2) = v813;
                    v813 = __ROR4__(v813, 8);
                    *(v200 - 7) = v817;
                    *(v200 - 3) = v813;
                    v159 = __ROR4__(v817, 8);
                    v157 = __ROR4__(v813, 8);
                    v825 = v200 + 8;
                    v169 = (unsigned __int8 *)pcchLength;
                    v817 = v159;
                    v813 = v157;
                    --v170;
                  }
                  while ( v170 );
                  v154 = v802;
                  v152 = v805;
                  v150 = 0LL;
                }
                v203 = v834;
                *(_QWORD *)((char *)v834 + v152) = v154;
                v204 = v806;
                v936 = v806;
                lpMem = v203;
                v919 = 8LL;
                v918 = &qword_180678920;
                v921 = 160LL;
                v920 = xmmword_1806787E0;
                v205 = GetProcessHeap();
                v206 = HeapAlloc(v205, 8u, 0x30uLL);
                v207 = v206;
                if ( v206 )
                {
                  *v206 = v204;
                  v208 = GetProcessHeap();
                  v209 = HeapAlloc(v208, 8u, v204);
                  if ( !v209 )
                    goto LABEL_238;
                  *((_QWORD *)v207 + 1) = v209;
                  memcpy_0(v209, v834, v204);
                  v207[4] = 160;
                  v210 = GetProcessHeap();
                  v211 = HeapAlloc(v210, 8u, 0xA0uLL);
                  if ( !v211 )
                    goto LABEL_238;
                  *((_QWORD *)v207 + 3) = v211;
                  *v211 = xmmword_1806787E0[0];
                  v211[1] = xmmword_1806787E0[1];
                  v211[2] = xmmword_1806787E0[2];
                  v211[3] = xmmword_1806787E0[3];
                  v211[4] = xmmword_1806787E0[4];
                  v211[5] = xmmword_1806787E0[5];
                  v211[6] = xmmword_1806787E0[6];
                  v211[7] = xmmword_1806787E0[7];
                  v211[8] = xmmword_1806787E0[8];
                  v211[9] = xmmword_1806787E0[9];
                  v207[8] = 8;
                  v212 = GetProcessHeap();
                  v213 = HeapAlloc(v212, 8u, 8uLL);
                  if ( v213 )
                  {
                    *((_QWORD *)v207 + 5) = v213;
                    v150 = v207;
                    *v213 = qword_180678920;
                    v151 = 0;
                    v207 = 0LL;
                  }
                  else
                  {
LABEL_238:
                    v151 = -1073741801;
                  }
                  if ( v207 )
                  {
                    pcchLength = *((_QWORD *)v207 + 1);
                    if ( pcchLength )
                    {
                      v214 = GetProcessHeap();
                      HeapFree(v214, 0, (LPVOID)pcchLength);
                      *((_QWORD *)v207 + 1) = 0LL;
                    }
                    pcchLength = *((_QWORD *)v207 + 3);
                    if ( pcchLength )
                    {
                      v215 = GetProcessHeap();
                      HeapFree(v215, 0, (LPVOID)pcchLength);
                      *((_QWORD *)v207 + 3) = 0LL;
                    }
                    pcchLength = *((_QWORD *)v207 + 5);
                    if ( pcchLength )
                    {
                      v216 = GetProcessHeap();
                      HeapFree(v216, 0, (LPVOID)pcchLength);
                      *((_QWORD *)v207 + 5) = 0LL;
                    }
                    v217 = GetProcessHeap();
                    HeapFree(v217, 0, v207);
                  }
                }
                else
                {
                  v151 = -1073741801;
                }
                if ( v151 >= 0 )
                {
                  v874 = v150;
                  v150 = 0LL;
                }
              }
              else
              {
                v151 = -1073741823;
              }
              v218 = lpMem;
              if ( lpMem )
              {
                v219 = GetProcessHeap();
                HeapFree(v219, 0, v218);
                lpMem = 0LL;
              }
              if ( v150 )
              {
                v220 = (void *)v150[1];
                if ( v220 )
                {
                  v221 = GetProcessHeap();
                  HeapFree(v221, 0, v220);
                  v150[1] = 0LL;
                }
                v222 = (void *)v150[3];
                if ( v222 )
                {
                  v223 = GetProcessHeap();
                  HeapFree(v223, 0, v222);
                  v150[3] = 0LL;
                }
                v224 = (void *)v150[5];
                if ( v224 )
                {
                  v225 = GetProcessHeap();
                  HeapFree(v225, 0, v224);
                  v150[5] = 0LL;
                }
                v226 = GetProcessHeap();
                HeapFree(v226, 0, v150);
              }
            }
            else
            {
              v151 = -1073741811;
            }
            v14 = v151 | 0x10000000;
            v798 = v14;
            if ( v14 < 0 )
              goto LABEL_497;
            v227 = (const void **)v874;
            dwBytes = 4;
            v229 = RtlUIntAdd(4u, *(_DWORD *)v874, &dwBytes);
            if ( v229 < 0
              || (v229 = RtlUIntAdd(dwBytes, v228, &dwBytes), v229 < 0)
              || (v229 = RtlUIntAdd(dwBytes, *((_DWORD *)v227 + 4), &dwBytes), v229 < 0)
              || (v229 = RtlUIntAdd(dwBytes, v230, &dwBytes), v229 < 0) )
            {
              v231 = v857;
            }
            else
            {
              v229 = RtlUIntAdd(dwBytes, *((_DWORD *)v227 + 8), &dwBytes);
              v231 = v857;
              if ( v229 >= 0 )
                v231 = dwBytes;
              v857 = v231;
            }
            if ( v229 >= 0 )
            {
              v232 = v231;
              v233 = GetProcessHeap();
              v234 = HeapAlloc(v233, 8u, v232);
              if ( v234 )
              {
                *v234 = *(_DWORD *)v227;
                v806 = (SIZE_T)v234;
                v229 = RtlULongLongAdd((unsigned __int64)v234, 4LL, &v806);
                if ( v229 >= 0 )
                {
                  memcpy_0((void *)v806, v227[1], *(unsigned int *)v227);
                  v229 = RtlULongLongAdd(v806, *(unsigned int *)v227, &v806);
                  if ( v229 >= 0 )
                  {
                    v235 = v806;
                    *(_DWORD *)v806 = *((_DWORD *)v227 + 4);
                    v229 = RtlULongLongAdd(v235, 4LL, &v806);
                    if ( v229 >= 0 )
                    {
                      memcpy_0((void *)v806, v227[3], *((unsigned int *)v227 + 4));
                      v229 = RtlULongLongAdd(v806, *((unsigned int *)v227 + 4), &v806);
                      if ( v229 >= 0 )
                      {
                        v236 = v806;
                        *(_DWORD *)v806 = *((_DWORD *)v227 + 8);
                        v229 = RtlULongLongAdd(v236, 4LL, &v806);
                        if ( v229 >= 0 )
                        {
                          memcpy_0((void *)v806, v227[5], *((unsigned int *)v227 + 8));
                          v229 = RtlULongLongAdd(v806, *((unsigned int *)v227 + 8), &v806);
                          if ( v229 >= 0 )
                          {
                            v822 = (SIZE_T)v234;
                            v234 = 0LL;
                            v819 = v857;
                          }
                        }
                      }
                    }
                  }
                }
                if ( v234 )
                {
                  v237 = GetProcessHeap();
                  HeapFree(v237, 0, v234);
                }
              }
              else
              {
                v229 = -1073741801;
              }
            }
            v14 = v229 | 0x10000000;
            v798 = v14;
            if ( v14 < 0 )
              goto LABEL_497;
            v922 = 0LL;
            v882 = 0;
            v238 = 0;
            v923 = 0LL;
            v883 = 0;
            v855 = 8;
            v239 = RtlUIntAdd(8u, v804, &v855);
            v14 = v239 | 0x10000000;
            v798 = v239 | 0x10000000;
            if ( v239 >= 0 )
            {
              v241 = (v855 + 7) & 0xFFFFFFF8;
              if ( v241 >= v855 )
              {
                v871 = (v855 + 7) & 0xFFFFFFF8;
                v242 = RtlUIntAdd(v241, v240, &v871);
                v243 = v869;
                v14 = v242;
                v798 = v242;
                if ( v242 >= 0 )
                  v243 = v871;
                v869 = v243;
              }
              else
              {
                v14 = -1073741675;
                v798 = -1073741675;
              }
              if ( v14 < 0 )
                goto LABEL_497;
              if ( !v808 || (unsigned int)v807 <= 1 )
                goto LABEL_293;
              v244 = (unsigned int *)v808;
              j = (unsigned __int64)v808;
              while ( 1 )
              {
                v245 = *v244;
                v798 = RtlULongLongAdd((unsigned __int64)v244, 4LL, &j);
                v14 = v798;
                if ( v798 < 0 )
                  break;
                v798 = RtlULongLongAdd(j, v245, &j);
                v14 = v798;
                if ( v798 < 0 )
                  break;
                v244 = (unsigned int *)j;
                if ( v246 != -1 )
                {
                  v798 = RtlULongLongAdd(j, 4LL, &j);
                  v14 = v798;
                  if ( v798 >= 0 )
                  {
                    v248 = j;
                    v882 = v247;
                    if ( !v247 )
                      v248 = 0LL;
                    v922 = v248;
                  }
                  break;
                }
              }
              if ( v14 < 0 )
                goto LABEL_497;
              if ( (unsigned int)v807 > 2 )
              {
                v249 = (unsigned int *)v808;
                j = (unsigned __int64)v808;
                while ( 1 )
                {
                  v250 = *v249;
                  v798 = RtlULongLongAdd((unsigned __int64)v249, 4LL, &j);
                  v14 = v798;
                  if ( v798 < 0 )
                    break;
                  v798 = RtlULongLongAdd(j, v250, &j);
                  v14 = v798;
                  if ( v798 < 0 )
                    break;
                  v249 = (unsigned int *)j;
                  if ( (unsigned int)(v252 + 1) >= 2 )
                  {
                    v798 = RtlULongLongAdd(j, 4LL, &j);
                    v14 = v798;
                    if ( v798 >= 0 )
                    {
                      v254 = j;
                      v238 = v253;
                      v883 = v253;
                      if ( !v253 )
                        v254 = 0LL;
                      v923 = v254;
                    }
                    break;
                  }
                }
                if ( v14 < 0 )
                  goto LABEL_497;
                dwBytes = 4;
                v798 = RtlUIntAdd(4u, v251, &dwBytes);
                v14 = v798;
                if ( v798 < 0
                  || (v798 = RtlUIntAdd(dwBytes, v255, &dwBytes), v14 = v798, v798 < 0)
                  || (v798 = RtlUIntAdd(dwBytes, v256, &dwBytes), v14 = v798, v798 < 0)
                  || (v798 = RtlUIntAdd(dwBytes, 4, &dwBytes), v14 = v798, v798 < 0) )
                {
                  v257 = v867;
                }
                else
                {
                  v14 = RtlUIntAdd(dwBytes, v238, &dwBytes);
                  v798 = v14;
                  v257 = v867;
                  if ( v14 >= 0 )
                    v257 = dwBytes;
                  v867 = v257;
                }
                if ( v14 < 0 )
                  goto LABEL_497;
                if ( v257 > 0x400000 )
                {
                  v14 = -2147418113;
LABEL_496:
                  v798 = v14;
                  goto LABEL_497;
                }
                v831 = v257;
              }
              else
              {
LABEL_293:
                v14 = -1073741811;
                v798 = -1073741811;
              }
            }
            if ( v14 < 0 )
              goto LABEL_497;
            v258 = v831;
            v259 = GetProcessHeap();
            v260 = (unsigned int *)HeapAlloc(v259, 8u, v258);
            v261 = v260;
            if ( !v260 )
            {
              v14 = -805306345;
              goto LABEL_496;
            }
            v835 = v260;
            if ( !v822 )
            {
              v14 = -2147024809;
              goto LABEL_496;
            }
            v944[0] = v822;
            v945 = v819;
            v946 = v831;
            v944[1] = v260;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
              && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
            {
              v265 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v944);
              v263 = v831;
              v14 = v265 | 0x10000000;
              if ( v265 >= 0 )
                v263 = v946;
              v831 = v263;
            }
            else
            {
              LastError = GetLastError();
              v798 = LastError;
              v14 = LastError;
              if ( LastError > 0 )
              {
                v14 = (unsigned __int16)LastError | 0x80070000;
                v798 = v14;
              }
              v263 = v831;
              if ( v14 < 0 )
                goto LABEL_341;
              v14 = -2147467259;
            }
            v798 = v14;
LABEL_341:
            if ( v14 == -805306333 )
            {
              v14 = -2147024774;
              goto LABEL_496;
            }
            if ( v14 < 0 )
              goto LABEL_497;
            v825 = 0LL;
            if ( v263 >= 4 )
            {
              v269 = *v261;
              v270 = -1LL;
              dwBytes_4 = *v261;
              v271 = -1LL;
              if ( v261 + 1 >= v261 )
                v271 = (unsigned __int64)(v261 + 1);
              v266 = v261 + 1 < v261 ? 0xC0000095 : 0;
              if ( v261 + 1 < v261 )
                goto LABEL_346;
              if ( v263 - 4 >= (unsigned int)v269 )
              {
                v272 = -1LL;
                if ( v269 + v271 >= v271 )
                  v272 = v269 + v271;
                v266 = v269 + v271 < v271 ? 0xC0000095 : 0;
                if ( v269 + v271 < v271 )
                  goto LABEL_346;
                v273 = -1;
                if ( (unsigned int)v269 < 0xFFFFFFFC )
                  v273 = v269 + 4;
                v266 = (unsigned int)v269 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                if ( (unsigned int)(v269 + 4) < 4 )
                  goto LABEL_346;
                if ( v263 - v273 >= 4 )
                {
                  v274 = *(unsigned int *)v272;
                  v819 = *(_DWORD *)v272;
                  if ( v272 + 4 >= v272 )
                    v270 = v272 + 4;
                  v266 = v272 + 4 < v272 ? 0xC0000095 : 0;
                  pcchLength = v270;
                  if ( v272 + 4 < v272 )
                    goto LABEL_346;
                  v275 = v273 + 4;
                  v276 = -1;
                  if ( v273 + 4 >= v273 )
                    v276 = v273 + 4;
                  v266 = v275 < v273 ? 0xC0000095 : 0;
                  if ( v275 < v273 )
                    goto LABEL_346;
                  if ( v263 - v276 >= (unsigned int)v274 )
                  {
                    v277 = -1LL;
                    if ( v270 + v274 >= v270 )
                      v277 = v270 + v274;
                    v266 = v270 + v274 < v270 ? 0xC0000095 : 0;
                    if ( v270 + v274 < v270 )
                      goto LABEL_346;
                    v278 = v274 + v276;
                    v279 = -1;
                    if ( (unsigned int)v274 + v276 >= v276 )
                      v279 = v274 + v276;
                    v266 = v278 < v276 ? 0xC0000095 : 0;
                    if ( v278 < v276 )
                      goto LABEL_346;
                    if ( v263 - v279 >= 4 )
                    {
                      v280 = *(_DWORD *)v277;
                      v281 = -1LL;
                      LODWORD(v804) = *(_DWORD *)v277;
                      if ( v277 + 4 >= v277 )
                        v281 = v277 + 4;
                      v266 = v277 + 4 < v277 ? 0xC0000095 : 0;
                      v834 = (void *)v281;
                      if ( v277 + 4 < v277 )
                        goto LABEL_346;
                      v282 = v279 + 4;
                      v283 = -1;
                      if ( v279 + 4 >= v279 )
                        v283 = v279 + 4;
                      v266 = v282 < v279 ? 0xC0000095 : 0;
                      if ( v282 < v279 )
                        goto LABEL_346;
                      if ( v263 - v283 >= v280 )
                      {
                        v284 = v280 + v283;
                        v285 = -1;
                        if ( v280 + v283 >= v283 )
                          v285 = v280 + v283;
                        v266 = v284 < v283 ? 0xC0000095 : 0;
                        if ( v284 < v283 )
                          goto LABEL_346;
                        if ( v263 == v285 && (unsigned int)v269 + v280 + (_DWORD)v274 + 12LL == v263 )
                        {
                          v286 = GetProcessHeap();
                          v287 = HeapAlloc(v286, 8u, 0x30uLL);
                          v288 = v287;
                          if ( !v287 )
                          {
                            v266 = -1073741801;
LABEL_411:
                            v267 = (unsigned int *)v825;
                            v310 = 0LL;
                            if ( v266 < 0 )
                            {
                              v310 = (size_t *)v825;
                              v267 = 0LL;
                            }
                            v843 = (SIZE_T)v267;
                            if ( v310 )
                            {
                              pcchLength = v310[1];
                              if ( pcchLength )
                              {
                                v311 = GetProcessHeap();
                                HeapFree(v311, 0, (LPVOID)pcchLength);
                                v310[1] = 0LL;
                              }
                              pcchLength = v310[3];
                              if ( pcchLength )
                              {
                                v312 = GetProcessHeap();
                                HeapFree(v312, 0, (LPVOID)pcchLength);
                                v310[3] = 0LL;
                              }
                              pcchLength = v310[5];
                              if ( pcchLength )
                              {
                                v313 = GetProcessHeap();
                                HeapFree(v313, 0, (LPVOID)pcchLength);
                                v310[5] = 0LL;
                              }
                              v314 = GetProcessHeap();
                              HeapFree(v314, 0, v310);
                              v843 = (SIZE_T)v267;
                            }
LABEL_347:
                            v14 = v266 | 0x10000000;
                            v798 = v14;
                            if ( v14 < 0 )
                              goto LABEL_497;
                            v861 = 0LL;
                            v268 = 0LL;
                            v903 = 0LL;
                            if ( !v267 || (v834 = (void *)*((_QWORD *)v267 + 1)) == 0LL || !*v267 )
                            {
                              v14 = -805306355;
                              goto LABEL_496;
                            }
                            v315 = *v267;
                            v820 = 0;
                            if ( v315 )
                            {
                              v316 = v315 - 8;
                              v805 = v316;
                              v806 = (SIZE_T)DirectUI::HAlloc((DirectUI *)v316);
                              v318 = (DirectUI *)v806;
                              if ( v806 )
                              {
                                v319 = (unsigned __int8 *)v834;
                                j = 0x7F1137FAB69605ELL;
                                LOBYTE(v317) = 0;
                                LOBYTE(v802) = 0;
                                v320 = (_BYTE *)v806;
                                v815 = 0;
                                v321 = 0;
                                v322 = v316 & 7;
                                if ( (v316 & 7) != 0 )
                                {
                                  v811 = -1;
                                  LODWORD(v804) = 0;
                                  dwBytes = 0;
                                  v323 = 56;
                                  do
                                  {
                                    v324 = v319 + 1;
                                    v325 = *v319;
                                    v825 = v324;
                                    if ( v321 >= 4 )
                                    {
                                      v326 = dwBytes;
                                      LODWORD(v268) = (v325 << v323) | (unsigned int)v268;
                                    }
                                    else
                                    {
                                      v326 = (v325 << (v323 - 32)) | dwBytes;
                                      dwBytes = v326;
                                    }
                                    v319 = (unsigned __int8 *)v825;
                                    ++v321;
                                    v323 -= 8;
                                  }
                                  while ( v321 < (int)v322 );
                                  LODWORD(v804) = (_DWORD)v268;
                                  v327 = (unsigned int)v268 ^ 0x699A899C;
                                  v321 = v326 ^ 0x92F65A5;
                                  v811 = v327;
                                  v815 = v326 ^ 0x92F65A5;
                                  v328 = 0;
                                  if ( (v316 & 7) != 0 )
                                  {
                                    do
                                    {
                                      pcchLength = (size_t)(v320 + 1);
                                      if ( v328 >= 4 )
                                      {
                                        v327 = __ROL4__(v327, 8);
                                        v329 = v327;
                                      }
                                      else
                                      {
                                        v321 = __ROL4__(v321, 8);
                                        v329 = v321;
                                      }
                                      *v320 = v329;
                                      ++v328;
                                      v320 = (_BYTE *)pcchLength;
                                    }
                                    while ( v328 < (int)v322 );
                                    v321 = v815;
                                    v327 = v811;
                                  }
                                  if ( v322 <= 4 )
                                  {
                                    v811 = 0;
                                    LODWORD(v268) = 0;
                                    if ( v322 < 4 )
                                    {
                                      v321 = (unsigned int)v321 >> (8 * (4 - v322)) << (8 * (4 - v322));
                                      v815 = v321;
                                    }
                                  }
                                  else
                                  {
                                    LODWORD(v268) = v327 >> (8 * (8 - v322)) << (8 * (8 - v322));
                                    v811 = (int)v268;
                                  }
                                }
                                else
                                {
                                  LODWORD(v804) = -1;
                                  dwBytes = 0;
                                  v811 = 0;
                                }
                                pcchLength = v316 >> 3;
                                if ( v316 >> 3 )
                                {
                                  v330 = HIDWORD(j);
                                  v331 = pcchLength;
                                  LODWORD(v317) = v804;
                                  v332 = dwBytes;
                                  dwBytes_4 = WORD2(j);
                                  v801 = 24670;
                                  v333 = HIWORD(HIDWORD(j));
                                  v819 = WORD1(j);
                                  v334 = v319 + 2;
                                  v825 = v320 + 7;
                                  do
                                  {
                                    v335 = v334[1] | ((*v334 | ((*(v334 - 1) | (*(v334 - 2) << 8)) << 8)) << 8);
                                    v336 = v335 ^ v321;
                                    v337 = v334[4] | ((v334[3] | (v334[2] << 8)) << 8);
                                    v338 = v334[5];
                                    pcchLength = (size_t)(v334 + 8);
                                    v339 = v338 | (v337 << 8);
                                    v340 = v330 ^ v336 ^ v339 ^ (unsigned int)v268 ^ 0xAB69605E;
                                    v341 = (__ROL4__(v340, 10) + dwBytes_4 * __ROL4__(v340 + 1419157410, 5)) ^ v336;
                                    v342 = (WORD1(j) * __ROR4__(v330 + v341, 9) - __ROL4__(v341, 2)) ^ v340;
                                    v343 = (v801 * (v342 - dwBytes_4) - (v342 >> 13)) ^ v341;
                                    v344 = (v333 * __ROL4__(v343 ^ WORD1(j), 6) - __ROL4__(v343, 2)) ^ v342;
                                    v345 = (v330 - (v344 ^ 0xAB69605E)) ^ v343;
                                    v346 = (v819 * (v345 ^ dwBytes_4)) ^ __ROR4__(v345, 6) ^ v344;
                                    v347 = (__ROL4__(v346, 2) + v801 * __ROR4__(v330 + v346, 15)) ^ v345;
                                    v348 = (v333 * __ROR4__(v347 + 1419157410, 14) - __ROL4__(v347, 8)) ^ v346;
                                    v349 = __ROR4__(v348, 10) ^ (dwBytes_4 * __ROR4__(v348 ^ 0xAB69605E, 12)) ^ v347;
                                    v350 = (v349 >> 10) ^ (WORD1(j) * (v349 ^ v333)) ^ v348;
                                    v351 = (v333 * (v801 + __ROR4__(~v350, 5))) ^ v349;
                                    v352 = (v351 - v333) ^ 0xAB69605E ^ v350;
                                    v353 = ((v352 >> 2) + dwBytes_4 * __ROL4__(v352 ^ v333, 2)) ^ v351;
                                    v354 = (__ROL4__(v353, 7) + WORD1(j) * __ROR4__(v353 - v330, 6)) ^ v352;
                                    v355 = (v801 * (v354 ^ dwBytes_4) + __ROR4__(v354, 9)) ^ v353;
                                    v356 = (__ROL4__(v355, 7) + v333 * __ROL4__(v355 ^ WORD1(j), 5)) ^ v354;
                                    v357 = v356 ^ v330 ^ 0xAB69605E ^ v355;
                                    v358 = (dwBytes_4 * (__ROR4__(v357, 3) - WORD1(j))) ^ v356;
                                    v359 = (v801 * __ROR4__(v358 - v330, 1) - __ROR4__(v358, 6)) ^ v357;
                                    v360 = (__ROL4__(v359, 14) + v333 * __ROL4__(v359 - 1419157410, 3)) ^ v358;
                                    v361 = (dwBytes_4 * __ROL4__(v360 - 1419157410, 15) - __ROR4__(v360, 14)) ^ v359;
                                    v362 = (v361 >> 3) ^ (WORD1(j) * (v361 ^ v801)) ^ v360;
                                    v811 = (unsigned int)v317 ^ v362;
                                    v317 = (void *)v339;
                                    v363 = v332 ^ __ROL4__(v362, 2) ^ (v801 * __ROL4__(v362 ^ v330, 4));
                                    v332 = v335;
                                    v364 = v363 ^ v361;
                                    v365 = v825;
                                    v815 = v364;
                                    *((char *)v825 - 4) = v364;
                                    v815 = __ROR4__(v815, 8);
                                    *v365 = v811;
                                    v811 = __ROR4__(v811, 8);
                                    *(v365 - 5) = v815;
                                    v815 = __ROR4__(v815, 8);
                                    *(v365 - 1) = v811;
                                    v811 = __ROR4__(v811, 8);
                                    *(v365 - 6) = v815;
                                    v815 = __ROR4__(v815, 8);
                                    *(v365 - 2) = v811;
                                    v811 = __ROR4__(v811, 8);
                                    *(v365 - 7) = v815;
                                    *(v365 - 3) = v811;
                                    v321 = __ROR4__(v815, 8);
                                    LODWORD(v268) = __ROR4__(v811, 8);
                                    v825 = v365 + 8;
                                    v334 = (unsigned __int8 *)pcchLength;
                                    v815 = v321;
                                    v811 = (int)v268;
                                    --v331;
                                  }
                                  while ( v331 );
                                  LOBYTE(v317) = v802;
                                  v316 = v805;
                                  v318 = (DirectUI *)v806;
                                }
                                for ( i = 0LL; i < v316; ++i )
                                  LOBYTE(v317) = *((_BYTE *)v318 + i) ^ (unsigned __int8)v317;
                                if ( (unsigned __int8)v317 == *(_QWORD *)((char *)v834 + v316) )
                                {
                                  v268 = v318;
                                  v861 = v318;
                                  v903 = v316;
                                  v318 = 0LL;
                                  v367 = v820;
                                }
                                else
                                {
                                  v268 = v861;
                                  v367 = -1073425151;
                                }
                                if ( v318 )
                                {
                                  DirectUI::HFree(v318, v317);
                                  v268 = v861;
                                }
                                if ( v367 >= 0 )
                                {
                                  v368 = v903;
                                  v369 = (unsigned int *)v268;
                                  v830 = v268;
                                  v14 = 0x10000000;
                                  v268 = 0LL;
                                  v851 = v903;
                                  v861 = 0LL;
                                  goto LABEL_457;
                                }
                              }
                              else
                              {
                                v268 = v861;
                              }
                            }
                            v368 = v851;
                            v14 = -805306367;
                            v369 = 0LL;
LABEL_457:
                            v798 = v14;
                            if ( v268 )
                            {
                              v370 = GetProcessHeap();
                              HeapFree(v370, 0, v268);
                              v368 = v851;
                              v861 = 0LL;
                            }
                            if ( v14 >= 0 )
                            {
                              v801 = 0;
                              v805 = (size_t)v369;
                              if ( v368 >= 4 )
                              {
                                v820 = *v369;
                                v372 = RtlULongLongAdd((unsigned __int64)v369, 4LL, &v805);
                                if ( v372 < 0 )
                                  goto LABEL_495;
                                v372 = RtlUIntAdd(0, v371, &v801);
                                if ( v372 < 0 )
                                  goto LABEL_495;
                                if ( v373 - v801 >= v374 )
                                {
                                  v372 = RtlULongLongAdd(v805, v374, &v805);
                                  if ( v372 < 0 )
                                    goto LABEL_495;
                                  v372 = RtlUIntAdd(v801, v375, &v801);
                                  if ( v372 < 0 )
                                    goto LABEL_495;
                                  if ( v376 - v801 >= v377 )
                                  {
                                    v372 = RtlUIntAdd(v801, v377, &v801);
                                    if ( v372 < 0 )
                                      goto LABEL_495;
                                    v380 = (unsigned int)v379;
                                    v381 = (const void *)v805;
                                    if ( (unsigned __int64)v830 + v378 >= v805 + v379
                                      && (unsigned __int64)v830 + v378 - v379 - v805 < 8 )
                                    {
                                      LODWORD(v804) = 0;
                                      v382 = 0LL;
                                      v825 = 0LL;
                                      v372 = 0;
                                      if ( !v805 )
                                      {
LABEL_484:
                                        if ( (_DWORD)v379 )
                                        {
                                          v390 = GetProcessHeap();
                                          v382 = HeapAlloc(v390, 8u, v380);
                                          v825 = v382;
                                          if ( !v382 )
                                          {
                                            v372 = -1073741801;
                                            goto LABEL_492;
                                          }
                                          v372 = 0;
                                        }
                                        if ( v381 )
                                        {
                                          memcpy_0(v382, v381, v380);
                                          v382 = v825;
                                        }
                                        v841 = v382;
                                        v840 = __PAIR64__(v380, v804);
LABEL_492:
                                        if ( v372 < 0 || v820 == (_DWORD)v840 )
                                          goto LABEL_495;
                                        goto LABEL_494;
                                      }
                                      v372 = RtlULongLongAdd(v805, (unsigned int)v379, &pcchLength);
                                      if ( v372 < 0 )
                                        goto LABEL_492;
                                      v384 = pcchLength;
                                      if ( (unsigned __int64)v381 < pcchLength )
                                      {
                                        while ( 1 )
                                        {
                                          v372 = RtlULongLongAdd((unsigned __int64)v383, 4LL, &pcchLength);
                                          if ( v372 < 0 )
                                            goto LABEL_492;
                                          if ( pcchLength > v386 )
                                            goto LABEL_487;
                                          v387 = RtlUIntAdd(4u, *v385, &dwBytes_4);
                                          v372 = v387;
                                          if ( v387 >= 0 )
                                            v389 = dwBytes_4;
                                          v884 = v389;
                                          if ( v387 < 0 )
                                            goto LABEL_492;
                                          v372 = RtlULongLongAdd(v388, v389, (unsigned __int64 *)&v834);
                                          if ( v372 < 0 )
                                            goto LABEL_492;
                                          v383 = v834;
                                          if ( (unsigned __int64)v834 > v384 )
                                            goto LABEL_487;
                                          LODWORD(v804) = v804 + 1;
                                          if ( (unsigned __int64)v834 >= v384 )
                                          {
                                            LODWORD(v379) = v380;
                                            break;
                                          }
                                        }
                                      }
                                      if ( v383 == (void *)v384 )
                                      {
                                        v382 = 0LL;
                                        goto LABEL_484;
                                      }
LABEL_487:
                                      v372 = -1073741811;
LABEL_495:
                                      v14 = v372 | 0x10000000;
                                      goto LABEL_496;
                                    }
                                  }
                                }
                              }
LABEL_494:
                              v372 = -1073741762;
                              goto LABEL_495;
                            }
LABEL_497:
                            v391 = v828;
                            if ( v828 )
                            {
                              v392 = GetProcessHeap();
                              HeapFree(v392, 0, v391);
                            }
                            v393 = v874;
                            if ( v874 )
                            {
                              v394 = (void *)*((_QWORD *)v874 + 1);
                              if ( v394 )
                              {
                                v395 = GetProcessHeap();
                                HeapFree(v395, 0, v394);
                                v393[1] = 0LL;
                              }
                              v396 = (void *)v393[3];
                              if ( v396 )
                              {
                                v397 = GetProcessHeap();
                                HeapFree(v397, 0, v396);
                                v393[3] = 0LL;
                              }
                              v398 = (void *)v393[5];
                              if ( v398 )
                              {
                                v399 = GetProcessHeap();
                                HeapFree(v399, 0, v398);
                                v393[5] = 0LL;
                              }
                              v400 = GetProcessHeap();
                              HeapFree(v400, 0, v393);
                              v874 = 0LL;
                            }
                            v401 = (void *)v822;
                            if ( v822 )
                            {
                              v402 = GetProcessHeap();
                              HeapFree(v402, 0, v401);
                            }
                            v403 = v835;
                            if ( v835 )
                            {
                              v404 = GetProcessHeap();
                              HeapFree(v404, 0, v403);
                            }
                            v405 = (_QWORD *)v843;
                            if ( v843 )
                            {
                              v406 = *(void **)(v843 + 8);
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
                            }
                            v413 = v830;
                            if ( v830 )
                            {
                              v414 = GetProcessHeap();
                              HeapFree(v414, 0, v413);
                            }
                            if ( v14 < 0 )
                              goto LABEL_616;
                            if ( !(_DWORD)v840 )
                              goto LABEL_523;
                            v415 = 4LL;
                            if ( v841 )
                            {
                              v835 = v841;
                              v798 = RtlULongLongAdd((unsigned __int64)v841, 4LL, (unsigned __int64 *)&v835);
                              v14 = v798;
                              if ( v798 < 0 )
                              {
                                v416 = v885;
                                v417 = v925;
                              }
                              else
                              {
                                v417 = (int *)v835;
                                v885 = v416;
                                if ( !v416 )
                                  v417 = 0LL;
                                v925 = v417;
                              }
                              if ( v798 < 0 )
                                goto LABEL_616;
                              if ( v416 != (_DWORD)v415 )
                                goto LABEL_55;
                              v839 = *v417;
                            }
                            else
                            {
                              v14 = -1073741811;
                              v798 = -1073741811;
                            }
                            if ( v14 < 0 )
                              goto LABEL_616;
                            v14 = v839;
                            if ( v839 == -805306333 )
                              v14 = -2147024774;
                            v798 = v14;
                            v839 = v14;
                            if ( v14 != -2147024774 && v14 < 0 )
                              goto LABEL_616;
                            if ( (_DWORD)v840 != 6 )
                            {
LABEL_523:
                              v14 = -1073425151;
                              goto LABEL_615;
                            }
                            if ( v841 )
                            {
                              v418 = v841;
                              j = (unsigned __int64)v841;
                              do
                              {
                                v798 = RtlULongLongAdd((unsigned __int64)v418, v415, &j);
                                v14 = v798;
                                if ( v798 < 0 )
                                  goto LABEL_550;
                                v798 = RtlULongLongAdd(j, v419, &j);
                                v14 = v798;
                                if ( v798 < 0 )
                                  goto LABEL_550;
                                v418 = (LPVOID)j;
                              }
                              while ( v420 == -1 );
                              v798 = RtlULongLongAdd(j, v415, &j);
                              v14 = v798;
                              if ( v798 < 0 )
                              {
LABEL_550:
                                v421 = v887;
                                v422 = v926;
                                goto LABEL_551;
                              }
                              v422 = (_QWORD *)j;
                              v887 = v421;
                              if ( !v421 )
                                v422 = 0LL;
                              v926 = v422;
LABEL_551:
                              if ( v14 < 0 )
                                goto LABEL_616;
                              if ( v421 != 8 )
                                goto LABEL_55;
                              v931 = *v422;
                            }
                            else
                            {
                              v14 = -1073741811;
                              v798 = -1073741811;
                            }
                            if ( v14 >= 0 )
                            {
                              if ( v841 )
                              {
                                v423 = v841;
                                j = (unsigned __int64)v841;
                                do
                                {
                                  v798 = RtlULongLongAdd((unsigned __int64)v423, v415, &j);
                                  v14 = v798;
                                  if ( v798 < 0 )
                                    goto LABEL_565;
                                  v798 = RtlULongLongAdd(j, v424, &j);
                                  v14 = v798;
                                  if ( v798 < 0 )
                                    goto LABEL_565;
                                  v423 = (LPVOID)j;
                                }
                                while ( (unsigned int)(v425 + 1) < 2 );
                                v798 = RtlULongLongAdd(j, v415, &j);
                                v14 = v798;
                                if ( v798 < 0 )
                                {
LABEL_565:
                                  v426 = v889;
                                  v427 = v927;
                                  goto LABEL_566;
                                }
                                v427 = (_DWORD *)j;
                                v889 = v426;
                                if ( !v426 )
                                  v427 = 0LL;
                                v927 = v427;
LABEL_566:
                                if ( v14 < 0 )
                                  goto LABEL_616;
                                if ( v426 != (_DWORD)v415 )
                                  goto LABEL_55;
                                v894 = *v427;
                              }
                              else
                              {
                                v14 = -1073741811;
                                v798 = -1073741811;
                              }
                              if ( v14 >= 0 )
                              {
                                if ( !v841 )
                                {
                                  v14 = -1073741811;
                                  goto LABEL_615;
                                }
                                v428 = v841;
                                j = (unsigned __int64)v841;
                                while ( 1 )
                                {
                                  v798 = RtlULongLongAdd((unsigned __int64)v428, v415, &j);
                                  v14 = v798;
                                  if ( v798 < 0 )
                                    break;
                                  v798 = RtlULongLongAdd(j, v429, &j);
                                  v14 = v798;
                                  if ( v798 < 0 )
                                    break;
                                  v428 = (LPVOID)j;
                                  if ( (unsigned int)(v430 + 1) >= 3 )
                                  {
                                    v798 = RtlULongLongAdd(j, v415, &j);
                                    v14 = v798;
                                    if ( v798 >= 0 )
                                    {
                                      v432 = j;
                                      v890 = v431;
                                      if ( !v431 )
                                        v432 = 0LL;
                                      v928 = v432;
                                    }
                                    break;
                                  }
                                }
                                if ( v14 < 0 )
                                  goto LABEL_616;
                                v433 = (unsigned int *)v841;
                                j = (unsigned __int64)v841;
                                do
                                {
                                  v434 = *v433;
                                  v798 = RtlULongLongAdd((unsigned __int64)v433, 4LL, &j);
                                  v14 = v798;
                                  if ( v798 < 0 )
                                    goto LABEL_589;
                                  v798 = RtlULongLongAdd(j, v434, &j);
                                  v14 = v798;
                                  if ( v798 < 0 )
                                    goto LABEL_589;
                                  v433 = (unsigned int *)j;
                                }
                                while ( (unsigned int)(v435 + 1) < 4 );
                                v798 = RtlULongLongAdd(j, 4LL, &j);
                                v14 = v798;
                                if ( v798 < 0 )
                                {
LABEL_589:
                                  v436 = v891;
                                  v437 = v929;
                                  goto LABEL_590;
                                }
                                v437 = (unsigned int *)j;
                                v891 = v436;
                                if ( !v436 )
                                  v437 = 0LL;
                                v929 = v437;
LABEL_590:
                                if ( v14 < 0 )
                                {
                                  v438 = v892;
                                }
                                else
                                {
                                  if ( v436 != 4 )
                                    goto LABEL_55;
                                  v438 = *v437;
                                  v892 = *v437;
                                }
                                if ( v14 >= 0 )
                                {
                                  v439 = (unsigned int *)v841;
                                  j = (unsigned __int64)v841;
                                  do
                                  {
                                    v440 = *v439;
                                    v798 = RtlULongLongAdd((unsigned __int64)v439, 4LL, &j);
                                    v14 = v798;
                                    if ( v798 < 0 )
                                      goto LABEL_603;
                                    v798 = RtlULongLongAdd(j, v440, &j);
                                    v14 = v798;
                                    if ( v798 < 0 )
                                      goto LABEL_603;
                                    v439 = (unsigned int *)j;
                                  }
                                  while ( (unsigned int)(v443 + 1) < 5 );
                                  v798 = RtlULongLongAdd(j, 4LL, &j);
                                  v14 = v798;
                                  if ( v798 < 0 )
                                  {
LABEL_603:
                                    v444 = v893;
                                    v445 = v930;
                                    goto LABEL_604;
                                  }
                                  v445 = (_DWORD *)j;
                                  v893 = v444;
                                  if ( !v444 )
                                    v445 = 0LL;
                                  v930 = v445;
LABEL_604:
                                  if ( v14 < 0 )
                                  {
                                    v446 = v866;
                                  }
                                  else
                                  {
                                    if ( v444 != 4 )
                                      goto LABEL_55;
                                    v446 = *v445;
                                    v866 = *v445;
                                  }
                                  if ( v14 >= 0 )
                                  {
                                    if ( v905 == v931 )
                                    {
                                      v870 = v894;
                                      v868 = v438;
                                      v852 = v446;
                                      if ( v438 > 4 || v441 > 4 )
                                      {
                                        v14 = -2147024774;
                                      }
                                      else
                                      {
                                        memcpy_0(v906, v442, v441);
                                        if ( v839 )
                                          v14 = v839;
                                      }
                                      goto LABEL_615;
                                    }
                                    goto LABEL_523;
                                  }
                                }
                              }
                            }
LABEL_616:
                            v15 = (void *)v803;
LABEL_617:
                            v807 = 0LL;
                            v447 = v808;
                            if ( v808 )
                            {
                              v448 = GetProcessHeap();
                              HeapFree(v448, 0, v447);
                              v808 = 0LL;
                            }
                            v840 = 0LL;
                            v449 = v841;
                            if ( v841 )
                            {
                              v450 = GetProcessHeap();
                              HeapFree(v450, 0, v449);
                              v841 = 0LL;
                            }
                            if ( v15 )
                            {
                              v451 = GetProcessHeap();
                              HeapFree(v451, 0, v15);
                            }
                            v452 = v829;
                            if ( v829 )
                            {
                              v453 = GetProcessHeap();
                              HeapFree(v453, 0, v452);
                            }
                            if ( v14 < 0 )
                            {
                              v3 = hWnd;
                              goto LABEL_1038;
                            }
                            if ( !v852 )
                            {
LABEL_1035:
                              v796 = v870;
                              v3 = hWnd;
                              v913 = v868;
                              v879 = (int *)v906;
                              v809 = 0LL;
                              goto LABEL_1039;
                            }
                            v854 = 0;
                            v823 = 0LL;
                            v872 = 0LL;
                            v873 = 0LL;
                            v454 = 0LL;
                            v824 = 0LL;
                            v932 = &unk_180678880;
                            v907 = 160LL;
                            v455 = GetProcessHeap();
                            v456 = HeapAlloc(v455, 8u, 0xA0uLL);
                            pcchLength = (size_t)v456;
                            v457 = v456;
                            if ( v456 )
                            {
                              memcpy_0(v456, v932, v907);
                              v458 = (unsigned int)v907;
                              v809 = v457;
                              v933 = &unk_1806787D0;
                              v908 = 8LL;
                              v459 = GetProcessHeap();
                              v460 = HeapAlloc(v459, 8u, 8uLL);
                              v835 = v460;
                              v461 = v460;
                              if ( v460 )
                              {
                                memcpy_0(v460, v933, v908);
                                v829 = (LPVOID)v908;
                                v806 = (SIZE_T)v461;
                                v934 = __rdtsc();
                                dwBytes = 0;
                                if ( (int)RtlUIntAdd(4u, 4, &dwBytes_4) < 0
                                  || (v848 = dwBytes_4, (int)RtlUIntAdd(0, dwBytes_4, &dwBytes) < 0)
                                  || (int)RtlUIntAdd(v462, v458, &dwBytes_4) < 0
                                  || (v848 = dwBytes_4,
                                      v463 = RtlUIntAdd(dwBytes, dwBytes_4, &dwBytes),
                                      (v466 | v463) < 0)
                                  || (int)RtlUIntAdd(v465, v464, &dwBytes_4) < 0
                                  || (v848 = dwBytes_4,
                                      v467 = RtlUIntAdd(dwBytes, dwBytes_4, &dwBytes),
                                      (v469 | v467) < 0)
                                  || (int)RtlUIntAdd(v468, v468 + 4, &dwBytes_4) < 0
                                  || (v848 = dwBytes_4,
                                      v470 = RtlUIntAdd(dwBytes, dwBytes_4, &dwBytes),
                                      (v471 | v470) < 0) )
                                {
                                  v454 = v809;
                                  goto LABEL_1027;
                                }
                                HIDWORD(v823) = dwBytes;
                                v472 = dwBytes;
                                v473 = GetProcessHeap();
                                v474 = HeapAlloc(v473, 8u, v472);
                                if ( !v474 )
                                  goto LABEL_672;
                                v824 = v474;
                                LODWORD(v823) = 0;
                                v895 = 4;
                                if ( (int)RtlULongLongAdd((unsigned __int64)v474, 4LL, (unsigned __int64 *)&v827) < 0
                                  || v475 + 2 > (unsigned int *)((char *)v475 + HIDWORD(v823)) )
                                {
                                  goto LABEL_672;
                                }
                                v477 = v827;
                                *v475 = v476;
                                *v477 = v895;
                                v478 = v823 + 1;
                                LODWORD(v823) = v823 + 1;
                                if ( (_DWORD)v458 )
                                {
                                  if ( !v824 )
                                  {
                                    if ( (int)RtlUIntAdd(v476, v458, &dwBytes_4) < 0 )
                                      goto LABEL_672;
                                    v896 = dwBytes_4;
                                    if ( (int)RtlUIntAdd(HIDWORD(v823), dwBytes_4, (unsigned int *)&v823 + 1) < 0 )
                                      goto LABEL_672;
                                    v478 = v823 + 1;
                                    LODWORD(v823) = v823 + 1;
                                    goto LABEL_654;
                                  }
                                  v479 = (int *)v824;
                                  v830 = v824;
                                  if ( v478 )
                                  {
                                    while ( (int)RtlUIntAdd(4u, *v479, &dwBytes_4) >= 0 )
                                    {
                                      v896 = dwBytes_4;
                                      if ( (int)RtlULongLongAdd(v480, dwBytes_4, (unsigned __int64 *)&v830) < 0 )
                                        break;
                                      v479 = (int *)v830;
                                      if ( v482 + 1 >= v481 )
                                        goto LABEL_649;
                                    }
                                    goto LABEL_672;
                                  }
LABEL_649:
                                  v483 = RtlULongLongAdd((unsigned __int64)v479, 4LL, (unsigned __int64 *)&v827);
                                  if ( v483 < 0 || (char *)v484 + v458 + 4 > (char *)v824 + HIDWORD(v823) )
                                    goto LABEL_672;
                                  v485 = (const void *)pcchLength;
                                  v486 = v827;
                                  *v484 = v458;
                                  memcpy_0(v486, v485, v458);
                                  v478 = v823 + 1;
                                  LODWORD(v823) = v823 + 1;
                                }
                                else
                                {
                                  v483 = -1073741811;
                                }
                                if ( v483 < 0 )
                                  goto LABEL_672;
LABEL_654:
                                if ( (_DWORD)v829 )
                                {
                                  if ( !v824 )
                                  {
                                    if ( (int)RtlUIntAdd(4u, (int)v829, &dwBytes_4) < 0 )
                                      goto LABEL_672;
                                    v897 = dwBytes_4;
                                    if ( (int)RtlUIntAdd(HIDWORD(v823), dwBytes_4, (unsigned int *)&v823 + 1) < 0 )
                                      goto LABEL_672;
                                    v478 = v823 + 1;
                                    LODWORD(v823) = v823 + 1;
                                    goto LABEL_669;
                                  }
                                  v488 = (int *)v824;
                                  v489 = 0;
                                  v830 = v824;
                                  if ( v478 )
                                  {
                                    while ( (int)RtlUIntAdd(4u, *v488, &dwBytes_4) >= 0 )
                                    {
                                      v897 = dwBytes_4;
                                      if ( (int)RtlULongLongAdd(v490, dwBytes_4, (unsigned __int64 *)&v830) < 0 )
                                        break;
                                      v488 = (int *)v830;
                                      if ( ++v489 >= v491 )
                                        goto LABEL_663;
                                    }
                                    goto LABEL_672;
                                  }
LABEL_663:
                                  v492 = RtlULongLongAdd((unsigned __int64)v488, 4LL, (unsigned __int64 *)&v827);
                                  if ( v492 < 0 || (char *)v493 + v494 + 4 > (char *)v824 + HIDWORD(v823) )
                                    goto LABEL_672;
                                  v495 = v835;
                                  v496 = v827;
                                  *v493 = v494;
                                  memcpy_0(v496, v495, v494);
                                  v478 = v823 + 1;
                                  LODWORD(v823) = v823 + 1;
                                }
                                else
                                {
                                  v492 = -1073741811;
                                }
                                if ( v492 < 0 )
                                  goto LABEL_672;
                                v487 = 4;
LABEL_669:
                                v935 = v934;
                                if ( v824 )
                                {
                                  v498 = (int *)v824;
                                  v830 = v824;
                                  if ( v478 )
                                  {
                                    while ( (int)RtlUIntAdd(4u, *v498, &dwBytes_4) >= 0 )
                                    {
                                      v898 = dwBytes_4;
                                      if ( (int)RtlULongLongAdd(v499, dwBytes_4, (unsigned __int64 *)&v830) < 0 )
                                        break;
                                      v498 = (int *)v830;
                                      if ( v501 + 1 >= v500 )
                                        goto LABEL_677;
                                    }
                                    goto LABEL_672;
                                  }
LABEL_677:
                                  if ( (int)RtlULongLongAdd((unsigned __int64)v498, 4LL, (unsigned __int64 *)&v827) < 0
                                    || v502 + 3 > (_DWORD *)((char *)v824 + HIDWORD(v823)) )
                                  {
                                    goto LABEL_672;
                                  }
                                  v503 = v827;
                                  *v502 = 8;
                                  *v503 = v935;
                                }
                                else
                                {
                                  if ( (int)RtlUIntAdd(v487, 8, &dwBytes_4) < 0 )
                                    goto LABEL_672;
                                  v898 = dwBytes_4;
                                  if ( (int)RtlUIntAdd(HIDWORD(v823), dwBytes_4, (unsigned int *)&v823 + 1) < 0 )
                                    goto LABEL_672;
                                }
                                LODWORD(v823) = v823 + 1;
                                if ( (int)RtlUIntAdd(v497, v497, &dwBytes_4) >= 0 )
                                {
                                  v899 = dwBytes_4;
                                  v819 = dwBytes_4;
                                  if ( (int)RtlUIntAdd(v504, 8, &dwBytes_4) >= 0 )
                                  {
                                    v899 = dwBytes_4;
                                    if ( (int)RtlUIntAdd(v505, dwBytes_4, &v819) >= 0 )
                                    {
                                      LODWORD(v803) = v819;
                                      v805 = 0LL;
                                      v801 = 0;
                                      v875 = 0LL;
                                      v830 = 0LL;
                                      dwBytes_4 = 0;
                                      pcchLength = 0LL;
                                      v832 = 0;
                                      v834 = 0LL;
                                      v825 = 0LL;
                                      v849 = 0;
                                      v909 = __rdtsc();
                                      v838 = 8;
                                      v506 = RtlUIntAdd(8u, SHIDWORD(v823), &v838);
                                      if ( v506 >= 0 )
                                      {
                                        v509 = (v838 + 7) & 0xFFFFFFF8;
                                        if ( v509 >= v838 )
                                        {
                                          v838 = (v838 + 7) & 0xFFFFFFF8;
                                          v510 = v509;
                                          v511 = GetProcessHeap();
                                          v512 = HeapAlloc(v511, 8u, v510);
                                          if ( v512 )
                                          {
                                            v828 = v512;
                                            *v512 = v823;
                                            v506 = RtlULongLongAdd(
                                                     (unsigned __int64)v512,
                                                     4LL,
                                                     (unsigned __int64 *)&v828);
                                            if ( v506 < 0
                                              || (v514 = v828,
                                                  *(_DWORD *)v828 = HIDWORD(v823),
                                                  v506 = RtlULongLongAdd(
                                                           (unsigned __int64)v514,
                                                           v513,
                                                           (unsigned __int64 *)&v828),
                                                  v506 < 0) )
                                            {
                                              v508 = 0LL;
                                              v507 = 0;
                                            }
                                            else
                                            {
                                              *(_QWORD *)((char *)v512 + v838 - 8) = v909;
                                              memcpy_0(v828, v824, HIDWORD(v823));
                                              v507 = v838;
                                              v508 = (size_t)v512;
                                              v805 = (size_t)v512;
                                              v512 = 0LL;
                                              v801 = v838;
                                            }
                                            if ( v512 )
                                            {
                                              v515 = GetProcessHeap();
                                              HeapFree(v515, 0, v512);
                                              v507 = v801;
                                              v508 = v805;
                                            }
                                          }
                                          else
                                          {
                                            v506 = -1073741801;
                                            v507 = 0;
                                            v508 = 0LL;
                                          }
                                        }
                                        else
                                        {
                                          v506 = -1073741675;
                                        }
                                      }
                                      v516 = v506 | 0x10000000;
                                      if ( v516 < 0 )
                                        goto LABEL_982;
                                      v938 = 0LL;
                                      v517 = 0LL;
                                      v939 = 0LL;
                                      v940 = 0LL;
                                      v941 = 0LL;
                                      v888 = 0LL;
                                      v937 = 0LL;
                                      if ( v508 )
                                      {
                                        v519 = v507;
                                        v858 = (void *)v507;
                                        if ( v507
                                          && (v826 = v507 + 8LL,
                                              v520 = DirectUI::HAlloc((DirectUI *)v826),
                                              (v835 = v520) != 0LL) )
                                        {
                                          v521 = (unsigned __int8 *)v805;
                                          v522 = 0;
                                          LOBYTE(v802) = 0;
                                          v523 = 0LL;
                                          if ( v519 )
                                          {
                                            do
                                            {
                                              v522 ^= *(_BYTE *)(v523 + v805);
                                              ++v523;
                                            }
                                            while ( v523 < v519 );
                                            LOBYTE(v802) = v522;
                                          }
                                          v524 = v520;
                                          j = 0xC81ECB17B1B54A58uLL;
                                          v525 = -1;
                                          v818 = 0;
                                          v814 = -1;
                                          dwBytes = 0;
                                          v526 = 0;
                                          v820 = 0;
                                          v527 = v519 & 7;
                                          if ( (v519 & 7) != 0 )
                                          {
                                            v820 = 0;
                                            dwBytes = 0;
                                            v528 = 0;
                                            v529 = 56;
                                            v530 = 0;
                                            do
                                            {
                                              v531 = v521 + 1;
                                              v532 = *v521;
                                              v829 = v531;
                                              if ( v528 >= 4 )
                                              {
                                                v533 = (v532 << v529) | dwBytes;
                                                dwBytes = v533;
                                              }
                                              else
                                              {
                                                v533 = dwBytes;
                                                v530 |= v532 << (v529 - 32);
                                              }
                                              v521 = (unsigned __int8 *)v829;
                                              ++v528;
                                              v529 -= 8;
                                            }
                                            while ( v528 < (int)v527 );
                                            v820 = v530;
                                            v526 = v530 ^ 0xB17A307A;
                                            v534 = v533 ^ 0x42F6B18D;
                                            v818 = v530 ^ 0xB17A307A;
                                            v814 = v533 ^ 0x42F6B18D;
                                            v535 = 0;
                                            if ( (v519 & 7) != 0 )
                                            {
                                              do
                                              {
                                                v829 = v524 + 1;
                                                if ( v535 >= 4 )
                                                {
                                                  v534 = __ROL4__(v534, 8);
                                                  v536 = v534;
                                                }
                                                else
                                                {
                                                  v526 = __ROL4__(v526, 8);
                                                  v536 = v526;
                                                }
                                                *v524 = v536;
                                                ++v535;
                                                v524 = v829;
                                              }
                                              while ( v535 < (int)v527 );
                                              v526 = v818;
                                              v534 = v814;
                                            }
                                            if ( v527 <= 4 )
                                            {
                                              v814 = 0;
                                              v525 = 0;
                                              if ( v527 < 4 )
                                              {
                                                v526 = v526 >> (8 * (4 - v527)) << (8 * (4 - v527));
                                                v818 = v526;
                                              }
                                            }
                                            else
                                            {
                                              v525 = v534 >> (8 * (8 - v527)) << (8 * (8 - v527));
                                              v814 = v525;
                                            }
                                          }
                                          v829 = (LPVOID)(v519 >> 3);
                                          if ( v519 >> 3 )
                                          {
                                            v537 = HIDWORD(j);
                                            v538 = v524 + 7;
                                            v539 = (char *)v829;
                                            v540 = dwBytes;
                                            v541 = v820;
                                            LODWORD(v843) = HIWORD(HIDWORD(j));
                                            v542 = v521 + 2;
                                            v543 = HIWORD(HIDWORD(j));
                                            LODWORD(v804) = 19032;
                                            v801 = 19032;
                                            v819 = WORD1(j);
                                            v544 = WORD2(j);
                                            v828 = v542;
                                            do
                                            {
                                              v545 = v542[1] | ((*v542 | ((*(v542 - 1) | (*(v542 - 2) << 8)) << 8)) << 8);
                                              v546 = *((unsigned __int8 *)v828 + 4) | ((*((unsigned __int8 *)v828 + 3) | (v542[2] << 8)) << 8);
                                              v547 = (unsigned __int8 *)v828;
                                              v828 = (char *)v828 + 8;
                                              v548 = v547[5] | (v546 << 8);
                                              v549 = v548 ^ v525;
                                              v550 = v545 ^ v537 ^ (v549 - v801) ^ v526;
                                              v551 = (__ROR4__(v550, 7) + WORD1(j) * __ROR4__(v550 ^ v537, 15)) ^ v549;
                                              v552 = (v544 * __ROR4__(v551 - 1313519016, 9) - __ROR4__(v551, 10)) ^ v550;
                                              v553 = (__ROL4__(v552, 5) + v543 * __ROL4__(v544 ^ v552, 4)) ^ v551;
                                              v554 = (HIDWORD(j) - (v553 ^ 0xB1B54A58)) ^ v552;
                                              v555 = (WORD1(j) * (v554 - v804) - (v554 >> 6)) ^ v553;
                                              v556 = (v804 * (v544 ^ __ROR4__(v555, 15))) ^ v554;
                                              v557 = (v544 * (v543 + __ROR4__(~v556, 3))) ^ v555;
                                              v558 = (v557 - v801 - HIDWORD(j)) ^ v556;
                                              v559 = (v819 * (v558 ^ v543)) ^ __ROR4__(v558, 10) ^ v557;
                                              v560 = __ROR4__(v559, 3) ^ (v544 * __ROL4__(v804 ^ v559, 6)) ^ v558;
                                              v561 = (v804 * (__ROR4__(v560, 15) - v543)) ^ v559;
                                              v562 = (v561 >> 15) ^ (v801 * __ROL4__(v561 - v544, 3)) ^ (v561 >> 1) ^ (v801 * (v561 ^ v543)) ^ v560;
                                              v563 = (WORD1(j) * (v562 - v544) - (v562 >> 13)) ^ v561;
                                              v564 = __ROR4__(v563, 11) ^ (v544 * __ROR4__(-1313519016 - v563, 9)) ^ v562;
                                              v565 = (v564 - v543 + 1313519016) ^ v563;
                                              v566 = (v801 * (v819 ^ v565) - __ROR4__(v565, 7)) ^ v564;
                                              v567 = (WORD1(j) * __ROL4__(v543 ^ v566, 4) - __ROR4__(v566, 16)) ^ v565;
                                              v568 = (__ROR4__(v567, 4) + v544 * __ROR4__(-1313519016 - v567, 10)) ^ v566;
                                              v569 = __ROR4__(v568, 9) ^ (v543 * __ROR4__(v568 + 1313519016, 4)) ^ v567;
                                              v570 = (v801 * __ROL4__(v569 ^ HIDWORD(j), 8) - __ROL4__(v569, 2)) ^ v568;
                                              v571 = (WORD1(j) * __ROR4__(HIDWORD(j) - v570, 11) - __ROR4__(v570, 12)) ^ v569;
                                              v572 = (v571 >> 8) ^ (v544 * (v571 ^ WORD1(j))) ^ v570;
                                              v537 = HIDWORD(j);
                                              v818 = v541 ^ v572;
                                              v541 = v545;
                                              LODWORD(v547) = v540 ^ v571 ^ v572 ^ HIDWORD(j) ^ 0xB1B54A58;
                                              v540 = v548;
                                              v542 = (unsigned __int8 *)v828;
                                              v814 = (int)v547;
                                              *(v538 - 4) = v818;
                                              v818 = __ROR4__(v818, 8);
                                              *v538 = v814;
                                              v814 = __ROR4__(v814, 8);
                                              *(v538 - 5) = v818;
                                              v818 = __ROR4__(v818, 8);
                                              *(v538 - 1) = v814;
                                              v814 = __ROR4__(v814, 8);
                                              *(v538 - 6) = v818;
                                              v818 = __ROR4__(v818, 8);
                                              *(v538 - 2) = v814;
                                              v814 = __ROR4__(v814, 8);
                                              *(v538 - 7) = v818;
                                              *(v538 - 3) = v814;
                                              v538 += 8;
                                              v526 = __ROR4__(v818, 8);
                                              v525 = __ROR4__(v814, 8);
                                              v818 = v526;
                                              v814 = v525;
                                              --v539;
                                            }
                                            while ( v539 );
                                            v522 = v802;
                                            v14 = v798;
                                            v517 = 0LL;
                                            v519 = (unsigned __int64)v858;
                                          }
                                          v573 = v835;
                                          *(_QWORD *)((char *)v835 + v519) = v522;
                                          v574 = v826;
                                          v937 = v826;
                                          v888 = v573;
                                          v938 = &qword_180678920;
                                          v939 = 8LL;
                                          v941 = 160LL;
                                          v940 = xmmword_1806787E0;
                                          v575 = GetProcessHeap();
                                          v576 = HeapAlloc(v575, 8u, 0x30uLL);
                                          v577 = v576;
                                          if ( v576 )
                                          {
                                            *v576 = v574;
                                            v578 = GetProcessHeap();
                                            v579 = HeapAlloc(v578, 8u, v574);
                                            if ( !v579 )
                                              goto LABEL_725;
                                            *((_QWORD *)v577 + 1) = v579;
                                            memcpy_0(v579, v835, v574);
                                            v577[4] = 160;
                                            v580 = GetProcessHeap();
                                            v581 = HeapAlloc(v580, 8u, 0xA0uLL);
                                            if ( !v581 )
                                              goto LABEL_725;
                                            *((_QWORD *)v577 + 3) = v581;
                                            *v581 = xmmword_1806787E0[0];
                                            v581[1] = xmmword_1806787E0[1];
                                            v581[2] = xmmword_1806787E0[2];
                                            v581[3] = xmmword_1806787E0[3];
                                            v581[4] = xmmword_1806787E0[4];
                                            v581[5] = xmmword_1806787E0[5];
                                            v581[6] = xmmword_1806787E0[6];
                                            v581[7] = xmmword_1806787E0[7];
                                            v581[8] = xmmword_1806787E0[8];
                                            v581[9] = xmmword_1806787E0[9];
                                            v577[8] = 8;
                                            v582 = GetProcessHeap();
                                            v583 = HeapAlloc(v582, 8u, 8uLL);
                                            if ( v583 )
                                            {
                                              *((_QWORD *)v577 + 5) = v583;
                                              v517 = v577;
                                              *v583 = qword_180678920;
                                              v518 = 0;
                                              v577 = 0LL;
                                            }
                                            else
                                            {
LABEL_725:
                                              v518 = -1073741801;
                                            }
                                            if ( v577 )
                                            {
                                              v826 = *((_QWORD *)v577 + 1);
                                              if ( v826 )
                                              {
                                                v584 = GetProcessHeap();
                                                HeapFree(v584, 0, (LPVOID)v826);
                                                *((_QWORD *)v577 + 1) = 0LL;
                                              }
                                              v826 = *((_QWORD *)v577 + 3);
                                              if ( v826 )
                                              {
                                                v585 = GetProcessHeap();
                                                HeapFree(v585, 0, (LPVOID)v826);
                                                *((_QWORD *)v577 + 3) = 0LL;
                                              }
                                              v826 = *((_QWORD *)v577 + 5);
                                              if ( v826 )
                                              {
                                                v586 = GetProcessHeap();
                                                HeapFree(v586, 0, (LPVOID)v826);
                                                *((_QWORD *)v577 + 5) = 0LL;
                                              }
                                              v587 = GetProcessHeap();
                                              HeapFree(v587, 0, v577);
                                            }
                                          }
                                          else
                                          {
                                            v518 = -1073741801;
                                          }
                                          if ( v518 >= 0 )
                                          {
                                            v875 = v517;
                                            v517 = 0LL;
                                          }
                                        }
                                        else
                                        {
                                          v518 = -1073741823;
                                        }
                                        v588 = v888;
                                        if ( v888 )
                                        {
                                          v589 = GetProcessHeap();
                                          HeapFree(v589, 0, v588);
                                          v888 = 0LL;
                                        }
                                        if ( v517 )
                                        {
                                          v590 = (void *)v517[1];
                                          if ( v590 )
                                          {
                                            v591 = GetProcessHeap();
                                            HeapFree(v591, 0, v590);
                                            v517[1] = 0LL;
                                          }
                                          v592 = (void *)v517[3];
                                          if ( v592 )
                                          {
                                            v593 = GetProcessHeap();
                                            HeapFree(v593, 0, v592);
                                            v517[3] = 0LL;
                                          }
                                          v594 = (void *)v517[5];
                                          if ( v594 )
                                          {
                                            v595 = GetProcessHeap();
                                            HeapFree(v595, 0, v594);
                                            v517[5] = 0LL;
                                          }
                                          v596 = GetProcessHeap();
                                          HeapFree(v596, 0, v517);
                                        }
                                      }
                                      else
                                      {
                                        v518 = -1073741811;
                                      }
                                      v516 = v518 | 0x10000000;
                                      if ( v516 < 0 )
                                        goto LABEL_982;
                                      v597 = (const void **)v875;
                                      dwBytes = 4;
                                      v598 = RtlUIntAdd(4u, *(_DWORD *)v875, &dwBytes);
                                      if ( v598 < 0
                                        || (v598 = RtlUIntAdd(dwBytes, v599, &dwBytes), v598 < 0)
                                        || (v598 = RtlUIntAdd(dwBytes, *((_DWORD *)v597 + 4), &dwBytes), v598 < 0)
                                        || (v598 = RtlUIntAdd(dwBytes, v600, &dwBytes), v598 < 0) )
                                      {
                                        v601 = v850;
                                      }
                                      else
                                      {
                                        v598 = RtlUIntAdd(dwBytes, *((_DWORD *)v597 + 8), &dwBytes);
                                        v601 = v850;
                                        if ( v598 >= 0 )
                                          v601 = dwBytes;
                                        v850 = v601;
                                      }
                                      if ( v598 >= 0 )
                                      {
                                        v602 = v601;
                                        v603 = GetProcessHeap();
                                        v604 = HeapAlloc(v603, 8u, v602);
                                        if ( v604 )
                                        {
                                          *v604 = *(_DWORD *)v597;
                                          v822 = (SIZE_T)v604;
                                          v598 = RtlULongLongAdd((unsigned __int64)v604, 4LL, &v822);
                                          if ( v598 >= 0 )
                                          {
                                            memcpy_0((void *)v822, v597[1], *(unsigned int *)v597);
                                            v598 = RtlULongLongAdd(v822, *(unsigned int *)v597, &v822);
                                            if ( v598 >= 0 )
                                            {
                                              v605 = v822;
                                              *(_DWORD *)v822 = *((_DWORD *)v597 + 4);
                                              v598 = RtlULongLongAdd(v605, 4LL, &v822);
                                              if ( v598 >= 0 )
                                              {
                                                memcpy_0((void *)v822, v597[3], *((unsigned int *)v597 + 4));
                                                v598 = RtlULongLongAdd(v822, *((unsigned int *)v597 + 4), &v822);
                                                if ( v598 >= 0 )
                                                {
                                                  v606 = v822;
                                                  *(_DWORD *)v822 = *((_DWORD *)v597 + 8);
                                                  v598 = RtlULongLongAdd(v606, 4LL, &v822);
                                                  if ( v598 >= 0 )
                                                  {
                                                    memcpy_0((void *)v822, v597[5], *((unsigned int *)v597 + 8));
                                                    v598 = RtlULongLongAdd(v822, *((unsigned int *)v597 + 8), &v822);
                                                    if ( v598 >= 0 )
                                                    {
                                                      v830 = v604;
                                                      v604 = 0LL;
                                                      dwBytes_4 = v850;
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                          if ( v604 )
                                          {
                                            v607 = GetProcessHeap();
                                            HeapFree(v607, 0, v604);
                                          }
                                        }
                                        else
                                        {
                                          v598 = -1073741801;
                                        }
                                      }
                                      v516 = v598 | 0x10000000;
                                      if ( v516 < 0 )
                                        goto LABEL_982;
                                      v942 = 0LL;
                                      v876 = 0;
                                      v943 = 0LL;
                                      v877 = 0;
                                      v847 = 8;
                                      v608 = RtlUIntAdd(8u, v803, &v847);
                                      v516 = v608 | 0x10000000;
                                      if ( v608 >= 0 )
                                      {
                                        v610 = (v847 + 7) & 0xFFFFFFF8;
                                        if ( v610 >= v847 )
                                        {
                                          v864 = (v847 + 7) & 0xFFFFFFF8;
                                          v611 = RtlUIntAdd(v610, v609, &v864);
                                          v612 = v863;
                                          v516 = v611;
                                          if ( v611 >= 0 )
                                            v612 = v864;
                                          v863 = v612;
                                        }
                                        else
                                        {
                                          v516 = -1073741675;
                                        }
                                        if ( v516 < 0 )
                                          goto LABEL_982;
                                        if ( !v824 || (unsigned int)v823 <= 1 )
                                          goto LABEL_780;
                                        v613 = (unsigned int *)v824;
                                        v614 = 0;
                                        j = (unsigned __int64)v824;
                                        while ( 1 )
                                        {
                                          v615 = *v613;
                                          v516 = RtlULongLongAdd((unsigned __int64)v613, 4LL, &j);
                                          if ( v516 < 0 )
                                            break;
                                          v516 = RtlULongLongAdd(j, v615, &j);
                                          if ( v516 < 0 )
                                            break;
                                          v613 = (unsigned int *)j;
                                          if ( ++v614 )
                                          {
                                            v616 = *(_DWORD *)j;
                                            v516 = RtlULongLongAdd(j, 4LL, &j);
                                            if ( v516 >= 0 )
                                            {
                                              v617 = j;
                                              v876 = v616;
                                              if ( !v616 )
                                                v617 = 0LL;
                                              v942 = v617;
                                            }
                                            break;
                                          }
                                        }
                                        if ( v516 < 0 )
                                          goto LABEL_982;
                                        if ( (unsigned int)v823 > 2 )
                                        {
                                          v618 = (unsigned int *)v824;
                                          v619 = 0;
                                          j = (unsigned __int64)v824;
                                          while ( 1 )
                                          {
                                            v620 = *v618;
                                            v516 = RtlULongLongAdd((unsigned __int64)v618, 4LL, &j);
                                            if ( v516 < 0 )
                                              break;
                                            v516 = RtlULongLongAdd(j, v620, &j);
                                            if ( v516 < 0 )
                                              break;
                                            v618 = (unsigned int *)j;
                                            if ( (unsigned int)++v619 >= 2 )
                                            {
                                              v622 = *(_DWORD *)j;
                                              v516 = RtlULongLongAdd(j, 4LL, &j);
                                              if ( v516 >= 0 )
                                              {
                                                v623 = j;
                                                v877 = v622;
                                                if ( !v622 )
                                                  v623 = 0LL;
                                                v943 = v623;
                                              }
                                              break;
                                            }
                                          }
                                          if ( v516 < 0 )
                                            goto LABEL_982;
                                          dwBytes = 4;
                                          v516 = RtlUIntAdd(4u, v621, &dwBytes);
                                          if ( v516 < 0
                                            || (v516 = RtlUIntAdd(dwBytes, v624, &dwBytes), v516 < 0)
                                            || (v516 = RtlUIntAdd(dwBytes, v625, &dwBytes), v516 < 0)
                                            || (v516 = RtlUIntAdd(dwBytes, 4, &dwBytes), v516 < 0) )
                                          {
                                            v627 = v865;
                                          }
                                          else
                                          {
                                            v516 = RtlUIntAdd(dwBytes, v626, &dwBytes);
                                            v627 = v865;
                                            if ( v516 >= 0 )
                                              v627 = dwBytes;
                                            v865 = v627;
                                          }
                                          if ( v516 < 0 )
                                            goto LABEL_982;
                                          if ( v627 > 0x400000 )
                                          {
                                            v516 = -2147418113;
                                            goto LABEL_982;
                                          }
                                          v832 = v627;
                                        }
                                        else
                                        {
LABEL_780:
                                          v516 = -1073741811;
                                        }
                                      }
                                      if ( v516 < 0 )
                                        goto LABEL_982;
                                      v628 = v832;
                                      v629 = GetProcessHeap();
                                      v630 = HeapAlloc(v629, 8u, v628);
                                      v631 = v630;
                                      if ( !v630 )
                                      {
                                        v516 = -805306345;
                                        goto LABEL_982;
                                      }
                                      pcchLength = (size_t)v630;
                                      if ( !v830 )
                                      {
                                        v516 = -2147024809;
                                        goto LABEL_982;
                                      }
                                      v947[0] = v830;
                                      v948 = dwBytes_4;
                                      v949 = v832;
                                      v947[1] = v630;
                                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                        && (v634 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                      {
                                        v635 = ((__int64 (__fastcall *)(__int64, _QWORD *))v634)(134LL, v947);
                                        v633 = v832;
                                        v516 = v635 | 0x10000000;
                                        if ( v635 >= 0 )
                                          v633 = v949;
                                        v832 = v633;
                                      }
                                      else
                                      {
                                        v632 = GetLastError();
                                        v516 = v632;
                                        if ( v632 > 0 )
                                          v516 = (unsigned __int16)v632 | 0x80070000;
                                        if ( v516 >= 0 )
                                          v516 = -2147467259;
                                        v633 = v832;
                                      }
                                      if ( v516 == -805306333 )
                                      {
                                        v516 = -2147024774;
                                        goto LABEL_982;
                                      }
                                      if ( v516 < 0 )
                                      {
LABEL_982:
                                        v758 = (void *)v805;
                                        if ( v805 )
                                        {
                                          v759 = GetProcessHeap();
                                          HeapFree(v759, 0, v758);
                                        }
                                        v760 = v875;
                                        if ( v875 )
                                        {
                                          v761 = (void *)*((_QWORD *)v875 + 1);
                                          if ( v761 )
                                          {
                                            v762 = GetProcessHeap();
                                            HeapFree(v762, 0, v761);
                                            v760[1] = 0LL;
                                          }
                                          v763 = (void *)v760[3];
                                          if ( v763 )
                                          {
                                            v764 = GetProcessHeap();
                                            HeapFree(v764, 0, v763);
                                            v760[3] = 0LL;
                                          }
                                          v765 = (void *)v760[5];
                                          if ( v765 )
                                          {
                                            v766 = GetProcessHeap();
                                            HeapFree(v766, 0, v765);
                                            v760[5] = 0LL;
                                          }
                                          v767 = GetProcessHeap();
                                          HeapFree(v767, 0, v760);
                                          v875 = 0LL;
                                        }
                                        v768 = v830;
                                        if ( v830 )
                                        {
                                          v769 = GetProcessHeap();
                                          HeapFree(v769, 0, v768);
                                        }
                                        v770 = (void *)pcchLength;
                                        if ( pcchLength )
                                        {
                                          v771 = GetProcessHeap();
                                          HeapFree(v771, 0, v770);
                                        }
                                        v772 = v834;
                                        if ( v834 )
                                        {
                                          v773 = (void *)*((_QWORD *)v834 + 1);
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
                                        }
                                        v780 = v825;
                                        if ( v825 )
                                        {
                                          v781 = GetProcessHeap();
                                          HeapFree(v781, 0, v780);
                                        }
                                        if ( v516 >= 0 )
                                        {
                                          if ( (_DWORD)v872 )
                                          {
                                            v782 = (unsigned int *)v873;
                                            if ( v873 )
                                            {
                                              pcchLength = (size_t)v873;
                                              if ( (int)RtlULongLongAdd((unsigned __int64)v873, 4LL, &pcchLength) >= 0 )
                                              {
                                                v786 = (int *)pcchLength;
                                                v917 = v784;
                                                if ( !v784 )
                                                  v786 = 0LL;
                                                v952 = v786;
                                                if ( v784 == (_DWORD)v785 )
                                                {
                                                  v854 = *v786;
                                                  if ( v854 >= 0 && v783 > 1 )
                                                  {
                                                    for ( j = (unsigned __int64)v782;
                                                          (int)RtlULongLongAdd((unsigned __int64)v782, v785, &j) >= 0
                                                       && (int)RtlULongLongAdd(j, *v782, &j) >= 0;
                                                          v782 = (unsigned int *)j )
                                                    {
                                                      if ( v787 != -1 )
                                                      {
                                                        if ( (int)RtlULongLongAdd(j, v785, &j) >= 0 )
                                                        {
                                                          v789 = (_QWORD *)j;
                                                          v912 = v788;
                                                          if ( !v788 )
                                                            v789 = 0LL;
                                                          v950 = v789;
                                                          if ( v788 == 8 )
                                                            v951 = *v789;
                                                        }
                                                        goto LABEL_672;
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                        goto LABEL_672;
                                      }
                                      v829 = 0LL;
                                      if ( v633 >= 4 )
                                      {
                                        v639 = (unsigned int)*v631;
                                        v640 = -1LL;
                                        LODWORD(v803) = *v631;
                                        v641 = -1LL;
                                        if ( v631 + 1 >= v631 )
                                          v641 = (unsigned __int64)(v631 + 1);
                                        v636 = v631 + 1 < v631 ? 0xC0000095 : 0;
                                        if ( v631 + 1 < v631 )
                                          goto LABEL_833;
                                        if ( v633 - 4 >= (unsigned int)v639 )
                                        {
                                          v642 = -1LL;
                                          if ( v639 + v641 >= v641 )
                                            v642 = v639 + v641;
                                          v636 = v639 + v641 < v641 ? 0xC0000095 : 0;
                                          if ( v639 + v641 < v641 )
                                            goto LABEL_833;
                                          v643 = -1;
                                          if ( (unsigned int)v639 < 0xFFFFFFFC )
                                            v643 = v639 + 4;
                                          v636 = (unsigned int)v639 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                                          if ( (unsigned int)(v639 + 4) < 4 )
                                            goto LABEL_833;
                                          if ( v633 - v643 >= 4 )
                                          {
                                            v644 = *(unsigned int *)v642;
                                            LODWORD(v822) = *(_DWORD *)v642;
                                            if ( v642 + 4 >= v642 )
                                              v640 = v642 + 4;
                                            v636 = v642 + 4 < v642 ? 0xC0000095 : 0;
                                            v826 = v640;
                                            if ( v642 + 4 < v642 )
                                              goto LABEL_833;
                                            v645 = v643 + 4;
                                            v646 = -1;
                                            if ( v643 + 4 >= v643 )
                                              v646 = v643 + 4;
                                            v636 = v645 < v643 ? 0xC0000095 : 0;
                                            if ( v645 < v643 )
                                              goto LABEL_833;
                                            if ( v633 - v646 >= (unsigned int)v644 )
                                            {
                                              v647 = -1LL;
                                              if ( v640 + v644 >= v640 )
                                                v647 = v640 + v644;
                                              v636 = v640 + v644 < v640 ? 0xC0000095 : 0;
                                              if ( v640 + v644 < v640 )
                                                goto LABEL_833;
                                              v648 = v646 + v644;
                                              v649 = -1;
                                              if ( v646 + (unsigned int)v644 >= v646 )
                                                v649 = v646 + v644;
                                              v636 = v648 < v646 ? 0xC0000095 : 0;
                                              if ( v648 < v646 )
                                                goto LABEL_833;
                                              if ( v633 - v649 >= 4 )
                                              {
                                                v650 = *(_DWORD *)v647;
                                                LODWORD(v843) = *(_DWORD *)v647;
                                                v651 = -1LL;
                                                if ( v647 + 4 >= v647 )
                                                  v651 = v647 + 4;
                                                v636 = v647 + 4 < v647 ? 0xC0000095 : 0;
                                                v858 = (void *)v651;
                                                if ( v647 + 4 < v647 )
                                                  goto LABEL_833;
                                                v652 = v649 + 4;
                                                v653 = -1;
                                                if ( v649 + 4 >= v649 )
                                                  v653 = v649 + 4;
                                                v636 = v652 < v649 ? 0xC0000095 : 0;
                                                if ( v652 < v649 )
                                                  goto LABEL_833;
                                                if ( v633 - v653 >= v650 )
                                                {
                                                  v654 = v650 + v653;
                                                  v655 = -1;
                                                  if ( v650 + v653 >= v653 )
                                                    v655 = v650 + v653;
                                                  v636 = v654 < v653 ? 0xC0000095 : 0;
                                                  if ( v654 < v653 )
                                                    goto LABEL_833;
                                                  if ( v633 == v655
                                                    && (unsigned int)v639 + v650 + (_DWORD)v644 + 12LL == v633 )
                                                  {
                                                    v656 = GetProcessHeap();
                                                    v657 = HeapAlloc(v656, 8u, 0x30uLL);
                                                    v658 = v657;
                                                    if ( !v657 )
                                                    {
                                                      v636 = -1073741801;
LABEL_898:
                                                      v637 = (LPVOID *)v829;
                                                      v680 = 0LL;
                                                      if ( v636 < 0 )
                                                      {
                                                        v680 = (SIZE_T *)v829;
                                                        v637 = 0LL;
                                                      }
                                                      v834 = v637;
                                                      if ( v680 )
                                                      {
                                                        v826 = v680[1];
                                                        if ( v826 )
                                                        {
                                                          v681 = GetProcessHeap();
                                                          HeapFree(v681, 0, (LPVOID)v826);
                                                          v680[1] = 0LL;
                                                        }
                                                        v826 = v680[3];
                                                        if ( v826 )
                                                        {
                                                          v682 = GetProcessHeap();
                                                          HeapFree(v682, 0, (LPVOID)v826);
                                                          v680[3] = 0LL;
                                                        }
                                                        v826 = v680[5];
                                                        if ( v826 )
                                                        {
                                                          v683 = GetProcessHeap();
                                                          HeapFree(v683, 0, (LPVOID)v826);
                                                          v680[5] = 0LL;
                                                        }
                                                        v684 = GetProcessHeap();
                                                        HeapFree(v684, 0, v680);
                                                        v834 = v637;
                                                      }
LABEL_834:
                                                      v516 = v636 | 0x10000000;
                                                      if ( v516 < 0 )
                                                        goto LABEL_982;
                                                      v910 = 0LL;
                                                      v638 = 0LL;
                                                      v862 = 0LL;
                                                      if ( !v637 || (v829 = v637[1]) == 0LL || !*(_DWORD *)v637 )
                                                      {
                                                        v516 = -805306355;
                                                        goto LABEL_982;
                                                      }
                                                      v685 = *(unsigned int *)v637;
                                                      LODWORD(v843) = 0;
                                                      if ( v685 )
                                                      {
                                                        v686 = v685 - 8;
                                                        v858 = (void *)v686;
                                                        v835 = DirectUI::HAlloc((DirectUI *)v686);
                                                        v688 = (DirectUI *)v835;
                                                        if ( v835 )
                                                        {
                                                          v689 = (unsigned __int8 *)v829;
                                                          j = 0x7F1137FAB69605ELL;
                                                          LOBYTE(v687) = 0;
                                                          LOBYTE(v802) = 0;
                                                          v690 = v835;
                                                          v816 = 0;
                                                          v691 = 0;
                                                          v692 = v686 & 7;
                                                          if ( (v686 & 7) != 0 )
                                                          {
                                                            LODWORD(v804) = 0;
                                                            v812 = -1;
                                                            v821 = 0;
                                                            v693 = 56;
                                                            do
                                                            {
                                                              v694 = v689 + 1;
                                                              v695 = *v689;
                                                              if ( v691 >= 4 )
                                                              {
                                                                v696 = (v695 << v693) | v821;
                                                                v821 = v696;
                                                              }
                                                              else
                                                              {
                                                                v696 = v821;
                                                                LODWORD(v638) = (v695 << (v693 - 32)) | (unsigned int)v638;
                                                              }
                                                              ++v691;
                                                              v693 -= 8;
                                                              v689 = v694;
                                                            }
                                                            while ( v691 < (int)v692 );
                                                            LODWORD(v804) = (_DWORD)v638;
                                                            v697 = (unsigned int)v638 ^ 0x92F65A5;
                                                            v698 = v696 ^ 0x699A899C;
                                                            v816 = (unsigned int)v638 ^ 0x92F65A5;
                                                            v699 = 0;
                                                            v812 = v698;
                                                            if ( (v686 & 7) != 0 )
                                                            {
                                                              do
                                                              {
                                                                v826 = (SIZE_T)(v690 + 1);
                                                                if ( v699 >= 4 )
                                                                {
                                                                  v698 = __ROL4__(v698, 8);
                                                                  v700 = v698;
                                                                }
                                                                else
                                                                {
                                                                  v697 = __ROL4__(v697, 8);
                                                                  v700 = v697;
                                                                }
                                                                *v690 = v700;
                                                                ++v699;
                                                                v690 = (_BYTE *)v826;
                                                              }
                                                              while ( v699 < (int)v692 );
                                                              v697 = v816;
                                                              v698 = v812;
                                                            }
                                                            if ( v692 <= 4 )
                                                            {
                                                              v812 = 0;
                                                              v691 = 0;
                                                              if ( v692 < 4 )
                                                              {
                                                                v697 = v697 >> (8 * (4 - v692)) << (8 * (4 - v692));
                                                                v816 = v697;
                                                              }
                                                            }
                                                            else
                                                            {
                                                              v691 = v698 >> (8 * (8 - v692)) << (8 * (8 - v692));
                                                              v812 = v691;
                                                            }
                                                          }
                                                          else
                                                          {
                                                            LODWORD(v804) = 0;
                                                            v697 = 0;
                                                            v812 = 0;
                                                          }
                                                          v826 = v686 >> 3;
                                                          if ( v686 >> 3 )
                                                          {
                                                            v701 = HIDWORD(j);
                                                            v702 = v690 + 7;
                                                            LODWORD(v687) = v804;
                                                            v703 = v826;
                                                            LODWORD(v803) = HIWORD(HIDWORD(j));
                                                            v704 = HIDWORD(j) ^ 0xAB69605E;
                                                            v705 = HIWORD(HIDWORD(j));
                                                            dwBytes = WORD2(j);
                                                            v801 = 24670;
                                                            LODWORD(v822) = WORD1(j);
                                                            v706 = v689 + 2;
                                                            do
                                                            {
                                                              v707 = v706[1] | ((*v706 | ((*(v706 - 1) | (*(v706 - 2) << 8)) << 8)) << 8);
                                                              v708 = v707 ^ v697;
                                                              v709 = v706[4] | ((v706[3] | (v706[2] << 8)) << 8);
                                                              v710 = v706[5];
                                                              v826 = (SIZE_T)(v706 + 8);
                                                              v711 = v710 | (v709 << 8);
                                                              v712 = v704 ^ v708 ^ v711 ^ v691;
                                                              v713 = (__ROL4__(v712, 10)
                                                                    + dwBytes * __ROL4__(v712 + 1419157410, 5)) ^ v708;
                                                              v714 = (WORD1(j) * __ROR4__(v701 + v713, 9)
                                                                    - __ROL4__(v713, 2)) ^ v712;
                                                              v715 = (v801 * (v714 - dwBytes) - (v714 >> 13)) ^ v713;
                                                              v716 = (v705 * __ROL4__(v715 ^ WORD1(j), 6)
                                                                    - __ROL4__(v715, 2)) ^ v714;
                                                              v717 = (v701 - (v716 ^ 0xAB69605E)) ^ v715;
                                                              v718 = (v822 * (v717 ^ dwBytes)) ^ __ROR4__(v717, 6) ^ v716;
                                                              v719 = (__ROL4__(v718, 2)
                                                                    + v801 * __ROR4__(v701 + v718, 15)) ^ v717;
                                                              v720 = (v705 * __ROR4__(v719 + 1419157410, 14)
                                                                    - __ROL4__(v719, 8)) ^ v718;
                                                              v721 = __ROR4__(v720, 10) ^ (dwBytes
                                                                                         * __ROR4__(
                                                                                             v720 ^ 0xAB69605E,
                                                                                             12)) ^ v719;
                                                              v722 = (v721 >> 10) ^ (WORD1(j) * (v721 ^ v705)) ^ v720;
                                                              v723 = (v705 * (v801 + __ROR4__(~v722, 5))) ^ v721;
                                                              v724 = (v723 - v705) ^ 0xAB69605E ^ v722;
                                                              v725 = ((v724 >> 2) + dwBytes * __ROL4__(v724 ^ v705, 2)) ^ v723;
                                                              v726 = (__ROL4__(v725, 7)
                                                                    + WORD1(j) * __ROR4__(v725 - v701, 6)) ^ v724;
                                                              v727 = (v801 * (v726 ^ dwBytes) + __ROR4__(v726, 9)) ^ v725;
                                                              v728 = (__ROL4__(v727, 7)
                                                                    + v705 * __ROL4__(v727 ^ WORD1(j), 5)) ^ v726;
                                                              v729 = v728 ^ v704 ^ v727;
                                                              v730 = (dwBytes * (__ROR4__(v729, 3) - WORD1(j))) ^ v728;
                                                              v731 = (v801 * __ROR4__(v730 - v701, 1) - __ROR4__(v730, 6)) ^ v729;
                                                              v732 = (__ROL4__(v731, 14)
                                                                    + v705 * __ROL4__(v731 - 1419157410, 3)) ^ v730;
                                                              v733 = (dwBytes * __ROL4__(v732 - 1419157410, 15)
                                                                    - __ROR4__(v732, 14)) ^ v731;
                                                              v734 = (v733 >> 3) ^ (WORD1(j) * (v733 ^ v801)) ^ v732;
                                                              v812 = v821 ^ v734;
                                                              v821 = v711;
                                                              v735 = (unsigned int)v687 ^ __ROL4__(v734, 2) ^ (v801 * __ROL4__(v734 ^ v701, 4));
                                                              v687 = (void *)v707;
                                                              v736 = v735 ^ v733;
                                                              v706 = (unsigned __int8 *)v826;
                                                              v816 = v736;
                                                              *(v702 - 4) = v736;
                                                              v816 = __ROR4__(v816, 8);
                                                              *v702 = v812;
                                                              v702 += 8;
                                                              v812 = __ROR4__(v812, 8);
                                                              *(v702 - 13) = v816;
                                                              v816 = __ROR4__(v816, 8);
                                                              *(v702 - 9) = v812;
                                                              v812 = __ROR4__(v812, 8);
                                                              *(v702 - 14) = v816;
                                                              v816 = __ROR4__(v816, 8);
                                                              *(v702 - 10) = v812;
                                                              v812 = __ROR4__(v812, 8);
                                                              *(v702 - 15) = v816;
                                                              *(v702 - 11) = v812;
                                                              v697 = __ROR4__(v816, 8);
                                                              v691 = __ROR4__(v812, 8);
                                                              v816 = v697;
                                                              v812 = v691;
                                                              --v703;
                                                            }
                                                            while ( v703 );
                                                            LOBYTE(v687) = v802;
                                                            v14 = v798;
                                                            v686 = (unsigned __int64)v858;
                                                            v688 = (DirectUI *)v835;
                                                          }
                                                          for ( k = 0LL; k < v686; ++k )
                                                            LOBYTE(v687) = *((_BYTE *)v688 + k) ^ (unsigned __int8)v687;
                                                          if ( (unsigned __int8)v687 == *(_QWORD *)((char *)v829 + v686) )
                                                          {
                                                            v738 = v843;
                                                            v638 = v688;
                                                            v862 = v688;
                                                            v688 = 0LL;
                                                            v910 = v686;
                                                          }
                                                          else
                                                          {
                                                            v638 = v862;
                                                            v738 = -1073425151;
                                                          }
                                                          if ( v688 )
                                                          {
                                                            DirectUI::HFree(v688, v687);
                                                            v638 = v862;
                                                          }
                                                          if ( v738 >= 0 )
                                                          {
                                                            v739 = v910;
                                                            v516 = 0x10000000;
                                                            v825 = v638;
                                                            v638 = 0LL;
                                                            v862 = 0LL;
                                                            v849 = v910;
                                                            goto LABEL_944;
                                                          }
                                                        }
                                                        else
                                                        {
                                                          v638 = v862;
                                                        }
                                                      }
                                                      v739 = v849;
                                                      v516 = -805306367;
LABEL_944:
                                                      if ( v638 )
                                                      {
                                                        v740 = GetProcessHeap();
                                                        HeapFree(v740, 0, v638);
                                                        v739 = v849;
                                                        v862 = 0LL;
                                                      }
                                                      if ( v516 >= 0 )
                                                      {
                                                        v828 = v825;
                                                        v821 = 0;
                                                        if ( v739 >= 4 )
                                                        {
                                                          LODWORD(v822) = *(_DWORD *)v825;
                                                          v741 = RtlULongLongAdd(
                                                                   (unsigned __int64)v825,
                                                                   4LL,
                                                                   (unsigned __int64 *)&v828);
                                                          if ( v741 < 0 )
                                                            goto LABEL_981;
                                                          v741 = RtlUIntAdd(0, 4, &v821);
                                                          if ( v741 < 0 )
                                                            goto LABEL_981;
                                                          if ( v742 - v821 >= 4 )
                                                          {
                                                            v743 = *(unsigned int *)v828;
                                                            v741 = RtlULongLongAdd(
                                                                     (unsigned __int64)v828,
                                                                     4LL,
                                                                     (unsigned __int64 *)&v828);
                                                            if ( v741 < 0 )
                                                              goto LABEL_981;
                                                            v741 = RtlUIntAdd(v821, v744, &v821);
                                                            if ( v741 < 0 )
                                                              goto LABEL_981;
                                                            if ( v745 - v821 >= (unsigned int)v743 )
                                                            {
                                                              v741 = RtlUIntAdd(v821, v743, &v821);
                                                              if ( v741 < 0 )
                                                                goto LABEL_981;
                                                              v748 = v828;
                                                              if ( (unsigned __int64)v746 + v747 >= (unsigned __int64)v828 + v743
                                                                && v747 + v746 - v743 - (unsigned __int64)v828 < 8 )
                                                              {
                                                                LODWORD(v804) = 0;
                                                                v749 = 0LL;
                                                                v829 = 0LL;
                                                                v741 = 0;
                                                                if ( !v828 )
                                                                {
LABEL_970:
                                                                  if ( (_DWORD)v743 )
                                                                  {
                                                                    v757 = GetProcessHeap();
                                                                    v749 = HeapAlloc(v757, 8u, v743);
                                                                    v829 = v749;
                                                                    if ( !v749 )
                                                                    {
                                                                      v741 = -1073741801;
                                                                      goto LABEL_978;
                                                                    }
                                                                    v741 = 0;
                                                                  }
                                                                  if ( v748 )
                                                                  {
                                                                    memcpy_0(v749, v748, v743);
                                                                    v749 = v829;
                                                                  }
                                                                  v873 = v749;
                                                                  v872 = __PAIR64__(v743, v804);
LABEL_978:
                                                                  if ( v741 < 0 || (_DWORD)v822 == (_DWORD)v872 )
                                                                    goto LABEL_981;
                                                                  goto LABEL_980;
                                                                }
                                                                v741 = RtlULongLongAdd(
                                                                         (unsigned __int64)v828,
                                                                         (unsigned int)v743,
                                                                         &v826);
                                                                if ( v741 < 0 )
                                                                  goto LABEL_978;
                                                                v751 = v826;
                                                                if ( (unsigned __int64)v748 < v826 )
                                                                {
                                                                  do
                                                                  {
                                                                    v741 = RtlULongLongAdd(
                                                                             (unsigned __int64)v750,
                                                                             4LL,
                                                                             &v826);
                                                                    if ( v741 < 0 )
                                                                      goto LABEL_978;
                                                                    if ( v826 > v753 )
                                                                      goto LABEL_973;
                                                                    v754 = RtlUIntAdd(4u, *v752, (unsigned int *)&v803);
                                                                    v741 = v754;
                                                                    if ( v754 >= 0 )
                                                                      v756 = v803;
                                                                    v878 = v756;
                                                                    if ( v754 < 0 )
                                                                      goto LABEL_978;
                                                                    v741 = RtlULongLongAdd(
                                                                             v755,
                                                                             v756,
                                                                             (unsigned __int64 *)&v858);
                                                                    if ( v741 < 0 )
                                                                      goto LABEL_978;
                                                                    v750 = v858;
                                                                    if ( (unsigned __int64)v858 > v751 )
                                                                      goto LABEL_973;
                                                                    LODWORD(v804) = v804 + 1;
                                                                  }
                                                                  while ( (unsigned __int64)v858 < v751 );
                                                                }
                                                                if ( v750 == (void *)v751 )
                                                                {
                                                                  v749 = 0LL;
                                                                  goto LABEL_970;
                                                                }
LABEL_973:
                                                                v741 = -1073741811;
LABEL_981:
                                                                v516 = v741 | 0x10000000;
                                                                goto LABEL_982;
                                                              }
                                                            }
                                                          }
                                                        }
LABEL_980:
                                                        v741 = -1073741762;
                                                        goto LABEL_981;
                                                      }
                                                      goto LABEL_982;
                                                    }
                                                    if ( v641 )
                                                    {
                                                      v659 = v803;
                                                      *(_DWORD *)v658 = v803;
                                                      v660 = v659;
                                                      v661 = GetProcessHeap();
                                                      v662 = HeapAlloc(v661, 8u, (unsigned int)v660);
                                                      if ( !v662 )
                                                      {
LABEL_878:
                                                        v636 = -1073741801;
                                                        goto LABEL_890;
                                                      }
                                                      v658[1] = v662;
                                                      memcpy_0(v662, (const void *)v641, v660);
                                                    }
                                                    else
                                                    {
                                                      *(_DWORD *)v657 = 0;
                                                      v657[1] = 0LL;
                                                    }
                                                    v663 = (const void *)v826;
                                                    if ( v826 )
                                                    {
                                                      v664 = v822;
                                                      *((_DWORD *)v658 + 4) = v822;
                                                      v665 = v664;
                                                      v666 = GetProcessHeap();
                                                      v667 = HeapAlloc(v666, 8u, v665);
                                                      if ( !v667 )
                                                        goto LABEL_878;
                                                      v658[3] = v667;
                                                      memcpy_0(v667, v663, v665);
                                                    }
                                                    else
                                                    {
                                                      *((_DWORD *)v658 + 4) = 0;
                                                      v658[3] = 0LL;
                                                    }
                                                    v668 = v858;
                                                    if ( v858 )
                                                    {
                                                      v669 = v843;
                                                      *((_DWORD *)v658 + 8) = v843;
                                                      v670 = v669;
                                                      v671 = GetProcessHeap();
                                                      v672 = HeapAlloc(v671, 8u, v670);
                                                      if ( !v672 )
                                                        goto LABEL_878;
                                                      v658[5] = v672;
                                                      memcpy_0(v672, v668, v670);
                                                    }
                                                    else
                                                    {
                                                      *((_DWORD *)v658 + 8) = 0;
                                                      v658[5] = 0LL;
                                                    }
                                                    v829 = v658;
                                                    v636 = 0;
                                                    v658 = 0LL;
LABEL_890:
                                                    if ( v658 )
                                                    {
                                                      v673 = (void *)v658[1];
                                                      if ( v673 )
                                                      {
                                                        v674 = GetProcessHeap();
                                                        HeapFree(v674, 0, v673);
                                                        v658[1] = 0LL;
                                                      }
                                                      v675 = (void *)v658[3];
                                                      if ( v675 )
                                                      {
                                                        v676 = GetProcessHeap();
                                                        HeapFree(v676, 0, v675);
                                                        v658[3] = 0LL;
                                                      }
                                                      v677 = (void *)v658[5];
                                                      if ( v677 )
                                                      {
                                                        v678 = GetProcessHeap();
                                                        HeapFree(v678, 0, v677);
                                                        v658[5] = 0LL;
                                                      }
                                                      v679 = GetProcessHeap();
                                                      HeapFree(v679, 0, v658);
                                                    }
                                                    goto LABEL_898;
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                      v636 = -1073741762;
LABEL_833:
                                      v637 = 0LL;
                                      goto LABEL_834;
                                    }
                                  }
                                }
LABEL_672:
                                v454 = v809;
                                v461 = (void *)v806;
LABEL_1027:
                                v823 = 0LL;
                                v790 = v824;
                                if ( v824 )
                                {
                                  v791 = GetProcessHeap();
                                  HeapFree(v791, 0, v790);
                                  v824 = 0LL;
                                }
                                v872 = 0LL;
                                v792 = v873;
                                if ( v873 )
                                {
                                  v793 = GetProcessHeap();
                                  HeapFree(v793, 0, v792);
                                  v873 = 0LL;
                                }
                                if ( v454 )
                                {
                                  v794 = GetProcessHeap();
                                  HeapFree(v794, 0, v454);
                                }
                                if ( v461 )
                                {
                                  v795 = GetProcessHeap();
                                  HeapFree(v795, 0, v461);
                                }
                                goto LABEL_1035;
                              }
                              v454 = v809;
                            }
                            v461 = 0LL;
                            goto LABEL_1027;
                          }
                          if ( v271 )
                          {
                            v289 = dwBytes_4;
                            *(_DWORD *)v288 = dwBytes_4;
                            v290 = v289;
                            v291 = GetProcessHeap();
                            v292 = HeapAlloc(v291, 8u, (unsigned int)v290);
                            if ( !v292 )
                            {
LABEL_391:
                              v266 = -1073741801;
                              goto LABEL_403;
                            }
                            v288[1] = v292;
                            memcpy_0(v292, (const void *)v271, v290);
                          }
                          else
                          {
                            *(_DWORD *)v287 = 0;
                            v287[1] = 0LL;
                          }
                          v293 = (const void *)pcchLength;
                          if ( pcchLength )
                          {
                            v294 = v819;
                            *((_DWORD *)v288 + 4) = v819;
                            v295 = v294;
                            v296 = GetProcessHeap();
                            v297 = HeapAlloc(v296, 8u, v295);
                            if ( !v297 )
                              goto LABEL_391;
                            v288[3] = v297;
                            memcpy_0(v297, v293, v295);
                          }
                          else
                          {
                            *((_DWORD *)v288 + 4) = 0;
                            v288[3] = 0LL;
                          }
                          v298 = v834;
                          if ( v834 )
                          {
                            v299 = v804;
                            *((_DWORD *)v288 + 8) = v804;
                            v300 = v299;
                            v301 = GetProcessHeap();
                            v302 = HeapAlloc(v301, 8u, v300);
                            if ( !v302 )
                              goto LABEL_391;
                            v288[5] = v302;
                            memcpy_0(v302, v298, v300);
                          }
                          else
                          {
                            *((_DWORD *)v288 + 8) = 0;
                            v288[5] = 0LL;
                          }
                          v825 = v288;
                          v266 = 0;
                          v288 = 0LL;
LABEL_403:
                          if ( v288 )
                          {
                            v303 = (void *)v288[1];
                            if ( v303 )
                            {
                              v304 = GetProcessHeap();
                              HeapFree(v304, 0, v303);
                              v288[1] = 0LL;
                            }
                            v305 = (void *)v288[3];
                            if ( v305 )
                            {
                              v306 = GetProcessHeap();
                              HeapFree(v306, 0, v305);
                              v288[3] = 0LL;
                            }
                            v307 = (void *)v288[5];
                            if ( v307 )
                            {
                              v308 = GetProcessHeap();
                              HeapFree(v308, 0, v307);
                              v288[5] = 0LL;
                            }
                            v309 = GetProcessHeap();
                            HeapFree(v309, 0, v288);
                          }
                          goto LABEL_411;
                        }
                      }
                    }
                  }
                }
              }
            }
            v266 = -1073741762;
LABEL_346:
            v267 = 0LL;
            goto LABEL_347;
          }
          v113 = (int *)v808;
          v805 = (size_t)v808;
          if ( (_DWORD)v807 )
          {
            while ( 1 )
            {
              v114 = RtlUIntAdd(4u, *v113, &dwBytes_4);
              v798 = v114;
              v14 = v114;
              if ( v114 >= 0 )
                v117 = dwBytes_4;
              v859 = v117;
              if ( v114 < 0 )
                break;
              v798 = RtlULongLongAdd(v116, v117, &v805);
              v14 = v798;
              if ( v798 < 0 )
              {
                v111 = 4;
                goto LABEL_167;
              }
              v113 = (int *)v805;
              if ( v118 + 1 >= (unsigned int)v807 )
                goto LABEL_162;
            }
            v111 = v115;
            goto LABEL_167;
          }
LABEL_162:
          v798 = RtlULongLongAdd((unsigned __int64)v113, 4LL, (unsigned __int64 *)&v827);
          v14 = v798;
          if ( v798 < 0 )
            goto LABEL_167;
          if ( v119 + 2 <= (unsigned int *)((char *)v808 + HIDWORD(v807)) )
          {
            v120 = v827;
            *v119 = v111;
            *v120 = v853;
            LODWORD(v807) = v807 + 1;
            goto LABEL_167;
          }
LABEL_146:
          v14 = -1073741789;
          v798 = -1073741789;
          goto LABEL_616;
        }
      }
    }
    if ( v14 < 0 )
      goto LABEL_616;
    goto LABEL_150;
  }
  if ( v4 == 1 && a3 && a3 <= 2u )
  {
    EndDialog(a1, 0LL);
    return 1LL;
  }
  return 0LL;
}
