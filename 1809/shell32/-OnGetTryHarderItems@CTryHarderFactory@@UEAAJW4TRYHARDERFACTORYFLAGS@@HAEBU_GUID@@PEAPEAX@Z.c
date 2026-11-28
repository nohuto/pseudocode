/*
 * XREFs of ?OnGetTryHarderItems@CTryHarderFactory@@UEAAJW4TRYHARDERFACTORYFLAGS@@HAEBU_GUID@@PEAPEAX@Z @ 0x18021B5C0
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
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800C15C0 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801228F6 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_AddTryHarderPinnedLibrary@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HPEAH@Z @ 0x180221F88 (-_AddTryHarderPinnedLibrary@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HPEAH@Z.c)
 *     ?_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HH@Z @ 0x180222198 (-_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HH@Z.c)
 */

__int64 __fastcall CTryHarderFactory::OnGetTryHarderItems(
        CTryHarderFactory *a1,
        const struct _GUID *a2,
        int a3,
        __int64 a4,
        _QWORD *a5)
{
  _QWORD *v5; // rsi
  int v6; // edi
  __int64 v7; // r12
  char v8; // bl
  CTryHarderFactory *v9; // r15
  int v10; // r14d
  HLOCAL v11; // rax
  int v12; // r14d
  void *v13; // r12
  void *v14; // r15
  HANDLE ProcessHeap; // rax
  void *v16; // rax
  void *v17; // r13
  size_t v18; // r15
  HANDLE v19; // rax
  void *v20; // rax
  SIZE_T v21; // rsi
  unsigned int v22; // r12d
  int v23; // eax
  int v24; // r10d
  int v25; // eax
  int v26; // eax
  int v27; // r10d
  int v28; // eax
  int v29; // r9d
  int v30; // eax
  int v31; // r10d
  int v32; // eax
  int v33; // r9d
  int v34; // eax
  int v35; // r10d
  int v36; // eax
  size_t v37; // rdx
  int v38; // r9d
  int v39; // eax
  int v40; // r10d
  int v41; // eax
  int v42; // eax
  int v43; // r10d
  int v44; // eax
  int v45; // r9d
  int v46; // eax
  int v47; // r10d
  int v48; // eax
  int v49; // r9d
  unsigned int v50; // esi
  HANDLE v51; // rax
  void *v52; // rax
  _DWORD *v53; // r9
  _DWORD *v54; // rcx
  int v55; // eax
  __int64 v56; // rsi
  int v57; // eax
  int v58; // edx
  int v59; // r13d
  int *v60; // r9
  int v61; // eax
  __int64 v62; // rcx
  unsigned __int64 v63; // r9
  unsigned int v64; // r10d
  int v65; // r11d
  _DWORD *v66; // r9
  void *v67; // rcx
  int v68; // eax
  int v69; // edx
  int *v70; // r9
  int v71; // eax
  unsigned __int64 v72; // r9
  unsigned int v73; // r10d
  int v74; // r11d
  unsigned int *v75; // r9
  void *v76; // rsi
  HANDLE v77; // rax
  void *v78; // rsi
  HANDLE v79; // rax
  HANDLE v80; // rax
  HANDLE v81; // rax
  void *v82; // r12
  void *v83; // rsi
  HANDLE v84; // rax
  void *v85; // rax
  void *v86; // r13
  size_t v87; // r15
  HANDLE v88; // rax
  void *v89; // rax
  unsigned int v90; // r12d
  unsigned int v91; // r10d
  int v92; // eax
  unsigned int v93; // r10d
  int v94; // r11d
  int v95; // eax
  int v96; // r9d
  unsigned int v97; // r10d
  int v98; // r11d
  int v99; // eax
  int v100; // r11d
  unsigned int v101; // esi
  HANDLE v102; // rax
  void *v103; // rax
  unsigned int *v104; // r9
  unsigned int v105; // r10d
  LPVOID v106; // r11
  _DWORD *v107; // rcx
  int v108; // r9d
  void *v109; // rdx
  void *v110; // rcx
  int v111; // eax
  size_t v112; // rdx
  int *v113; // r9
  int v114; // eax
  unsigned __int64 v115; // r9
  unsigned int v116; // r10d
  int v117; // r11d
  _DWORD *v118; // r9
  _QWORD *v119; // rax
  int v120; // eax
  int v121; // edx
  int v122; // esi
  int *v123; // r9
  int v124; // eax
  __int64 v125; // rcx
  unsigned __int64 v126; // r9
  unsigned int v127; // r10d
  _DWORD *v128; // r9
  __int64 v129; // r11
  void *v130; // rcx
  int v131; // eax
  int v132; // edx
  int *v133; // r9
  int v134; // eax
  unsigned __int64 v135; // r9
  unsigned int v136; // r10d
  int v137; // r11d
  _DWORD *v138; // r9
  _DWORD *v139; // rcx
  int v140; // eax
  int v141; // edx
  int *v142; // r9
  int v143; // eax
  unsigned __int64 v144; // r9
  unsigned int v145; // r10d
  int v146; // r11d
  _DWORD *v147; // r9
  _DWORD *v148; // rcx
  int v149; // eax
  unsigned int v150; // ecx
  unsigned int v151; // r10d
  int v152; // eax
  unsigned int v153; // r10d
  int v154; // r9d
  int v155; // eax
  int v156; // r9d
  int v157; // eax
  int v158; // r9d
  int v159; // eax
  int v160; // r9d
  int v161; // eax
  int v162; // r9d
  unsigned int v163; // eax
  size_t v164; // rsi
  unsigned int v165; // r12d
  __int64 *v166; // r9
  int v167; // r14d
  unsigned int v168; // eax
  unsigned int v169; // esi
  HANDLE v170; // rax
  char *v171; // rax
  char *v172; // rsi
  unsigned int v173; // r10d
  void *v174; // rcx
  HANDLE v175; // rax
  _QWORD *v176; // r15
  int v177; // r14d
  unsigned __int64 v178; // r12
  unsigned __int64 v179; // r14
  char *v180; // rax
  char *v181; // r12
  unsigned __int8 v182; // dl
  unsigned __int64 v183; // rcx
  _BYTE *v184; // r10
  int v185; // r11d
  unsigned __int8 *v186; // r8
  unsigned int v187; // esi
  unsigned int v188; // eax
  int v189; // r13d
  int v190; // r11d
  char v191; // r9
  size_t v192; // rcx
  int v193; // r8d
  unsigned int v194; // r11d
  int v195; // ecx
  char v196; // r9
  unsigned __int64 v197; // r13
  _BYTE *v198; // rdx
  int v199; // edi
  unsigned __int8 *v200; // rcx
  unsigned int v201; // r15d
  int v202; // r14d
  int v203; // r12d
  int v204; // r10d
  int v205; // r9d
  int v206; // r11d
  unsigned int v207; // r8d
  int v208; // r11d
  int v209; // r8d
  int v210; // r11d
  unsigned int v211; // r8d
  int v212; // r11d
  int v213; // r8d
  int v214; // r11d
  unsigned int v215; // r8d
  int v216; // r11d
  int v217; // r8d
  unsigned int v218; // r11d
  unsigned int v219; // r8d
  int v220; // r11d
  int v221; // r8d
  int v222; // r11d
  unsigned int v223; // r8d
  int v224; // r11d
  int v225; // r8d
  int v226; // r11d
  unsigned int v227; // r8d
  unsigned int v228; // r11d
  int v229; // eax
  unsigned int v230; // eax
  unsigned int v231; // r14d
  HANDLE v232; // rax
  _DWORD *v233; // rax
  _DWORD *v234; // rsi
  HANDLE v235; // rax
  void *v236; // rax
  HANDLE v237; // rax
  _OWORD *v238; // rax
  HANDLE v239; // rax
  _QWORD *v240; // rax
  void *v241; // r12
  HANDLE v242; // rax
  void *v243; // r12
  HANDLE v244; // rax
  HANDLE v245; // rax
  HANDLE v246; // rax
  void *v247; // rsi
  HANDLE v248; // rax
  void *v249; // rsi
  HANDLE v250; // rax
  void *v251; // rsi
  HANDLE v252; // rax
  void *v253; // rsi
  HANDLE v254; // rax
  HANDLE v255; // rax
  const void **v256; // r15
  int v257; // r9d
  int v258; // r14d
  int v259; // r9d
  unsigned int v260; // eax
  unsigned int v261; // esi
  HANDLE v262; // rax
  _DWORD *v263; // rsi
  void *v264; // rcx
  void *v265; // rcx
  HANDLE v266; // rax
  int v267; // esi
  int v268; // eax
  int v269; // ecx
  unsigned int v270; // eax
  int v271; // eax
  unsigned int v272; // r9d
  unsigned int *v273; // rcx
  unsigned int v274; // r15d
  int v275; // r10d
  int v276; // r10d
  unsigned __int64 v277; // rax
  unsigned int *v278; // rcx
  unsigned int v279; // r15d
  int v280; // r9d
  int v281; // r10d
  int v282; // r10d
  unsigned __int64 v283; // rax
  int v284; // ecx
  int v285; // r11d
  unsigned int v286; // eax
  unsigned int v287; // esi
  HANDLE v288; // rax
  unsigned int *v289; // rax
  unsigned int *v290; // rsi
  signed int v291; // eax
  unsigned int v292; // edx
  FARPROC v293; // rax
  int v294; // eax
  signed int v295; // r14d
  SIZE_T v296; // r13
  unsigned __int64 v297; // r10
  unsigned __int64 v298; // r15
  unsigned __int64 v299; // r8
  unsigned int v300; // ecx
  __int64 v301; // r11
  unsigned int v302; // eax
  unsigned int v303; // r9d
  _DWORD *v304; // r15
  unsigned int v305; // eax
  unsigned int v306; // r8d
  unsigned int v307; // r9d
  SIZE_T v308; // rcx
  unsigned int v309; // eax
  unsigned int v310; // ecx
  unsigned int v311; // eax
  int v312; // r8d
  HANDLE v313; // rax
  _QWORD *v314; // rsi
  HANDLE v315; // rax
  void *v316; // rax
  unsigned int v317; // eax
  unsigned int v318; // r14d
  HANDLE v319; // rax
  void *v320; // rax
  const void *v321; // r14
  unsigned int v322; // eax
  size_t v323; // r15
  HANDLE v324; // rax
  void *v325; // rax
  void *v326; // r15
  HANDLE v327; // rax
  void *v328; // r15
  HANDLE v329; // rax
  void *v330; // r15
  HANDLE v331; // rax
  HANDLE v332; // rax
  _QWORD *v333; // rsi
  void *v334; // r12
  HANDLE v335; // rax
  void *v336; // r12
  HANDLE v337; // rax
  HANDLE v338; // rax
  HANDLE v339; // rax
  unsigned __int8 *v340; // r12
  unsigned __int64 v341; // r14
  void *v342; // rax
  void *v343; // rdx
  int v344; // r11d
  DirectUI *v345; // r15
  unsigned __int8 *v346; // rax
  DirectUI *v347; // r10
  int v348; // esi
  unsigned int v349; // r8d
  int v350; // r13d
  char v351; // r9
  unsigned __int8 *v352; // r12
  int v353; // eax
  int v354; // ecx
  unsigned int v355; // esi
  char v356; // r9
  unsigned __int64 v357; // r12
  int v358; // r13d
  int v359; // ebx
  unsigned int v360; // r14d
  int v361; // r15d
  unsigned int v362; // r8d
  unsigned __int8 *v363; // rcx
  unsigned int v364; // r10d
  int v365; // r11d
  int v366; // r9d
  int v367; // eax
  int v368; // r9d
  int v369; // esi
  int v370; // r11d
  unsigned int v371; // esi
  unsigned int v372; // r11d
  int v373; // esi
  unsigned int v374; // r11d
  int v375; // esi
  unsigned int v376; // r11d
  int v377; // esi
  unsigned int v378; // r11d
  int v379; // esi
  unsigned int v380; // r11d
  unsigned int v381; // r8d
  unsigned int v382; // r11d
  int v383; // r8d
  unsigned int v384; // r11d
  int v385; // r8d
  int v386; // r11d
  unsigned int v387; // r8d
  unsigned int v388; // r11d
  int v389; // r8d
  unsigned int v390; // r11d
  unsigned int v391; // r8d
  int v392; // ecx
  int v393; // eax
  unsigned int v394; // ecx
  int v395; // r11d
  _BYTE *v396; // rcx
  unsigned __int64 k; // rax
  DirectUI *v398; // rsi
  int v399; // r14d
  unsigned int v400; // r9d
  _DWORD *v401; // r13
  HANDLE v402; // rax
  int v403; // r10d
  int v404; // r14d
  int v405; // r9d
  unsigned int v406; // r10d
  SIZE_T v407; // r12
  int v408; // r10d
  int v409; // r9d
  unsigned int v410; // r9d
  void *v411; // r11
  void *v412; // rsi
  void *v413; // r13
  size_t v414; // r9
  size_t v415; // r11
  int *v416; // r9
  SIZE_T v417; // r11
  int v418; // eax
  unsigned __int64 v419; // r9
  unsigned int v420; // r10d
  HANDLE v421; // rax
  void *v422; // r15
  HANDLE v423; // rax
  _QWORD *v424; // r15
  void *v425; // rsi
  HANDLE v426; // rax
  void *v427; // rsi
  HANDLE v428; // rax
  void *v429; // rsi
  HANDLE v430; // rax
  HANDLE v431; // rax
  void *v432; // rsi
  HANDLE v433; // rax
  void *v434; // rsi
  HANDLE v435; // rax
  _QWORD *v436; // rsi
  void *v437; // r15
  HANDLE v438; // rax
  void *v439; // r15
  HANDLE v440; // rax
  void *v441; // r15
  HANDLE v442; // rax
  HANDLE v443; // rax
  void *v444; // rsi
  HANDLE v445; // rax
  int v446; // r9d
  int *v447; // rax
  LPVOID v448; // rcx
  unsigned int v449; // r10d
  int v450; // r9d
  int v451; // r9d
  _QWORD *v452; // rax
  LPVOID v453; // rcx
  unsigned int v454; // r10d
  int v455; // r9d
  int v456; // r9d
  _DWORD *v457; // rax
  LPVOID v458; // rcx
  unsigned int v459; // r10d
  int v460; // r9d
  int v461; // r10d
  void *v462; // r11
  unsigned int *v463; // rcx
  unsigned int v464; // esi
  int v465; // r9d
  int v466; // r9d
  unsigned int *v467; // rax
  unsigned int v468; // esi
  unsigned int *v469; // rcx
  unsigned int v470; // r15d
  unsigned int v471; // r10d
  const void *v472; // r11
  int v473; // r9d
  int v474; // r9d
  _DWORD *v475; // rax
  int v476; // ecx
  void *v477; // rbx
  HANDLE v478; // rax
  void *v479; // rbx
  HANDLE v480; // rax
  HANDLE v481; // rax
  HANDLE v482; // rax
  int v483; // ebx
  int *v484; // r10
  unsigned __int64 v485; // r10
  unsigned int v486; // r9d
  int v487; // r11d
  int v488; // esi
  _DWORD *v489; // r10
  void *v490; // rcx
  unsigned int v491; // r10d
  int *v492; // r10
  unsigned __int64 v493; // r10
  unsigned int v494; // r9d
  int v495; // r11d
  int v496; // esi
  unsigned int *v497; // r10
  const void *v498; // rdx
  void *v499; // rcx
  unsigned int v500; // r10d
  int *v501; // r10
  unsigned __int64 v502; // r10
  unsigned int v503; // r9d
  int v504; // r11d
  _DWORD *v505; // r10
  _QWORD *v506; // rax
  unsigned int v507; // ecx
  unsigned int v508; // r9d
  void *v509; // r11
  unsigned int v510; // r13d
  _QWORD *v511; // r12
  int v512; // esi
  void *v513; // r9
  __int64 *v514; // r11
  unsigned int v515; // eax
  unsigned int v516; // esi
  HANDLE v517; // rax
  char *v518; // rax
  char *v519; // r15
  unsigned int v520; // r10d
  size_t v521; // rcx
  HANDLE v522; // rax
  int v523; // esi
  _QWORD *v524; // r15
  int v525; // esi
  size_t v526; // r13
  DirectUI *v527; // rsi
  unsigned __int8 *v528; // r8
  unsigned __int8 v529; // dl
  unsigned __int64 i; // rcx
  unsigned int v531; // r10d
  int v532; // r11d
  _BYTE *v533; // r9
  unsigned int v534; // eax
  int v535; // r11d
  char v536; // r10
  int v537; // edi
  size_t v538; // rcx
  int v539; // r8d
  unsigned int v540; // ecx
  unsigned int v541; // r11d
  int v542; // ecx
  char v543; // bl
  int v544; // ecx
  _BYTE *v545; // rdx
  SIZE_T v546; // rdi
  unsigned int v547; // r12d
  int v548; // r15d
  int v549; // r14d
  int v550; // esi
  unsigned __int8 *v551; // r8
  unsigned int v552; // r13d
  int v553; // r9d
  int v554; // r8d
  size_t v555; // rax
  int v556; // r8d
  int v557; // r11d
  unsigned int v558; // r10d
  int v559; // r11d
  int v560; // r10d
  int v561; // r11d
  unsigned int v562; // r10d
  int v563; // r11d
  int v564; // r10d
  int v565; // r11d
  unsigned int v566; // r10d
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
  unsigned int v578; // r10d
  unsigned int v579; // r11d
  unsigned int v580; // esi
  HANDLE v581; // rax
  _DWORD *v582; // rax
  _DWORD *v583; // rbx
  HANDLE v584; // rax
  void *v585; // rax
  HANDLE v586; // rax
  _OWORD *v587; // rax
  HANDLE v588; // rax
  _QWORD *v589; // rax
  void *v590; // r13
  HANDLE v591; // rax
  void *v592; // r13
  HANDLE v593; // rax
  HANDLE v594; // rax
  HANDLE v595; // rax
  void *v596; // rbx
  HANDLE v597; // rax
  void *v598; // rbx
  HANDLE v599; // rax
  void *v600; // rbx
  HANDLE v601; // rax
  void *v602; // rbx
  HANDLE v603; // rax
  HANDLE v604; // rax
  const void **v605; // r15
  int v606; // esi
  int v607; // r9d
  int v608; // r9d
  unsigned int v609; // eax
  unsigned int v610; // ebx
  HANDLE v611; // rax
  _DWORD *v612; // rbx
  SIZE_T v613; // rcx
  SIZE_T v614; // rcx
  HANDLE v615; // rax
  int v616; // eax
  int v617; // ecx
  unsigned int v618; // eax
  int v619; // eax
  unsigned int v620; // r9d
  unsigned int *v621; // rcx
  int v622; // ebx
  unsigned int v623; // r15d
  int v624; // ebx
  unsigned __int64 v625; // rax
  unsigned int *v626; // rcx
  int v627; // ebx
  unsigned int v628; // r15d
  int v629; // r9d
  int v630; // ebx
  unsigned __int64 v631; // rax
  int v632; // ecx
  int v633; // r10d
  int v634; // r11d
  unsigned int v635; // eax
  unsigned int v636; // ebx
  HANDLE v637; // rax
  _DWORD *v638; // rax
  _DWORD *v639; // rbx
  signed int LastError; // eax
  unsigned int v641; // edx
  FARPROC ProcAddress; // rax
  int v643; // eax
  signed int v644; // esi
  __int64 v645; // r11
  unsigned __int64 v646; // r15
  unsigned __int64 v647; // r8
  unsigned int v648; // ecx
  __int64 v649; // rbx
  unsigned int v650; // eax
  unsigned int v651; // r9d
  unsigned __int64 v652; // r10
  unsigned int v653; // eax
  unsigned int v654; // r8d
  unsigned int v655; // r9d
  SIZE_T v656; // rcx
  unsigned int v657; // eax
  unsigned int v658; // ecx
  unsigned int v659; // eax
  int v660; // r8d
  HANDLE v661; // rax
  _DWORD *v662; // rax
  _QWORD *v663; // rbx
  unsigned int v664; // eax
  size_t v665; // rsi
  HANDLE v666; // rax
  void *v667; // rax
  unsigned int v668; // eax
  unsigned int v669; // esi
  HANDLE v670; // rax
  void *v671; // rax
  const void *v672; // r15
  unsigned int v673; // eax
  size_t v674; // rsi
  HANDLE v675; // rax
  void *v676; // rax
  void *v677; // r15
  HANDLE v678; // rax
  void *v679; // r15
  HANDLE v680; // rax
  void *v681; // r15
  HANDLE v682; // rax
  HANDLE v683; // rax
  _QWORD *v684; // rbx
  void *v685; // r15
  HANDLE v686; // rax
  void *v687; // r15
  HANDLE v688; // rax
  void *v689; // r15
  HANDLE v690; // rax
  HANDLE v691; // rax
  __int64 *v692; // r13
  unsigned __int64 v693; // rsi
  DirectUI *v694; // rax
  void *v695; // rdx
  unsigned int v696; // r11d
  DirectUI *v697; // r15
  unsigned __int8 *v698; // rax
  _BYTE *v699; // r9
  int v700; // r13d
  int v701; // r10d
  unsigned int v702; // r8d
  int v703; // ebx
  char v704; // di
  unsigned __int8 *v705; // r11
  int v706; // eax
  unsigned int v707; // r10d
  int v708; // ecx
  char v709; // bl
  int v710; // ebx
  _BYTE *v711; // r12
  SIZE_T v712; // r15
  unsigned __int8 *v713; // r14
  unsigned int v714; // esi
  int v715; // r9d
  int v716; // r8d
  int v717; // eax
  int v718; // r9d
  int v719; // r11d
  int v720; // r8d
  int v721; // r10d
  unsigned int v722; // r11d
  unsigned int v723; // r10d
  unsigned int v724; // r11d
  unsigned int v725; // r10d
  unsigned int v726; // r11d
  int v727; // r10d
  unsigned int v728; // r11d
  int v729; // r10d
  unsigned int v730; // r11d
  unsigned int v731; // r10d
  unsigned int v732; // r11d
  unsigned int v733; // r10d
  unsigned int v734; // r11d
  int v735; // r10d
  unsigned int v736; // r11d
  int v737; // r10d
  int v738; // r11d
  unsigned int v739; // r10d
  unsigned int v740; // r11d
  unsigned int v741; // r10d
  unsigned int v742; // r11d
  unsigned int v743; // r10d
  unsigned int v744; // ecx
  unsigned __int64 j; // rax
  DirectUI *v746; // rbx
  int v747; // edi
  unsigned int v748; // r9d
  _DWORD *v749; // r13
  HANDLE v750; // rax
  int v751; // esi
  int v752; // r9d
  SIZE_T v753; // r15
  int v754; // r10d
  int v755; // r9d
  unsigned int v756; // r9d
  void *v757; // r11
  void *v758; // rbx
  void *v759; // r13
  unsigned __int64 v760; // r9
  SIZE_T v761; // r11
  int *v762; // r9
  SIZE_T v763; // r11
  int v764; // eax
  unsigned __int64 v765; // r9
  unsigned int v766; // r10d
  HANDLE v767; // rax
  void *v768; // rbx
  HANDLE v769; // rax
  _QWORD *v770; // r15
  void *v771; // rbx
  HANDLE v772; // rax
  void *v773; // rbx
  HANDLE v774; // rax
  void *v775; // rbx
  HANDLE v776; // rax
  HANDLE v777; // rax
  void *v778; // rbx
  HANDLE v779; // rax
  void *v780; // rbx
  HANDLE v781; // rax
  void *v782; // rbx
  HANDLE v783; // rax
  void *v784; // rbx
  HANDLE v785; // rax
  void *v786; // rbx
  HANDLE v787; // rax
  HANDLE v788; // rax
  void *v789; // rbx
  HANDLE v790; // rax
  unsigned int *v791; // rbx
  unsigned int v792; // r9d
  int v793; // r10d
  int *v794; // rax
  __int64 v795; // r10
  int v796; // r9d
  int v797; // r9d
  _QWORD *v798; // rax
  CTryHarderFactory *v799; // rcx
  int v801; // [rsp+30h] [rbp-D0h]
  int v802; // [rsp+30h] [rbp-D0h]
  unsigned int dwBytes; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int dwBytes_4; // [rsp+38h] [rbp-C8h] BYREF
  void *v805; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v806; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int8 v807; // [rsp+4Ch] [rbp-B4h]
  SIZE_T v808; // [rsp+50h] [rbp-B0h] BYREF
  SIZE_T v809; // [rsp+58h] [rbp-A8h] BYREF
  void *v810; // [rsp+60h] [rbp-A0h] BYREF
  size_t v811; // [rsp+68h] [rbp-98h] BYREF
  LPVOID v812; // [rsp+70h] [rbp-90h]
  size_t v813; // [rsp+78h] [rbp-88h] BYREF
  LPVOID lpMem; // [rsp+80h] [rbp-80h]
  int v815; // [rsp+88h] [rbp-78h]
  int v816; // [rsp+8Ch] [rbp-74h]
  int v817; // [rsp+90h] [rbp-70h]
  int v818; // [rsp+94h] [rbp-6Ch]
  int v819; // [rsp+98h] [rbp-68h]
  int v820; // [rsp+9Ch] [rbp-64h]
  int v821; // [rsp+A0h] [rbp-60h]
  int v822; // [rsp+A4h] [rbp-5Ch]
  unsigned int v823; // [rsp+A8h] [rbp-58h]
  int v824; // [rsp+ACh] [rbp-54h]
  SIZE_T v825; // [rsp+B0h] [rbp-50h] BYREF
  void *v826; // [rsp+B8h] [rbp-48h] BYREF
  size_t v827; // [rsp+C0h] [rbp-40h] BYREF
  LPVOID v828; // [rsp+C8h] [rbp-38h]
  int v829; // [rsp+D0h] [rbp-30h]
  unsigned int v830; // [rsp+D4h] [rbp-2Ch]
  unsigned int v831; // [rsp+D8h] [rbp-28h]
  void *v832; // [rsp+E0h] [rbp-20h] BYREF
  SIZE_T v833; // [rsp+E8h] [rbp-18h] BYREF
  void *v834; // [rsp+F0h] [rbp-10h] BYREF
  int v835; // [rsp+F8h] [rbp-8h]
  size_t pcchLength; // [rsp+100h] [rbp+0h] BYREF
  SIZE_T v837; // [rsp+108h] [rbp+8h] BYREF
  unsigned int v838; // [rsp+110h] [rbp+10h] BYREF
  unsigned int v839; // [rsp+114h] [rbp+14h] BYREF
  unsigned int v840; // [rsp+118h] [rbp+18h]
  unsigned __int64 v841; // [rsp+120h] [rbp+20h]
  LPVOID v842; // [rsp+128h] [rbp+28h]
  int v843; // [rsp+130h] [rbp+30h]
  int v844; // [rsp+134h] [rbp+34h]
  SIZE_T v845; // [rsp+138h] [rbp+38h]
  unsigned int v846; // [rsp+140h] [rbp+40h]
  unsigned int v847; // [rsp+148h] [rbp+48h]
  int v848; // [rsp+150h] [rbp+50h]
  int v849; // [rsp+154h] [rbp+54h]
  int v850; // [rsp+158h] [rbp+58h]
  unsigned int v851; // [rsp+15Ch] [rbp+5Ch]
  unsigned int v852; // [rsp+160h] [rbp+60h] BYREF
  unsigned int v853; // [rsp+164h] [rbp+64h]
  int v854; // [rsp+168h] [rbp+68h]
  unsigned int v855; // [rsp+16Ch] [rbp+6Ch]
  unsigned int v856; // [rsp+170h] [rbp+70h]
  unsigned int v857; // [rsp+174h] [rbp+74h] BYREF
  unsigned int v858; // [rsp+178h] [rbp+78h]
  int v859; // [rsp+17Ch] [rbp+7Ch]
  int v860; // [rsp+180h] [rbp+80h]
  int v861; // [rsp+184h] [rbp+84h]
  DirectUI *v862; // [rsp+188h] [rbp+88h]
  DirectUI *v863; // [rsp+190h] [rbp+90h]
  LPVOID v864; // [rsp+198h] [rbp+98h]
  unsigned int v865; // [rsp+1A0h] [rbp+A0h]
  unsigned int v866; // [rsp+1A4h] [rbp+A4h]
  unsigned int v867; // [rsp+1A8h] [rbp+A8h]
  int v868; // [rsp+1ACh] [rbp+ACh]
  int v869; // [rsp+1B0h] [rbp+B0h]
  int Instance; // [rsp+1B4h] [rbp+B4h]
  unsigned int v871; // [rsp+1B8h] [rbp+B8h] BYREF
  unsigned int v872; // [rsp+1BCh] [rbp+BCh]
  SIZE_T v873; // [rsp+1C0h] [rbp+C0h] BYREF
  unsigned int v874; // [rsp+1C8h] [rbp+C8h]
  int v875; // [rsp+1CCh] [rbp+CCh]
  LPVOID v876; // [rsp+1D0h] [rbp+D0h]
  unsigned int v877; // [rsp+1D8h] [rbp+D8h] BYREF
  unsigned __int64 v878; // [rsp+1E0h] [rbp+E0h]
  LPVOID v879; // [rsp+1E8h] [rbp+E8h]
  LPVOID v880; // [rsp+1F0h] [rbp+F0h]
  LPVOID v881; // [rsp+1F8h] [rbp+F8h]
  int v882; // [rsp+200h] [rbp+100h]
  unsigned int v883; // [rsp+204h] [rbp+104h]
  int *v884; // [rsp+208h] [rbp+108h] BYREF
  int v885; // [rsp+210h] [rbp+110h]
  int v886; // [rsp+218h] [rbp+118h]
  int v887; // [rsp+220h] [rbp+120h]
  int v888; // [rsp+224h] [rbp+124h]
  unsigned int v889; // [rsp+228h] [rbp+128h]
  int v890; // [rsp+22Ch] [rbp+12Ch]
  int v891; // [rsp+230h] [rbp+130h]
  int v892; // [rsp+234h] [rbp+134h]
  int v893; // [rsp+238h] [rbp+138h]
  LPVOID v894; // [rsp+240h] [rbp+140h]
  LPVOID v895; // [rsp+248h] [rbp+148h]
  int v896; // [rsp+250h] [rbp+150h]
  unsigned int v897; // [rsp+254h] [rbp+154h]
  int v898; // [rsp+258h] [rbp+158h]
  int v899; // [rsp+25Ch] [rbp+15Ch]
  DirectUI *v900; // [rsp+260h] [rbp+160h]
  __int64 *v901; // [rsp+268h] [rbp+168h]
  int v902; // [rsp+270h] [rbp+170h]
  unsigned int v903; // [rsp+278h] [rbp+178h]
  unsigned int v904; // [rsp+27Ch] [rbp+17Ch]
  unsigned int v905; // [rsp+280h] [rbp+180h]
  unsigned int v906; // [rsp+284h] [rbp+184h]
  int v907; // [rsp+288h] [rbp+188h]
  unsigned __int64 v908; // [rsp+290h] [rbp+190h]
  size_t v909; // [rsp+298h] [rbp+198h]
  size_t v910; // [rsp+2A0h] [rbp+1A0h]
  unsigned __int64 v911; // [rsp+2A8h] [rbp+1A8h]
  size_t v912; // [rsp+2B0h] [rbp+1B0h]
  size_t v913; // [rsp+2B8h] [rbp+1B8h]
  void *v914; // [rsp+2C0h] [rbp+1C0h]
  _QWORD *v915; // [rsp+2C8h] [rbp+1C8h]
  CTryHarderFactory *v916; // [rsp+2D0h] [rbp+1D0h]
  __int64 v917; // [rsp+2D8h] [rbp+1D8h]
  size_t Size; // [rsp+2E0h] [rbp+1E0h]
  unsigned __int64 v919; // [rsp+2E8h] [rbp+1E8h]
  unsigned __int64 v920; // [rsp+2F0h] [rbp+1F0h]
  unsigned __int64 v921; // [rsp+2F8h] [rbp+1F8h]
  SIZE_T v922; // [rsp+300h] [rbp+200h]
  unsigned int v923; // [rsp+308h] [rbp+208h]
  __int64 v924; // [rsp+310h] [rbp+210h]
  __int64 *v925; // [rsp+318h] [rbp+218h]
  __int64 v926; // [rsp+320h] [rbp+220h]
  unsigned __int64 v927; // [rsp+328h] [rbp+228h]
  unsigned __int64 v928; // [rsp+330h] [rbp+230h]
  HMODULE phModule; // [rsp+338h] [rbp+238h] BYREF
  int *v930; // [rsp+340h] [rbp+240h]
  _QWORD *v931; // [rsp+348h] [rbp+248h]
  _DWORD *v932; // [rsp+350h] [rbp+250h]
  void *v933; // [rsp+358h] [rbp+258h]
  unsigned int *v934; // [rsp+360h] [rbp+260h]
  _DWORD *v935; // [rsp+368h] [rbp+268h]
  __int64 v936; // [rsp+370h] [rbp+270h]
  void *v937; // [rsp+378h] [rbp+278h]
  void *v938; // [rsp+380h] [rbp+280h]
  unsigned __int64 v939; // [rsp+388h] [rbp+288h]
  unsigned __int64 v940; // [rsp+390h] [rbp+290h]
  int v941; // [rsp+398h] [rbp+298h]
  __int64 *v942; // [rsp+3A0h] [rbp+2A0h]
  int v943; // [rsp+3A8h] [rbp+2A8h]
  SIZE_T v944; // [rsp+3B0h] [rbp+2B0h]
  __int64 *v945; // [rsp+3B8h] [rbp+2B8h]
  __int64 v946; // [rsp+3C0h] [rbp+2C0h]
  __int64 *v947; // [rsp+3C8h] [rbp+2C8h]
  __int64 v948; // [rsp+3D0h] [rbp+2D0h]
  size_t v949; // [rsp+3D8h] [rbp+2D8h]
  size_t v950; // [rsp+3E0h] [rbp+2E0h]
  HMODULE hModule; // [rsp+3E8h] [rbp+2E8h] BYREF
  void *Src; // [rsp+3F0h] [rbp+2F0h]
  void *v953; // [rsp+3F8h] [rbp+2F8h]
  _QWORD v954[2]; // [rsp+400h] [rbp+300h] BYREF
  int v955; // [rsp+410h] [rbp+310h]
  unsigned int v956; // [rsp+414h] [rbp+314h]
  int v957; // [rsp+418h] [rbp+318h]
  _QWORD v958[2]; // [rsp+420h] [rbp+320h] BYREF
  int v959; // [rsp+430h] [rbp+330h]
  unsigned int v960; // [rsp+434h] [rbp+334h]
  int v961; // [rsp+438h] [rbp+338h]
  _QWORD *v962; // [rsp+440h] [rbp+340h]
  int *v963; // [rsp+448h] [rbp+348h]
  __int64 v964; // [rsp+450h] [rbp+350h]
  struct IObjectCollection *v965; // [rsp+458h] [rbp+358h] BYREF
  unsigned __int64 v966; // [rsp+460h] [rbp+360h] BYREF
  int v967; // [rsp+468h] [rbp+368h]

  v5 = a5;
  v6 = a3;
  v869 = a3;
  v917 = a4;
  v7 = a4;
  v916 = a1;
  *a5 = 0LL;
  v8 = (char)a2;
  v9 = a1;
  v915 = a5;
  Instance = CEnumerableObjectCollection::CreateInstance((__int64)a1, a2, (void **)&v965);
  v10 = Instance;
  if ( Instance >= 0 )
  {
    if ( (v8 & 1) == 0 )
      goto LABEL_1052;
    v884 = 0LL;
    v843 = 0;
    v868 = 0;
    v826 = 0LL;
    v854 = 0;
    v867 = 0;
    v11 = LocalAlloc(0x40u, 4uLL);
    SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v826, (__int64)v11);
    v914 = v826;
    if ( !v826 )
    {
      v12 = -2147024882;
LABEL_1032:
      v483 = v848;
LABEL_1033:
      SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v826);
      if ( v12 >= 0 )
      {
        if ( v483 == 4 )
        {
          v967 = *v884;
          goto LABEL_1046;
        }
      }
      else
      {
        switch ( v12 )
        {
          case -805306316:
            v12 = -1073418222;
LABEL_1036:
            v843 = v12;
LABEL_1046:
            SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v884);
            if ( v843 >= 0 && v967 )
            {
              v10 = CTryHarderFactory::_AddTryHarderPinnedLibrary(v9, v965, v6, (int *)&v809);
              if ( v10 < 0 )
              {
LABEL_1054:
                ((void (__fastcall *)(struct IObjectCollection *))v965->lpVtbl->Release)(v965);
                return (unsigned int)v10;
              }
              if ( (int)v809 < v6 )
                v10 = CTryHarderFactory::_AddTryHarderPinnedOpenSearch(v799, v965, v6, v809);
            }
            else
            {
              v10 = Instance;
            }
LABEL_1052:
            if ( v10 >= 0 )
              v10 = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64, _QWORD *))v965->lpVtbl->QueryInterface)(
                      v965,
                      v7,
                      v5);
            goto LABEL_1054;
          case -805306139:
          case -1073425151:
            v12 = -1073418201;
            break;
          case -805306306:
            v12 = -1073418200;
            goto LABEL_1036;
        }
        if ( v12 != -2147024774 )
          goto LABEL_1036;
      }
      v843 = -1073418210;
      goto LABEL_1046;
    }
    v809 = 0LL;
    v813 = 0LL;
    lpMem = 0LL;
    v13 = 0LL;
    v841 = 0LL;
    v14 = 0LL;
    v842 = 0LL;
    Src = &unk_180678880;
    v875 = 0;
    v844 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v16 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v829 = -1;
    v17 = v16;
    if ( !v16 )
    {
      v12 = -1073741801;
      v801 = -1073741801;
      goto LABEL_86;
    }
    memcpy_0(v16, Src, Size);
    v18 = (unsigned int)Size;
    v13 = v17;
    v808 = (SIZE_T)v17;
    v913 = 8LL;
    v953 = &unk_1806787D0;
    v19 = GetProcessHeap();
    v20 = HeapAlloc(v19, 8u, 8uLL);
    v832 = v20;
    v21 = (SIZE_T)v20;
    if ( !v20 )
    {
      v12 = -1073741801;
      v801 = -1073741801;
LABEL_85:
      v14 = (void *)v809;
LABEL_86:
      v813 = 0LL;
      v76 = lpMem;
      if ( lpMem )
      {
        v77 = GetProcessHeap();
        HeapFree(v77, 0, v76);
        lpMem = 0LL;
      }
      v841 = 0LL;
      v78 = v842;
      if ( v842 )
      {
        v79 = GetProcessHeap();
        HeapFree(v79, 0, v78);
        v842 = 0LL;
      }
      if ( v13 )
      {
        v80 = GetProcessHeap();
        HeapFree(v80, 0, v13);
      }
      if ( v14 )
      {
        v81 = GetProcessHeap();
        HeapFree(v81, 0, v14);
      }
      if ( v12 < 0 )
      {
        v6 = v869;
        v5 = v915;
        v9 = v916;
        v7 = v917;
        goto LABEL_1032;
      }
      if ( !v854 )
      {
LABEL_648:
        v483 = v868;
        v6 = v869;
        v5 = v915;
        v9 = v916;
        v7 = v917;
        v923 = v867;
        v884 = (int *)v914;
        v826 = 0LL;
        goto LABEL_1033;
      }
      v812 = 0LL;
      v827 = 0LL;
      v828 = 0LL;
      v82 = 0LL;
      v878 = 0LL;
      v83 = 0LL;
      v879 = 0LL;
      v937 = &unk_180678880;
      v848 = 0;
      v909 = 160LL;
      v84 = GetProcessHeap();
      v85 = HeapAlloc(v84, 8u, 0xA0uLL);
      v86 = v85;
      if ( !v85 )
      {
LABEL_640:
        v827 = 0LL;
        v477 = v828;
        if ( v828 )
        {
          v478 = GetProcessHeap();
          HeapFree(v478, 0, v477);
          v828 = 0LL;
        }
        v878 = 0LL;
        v479 = v879;
        if ( v879 )
        {
          v480 = GetProcessHeap();
          HeapFree(v480, 0, v479);
          v879 = 0LL;
        }
        if ( v82 )
        {
          v481 = GetProcessHeap();
          HeapFree(v481, 0, v82);
        }
        if ( v83 )
        {
          v482 = GetProcessHeap();
          HeapFree(v482, 0, v83);
        }
        goto LABEL_648;
      }
      memcpy_0(v85, v937, v909);
      v87 = (unsigned int)v909;
      v82 = v86;
      v810 = v86;
      v938 = &unk_1806787D0;
      v910 = 8LL;
      v88 = GetProcessHeap();
      v89 = HeapAlloc(v88, 8u, 8uLL);
      v837 = (SIZE_T)v89;
      v83 = v89;
      if ( !v89 )
      {
LABEL_639:
        v83 = v812;
        goto LABEL_640;
      }
      memcpy_0(v89, v938, v910);
      v90 = v910;
      v812 = v83;
      v939 = __rdtsc();
      dwBytes = 0;
      if ( (int)RtlUIntAdd(4u, 4, &dwBytes_4) < 0
        || (v855 = dwBytes_4, (int)RtlUIntAdd(0, dwBytes_4, &dwBytes) < 0)
        || (int)RtlUIntAdd(v91, v87, &dwBytes_4) < 0
        || (v855 = dwBytes_4, v92 = RtlUIntAdd(dwBytes, dwBytes_4, &dwBytes), (v94 | v92) < 0)
        || (int)RtlUIntAdd(v93, v90, &dwBytes_4) < 0
        || (v855 = dwBytes_4, v95 = RtlUIntAdd(dwBytes, dwBytes_4, &dwBytes), (v98 | v95) < 0)
        || (int)RtlUIntAdd(v97, v96 + 8, &dwBytes_4) < 0
        || (v855 = dwBytes_4, v99 = RtlUIntAdd(dwBytes, dwBytes_4, &dwBytes), (v100 | v99) < 0) )
      {
        v82 = v86;
        goto LABEL_640;
      }
      HIDWORD(v827) = dwBytes;
      v101 = dwBytes;
      v102 = GetProcessHeap();
      v103 = HeapAlloc(v102, 8u, v101);
      if ( !v103 )
        goto LABEL_638;
      v828 = v103;
      LODWORD(v827) = 0;
      v902 = 4;
      if ( (int)RtlULongLongAdd((unsigned __int64)v103, 4LL, (unsigned __int64 *)&v834) < 0
        || v104 + 2 > (unsigned int *)((char *)v104 + HIDWORD(v827)) )
      {
        goto LABEL_638;
      }
      v107 = v834;
      *v104 = v105;
      *v107 = v902;
      v108 = v827 + 1;
      LODWORD(v827) = v827 + 1;
      if ( (_DWORD)v87 )
      {
        if ( v828 == v106 )
        {
          if ( (int)RtlUIntAdd(v105, v87, &dwBytes_4) < 0 )
            goto LABEL_638;
          v903 = dwBytes_4;
          if ( (int)RtlUIntAdd(HIDWORD(v827), dwBytes_4, (unsigned int *)&v827 + 1) < 0 )
            goto LABEL_638;
          v108 = v827 + 1;
          LODWORD(v827) = v827 + 1;
          goto LABEL_658;
        }
        v484 = (int *)v828;
        v826 = v828;
        if ( v108 )
        {
          while ( (int)RtlUIntAdd(4u, *v484, &dwBytes_4) >= 0 )
          {
            v903 = dwBytes_4;
            if ( (int)RtlULongLongAdd(v485, dwBytes_4, (unsigned __int64 *)&v826) < 0 )
              break;
            v484 = (int *)v826;
            if ( v487 + 1 >= v486 )
              goto LABEL_653;
          }
          goto LABEL_638;
        }
LABEL_653:
        v488 = RtlULongLongAdd((unsigned __int64)v484, 4LL, (unsigned __int64 *)&v834);
        if ( v488 < 0 || (char *)v489 + v87 + 4 > (char *)v828 + HIDWORD(v827) )
          goto LABEL_638;
        v490 = v834;
        *v489 = v87;
        memcpy_0(v490, v86, v87);
        v108 = v827 + 1;
        v106 = 0LL;
        LODWORD(v827) = v827 + 1;
        v105 = 4;
      }
      else
      {
        v488 = -1073741811;
      }
      if ( v488 < 0 )
        goto LABEL_638;
LABEL_658:
      if ( v90 )
      {
        if ( v828 == v106 )
        {
          if ( (int)RtlUIntAdd(v105, v90, &dwBytes_4) < 0 )
            goto LABEL_638;
          v904 = dwBytes_4;
          if ( (int)RtlUIntAdd(HIDWORD(v827), dwBytes_4, (unsigned int *)&v827 + 1) < 0 )
            goto LABEL_638;
          v108 = v827 + 1;
          LODWORD(v827) = v827 + 1;
          goto LABEL_673;
        }
        v492 = (int *)v828;
        v826 = v828;
        if ( v108 )
        {
          while ( (int)RtlUIntAdd(4u, *v492, &dwBytes_4) >= 0 )
          {
            v904 = dwBytes_4;
            if ( (int)RtlULongLongAdd(v493, dwBytes_4, (unsigned __int64 *)&v826) < 0 )
              break;
            v492 = (int *)v826;
            if ( v495 + 1 >= v494 )
              goto LABEL_667;
          }
          goto LABEL_638;
        }
LABEL_667:
        v496 = RtlULongLongAdd((unsigned __int64)v492, 4LL, (unsigned __int64 *)&v834);
        if ( v496 < 0 || (char *)v497 + v90 + 4 > (char *)v828 + HIDWORD(v827) )
          goto LABEL_638;
        v498 = (const void *)v837;
        v499 = v834;
        *v497 = v90;
        memcpy_0(v499, v498, v90);
        v108 = v827 + 1;
        LODWORD(v827) = v827 + 1;
        v106 = 0LL;
      }
      else
      {
        v496 = -1073741811;
      }
      if ( v496 < 0 )
        goto LABEL_638;
      v491 = 4;
LABEL_673:
      v940 = v939;
      if ( v828 == v106 )
      {
        if ( (int)RtlUIntAdd(v491, 8, &dwBytes_4) < 0 )
          goto LABEL_638;
        v905 = dwBytes_4;
        if ( (int)RtlUIntAdd(HIDWORD(v827), dwBytes_4, (unsigned int *)&v827 + 1) < 0 )
          goto LABEL_638;
      }
      else
      {
        v501 = (int *)v828;
        v826 = v828;
        if ( v108 )
        {
          while ( (int)RtlUIntAdd(4u, *v501, &dwBytes_4) >= 0 )
          {
            v905 = dwBytes_4;
            if ( (int)RtlULongLongAdd(v502, dwBytes_4, (unsigned __int64 *)&v826) < 0 )
              break;
            v501 = (int *)v826;
            if ( v504 + 1 >= v503 )
              goto LABEL_681;
          }
          goto LABEL_638;
        }
LABEL_681:
        if ( (int)RtlULongLongAdd((unsigned __int64)v501, 4LL, (unsigned __int64 *)&v834) < 0
          || v505 + 3 > (_DWORD *)((char *)v828 + HIDWORD(v827)) )
        {
          goto LABEL_638;
        }
        v506 = v834;
        *v505 = 8;
        v500 = 4;
        *v506 = v940;
      }
      LODWORD(v827) = v827 + 1;
      if ( (int)RtlUIntAdd(v500, v500, &dwBytes_4) >= 0 )
      {
        v906 = dwBytes_4;
        if ( (int)RtlUIntAdd(v507, 8, (unsigned int *)&v825) >= 0 )
        {
          v906 = v825;
          if ( (int)RtlUIntAdd(v508, v825, &dwBytes_4) >= 0 )
          {
            LODWORD(v809) = dwBytes_4;
            v510 = (unsigned int)v509;
            v805 = v509;
            v511 = v509;
            v881 = v509;
            v864 = v509;
            LODWORD(v825) = (_DWORD)v509;
            pcchLength = (size_t)v509;
            v830 = (unsigned int)v509;
            v826 = v509;
            v832 = v509;
            v858 = (unsigned int)v509;
            v911 = __rdtsc();
            v838 = 8;
            v512 = RtlUIntAdd(8u, SHIDWORD(v827), &v838);
            if ( v512 >= 0 )
            {
              v515 = (v838 + 7) & 0xFFFFFFF8;
              if ( v515 >= v838 )
              {
                v838 = (v838 + 7) & 0xFFFFFFF8;
                v516 = v515;
                v517 = GetProcessHeap();
                v518 = (char *)HeapAlloc(v517, 8u, v516);
                v514 = 0LL;
                v519 = v518;
                if ( v518 )
                {
                  v811 = (size_t)v518;
                  *(_DWORD *)v518 = v827;
                  v512 = RtlULongLongAdd((unsigned __int64)v518, 4LL, &v811);
                  if ( v512 < 0
                    || (v521 = v811, *(_DWORD *)v811 = HIDWORD(v827),
                                     v512 = RtlULongLongAdd(v521, v520, &v811),
                                     v512 < 0) )
                  {
                    v513 = v511;
                  }
                  else
                  {
                    *(_QWORD *)&v519[v838 - 8] = v911;
                    memcpy_0((void *)v811, v828, HIDWORD(v827));
                    v510 = v838;
                    v514 = 0LL;
                    v513 = v519;
                    v805 = v519;
                    v519 = 0LL;
                  }
                  if ( v519 )
                  {
                    v522 = GetProcessHeap();
                    HeapFree(v522, 0, v519);
                    v513 = v805;
                    v514 = 0LL;
                  }
                }
                else
                {
                  v512 = -1073741801;
                  v513 = v511;
                }
              }
              else
              {
                v512 = -1073741675;
              }
            }
            v523 = v512 | 0x10000000;
            if ( v523 < 0 )
              goto LABEL_986;
            v945 = v514;
            v524 = v514;
            v946 = (__int64)v514;
            v947 = v514;
            v948 = (__int64)v514;
            v895 = v514;
            v944 = (SIZE_T)v514;
            v901 = v514;
            if ( v513 )
            {
              v527 = (DirectUI *)v510;
              v526 = 0LL;
              v900 = v527;
              if ( v527
                && (v833 = (SIZE_T)v527 + 8,
                    v526 = (size_t)DirectUI::HAlloc((DirectUI *)((char *)v527 + 8)),
                    (v873 = v526) != 0) )
              {
                v528 = (unsigned __int8 *)v805;
                v529 = 0;
                v807 = 0;
                for ( i = 0LL; i < (unsigned __int64)v527; ++i )
                  v529 ^= *((_BYTE *)v805 + i);
                v807 = v529;
                v531 = 0;
                v823 = 0;
                dwBytes = 0;
                v532 = -1;
                v824 = 0;
                v533 = (_BYTE *)v526;
                v966 = 0xC81ECB17B1B54A58uLL;
                v818 = -1;
                v534 = (unsigned __int8)v527 & 7;
                if ( ((unsigned __int8)v527 & 7) != 0 )
                {
                  v535 = 0;
                  v824 = 0;
                  dwBytes = 0;
                  v536 = 56;
                  v537 = 0;
                  do
                  {
                    v538 = (size_t)(v528 + 1);
                    v539 = *v528;
                    v811 = v538;
                    if ( v535 >= 4 )
                    {
                      v540 = (v539 << v536) | dwBytes;
                      dwBytes = v540;
                    }
                    else
                    {
                      v540 = dwBytes;
                      v537 |= v539 << (v536 - 32);
                    }
                    v528 = (unsigned __int8 *)v811;
                    ++v535;
                    v536 -= 8;
                  }
                  while ( v535 < (int)v534 );
                  v824 = v537;
                  v531 = v537 ^ 0xB17A307A;
                  v541 = v540 ^ 0x42F6B18D;
                  v823 = v537 ^ 0xB17A307A;
                  v542 = 0;
                  v818 = v541;
                  if ( ((unsigned __int8)v527 & 7) != 0 )
                  {
                    do
                    {
                      v837 = (SIZE_T)(v533 + 1);
                      if ( v542 >= 4 )
                      {
                        v541 = __ROL4__(v541, 8);
                        v543 = v541;
                      }
                      else
                      {
                        v531 = __ROL4__(v531, 8);
                        v543 = v531;
                      }
                      *v533 = v543;
                      ++v542;
                      v533 = (_BYTE *)v837;
                    }
                    while ( v542 < (int)v534 );
                    v531 = v823;
                    v541 = v818;
                  }
                  if ( v534 <= 4 )
                  {
                    v532 = 0;
                    v818 = 0;
                    if ( v534 < 4 )
                    {
                      v531 = v531 >> (8 * (4 - v534)) << (8 * (4 - v534));
                      v823 = v531;
                    }
                  }
                  else
                  {
                    v532 = v541 >> (8 * (8 - v534)) << (8 * (8 - v534));
                    v818 = v532;
                  }
                }
                v837 = (unsigned __int64)v527 >> 3;
                if ( (unsigned __int64)v527 >> 3 )
                {
                  v544 = HIDWORD(v966);
                  v545 = v533 + 7;
                  v546 = v837;
                  v547 = dwBytes;
                  v548 = v824;
                  LODWORD(v876) = HIWORD(HIDWORD(v966));
                  v549 = HIWORD(HIDWORD(v966));
                  v821 = 19032;
                  v806 = 19032;
                  dwBytes_4 = WORD1(v966);
                  LODWORD(v808) = WORD2(v966);
                  v550 = WORD2(v966);
                  v551 = v528 + 2;
                  v552 = HIDWORD(v966) ^ 0xB1B54A58;
                  v811 = (size_t)v551;
                  do
                  {
                    v553 = v551[1] | ((*v551 | ((*(v551 - 1) | (*(v551 - 2) << 8)) << 8)) << 8);
                    v554 = *(unsigned __int8 *)(v811 + 4) | ((*(unsigned __int8 *)(v811 + 3) | (v551[2] << 8)) << 8);
                    v555 = v811;
                    v811 += 8LL;
                    v556 = *(unsigned __int8 *)(v555 + 5) | (v554 << 8);
                    v557 = v556 ^ v532;
                    v558 = v553 ^ v544 ^ (v557 - v806) ^ v531;
                    v559 = (__ROR4__(v558, 7) + WORD1(v966) * __ROR4__(v558 ^ v544, 15)) ^ v557;
                    v560 = (v550 * __ROR4__(v559 - 1313519016, 9) - __ROR4__(v559, 10)) ^ v558;
                    v561 = (__ROL4__(v560, 5) + v549 * __ROL4__(v550 ^ v560, 4)) ^ v559;
                    v562 = (HIDWORD(v966) - (v561 ^ 0xB1B54A58)) ^ v560;
                    v563 = (WORD1(v966) * (v562 - v821) - (v562 >> 6)) ^ v561;
                    v564 = (v821 * (v550 ^ __ROR4__(v563, 15))) ^ v562;
                    v565 = (v550 * (v549 + __ROR4__(~v564, 3))) ^ v563;
                    v566 = (v565 - v806 - HIDWORD(v966)) ^ v564;
                    v567 = (dwBytes_4 * (v566 ^ v549)) ^ __ROR4__(v566, 10) ^ v565;
                    v568 = __ROR4__(v567, 3) ^ (v550 * __ROL4__(v821 ^ v567, 6)) ^ v566;
                    v569 = (v821 * (__ROR4__(v568, 15) - v549)) ^ v567;
                    v570 = (v569 >> 15) ^ (v806 * __ROL4__(v569 - v550, 3)) ^ (v569 >> 1) ^ (v806 * (v569 ^ v549)) ^ v568;
                    v571 = (WORD1(v966) * (v570 - v550) - (v570 >> 13)) ^ v569;
                    v572 = __ROR4__(v571, 11) ^ (v550 * __ROR4__(-1313519016 - v571, 9)) ^ v570;
                    v573 = (v572 - v549 + 1313519016) ^ v571;
                    v574 = (v806 * (dwBytes_4 ^ v573) - __ROR4__(v573, 7)) ^ v572;
                    v575 = (WORD1(v966) * __ROL4__(v574 ^ v549, 4) - __ROR4__(v574, 16)) ^ v573;
                    v576 = (__ROR4__(v575, 4) + v550 * __ROR4__(-1313519016 - v575, 10)) ^ v574;
                    v577 = __ROR4__(v576, 9) ^ (v549 * __ROR4__(v576 + 1313519016, 4)) ^ v575;
                    v578 = (v806 * __ROL4__(v577 ^ HIDWORD(v966), 8) - __ROL4__(v577, 2)) ^ v576;
                    v579 = (WORD1(v966) * __ROR4__(HIDWORD(v966) - v578, 11) - __ROR4__(v578, 12)) ^ v577;
                    v544 = HIDWORD(v966);
                    LODWORD(v555) = (v579 >> 8) ^ (v550 * (v579 ^ WORD1(v966))) ^ v578;
                    v823 = v548 ^ v555;
                    v548 = v553;
                    LODWORD(v555) = v547 ^ v552 ^ v579 ^ v555;
                    v547 = v556;
                    v551 = (unsigned __int8 *)v811;
                    v818 = v555;
                    *(v545 - 4) = v823;
                    v823 = __ROR4__(v823, 8);
                    *v545 = v818;
                    v818 = __ROR4__(v818, 8);
                    *(v545 - 5) = v823;
                    v823 = __ROR4__(v823, 8);
                    *(v545 - 1) = v818;
                    v818 = __ROR4__(v818, 8);
                    *(v545 - 6) = v823;
                    v823 = __ROR4__(v823, 8);
                    *(v545 - 2) = v818;
                    v818 = __ROR4__(v818, 8);
                    *(v545 - 7) = v823;
                    *(v545 - 3) = v818;
                    v545 += 8;
                    v531 = __ROR4__(v823, 8);
                    v532 = __ROR4__(v818, 8);
                    v823 = v531;
                    v818 = v532;
                    --v546;
                  }
                  while ( v546 );
                  v529 = v807;
                  v12 = v801;
                  v511 = v826;
                  v524 = v901;
                  v527 = v900;
                  v526 = v873;
                }
                *(_QWORD *)((char *)v527 + v526) = v529;
                v580 = v833;
                v944 = v833;
                v895 = (LPVOID)v526;
                v945 = &qword_180678920;
                v946 = 8LL;
                v948 = 160LL;
                v947 = (__int64 *)xmmword_1806787E0;
                v581 = GetProcessHeap();
                v582 = HeapAlloc(v581, 8u, 0x30uLL);
                v583 = v582;
                if ( v582 )
                {
                  *v582 = v580;
                  v584 = GetProcessHeap();
                  v585 = HeapAlloc(v584, 8u, v580);
                  if ( v585 )
                  {
                    *((_QWORD *)v583 + 1) = v585;
                    memcpy_0(v585, (const void *)v526, v580);
                    v583[4] = 160;
                    v586 = GetProcessHeap();
                    v587 = HeapAlloc(v586, 8u, 0xA0uLL);
                    v526 = 0LL;
                    if ( !v587 )
                      goto LABEL_730;
                    *((_QWORD *)v583 + 3) = v587;
                    *v587 = xmmword_1806787E0[0];
                    v587[1] = xmmword_1806787E0[1];
                    v587[2] = xmmword_1806787E0[2];
                    v587[3] = xmmword_1806787E0[3];
                    v587[4] = xmmword_1806787E0[4];
                    v587[5] = xmmword_1806787E0[5];
                    v587[6] = xmmword_1806787E0[6];
                    v587[7] = xmmword_1806787E0[7];
                    v587[8] = xmmword_1806787E0[8];
                    v587[9] = xmmword_1806787E0[9];
                    v583[8] = 8;
                    v588 = GetProcessHeap();
                    v589 = HeapAlloc(v588, 8u, 8uLL);
                    if ( v589 )
                    {
                      *((_QWORD *)v583 + 5) = v589;
                      v524 = v583;
                      *v589 = qword_180678920;
                      v525 = 0;
                      v583 = 0LL;
                    }
                    else
                    {
LABEL_730:
                      v525 = -1073741801;
                    }
                  }
                  else
                  {
                    v525 = -1073741801;
                    v526 = 0LL;
                  }
                  if ( v583 )
                  {
                    v590 = (void *)*((_QWORD *)v583 + 1);
                    if ( v590 )
                    {
                      v591 = GetProcessHeap();
                      HeapFree(v591, 0, v590);
                      *((_QWORD *)v583 + 1) = 0LL;
                    }
                    v592 = (void *)*((_QWORD *)v583 + 3);
                    if ( v592 )
                    {
                      v593 = GetProcessHeap();
                      HeapFree(v593, 0, v592);
                      *((_QWORD *)v583 + 3) = 0LL;
                    }
                    v526 = *((_QWORD *)v583 + 5);
                    if ( v526 )
                    {
                      v594 = GetProcessHeap();
                      HeapFree(v594, 0, (LPVOID)v526);
                      v526 = 0LL;
                      *((_QWORD *)v583 + 5) = 0LL;
                    }
                    v595 = GetProcessHeap();
                    HeapFree(v595, 0, v583);
                  }
                }
                else
                {
                  v525 = -1073741801;
                  v526 = 0LL;
                }
                if ( v525 >= 0 )
                {
                  v881 = v524;
                  v524 = (_QWORD *)v526;
                }
              }
              else
              {
                v525 = -1073741823;
              }
              v596 = v895;
              if ( v895 )
              {
                v597 = GetProcessHeap();
                HeapFree(v597, 0, v596);
                v895 = (LPVOID)v526;
              }
              if ( v524 )
              {
                v598 = (void *)v524[1];
                if ( v598 )
                {
                  v599 = GetProcessHeap();
                  HeapFree(v599, 0, v598);
                  v524[1] = v526;
                }
                v600 = (void *)v524[3];
                if ( v600 )
                {
                  v601 = GetProcessHeap();
                  HeapFree(v601, 0, v600);
                  v524[3] = v526;
                }
                v602 = (void *)v524[5];
                if ( v602 )
                {
                  v603 = GetProcessHeap();
                  HeapFree(v603, 0, v602);
                  v524[5] = v526;
                }
                v604 = GetProcessHeap();
                HeapFree(v604, 0, v524);
              }
            }
            else
            {
              v525 = -1073741811;
              v526 = 0LL;
            }
            v523 = v525 | 0x10000000;
            if ( v523 < 0 )
              goto LABEL_986;
            v605 = (const void **)v881;
            dwBytes = 4;
            v606 = RtlUIntAdd(4u, *(_DWORD *)v881, &dwBytes);
            if ( v606 < 0
              || (v606 = RtlUIntAdd(dwBytes, v607, &dwBytes), v606 < 0)
              || (v606 = RtlUIntAdd(dwBytes, *((_DWORD *)v605 + 4), &dwBytes), v606 < 0)
              || (v606 = RtlUIntAdd(dwBytes, v608, &dwBytes), v606 < 0) )
            {
              v609 = v856;
            }
            else
            {
              v606 = RtlUIntAdd(dwBytes, *((_DWORD *)v605 + 8), &dwBytes);
              v609 = v856;
              if ( v606 >= 0 )
                v609 = dwBytes;
              v856 = v609;
            }
            if ( v606 >= 0 )
            {
              v610 = v609;
              v611 = GetProcessHeap();
              v612 = HeapAlloc(v611, 8u, v610);
              if ( v612 )
              {
                *v612 = *(_DWORD *)v605;
                v808 = (SIZE_T)v612;
                v606 = RtlULongLongAdd((unsigned __int64)v612, 4LL, &v808);
                if ( v606 >= 0 )
                {
                  memcpy_0((void *)v808, v605[1], *(unsigned int *)v605);
                  v606 = RtlULongLongAdd(v808, *(unsigned int *)v605, &v808);
                  if ( v606 >= 0 )
                  {
                    v613 = v808;
                    *(_DWORD *)v808 = *((_DWORD *)v605 + 4);
                    v606 = RtlULongLongAdd(v613, 4LL, &v808);
                    if ( v606 >= 0 )
                    {
                      memcpy_0((void *)v808, v605[3], *((unsigned int *)v605 + 4));
                      v606 = RtlULongLongAdd(v808, *((unsigned int *)v605 + 4), &v808);
                      if ( v606 >= 0 )
                      {
                        v614 = v808;
                        *(_DWORD *)v808 = *((_DWORD *)v605 + 8);
                        v606 = RtlULongLongAdd(v614, 4LL, &v808);
                        if ( v606 >= 0 )
                        {
                          memcpy_0((void *)v808, v605[5], *((unsigned int *)v605 + 8));
                          v606 = RtlULongLongAdd(v808, *((unsigned int *)v605 + 8), &v808);
                          if ( v606 >= 0 )
                          {
                            v864 = v612;
                            v612 = (_DWORD *)v526;
                            LODWORD(v825) = v856;
                          }
                        }
                      }
                    }
                  }
                }
                if ( v612 )
                {
                  v615 = GetProcessHeap();
                  HeapFree(v615, 0, v612);
                }
              }
              else
              {
                v606 = -1073741801;
              }
            }
            v523 = v606 | 0x10000000;
            if ( v523 < 0 )
              goto LABEL_986;
            v949 = v526;
            v907 = v526;
            v950 = v526;
            v882 = v526;
            v857 = 8;
            v616 = RtlUIntAdd(8u, v809, &v857);
            v523 = v616 | 0x10000000;
            if ( v616 >= 0 )
            {
              v618 = (v857 + 7) & 0xFFFFFFF8;
              if ( v618 >= v857 )
              {
                v877 = (v857 + 7) & 0xFFFFFFF8;
                v619 = RtlUIntAdd(v618, v617, &v877);
                v620 = v865;
                v523 = v619;
                if ( v619 >= 0 )
                  v620 = v877;
                v865 = v620;
              }
              else
              {
                v523 = -1073741675;
              }
              if ( v523 < 0 )
                goto LABEL_986;
              if ( v828 == (LPVOID)v526 || (unsigned int)v827 <= 1 )
                goto LABEL_784;
              v621 = (unsigned int *)v828;
              v622 = v526;
              v966 = (unsigned __int64)v828;
              while ( 1 )
              {
                v623 = *v621;
                v523 = RtlULongLongAdd((unsigned __int64)v621, 4LL, &v966);
                if ( v523 < 0 )
                  break;
                v523 = RtlULongLongAdd(v966, v623, &v966);
                if ( v523 < 0 )
                  break;
                v621 = (unsigned int *)v966;
                if ( ++v622 )
                {
                  v624 = *(_DWORD *)v966;
                  v523 = RtlULongLongAdd(v966, 4LL, &v966);
                  if ( v523 >= 0 )
                  {
                    v625 = v966;
                    v907 = v624;
                    if ( !v624 )
                      v625 = v526;
                    v949 = v625;
                  }
                  break;
                }
              }
              if ( v523 < 0 )
                goto LABEL_986;
              if ( (unsigned int)v827 <= 2 )
              {
LABEL_784:
                v523 = -1073741811;
              }
              else
              {
                v626 = (unsigned int *)v828;
                v627 = v526;
                v966 = (unsigned __int64)v828;
                while ( 1 )
                {
                  v628 = *v626;
                  v523 = RtlULongLongAdd((unsigned __int64)v626, 4LL, &v966);
                  if ( v523 < 0 )
                    break;
                  v523 = RtlULongLongAdd(v966, v628, &v966);
                  if ( v523 < 0 )
                    break;
                  v626 = (unsigned int *)v966;
                  if ( (unsigned int)++v627 >= 2 )
                  {
                    v630 = *(_DWORD *)v966;
                    v523 = RtlULongLongAdd(v966, 4LL, &v966);
                    if ( v523 >= 0 )
                    {
                      v631 = v966;
                      v882 = v630;
                      if ( !v630 )
                        v631 = v526;
                      v950 = v631;
                    }
                    break;
                  }
                }
                if ( v523 < 0 )
                  goto LABEL_986;
                dwBytes = 4;
                v523 = RtlUIntAdd(4u, v629, &dwBytes);
                if ( v523 < 0
                  || (v523 = RtlUIntAdd(dwBytes, v632, &dwBytes), v523 < 0)
                  || (v523 = RtlUIntAdd(dwBytes, v633, &dwBytes), v523 < 0)
                  || (v523 = RtlUIntAdd(dwBytes, 4, &dwBytes), v523 < 0) )
                {
                  v635 = v866;
                }
                else
                {
                  v523 = RtlUIntAdd(dwBytes, v634, &dwBytes);
                  v635 = v866;
                  if ( v523 >= 0 )
                    v635 = dwBytes;
                  v866 = v635;
                }
                if ( v523 < 0 )
                  goto LABEL_986;
                if ( v635 > 0x400000 )
                {
                  v523 = -2147418113;
LABEL_986:
                  v768 = v805;
                  if ( v805 )
                  {
                    v769 = GetProcessHeap();
                    HeapFree(v769, 0, v768);
                  }
                  v770 = v881;
                  if ( v881 )
                  {
                    v771 = (void *)*((_QWORD *)v881 + 1);
                    if ( v771 )
                    {
                      v772 = GetProcessHeap();
                      HeapFree(v772, 0, v771);
                      v770[1] = 0LL;
                    }
                    v773 = (void *)v770[3];
                    if ( v773 )
                    {
                      v774 = GetProcessHeap();
                      HeapFree(v774, 0, v773);
                      v770[3] = 0LL;
                    }
                    v775 = (void *)v770[5];
                    if ( v775 )
                    {
                      v776 = GetProcessHeap();
                      HeapFree(v776, 0, v775);
                      v770[5] = 0LL;
                    }
                    v777 = GetProcessHeap();
                    HeapFree(v777, 0, v770);
                    v881 = 0LL;
                  }
                  v778 = v864;
                  if ( v864 )
                  {
                    v779 = GetProcessHeap();
                    HeapFree(v779, 0, v778);
                  }
                  v780 = (void *)pcchLength;
                  if ( pcchLength )
                  {
                    v781 = GetProcessHeap();
                    HeapFree(v781, 0, v780);
                  }
                  if ( v511 )
                  {
                    v782 = (void *)v511[1];
                    if ( v782 )
                    {
                      v783 = GetProcessHeap();
                      HeapFree(v783, 0, v782);
                      v511[1] = 0LL;
                    }
                    v784 = (void *)v511[3];
                    if ( v784 )
                    {
                      v785 = GetProcessHeap();
                      HeapFree(v785, 0, v784);
                      v511[3] = 0LL;
                    }
                    v786 = (void *)v511[5];
                    if ( v786 )
                    {
                      v787 = GetProcessHeap();
                      HeapFree(v787, 0, v786);
                      v511[5] = 0LL;
                    }
                    v788 = GetProcessHeap();
                    HeapFree(v788, 0, v511);
                  }
                  v789 = v832;
                  if ( v832 )
                  {
                    v790 = GetProcessHeap();
                    HeapFree(v790, 0, v789);
                  }
                  if ( v523 >= 0 )
                  {
                    if ( (_DWORD)v878 )
                    {
                      v791 = (unsigned int *)v879;
                      if ( v879 )
                      {
                        pcchLength = (size_t)v879;
                        if ( (int)RtlULongLongAdd((unsigned __int64)v879, 4LL, &pcchLength) >= 0 )
                        {
                          v794 = (int *)pcchLength;
                          v941 = v793;
                          if ( !v793 )
                            v794 = 0LL;
                          v963 = v794;
                          if ( v793 == 4 )
                          {
                            v848 = *v794;
                            if ( v848 >= 0 && v792 > 1 )
                            {
                              v805 = v791;
                              v795 = 4LL;
                              while ( (int)RtlULongLongAdd((unsigned __int64)v791, v795, (unsigned __int64 *)&v805) >= 0
                                   && (int)RtlULongLongAdd((unsigned __int64)v805, *v791, (unsigned __int64 *)&v805) >= 0 )
                              {
                                if ( v796 != -1 )
                                {
                                  if ( (int)RtlULongLongAdd((unsigned __int64)v805, v795, (unsigned __int64 *)&v805) >= 0 )
                                  {
                                    v798 = v805;
                                    v943 = v797;
                                    if ( !v797 )
                                      v798 = 0LL;
                                    v962 = v798;
                                    if ( v797 == 8 )
                                      v964 = *v798;
                                  }
                                  break;
                                }
                                v791 = (unsigned int *)v805;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  v82 = v810;
                  v83 = v812;
                  goto LABEL_640;
                }
                v830 = v635;
              }
            }
            if ( v523 < 0 )
              goto LABEL_986;
            v636 = v830;
            v637 = GetProcessHeap();
            v638 = HeapAlloc(v637, 8u, v636);
            v639 = v638;
            if ( !v638 )
            {
              v523 = -805306345;
              goto LABEL_986;
            }
            pcchLength = (size_t)v638;
            if ( !v864 )
            {
              v523 = -2147024809;
              goto LABEL_986;
            }
            v954[0] = v864;
            v955 = v825;
            v956 = v830;
            v954[1] = v638;
            v957 = v526;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
              && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
            {
              v643 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v954);
              v641 = v830;
              v523 = v643 | 0x10000000;
              if ( v643 >= 0 )
                v641 = v956;
              v830 = v641;
            }
            else
            {
              LastError = GetLastError();
              v523 = LastError;
              if ( LastError > 0 )
                v523 = (unsigned __int16)LastError | 0x80070000;
              if ( v523 >= 0 )
                v523 = -2147467259;
              v641 = v830;
            }
            if ( v523 == -805306333 )
            {
              v523 = -2147024774;
              goto LABEL_986;
            }
            if ( v523 < 0 )
              goto LABEL_986;
            v811 = v526;
            if ( v641 < 4 )
              goto LABEL_836;
            v645 = (unsigned int)*v639;
            LODWORD(v809) = *v639;
            v646 = -1LL;
            if ( v639 + 1 >= v639 )
              v646 = (unsigned __int64)(v639 + 1);
            v644 = v639 + 1 < v639 ? 0xC0000095 : 0;
            if ( v639 + 1 >= v639 )
            {
              if ( v641 - 4 < (unsigned int)v645 )
                goto LABEL_836;
              v647 = -1LL;
              if ( v646 + v645 >= v646 )
                v647 = v646 + v645;
              v644 = v646 + v645 < v646 ? 0xC0000095 : 0;
              if ( v646 + v645 >= v646 )
              {
                v648 = -1;
                if ( (unsigned int)v645 < 0xFFFFFFFC )
                  v648 = v645 + 4;
                v644 = (unsigned int)v645 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                if ( (unsigned int)(v645 + 4) >= 4 )
                {
                  if ( v641 - v648 >= 4 )
                  {
                    v649 = *(unsigned int *)v647;
                    LODWORD(v808) = *(_DWORD *)v647;
                    v526 = -1LL;
                    if ( v647 + 4 >= v647 )
                      v526 = v647 + 4;
                    v644 = v647 + 4 < v647 ? 0xC0000095 : 0;
                    if ( v647 + 4 < v647 )
                      goto LABEL_856;
                    v650 = v648 + 4;
                    v651 = -1;
                    if ( v648 + 4 >= v648 )
                      v651 = v648 + 4;
                    v644 = v650 < v648 ? 0xC0000095 : 0;
                    if ( v650 < v648 )
                      goto LABEL_856;
                    if ( v641 - v651 >= (unsigned int)v649 )
                    {
                      v652 = -1LL;
                      if ( v649 + v526 >= v526 )
                        v652 = v649 + v526;
                      v644 = v649 + v526 < v526 ? 0xC0000095 : 0;
                      if ( v649 + v526 < v526 )
                        goto LABEL_856;
                      v653 = v649 + v651;
                      v654 = -1;
                      if ( (unsigned int)v649 + v651 >= v651 )
                        v654 = v649 + v651;
                      v644 = v653 < v651 ? 0xC0000095 : 0;
                      if ( v653 < v651 )
                        goto LABEL_856;
                      if ( v641 - v654 >= 4 )
                      {
                        v655 = *(_DWORD *)v652;
                        LODWORD(v845) = *(_DWORD *)v652;
                        v656 = -1LL;
                        if ( v652 + 4 >= v652 )
                          v656 = v652 + 4;
                        v644 = v652 + 4 < v652 ? 0xC0000095 : 0;
                        v833 = v656;
                        if ( v652 + 4 < v652 )
                          goto LABEL_856;
                        v657 = v654 + 4;
                        v658 = -1;
                        if ( v654 + 4 >= v654 )
                          v658 = v654 + 4;
                        v644 = v657 < v654 ? 0xC0000095 : 0;
                        if ( v657 < v654 )
                          goto LABEL_856;
                        if ( v641 - v658 >= v655 )
                        {
                          v659 = v655 + v658;
                          v660 = -1;
                          if ( v655 + v658 >= v658 )
                            v660 = v655 + v658;
                          v644 = v659 < v658 ? 0xC0000095 : 0;
                          if ( v659 < v658 )
                            goto LABEL_856;
                          if ( v641 == v660 && v655 + (_DWORD)v649 + (_DWORD)v645 + 12LL == v641 )
                          {
                            v661 = GetProcessHeap();
                            v662 = HeapAlloc(v661, 8u, 0x30uLL);
                            v663 = v662;
                            if ( !v662 )
                            {
                              v644 = -1073741801;
                              v526 = 0LL;
LABEL_904:
                              v511 = (_QWORD *)v811;
                              v684 = 0LL;
                              if ( v644 < 0 )
                              {
                                v684 = (_QWORD *)v811;
                                v511 = 0LL;
                              }
                              v826 = v511;
                              if ( v684 )
                              {
                                v685 = (void *)v684[1];
                                if ( v685 )
                                {
                                  v686 = GetProcessHeap();
                                  HeapFree(v686, 0, v685);
                                  v684[1] = 0LL;
                                }
                                v687 = (void *)v684[3];
                                if ( v687 )
                                {
                                  v688 = GetProcessHeap();
                                  HeapFree(v688, 0, v687);
                                  v684[3] = 0LL;
                                }
                                v689 = (void *)v684[5];
                                if ( v689 )
                                {
                                  v690 = GetProcessHeap();
                                  HeapFree(v690, 0, v689);
                                  v684[5] = 0LL;
                                }
                                v691 = GetProcessHeap();
                                HeapFree(v691, 0, v684);
                                v826 = v511;
                              }
                              goto LABEL_857;
                            }
                            if ( v646 )
                            {
                              v664 = v809;
                              *(_DWORD *)v663 = v809;
                              v665 = v664;
                              v666 = GetProcessHeap();
                              v667 = HeapAlloc(v666, 8u, (unsigned int)v665);
                              if ( !v667 )
                              {
LABEL_883:
                                v644 = -1073741801;
                                v526 = 0LL;
                                goto LABEL_896;
                              }
                              v663[1] = v667;
                              memcpy_0(v667, (const void *)v646, v665);
                            }
                            else
                            {
                              *v662 = 0;
                              *((_QWORD *)v662 + 1) = 0LL;
                            }
                            if ( v526 )
                            {
                              v668 = v808;
                              *((_DWORD *)v663 + 4) = v808;
                              v669 = v668;
                              v670 = GetProcessHeap();
                              v671 = HeapAlloc(v670, 8u, v669);
                              if ( !v671 )
                                goto LABEL_883;
                              v663[3] = v671;
                              memcpy_0(v671, (const void *)v526, v669);
                              v526 = 0LL;
                            }
                            else
                            {
                              *((_DWORD *)v663 + 4) = 0;
                              v663[3] = 0LL;
                            }
                            v672 = (const void *)v833;
                            if ( v833 )
                            {
                              v673 = v845;
                              *((_DWORD *)v663 + 8) = v845;
                              v674 = v673;
                              v675 = GetProcessHeap();
                              v676 = HeapAlloc(v675, 8u, (unsigned int)v674);
                              if ( !v676 )
                              {
                                v644 = -1073741801;
                                goto LABEL_896;
                              }
                              v663[5] = v676;
                              memcpy_0(v676, v672, v674);
                            }
                            else
                            {
                              *((_DWORD *)v663 + 8) = 0;
                              v663[5] = 0LL;
                            }
                            v811 = (size_t)v663;
                            v644 = 0;
                            v663 = 0LL;
LABEL_896:
                            if ( v663 )
                            {
                              v677 = (void *)v663[1];
                              if ( v677 )
                              {
                                v678 = GetProcessHeap();
                                HeapFree(v678, 0, v677);
                                v663[1] = 0LL;
                              }
                              v679 = (void *)v663[3];
                              if ( v679 )
                              {
                                v680 = GetProcessHeap();
                                HeapFree(v680, 0, v679);
                                v663[3] = 0LL;
                              }
                              v681 = (void *)v663[5];
                              if ( v681 )
                              {
                                v682 = GetProcessHeap();
                                HeapFree(v682, 0, v681);
                                v663[5] = 0LL;
                              }
                              v683 = GetProcessHeap();
                              HeapFree(v683, 0, v663);
                            }
                            goto LABEL_904;
                          }
                        }
                      }
                    }
                    v644 = -1073741762;
LABEL_856:
                    v526 = 0LL;
                    goto LABEL_857;
                  }
LABEL_836:
                  v644 = -1073741762;
                }
              }
            }
LABEL_857:
            v523 = v644 | 0x10000000;
            if ( v523 < 0 )
              goto LABEL_986;
            v912 = v526;
            v863 = (DirectUI *)v526;
            if ( !v511 || (v692 = (__int64 *)v511[1], (v901 = v692) == 0LL) || !*(_DWORD *)v511 )
            {
              v523 = -805306355;
              goto LABEL_986;
            }
            v693 = *(unsigned int *)v511 - 8LL;
            v873 = v693;
            v694 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v693);
            v696 = 0;
            v900 = v694;
            v697 = v694;
            if ( v694 )
            {
              v966 = 0x7F1137FAB69605ELL;
              v820 = 0;
              LOBYTE(v695) = 0;
              v807 = 0;
              v698 = (unsigned __int8 *)v692;
              v699 = v697;
              v700 = 0;
              v701 = 0;
              v702 = v693 & 7;
              if ( (v693 & 7) != 0 )
              {
                v816 = -1;
                v703 = 0;
                v829 = 0;
                v704 = 56;
                do
                {
                  v705 = v698 + 1;
                  v706 = *v698;
                  if ( v701 >= 4 )
                    v703 |= v706 << v704;
                  else
                    v700 |= v706 << (v704 - 32);
                  ++v701;
                  v704 -= 8;
                  v698 = v705;
                }
                while ( v701 < (int)v702 );
                v829 = v703;
                v696 = v700 ^ 0x92F65A5;
                v707 = v703 ^ 0x699A899C;
                v820 = v700 ^ 0x92F65A5;
                v816 = v703 ^ 0x699A899C;
                v708 = 0;
                if ( (v693 & 7) != 0 )
                {
                  do
                  {
                    v833 = (SIZE_T)(v699 + 1);
                    if ( v708 >= 4 )
                    {
                      v707 = __ROL4__(v707, 8);
                      v709 = v707;
                    }
                    else
                    {
                      v696 = __ROL4__(v696, 8);
                      v709 = v696;
                    }
                    *v699 = v709;
                    ++v708;
                    v699 = (_BYTE *)v833;
                  }
                  while ( v708 < (int)v702 );
                  v696 = v820;
                  v707 = v816;
                }
                if ( v702 <= 4 )
                {
                  v816 = 0;
                  v701 = 0;
                  if ( v702 < 4 )
                  {
                    v696 = v696 >> (8 * (4 - v702)) << (8 * (4 - v702));
                    v820 = v696;
                  }
                }
                else
                {
                  v701 = v707 >> (8 * (8 - v702)) << (8 * (8 - v702));
                  v816 = v701;
                }
              }
              else
              {
                v816 = 0;
              }
              v833 = v693 >> 3;
              if ( v693 >> 3 )
              {
                v710 = HIDWORD(v966);
                v711 = v699 + 7;
                v712 = v833;
                v713 = v698 + 2;
                LODWORD(v809) = HIWORD(HIDWORD(v966));
                v714 = HIDWORD(v966) ^ 0xAB69605E;
                v695 = (void *)HIWORD(HIDWORD(v966));
                dwBytes = WORD2(v966);
                v806 = 24670;
                LODWORD(v808) = WORD1(v966);
                do
                {
                  v715 = *(v713 - 1) | (*(v713 - 2) << 8);
                  v716 = v713[2] << 8;
                  v717 = *v713;
                  v713 += 8;
                  v718 = *(v713 - 7) | ((v717 | (v715 << 8)) << 8);
                  v719 = v718 ^ v696;
                  v720 = *(v713 - 3) | ((*(v713 - 4) | ((*(v713 - 5) | v716) << 8)) << 8);
                  v721 = v714 ^ v719 ^ v720 ^ v701;
                  v722 = (__ROL4__(v721, 10) + dwBytes * __ROL4__(v721 + 1419157410, 5)) ^ v719;
                  v723 = (WORD1(v966) * __ROR4__(v722 + v710, 9) - __ROL4__(v722, 2)) ^ v721;
                  v724 = (v806 * (v723 - dwBytes) - (v723 >> 13)) ^ v722;
                  v725 = ((_DWORD)v695 * __ROL4__(v724 ^ WORD1(v966), 6) - __ROL4__(v724, 2)) ^ v723;
                  v726 = (v710 - (v725 ^ 0xAB69605E)) ^ v724;
                  v727 = (v808 * (v726 ^ dwBytes)) ^ __ROR4__(v726, 6) ^ v725;
                  v728 = (__ROL4__(v727, 2) + v806 * __ROR4__(v727 + v710, 15)) ^ v726;
                  v729 = ((_DWORD)v695 * __ROR4__(v728 + 1419157410, 14) - __ROL4__(v728, 8)) ^ v727;
                  v730 = __ROR4__(v729, 10) ^ (dwBytes * __ROR4__(v729 ^ 0xAB69605E, 12)) ^ v728;
                  v731 = (v730 >> 10) ^ (WORD1(v966) * (v730 ^ (unsigned int)v695)) ^ v729;
                  v732 = ((_DWORD)v695 * (v806 + __ROR4__(~v731, 5))) ^ v730;
                  v733 = (v732 - (_DWORD)v695) ^ 0xAB69605E ^ v731;
                  v734 = ((v733 >> 2) + dwBytes * __ROL4__(v733 ^ (unsigned int)v695, 2)) ^ v732;
                  v735 = (__ROL4__(v734, 7) + WORD1(v966) * __ROR4__(v734 - v710, 6)) ^ v733;
                  v736 = (v806 * (v735 ^ dwBytes) + __ROR4__(v735, 9)) ^ v734;
                  v737 = (__ROL4__(v736, 7) + (_DWORD)v695 * __ROL4__(v736 ^ WORD1(v966), 5)) ^ v735;
                  v738 = v737 ^ v714 ^ v736;
                  v739 = (dwBytes * (__ROR4__(v738, 3) - WORD1(v966))) ^ v737;
                  v740 = (v806 * __ROR4__(v739 - v710, 1) - __ROR4__(v739, 6)) ^ v738;
                  v741 = (__ROL4__(v740, 14) + (_DWORD)v695 * __ROL4__(v740 - 1419157410, 3)) ^ v739;
                  v742 = (dwBytes * __ROL4__(v741 - 1419157410, 15) - __ROR4__(v741, 14)) ^ v740;
                  v743 = (v742 >> 3) ^ (WORD1(v966) * (v742 ^ v806)) ^ v741;
                  v816 = v829 ^ v743;
                  v829 = v720;
                  v744 = v700 ^ __ROL4__(v743, 2) ^ (v806 * __ROL4__(v743 ^ v710, 4));
                  v700 = v718;
                  v820 = v744 ^ v742;
                  *(v711 - 4) = v744 ^ v742;
                  v820 = __ROR4__(v820, 8);
                  *v711 = v816;
                  v711 += 8;
                  v816 = __ROR4__(v816, 8);
                  *(v711 - 13) = v820;
                  v820 = __ROR4__(v820, 8);
                  *(v711 - 9) = v816;
                  v816 = __ROR4__(v816, 8);
                  *(v711 - 14) = v820;
                  v820 = __ROR4__(v820, 8);
                  *(v711 - 10) = v816;
                  v816 = __ROR4__(v816, 8);
                  *(v711 - 15) = v820;
                  *(v711 - 11) = v816;
                  v696 = __ROR4__(v820, 8);
                  v701 = __ROR4__(v816, 8);
                  v820 = v696;
                  v816 = v701;
                  --v712;
                }
                while ( v712 );
                LOBYTE(v695) = v807;
                v12 = v801;
                v511 = v826;
                v693 = v873;
                v697 = v900;
              }
              for ( j = 0LL; j < v693; ++j )
                LOBYTE(v695) = *((_BYTE *)v697 + j) ^ (unsigned __int8)v695;
              if ( (unsigned __int8)v695 == *(__int64 *)((char *)v901 + v693) )
              {
                v746 = v697;
                v912 = v693;
                v863 = v697;
                v697 = 0LL;
                v747 = 0;
              }
              else
              {
                v746 = v863;
                v747 = -1073425151;
              }
              if ( v697 )
              {
                DirectUI::HFree(v697, v695);
                v746 = v863;
              }
              if ( v747 >= 0 )
              {
                v748 = v912;
                v749 = v746;
                v832 = v746;
                v523 = 0x10000000;
                v746 = 0LL;
                v858 = v912;
                v863 = 0LL;
                goto LABEL_949;
              }
            }
            else
            {
              v746 = v863;
            }
            v748 = v858;
            v523 = -805306367;
            v749 = v832;
LABEL_949:
            if ( v746 )
            {
              v750 = GetProcessHeap();
              HeapFree(v750, 0, v746);
              v748 = v858;
              v863 = 0LL;
            }
            if ( v523 < 0 )
              goto LABEL_986;
            v806 = 0;
            v826 = v749;
            if ( v748 >= 4 )
            {
              LODWORD(v808) = *v749;
              v751 = RtlULongLongAdd((unsigned __int64)v749, 4LL, (unsigned __int64 *)&v826);
              if ( v751 < 0 )
                goto LABEL_985;
              v751 = RtlUIntAdd(0, 4, &v806);
              if ( v751 < 0 )
                goto LABEL_985;
              if ( v752 - v806 >= 4 )
              {
                v753 = *(unsigned int *)v826;
                v751 = RtlULongLongAdd((unsigned __int64)v826, 4LL, (unsigned __int64 *)&v826);
                if ( v751 < 0 )
                  goto LABEL_985;
                v751 = RtlUIntAdd(v806, v754, &v806);
                if ( v751 < 0 )
                  goto LABEL_985;
                if ( v755 - v806 >= (unsigned int)v753 )
                {
                  v751 = RtlUIntAdd(v806, v753, &v806);
                  if ( v751 < 0 )
                    goto LABEL_985;
                  v758 = v826;
                  if ( (char *)v749 + v756 >= (char *)v826 + v753
                    && (unsigned __int64)v749 + v756 - v753 - (_QWORD)v826 < 8 )
                  {
                    v829 = (int)v757;
                    v759 = v757;
                    v751 = (int)v757;
                    if ( !v826 )
                      goto LABEL_974;
                    v751 = RtlULongLongAdd((unsigned __int64)v826, (unsigned int)v753, &v833);
                    if ( v751 < 0 )
                      goto LABEL_982;
                    v761 = v833;
                    if ( (unsigned __int64)v758 < v833 )
                    {
                      do
                      {
                        v751 = RtlULongLongAdd(v760, 4LL, &v833);
                        if ( v751 < 0 )
                          goto LABEL_985;
                        if ( v833 > v763 )
                          goto LABEL_977;
                        v764 = RtlUIntAdd(4u, *v762, (unsigned int *)&v809);
                        v751 = v764;
                        if ( v764 >= 0 )
                          v766 = v809;
                        v883 = v766;
                        if ( v764 < 0 )
                          goto LABEL_985;
                        v751 = RtlULongLongAdd(v765, v766, &v873);
                        if ( v751 < 0 )
                          goto LABEL_985;
                        v760 = v873;
                        if ( v873 > v761 )
                          goto LABEL_977;
                        ++v829;
                      }
                      while ( v873 < v761 );
                    }
                    if ( v760 == v761 )
                    {
LABEL_974:
                      if ( (_DWORD)v753 )
                      {
                        v767 = GetProcessHeap();
                        v759 = HeapAlloc(v767, 8u, v753);
                        if ( !v759 )
                        {
                          v751 = -1073741801;
                          goto LABEL_982;
                        }
                        v751 = 0;
                      }
                      if ( v758 )
                        memcpy_0(v759, v758, v753);
                      v878 = __PAIR64__(v753, v829);
                      v879 = v759;
LABEL_982:
                      if ( v751 < 0 || (_DWORD)v808 == (_DWORD)v878 )
                        goto LABEL_985;
                      goto LABEL_984;
                    }
LABEL_977:
                    v751 = -1073741811;
LABEL_985:
                    v523 = v751 | 0x10000000;
                    goto LABEL_986;
                  }
                }
              }
            }
LABEL_984:
            v751 = -1073741762;
            goto LABEL_985;
          }
        }
      }
LABEL_638:
      v82 = v86;
      goto LABEL_639;
    }
    memcpy_0(v20, v953, v913);
    v22 = v913;
    v809 = v21;
    v908 = __rdtsc();
    dwBytes = 0;
    v23 = RtlUIntAdd(4u, 4, &dwBytes_4);
    v24 = v835;
    v12 = v23;
    v801 = v23;
    if ( v23 >= 0 )
      v24 = dwBytes_4;
    v835 = v24;
    if ( v23 < 0 )
      goto LABEL_28;
    v25 = RtlUIntAdd(0, v24, &dwBytes);
    v12 = v25 | 0x10000000;
    v801 = v25 | 0x10000000;
    if ( v25 < 0 )
      goto LABEL_28;
    v26 = RtlUIntAdd(4u, v18, &dwBytes_4);
    v801 = v26;
    v12 = v26;
    if ( v26 >= 0 )
      v27 = dwBytes_4;
    v835 = v27;
    if ( v26 < 0 )
      goto LABEL_28;
    v28 = RtlUIntAdd(dwBytes, v27, &dwBytes);
    v12 = v29 | v28;
    v801 = v29 | v28;
    if ( (v29 | v28) < 0 )
      goto LABEL_28;
    v30 = RtlUIntAdd(4u, v22, &dwBytes_4);
    v801 = v30;
    v12 = v30;
    if ( v30 >= 0 )
      v31 = dwBytes_4;
    v835 = v31;
    if ( v30 < 0 )
      goto LABEL_28;
    v32 = RtlUIntAdd(dwBytes, v31, &dwBytes);
    v12 = v33 | v32;
    v801 = v33 | v32;
    if ( (v33 | v32) < 0 )
      goto LABEL_28;
    v34 = RtlUIntAdd(4u, 8, &dwBytes_4);
    v801 = v34;
    v12 = v34;
    if ( v34 >= 0 )
      v35 = dwBytes_4;
    v835 = v35;
    if ( v34 < 0 || (v36 = RtlUIntAdd(dwBytes, v35, &dwBytes), v12 = v38 | v36, v801 = v38 | v36, (v38 | v36) < 0) )
    {
LABEL_28:
      v13 = v17;
      goto LABEL_85;
    }
    if ( StringCchLengthW(L"shell32-license-GroupPolicy-TryHarderPinned", v37, &pcchLength) < 0 )
    {
      v12 = -1073741762;
LABEL_27:
      v801 = v12;
      goto LABEL_28;
    }
    v39 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), &dwBytes_4);
    v801 = v39;
    v12 = v39;
    if ( v39 >= 0 )
      v40 = dwBytes_4;
    v835 = v40;
    if ( v39 < 0 )
      goto LABEL_28;
    v41 = RtlUIntAdd(dwBytes, v40, &dwBytes);
    v12 = v41 | 0x10000000;
    v801 = v41 | 0x10000000;
    if ( v41 < 0 )
      goto LABEL_28;
    v42 = RtlUIntAdd(4u, 4, &dwBytes_4);
    v801 = v42;
    v12 = v42;
    if ( v42 >= 0 )
      v43 = dwBytes_4;
    v835 = v43;
    if ( v42 < 0 )
      goto LABEL_28;
    v44 = RtlUIntAdd(dwBytes, v43, &dwBytes);
    v12 = v45 | v44;
    v801 = v45 | v44;
    if ( (v45 | v44) < 0 )
      goto LABEL_28;
    v46 = RtlUIntAdd(4u, 4, &dwBytes_4);
    v801 = v46;
    v12 = v46;
    if ( v46 >= 0 )
      v47 = dwBytes_4;
    v835 = v47;
    if ( v46 < 0 )
      goto LABEL_28;
    v48 = RtlUIntAdd(dwBytes, v47, &dwBytes);
    v12 = v49 | v48;
    v801 = v49 | v48;
    if ( (v49 | v48) < 0 )
      goto LABEL_28;
    HIDWORD(v813) = dwBytes;
    v50 = dwBytes;
    v51 = GetProcessHeap();
    v52 = HeapAlloc(v51, 8u, v50);
    if ( !v52 )
    {
      v12 = -1073741801;
      goto LABEL_27;
    }
    lpMem = v52;
    LODWORD(v813) = 0;
    v885 = 0;
    v12 = RtlULongLongAdd((unsigned __int64)v52, 4LL, (unsigned __int64 *)&v834);
    v801 = v12;
    if ( v12 < 0 )
      goto LABEL_28;
    if ( v53 + 2 > (_DWORD *)((char *)v53 + HIDWORD(v813)) )
    {
LABEL_45:
      v12 = -1073741789;
      goto LABEL_27;
    }
    v54 = v834;
    *v53 = 4;
    *v54 = v885;
    v55 = v813 + 1;
    LODWORD(v813) = v813 + 1;
    if ( (_DWORD)v18 )
    {
      if ( !lpMem )
      {
        v56 = 4LL;
        v57 = RtlUIntAdd(4u, v18, &dwBytes_4);
        v58 = v860;
        v59 = 0;
        v801 = v57;
        v12 = v57;
        if ( v57 >= 0 )
          v58 = dwBytes_4;
        v860 = v58;
        if ( v57 >= 0 )
        {
          v801 = RtlUIntAdd(HIDWORD(v813), v58, (unsigned int *)&v813 + 1);
          v12 = v801;
          if ( v801 >= 0 )
          {
            LODWORD(v813) = v813 + 1;
            goto LABEL_65;
          }
        }
LABEL_64:
        if ( v12 < 0 )
        {
LABEL_84:
          v13 = (void *)v808;
          goto LABEL_85;
        }
LABEL_65:
        if ( v22 )
        {
          if ( lpMem )
          {
            v70 = (int *)lpMem;
            v811 = (size_t)lpMem;
            if ( (_DWORD)v813 )
            {
              while ( 1 )
              {
                v71 = RtlUIntAdd(v56, *v70, &dwBytes_4);
                v801 = v71;
                v12 = v71;
                if ( v71 >= 0 )
                  v73 = dwBytes_4;
                v861 = v73;
                if ( v71 < 0 )
                  break;
                v801 = RtlULongLongAdd(v72, v73, &v811);
                v12 = v801;
                if ( v801 < 0 )
                  break;
                v70 = (int *)v811;
                if ( v74 + 1 >= (unsigned int)v813 )
                  goto LABEL_80;
              }
            }
            else
            {
LABEL_80:
              v801 = RtlULongLongAdd((unsigned __int64)v70, v56, (unsigned __int64 *)&v834);
              v12 = v801;
              if ( v801 >= 0 )
              {
                if ( (char *)v75 + v22 + 4 > (char *)lpMem + HIDWORD(v813) )
                  goto LABEL_82;
                v109 = v832;
                v110 = v834;
                *v75 = v22;
                memcpy_0(v110, v109, v22);
                LODWORD(v813) = v813 + 1;
              }
            }
          }
          else
          {
            v68 = RtlUIntAdd(v56, v22, &dwBytes_4);
            v69 = v861;
            v12 = v68;
            v801 = v68;
            if ( v68 >= 0 )
              v69 = dwBytes_4;
            v861 = v69;
            if ( v68 >= 0 )
            {
              v801 = RtlUIntAdd(HIDWORD(v813), v69, (unsigned int *)&v813 + 1);
              v12 = v801;
              if ( v801 >= 0 )
              {
                LODWORD(v813) = v813 + 1;
                goto LABEL_117;
              }
            }
          }
        }
        else
        {
          v12 = -1073741811;
          v801 = -1073741811;
        }
        if ( v12 < 0 )
          goto LABEL_84;
LABEL_117:
        v921 = v908;
        if ( lpMem )
        {
          v113 = (int *)lpMem;
          v811 = (size_t)lpMem;
          if ( (_DWORD)v813 )
          {
            while ( 1 )
            {
              v114 = RtlUIntAdd(v56, *v113, &dwBytes_4);
              v801 = v114;
              v12 = v114;
              if ( v114 >= 0 )
                v116 = dwBytes_4;
              v846 = v116;
              if ( v114 < 0 )
                break;
              v801 = RtlULongLongAdd(v115, v116, &v811);
              v12 = v801;
              if ( v801 < 0 )
                break;
              v113 = (int *)v811;
              if ( v117 + 1 >= (unsigned int)v813 )
                goto LABEL_129;
            }
          }
          else
          {
LABEL_129:
            v801 = RtlULongLongAdd((unsigned __int64)v113, v56, (unsigned __int64 *)&v834);
            v12 = v801;
            if ( v801 >= 0 )
            {
              if ( v118 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(v813)) )
                goto LABEL_82;
              v119 = v834;
              *v118 = 8;
              *v119 = v921;
              LODWORD(v813) = v813 + 1;
            }
          }
        }
        else
        {
          v111 = RtlUIntAdd(v56, 8, &dwBytes_4);
          v112 = v846;
          v12 = v111;
          v801 = v111;
          if ( v111 >= 0 )
            v112 = dwBytes_4;
          v846 = v112;
          if ( v111 >= 0 )
          {
            v801 = RtlUIntAdd(HIDWORD(v813), v112, (unsigned int *)&v813 + 1);
            v12 = v801;
            if ( v801 >= 0 )
            {
              LODWORD(v813) = v813 + 1;
              goto LABEL_133;
            }
          }
        }
        if ( v12 < 0 )
          goto LABEL_84;
LABEL_133:
        if ( StringCchLengthW(L"shell32-license-GroupPolicy-TryHarderPinned", v112, &v811) < 0 )
        {
          v12 = -1073741762;
          goto LABEL_83;
        }
        v801 = RtlULongLongAdd(v811, 1LL, &v811);
        v12 = v801;
        if ( v801 >= 0 )
        {
          if ( 2 * (_DWORD)v811 )
          {
            if ( lpMem )
            {
              v122 = 0;
              v123 = (int *)lpMem;
              v811 = (size_t)lpMem;
              if ( (_DWORD)v813 )
              {
                while ( 1 )
                {
                  v124 = RtlUIntAdd(4u, *v123, &dwBytes_4);
                  v801 = v124;
                  v12 = v124;
                  if ( v124 >= 0 )
                    v127 = dwBytes_4;
                  v849 = v127;
                  if ( v124 < 0 )
                    break;
                  v801 = RtlULongLongAdd(v126, v127, &v811);
                  v12 = v801;
                  if ( v801 < 0 )
                  {
                    v56 = 4LL;
                    goto LABEL_156;
                  }
                  v123 = (int *)v811;
                  if ( ++v122 >= (unsigned int)v813 )
                    goto LABEL_149;
                }
                v56 = v125;
              }
              else
              {
LABEL_149:
                v56 = 4LL;
                v801 = RtlULongLongAdd((unsigned __int64)v123, 4LL, (unsigned __int64 *)&v834);
                v12 = v801;
                if ( v801 >= 0 )
                {
                  if ( (char *)v128 + v129 + 4 <= (char *)lpMem + HIDWORD(v813) )
                  {
                    v130 = v834;
                    *v128 = v129;
                    memcpy_0(v130, L"shell32-license-GroupPolicy-TryHarderPinned", (unsigned int)v129);
                    LODWORD(v813) = v813 + 1;
                  }
                  else
                  {
                    v12 = -1073741789;
                    v801 = -1073741789;
                  }
                }
              }
            }
            else
            {
              v120 = RtlUIntAdd(v56, 2 * (int)v811, &dwBytes_4);
              v121 = v849;
              v12 = v120;
              v801 = v120;
              if ( v120 >= 0 )
                v121 = dwBytes_4;
              v849 = v121;
              if ( v120 >= 0 )
              {
                v801 = RtlUIntAdd(HIDWORD(v813), v121, (unsigned int *)&v813 + 1);
                v12 = v801;
                if ( v801 >= 0 )
                {
                  LODWORD(v813) = v813 + 1;
                  v12 = 0;
                  v801 = 0;
                }
              }
            }
          }
          else
          {
            v12 = -1073741811;
            v801 = -1073741811;
          }
        }
LABEL_156:
        if ( v12 < 0 )
          goto LABEL_84;
        v886 = v854;
        if ( lpMem )
        {
          v133 = (int *)lpMem;
          v811 = (size_t)lpMem;
          if ( (_DWORD)v813 )
          {
            while ( 1 )
            {
              v134 = RtlUIntAdd(v56, *v133, &dwBytes_4);
              v801 = v134;
              v12 = v134;
              if ( v134 >= 0 )
                v136 = dwBytes_4;
              v850 = v136;
              if ( v134 < 0 )
                break;
              v801 = RtlULongLongAdd(v135, v136, &v811);
              v12 = v801;
              if ( v801 < 0 )
                break;
              v133 = (int *)v811;
              if ( v137 + 1 >= (unsigned int)v813 )
                goto LABEL_169;
            }
          }
          else
          {
LABEL_169:
            v801 = RtlULongLongAdd((unsigned __int64)v133, v56, (unsigned __int64 *)&v834);
            v12 = v801;
            if ( v801 >= 0 )
            {
              if ( v138 + 2 > (_DWORD *)((char *)lpMem + HIDWORD(v813)) )
                goto LABEL_171;
              v139 = v834;
              *v138 = v56;
              *v139 = v886;
              LODWORD(v813) = v813 + 1;
            }
          }
        }
        else
        {
          v131 = RtlUIntAdd(v56, v56, &dwBytes_4);
          v132 = v850;
          v12 = v131;
          v801 = v131;
          if ( v131 >= 0 )
            v132 = dwBytes_4;
          v850 = v132;
          if ( v131 >= 0 )
          {
            v801 = RtlUIntAdd(HIDWORD(v813), v132, (unsigned int *)&v813 + 1);
            v12 = v801;
            if ( v801 >= 0 )
            {
              LODWORD(v813) = v813 + 1;
LABEL_174:
              v847 = v56;
              if ( !lpMem )
              {
                v140 = RtlUIntAdd(v56, v56, &dwBytes_4);
                v141 = v859;
                v12 = v140;
                v801 = v140;
                if ( v140 >= 0 )
                  v141 = dwBytes_4;
                v859 = v141;
                if ( v140 >= 0 )
                {
                  v801 = RtlUIntAdd(HIDWORD(v813), v141, (unsigned int *)&v813 + 1);
                  v12 = v801;
                  if ( v801 >= 0 )
                  {
                    LODWORD(v813) = v813 + 1;
                    goto LABEL_190;
                  }
                }
LABEL_189:
                if ( v12 < 0 )
                  goto LABEL_84;
LABEL_190:
                v149 = RtlUIntAdd(v56, v56, &dwBytes_4);
                v151 = v840;
                v12 = v149;
                v801 = v149;
                if ( v149 >= 0 )
                  v151 = dwBytes_4;
                v840 = v151;
                if ( v149 < 0 )
                  goto LABEL_215;
                dwBytes = v151;
                v152 = RtlUIntAdd(v150, 8, &dwBytes_4);
                v801 = v152;
                v154 = v153;
                v12 = v152;
                if ( v152 >= 0 )
                  v154 = dwBytes_4;
                v840 = v154;
                if ( v152 < 0 )
                  goto LABEL_215;
                v801 = RtlUIntAdd(v153, v154, &dwBytes);
                v12 = v801;
                if ( v801 < 0 )
                  goto LABEL_215;
                v155 = RtlUIntAdd(v56, v56, &dwBytes_4);
                v801 = v155;
                v12 = v155;
                if ( v155 >= 0 )
                  v156 = dwBytes_4;
                v840 = v156;
                if ( v155 < 0 )
                  goto LABEL_215;
                v801 = RtlUIntAdd(dwBytes, v156, &dwBytes);
                v12 = v801;
                if ( v801 < 0 )
                  goto LABEL_215;
                v157 = RtlUIntAdd(v56, v56, &dwBytes_4);
                v801 = v157;
                v12 = v157;
                if ( v157 >= 0 )
                  v158 = dwBytes_4;
                v840 = v158;
                if ( v157 < 0 )
                  goto LABEL_215;
                v801 = RtlUIntAdd(dwBytes, v158, &dwBytes);
                v12 = v801;
                if ( v801 < 0 )
                  goto LABEL_215;
                v159 = RtlUIntAdd(v56, v56, &dwBytes_4);
                v801 = v159;
                v12 = v159;
                if ( v159 >= 0 )
                  v160 = dwBytes_4;
                v840 = v160;
                if ( v159 < 0 )
                  goto LABEL_215;
                v801 = RtlUIntAdd(dwBytes, v160, &dwBytes);
                v12 = v801;
                if ( v801 < 0 )
                  goto LABEL_215;
                v161 = RtlUIntAdd(v56, v56, &dwBytes_4);
                v801 = v161;
                v12 = v161;
                if ( v161 >= 0 )
                  v162 = dwBytes_4;
                v840 = v162;
                if ( v161 < 0 )
                {
LABEL_215:
                  v163 = v847;
                }
                else
                {
                  v12 = RtlUIntAdd(dwBytes, v162, &dwBytes);
                  v801 = v12;
                  v163 = v847;
                  if ( v12 >= 0 )
                    v163 = dwBytes;
                }
                dwBytes_4 = v163;
                if ( v12 < 0 )
                  goto LABEL_84;
                v811 = 0LL;
                v864 = 0LL;
                v164 = 0LL;
                v831 = 0;
                v165 = 0;
                v812 = 0LL;
                v876 = 0LL;
                v853 = 0;
                v880 = 0LL;
                v845 = 0LL;
                LODWORD(v825) = 0;
                v919 = __rdtsc();
                v839 = 8;
                v167 = RtlUIntAdd(8u, SHIDWORD(v813), &v839);
                if ( v167 >= 0 )
                {
                  v168 = (v839 + 7) & 0xFFFFFFF8;
                  if ( v168 >= v839 )
                  {
                    v839 = (v839 + 7) & 0xFFFFFFF8;
                    v169 = v168;
                    v170 = GetProcessHeap();
                    v171 = (char *)HeapAlloc(v170, 8u, v169);
                    v166 = 0LL;
                    v172 = v171;
                    if ( v171 )
                    {
                      v805 = v171;
                      *(_DWORD *)v171 = v813;
                      v167 = RtlULongLongAdd((unsigned __int64)v171, 4LL, (unsigned __int64 *)&v805);
                      if ( v167 >= 0 )
                      {
                        v174 = v805;
                        *(_DWORD *)v805 = HIDWORD(v813);
                        v167 = RtlULongLongAdd((unsigned __int64)v174, v173, (unsigned __int64 *)&v805);
                        if ( v167 >= 0 )
                        {
                          *(_QWORD *)&v172[v839 - 8] = v919;
                          memcpy_0(v805, lpMem, HIDWORD(v813));
                          v165 = v839;
                          v166 = 0LL;
                          v811 = (size_t)v172;
                          v172 = 0LL;
                        }
                      }
                      if ( v172 )
                      {
                        v175 = GetProcessHeap();
                        HeapFree(v175, 0, v172);
                        v166 = 0LL;
                      }
                      v164 = v811;
                    }
                    else
                    {
                      v167 = -1073741801;
                      v164 = 0LL;
                    }
                  }
                  else
                  {
                    v167 = -1073741675;
                  }
                }
                v12 = v167 | 0x10000000;
                v801 = v12;
                if ( v12 < 0 )
                  goto LABEL_519;
                v942 = v166;
                v176 = v166;
                v924 = (__int64)v166;
                v925 = v166;
                v926 = (__int64)v166;
                v894 = v166;
                v922 = (SIZE_T)v166;
                v832 = v166;
                if ( !v164 )
                {
                  v177 = -1073741811;
                  v178 = 0LL;
                  goto LABEL_285;
                }
                v179 = v165;
                v178 = 0LL;
                v805 = (void *)v179;
                if ( v179 )
                {
                  v837 = v179 + 8;
                  v180 = (char *)DirectUI::HAlloc((DirectUI *)(v179 + 8));
                  v810 = v180;
                  v181 = v180;
                  if ( v180 )
                  {
                    v182 = 0;
                    v183 = 0LL;
                    v807 = 0;
                    do
                    {
                      v182 ^= *(_BYTE *)(v183 + v164);
                      ++v183;
                    }
                    while ( v183 < v179 );
                    v807 = v182;
                    v184 = v180;
                    v966 = 0xC81ECB17B1B54A58uLL;
                    v185 = -1;
                    v822 = 0;
                    v817 = -1;
                    v821 = 0;
                    v186 = (unsigned __int8 *)v164;
                    dwBytes = 0;
                    v187 = 0;
                    v188 = v179 & 7;
                    if ( (v179 & 7) != 0 )
                    {
                      v821 = 0;
                      v189 = 0;
                      dwBytes = 0;
                      v190 = 0;
                      v191 = 56;
                      do
                      {
                        v192 = (size_t)(v186 + 1);
                        v193 = *v186;
                        pcchLength = v192;
                        if ( v190 >= 4 )
                          v189 |= v193 << v191;
                        else
                          v187 |= v193 << (v191 - 32);
                        ++v190;
                        v191 -= 8;
                        v186 = (unsigned __int8 *)pcchLength;
                      }
                      while ( v190 < (int)v188 );
                      dwBytes = v187;
                      v821 = v189;
                      v187 ^= 0xB17A307A;
                      v194 = v189 ^ 0x42F6B18D;
                      v822 = v187;
                      v817 = v189 ^ 0x42F6B18D;
                      v195 = 0;
                      if ( (v179 & 7) != 0 )
                      {
                        do
                        {
                          if ( v195 >= 4 )
                          {
                            v194 = __ROL4__(v194, 8);
                            v196 = v194;
                          }
                          else
                          {
                            v187 = __ROL4__(v187, 8);
                            v196 = v187;
                          }
                          ++v195;
                          *v184++ = v196;
                        }
                        while ( v195 < (int)v188 );
                        v187 = v822;
                        v194 = v817;
                      }
                      if ( v188 <= 4 )
                      {
                        v817 = 0;
                        v185 = 0;
                        if ( v188 < 4 )
                        {
                          v187 = v187 >> (8 * (4 - v188)) << (8 * (4 - v188));
                          v822 = v187;
                        }
                      }
                      else
                      {
                        v185 = v194 >> (8 * (8 - v188)) << (8 * (8 - v188));
                        v817 = v185;
                      }
                    }
                    v197 = v179 >> 3;
                    if ( v179 >> 3 )
                    {
                      v198 = v184 + 7;
                      v199 = v821;
                      v200 = v186 + 2;
                      v201 = dwBytes;
                      v202 = WORD2(v966);
                      v824 = 19032;
                      v806 = 19032;
                      v802 = WORD1(v966);
                      v203 = HIWORD(HIDWORD(v966));
                      do
                      {
                        v204 = v200[1] | ((*v200 | ((*(v200 - 1) | (*(v200 - 2) << 8)) << 8)) << 8);
                        v205 = v200[5] | ((v200[4] | ((v200[3] | (v200[2] << 8)) << 8)) << 8);
                        pcchLength = (size_t)(v200 + 8);
                        v206 = v205 ^ v185;
                        v207 = HIDWORD(v966) ^ v187 ^ v204 ^ (v206 - v806);
                        v208 = (__ROR4__(v207, 7) + WORD1(v966) * __ROR4__(v187 ^ v204 ^ (v206 - v806), 15)) ^ v206;
                        v209 = (v202 * __ROR4__(v208 - 1313519016, 9) - __ROR4__(v208, 10)) ^ v207;
                        v210 = (__ROL4__(v209, 5) + v203 * __ROL4__(v209 ^ v202, 4)) ^ v208;
                        v211 = (HIDWORD(v966) - (v210 ^ 0xB1B54A58)) ^ v209;
                        v212 = (WORD1(v966) * (v211 - v824) - (v211 >> 6)) ^ v210;
                        v213 = (v824 * (v202 ^ __ROR4__(v212, 15))) ^ v211;
                        v214 = (v202 * (v203 + __ROR4__(~v213, 3))) ^ v212;
                        v215 = (v214 - v806 - HIDWORD(v966)) ^ v213;
                        v216 = (v802 * (v215 ^ v203)) ^ __ROR4__(v215, 10) ^ v214;
                        v217 = __ROR4__(v216, 3) ^ (v202 * __ROL4__(v824 ^ v216, 6)) ^ v215;
                        v218 = (v824 * (__ROR4__(v217, 15) - v203)) ^ v216;
                        v219 = (v218 >> 15) ^ (v806 * __ROL4__(v218 - v202, 3)) ^ (v218 >> 1) ^ (v806 * (v218 ^ v203)) ^ v217;
                        v220 = (WORD1(v966) * (v219 - v202) - (v219 >> 13)) ^ v218;
                        v221 = __ROR4__(v220, 11) ^ (v202 * __ROR4__(-1313519016 - v220, 9)) ^ v219;
                        v222 = (v221 - v203 + 1313519016) ^ v220;
                        v223 = (v806 * (v222 ^ WORD1(v966)) - __ROR4__(v222, 7)) ^ v221;
                        v224 = (WORD1(v966) * __ROL4__(v203 ^ v223, 4) - __ROR4__(v223, 16)) ^ v222;
                        v225 = (__ROR4__(v224, 4) + v202 * __ROR4__(-1313519016 - v224, 10)) ^ v223;
                        v226 = __ROR4__(v225, 9) ^ (v203 * __ROR4__(v225 + 1313519016, 4)) ^ v224;
                        v227 = (v806 * __ROL4__(HIDWORD(v966) ^ v226, 8) - __ROL4__(v226, 2)) ^ v225;
                        v228 = (WORD1(v966) * __ROR4__(HIDWORD(v966) - v227, 11) - __ROR4__(v227, 12)) ^ v226;
                        v200 += 8;
                        v229 = (v228 >> 8) ^ (v202 * (v228 ^ WORD1(v966))) ^ v227;
                        v822 = v201 ^ v229;
                        v201 = v204;
                        v230 = v199 ^ HIDWORD(v966) ^ v228 ^ v229 ^ 0xB1B54A58;
                        v199 = v205;
                        v817 = v230;
                        *(v198 - 4) = v822;
                        v822 = __ROR4__(v822, 8);
                        *v198 = v817;
                        v817 = __ROR4__(v817, 8);
                        *(v198 - 5) = v822;
                        v822 = __ROR4__(v822, 8);
                        *(v198 - 1) = v817;
                        v817 = __ROR4__(v817, 8);
                        *(v198 - 6) = v822;
                        v822 = __ROR4__(v822, 8);
                        *(v198 - 2) = v817;
                        v817 = __ROR4__(v817, 8);
                        *(v198 - 7) = v822;
                        *(v198 - 3) = v817;
                        v198 += 8;
                        v187 = __ROR4__(v822, 8);
                        v185 = __ROR4__(v817, 8);
                        v822 = v187;
                        v817 = v185;
                        --v197;
                      }
                      while ( v197 );
                      v182 = v807;
                      v176 = v832;
                      v179 = (unsigned __int64)v805;
                      v181 = (char *)v810;
                    }
                    *(_QWORD *)&v181[v179] = v182;
                    v231 = v837;
                    v922 = v837;
                    v894 = v181;
                    v942 = &qword_180678920;
                    v924 = 8LL;
                    v926 = 160LL;
                    v925 = (__int64 *)xmmword_1806787E0;
                    v232 = GetProcessHeap();
                    v233 = HeapAlloc(v232, 8u, 0x30uLL);
                    v234 = v233;
                    if ( v233 )
                    {
                      *v233 = v231;
                      v235 = GetProcessHeap();
                      v236 = HeapAlloc(v235, 8u, v231);
                      if ( v236 )
                      {
                        *((_QWORD *)v234 + 1) = v236;
                        memcpy_0(v236, v181, v231);
                        v234[4] = 160;
                        v237 = GetProcessHeap();
                        v238 = HeapAlloc(v237, 8u, 0xA0uLL);
                        v178 = 0LL;
                        if ( !v238 )
                          goto LABEL_260;
                        *((_QWORD *)v234 + 3) = v238;
                        *v238 = xmmword_1806787E0[0];
                        v238[1] = xmmword_1806787E0[1];
                        v238[2] = xmmword_1806787E0[2];
                        v238[3] = xmmword_1806787E0[3];
                        v238[4] = xmmword_1806787E0[4];
                        v238[5] = xmmword_1806787E0[5];
                        v238[6] = xmmword_1806787E0[6];
                        v238[7] = xmmword_1806787E0[7];
                        v238[8] = xmmword_1806787E0[8];
                        v238[9] = xmmword_1806787E0[9];
                        v234[8] = 8;
                        v239 = GetProcessHeap();
                        v240 = HeapAlloc(v239, 8u, 8uLL);
                        if ( v240 )
                        {
                          *((_QWORD *)v234 + 5) = v240;
                          v176 = v234;
                          *v240 = qword_180678920;
                          v177 = 0;
                          v234 = 0LL;
                        }
                        else
                        {
LABEL_260:
                          v177 = -1073741801;
                        }
                      }
                      else
                      {
                        v177 = -1073741801;
                        v178 = 0LL;
                      }
                      if ( v234 )
                      {
                        v241 = (void *)*((_QWORD *)v234 + 1);
                        if ( v241 )
                        {
                          v242 = GetProcessHeap();
                          HeapFree(v242, 0, v241);
                          *((_QWORD *)v234 + 1) = 0LL;
                        }
                        v243 = (void *)*((_QWORD *)v234 + 3);
                        if ( v243 )
                        {
                          v244 = GetProcessHeap();
                          HeapFree(v244, 0, v243);
                          *((_QWORD *)v234 + 3) = 0LL;
                        }
                        v178 = *((_QWORD *)v234 + 5);
                        if ( v178 )
                        {
                          v245 = GetProcessHeap();
                          HeapFree(v245, 0, (LPVOID)v178);
                          v178 = 0LL;
                          *((_QWORD *)v234 + 5) = 0LL;
                        }
                        v246 = GetProcessHeap();
                        HeapFree(v246, 0, v234);
                      }
                    }
                    else
                    {
                      v177 = -1073741801;
                      v178 = 0LL;
                    }
                    v59 = v825;
                    if ( v177 >= 0 )
                    {
                      v880 = v176;
                      v176 = (_QWORD *)v178;
                    }
                    goto LABEL_275;
                  }
                  v178 = 0LL;
                }
                v177 = -1073741823;
LABEL_275:
                v247 = v894;
                if ( v894 )
                {
                  v248 = GetProcessHeap();
                  HeapFree(v248, 0, v247);
                  v894 = (LPVOID)v178;
                }
                if ( v176 )
                {
                  v249 = (void *)v176[1];
                  if ( v249 )
                  {
                    v250 = GetProcessHeap();
                    HeapFree(v250, 0, v249);
                    v176[1] = v178;
                  }
                  v251 = (void *)v176[3];
                  if ( v251 )
                  {
                    v252 = GetProcessHeap();
                    HeapFree(v252, 0, v251);
                    v176[3] = v178;
                  }
                  v253 = (void *)v176[5];
                  if ( v253 )
                  {
                    v254 = GetProcessHeap();
                    HeapFree(v254, 0, v253);
                    v176[5] = v178;
                  }
                  v255 = GetProcessHeap();
                  HeapFree(v255, 0, v176);
                }
LABEL_285:
                v12 = v177 | 0x10000000;
                v801 = v12;
                if ( v12 < 0 )
                  goto LABEL_519;
                v256 = (const void **)v880;
                dwBytes = 4;
                v258 = RtlUIntAdd(4u, *(_DWORD *)v880, &dwBytes);
                if ( v258 < 0
                  || (v258 = RtlUIntAdd(dwBytes, v257, &dwBytes), v258 < 0)
                  || (v258 = RtlUIntAdd(dwBytes, *((_DWORD *)v256 + 4), &dwBytes), v258 < 0)
                  || (v258 = RtlUIntAdd(dwBytes, v259, &dwBytes), v258 < 0) )
                {
                  v260 = v851;
                }
                else
                {
                  v258 = RtlUIntAdd(dwBytes, *((_DWORD *)v256 + 8), &dwBytes);
                  v260 = v851;
                  if ( v258 >= 0 )
                    v260 = dwBytes;
                  v851 = v260;
                }
                if ( v258 >= 0 )
                {
                  v261 = v260;
                  v262 = GetProcessHeap();
                  v263 = HeapAlloc(v262, 8u, v261);
                  if ( v263 )
                  {
                    *v263 = *(_DWORD *)v256;
                    v810 = v263;
                    v258 = RtlULongLongAdd((unsigned __int64)v263, 4LL, (unsigned __int64 *)&v810);
                    if ( v258 >= 0 )
                    {
                      memcpy_0(v810, v256[1], *(unsigned int *)v256);
                      v258 = RtlULongLongAdd((unsigned __int64)v810, *(unsigned int *)v256, (unsigned __int64 *)&v810);
                      if ( v258 >= 0 )
                      {
                        v264 = v810;
                        *(_DWORD *)v810 = *((_DWORD *)v256 + 4);
                        v258 = RtlULongLongAdd((unsigned __int64)v264, 4LL, (unsigned __int64 *)&v810);
                        if ( v258 >= 0 )
                        {
                          memcpy_0(v810, v256[3], *((unsigned int *)v256 + 4));
                          v258 = RtlULongLongAdd(
                                   (unsigned __int64)v810,
                                   *((unsigned int *)v256 + 4),
                                   (unsigned __int64 *)&v810);
                          if ( v258 >= 0 )
                          {
                            v265 = v810;
                            *(_DWORD *)v810 = *((_DWORD *)v256 + 8);
                            v258 = RtlULongLongAdd((unsigned __int64)v265, 4LL, (unsigned __int64 *)&v810);
                            if ( v258 >= 0 )
                            {
                              memcpy_0(v810, v256[5], *((unsigned int *)v256 + 8));
                              v258 = RtlULongLongAdd(
                                       (unsigned __int64)v810,
                                       *((unsigned int *)v256 + 8),
                                       (unsigned __int64 *)&v810);
                              if ( v258 >= 0 )
                              {
                                v59 = v851;
                                v845 = (SIZE_T)v263;
                                v263 = (_DWORD *)v178;
                              }
                            }
                          }
                        }
                      }
                    }
                    if ( v263 )
                    {
                      v266 = GetProcessHeap();
                      HeapFree(v266, 0, v263);
                    }
                  }
                  else
                  {
                    v258 = -1073741801;
                  }
                }
                v12 = v258 | 0x10000000;
                v801 = v12;
                if ( v12 < 0 )
                  goto LABEL_519;
                v927 = v178;
                v887 = v178;
                v267 = v178;
                v928 = v178;
                v888 = v178;
                v852 = 8;
                v268 = RtlUIntAdd(8u, dwBytes_4, &v852);
                v12 = v268 | 0x10000000;
                v801 = v268 | 0x10000000;
                if ( v268 >= 0 )
                {
                  v270 = (v852 + 7) & 0xFFFFFFF8;
                  if ( v270 >= v852 )
                  {
                    v871 = (v852 + 7) & 0xFFFFFFF8;
                    v271 = RtlUIntAdd(v270, v269, &v871);
                    v272 = v872;
                    v12 = v271;
                    v801 = v271;
                    if ( v271 >= 0 )
                      v272 = v871;
                    v872 = v272;
                  }
                  else
                  {
                    v12 = -1073741675;
                    v801 = -1073741675;
                  }
                  if ( v12 < 0 )
                    goto LABEL_519;
                  if ( lpMem == (LPVOID)v178 || (unsigned int)v813 <= 1 )
                    goto LABEL_315;
                  v273 = (unsigned int *)lpMem;
                  v805 = lpMem;
                  while ( 1 )
                  {
                    v274 = *v273;
                    v801 = RtlULongLongAdd((unsigned __int64)v273, 4LL, (unsigned __int64 *)&v805);
                    v12 = v801;
                    if ( v801 < 0 )
                      break;
                    v801 = RtlULongLongAdd((unsigned __int64)v805, v274, (unsigned __int64 *)&v805);
                    v12 = v801;
                    if ( v801 < 0 )
                      break;
                    v273 = (unsigned int *)v805;
                    if ( v275 != -1 )
                    {
                      v801 = RtlULongLongAdd((unsigned __int64)v805, 4LL, (unsigned __int64 *)&v805);
                      v12 = v801;
                      if ( v801 >= 0 )
                      {
                        v277 = (unsigned __int64)v805;
                        v887 = v276;
                        if ( !v276 )
                          v277 = v178;
                        v927 = v277;
                      }
                      break;
                    }
                  }
                  if ( v12 < 0 )
                    goto LABEL_519;
                  if ( (unsigned int)v813 <= 2 )
                  {
LABEL_315:
                    v12 = -1073741811;
                    v801 = -1073741811;
                  }
                  else
                  {
                    v278 = (unsigned int *)lpMem;
                    v805 = lpMem;
                    while ( 1 )
                    {
                      v279 = *v278;
                      v801 = RtlULongLongAdd((unsigned __int64)v278, 4LL, (unsigned __int64 *)&v805);
                      v12 = v801;
                      if ( v801 < 0 )
                        break;
                      v801 = RtlULongLongAdd((unsigned __int64)v805, v279, (unsigned __int64 *)&v805);
                      v12 = v801;
                      if ( v801 < 0 )
                        break;
                      v278 = (unsigned int *)v805;
                      if ( (unsigned int)(v281 + 1) >= 2 )
                      {
                        v801 = RtlULongLongAdd((unsigned __int64)v805, 4LL, (unsigned __int64 *)&v805);
                        v12 = v801;
                        if ( v801 >= 0 )
                        {
                          v283 = (unsigned __int64)v805;
                          v267 = v282;
                          v888 = v282;
                          if ( !v282 )
                            v283 = v178;
                          v928 = v283;
                        }
                        break;
                      }
                    }
                    if ( v12 < 0 )
                      goto LABEL_519;
                    dwBytes = 4;
                    v801 = RtlUIntAdd(4u, v280, &dwBytes);
                    v12 = v801;
                    if ( v801 < 0
                      || (v801 = RtlUIntAdd(dwBytes, v284, &dwBytes), v12 = v801, v801 < 0)
                      || (v801 = RtlUIntAdd(dwBytes, v285, &dwBytes), v12 = v801, v801 < 0)
                      || (v801 = RtlUIntAdd(dwBytes, 4, &dwBytes), v12 = v801, v801 < 0) )
                    {
                      v286 = v874;
                    }
                    else
                    {
                      v12 = RtlUIntAdd(dwBytes, v267, &dwBytes);
                      v801 = v12;
                      v286 = v874;
                      if ( v12 >= 0 )
                        v286 = dwBytes;
                      v874 = v286;
                    }
                    if ( v12 < 0 )
                      goto LABEL_519;
                    if ( v286 > 0x400000 )
                    {
                      v12 = -2147418113;
LABEL_518:
                      v801 = v12;
                      goto LABEL_519;
                    }
                    v831 = v286;
                  }
                }
                if ( v12 < 0 )
                  goto LABEL_519;
                v287 = v831;
                v288 = GetProcessHeap();
                v289 = (unsigned int *)HeapAlloc(v288, 8u, v287);
                v290 = v289;
                if ( !v289 )
                {
                  v12 = -805306345;
                  goto LABEL_518;
                }
                v864 = v289;
                if ( !v845 )
                {
                  v12 = -2147024809;
                  goto LABEL_518;
                }
                v958[0] = v845;
                v960 = v831;
                v959 = v59;
                v958[1] = v289;
                v961 = v178;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                  && (v293 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                {
                  v294 = ((__int64 (__fastcall *)(__int64, _QWORD *))v293)(134LL, v958);
                  v292 = v831;
                  v12 = v294 | 0x10000000;
                  if ( v294 >= 0 )
                    v292 = v960;
                  v831 = v292;
                }
                else
                {
                  v291 = GetLastError();
                  v801 = v291;
                  v12 = v291;
                  if ( v291 > 0 )
                  {
                    v12 = (unsigned __int16)v291 | 0x80070000;
                    v801 = v12;
                  }
                  v292 = v831;
                  if ( v12 < 0 )
                  {
LABEL_363:
                    if ( v12 == -805306333 )
                    {
                      v12 = -2147024774;
                      goto LABEL_518;
                    }
                    if ( v12 < 0 )
                      goto LABEL_519;
                    v832 = (void *)v178;
                    if ( v292 < 4 )
                      goto LABEL_367;
                    v296 = *v290;
                    v297 = -1LL;
                    v298 = -1LL;
                    if ( v290 + 1 >= v290 )
                      v298 = (unsigned __int64)(v290 + 1);
                    v295 = v290 + 1 < v290 ? 0xC0000095 : 0;
                    if ( v290 + 1 < v290 )
                      goto LABEL_388;
                    if ( v292 - 4 < (unsigned int)v296 )
                      goto LABEL_367;
                    v299 = -1LL;
                    if ( v298 + v296 >= v298 )
                      v299 = v298 + v296;
                    v295 = v298 + v296 < v298 ? 0xC0000095 : 0;
                    if ( v298 + v296 < v298 )
                      goto LABEL_388;
                    v300 = -1;
                    if ( (unsigned int)v296 < 0xFFFFFFFC )
                      v300 = v296 + 4;
                    v295 = (unsigned int)v296 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                    if ( (unsigned int)(v296 + 4) < 4 )
                      goto LABEL_388;
                    if ( v292 - v300 < 4 )
                    {
LABEL_367:
                      v295 = -1073741762;
LABEL_388:
                      v304 = v812;
                      goto LABEL_389;
                    }
                    v301 = *(unsigned int *)v299;
                    dwBytes_4 = *(_DWORD *)v299;
                    v178 = -1LL;
                    if ( v299 + 4 >= v299 )
                      v178 = v299 + 4;
                    v295 = v299 + 4 < v299 ? 0xC0000095 : 0;
                    if ( v299 + 4 >= v299 )
                    {
                      v302 = v300 + 4;
                      v303 = -1;
                      if ( v300 + 4 >= v300 )
                        v303 = v300 + 4;
                      v295 = v302 < v300 ? 0xC0000095 : 0;
                      if ( v302 >= v300 )
                      {
                        if ( v292 - v303 >= (unsigned int)v301 )
                        {
                          if ( v178 + v301 >= v178 )
                            v297 = v178 + v301;
                          v295 = v178 + v301 < v178 ? 0xC0000095 : 0;
                          if ( v178 + v301 < v178 )
                            goto LABEL_387;
                          v305 = v301 + v303;
                          v306 = -1;
                          if ( (unsigned int)v301 + v303 >= v303 )
                            v306 = v301 + v303;
                          v295 = v305 < v303 ? 0xC0000095 : 0;
                          if ( v305 < v303 )
                            goto LABEL_387;
                          if ( v292 - v306 >= 4 )
                          {
                            v307 = *(_DWORD *)v297;
                            v308 = -1LL;
                            LODWORD(v825) = *(_DWORD *)v297;
                            if ( v297 + 4 >= v297 )
                              v308 = v297 + 4;
                            v295 = v297 + 4 < v297 ? 0xC0000095 : 0;
                            v837 = v308;
                            if ( v297 + 4 < v297 )
                              goto LABEL_387;
                            v309 = v306 + 4;
                            v310 = -1;
                            if ( v306 + 4 >= v306 )
                              v310 = v306 + 4;
                            v295 = v309 < v306 ? 0xC0000095 : 0;
                            if ( v309 < v306 )
                              goto LABEL_387;
                            if ( v292 - v310 >= v307 )
                            {
                              v311 = v307 + v310;
                              v312 = -1;
                              if ( v307 + v310 >= v310 )
                                v312 = v307 + v310;
                              v295 = v311 < v310 ? 0xC0000095 : 0;
                              if ( v311 < v310 )
                                goto LABEL_387;
                              if ( v292 == v312 && (unsigned int)v296 + v307 + (_DWORD)v301 + 12LL == v292 )
                              {
                                v313 = GetProcessHeap();
                                v314 = HeapAlloc(v313, 8u, 0x30uLL);
                                if ( !v314 )
                                {
                                  v295 = -1073741801;
                                  v178 = 0LL;
LABEL_436:
                                  v304 = v832;
                                  v333 = 0LL;
                                  if ( v295 < 0 )
                                  {
                                    v333 = v832;
                                    v304 = 0LL;
                                  }
                                  v812 = v304;
                                  if ( v333 )
                                  {
                                    v334 = (void *)v333[1];
                                    if ( v334 )
                                    {
                                      v335 = GetProcessHeap();
                                      HeapFree(v335, 0, v334);
                                      v333[1] = 0LL;
                                    }
                                    v336 = (void *)v333[3];
                                    if ( v336 )
                                    {
                                      v337 = GetProcessHeap();
                                      HeapFree(v337, 0, v336);
                                      v333[3] = 0LL;
                                    }
                                    v178 = v333[5];
                                    if ( v178 )
                                    {
                                      v338 = GetProcessHeap();
                                      HeapFree(v338, 0, (LPVOID)v178);
                                      v178 = 0LL;
                                      v333[5] = 0LL;
                                    }
                                    v339 = GetProcessHeap();
                                    HeapFree(v339, 0, v333);
                                    v812 = v304;
                                  }
LABEL_389:
                                  v12 = v295 | 0x10000000;
                                  v801 = v12;
                                  if ( v12 >= 0 )
                                  {
                                    v862 = (DirectUI *)v178;
                                    v920 = v178;
                                    if ( !v304
                                      || (v340 = (unsigned __int8 *)*((_QWORD *)v304 + 1), (v810 = v340) == 0LL)
                                      || !*v304 )
                                    {
                                      v12 = -805306355;
                                      goto LABEL_518;
                                    }
                                    v341 = (unsigned int)*v304 - 8LL;
                                    pcchLength = v341;
                                    v342 = DirectUI::HAlloc((DirectUI *)v341);
                                    v344 = 0;
                                    v805 = v342;
                                    v345 = (DirectUI *)v342;
                                    if ( v342 )
                                    {
                                      v966 = 0x7F1137FAB69605ELL;
                                      v819 = 0;
                                      LOBYTE(v343) = 0;
                                      v807 = 0;
                                      v346 = v340;
                                      v824 = 0;
                                      v347 = v345;
                                      v348 = 0;
                                      v349 = v341 & 7;
                                      if ( (v341 & 7) != 0 )
                                      {
                                        v815 = -1;
                                        v821 = 0;
                                        v350 = 0;
                                        v351 = 56;
                                        do
                                        {
                                          v352 = v346 + 1;
                                          v353 = *v346;
                                          if ( v344 >= 4 )
                                            v350 |= v353 << v351;
                                          else
                                            v348 |= v353 << (v351 - 32);
                                          ++v344;
                                          v351 -= 8;
                                          v346 = v352;
                                        }
                                        while ( v344 < (int)v349 );
                                        v824 = v348;
                                        v821 = v350;
                                        v354 = 0;
                                        v344 = v348 ^ 0x92F65A5;
                                        v355 = v350 ^ 0x699A899C;
                                        v819 = v344;
                                        v815 = v350 ^ 0x699A899C;
                                        if ( (v341 & 7) != 0 )
                                        {
                                          do
                                          {
                                            if ( v354 >= 4 )
                                            {
                                              v355 = __ROL4__(v355, 8);
                                              v356 = v355;
                                            }
                                            else
                                            {
                                              v344 = __ROL4__(v344, 8);
                                              v356 = v344;
                                            }
                                            ++v354;
                                            *(_BYTE *)v347 = v356;
                                            v347 = (DirectUI *)((char *)v347 + 1);
                                          }
                                          while ( v354 < (int)v349 );
                                          v344 = v819;
                                          v355 = v815;
                                        }
                                        if ( v349 <= 4 )
                                        {
                                          v815 = 0;
                                          v348 = 0;
                                          if ( v349 < 4 )
                                          {
                                            v344 = (unsigned int)v344 >> (8 * (4 - v349)) << (8 * (4 - v349));
                                            v819 = v344;
                                          }
                                        }
                                        else
                                        {
                                          v348 = v355 >> (8 * (8 - v349)) << (8 * (8 - v349));
                                          v815 = v348;
                                        }
                                      }
                                      else
                                      {
                                        v821 = -1;
                                        v815 = 0;
                                      }
                                      v357 = v341 >> 3;
                                      if ( v341 >> 3 )
                                      {
                                        v358 = HIDWORD(v966);
                                        v359 = v821;
                                        LODWORD(v343) = v824;
                                        v360 = HIDWORD(v966) ^ 0xAB69605E;
                                        v806 = 24670;
                                        v361 = HIWORD(HIDWORD(v966));
                                        v362 = WORD2(v966);
                                        LODWORD(v825) = WORD1(v966);
                                        v363 = v346 + 2;
                                        v832 = (char *)v347 + 7;
                                        dwBytes_4 = WORD2(v966);
                                        do
                                        {
                                          v364 = v363[1] | ((*v363 | ((*(v363 - 1) | (*(v363 - 2) << 8)) << 8)) << 8);
                                          v365 = v364 ^ v344;
                                          v366 = v363[4] | ((v363[3] | (v363[2] << 8)) << 8);
                                          v367 = v363[5];
                                          v837 = (SIZE_T)(v363 + 8);
                                          v368 = v367 | (v366 << 8);
                                          v369 = v360 ^ v365 ^ v368 ^ v348;
                                          v370 = (__ROL4__(v369, 10) + v362 * __ROL4__(v369 + 1419157410, 5)) ^ v365;
                                          v371 = (WORD1(v966) * __ROR4__(v370 + v358, 9) - __ROL4__(v370, 2)) ^ v369;
                                          v372 = (v806 * (v371 - v362) - (v371 >> 13)) ^ v370;
                                          v373 = (v361 * __ROL4__(v372 ^ WORD1(v966), 6) - __ROL4__(v372, 2)) ^ v371;
                                          v374 = (v358 - (v373 ^ 0xAB69605E)) ^ v372;
                                          v375 = (v825 * (v374 ^ v362)) ^ __ROR4__(v374, 6) ^ v373;
                                          v376 = (__ROL4__(v375, 2) + v806 * __ROR4__(v375 + v358, 15)) ^ v374;
                                          v377 = (v361 * __ROR4__(v376 + 1419157410, 14) - __ROL4__(v376, 8)) ^ v375;
                                          v378 = __ROR4__(v377, 10) ^ (v362 * __ROR4__(v377 ^ 0xAB69605E, 12)) ^ v376;
                                          v379 = (v378 >> 10) ^ (WORD1(v966) * (v378 ^ v361)) ^ v377;
                                          v380 = (v361 * (v806 + __ROR4__(~v379, 5))) ^ v378;
                                          v381 = v379 ^ (v380 - v361) ^ 0xAB69605E;
                                          v382 = ((v381 >> 2) + dwBytes_4 * __ROL4__(v381 ^ v361, 2)) ^ v380;
                                          v383 = (__ROL4__(v382, 7) + WORD1(v966) * __ROR4__(v382 - v358, 6)) ^ v381;
                                          v384 = (v806 * (v383 ^ dwBytes_4) + __ROR4__(v383, 9)) ^ v382;
                                          v385 = (__ROL4__(v384, 7) + v361 * __ROL4__(v384 ^ WORD1(v966), 5)) ^ v383;
                                          v386 = v385 ^ v360 ^ v384;
                                          v387 = (dwBytes_4 * (__ROR4__(v386, 3) - WORD1(v966))) ^ v385;
                                          v388 = (v806 * __ROR4__(v387 - v358, 1) - __ROR4__(v387, 6)) ^ v386;
                                          v389 = (__ROL4__(v388, 14) + v361 * __ROL4__(v388 - 1419157410, 3)) ^ v387;
                                          v390 = (dwBytes_4 * __ROL4__(v389 - 1419157410, 15) - __ROR4__(v389, 14)) ^ v388;
                                          v391 = (v390 >> 3) ^ (WORD1(v966) * (v390 ^ v806)) ^ v389;
                                          v392 = v391 ^ v358;
                                          v393 = __ROL4__(v391, 2);
                                          v815 = v359 ^ v391;
                                          v359 = v368;
                                          v362 = dwBytes_4;
                                          v394 = (unsigned int)v343 ^ v393 ^ (v806 * __ROL4__(v392, 4));
                                          v343 = (void *)v364;
                                          v395 = v394 ^ v390;
                                          v396 = v832;
                                          v819 = v395;
                                          *((char *)v832 - 4) = v395;
                                          v819 = __ROR4__(v819, 8);
                                          *v396 = v815;
                                          v815 = __ROR4__(v815, 8);
                                          *(v396 - 5) = v819;
                                          v819 = __ROR4__(v819, 8);
                                          *(v396 - 1) = v815;
                                          v815 = __ROR4__(v815, 8);
                                          *(v396 - 6) = v819;
                                          v819 = __ROR4__(v819, 8);
                                          *(v396 - 2) = v815;
                                          v815 = __ROR4__(v815, 8);
                                          *(v396 - 7) = v819;
                                          *(v396 - 3) = v815;
                                          v344 = __ROR4__(v819, 8);
                                          v348 = __ROR4__(v815, 8);
                                          v832 = v396 + 8;
                                          v363 = (unsigned __int8 *)v837;
                                          v819 = v344;
                                          v815 = v348;
                                          --v357;
                                        }
                                        while ( v357 );
                                        LOBYTE(v343) = v807;
                                        v341 = pcchLength;
                                        v345 = (DirectUI *)v805;
                                      }
                                      for ( k = 0LL; k < v341; ++k )
                                        LOBYTE(v343) = *((_BYTE *)v345 + k) ^ (unsigned __int8)v343;
                                      if ( (unsigned __int8)v343 == *(_QWORD *)((char *)v810 + v341) )
                                      {
                                        v398 = v345;
                                        v862 = v345;
                                        v920 = v341;
                                        v345 = 0LL;
                                        v399 = 0;
                                      }
                                      else
                                      {
                                        v398 = v862;
                                        v399 = -1073425151;
                                      }
                                      if ( v345 )
                                      {
                                        DirectUI::HFree(v345, v343);
                                        v398 = v862;
                                      }
                                      if ( v399 >= 0 )
                                      {
                                        v400 = v920;
                                        v401 = v398;
                                        v876 = v398;
                                        v12 = 0x10000000;
                                        v398 = 0LL;
                                        v853 = v920;
                                        v862 = 0LL;
                                        goto LABEL_481;
                                      }
                                    }
                                    else
                                    {
                                      v398 = v862;
                                    }
                                    v400 = v853;
                                    v12 = -805306367;
                                    v401 = v876;
LABEL_481:
                                    v801 = v12;
                                    if ( v398 )
                                    {
                                      v402 = GetProcessHeap();
                                      HeapFree(v402, 0, v398);
                                      v400 = v853;
                                      v862 = 0LL;
                                    }
                                    if ( v12 < 0 )
                                      goto LABEL_519;
                                    v806 = 0;
                                    v805 = v401;
                                    if ( v400 >= 4 )
                                    {
                                      LODWORD(v825) = *v401;
                                      v404 = RtlULongLongAdd((unsigned __int64)v401, 4LL, (unsigned __int64 *)&v805);
                                      if ( v404 < 0 )
                                        goto LABEL_517;
                                      v404 = RtlUIntAdd(0, v403, &v806);
                                      if ( v404 < 0 )
                                        goto LABEL_517;
                                      if ( v405 - v806 >= v406 )
                                      {
                                        v407 = *(unsigned int *)v805;
                                        v404 = RtlULongLongAdd((unsigned __int64)v805, v406, (unsigned __int64 *)&v805);
                                        if ( v404 < 0 )
                                          goto LABEL_517;
                                        v404 = RtlUIntAdd(v806, v408, &v806);
                                        if ( v404 < 0 )
                                          goto LABEL_517;
                                        if ( v409 - v806 >= (unsigned int)v407 )
                                        {
                                          v404 = RtlUIntAdd(v806, v407, &v806);
                                          if ( v404 < 0 )
                                            goto LABEL_517;
                                          v412 = v805;
                                          if ( (char *)v401 + v410 >= (char *)v805 + v407
                                            && (unsigned __int64)v401 + v410 - v407 - (_QWORD)v805 < 8 )
                                          {
                                            v821 = (int)v411;
                                            v413 = v411;
                                            v404 = (int)v411;
                                            if ( !v805 )
                                              goto LABEL_506;
                                            v404 = RtlULongLongAdd((unsigned __int64)v805, (unsigned int)v407, &v837);
                                            if ( v404 < 0 )
                                              goto LABEL_514;
                                            v415 = v837;
                                            if ( (unsigned __int64)v412 < v837 )
                                            {
                                              do
                                              {
                                                v404 = RtlULongLongAdd(v414, 4LL, &v837);
                                                if ( v404 < 0 )
                                                  goto LABEL_517;
                                                if ( v837 > v417 )
                                                  goto LABEL_509;
                                                v418 = RtlUIntAdd(4u, *v416, &dwBytes_4);
                                                v404 = v418;
                                                if ( v418 >= 0 )
                                                  v420 = dwBytes_4;
                                                v889 = v420;
                                                if ( v418 < 0 )
                                                  goto LABEL_517;
                                                v404 = RtlULongLongAdd(v419, v420, &pcchLength);
                                                if ( v404 < 0 )
                                                  goto LABEL_517;
                                                v414 = pcchLength;
                                                if ( pcchLength > v415 )
                                                  goto LABEL_509;
                                                ++v821;
                                              }
                                              while ( pcchLength < v415 );
                                            }
                                            if ( v414 == v415 )
                                            {
LABEL_506:
                                              if ( (_DWORD)v407 )
                                              {
                                                v421 = GetProcessHeap();
                                                v413 = HeapAlloc(v421, 8u, v407);
                                                if ( !v413 )
                                                {
                                                  v404 = -1073741801;
                                                  goto LABEL_514;
                                                }
                                                v404 = 0;
                                              }
                                              if ( v412 )
                                                memcpy_0(v413, v412, v407);
                                              v841 = __PAIR64__(v407, v821);
                                              v842 = v413;
LABEL_514:
                                              if ( v404 < 0 || (_DWORD)v825 == (_DWORD)v841 )
                                                goto LABEL_517;
                                              goto LABEL_516;
                                            }
LABEL_509:
                                            v404 = -1073741811;
LABEL_517:
                                            v12 = v404 | 0x10000000;
                                            goto LABEL_518;
                                          }
                                        }
                                      }
                                    }
LABEL_516:
                                    v404 = -1073741762;
                                    goto LABEL_517;
                                  }
LABEL_519:
                                  v422 = (void *)v811;
                                  if ( v811 )
                                  {
                                    v423 = GetProcessHeap();
                                    HeapFree(v423, 0, v422);
                                  }
                                  v424 = v880;
                                  if ( v880 )
                                  {
                                    v425 = (void *)*((_QWORD *)v880 + 1);
                                    if ( v425 )
                                    {
                                      v426 = GetProcessHeap();
                                      HeapFree(v426, 0, v425);
                                      v424[1] = 0LL;
                                    }
                                    v427 = (void *)v424[3];
                                    if ( v427 )
                                    {
                                      v428 = GetProcessHeap();
                                      HeapFree(v428, 0, v427);
                                      v424[3] = 0LL;
                                    }
                                    v429 = (void *)v424[5];
                                    if ( v429 )
                                    {
                                      v430 = GetProcessHeap();
                                      HeapFree(v430, 0, v429);
                                      v424[5] = 0LL;
                                    }
                                    v431 = GetProcessHeap();
                                    HeapFree(v431, 0, v424);
                                    v880 = 0LL;
                                  }
                                  v432 = (void *)v845;
                                  if ( v845 )
                                  {
                                    v433 = GetProcessHeap();
                                    HeapFree(v433, 0, v432);
                                  }
                                  v434 = v864;
                                  if ( v864 )
                                  {
                                    v435 = GetProcessHeap();
                                    HeapFree(v435, 0, v434);
                                  }
                                  v436 = v812;
                                  if ( v812 )
                                  {
                                    v437 = (void *)*((_QWORD *)v812 + 1);
                                    if ( v437 )
                                    {
                                      v438 = GetProcessHeap();
                                      HeapFree(v438, 0, v437);
                                      v436[1] = 0LL;
                                    }
                                    v439 = (void *)v436[3];
                                    if ( v439 )
                                    {
                                      v440 = GetProcessHeap();
                                      HeapFree(v440, 0, v439);
                                      v436[3] = 0LL;
                                    }
                                    v441 = (void *)v436[5];
                                    if ( v441 )
                                    {
                                      v442 = GetProcessHeap();
                                      HeapFree(v442, 0, v441);
                                      v436[5] = 0LL;
                                    }
                                    v443 = GetProcessHeap();
                                    HeapFree(v443, 0, v436);
                                  }
                                  v444 = v876;
                                  if ( v876 )
                                  {
                                    v445 = GetProcessHeap();
                                    HeapFree(v445, 0, v444);
                                  }
                                  if ( v12 < 0 )
                                    goto LABEL_84;
                                  if ( !(_DWORD)v841 )
                                  {
LABEL_545:
                                    v12 = -1073425151;
                                    goto LABEL_83;
                                  }
                                  if ( v842 )
                                  {
                                    v832 = v842;
                                    v801 = RtlULongLongAdd((unsigned __int64)v842, 4LL, (unsigned __int64 *)&v832);
                                    v12 = v801;
                                    if ( v801 < 0 )
                                    {
                                      v446 = v890;
                                      v447 = v930;
                                    }
                                    else
                                    {
                                      v447 = (int *)v832;
                                      v890 = v446;
                                      if ( !v446 )
                                        v447 = 0LL;
                                      v930 = v447;
                                    }
                                    if ( v801 < 0 )
                                      goto LABEL_84;
                                    if ( v446 != 4 )
                                      goto LABEL_82;
                                    v844 = *v447;
                                  }
                                  else
                                  {
                                    v12 = -1073741811;
                                    v801 = -1073741811;
                                  }
                                  if ( v12 < 0 )
                                    goto LABEL_84;
                                  v12 = v844;
                                  if ( v844 == -805306333 )
                                    v12 = -2147024774;
                                  v801 = v12;
                                  v844 = v12;
                                  if ( v12 != -2147024774 && v12 < 0 )
                                    goto LABEL_84;
                                  if ( (_DWORD)v841 != 6 )
                                    goto LABEL_545;
                                  if ( v842 )
                                  {
                                    v448 = v842;
                                    v805 = v842;
                                    do
                                    {
                                      v801 = RtlULongLongAdd((unsigned __int64)v448, 4LL, (unsigned __int64 *)&v805);
                                      v12 = v801;
                                      if ( v801 < 0 )
                                        goto LABEL_572;
                                      v801 = RtlULongLongAdd((unsigned __int64)v805, v449, (unsigned __int64 *)&v805);
                                      v12 = v801;
                                      if ( v801 < 0 )
                                        goto LABEL_572;
                                      v448 = v805;
                                    }
                                    while ( v450 == -1 );
                                    v801 = RtlULongLongAdd((unsigned __int64)v805, 4LL, (unsigned __int64 *)&v805);
                                    v12 = v801;
                                    if ( v801 < 0 )
                                    {
LABEL_572:
                                      v451 = v891;
                                      v452 = v931;
                                      goto LABEL_573;
                                    }
                                    v452 = v805;
                                    v891 = v451;
                                    if ( !v451 )
                                      v452 = 0LL;
                                    v931 = v452;
LABEL_573:
                                    if ( v12 < 0 )
                                      goto LABEL_84;
                                    if ( v451 != 8 )
                                      goto LABEL_82;
                                    v936 = *v452;
                                  }
                                  else
                                  {
                                    v12 = -1073741811;
                                    v801 = -1073741811;
                                  }
                                  if ( v12 < 0 )
                                    goto LABEL_84;
                                  if ( v842 )
                                  {
                                    v453 = v842;
                                    v805 = v842;
                                    do
                                    {
                                      v801 = RtlULongLongAdd((unsigned __int64)v453, 4LL, (unsigned __int64 *)&v805);
                                      v12 = v801;
                                      if ( v801 < 0 )
                                        goto LABEL_587;
                                      v801 = RtlULongLongAdd((unsigned __int64)v805, v454, (unsigned __int64 *)&v805);
                                      v12 = v801;
                                      if ( v801 < 0 )
                                        goto LABEL_587;
                                      v453 = v805;
                                    }
                                    while ( (unsigned int)(v455 + 1) < 2 );
                                    v801 = RtlULongLongAdd((unsigned __int64)v805, 4LL, (unsigned __int64 *)&v805);
                                    v12 = v801;
                                    if ( v801 < 0 )
                                    {
LABEL_587:
                                      v456 = v892;
                                      v457 = v932;
                                      goto LABEL_588;
                                    }
                                    v457 = v805;
                                    v892 = v456;
                                    if ( !v456 )
                                      v457 = 0LL;
                                    v932 = v457;
LABEL_588:
                                    if ( v12 < 0 )
                                      goto LABEL_84;
                                    if ( v456 != 4 )
                                      goto LABEL_82;
                                    v899 = *v457;
                                  }
                                  else
                                  {
                                    v12 = -1073741811;
                                    v801 = -1073741811;
                                  }
                                  if ( v12 < 0 )
                                    goto LABEL_84;
                                  if ( !v842 )
                                  {
                                    v12 = -1073741811;
                                    goto LABEL_83;
                                  }
                                  v458 = v842;
                                  v805 = v842;
                                  while ( 1 )
                                  {
                                    v801 = RtlULongLongAdd((unsigned __int64)v458, 4LL, (unsigned __int64 *)&v805);
                                    v12 = v801;
                                    if ( v801 < 0 )
                                      break;
                                    v801 = RtlULongLongAdd((unsigned __int64)v805, v459, (unsigned __int64 *)&v805);
                                    v12 = v801;
                                    if ( v801 < 0 )
                                      break;
                                    v458 = v805;
                                    if ( (unsigned int)(v460 + 1) >= 3 )
                                    {
                                      v801 = RtlULongLongAdd((unsigned __int64)v805, 4LL, (unsigned __int64 *)&v805);
                                      v12 = v801;
                                      if ( v801 >= 0 )
                                      {
                                        v462 = v805;
                                        v893 = v461;
                                        if ( !v461 )
                                          v462 = 0LL;
                                        v933 = v462;
                                      }
                                      break;
                                    }
                                  }
                                  if ( v12 < 0 )
                                    goto LABEL_84;
                                  v463 = (unsigned int *)v842;
                                  v805 = v842;
                                  do
                                  {
                                    v464 = *v463;
                                    v801 = RtlULongLongAdd((unsigned __int64)v463, 4LL, (unsigned __int64 *)&v805);
                                    v12 = v801;
                                    if ( v801 < 0 )
                                      goto LABEL_611;
                                    v801 = RtlULongLongAdd((unsigned __int64)v805, v464, (unsigned __int64 *)&v805);
                                    v12 = v801;
                                    if ( v801 < 0 )
                                      goto LABEL_611;
                                    v463 = (unsigned int *)v805;
                                  }
                                  while ( (unsigned int)(v465 + 1) < 4 );
                                  v801 = RtlULongLongAdd((unsigned __int64)v805, 4LL, (unsigned __int64 *)&v805);
                                  v12 = v801;
                                  if ( v801 < 0 )
                                  {
LABEL_611:
                                    v466 = v896;
                                    v467 = v934;
                                    goto LABEL_612;
                                  }
                                  v467 = (unsigned int *)v805;
                                  v896 = v466;
                                  if ( !v466 )
                                    v467 = 0LL;
                                  v934 = v467;
LABEL_612:
                                  if ( v12 < 0 )
                                  {
                                    v468 = v897;
                                  }
                                  else
                                  {
                                    if ( v466 != 4 )
                                      goto LABEL_82;
                                    v468 = *v467;
                                    v897 = *v467;
                                  }
                                  if ( v12 < 0 )
                                    goto LABEL_84;
                                  v469 = (unsigned int *)v842;
                                  v805 = v842;
                                  do
                                  {
                                    v470 = *v469;
                                    v801 = RtlULongLongAdd((unsigned __int64)v469, 4LL, (unsigned __int64 *)&v805);
                                    v12 = v801;
                                    if ( v801 < 0 )
                                      goto LABEL_625;
                                    v801 = RtlULongLongAdd((unsigned __int64)v805, v470, (unsigned __int64 *)&v805);
                                    v12 = v801;
                                    if ( v801 < 0 )
                                      goto LABEL_625;
                                    v469 = (unsigned int *)v805;
                                  }
                                  while ( (unsigned int)(v473 + 1) < 5 );
                                  v801 = RtlULongLongAdd((unsigned __int64)v805, 4LL, (unsigned __int64 *)&v805);
                                  v12 = v801;
                                  if ( v801 < 0 )
                                  {
LABEL_625:
                                    v474 = v898;
                                    v475 = v935;
                                    goto LABEL_626;
                                  }
                                  v475 = v805;
                                  v898 = v474;
                                  if ( !v474 )
                                    v475 = 0LL;
                                  v935 = v475;
LABEL_626:
                                  if ( v12 < 0 )
                                  {
                                    v476 = v875;
LABEL_630:
                                    if ( v12 < 0 )
                                      goto LABEL_84;
                                    if ( v908 == v936 )
                                    {
                                      v868 = v899;
                                      v867 = v468;
                                      v854 = v476;
                                      if ( v468 > 4 || v471 > 4 )
                                      {
                                        v12 = -2147024774;
                                      }
                                      else
                                      {
                                        memcpy_0(v914, v472, v471);
                                        if ( v844 )
                                          v12 = v844;
                                      }
                                      goto LABEL_83;
                                    }
                                    goto LABEL_545;
                                  }
                                  if ( v474 == 4 )
                                  {
                                    v476 = *v475;
                                    v875 = *v475;
                                    goto LABEL_630;
                                  }
LABEL_82:
                                  v12 = -1073741789;
LABEL_83:
                                  v801 = v12;
                                  goto LABEL_84;
                                }
                                if ( v298 )
                                {
                                  *(_DWORD *)v314 = v296;
                                  v315 = GetProcessHeap();
                                  v316 = HeapAlloc(v315, 8u, v296);
                                  if ( !v316 )
                                  {
LABEL_415:
                                    v295 = -1073741801;
                                    v178 = 0LL;
                                    goto LABEL_428;
                                  }
                                  v314[1] = v316;
                                  memcpy_0(v316, (const void *)v298, v296);
                                }
                                else
                                {
                                  *(_DWORD *)v314 = 0;
                                  v314[1] = 0LL;
                                }
                                if ( v178 )
                                {
                                  v317 = dwBytes_4;
                                  *((_DWORD *)v314 + 4) = dwBytes_4;
                                  v318 = v317;
                                  v319 = GetProcessHeap();
                                  v320 = HeapAlloc(v319, 8u, v318);
                                  if ( !v320 )
                                    goto LABEL_415;
                                  v314[3] = v320;
                                  memcpy_0(v320, (const void *)v178, v318);
                                  v178 = 0LL;
                                }
                                else
                                {
                                  *((_DWORD *)v314 + 4) = 0;
                                  v314[3] = 0LL;
                                }
                                v321 = (const void *)v837;
                                if ( v837 )
                                {
                                  v322 = v825;
                                  *((_DWORD *)v314 + 8) = v825;
                                  v323 = v322;
                                  v324 = GetProcessHeap();
                                  v325 = HeapAlloc(v324, 8u, (unsigned int)v323);
                                  if ( !v325 )
                                  {
                                    v295 = -1073741801;
                                    goto LABEL_428;
                                  }
                                  v314[5] = v325;
                                  memcpy_0(v325, v321, v323);
                                }
                                else
                                {
                                  *((_DWORD *)v314 + 8) = 0;
                                  v314[5] = 0LL;
                                }
                                v832 = v314;
                                v295 = 0;
                                v314 = 0LL;
LABEL_428:
                                if ( v314 )
                                {
                                  v326 = (void *)v314[1];
                                  if ( v326 )
                                  {
                                    v327 = GetProcessHeap();
                                    HeapFree(v327, 0, v326);
                                    v314[1] = 0LL;
                                  }
                                  v328 = (void *)v314[3];
                                  if ( v328 )
                                  {
                                    v329 = GetProcessHeap();
                                    HeapFree(v329, 0, v328);
                                    v314[3] = 0LL;
                                  }
                                  v330 = (void *)v314[5];
                                  if ( v330 )
                                  {
                                    v331 = GetProcessHeap();
                                    HeapFree(v331, 0, v330);
                                    v314[5] = 0LL;
                                  }
                                  v332 = GetProcessHeap();
                                  HeapFree(v332, 0, v314);
                                }
                                goto LABEL_436;
                              }
                            }
                          }
                        }
                        v295 = -1073741762;
                      }
                    }
LABEL_387:
                    v178 = 0LL;
                    goto LABEL_388;
                  }
                  v12 = -2147467259;
                }
                v801 = v12;
                goto LABEL_363;
              }
              v142 = (int *)lpMem;
              v811 = (size_t)lpMem;
              if ( (_DWORD)v813 )
              {
                do
                {
                  v143 = RtlUIntAdd(v56, *v142, &dwBytes_4);
                  v801 = v143;
                  v12 = v143;
                  if ( v143 >= 0 )
                    v145 = dwBytes_4;
                  v859 = v145;
                  if ( v143 < 0 )
                    goto LABEL_189;
                  v801 = RtlULongLongAdd(v144, v145, &v811);
                  v12 = v801;
                  if ( v801 < 0 )
                    goto LABEL_189;
                  v142 = (int *)v811;
                }
                while ( v146 + 1 < (unsigned int)v813 );
              }
              v801 = RtlULongLongAdd((unsigned __int64)v142, v56, (unsigned __int64 *)&v834);
              v12 = v801;
              if ( v801 < 0 )
                goto LABEL_189;
              if ( v147 + 2 <= (_DWORD *)((char *)lpMem + HIDWORD(v813)) )
              {
                v148 = v834;
                *v147 = v56;
                *v148 = v847;
                LODWORD(v813) = v813 + 1;
                goto LABEL_189;
              }
LABEL_171:
              v12 = -1073741789;
              v801 = -1073741789;
              goto LABEL_84;
            }
          }
        }
        if ( v12 < 0 )
          goto LABEL_84;
        goto LABEL_174;
      }
      v60 = (int *)lpMem;
      v811 = (size_t)lpMem;
      if ( v55 )
      {
        while ( 1 )
        {
          v61 = RtlUIntAdd(4u, *v60, &dwBytes_4);
          v801 = v61;
          v12 = v61;
          if ( v61 >= 0 )
            v64 = dwBytes_4;
          v860 = v64;
          if ( v61 < 0 )
            break;
          v801 = RtlULongLongAdd(v63, v64, &v811);
          v12 = v801;
          if ( v801 < 0 )
            goto LABEL_62;
          v60 = (int *)v811;
          if ( v65 + 1 >= (unsigned int)v813 )
            goto LABEL_59;
        }
        v56 = v62;
        goto LABEL_63;
      }
LABEL_59:
      v801 = RtlULongLongAdd((unsigned __int64)v60, 4LL, (unsigned __int64 *)&v834);
      v12 = v801;
      if ( v801 >= 0 )
      {
        if ( (char *)v66 + v18 + 4 > (char *)lpMem + HIDWORD(v813) )
          goto LABEL_45;
        v67 = v834;
        *v66 = v18;
        memcpy_0(v67, v17, v18);
        LODWORD(v813) = v813 + 1;
      }
    }
    else
    {
      v12 = -1073741811;
      v801 = -1073741811;
    }
LABEL_62:
    v56 = 4LL;
LABEL_63:
    v59 = 0;
    goto LABEL_64;
  }
  return (unsigned int)v10;
}
