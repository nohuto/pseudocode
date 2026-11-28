/*
 * XREFs of ?OnGetTryHarderItems@CTryHarderFactory@@UEAAJW4TRYHARDERFACTORYFLAGS@@HAEBU_GUID@@PEAPEAX@Z @ 0x1801D2B30
 * Callers:
 *     <none>
 * Callees:
 *     RtlULongLongAdd @ 0x180040E70 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x180040E84 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x180041DA4 (StringCchLengthW.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800560FC (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x180066F64 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x180066F88 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180092D7C (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800990EC (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800ECC30 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_AddTryHarderPinnedLibrary@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HPEAH@Z @ 0x1801D8F34 (-_AddTryHarderPinnedLibrary@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HPEAH@Z.c)
 *     ?_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HH@Z @ 0x1801D910C (-_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HH@Z.c)
 */

__int64 __fastcall CTryHarderFactory::OnGetTryHarderItems(
        CTryHarderFactory *a1,
        const struct _GUID *a2,
        int a3,
        __int64 a4,
        _QWORD *a5)
{
  _QWORD *v5; // rsi
  int v6; // r14d
  void *v7; // r13
  __int64 v8; // r12
  char v9; // bl
  CTryHarderFactory *v10; // r15
  int v11; // edi
  HLOCAL v12; // rax
  int v13; // edi
  unsigned __int8 *v14; // r14
  HANDLE ProcessHeap; // rax
  unsigned __int8 *v16; // rax
  unsigned __int8 *v17; // r10
  unsigned __int8 *v18; // r15
  size_t v19; // rsi
  HANDLE v20; // rax
  void *v21; // rax
  void *v22; // r12
  unsigned int v23; // r14d
  int v24; // eax
  int v25; // r11d
  int v26; // eax
  int v27; // eax
  int v28; // r11d
  int v29; // eax
  int v30; // r9d
  int v31; // eax
  int v32; // r11d
  int v33; // eax
  int v34; // r9d
  int v35; // eax
  int v36; // r11d
  int v37; // eax
  size_t v38; // rdx
  int v39; // r9d
  HRESULT v40; // eax
  void *v41; // rbx
  HANDLE v42; // rax
  void *v43; // rbx
  HANDLE v44; // rax
  HANDLE v45; // rax
  HANDLE v46; // rax
  unsigned __int8 *v47; // r14
  void *v48; // r13
  HANDLE v49; // rax
  unsigned __int8 *v50; // rax
  unsigned __int8 *v51; // r15
  size_t v52; // rsi
  HANDLE v53; // rax
  void *v54; // rax
  void *v55; // r12
  unsigned int v56; // r14d
  unsigned int v57; // r11d
  int v58; // eax
  unsigned int v59; // r11d
  int v60; // r9d
  int v61; // eax
  unsigned int v62; // r11d
  int v63; // r9d
  int v64; // eax
  int v65; // r9d
  unsigned int v66; // ebx
  HANDLE v67; // rax
  void *v68; // rax
  unsigned int *v69; // r9
  unsigned int v70; // r11d
  _DWORD *v71; // rcx
  int v72; // r9d
  int v73; // eax
  int v74; // r11d
  int v75; // eax
  int v76; // eax
  int v77; // r11d
  int v78; // eax
  int v79; // r9d
  int v80; // eax
  int v81; // r11d
  int v82; // eax
  int v83; // r9d
  unsigned int v84; // ebx
  HANDLE v85; // rax
  void *v86; // rax
  unsigned int *v87; // r9
  unsigned int v88; // r11d
  _DWORD *v89; // rcx
  int v90; // eax
  int v91; // eax
  int v92; // edx
  int *v93; // r9
  int v94; // eax
  unsigned __int64 v95; // r9
  unsigned int v96; // r10d
  int v97; // r11d
  _DWORD *v98; // r9
  void *v99; // rcx
  __int64 v100; // r12
  int v101; // eax
  int v102; // edx
  int *v103; // r9
  int v104; // eax
  __int64 v105; // rcx
  unsigned __int64 v106; // r9
  unsigned int v107; // r10d
  int v108; // r11d
  unsigned int *v109; // r9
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
  HRESULT v120; // eax
  int v121; // eax
  int v122; // edx
  int v123; // r10d
  int v124; // ebx
  int *v125; // r9
  int v126; // eax
  unsigned __int64 v127; // r9
  unsigned int v128; // r10d
  _DWORD *v129; // r9
  __int64 v130; // r11
  void *v131; // rcx
  int v132; // eax
  int v133; // edx
  int *v134; // r9
  int v135; // eax
  unsigned __int64 v136; // r9
  unsigned int v137; // r10d
  int v138; // r11d
  _DWORD *v139; // r9
  _DWORD *v140; // rcx
  int v141; // eax
  int v142; // edx
  int *v143; // r9
  int v144; // eax
  unsigned __int64 v145; // r9
  unsigned int v146; // r10d
  int v147; // r11d
  _DWORD *v148; // r9
  _DWORD *v149; // rcx
  int v150; // eax
  unsigned int v151; // ecx
  int v152; // r10d
  int v153; // eax
  unsigned int v154; // r10d
  int v155; // r9d
  int v156; // eax
  int v157; // eax
  int v158; // r9d
  int v159; // eax
  int v160; // r9d
  int v161; // eax
  int v162; // r9d
  int v163; // eax
  int v164; // r9d
  int v165; // eax
  unsigned __int8 *v166; // r12
  unsigned int v167; // r14d
  LPVOID v168; // r13
  int v169; // r15d
  int v170; // edi
  unsigned int v171; // eax
  unsigned int v172; // ebx
  HANDLE v173; // rax
  char *v174; // rax
  char *v175; // rbx
  unsigned int v176; // r9d
  size_t v177; // rcx
  HANDLE v178; // rax
  _QWORD *v179; // rsi
  int v180; // edi
  SIZE_T v181; // rdi
  _BYTE *v182; // rax
  char *v183; // r15
  unsigned __int8 v184; // dl
  unsigned __int64 v185; // rcx
  int v186; // ebx
  unsigned __int8 *v187; // r10
  _BYTE *v188; // r9
  unsigned int v189; // r8d
  int v190; // r14d
  int v191; // r13d
  int v192; // eax
  int v193; // ebx
  char v194; // r11
  int v195; // r8d
  unsigned int v196; // ebx
  int v197; // ecx
  int v198; // eax
  SIZE_T v199; // r12
  _BYTE *v200; // r15
  int v201; // esi
  unsigned __int8 *v202; // rdi
  int v203; // edx
  int v204; // r11d
  int v205; // r10d
  int v206; // eax
  int v207; // r11d
  int v208; // r10d
  int v209; // ebx
  int v210; // r9d
  int v211; // ebx
  int v212; // r9d
  int v213; // ebx
  unsigned int v214; // r9d
  int v215; // ebx
  int v216; // r9d
  int v217; // ebx
  int v218; // r9d
  int v219; // ebx
  int v220; // r9d
  unsigned int v221; // ebx
  unsigned int v222; // r9d
  int v223; // ebx
  int v224; // r9d
  int v225; // ebx
  int v226; // r9d
  int v227; // ebx
  int v228; // r9d
  int v229; // ebx
  int v230; // r9d
  unsigned int v231; // ebx
  int v232; // eax
  unsigned int v233; // edi
  HANDLE v234; // rax
  _DWORD *v235; // rax
  _DWORD *v236; // rbx
  HANDLE v237; // rax
  void *v238; // rax
  HANDLE v239; // rax
  _OWORD *v240; // rax
  HANDLE v241; // rax
  _QWORD *v242; // rax
  void *v243; // r14
  HANDLE v244; // rax
  void *v245; // r14
  HANDLE v246; // rax
  void *v247; // r14
  HANDLE v248; // rax
  HANDLE v249; // rax
  void *v250; // rbx
  HANDLE v251; // rax
  void *v252; // rbx
  HANDLE v253; // rax
  void *v254; // rbx
  HANDLE v255; // rax
  void *v256; // rbx
  HANDLE v257; // rax
  HANDLE v258; // rax
  const void **v259; // rsi
  int v260; // edi
  unsigned int v261; // eax
  unsigned int v262; // ebx
  HANDLE v263; // rax
  _DWORD *v264; // rax
  void *v265; // rbx
  int v266; // eax
  SIZE_T v267; // rcx
  int v268; // eax
  SIZE_T v269; // rcx
  int v270; // eax
  HANDLE v271; // rax
  int v272; // ebx
  int v273; // eax
  int v274; // ecx
  unsigned int v275; // eax
  int v276; // eax
  unsigned int v277; // r9d
  unsigned int *v278; // rcx
  unsigned int v279; // esi
  int v280; // r10d
  int v281; // r10d
  size_t v282; // rax
  unsigned int *v283; // rcx
  unsigned int v284; // esi
  int v285; // r9d
  int v286; // r10d
  int v287; // r10d
  size_t v288; // rax
  bool v289; // zf
  int v290; // r11d
  unsigned int v291; // eax
  unsigned int v292; // ebx
  HANDLE v293; // rax
  unsigned int *v294; // rax
  unsigned int *v295; // rbx
  signed int LastError; // eax
  unsigned int v297; // edx
  FARPROC ProcAddress; // rax
  int v299; // eax
  signed int v300; // edi
  SIZE_T v301; // r15
  unsigned __int64 v302; // r10
  unsigned __int64 v303; // rsi
  _DWORD *v304; // rsi
  DirectUI *v305; // rbx
  unsigned __int64 v306; // r8
  unsigned int v307; // ecx
  SIZE_T v308; // r12
  unsigned __int64 v309; // r14
  unsigned int v310; // eax
  unsigned int v311; // r9d
  unsigned int v312; // eax
  unsigned int v313; // r8d
  SIZE_T v314; // r13
  SIZE_T v315; // rcx
  unsigned int v316; // eax
  unsigned int v317; // ecx
  unsigned int v318; // eax
  int v319; // r8d
  HANDLE v320; // rax
  _QWORD *v321; // rax
  size_t v322; // rbx
  HANDLE v323; // rax
  void *v324; // rax
  HANDLE v325; // rax
  void *v326; // rax
  const void *v327; // rdi
  HANDLE v328; // rax
  void *v329; // rax
  void *v330; // rsi
  HANDLE v331; // rax
  void *v332; // rsi
  HANDLE v333; // rax
  void *v334; // rsi
  HANDLE v335; // rax
  HANDLE v336; // rax
  _QWORD *v337; // rbx
  void *v338; // rsi
  HANDLE v339; // rax
  void *v340; // rsi
  HANDLE v341; // rax
  void *v342; // rsi
  HANDLE v343; // rax
  HANDLE v344; // rax
  unsigned __int8 *v345; // r13
  __int64 v346; // rdi
  SIZE_T v347; // rdi
  DirectUI *v348; // rax
  _BYTE *v349; // rdx
  DirectUI *v350; // rsi
  unsigned __int8 *v351; // r11
  DirectUI *v352; // r10
  int v353; // r9d
  int v354; // r15d
  int v355; // r12d
  int v356; // ebx
  char v357; // r8
  int v358; // eax
  unsigned int v359; // ebx
  unsigned int v360; // r8d
  int v361; // eax
  int v362; // eax
  int v363; // r8d
  SIZE_T v364; // r14
  int v365; // r13d
  int v366; // edi
  unsigned __int8 *v367; // rsi
  int v368; // r9d
  int v369; // r11d
  int v370; // r10d
  int v371; // eax
  int v372; // r11d
  int v373; // ebx
  int v374; // r10d
  unsigned int v375; // r8d
  int v376; // ebx
  unsigned int v377; // r8d
  int v378; // ebx
  int v379; // r8d
  unsigned int v380; // ebx
  int v381; // r8d
  int v382; // ebx
  int v383; // r8d
  unsigned int v384; // ebx
  int v385; // ecx
  int v386; // ebx
  unsigned int v387; // r9d
  int v388; // ebx
  int v389; // r9d
  int v390; // ebx
  int v391; // r9d
  unsigned int v392; // r8d
  int v393; // r9d
  int v394; // r8d
  int v395; // r9d
  unsigned int v396; // r8d
  int v397; // r9d
  int v398; // ecx
  int v399; // eax
  int v400; // ecx
  SIZE_T i; // rax
  int v402; // edi
  unsigned int v403; // r9d
  int *v404; // r15
  HANDLE v405; // rax
  int v406; // r13d
  int v407; // edi
  int v408; // r11d
  int v409; // r9d
  unsigned int v410; // r11d
  SIZE_T v411; // r14
  int v412; // r11d
  int v413; // r9d
  unsigned int v414; // r9d
  void *v415; // r10
  const void *v416; // rbx
  void *v417; // r15
  unsigned int v418; // r12d
  size_t v419; // r9
  size_t v420; // r11
  int *v421; // r9
  SIZE_T v422; // r11
  int v423; // eax
  unsigned __int64 v424; // r9
  unsigned int v425; // r10d
  HANDLE v426; // rax
  void *v427; // rbx
  HANDLE v428; // rax
  _QWORD *v429; // rsi
  void *v430; // rbx
  HANDLE v431; // rax
  void *v432; // rbx
  HANDLE v433; // rax
  void *v434; // rbx
  HANDLE v435; // rax
  HANDLE v436; // rax
  void *v437; // rbx
  HANDLE v438; // rax
  void *v439; // rbx
  HANDLE v440; // rax
  _QWORD *v441; // rsi
  void *v442; // rbx
  HANDLE v443; // rax
  void *v444; // rbx
  HANDLE v445; // rax
  void *v446; // rbx
  HANDLE v447; // rax
  HANDLE v448; // rax
  void *v449; // rbx
  HANDLE v450; // rax
  int v451; // r9d
  int *v452; // rax
  unsigned __int64 v453; // rcx
  unsigned int v454; // r10d
  int v455; // eax
  int v456; // r9d
  int v457; // r9d
  _QWORD *v458; // rax
  unsigned __int64 v459; // rcx
  unsigned int v460; // r10d
  int v461; // eax
  int v462; // r9d
  int v463; // r9d
  _DWORD *v464; // rax
  unsigned __int64 v465; // rcx
  unsigned int v466; // r10d
  int v467; // r9d
  int v468; // r10d
  size_t v469; // r11
  unsigned int *v470; // rcx
  unsigned int v471; // ebx
  int v472; // r9d
  int v473; // r9d
  unsigned int *v474; // rax
  unsigned int v475; // ebx
  unsigned int *v476; // rcx
  unsigned int v477; // esi
  unsigned int v478; // r10d
  const void *v479; // r11
  int v480; // r9d
  int v481; // r9d
  _DWORD *v482; // rax
  int v483; // ecx
  int *v484; // r10
  unsigned __int64 v485; // r10
  int v486; // eax
  unsigned int v487; // r9d
  int v488; // r11d
  int v489; // ebx
  _DWORD *v490; // r10
  void *v491; // rcx
  unsigned int v492; // r11d
  int *v493; // r10
  unsigned __int64 v494; // r10
  int v495; // eax
  unsigned int v496; // r9d
  int v497; // r11d
  int v498; // ebx
  unsigned int *v499; // r10
  void *v500; // rcx
  unsigned int v501; // r11d
  int *v502; // r10
  unsigned __int64 v503; // r10
  int v504; // eax
  unsigned int v505; // r9d
  int v506; // r11d
  _DWORD *v507; // r10
  _QWORD *v508; // rax
  unsigned int v509; // ecx
  unsigned int v510; // r9d
  unsigned int v511; // r12d
  int v512; // r13d
  _QWORD *v513; // r15
  int v514; // ebx
  LPVOID v515; // r9
  unsigned int v516; // eax
  unsigned int v517; // ebx
  HANDLE v518; // rax
  char *v519; // rax
  char *v520; // rsi
  unsigned int v521; // r11d
  void *v522; // rcx
  HANDLE v523; // rax
  int v524; // ebx
  _QWORD *v525; // r14
  int v526; // ebx
  unsigned __int64 v527; // rsi
  _BYTE *v528; // rax
  char *v529; // r12
  unsigned __int8 *v530; // r8
  unsigned __int8 v531; // dl
  unsigned __int64 v532; // rcx
  int v533; // ebx
  _BYTE *v534; // r9
  signed int v535; // r11d
  signed int v536; // eax
  int v537; // ebx
  int v538; // r13d
  char v539; // r10
  SIZE_T v540; // rcx
  int v541; // r8d
  unsigned int v542; // ebx
  int v543; // ecx
  int v544; // eax
  unsigned __int64 v545; // r13
  _BYTE *v546; // r12
  int v547; // edi
  unsigned __int8 *v548; // rsi
  int v549; // r15d
  int v550; // r14d
  int v551; // edx
  int v552; // r10d
  int v553; // r9d
  int v554; // eax
  int v555; // r10d
  int v556; // r9d
  int v557; // ebx
  int v558; // r11d
  int v559; // ebx
  int v560; // r11d
  int v561; // ebx
  unsigned int v562; // r11d
  int v563; // ebx
  int v564; // r11d
  int v565; // ebx
  int v566; // r11d
  int v567; // ebx
  int v568; // r11d
  unsigned int v569; // ebx
  unsigned int v570; // r11d
  int v571; // ebx
  int v572; // r11d
  int v573; // ebx
  int v574; // r11d
  int v575; // ebx
  int v576; // r11d
  int v577; // ebx
  int v578; // r11d
  unsigned int v579; // ebx
  int v580; // eax
  unsigned int v581; // ebx
  HANDLE v582; // rax
  _DWORD *v583; // rax
  _DWORD *v584; // rsi
  HANDLE v585; // rax
  void *v586; // rax
  HANDLE v587; // rax
  _OWORD *v588; // rax
  HANDLE v589; // rax
  _QWORD *v590; // rax
  void *v591; // r12
  HANDLE v592; // rax
  void *v593; // r12
  HANDLE v594; // rax
  void *v595; // r12
  HANDLE v596; // rax
  HANDLE v597; // rax
  void *v598; // rsi
  HANDLE v599; // rax
  void *v600; // rsi
  HANDLE v601; // rax
  void *v602; // rsi
  HANDLE v603; // rax
  void *v604; // rsi
  HANDLE v605; // rax
  HANDLE v606; // rax
  const void **v607; // rsi
  int v608; // ebx
  unsigned int v609; // eax
  unsigned int v610; // ebx
  HANDLE v611; // rax
  _DWORD *v612; // rax
  void *v613; // r14
  void *v614; // r12
  int v615; // esi
  int v616; // eax
  int v617; // ecx
  void *v618; // r11
  unsigned int v619; // eax
  int v620; // eax
  void *v621; // rcx
  int v622; // eax
  void *v623; // rcx
  int v624; // eax
  HANDLE v625; // rax
  int v626; // eax
  unsigned int v627; // r9d
  unsigned int v628; // ebx
  HANDLE v629; // rax
  unsigned int *v630; // rax
  unsigned int *v631; // rsi
  unsigned int *v632; // rcx
  unsigned int v633; // r14d
  int v634; // r11d
  int v635; // r11d
  unsigned __int8 *v636; // rax
  unsigned int *v637; // rcx
  unsigned int v638; // r14d
  int v639; // r9d
  int v640; // r11d
  int v641; // r11d
  void *v642; // rax
  int v643; // r11d
  int v644; // r10d
  int v645; // eax
  int v646; // r11d
  unsigned int v647; // eax
  signed int v648; // eax
  unsigned int v649; // edx
  FARPROC v650; // rax
  int v651; // eax
  void *v652; // rsi
  HANDLE v653; // rax
  _QWORD *v654; // rsi
  void *v655; // r14
  HANDLE v656; // rax
  void *v657; // r14
  HANDLE v658; // rax
  void *v659; // r14
  HANDLE v660; // rax
  HANDLE v661; // rax
  HANDLE v662; // rax
  void *v663; // rsi
  HANDLE v664; // rax
  void *v665; // rsi
  HANDLE v666; // rax
  void *v667; // rsi
  HANDLE v668; // rax
  void *v669; // rsi
  HANDLE v670; // rax
  HANDLE v671; // rax
  void *v672; // rsi
  HANDLE v673; // rax
  unsigned int *v674; // rbx
  unsigned int v675; // r9d
  int v676; // r10d
  __int64 v677; // r11
  int *v678; // rax
  int v679; // r9d
  signed int v680; // ebx
  SIZE_T v681; // r13
  unsigned __int64 v682; // r10
  unsigned __int64 v683; // r14
  unsigned __int64 v684; // r8
  unsigned int v685; // ecx
  __int64 v686; // r11
  unsigned __int64 v687; // r12
  unsigned int v688; // eax
  unsigned int v689; // r9d
  unsigned int v690; // eax
  unsigned int v691; // r8d
  unsigned int v692; // r9d
  __int64 v693; // rcx
  unsigned int v694; // eax
  unsigned int v695; // ecx
  unsigned int v696; // eax
  int v697; // r8d
  HANDLE v698; // rax
  _QWORD *v699; // rax
  size_t v700; // rsi
  HANDLE v701; // rax
  void *v702; // rax
  unsigned int v703; // eax
  unsigned int v704; // ebx
  HANDLE v705; // rax
  void *v706; // rax
  void *v707; // r14
  unsigned int v708; // eax
  unsigned int v709; // ebx
  HANDLE v710; // rax
  void *v711; // rax
  void *v712; // r14
  HANDLE v713; // rax
  void *v714; // r14
  HANDLE v715; // rax
  void *v716; // r14
  HANDLE v717; // rax
  HANDLE v718; // rax
  _QWORD *v719; // rsi
  void *v720; // r14
  HANDLE v721; // rax
  void *v722; // r14
  HANDLE v723; // rax
  void *v724; // r14
  HANDLE v725; // rax
  HANDLE v726; // rax
  DirectUI *v727; // rsi
  size_t v728; // rbx
  __int64 v729; // r14
  unsigned __int64 v730; // r14
  DirectUI *v731; // rax
  unsigned __int64 v732; // rdx
  DirectUI *v733; // r12
  unsigned __int8 *v734; // r11
  DirectUI *v735; // r10
  int v736; // r8d
  int v737; // esi
  int v738; // r13d
  int v739; // r9d
  char v740; // di
  int v741; // eax
  unsigned int v742; // ebx
  unsigned int v743; // r9d
  int v744; // eax
  int v745; // eax
  int v746; // r9d
  int v747; // esi
  _BYTE *v748; // r14
  char *v749; // rdx
  unsigned __int8 *v750; // r15
  int v751; // edi
  unsigned int v752; // r12d
  int v753; // r11d
  int v754; // r10d
  int v755; // eax
  int v756; // r11d
  int v757; // ebx
  int v758; // r10d
  int v759; // r8d
  int v760; // ebx
  unsigned int v761; // r8d
  int v762; // ebx
  int v763; // r8d
  unsigned int v764; // ebx
  int v765; // r8d
  int v766; // ebx
  int v767; // r8d
  unsigned int v768; // ebx
  int v769; // ecx
  int v770; // ebx
  unsigned int v771; // r9d
  int v772; // ebx
  int v773; // r9d
  int v774; // ebx
  int v775; // r9d
  int v776; // r8d
  int v777; // r9d
  int v778; // r8d
  int v779; // r9d
  unsigned int v780; // r8d
  int v781; // r9d
  int v782; // ecx
  unsigned __int64 j; // rax
  int v784; // ebx
  unsigned int v785; // r9d
  _DWORD *v786; // r13
  HANDLE v787; // rax
  int v788; // ebx
  int v789; // r11d
  int v790; // r9d
  unsigned int v791; // r11d
  SIZE_T v792; // r12
  int v793; // r11d
  int v794; // r9d
  unsigned int v795; // r9d
  void *v796; // r10
  void *v797; // rsi
  void *v798; // r13
  unsigned __int64 v799; // r9
  void *v800; // r11
  int *v801; // r9
  unsigned __int64 v802; // r11
  int v803; // eax
  unsigned __int64 v804; // r9
  unsigned int v805; // r10d
  HANDLE v806; // rax
  int v807; // r9d
  _QWORD *v808; // rax
  void *v809; // rbx
  HANDLE v810; // rax
  void *v811; // rbx
  HANDLE v812; // rax
  HANDLE v813; // rax
  HANDLE v814; // rax
  int v815; // ebx
  CTryHarderFactory *v816; // rcx
  int v818; // [rsp+30h] [rbp-D0h]
  char *v819; // [rsp+30h] [rbp-D0h]
  unsigned __int8 *v820; // [rsp+30h] [rbp-D0h]
  size_t v821; // [rsp+38h] [rbp-C8h] BYREF
  SIZE_T dwBytes; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int8 *v823; // [rsp+48h] [rbp-B8h]
  unsigned __int8 v824; // [rsp+50h] [rbp-B0h]
  size_t v825; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID lpMem; // [rsp+60h] [rbp-A0h]
  LPVOID v827; // [rsp+68h] [rbp-98h]
  int v828; // [rsp+70h] [rbp-90h]
  int v829; // [rsp+74h] [rbp-8Ch]
  unsigned int v830; // [rsp+78h] [rbp-88h]
  unsigned int v831; // [rsp+7Ch] [rbp-84h]
  int v832; // [rsp+80h] [rbp-80h]
  int v833; // [rsp+84h] [rbp-7Ch]
  unsigned int v834; // [rsp+88h] [rbp-78h]
  unsigned int v835; // [rsp+8Ch] [rbp-74h]
  SIZE_T v836; // [rsp+90h] [rbp-70h] BYREF
  size_t v837; // [rsp+98h] [rbp-68h] BYREF
  void *v838; // [rsp+A0h] [rbp-60h]
  LPVOID k; // [rsp+A8h] [rbp-58h] BYREF
  LPVOID v840; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v841; // [rsp+B8h] [rbp-48h]
  unsigned int v842; // [rsp+BCh] [rbp-44h]
  size_t pcchLength; // [rsp+C0h] [rbp-40h] BYREF
  int v844; // [rsp+C8h] [rbp-38h]
  void *v845; // [rsp+D0h] [rbp-30h] BYREF
  void *v846; // [rsp+D8h] [rbp-28h] BYREF
  void *v847; // [rsp+E0h] [rbp-20h] BYREF
  int v848; // [rsp+E8h] [rbp-18h]
  unsigned int v849; // [rsp+ECh] [rbp-14h] BYREF
  unsigned int v850; // [rsp+F0h] [rbp-10h] BYREF
  SIZE_T v851; // [rsp+F8h] [rbp-8h] BYREF
  unsigned __int64 v852; // [rsp+100h] [rbp+0h]
  LPVOID v853; // [rsp+108h] [rbp+8h]
  int v854; // [rsp+110h] [rbp+10h]
  int v855; // [rsp+114h] [rbp+14h]
  int Instance; // [rsp+118h] [rbp+18h] BYREF
  int v857; // [rsp+11Ch] [rbp+1Ch]
  unsigned int v858; // [rsp+120h] [rbp+20h]
  int v859; // [rsp+124h] [rbp+24h]
  int v860; // [rsp+128h] [rbp+28h]
  unsigned int v861; // [rsp+12Ch] [rbp+2Ch]
  int v862; // [rsp+130h] [rbp+30h]
  int v863; // [rsp+134h] [rbp+34h]
  int v864; // [rsp+138h] [rbp+38h]
  int v865; // [rsp+140h] [rbp+40h]
  int v866; // [rsp+144h] [rbp+44h]
  int v867; // [rsp+148h] [rbp+48h]
  unsigned int v868; // [rsp+14Ch] [rbp+4Ch] BYREF
  unsigned int v869; // [rsp+150h] [rbp+50h]
  int v870; // [rsp+154h] [rbp+54h]
  int v871; // [rsp+158h] [rbp+58h]
  int v872; // [rsp+15Ch] [rbp+5Ch]
  unsigned int v873; // [rsp+160h] [rbp+60h] BYREF
  DirectUI *v874; // [rsp+168h] [rbp+68h]
  DirectUI *v875; // [rsp+170h] [rbp+70h]
  unsigned int v876; // [rsp+178h] [rbp+78h] BYREF
  unsigned int v877; // [rsp+17Ch] [rbp+7Ch] BYREF
  unsigned int v878; // [rsp+180h] [rbp+80h]
  unsigned int v879; // [rsp+184h] [rbp+84h]
  LPVOID v880; // [rsp+188h] [rbp+88h]
  unsigned int v881; // [rsp+190h] [rbp+90h]
  int v882; // [rsp+194h] [rbp+94h]
  unsigned __int64 v883; // [rsp+198h] [rbp+98h] BYREF
  int v884; // [rsp+1A0h] [rbp+A0h]
  unsigned int v885; // [rsp+1A4h] [rbp+A4h]
  unsigned int v886; // [rsp+1A8h] [rbp+A8h]
  int v887; // [rsp+1ACh] [rbp+ACh]
  unsigned __int64 v888; // [rsp+1B0h] [rbp+B0h]
  LPVOID v889; // [rsp+1B8h] [rbp+B8h]
  LPVOID v890; // [rsp+1C0h] [rbp+C0h]
  LPVOID v891; // [rsp+1C8h] [rbp+C8h]
  _QWORD *v892; // [rsp+1D0h] [rbp+D0h]
  __int64 v893; // [rsp+1D8h] [rbp+D8h]
  int v894; // [rsp+1E0h] [rbp+E0h]
  int v895; // [rsp+1E4h] [rbp+E4h]
  int v896; // [rsp+1E8h] [rbp+E8h]
  unsigned int v897; // [rsp+1ECh] [rbp+ECh]
  int *v898; // [rsp+1F0h] [rbp+F0h] BYREF
  int v899; // [rsp+1F8h] [rbp+F8h]
  int v900; // [rsp+200h] [rbp+100h]
  int v901; // [rsp+208h] [rbp+108h]
  int v902; // [rsp+20Ch] [rbp+10Ch]
  unsigned int v903; // [rsp+210h] [rbp+110h]
  int v904; // [rsp+214h] [rbp+114h]
  int v905; // [rsp+218h] [rbp+118h]
  LPVOID v906; // [rsp+220h] [rbp+120h]
  int v907; // [rsp+228h] [rbp+128h]
  LPVOID v908; // [rsp+230h] [rbp+130h]
  int v909; // [rsp+238h] [rbp+138h]
  int v910; // [rsp+23Ch] [rbp+13Ch]
  unsigned int v911; // [rsp+240h] [rbp+140h]
  int v912; // [rsp+244h] [rbp+144h]
  int v913; // [rsp+248h] [rbp+148h]
  int v914; // [rsp+250h] [rbp+150h]
  int v915; // [rsp+258h] [rbp+158h]
  int v916; // [rsp+25Ch] [rbp+15Ch]
  int v917; // [rsp+260h] [rbp+160h]
  size_t v918; // [rsp+268h] [rbp+168h]
  unsigned __int64 v919; // [rsp+270h] [rbp+170h]
  SIZE_T v920; // [rsp+278h] [rbp+178h]
  CTryHarderFactory *v921; // [rsp+280h] [rbp+180h]
  size_t Size; // [rsp+288h] [rbp+188h]
  unsigned __int64 v923; // [rsp+290h] [rbp+190h]
  size_t v924; // [rsp+298h] [rbp+198h]
  size_t v925; // [rsp+2A0h] [rbp+1A0h]
  unsigned __int64 v926; // [rsp+2A8h] [rbp+1A8h]
  unsigned __int64 v927; // [rsp+2B0h] [rbp+1B0h]
  void *v928; // [rsp+2B8h] [rbp+1B8h]
  HMODULE hModule; // [rsp+2C0h] [rbp+1C0h] BYREF
  int v930; // [rsp+2C8h] [rbp+1C8h]
  void *Src; // [rsp+2D0h] [rbp+1D0h]
  void *v932; // [rsp+2D8h] [rbp+1D8h]
  unsigned __int64 v933; // [rsp+2E0h] [rbp+1E0h]
  unsigned int v934; // [rsp+2E8h] [rbp+1E8h]
  SIZE_T v935; // [rsp+2F0h] [rbp+1F0h]
  __int64 v936; // [rsp+2F8h] [rbp+1F8h]
  unsigned __int8 *v937; // [rsp+300h] [rbp+200h]
  __int64 v938; // [rsp+308h] [rbp+208h]
  size_t v939; // [rsp+310h] [rbp+210h]
  size_t v940; // [rsp+318h] [rbp+218h]
  HMODULE phModule; // [rsp+320h] [rbp+220h] BYREF
  int *v942; // [rsp+328h] [rbp+228h]
  _QWORD *v943; // [rsp+330h] [rbp+230h]
  _DWORD *v944; // [rsp+338h] [rbp+238h]
  size_t v945; // [rsp+340h] [rbp+240h]
  unsigned int *v946; // [rsp+348h] [rbp+248h]
  _DWORD *v947; // [rsp+350h] [rbp+250h]
  __int64 v948; // [rsp+358h] [rbp+258h]
  void *v949; // [rsp+360h] [rbp+260h]
  void *v950; // [rsp+368h] [rbp+268h]
  unsigned __int64 v951; // [rsp+370h] [rbp+270h]
  unsigned __int64 v952; // [rsp+378h] [rbp+278h]
  __int64 *v953; // [rsp+380h] [rbp+280h]
  int v954; // [rsp+388h] [rbp+288h]
  unsigned __int8 *v955; // [rsp+390h] [rbp+290h]
  __int64 *v956; // [rsp+398h] [rbp+298h]
  __int64 v957; // [rsp+3A0h] [rbp+2A0h]
  unsigned __int8 *v958; // [rsp+3A8h] [rbp+2A8h]
  __int64 v959; // [rsp+3B0h] [rbp+2B0h]
  unsigned __int8 *v960; // [rsp+3B8h] [rbp+2B8h]
  void *v961; // [rsp+3C0h] [rbp+2C0h]
  _QWORD v962[2]; // [rsp+3C8h] [rbp+2C8h] BYREF
  int v963; // [rsp+3D8h] [rbp+2D8h]
  unsigned int v964; // [rsp+3DCh] [rbp+2DCh]
  int v965; // [rsp+3E0h] [rbp+2E0h]
  _QWORD v966[2]; // [rsp+3E8h] [rbp+2E8h] BYREF
  int v967; // [rsp+3F8h] [rbp+2F8h]
  unsigned __int64 v968; // [rsp+3FCh] [rbp+2FCh]
  _QWORD *v969; // [rsp+408h] [rbp+308h]
  int *v970; // [rsp+410h] [rbp+310h]
  __int64 v971; // [rsp+418h] [rbp+318h]
  struct IObjectCollection *v972; // [rsp+420h] [rbp+320h] BYREF
  SIZE_T v973; // [rsp+428h] [rbp+328h] BYREF
  void *v974; // [rsp+430h] [rbp+330h] BYREF
  __int64 v975; // [rsp+438h] [rbp+338h]
  int v976; // [rsp+440h] [rbp+340h]

  v5 = a5;
  v6 = a3;
  v884 = a3;
  v7 = 0LL;
  v893 = a4;
  v8 = a4;
  v921 = a1;
  *a5 = 0LL;
  v9 = (char)a2;
  v10 = a1;
  v892 = a5;
  Instance = CEnumerableObjectCollection::CreateInstance((__int64)a1, a2, (void **)&v972);
  v11 = Instance;
  if ( Instance < 0 )
    return (unsigned int)v11;
  if ( (v9 & 1) == 0 )
    goto LABEL_1072;
  v898 = 0LL;
  v854 = 0;
  v882 = 0;
  v847 = 0LL;
  v870 = 0;
  v881 = 0;
  v12 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v847, (__int64)v12);
  v928 = v847;
  if ( !v847 )
  {
    v13 = -2147024882;
LABEL_1051:
    v815 = v862;
    goto LABEL_1052;
  }
  Size = 160LL;
  v825 = 0LL;
  v887 = 0;
  v857 = 0;
  v14 = 0LL;
  lpMem = 0LL;
  v852 = 0LL;
  v853 = 0LL;
  Src = &unk_1805F9890;
  ProcessHeap = GetProcessHeap();
  v16 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v855 = -1;
  v17 = 0LL;
  v18 = (unsigned __int8 *)v16;
  v13 = -1073741801;
  if ( !v16 )
  {
    v818 = -1073741801;
    goto LABEL_29;
  }
  memcpy_0(v16, Src, Size);
  v19 = (unsigned int)Size;
  v14 = v18;
  v823 = v18;
  v932 = &unk_1805F9880;
  v918 = 8LL;
  v20 = GetProcessHeap();
  v21 = HeapAlloc(v20, 8u, 8uLL);
  v17 = 0LL;
  v22 = v21;
  if ( !v21 )
  {
    v818 = -1073741801;
    goto LABEL_29;
  }
  memcpy_0(v21, v932, v918);
  v23 = v918;
  v7 = v22;
  v974 = v22;
  v923 = __rdtsc();
  LODWORD(dwBytes) = 0;
  v24 = RtlUIntAdd(4u, 4, (int *)&v973);
  v25 = v844;
  v13 = v24;
  v818 = v24;
  if ( v24 >= 0 )
    v25 = v973;
  v844 = v25;
  if ( v24 < 0 )
    goto LABEL_28;
  v26 = RtlUIntAdd(0, v25, (int *)&dwBytes);
  v13 = v26 | 0x10000000;
  v818 = v26 | 0x10000000;
  if ( v26 < 0 )
    goto LABEL_28;
  v27 = RtlUIntAdd(4u, v19, (int *)&v973);
  v818 = v27;
  v13 = v27;
  if ( v27 >= 0 )
    v28 = v973;
  v844 = v28;
  if ( v27 < 0 )
    goto LABEL_28;
  v29 = RtlUIntAdd(dwBytes, v28, (int *)&dwBytes);
  v13 = v30 | v29;
  v818 = v30 | v29;
  if ( (v30 | v29) < 0 )
    goto LABEL_28;
  v31 = RtlUIntAdd(4u, v23, (int *)&v973);
  v818 = v31;
  v13 = v31;
  if ( v31 >= 0 )
    v32 = v973;
  v844 = v32;
  if ( v31 < 0 )
    goto LABEL_28;
  v33 = RtlUIntAdd(dwBytes, v32, (int *)&dwBytes);
  v13 = v34 | v33;
  v818 = v34 | v33;
  if ( (v34 | v33) < 0 )
    goto LABEL_28;
  v35 = RtlUIntAdd(4u, 8, (int *)&v973);
  v818 = v35;
  v13 = v35;
  if ( v35 >= 0 )
    v36 = v973;
  v844 = v36;
  if ( v35 < 0 )
    goto LABEL_28;
  v37 = RtlUIntAdd(dwBytes, v36, (int *)&dwBytes);
  v13 = v39 | v37;
  v818 = v39 | v37;
  if ( (v39 | v37) < 0 )
    goto LABEL_28;
  v40 = StringCchLengthW(L"shell32-license-GroupPolicy-TryHarderPinned", v38, &pcchLength);
  v17 = 0LL;
  if ( v40 < 0 )
  {
LABEL_26:
    v13 = -1073741762;
LABEL_27:
    v818 = v13;
    goto LABEL_28;
  }
  v73 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (int *)&v973);
  v818 = v73;
  v13 = v73;
  if ( v73 >= 0 )
    v74 = v973;
  v844 = v74;
  if ( v73 < 0 )
    goto LABEL_28;
  v75 = RtlUIntAdd(dwBytes, v74, (int *)&dwBytes);
  v13 = v75 | 0x10000000;
  v818 = v75 | 0x10000000;
  if ( v75 < 0 )
    goto LABEL_28;
  v76 = RtlUIntAdd(4u, 4, (int *)&v973);
  v818 = v76;
  v13 = v76;
  if ( v76 >= 0 )
    v77 = v973;
  v844 = v77;
  if ( v76 < 0 )
    goto LABEL_28;
  v78 = RtlUIntAdd(dwBytes, v77, (int *)&dwBytes);
  v13 = v79 | v78;
  v818 = v79 | v78;
  if ( (v79 | v78) < 0 )
    goto LABEL_28;
  v80 = RtlUIntAdd(4u, 4, (int *)&v973);
  v818 = v80;
  v13 = v80;
  if ( v80 >= 0 )
    v81 = v973;
  v844 = v81;
  if ( v80 < 0 )
    goto LABEL_28;
  v82 = RtlUIntAdd(dwBytes, v81, (int *)&dwBytes);
  v13 = v83 | v82;
  v818 = v83 | v82;
  if ( (v83 | v82) < 0 )
    goto LABEL_28;
  HIDWORD(v825) = dwBytes;
  v84 = dwBytes;
  v85 = GetProcessHeap();
  v86 = HeapAlloc(v85, 8u, v84);
  v17 = 0LL;
  if ( !v86 )
  {
    v13 = -1073741801;
    goto LABEL_27;
  }
  lpMem = v86;
  LODWORD(v825) = 0;
  v899 = 0;
  v13 = RtlULongLongAdd((unsigned __int64)v86, 4LL, (unsigned __int64 *)&v846);
  v818 = v13;
  if ( v13 < 0 )
    goto LABEL_28;
  if ( v87 + 2 > (unsigned int *)((char *)v87 + HIDWORD(v825)) )
  {
LABEL_73:
    v13 = -1073741789;
    goto LABEL_27;
  }
  v89 = v846;
  *v87 = v88;
  *v89 = v899;
  v90 = v825 + 1;
  LODWORD(v825) = v825 + 1;
  if ( (_DWORD)v19 )
  {
    if ( lpMem == v17 )
    {
      v91 = RtlUIntAdd(v88, v19, (int *)&v973);
      v92 = v859;
      v13 = v91;
      v818 = v91;
      if ( v91 >= 0 )
        v92 = v973;
      v859 = v92;
      if ( v91 >= 0 )
      {
        v818 = RtlUIntAdd(HIDWORD(v825), v92, (int *)&v825 + 1);
        v13 = v818;
        if ( v818 >= 0 )
        {
          LODWORD(v825) = v825 + 1;
          goto LABEL_93;
        }
      }
    }
    else
    {
      v93 = (int *)lpMem;
      v821 = (size_t)lpMem;
      if ( v90 )
      {
        while ( 1 )
        {
          v94 = RtlUIntAdd(4u, *v93, (int *)&v973);
          v818 = v94;
          v13 = v94;
          if ( v94 >= 0 )
            v96 = v973;
          v859 = v96;
          if ( v94 < 0 )
            break;
          v818 = RtlULongLongAdd(v95, v96, &v821);
          v13 = v818;
          if ( v818 < 0 )
            break;
          v93 = (int *)v821;
          if ( v97 + 1 >= (unsigned int)v825 )
            goto LABEL_88;
        }
      }
      else
      {
LABEL_88:
        v818 = RtlULongLongAdd((unsigned __int64)v93, 4LL, (unsigned __int64 *)&v846);
        v13 = v818;
        if ( v818 < 0 )
          goto LABEL_92;
        if ( (char *)v98 + v19 + 4 > (char *)lpMem + HIDWORD(v825) )
          goto LABEL_73;
        v99 = v846;
        *v98 = v19;
        memcpy_0(v99, v18, v19);
        LODWORD(v825) = v825 + 1;
      }
      v17 = 0LL;
    }
  }
  else
  {
    v13 = -1073741811;
    v818 = -1073741811;
  }
LABEL_92:
  if ( v13 < 0 )
    goto LABEL_28;
LABEL_93:
  if ( !v23 )
  {
    v13 = -1073741811;
    v818 = -1073741811;
    goto LABEL_111;
  }
  if ( lpMem != v17 )
  {
    v103 = (int *)lpMem;
    v821 = (size_t)lpMem;
    if ( (unsigned int)v825 > (unsigned int)v17 )
    {
      while ( 1 )
      {
        v104 = RtlUIntAdd(4u, *v103, (int *)&v973);
        v818 = v104;
        v13 = v104;
        if ( v104 >= 0 )
          v107 = v973;
        v860 = v107;
        if ( v104 < 0 )
          break;
        v818 = RtlULongLongAdd(v106, v107, &v821);
        v13 = v818;
        if ( v818 < 0 )
          goto LABEL_110;
        v103 = (int *)v821;
        if ( v108 + 1 >= (unsigned int)v825 )
          goto LABEL_107;
      }
      v17 = 0LL;
      v100 = v105;
      goto LABEL_112;
    }
LABEL_107:
    v818 = RtlULongLongAdd((unsigned __int64)v103, 4LL, (unsigned __int64 *)&v846);
    v13 = v818;
    if ( v818 >= 0 )
    {
      if ( (char *)v109 + v23 + 4 > (char *)lpMem + HIDWORD(v825) )
        goto LABEL_73;
      v110 = v846;
      *v109 = v23;
      memcpy_0(v110, v22, v23);
      LODWORD(v825) = v825 + 1;
LABEL_110:
      v17 = 0LL;
    }
LABEL_111:
    v100 = 4LL;
    goto LABEL_112;
  }
  v100 = 4LL;
  v101 = RtlUIntAdd(4u, v23, (int *)&v973);
  v102 = v860;
  v13 = v101;
  v818 = v101;
  if ( v101 >= 0 )
    v102 = v973;
  v860 = v102;
  if ( v101 >= 0 )
  {
    v818 = RtlUIntAdd(HIDWORD(v825), v102, (int *)&v825 + 1);
    v13 = v818;
    if ( v818 >= 0 )
    {
      LODWORD(v825) = v825 + 1;
      goto LABEL_113;
    }
  }
LABEL_112:
  if ( v13 < 0 )
    goto LABEL_28;
LABEL_113:
  v933 = v923;
  if ( lpMem == v17 )
  {
    v111 = RtlUIntAdd(v100, 8, (int *)&v973);
    v112 = v861;
    v13 = v111;
    v818 = v111;
    if ( v111 >= 0 )
      v112 = (unsigned int)v973;
    v861 = v112;
    if ( v111 >= 0 )
    {
      v818 = RtlUIntAdd(HIDWORD(v825), v112, (int *)&v825 + 1);
      v13 = v818;
      if ( v818 >= 0 )
      {
        LODWORD(v825) = v825 + 1;
        goto LABEL_132;
      }
    }
  }
  else
  {
    v113 = (int *)lpMem;
    v821 = (size_t)lpMem;
    if ( (unsigned int)v825 <= (unsigned int)v17 )
    {
LABEL_127:
      v818 = RtlULongLongAdd((unsigned __int64)v113, v100, (unsigned __int64 *)&v846);
      v13 = v818;
      if ( v818 >= 0 )
      {
        if ( v118 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(v825)) )
          goto LABEL_73;
        v119 = v846;
        *v118 = 8;
        *v119 = v933;
        LODWORD(v825) = v825 + 1;
      }
    }
    else
    {
      while ( 1 )
      {
        v114 = RtlUIntAdd(v100, *v113, (int *)&v973);
        v818 = v114;
        v13 = v114;
        if ( v114 >= 0 )
          v116 = v973;
        v861 = v116;
        if ( v114 < 0 )
          break;
        v818 = RtlULongLongAdd(v115, v116, &v821);
        v13 = v818;
        if ( v818 < 0 )
          break;
        v113 = (int *)v821;
        if ( v117 + 1 >= (unsigned int)v825 )
          goto LABEL_127;
      }
      v17 = 0LL;
    }
  }
  if ( v13 < 0 )
    goto LABEL_28;
LABEL_132:
  v120 = StringCchLengthW(L"shell32-license-GroupPolicy-TryHarderPinned", v112, &v821);
  v17 = 0LL;
  if ( v120 < 0 )
    goto LABEL_26;
  v818 = RtlULongLongAdd(v821, 1LL, &v821);
  v13 = v818;
  if ( v818 >= 0 )
  {
    if ( 2 * (_DWORD)v821 )
    {
      if ( lpMem == v17 )
      {
        v121 = RtlUIntAdd(v100, 2 * (int)v821, (int *)&v973);
        v122 = v863;
        v13 = v121;
        v818 = v121;
        if ( v121 >= 0 )
          v122 = v973;
        v863 = v122;
        if ( v121 >= 0 )
        {
          v818 = RtlUIntAdd(HIDWORD(v825), v122, (int *)&v825 + 1);
          v13 = v818;
          if ( v818 >= 0 )
          {
            LODWORD(v825) = v825 + 1;
            v13 = v123;
            v818 = v123;
          }
        }
      }
      else
      {
        v124 = (int)v17;
        v125 = (int *)lpMem;
        v821 = (size_t)lpMem;
        if ( (unsigned int)v825 <= (unsigned int)v17 )
        {
LABEL_147:
          v818 = RtlULongLongAdd((unsigned __int64)v125, v100, (unsigned __int64 *)&v846);
          v13 = v818;
          if ( v818 >= 0 )
          {
            if ( (char *)v129 + v130 + 4 <= (char *)lpMem + HIDWORD(v825) )
            {
              v131 = v846;
              *v129 = v130;
              memcpy_0(v131, L"shell32-license-GroupPolicy-TryHarderPinned", (unsigned int)v130);
              LODWORD(v825) = v825 + 1;
            }
            else
            {
              v13 = -1073741789;
              v818 = -1073741789;
            }
          }
        }
        else
        {
          while ( 1 )
          {
            v126 = RtlUIntAdd(v100, *v125, (int *)&v973);
            v818 = v126;
            v13 = v126;
            if ( v126 >= 0 )
              v128 = v973;
            v863 = v128;
            if ( v126 < 0 )
              break;
            v818 = RtlULongLongAdd(v127, v128, &v821);
            v13 = v818;
            if ( v818 < 0 )
              break;
            v125 = (int *)v821;
            if ( ++v124 >= (unsigned int)v825 )
              goto LABEL_147;
          }
        }
      }
    }
    else
    {
      v13 = -1073741811;
      v818 = -1073741811;
    }
    v17 = 0LL;
  }
  if ( v13 < 0 )
  {
LABEL_28:
    v14 = v18;
    goto LABEL_29;
  }
  v900 = v870;
  if ( lpMem == v17 )
  {
    v132 = RtlUIntAdd(v100, v100, (int *)&v973);
    v133 = v865;
    v13 = v132;
    v818 = v132;
    if ( v132 >= 0 )
      v133 = v973;
    v865 = v133;
    if ( v132 >= 0 )
    {
      v818 = RtlUIntAdd(HIDWORD(v825), v133, (int *)&v825 + 1);
      v13 = v818;
      if ( v818 >= 0 )
      {
        LODWORD(v825) = v825 + 1;
        goto LABEL_172;
      }
    }
  }
  else
  {
    v134 = (int *)lpMem;
    v821 = (size_t)lpMem;
    if ( (unsigned int)v825 <= (unsigned int)v17 )
    {
LABEL_166:
      v818 = RtlULongLongAdd((unsigned __int64)v134, v100, (unsigned __int64 *)&v846);
      v13 = v818;
      if ( v818 >= 0 )
      {
        if ( v139 + 2 > (_DWORD *)((char *)lpMem + HIDWORD(v825)) )
          goto LABEL_168;
        v140 = v846;
        *v139 = v100;
        *v140 = v900;
        LODWORD(v825) = v825 + 1;
      }
    }
    else
    {
      while ( 1 )
      {
        v135 = RtlUIntAdd(v100, *v134, (int *)&v973);
        v818 = v135;
        v13 = v135;
        if ( v135 >= 0 )
          v137 = v973;
        v865 = v137;
        if ( v135 < 0 )
          break;
        v818 = RtlULongLongAdd(v136, v137, &v821);
        v13 = v818;
        if ( v818 < 0 )
          break;
        v134 = (int *)v821;
        if ( v138 + 1 >= (unsigned int)v825 )
          goto LABEL_166;
      }
      v17 = 0LL;
    }
  }
  if ( v13 < 0 )
    goto LABEL_28;
LABEL_172:
  v864 = v100;
  if ( lpMem != v17 )
  {
    v143 = (int *)lpMem;
    v821 = (size_t)lpMem;
    if ( (unsigned int)v825 > (unsigned int)v17 )
    {
      while ( 1 )
      {
        v144 = RtlUIntAdd(v100, *v143, (int *)&v973);
        v818 = v144;
        v13 = v144;
        if ( v144 >= 0 )
          v146 = v973;
        v866 = v146;
        if ( v144 < 0 )
          break;
        v818 = RtlULongLongAdd(v145, v146, &v821);
        v13 = v818;
        if ( v818 < 0 )
          break;
        v143 = (int *)v821;
        if ( v147 + 1 >= (unsigned int)v825 )
          goto LABEL_184;
      }
      v17 = 0LL;
      goto LABEL_188;
    }
LABEL_184:
    v818 = RtlULongLongAdd((unsigned __int64)v143, v100, (unsigned __int64 *)&v846);
    v13 = v818;
    if ( v818 < 0 )
      goto LABEL_188;
    if ( v148 + 2 <= (_DWORD *)((char *)lpMem + HIDWORD(v825)) )
    {
      v149 = v846;
      *v148 = v100;
      *v149 = v864;
      LODWORD(v825) = v825 + 1;
      goto LABEL_188;
    }
LABEL_168:
    v13 = -1073741789;
    v818 = -1073741789;
    goto LABEL_28;
  }
  v141 = RtlUIntAdd(v100, v100, (int *)&v973);
  v142 = v866;
  v13 = v141;
  v818 = v141;
  if ( v141 >= 0 )
    v142 = v973;
  v866 = v142;
  if ( v141 >= 0 )
  {
    v818 = RtlUIntAdd(HIDWORD(v825), v142, (int *)&v825 + 1);
    v13 = v818;
    if ( v818 >= 0 )
    {
      LODWORD(v825) = v825 + 1;
      goto LABEL_189;
    }
  }
LABEL_188:
  if ( v13 < 0 )
    goto LABEL_28;
LABEL_189:
  v150 = RtlUIntAdd(v100, v100, (int *)&v973);
  v152 = v848;
  v13 = v150;
  v818 = v150;
  if ( v150 >= 0 )
    v152 = v973;
  v848 = v152;
  if ( v150 < 0 )
    goto LABEL_214;
  LODWORD(dwBytes) = v152;
  v153 = RtlUIntAdd(v151, 8, (int *)&v973);
  v818 = v153;
  v155 = v154;
  v13 = v153;
  if ( v153 >= 0 )
    v155 = v973;
  v848 = v155;
  if ( v153 < 0 )
  {
LABEL_214:
    v17 = 0LL;
LABEL_215:
    v165 = v864;
    goto LABEL_216;
  }
  v156 = RtlUIntAdd(v154, v155, (int *)&dwBytes);
  v17 = 0LL;
  v818 = v156;
  v13 = v156;
  if ( v156 < 0 )
    goto LABEL_215;
  v157 = RtlUIntAdd(v100, v100, (int *)&v973);
  v818 = v157;
  v13 = v157;
  if ( v157 >= 0 )
    v158 = v973;
  v848 = v158;
  if ( v157 < 0 )
    goto LABEL_215;
  v818 = RtlUIntAdd(dwBytes, v158, (int *)&dwBytes);
  v13 = v818;
  if ( v818 < 0 )
    goto LABEL_215;
  v159 = RtlUIntAdd(v100, v100, (int *)&v973);
  v818 = v159;
  v13 = v159;
  if ( v159 >= 0 )
    v160 = v973;
  v848 = v160;
  if ( v159 < 0 )
    goto LABEL_215;
  v818 = RtlUIntAdd(dwBytes, v160, (int *)&dwBytes);
  v13 = v818;
  if ( v818 < 0 )
    goto LABEL_215;
  v161 = RtlUIntAdd(v100, v100, (int *)&v973);
  v818 = v161;
  v13 = v161;
  if ( v161 >= 0 )
    v162 = v973;
  v848 = v162;
  if ( v161 < 0 )
    goto LABEL_215;
  v818 = RtlUIntAdd(dwBytes, v162, (int *)&dwBytes);
  v13 = v818;
  if ( v818 < 0 )
    goto LABEL_215;
  v163 = RtlUIntAdd(v100, v100, (int *)&v973);
  v818 = v163;
  v13 = v163;
  if ( v163 >= 0 )
    v164 = v973;
  v848 = v164;
  if ( v163 < 0 )
    goto LABEL_215;
  v13 = RtlUIntAdd(dwBytes, v164, (int *)&dwBytes);
  v818 = v13;
  v165 = v864;
  if ( v13 >= 0 )
    v165 = dwBytes;
LABEL_216:
  LODWORD(v836) = v165;
  if ( v13 < 0 )
    goto LABEL_28;
  v166 = v17;
  v880 = v17;
  v167 = (unsigned int)v17;
  v890 = v17;
  v168 = v17;
  k = v17;
  v169 = (int)v17;
  LODWORD(v975) = (_DWORD)v17;
  pcchLength = (size_t)v17;
  v841 = (unsigned int)v17;
  v827 = v17;
  v840 = v17;
  v869 = (unsigned int)v17;
  v919 = __rdtsc();
  v849 = 8;
  v170 = RtlUIntAdd(8u, SHIDWORD(v825), (int *)&v849);
  if ( v170 >= 0 )
  {
    v171 = (v849 + 7) & 0xFFFFFFF8;
    if ( v171 >= v849 )
    {
      v849 = (v849 + 7) & 0xFFFFFFF8;
      v172 = v171;
      v173 = GetProcessHeap();
      v174 = (char *)HeapAlloc(v173, 8u, v172);
      v17 = 0LL;
      v175 = v174;
      if ( v174 )
      {
        v821 = (size_t)v174;
        *(_DWORD *)v174 = v825;
        v170 = RtlULongLongAdd((unsigned __int64)v174, 4LL, &v821);
        if ( v170 >= 0 )
        {
          v177 = v821;
          *(_DWORD *)v821 = HIDWORD(v825);
          v170 = RtlULongLongAdd(v177, v176, &v821);
          if ( v170 >= 0 )
          {
            *(_QWORD *)&v175[v849 - 8] = v919;
            memcpy_0((void *)v821, lpMem, HIDWORD(v825));
            v167 = v849;
            v17 = 0LL;
            v166 = (unsigned __int8 *)v175;
            v880 = v175;
            v175 = 0LL;
          }
        }
        if ( v175 )
        {
          v178 = GetProcessHeap();
          HeapFree(v178, 0, v175);
          v17 = 0LL;
        }
      }
      else
      {
        v170 = -1073741801;
      }
    }
    else
    {
      v170 = -1073741675;
    }
  }
  v13 = v170 | 0x10000000;
  v818 = v13;
  if ( v13 < 0 )
    goto LABEL_522;
  v953 = (__int64 *)v17;
  v179 = v17;
  v936 = (__int64)v17;
  v937 = v17;
  v938 = (__int64)v17;
  v906 = v17;
  v935 = (SIZE_T)v17;
  v821 = (size_t)v17;
  if ( v166 )
  {
    v181 = v167;
    dwBytes = v167;
    if ( v167
      && (v851 = v167 + 8LL, v182 = DirectUI::HAlloc((DirectUI *)v851), v17 = 0LL, v819 = v182, (v183 = v182) != 0LL) )
    {
      v184 = 0;
      v185 = 0LL;
      v824 = 0;
      do
        v184 ^= v166[v185++];
      while ( v185 < v167 );
      v824 = v184;
      v973 = 0xC81ECB17B1B54A58uLL;
      v186 = -1;
      v834 = 0;
      v830 = -1;
      v187 = v166;
      v188 = v182;
      v189 = 0;
      v190 = 0;
      v191 = 0;
      v192 = v181 & 7;
      if ( (v181 & 7) != 0 )
      {
        v193 = 0;
        v194 = 56;
        do
        {
          v195 = *v187;
          if ( v193 >= 4 )
            v190 |= v195 << v194;
          else
            v191 |= v195 << (v194 - 32);
          ++v193;
          v194 -= 8;
          ++v187;
        }
        while ( v193 < v192 );
        v189 = v191 ^ 0xB17A307A;
        v196 = v190 ^ 0x42F6B18D;
        v834 = v191 ^ 0xB17A307A;
        v197 = 0;
        v830 = v190 ^ 0x42F6B18D;
        if ( (v181 & 7) != 0 )
        {
          do
          {
            if ( v197 >= 4 )
            {
              v196 = __ROL4__(v196, 8);
              *v188 = v196;
            }
            else
            {
              v189 = __ROL4__(v189, 8);
              *v188 = v189;
            }
            ++v197;
            ++v188;
          }
          while ( v197 < v192 );
          v189 = v834;
          v196 = v830;
        }
        v198 = v192 - 4;
        if ( v198 <= 0 )
        {
          v186 = 0;
          v830 = 0;
          if ( v198 < 0 )
          {
            v189 = v189 >> (-8 * v198) << (-8 * v198);
            v834 = v189;
          }
        }
        else
        {
          v186 = v196 >> (8 * (4 - v198)) << (8 * (4 - v198));
          v830 = v186;
        }
      }
      v199 = v181 >> 3;
      if ( v181 >> 3 )
      {
        v200 = v188 + 7;
        v201 = WORD2(v973);
        v202 = v187 + 2;
        v203 = HIWORD(HIDWORD(v973));
        do
        {
          v204 = *(v202 - 1) | (*(v202 - 2) << 8);
          v205 = v202[2] << 8;
          v206 = *v202;
          v202 += 8;
          v207 = *(v202 - 7) | ((v206 | (v204 << 8)) << 8);
          v208 = *(v202 - 3) | ((*(v202 - 4) | ((*(v202 - 5) | v205) << 8)) << 8);
          v209 = v208 ^ v186;
          v210 = HIDWORD(v973) ^ v189 ^ v207 ^ (v209 - 19032);
          v211 = (__ROR4__(v210, 7) + WORD1(v973) * __ROR4__(v189 ^ v207 ^ (v209 - 19032), 15)) ^ v209;
          v212 = (v201 * __ROR4__(v211 - 1313519016, 9) - __ROR4__(v211, 10)) ^ v210;
          v213 = (__ROL4__(v212, 5) + v203 * __ROL4__(v212 ^ v201, 4)) ^ v211;
          v214 = (HIDWORD(v973) - (v213 ^ 0xB1B54A58)) ^ v212;
          v215 = (WORD1(v973) * (v214 - 19032) - (v214 >> 6)) ^ v213;
          v216 = (19032 * (v201 ^ __ROR4__(v215, 15))) ^ v214;
          v217 = (v201 * (v203 + __ROR4__(~v216, 3))) ^ v215;
          v218 = (v217 - HIDWORD(v973) - 19032) ^ v216;
          v219 = (WORD1(v973) * (v218 ^ v203)) ^ __ROR4__(v218, 10) ^ v217;
          v220 = __ROR4__(v219, 3) ^ (v201 * __ROL4__(v219 ^ 0x4A58, 6)) ^ v218;
          v221 = (19032 * (__ROR4__(v220, 15) - v203)) ^ v219;
          v222 = (v221 >> 15) ^ (19032 * __ROL4__(v221 - v201, 3)) ^ (v221 >> 1) ^ (19032 * (v221 ^ v203)) ^ v220;
          v223 = (WORD1(v973) * (v222 - v201) - (v222 >> 13)) ^ v221;
          v224 = __ROR4__(v223, 11) ^ (v201 * __ROR4__(-1313519016 - v223, 9)) ^ v222;
          v225 = (v224 - v203 + 1313519016) ^ v223;
          v226 = (19032 * (v225 ^ WORD1(v973)) - __ROR4__(v225, 7)) ^ v224;
          v227 = (WORD1(v973) * __ROL4__(v226 ^ v203, 4) - __ROR4__(v226, 16)) ^ v225;
          v228 = (__ROR4__(v227, 4) + v201 * __ROR4__(-1313519016 - v227, 10)) ^ v226;
          v229 = __ROR4__(v228, 9) ^ (v203 * __ROR4__(v228 + 1313519016, 4)) ^ v227;
          v230 = (19032 * __ROL4__(HIDWORD(v973) ^ v229, 8) - __ROL4__(v229, 2)) ^ v228;
          v231 = (WORD1(v973) * __ROR4__(HIDWORD(v973) - v230, 11) - __ROR4__(v230, 12)) ^ v229;
          v232 = (v231 >> 8) ^ (v201 * (WORD1(v973) ^ v231)) ^ v230;
          v834 = v191 ^ v232;
          v191 = v207;
          v830 = HIDWORD(v973) ^ v232 ^ v231 ^ v190 ^ 0xB1B54A58;
          v190 = v208;
          *(v200 - 4) = v834;
          v834 = __ROR4__(v834, 8);
          *v200 = v830;
          v200 += 8;
          v830 = __ROR4__(v830, 8);
          *(v200 - 13) = v834;
          v834 = __ROR4__(v834, 8);
          *(v200 - 9) = v830;
          v830 = __ROR4__(v830, 8);
          *(v200 - 14) = v834;
          v834 = __ROR4__(v834, 8);
          *(v200 - 10) = v830;
          v830 = __ROR4__(v830, 8);
          *(v200 - 15) = v834;
          *(v200 - 11) = v830;
          v189 = __ROR4__(v834, 8);
          v186 = __ROR4__(v830, 8);
          v834 = v189;
          v830 = v186;
          --v199;
        }
        while ( v199 );
        v184 = v824;
        v179 = (_QWORD *)v821;
        v181 = dwBytes;
        v183 = v819;
      }
      *(_QWORD *)&v183[v181] = v184;
      v233 = v851;
      v935 = v851;
      v906 = v183;
      v953 = &qword_1805F9888;
      v936 = 8LL;
      v937 = (unsigned __int8 *)xmmword_1805F97E0;
      v938 = 160LL;
      v234 = GetProcessHeap();
      v235 = HeapAlloc(v234, 8u, 0x30uLL);
      v17 = 0LL;
      v236 = v235;
      if ( v235 )
      {
        *v235 = v233;
        v237 = GetProcessHeap();
        v238 = HeapAlloc(v237, 8u, v233);
        v17 = 0LL;
        if ( !v238 )
          goto LABEL_257;
        *((_QWORD *)v236 + 1) = v238;
        memcpy_0(v238, v183, v233);
        v236[4] = 160;
        v239 = GetProcessHeap();
        v240 = HeapAlloc(v239, 8u, 0xA0uLL);
        v17 = 0LL;
        if ( !v240 )
          goto LABEL_257;
        *((_QWORD *)v236 + 3) = v240;
        *v240 = xmmword_1805F97E0[0];
        v240[1] = xmmword_1805F97E0[1];
        v240[2] = xmmword_1805F97E0[2];
        v240[3] = xmmword_1805F97E0[3];
        v240[4] = xmmword_1805F97E0[4];
        v240[5] = xmmword_1805F97E0[5];
        v240[6] = xmmword_1805F97E0[6];
        v240[7] = xmmword_1805F97E0[7];
        v240[8] = xmmword_1805F97E0[8];
        v240[9] = xmmword_1805F97E0[9];
        v236[8] = 8;
        v241 = GetProcessHeap();
        v242 = HeapAlloc(v241, 8u, 8uLL);
        v17 = 0LL;
        if ( v242 )
        {
          *((_QWORD *)v236 + 5) = v242;
          v179 = v236;
          *v242 = qword_1805F9888;
          v180 = 0;
          v236 = 0LL;
        }
        else
        {
LABEL_257:
          v180 = -1073741801;
        }
        if ( v236 )
        {
          v243 = (void *)*((_QWORD *)v236 + 1);
          if ( v243 )
          {
            v244 = GetProcessHeap();
            HeapFree(v244, 0, v243);
            *((_QWORD *)v236 + 1) = 0LL;
          }
          v245 = (void *)*((_QWORD *)v236 + 3);
          if ( v245 )
          {
            v246 = GetProcessHeap();
            HeapFree(v246, 0, v245);
            *((_QWORD *)v236 + 3) = 0LL;
          }
          v247 = (void *)*((_QWORD *)v236 + 5);
          if ( v247 )
          {
            v248 = GetProcessHeap();
            HeapFree(v248, 0, v247);
            *((_QWORD *)v236 + 5) = 0LL;
          }
          v249 = GetProcessHeap();
          HeapFree(v249, 0, v236);
          v17 = 0LL;
        }
      }
      else
      {
        v180 = -1073741801;
      }
      v168 = k;
      if ( v180 >= 0 )
      {
        v890 = v179;
        v179 = 0LL;
      }
    }
    else
    {
      v180 = -1073741823;
    }
    v250 = v906;
    if ( v906 )
    {
      v251 = GetProcessHeap();
      HeapFree(v251, 0, v250);
      v17 = 0LL;
      v906 = 0LL;
    }
    if ( v179 )
    {
      v252 = (void *)v179[1];
      if ( v252 )
      {
        v253 = GetProcessHeap();
        HeapFree(v253, 0, v252);
        v179[1] = 0LL;
      }
      v254 = (void *)v179[3];
      if ( v254 )
      {
        v255 = GetProcessHeap();
        HeapFree(v255, 0, v254);
        v179[3] = 0LL;
      }
      v256 = (void *)v179[5];
      if ( v256 )
      {
        v257 = GetProcessHeap();
        HeapFree(v257, 0, v256);
        v179[5] = 0LL;
      }
      v258 = GetProcessHeap();
      HeapFree(v258, 0, v179);
      v17 = 0LL;
    }
    v169 = v975;
  }
  else
  {
    v180 = -1073741811;
  }
  v13 = v180 | 0x10000000;
  v818 = v13;
  if ( v13 < 0 )
    goto LABEL_522;
  v259 = (const void **)v890;
  LODWORD(dwBytes) = 4;
  v260 = RtlUIntAdd(4u, *(_DWORD *)v890, (int *)&dwBytes);
  if ( v260 < 0
    || (v260 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v260 < 0)
    || (v260 = RtlUIntAdd(dwBytes, *((_DWORD *)v259 + 4), (int *)&dwBytes), v260 < 0)
    || (v260 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v260 < 0) )
  {
    v261 = v867;
  }
  else
  {
    v260 = RtlUIntAdd(dwBytes, *((_DWORD *)v259 + 8), (int *)&dwBytes);
    v261 = v867;
    if ( v260 >= 0 )
      v261 = dwBytes;
    v867 = v261;
  }
  if ( v260 >= 0 )
  {
    v262 = v261;
    v263 = GetProcessHeap();
    v264 = HeapAlloc(v263, 8u, v262);
    v17 = 0LL;
    v265 = v264;
    if ( v264 )
    {
      *v264 = *(_DWORD *)v259;
      v973 = (SIZE_T)v264;
      v260 = RtlULongLongAdd((unsigned __int64)v264, 4LL, &v973);
      if ( v260 >= 0 )
      {
        memcpy_0((void *)v973, v259[1], *(unsigned int *)v259);
        v266 = RtlULongLongAdd(v973, *(unsigned int *)v259, &v973);
        v17 = 0LL;
        v260 = v266;
        if ( v266 >= 0 )
        {
          v267 = v973;
          *(_DWORD *)v973 = *((_DWORD *)v259 + 4);
          v260 = RtlULongLongAdd(v267, 4LL, &v973);
          if ( v260 >= 0 )
          {
            memcpy_0((void *)v973, v259[3], *((unsigned int *)v259 + 4));
            v268 = RtlULongLongAdd(v973, *((unsigned int *)v259 + 4), &v973);
            v17 = 0LL;
            v260 = v268;
            if ( v268 >= 0 )
            {
              v269 = v973;
              *(_DWORD *)v973 = *((_DWORD *)v259 + 8);
              v260 = RtlULongLongAdd(v269, 4LL, &v973);
              if ( v260 >= 0 )
              {
                memcpy_0((void *)v973, v259[5], *((unsigned int *)v259 + 8));
                v270 = RtlULongLongAdd(v973, *((unsigned int *)v259 + 8), &v973);
                v17 = 0LL;
                v260 = v270;
                if ( v270 >= 0 )
                {
                  v169 = v867;
                  v168 = v265;
                  k = v265;
                  v265 = 0LL;
                }
              }
            }
          }
        }
      }
      if ( v265 )
      {
        v271 = GetProcessHeap();
        HeapFree(v271, 0, v265);
        v17 = 0LL;
      }
    }
    else
    {
      v260 = -1073741801;
    }
  }
  v13 = v260 | 0x10000000;
  v818 = v13;
  if ( v13 < 0 )
    goto LABEL_522;
  v272 = (int)v17;
  v939 = (size_t)v17;
  v902 = (int)v17;
  v901 = (int)v17;
  v940 = (size_t)v17;
  v868 = 8;
  v273 = RtlUIntAdd(8u, v836, (int *)&v868);
  v13 = v273 | 0x10000000;
  v818 = v273 | 0x10000000;
  if ( v273 >= 0 )
  {
    v275 = (v868 + 7) & 0xFFFFFFF8;
    if ( v275 >= v868 )
    {
      v876 = (v868 + 7) & 0xFFFFFFF8;
      v276 = RtlUIntAdd(v275, v274, (int *)&v876);
      v277 = v885;
      v13 = v276;
      v818 = v276;
      if ( v276 >= 0 )
        v277 = v876;
      v885 = v277;
    }
    else
    {
      v13 = -1073741675;
      v818 = -1073741675;
    }
    if ( v13 < 0 )
      goto LABEL_522;
    if ( lpMem == v17 || (unsigned int)v825 <= 1 )
      goto LABEL_313;
    v278 = (unsigned int *)lpMem;
    v821 = (size_t)lpMem;
    do
    {
      v279 = *v278;
      v818 = RtlULongLongAdd((unsigned __int64)v278, 4LL, &v821);
      v13 = v818;
      if ( v818 < 0 )
        goto LABEL_323;
      v818 = RtlULongLongAdd(v821, v279, &v821);
      v13 = v818;
      if ( v818 < 0 )
        goto LABEL_323;
      v278 = (unsigned int *)v821;
    }
    while ( v280 == -1 );
    v818 = RtlULongLongAdd(v821, 4LL, &v821);
    v13 = v818;
    if ( v818 < 0 )
    {
LABEL_323:
      v17 = 0LL;
      goto LABEL_324;
    }
    v282 = v821;
    v901 = v281;
    if ( !v281 )
      v282 = 0LL;
    v17 = 0LL;
    v939 = v282;
LABEL_324:
    if ( v13 < 0 )
      goto LABEL_522;
    if ( (unsigned int)v825 <= 2 )
    {
LABEL_313:
      v13 = -1073741811;
      v818 = -1073741811;
    }
    else
    {
      v283 = (unsigned int *)lpMem;
      v821 = (size_t)lpMem;
      do
      {
        v284 = *v283;
        v818 = RtlULongLongAdd((unsigned __int64)v283, 4LL, &v821);
        v13 = v818;
        if ( v818 < 0 )
          goto LABEL_334;
        v818 = RtlULongLongAdd(v821, v284, &v821);
        v13 = v818;
        if ( v818 < 0 )
          goto LABEL_334;
        v283 = (unsigned int *)v821;
      }
      while ( (unsigned int)(v286 + 1) < 2 );
      v818 = RtlULongLongAdd(v821, 4LL, &v821);
      v13 = v818;
      if ( v818 < 0 )
      {
LABEL_334:
        v17 = 0LL;
        goto LABEL_335;
      }
      v288 = v821;
      v289 = v287 == 0;
      v272 = v287;
      v17 = 0LL;
      if ( v289 )
        v288 = 0LL;
      v902 = v272;
      v940 = v288;
LABEL_335:
      if ( v13 < 0 )
        goto LABEL_522;
      LODWORD(dwBytes) = 4;
      v818 = RtlUIntAdd(4u, v285, (int *)&dwBytes);
      v13 = v818;
      if ( v818 < 0
        || (v818 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v13 = v818, v818 < 0)
        || (v818 = RtlUIntAdd(dwBytes, v290, (int *)&dwBytes), v13 = v818, v818 < 0)
        || (v818 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v13 = v818, v818 < 0) )
      {
        v291 = v886;
      }
      else
      {
        v13 = RtlUIntAdd(dwBytes, v272, (int *)&dwBytes);
        v818 = v13;
        v291 = v886;
        if ( v13 >= 0 )
          v291 = dwBytes;
        v886 = v291;
      }
      if ( v13 < 0 )
        goto LABEL_522;
      if ( v291 > 0x400000 )
      {
        v13 = -2147418113;
LABEL_521:
        v818 = v13;
        goto LABEL_522;
      }
      v841 = v291;
    }
  }
  if ( v13 >= 0 )
  {
    v292 = v841;
    v293 = GetProcessHeap();
    v294 = (unsigned int *)HeapAlloc(v293, 8u, v292);
    v17 = 0LL;
    v295 = v294;
    if ( !v294 )
    {
      v13 = -805306345;
      goto LABEL_521;
    }
    pcchLength = (size_t)v294;
    if ( !v168 )
    {
      v13 = -2147024809;
      goto LABEL_521;
    }
    v968 = v841;
    v966[0] = v168;
    v967 = v169;
    v966[1] = v294;
    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
      && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
    {
      v299 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v966);
      v297 = v841;
      v13 = v299 | 0x10000000;
      if ( v299 >= 0 )
        v297 = v968;
      v841 = v297;
    }
    else
    {
      LastError = GetLastError();
      v818 = LastError;
      v13 = LastError;
      if ( LastError > 0 )
      {
        v13 = (unsigned __int16)LastError | 0x80070000;
        v818 = v13;
      }
      v297 = v841;
      if ( v13 < 0 )
      {
LABEL_363:
        v17 = 0LL;
        if ( v13 == -805306333 )
        {
          v13 = -2147024774;
          v818 = -2147024774;
          goto LABEL_522;
        }
        if ( v13 < 0 )
          goto LABEL_522;
        v821 = 0LL;
        if ( v297 < 4 )
        {
          v300 = -1073741762;
LABEL_374:
          v304 = v827;
          goto LABEL_375;
        }
        v301 = *v295;
        v302 = -1LL;
        v303 = -1LL;
        if ( v295 + 1 >= v295 )
          v303 = (unsigned __int64)(v295 + 1);
        v300 = v295 + 1 < v295 ? 0xC0000095 : 0;
        if ( v295 + 1 < v295 )
        {
LABEL_373:
          v17 = 0LL;
          goto LABEL_374;
        }
        if ( v297 - 4 < (unsigned int)v301 )
        {
LABEL_372:
          v300 = -1073741762;
          goto LABEL_373;
        }
        v306 = -1LL;
        if ( v303 + v301 >= v303 )
          v306 = v303 + v301;
        v300 = v303 + v301 < v303 ? 0xC0000095 : 0;
        if ( v303 + v301 < v303 )
        {
          v304 = v827;
          goto LABEL_446;
        }
        v307 = -1;
        if ( (unsigned int)(v301 + 4) >= 4 )
          v307 = v301 + 4;
        v300 = (unsigned int)v301 >= 0xFFFFFFFC ? 0xC0000095 : 0;
        if ( (unsigned int)(v301 + 4) < 4 )
          goto LABEL_373;
        if ( v297 - v307 < 4 )
          goto LABEL_372;
        v308 = *(unsigned int *)v306;
        v309 = -1LL;
        if ( v306 + 4 >= v306 )
          v309 = v306 + 4;
        v300 = v306 + 4 < v306 ? 0xC0000095 : 0;
        if ( v306 + 4 < v306 )
          goto LABEL_373;
        v310 = v307 + 4;
        v311 = -1;
        if ( v307 + 4 >= v307 )
          v311 = v307 + 4;
        v300 = v310 < v307 ? 0xC0000095 : 0;
        if ( v310 < v307 )
          goto LABEL_373;
        if ( v297 - v311 < (unsigned int)v308 )
          goto LABEL_372;
        if ( v309 + v308 >= v309 )
          v302 = v309 + v308;
        v300 = v309 + v308 < v309 ? 0xC0000095 : 0;
        if ( v309 + v308 < v309 )
          goto LABEL_373;
        v312 = v308 + v311;
        v313 = -1;
        if ( (unsigned int)v308 + v311 >= v311 )
          v313 = v308 + v311;
        v300 = v312 < v311 ? 0xC0000095 : 0;
        if ( v312 < v311 )
          goto LABEL_373;
        if ( v297 - v313 < 4 )
          goto LABEL_372;
        v314 = *(unsigned int *)v302;
        v315 = -1LL;
        if ( v302 + 4 >= v302 )
          v315 = v302 + 4;
        v300 = v302 + 4 < v302 ? 0xC0000095 : 0;
        v851 = v315;
        if ( v302 + 4 < v302 )
          goto LABEL_373;
        v316 = v313 + 4;
        v317 = -1;
        if ( v313 + 4 >= v313 )
          v317 = v313 + 4;
        v300 = v316 < v313 ? 0xC0000095 : 0;
        if ( v316 < v313 )
          goto LABEL_373;
        if ( v297 - v317 < (unsigned int)v314 )
          goto LABEL_372;
        v318 = v317 + v314;
        v319 = -1;
        if ( v317 + (unsigned int)v314 >= v317 )
          v319 = v317 + v314;
        v300 = v318 < v317 ? 0xC0000095 : 0;
        if ( v318 < v317 )
          goto LABEL_373;
        if ( v297 != v319 || (unsigned int)(v301 + v308 + v314) + 12LL != v297 )
          goto LABEL_372;
        v320 = GetProcessHeap();
        v321 = HeapAlloc(v320, 8u, 0x30uLL);
        v17 = 0LL;
        v322 = (size_t)v321;
        if ( !v321 )
        {
          v300 = -1073741801;
LABEL_435:
          v304 = (_DWORD *)v821;
          v337 = 0LL;
          if ( v300 < 0 )
          {
            v337 = (_QWORD *)v821;
            v304 = 0LL;
          }
          v827 = v304;
          if ( !v337 )
          {
LABEL_375:
            v13 = v300 | 0x10000000;
            v818 = v13;
            if ( v13 < 0 )
              goto LABEL_522;
            v920 = 0LL;
            v305 = 0LL;
            v874 = 0LL;
            if ( !v304 || (v345 = (unsigned __int8 *)*((_QWORD *)v304 + 1), (v820 = v345) == 0LL) || !*v304 )
            {
              v13 = -805306355;
              goto LABEL_521;
            }
            v346 = (unsigned int)*v304;
            LODWORD(v836) = 0;
            if ( !v346 )
              goto LABEL_483;
            v347 = v346 - 8;
            v851 = v347;
            v348 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v347);
            v17 = 0LL;
            v821 = (size_t)v348;
            v350 = v348;
            if ( !v348 )
            {
              v305 = v874;
              goto LABEL_483;
            }
            LOBYTE(v349) = 0;
            v824 = 0;
            v975 = 0x7F1137FAB69605ELL;
            v351 = v345;
            v352 = v348;
            v353 = v347 & 7;
            if ( (v347 & 7) != 0 )
            {
              v828 = -1;
              v832 = 0;
              v354 = 0;
              v355 = 0;
              v356 = 0;
              v357 = 56;
              do
              {
                v358 = *v351;
                if ( v356 >= 4 )
                  v354 |= v358 << v357;
                else
                  v355 |= v358 << (v357 - 32);
                ++v356;
                v357 -= 8;
                ++v351;
              }
              while ( v356 < v353 );
              v359 = v355 ^ 0x92F65A5;
              v360 = v354 ^ 0x699A899C;
              v832 = v355 ^ 0x92F65A5;
              v361 = 0;
              v828 = v354 ^ 0x699A899C;
              if ( (v347 & 7) != 0 )
              {
                do
                {
                  if ( v361 >= 4 )
                  {
                    v360 = __ROL4__(v360, 8);
                    *(_BYTE *)v352 = v360;
                  }
                  else
                  {
                    v359 = __ROL4__(v359, 8);
                    *(_BYTE *)v352 = v359;
                  }
                  ++v361;
                  v352 = (DirectUI *)((char *)v352 + 1);
                }
                while ( v361 < v353 );
                v359 = v832;
                v360 = v828;
              }
              v362 = v353 - 4;
              if ( v353 - 4 > 0 )
              {
                v363 = v360 >> (8 * (4 - v362)) << (8 * (4 - v362));
                v828 = v363;
                goto LABEL_469;
              }
              v828 = 0;
              v363 = 0;
              if ( v362 >= 0 )
              {
LABEL_469:
                v364 = v347 >> 3;
                if ( v347 >> 3 )
                {
                  v365 = HIDWORD(v975);
                  v349 = (char *)v352 + 7;
                  v366 = WORD2(v975);
                  v367 = v351 + 2;
                  v368 = HIWORD(HIDWORD(v975));
                  LODWORD(dwBytes) = HIWORD(HIDWORD(v975));
                  LODWORD(v973) = WORD1(v975);
                  do
                  {
                    v369 = *(v367 - 1) | (*(v367 - 2) << 8);
                    v370 = v367[2] << 8;
                    v371 = *v367;
                    v367 += 8;
                    v372 = *(v367 - 7) | ((v371 | (v369 << 8)) << 8);
                    v373 = v372 ^ v359;
                    v374 = *(v367 - 3) | ((*(v367 - 4) | ((*(v367 - 5) | v370) << 8)) << 8);
                    v375 = v365 ^ v373 ^ v374 ^ v363 ^ 0xAB69605E;
                    v376 = (__ROL4__(v375, 10) + v366 * __ROL4__(v375 + 1419157410, 5)) ^ v373;
                    v377 = (WORD1(v975) * __ROR4__(v376 + v365, 9) - __ROL4__(v376, 2)) ^ v375;
                    v378 = (24670 * (v377 - v366) - (v377 >> 13)) ^ v376;
                    v379 = (v368 * __ROL4__(v378 ^ WORD1(v975), 6) - __ROL4__(v378, 2)) ^ v377;
                    v380 = (v365 - (v379 ^ 0xAB69605E)) ^ v378;
                    v381 = (v973 * (v366 ^ v380)) ^ __ROR4__(v380, 6) ^ v379;
                    v382 = (__ROL4__(v381, 2) + 24670 * __ROR4__(v381 + v365, 15)) ^ v380;
                    v383 = (v368 * __ROR4__(v382 + 1419157410, 14) - __ROL4__(v382, 8)) ^ v381;
                    v384 = __ROR4__(v383, 10) ^ (v366 * __ROR4__(v383 ^ 0xAB69605E, 12)) ^ v382;
                    v385 = v383 ^ (v384 >> 10) ^ (WORD1(v975) * (v384 ^ v368));
                    v386 = (v368 * (__ROR4__(~v385, 5) + 24670)) ^ v384;
                    v387 = v385 ^ (v386 - dwBytes) ^ 0xAB69605E;
                    v388 = ((v387 >> 2) + v366 * __ROL4__(v387 ^ dwBytes, 2)) ^ v386;
                    v389 = (__ROL4__(v388, 7) + WORD1(v975) * __ROR4__(v388 - v365, 6)) ^ v387;
                    v390 = (24670 * (v366 ^ v389) + __ROR4__(v389, 9)) ^ v388;
                    v391 = (__ROL4__(v390, 7) + dwBytes * __ROL4__(v390 ^ WORD1(v975), 5)) ^ v389;
                    v392 = v390 ^ v391 ^ v365 ^ 0xAB69605E;
                    v393 = (v366 * (__ROR4__(v392, 3) - WORD1(v975))) ^ v391;
                    v394 = (24670 * __ROR4__(v393 - v365, 1) - __ROR4__(v393, 6)) ^ v392;
                    v395 = (__ROL4__(v394, 14) + dwBytes * __ROL4__(v394 - 1419157410, 3)) ^ v393;
                    v396 = (v366 * __ROL4__(v395 - 1419157410, 15) - __ROR4__(v395, 14)) ^ v394;
                    v397 = (v396 >> 3) ^ (WORD1(v975) * (v396 ^ 0x605E)) ^ v395;
                    v398 = 24670 * __ROL4__(v397 ^ v365, 4);
                    v399 = __ROL4__(v397, 2);
                    v828 = v354 ^ v397;
                    v354 = v374;
                    v368 = dwBytes;
                    v400 = v355 ^ v399 ^ v398;
                    v355 = v372;
                    v832 = v400 ^ v396;
                    *(v349 - 4) = v400 ^ v396;
                    v832 = __ROR4__(v832, 8);
                    *v349 = v828;
                    v828 = __ROR4__(v828, 8);
                    *(v349 - 5) = v832;
                    v832 = __ROR4__(v832, 8);
                    *(v349 - 1) = v828;
                    v828 = __ROR4__(v828, 8);
                    *(v349 - 6) = v832;
                    v832 = __ROR4__(v832, 8);
                    *(v349 - 2) = v828;
                    v828 = __ROR4__(v828, 8);
                    *(v349 - 7) = v832;
                    *(v349 - 3) = v828;
                    v349 += 8;
                    v359 = __ROR4__(v832, 8);
                    v363 = __ROR4__(v828, 8);
                    v832 = v359;
                    v828 = v363;
                    --v364;
                  }
                  while ( v364 );
                  LOBYTE(v349) = v824;
                  v347 = v851;
                  v350 = (DirectUI *)v821;
                  v345 = v820;
                }
                v17 = 0LL;
                for ( i = 0LL; i < v347; ++i )
                  LOBYTE(v349) = *((_BYTE *)v350 + i) ^ (unsigned __int8)v349;
                if ( (unsigned __int8)v349 == *(_QWORD *)&v345[v347] )
                {
                  v305 = v350;
                  v920 = v347;
                  v402 = v836;
                  v350 = 0LL;
                  v874 = v305;
                }
                else
                {
                  v305 = v874;
                  v402 = -1073425151;
                }
                if ( v350 )
                {
                  DirectUI::HFree(v350, v349);
                  v305 = v874;
                  v17 = 0LL;
                }
                if ( v402 >= 0 )
                {
                  v403 = v920;
                  v404 = (int *)v305;
                  v840 = v305;
                  v13 = 0x10000000;
                  v305 = 0LL;
                  v869 = v920;
                  v874 = 0LL;
                  goto LABEL_484;
                }
LABEL_483:
                v403 = v869;
                v13 = -805306367;
                v404 = (int *)v840;
LABEL_484:
                v818 = v13;
                if ( v305 )
                {
                  v405 = GetProcessHeap();
                  HeapFree(v405, 0, v305);
                  v403 = v869;
                  v17 = 0LL;
                  v874 = 0LL;
                }
                if ( v13 < 0 )
                  goto LABEL_522;
                LODWORD(dwBytes) = 0;
                v821 = (size_t)v404;
                if ( v403 >= 4 )
                {
                  v406 = *v404;
                  v407 = RtlULongLongAdd((unsigned __int64)v404, 4LL, &v821);
                  if ( v407 < 0 )
                    goto LABEL_520;
                  v407 = RtlUIntAdd(0, v408, (int *)&dwBytes);
                  if ( v407 < 0 )
                    goto LABEL_520;
                  if ( v409 - (int)dwBytes >= v410 )
                  {
                    v411 = *(unsigned int *)v821;
                    v407 = RtlULongLongAdd(v821, v410, &v821);
                    if ( v407 < 0 )
                      goto LABEL_520;
                    v407 = RtlUIntAdd(dwBytes, v412, (int *)&dwBytes);
                    if ( v407 < 0 )
                      goto LABEL_520;
                    if ( v413 - (int)dwBytes >= (unsigned int)v411 )
                    {
                      v407 = RtlUIntAdd(dwBytes, v411, (int *)&dwBytes);
                      if ( v407 < 0 )
                        goto LABEL_520;
                      v416 = (const void *)v821;
                      if ( (unsigned __int64)v404 + v414 >= v411 + v821
                        && (unsigned __int64)v404 + v414 - v411 - v821 < 8 )
                      {
                        v417 = v415;
                        v407 = (int)v415;
                        v418 = (unsigned int)v415;
                        if ( !v821 )
                          goto LABEL_509;
                        v407 = RtlULongLongAdd(v821, (unsigned int)v411, &v851);
                        if ( v407 < 0 )
                          goto LABEL_517;
                        v420 = v851;
                        if ( (unsigned __int64)v416 < v851 )
                        {
                          do
                          {
                            v407 = RtlULongLongAdd(v419, 4LL, &v851);
                            if ( v407 < 0 )
                              goto LABEL_520;
                            if ( v851 > v422 )
                              goto LABEL_512;
                            v423 = RtlUIntAdd(4u, *v421, (int *)&v973);
                            v407 = v423;
                            if ( v423 >= 0 )
                              v425 = v973;
                            v903 = v425;
                            if ( v423 < 0 )
                              goto LABEL_520;
                            v407 = RtlULongLongAdd(v424, v425, &v821);
                            if ( v407 < 0 )
                              goto LABEL_520;
                            v419 = v821;
                            if ( v821 > v420 )
                              goto LABEL_512;
                            ++v418;
                          }
                          while ( v821 < v420 );
                        }
                        if ( v419 == v420 )
                        {
LABEL_509:
                          if ( (_DWORD)v411 )
                          {
                            v426 = GetProcessHeap();
                            v417 = HeapAlloc(v426, 8u, v411);
                            if ( !v417 )
                            {
                              v407 = -1073741801;
                              goto LABEL_517;
                            }
                            v407 = 0;
                          }
                          if ( v416 )
                            memcpy_0(v417, v416, v411);
                          v853 = v417;
                          v852 = __PAIR64__(v411, v418);
LABEL_517:
                          if ( v407 < 0 || v406 == (_DWORD)v852 )
                            goto LABEL_520;
                          goto LABEL_519;
                        }
LABEL_512:
                        v407 = -1073741811;
LABEL_520:
                        v13 = v407 | 0x10000000;
                        v17 = 0LL;
                        goto LABEL_521;
                      }
                    }
                  }
                }
LABEL_519:
                v407 = -1073741762;
                goto LABEL_520;
              }
              v359 = v359 >> (-8 * v362) << (-8 * v362);
            }
            else
            {
              v359 = 0;
              v355 = 0;
              v828 = 0;
              v354 = -1;
              v363 = 0;
            }
            v832 = v359;
            goto LABEL_469;
          }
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
          v304 = v827;
LABEL_446:
          v17 = 0LL;
          goto LABEL_375;
        }
        if ( v303 )
        {
          *(_DWORD *)v321 = v301;
          v323 = GetProcessHeap();
          v324 = HeapAlloc(v323, 8u, v301);
          v17 = 0LL;
          if ( !v324 )
          {
LABEL_415:
            v300 = -1073741801;
            goto LABEL_427;
          }
          *(_QWORD *)(v322 + 8) = v324;
          memcpy_0(v324, (const void *)v303, v301);
          v17 = 0LL;
        }
        else
        {
          *(_DWORD *)v321 = 0;
          v321[1] = 0LL;
        }
        if ( v309 )
        {
          *(_DWORD *)(v322 + 16) = v308;
          v325 = GetProcessHeap();
          v326 = HeapAlloc(v325, 8u, v308);
          v17 = 0LL;
          if ( !v326 )
            goto LABEL_415;
          *(_QWORD *)(v322 + 24) = v326;
          memcpy_0(v326, (const void *)v309, v308);
          v17 = 0LL;
        }
        else
        {
          *(_DWORD *)(v322 + 16) = 0;
          *(_QWORD *)(v322 + 24) = 0LL;
        }
        v327 = (const void *)v851;
        if ( v851 )
        {
          *(_DWORD *)(v322 + 32) = v314;
          v328 = GetProcessHeap();
          v329 = HeapAlloc(v328, 8u, v314);
          v17 = 0LL;
          if ( !v329 )
            goto LABEL_415;
          *(_QWORD *)(v322 + 40) = v329;
          memcpy_0(v329, v327, v314);
          v17 = 0LL;
        }
        else
        {
          *(_DWORD *)(v322 + 32) = 0;
          *(_QWORD *)(v322 + 40) = 0LL;
        }
        v821 = v322;
        v300 = 0;
        v322 = 0LL;
LABEL_427:
        if ( v322 )
        {
          v330 = *(void **)(v322 + 8);
          if ( v330 )
          {
            v331 = GetProcessHeap();
            HeapFree(v331, 0, v330);
            *(_QWORD *)(v322 + 8) = 0LL;
          }
          v332 = *(void **)(v322 + 24);
          if ( v332 )
          {
            v333 = GetProcessHeap();
            HeapFree(v333, 0, v332);
            *(_QWORD *)(v322 + 24) = 0LL;
          }
          v334 = *(void **)(v322 + 40);
          if ( v334 )
          {
            v335 = GetProcessHeap();
            HeapFree(v335, 0, v334);
            *(_QWORD *)(v322 + 40) = 0LL;
          }
          v336 = GetProcessHeap();
          HeapFree(v336, 0, (LPVOID)v322);
          v17 = 0LL;
        }
        goto LABEL_435;
      }
      v13 = -2147467259;
    }
    v818 = v13;
    goto LABEL_363;
  }
LABEL_522:
  v427 = v880;
  if ( v880 )
  {
    v428 = GetProcessHeap();
    HeapFree(v428, 0, v427);
    v17 = 0LL;
  }
  v429 = v890;
  if ( v890 )
  {
    v430 = (void *)*((_QWORD *)v890 + 1);
    if ( v430 )
    {
      v431 = GetProcessHeap();
      HeapFree(v431, 0, v430);
      v429[1] = 0LL;
    }
    v432 = (void *)v429[3];
    if ( v432 )
    {
      v433 = GetProcessHeap();
      HeapFree(v433, 0, v432);
      v429[3] = 0LL;
    }
    v434 = (void *)v429[5];
    if ( v434 )
    {
      v435 = GetProcessHeap();
      HeapFree(v435, 0, v434);
      v429[5] = 0LL;
    }
    v436 = GetProcessHeap();
    HeapFree(v436, 0, v429);
    v17 = 0LL;
    v890 = 0LL;
  }
  v437 = k;
  if ( k )
  {
    v438 = GetProcessHeap();
    HeapFree(v438, 0, v437);
    v17 = 0LL;
  }
  v439 = (void *)pcchLength;
  if ( pcchLength )
  {
    v440 = GetProcessHeap();
    HeapFree(v440, 0, v439);
    v17 = 0LL;
  }
  v441 = v827;
  if ( v827 )
  {
    v442 = (void *)*((_QWORD *)v827 + 1);
    if ( v442 )
    {
      v443 = GetProcessHeap();
      HeapFree(v443, 0, v442);
      v441[1] = 0LL;
    }
    v444 = (void *)v441[3];
    if ( v444 )
    {
      v445 = GetProcessHeap();
      HeapFree(v445, 0, v444);
      v441[3] = 0LL;
    }
    v446 = (void *)v441[5];
    if ( v446 )
    {
      v447 = GetProcessHeap();
      HeapFree(v447, 0, v446);
      v441[5] = 0LL;
    }
    v448 = GetProcessHeap();
    HeapFree(v448, 0, v441);
    v17 = 0LL;
  }
  v449 = v840;
  if ( v840 )
  {
    v450 = GetProcessHeap();
    HeapFree(v450, 0, v449);
    v17 = 0LL;
  }
  if ( v13 < 0 )
    goto LABEL_550;
  if ( !(_DWORD)v852 )
  {
LABEL_548:
    v13 = -1073425151;
    goto LABEL_549;
  }
  if ( v853 == v17 || (unsigned int)v852 <= (unsigned int)v17 )
  {
    v13 = -1073741811;
    v818 = -1073741811;
  }
  else
  {
    pcchLength = (size_t)v853;
    v818 = RtlULongLongAdd((unsigned __int64)v853, 4LL, &pcchLength);
    v13 = v818;
    if ( v818 < 0 )
    {
      v451 = v904;
      v452 = v942;
    }
    else
    {
      v452 = (int *)pcchLength;
      v904 = v451;
      if ( !v451 )
        v452 = (int *)v17;
      v942 = v452;
    }
    if ( v818 < 0 )
      goto LABEL_550;
    if ( v451 != 4 )
    {
LABEL_561:
      v13 = -1073741789;
      goto LABEL_549;
    }
    v857 = *v452;
  }
  if ( v13 < 0 )
    goto LABEL_550;
  v13 = v857;
  if ( v857 == -805306333 )
    v13 = -2147024774;
  v818 = v13;
  v857 = v13;
  if ( v13 != -2147024774 && v13 < 0 )
  {
LABEL_550:
    v14 = v823;
    v7 = v974;
    goto LABEL_29;
  }
  if ( (_DWORD)v852 != 6 )
    goto LABEL_548;
  if ( v853 == v17 )
  {
    v13 = -1073741811;
    v818 = -1073741811;
    goto LABEL_584;
  }
  v453 = (unsigned __int64)v853;
  v821 = (size_t)v853;
  do
  {
    v818 = RtlULongLongAdd(v453, 4LL, &v821);
    v13 = v818;
    if ( v818 < 0 )
    {
      v17 = 0LL;
      goto LABEL_580;
    }
    v455 = RtlULongLongAdd(v821, v454, &v821);
    v17 = 0LL;
    v818 = v455;
    v13 = v455;
    if ( v455 < 0 )
      goto LABEL_580;
    v453 = v821;
  }
  while ( v456 == -1 );
  v818 = RtlULongLongAdd(v821, 4LL, &v821);
  v13 = v818;
  if ( v818 < 0 )
  {
LABEL_580:
    v457 = v905;
    v458 = v943;
    goto LABEL_581;
  }
  v458 = (_QWORD *)v821;
  v905 = v457;
  if ( !v457 )
    v458 = v17;
  v943 = v458;
LABEL_581:
  if ( v13 < 0 )
    goto LABEL_550;
  if ( v457 != 8 )
    goto LABEL_561;
  v948 = *v458;
LABEL_584:
  if ( v13 < 0 )
    goto LABEL_550;
  if ( v853 == v17 )
  {
    v13 = -1073741811;
    v818 = -1073741811;
    goto LABEL_600;
  }
  v459 = (unsigned __int64)v853;
  v821 = (size_t)v853;
  while ( 2 )
  {
    v818 = RtlULongLongAdd(v459, 4LL, &v821);
    v13 = v818;
    if ( v818 < 0 )
    {
      v17 = 0LL;
      goto LABEL_596;
    }
    v461 = RtlULongLongAdd(v821, v460, &v821);
    v17 = 0LL;
    v818 = v461;
    v13 = v461;
    if ( v461 < 0 )
      goto LABEL_596;
    v459 = v821;
    if ( (unsigned int)(v462 + 1) < 2 )
      continue;
    break;
  }
  v818 = RtlULongLongAdd(v821, 4LL, &v821);
  v13 = v818;
  if ( v818 < 0 )
  {
LABEL_596:
    v463 = v907;
    v464 = v944;
    goto LABEL_597;
  }
  v464 = (_DWORD *)v821;
  v907 = v463;
  if ( !v463 )
    v464 = v17;
  v944 = v464;
LABEL_597:
  if ( v13 < 0 )
    goto LABEL_550;
  if ( v463 != 4 )
    goto LABEL_561;
  v913 = *v464;
LABEL_600:
  if ( v13 < 0 )
    goto LABEL_550;
  if ( v853 == v17 )
  {
    v13 = -1073741811;
    goto LABEL_549;
  }
  v465 = (unsigned __int64)v853;
  v821 = (size_t)v853;
  while ( 1 )
  {
    v818 = RtlULongLongAdd(v465, 4LL, &v821);
    v13 = v818;
    if ( v818 < 0 )
      break;
    v818 = RtlULongLongAdd(v821, v466, &v821);
    v13 = v818;
    if ( v818 < 0 )
      break;
    v465 = v821;
    if ( (unsigned int)(v467 + 1) >= 3 )
    {
      v818 = RtlULongLongAdd(v821, 4LL, &v821);
      v13 = v818;
      if ( v818 >= 0 )
      {
        v469 = v821;
        v909 = v468;
        if ( !v468 )
          v469 = 0LL;
        v945 = v469;
      }
      break;
    }
  }
  if ( v13 < 0 )
    goto LABEL_625;
  v470 = (unsigned int *)v853;
  v821 = (size_t)v853;
  do
  {
    v471 = *v470;
    v818 = RtlULongLongAdd((unsigned __int64)v470, 4LL, &v821);
    v13 = v818;
    if ( v818 < 0 )
      goto LABEL_620;
    v818 = RtlULongLongAdd(v821, v471, &v821);
    v13 = v818;
    if ( v818 < 0 )
      goto LABEL_620;
    v470 = (unsigned int *)v821;
  }
  while ( (unsigned int)(v472 + 1) < 4 );
  v818 = RtlULongLongAdd(v821, 4LL, &v821);
  v13 = v818;
  if ( v818 < 0 )
  {
LABEL_620:
    v473 = v910;
    v474 = v946;
    goto LABEL_621;
  }
  v474 = (unsigned int *)v821;
  v910 = v473;
  if ( !v473 )
    v474 = 0LL;
  v946 = v474;
LABEL_621:
  if ( v13 < 0 )
  {
    v475 = v911;
  }
  else
  {
    if ( v473 != 4 )
      goto LABEL_623;
    v475 = *v474;
    v911 = *v474;
  }
  if ( v13 < 0 )
    goto LABEL_625;
  v476 = (unsigned int *)v853;
  v821 = (size_t)v853;
  do
  {
    v477 = *v476;
    v818 = RtlULongLongAdd((unsigned __int64)v476, 4LL, &v821);
    v13 = v818;
    if ( v818 < 0 )
      goto LABEL_637;
    v818 = RtlULongLongAdd(v821, v477, &v821);
    v13 = v818;
    if ( v818 < 0 )
      goto LABEL_637;
    v476 = (unsigned int *)v821;
  }
  while ( (unsigned int)(v480 + 1) < 5 );
  v818 = RtlULongLongAdd(v821, 4LL, &v821);
  v13 = v818;
  if ( v818 < 0 )
  {
LABEL_637:
    v481 = v912;
    v482 = v947;
    goto LABEL_638;
  }
  v482 = (_DWORD *)v821;
  v912 = v481;
  if ( !v481 )
    v482 = 0LL;
  v947 = v482;
LABEL_638:
  if ( v13 < 0 )
  {
    v483 = v887;
LABEL_642:
    if ( v13 < 0 )
      goto LABEL_625;
    if ( v923 != v948 )
    {
      v13 = -1073425151;
      goto LABEL_624;
    }
    v882 = v913;
    v881 = v475;
    v870 = v483;
    if ( v475 > 4 || v478 > 4 )
    {
      v13 = -2147024774;
      v818 = -2147024774;
      goto LABEL_625;
    }
    memcpy_0(v928, v479, v478);
    v17 = 0LL;
    if ( v857 )
      v13 = v857;
LABEL_549:
    v818 = v13;
    goto LABEL_550;
  }
  if ( v481 == 4 )
  {
    v483 = *v482;
    v887 = *v482;
    goto LABEL_642;
  }
LABEL_623:
  v13 = -1073741789;
LABEL_624:
  v818 = v13;
LABEL_625:
  v14 = v823;
  v17 = 0LL;
  v7 = v974;
LABEL_29:
  v825 = 0LL;
  v41 = lpMem;
  if ( lpMem )
  {
    v42 = GetProcessHeap();
    HeapFree(v42, 0, v41);
    v17 = 0LL;
    lpMem = 0LL;
  }
  v852 = 0LL;
  v43 = v853;
  if ( v853 )
  {
    v44 = GetProcessHeap();
    HeapFree(v44, 0, v43);
    v17 = 0LL;
    v853 = 0LL;
  }
  if ( v14 )
  {
    v45 = GetProcessHeap();
    HeapFree(v45, 0, v14);
    v17 = 0LL;
  }
  if ( v7 )
  {
    v46 = GetProcessHeap();
    HeapFree(v46, 0, v7);
    v17 = 0LL;
  }
  if ( v13 < 0 )
  {
    v6 = v884;
    v10 = v921;
    goto LABEL_1051;
  }
  if ( v870 == (_DWORD)v17 )
    goto LABEL_1049;
  v862 = (int)v17;
  v837 = 0LL;
  v47 = v17;
  v838 = 0LL;
  v48 = v17;
  v888 = 0LL;
  v889 = 0LL;
  v949 = &unk_1805F9890;
  v924 = 160LL;
  v49 = GetProcessHeap();
  v50 = (unsigned __int8 *)HeapAlloc(v49, 8u, 0xA0uLL);
  v17 = 0LL;
  v51 = v50;
  if ( !v50 )
    goto LABEL_1041;
  memcpy_0(v50, v949, v924);
  v52 = (unsigned int)v924;
  v47 = v51;
  v823 = v51;
  v950 = &unk_1805F9880;
  v925 = 8LL;
  v53 = GetProcessHeap();
  v54 = HeapAlloc(v53, 8u, 8uLL);
  v17 = 0LL;
  v55 = v54;
  if ( !v54 )
    goto LABEL_1041;
  memcpy_0(v54, v950, v925);
  v56 = v925;
  v48 = v55;
  v821 = (size_t)v55;
  v951 = __rdtsc();
  LODWORD(dwBytes) = 0;
  if ( (int)RtlUIntAdd(4u, 4, (int *)&v973) < 0 )
    goto LABEL_1040;
  v871 = v973;
  if ( (int)RtlUIntAdd(0, v973, (int *)&dwBytes) < 0 )
    goto LABEL_1040;
  if ( (int)RtlUIntAdd(v57, v52, (int *)&v973) < 0 )
    goto LABEL_1040;
  v871 = v973;
  v58 = RtlUIntAdd(dwBytes, v973, (int *)&dwBytes);
  if ( (v60 | v58) < 0 )
    goto LABEL_1040;
  if ( (int)RtlUIntAdd(v59, v56, (int *)&v973) < 0 )
    goto LABEL_1040;
  v871 = v973;
  v61 = RtlUIntAdd(dwBytes, v973, (int *)&dwBytes);
  if ( (v63 | v61) < 0 )
    goto LABEL_1040;
  if ( (int)RtlUIntAdd(v62, 8, (int *)&v973) < 0 )
    goto LABEL_1040;
  v871 = v973;
  v64 = RtlUIntAdd(dwBytes, v973, (int *)&dwBytes);
  if ( (v65 | v64) < 0 )
    goto LABEL_1040;
  HIDWORD(v837) = dwBytes;
  v66 = dwBytes;
  v67 = GetProcessHeap();
  v68 = HeapAlloc(v67, 8u, v66);
  v17 = 0LL;
  if ( !v68 )
    goto LABEL_1040;
  v838 = v68;
  LODWORD(v837) = 0;
  v914 = 4;
  if ( (int)RtlULongLongAdd((unsigned __int64)v68, 4LL, (unsigned __int64 *)&v846) < 0
    || v69 + 2 > (unsigned int *)((char *)v69 + HIDWORD(v837)) )
  {
    goto LABEL_1040;
  }
  v71 = v846;
  *v69 = v70;
  *v71 = v914;
  v72 = v837 + 1;
  LODWORD(v837) = v837 + 1;
  if ( !(_DWORD)v52 )
  {
    v489 = -1073741811;
    goto LABEL_659;
  }
  if ( v838 != v17 )
  {
    v484 = (int *)v838;
    v840 = v838;
    if ( v72 )
    {
      while ( (int)RtlUIntAdd(4u, *v484, (int *)&v973) >= 0 )
      {
        v915 = v973;
        v486 = RtlULongLongAdd(v485, (unsigned int)v973, (unsigned __int64 *)&v840);
        v17 = 0LL;
        if ( v486 < 0 )
          goto LABEL_1040;
        v484 = (int *)v840;
        if ( v488 + 1 >= v487 )
          goto LABEL_655;
      }
      goto LABEL_1039;
    }
LABEL_655:
    v489 = RtlULongLongAdd((unsigned __int64)v484, 4LL, (unsigned __int64 *)&v846);
    if ( v489 < 0 || (char *)v490 + v52 + 4 > (char *)v838 + HIDWORD(v837) )
      goto LABEL_1039;
    v491 = v846;
    *v490 = v52;
    memcpy_0(v491, v51, v52);
    v72 = v837 + 1;
    v17 = 0LL;
    LODWORD(v837) = v837 + 1;
    v70 = 4;
LABEL_659:
    if ( v489 < 0 )
      goto LABEL_1040;
LABEL_660:
    if ( v56 )
    {
      if ( v838 == v17 )
      {
        if ( (int)RtlUIntAdd(v70, v56, (int *)&v973) < 0 )
          goto LABEL_1040;
        v916 = v973;
        if ( (int)RtlUIntAdd(HIDWORD(v837), v973, (int *)&v837 + 1) < 0 )
          goto LABEL_1040;
        v72 = v837 + 1;
        LODWORD(v837) = v837 + 1;
        goto LABEL_675;
      }
      v493 = (int *)v838;
      v840 = v838;
      if ( v72 )
      {
        while ( (int)RtlUIntAdd(4u, *v493, (int *)&v973) >= 0 )
        {
          v916 = v973;
          v495 = RtlULongLongAdd(v494, (unsigned int)v973, (unsigned __int64 *)&v840);
          v17 = 0LL;
          if ( v495 < 0 )
            goto LABEL_1040;
          v493 = (int *)v840;
          if ( v497 + 1 >= v496 )
            goto LABEL_669;
        }
        goto LABEL_1039;
      }
LABEL_669:
      v498 = RtlULongLongAdd((unsigned __int64)v493, 4LL, (unsigned __int64 *)&v846);
      if ( v498 < 0 || (char *)v499 + v56 + 4 > (char *)v838 + HIDWORD(v837) )
      {
LABEL_1039:
        v17 = 0LL;
        goto LABEL_1040;
      }
      v500 = v846;
      *v499 = v56;
      memcpy_0(v500, v55, v56);
      v72 = v837 + 1;
      LODWORD(v837) = v837 + 1;
      v17 = 0LL;
    }
    else
    {
      v498 = -1073741811;
    }
    if ( v498 < 0 )
      goto LABEL_1040;
    v492 = 4;
LABEL_675:
    v952 = v951;
    if ( v838 == v17 )
    {
      if ( (int)RtlUIntAdd(v492, 8, (int *)&v973) < 0 )
        goto LABEL_1040;
      v917 = v973;
      if ( (int)RtlUIntAdd(HIDWORD(v837), v973, (int *)&v837 + 1) < 0 )
        goto LABEL_1040;
      LODWORD(v837) = v837 + 1;
LABEL_686:
      if ( (int)RtlUIntAdd(v501, v501, (int *)&v973) < 0 )
        goto LABEL_1040;
      v894 = v973;
      if ( (int)RtlUIntAdd(v509, 8, (int *)&v836) < 0 )
        goto LABEL_1040;
      v894 = v836;
      if ( (int)RtlUIntAdd(v510, v836, (int *)&v973) < 0 )
        goto LABEL_1040;
      k = v17;
      v511 = (unsigned int)v17;
      v891 = v17;
      v827 = v17;
      v512 = (int)v17;
      LODWORD(v836) = (_DWORD)v17;
      v513 = v17;
      v880 = v17;
      v842 = (unsigned int)v17;
      v847 = v17;
      v840 = v17;
      v858 = (unsigned int)v17;
      v926 = __rdtsc();
      v850 = 8;
      v514 = RtlUIntAdd(8u, SHIDWORD(v837), (int *)&v850);
      if ( v514 >= 0 )
      {
        v516 = (v850 + 7) & 0xFFFFFFF8;
        if ( v516 >= v850 )
        {
          v850 = (v850 + 7) & 0xFFFFFFF8;
          v517 = v516;
          v518 = GetProcessHeap();
          v519 = (char *)HeapAlloc(v518, 8u, v517);
          v17 = 0LL;
          v520 = v519;
          if ( v519 )
          {
            v974 = v519;
            *(_DWORD *)v519 = v837;
            v514 = RtlULongLongAdd((unsigned __int64)v519, 4LL, (unsigned __int64 *)&v974);
            if ( v514 < 0
              || (v522 = v974,
                  *(_DWORD *)v974 = HIDWORD(v837),
                  v514 = RtlULongLongAdd((unsigned __int64)v522, v521, (unsigned __int64 *)&v974),
                  v514 < 0) )
            {
              v515 = v513;
            }
            else
            {
              *(_QWORD *)&v520[v850 - 8] = v926;
              memcpy_0(v974, v838, HIDWORD(v837));
              v511 = v850;
              v17 = 0LL;
              v515 = v520;
              k = v520;
              v520 = 0LL;
            }
            if ( v520 )
            {
              v523 = GetProcessHeap();
              HeapFree(v523, 0, v520);
              v515 = k;
              v17 = 0LL;
            }
          }
          else
          {
            v514 = -1073741801;
            v515 = v513;
          }
        }
        else
        {
          v514 = -1073741675;
        }
      }
      v524 = v514 | 0x10000000;
      if ( v524 < 0 )
      {
        v614 = v513;
        goto LABEL_841;
      }
      v956 = (__int64 *)v17;
      v525 = v17;
      v957 = (__int64)v17;
      v958 = v17;
      v959 = (__int64)v17;
      v908 = v17;
      v955 = v17;
      pcchLength = (size_t)v17;
      if ( v515 )
      {
        v527 = v511;
        v883 = v511;
        if ( v511 && (v528 = DirectUI::HAlloc((DirectUI *)(v511 + 8LL)), v17 = 0LL, v845 = v528, (v529 = v528) != 0LL) )
        {
          v530 = (unsigned __int8 *)k;
          v531 = 0;
          v824 = 0;
          v532 = 0LL;
          if ( v527 )
          {
            do
              v531 ^= *((_BYTE *)k + v532++);
            while ( v532 < v527 );
            v824 = v531;
          }
          v835 = 0;
          v974 = (void *)0xC81ECB17B1B54A58LL;
          v533 = -1;
          v831 = -1;
          LODWORD(dwBytes) = 0;
          v534 = v528;
          LODWORD(v975) = 0;
          v535 = 0;
          v536 = v527 & 7;
          if ( (v527 & 7) != 0 )
          {
            LODWORD(v975) = 0;
            v537 = 0;
            LODWORD(dwBytes) = 0;
            v538 = 0;
            v539 = 56;
            do
            {
              v540 = (SIZE_T)(v530 + 1);
              v541 = *v530;
              v851 = v540;
              if ( v535 >= 4 )
                v537 |= v541 << v539;
              else
                v538 |= v541 << (v539 - 32);
              ++v535;
              v539 -= 8;
              v530 = (unsigned __int8 *)v851;
            }
            while ( v535 < v536 );
            LODWORD(v975) = v538;
            LODWORD(dwBytes) = v537;
            v542 = v537 ^ 0x42F6B18D;
            v535 = v538 ^ 0xB17A307A;
            v831 = v542;
            v835 = v538 ^ 0xB17A307A;
            v543 = 0;
            if ( (v527 & 7) != 0 )
            {
              do
              {
                if ( v543 >= 4 )
                {
                  v542 = __ROL4__(v542, 8);
                  *v534 = v542;
                }
                else
                {
                  v535 = __ROL4__(v535, 8);
                  *v534 = v535;
                }
                ++v543;
                ++v534;
              }
              while ( v543 < v536 );
              v535 = v835;
              v542 = v831;
            }
            v544 = v536 - 4;
            if ( v544 <= 0 )
            {
              v533 = 0;
              v831 = 0;
              if ( v544 < 0 )
              {
                v535 = (unsigned int)v535 >> (-8 * v544) << (-8 * v544);
                v835 = v535;
              }
            }
            else
            {
              v533 = v542 >> (8 * (4 - v544)) << (8 * (4 - v544));
              v831 = v533;
            }
          }
          v545 = v527 >> 3;
          if ( v527 >> 3 )
          {
            v546 = v534 + 7;
            v547 = WORD2(v974);
            v548 = v530 + 2;
            v549 = dwBytes;
            v550 = v975;
            v551 = HIWORD(HIDWORD(v974));
            do
            {
              v552 = *(v548 - 1) | (*(v548 - 2) << 8);
              v553 = v548[2] << 8;
              v554 = *v548;
              v548 += 8;
              v555 = *(v548 - 7) | ((v554 | (v552 << 8)) << 8);
              v556 = *(v548 - 3) | ((*(v548 - 4) | ((*(v548 - 5) | v553) << 8)) << 8);
              v557 = v556 ^ v533;
              v558 = v555 ^ HIDWORD(v974) ^ (v557 - 19032) ^ v535;
              v559 = (__ROR4__(v558, 7) + WORD1(v974) * __ROR4__(v558 ^ HIDWORD(v974), 15)) ^ v557;
              v560 = (v547 * __ROR4__(v559 - 1313519016, 9) - __ROR4__(v559, 10)) ^ v558;
              v561 = (__ROL4__(v560, 5) + v551 * __ROL4__(v547 ^ v560, 4)) ^ v559;
              v562 = (HIDWORD(v974) - (v561 ^ 0xB1B54A58)) ^ v560;
              v563 = (WORD1(v974) * (v562 - 19032) - (v562 >> 6)) ^ v561;
              v564 = (19032 * (v547 ^ __ROR4__(v563, 15))) ^ v562;
              v565 = (v547 * (v551 + __ROR4__(~v564, 3))) ^ v563;
              v566 = (v565 - HIDWORD(v974) - 19032) ^ v564;
              v567 = (WORD1(v974) * (v551 ^ v566)) ^ __ROR4__(v566, 10) ^ v565;
              v568 = __ROR4__(v567, 3) ^ (v547 * __ROL4__(v567 ^ 0x4A58, 6)) ^ v566;
              v569 = (19032 * (__ROR4__(v568, 15) - v551)) ^ v567;
              v570 = (v569 >> 15) ^ (19032 * __ROL4__(v569 - v547, 3)) ^ (v569 >> 1) ^ (19032 * (v551 ^ v569)) ^ v568;
              v571 = (WORD1(v974) * (v570 - v547) - (v570 >> 13)) ^ v569;
              v572 = __ROR4__(v571, 11) ^ (v547 * __ROR4__(-1313519016 - v571, 9)) ^ v570;
              v573 = (v572 - v551 + 1313519016) ^ v571;
              v574 = (19032 * (WORD1(v974) ^ v573) - __ROR4__(v573, 7)) ^ v572;
              v575 = (WORD1(v974) * __ROL4__(v551 ^ v574, 4) - __ROR4__(v574, 16)) ^ v573;
              v576 = (__ROR4__(v575, 4) + v547 * __ROR4__(-1313519016 - v575, 10)) ^ v574;
              v577 = __ROR4__(v576, 9) ^ (v551 * __ROR4__(v576 + 1313519016, 4)) ^ v575;
              v578 = (19032 * __ROL4__(v577 ^ HIDWORD(v974), 8) - __ROL4__(v577, 2)) ^ v576;
              v579 = (WORD1(v974) * __ROR4__(HIDWORD(v974) - v578, 11) - __ROR4__(v578, 12)) ^ v577;
              v580 = (v579 >> 8) ^ (v547 * (WORD1(v974) ^ v579)) ^ v578;
              v835 = v550 ^ v580;
              v550 = v555;
              v831 = v579 ^ v580 ^ v549 ^ HIDWORD(v974) ^ 0xB1B54A58;
              v549 = v556;
              *(v546 - 4) = v835;
              v835 = __ROR4__(v835, 8);
              *v546 = v831;
              v546 += 8;
              v831 = __ROR4__(v831, 8);
              *(v546 - 13) = v835;
              v835 = __ROR4__(v835, 8);
              *(v546 - 9) = v831;
              v831 = __ROR4__(v831, 8);
              *(v546 - 14) = v835;
              v835 = __ROR4__(v835, 8);
              *(v546 - 10) = v831;
              v831 = __ROR4__(v831, 8);
              *(v546 - 15) = v835;
              *(v546 - 11) = v831;
              v535 = __ROR4__(v835, 8);
              v533 = __ROR4__(v831, 8);
              v835 = v535;
              v831 = v533;
              --v545;
            }
            while ( v545 );
            v531 = v824;
            v13 = v818;
            v525 = (_QWORD *)pcchLength;
            v513 = v847;
            v527 = v883;
            v529 = (char *)v845;
          }
          v581 = v527 + 8;
          *(_QWORD *)&v529[v527] = v531;
          v908 = v529;
          v955 = (unsigned __int8 *)(v527 + 8);
          v956 = &qword_1805F9888;
          v957 = 8LL;
          v959 = 160LL;
          v958 = (unsigned __int8 *)xmmword_1805F97E0;
          v582 = GetProcessHeap();
          v583 = HeapAlloc(v582, 8u, 0x30uLL);
          v17 = 0LL;
          v584 = v583;
          if ( v583 )
          {
            *v583 = v581;
            v585 = GetProcessHeap();
            v586 = HeapAlloc(v585, 8u, v581);
            v17 = 0LL;
            if ( !v586 )
              goto LABEL_731;
            *((_QWORD *)v584 + 1) = v586;
            memcpy_0(v586, v529, v581);
            v584[4] = 160;
            v587 = GetProcessHeap();
            v588 = HeapAlloc(v587, 8u, 0xA0uLL);
            v17 = 0LL;
            if ( !v588 )
              goto LABEL_731;
            *((_QWORD *)v584 + 3) = v588;
            *v588 = xmmword_1805F97E0[0];
            v588[1] = xmmword_1805F97E0[1];
            v588[2] = xmmword_1805F97E0[2];
            v588[3] = xmmword_1805F97E0[3];
            v588[4] = xmmword_1805F97E0[4];
            v588[5] = xmmword_1805F97E0[5];
            v588[6] = xmmword_1805F97E0[6];
            v588[7] = xmmword_1805F97E0[7];
            v588[8] = xmmword_1805F97E0[8];
            v588[9] = xmmword_1805F97E0[9];
            v584[8] = 8;
            v589 = GetProcessHeap();
            v590 = HeapAlloc(v589, 8u, 8uLL);
            v17 = 0LL;
            if ( v590 )
            {
              *((_QWORD *)v584 + 5) = v590;
              v525 = v584;
              *v590 = qword_1805F9888;
              v526 = 0;
              v584 = 0LL;
            }
            else
            {
LABEL_731:
              v526 = -1073741801;
            }
            if ( v584 )
            {
              v591 = (void *)*((_QWORD *)v584 + 1);
              if ( v591 )
              {
                v592 = GetProcessHeap();
                HeapFree(v592, 0, v591);
                *((_QWORD *)v584 + 1) = 0LL;
              }
              v593 = (void *)*((_QWORD *)v584 + 3);
              if ( v593 )
              {
                v594 = GetProcessHeap();
                HeapFree(v594, 0, v593);
                *((_QWORD *)v584 + 3) = 0LL;
              }
              v595 = (void *)*((_QWORD *)v584 + 5);
              if ( v595 )
              {
                v596 = GetProcessHeap();
                HeapFree(v596, 0, v595);
                *((_QWORD *)v584 + 5) = 0LL;
              }
              v597 = GetProcessHeap();
              HeapFree(v597, 0, v584);
              v17 = 0LL;
            }
          }
          else
          {
            v526 = -1073741801;
          }
          v512 = v836;
          if ( v526 >= 0 )
          {
            v891 = v525;
            v525 = 0LL;
          }
        }
        else
        {
          v526 = -1073741823;
        }
        v598 = v908;
        if ( v908 )
        {
          v599 = GetProcessHeap();
          HeapFree(v599, 0, v598);
          v17 = 0LL;
          v908 = 0LL;
        }
        if ( v525 )
        {
          v600 = (void *)v525[1];
          if ( v600 )
          {
            v601 = GetProcessHeap();
            HeapFree(v601, 0, v600);
            v525[1] = 0LL;
          }
          v602 = (void *)v525[3];
          if ( v602 )
          {
            v603 = GetProcessHeap();
            HeapFree(v603, 0, v602);
            v525[3] = 0LL;
          }
          v604 = (void *)v525[5];
          if ( v604 )
          {
            v605 = GetProcessHeap();
            HeapFree(v605, 0, v604);
            v525[5] = 0LL;
          }
          v606 = GetProcessHeap();
          HeapFree(v606, 0, v525);
          v17 = 0LL;
        }
      }
      else
      {
        v526 = -1073741811;
      }
      v524 = v526 | 0x10000000;
      if ( v524 < 0 )
        goto LABEL_840;
      v607 = (const void **)v891;
      LODWORD(dwBytes) = 4;
      v608 = RtlUIntAdd(4u, *(_DWORD *)v891, (int *)&dwBytes);
      if ( v608 < 0
        || (v608 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v608 < 0)
        || (v608 = RtlUIntAdd(dwBytes, *((_DWORD *)v607 + 4), (int *)&dwBytes), v608 < 0)
        || (v608 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v608 < 0) )
      {
        v609 = v872;
      }
      else
      {
        v608 = RtlUIntAdd(dwBytes, *((_DWORD *)v607 + 8), (int *)&dwBytes);
        v609 = v872;
        if ( v608 >= 0 )
          v609 = dwBytes;
        v872 = v609;
      }
      if ( v608 >= 0 )
      {
        v610 = v609;
        v611 = GetProcessHeap();
        v612 = HeapAlloc(v611, 8u, v610);
        v17 = 0LL;
        v613 = v612;
        if ( v612 )
        {
          *v612 = *(_DWORD *)v607;
          v974 = v612;
          v608 = RtlULongLongAdd((unsigned __int64)v612, 4LL, (unsigned __int64 *)&v974);
          if ( v608 < 0 )
            goto LABEL_780;
          memcpy_0(v974, v607[1], *(unsigned int *)v607);
          v620 = RtlULongLongAdd((unsigned __int64)v974, *(unsigned int *)v607, (unsigned __int64 *)&v974);
          v17 = 0LL;
          v608 = v620;
          if ( v620 < 0 )
            goto LABEL_780;
          v621 = v974;
          *(_DWORD *)v974 = *((_DWORD *)v607 + 4);
          v608 = RtlULongLongAdd((unsigned __int64)v621, 4LL, (unsigned __int64 *)&v974);
          if ( v608 < 0 )
            goto LABEL_780;
          memcpy_0(v974, v607[3], *((unsigned int *)v607 + 4));
          v622 = RtlULongLongAdd((unsigned __int64)v974, *((unsigned int *)v607 + 4), (unsigned __int64 *)&v974);
          v17 = 0LL;
          v608 = v622;
          if ( v622 < 0
            || (v623 = v974,
                *(_DWORD *)v974 = *((_DWORD *)v607 + 8),
                v608 = RtlULongLongAdd((unsigned __int64)v623, 4LL, (unsigned __int64 *)&v974),
                v608 < 0)
            || (memcpy_0(v974, v607[5], *((unsigned int *)v607 + 8)),
                v624 = RtlULongLongAdd((unsigned __int64)v974, *((unsigned int *)v607 + 8), (unsigned __int64 *)&v974),
                v17 = 0LL,
                v608 = v624,
                v624 < 0) )
          {
LABEL_780:
            v614 = v827;
          }
          else
          {
            v512 = v872;
            v614 = v613;
            v827 = v613;
            v613 = 0LL;
          }
          if ( v613 )
          {
            v625 = GetProcessHeap();
            HeapFree(v625, 0, v613);
            v17 = 0LL;
          }
LABEL_769:
          v524 = v608 | 0x10000000;
          if ( v524 < 0 )
            goto LABEL_841;
          v960 = v17;
          v961 = 0LL;
          v615 = 0;
          v896 = 0;
          v895 = (int)v17;
          v873 = 8;
          v616 = RtlUIntAdd(8u, v973, (int *)&v873);
          v524 = v616 | 0x10000000;
          if ( v616 >= 0 )
          {
            v619 = (v873 + 7) & 0xFFFFFFF8;
            if ( v619 >= v873 )
            {
              v877 = (v873 + 7) & 0xFFFFFFF8;
              v626 = RtlUIntAdd(v619, v617, (int *)&v877);
              v627 = v878;
              v524 = v626;
              if ( v626 >= 0 )
                v627 = v877;
              v878 = v627;
            }
            else
            {
              v524 = -1073741675;
            }
            if ( v524 >= 0 )
            {
              if ( v838 == v618 || (unsigned int)v837 <= 1 )
              {
LABEL_788:
                v524 = -1073741811;
                goto LABEL_789;
              }
              v632 = (unsigned int *)v838;
              v974 = v838;
              while ( 1 )
              {
                v633 = *v632;
                v524 = RtlULongLongAdd((unsigned __int64)v632, 4LL, (unsigned __int64 *)&v974);
                if ( v524 < 0 )
                  break;
                v524 = RtlULongLongAdd((unsigned __int64)v974, v633, (unsigned __int64 *)&v974);
                if ( v524 < 0 )
                  break;
                v632 = (unsigned int *)v974;
                if ( v634 != -1 )
                {
                  v524 = RtlULongLongAdd((unsigned __int64)v974, 4LL, (unsigned __int64 *)&v974);
                  if ( v524 >= 0 )
                  {
                    v636 = (unsigned __int8 *)v974;
                    v895 = v635;
                    if ( !v635 )
                      v636 = 0LL;
                    v960 = v636;
                  }
                  break;
                }
              }
              if ( v524 >= 0 )
              {
                if ( (unsigned int)v837 > 2 )
                {
                  v637 = (unsigned int *)v838;
                  v974 = v838;
                  do
                  {
                    v638 = *v637;
                    v524 = RtlULongLongAdd((unsigned __int64)v637, 4LL, (unsigned __int64 *)&v974);
                    if ( v524 < 0 )
                      goto LABEL_789;
                    v524 = RtlULongLongAdd((unsigned __int64)v974, v638, (unsigned __int64 *)&v974);
                    if ( v524 < 0 )
                      goto LABEL_812;
                    v637 = (unsigned int *)v974;
                  }
                  while ( (unsigned int)(v640 + 1) < 2 );
                  v524 = RtlULongLongAdd((unsigned __int64)v974, 4LL, (unsigned __int64 *)&v974);
                  if ( v524 >= 0 )
                  {
                    v642 = v974;
                    v615 = v641;
                    v896 = v641;
                    if ( !v641 )
                      v642 = 0LL;
                    v961 = v642;
                  }
LABEL_812:
                  if ( v524 < 0 )
                    goto LABEL_789;
                  LODWORD(dwBytes) = 4;
                  v524 = RtlUIntAdd(4u, v639, (int *)&dwBytes);
                  if ( v524 < 0 || (v524 = RtlUIntAdd(dwBytes, v643, (int *)&dwBytes), v524 < 0) )
                  {
                    v17 = 0LL;
                  }
                  else
                  {
                    v645 = RtlUIntAdd(dwBytes, v644, (int *)&dwBytes);
                    v17 = 0LL;
                    v524 = v645;
                    if ( v645 >= 0 )
                    {
                      v524 = RtlUIntAdd(dwBytes, v646, (int *)&dwBytes);
                      if ( v524 >= 0 )
                      {
                        v524 = RtlUIntAdd(dwBytes, v615, (int *)&dwBytes);
                        v647 = v879;
                        if ( v524 >= 0 )
                          v647 = dwBytes;
                        v879 = v647;
                        goto LABEL_822;
                      }
                    }
                  }
                  v647 = v879;
LABEL_822:
                  if ( v524 < 0 )
                    goto LABEL_841;
                  if ( v647 > 0x400000 )
                  {
                    v524 = -2147418113;
                    goto LABEL_841;
                  }
                  v842 = v647;
                  goto LABEL_790;
                }
                goto LABEL_788;
              }
            }
          }
LABEL_789:
          v17 = 0LL;
LABEL_790:
          if ( v524 >= 0 )
          {
            v628 = v842;
            v629 = GetProcessHeap();
            v630 = (unsigned int *)HeapAlloc(v629, 8u, v628);
            v17 = 0LL;
            v631 = v630;
            if ( !v630 )
            {
              v524 = -805306345;
              goto LABEL_841;
            }
            v880 = v630;
            if ( !v827 )
            {
              v524 = -2147024809;
              v614 = 0LL;
              goto LABEL_841;
            }
            v964 = v842;
            v962[0] = v827;
            v963 = v512;
            v962[1] = v630;
            v965 = 0;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
              && (v650 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
            {
              v651 = ((__int64 (__fastcall *)(__int64, _QWORD *))v650)(134LL, v962);
              v649 = v842;
              v524 = v651 | 0x10000000;
              if ( v651 >= 0 )
                v649 = v964;
              v842 = v649;
            }
            else
            {
              v648 = GetLastError();
              v524 = v648;
              if ( v648 > 0 )
                v524 = (unsigned __int16)v648 | 0x80070000;
              if ( v524 >= 0 )
                v524 = -2147467259;
              v649 = v842;
            }
            v17 = 0LL;
            if ( v524 == -805306333 )
            {
              v524 = -2147024774;
LABEL_840:
              v614 = v827;
              goto LABEL_841;
            }
            if ( v524 < 0 )
              goto LABEL_840;
            pcchLength = 0LL;
            if ( v649 < 4 )
            {
              v680 = -1073741762;
              goto LABEL_955;
            }
            v681 = *v631;
            v682 = -1LL;
            v683 = -1LL;
            if ( v631 + 1 >= v631 )
              v683 = (unsigned __int64)(v631 + 1);
            v680 = v631 + 1 < v631 ? 0xC0000095 : 0;
            if ( v631 + 1 < v631 )
              goto LABEL_954;
            if ( v649 - 4 < (unsigned int)v681 )
              goto LABEL_886;
            v684 = -1LL;
            if ( v683 + v681 >= v683 )
              v684 = v683 + v681;
            v680 = v683 + v681 < v683 ? 0xC0000095 : 0;
            if ( v683 + v681 < v683 )
              goto LABEL_954;
            v685 = -1;
            if ( (unsigned int)v681 < 0xFFFFFFFC )
              v685 = v681 + 4;
            v680 = (unsigned int)v681 >= 0xFFFFFFFC ? 0xC0000095 : 0;
            if ( (unsigned int)(v681 + 4) < 4 )
              goto LABEL_954;
            if ( v649 - v685 < 4 )
              goto LABEL_886;
            v686 = *(unsigned int *)v684;
            LODWORD(v973) = *(_DWORD *)v684;
            v687 = -1LL;
            if ( v684 + 4 >= v684 )
              v687 = v684 + 4;
            v680 = v684 + 4 < v684 ? 0xC0000095 : 0;
            if ( v684 + 4 < v684 )
              goto LABEL_954;
            v688 = v685 + 4;
            v689 = -1;
            if ( v685 + 4 >= v685 )
              v689 = v685 + 4;
            v680 = v688 < v685 ? 0xC0000095 : 0;
            if ( v688 < v685 )
              goto LABEL_954;
            if ( v649 - v689 < (unsigned int)v686 )
              goto LABEL_886;
            if ( v687 + v686 >= v687 )
              v682 = v687 + v686;
            v680 = v687 + v686 < v687 ? 0xC0000095 : 0;
            if ( v687 + v686 < v687 )
              goto LABEL_954;
            v690 = v689 + v686;
            v691 = -1;
            if ( v689 + (unsigned int)v686 >= v689 )
              v691 = v689 + v686;
            v680 = v690 < v689 ? 0xC0000095 : 0;
            if ( v690 < v689 )
              goto LABEL_954;
            if ( v649 - v691 < 4 )
              goto LABEL_886;
            v692 = *(_DWORD *)v682;
            LODWORD(v836) = *(_DWORD *)v682;
            v693 = -1LL;
            if ( v682 + 4 >= v682 )
              v693 = v682 + 4;
            v680 = v682 + 4 < v682 ? 0xC0000095 : 0;
            v845 = (void *)v693;
            if ( v682 + 4 < v682 )
              goto LABEL_954;
            v694 = v691 + 4;
            v695 = -1;
            if ( v691 + 4 >= v691 )
              v695 = v691 + 4;
            v680 = v694 < v691 ? 0xC0000095 : 0;
            if ( v694 < v691 )
              goto LABEL_954;
            if ( v649 - v695 < v692 )
              goto LABEL_886;
            v696 = v695 + v692;
            v697 = -1;
            if ( v695 + v692 >= v695 )
              v697 = v695 + v692;
            v680 = v696 < v695 ? 0xC0000095 : 0;
            if ( v696 < v695 )
              goto LABEL_954;
            if ( v649 != v697 || v692 + (_DWORD)v686 + (_DWORD)v681 + 12LL != v649 )
            {
LABEL_886:
              v680 = -1073741762;
              goto LABEL_954;
            }
            v698 = GetProcessHeap();
            v699 = HeapAlloc(v698, 8u, 0x30uLL);
            v17 = 0LL;
            v700 = (size_t)v699;
            if ( !v699 )
            {
              v680 = -1073741801;
LABEL_944:
              v513 = (_QWORD *)pcchLength;
              v719 = 0LL;
              if ( v680 < 0 )
              {
                v719 = (_QWORD *)pcchLength;
                v513 = 0LL;
              }
              v847 = v513;
              if ( !v719 )
              {
LABEL_955:
                v524 = v680 | 0x10000000;
                if ( v524 < 0 )
                  goto LABEL_840;
                v875 = 0LL;
                v727 = 0LL;
                v927 = 0LL;
                if ( !v513 || (v728 = v513[1], (pcchLength = v728) == 0) || !*(_DWORD *)v513 )
                {
                  v524 = -805306355;
                  goto LABEL_840;
                }
                v729 = *(unsigned int *)v513;
                LODWORD(v836) = 0;
                if ( v729 )
                {
                  v730 = v729 - 8;
                  v883 = v730;
                  v731 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v730);
                  v17 = 0LL;
                  v851 = (SIZE_T)v731;
                  v733 = v731;
                  if ( v731 )
                  {
                    LOBYTE(v732) = 0;
                    v824 = 0;
                    v974 = (void *)0x7F1137FAB69605ELL;
                    v734 = (unsigned __int8 *)v728;
                    v735 = v731;
                    v736 = v730 & 7;
                    if ( (v730 & 7) != 0 )
                    {
                      v829 = -1;
                      v737 = 0;
                      v833 = 0;
                      v738 = 0;
                      v855 = 0;
                      v739 = 0;
                      v740 = 56;
                      do
                      {
                        v741 = *v734;
                        if ( v739 >= 4 )
                          v737 |= v741 << v740;
                        else
                          v738 |= v741 << (v740 - 32);
                        ++v739;
                        v740 -= 8;
                        ++v734;
                      }
                      while ( v739 < v736 );
                      v13 = v818;
                      v855 = v737;
                      v742 = v738 ^ 0x92F65A5;
                      v743 = v737 ^ 0x699A899C;
                      v833 = v738 ^ 0x92F65A5;
                      v744 = 0;
                      v829 = v737 ^ 0x699A899C;
                      if ( (v730 & 7) != 0 )
                      {
                        do
                        {
                          if ( v744 >= 4 )
                          {
                            v743 = __ROL4__(v743, 8);
                            *(_BYTE *)v735 = v743;
                          }
                          else
                          {
                            v742 = __ROL4__(v742, 8);
                            *(_BYTE *)v735 = v742;
                          }
                          ++v744;
                          v735 = (DirectUI *)((char *)v735 + 1);
                        }
                        while ( v744 < v736 );
                        v742 = v833;
                        v743 = v829;
                      }
                      v745 = v736 - 4;
                      if ( v736 - 4 <= 0 )
                      {
                        v829 = 0;
                        v746 = 0;
                        if ( v745 < 0 )
                        {
                          v742 = v742 >> (-8 * v745) << (-8 * v745);
                          v833 = v742;
                        }
                      }
                      else
                      {
                        v746 = v743 >> (8 * (4 - v745)) << (8 * (4 - v745));
                        v829 = v746;
                      }
                    }
                    else
                    {
                      v738 = 0;
                      v829 = 0;
                      v746 = 0;
                      v833 = 0;
                      v742 = 0;
                    }
                    v845 = (void *)(v730 >> 3);
                    if ( v730 >> 3 )
                    {
                      v747 = HIDWORD(v974);
                      v748 = (char *)v735 + 7;
                      v749 = (char *)v845;
                      v750 = v734 + 2;
                      v751 = WORD2(v974);
                      LODWORD(dwBytes) = HIWORD(HIDWORD(v974));
                      v752 = HIDWORD(v974) ^ 0xAB69605E;
                      LODWORD(v973) = WORD1(v974);
                      do
                      {
                        v753 = *(v750 - 1) | (*(v750 - 2) << 8);
                        v754 = v750[2] << 8;
                        v755 = *v750;
                        v750 += 8;
                        v756 = *(v750 - 7) | ((v755 | (v753 << 8)) << 8);
                        v757 = v756 ^ v742;
                        v758 = *(v750 - 3) | ((*(v750 - 4) | ((*(v750 - 5) | v754) << 8)) << 8);
                        v759 = v757 ^ v758 ^ v746 ^ v752;
                        v760 = (__ROL4__(v759, 10) + v751 * __ROL4__(v759 + 1419157410, 5)) ^ v757;
                        v761 = (WORD1(v974) * __ROR4__(v760 + v747, 9) - __ROL4__(v760, 2)) ^ v759;
                        v762 = (24670 * (v761 - v751) - (v761 >> 13)) ^ v760;
                        v763 = (dwBytes * __ROL4__(WORD1(v974) ^ v762, 6) - __ROL4__(v762, 2)) ^ v761;
                        v764 = (v747 - (v763 ^ 0xAB69605E)) ^ v762;
                        v765 = (v973 * (v751 ^ v764)) ^ __ROR4__(v764, 6) ^ v763;
                        v766 = (__ROL4__(v765, 2) + 24670 * __ROR4__(v765 + v747, 15)) ^ v764;
                        v767 = (dwBytes * __ROR4__(v766 + 1419157410, 14) - __ROL4__(v766, 8)) ^ v765;
                        v768 = __ROR4__(v767, 10) ^ (v751 * __ROR4__(v767 ^ 0xAB69605E, 12)) ^ v766;
                        v769 = v767 ^ (v768 >> 10) ^ (WORD1(v974) * (dwBytes ^ v768));
                        v770 = (dwBytes * (__ROR4__(~v769, 5) + 24670)) ^ v768;
                        v771 = v769 ^ (v770 - dwBytes) ^ 0xAB69605E;
                        v772 = ((v771 >> 2) + v751 * __ROL4__(v771 ^ dwBytes, 2)) ^ v770;
                        v773 = (__ROL4__(v772, 7) + WORD1(v974) * __ROR4__(v772 - v747, 6)) ^ v771;
                        v774 = (24670 * (v751 ^ v773) + __ROR4__(v773, 9)) ^ v772;
                        v775 = (__ROL4__(v774, 7) + dwBytes * __ROL4__(v774 ^ WORD1(v974), 5)) ^ v773;
                        v776 = v752 ^ v774 ^ v775;
                        v777 = (v751 * (__ROR4__(v776, 3) - WORD1(v974))) ^ v775;
                        v778 = (24670 * __ROR4__(v777 - v747, 1) - __ROR4__(v777, 6)) ^ v776;
                        v779 = (__ROL4__(v778, 14) + dwBytes * __ROL4__(v778 - 1419157410, 3)) ^ v777;
                        v780 = (v751 * __ROL4__(v779 - 1419157410, 15) - __ROR4__(v779, 14)) ^ v778;
                        v781 = (v780 >> 3) ^ (WORD1(v974) * (v780 ^ 0x605E)) ^ v779;
                        v829 = v855 ^ v781;
                        v855 = v758;
                        v782 = v738 ^ __ROL4__(v781, 2) ^ (24670 * __ROL4__(v781 ^ v747, 4));
                        v738 = v756;
                        v833 = v782 ^ v780;
                        *(v748 - 4) = v782 ^ v780;
                        v833 = __ROR4__(v833, 8);
                        *v748 = v829;
                        v748 += 8;
                        v829 = __ROR4__(v829, 8);
                        *(v748 - 13) = v833;
                        v833 = __ROR4__(v833, 8);
                        *(v748 - 9) = v829;
                        v829 = __ROR4__(v829, 8);
                        *(v748 - 14) = v833;
                        v833 = __ROR4__(v833, 8);
                        *(v748 - 10) = v829;
                        v829 = __ROR4__(v829, 8);
                        *(v748 - 15) = v833;
                        *(v748 - 11) = v829;
                        v742 = __ROR4__(v833, 8);
                        v746 = __ROR4__(v829, 8);
                        v833 = v742;
                        v829 = v746;
                        --v749;
                      }
                      while ( v749 );
                      v732 = v824;
                      v13 = v818;
                      v513 = v847;
                      v730 = v883;
                      v733 = (DirectUI *)v851;
                    }
                    v17 = 0LL;
                    for ( j = 0LL; j < v730; ++j )
                      LOBYTE(v732) = *((_BYTE *)v733 + j) ^ v732;
                    if ( (unsigned __int8)v732 == *(_QWORD *)(v730 + pcchLength) )
                    {
                      v784 = v836;
                      v727 = v733;
                      v875 = v733;
                      v733 = 0LL;
                      v927 = v730;
                    }
                    else
                    {
                      v727 = v875;
                      v784 = -1073425151;
                    }
                    if ( v733 )
                    {
                      DirectUI::HFree(v733, (void *)v732);
                      v727 = v875;
                      v17 = 0LL;
                    }
                    if ( v784 >= 0 )
                    {
                      v785 = v927;
                      v786 = v727;
                      v840 = v727;
                      v524 = 0x10000000;
                      v727 = 0LL;
                      v858 = v927;
                      v875 = 0LL;
                      goto LABEL_994;
                    }
                  }
                  else
                  {
                    v727 = v875;
                  }
                }
                v785 = v858;
                v524 = -805306367;
                v786 = v840;
LABEL_994:
                if ( v727 )
                {
                  v787 = GetProcessHeap();
                  HeapFree(v787, 0, v727);
                  v785 = v858;
                  v17 = 0LL;
                  v875 = 0LL;
                }
                if ( v524 < 0 )
                  goto LABEL_840;
                LODWORD(dwBytes) = 0;
                v847 = v786;
                if ( v785 >= 4 )
                {
                  LODWORD(v836) = *v786;
                  v788 = RtlULongLongAdd((unsigned __int64)v786, 4LL, (unsigned __int64 *)&v847);
                  if ( v788 < 0 )
                    goto LABEL_1030;
                  v788 = RtlUIntAdd(0, v789, (int *)&dwBytes);
                  if ( v788 < 0 )
                    goto LABEL_1030;
                  if ( v790 - (int)dwBytes >= v791 )
                  {
                    v792 = *(unsigned int *)v847;
                    v788 = RtlULongLongAdd((unsigned __int64)v847, v791, (unsigned __int64 *)&v847);
                    if ( v788 < 0 )
                      goto LABEL_1030;
                    v788 = RtlUIntAdd(dwBytes, v793, (int *)&dwBytes);
                    if ( v788 < 0 )
                      goto LABEL_1030;
                    if ( v794 - (int)dwBytes >= (unsigned int)v792 )
                    {
                      v788 = RtlUIntAdd(dwBytes, v792, (int *)&dwBytes);
                      if ( v788 < 0 )
                        goto LABEL_1030;
                      v797 = v847;
                      if ( (char *)v786 + v795 >= (char *)v847 + v792 && v795 + (char *)v786 - (_BYTE *)v847 - v792 < 8 )
                      {
                        LODWORD(v975) = (_DWORD)v796;
                        v798 = v796;
                        v788 = (int)v796;
                        if ( !v847 )
                          goto LABEL_1019;
                        v788 = RtlULongLongAdd((unsigned __int64)v847, (unsigned int)v792, (unsigned __int64 *)&v845);
                        if ( v788 < 0 )
                          goto LABEL_1027;
                        v800 = v845;
                        if ( v797 < v845 )
                        {
                          do
                          {
                            v788 = RtlULongLongAdd(v799, 4LL, (unsigned __int64 *)&v845);
                            if ( v788 < 0 )
                              goto LABEL_1030;
                            if ( (unsigned __int64)v845 > v802 )
                              goto LABEL_1022;
                            v803 = RtlUIntAdd(4u, *v801, (int *)&v973);
                            v788 = v803;
                            if ( v803 >= 0 )
                              v805 = v973;
                            v897 = v805;
                            if ( v803 < 0 )
                              goto LABEL_1030;
                            v788 = RtlULongLongAdd(v804, v805, &v883);
                            if ( v788 < 0 )
                              goto LABEL_1030;
                            v799 = v883;
                            if ( v883 > (unsigned __int64)v800 )
                              goto LABEL_1022;
                            LODWORD(v975) = v975 + 1;
                          }
                          while ( v883 < (unsigned __int64)v800 );
                        }
                        if ( (void *)v799 == v800 )
                        {
LABEL_1019:
                          if ( (_DWORD)v792 )
                          {
                            v806 = GetProcessHeap();
                            v798 = HeapAlloc(v806, 8u, v792);
                            if ( !v798 )
                            {
                              v788 = -1073741801;
                              goto LABEL_1027;
                            }
                            v788 = 0;
                          }
                          if ( v797 )
                            memcpy_0(v798, v797, v792);
                          v888 = __PAIR64__(v792, v975);
                          v889 = v798;
LABEL_1027:
                          if ( v788 < 0 || (_DWORD)v836 == (_DWORD)v888 )
                            goto LABEL_1030;
                          goto LABEL_1029;
                        }
LABEL_1022:
                        v788 = -1073741811;
LABEL_1030:
                        v524 = v788 | 0x10000000;
                        v17 = 0LL;
                        goto LABEL_840;
                      }
                    }
                  }
                }
LABEL_1029:
                v788 = -1073741762;
                goto LABEL_1030;
              }
              v720 = (void *)v719[1];
              if ( v720 )
              {
                v721 = GetProcessHeap();
                HeapFree(v721, 0, v720);
                v719[1] = 0LL;
              }
              v722 = (void *)v719[3];
              if ( v722 )
              {
                v723 = GetProcessHeap();
                HeapFree(v723, 0, v722);
                v719[3] = 0LL;
              }
              v724 = (void *)v719[5];
              if ( v724 )
              {
                v725 = GetProcessHeap();
                HeapFree(v725, 0, v724);
                v719[5] = 0LL;
              }
              v726 = GetProcessHeap();
              HeapFree(v726, 0, v719);
              v847 = v513;
LABEL_954:
              v17 = 0LL;
              goto LABEL_955;
            }
            if ( v683 )
            {
              *(_DWORD *)v699 = v681;
              v701 = GetProcessHeap();
              v702 = HeapAlloc(v701, 8u, v681);
              v17 = 0LL;
              if ( !v702 )
              {
LABEL_924:
                v680 = -1073741801;
                goto LABEL_936;
              }
              *(_QWORD *)(v700 + 8) = v702;
              memcpy_0(v702, (const void *)v683, v681);
              v17 = 0LL;
            }
            else
            {
              *(_DWORD *)v699 = 0;
              v699[1] = 0LL;
            }
            if ( v687 )
            {
              v703 = v973;
              *(_DWORD *)(v700 + 16) = v973;
              v704 = v703;
              v705 = GetProcessHeap();
              v706 = HeapAlloc(v705, 8u, v704);
              v17 = 0LL;
              if ( !v706 )
                goto LABEL_924;
              *(_QWORD *)(v700 + 24) = v706;
              memcpy_0(v706, (const void *)v687, v704);
              v17 = 0LL;
            }
            else
            {
              *(_DWORD *)(v700 + 16) = 0;
              *(_QWORD *)(v700 + 24) = 0LL;
            }
            v707 = v845;
            if ( v845 )
            {
              v708 = v836;
              *(_DWORD *)(v700 + 32) = v836;
              v709 = v708;
              v710 = GetProcessHeap();
              v711 = HeapAlloc(v710, 8u, v709);
              v17 = 0LL;
              if ( !v711 )
                goto LABEL_924;
              *(_QWORD *)(v700 + 40) = v711;
              memcpy_0(v711, v707, v709);
              v17 = 0LL;
            }
            else
            {
              *(_DWORD *)(v700 + 32) = 0;
              *(_QWORD *)(v700 + 40) = 0LL;
            }
            pcchLength = v700;
            v680 = 0;
            v700 = 0LL;
LABEL_936:
            if ( v700 )
            {
              v712 = *(void **)(v700 + 8);
              if ( v712 )
              {
                v713 = GetProcessHeap();
                HeapFree(v713, 0, v712);
                *(_QWORD *)(v700 + 8) = 0LL;
              }
              v714 = *(void **)(v700 + 24);
              if ( v714 )
              {
                v715 = GetProcessHeap();
                HeapFree(v715, 0, v714);
                *(_QWORD *)(v700 + 24) = 0LL;
              }
              v716 = *(void **)(v700 + 40);
              if ( v716 )
              {
                v717 = GetProcessHeap();
                HeapFree(v717, 0, v716);
                *(_QWORD *)(v700 + 40) = 0LL;
              }
              v718 = GetProcessHeap();
              HeapFree(v718, 0, (LPVOID)v700);
              v17 = 0LL;
            }
            goto LABEL_944;
          }
LABEL_841:
          v652 = k;
          if ( k )
          {
            v653 = GetProcessHeap();
            HeapFree(v653, 0, v652);
            v17 = 0LL;
          }
          v654 = v891;
          if ( v891 )
          {
            v655 = (void *)*((_QWORD *)v891 + 1);
            if ( v655 )
            {
              v656 = GetProcessHeap();
              HeapFree(v656, 0, v655);
              v654[1] = 0LL;
            }
            v657 = (void *)v654[3];
            if ( v657 )
            {
              v658 = GetProcessHeap();
              HeapFree(v658, 0, v657);
              v654[3] = 0LL;
            }
            v659 = (void *)v654[5];
            if ( v659 )
            {
              v660 = GetProcessHeap();
              HeapFree(v660, 0, v659);
              v654[5] = 0LL;
            }
            v661 = GetProcessHeap();
            HeapFree(v661, 0, v654);
            v17 = 0LL;
            v891 = 0LL;
          }
          if ( v614 )
          {
            v662 = GetProcessHeap();
            HeapFree(v662, 0, v614);
            v17 = 0LL;
          }
          v663 = v880;
          if ( v880 )
          {
            v664 = GetProcessHeap();
            HeapFree(v664, 0, v663);
            v17 = 0LL;
          }
          if ( v513 )
          {
            v665 = (void *)v513[1];
            if ( v665 )
            {
              v666 = GetProcessHeap();
              HeapFree(v666, 0, v665);
              v513[1] = 0LL;
            }
            v667 = (void *)v513[3];
            if ( v667 )
            {
              v668 = GetProcessHeap();
              HeapFree(v668, 0, v667);
              v513[3] = 0LL;
            }
            v669 = (void *)v513[5];
            if ( v669 )
            {
              v670 = GetProcessHeap();
              HeapFree(v670, 0, v669);
              v513[5] = 0LL;
            }
            v671 = GetProcessHeap();
            HeapFree(v671, 0, v513);
            v17 = 0LL;
          }
          v672 = v840;
          if ( v840 )
          {
            v673 = GetProcessHeap();
            HeapFree(v673, 0, v672);
            v17 = 0LL;
          }
          if ( v524 >= 0 )
          {
            if ( (_DWORD)v888 )
            {
              v674 = (unsigned int *)v889;
              if ( v889 )
              {
                pcchLength = (size_t)v889;
                if ( (int)RtlULongLongAdd((unsigned __int64)v889, 4LL, &pcchLength) < 0 )
                  goto LABEL_1038;
                v678 = (int *)pcchLength;
                v954 = v676;
                if ( !v676 )
                  v678 = 0LL;
                v970 = v678;
                if ( v676 != (_DWORD)v677 )
                {
LABEL_1038:
                  v47 = v823;
                  v17 = 0LL;
                  v48 = (void *)v821;
                  goto LABEL_1041;
                }
                v862 = *v678;
                v17 = 0LL;
                if ( v862 >= 0 && v675 > 1 )
                {
                  for ( k = v674;
                        (int)RtlULongLongAdd((unsigned __int64)v674, v677, (unsigned __int64 *)&k) >= 0
                     && (int)RtlULongLongAdd((unsigned __int64)k, *v674, (unsigned __int64 *)&k) >= 0;
                        v674 = (unsigned int *)k )
                  {
                    if ( v679 != -1 )
                    {
                      if ( (int)RtlULongLongAdd((unsigned __int64)k, v677, (unsigned __int64 *)&k) >= 0 )
                      {
                        v808 = k;
                        v930 = v807;
                        if ( !v807 )
                          v808 = v17;
                        v969 = v808;
                        if ( v807 == 8 )
                          v971 = *v808;
                      }
                      break;
                    }
                  }
                }
              }
            }
          }
          v47 = v823;
          v48 = (void *)v821;
          goto LABEL_1041;
        }
        v608 = -1073741801;
      }
      v614 = v827;
      goto LABEL_769;
    }
    v502 = (int *)v838;
    v840 = v838;
    if ( v72 )
    {
      while ( (int)RtlUIntAdd(4u, *v502, (int *)&v973) >= 0 )
      {
        v917 = v973;
        v504 = RtlULongLongAdd(v503, (unsigned int)v973, (unsigned __int64 *)&v840);
        v17 = 0LL;
        if ( v504 < 0 )
          goto LABEL_1040;
        v502 = (int *)v840;
        if ( v506 + 1 >= v505 )
          goto LABEL_683;
      }
    }
    else
    {
LABEL_683:
      if ( (int)RtlULongLongAdd((unsigned __int64)v502, 4LL, (unsigned __int64 *)&v846) >= 0
        && v507 + 3 <= (_DWORD *)((char *)v838 + HIDWORD(v837)) )
      {
        v508 = v846;
        *v507 = 8;
        *v508 = v952;
        LODWORD(v837) = v837 + 1;
        goto LABEL_686;
      }
    }
    goto LABEL_1039;
  }
  if ( (int)RtlUIntAdd(v70, v52, (int *)&v973) >= 0 )
  {
    v915 = v973;
    if ( (int)RtlUIntAdd(HIDWORD(v837), v973, (int *)&v837 + 1) >= 0 )
    {
      v72 = v837 + 1;
      LODWORD(v837) = v837 + 1;
      goto LABEL_660;
    }
  }
LABEL_1040:
  v47 = v51;
LABEL_1041:
  v837 = 0LL;
  v809 = v838;
  if ( v838 )
  {
    v810 = GetProcessHeap();
    HeapFree(v810, 0, v809);
    v17 = 0LL;
    v838 = 0LL;
  }
  v888 = 0LL;
  v811 = v889;
  if ( v889 )
  {
    v812 = GetProcessHeap();
    HeapFree(v812, 0, v811);
    v17 = 0LL;
    v889 = 0LL;
  }
  if ( v47 )
  {
    v813 = GetProcessHeap();
    HeapFree(v813, 0, v47);
    v17 = 0LL;
  }
  if ( v48 )
  {
    v814 = GetProcessHeap();
    HeapFree(v814, 0, v48);
    v17 = 0LL;
  }
LABEL_1049:
  v815 = v882;
  v6 = v884;
  v10 = v921;
  v934 = v881;
  v898 = (int *)v928;
  v847 = v17;
LABEL_1052:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v847);
  if ( v13 >= 0 )
  {
    if ( v815 != 4 )
      goto LABEL_1062;
    v976 = *v898;
  }
  else
  {
    switch ( v13 )
    {
      case -805306316:
        v13 = -1073418222;
        goto LABEL_1055;
      case -805306139:
      case -1073425151:
        v13 = -1073418201;
        break;
      case -805306306:
        v13 = -1073418200;
        goto LABEL_1055;
      case -2147024774:
LABEL_1062:
        v854 = -1073418210;
        break;
      default:
LABEL_1055:
        v854 = v13;
        break;
    }
  }
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v898);
  if ( v854 < 0 || !v976 )
  {
    v11 = Instance;
    goto LABEL_1071;
  }
  v11 = CTryHarderFactory::_AddTryHarderPinnedLibrary(v10, v972, v6, &Instance);
  if ( v11 >= 0 )
  {
    if ( Instance < v6 )
      v11 = CTryHarderFactory::_AddTryHarderPinnedOpenSearch(v816, v972, v6, Instance);
LABEL_1071:
    v8 = v893;
    v5 = v892;
LABEL_1072:
    if ( v11 >= 0 )
      v11 = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64, _QWORD *))v972->lpVtbl->QueryInterface)(
              v972,
              v8,
              v5);
  }
  ((void (__fastcall *)(struct IObjectCollection *))v972->lpVtbl->Release)(v972);
  return (unsigned int)v11;
}
