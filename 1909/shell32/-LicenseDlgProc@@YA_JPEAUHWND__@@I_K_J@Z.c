/*
 * XREFs of ?LicenseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18028D520
 * Callers:
 *     <none>
 * Callees:
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18003F154 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x180047580 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800475AC (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18004902C (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     RtlULongLongAdd @ 0x1800B3B00 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800B3B18 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800B3B40 (StringCchLengthW.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18011837F (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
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
  void *v18; // rsi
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
  unsigned __int64 v152; // r15
  void *v153; // rax
  unsigned __int8 v154; // dl
  unsigned __int64 v155; // rcx
  _BYTE *v156; // rcx
  int v157; // r11d
  unsigned __int8 *v158; // r9
  unsigned int v159; // esi
  unsigned int v160; // eax
  int v161; // r11d
  char v162; // r10
  unsigned int v163; // edi
  int v164; // r8d
  unsigned int v165; // r11d
  int v166; // r8d
  char v167; // r10
  size_t v168; // rdi
  unsigned int v169; // r13d
  unsigned int v170; // r15d
  int v171; // edx
  unsigned __int8 *v172; // rcx
  int v173; // r10d
  int v174; // r9d
  int v175; // r11d
  int v176; // r8d
  int v177; // r11d
  int v178; // r8d
  int v179; // r11d
  unsigned int v180; // r8d
  int v181; // r11d
  int v182; // r8d
  int v183; // r11d
  int v184; // r8d
  int v185; // r11d
  int v186; // r8d
  unsigned int v187; // r11d
  unsigned int v188; // r8d
  int v189; // r11d
  int v190; // r8d
  int v191; // r11d
  int v192; // r8d
  int v193; // r11d
  int v194; // r8d
  int v195; // r11d
  int v196; // r8d
  unsigned int v197; // r11d
  int v198; // r8d
  _BYTE *v199; // rcx
  void *v200; // rcx
  unsigned int v201; // r15d
  HANDLE v202; // rax
  _DWORD *v203; // rax
  _DWORD *v204; // rsi
  HANDLE v205; // rax
  void *v206; // rax
  HANDLE v207; // rax
  _OWORD *v208; // rax
  HANDLE v209; // rax
  _QWORD *v210; // rax
  HANDLE v211; // rax
  HANDLE v212; // rax
  HANDLE v213; // rax
  HANDLE v214; // rax
  void *v215; // rsi
  HANDLE v216; // rax
  void *v217; // rsi
  HANDLE v218; // rax
  void *v219; // rsi
  HANDLE v220; // rax
  void *v221; // rsi
  HANDLE v222; // rax
  HANDLE v223; // rax
  const void **v224; // r13
  int v225; // r9d
  int v226; // r15d
  int v227; // r9d
  unsigned int v228; // eax
  unsigned int v229; // esi
  HANDLE v230; // rax
  _DWORD *v231; // rsi
  void *v232; // rcx
  void *v233; // rcx
  HANDLE v234; // rax
  int v235; // esi
  int v236; // eax
  int v237; // ecx
  int v238; // r9d
  unsigned int v239; // eax
  int v240; // eax
  unsigned int v241; // r9d
  unsigned int *v242; // rcx
  unsigned int v243; // r13d
  int v244; // r10d
  int v245; // r10d
  void *v246; // rax
  unsigned int *v247; // rcx
  unsigned int v248; // r13d
  int v249; // r9d
  int v250; // r10d
  int v251; // r10d
  void *v252; // rax
  int v253; // ecx
  int v254; // r11d
  unsigned int v255; // eax
  unsigned int v256; // esi
  HANDLE v257; // rax
  unsigned int *v258; // rax
  unsigned int *v259; // r13
  signed int LastError; // eax
  unsigned int v261; // edx
  FARPROC v262; // rax
  int v263; // eax
  int v264; // r15d
  SIZE_T v265; // rcx
  unsigned int *v266; // r8
  unsigned int *v267; // r10
  SIZE_T v268; // r15
  unsigned int *v269; // r8
  unsigned int v270; // r10d
  unsigned int *v271; // r11
  unsigned int v272; // r9d
  SIZE_T v273; // r13
  unsigned int v274; // r8d
  HANDLE v275; // rax
  _QWORD *v276; // rsi
  HANDLE v277; // rax
  void *v278; // rax
  HANDLE v279; // rax
  void *v280; // rax
  const void *v281; // r15
  HANDLE v282; // rax
  void *v283; // rax
  void *v284; // r13
  HANDLE v285; // rax
  void *v286; // r13
  HANDLE v287; // rax
  void *v288; // r13
  HANDLE v289; // rax
  HANDLE v290; // rax
  SIZE_T *v291; // r13
  SIZE_T *v292; // rsi
  HANDLE v293; // rax
  HANDLE v294; // rax
  HANDLE v295; // rax
  HANDLE v296; // rax
  int *v297; // rsi
  __int64 v298; // r15
  unsigned __int64 v299; // r15
  DirectUI *v300; // rax
  void *v301; // rdx
  DirectUI *v302; // r13
  unsigned __int8 *v303; // r10
  _BYTE *v304; // r11
  int v305; // r9d
  char v306; // r8
  int v307; // ebx
  int v308; // eax
  int v309; // ecx
  unsigned int v310; // r8d
  int v311; // eax
  char v312; // cl
  int v313; // r8d
  int v314; // r15d
  _BYTE *v315; // r14
  SIZE_T v316; // rbx
  unsigned __int8 *v317; // rcx
  int v318; // r13d
  int v319; // r11d
  unsigned int v320; // esi
  int v321; // r10d
  int v322; // eax
  unsigned int v323; // r10d
  unsigned int v324; // r9d
  int v325; // esi
  unsigned int v326; // r9d
  int v327; // esi
  int v328; // r9d
  unsigned int v329; // esi
  int v330; // r9d
  int v331; // esi
  int v332; // r9d
  unsigned int v333; // esi
  int v334; // r9d
  int v335; // esi
  unsigned int v336; // r9d
  int v337; // esi
  int v338; // r9d
  int v339; // esi
  int v340; // r9d
  unsigned int v341; // r8d
  int v342; // r9d
  int v343; // r8d
  int v344; // r9d
  unsigned int v345; // r8d
  int v346; // r9d
  int v347; // eax
  int v348; // ecx
  unsigned int v349; // r9d
  int v350; // ecx
  int v351; // r8d
  unsigned __int64 i; // rax
  int v353; // r15d
  unsigned int v354; // r9d
  int *v355; // r13
  HANDLE v356; // rax
  int v357; // r11d
  int v358; // r15d
  int v359; // r9d
  unsigned int v360; // r11d
  int v361; // r11d
  int v362; // r9d
  unsigned int v363; // r10d
  unsigned int v364; // r9d
  __int64 v365; // r10
  const void *v366; // rsi
  SIZE_T v367; // r13
  void *v368; // rax
  void *v369; // r9
  SIZE_T v370; // r11
  int *v371; // r9
  SIZE_T v372; // r11
  int v373; // eax
  unsigned __int64 v374; // r9
  unsigned int v375; // r10d
  HANDLE v376; // rax
  void *v377; // r13
  HANDLE v378; // rax
  _QWORD *v379; // r13
  void *v380; // rsi
  HANDLE v381; // rax
  void *v382; // rsi
  HANDLE v383; // rax
  void *v384; // rsi
  HANDLE v385; // rax
  HANDLE v386; // rax
  void *v387; // rsi
  HANDLE v388; // rax
  void *v389; // rsi
  HANDLE v390; // rax
  _QWORD *v391; // rsi
  void *v392; // r13
  HANDLE v393; // rax
  void *v394; // r13
  HANDLE v395; // rax
  void *v396; // r13
  HANDLE v397; // rax
  HANDLE v398; // rax
  void *v399; // rsi
  HANDLE v400; // rax
  __int64 v401; // r11
  int v402; // r9d
  int *v403; // rax
  LPVOID v404; // rcx
  unsigned int v405; // r10d
  int v406; // r9d
  int v407; // r9d
  _QWORD *v408; // rax
  LPVOID v409; // rcx
  unsigned int v410; // r10d
  int v411; // r9d
  int v412; // r9d
  _DWORD *v413; // rax
  LPVOID v414; // rcx
  unsigned int v415; // r10d
  int v416; // r9d
  int v417; // r10d
  void *v418; // r11
  unsigned int *v419; // rcx
  unsigned int v420; // esi
  int v421; // r9d
  int v422; // r9d
  unsigned int *v423; // rax
  unsigned int v424; // esi
  unsigned int *v425; // rcx
  unsigned int v426; // r13d
  unsigned int v427; // r10d
  const void *v428; // r11
  int v429; // r9d
  int v430; // r9d
  _DWORD *v431; // rax
  int v432; // ecx
  void *v433; // rsi
  HANDLE v434; // rax
  void *v435; // rsi
  HANDLE v436; // rax
  HANDLE v437; // rax
  void *v438; // rsi
  HANDLE v439; // rax
  void *v440; // r13
  HANDLE v441; // rax
  void *v442; // rax
  void *v443; // rsi
  size_t v444; // r13
  HANDLE v445; // rax
  void *v446; // rax
  void *v447; // rsi
  unsigned int v448; // r11d
  int v449; // eax
  int v450; // r9d
  unsigned int v451; // r11d
  int v452; // r10d
  int v453; // eax
  unsigned int v454; // r11d
  int v455; // r10d
  int v456; // eax
  int v457; // r10d
  unsigned int v458; // esi
  HANDLE v459; // rax
  void *v460; // rax
  unsigned int *v461; // r9
  unsigned int v462; // r11d
  _DWORD *v463; // rcx
  int v464; // r9d
  int *v465; // r10
  unsigned __int64 v466; // r10
  unsigned int v467; // r9d
  int v468; // r11d
  int v469; // esi
  _DWORD *v470; // r10
  const void *v471; // rdx
  void *v472; // rcx
  unsigned int v473; // r11d
  int *v474; // r10
  int v475; // esi
  unsigned __int64 v476; // r10
  unsigned int v477; // r9d
  int v478; // esi
  unsigned int *v479; // r10
  unsigned int v480; // r11d
  const void *v481; // rdx
  void *v482; // rcx
  unsigned int v483; // r11d
  int *v484; // r10
  unsigned __int64 v485; // r10
  unsigned int v486; // r9d
  int v487; // r11d
  _DWORD *v488; // r10
  _QWORD *v489; // rax
  unsigned int v490; // ecx
  unsigned int v491; // r9d
  int v492; // esi
  unsigned int v493; // r9d
  size_t v494; // r10
  unsigned int v495; // eax
  unsigned int v496; // esi
  HANDLE v497; // rax
  _DWORD *v498; // r13
  unsigned int v499; // r11d
  void *v500; // rcx
  HANDLE v501; // rax
  int v502; // esi
  _QWORD *v503; // r13
  int v504; // esi
  unsigned __int64 v505; // rsi
  void *v506; // rax
  unsigned __int8 *v507; // r10
  unsigned __int8 v508; // dl
  unsigned __int64 v509; // rcx
  size_t v510; // r8
  _BYTE *v511; // rcx
  int v512; // r11d
  signed int v513; // esi
  unsigned int v514; // eax
  char v515; // r11
  unsigned int v516; // edi
  unsigned int v517; // ebx
  int v518; // r9d
  unsigned int v519; // r11d
  int v520; // r9d
  char v521; // bl
  SIZE_T v522; // rdi
  unsigned int v523; // r13d
  unsigned int v524; // r14d
  unsigned int v525; // r15d
  unsigned __int8 *v526; // rcx
  int v527; // r10d
  int v528; // r9d
  int v529; // r11d
  int v530; // r8d
  int v531; // r11d
  int v532; // r8d
  int v533; // r11d
  unsigned int v534; // r8d
  int v535; // r11d
  int v536; // r8d
  int v537; // r11d
  int v538; // r8d
  int v539; // r11d
  int v540; // r8d
  unsigned int v541; // r11d
  unsigned int v542; // r8d
  int v543; // r11d
  int v544; // r8d
  int v545; // r11d
  int v546; // r8d
  int v547; // r11d
  int v548; // r8d
  int v549; // r11d
  int v550; // r8d
  unsigned int v551; // r11d
  int v552; // r8d
  _BYTE *v553; // rcx
  void *v554; // rsi
  HANDLE v555; // rax
  LPVOID v556; // rbx
  unsigned int v557; // eax
  HANDLE v558; // rax
  void *v559; // rax
  HANDLE v560; // rax
  _OWORD *v561; // rax
  HANDLE v562; // rax
  _QWORD *v563; // rax
  HANDLE v564; // rax
  HANDLE v565; // rax
  HANDLE v566; // rax
  HANDLE v567; // rax
  void *v568; // rbx
  HANDLE v569; // rax
  void *v570; // rbx
  HANDLE v571; // rax
  void *v572; // rbx
  HANDLE v573; // rax
  void *v574; // rbx
  HANDLE v575; // rax
  HANDLE v576; // rax
  const void **v577; // r13
  int v578; // esi
  int v579; // r9d
  int v580; // r9d
  unsigned int v581; // eax
  unsigned int v582; // ebx
  HANDLE v583; // rax
  _DWORD *v584; // rbx
  void *v585; // rcx
  void *v586; // rcx
  HANDLE v587; // rax
  int v588; // eax
  int v589; // ecx
  unsigned int v590; // eax
  int v591; // eax
  unsigned int v592; // r9d
  unsigned int *v593; // rcx
  int v594; // ebx
  unsigned int v595; // r13d
  int v596; // ebx
  void *v597; // rax
  unsigned int *v598; // rcx
  int v599; // ebx
  unsigned int v600; // r13d
  int v601; // r9d
  int v602; // ebx
  void *v603; // rax
  int v604; // ecx
  int v605; // r10d
  int v606; // r11d
  unsigned int v607; // eax
  unsigned int v608; // ebx
  HANDLE v609; // rax
  _DWORD *v610; // rax
  _DWORD *v611; // rbx
  signed int v612; // eax
  unsigned int v613; // edx
  FARPROC ProcAddress; // rax
  int v615; // eax
  int v616; // esi
  size_t v617; // rcx
  _DWORD *v618; // r8
  unsigned int *v619; // r10
  SIZE_T v620; // rsi
  unsigned int *v621; // r8
  unsigned int v622; // r10d
  unsigned int *v623; // r11
  unsigned int v624; // r9d
  SIZE_T v625; // r13
  unsigned int v626; // r8d
  HANDLE v627; // rax
  _QWORD *v628; // rbx
  HANDLE v629; // rax
  void *v630; // rax
  HANDLE v631; // rax
  void *v632; // rax
  const void *v633; // rsi
  HANDLE v634; // rax
  void *v635; // rax
  void *v636; // r13
  HANDLE v637; // rax
  void *v638; // r13
  HANDLE v639; // rax
  void *v640; // r13
  HANDLE v641; // rax
  HANDLE v642; // rax
  size_t *v643; // r13
  LPVOID *v644; // rbx
  HANDLE v645; // rax
  HANDLE v646; // rax
  HANDLE v647; // rax
  HANDLE v648; // rax
  DirectUI *v649; // rbx
  __int64 v650; // rsi
  SIZE_T v651; // rsi
  void *v652; // rax
  void *v653; // rdx
  DirectUI *v654; // r13
  unsigned __int8 *v655; // r9
  _BYTE *v656; // rbx
  unsigned int v657; // r11d
  int v658; // r10d
  unsigned int v659; // r8d
  char v660; // di
  int v661; // eax
  int v662; // ecx
  unsigned int v663; // r10d
  int v664; // eax
  char v665; // cl
  _BYTE *v666; // r14
  unsigned __int8 *v667; // r15
  char *v668; // rbx
  int v669; // r13d
  unsigned int v670; // esi
  int v671; // r9d
  int v672; // r8d
  int v673; // eax
  unsigned int v674; // r9d
  int v675; // r11d
  int v676; // r8d
  int v677; // r10d
  int v678; // r11d
  unsigned int v679; // r10d
  int v680; // r11d
  int v681; // r10d
  unsigned int v682; // r11d
  unsigned int v683; // r10d
  int v684; // r11d
  int v685; // r10d
  unsigned int v686; // r11d
  int v687; // r10d
  int v688; // r11d
  unsigned int v689; // r10d
  int v690; // r11d
  int v691; // r10d
  int v692; // r11d
  int v693; // r10d
  int v694; // r11d
  int v695; // r10d
  int v696; // r11d
  int v697; // r10d
  unsigned int v698; // r11d
  int v699; // r10d
  unsigned int v700; // ecx
  SIZE_T k; // rax
  int v702; // edi
  unsigned int v703; // r9d
  HANDLE v704; // rax
  int v705; // esi
  int v706; // r9d
  SIZE_T v707; // r13
  int v708; // r11d
  int v709; // r9d
  unsigned int v710; // r9d
  __int64 v711; // r10
  void *v712; // rbx
  void *v713; // rax
  SIZE_T v714; // r9
  LPVOID v715; // r11
  int *v716; // r9
  unsigned __int64 v717; // r11
  int v718; // eax
  unsigned __int64 v719; // r9
  unsigned int v720; // r10d
  HANDLE v721; // rax
  void *v722; // rbx
  HANDLE v723; // rax
  _QWORD *v724; // r13
  void *v725; // rbx
  HANDLE v726; // rax
  void *v727; // rbx
  HANDLE v728; // rax
  void *v729; // rbx
  HANDLE v730; // rax
  HANDLE v731; // rax
  void *v732; // rbx
  HANDLE v733; // rax
  void *v734; // rbx
  HANDLE v735; // rax
  _QWORD *v736; // rbx
  void *v737; // rdi
  HANDLE v738; // rax
  void *v739; // rdi
  HANDLE v740; // rax
  void *v741; // rdi
  HANDLE v742; // rax
  HANDLE v743; // rax
  void *v744; // rbx
  HANDLE v745; // rax
  unsigned int *v746; // rbx
  unsigned int v747; // r9d
  int v748; // r10d
  __int64 v749; // r11
  int *v750; // rax
  int v751; // r9d
  int v752; // r9d
  _QWORD *v753; // rax
  void *v754; // rbx
  HANDLE v755; // rax
  void *v756; // rbx
  HANDLE v757; // rax
  HANDLE v758; // rax
  HANDLE v759; // rax
  int v760; // ebx
  HWND v761; // rax
  int v762; // [rsp+48h] [rbp-C0h]
  int v763; // [rsp+48h] [rbp-C0h]
  unsigned int dwBytes; // [rsp+4Ch] [rbp-BCh] BYREF
  unsigned int dwBytes_4; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v766; // [rsp+54h] [rbp-B4h] BYREF
  unsigned __int8 v767; // [rsp+58h] [rbp-B0h]
  unsigned int v768; // [rsp+5Ch] [rbp-ACh] BYREF
  void *v769; // [rsp+60h] [rbp-A8h] BYREF
  size_t v770; // [rsp+68h] [rbp-A0h] BYREF
  size_t v771; // [rsp+70h] [rbp-98h] BYREF
  void *v772; // [rsp+78h] [rbp-90h]
  LPVOID v773; // [rsp+80h] [rbp-88h]
  int v774; // [rsp+88h] [rbp-80h]
  int v775; // [rsp+8Ch] [rbp-7Ch]
  SIZE_T v776; // [rsp+90h] [rbp-78h] BYREF
  unsigned int v777; // [rsp+98h] [rbp-70h]
  int v778; // [rsp+9Ch] [rbp-6Ch]
  int v779; // [rsp+A0h] [rbp-68h]
  unsigned int v780; // [rsp+A4h] [rbp-64h]
  int v781; // [rsp+A8h] [rbp-60h]
  LPVOID v782; // [rsp+B0h] [rbp-58h]
  unsigned int v783; // [rsp+B8h] [rbp-50h]
  unsigned int v784; // [rsp+BCh] [rbp-4Ch]
  size_t pcchLength; // [rsp+C0h] [rbp-48h] BYREF
  unsigned int v786; // [rsp+C8h] [rbp-40h] BYREF
  size_t v787; // [rsp+D0h] [rbp-38h] BYREF
  void *v788; // [rsp+D8h] [rbp-30h]
  LPVOID v789; // [rsp+E0h] [rbp-28h] BYREF
  void *v790; // [rsp+E8h] [rbp-20h] BYREF
  void *v791; // [rsp+F0h] [rbp-18h] BYREF
  SIZE_T v792; // [rsp+F8h] [rbp-10h] BYREF
  unsigned int v793; // [rsp+100h] [rbp-8h]
  unsigned int v794; // [rsp+104h] [rbp-4h]
  int v795; // [rsp+108h] [rbp+0h]
  LPVOID v796; // [rsp+110h] [rbp+8h]
  unsigned int v797; // [rsp+118h] [rbp+10h] BYREF
  unsigned int v798; // [rsp+11Ch] [rbp+14h]
  unsigned int v799; // [rsp+120h] [rbp+18h] BYREF
  void *v800; // [rsp+128h] [rbp+20h]
  void *v801; // [rsp+130h] [rbp+28h] BYREF
  int v802; // [rsp+138h] [rbp+30h]
  unsigned __int64 v803; // [rsp+140h] [rbp+38h]
  LPVOID v804; // [rsp+148h] [rbp+40h]
  LPVOID v805; // [rsp+150h] [rbp+48h] BYREF
  int v806; // [rsp+158h] [rbp+50h]
  LPVOID v807; // [rsp+160h] [rbp+58h]
  int v808; // [rsp+168h] [rbp+60h]
  unsigned int v809; // [rsp+170h] [rbp+68h]
  unsigned int v810; // [rsp+178h] [rbp+70h]
  int v811; // [rsp+17Ch] [rbp+74h]
  int v812; // [rsp+180h] [rbp+78h]
  unsigned int v813; // [rsp+184h] [rbp+7Ch]
  unsigned int v814; // [rsp+188h] [rbp+80h]
  unsigned int v815; // [rsp+18Ch] [rbp+84h] BYREF
  unsigned int v816; // [rsp+190h] [rbp+88h] BYREF
  int v817; // [rsp+194h] [rbp+8Ch]
  unsigned int v818; // [rsp+198h] [rbp+90h]
  unsigned int v819; // [rsp+19Ch] [rbp+94h]
  unsigned int v820; // [rsp+1A0h] [rbp+98h]
  int v821; // [rsp+1A4h] [rbp+9Ch]
  int v822; // [rsp+1A8h] [rbp+A0h]
  int v823; // [rsp+1ACh] [rbp+A4h]
  DirectUI *v824; // [rsp+1B0h] [rbp+A8h]
  DirectUI *v825; // [rsp+1B8h] [rbp+B0h]
  unsigned int v826; // [rsp+1C0h] [rbp+B8h] BYREF
  unsigned int v827; // [rsp+1C4h] [rbp+BCh]
  unsigned int v828; // [rsp+1C8h] [rbp+C0h]
  unsigned int v829; // [rsp+1CCh] [rbp+C4h]
  int v830; // [rsp+1D0h] [rbp+C8h]
  unsigned __int64 v831; // [rsp+1D8h] [rbp+D0h]
  LPVOID v832; // [rsp+1E0h] [rbp+D8h]
  LPVOID v833; // [rsp+1E8h] [rbp+E0h]
  unsigned int v834; // [rsp+1F0h] [rbp+E8h] BYREF
  unsigned int v835; // [rsp+1F4h] [rbp+ECh]
  unsigned int v836; // [rsp+1F8h] [rbp+F0h]
  int v837; // [rsp+1FCh] [rbp+F4h]
  LPVOID v838; // [rsp+200h] [rbp+F8h]
  LPVOID v839; // [rsp+208h] [rbp+100h]
  int v840; // [rsp+210h] [rbp+108h]
  int v841; // [rsp+214h] [rbp+10Ch]
  unsigned int v842; // [rsp+218h] [rbp+110h]
  int v843; // [rsp+220h] [rbp+118h]
  int v844; // [rsp+228h] [rbp+120h]
  int v845; // [rsp+230h] [rbp+128h]
  int v846; // [rsp+234h] [rbp+12Ch]
  int v847; // [rsp+238h] [rbp+130h]
  int v848; // [rsp+23Ch] [rbp+134h]
  LPVOID lpMem; // [rsp+240h] [rbp+138h]
  unsigned int v850; // [rsp+248h] [rbp+140h]
  LPVOID v851; // [rsp+250h] [rbp+148h]
  int v852; // [rsp+258h] [rbp+150h]
  int v853; // [rsp+25Ch] [rbp+154h]
  int *v854; // [rsp+260h] [rbp+158h] BYREF
  int v855; // [rsp+268h] [rbp+160h]
  unsigned int v856; // [rsp+270h] [rbp+168h]
  unsigned int v857; // [rsp+274h] [rbp+16Ch]
  unsigned int v858; // [rsp+278h] [rbp+170h]
  unsigned int v859; // [rsp+27Ch] [rbp+174h]
  unsigned int v860; // [rsp+280h] [rbp+178h]
  int v861; // [rsp+284h] [rbp+17Ch]
  int v862; // [rsp+288h] [rbp+180h]
  int v863; // [rsp+28Ch] [rbp+184h]
  unsigned __int64 v864; // [rsp+290h] [rbp+188h]
  SIZE_T v865; // [rsp+298h] [rbp+190h]
  void *v866; // [rsp+2A0h] [rbp+198h]
  HWND hWnd; // [rsp+2A8h] [rbp+1A0h]
  unsigned __int64 v868; // [rsp+2B0h] [rbp+1A8h]
  unsigned __int64 v869; // [rsp+2B8h] [rbp+1B0h]
  size_t Size; // [rsp+2C0h] [rbp+1B8h]
  size_t v871; // [rsp+2C8h] [rbp+1C0h]
  size_t v872; // [rsp+2D0h] [rbp+1C8h]
  unsigned __int64 v873; // [rsp+2D8h] [rbp+1D0h]
  size_t v874; // [rsp+2E0h] [rbp+1D8h]
  unsigned int v875; // [rsp+2E8h] [rbp+1E0h]
  SIZE_T v876; // [rsp+2F0h] [rbp+1E8h]
  __int64 *v877; // [rsp+2F8h] [rbp+1F0h]
  __int64 v878; // [rsp+300h] [rbp+1F8h]
  _OWORD *v879; // [rsp+308h] [rbp+200h]
  __int64 v880; // [rsp+310h] [rbp+208h]
  void *v881; // [rsp+318h] [rbp+210h]
  void *v882; // [rsp+320h] [rbp+218h]
  HMODULE phModule; // [rsp+328h] [rbp+220h] BYREF
  int *v884; // [rsp+330h] [rbp+228h]
  _QWORD *v885; // [rsp+338h] [rbp+230h]
  _DWORD *v886; // [rsp+340h] [rbp+238h]
  void *v887; // [rsp+348h] [rbp+240h]
  unsigned int *v888; // [rsp+350h] [rbp+248h]
  _DWORD *v889; // [rsp+358h] [rbp+250h]
  __int64 v890; // [rsp+360h] [rbp+258h]
  void *v891; // [rsp+368h] [rbp+260h]
  void *v892; // [rsp+370h] [rbp+268h]
  unsigned __int64 v893; // [rsp+378h] [rbp+270h]
  unsigned __int64 v894; // [rsp+380h] [rbp+278h]
  size_t v895; // [rsp+388h] [rbp+280h]
  __int64 *v896; // [rsp+390h] [rbp+288h]
  __int64 v897; // [rsp+398h] [rbp+290h]
  _OWORD *v898; // [rsp+3A0h] [rbp+298h]
  __int64 v899; // [rsp+3A8h] [rbp+2A0h]
  int v900; // [rsp+3B0h] [rbp+2A8h]
  void *v901; // [rsp+3B8h] [rbp+2B0h]
  void *v902; // [rsp+3C0h] [rbp+2B8h]
  HMODULE hModule; // [rsp+3C8h] [rbp+2C0h] BYREF
  void *Src; // [rsp+3D0h] [rbp+2C8h]
  void *v905; // [rsp+3D8h] [rbp+2D0h]
  unsigned __int64 v906; // [rsp+3E0h] [rbp+2D8h]
  int v907; // [rsp+3E8h] [rbp+2E0h]
  _QWORD v908[2]; // [rsp+3F0h] [rbp+2E8h] BYREF
  unsigned int v909; // [rsp+400h] [rbp+2F8h]
  unsigned __int64 v910; // [rsp+404h] [rbp+2FCh]
  _QWORD v911[2]; // [rsp+410h] [rbp+308h] BYREF
  unsigned int v912; // [rsp+420h] [rbp+318h]
  unsigned __int64 v913; // [rsp+424h] [rbp+31Ch]
  int *v914; // [rsp+430h] [rbp+328h]
  _QWORD *v915; // [rsp+438h] [rbp+330h]
  __int64 v916; // [rsp+440h] [rbp+338h]
  LARGE_INTEGER FileSize; // [rsp+448h] [rbp+340h] BYREF
  LPCWSTR lpFileName; // [rsp+450h] [rbp+348h] BYREF
  void *j; // [rsp+458h] [rbp+350h] BYREF
  int v920; // [rsp+460h] [rbp+358h]
  DWORD NumberOfBytesRead; // [rsp+464h] [rbp+35Ch] BYREF
  WPARAM wParam[2]; // [rsp+468h] [rbp+360h] BYREF
  WCHAR Buffer[264]; // [rsp+478h] [rbp+370h] BYREF

  hWnd = a1;
  v3 = a1;
  v4 = a2 - 272;
  if ( !v4 )
  {
    v6 = 0;
    if ( (int)GetEULAInCurrentUILanguage(&lpFileName) < 0 )
      goto LABEL_1026;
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
LABEL_1026:
      PostMessageW(v3, 0x111u, 2uLL, 0LL);
LABEL_1027:
      v761 = GetDlgItem(v3, 1);
      SetFocus(v761);
      return 0LL;
    }
    v854 = 0LL;
    v806 = 0;
    v830 = 0;
    v805 = 0LL;
    v812 = 0;
    v829 = 0;
    v13 = LocalAlloc(0x40u, 4uLL);
    SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v805, (__int64)v13);
    v866 = v805;
    if ( !v805 )
    {
      v14 = -2147024882;
LABEL_1008:
      v760 = v808;
LABEL_1009:
      SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v805);
      if ( v14 >= 0 )
      {
        if ( v760 == 4 )
        {
          v920 = *v854;
          goto LABEL_1022;
        }
      }
      else
      {
        switch ( v14 )
        {
          case -805306316:
            v14 = -1073418222;
LABEL_1012:
            v806 = v14;
LABEL_1022:
            SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v854);
            if ( v806 >= 0 && v920 == 1 && LoadStringW(g_hinst, 0xCA01u, Buffer, 260) )
              SetWindowTextW(v3, Buffer);
            goto LABEL_1027;
          case -805306139:
          case -1073425151:
            v14 = -1073418201;
            break;
          case -805306306:
            v14 = -1073418200;
            goto LABEL_1012;
        }
        if ( v14 != -2147024774 )
          goto LABEL_1012;
      }
      v806 = -1073418210;
      goto LABEL_1022;
    }
    v807 = 0LL;
    v803 = 0LL;
    v804 = 0LL;
    v15 = 0LL;
    v772 = 0LL;
    Src = &unk_18067BBC0;
    v837 = 0;
    v802 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v17 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v786 = -1;
    v800 = v17;
    v18 = v17;
    if ( !v17 )
    {
      v14 = -1073741801;
      v762 = -1073741801;
      goto LABEL_602;
    }
    memcpy_0(v17, Src, Size);
    v19 = (unsigned int)Size;
    v769 = v18;
    v871 = 8LL;
    v905 = &unk_18067BB00;
    v20 = GetProcessHeap();
    v21 = HeapAlloc(v20, 8u, 8uLL);
    v791 = v21;
    v22 = v21;
    if ( !v21 )
    {
LABEL_21:
      v14 = -1073741801;
LABEL_600:
      v762 = v14;
      goto LABEL_601;
    }
    memcpy_0(v21, v905, v871);
    v792 = v871;
    v807 = v22;
    v869 = __rdtsc();
    dwBytes = 0;
    v23 = RtlUIntAdd(4u, 4, (int *)&dwBytes_4);
    v24 = v795;
    v14 = v23;
    v762 = v23;
    if ( v23 >= 0 )
      v24 = dwBytes_4;
    v795 = v24;
    if ( v23 < 0 )
      goto LABEL_601;
    v25 = RtlUIntAdd(0, v24, (int *)&dwBytes);
    v14 = v25 | 0x10000000;
    v762 = v25 | 0x10000000;
    if ( v25 < 0 )
      goto LABEL_601;
    v27 = RtlUIntAdd(v26, v19, (int *)&dwBytes_4);
    v762 = v27;
    v14 = v27;
    if ( v27 >= 0 )
      v28 = dwBytes_4;
    v795 = v28;
    if ( v27 < 0 )
      goto LABEL_601;
    v29 = RtlUIntAdd(dwBytes, v28, (int *)&dwBytes);
    v14 = v29 | 0x10000000;
    v762 = v29 | 0x10000000;
    if ( v29 < 0 )
      goto LABEL_601;
    v32 = RtlUIntAdd(v31, v30, (int *)&dwBytes_4);
    v762 = v32;
    v14 = v32;
    if ( v32 >= 0 )
      v33 = dwBytes_4;
    v795 = v33;
    if ( v32 < 0 )
      goto LABEL_601;
    v34 = RtlUIntAdd(dwBytes, v33, (int *)&dwBytes);
    v14 = v34 | 0x10000000;
    v762 = v34 | 0x10000000;
    if ( v34 < 0 )
      goto LABEL_601;
    v36 = RtlUIntAdd(v35, v35 + 4, (int *)&dwBytes_4);
    v762 = v36;
    v14 = v36;
    if ( v36 >= 0 )
      v37 = dwBytes_4;
    v795 = v37;
    if ( v36 < 0 )
      goto LABEL_601;
    v38 = RtlUIntAdd(dwBytes, v37, (int *)&dwBytes);
    v14 = v38 | 0x10000000;
    v762 = v38 | 0x10000000;
    if ( v38 < 0 )
      goto LABEL_601;
    if ( StringCchLengthW(L"Security-SPP-AllowBrandingOverride", v39, &pcchLength) < 0 )
    {
LABEL_39:
      v14 = -1073741762;
      goto LABEL_600;
    }
    v41 = RtlUIntAdd(v40, 2 * ((int)pcchLength + 1), (int *)&dwBytes_4);
    v762 = v41;
    v14 = v41;
    if ( v41 >= 0 )
      v42 = dwBytes_4;
    v795 = v42;
    if ( v41 < 0 )
      goto LABEL_601;
    v43 = RtlUIntAdd(dwBytes, v42, (int *)&dwBytes);
    v14 = v43 | 0x10000000;
    v762 = v43 | 0x10000000;
    if ( v43 < 0 )
      goto LABEL_601;
    v45 = RtlUIntAdd(v44, v44, (int *)&dwBytes_4);
    v762 = v45;
    v14 = v45;
    if ( v45 >= 0 )
      v46 = dwBytes_4;
    v795 = v46;
    if ( v45 < 0 )
      goto LABEL_601;
    v47 = RtlUIntAdd(dwBytes, v46, (int *)&dwBytes);
    v14 = v47 | 0x10000000;
    v762 = v47 | 0x10000000;
    if ( v47 < 0 )
      goto LABEL_601;
    v49 = RtlUIntAdd(v48, v48, (int *)&dwBytes_4);
    v762 = v49;
    v14 = v49;
    if ( v49 >= 0 )
      v50 = dwBytes_4;
    v795 = v50;
    if ( v49 < 0 )
      goto LABEL_601;
    v51 = RtlUIntAdd(dwBytes, v50, (int *)&dwBytes);
    v14 = v51 | 0x10000000;
    v762 = v51 | 0x10000000;
    if ( v51 < 0 )
      goto LABEL_601;
    HIDWORD(v771) = dwBytes;
    v52 = dwBytes;
    v53 = GetProcessHeap();
    v54 = HeapAlloc(v53, 8u, v52);
    if ( !v54 )
      goto LABEL_21;
    v772 = v54;
    LODWORD(v771) = 0;
    v844 = 0;
    v14 = RtlULongLongAdd((unsigned __int64)v54, 4LL, (unsigned __int64 *)&v790);
    v762 = v14;
    if ( v14 < 0 )
      goto LABEL_601;
    if ( v55 + 2 > (unsigned int *)((char *)v55 + HIDWORD(v771)) )
    {
LABEL_55:
      v14 = -1073741789;
      goto LABEL_600;
    }
    v57 = v790;
    *v55 = v56;
    *v57 = v844;
    v58 = v771 + 1;
    LODWORD(v771) = v771 + 1;
    if ( (_DWORD)v19 )
    {
      if ( v772 )
      {
        v61 = (int *)v772;
        v770 = (size_t)v772;
        if ( v58 )
        {
          while ( 1 )
          {
            v62 = RtlUIntAdd(4u, *v61, (int *)&dwBytes_4);
            v762 = v62;
            v14 = v62;
            if ( v62 >= 0 )
              v64 = dwBytes_4;
            v811 = v64;
            if ( v62 < 0 )
              break;
            v762 = RtlULongLongAdd(v63, v64, &v770);
            v14 = v762;
            if ( v762 < 0 )
              break;
            v61 = (int *)v770;
            if ( v65 + 1 >= (unsigned int)v771 )
              goto LABEL_69;
          }
        }
        else
        {
LABEL_69:
          v762 = RtlULongLongAdd((unsigned __int64)v61, 4LL, (unsigned __int64 *)&v790);
          v14 = v762;
          if ( v762 < 0 )
            goto LABEL_73;
          if ( (char *)v66 + v19 + 4 > (char *)v772 + HIDWORD(v771) )
            goto LABEL_55;
          v67 = v800;
          v68 = v790;
          *v66 = v19;
          memcpy_0(v68, v67, v19);
          LODWORD(v771) = v771 + 1;
        }
        v56 = 4;
      }
      else
      {
        v59 = RtlUIntAdd(v56, v19, (int *)&dwBytes_4);
        v60 = v811;
        v14 = v59;
        v762 = v59;
        if ( v59 >= 0 )
          v60 = dwBytes_4;
        v811 = v60;
        if ( v59 >= 0 )
        {
          v762 = RtlUIntAdd(HIDWORD(v771), v60, (int *)&v771 + 1);
          v14 = v762;
          if ( v762 >= 0 )
          {
            LODWORD(v771) = v771 + 1;
            goto LABEL_74;
          }
        }
      }
    }
    else
    {
      v14 = -1073741811;
      v762 = -1073741811;
    }
LABEL_73:
    if ( v14 < 0 )
      goto LABEL_601;
LABEL_74:
    if ( (_DWORD)v792 )
    {
      if ( v772 )
      {
        v71 = (int *)v772;
        v770 = (size_t)v772;
        if ( (_DWORD)v771 )
        {
          while ( 1 )
          {
            v72 = RtlUIntAdd(4u, *v71, (int *)&dwBytes_4);
            v762 = v72;
            v14 = v72;
            if ( v72 >= 0 )
              v75 = dwBytes_4;
            v817 = v75;
            if ( v72 < 0 )
              break;
            v762 = RtlULongLongAdd(v74, v75, &v770);
            v14 = v762;
            if ( v762 < 0 )
              goto LABEL_91;
            v71 = (int *)v770;
            if ( v76 + 1 >= (unsigned int)v771 )
              goto LABEL_88;
          }
          v56 = v73;
        }
        else
        {
LABEL_88:
          v762 = RtlULongLongAdd((unsigned __int64)v71, 4LL, (unsigned __int64 *)&v790);
          v14 = v762;
          if ( v762 >= 0 )
          {
            if ( (char *)v77 + v78 + 4 > (char *)v772 + HIDWORD(v771) )
              goto LABEL_55;
            v79 = v791;
            v80 = v790;
            *v77 = v78;
            memcpy_0(v80, v79, v78);
            LODWORD(v771) = v771 + 1;
LABEL_91:
            v56 = 4;
          }
        }
      }
      else
      {
        v69 = RtlUIntAdd(v56, v792, (int *)&dwBytes_4);
        v70 = v817;
        v14 = v69;
        v762 = v69;
        if ( v69 >= 0 )
          v70 = dwBytes_4;
        v817 = v70;
        if ( v69 >= 0 )
        {
          v762 = RtlUIntAdd(HIDWORD(v771), v70, (int *)&v771 + 1);
          v14 = v762;
          if ( v762 >= 0 )
          {
            LODWORD(v771) = v771 + 1;
            goto LABEL_95;
          }
        }
      }
    }
    else
    {
      v14 = -1073741811;
      v762 = -1073741811;
    }
    if ( v14 < 0 )
      goto LABEL_601;
LABEL_95:
    v906 = v869;
    if ( v772 )
    {
      v83 = (int *)v772;
      v770 = (size_t)v772;
      if ( (_DWORD)v771 )
      {
        while ( 1 )
        {
          v84 = RtlUIntAdd(4u, *v83, (int *)&dwBytes_4);
          v762 = v84;
          v14 = v84;
          if ( v84 >= 0 )
            v86 = dwBytes_4;
          v810 = v86;
          if ( v84 < 0 )
            break;
          v762 = RtlULongLongAdd(v85, v86, &v770);
          v14 = v762;
          if ( v762 < 0 )
            break;
          v83 = (int *)v770;
          if ( v87 + 1 >= (unsigned int)v771 )
            goto LABEL_107;
        }
      }
      else
      {
LABEL_107:
        v762 = RtlULongLongAdd((unsigned __int64)v83, 4LL, (unsigned __int64 *)&v790);
        v14 = v762;
        if ( v762 >= 0 )
        {
          if ( v88 + 3 > (_DWORD *)((char *)v772 + HIDWORD(v771)) )
            goto LABEL_55;
          v89 = v790;
          *v88 = 8;
          *v89 = v906;
          LODWORD(v771) = v771 + 1;
        }
      }
    }
    else
    {
      v81 = RtlUIntAdd(v56, 8, (int *)&dwBytes_4);
      v82 = v810;
      v14 = v81;
      v762 = v81;
      if ( v81 >= 0 )
        v82 = dwBytes_4;
      v810 = v82;
      if ( v81 >= 0 )
      {
        v762 = RtlUIntAdd(HIDWORD(v771), v82, (int *)&v771 + 1);
        v14 = v762;
        if ( v762 >= 0 )
        {
          LODWORD(v771) = v771 + 1;
          goto LABEL_111;
        }
      }
    }
    if ( v14 < 0 )
      goto LABEL_601;
LABEL_111:
    if ( StringCchLengthW(L"Security-SPP-AllowBrandingOverride", v82, &v770) < 0 )
      goto LABEL_39;
    v762 = RtlULongLongAdd(v770, 1LL, &v770);
    v14 = v762;
    if ( v762 >= 0 )
    {
      if ( 2 * (_DWORD)v770 )
      {
        if ( v772 )
        {
          v92 = 0;
          v93 = (int *)v772;
          v770 = (size_t)v772;
          if ( (_DWORD)v771 )
          {
            while ( 1 )
            {
              v94 = RtlUIntAdd(4u, *v93, (int *)&dwBytes_4);
              v762 = v94;
              v14 = v94;
              if ( v94 >= 0 )
                v96 = dwBytes_4;
              v823 = v96;
              if ( v94 < 0 )
                break;
              v762 = RtlULongLongAdd(v95, v96, &v770);
              v14 = v762;
              if ( v762 < 0 )
                break;
              v93 = (int *)v770;
              if ( ++v92 >= (unsigned int)v771 )
                goto LABEL_126;
            }
          }
          else
          {
LABEL_126:
            v762 = RtlULongLongAdd((unsigned __int64)v93, 4LL, (unsigned __int64 *)&v790);
            v14 = v762;
            if ( v762 >= 0 )
            {
              if ( (char *)v97 + v98 + 4 <= (char *)v772 + HIDWORD(v771) )
              {
                v99 = v790;
                *v97 = v98;
                memcpy_0(v99, L"Security-SPP-AllowBrandingOverride", (unsigned int)v98);
                LODWORD(v771) = v771 + 1;
              }
              else
              {
                v14 = -1073741789;
                v762 = -1073741789;
              }
            }
          }
        }
        else
        {
          v90 = RtlUIntAdd(4u, 2 * (int)v770, (int *)&dwBytes_4);
          v91 = v823;
          v14 = v90;
          v762 = v90;
          if ( v90 >= 0 )
            v91 = dwBytes_4;
          v823 = v91;
          if ( v90 >= 0 )
          {
            v762 = RtlUIntAdd(HIDWORD(v771), v91, (int *)&v771 + 1);
            v14 = v762;
            if ( v762 >= 0 )
            {
              LODWORD(v771) = v771 + 1;
              v14 = 0;
              v762 = 0;
            }
          }
        }
      }
      else
      {
        v14 = -1073741811;
        v762 = -1073741811;
      }
    }
    if ( v14 < 0 )
      goto LABEL_601;
    v843 = v812;
    if ( v772 )
    {
      v103 = (int *)v772;
      v770 = (size_t)v772;
      if ( (_DWORD)v771 )
      {
        while ( 1 )
        {
          v104 = RtlUIntAdd(4u, *v103, (int *)&dwBytes_4);
          v762 = v104;
          v14 = v104;
          if ( v104 >= 0 )
            v106 = dwBytes_4;
          v822 = v106;
          if ( v104 < 0 )
            break;
          v762 = RtlULongLongAdd(v105, v106, &v770);
          v14 = v762;
          if ( v762 < 0 )
            break;
          v103 = (int *)v770;
          if ( v107 + 1 >= (unsigned int)v771 )
            goto LABEL_144;
        }
        v101 = 4;
      }
      else
      {
LABEL_144:
        v762 = RtlULongLongAdd((unsigned __int64)v103, 4LL, (unsigned __int64 *)&v790);
        v14 = v762;
        if ( v762 >= 0 )
        {
          if ( v108 + 2 > (unsigned int *)((char *)v772 + HIDWORD(v771)) )
            goto LABEL_146;
          v109 = v790;
          *v108 = v101;
          *v109 = v843;
          LODWORD(v771) = v771 + 1;
        }
      }
    }
    else
    {
      v100 = RtlUIntAdd(4u, 4, (int *)&dwBytes_4);
      v102 = v822;
      v14 = v100;
      v762 = v100;
      if ( v100 >= 0 )
        v102 = dwBytes_4;
      v822 = v102;
      if ( v100 >= 0 )
      {
        v762 = RtlUIntAdd(HIDWORD(v771), v102, (int *)&v771 + 1);
        v14 = v762;
        if ( v762 >= 0 )
        {
          LODWORD(v771) = v771 + 1;
LABEL_150:
          v809 = v101;
          if ( !v772 )
          {
            v110 = RtlUIntAdd(v101, v101, (int *)&dwBytes_4);
            v112 = v821;
            v14 = v110;
            v762 = v110;
            if ( v110 >= 0 )
              v112 = dwBytes_4;
            v821 = v112;
            if ( v110 >= 0 )
            {
              v762 = RtlUIntAdd(HIDWORD(v771), v112, (int *)&v771 + 1);
              v14 = v762;
              if ( v762 >= 0 )
              {
                LODWORD(v771) = v771 + 1;
                goto LABEL_168;
              }
            }
LABEL_167:
            if ( v14 < 0 )
              goto LABEL_601;
LABEL_168:
            v121 = RtlUIntAdd(v111, v111, (int *)&dwBytes_4);
            v123 = v798;
            v14 = v121;
            v762 = v121;
            if ( v121 >= 0 )
              v123 = dwBytes_4;
            v798 = v123;
            if ( v121 < 0 )
              goto LABEL_193;
            dwBytes = v123;
            v124 = RtlUIntAdd(v122, 8, (int *)&dwBytes_4);
            v762 = v124;
            v126 = v125;
            v14 = v124;
            if ( v124 >= 0 )
              v126 = dwBytes_4;
            v798 = v126;
            if ( v124 < 0 )
              goto LABEL_193;
            v762 = RtlUIntAdd(v125, v126, (int *)&dwBytes);
            v14 = v762;
            if ( v762 < 0 )
              goto LABEL_193;
            v128 = RtlUIntAdd(v127, v127, (int *)&dwBytes_4);
            v762 = v128;
            v14 = v128;
            if ( v128 >= 0 )
              v129 = dwBytes_4;
            v798 = v129;
            if ( v128 < 0 )
              goto LABEL_193;
            v762 = RtlUIntAdd(dwBytes, v129, (int *)&dwBytes);
            v14 = v762;
            if ( v762 < 0 )
              goto LABEL_193;
            v131 = RtlUIntAdd(v130, v130, (int *)&dwBytes_4);
            v762 = v131;
            v14 = v131;
            if ( v131 >= 0 )
              v132 = dwBytes_4;
            v798 = v132;
            if ( v131 < 0 )
              goto LABEL_193;
            v762 = RtlUIntAdd(dwBytes, v132, (int *)&dwBytes);
            v14 = v762;
            if ( v762 < 0 )
              goto LABEL_193;
            v134 = RtlUIntAdd(v133, v133, (int *)&dwBytes_4);
            v762 = v134;
            v14 = v134;
            if ( v134 >= 0 )
              v135 = dwBytes_4;
            v798 = v135;
            if ( v134 < 0 )
              goto LABEL_193;
            v762 = RtlUIntAdd(dwBytes, v135, (int *)&dwBytes);
            v14 = v762;
            if ( v762 < 0 )
              goto LABEL_193;
            v137 = RtlUIntAdd(v136, v136, (int *)&dwBytes_4);
            v762 = v137;
            v14 = v137;
            if ( v137 >= 0 )
              v138 = dwBytes_4;
            v798 = v138;
            if ( v137 < 0 )
            {
LABEL_193:
              v139 = v809;
            }
            else
            {
              v14 = RtlUIntAdd(dwBytes, v138, (int *)&dwBytes);
              v762 = v14;
              v139 = v809;
              if ( v14 >= 0 )
                v139 = dwBytes;
            }
            v780 = v139;
            if ( v14 < 0 )
              goto LABEL_601;
            v140 = 0LL;
            v782 = 0LL;
            v766 = 0;
            v838 = 0LL;
            v796 = 0LL;
            dwBytes_4 = 0;
            v773 = 0LL;
            v794 = 0;
            v833 = 0LL;
            v791 = 0LL;
            v819 = 0;
            v864 = __rdtsc();
            v797 = 8;
            v142 = RtlUIntAdd(8u, SHIDWORD(v771), (int *)&v797);
            if ( v142 >= 0 )
            {
              v143 = (v797 + 7) & 0xFFFFFFF8;
              if ( v143 >= v797 )
              {
                v797 = (v797 + 7) & 0xFFFFFFF8;
                v144 = v143;
                v145 = GetProcessHeap();
                v146 = HeapAlloc(v145, 8u, v144);
                if ( v146 )
                {
                  v770 = (size_t)v146;
                  *v146 = v771;
                  v142 = RtlULongLongAdd((unsigned __int64)v146, 4LL, &v770);
                  if ( v142 < 0
                    || (v148 = v770, *(_DWORD *)v770 = HIDWORD(v771),
                                     v142 = RtlULongLongAdd(v148, v147, &v770),
                                     v142 < 0) )
                  {
                    v141 = 0;
                  }
                  else
                  {
                    *(_QWORD *)((char *)v146 + v797 - 8) = v864;
                    memcpy_0((void *)v770, v772, HIDWORD(v771));
                    v141 = v797;
                    v782 = v146;
                    v146 = 0LL;
                    v766 = v797;
                  }
                  if ( v146 )
                  {
                    v149 = GetProcessHeap();
                    HeapFree(v149, 0, v146);
                    v141 = v766;
                  }
                  v140 = (unsigned __int8 *)v782;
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
            v762 = v14;
            if ( v14 < 0 )
              goto LABEL_482;
            v877 = 0LL;
            v150 = 0LL;
            v878 = 0LL;
            v879 = 0LL;
            v880 = 0LL;
            lpMem = 0LL;
            v876 = 0LL;
            if ( !v140 )
            {
              v151 = -1073741811;
              goto LABEL_264;
            }
            v152 = v141;
            v801 = (void *)v141;
            if ( !v141 || (v776 = v141 + 8LL, v153 = DirectUI::HAlloc((DirectUI *)v776), (v800 = v153) == 0LL) )
            {
              v151 = -1073741823;
LABEL_254:
              v215 = lpMem;
              if ( lpMem )
              {
                v216 = GetProcessHeap();
                HeapFree(v216, 0, v215);
                lpMem = 0LL;
              }
              if ( v150 )
              {
                v217 = (void *)v150[1];
                if ( v217 )
                {
                  v218 = GetProcessHeap();
                  HeapFree(v218, 0, v217);
                  v150[1] = 0LL;
                }
                v219 = (void *)v150[3];
                if ( v219 )
                {
                  v220 = GetProcessHeap();
                  HeapFree(v220, 0, v219);
                  v150[3] = 0LL;
                }
                v221 = (void *)v150[5];
                if ( v221 )
                {
                  v222 = GetProcessHeap();
                  HeapFree(v222, 0, v221);
                  v150[5] = 0LL;
                }
                v223 = GetProcessHeap();
                HeapFree(v223, 0, v150);
              }
LABEL_264:
              v14 = v151 | 0x10000000;
              v762 = v14;
              if ( v14 < 0 )
                goto LABEL_482;
              v224 = (const void **)v838;
              dwBytes = 4;
              v226 = RtlUIntAdd(4u, *(_DWORD *)v838, (int *)&dwBytes);
              if ( v226 < 0
                || (v226 = RtlUIntAdd(dwBytes, v225, (int *)&dwBytes), v226 < 0)
                || (v226 = RtlUIntAdd(dwBytes, *((_DWORD *)v224 + 4), (int *)&dwBytes), v226 < 0)
                || (v226 = RtlUIntAdd(dwBytes, v227, (int *)&dwBytes), v226 < 0) )
              {
                v228 = v820;
              }
              else
              {
                v226 = RtlUIntAdd(dwBytes, *((_DWORD *)v224 + 8), (int *)&dwBytes);
                v228 = v820;
                if ( v226 >= 0 )
                  v228 = dwBytes;
                v820 = v228;
              }
              if ( v226 >= 0 )
              {
                v229 = v228;
                v230 = GetProcessHeap();
                v231 = HeapAlloc(v230, 8u, v229);
                if ( v231 )
                {
                  *v231 = *(_DWORD *)v224;
                  j = v231;
                  v226 = RtlULongLongAdd((unsigned __int64)v231, 4LL, (unsigned __int64 *)&j);
                  if ( v226 >= 0 )
                  {
                    memcpy_0(j, v224[1], *(unsigned int *)v224);
                    v226 = RtlULongLongAdd((unsigned __int64)j, *(unsigned int *)v224, (unsigned __int64 *)&j);
                    if ( v226 >= 0 )
                    {
                      v232 = j;
                      *(_DWORD *)j = *((_DWORD *)v224 + 4);
                      v226 = RtlULongLongAdd((unsigned __int64)v232, 4LL, (unsigned __int64 *)&j);
                      if ( v226 >= 0 )
                      {
                        memcpy_0(j, v224[3], *((unsigned int *)v224 + 4));
                        v226 = RtlULongLongAdd((unsigned __int64)j, *((unsigned int *)v224 + 4), (unsigned __int64 *)&j);
                        if ( v226 >= 0 )
                        {
                          v233 = j;
                          *(_DWORD *)j = *((_DWORD *)v224 + 8);
                          v226 = RtlULongLongAdd((unsigned __int64)v233, 4LL, (unsigned __int64 *)&j);
                          if ( v226 >= 0 )
                          {
                            memcpy_0(j, v224[5], *((unsigned int *)v224 + 8));
                            v226 = RtlULongLongAdd(
                                     (unsigned __int64)j,
                                     *((unsigned int *)v224 + 8),
                                     (unsigned __int64 *)&j);
                            if ( v226 >= 0 )
                            {
                              v796 = v231;
                              v231 = 0LL;
                              dwBytes_4 = v820;
                            }
                          }
                        }
                      }
                    }
                  }
                  if ( v231 )
                  {
                    v234 = GetProcessHeap();
                    HeapFree(v234, 0, v231);
                  }
                }
                else
                {
                  v226 = -1073741801;
                }
              }
              v14 = v226 | 0x10000000;
              v762 = v14;
              if ( v14 < 0 )
                goto LABEL_482;
              v881 = 0LL;
              v863 = 0;
              v235 = 0;
              v882 = 0LL;
              v862 = 0;
              v816 = 8;
              v236 = RtlUIntAdd(8u, v780, (int *)&v816);
              v14 = v238 | v236;
              v762 = v238 | v236;
              if ( (v238 | v236) >= 0 )
              {
                v239 = (v816 + 7) & 0xFFFFFFF8;
                if ( v239 >= v816 )
                {
                  v834 = (v816 + 7) & 0xFFFFFFF8;
                  v240 = RtlUIntAdd(v239, v237, (int *)&v834);
                  v241 = v835;
                  v14 = v240;
                  v762 = v240;
                  if ( v240 >= 0 )
                    v241 = v834;
                  v835 = v241;
                }
                else
                {
                  v14 = -1073741675;
                  v762 = -1073741675;
                }
                if ( v14 < 0 )
                  goto LABEL_482;
                if ( !v772 || (unsigned int)v771 <= 1 )
                  goto LABEL_294;
                v242 = (unsigned int *)v772;
                j = v772;
                while ( 1 )
                {
                  v243 = *v242;
                  v762 = RtlULongLongAdd((unsigned __int64)v242, 4LL, (unsigned __int64 *)&j);
                  v14 = v762;
                  if ( v762 < 0 )
                    break;
                  v762 = RtlULongLongAdd((unsigned __int64)j, v243, (unsigned __int64 *)&j);
                  v14 = v762;
                  if ( v762 < 0 )
                    break;
                  v242 = (unsigned int *)j;
                  if ( v244 != -1 )
                  {
                    v762 = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
                    v14 = v762;
                    if ( v762 >= 0 )
                    {
                      v246 = j;
                      v863 = v245;
                      if ( !v245 )
                        v246 = 0LL;
                      v881 = v246;
                    }
                    break;
                  }
                }
                if ( v14 < 0 )
                  goto LABEL_482;
                if ( (unsigned int)v771 > 2 )
                {
                  v247 = (unsigned int *)v772;
                  j = v772;
                  while ( 1 )
                  {
                    v248 = *v247;
                    v762 = RtlULongLongAdd((unsigned __int64)v247, 4LL, (unsigned __int64 *)&j);
                    v14 = v762;
                    if ( v762 < 0 )
                      break;
                    v762 = RtlULongLongAdd((unsigned __int64)j, v248, (unsigned __int64 *)&j);
                    v14 = v762;
                    if ( v762 < 0 )
                      break;
                    v247 = (unsigned int *)j;
                    if ( (unsigned int)(v250 + 1) >= 2 )
                    {
                      v762 = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
                      v14 = v762;
                      if ( v762 >= 0 )
                      {
                        v252 = j;
                        v235 = v251;
                        v862 = v251;
                        if ( !v251 )
                          v252 = 0LL;
                        v882 = v252;
                      }
                      break;
                    }
                  }
                  if ( v14 < 0 )
                    goto LABEL_482;
                  dwBytes = 4;
                  v762 = RtlUIntAdd(4u, v249, (int *)&dwBytes);
                  v14 = v762;
                  if ( v762 < 0
                    || (v762 = RtlUIntAdd(dwBytes, v253, (int *)&dwBytes), v14 = v762, v762 < 0)
                    || (v762 = RtlUIntAdd(dwBytes, v254, (int *)&dwBytes), v14 = v762, v762 < 0)
                    || (v762 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v14 = v762, v762 < 0) )
                  {
                    v255 = v836;
                  }
                  else
                  {
                    v14 = RtlUIntAdd(dwBytes, v235, (int *)&dwBytes);
                    v762 = v14;
                    v255 = v836;
                    if ( v14 >= 0 )
                      v255 = dwBytes;
                    v836 = v255;
                  }
                  if ( v14 < 0 )
                    goto LABEL_482;
                  if ( v255 > 0x400000 )
                  {
                    v14 = -2147418113;
LABEL_481:
                    v762 = v14;
                    goto LABEL_482;
                  }
                  v794 = v255;
                }
                else
                {
LABEL_294:
                  v14 = -1073741811;
                  v762 = -1073741811;
                }
              }
              if ( v14 < 0 )
                goto LABEL_482;
              v256 = v794;
              v257 = GetProcessHeap();
              v258 = (unsigned int *)HeapAlloc(v257, 8u, v256);
              if ( v258 )
              {
                v259 = v258;
                v773 = v258;
                v14 = 0x10000000;
              }
              else
              {
                v14 = -805306345;
                v259 = 0LL;
              }
              v762 = v14;
              if ( v14 < 0 )
                goto LABEL_482;
              if ( !v796 || !v259 )
              {
                v14 = -2147024809;
                goto LABEL_481;
              }
              v908[0] = v796;
              v909 = dwBytes_4;
              v910 = v794;
              v908[1] = v259;
              if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                && (v262 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
              {
                v263 = ((__int64 (__fastcall *)(__int64, _QWORD *))v262)(134LL, v908);
                v261 = v794;
                v14 = v263 | 0x10000000;
                if ( v263 >= 0 )
                  v261 = v910;
                v794 = v261;
              }
              else
              {
                LastError = GetLastError();
                v762 = LastError;
                v14 = LastError;
                if ( LastError > 0 )
                {
                  v14 = (unsigned __int16)LastError | 0x80070000;
                  v762 = v14;
                }
                v261 = v794;
                if ( v14 < 0 )
                {
LABEL_345:
                  if ( v14 == -805306333 )
                  {
                    v14 = -2147024774;
                    goto LABEL_481;
                  }
                  if ( v14 < 0 )
                    goto LABEL_482;
                  v770 = 0LL;
                  if ( v261 < 4 )
                    goto LABEL_349;
                  v265 = *v259;
                  v266 = v259 + 1;
                  v768 = *v259;
                  if ( v259 + 1 >= v259 )
                  {
                    if ( v261 - 4 < (unsigned int)v265 )
                      goto LABEL_349;
                    v267 = (unsigned int *)((char *)v266 + v265);
                    v792 = v265;
                    v800 = (char *)v266 + v265;
                    if ( (unsigned int *)((char *)v266 + v265) >= v266 && (unsigned int)v265 < 0xFFFFFFFC )
                    {
                      if ( v261 - ((_DWORD)v265 + 4) < 4 )
                        goto LABEL_349;
                      v268 = *v267;
                      v269 = v267 + 1;
                      if ( v267 + 1 >= v267 )
                      {
                        v270 = v265 + 8;
                        if ( (int)v265 + 8 >= (unsigned int)(v265 + 4) )
                        {
                          if ( v261 - v270 < (unsigned int)v268 )
                            goto LABEL_349;
                          v271 = (unsigned int *)((char *)v269 + v268);
                          if ( (unsigned int *)((char *)v269 + v268) >= v269 )
                          {
                            v272 = v270 + v268;
                            if ( v270 + (unsigned int)v268 >= v270 )
                            {
                              if ( v261 - v272 < 4 )
                                goto LABEL_349;
                              v273 = *v271;
                              v776 = (SIZE_T)(v271 + 1);
                              if ( v271 + 1 >= v271 )
                              {
                                v274 = v272 + 4;
                                if ( v272 + 4 >= v272 )
                                {
                                  if ( v261 - v274 < (unsigned int)v273 )
                                    goto LABEL_349;
                                  if ( v274 + (unsigned int)v273 >= v274 )
                                  {
                                    if ( v261 == v274 + (_DWORD)v273
                                      && (unsigned int)(v273 + v268 + v265) + 12LL == v261 )
                                    {
                                      v275 = GetProcessHeap();
                                      v276 = HeapAlloc(v275, 8u, 0x30uLL);
                                      if ( !v276 )
                                      {
                                        v264 = -1073741801;
LABEL_391:
                                        v291 = (SIZE_T *)v770;
                                        v292 = 0LL;
                                        if ( v264 < 0 )
                                        {
                                          v292 = (SIZE_T *)v770;
                                          v291 = 0LL;
                                        }
                                        v833 = v291;
                                        if ( v292 )
                                        {
                                          v776 = v292[1];
                                          if ( v776 )
                                          {
                                            v293 = GetProcessHeap();
                                            HeapFree(v293, 0, (LPVOID)v776);
                                            v292[1] = 0LL;
                                          }
                                          v776 = v292[3];
                                          if ( v776 )
                                          {
                                            v294 = GetProcessHeap();
                                            HeapFree(v294, 0, (LPVOID)v776);
                                            v292[3] = 0LL;
                                          }
                                          v776 = v292[5];
                                          if ( v776 )
                                          {
                                            v295 = GetProcessHeap();
                                            HeapFree(v295, 0, (LPVOID)v776);
                                            v292[5] = 0LL;
                                          }
                                          v296 = GetProcessHeap();
                                          HeapFree(v296, 0, v292);
                                          v833 = v291;
                                        }
LABEL_403:
                                        v14 = v264 | 0x10000000;
                                        v762 = v14;
                                        if ( v14 < 0 )
                                          goto LABEL_482;
                                        v825 = 0LL;
                                        v297 = 0LL;
                                        v868 = 0LL;
                                        if ( !v291 || (v792 = v291[1]) == 0 || !*(_DWORD *)v291 )
                                        {
                                          v14 = -805306355;
                                          goto LABEL_481;
                                        }
                                        v298 = *(unsigned int *)v291;
                                        v780 = 0;
                                        if ( v298 )
                                        {
                                          v299 = v298 - 8;
                                          v801 = (void *)v299;
                                          v300 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v299);
                                          pcchLength = (size_t)v300;
                                          v302 = v300;
                                          if ( v300 )
                                          {
                                            v303 = (unsigned __int8 *)v792;
                                            j = (void *)0x7F1137FAB69605ELL;
                                            LOBYTE(v301) = 0;
                                            v767 = 0;
                                            v304 = v300;
                                            v779 = 0;
                                            v305 = v299 & 7;
                                            if ( (v299 & 7) != 0 )
                                            {
                                              v774 = -1;
                                              dwBytes = 0;
                                              v306 = 56;
                                              v307 = 0;
                                              do
                                              {
                                                v308 = *v303++;
                                                if ( (int)v297 >= 4 )
                                                {
                                                  v309 = (v308 << v306) | dwBytes;
                                                  dwBytes = v309;
                                                }
                                                else
                                                {
                                                  v309 = dwBytes;
                                                  v307 |= v308 << (v306 - 32);
                                                }
                                                LODWORD(v297) = (_DWORD)v297 + 1;
                                                v306 -= 8;
                                              }
                                              while ( (int)v297 < v305 );
                                              v763 = v307;
                                              LODWORD(v297) = v307 ^ 0x92F65A5;
                                              v310 = v309 ^ 0x699A899C;
                                              v779 = v307 ^ 0x92F65A5;
                                              v311 = 0;
                                              v774 = v309 ^ 0x699A899C;
                                              if ( (v299 & 7) != 0 )
                                              {
                                                do
                                                {
                                                  v776 = (SIZE_T)(v304 + 1);
                                                  if ( v311 >= 4 )
                                                  {
                                                    v310 = __ROL4__(v310, 8);
                                                    v312 = v310;
                                                  }
                                                  else
                                                  {
                                                    LODWORD(v297) = __ROL4__((_DWORD)v297, 8);
                                                    v312 = (char)v297;
                                                  }
                                                  *v304 = v312;
                                                  ++v311;
                                                  v304 = (_BYTE *)v776;
                                                }
                                                while ( v311 < v305 );
                                                LODWORD(v297) = v779;
                                                v310 = v774;
                                              }
                                              if ( (unsigned int)v305 <= 4 )
                                              {
                                                v313 = 0;
                                                v774 = 0;
                                                if ( (unsigned int)v305 < 4 )
                                                {
                                                  LODWORD(v297) = (unsigned int)v297 >> (8 * (4 - v305)) << (8 * (4 - v305));
                                                  v779 = (int)v297;
                                                }
                                              }
                                              else
                                              {
                                                v313 = v310 >> (8 * (8 - v305)) << (8 * (8 - v305));
                                                v774 = v313;
                                              }
                                            }
                                            else
                                            {
                                              dwBytes = -1;
                                              v313 = 0;
                                              v763 = 0;
                                              v774 = 0;
                                            }
                                            v776 = v299 >> 3;
                                            if ( v299 >> 3 )
                                            {
                                              v314 = HIDWORD(j);
                                              v315 = v304 + 7;
                                              v316 = v776;
                                              v317 = v303 + 2;
                                              LODWORD(v301) = dwBytes;
                                              v318 = v763;
                                              dwBytes_4 = WORD2(j);
                                              v768 = WORD1(j);
                                              v766 = 24670;
                                              do
                                              {
                                                v319 = v317[1] | ((*v317 | ((*(v317 - 1) | (*(v317 - 2) << 8)) << 8)) << 8);
                                                v320 = v319 ^ (unsigned int)v297;
                                                v321 = v317[4] | ((v317[3] | (v317[2] << 8)) << 8);
                                                v322 = v317[5];
                                                v776 = (SIZE_T)(v317 + 8);
                                                v323 = v322 | (v321 << 8);
                                                v324 = v314 ^ v320 ^ v323 ^ v313 ^ 0xAB69605E;
                                                v325 = (__ROL4__(v324, 10) + dwBytes_4 * __ROL4__(v324 + 1419157410, 5)) ^ v320;
                                                v326 = (WORD1(j) * __ROR4__(v325 + v314, 9) - __ROL4__(v325, 2)) ^ v324;
                                                v327 = (v766 * (v326 - dwBytes_4) - (v326 >> 13)) ^ v325;
                                                v328 = (HIWORD(j) * __ROL4__(v327 ^ WORD1(j), 6) - __ROL4__(v327, 2)) ^ v326;
                                                v329 = (v314 - (v328 ^ 0xAB69605E)) ^ v327;
                                                v330 = (v768 * (v329 ^ dwBytes_4)) ^ __ROR4__(v329, 6) ^ v328;
                                                v331 = (__ROL4__(v330, 2) + v766 * __ROR4__(v314 + v330, 15)) ^ v329;
                                                v332 = (HIWORD(j) * __ROR4__(v331 + 1419157410, 14) - __ROL4__(v331, 8)) ^ v330;
                                                v333 = __ROR4__(v332, 10) ^ (dwBytes_4 * __ROR4__(v332 ^ 0xAB69605E, 12)) ^ v331;
                                                v334 = (v333 >> 10) ^ (WORD1(j) * (v333 ^ HIWORD(j))) ^ v332;
                                                v335 = (HIWORD(j) * (v766 + __ROR4__(~v334, 5))) ^ v333;
                                                v336 = (v335 - HIWORD(j)) ^ 0xAB69605E ^ v334;
                                                v337 = ((v336 >> 2) + dwBytes_4 * __ROL4__(HIWORD(j) ^ v336, 2)) ^ v335;
                                                v338 = (__ROL4__(v337, 7) + WORD1(j) * __ROR4__(v337 - v314, 6)) ^ v336;
                                                v339 = (v766 * (v338 ^ dwBytes_4) + __ROR4__(v338, 9)) ^ v337;
                                                v340 = (__ROL4__(v339, 7) + HIWORD(j) * __ROL4__(WORD1(j) ^ v339, 5)) ^ v338;
                                                v341 = v314 ^ v339 ^ v340 ^ 0xAB69605E;
                                                v342 = (dwBytes_4 * (__ROR4__(v341, 3) - WORD1(j))) ^ v340;
                                                v343 = (v766 * __ROR4__(v342 - v314, 1) - __ROR4__(v342, 6)) ^ v341;
                                                v344 = (__ROL4__(v343, 14) + HIWORD(j) * __ROL4__(v343 - 1419157410, 3)) ^ v342;
                                                v345 = (dwBytes_4 * __ROL4__(v344 - 1419157410, 15) - __ROR4__(v344, 14)) ^ v343;
                                                v346 = (v345 >> 3) ^ (WORD1(j) * (v766 ^ v345)) ^ v344;
                                                v347 = __ROL4__(v346, 2);
                                                v348 = __ROL4__(v314 ^ v346, 4);
                                                v349 = (unsigned int)v301 ^ v346;
                                                v301 = (void *)v323;
                                                v774 = v349;
                                                v350 = v318 ^ v347 ^ (v766 * v348);
                                                v318 = v319;
                                                v351 = v350 ^ v345;
                                                v317 = (unsigned __int8 *)v776;
                                                v779 = v351;
                                                *(v315 - 4) = v351;
                                                v779 = __ROR4__(v779, 8);
                                                *v315 = v774;
                                                v315 += 8;
                                                v774 = __ROR4__(v774, 8);
                                                *(v315 - 13) = v779;
                                                v779 = __ROR4__(v779, 8);
                                                *(v315 - 9) = v774;
                                                v774 = __ROR4__(v774, 8);
                                                *(v315 - 14) = v779;
                                                v779 = __ROR4__(v779, 8);
                                                *(v315 - 10) = v774;
                                                v774 = __ROR4__(v774, 8);
                                                *(v315 - 15) = v779;
                                                *(v315 - 11) = v774;
                                                LODWORD(v297) = __ROR4__(v779, 8);
                                                v313 = __ROR4__(v774, 8);
                                                v779 = (int)v297;
                                                v774 = v313;
                                                --v316;
                                              }
                                              while ( v316 );
                                              LOBYTE(v301) = v767;
                                              v299 = (unsigned __int64)v801;
                                              v302 = (DirectUI *)pcchLength;
                                            }
                                            for ( i = 0LL; i < v299; ++i )
                                              LOBYTE(v301) = *((_BYTE *)v302 + i) ^ (unsigned __int8)v301;
                                            if ( (unsigned __int8)v301 == *(_QWORD *)(v299 + v792) )
                                            {
                                              v297 = (int *)v302;
                                              v825 = v302;
                                              v868 = v299;
                                              v302 = 0LL;
                                              v353 = v780;
                                            }
                                            else
                                            {
                                              v297 = (int *)v825;
                                              v353 = -1073425151;
                                            }
                                            if ( v302 )
                                            {
                                              DirectUI::HFree(v302, v301);
                                              v297 = (int *)v825;
                                            }
                                            if ( v353 >= 0 )
                                            {
                                              v354 = v868;
                                              v355 = v297;
                                              v791 = v297;
                                              v14 = 0x10000000;
                                              v297 = 0LL;
                                              v819 = v868;
                                              v825 = 0LL;
                                              goto LABEL_442;
                                            }
                                          }
                                          else
                                          {
                                            v297 = (int *)v825;
                                          }
                                        }
                                        v354 = v819;
                                        v14 = -805306367;
                                        v355 = 0LL;
LABEL_442:
                                        v762 = v14;
                                        if ( v297 )
                                        {
                                          v356 = GetProcessHeap();
                                          HeapFree(v356, 0, v297);
                                          v354 = v819;
                                          v825 = 0LL;
                                        }
                                        if ( v14 >= 0 )
                                        {
                                          v766 = 0;
                                          v770 = (size_t)v355;
                                          if ( v354 >= 4 )
                                          {
                                            v780 = *v355;
                                            v358 = RtlULongLongAdd((unsigned __int64)v355, 4LL, &v770);
                                            if ( v358 < 0 )
                                              goto LABEL_480;
                                            v358 = RtlUIntAdd(0, v357, (int *)&v766);
                                            if ( v358 < 0 )
                                              goto LABEL_480;
                                            if ( v359 - v766 >= v360 )
                                            {
                                              v358 = RtlULongLongAdd(v770, v360, &v770);
                                              if ( v358 < 0 )
                                                goto LABEL_480;
                                              v358 = RtlUIntAdd(v766, v361, (int *)&v766);
                                              if ( v358 < 0 )
                                                goto LABEL_480;
                                              if ( v362 - v766 >= v363 )
                                              {
                                                v358 = RtlUIntAdd(v766, v363, (int *)&v766);
                                                if ( v358 < 0 )
                                                  goto LABEL_480;
                                                v366 = (const void *)v770;
                                                v367 = (unsigned int)v365;
                                                if ( (unsigned __int64)v791 + v364 >= v770 + v365
                                                  && (unsigned __int64)v791 + v364 - v365 - v770 < 8 )
                                                {
                                                  v766 = 0;
                                                  v368 = 0LL;
                                                  v792 = 0LL;
                                                  v358 = 0;
                                                  if ( !v770 )
                                                  {
LABEL_469:
                                                    if ( (_DWORD)v365 )
                                                    {
                                                      v376 = GetProcessHeap();
                                                      v368 = HeapAlloc(v376, 8u, v367);
                                                      v792 = (SIZE_T)v368;
                                                      if ( !v368 )
                                                      {
                                                        v358 = -1073741801;
                                                        goto LABEL_477;
                                                      }
                                                      v358 = 0;
                                                    }
                                                    if ( v366 )
                                                    {
                                                      memcpy_0(v368, v366, v367);
                                                      v368 = (void *)v792;
                                                    }
                                                    v804 = v368;
                                                    v803 = __PAIR64__(v367, v766);
LABEL_477:
                                                    if ( v358 < 0 || v780 == (_DWORD)v803 )
                                                      goto LABEL_480;
                                                    goto LABEL_479;
                                                  }
                                                  v358 = RtlULongLongAdd(v770, (unsigned int)v365, &v776);
                                                  if ( v358 < 0 )
                                                    goto LABEL_477;
                                                  v370 = v776;
                                                  if ( (unsigned __int64)v366 < v776 )
                                                  {
                                                    while ( 1 )
                                                    {
                                                      v358 = RtlULongLongAdd((unsigned __int64)v369, 4LL, &v776);
                                                      if ( v358 < 0 )
                                                        goto LABEL_477;
                                                      if ( v776 > v372 )
                                                        goto LABEL_472;
                                                      v373 = RtlUIntAdd(4u, *v371, (int *)&v768);
                                                      v358 = v373;
                                                      if ( v373 >= 0 )
                                                        v375 = v768;
                                                      v856 = v375;
                                                      if ( v373 < 0 )
                                                        goto LABEL_477;
                                                      v358 = RtlULongLongAdd(v374, v375, (unsigned __int64 *)&v801);
                                                      if ( v358 < 0 )
                                                        goto LABEL_477;
                                                      v369 = v801;
                                                      if ( (unsigned __int64)v801 > v370 )
                                                        goto LABEL_472;
                                                      ++v766;
                                                      if ( (unsigned __int64)v801 >= v370 )
                                                      {
                                                        LODWORD(v365) = v367;
                                                        break;
                                                      }
                                                    }
                                                  }
                                                  if ( v369 == (void *)v370 )
                                                  {
                                                    v368 = 0LL;
                                                    goto LABEL_469;
                                                  }
LABEL_472:
                                                  v358 = -1073741811;
LABEL_480:
                                                  v14 = v358 | 0x10000000;
                                                  goto LABEL_481;
                                                }
                                              }
                                            }
                                          }
LABEL_479:
                                          v358 = -1073741762;
                                          goto LABEL_480;
                                        }
LABEL_482:
                                        v377 = v782;
                                        if ( v782 )
                                        {
                                          v378 = GetProcessHeap();
                                          HeapFree(v378, 0, v377);
                                        }
                                        v379 = v838;
                                        if ( v838 )
                                        {
                                          v380 = (void *)*((_QWORD *)v838 + 1);
                                          if ( v380 )
                                          {
                                            v381 = GetProcessHeap();
                                            HeapFree(v381, 0, v380);
                                            v379[1] = 0LL;
                                          }
                                          v382 = (void *)v379[3];
                                          if ( v382 )
                                          {
                                            v383 = GetProcessHeap();
                                            HeapFree(v383, 0, v382);
                                            v379[3] = 0LL;
                                          }
                                          v384 = (void *)v379[5];
                                          if ( v384 )
                                          {
                                            v385 = GetProcessHeap();
                                            HeapFree(v385, 0, v384);
                                            v379[5] = 0LL;
                                          }
                                          v386 = GetProcessHeap();
                                          HeapFree(v386, 0, v379);
                                          v838 = 0LL;
                                        }
                                        v387 = v796;
                                        if ( v796 )
                                        {
                                          v388 = GetProcessHeap();
                                          HeapFree(v388, 0, v387);
                                        }
                                        v389 = v773;
                                        if ( v773 )
                                        {
                                          v390 = GetProcessHeap();
                                          HeapFree(v390, 0, v389);
                                        }
                                        v391 = v833;
                                        if ( v833 )
                                        {
                                          v392 = (void *)*((_QWORD *)v833 + 1);
                                          if ( v392 )
                                          {
                                            v393 = GetProcessHeap();
                                            HeapFree(v393, 0, v392);
                                            v391[1] = 0LL;
                                          }
                                          v394 = (void *)v391[3];
                                          if ( v394 )
                                          {
                                            v395 = GetProcessHeap();
                                            HeapFree(v395, 0, v394);
                                            v391[3] = 0LL;
                                          }
                                          v396 = (void *)v391[5];
                                          if ( v396 )
                                          {
                                            v397 = GetProcessHeap();
                                            HeapFree(v397, 0, v396);
                                            v391[5] = 0LL;
                                          }
                                          v398 = GetProcessHeap();
                                          HeapFree(v398, 0, v391);
                                        }
                                        v399 = v791;
                                        if ( v791 )
                                        {
                                          v400 = GetProcessHeap();
                                          HeapFree(v400, 0, v399);
                                        }
                                        if ( v14 < 0 )
                                          goto LABEL_601;
                                        if ( !(_DWORD)v803 )
                                          goto LABEL_508;
                                        v401 = 4LL;
                                        if ( v804 )
                                        {
                                          v792 = (SIZE_T)v804;
                                          v762 = RtlULongLongAdd((unsigned __int64)v804, 4LL, &v792);
                                          v14 = v762;
                                          if ( v762 < 0 )
                                          {
                                            v402 = v861;
                                            v403 = v884;
                                          }
                                          else
                                          {
                                            v403 = (int *)v792;
                                            v861 = v402;
                                            if ( !v402 )
                                              v403 = 0LL;
                                            v884 = v403;
                                          }
                                          if ( v762 < 0 )
                                            goto LABEL_601;
                                          if ( v402 != (_DWORD)v401 )
                                            goto LABEL_55;
                                          v802 = *v403;
                                        }
                                        else
                                        {
                                          v14 = -1073741811;
                                          v762 = -1073741811;
                                        }
                                        if ( v14 < 0 )
                                          goto LABEL_601;
                                        v14 = v802;
                                        if ( v802 == -805306333 )
                                          v14 = -2147024774;
                                        v762 = v14;
                                        v802 = v14;
                                        if ( v14 != -2147024774 && v14 < 0 )
                                          goto LABEL_601;
                                        if ( (_DWORD)v803 != 6 )
                                        {
LABEL_508:
                                          v14 = -1073425151;
                                          goto LABEL_600;
                                        }
                                        if ( v804 )
                                        {
                                          v404 = v804;
                                          j = v804;
                                          do
                                          {
                                            v762 = RtlULongLongAdd((unsigned __int64)v404, v401, (unsigned __int64 *)&j);
                                            v14 = v762;
                                            if ( v762 < 0 )
                                              goto LABEL_535;
                                            v762 = RtlULongLongAdd((unsigned __int64)j, v405, (unsigned __int64 *)&j);
                                            v14 = v762;
                                            if ( v762 < 0 )
                                              goto LABEL_535;
                                            v404 = j;
                                          }
                                          while ( v406 == -1 );
                                          v762 = RtlULongLongAdd((unsigned __int64)j, v401, (unsigned __int64 *)&j);
                                          v14 = v762;
                                          if ( v762 < 0 )
                                          {
LABEL_535:
                                            v407 = v845;
                                            v408 = v885;
                                            goto LABEL_536;
                                          }
                                          v408 = j;
                                          v845 = v407;
                                          if ( !v407 )
                                            v408 = 0LL;
                                          v885 = v408;
LABEL_536:
                                          if ( v14 < 0 )
                                            goto LABEL_601;
                                          if ( v407 != 8 )
                                            goto LABEL_55;
                                          v890 = *v408;
                                        }
                                        else
                                        {
                                          v14 = -1073741811;
                                          v762 = -1073741811;
                                        }
                                        if ( v14 >= 0 )
                                        {
                                          if ( v804 )
                                          {
                                            v409 = v804;
                                            j = v804;
                                            do
                                            {
                                              v762 = RtlULongLongAdd(
                                                       (unsigned __int64)v409,
                                                       v401,
                                                       (unsigned __int64 *)&j);
                                              v14 = v762;
                                              if ( v762 < 0 )
                                                goto LABEL_550;
                                              v762 = RtlULongLongAdd((unsigned __int64)j, v410, (unsigned __int64 *)&j);
                                              v14 = v762;
                                              if ( v762 < 0 )
                                                goto LABEL_550;
                                              v409 = j;
                                            }
                                            while ( (unsigned int)(v411 + 1) < 2 );
                                            v762 = RtlULongLongAdd((unsigned __int64)j, v401, (unsigned __int64 *)&j);
                                            v14 = v762;
                                            if ( v762 < 0 )
                                            {
LABEL_550:
                                              v412 = v846;
                                              v413 = v886;
                                              goto LABEL_551;
                                            }
                                            v413 = j;
                                            v846 = v412;
                                            if ( !v412 )
                                              v413 = 0LL;
                                            v886 = v413;
LABEL_551:
                                            if ( v14 < 0 )
                                              goto LABEL_601;
                                            if ( v412 != (_DWORD)v401 )
                                              goto LABEL_55;
                                            v853 = *v413;
                                          }
                                          else
                                          {
                                            v14 = -1073741811;
                                            v762 = -1073741811;
                                          }
                                          if ( v14 >= 0 )
                                          {
                                            if ( !v804 )
                                            {
                                              v14 = -1073741811;
                                              goto LABEL_600;
                                            }
                                            v414 = v804;
                                            j = v804;
                                            while ( 1 )
                                            {
                                              v762 = RtlULongLongAdd(
                                                       (unsigned __int64)v414,
                                                       v401,
                                                       (unsigned __int64 *)&j);
                                              v14 = v762;
                                              if ( v762 < 0 )
                                                break;
                                              v762 = RtlULongLongAdd((unsigned __int64)j, v415, (unsigned __int64 *)&j);
                                              v14 = v762;
                                              if ( v762 < 0 )
                                                break;
                                              v414 = j;
                                              if ( (unsigned int)(v416 + 1) >= 3 )
                                              {
                                                v762 = RtlULongLongAdd(
                                                         (unsigned __int64)j,
                                                         v401,
                                                         (unsigned __int64 *)&j);
                                                v14 = v762;
                                                if ( v762 >= 0 )
                                                {
                                                  v418 = j;
                                                  v847 = v417;
                                                  if ( !v417 )
                                                    v418 = 0LL;
                                                  v887 = v418;
                                                }
                                                break;
                                              }
                                            }
                                            if ( v14 < 0 )
                                              goto LABEL_601;
                                            v419 = (unsigned int *)v804;
                                            j = v804;
                                            do
                                            {
                                              v420 = *v419;
                                              v762 = RtlULongLongAdd(
                                                       (unsigned __int64)v419,
                                                       4LL,
                                                       (unsigned __int64 *)&j);
                                              v14 = v762;
                                              if ( v762 < 0 )
                                                goto LABEL_574;
                                              v762 = RtlULongLongAdd((unsigned __int64)j, v420, (unsigned __int64 *)&j);
                                              v14 = v762;
                                              if ( v762 < 0 )
                                                goto LABEL_574;
                                              v419 = (unsigned int *)j;
                                            }
                                            while ( (unsigned int)(v421 + 1) < 4 );
                                            v762 = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
                                            v14 = v762;
                                            if ( v762 < 0 )
                                            {
LABEL_574:
                                              v422 = v848;
                                              v423 = v888;
                                              goto LABEL_575;
                                            }
                                            v423 = (unsigned int *)j;
                                            v848 = v422;
                                            if ( !v422 )
                                              v423 = 0LL;
                                            v888 = v423;
LABEL_575:
                                            if ( v14 < 0 )
                                            {
                                              v424 = v850;
                                            }
                                            else
                                            {
                                              if ( v422 != 4 )
                                                goto LABEL_55;
                                              v424 = *v423;
                                              v850 = *v423;
                                            }
                                            if ( v14 >= 0 )
                                            {
                                              v425 = (unsigned int *)v804;
                                              j = v804;
                                              do
                                              {
                                                v426 = *v425;
                                                v762 = RtlULongLongAdd(
                                                         (unsigned __int64)v425,
                                                         4LL,
                                                         (unsigned __int64 *)&j);
                                                v14 = v762;
                                                if ( v762 < 0 )
                                                  goto LABEL_588;
                                                v762 = RtlULongLongAdd(
                                                         (unsigned __int64)j,
                                                         v426,
                                                         (unsigned __int64 *)&j);
                                                v14 = v762;
                                                if ( v762 < 0 )
                                                  goto LABEL_588;
                                                v425 = (unsigned int *)j;
                                              }
                                              while ( (unsigned int)(v429 + 1) < 5 );
                                              v762 = RtlULongLongAdd((unsigned __int64)j, 4LL, (unsigned __int64 *)&j);
                                              v14 = v762;
                                              if ( v762 < 0 )
                                              {
LABEL_588:
                                                v430 = v852;
                                                v431 = v889;
                                                goto LABEL_589;
                                              }
                                              v431 = j;
                                              v852 = v430;
                                              if ( !v430 )
                                                v431 = 0LL;
                                              v889 = v431;
LABEL_589:
                                              if ( v14 < 0 )
                                              {
                                                v432 = v837;
                                              }
                                              else
                                              {
                                                if ( v430 != 4 )
                                                  goto LABEL_55;
                                                v432 = *v431;
                                                v837 = *v431;
                                              }
                                              if ( v14 >= 0 )
                                              {
                                                if ( v869 == v890 )
                                                {
                                                  v830 = v853;
                                                  v829 = v424;
                                                  v812 = v432;
                                                  if ( v424 > 4 || v427 > 4 )
                                                  {
                                                    v14 = -2147024774;
                                                  }
                                                  else
                                                  {
                                                    memcpy_0(v866, v428, v427);
                                                    if ( v802 )
                                                      v14 = v802;
                                                  }
                                                  goto LABEL_600;
                                                }
                                                goto LABEL_508;
                                              }
                                            }
                                          }
                                        }
LABEL_601:
                                        v15 = v769;
LABEL_602:
                                        v771 = 0LL;
                                        v433 = v772;
                                        if ( v772 )
                                        {
                                          v434 = GetProcessHeap();
                                          HeapFree(v434, 0, v433);
                                          v772 = 0LL;
                                        }
                                        v803 = 0LL;
                                        v435 = v804;
                                        if ( v804 )
                                        {
                                          v436 = GetProcessHeap();
                                          HeapFree(v436, 0, v435);
                                          v804 = 0LL;
                                        }
                                        if ( v15 )
                                        {
                                          v437 = GetProcessHeap();
                                          HeapFree(v437, 0, v15);
                                        }
                                        v438 = v807;
                                        if ( v807 )
                                        {
                                          v439 = GetProcessHeap();
                                          HeapFree(v439, 0, v438);
                                        }
                                        if ( v14 < 0 )
                                        {
                                          v3 = hWnd;
                                          goto LABEL_1008;
                                        }
                                        if ( !v812 )
                                        {
LABEL_1005:
                                          v760 = v830;
                                          v3 = hWnd;
                                          v875 = v829;
                                          v854 = (int *)v866;
                                          v805 = 0LL;
                                          goto LABEL_1009;
                                        }
                                        v788 = 0LL;
                                        v831 = 0LL;
                                        v832 = 0LL;
                                        v440 = 0LL;
                                        v808 = 0;
                                        v891 = &unk_18067BBC0;
                                        v874 = 160LL;
                                        v441 = GetProcessHeap();
                                        v442 = HeapAlloc(v441, 8u, 0xA0uLL);
                                        v776 = (SIZE_T)v442;
                                        v443 = v442;
                                        if ( v442 )
                                        {
                                          memcpy_0(v442, v891, v874);
                                          v444 = (unsigned int)v874;
                                          v773 = v443;
                                          v892 = &unk_18067BB00;
                                          v872 = 8LL;
                                          v445 = GetProcessHeap();
                                          v446 = HeapAlloc(v445, 8u, 8uLL);
                                          pcchLength = (size_t)v446;
                                          v447 = v446;
                                          if ( v446 )
                                          {
                                            memcpy_0(v446, v892, v872);
                                            v801 = (void *)v872;
                                            v782 = v447;
                                            v893 = __rdtsc();
                                            dwBytes = 0;
                                            if ( (int)RtlUIntAdd(4u, 4, (int *)&v768) < 0
                                              || (v813 = v768, (int)RtlUIntAdd(0, v768, (int *)&dwBytes) < 0)
                                              || (int)RtlUIntAdd(v448, v444, (int *)&v768) < 0
                                              || (v813 = v768,
                                                  v449 = RtlUIntAdd(dwBytes, v768, (int *)&dwBytes),
                                                  (v452 | v449) < 0)
                                              || (int)RtlUIntAdd(v451, v450, (int *)&v768) < 0
                                              || (v813 = v768,
                                                  v453 = RtlUIntAdd(dwBytes, v768, (int *)&dwBytes),
                                                  (v455 | v453) < 0)
                                              || (int)RtlUIntAdd(v454, v454 + 4, (int *)&v768) < 0
                                              || (v813 = v768,
                                                  v456 = RtlUIntAdd(dwBytes, v768, (int *)&dwBytes),
                                                  (v457 | v456) < 0) )
                                            {
                                              v440 = v773;
                                              goto LABEL_997;
                                            }
                                            HIDWORD(v787) = dwBytes;
                                            v458 = dwBytes;
                                            v459 = GetProcessHeap();
                                            v460 = HeapAlloc(v459, 8u, v458);
                                            if ( !v460 )
                                              goto LABEL_657;
                                            v788 = v460;
                                            LODWORD(v787) = 0;
                                            v855 = 4;
                                            if ( (int)RtlULongLongAdd(
                                                        (unsigned __int64)v460,
                                                        4LL,
                                                        (unsigned __int64 *)&v790) < 0
                                              || v461 + 2 > (unsigned int *)((char *)v461 + HIDWORD(v787)) )
                                            {
                                              goto LABEL_657;
                                            }
                                            v463 = v790;
                                            *v461 = v462;
                                            *v463 = v855;
                                            v464 = v787 + 1;
                                            LODWORD(v787) = v787 + 1;
                                            if ( (_DWORD)v444 )
                                            {
                                              if ( !v788 )
                                              {
                                                if ( (int)RtlUIntAdd(v462, v444, (int *)&v768) < 0 )
                                                  goto LABEL_657;
                                                v857 = v768;
                                                if ( (int)RtlUIntAdd(HIDWORD(v787), v768, (int *)&v787 + 1) < 0 )
                                                  goto LABEL_657;
                                                v464 = v787 + 1;
                                                LODWORD(v787) = v787 + 1;
                                                goto LABEL_639;
                                              }
                                              v465 = (int *)v788;
                                              v791 = v788;
                                              if ( v464 )
                                              {
                                                while ( (int)RtlUIntAdd(4u, *v465, (int *)&v768) >= 0 )
                                                {
                                                  v857 = v768;
                                                  if ( (int)RtlULongLongAdd(v466, v768, (unsigned __int64 *)&v791) < 0 )
                                                    break;
                                                  v465 = (int *)v791;
                                                  if ( v468 + 1 >= v467 )
                                                    goto LABEL_634;
                                                }
                                                goto LABEL_657;
                                              }
LABEL_634:
                                              v469 = RtlULongLongAdd(
                                                       (unsigned __int64)v465,
                                                       4LL,
                                                       (unsigned __int64 *)&v790);
                                              if ( v469 < 0 || (char *)v470 + v444 + 4 > (char *)v788 + HIDWORD(v787) )
                                                goto LABEL_657;
                                              v471 = (const void *)v776;
                                              v472 = v790;
                                              *v470 = v444;
                                              memcpy_0(v472, v471, v444);
                                              v464 = v787 + 1;
                                              LODWORD(v787) = v787 + 1;
                                            }
                                            else
                                            {
                                              v469 = -1073741811;
                                            }
                                            if ( v469 < 0 )
                                              goto LABEL_657;
LABEL_639:
                                            if ( (_DWORD)v801 )
                                            {
                                              if ( !v788 )
                                              {
                                                if ( (int)RtlUIntAdd(4u, (int)v801, (int *)&v768) < 0 )
                                                  goto LABEL_657;
                                                v858 = v768;
                                                if ( (int)RtlUIntAdd(HIDWORD(v787), v768, (int *)&v787 + 1) < 0 )
                                                  goto LABEL_657;
                                                v464 = v787 + 1;
                                                LODWORD(v787) = v787 + 1;
                                                goto LABEL_654;
                                              }
                                              v474 = (int *)v788;
                                              v475 = 0;
                                              v791 = v788;
                                              if ( v464 )
                                              {
                                                while ( (int)RtlUIntAdd(4u, *v474, (int *)&v768) >= 0 )
                                                {
                                                  v858 = v768;
                                                  if ( (int)RtlULongLongAdd(v476, v768, (unsigned __int64 *)&v791) < 0 )
                                                    break;
                                                  v474 = (int *)v791;
                                                  if ( ++v475 >= v477 )
                                                    goto LABEL_648;
                                                }
                                                goto LABEL_657;
                                              }
LABEL_648:
                                              v478 = RtlULongLongAdd(
                                                       (unsigned __int64)v474,
                                                       4LL,
                                                       (unsigned __int64 *)&v790);
                                              if ( v478 < 0 || (char *)v479 + v480 + 4 > (char *)v788 + HIDWORD(v787) )
                                                goto LABEL_657;
                                              v481 = (const void *)pcchLength;
                                              v482 = v790;
                                              *v479 = v480;
                                              memcpy_0(v482, v481, v480);
                                              v464 = v787 + 1;
                                              LODWORD(v787) = v787 + 1;
                                            }
                                            else
                                            {
                                              v478 = -1073741811;
                                            }
                                            if ( v478 < 0 )
                                              goto LABEL_657;
                                            v473 = 4;
LABEL_654:
                                            v894 = v893;
                                            if ( v788 )
                                            {
                                              v484 = (int *)v788;
                                              v791 = v788;
                                              if ( v464 )
                                              {
                                                while ( (int)RtlUIntAdd(4u, *v484, (int *)&v768) >= 0 )
                                                {
                                                  v859 = v768;
                                                  if ( (int)RtlULongLongAdd(v485, v768, (unsigned __int64 *)&v791) < 0 )
                                                    break;
                                                  v484 = (int *)v791;
                                                  if ( v487 + 1 >= v486 )
                                                    goto LABEL_662;
                                                }
                                                goto LABEL_657;
                                              }
LABEL_662:
                                              if ( (int)RtlULongLongAdd(
                                                          (unsigned __int64)v484,
                                                          4LL,
                                                          (unsigned __int64 *)&v790) < 0
                                                || v488 + 3 > (_DWORD *)((char *)v788 + HIDWORD(v787)) )
                                              {
                                                goto LABEL_657;
                                              }
                                              v489 = v790;
                                              *v488 = 8;
                                              *v489 = v894;
                                            }
                                            else
                                            {
                                              if ( (int)RtlUIntAdd(v473, 8, (int *)&v768) < 0 )
                                                goto LABEL_657;
                                              v859 = v768;
                                              if ( (int)RtlUIntAdd(HIDWORD(v787), v768, (int *)&v787 + 1) < 0 )
                                                goto LABEL_657;
                                            }
                                            LODWORD(v787) = v787 + 1;
                                            if ( (int)RtlUIntAdd(v483, v483, (int *)&v768) >= 0 )
                                            {
                                              v860 = v768;
                                              dwBytes_4 = v768;
                                              if ( (int)RtlUIntAdd(v490, 8, (int *)&v768) >= 0 )
                                              {
                                                v860 = v768;
                                                if ( (int)RtlUIntAdd(v491, v768, (int *)&dwBytes_4) >= 0 )
                                                {
                                                  LODWORD(v769) = dwBytes_4;
                                                  dwBytes_4 = 0;
                                                  v770 = 0LL;
                                                  v766 = 0;
                                                  v839 = 0LL;
                                                  v791 = 0LL;
                                                  v805 = 0LL;
                                                  v793 = 0;
                                                  v800 = 0LL;
                                                  v792 = 0LL;
                                                  v818 = 0;
                                                  v873 = __rdtsc();
                                                  v799 = 8;
                                                  v492 = RtlUIntAdd(8u, SHIDWORD(v787), (int *)&v799);
                                                  if ( v492 >= 0 )
                                                  {
                                                    v495 = (v799 + 7) & 0xFFFFFFF8;
                                                    if ( v495 >= v799 )
                                                    {
                                                      v799 = (v799 + 7) & 0xFFFFFFF8;
                                                      v496 = v495;
                                                      v497 = GetProcessHeap();
                                                      v498 = HeapAlloc(v497, 8u, v496);
                                                      if ( v498 )
                                                      {
                                                        j = v498;
                                                        *v498 = v787;
                                                        v492 = RtlULongLongAdd(
                                                                 (unsigned __int64)v498,
                                                                 4LL,
                                                                 (unsigned __int64 *)&j);
                                                        if ( v492 < 0
                                                          || (v500 = j,
                                                              *(_DWORD *)j = HIDWORD(v787),
                                                              v492 = RtlULongLongAdd(
                                                                       (unsigned __int64)v500,
                                                                       v499,
                                                                       (unsigned __int64 *)&j),
                                                              v492 < 0) )
                                                        {
                                                          v494 = 0LL;
                                                          v493 = 0;
                                                        }
                                                        else
                                                        {
                                                          *(_QWORD *)((char *)v498 + v799 - 8) = v873;
                                                          memcpy_0(j, v788, HIDWORD(v787));
                                                          v493 = v799;
                                                          v494 = (size_t)v498;
                                                          v770 = (size_t)v498;
                                                          v498 = 0LL;
                                                          v766 = v799;
                                                        }
                                                        if ( v498 )
                                                        {
                                                          v501 = GetProcessHeap();
                                                          HeapFree(v501, 0, v498);
                                                          v493 = v766;
                                                          v494 = v770;
                                                        }
                                                      }
                                                      else
                                                      {
                                                        v492 = -1073741801;
                                                        v493 = 0;
                                                        v494 = 0LL;
                                                      }
                                                    }
                                                    else
                                                    {
                                                      v492 = -1073741675;
                                                    }
                                                  }
                                                  v502 = v492 | 0x10000000;
                                                  if ( v502 < 0 )
                                                    goto LABEL_952;
                                                  v896 = 0LL;
                                                  v503 = 0LL;
                                                  v897 = 0LL;
                                                  v898 = 0LL;
                                                  v899 = 0LL;
                                                  v851 = 0LL;
                                                  v895 = 0LL;
                                                  if ( !v494 )
                                                  {
                                                    v504 = -1073741811;
LABEL_736:
                                                    v502 = v504 | 0x10000000;
                                                    if ( v502 < 0 )
                                                      goto LABEL_952;
                                                    v577 = (const void **)v839;
                                                    dwBytes = 4;
                                                    v578 = RtlUIntAdd(4u, *(_DWORD *)v839, (int *)&dwBytes);
                                                    if ( v578 < 0
                                                      || (v578 = RtlUIntAdd(dwBytes, v579, (int *)&dwBytes), v578 < 0)
                                                      || (v578 = RtlUIntAdd(
                                                                   dwBytes,
                                                                   *((_DWORD *)v577 + 4),
                                                                   (int *)&dwBytes),
                                                          v578 < 0)
                                                      || (v578 = RtlUIntAdd(dwBytes, v580, (int *)&dwBytes), v578 < 0) )
                                                    {
                                                      v581 = v814;
                                                    }
                                                    else
                                                    {
                                                      v578 = RtlUIntAdd(dwBytes, *((_DWORD *)v577 + 8), (int *)&dwBytes);
                                                      v581 = v814;
                                                      if ( v578 >= 0 )
                                                        v581 = dwBytes;
                                                      v814 = v581;
                                                    }
                                                    if ( v578 >= 0 )
                                                    {
                                                      v582 = v581;
                                                      v583 = GetProcessHeap();
                                                      v584 = HeapAlloc(v583, 8u, v582);
                                                      if ( v584 )
                                                      {
                                                        *v584 = *(_DWORD *)v577;
                                                        j = v584;
                                                        v578 = RtlULongLongAdd(
                                                                 (unsigned __int64)v584,
                                                                 4LL,
                                                                 (unsigned __int64 *)&j);
                                                        if ( v578 >= 0 )
                                                        {
                                                          memcpy_0(j, v577[1], *(unsigned int *)v577);
                                                          v578 = RtlULongLongAdd(
                                                                   (unsigned __int64)j,
                                                                   *(unsigned int *)v577,
                                                                   (unsigned __int64 *)&j);
                                                          if ( v578 >= 0 )
                                                          {
                                                            v585 = j;
                                                            *(_DWORD *)j = *((_DWORD *)v577 + 4);
                                                            v578 = RtlULongLongAdd(
                                                                     (unsigned __int64)v585,
                                                                     4LL,
                                                                     (unsigned __int64 *)&j);
                                                            if ( v578 >= 0 )
                                                            {
                                                              memcpy_0(j, v577[3], *((unsigned int *)v577 + 4));
                                                              v578 = RtlULongLongAdd(
                                                                       (unsigned __int64)j,
                                                                       *((unsigned int *)v577 + 4),
                                                                       (unsigned __int64 *)&j);
                                                              if ( v578 >= 0 )
                                                              {
                                                                v586 = j;
                                                                *(_DWORD *)j = *((_DWORD *)v577 + 8);
                                                                v578 = RtlULongLongAdd(
                                                                         (unsigned __int64)v586,
                                                                         4LL,
                                                                         (unsigned __int64 *)&j);
                                                                if ( v578 >= 0 )
                                                                {
                                                                  memcpy_0(j, v577[5], *((unsigned int *)v577 + 8));
                                                                  v578 = RtlULongLongAdd(
                                                                           (unsigned __int64)j,
                                                                           *((unsigned int *)v577 + 8),
                                                                           (unsigned __int64 *)&j);
                                                                  if ( v578 >= 0 )
                                                                  {
                                                                    v791 = v584;
                                                                    v584 = 0LL;
                                                                    dwBytes_4 = v814;
                                                                  }
                                                                }
                                                              }
                                                            }
                                                          }
                                                        }
                                                        if ( v584 )
                                                        {
                                                          v587 = GetProcessHeap();
                                                          HeapFree(v587, 0, v584);
                                                        }
                                                      }
                                                      else
                                                      {
                                                        v578 = -1073741801;
                                                      }
                                                    }
                                                    v502 = v578 | 0x10000000;
                                                    if ( v502 < 0 )
                                                      goto LABEL_952;
                                                    v901 = 0LL;
                                                    v840 = 0;
                                                    v902 = 0LL;
                                                    v841 = 0;
                                                    v815 = 8;
                                                    v588 = RtlUIntAdd(8u, (int)v769, (int *)&v815);
                                                    v502 = v588 | 0x10000000;
                                                    if ( v588 >= 0 )
                                                    {
                                                      v590 = (v815 + 7) & 0xFFFFFFF8;
                                                      if ( v590 >= v815 )
                                                      {
                                                        v826 = (v815 + 7) & 0xFFFFFFF8;
                                                        v591 = RtlUIntAdd(v590, v589, (int *)&v826);
                                                        v592 = v827;
                                                        v502 = v591;
                                                        if ( v591 >= 0 )
                                                          v592 = v826;
                                                        v827 = v592;
                                                      }
                                                      else
                                                      {
                                                        v502 = -1073741675;
                                                      }
                                                      if ( v502 < 0 )
                                                        goto LABEL_952;
                                                      if ( !v788 || (unsigned int)v787 <= 1 )
                                                        goto LABEL_766;
                                                      v593 = (unsigned int *)v788;
                                                      v594 = 0;
                                                      j = v788;
                                                      while ( 1 )
                                                      {
                                                        v595 = *v593;
                                                        v502 = RtlULongLongAdd(
                                                                 (unsigned __int64)v593,
                                                                 4LL,
                                                                 (unsigned __int64 *)&j);
                                                        if ( v502 < 0 )
                                                          break;
                                                        v502 = RtlULongLongAdd(
                                                                 (unsigned __int64)j,
                                                                 v595,
                                                                 (unsigned __int64 *)&j);
                                                        if ( v502 < 0 )
                                                          break;
                                                        v593 = (unsigned int *)j;
                                                        if ( ++v594 )
                                                        {
                                                          v596 = *(_DWORD *)j;
                                                          v502 = RtlULongLongAdd(
                                                                   (unsigned __int64)j,
                                                                   4LL,
                                                                   (unsigned __int64 *)&j);
                                                          if ( v502 >= 0 )
                                                          {
                                                            v597 = j;
                                                            v840 = v596;
                                                            if ( !v596 )
                                                              v597 = 0LL;
                                                            v901 = v597;
                                                          }
                                                          break;
                                                        }
                                                      }
                                                      if ( v502 < 0 )
                                                        goto LABEL_952;
                                                      if ( (unsigned int)v787 > 2 )
                                                      {
                                                        v598 = (unsigned int *)v788;
                                                        v599 = 0;
                                                        j = v788;
                                                        while ( 1 )
                                                        {
                                                          v600 = *v598;
                                                          v502 = RtlULongLongAdd(
                                                                   (unsigned __int64)v598,
                                                                   4LL,
                                                                   (unsigned __int64 *)&j);
                                                          if ( v502 < 0 )
                                                            break;
                                                          v502 = RtlULongLongAdd(
                                                                   (unsigned __int64)j,
                                                                   v600,
                                                                   (unsigned __int64 *)&j);
                                                          if ( v502 < 0 )
                                                            break;
                                                          v598 = (unsigned int *)j;
                                                          if ( (unsigned int)++v599 >= 2 )
                                                          {
                                                            v602 = *(_DWORD *)j;
                                                            v502 = RtlULongLongAdd(
                                                                     (unsigned __int64)j,
                                                                     4LL,
                                                                     (unsigned __int64 *)&j);
                                                            if ( v502 >= 0 )
                                                            {
                                                              v603 = j;
                                                              v841 = v602;
                                                              if ( !v602 )
                                                                v603 = 0LL;
                                                              v902 = v603;
                                                            }
                                                            break;
                                                          }
                                                        }
                                                        if ( v502 < 0 )
                                                          goto LABEL_952;
                                                        dwBytes = 4;
                                                        v502 = RtlUIntAdd(4u, v601, (int *)&dwBytes);
                                                        if ( v502 < 0
                                                          || (v502 = RtlUIntAdd(dwBytes, v604, (int *)&dwBytes), v502 < 0)
                                                          || (v502 = RtlUIntAdd(dwBytes, v605, (int *)&dwBytes), v502 < 0)
                                                          || (v502 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v502 < 0) )
                                                        {
                                                          v607 = v828;
                                                        }
                                                        else
                                                        {
                                                          v502 = RtlUIntAdd(dwBytes, v606, (int *)&dwBytes);
                                                          v607 = v828;
                                                          if ( v502 >= 0 )
                                                            v607 = dwBytes;
                                                          v828 = v607;
                                                        }
                                                        if ( v502 < 0 )
                                                          goto LABEL_952;
                                                        if ( v607 > 0x400000 )
                                                        {
                                                          v502 = -2147418113;
                                                          goto LABEL_952;
                                                        }
                                                        v793 = v607;
                                                      }
                                                      else
                                                      {
LABEL_766:
                                                        v502 = -1073741811;
                                                      }
                                                    }
                                                    if ( v502 < 0 )
                                                      goto LABEL_952;
                                                    v608 = v793;
                                                    v609 = GetProcessHeap();
                                                    v610 = HeapAlloc(v609, 8u, v608);
                                                    if ( v610 )
                                                    {
                                                      v611 = v610;
                                                      v805 = v610;
                                                      v502 = 0x10000000;
                                                    }
                                                    else
                                                    {
                                                      v502 = -805306345;
                                                      v611 = 0LL;
                                                    }
                                                    if ( v502 < 0 )
                                                      goto LABEL_952;
                                                    if ( !v791 || !v611 )
                                                    {
                                                      v502 = -2147024809;
                                                      goto LABEL_952;
                                                    }
                                                    v911[0] = v791;
                                                    v912 = dwBytes_4;
                                                    v913 = v793;
                                                    v911[1] = v611;
                                                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                                      && (ProcAddress = GetProcAddress(
                                                                          hModule,
                                                                          "NtQuerySystemInformation")) != 0LL )
                                                    {
                                                      v615 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(
                                                               134LL,
                                                               v911);
                                                      v613 = v793;
                                                      v502 = v615 | 0x10000000;
                                                      if ( v615 >= 0 )
                                                        v613 = v913;
                                                      v793 = v613;
                                                    }
                                                    else
                                                    {
                                                      v612 = GetLastError();
                                                      v502 = v612;
                                                      if ( v612 > 0 )
                                                        v502 = (unsigned __int16)v612 | 0x80070000;
                                                      if ( v502 >= 0 )
                                                        v502 = -2147467259;
                                                      v613 = v793;
                                                    }
                                                    if ( v502 == -805306333 )
                                                    {
                                                      v502 = -2147024774;
                                                      goto LABEL_952;
                                                    }
                                                    if ( v502 < 0 )
                                                    {
LABEL_952:
                                                      v722 = (void *)v770;
                                                      if ( v770 )
                                                      {
                                                        v723 = GetProcessHeap();
                                                        HeapFree(v723, 0, v722);
                                                      }
                                                      v724 = v839;
                                                      if ( v839 )
                                                      {
                                                        v725 = (void *)*((_QWORD *)v839 + 1);
                                                        if ( v725 )
                                                        {
                                                          v726 = GetProcessHeap();
                                                          HeapFree(v726, 0, v725);
                                                          v724[1] = 0LL;
                                                        }
                                                        v727 = (void *)v724[3];
                                                        if ( v727 )
                                                        {
                                                          v728 = GetProcessHeap();
                                                          HeapFree(v728, 0, v727);
                                                          v724[3] = 0LL;
                                                        }
                                                        v729 = (void *)v724[5];
                                                        if ( v729 )
                                                        {
                                                          v730 = GetProcessHeap();
                                                          HeapFree(v730, 0, v729);
                                                          v724[5] = 0LL;
                                                        }
                                                        v731 = GetProcessHeap();
                                                        HeapFree(v731, 0, v724);
                                                        v839 = 0LL;
                                                      }
                                                      v732 = v791;
                                                      if ( v791 )
                                                      {
                                                        v733 = GetProcessHeap();
                                                        HeapFree(v733, 0, v732);
                                                      }
                                                      v734 = v805;
                                                      if ( v805 )
                                                      {
                                                        v735 = GetProcessHeap();
                                                        HeapFree(v735, 0, v734);
                                                      }
                                                      v736 = v800;
                                                      if ( v800 )
                                                      {
                                                        v737 = (void *)*((_QWORD *)v800 + 1);
                                                        if ( v737 )
                                                        {
                                                          v738 = GetProcessHeap();
                                                          HeapFree(v738, 0, v737);
                                                          v736[1] = 0LL;
                                                        }
                                                        v739 = (void *)v736[3];
                                                        if ( v739 )
                                                        {
                                                          v740 = GetProcessHeap();
                                                          HeapFree(v740, 0, v739);
                                                          v736[3] = 0LL;
                                                        }
                                                        v741 = (void *)v736[5];
                                                        if ( v741 )
                                                        {
                                                          v742 = GetProcessHeap();
                                                          HeapFree(v742, 0, v741);
                                                          v736[5] = 0LL;
                                                        }
                                                        v743 = GetProcessHeap();
                                                        HeapFree(v743, 0, v736);
                                                      }
                                                      v744 = (void *)v792;
                                                      if ( v792 )
                                                      {
                                                        v745 = GetProcessHeap();
                                                        HeapFree(v745, 0, v744);
                                                      }
                                                      if ( v502 >= 0 )
                                                      {
                                                        if ( (_DWORD)v831 )
                                                        {
                                                          v746 = (unsigned int *)v832;
                                                          if ( v832 )
                                                          {
                                                            pcchLength = (size_t)v832;
                                                            if ( (int)RtlULongLongAdd(
                                                                        (unsigned __int64)v832,
                                                                        4LL,
                                                                        &pcchLength) >= 0 )
                                                            {
                                                              v750 = (int *)pcchLength;
                                                              v900 = v748;
                                                              if ( !v748 )
                                                                v750 = 0LL;
                                                              v914 = v750;
                                                              if ( v748 == (_DWORD)v749 )
                                                              {
                                                                v808 = *v750;
                                                                if ( v808 >= 0 && v747 > 1 )
                                                                {
                                                                  for ( j = v746;
                                                                        (int)RtlULongLongAdd(
                                                                               (unsigned __int64)v746,
                                                                               v749,
                                                                               (unsigned __int64 *)&j) >= 0
                                                                     && (int)RtlULongLongAdd(
                                                                               (unsigned __int64)j,
                                                                               *v746,
                                                                               (unsigned __int64 *)&j) >= 0;
                                                                        v746 = (unsigned int *)j )
                                                                  {
                                                                    if ( v751 != -1 )
                                                                    {
                                                                      if ( (int)RtlULongLongAdd(
                                                                                  (unsigned __int64)j,
                                                                                  v749,
                                                                                  (unsigned __int64 *)&j) >= 0 )
                                                                      {
                                                                        v753 = j;
                                                                        v907 = v752;
                                                                        if ( !v752 )
                                                                          v753 = 0LL;
                                                                        v915 = v753;
                                                                        if ( v752 == 8 )
                                                                          v916 = *v753;
                                                                      }
                                                                      goto LABEL_657;
                                                                    }
                                                                  }
                                                                }
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                      goto LABEL_657;
                                                    }
                                                    j = 0LL;
                                                    if ( v613 < 4 )
                                                      goto LABEL_821;
                                                    v617 = (unsigned int)*v611;
                                                    v618 = v611 + 1;
                                                    LODWORD(v769) = *v611;
                                                    if ( v611 + 1 >= v611 )
                                                    {
                                                      if ( v613 - 4 < (unsigned int)v617 )
                                                        goto LABEL_821;
                                                      v619 = (_DWORD *)((char *)v618 + v617);
                                                      pcchLength = v617;
                                                      v807 = (char *)v618 + v617;
                                                      if ( (_DWORD *)((char *)v618 + v617) >= v618
                                                        && (unsigned int)v617 < 0xFFFFFFFC )
                                                      {
                                                        if ( v613 - ((_DWORD)v617 + 4) < 4 )
                                                          goto LABEL_821;
                                                        v620 = *v619;
                                                        v621 = v619 + 1;
                                                        if ( v619 + 1 >= v619 )
                                                        {
                                                          v622 = v617 + 8;
                                                          if ( (int)v617 + 8 >= (unsigned int)(v617 + 4) )
                                                          {
                                                            if ( v613 - v622 < (unsigned int)v620 )
                                                              goto LABEL_821;
                                                            v623 = (unsigned int *)((char *)v621 + v620);
                                                            if ( (unsigned int *)((char *)v621 + v620) >= v621 )
                                                            {
                                                              v624 = v620 + v622;
                                                              if ( (unsigned int)v620 + v622 >= v622 )
                                                              {
                                                                if ( v613 - v624 < 4 )
                                                                  goto LABEL_821;
                                                                v625 = *v623;
                                                                v789 = v623 + 1;
                                                                if ( v623 + 1 >= v623 )
                                                                {
                                                                  v626 = v624 + 4;
                                                                  if ( v624 + 4 >= v624 )
                                                                  {
                                                                    if ( v613 - v626 < (unsigned int)v625 )
                                                                      goto LABEL_821;
                                                                    if ( v626 + (unsigned int)v625 >= v626 )
                                                                    {
                                                                      if ( v613 == v626 + (_DWORD)v625
                                                                        && (unsigned int)(v620 + v625 + v617) + 12LL == v613 )
                                                                      {
                                                                        v627 = GetProcessHeap();
                                                                        v628 = HeapAlloc(v627, 8u, 0x30uLL);
                                                                        if ( !v628 )
                                                                        {
                                                                          v616 = -1073741801;
LABEL_863:
                                                                          v643 = (size_t *)j;
                                                                          v644 = 0LL;
                                                                          if ( v616 < 0 )
                                                                          {
                                                                            v644 = (LPVOID *)j;
                                                                            v643 = 0LL;
                                                                          }
                                                                          v800 = v643;
                                                                          if ( v644 )
                                                                          {
                                                                            v789 = v644[1];
                                                                            if ( v789 )
                                                                            {
                                                                              v645 = GetProcessHeap();
                                                                              HeapFree(v645, 0, v789);
                                                                              v644[1] = 0LL;
                                                                            }
                                                                            v789 = v644[3];
                                                                            if ( v789 )
                                                                            {
                                                                              v646 = GetProcessHeap();
                                                                              HeapFree(v646, 0, v789);
                                                                              v644[3] = 0LL;
                                                                            }
                                                                            v789 = v644[5];
                                                                            if ( v789 )
                                                                            {
                                                                              v647 = GetProcessHeap();
                                                                              HeapFree(v647, 0, v789);
                                                                              v644[5] = 0LL;
                                                                            }
                                                                            v648 = GetProcessHeap();
                                                                            HeapFree(v648, 0, v644);
                                                                            v800 = v643;
                                                                          }
LABEL_875:
                                                                          v502 = v616 | 0x10000000;
                                                                          if ( v502 < 0 )
                                                                            goto LABEL_952;
                                                                          v865 = 0LL;
                                                                          v649 = 0LL;
                                                                          v824 = 0LL;
                                                                          if ( !v643
                                                                            || (pcchLength = v643[1]) == 0
                                                                            || !*(_DWORD *)v643 )
                                                                          {
                                                                            v502 = -805306355;
                                                                            goto LABEL_952;
                                                                          }
                                                                          v650 = *(unsigned int *)v643;
                                                                          LODWORD(v796) = 0;
                                                                          if ( v650 )
                                                                          {
                                                                            v651 = v650 - 8;
                                                                            v776 = v651;
                                                                            v652 = DirectUI::HAlloc((DirectUI *)v651);
                                                                            v801 = v652;
                                                                            v654 = (DirectUI *)v652;
                                                                            if ( v652 )
                                                                            {
                                                                              v655 = (unsigned __int8 *)pcchLength;
                                                                              j = (void *)0x7F1137FAB69605ELL;
                                                                              LOBYTE(v653) = 0;
                                                                              v767 = 0;
                                                                              v656 = v652;
                                                                              v781 = 0;
                                                                              v657 = 0;
                                                                              v658 = 0;
                                                                              v659 = v651 & 7;
                                                                              if ( (v651 & 7) != 0 )
                                                                              {
                                                                                v780 = 0;
                                                                                v775 = -1;
                                                                                v786 = 0;
                                                                                v660 = 56;
                                                                                do
                                                                                {
                                                                                  v661 = *v655++;
                                                                                  if ( v658 >= 4 )
                                                                                  {
                                                                                    v662 = (v661 << v660) | v786;
                                                                                    v786 = v662;
                                                                                  }
                                                                                  else
                                                                                  {
                                                                                    v662 = v786;
                                                                                    v657 |= v661 << (v660 - 32);
                                                                                  }
                                                                                  ++v658;
                                                                                  v660 -= 8;
                                                                                }
                                                                                while ( v658 < (int)v659 );
                                                                                v780 = v657;
                                                                                v657 ^= 0x92F65A5u;
                                                                                v663 = v662 ^ 0x699A899C;
                                                                                v781 = v657;
                                                                                v775 = v662 ^ 0x699A899C;
                                                                                v664 = 0;
                                                                                if ( (v651 & 7) != 0 )
                                                                                {
                                                                                  do
                                                                                  {
                                                                                    v789 = v656 + 1;
                                                                                    if ( v664 >= 4 )
                                                                                    {
                                                                                      v663 = __ROL4__(v663, 8);
                                                                                      v665 = v663;
                                                                                    }
                                                                                    else
                                                                                    {
                                                                                      v657 = __ROL4__(v657, 8);
                                                                                      v665 = v657;
                                                                                    }
                                                                                    *v656 = v665;
                                                                                    ++v664;
                                                                                    v656 = v789;
                                                                                  }
                                                                                  while ( v664 < (int)v659 );
                                                                                  v657 = v781;
                                                                                  v663 = v775;
                                                                                }
                                                                                if ( v659 <= 4 )
                                                                                {
                                                                                  v658 = 0;
                                                                                  v775 = 0;
                                                                                  if ( v659 < 4 )
                                                                                  {
                                                                                    v657 = v657 >> (8 * (4 - v659)) << (8 * (4 - v659));
                                                                                    v781 = v657;
                                                                                  }
                                                                                }
                                                                                else
                                                                                {
                                                                                  v658 = v663 >> (8 * (8 - v659)) << (8 * (8 - v659));
                                                                                  v775 = v658;
                                                                                }
                                                                              }
                                                                              else
                                                                              {
                                                                                v780 = 0;
                                                                                v775 = 0;
                                                                              }
                                                                              v789 = (LPVOID)(v651 >> 3);
                                                                              if ( v651 >> 3 )
                                                                              {
                                                                                v666 = v656 + 7;
                                                                                LODWORD(v653) = v780;
                                                                                v667 = v655 + 2;
                                                                                v668 = (char *)v789;
                                                                                v669 = HIDWORD(j);
                                                                                v670 = HIDWORD(j) ^ 0xAB69605E;
                                                                                LODWORD(v769) = WORD1(j);
                                                                                v766 = 24670;
                                                                                dwBytes = WORD2(j);
                                                                                do
                                                                                {
                                                                                  v671 = *(v667 - 1) | (*(v667 - 2) << 8);
                                                                                  v672 = v667[2] << 8;
                                                                                  v673 = *v667;
                                                                                  v667 += 8;
                                                                                  v674 = *(v667 - 7) | ((v673 | (v671 << 8)) << 8);
                                                                                  v675 = v674 ^ v657;
                                                                                  v676 = *(v667 - 3) | ((*(v667 - 4) | ((*(v667 - 5) | v672) << 8)) << 8);
                                                                                  v677 = v670 ^ v675 ^ v676 ^ v658;
                                                                                  v678 = (__ROL4__(v677, 10)
                                                                                        + dwBytes
                                                                                        * __ROL4__(v677 + 1419157410, 5)) ^ v675;
                                                                                  v679 = (WORD1(j)
                                                                                        * __ROR4__(v678 + v669, 9)
                                                                                        - __ROL4__(v678, 2)) ^ v677;
                                                                                  v680 = (v766 * (v679 - dwBytes)
                                                                                        - (v679 >> 13)) ^ v678;
                                                                                  v681 = (HIWORD(j)
                                                                                        * __ROL4__(v680 ^ WORD1(j), 6)
                                                                                        - __ROL4__(v680, 2)) ^ v679;
                                                                                  v682 = (v669 - (v681 ^ 0xAB69605E)) ^ v680;
                                                                                  v683 = ((_DWORD)v769 * (v682 ^ dwBytes)) ^ __ROR4__(v682, 6) ^ v681;
                                                                                  v684 = (__ROL4__(v683, 2)
                                                                                        + v766
                                                                                        * __ROR4__(v683 + v669, 15)) ^ v682;
                                                                                  v685 = (HIWORD(j)
                                                                                        * __ROR4__(
                                                                                            v684 + 1419157410,
                                                                                            14)
                                                                                        - __ROL4__(v684, 8)) ^ v683;
                                                                                  v686 = __ROR4__(v685, 10) ^ (dwBytes * __ROR4__(v685 ^ 0xAB69605E, 12)) ^ v684;
                                                                                  v687 = (v686 >> 10) ^ (WORD1(j) * (v686 ^ HIWORD(j))) ^ v685;
                                                                                  v688 = (HIWORD(j)
                                                                                        * (v766 + __ROR4__(~v687, 5))) ^ v686;
                                                                                  v689 = (v688 - HIWORD(j)) ^ 0xAB69605E ^ v687;
                                                                                  v690 = ((v689 >> 2)
                                                                                        + dwBytes
                                                                                        * __ROL4__(v689 ^ HIWORD(j), 2)) ^ v688;
                                                                                  v691 = (__ROL4__(v690, 7)
                                                                                        + WORD1(j)
                                                                                        * __ROR4__(v690 - v669, 6)) ^ v689;
                                                                                  v692 = (v766 * (v691 ^ dwBytes)
                                                                                        + __ROR4__(v691, 9)) ^ v690;
                                                                                  v693 = (__ROL4__(v692, 7)
                                                                                        + HIWORD(j)
                                                                                        * __ROL4__(v692 ^ WORD1(j), 5)) ^ v691;
                                                                                  v694 = v693 ^ v670 ^ v692;
                                                                                  v695 = (dwBytes
                                                                                        * (__ROR4__(v694, 3) - WORD1(j))) ^ v693;
                                                                                  v696 = (v766
                                                                                        * __ROR4__(v695 - v669, 1)
                                                                                        - __ROR4__(v695, 6)) ^ v694;
                                                                                  v697 = (__ROL4__(v696, 14)
                                                                                        + HIWORD(j)
                                                                                        * __ROL4__(v696 - 1419157410, 3)) ^ v695;
                                                                                  v698 = (dwBytes
                                                                                        * __ROL4__(
                                                                                            v697 - 1419157410,
                                                                                            15)
                                                                                        - __ROR4__(v697, 14)) ^ v696;
                                                                                  v699 = (v698 >> 3) ^ (WORD1(j) * (v698 ^ v766)) ^ v697;
                                                                                  v775 = v786 ^ v699;
                                                                                  v786 = v676;
                                                                                  v700 = (unsigned int)v653 ^ __ROL4__(v699, 2) ^ (v766 * __ROL4__(v699 ^ v669, 4));
                                                                                  v653 = (void *)v674;
                                                                                  v781 = v700 ^ v698;
                                                                                  *(v666 - 4) = v700 ^ v698;
                                                                                  v781 = __ROR4__(v781, 8);
                                                                                  *v666 = v775;
                                                                                  v666 += 8;
                                                                                  v775 = __ROR4__(v775, 8);
                                                                                  *(v666 - 13) = v781;
                                                                                  v781 = __ROR4__(v781, 8);
                                                                                  *(v666 - 9) = v775;
                                                                                  v775 = __ROR4__(v775, 8);
                                                                                  *(v666 - 14) = v781;
                                                                                  v781 = __ROR4__(v781, 8);
                                                                                  *(v666 - 10) = v775;
                                                                                  v775 = __ROR4__(v775, 8);
                                                                                  *(v666 - 15) = v781;
                                                                                  *(v666 - 11) = v775;
                                                                                  v657 = __ROR4__(v781, 8);
                                                                                  v658 = __ROR4__(v775, 8);
                                                                                  v781 = v657;
                                                                                  v775 = v658;
                                                                                  --v668;
                                                                                }
                                                                                while ( v668 );
                                                                                LOBYTE(v653) = v767;
                                                                                v14 = v762;
                                                                                v651 = v776;
                                                                                v654 = (DirectUI *)v801;
                                                                              }
                                                                              for ( k = 0LL; k < v651; ++k )
                                                                                LOBYTE(v653) = *((_BYTE *)v654 + k) ^ (unsigned __int8)v653;
                                                                              if ( (unsigned __int8)v653 == *(_QWORD *)(v651 + pcchLength) )
                                                                              {
                                                                                v702 = (int)v796;
                                                                                v649 = v654;
                                                                                v824 = v654;
                                                                                v654 = 0LL;
                                                                                v865 = v651;
                                                                              }
                                                                              else
                                                                              {
                                                                                v649 = v824;
                                                                                v702 = -1073425151;
                                                                              }
                                                                              if ( v654 )
                                                                              {
                                                                                DirectUI::HFree(v654, v653);
                                                                                v649 = v824;
                                                                              }
                                                                              if ( v702 >= 0 )
                                                                              {
                                                                                v703 = v865;
                                                                                v502 = 0x10000000;
                                                                                v792 = (SIZE_T)v649;
                                                                                v649 = 0LL;
                                                                                v824 = 0LL;
                                                                                v818 = v865;
                                                                                goto LABEL_914;
                                                                              }
                                                                            }
                                                                            else
                                                                            {
                                                                              v649 = v824;
                                                                            }
                                                                          }
                                                                          v703 = v818;
                                                                          v502 = -805306367;
LABEL_914:
                                                                          if ( v649 )
                                                                          {
                                                                            v704 = GetProcessHeap();
                                                                            HeapFree(v704, 0, v649);
                                                                            v703 = v818;
                                                                            v824 = 0LL;
                                                                          }
                                                                          if ( v502 >= 0 )
                                                                          {
                                                                            j = (void *)v792;
                                                                            v786 = 0;
                                                                            if ( v703 >= 4 )
                                                                            {
                                                                              LODWORD(v796) = *(_DWORD *)v792;
                                                                              v705 = RtlULongLongAdd(
                                                                                       v792,
                                                                                       4LL,
                                                                                       (unsigned __int64 *)&j);
                                                                              if ( v705 < 0 )
                                                                                goto LABEL_951;
                                                                              v705 = RtlUIntAdd(0, 4, (int *)&v786);
                                                                              if ( v705 < 0 )
                                                                                goto LABEL_951;
                                                                              if ( v706 - v786 >= 4 )
                                                                              {
                                                                                v707 = *(unsigned int *)j;
                                                                                v705 = RtlULongLongAdd(
                                                                                         (unsigned __int64)j,
                                                                                         4LL,
                                                                                         (unsigned __int64 *)&j);
                                                                                if ( v705 < 0 )
                                                                                  goto LABEL_951;
                                                                                v705 = RtlUIntAdd(
                                                                                         v786,
                                                                                         v708,
                                                                                         (int *)&v786);
                                                                                if ( v705 < 0 )
                                                                                  goto LABEL_951;
                                                                                if ( v709 - v786 >= (unsigned int)v707 )
                                                                                {
                                                                                  v705 = RtlUIntAdd(
                                                                                           v786,
                                                                                           v707,
                                                                                           (int *)&v786);
                                                                                  if ( v705 < 0 )
                                                                                    goto LABEL_951;
                                                                                  v712 = j;
                                                                                  if ( (unsigned __int64)v710 + v711 >= (unsigned __int64)j + v707
                                                                                    && v711
                                                                                     + v710
                                                                                     - v707
                                                                                     - (unsigned __int64)j < 8 )
                                                                                  {
                                                                                    v780 = 0;
                                                                                    v713 = 0LL;
                                                                                    pcchLength = 0LL;
                                                                                    v705 = 0;
                                                                                    if ( !j )
                                                                                    {
LABEL_940:
                                                                                      if ( (_DWORD)v707 )
                                                                                      {
                                                                                        v721 = GetProcessHeap();
                                                                                        v713 = HeapAlloc(v721, 8u, v707);
                                                                                        pcchLength = (size_t)v713;
                                                                                        if ( !v713 )
                                                                                        {
                                                                                          v705 = -1073741801;
                                                                                          goto LABEL_948;
                                                                                        }
                                                                                        v705 = 0;
                                                                                      }
                                                                                      if ( v712 )
                                                                                      {
                                                                                        memcpy_0(v713, v712, v707);
                                                                                        v713 = (void *)pcchLength;
                                                                                      }
                                                                                      v832 = v713;
                                                                                      v831 = __PAIR64__(v707, v780);
LABEL_948:
                                                                                      if ( v705 < 0
                                                                                        || (_DWORD)v796 == (_DWORD)v831 )
                                                                                      {
                                                                                        goto LABEL_951;
                                                                                      }
                                                                                      goto LABEL_950;
                                                                                    }
                                                                                    v705 = RtlULongLongAdd(
                                                                                             (unsigned __int64)j,
                                                                                             (unsigned int)v707,
                                                                                             (unsigned __int64 *)&v789);
                                                                                    if ( v705 < 0 )
                                                                                      goto LABEL_948;
                                                                                    v715 = v789;
                                                                                    if ( v712 < v789 )
                                                                                    {
                                                                                      do
                                                                                      {
                                                                                        v705 = RtlULongLongAdd(
                                                                                                 v714,
                                                                                                 4LL,
                                                                                                 (unsigned __int64 *)&v789);
                                                                                        if ( v705 < 0 )
                                                                                          goto LABEL_948;
                                                                                        if ( (unsigned __int64)v789 > v717 )
                                                                                          goto LABEL_943;
                                                                                        v718 = RtlUIntAdd(
                                                                                                 4u,
                                                                                                 *v716,
                                                                                                 (int *)&v769);
                                                                                        v705 = v718;
                                                                                        if ( v718 >= 0 )
                                                                                          v720 = (unsigned int)v769;
                                                                                        v842 = v720;
                                                                                        if ( v718 < 0 )
                                                                                          goto LABEL_948;
                                                                                        v705 = RtlULongLongAdd(
                                                                                                 v719,
                                                                                                 v720,
                                                                                                 &v776);
                                                                                        if ( v705 < 0 )
                                                                                          goto LABEL_948;
                                                                                        v714 = v776;
                                                                                        if ( v776 > (unsigned __int64)v715 )
                                                                                          goto LABEL_943;
                                                                                        ++v780;
                                                                                      }
                                                                                      while ( v776 < (unsigned __int64)v715 );
                                                                                    }
                                                                                    if ( (LPVOID)v714 == v715 )
                                                                                    {
                                                                                      v713 = 0LL;
                                                                                      goto LABEL_940;
                                                                                    }
LABEL_943:
                                                                                    v705 = -1073741811;
LABEL_951:
                                                                                    v502 = v705 | 0x10000000;
                                                                                    goto LABEL_952;
                                                                                  }
                                                                                }
                                                                              }
                                                                            }
LABEL_950:
                                                                            v705 = -1073741762;
                                                                            goto LABEL_951;
                                                                          }
                                                                          goto LABEL_952;
                                                                        }
                                                                        if ( v805 == (LPVOID)-4LL )
                                                                        {
                                                                          *(_DWORD *)v628 = 0;
                                                                          v628[1] = 0LL;
                                                                        }
                                                                        else
                                                                        {
                                                                          *(_DWORD *)v628 = (_DWORD)v769;
                                                                          v629 = GetProcessHeap();
                                                                          v630 = HeapAlloc(v629, 8u, pcchLength);
                                                                          if ( !v630 )
                                                                          {
LABEL_843:
                                                                            v616 = -1073741801;
                                                                            goto LABEL_855;
                                                                          }
                                                                          v628[1] = v630;
                                                                          memcpy_0(v630, (char *)v805 + 4, pcchLength);
                                                                        }
                                                                        if ( v807 == (LPVOID)-4LL )
                                                                        {
                                                                          *((_DWORD *)v628 + 4) = 0;
                                                                          v628[3] = 0LL;
                                                                        }
                                                                        else
                                                                        {
                                                                          *((_DWORD *)v628 + 4) = v620;
                                                                          v631 = GetProcessHeap();
                                                                          v632 = HeapAlloc(v631, 8u, v620);
                                                                          if ( !v632 )
                                                                            goto LABEL_843;
                                                                          v628[3] = v632;
                                                                          memcpy_0(v632, (char *)v807 + 4, v620);
                                                                        }
                                                                        v633 = v789;
                                                                        if ( v789 )
                                                                        {
                                                                          *((_DWORD *)v628 + 8) = v625;
                                                                          v634 = GetProcessHeap();
                                                                          v635 = HeapAlloc(v634, 8u, v625);
                                                                          if ( !v635 )
                                                                            goto LABEL_843;
                                                                          v628[5] = v635;
                                                                          memcpy_0(v635, v633, v625);
                                                                        }
                                                                        else
                                                                        {
                                                                          *((_DWORD *)v628 + 8) = 0;
                                                                          v628[5] = 0LL;
                                                                        }
                                                                        j = v628;
                                                                        v616 = 0;
                                                                        v628 = 0LL;
LABEL_855:
                                                                        if ( v628 )
                                                                        {
                                                                          v636 = (void *)v628[1];
                                                                          if ( v636 )
                                                                          {
                                                                            v637 = GetProcessHeap();
                                                                            HeapFree(v637, 0, v636);
                                                                            v628[1] = 0LL;
                                                                          }
                                                                          v638 = (void *)v628[3];
                                                                          if ( v638 )
                                                                          {
                                                                            v639 = GetProcessHeap();
                                                                            HeapFree(v639, 0, v638);
                                                                            v628[3] = 0LL;
                                                                          }
                                                                          v640 = (void *)v628[5];
                                                                          if ( v640 )
                                                                          {
                                                                            v641 = GetProcessHeap();
                                                                            HeapFree(v641, 0, v640);
                                                                            v628[5] = 0LL;
                                                                          }
                                                                          v642 = GetProcessHeap();
                                                                          HeapFree(v642, 0, v628);
                                                                        }
                                                                        goto LABEL_863;
                                                                      }
LABEL_821:
                                                                      v616 = -1073741762;
LABEL_874:
                                                                      v643 = 0LL;
                                                                      goto LABEL_875;
                                                                    }
                                                                  }
                                                                }
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                    v616 = -1073741675;
                                                    goto LABEL_874;
                                                  }
                                                  v505 = v493;
                                                  pcchLength = v493;
                                                  if ( !v493
                                                    || (v789 = (LPVOID)(v493 + 8LL),
                                                        v506 = DirectUI::HAlloc((DirectUI *)v789),
                                                        (v801 = v506) == 0LL) )
                                                  {
                                                    v504 = -1073741823;
LABEL_726:
                                                    v568 = v851;
                                                    if ( v851 )
                                                    {
                                                      v569 = GetProcessHeap();
                                                      HeapFree(v569, 0, v568);
                                                      v851 = 0LL;
                                                    }
                                                    if ( v503 )
                                                    {
                                                      v570 = (void *)v503[1];
                                                      if ( v570 )
                                                      {
                                                        v571 = GetProcessHeap();
                                                        HeapFree(v571, 0, v570);
                                                        v503[1] = 0LL;
                                                      }
                                                      v572 = (void *)v503[3];
                                                      if ( v572 )
                                                      {
                                                        v573 = GetProcessHeap();
                                                        HeapFree(v573, 0, v572);
                                                        v503[3] = 0LL;
                                                      }
                                                      v574 = (void *)v503[5];
                                                      if ( v574 )
                                                      {
                                                        v575 = GetProcessHeap();
                                                        HeapFree(v575, 0, v574);
                                                        v503[5] = 0LL;
                                                      }
                                                      v576 = GetProcessHeap();
                                                      HeapFree(v576, 0, v503);
                                                    }
                                                    goto LABEL_736;
                                                  }
                                                  v507 = (unsigned __int8 *)v770;
                                                  v508 = 0;
                                                  v767 = 0;
                                                  v509 = 0LL;
                                                  if ( v505 )
                                                  {
                                                    do
                                                    {
                                                      v508 ^= *(_BYTE *)(v509 + v770);
                                                      ++v509;
                                                    }
                                                    while ( v509 < v505 );
                                                    v767 = v508;
                                                  }
                                                  v510 = pcchLength;
                                                  v511 = v506;
                                                  v796 = v506;
                                                  v512 = -1;
                                                  j = (void *)0xC81ECB17B1B54A58LL;
                                                  v784 = 0;
                                                  v513 = 0;
                                                  v778 = -1;
                                                  v766 = 0;
                                                  dwBytes = 0;
                                                  v514 = pcchLength & 7;
                                                  if ( (pcchLength & 7) != 0 )
                                                  {
                                                    v766 = 0;
                                                    dwBytes = 0;
                                                    v515 = 56;
                                                    v516 = 0;
                                                    v517 = 0;
                                                    do
                                                    {
                                                      v518 = *v507++;
                                                      if ( v513 >= 4 )
                                                        v516 |= v518 << v515;
                                                      else
                                                        v517 |= v518 << (v515 - 32);
                                                      ++v513;
                                                      v515 -= 8;
                                                    }
                                                    while ( v513 < (int)v514 );
                                                    v511 = v796;
                                                    dwBytes = v517;
                                                    v766 = v516;
                                                    v519 = v516 ^ 0x42F6B18D;
                                                    v513 = v517 ^ 0xB17A307A;
                                                    v778 = v516 ^ 0x42F6B18D;
                                                    v784 = v517 ^ 0xB17A307A;
                                                    v520 = 0;
                                                    if ( (pcchLength & 7) != 0 )
                                                    {
                                                      do
                                                      {
                                                        v776 = (SIZE_T)(v511 + 1);
                                                        if ( v520 >= 4 )
                                                        {
                                                          v519 = __ROL4__(v519, 8);
                                                          v521 = v519;
                                                        }
                                                        else
                                                        {
                                                          v513 = __ROL4__(v513, 8);
                                                          v521 = v513;
                                                        }
                                                        *v511 = v521;
                                                        ++v520;
                                                        v511 = (_BYTE *)v776;
                                                      }
                                                      while ( v520 < (int)v514 );
                                                      v513 = v784;
                                                      v519 = v778;
                                                      v796 = (LPVOID)v776;
                                                    }
                                                    if ( v514 > 4 )
                                                    {
                                                      v512 = v519 >> (8 * (8 - v514)) << (8 * (8 - v514));
                                                      v778 = v512;
LABEL_703:
                                                      v511 = v796;
                                                      goto LABEL_704;
                                                    }
                                                    v512 = 0;
                                                    v778 = 0;
                                                    if ( v514 < 4 )
                                                    {
                                                      v513 = (unsigned int)v513 >> (8 * (4 - v514)) << (8 * (4 - v514));
                                                      v784 = v513;
                                                      goto LABEL_703;
                                                    }
                                                  }
LABEL_704:
                                                  v776 = v510 >> 3;
                                                  if ( v510 >> 3 )
                                                  {
                                                    v522 = v776;
                                                    v523 = v766;
                                                    v524 = dwBytes;
                                                    LODWORD(v833) = HIWORD(j);
                                                    v780 = 19032;
                                                    LODWORD(v796) = WORD1(j);
                                                    v525 = HIDWORD(j) ^ 0xB1B54A58;
                                                    v807 = v511 + 7;
                                                    v526 = v507 + 2;
                                                    do
                                                    {
                                                      v527 = v526[1] | ((*v526 | ((*(v526 - 1) | (*(v526 - 2) << 8)) << 8)) << 8);
                                                      v528 = v526[5] | ((v526[4] | ((v526[3] | (v526[2] << 8)) << 8)) << 8);
                                                      v776 = (SIZE_T)(v526 + 8);
                                                      v529 = v528 ^ v512;
                                                      v530 = HIDWORD(j) ^ v513 ^ v527 ^ (v529 - 19032);
                                                      v531 = (__ROR4__(v530, 7)
                                                            + WORD1(j) * __ROR4__(v513 ^ v527 ^ (v529 - 19032), 15)) ^ v529;
                                                      v532 = (WORD2(j) * __ROR4__(v531 - 1313519016, 9)
                                                            - __ROR4__(v531, 10)) ^ v530;
                                                      v533 = (__ROL4__(v532, 5)
                                                            + HIWORD(j) * __ROL4__(v532 ^ WORD2(j), 4)) ^ v531;
                                                      v534 = (HIDWORD(j) - (v533 ^ 0xB1B54A58)) ^ v532;
                                                      v535 = (WORD1(j) * (v534 - 19032) - (v534 >> 6)) ^ v533;
                                                      v536 = (19032 * (WORD2(j) ^ __ROR4__(v535, 15))) ^ v534;
                                                      v537 = (WORD2(j) * ((_DWORD)v833 + __ROR4__(~v536, 3))) ^ v535;
                                                      v538 = (v537 - 19032 - HIDWORD(j)) ^ v536;
                                                      v539 = ((_DWORD)v796 * (v538 ^ HIWORD(j))) ^ __ROR4__(v538, 10) ^ v537;
                                                      v540 = __ROR4__(v539, 3) ^ (WORD2(j) * __ROL4__(v539 ^ 0x4A58, 6)) ^ v538;
                                                      v541 = (19032 * (__ROR4__(v540, 15) - HIWORD(j))) ^ v539;
                                                      v542 = (v541 >> 15) ^ (19032 * __ROL4__(v541 - WORD2(j), 3)) ^ (v541 >> 1) ^ (19032 * (v541 ^ HIWORD(j))) ^ v540;
                                                      v543 = (WORD1(j) * (v542 - WORD2(j)) - (v542 >> 13)) ^ v541;
                                                      v544 = __ROR4__(v543, 11) ^ (WORD2(j)
                                                                                 * __ROR4__(-1313519016 - v543, 9)) ^ v542;
                                                      v545 = (v544 - HIWORD(j) + 1313519016) ^ v543;
                                                      v546 = (19032 * (v545 ^ WORD1(j)) - __ROR4__(v545, 7)) ^ v544;
                                                      v547 = (WORD1(j) * __ROL4__(v546 ^ HIWORD(j), 4)
                                                            - __ROR4__(v546, 16)) ^ v545;
                                                      v548 = (__ROR4__(v547, 4)
                                                            + WORD2(j) * __ROR4__(-1313519016 - v547, 10)) ^ v546;
                                                      v549 = __ROR4__(v548, 9) ^ (HIWORD(j)
                                                                                * __ROR4__(v548 + 1313519016, 4)) ^ v547;
                                                      v550 = (19032 * __ROL4__(HIDWORD(j) ^ v549, 8) - __ROL4__(v549, 2)) ^ v548;
                                                      v551 = (WORD1(j) * __ROR4__(HIDWORD(j) - v550, 11)
                                                            - __ROR4__(v550, 12)) ^ v549;
                                                      v552 = (v551 >> 8) ^ (WORD2(j) * (v551 ^ WORD1(j))) ^ v550;
                                                      v553 = v807;
                                                      v784 = v524 ^ v552;
                                                      v524 = v527;
                                                      v778 = v523 ^ v525 ^ v552 ^ v551;
                                                      v523 = v528;
                                                      *((char *)v807 - 4) = v784;
                                                      v784 = __ROR4__(v784, 8);
                                                      *v553 = v778;
                                                      v778 = __ROR4__(v778, 8);
                                                      *(v553 - 5) = v784;
                                                      v784 = __ROR4__(v784, 8);
                                                      *(v553 - 1) = v778;
                                                      v778 = __ROR4__(v778, 8);
                                                      *(v553 - 6) = v784;
                                                      v784 = __ROR4__(v784, 8);
                                                      *(v553 - 2) = v778;
                                                      v778 = __ROR4__(v778, 8);
                                                      *(v553 - 7) = v784;
                                                      *(v553 - 3) = v778;
                                                      v513 = __ROR4__(v784, 8);
                                                      v512 = __ROR4__(v778, 8);
                                                      v807 = v553 + 8;
                                                      --v522;
                                                      v526 = (unsigned __int8 *)v776;
                                                      v784 = v513;
                                                      v778 = v512;
                                                    }
                                                    while ( v522 );
                                                    v508 = v767;
                                                    v14 = v762;
                                                    v503 = 0LL;
                                                    v510 = pcchLength;
                                                  }
                                                  v554 = v801;
                                                  *(_QWORD *)((char *)v801 + v510) = v508;
                                                  v895 = v510 + 8;
                                                  v851 = v554;
                                                  v897 = 8LL;
                                                  v896 = &qword_18067BBB0;
                                                  v899 = 160LL;
                                                  v898 = xmmword_18067BB10;
                                                  v555 = GetProcessHeap();
                                                  v556 = HeapAlloc(v555, 8u, 0x30uLL);
                                                  if ( v556 )
                                                  {
                                                    v557 = (unsigned int)v789;
                                                    *(_DWORD *)v556 = (_DWORD)v789;
                                                    pcchLength = v557;
                                                    v558 = GetProcessHeap();
                                                    v559 = HeapAlloc(v558, 8u, pcchLength);
                                                    if ( !v559 )
                                                      goto LABEL_711;
                                                    *((_QWORD *)v556 + 1) = v559;
                                                    memcpy_0(v559, v554, pcchLength);
                                                    *((_DWORD *)v556 + 4) = 160;
                                                    v560 = GetProcessHeap();
                                                    v561 = HeapAlloc(v560, 8u, 0xA0uLL);
                                                    if ( !v561 )
                                                      goto LABEL_711;
                                                    *((_QWORD *)v556 + 3) = v561;
                                                    *v561 = xmmword_18067BB10[0];
                                                    v561[1] = xmmword_18067BB10[1];
                                                    v561[2] = xmmword_18067BB10[2];
                                                    v561[3] = xmmword_18067BB10[3];
                                                    v561[4] = xmmword_18067BB10[4];
                                                    v561[5] = xmmword_18067BB10[5];
                                                    v561[6] = xmmword_18067BB10[6];
                                                    v561[7] = xmmword_18067BB10[7];
                                                    v561[8] = xmmword_18067BB10[8];
                                                    v561[9] = xmmword_18067BB10[9];
                                                    *((_DWORD *)v556 + 8) = 8;
                                                    v562 = GetProcessHeap();
                                                    v563 = HeapAlloc(v562, 8u, 8uLL);
                                                    if ( v563 )
                                                    {
                                                      *((_QWORD *)v556 + 5) = v563;
                                                      v503 = v556;
                                                      *v563 = qword_18067BBB0;
                                                      v504 = 0;
                                                      v556 = 0LL;
                                                    }
                                                    else
                                                    {
LABEL_711:
                                                      v504 = -1073741801;
                                                    }
                                                    if ( v556 )
                                                    {
                                                      v789 = (LPVOID)*((_QWORD *)v556 + 1);
                                                      if ( v789 )
                                                      {
                                                        v564 = GetProcessHeap();
                                                        HeapFree(v564, 0, v789);
                                                        *((_QWORD *)v556 + 1) = 0LL;
                                                      }
                                                      v789 = (LPVOID)*((_QWORD *)v556 + 3);
                                                      if ( v789 )
                                                      {
                                                        v565 = GetProcessHeap();
                                                        HeapFree(v565, 0, v789);
                                                        *((_QWORD *)v556 + 3) = 0LL;
                                                      }
                                                      v789 = (LPVOID)*((_QWORD *)v556 + 5);
                                                      if ( v789 )
                                                      {
                                                        v566 = GetProcessHeap();
                                                        HeapFree(v566, 0, v789);
                                                        *((_QWORD *)v556 + 5) = 0LL;
                                                      }
                                                      v567 = GetProcessHeap();
                                                      HeapFree(v567, 0, v556);
                                                    }
                                                  }
                                                  else
                                                  {
                                                    v504 = -1073741801;
                                                  }
                                                  if ( v504 >= 0 )
                                                  {
                                                    v839 = v503;
                                                    v503 = 0LL;
                                                  }
                                                  goto LABEL_726;
                                                }
                                              }
                                            }
LABEL_657:
                                            v440 = v773;
                                            v447 = v782;
LABEL_997:
                                            v787 = 0LL;
                                            v754 = v788;
                                            if ( v788 )
                                            {
                                              v755 = GetProcessHeap();
                                              HeapFree(v755, 0, v754);
                                              v788 = 0LL;
                                            }
                                            v831 = 0LL;
                                            v756 = v832;
                                            if ( v832 )
                                            {
                                              v757 = GetProcessHeap();
                                              HeapFree(v757, 0, v756);
                                              v832 = 0LL;
                                            }
                                            if ( v440 )
                                            {
                                              v758 = GetProcessHeap();
                                              HeapFree(v758, 0, v440);
                                            }
                                            if ( v447 )
                                            {
                                              v759 = GetProcessHeap();
                                              HeapFree(v759, 0, v447);
                                            }
                                            goto LABEL_1005;
                                          }
                                          v440 = v773;
                                        }
                                        v447 = 0LL;
                                        goto LABEL_997;
                                      }
                                      if ( v773 == (LPVOID)-4LL )
                                      {
                                        *(_DWORD *)v276 = 0;
                                        v276[1] = 0LL;
                                      }
                                      else
                                      {
                                        *(_DWORD *)v276 = v768;
                                        v277 = GetProcessHeap();
                                        v278 = HeapAlloc(v277, 8u, v792);
                                        if ( !v278 )
                                        {
LABEL_371:
                                          v264 = -1073741801;
                                          goto LABEL_383;
                                        }
                                        v276[1] = v278;
                                        memcpy_0(v278, (char *)v773 + 4, v792);
                                      }
                                      if ( v800 == (void *)-4LL )
                                      {
                                        *((_DWORD *)v276 + 4) = 0;
                                        v276[3] = 0LL;
                                      }
                                      else
                                      {
                                        *((_DWORD *)v276 + 4) = v268;
                                        v279 = GetProcessHeap();
                                        v280 = HeapAlloc(v279, 8u, v268);
                                        if ( !v280 )
                                          goto LABEL_371;
                                        v276[3] = v280;
                                        memcpy_0(v280, (char *)v800 + 4, v268);
                                      }
                                      v281 = (const void *)v776;
                                      if ( v776 )
                                      {
                                        *((_DWORD *)v276 + 8) = v273;
                                        v282 = GetProcessHeap();
                                        v283 = HeapAlloc(v282, 8u, v273);
                                        if ( !v283 )
                                          goto LABEL_371;
                                        v276[5] = v283;
                                        memcpy_0(v283, v281, v273);
                                      }
                                      else
                                      {
                                        *((_DWORD *)v276 + 8) = 0;
                                        v276[5] = 0LL;
                                      }
                                      v770 = (size_t)v276;
                                      v264 = 0;
                                      v276 = 0LL;
LABEL_383:
                                      if ( v276 )
                                      {
                                        v284 = (void *)v276[1];
                                        if ( v284 )
                                        {
                                          v285 = GetProcessHeap();
                                          HeapFree(v285, 0, v284);
                                          v276[1] = 0LL;
                                        }
                                        v286 = (void *)v276[3];
                                        if ( v286 )
                                        {
                                          v287 = GetProcessHeap();
                                          HeapFree(v287, 0, v286);
                                          v276[3] = 0LL;
                                        }
                                        v288 = (void *)v276[5];
                                        if ( v288 )
                                        {
                                          v289 = GetProcessHeap();
                                          HeapFree(v289, 0, v288);
                                          v276[5] = 0LL;
                                        }
                                        v290 = GetProcessHeap();
                                        HeapFree(v290, 0, v276);
                                      }
                                      goto LABEL_391;
                                    }
LABEL_349:
                                    v264 = -1073741762;
LABEL_402:
                                    v291 = 0LL;
                                    goto LABEL_403;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  v264 = -1073741675;
                  goto LABEL_402;
                }
                v14 = -2147467259;
              }
              v762 = v14;
              goto LABEL_345;
            }
            v154 = 0;
            v155 = 0LL;
            v767 = 0;
            if ( v152 )
            {
              do
                v154 ^= v140[v155++];
              while ( v155 < v152 );
              v767 = v154;
            }
            v156 = v153;
            v770 = (size_t)v153;
            v157 = -1;
            j = (void *)0xC81ECB17B1B54A58LL;
            v783 = 0;
            v777 = -1;
            v158 = v140;
            dwBytes = 0;
            v159 = 0;
            v766 = 0;
            v160 = v152 & 7;
            if ( (v152 & 7) != 0 )
            {
              dwBytes = 0;
              v766 = 0;
              v161 = 0;
              v162 = 56;
              v163 = 0;
              do
              {
                v164 = *v158++;
                if ( v161 >= 4 )
                  v159 |= v164 << v162;
                else
                  v163 |= v164 << (v162 - 32);
                ++v161;
                v162 -= 8;
              }
              while ( v161 < (int)v160 );
              v156 = (_BYTE *)v770;
              v766 = v163;
              dwBytes = v159;
              v159 = v163 ^ 0xB17A307A;
              v165 = dwBytes ^ 0x42F6B18D;
              v783 = v163 ^ 0xB17A307A;
              v166 = 0;
              v777 = dwBytes ^ 0x42F6B18D;
              if ( (v152 & 7) != 0 )
              {
                do
                {
                  pcchLength = (size_t)(v156 + 1);
                  if ( v166 >= 4 )
                  {
                    v165 = __ROL4__(v165, 8);
                    v167 = v165;
                  }
                  else
                  {
                    v159 = __ROL4__(v159, 8);
                    v167 = v159;
                  }
                  *v156 = v167;
                  ++v166;
                  v156 = (_BYTE *)pcchLength;
                }
                while ( v166 < (int)v160 );
                v159 = v783;
                v165 = v777;
                v770 = pcchLength;
              }
              if ( v160 > 4 )
              {
                v157 = v165 >> (8 * (8 - v160)) << (8 * (8 - v160));
                v777 = v157;
LABEL_231:
                v156 = (_BYTE *)v770;
                goto LABEL_232;
              }
              v157 = 0;
              v777 = 0;
              if ( v160 < 4 )
              {
                v159 = v159 >> (8 * (4 - v160)) << (8 * (4 - v160));
                v783 = v159;
                goto LABEL_231;
              }
            }
LABEL_232:
            pcchLength = v152 >> 3;
            if ( v152 >> 3 )
            {
              v168 = pcchLength;
              v169 = dwBytes;
              v170 = v766;
              v171 = WORD2(j);
              v792 = (SIZE_T)(v156 + 7);
              v172 = v158 + 2;
              v768 = WORD1(j);
              do
              {
                v173 = v172[1] | ((*v172 | ((*(v172 - 1) | (*(v172 - 2) << 8)) << 8)) << 8);
                v174 = v172[5] | ((v172[4] | ((v172[3] | (v172[2] << 8)) << 8)) << 8);
                pcchLength = (size_t)(v172 + 8);
                v175 = v174 ^ v157;
                v176 = HIDWORD(j) ^ v159 ^ v173 ^ (v175 - 19032);
                v177 = (__ROR4__(v176, 7) + WORD1(j) * __ROR4__(v159 ^ v173 ^ (v175 - 19032), 15)) ^ v175;
                v178 = (v171 * __ROR4__(v177 - 1313519016, 9) - __ROR4__(v177, 10)) ^ v176;
                v179 = (__ROL4__(v178, 5) + HIWORD(j) * __ROL4__(v178 ^ v171, 4)) ^ v177;
                v180 = (HIDWORD(j) - (v179 ^ 0xB1B54A58)) ^ v178;
                v181 = (WORD1(j) * (v180 - 19032) - (v180 >> 6)) ^ v179;
                v182 = (19032 * (v171 ^ __ROR4__(v181, 15))) ^ v180;
                v183 = (v171 * (HIWORD(j) + __ROR4__(~v182, 3))) ^ v181;
                v184 = (v183 - 19032 - HIDWORD(j)) ^ v182;
                v185 = (v768 * (v184 ^ HIWORD(j))) ^ __ROR4__(v184, 10) ^ v183;
                v186 = __ROR4__(v185, 3) ^ (v171 * __ROL4__(v185 ^ 0x4A58, 6)) ^ v184;
                v187 = (19032 * (__ROR4__(v186, 15) - HIWORD(j))) ^ v185;
                v188 = (v187 >> 15) ^ (19032 * __ROL4__(v187 - v171, 3)) ^ (v187 >> 1) ^ (19032 * (v187 ^ HIWORD(j))) ^ v186;
                v189 = (WORD1(j) * (v188 - v171) - (v188 >> 13)) ^ v187;
                v190 = __ROR4__(v189, 11) ^ (v171 * __ROR4__(-1313519016 - v189, 9)) ^ v188;
                v191 = (v190 + 1313519016 - HIWORD(j)) ^ v189;
                v192 = (19032 * (v191 ^ WORD1(j)) - __ROR4__(v191, 7)) ^ v190;
                v193 = (WORD1(j) * __ROL4__(v192 ^ HIWORD(j), 4) - __ROR4__(v192, 16)) ^ v191;
                v194 = (__ROR4__(v193, 4) + v171 * __ROR4__(-1313519016 - v193, 10)) ^ v192;
                v195 = __ROR4__(v194, 9) ^ (HIWORD(j) * __ROR4__(v194 + 1313519016, 4)) ^ v193;
                v196 = (19032 * __ROL4__(HIDWORD(j) ^ v195, 8) - __ROL4__(v195, 2)) ^ v194;
                v197 = (WORD1(j) * __ROR4__(HIDWORD(j) - v196, 11) - __ROR4__(v196, 12)) ^ v195;
                v198 = (v197 >> 8) ^ (v171 * (WORD1(j) ^ v197)) ^ v196;
                v199 = (_BYTE *)v792;
                v783 = v170 ^ v198;
                v777 = v169 ^ HIDWORD(j) ^ v198 ^ v197 ^ 0xB1B54A58;
                v170 = v173;
                *(_BYTE *)(v792 - 4) = v783;
                v169 = v174;
                v783 = __ROR4__(v783, 8);
                *v199 = v777;
                v777 = __ROR4__(v777, 8);
                *(v199 - 5) = v783;
                v783 = __ROR4__(v783, 8);
                *(v199 - 1) = v777;
                v777 = __ROR4__(v777, 8);
                *(v199 - 6) = v783;
                v783 = __ROR4__(v783, 8);
                *(v199 - 2) = v777;
                v777 = __ROR4__(v777, 8);
                *(v199 - 7) = v783;
                *(v199 - 3) = v777;
                v159 = __ROR4__(v783, 8);
                v157 = __ROR4__(v777, 8);
                v792 = (SIZE_T)(v199 + 8);
                v172 = (unsigned __int8 *)pcchLength;
                v783 = v159;
                v777 = v157;
                --v168;
              }
              while ( v168 );
              v154 = v767;
              v152 = (unsigned __int64)v801;
              v150 = 0LL;
            }
            v200 = v800;
            *(_QWORD *)((char *)v800 + v152) = v154;
            v201 = v776;
            v876 = v776;
            lpMem = v200;
            v878 = 8LL;
            v877 = &qword_18067BBB0;
            v880 = 160LL;
            v879 = xmmword_18067BB10;
            v202 = GetProcessHeap();
            v203 = HeapAlloc(v202, 8u, 0x30uLL);
            v204 = v203;
            if ( v203 )
            {
              *v203 = v201;
              v205 = GetProcessHeap();
              v206 = HeapAlloc(v205, 8u, v201);
              if ( !v206 )
                goto LABEL_239;
              *((_QWORD *)v204 + 1) = v206;
              memcpy_0(v206, v800, v201);
              v204[4] = 160;
              v207 = GetProcessHeap();
              v208 = HeapAlloc(v207, 8u, 0xA0uLL);
              if ( !v208 )
                goto LABEL_239;
              *((_QWORD *)v204 + 3) = v208;
              *v208 = xmmword_18067BB10[0];
              v208[1] = xmmword_18067BB10[1];
              v208[2] = xmmword_18067BB10[2];
              v208[3] = xmmword_18067BB10[3];
              v208[4] = xmmword_18067BB10[4];
              v208[5] = xmmword_18067BB10[5];
              v208[6] = xmmword_18067BB10[6];
              v208[7] = xmmword_18067BB10[7];
              v208[8] = xmmword_18067BB10[8];
              v208[9] = xmmword_18067BB10[9];
              v204[8] = 8;
              v209 = GetProcessHeap();
              v210 = HeapAlloc(v209, 8u, 8uLL);
              if ( v210 )
              {
                *((_QWORD *)v204 + 5) = v210;
                v150 = v204;
                *v210 = qword_18067BBB0;
                v151 = 0;
                v204 = 0LL;
              }
              else
              {
LABEL_239:
                v151 = -1073741801;
              }
              if ( v204 )
              {
                v776 = *((_QWORD *)v204 + 1);
                if ( v776 )
                {
                  v211 = GetProcessHeap();
                  HeapFree(v211, 0, (LPVOID)v776);
                  *((_QWORD *)v204 + 1) = 0LL;
                }
                v776 = *((_QWORD *)v204 + 3);
                if ( v776 )
                {
                  v212 = GetProcessHeap();
                  HeapFree(v212, 0, (LPVOID)v776);
                  *((_QWORD *)v204 + 3) = 0LL;
                }
                v776 = *((_QWORD *)v204 + 5);
                if ( v776 )
                {
                  v213 = GetProcessHeap();
                  HeapFree(v213, 0, (LPVOID)v776);
                  *((_QWORD *)v204 + 5) = 0LL;
                }
                v214 = GetProcessHeap();
                HeapFree(v214, 0, v204);
              }
            }
            else
            {
              v151 = -1073741801;
            }
            if ( v151 >= 0 )
            {
              v838 = v150;
              v150 = 0LL;
            }
            goto LABEL_254;
          }
          v113 = (int *)v772;
          v770 = (size_t)v772;
          if ( (_DWORD)v771 )
          {
            while ( 1 )
            {
              v114 = RtlUIntAdd(4u, *v113, (int *)&dwBytes_4);
              v762 = v114;
              v14 = v114;
              if ( v114 >= 0 )
                v117 = dwBytes_4;
              v821 = v117;
              if ( v114 < 0 )
                break;
              v762 = RtlULongLongAdd(v116, v117, &v770);
              v14 = v762;
              if ( v762 < 0 )
              {
                v111 = 4;
                goto LABEL_167;
              }
              v113 = (int *)v770;
              if ( v118 + 1 >= (unsigned int)v771 )
                goto LABEL_162;
            }
            v111 = v115;
            goto LABEL_167;
          }
LABEL_162:
          v762 = RtlULongLongAdd((unsigned __int64)v113, 4LL, (unsigned __int64 *)&v790);
          v14 = v762;
          if ( v762 < 0 )
            goto LABEL_167;
          if ( v119 + 2 <= (unsigned int *)((char *)v772 + HIDWORD(v771)) )
          {
            v120 = v790;
            *v119 = v111;
            *v120 = v809;
            LODWORD(v771) = v771 + 1;
            goto LABEL_167;
          }
LABEL_146:
          v14 = -1073741789;
          v762 = -1073741789;
          goto LABEL_601;
        }
      }
    }
    if ( v14 < 0 )
      goto LABEL_601;
    goto LABEL_150;
  }
  if ( v4 == 1 && a3 && a3 <= 2u )
  {
    EndDialog(a1, 0LL);
    return 1LL;
  }
  return 0LL;
}
