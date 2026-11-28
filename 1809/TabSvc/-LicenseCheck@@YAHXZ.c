/*
 * XREFs of ?LicenseCheck@@YAHXZ @ 0x18002092C
 * Callers:
 *     ?_CheckLicense@CServiceModule@@AEAAHH@Z @ 0x18001B928 (-_CheckLicense@CServiceModule@@AEAAHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CF60 (__security_check_cookie.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000D9B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Attach@?$SP@EV?$SP_MEM@E@@@@QEAAXPEAE@Z @ 0x18000DC28 (-Attach@-$SP@EV-$SP_MEM@E@@@@QEAAXPEAE@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x18000DC54 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x18000DC80 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ @ 0x18000DCAC (-Reset@-$SP@PEAGV-$SP_MEM@PEAG@@@@QEAAXXZ.c)
 *     RtlUIntAdd @ 0x18000DCD4 (RtlUIntAdd.c)
 *     RtlULongLongAdd @ 0x18000DCF0 (RtlULongLongAdd.c)
 *     StringCchLengthW @ 0x18000DD10 (StringCchLengthW.c)
 *     memcpy_0 @ 0x18000DE12 (memcpy_0.c)
 *     memset_0 @ 0x18000DE1E (memset_0.c)
 *     wcscmp_0 @ 0x18000DE2A (wcscmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x18000DE40 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x18000DE60 (_alloca_probe.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x1800207B0 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     ??$GetPtrAs@K@?$SP@EV?$SP_HLOCAL@E@@@@QEBAPEAKXZ @ 0x18002B24C (--$GetPtrAs@K@-$SP@EV-$SP_HLOCAL@E@@@@QEBAPEAKXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x18002B258 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x18002B2AC (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 */

__int64 LicenseCheck(void)
{
  char *v0; // r15
  int v1; // eax
  char *v2; // rax
  int v3; // ebx
  __int64 v4; // rsi
  int v5; // ecx
  _BYTE *v6; // r12
  int v7; // r11d
  unsigned __int8 *v8; // r13
  int v9; // r14d
  int v10; // r10d
  int v11; // r9d
  int v12; // eax
  int v13; // r10d
  int v14; // r11d
  int v15; // r9d
  unsigned int v16; // ebx
  int v17; // r11d
  unsigned int v18; // ebx
  int v19; // r11d
  int v20; // ebx
  unsigned int v21; // r11d
  int v22; // ebx
  int v23; // r11d
  int v24; // ebx
  unsigned int v25; // r11d
  int v26; // ebx
  int v27; // r11d
  unsigned int v28; // r8d
  int v29; // r11d
  int v30; // r8d
  int v31; // r11d
  int v32; // r8d
  unsigned int v33; // r11d
  int v34; // r8d
  int v35; // r11d
  int v36; // r8d
  unsigned int v37; // r11d
  int v38; // r8d
  int v39; // edx
  void *v40; // r14
  unsigned __int64 v41; // rax
  char v42; // cl
  int v43; // esi
  int v44; // edi
  LPCWSTR i; // rdi
  unsigned int v46; // r12d
  const WCHAR *v47; // rdx
  __int64 v48; // rax
  const WCHAR *v49; // rdi
  char *v50; // rbx
  __int64 v51; // rcx
  unsigned __int64 v52; // rcx
  unsigned int v53; // r13d
  unsigned int v54; // r14d
  const CHAR *v55; // rdx
  __int64 v56; // rax
  __int64 (__fastcall *ProcAddress)(); // rdx
  int v58; // eax
  HANDLE ProcessHeap; // rax
  __int64 v60; // rbx
  HMODULE *v61; // rdi
  int v62; // esi
  signed int v63; // edi
  __int64 v64; // r14
  signed int LastError; // eax
  __int64 v66; // r9
  void *j; // rbx
  void *v68; // r8
  signed int v69; // eax
  DWORD CurrentThreadId; // eax
  __int64 v71; // r14
  __int64 v72; // r9
  void *k; // rbx
  void *v74; // r8
  signed int v75; // eax
  HANDLE CurrentProcess; // rax
  int v77; // eax
  HLOCAL v78; // rax
  int v79; // r12d
  unsigned __int16 *v80; // r13
  void *v81; // rbx
  HANDLE v82; // rax
  void *v83; // rax
  unsigned __int16 *v84; // rdi
  size_t v85; // rbx
  HANDLE v86; // rax
  void *v87; // rax
  SIZE_T v88; // rdi
  unsigned int v89; // r13d
  int v90; // eax
  int v91; // edi
  int v92; // eax
  unsigned int v93; // r11d
  int v94; // eax
  int v95; // eax
  unsigned int v96; // r11d
  int v97; // r10d
  int v98; // eax
  int v99; // eax
  unsigned int v100; // r11d
  int v101; // r10d
  int v102; // eax
  int v103; // eax
  size_t v104; // rdx
  const wchar_t *v105; // rcx
  int v106; // r10d
  unsigned int v107; // r11d
  int v108; // eax
  int v109; // eax
  unsigned int v110; // r11d
  int v111; // r10d
  int v112; // eax
  int v113; // eax
  unsigned int v114; // r11d
  int v115; // r10d
  int v116; // eax
  int v117; // eax
  int v118; // r10d
  unsigned int v119; // edi
  HANDLE v120; // rax
  _DWORD *v121; // rax
  _DWORD *v122; // rdi
  __int64 v123; // r11
  int v124; // eax
  _DWORD *v125; // rcx
  int v126; // eax
  int v127; // edx
  int v128; // r10d
  int *v129; // rdi
  int v130; // eax
  unsigned int v131; // r9d
  int v132; // r10d
  void *v133; // rdx
  void *v134; // rcx
  int v135; // eax
  int v136; // edx
  __int64 v137; // r11
  int *v138; // rdi
  int v139; // eax
  unsigned int v140; // r9d
  int v141; // r10d
  const void *v142; // rdx
  void *v143; // rcx
  int v144; // eax
  const wchar_t *v145; // rcx
  size_t v146; // rdx
  int *v147; // rdi
  int v148; // eax
  unsigned int v149; // r9d
  int v150; // r10d
  unsigned __int64 *v151; // rax
  __int64 v152; // r11
  int v153; // eax
  int v154; // edx
  int *v155; // rdi
  int v156; // eax
  __int64 v157; // rcx
  unsigned int v158; // r9d
  int v159; // r11d
  __int64 v160; // r10
  void *v161; // rcx
  int v162; // eax
  int v163; // edx
  int *v164; // rdi
  int v165; // eax
  unsigned int v166; // r9d
  int v167; // r10d
  int *v168; // rcx
  int v169; // eax
  int v170; // edx
  int *v171; // rdi
  int v172; // eax
  unsigned int v173; // r9d
  int v174; // r10d
  _DWORD *v175; // rcx
  int v176; // eax
  unsigned int v177; // ecx
  int v178; // r9d
  int v179; // eax
  unsigned int v180; // r9d
  int v181; // edi
  unsigned int v182; // r11d
  int v183; // eax
  unsigned int v184; // r11d
  int v185; // eax
  unsigned int v186; // r11d
  int v187; // eax
  unsigned int v188; // r11d
  int v189; // eax
  int v190; // eax
  unsigned __int8 *v191; // rdi
  SIZE_T v192; // r13
  int v193; // r12d
  unsigned int v194; // eax
  unsigned int v195; // edi
  HANDLE v196; // rax
  _DWORD *v197; // rdi
  unsigned int v198; // r11d
  void *v199; // rcx
  HANDLE v200; // rax
  _QWORD *v201; // rbx
  int v202; // r12d
  _BYTE *v203; // rax
  unsigned __int8 v204; // dl
  SIZE_T m; // rcx
  _BYTE *v206; // r12
  int v207; // r10d
  unsigned int v208; // r11d
  unsigned int v209; // eax
  int v210; // r10d
  int v211; // r9d
  char v212; // r8
  void *v213; // rcx
  int v214; // edi
  unsigned int v215; // r10d
  int v216; // ecx
  char v217; // r8
  unsigned __int8 *v218; // rcx
  int v219; // r14d
  int v220; // ebx
  int v221; // edx
  int v222; // r13d
  unsigned int v223; // r15d
  char *v224; // r12
  int v225; // r9d
  int v226; // r8d
  int v227; // r10d
  int v228; // edi
  int v229; // r10d
  int v230; // edi
  int v231; // r10d
  unsigned int v232; // edi
  int v233; // r10d
  int v234; // edi
  int v235; // r10d
  int v236; // edi
  int v237; // r10d
  int v238; // edi
  unsigned int v239; // r10d
  unsigned int v240; // edi
  int v241; // r10d
  int v242; // edi
  int v243; // r10d
  int v244; // edi
  int v245; // r10d
  int v246; // edi
  int v247; // r10d
  int v248; // edi
  unsigned int v249; // r10d
  _BYTE *v250; // rcx
  int v251; // eax
  int v252; // r10d
  void *v253; // r12
  unsigned int v254; // r13d
  HANDLE v255; // rax
  _DWORD *v256; // rax
  _DWORD *v257; // rdi
  HANDLE v258; // rax
  void *v259; // rax
  HANDLE v260; // rax
  _OWORD *v261; // rax
  HANDLE v262; // rax
  _QWORD *v263; // rax
  void *v264; // r13
  HANDLE v265; // rax
  void *v266; // r13
  HANDLE v267; // rax
  void *v268; // r13
  HANDLE v269; // rax
  HANDLE v270; // rax
  void *v271; // rdi
  HANDLE v272; // rax
  void *v273; // rdi
  HANDLE v274; // rax
  void *v275; // rdi
  HANDLE v276; // rax
  void *v277; // rdi
  HANDLE v278; // rax
  HANDLE v279; // rax
  const void **v280; // rbx
  int v281; // r12d
  unsigned int v282; // eax
  unsigned int v283; // edi
  HANDLE v284; // rax
  _DWORD *v285; // rdi
  void *v286; // rcx
  void *v287; // rcx
  HANDLE v288; // rax
  int v289; // eax
  int v290; // ecx
  unsigned int v291; // eax
  int v292; // edi
  int v293; // eax
  unsigned int *v294; // rcx
  unsigned int v295; // ebx
  int v296; // r9d
  int v297; // r9d
  unsigned int *v298; // rax
  unsigned int *v299; // rcx
  unsigned int v300; // ebx
  int v301; // r9d
  int v302; // r9d
  unsigned int *v303; // rax
  int v304; // r10d
  int v305; // r11d
  unsigned int v306; // eax
  unsigned int v307; // edi
  HANDLE v308; // rax
  int *v309; // rax
  int *v310; // rbx
  signed int v311; // eax
  unsigned int v312; // edi
  FARPROC v313; // rax
  int v314; // eax
  int v315; // r12d
  SIZE_T *v316; // rbx
  _DWORD *v317; // rdi
  SIZE_T v318; // r9
  int v319; // r9d
  SIZE_T v320; // rbx
  SIZE_T v321; // r13
  int v322; // r10d
  int v323; // r9d
  HANDLE v324; // rax
  _QWORD *v325; // rax
  _QWORD *v326; // rdi
  void *v327; // r12
  HANDLE v328; // rax
  void *v329; // rax
  const void *v330; // r12
  HANDLE v331; // rax
  void *v332; // rax
  HANDLE v333; // rax
  void *v334; // rax
  void *v335; // rbx
  HANDLE v336; // rax
  void *v337; // rbx
  HANDLE v338; // rax
  void *v339; // rbx
  HANDLE v340; // rax
  HANDLE v341; // rax
  unsigned __int16 *v342; // rdi
  void *v343; // rbx
  HANDLE v344; // rax
  void *v345; // rbx
  HANDLE v346; // rax
  void *v347; // rbx
  HANDLE v348; // rax
  HANDLE v349; // rax
  SIZE_T v350; // r12
  __int64 v351; // rbx
  SIZE_T v352; // rbx
  _BYTE *v353; // r11
  unsigned __int8 v354; // dl
  unsigned __int8 *v355; // rax
  _BYTE *v356; // r12
  unsigned int v357; // r10d
  int v358; // r9d
  unsigned int v359; // edi
  int v360; // r13d
  char v361; // r8
  void *v362; // rcx
  int v363; // eax
  unsigned int v364; // r9d
  int v365; // ecx
  char v366; // r8
  SIZE_T v367; // r13
  _BYTE *v368; // r15
  int v369; // r12d
  int v370; // esi
  unsigned int v371; // ebx
  int v372; // r11d
  unsigned __int8 *v373; // rcx
  int v374; // edx
  int v375; // r8d
  int v376; // r10d
  int v377; // edi
  int v378; // eax
  int v379; // edi
  int v380; // r9d
  int v381; // r10d
  unsigned int v382; // r9d
  int v383; // r10d
  int v384; // r9d
  unsigned int v385; // r10d
  int v386; // r9d
  int v387; // r10d
  int v388; // r9d
  unsigned int v389; // r10d
  int v390; // r9d
  int v391; // r10d
  unsigned int v392; // r9d
  int v393; // r10d
  int v394; // r9d
  int v395; // r10d
  int v396; // r9d
  int v397; // r10d
  int v398; // r9d
  int v399; // r10d
  int v400; // r9d
  unsigned int v401; // r10d
  int v402; // r9d
  int v403; // ecx
  int v404; // r10d
  SIZE_T i1; // rax
  int v406; // ebx
  unsigned int v407; // r9d
  _DWORD *v408; // rbx
  HANDLE v409; // rax
  int v410; // r10d
  int v411; // r12d
  int v412; // r9d
  unsigned int v413; // r10d
  __int64 v414; // rdi
  int v415; // r10d
  int v416; // r9d
  unsigned int v417; // r9d
  void *v418; // rbx
  SIZE_T v419; // r13
  void *v420; // rax
  __int64 v421; // rdx
  int *v422; // rdi
  unsigned __int64 v423; // r10
  unsigned __int64 v424; // r10
  int v425; // eax
  unsigned int v426; // r9d
  int v427; // r11d
  HANDLE v428; // rax
  void *v429; // rbx
  HANDLE v430; // rax
  _QWORD *v431; // rbx
  void *v432; // rdi
  HANDLE v433; // rax
  void *v434; // rdi
  HANDLE v435; // rax
  void *v436; // rdi
  HANDLE v437; // rax
  HANDLE v438; // rax
  void *v439; // rdi
  HANDLE v440; // rax
  void *v441; // rdi
  HANDLE v442; // rax
  _QWORD *v443; // rbx
  void *v444; // rdi
  HANDLE v445; // rax
  void *v446; // rdi
  HANDLE v447; // rax
  void *v448; // rdi
  HANDLE v449; // rax
  HANDLE v450; // rax
  void *v451; // rdi
  HANDLE v452; // rax
  __int64 v453; // r11
  int v454; // r9d
  int *v455; // rax
  _DWORD *v456; // rcx
  unsigned int v457; // edi
  unsigned int v458; // r9d
  unsigned int v459; // r10d
  int v460; // edi
  _DWORD *v461; // rax
  _DWORD *v462; // rcx
  unsigned int v463; // edi
  unsigned int v464; // r9d
  int v465; // r10d
  int v466; // edi
  _DWORD *v467; // rax
  LPVOID v468; // rcx
  unsigned int v469; // edi
  unsigned int v470; // r9d
  int v471; // r10d
  int v472; // r10d
  void *v473; // rdi
  LPVOID v474; // rcx
  unsigned int v475; // r11d
  int v476; // r9d
  int v477; // r11d
  int v478; // r9d
  int *v479; // rax
  unsigned int *v480; // rcx
  unsigned int v481; // ebx
  unsigned int v482; // r10d
  unsigned int v483; // r11d
  int v484; // r9d
  int v485; // r9d
  int *v486; // rax
  int v487; // ecx
  void *v488; // rdi
  HANDLE v489; // rax
  void *v490; // rdi
  HANDLE v491; // rax
  HANDLE v492; // rax
  HANDLE v493; // rax
  DWORD ModuleFileNameW; // eax
  __int64 v495; // rax
  unsigned int v496; // edi
  int v497; // eax
  char *v498; // rax
  int v499; // edx
  int v500; // edi
  int v501; // r13d
  int v502; // ecx
  _BYTE *v503; // r14
  unsigned __int8 *v504; // rsi
  __int64 v505; // r12
  int v506; // ebx
  int v507; // r11d
  int v508; // eax
  int v509; // ebx
  int v510; // r13d
  int v511; // r11d
  unsigned int v512; // r10d
  int v513; // r13d
  unsigned int v514; // r10d
  int v515; // r13d
  int v516; // r10d
  unsigned int v517; // r13d
  int v518; // r10d
  int v519; // r13d
  int v520; // r10d
  unsigned int v521; // r13d
  int v522; // r10d
  int v523; // r13d
  unsigned int v524; // r9d
  int v525; // r13d
  int v526; // r9d
  int v527; // r13d
  int v528; // r9d
  unsigned int v529; // r8d
  int v530; // r9d
  int v531; // r8d
  int v532; // r9d
  unsigned int v533; // r8d
  int v534; // r9d
  int v535; // edx
  char v536; // cl
  unsigned __int64 v537; // rax
  void *v538; // rdx
  int v539; // ebx
  LPCWSTR v540; // rbx
  const WCHAR *v541; // rdx
  __int64 v542; // rax
  const WCHAR *v543; // rbx
  char *v544; // r13
  int v545; // ecx
  __int64 v546; // rdx
  unsigned __int64 v547; // rdx
  unsigned int v548; // eax
  unsigned int v549; // edx
  const CHAR *v550; // r8
  __int64 v551; // rax
  __int64 (__fastcall *v552)(); // rax
  int v553; // ebx
  HANDLE v554; // rax
  HMODULE *v555; // rbx
  __int64 v556; // r13
  int v557; // eax
  char *v558; // rax
  _BYTE *v559; // rsi
  int v560; // edx
  unsigned __int8 *v561; // r14
  int v562; // ebx
  int v563; // edi
  __int64 v564; // r12
  int v565; // r13d
  int v566; // r11d
  int v567; // r10d
  int v568; // eax
  int v569; // r11d
  int v570; // ebx
  int v571; // r10d
  unsigned int v572; // r9d
  int v573; // ebx
  unsigned int v574; // r9d
  int v575; // ebx
  int v576; // r9d
  unsigned int v577; // ebx
  int v578; // r9d
  int v579; // ebx
  int v580; // r9d
  unsigned int v581; // ebx
  int v582; // edx
  int v583; // ebx
  unsigned int v584; // r9d
  int v585; // ebx
  int v586; // r9d
  int v587; // ebx
  int v588; // r9d
  unsigned int v589; // r8d
  int v590; // r9d
  int v591; // r8d
  int v592; // r9d
  unsigned int v593; // r8d
  int v594; // r9d
  int v595; // edx
  unsigned __int64 v596; // rax
  char v597; // cl
  void *v598; // rdx
  int v599; // r13d
  int v600; // ebx
  LPCWSTR v601; // rbx
  const WCHAR *v602; // rdx
  __int64 v603; // rax
  const WCHAR *v604; // rbx
  HMODULE *v605; // r8
  __int64 v606; // rcx
  unsigned __int64 v607; // rcx
  unsigned int v608; // eax
  unsigned int v609; // ecx
  const CHAR *v610; // rdx
  __int64 v611; // rax
  __int64 (__fastcall *v612)(); // rax
  HANDLE v613; // rax
  HMODULE *v614; // rbx
  __int64 v615; // r13
  signed int v616; // eax
  signed int v617; // r13d
  _DWORD *v618; // rbx
  signed int v619; // eax
  LPVOID v620; // rax
  LPVOID v621; // rax
  _DWORD *v622; // rdi
  _DWORD *v623; // rax
  char *v624; // rbx
  _DWORD *v625; // rsi
  unsigned int mm; // r14d
  __int64 v627; // rax
  unsigned int v628; // r9d
  unsigned int v629; // r8d
  __int64 v630; // rdi
  unsigned int v631; // ecx
  unsigned int *v632; // rdx
  __int64 v633; // rdi
  const wchar_t *v634; // rcx
  __int64 v635; // r8
  const wchar_t **v636; // rdx
  __int64 v637; // rax
  unsigned __int16 *v638; // rbx
  char *v639; // rax
  _BYTE *v640; // rbx
  int v641; // r11d
  unsigned __int8 *v642; // rsi
  int v643; // ecx
  int v644; // r12d
  int v645; // r10d
  __int64 v646; // r14
  int v647; // r9d
  int v648; // r8d
  int v649; // eax
  int v650; // r9d
  int v651; // r10d
  int v652; // r8d
  unsigned int v653; // edi
  int v654; // r10d
  unsigned int v655; // edi
  int v656; // r10d
  int v657; // edi
  unsigned int v658; // r10d
  int v659; // edi
  int v660; // r10d
  int v661; // edi
  unsigned int v662; // r10d
  int v663; // ecx
  int v664; // r10d
  unsigned int v665; // edi
  int v666; // r10d
  int v667; // edi
  int v668; // r10d
  int v669; // edi
  unsigned int v670; // r10d
  int v671; // edi
  int v672; // r10d
  int v673; // edi
  unsigned int v674; // r10d
  int v675; // edi
  int v676; // ecx
  void *v677; // r11
  unsigned __int64 v678; // rax
  __m128i v679; // xmm1
  __m128i v680; // xmm0
  __m128i v681; // xmm0
  __m128i v682; // xmm1
  __m128i v683; // xmm1
  __m128i v684; // xmm1
  _BYTE *v685; // rdx
  _QWORD *v686; // rdi
  __int64 v687; // r8
  unsigned int nn; // ecx
  __int64 v689; // rax
  LPVOID v690; // rax
  void **v691; // rbx
  __int16 *v692; // rcx
  unsigned int v693; // edi
  char *v694; // rdx
  __int16 v695; // r8
  _WORD *v696; // rcx
  __int64 v697; // rax
  __int64 v698; // rdi
  __int64 v699; // rax
  int v700; // eax
  LPVOID v701; // rax
  __int64 v702; // rcx
  void **v703; // rax
  signed int v704; // eax
  SIZE_T v705; // rax
  _WORD *v706; // rdi
  __int64 v707; // rcx
  int v708; // edi
  signed int v709; // eax
  int v710; // eax
  unsigned int v711; // edi
  signed int v712; // eax
  int v713; // eax
  __int64 v714; // rax
  signed int v715; // eax
  unsigned __int16 *v716; // rax
  __int64 v717; // rbx
  int v718; // eax
  __int64 v719; // rax
  signed int v720; // eax
  int v721; // ebx
  unsigned int v722; // edx
  int v723; // ecx
  int v724; // eax
  unsigned int v725; // ebx
  void *v726; // rdi
  void *v727; // rdi
  __int64 v728; // rdx
  __int64 v729; // rdi
  int v730; // eax
  __int64 v731; // rax
  signed int v732; // eax
  void *v733; // rdi
  __int64 v734; // rbx
  unsigned int v735; // edi
  int v736; // eax
  int v737; // r13d
  int v738; // ebx
  int v739; // edi
  __int64 v740; // rax
  int v741; // edx
  int v742; // ecx
  __int64 v743; // rax
  int v744; // ebx
  int v745; // eax
  __int64 v746; // rbx
  HMODULE *v747; // rdi
  unsigned int v748; // edi
  LPVOID v749; // r13
  __int64 v750; // rax
  int v751; // edi
  int v752; // eax
  void *v753; // rdi
  __int64 v754; // rax
  __int64 v755; // r13
  signed int v756; // ebx
  LPVOID v757; // rdi
  signed int v758; // eax
  int v759; // eax
  SIZE_T v760; // rcx
  __int64 v761; // rax
  int v762; // r9d
  int v763; // edi
  int v764; // edx
  int v765; // ecx
  int v766; // r11d
  int v767; // eax
  unsigned __int8 *v768; // rdi
  unsigned __int16 *v769; // rcx
  int v770; // r8d
  unsigned __int8 *v771; // r9
  signed __int64 v772; // r10
  int v773; // r8d
  int v774; // edi
  int v775; // edx
  int v776; // edi
  int v777; // edx
  int v778; // edi
  int v779; // ecx
  int v780; // edx
  void *v781; // rbx
  int v782; // edi
  LPVOID v783; // r13
  __int64 v784; // rax
  __int64 v785; // r13
  signed int v786; // ebx
  void *v787; // rax
  signed int v788; // eax
  int v789; // eax
  SIZE_T v790; // rcx
  __int64 v791; // rax
  int v792; // eax
  int v793; // r8d
  int v794; // edx
  int v795; // r9d
  int v796; // ecx
  int v797; // r11d
  int v798; // eax
  int v799; // edi
  char v800; // r12
  unsigned __int8 *v801; // rdx
  unsigned __int16 *v802; // rcx
  int v803; // edi
  unsigned __int8 *v804; // r9
  signed __int64 v805; // r10
  int v806; // r8d
  int v807; // edi
  int v808; // edx
  int v809; // edi
  int v810; // edx
  int v811; // r8d
  LPVOID v812; // rdi
  char v813; // al
  int v814; // edi
  unsigned int v815; // r13d
  int v816; // ebx
  int v817; // edi
  int v818; // ebx
  void *v819; // rax
  void *v820; // rbx
  LPVOID v821; // rbx
  __int64 v822; // rax
  signed int v823; // ebx
  int v824; // edi
  SIZE_T v825; // rax
  signed int v826; // eax
  int v827; // eax
  SIZE_T v828; // rcx
  LPVOID v829; // rdi
  __int64 v830; // rax
  int v831; // r9d
  int v832; // edx
  int v833; // r10d
  int v834; // ecx
  int v835; // r11d
  int v836; // eax
  __int64 v837; // rdi
  char *v838; // rdx
  unsigned __int16 *v839; // rcx
  int v840; // edi
  unsigned __int8 *v841; // r9
  __int64 v842; // r10
  int v843; // r8d
  int v844; // edi
  int v845; // edx
  int v846; // edi
  int v847; // edx
  int v848; // r8d
  void *v849; // rdi
  LPVOID v850; // rbx
  __int64 v851; // rax
  signed int v852; // ebx
  int v853; // edi
  SIZE_T v854; // rax
  signed int v855; // eax
  int v856; // eax
  SIZE_T v857; // rcx
  __int64 v858; // rax
  int v859; // eax
  __int64 v860; // r10
  int v861; // edx
  int v862; // r8d
  int v863; // r9d
  int v864; // ecx
  int v865; // r11d
  int v866; // eax
  char v867; // r12
  SIZE_T v868; // rdx
  unsigned __int16 *v869; // rcx
  int v870; // edi
  unsigned __int8 *v871; // r9
  char *v872; // r10
  int v873; // r8d
  int v874; // edi
  int v875; // edx
  int v876; // edi
  int v877; // edx
  int v878; // r8d
  __int64 v879; // rcx
  __int64 v880; // rcx
  __int64 v881; // rcx
  int v882; // eax
  HMODULE *v883; // rdi
  __int64 v884; // rbx
  int v885; // eax
  int v886; // eax
  char *v887; // rax
  int v888; // edx
  int v889; // ebx
  __int64 v890; // rcx
  int v891; // r14d
  _BYTE *v892; // rsi
  int v893; // r12d
  unsigned __int8 *v894; // r13
  int v895; // r11d
  int v896; // r10d
  int v897; // eax
  int v898; // r11d
  int v899; // ebx
  int v900; // r10d
  unsigned int v901; // r9d
  int v902; // ebx
  unsigned int v903; // r9d
  int v904; // ebx
  int v905; // r9d
  unsigned int v906; // ebx
  int v907; // r9d
  int v908; // ebx
  int v909; // r9d
  unsigned int v910; // ebx
  int v911; // r9d
  int v912; // ebx
  unsigned int v913; // r8d
  int v914; // ebx
  int v915; // r8d
  int v916; // ebx
  int v917; // r8d
  unsigned int v918; // ebx
  int v919; // r8d
  int v920; // ebx
  int v921; // r8d
  unsigned int v922; // ebx
  int v923; // r8d
  int v924; // edx
  char v925; // cl
  unsigned __int64 v926; // rax
  int v927; // r13d
  void *v928; // rdx
  int v929; // edi
  LPCWSTR v930; // rdi
  const WCHAR *v931; // rdx
  __int64 v932; // rax
  const WCHAR *v933; // rdi
  char *v934; // rbx
  __int64 v935; // rcx
  unsigned __int64 v936; // rcx
  unsigned int v937; // eax
  unsigned int v938; // ecx
  const CHAR *v939; // rdx
  __int64 v940; // rax
  __int64 (__fastcall *v941)(); // rax
  HANDLE v942; // rax
  HMODULE *v943; // rdi
  __int64 v944; // rbx
  HMODULE *v945; // rdi
  __int64 v946; // rbx
  int v947; // eax
  void *v948; // r13
  void *v949; // rbx
  HANDLE v950; // rax
  void *v951; // rax
  void *v952; // rdi
  size_t v953; // rbx
  HANDLE v954; // rax
  void *v955; // rax
  void *v956; // rdi
  unsigned int v957; // r13d
  unsigned int v958; // r11d
  unsigned int v959; // r11d
  unsigned int v960; // r11d
  unsigned int v961; // edi
  HANDLE v962; // rax
  _DWORD *v963; // rax
  _DWORD *v964; // rdi
  __int64 v965; // r11
  int *v966; // rcx
  unsigned int v967; // edi
  int v968; // ebx
  int *v969; // r9
  unsigned __int64 v970; // r9
  int v971; // r10d
  _DWORD *v972; // r9
  void *v973; // rdx
  void *v974; // rcx
  int v975; // eax
  __int64 v976; // r11
  int *v977; // r9
  unsigned __int64 v978; // r9
  int v979; // r10d
  int v980; // ebx
  unsigned int *v981; // r9
  void *v982; // rdx
  void *v983; // rcx
  unsigned int v984; // r11d
  int *v985; // r9
  unsigned __int64 v986; // r9
  int v987; // r10d
  _DWORD *v988; // r9
  unsigned __int64 *v989; // rax
  unsigned int v990; // ecx
  unsigned int v991; // edi
  _QWORD *v992; // r13
  int v993; // edi
  unsigned int v994; // r9d
  LPVOID v995; // r10
  unsigned int v996; // eax
  unsigned int v997; // edi
  HANDLE v998; // rax
  _DWORD *v999; // rbx
  unsigned int v1000; // r11d
  void *v1001; // rcx
  HANDLE v1002; // rax
  int v1003; // edi
  SIZE_T v1004; // rbx
  int v1005; // edi
  SIZE_T v1006; // rdi
  unsigned __int16 *v1007; // rax
  unsigned __int8 *v1008; // r8
  unsigned __int8 v1009; // dl
  SIZE_T v1010; // rcx
  _BYTE *v1011; // r9
  int v1012; // r10d
  signed int v1013; // r11d
  unsigned int v1014; // eax
  char v1015; // r10
  void *v1016; // rcx
  int v1017; // r8d
  int v1018; // ecx
  unsigned int v1019; // r10d
  int v1020; // ecx
  char v1021; // bl
  SIZE_T v1022; // rbx
  _BYTE *v1023; // rdx
  int v1024; // r14d
  unsigned __int8 *v1025; // rcx
  int v1026; // r12d
  int v1027; // r15d
  int v1028; // r13d
  int v1029; // r9d
  int v1030; // r8d
  int v1031; // r10d
  int v1032; // edi
  int v1033; // r10d
  int v1034; // edi
  int v1035; // r10d
  unsigned int v1036; // edi
  int v1037; // r10d
  int v1038; // edi
  int v1039; // r10d
  int v1040; // edi
  int v1041; // r10d
  int v1042; // edi
  unsigned int v1043; // r10d
  unsigned int v1044; // edi
  int v1045; // r10d
  int v1046; // edi
  int v1047; // r10d
  int v1048; // edi
  int v1049; // r10d
  int v1050; // edi
  int v1051; // r10d
  int v1052; // edi
  unsigned int v1053; // r10d
  int v1054; // eax
  unsigned int v1055; // eax
  unsigned __int16 *v1056; // rsi
  unsigned int v1057; // edi
  HANDLE v1058; // rax
  _DWORD *v1059; // rax
  SIZE_T v1060; // rbx
  void *v1061; // rsi
  HANDLE v1062; // rax
  void *v1063; // rax
  HANDLE v1064; // rax
  _OWORD *v1065; // rax
  HANDLE v1066; // rax
  _QWORD *v1067; // rax
  HANDLE v1068; // rax
  HANDLE v1069; // rax
  HANDLE v1070; // rax
  HANDLE v1071; // rax
  void *v1072; // rsi
  HANDLE v1073; // rax
  void *v1074; // rsi
  HANDLE v1075; // rax
  void *v1076; // rsi
  HANDLE v1077; // rax
  void *v1078; // rsi
  HANDLE v1079; // rax
  HANDLE v1080; // rax
  const void **v1081; // rbx
  int v1082; // edi
  int v1083; // r9d
  int v1084; // r9d
  unsigned int v1085; // eax
  unsigned int v1086; // edi
  HANDLE v1087; // rax
  _DWORD *v1088; // rsi
  void *v1089; // rcx
  void *v1090; // rcx
  HANDLE v1091; // rax
  int v1092; // eax
  int v1093; // ecx
  int v1094; // r9d
  unsigned int v1095; // eax
  int v1096; // eax
  unsigned int v1097; // r9d
  unsigned int *v1098; // rcx
  int v1099; // ebx
  unsigned int v1100; // esi
  unsigned int v1101; // ebx
  unsigned int *v1102; // rax
  unsigned int *v1103; // rcx
  int v1104; // ebx
  unsigned int v1105; // esi
  int v1106; // r9d
  unsigned int v1107; // ebx
  unsigned int *v1108; // rax
  int v1109; // r10d
  int v1110; // r11d
  unsigned int v1111; // eax
  unsigned int v1112; // edi
  HANDLE v1113; // rax
  int *v1114; // rax
  int *v1115; // rbx
  signed int v1116; // eax
  unsigned int v1117; // r9d
  FARPROC v1118; // rax
  int v1119; // eax
  int v1120; // edi
  int v1121; // r9d
  SIZE_T v1122; // r11
  int v1123; // r11d
  int v1124; // r9d
  SIZE_T v1125; // rsi
  int v1126; // r9d
  int v1127; // r9d
  int v1128; // r9d
  unsigned int v1129; // r10d
  int v1130; // r9d
  int v1131; // r10d
  int v1132; // r11d
  HANDLE v1133; // rax
  _QWORD *v1134; // rax
  _QWORD *v1135; // rbx
  void *v1136; // rdi
  HANDLE v1137; // rax
  SIZE_T v1138; // r13
  void *v1139; // rax
  const void *v1140; // rdi
  HANDLE v1141; // rax
  void *v1142; // rax
  HANDLE v1143; // rax
  void *v1144; // rax
  void *v1145; // rsi
  HANDLE v1146; // rax
  void *v1147; // rsi
  HANDLE v1148; // rax
  void *v1149; // rsi
  HANDLE v1150; // rax
  HANDLE v1151; // rax
  _QWORD *v1152; // rbx
  void *v1153; // rsi
  HANDLE v1154; // rax
  void *v1155; // rsi
  HANDLE v1156; // rax
  void *v1157; // rsi
  HANDLE v1158; // rax
  HANDLE v1159; // rax
  void *v1160; // rbx
  SIZE_T v1161; // rdi
  __int64 v1162; // rsi
  SIZE_T v1163; // rsi
  _BYTE *v1164; // r8
  unsigned __int8 *v1165; // rax
  unsigned __int8 v1166; // dl
  _BYTE *v1167; // r9
  int v1168; // r10d
  unsigned int v1169; // edi
  char v1170; // r14
  unsigned __int8 *v1171; // r11
  int v1172; // eax
  int v1173; // ecx
  unsigned int v1174; // r11d
  int v1175; // ecx
  char v1176; // bl
  int v1177; // r11d
  int v1178; // ebx
  _BYTE *v1179; // r13
  int v1180; // esi
  unsigned __int8 *v1181; // r12
  int v1182; // edx
  int v1183; // r9d
  int v1184; // r8d
  int v1185; // eax
  int v1186; // r9d
  int v1187; // r10d
  int v1188; // r8d
  unsigned int v1189; // edi
  int v1190; // r10d
  unsigned int v1191; // edi
  int v1192; // r10d
  int v1193; // edi
  unsigned int v1194; // r10d
  int v1195; // edi
  int v1196; // r10d
  int v1197; // edi
  unsigned int v1198; // r10d
  int v1199; // edi
  int v1200; // r10d
  unsigned int v1201; // edi
  int v1202; // r10d
  int v1203; // edi
  int v1204; // r10d
  int v1205; // edi
  int v1206; // r10d
  int v1207; // edi
  int v1208; // r10d
  int v1209; // edi
  unsigned int v1210; // r10d
  unsigned int v1211; // edi
  int v1212; // ecx
  SIZE_T jj; // rax
  int v1214; // edi
  unsigned int v1215; // r9d
  HANDLE v1216; // rax
  int v1217; // edi
  int v1218; // r9d
  SIZE_T v1219; // r14
  int v1220; // r9d
  unsigned int v1221; // r9d
  __int64 v1222; // r10
  void *v1223; // rbx
  void *v1224; // rax
  unsigned __int64 v1225; // r9
  unsigned __int64 v1226; // r11
  int *v1227; // r9
  unsigned __int64 v1228; // r11
  int v1229; // eax
  unsigned __int64 v1230; // r9
  unsigned int v1231; // r10d
  HANDLE v1232; // rax
  void *v1233; // rbx
  HANDLE v1234; // rax
  _QWORD *v1235; // rbx
  void *v1236; // rsi
  HANDLE v1237; // rax
  void *v1238; // rsi
  HANDLE v1239; // rax
  void *v1240; // rsi
  HANDLE v1241; // rax
  HANDLE v1242; // rax
  void *v1243; // rbx
  HANDLE v1244; // rax
  void *v1245; // rbx
  HANDLE v1246; // rax
  void *v1247; // rbx
  HANDLE v1248; // rax
  void *v1249; // rbx
  HANDLE v1250; // rax
  void *v1251; // rbx
  HANDLE v1252; // rax
  HANDLE v1253; // rax
  void *v1254; // rbx
  HANDLE v1255; // rax
  __int64 *v1256; // rdi
  unsigned int v1257; // r9d
  int v1258; // r10d
  __int64 v1259; // r11
  _DWORD *v1260; // rax
  int v1261; // r9d
  int v1262; // edi
  __int64 *v1263; // rax
  void *v1264; // rdi
  HANDLE v1265; // rax
  void *v1266; // rdi
  HANDLE v1267; // rax
  HANDLE v1268; // rax
  HANDLE v1269; // rax
  int v1270; // ebx
  int v1271; // eax
  HMODULE *v1272; // rdi
  __int64 v1273; // rsi
  int v1274; // ecx
  int v1276; // [rsp+60h] [rbp-A0h]
  unsigned __int8 v1277; // [rsp+64h] [rbp-9Ch]
  unsigned __int8 v1278; // [rsp+64h] [rbp-9Ch]
  unsigned int n; // [rsp+68h] [rbp-98h]
  unsigned int v1280; // [rsp+68h] [rbp-98h]
  int v1281; // [rsp+68h] [rbp-98h]
  int v1282; // [rsp+68h] [rbp-98h]
  int v1283; // [rsp+68h] [rbp-98h]
  int v1284; // [rsp+68h] [rbp-98h]
  __int64 v1285; // [rsp+68h] [rbp-98h]
  int v1286; // [rsp+68h] [rbp-98h]
  int v1287; // [rsp+68h] [rbp-98h]
  int v1288; // [rsp+68h] [rbp-98h]
  int v1289; // [rsp+68h] [rbp-98h]
  unsigned int v1290; // [rsp+68h] [rbp-98h]
  int v1291; // [rsp+6Ch] [rbp-94h]
  unsigned int v1292; // [rsp+6Ch] [rbp-94h]
  unsigned int v1293; // [rsp+6Ch] [rbp-94h]
  int v1294; // [rsp+6Ch] [rbp-94h]
  int v1295; // [rsp+6Ch] [rbp-94h]
  int v1296; // [rsp+6Ch] [rbp-94h]
  int v1297; // [rsp+6Ch] [rbp-94h]
  unsigned int ii; // [rsp+6Ch] [rbp-94h]
  int v1299; // [rsp+6Ch] [rbp-94h]
  unsigned int v1300; // [rsp+6Ch] [rbp-94h]
  unsigned __int16 *v1301; // [rsp+70h] [rbp-90h]
  unsigned __int16 *v1302; // [rsp+70h] [rbp-90h]
  unsigned __int16 *v1303; // [rsp+70h] [rbp-90h]
  unsigned int v1304; // [rsp+70h] [rbp-90h]
  unsigned int v1305; // [rsp+70h] [rbp-90h]
  int v1306; // [rsp+70h] [rbp-90h]
  int v1307; // [rsp+70h] [rbp-90h]
  int v1308; // [rsp+70h] [rbp-90h]
  int v1309; // [rsp+70h] [rbp-90h]
  int v1310; // [rsp+70h] [rbp-90h]
  int v1311; // [rsp+78h] [rbp-88h]
  int v1312; // [rsp+78h] [rbp-88h]
  int v1313; // [rsp+78h] [rbp-88h]
  SIZE_T v1314; // [rsp+80h] [rbp-80h]
  SIZE_T v1315; // [rsp+80h] [rbp-80h]
  SIZE_T v1316; // [rsp+80h] [rbp-80h]
  SIZE_T v1317; // [rsp+80h] [rbp-80h]
  int v1318; // [rsp+80h] [rbp-80h]
  unsigned int v1319; // [rsp+80h] [rbp-80h]
  int v1320; // [rsp+80h] [rbp-80h]
  unsigned int v1321; // [rsp+88h] [rbp-78h]
  int v1322; // [rsp+88h] [rbp-78h]
  unsigned int v1323; // [rsp+88h] [rbp-78h]
  unsigned int v1324; // [rsp+88h] [rbp-78h]
  int v1325; // [rsp+88h] [rbp-78h]
  int v1326; // [rsp+88h] [rbp-78h]
  int v1327; // [rsp+88h] [rbp-78h]
  int v1328; // [rsp+8Ch] [rbp-74h]
  int v1329; // [rsp+8Ch] [rbp-74h]
  int v1330; // [rsp+8Ch] [rbp-74h]
  int v1331; // [rsp+8Ch] [rbp-74h]
  int v1332; // [rsp+8Ch] [rbp-74h]
  int v1333; // [rsp+8Ch] [rbp-74h]
  int v1334; // [rsp+8Ch] [rbp-74h]
  int v1335; // [rsp+90h] [rbp-70h]
  int v1336; // [rsp+90h] [rbp-70h]
  unsigned int v1337; // [rsp+90h] [rbp-70h]
  int *v1338; // [rsp+90h] [rbp-70h]
  int v1339; // [rsp+90h] [rbp-70h]
  int v1340; // [rsp+90h] [rbp-70h]
  unsigned int v1341; // [rsp+90h] [rbp-70h]
  void *v1342; // [rsp+90h] [rbp-70h]
  unsigned int v1343; // [rsp+98h] [rbp-68h]
  int v1344; // [rsp+98h] [rbp-68h]
  int v1345; // [rsp+98h] [rbp-68h]
  int v1346; // [rsp+98h] [rbp-68h]
  int v1347; // [rsp+98h] [rbp-68h]
  int v1348; // [rsp+98h] [rbp-68h]
  int v1349; // [rsp+98h] [rbp-68h]
  void *v1350; // [rsp+98h] [rbp-68h]
  unsigned int v1351; // [rsp+A0h] [rbp-60h]
  unsigned int v1352; // [rsp+A0h] [rbp-60h]
  int v1353; // [rsp+A0h] [rbp-60h]
  int v1354; // [rsp+A0h] [rbp-60h]
  int v1355; // [rsp+A0h] [rbp-60h]
  __int64 v1356; // [rsp+A0h] [rbp-60h]
  unsigned int v1357; // [rsp+A0h] [rbp-60h]
  int v1358; // [rsp+A0h] [rbp-60h]
  unsigned int v1359; // [rsp+A8h] [rbp-58h]
  unsigned int v1360; // [rsp+ACh] [rbp-54h] BYREF
  void *v1361; // [rsp+B0h] [rbp-50h]
  SIZE_T v1362; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v1363; // [rsp+C0h] [rbp-40h]
  int v1364; // [rsp+C8h] [rbp-38h]
  int v1365; // [rsp+CCh] [rbp-34h]
  int v1366; // [rsp+D0h] [rbp-30h]
  int v1367; // [rsp+D4h] [rbp-2Ch]
  int v1368; // [rsp+D8h] [rbp-28h]
  unsigned int v1369; // [rsp+DCh] [rbp-24h] BYREF
  int v1370; // [rsp+E0h] [rbp-20h]
  unsigned int v1371; // [rsp+E4h] [rbp-1Ch] BYREF
  void *v1372; // [rsp+E8h] [rbp-18h]
  unsigned int v1373; // [rsp+F0h] [rbp-10h]
  int v1374; // [rsp+F4h] [rbp-Ch]
  unsigned int dwBytes; // [rsp+F8h] [rbp-8h] BYREF
  int dwBytes_4; // [rsp+FCh] [rbp-4h]
  int v1377; // [rsp+100h] [rbp+0h]
  int v1378; // [rsp+104h] [rbp+4h]
  int v1379; // [rsp+108h] [rbp+8h]
  int v1380; // [rsp+10Ch] [rbp+Ch]
  LPVOID v1381; // [rsp+110h] [rbp+10h]
  int v1382; // [rsp+118h] [rbp+18h]
  int v1383; // [rsp+11Ch] [rbp+1Ch]
  int v1384; // [rsp+120h] [rbp+20h]
  int v1385; // [rsp+124h] [rbp+24h]
  unsigned __int16 *v1386; // [rsp+128h] [rbp+28h]
  void *v1387; // [rsp+130h] [rbp+30h]
  int v1388; // [rsp+138h] [rbp+38h]
  size_t v1389; // [rsp+140h] [rbp+40h] BYREF
  void *v1390; // [rsp+148h] [rbp+48h]
  LPVOID v1391; // [rsp+150h] [rbp+50h]
  SIZE_T v1392; // [rsp+158h] [rbp+58h]
  unsigned int v1393; // [rsp+160h] [rbp+60h] BYREF
  LPVOID v1394; // [rsp+168h] [rbp+68h]
  unsigned int v1395; // [rsp+170h] [rbp+70h] BYREF
  unsigned int v1396; // [rsp+174h] [rbp+74h] BYREF
  unsigned int v1397; // [rsp+178h] [rbp+78h] BYREF
  unsigned int v1398; // [rsp+17Ch] [rbp+7Ch] BYREF
  void *v1399; // [rsp+180h] [rbp+80h]
  void *v1400; // [rsp+188h] [rbp+88h]
  SIZE_T v1401; // [rsp+190h] [rbp+90h]
  unsigned int v1402; // [rsp+198h] [rbp+98h]
  unsigned int v1403; // [rsp+19Ch] [rbp+9Ch] BYREF
  unsigned int v1404; // [rsp+1A0h] [rbp+A0h]
  LPVOID v1405; // [rsp+1A8h] [rbp+A8h]
  SIZE_T v1406; // [rsp+1B0h] [rbp+B0h]
  int v1407; // [rsp+1B8h] [rbp+B8h]
  int v1408; // [rsp+1BCh] [rbp+BCh]
  int v1409; // [rsp+1C0h] [rbp+C0h]
  void *v1410; // [rsp+1C8h] [rbp+C8h] BYREF
  void *v1411; // [rsp+1D0h] [rbp+D0h] BYREF
  LPVOID v1412; // [rsp+1D8h] [rbp+D8h]
  unsigned int v1413; // [rsp+1E0h] [rbp+E0h] BYREF
  unsigned int v1414; // [rsp+1E4h] [rbp+E4h] BYREF
  int v1415; // [rsp+1E8h] [rbp+E8h]
  unsigned int v1416; // [rsp+1ECh] [rbp+ECh] BYREF
  int v1417; // [rsp+1F0h] [rbp+F0h]
  unsigned int v1418; // [rsp+1F4h] [rbp+F4h] BYREF
  void *v1419; // [rsp+1F8h] [rbp+F8h] BYREF
  void *v1420; // [rsp+200h] [rbp+100h] BYREF
  int v1421; // [rsp+208h] [rbp+108h]
  unsigned int v1422; // [rsp+20Ch] [rbp+10Ch] BYREF
  unsigned __int64 v1423; // [rsp+210h] [rbp+110h]
  LPVOID v1424; // [rsp+218h] [rbp+118h]
  __int64 v1425; // [rsp+220h] [rbp+120h]
  unsigned __int64 v1426; // [rsp+228h] [rbp+128h]
  int v1427; // [rsp+230h] [rbp+130h]
  LPVOID v1428; // [rsp+238h] [rbp+138h] BYREF
  unsigned int *v1429; // [rsp+240h] [rbp+140h] BYREF
  unsigned int *v1430; // [rsp+248h] [rbp+148h] BYREF
  _DWORD *v1431; // [rsp+250h] [rbp+150h] BYREF
  LPVOID v1432; // [rsp+258h] [rbp+158h] BYREF
  LPVOID v1433; // [rsp+260h] [rbp+160h] BYREF
  unsigned int *v1434; // [rsp+268h] [rbp+168h] BYREF
  unsigned int *v1435; // [rsp+270h] [rbp+170h] BYREF
  __int64 *kk; // [rsp+278h] [rbp+178h] BYREF
  unsigned int *v1437; // [rsp+280h] [rbp+180h] BYREF
  _DWORD *v1438; // [rsp+288h] [rbp+188h] BYREF
  unsigned int v1439; // [rsp+290h] [rbp+190h] BYREF
  unsigned int v1440; // [rsp+294h] [rbp+194h]
  int v1441; // [rsp+298h] [rbp+198h]
  int v1442; // [rsp+29Ch] [rbp+19Ch]
  int v1443; // [rsp+2A0h] [rbp+1A0h]
  unsigned int v1444; // [rsp+2A4h] [rbp+1A4h]
  int v1445; // [rsp+2A8h] [rbp+1A8h]
  unsigned int v1446; // [rsp+2ACh] [rbp+1ACh] BYREF
  unsigned int v1447; // [rsp+2B0h] [rbp+1B0h]
  unsigned int v1448; // [rsp+2B4h] [rbp+1B4h]
  int v1449; // [rsp+2B8h] [rbp+1B8h]
  int v1450; // [rsp+2BCh] [rbp+1BCh]
  unsigned int v1451; // [rsp+2C0h] [rbp+1C0h]
  unsigned int v1452; // [rsp+2C4h] [rbp+1C4h] BYREF
  int v1453; // [rsp+2C8h] [rbp+1C8h] BYREF
  unsigned int v1454; // [rsp+2CCh] [rbp+1CCh]
  void *v1455; // [rsp+2D0h] [rbp+1D0h]
  _DWORD *v1456; // [rsp+2D8h] [rbp+1D8h]
  __int128 v1457; // [rsp+2E0h] [rbp+1E0h]
  int v1458; // [rsp+2F0h] [rbp+1F0h]
  unsigned int v1459; // [rsp+2F4h] [rbp+1F4h] BYREF
  unsigned int v1460; // [rsp+2F8h] [rbp+1F8h] BYREF
  int v1461; // [rsp+2FCh] [rbp+1FCh] BYREF
  unsigned int v1462; // [rsp+300h] [rbp+200h] BYREF
  unsigned int v1463; // [rsp+304h] [rbp+204h]
  unsigned int v1464; // [rsp+308h] [rbp+208h]
  int v1465; // [rsp+30Ch] [rbp+20Ch]
  int v1466; // [rsp+310h] [rbp+210h]
  unsigned int v1467; // [rsp+314h] [rbp+214h] BYREF
  int v1468; // [rsp+318h] [rbp+218h]
  unsigned int v1469; // [rsp+31Ch] [rbp+21Ch]
  char *v1470; // [rsp+320h] [rbp+220h] BYREF
  int Buffer; // [rsp+328h] [rbp+228h] BYREF
  void *v1472; // [rsp+330h] [rbp+230h] BYREF
  void *v1473; // [rsp+338h] [rbp+238h] BYREF
  int v1474; // [rsp+340h] [rbp+240h]
  __int128 v1475; // [rsp+348h] [rbp+248h]
  unsigned __int64 v1476; // [rsp+358h] [rbp+258h]
  LPVOID v1477; // [rsp+360h] [rbp+260h]
  void *v1478; // [rsp+368h] [rbp+268h] BYREF
  LPVOID v1479; // [rsp+370h] [rbp+270h]
  LPCWSTR v1480; // [rsp+378h] [rbp+278h]
  LPCWSTR v1481; // [rsp+380h] [rbp+280h]
  _DWORD *v1482; // [rsp+388h] [rbp+288h] BYREF
  void **v1483; // [rsp+390h] [rbp+290h] BYREF
  _BYTE *v1484; // [rsp+398h] [rbp+298h] BYREF
  LPCWSTR v1485; // [rsp+3A0h] [rbp+2A0h]
  void *v1486; // [rsp+3A8h] [rbp+2A8h] BYREF
  void *v1487; // [rsp+3B0h] [rbp+2B0h] BYREF
  LPVOID v1488; // [rsp+3B8h] [rbp+2B8h]
  LPCWSTR lpModuleName; // [rsp+3C0h] [rbp+2C0h]
  void *v1490; // [rsp+3C8h] [rbp+2C8h] BYREF
  __int64 v1491; // [rsp+3D0h] [rbp+2D0h]
  __int64 v1492; // [rsp+3D8h] [rbp+2D8h]
  int v1493; // [rsp+3E0h] [rbp+2E0h]
  int v1494; // [rsp+3E4h] [rbp+2E4h]
  int v1495; // [rsp+3E8h] [rbp+2E8h]
  int v1496; // [rsp+3ECh] [rbp+2ECh]
  int v1497; // [rsp+3F0h] [rbp+2F0h]
  int v1498; // [rsp+3F4h] [rbp+2F4h]
  int v1499; // [rsp+3F8h] [rbp+2F8h]
  int v1500; // [rsp+3FCh] [rbp+2FCh]
  int v1501; // [rsp+400h] [rbp+300h] BYREF
  int v1502; // [rsp+404h] [rbp+304h] BYREF
  int v1503; // [rsp+408h] [rbp+308h] BYREF
  int v1504; // [rsp+410h] [rbp+310h]
  unsigned int v1505; // [rsp+418h] [rbp+318h] BYREF
  unsigned int v1506; // [rsp+41Ch] [rbp+31Ch] BYREF
  unsigned int v1507; // [rsp+420h] [rbp+320h]
  unsigned int v1508; // [rsp+424h] [rbp+324h] BYREF
  unsigned int v1509; // [rsp+428h] [rbp+328h] BYREF
  unsigned int v1510; // [rsp+42Ch] [rbp+32Ch]
  unsigned int v1511; // [rsp+430h] [rbp+330h] BYREF
  unsigned int v1512; // [rsp+434h] [rbp+334h] BYREF
  unsigned int v1513; // [rsp+438h] [rbp+338h]
  int v1514; // [rsp+43Ch] [rbp+33Ch] BYREF
  int v1515; // [rsp+440h] [rbp+340h] BYREF
  int v1516; // [rsp+444h] [rbp+344h]
  unsigned int v1517; // [rsp+448h] [rbp+348h]
  unsigned int v1518; // [rsp+44Ch] [rbp+34Ch]
  int v1519[2]; // [rsp+450h] [rbp+350h] BYREF
  int v1520; // [rsp+458h] [rbp+358h] BYREF
  int v1521; // [rsp+45Ch] [rbp+35Ch] BYREF
  int v1522; // [rsp+460h] [rbp+360h] BYREF
  int v1523; // [rsp+464h] [rbp+364h] BYREF
  int v1524; // [rsp+468h] [rbp+368h] BYREF
  int v1525; // [rsp+46Ch] [rbp+36Ch] BYREF
  int v1526; // [rsp+470h] [rbp+370h] BYREF
  int v1527; // [rsp+474h] [rbp+374h] BYREF
  int v1528; // [rsp+478h] [rbp+378h]
  int v1529; // [rsp+480h] [rbp+380h] BYREF
  unsigned int v1530; // [rsp+484h] [rbp+384h] BYREF
  int v1531; // [rsp+488h] [rbp+388h] BYREF
  unsigned int v1532; // [rsp+48Ch] [rbp+38Ch] BYREF
  unsigned int v1533; // [rsp+490h] [rbp+390h] BYREF
  unsigned int v1534; // [rsp+494h] [rbp+394h] BYREF
  int v1535; // [rsp+498h] [rbp+398h] BYREF
  wchar_t *v1536; // [rsp+4A0h] [rbp+3A0h] BYREF
  wchar_t *String1; // [rsp+4A8h] [rbp+3A8h] BYREF
  int *v1538; // [rsp+4B0h] [rbp+3B0h] BYREF
  int *v1539; // [rsp+4B8h] [rbp+3B8h] BYREF
  int *v1540; // [rsp+4C0h] [rbp+3C0h] BYREF
  size_t v1541; // [rsp+4C8h] [rbp+3C8h] BYREF
  int *v1542; // [rsp+4D0h] [rbp+3D0h] BYREF
  int *v1543; // [rsp+4D8h] [rbp+3D8h] BYREF
  int *v1544; // [rsp+4E0h] [rbp+3E0h] BYREF
  LPVOID lpMem; // [rsp+4E8h] [rbp+3E8h]
  int *v1546; // [rsp+4F0h] [rbp+3F0h] BYREF
  void **v1547; // [rsp+4F8h] [rbp+3F8h] BYREF
  unsigned int v1548; // [rsp+500h] [rbp+400h] BYREF
  int *v1549; // [rsp+508h] [rbp+408h] BYREF
  int *v1550; // [rsp+510h] [rbp+410h] BYREF
  int *v1551; // [rsp+518h] [rbp+418h] BYREF
  LPVOID v1552; // [rsp+520h] [rbp+420h]
  _DWORD *v1553; // [rsp+528h] [rbp+428h] BYREF
  void *v1554; // [rsp+530h] [rbp+430h] BYREF
  int v1555; // [rsp+538h] [rbp+438h] BYREF
  unsigned int v1556; // [rsp+53Ch] [rbp+43Ch] BYREF
  int v1557; // [rsp+540h] [rbp+440h]
  int v1558; // [rsp+548h] [rbp+448h] BYREF
  unsigned int v1559; // [rsp+54Ch] [rbp+44Ch] BYREF
  int v1560; // [rsp+550h] [rbp+450h]
  int v1561; // [rsp+558h] [rbp+458h] BYREF
  int v1562; // [rsp+55Ch] [rbp+45Ch] BYREF
  int v1563; // [rsp+560h] [rbp+460h] BYREF
  int v1564; // [rsp+564h] [rbp+464h] BYREF
  int v1565; // [rsp+568h] [rbp+468h] BYREF
  int v1566; // [rsp+56Ch] [rbp+46Ch]
  int v1567; // [rsp+570h] [rbp+470h]
  int v1568[3]; // [rsp+574h] [rbp+474h] BYREF
  unsigned __int64 v1569; // [rsp+580h] [rbp+480h]
  unsigned __int64 v1570; // [rsp+588h] [rbp+488h]
  size_t pcchLength; // [rsp+590h] [rbp+490h] BYREF
  unsigned __int64 v1572; // [rsp+598h] [rbp+498h]
  void *v1573; // [rsp+5A0h] [rbp+4A0h] BYREF
  size_t v1574; // [rsp+5A8h] [rbp+4A8h]
  __int64 v1575; // [rsp+5B0h] [rbp+4B0h]
  size_t Size; // [rsp+5B8h] [rbp+4B8h]
  SIZE_T v1577; // [rsp+5C0h] [rbp+4C0h]
  unsigned __int64 v1578; // [rsp+5C8h] [rbp+4C8h]
  unsigned __int64 v1579; // [rsp+5D0h] [rbp+4D0h]
  size_t v1580; // [rsp+5D8h] [rbp+4D8h]
  size_t v1581; // [rsp+5E0h] [rbp+4E0h]
  unsigned __int64 v1582; // [rsp+5E8h] [rbp+4E8h]
  unsigned __int64 v1583; // [rsp+5F0h] [rbp+4F0h]
  SIZE_T v1584; // [rsp+5F8h] [rbp+4F8h]
  unsigned __int64 v1585; // [rsp+600h] [rbp+500h]
  unsigned __int16 *v1586; // [rsp+608h] [rbp+508h]
  unsigned __int16 *v1587; // [rsp+610h] [rbp+510h]
  unsigned __int16 *v1588; // [rsp+618h] [rbp+518h]
  _QWORD v1589[2]; // [rsp+620h] [rbp+520h] BYREF
  void *v1590; // [rsp+630h] [rbp+530h]
  unsigned __int64 v1591; // [rsp+638h] [rbp+538h]
  SIZE_T v1592; // [rsp+640h] [rbp+540h]
  __int64 *v1593; // [rsp+648h] [rbp+548h]
  __int64 v1594; // [rsp+650h] [rbp+550h]
  _OWORD *v1595; // [rsp+658h] [rbp+558h]
  __int64 v1596; // [rsp+660h] [rbp+560h]
  unsigned int *v1597; // [rsp+668h] [rbp+568h]
  unsigned int *v1598; // [rsp+670h] [rbp+570h]
  HMODULE phModule; // [rsp+678h] [rbp+578h] BYREF
  unsigned __int64 v1600; // [rsp+680h] [rbp+580h] BYREF
  unsigned __int64 v1601; // [rsp+688h] [rbp+588h] BYREF
  unsigned __int64 v1602; // [rsp+690h] [rbp+590h] BYREF
  int *v1603; // [rsp+698h] [rbp+598h]
  _DWORD *v1604; // [rsp+6A0h] [rbp+5A0h]
  _DWORD *v1605; // [rsp+6A8h] [rbp+5A8h]
  void *v1606; // [rsp+6B0h] [rbp+5B0h]
  int *v1607; // [rsp+6B8h] [rbp+5B8h]
  __int64 v1608; // [rsp+6C0h] [rbp+5C0h]
  __int64 v1609; // [rsp+6C8h] [rbp+5C8h] BYREF
  __int64 v1610; // [rsp+6D0h] [rbp+5D0h] BYREF
  __int64 v1611; // [rsp+6D8h] [rbp+5D8h] BYREF
  __int64 v1612; // [rsp+6E0h] [rbp+5E0h] BYREF
  __int64 v1613; // [rsp+6E8h] [rbp+5E8h] BYREF
  void *v1614; // [rsp+6F0h] [rbp+5F0h] BYREF
  void *v1615; // [rsp+6F8h] [rbp+5F8h]
  void *v1616; // [rsp+700h] [rbp+600h]
  unsigned __int64 v1617; // [rsp+708h] [rbp+608h]
  unsigned __int64 v1618; // [rsp+710h] [rbp+610h]
  SIZE_T v1619; // [rsp+718h] [rbp+618h]
  __int64 *v1620; // [rsp+720h] [rbp+620h]
  __int64 v1621; // [rsp+728h] [rbp+628h]
  _OWORD *v1622; // [rsp+730h] [rbp+630h]
  __int64 v1623; // [rsp+738h] [rbp+638h]
  unsigned int *v1624; // [rsp+740h] [rbp+640h]
  unsigned int *v1625; // [rsp+748h] [rbp+648h]
  HMODULE hModule; // [rsp+750h] [rbp+650h] BYREF
  unsigned __int64 v1627; // [rsp+758h] [rbp+658h] BYREF
  unsigned __int64 v1628; // [rsp+760h] [rbp+660h] BYREF
  unsigned __int64 v1629; // [rsp+768h] [rbp+668h] BYREF
  unsigned int v1630; // [rsp+770h] [rbp+670h]
  int v1631; // [rsp+774h] [rbp+674h]
  int v1632; // [rsp+778h] [rbp+678h]
  int *v1633; // [rsp+780h] [rbp+680h]
  void *Src; // [rsp+788h] [rbp+688h]
  _QWORD v1635[2]; // [rsp+790h] [rbp+690h] BYREF
  unsigned int v1636; // [rsp+7A0h] [rbp+6A0h]
  unsigned int v1637; // [rsp+7A4h] [rbp+6A4h]
  int v1638; // [rsp+7A8h] [rbp+6A8h]
  _QWORD v1639[2]; // [rsp+7B0h] [rbp+6B0h] BYREF
  int v1640; // [rsp+7C0h] [rbp+6C0h]
  unsigned int v1641; // [rsp+7C4h] [rbp+6C4h]
  int v1642; // [rsp+7C8h] [rbp+6C8h]
  __int64 v1643[5]; // [rsp+7D8h] [rbp+6D8h] BYREF
  void *v1644; // [rsp+800h] [rbp+700h] BYREF
  void *v1645; // [rsp+810h] [rbp+710h] BYREF
  unsigned __int64 *v1646; // [rsp+820h] [rbp+720h] BYREF
  void *v1647; // [rsp+830h] [rbp+730h] BYREF
  int *v1648; // [rsp+840h] [rbp+740h] BYREF
  _DWORD *v1649; // [rsp+850h] [rbp+750h] BYREF
  int *v1650; // [rsp+860h] [rbp+760h] BYREF
  void *v1651; // [rsp+870h] [rbp+770h] BYREF
  void *v1652; // [rsp+880h] [rbp+780h] BYREF
  unsigned __int64 *v1653; // [rsp+890h] [rbp+790h] BYREF
  int v1654; // [rsp+8A0h] [rbp+7A0h] BYREF
  int v1655; // [rsp+8A4h] [rbp+7A4h]
  void *v1656; // [rsp+8A8h] [rbp+7A8h]
  void *v1657; // [rsp+8B0h] [rbp+7B0h]
  void *v1658; // [rsp+8B8h] [rbp+7B8h]
  void *v1659; // [rsp+8C0h] [rbp+7C0h]
  void *v1660; // [rsp+8C8h] [rbp+7C8h]
  __int64 v1661; // [rsp+8D0h] [rbp+7D0h]
  int v1662; // [rsp+8D8h] [rbp+7D8h]
  __int128 v1663; // [rsp+8DCh] [rbp+7DCh] BYREF
  __int128 v1664; // [rsp+8ECh] [rbp+7ECh] BYREF
  unsigned int v1665; // [rsp+8FCh] [rbp+7FCh] BYREF
  unsigned int v1666; // [rsp+900h] [rbp+800h]
  unsigned int v1667; // [rsp+904h] [rbp+804h]
  unsigned int v1668; // [rsp+908h] [rbp+808h]
  _BYTE v1669[4]; // [rsp+910h] [rbp+810h] BYREF
  int v1670; // [rsp+914h] [rbp+814h]
  int v1671; // [rsp+918h] [rbp+818h]
  __int16 v1672; // [rsp+922h] [rbp+822h]
  __int64 v1673; // [rsp+928h] [rbp+828h]
  _BYTE v1674[4]; // [rsp+980h] [rbp+880h] BYREF
  int v1675; // [rsp+984h] [rbp+884h]
  int v1676; // [rsp+988h] [rbp+888h]
  unsigned __int16 *v1677; // [rsp+998h] [rbp+898h]
  _BYTE v1678[4]; // [rsp+9F0h] [rbp+8F0h] BYREF
  int v1679; // [rsp+9F4h] [rbp+8F4h]
  int v1680; // [rsp+9F8h] [rbp+8F8h]
  unsigned __int16 *v1681; // [rsp+A08h] [rbp+908h]
  _BYTE v1682[4]; // [rsp+A60h] [rbp+960h] BYREF
  int v1683; // [rsp+A64h] [rbp+964h]
  int v1684; // [rsp+A68h] [rbp+968h]
  unsigned __int16 *v1685; // [rsp+A78h] [rbp+978h]
  _BYTE v1686[4]; // [rsp+AD0h] [rbp+9D0h] BYREF
  int v1687; // [rsp+AD4h] [rbp+9D4h]
  int v1688; // [rsp+AD8h] [rbp+9D8h]
  SIZE_T v1689; // [rsp+AE8h] [rbp+9E8h]
  _BYTE v1690[24]; // [rsp+B40h] [rbp+A40h] BYREF
  SIZE_T v1691; // [rsp+B58h] [rbp+A58h]
  _BYTE v1692[24]; // [rsp+BB0h] [rbp+AB0h] BYREF
  SIZE_T v1693; // [rsp+BC8h] [rbp+AC8h]
  _BYTE v1694[24]; // [rsp+C20h] [rbp+B20h] BYREF
  SIZE_T v1695; // [rsp+C38h] [rbp+B38h]
  _BYTE v1696[24]; // [rsp+C90h] [rbp+B90h] BYREF
  SIZE_T v1697; // [rsp+CA8h] [rbp+BA8h]
  unsigned __int64 v1698; // [rsp+D00h] [rbp+C00h]
  __int64 v1699; // [rsp+D08h] [rbp+C08h]
  unsigned __int64 v1700; // [rsp+D10h] [rbp+C10h]
  __int64 v1701; // [rsp+D18h] [rbp+C18h]
  __int64 v1702; // [rsp+D20h] [rbp+C20h] BYREF
  __int64 v1703; // [rsp+D28h] [rbp+C28h]
  __int64 v1704; // [rsp+D30h] [rbp+C30h] BYREF
  __int64 v1705; // [rsp+D38h] [rbp+C38h]
  __int64 v1706; // [rsp+D40h] [rbp+C40h] BYREF
  __int64 v1707; // [rsp+D48h] [rbp+C48h]
  __int64 v1708; // [rsp+D50h] [rbp+C50h] BYREF
  __int64 v1709; // [rsp+D58h] [rbp+C58h]
  __int64 v1710; // [rsp+D60h] [rbp+C60h] BYREF
  unsigned int v1711; // [rsp+D68h] [rbp+C68h]
  int v1712; // [rsp+D6Ch] [rbp+C6Ch]
  _DWORD v1713[5]; // [rsp+D70h] [rbp+C70h] BYREF
  int v1714; // [rsp+D84h] [rbp+C84h] BYREF
  _DWORD v1715[3]; // [rsp+D8Ch] [rbp+C8Ch] BYREF
  _DWORD v1716[12]; // [rsp+D98h] [rbp+C98h] BYREF
  _DWORD v1717[12]; // [rsp+DC8h] [rbp+CC8h] BYREF
  _DWORD v1718[12]; // [rsp+DF8h] [rbp+CF8h] BYREF
  _DWORD v1719[12]; // [rsp+E28h] [rbp+D28h] BYREF
  _DWORD v1720[12]; // [rsp+E58h] [rbp+D58h] BYREF
  _DWORD v1721[5]; // [rsp+E88h] [rbp+D88h] BYREF
  char v1722[8]; // [rsp+E9Ch] [rbp+D9Ch] BYREF
  _DWORD v1723[3]; // [rsp+EA4h] [rbp+DA4h] BYREF
  _DWORD v1724[6]; // [rsp+EB0h] [rbp+DB0h] BYREF
  char v1725; // [rsp+ECAh] [rbp+DCAh]
  unsigned __int16 v1726[34]; // [rsp+ECCh] [rbp+DCCh] BYREF
  _DWORD v1727[6]; // [rsp+F10h] [rbp+E10h] BYREF
  char v1728; // [rsp+F2Ah] [rbp+E2Ah]
  unsigned __int16 v1729[34]; // [rsp+F2Ch] [rbp+E2Ch] BYREF
  _DWORD v1730[6]; // [rsp+F70h] [rbp+E70h] BYREF
  char v1731; // [rsp+F8Ah] [rbp+E8Ah]
  unsigned __int16 v1732[34]; // [rsp+F8Ch] [rbp+E8Ch] BYREF
  char v1733[12]; // [rsp+FD0h] [rbp+ED0h] BYREF
  unsigned int v1734; // [rsp+FDCh] [rbp+EDCh]
  _BYTE v1735[68]; // [rsp+FF0h] [rbp+EF0h] BYREF
  __int16 v1736; // [rsp+1034h] [rbp+F34h]
  unsigned __int16 v1737; // [rsp+1096h] [rbp+F96h]
  __int64 v1738; // [rsp+109Ch] [rbp+F9Ch]
  int v1739; // [rsp+10D0h] [rbp+FD0h] BYREF
  _DWORD v1740[14]; // [rsp+10D8h] [rbp+FD8h] BYREF
  _QWORD v1741[6]; // [rsp+1110h] [rbp+1010h] BYREF
  _QWORD v1742[20]; // [rsp+1140h] [rbp+1040h] BYREF
  int v1743; // [rsp+11E0h] [rbp+10E0h] BYREF
  __int16 v1744; // [rsp+11E4h] [rbp+10E4h]
  _BYTE v1745[176]; // [rsp+11F0h] [rbp+10F0h] BYREF
  WCHAR Filename[264]; // [rsp+12A0h] [rbp+11A0h] BYREF

  LODWORD(v0) = 0;
  v1466 = 0;
  v1554 = 0LL;
  v1427 = 0;
  v1465 = 0;
  v1448 = 0;
  v1428 = 0LL;
  v1407 = 0;
  while ( _InterlockedCompareExchange(&dword_180037C98, 1, 0) )
    ;
  v1 = dword_180037A50;
  v1417 = -1;
  if ( dword_180037A50 )
    goto LABEL_48;
  v1328 = 0;
  lpModuleName = 0LL;
  v1578 = 0LL;
  v2 = (char *)MemoryAlloc(0x338uLL);
  v1372 = v2;
  if ( v2 )
  {
    v3 = 0;
    v1385 = 0;
    v4 = 103LL;
    v1379 = 0;
    v5 = 0;
    v6 = v2 + 7;
    v7 = 0;
    v8 = (unsigned __int8 *)&unk_18002DD92;
    v9 = -1;
    do
    {
      v10 = *(v8 - 1) | (*(v8 - 2) << 8);
      v11 = v8[2] << 8;
      v12 = *v8;
      v8 += 8;
      v13 = *(v8 - 7) | ((v12 | (v10 << 8)) << 8);
      v14 = v13 ^ v7;
      v15 = *(v8 - 3) | ((*(v8 - 4) | ((*(v8 - 5) | v11) << 8)) << 8);
      v16 = v14 ^ v15 ^ v3 ^ 0xAC987321;
      v17 = (__ROL4__(v16, 10) + 4991 * __ROL4__(v16 + 1419157410, 5)) ^ v14;
      v18 = (43881 * __ROR4__(v17 + 133239679, 9) - __ROL4__(v17, 2)) ^ v16;
      v19 = (24670 * v18 - (v18 >> 13) - 123127970) ^ v17;
      v20 = (2033 * __ROL4__(v19 ^ 0xAB69, 6) - __ROL4__(v19, 2)) ^ v18;
      v21 = (133239679 - (v20 ^ 0xAB69605E)) ^ v19;
      v22 = (43881 * (v21 ^ 0x137F)) ^ __ROR4__(v21, 6) ^ v20;
      v23 = (__ROL4__(v22, 2) + 24670 * __ROR4__(v22 + 133239679, 15)) ^ v21;
      v24 = (2033 * __ROR4__(v23 + 1419157410, 14) - __ROL4__(v23, 8)) ^ v22;
      v25 = __ROR4__(v24, 10) ^ (4991 * __ROR4__(v24 ^ 0xAB69605E, 12)) ^ v23;
      v26 = (v25 >> 10) ^ (43881 * (v25 ^ 0x7F1)) ^ v24;
      v27 = (2033 * (__ROR4__(~v26, 5) + 24670)) ^ v25;
      v28 = v26 ^ (v27 - 2033) ^ 0xAB69605E;
      v29 = ((v28 >> 2) + 4991 * __ROL4__(v26 ^ (v27 - 2033) ^ 0xAB6967AF, 2)) ^ v27;
      v30 = (__ROL4__(v29, 7) + 43881 * __ROR4__(v29 - 133239679, 6)) ^ v28;
      v31 = (24670 * (v30 ^ 0x137F) + __ROR4__(v30, 9)) ^ v29;
      v32 = (__ROL4__(v31, 7) + 2033 * __ROL4__(v31 ^ 0xAB69, 5)) ^ v30;
      v33 = v32 ^ v31 ^ 0xAC987321;
      v34 = (4991 * __ROR4__(v33, 3) - 219010071) ^ v32;
      v35 = (24670 * __ROR4__(v34 - 133239679, 1) - __ROR4__(v34, 6)) ^ v33;
      v36 = (__ROL4__(v35, 14) + 2033 * __ROL4__(v35 - 1419157410, 3)) ^ v34;
      v37 = (4991 * __ROL4__(v36 - 1419157410, 15) - __ROR4__(v36, 14)) ^ v35;
      v38 = (v37 >> 3) ^ (43881 * (v37 ^ 0x605E)) ^ v36;
      v1379 = v9 ^ v38;
      v9 = v15;
      v39 = v5 ^ __ROL4__(v38, 2) ^ (24670 * __ROL4__(v38 ^ 0x7F1137F, 4));
      v5 = v13;
      v1385 = v39 ^ v37;
      *(v6 - 4) = v39 ^ v37;
      v1385 = __ROR4__(v1385, 8);
      *v6 = v1379;
      v6 += 8;
      v1379 = __ROR4__(v1379, 8);
      *(v6 - 13) = v1385;
      v1385 = __ROR4__(v1385, 8);
      *(v6 - 9) = v1379;
      v1379 = __ROR4__(v1379, 8);
      *(v6 - 14) = v1385;
      v1385 = __ROR4__(v1385, 8);
      *(v6 - 10) = v1379;
      v1379 = __ROR4__(v1379, 8);
      *(v6 - 15) = v1385;
      *(v6 - 11) = v1379;
      v7 = __ROR4__(v1385, 8);
      v3 = __ROR4__(v1379, 8);
      v1385 = v7;
      v1379 = v3;
      --v4;
    }
    while ( v4 );
    v40 = v1372;
    LODWORD(v0) = 0;
    v41 = 0LL;
    v42 = 0;
    v43 = 0;
    do
      v42 ^= *((_BYTE *)v1372 + v41++);
    while ( v41 < 0x338 );
    if ( v42 == 64LL )
    {
      lpModuleName = (LPCWSTR)v1372;
      v44 = 0;
      v40 = 0LL;
      v1578 = 824LL;
    }
    else
    {
      v44 = -1073425151;
    }
    if ( v40 )
      MemoryFree(v40);
    if ( v44 >= 0 )
    {
      i = lpModuleName;
      HIBYTE(lpModuleName[v1578 / 2 - 1]) = 0;
      memset_0(&unk_180037C20, 0, 0x60uLL);
      if ( !*(_BYTE *)i )
        goto LABEL_39;
      v46 = 0;
      while ( 1 )
      {
        v47 = i;
        v48 = -1LL;
        do
          ++v48;
        while ( i[v48] );
        v49 = &i[v48];
        v50 = (char *)&unk_180037C20 + 24 * v46;
        if ( !GetModuleHandleExW(0, v47, (HMODULE *)v50) )
          break;
        v43 = 0;
        if ( **(_WORD **)v50 == 23117
          && (v51 = *(int *)(*(_QWORD *)v50 + 60LL), (unsigned int)v51 < 0x10000000)
          && (v52 = *(_QWORD *)v50 + v51, v52 >= *(_QWORD *)v50)
          && *(_DWORD *)v52 == 17744 )
        {
          if ( ((*(_WORD *)(v52 + 24) - 267) & 0xFEFF) != 0 )
          {
            v43 = -1073741811;
          }
          else
          {
            *(_QWORD *)(v50 + 12) = *(_QWORD *)(v52 + 136);
            *((_DWORD *)v50 + 2) = *(_DWORD *)(v52 + 80);
          }
        }
        else
        {
          v43 = -1073741701;
        }
        v53 = *(_DWORD *)(v49 + 1);
        v54 = 0;
        for ( i = v49 + 3; v54 < v53; v1328 = v58 + 1 )
        {
          v55 = (const CHAR *)i;
          v56 = -1LL;
          do
            ++v56;
          while ( *((_BYTE *)i + v56) );
          i = (LPCWSTR)((char *)i + v56 + 1);
          if ( v43 < 0 )
          {
            v58 = v1328;
          }
          else
          {
            ProcAddress = GetProcAddress(*(HMODULE *)v50, v55);
            if ( !ProcAddress )
              goto LABEL_39;
            v58 = v1328;
            off_180037000[v1328] = ProcAddress;
          }
          ++v54;
        }
        ++v46;
        if ( !*(_BYTE *)i )
          goto LABEL_39;
      }
    }
  }
  v43 = -1073741702;
LABEL_39:
  if ( lpModuleName )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, (LPVOID)lpModuleName);
  }
  if ( v43 >= 0 )
  {
    v1 = dword_180037A50;
LABEL_48:
    dword_180037A50 = v1 + 1;
    goto LABEL_49;
  }
  v60 = 4LL;
  v61 = (HMODULE *)&unk_180037C20;
  do
  {
    if ( *v61 )
      FreeLibrary(*v61);
    v61 += 3;
    --v60;
  }
  while ( v60 );
  memset_0(&unk_180037C20, 0, 0x60uLL);
  memcpy_0(off_180037000, off_18002C340, 0x170uLL);
LABEL_49:
  v62 = 0;
  _InterlockedExchange(&dword_180037C98, 0);
  v63 = 0;
  String1 = 0LL;
  v1536 = 0LL;
  if ( !NtCurrentPeb()->SessionId )
    goto LABEL_97;
  v64 = off_180037110[0]();
  if ( !v64 )
  {
LABEL_51:
    LastError = GetLastError();
    v63 = LastError;
    if ( LastError > 0 )
      v63 = (unsigned __int16)LastError | 0x80070000;
    if ( v63 >= 0 )
      v63 = -2147467259;
    goto LABEL_98;
  }
  v1473 = 0LL;
  v66 = 0LL;
  for ( j = 0LL; ; v1473 = j )
  {
    v68 = 0LL;
    if ( j )
      v68 = j;
    if ( ((unsigned int (__fastcall *)(__int64, __int64, void *, __int64, unsigned int *))off_180037130[0])(
           v64,
           2LL,
           v68,
           v66,
           &v1460) )
    {
      String1 = (wchar_t *)j;
      goto LABEL_70;
    }
    v69 = GetLastError();
    if ( v69 != 122 )
      break;
    if ( j )
      goto LABEL_64;
    j = MemoryAlloc(v1460);
    SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1473);
    if ( !j )
    {
      v63 = -2147024882;
LABEL_70:
      v1473 = 0LL;
      goto LABEL_71;
    }
    v66 = v1460;
  }
  if ( !v69 )
  {
LABEL_64:
    v63 = -2147467259;
    goto LABEL_71;
  }
  if ( v69 > 0 )
    v63 = (unsigned __int16)v69 | 0x80070000;
  else
    v63 = v69;
LABEL_71:
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1473);
  if ( v63 >= 0 )
  {
    CurrentThreadId = GetCurrentThreadId();
    v71 = ((__int64 (__fastcall *)(_QWORD))off_180037128[0])(CurrentThreadId);
    if ( !v71 )
      goto LABEL_51;
    v1472 = 0LL;
    v63 = 0;
    v72 = 0LL;
    for ( k = 0LL; ; v1472 = k )
    {
      v74 = 0LL;
      if ( k )
        v74 = k;
      if ( ((unsigned int (__fastcall *)(__int64, __int64, void *, __int64, unsigned int *))off_180037130[0])(
             v71,
             2LL,
             v74,
             v72,
             &v1459) )
      {
        v1536 = (wchar_t *)k;
        goto LABEL_88;
      }
      v75 = GetLastError();
      if ( v75 != 122 )
        break;
      if ( k )
        goto LABEL_82;
      k = MemoryAlloc(v1459);
      SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1472);
      if ( !k )
      {
        v63 = -2147024882;
LABEL_88:
        v1472 = 0LL;
        goto LABEL_89;
      }
      v72 = v1459;
    }
    if ( !v75 )
    {
LABEL_82:
      v63 = -2147467259;
      goto LABEL_89;
    }
    v63 = v75 > 0 ? (unsigned __int16)v75 | 0x80070000 : v75;
LABEL_89:
    SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1472);
    if ( v63 >= 0 )
    {
      if ( String1 && !wcscmp_0(String1, L"WinSta0") && v1536 && !wcscmp_0(v1536, L"Default") )
      {
        Buffer = 0;
        CurrentProcess = GetCurrentProcess();
        if ( !GetProcessMitigationPolicy(CurrentProcess, ProcessSystemCallFilterPolicy, &Buffer, 4uLL) )
          goto LABEL_51;
        if ( (Buffer & 0xF) == 0 )
          v62 = 1;
      }
LABEL_97:
      v1407 = v62;
    }
  }
LABEL_98:
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1536);
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&String1);
  v77 = v1407;
  if ( v63 < 0 )
    v77 = 0;
  v1407 = v77;
  v1448 = 0;
  v78 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v1428, v78);
  v1400 = v1428;
  if ( v1428 )
  {
    v1474 = 0;
    v1360 = 0;
    v1361 = 0LL;
    v80 = 0LL;
    v1423 = 0LL;
    v81 = 0LL;
    v1424 = 0LL;
    Src = &unk_180037340;
    v1421 = 0;
    Size = 160LL;
    v82 = GetProcessHeap();
    v83 = HeapAlloc(v82, 8u, 0xA0uLL);
    v1401 = 3LL;
    v1372 = v83;
    v84 = (unsigned __int16 *)v83;
    if ( !v83 )
    {
      v79 = -1073741801;
      v1276 = -1073741801;
      goto LABEL_683;
    }
    memcpy_0(v83, Src, Size);
    v85 = (unsigned int)Size;
    v80 = v84;
    v1301 = v84;
    v1574 = 8LL;
    v1590 = &unk_180037280;
    v86 = GetProcessHeap();
    v87 = HeapAlloc(v86, 8u, 8uLL);
    v1362 = (SIZE_T)v87;
    v88 = (SIZE_T)v87;
    if ( !v87 )
    {
      v79 = -1073741801;
      v81 = 0LL;
      v1276 = -1073741801;
      goto LABEL_683;
    }
    memcpy_0(v87, v1590, v1574);
    v89 = v1574;
    v1314 = v88;
    v1585 = __rdtsc();
    dwBytes = 0;
    v90 = RtlUIntAdd(4u, 4, &v1521);
    v91 = v1408;
    v79 = v90;
    v1276 = v90;
    if ( v90 >= 0 )
      v91 = v1521;
    v1408 = v91;
    if ( v90 < 0 )
      goto LABEL_682;
    v92 = RtlUIntAdd(0, v91, (int *)&dwBytes);
    v79 = v92 | 0x10000000;
    v1276 = v92 | 0x10000000;
    if ( v92 < 0 )
      goto LABEL_682;
    v94 = RtlUIntAdd(v93, v85, &v1522);
    v1276 = v94;
    v79 = v94;
    if ( v94 >= 0 )
      v91 = v1522;
    v1408 = v91;
    if ( v94 < 0 )
      goto LABEL_682;
    v95 = RtlUIntAdd(dwBytes, v91, (int *)&dwBytes);
    v79 = v97 | v95;
    v1276 = v97 | v95;
    if ( (v97 | v95) < 0 )
      goto LABEL_682;
    v98 = RtlUIntAdd(v96, v89, &v1523);
    v1276 = v98;
    v79 = v98;
    if ( v98 >= 0 )
      v91 = v1523;
    v1408 = v91;
    if ( v98 < 0 )
      goto LABEL_682;
    v99 = RtlUIntAdd(dwBytes, v91, (int *)&dwBytes);
    v79 = v101 | v99;
    v1276 = v101 | v99;
    if ( (v101 | v99) < 0 )
      goto LABEL_682;
    v102 = RtlUIntAdd(v100, v100 + 4, &v1524);
    v1276 = v102;
    v79 = v102;
    if ( v102 >= 0 )
      v91 = v1524;
    v1408 = v91;
    if ( v102 < 0 )
      goto LABEL_682;
    v103 = RtlUIntAdd(dwBytes, v91, (int *)&dwBytes);
    v79 = v106 | v103;
    v1276 = v106 | v103;
    if ( (v106 | v103) < 0 )
      goto LABEL_682;
    if ( StringCchLengthW(v105, v104, &pcchLength) < 0 )
    {
LABEL_123:
      v79 = -1073741762;
      goto LABEL_681;
    }
    v108 = RtlUIntAdd(v107, 2 * (int)++pcchLength, &v1525);
    v1276 = v108;
    v79 = v108;
    if ( v108 >= 0 )
      v91 = v1525;
    v1408 = v91;
    if ( v108 < 0 )
      goto LABEL_682;
    v109 = RtlUIntAdd(dwBytes, v91, (int *)&dwBytes);
    v79 = v111 | v109;
    v1276 = v111 | v109;
    if ( (v111 | v109) < 0 )
      goto LABEL_682;
    v112 = RtlUIntAdd(v110, v110, &v1526);
    v1276 = v112;
    v79 = v112;
    if ( v112 >= 0 )
      v91 = v1526;
    v1408 = v91;
    if ( v112 < 0 )
      goto LABEL_682;
    v113 = RtlUIntAdd(dwBytes, v91, (int *)&dwBytes);
    v79 = v115 | v113;
    v1276 = v115 | v113;
    if ( (v115 | v113) < 0 )
      goto LABEL_682;
    v116 = RtlUIntAdd(v114, v114, &v1527);
    v1276 = v116;
    v79 = v116;
    if ( v116 >= 0 )
      v91 = v1527;
    v1408 = v91;
    if ( v116 < 0 )
      goto LABEL_682;
    v117 = RtlUIntAdd(dwBytes, v91, (int *)&dwBytes);
    v79 = v118 | v117;
    v1276 = v118 | v117;
    if ( (v118 | v117) < 0 )
      goto LABEL_682;
    v1360 = dwBytes;
    v119 = dwBytes;
    v120 = GetProcessHeap();
    v121 = HeapAlloc(v120, 8u, v119);
    v122 = v121;
    if ( !v121 )
    {
      v79 = -1073741801;
      goto LABEL_681;
    }
    v1361 = v121;
    v1359 = 0;
    v1528 = 0;
    v79 = RtlULongLongAdd((unsigned __int64)v121, 4LL, v1643);
    v1276 = v79;
    v124 = 0;
    if ( v79 >= 0 )
    {
      if ( v122 + 2 > (_DWORD *)((char *)v122 + v1360) )
        goto LABEL_140;
      v125 = (_DWORD *)v1643[0];
      *v122 = v123;
      *v125 = v1528;
      v124 = 1;
      v1359 = 1;
    }
    if ( v79 < 0 )
      goto LABEL_682;
    if ( (_DWORD)v85 )
    {
      if ( v1361 )
      {
        v129 = (int *)v1361;
        v1538 = (int *)v1361;
        if ( v124 )
        {
          while ( 1 )
          {
            v130 = RtlUIntAdd(v123, *v129, (int *)&v1530);
            v1276 = v130;
            v79 = v130;
            if ( v130 >= 0 )
              v131 = v1530;
            v1442 = v131;
            if ( v130 < 0 )
              break;
            v1276 = RtlULongLongAdd((unsigned __int64)v129, v131, (__int64 *)&v1538);
            v79 = v1276;
            if ( v1276 < 0 )
              break;
            v129 = v1538;
            if ( v132 + 1 >= v1359 )
              goto LABEL_156;
          }
        }
        else
        {
LABEL_156:
          v1276 = RtlULongLongAdd((unsigned __int64)v129, v123, (__int64 *)&v1644);
          v79 = v1276;
          if ( v1276 >= 0 )
          {
            if ( (char *)v129 + v85 + 4 > (char *)v1361 + v1360 )
              goto LABEL_140;
            v133 = v1372;
            v134 = v1644;
            *v129 = v85;
            memcpy_0(v134, v133, v85);
            ++v1359;
            v123 = 4LL;
          }
        }
      }
      else
      {
        v126 = RtlUIntAdd(v123, v85, &v1529);
        v127 = v1442;
        v79 = v126;
        v1276 = v126;
        if ( v126 >= 0 )
          v127 = v1529;
        v1442 = v127;
        if ( v126 >= 0 )
        {
          v1276 = RtlUIntAdd(v1360, v127, (int *)&v1360);
          v79 = v1276;
          if ( v1276 >= 0 )
          {
            v1359 += v128;
            goto LABEL_161;
          }
        }
      }
    }
    else
    {
      v79 = -1073741811;
      v1276 = -1073741811;
    }
    if ( v79 < 0 )
      goto LABEL_682;
LABEL_161:
    if ( v89 )
    {
      if ( v1361 )
      {
        v138 = (int *)v1361;
        v1539 = (int *)v1361;
        if ( v1359 )
        {
          while ( 1 )
          {
            v139 = RtlUIntAdd(v123, *v138, (int *)&v1532);
            v1276 = v139;
            v79 = v139;
            if ( v139 >= 0 )
              v140 = v1532;
            v1441 = v140;
            if ( v139 < 0 )
              break;
            v1276 = RtlULongLongAdd((unsigned __int64)v138, v140, (__int64 *)&v1539);
            v79 = v1276;
            if ( v1276 < 0 )
              break;
            v138 = v1539;
            if ( v141 + 1 >= v1359 )
              goto LABEL_174;
          }
        }
        else
        {
LABEL_174:
          v1276 = RtlULongLongAdd((unsigned __int64)v138, v123, (__int64 *)&v1645);
          v79 = v1276;
          if ( v1276 >= 0 )
          {
            if ( (char *)v138 + v89 + 4 > (char *)v1361 + v1360 )
              goto LABEL_140;
            v142 = (const void *)v1362;
            v143 = v1645;
            *v138 = v89;
            memcpy_0(v143, v142, v89);
            ++v1359;
          }
        }
      }
      else
      {
        v135 = RtlUIntAdd(v123, v89, &v1531);
        v136 = v1441;
        v79 = v135;
        v1276 = v135;
        if ( v135 >= 0 )
          v136 = v1531;
        v1441 = v136;
        if ( v135 >= 0 )
        {
          v1276 = RtlUIntAdd(v1360, v136, (int *)&v1360);
          v79 = v1276;
          if ( v1276 >= 0 )
          {
            ++v1359;
            goto LABEL_180;
          }
        }
      }
    }
    else
    {
      v79 = -1073741811;
      v1276 = -1073741811;
    }
    if ( v79 < 0 )
      goto LABEL_682;
    v137 = 4LL;
LABEL_180:
    v1591 = v1585;
    if ( v1361 )
    {
      v147 = (int *)v1361;
      v1540 = (int *)v1361;
      if ( v1359 )
      {
        while ( 1 )
        {
          v148 = RtlUIntAdd(v137, *v147, (int *)&v1534);
          v1276 = v148;
          v79 = v148;
          if ( v148 >= 0 )
            v149 = v1534;
          v1440 = v149;
          if ( v148 < 0 )
            break;
          v1276 = RtlULongLongAdd((unsigned __int64)v147, v149, (__int64 *)&v1540);
          v79 = v1276;
          if ( v1276 < 0 )
            break;
          v147 = v1540;
          if ( v150 + 1 >= v1359 )
            goto LABEL_192;
        }
      }
      else
      {
LABEL_192:
        v1276 = RtlULongLongAdd((unsigned __int64)v147, v137, (__int64 *)&v1646);
        v79 = v1276;
        if ( v1276 >= 0 )
        {
          v145 = (const wchar_t *)((char *)v1361 + v1360);
          if ( v147 + 3 > (int *)v145 )
            goto LABEL_140;
          v151 = v1646;
          *v147 = 8;
          *v151 = v1591;
          ++v1359;
        }
      }
    }
    else
    {
      v144 = RtlUIntAdd(v137, 8, (int *)&v1533);
      v146 = v1440;
      v79 = v144;
      v1276 = v144;
      if ( v144 >= 0 )
        v146 = v1533;
      v1440 = v146;
      if ( v144 >= 0 )
      {
        v1276 = RtlUIntAdd(v1360, v146, (int *)&v1360);
        v79 = v1276;
        if ( v1276 >= 0 )
        {
          ++v1359;
          goto LABEL_196;
        }
      }
    }
    if ( v79 < 0 )
      goto LABEL_682;
LABEL_196:
    if ( StringCchLengthW(v145, v146, &v1541) < 0 )
      goto LABEL_123;
    v1276 = RtlULongLongAdd(v1541, 1LL, (__int64 *)&v1541);
    v79 = v1276;
    if ( v1276 >= 0 )
    {
      if ( 2 * (_DWORD)v1541 )
      {
        if ( v1361 )
        {
          v155 = (int *)v1361;
          v1542 = (int *)v1361;
          if ( v1359 )
          {
            while ( 1 )
            {
              v156 = RtlUIntAdd(4u, *v155, (int *)&v1548);
              v1276 = v156;
              v79 = v156;
              if ( v156 >= 0 )
                v158 = v1548;
              v1445 = v158;
              if ( v156 < 0 )
                break;
              v1276 = RtlULongLongAdd((unsigned __int64)v155, v158, (__int64 *)&v1542);
              v79 = v1276;
              if ( v1276 < 0 )
                goto LABEL_215;
              v155 = v1542;
              if ( v159 + 1 >= v1359 )
                goto LABEL_211;
            }
            v152 = v157;
          }
          else
          {
LABEL_211:
            v1276 = RtlULongLongAdd((unsigned __int64)v155, 4LL, (__int64 *)&v1647);
            v79 = v1276;
            if ( v1276 >= 0 )
            {
              if ( (char *)v155 + v160 + 4 <= (char *)v1361 + v1360 )
              {
                v161 = v1647;
                *v155 = v160;
                memcpy_0(v161, L"TabletPCInputPanel-EnableTIPSynced", (unsigned int)v160);
                ++v1359;
LABEL_215:
                v152 = 4LL;
              }
              else
              {
                v79 = -1073741789;
                v1276 = -1073741789;
              }
            }
          }
        }
        else
        {
          v153 = RtlUIntAdd(v152, 2 * (int)v1541, &v1535);
          v154 = v1445;
          v79 = v153;
          v1276 = v153;
          if ( v153 >= 0 )
            v154 = v1535;
          v1445 = v154;
          if ( v153 >= 0 )
          {
            v1276 = RtlUIntAdd(v1360, v154, (int *)&v1360);
            v79 = v1276;
            if ( v1276 >= 0 )
            {
              ++v1359;
              v79 = 0;
              v1276 = 0;
            }
          }
        }
      }
      else
      {
        v79 = -1073741811;
        v1276 = -1073741811;
      }
    }
    if ( v79 < 0 )
      goto LABEL_682;
    v1557 = v1407;
    if ( v1361 )
    {
      v164 = (int *)v1361;
      v1543 = (int *)v1361;
      if ( v1359 )
      {
        while ( 1 )
        {
          v165 = RtlUIntAdd(v152, *v164, (int *)&v1556);
          v1276 = v165;
          v79 = v165;
          if ( v165 >= 0 )
            v166 = v1556;
          v1449 = v166;
          if ( v165 < 0 )
            break;
          v1276 = RtlULongLongAdd((unsigned __int64)v164, v166, (__int64 *)&v1543);
          v79 = v1276;
          if ( v1276 < 0 )
            break;
          v164 = v1543;
          if ( v167 + 1 >= v1359 )
            goto LABEL_231;
        }
      }
      else
      {
LABEL_231:
        v1276 = RtlULongLongAdd((unsigned __int64)v164, v152, (__int64 *)&v1648);
        v79 = v1276;
        if ( v1276 >= 0 )
        {
          if ( v164 + 2 > (int *)((char *)v1361 + v1360) )
            goto LABEL_233;
          v168 = v1648;
          *v164 = v152;
          *v168 = v1557;
          ++v1359;
        }
      }
    }
    else
    {
      v162 = RtlUIntAdd(v152, v152, &v1555);
      v163 = v1449;
      v79 = v162;
      v1276 = v162;
      if ( v162 >= 0 )
        v163 = v1555;
      v1449 = v163;
      if ( v162 >= 0 )
      {
        v1276 = RtlUIntAdd(v1360, v163, (int *)&v1360);
        v79 = v1276;
        if ( v1276 >= 0 )
        {
          ++v1359;
LABEL_236:
          v1560 = v152;
          if ( !v1361 )
          {
            v169 = RtlUIntAdd(v152, v152, &v1558);
            v170 = v1450;
            v79 = v169;
            v1276 = v169;
            if ( v169 >= 0 )
              v170 = v1558;
            v1450 = v170;
            if ( v169 >= 0 )
            {
              v1276 = RtlUIntAdd(v1360, v170, (int *)&v1360);
              v79 = v1276;
              if ( v1276 >= 0 )
              {
                ++v1359;
                goto LABEL_252;
              }
            }
            goto LABEL_251;
          }
          v171 = (int *)v1361;
          v1544 = (int *)v1361;
          if ( v1359 )
          {
            do
            {
              v172 = RtlUIntAdd(v152, *v171, (int *)&v1559);
              v1276 = v172;
              v79 = v172;
              if ( v172 >= 0 )
                v173 = v1559;
              v1450 = v173;
              if ( v172 < 0 )
                goto LABEL_251;
              v1276 = RtlULongLongAdd((unsigned __int64)v171, v173, (__int64 *)&v1544);
              v79 = v1276;
              if ( v1276 < 0 )
                goto LABEL_251;
              v171 = v1544;
            }
            while ( v174 + 1 < v1359 );
          }
          v1276 = RtlULongLongAdd((unsigned __int64)v171, v152, (__int64 *)&v1649);
          v79 = v1276;
          if ( v1276 < 0 )
          {
LABEL_251:
            if ( v79 < 0 )
              goto LABEL_682;
LABEL_252:
            v176 = RtlUIntAdd(v152, v152, &v1561);
            v178 = v1415;
            v79 = v176;
            v1276 = v176;
            if ( v176 >= 0 )
              v178 = v1561;
            v1415 = v178;
            if ( v176 < 0 )
              goto LABEL_277;
            v1398 = v178;
            v179 = RtlUIntAdd(v177, 8, &v1562);
            v1276 = v179;
            v181 = v180;
            v79 = v179;
            if ( v179 >= 0 )
              v181 = v1562;
            v1415 = v181;
            if ( v179 < 0 )
              goto LABEL_277;
            v1276 = RtlUIntAdd(v180, v181, (int *)&v1398);
            v79 = v1276;
            if ( v1276 < 0 )
              goto LABEL_277;
            v183 = RtlUIntAdd(v182, v182, &v1563);
            v1276 = v183;
            v79 = v183;
            if ( v183 >= 0 )
              v181 = v1563;
            v1415 = v181;
            if ( v183 < 0 )
              goto LABEL_277;
            v1276 = RtlUIntAdd(v1398, v181, (int *)&v1398);
            v79 = v1276;
            if ( v1276 < 0 )
              goto LABEL_277;
            v185 = RtlUIntAdd(v184, v184, &v1564);
            v1276 = v185;
            v79 = v185;
            if ( v185 >= 0 )
              v181 = v1564;
            v1415 = v181;
            if ( v185 < 0 )
              goto LABEL_277;
            v1276 = RtlUIntAdd(v1398, v181, (int *)&v1398);
            v79 = v1276;
            if ( v1276 < 0 )
              goto LABEL_277;
            v187 = RtlUIntAdd(v186, v186, &v1565);
            v1276 = v187;
            v79 = v187;
            if ( v187 >= 0 )
              v181 = v1565;
            v1415 = v181;
            if ( v187 < 0 )
              goto LABEL_277;
            v1276 = RtlUIntAdd(v1398, v181, (int *)&v1398);
            v79 = v1276;
            if ( v1276 < 0 )
              goto LABEL_277;
            v189 = RtlUIntAdd(v188, v188, &v1453);
            v1276 = v189;
            v79 = v189;
            if ( v189 >= 0 )
              v181 = v1453;
            v1415 = v181;
            if ( v189 < 0 )
            {
LABEL_277:
              v190 = v1453;
            }
            else
            {
              v79 = RtlUIntAdd(v1398, v181, (int *)&v1398);
              v1276 = v79;
              v190 = v1453;
              if ( v79 >= 0 )
                v190 = v1398;
            }
            v1335 = v190;
            if ( v79 < 0 )
              goto LABEL_682;
            v191 = 0LL;
            v1405 = 0LL;
            v192 = 0LL;
            v1479 = 0LL;
            v1381 = 0LL;
            v1343 = 0;
            v1391 = 0LL;
            v1404 = 0;
            v1412 = 0LL;
            v1394 = 0LL;
            v1454 = 0;
            v1583 = __rdtsc();
            v1414 = 8;
            v193 = RtlUIntAdd(8u, v1360, (int *)&v1414);
            if ( v193 >= 0 )
            {
              v194 = (v1414 + 7) & 0xFFFFFFF8;
              if ( v194 >= v1414 )
              {
                v1414 = (v1414 + 7) & 0xFFFFFFF8;
                v195 = v194;
                v196 = GetProcessHeap();
                v197 = HeapAlloc(v196, 8u, v195);
                if ( v197 )
                {
                  v1490 = v197;
                  *v197 = v1359;
                  v193 = RtlULongLongAdd((unsigned __int64)v197, 4LL, (__int64 *)&v1490);
                  if ( v193 >= 0 )
                  {
                    v199 = v1490;
                    *(_DWORD *)v1490 = v1360;
                    v193 = RtlULongLongAdd((unsigned __int64)v199, v198, (__int64 *)&v1490);
                    if ( v193 >= 0 )
                    {
                      *(_QWORD *)((char *)v197 + v1414 - 8) = v1583;
                      memcpy_0(v1490, v1361, v1360);
                      v192 = v1414;
                      v1405 = v197;
                      v197 = 0LL;
                    }
                  }
                  if ( v197 )
                  {
                    v200 = GetProcessHeap();
                    HeapFree(v200, 0, v197);
                  }
                  v191 = (unsigned __int8 *)v1405;
                }
                else
                {
                  v193 = -1073741801;
                  v191 = 0LL;
                }
              }
              else
              {
                v193 = -1073741675;
              }
            }
            v79 = v193 | 0x10000000;
            v1276 = v79;
            if ( v79 < 0 )
              goto LABEL_562;
            v1593 = 0LL;
            v201 = 0LL;
            v1594 = 0LL;
            v1595 = 0LL;
            v1596 = 0LL;
            lpMem = 0LL;
            v1592 = 0LL;
            if ( v191 )
            {
              v1362 = v192;
              if ( v192 && (v1392 = v192 + 8, v203 = MemoryAlloc(v192 + 8), (v1399 = v203) != 0LL) )
              {
                v204 = 0;
                for ( m = 0LL; m < v192; ++m )
                  v204 ^= v191[m];
                v1277 = v204;
                v206 = v203;
                v1698 = 0xC81ECB17B1B54A58uLL;
                v207 = -1;
                v1374 = 0;
                v1366 = -1;
                v1329 = 0;
                v208 = 0;
                v1321 = 0;
                v209 = v192 & 7;
                if ( (v192 & 7) != 0 )
                {
                  v210 = 0;
                  v211 = 0;
                  v212 = 56;
                  do
                  {
                    v213 = v191 + 1;
                    v214 = *v191;
                    v1372 = v213;
                    if ( v211 >= 4 )
                      v210 |= v214 << v212;
                    else
                      v208 |= v214 << (v212 - 32);
                    ++v211;
                    v212 -= 8;
                    v191 = (unsigned __int8 *)v1372;
                  }
                  while ( v211 < (int)v209 );
                  v1321 = v208;
                  v1329 = v210;
                  v208 ^= 0xB17A307A;
                  v215 = v210 ^ 0x42F6B18D;
                  v1374 = v208;
                  v216 = 0;
                  v1366 = v215;
                  if ( (v192 & 7) != 0 )
                  {
                    do
                    {
                      if ( v216 >= 4 )
                      {
                        v215 = __ROL4__(v215, 8);
                        v217 = v215;
                      }
                      else
                      {
                        v208 = __ROL4__(v208, 8);
                        v217 = v208;
                      }
                      ++v216;
                      *v206++ = v217;
                    }
                    while ( v216 < (int)v209 );
                    v208 = v1374;
                    v215 = v1366;
                  }
                  if ( v209 <= 4 )
                  {
                    v1366 = 0;
                    v207 = 0;
                    if ( v209 < 4 )
                    {
                      v208 = v208 >> (8 * (4 - v209)) << (8 * (4 - v209));
                      v1374 = v208;
                    }
                  }
                  else
                  {
                    v207 = v215 >> (8 * (8 - v209)) << (8 * (8 - v209));
                    v1366 = v207;
                  }
                }
                v1372 = (void *)(v192 >> 3);
                if ( v192 >> 3 )
                {
                  v218 = v191 + 2;
                  v219 = v1329;
                  v220 = v1321;
                  v221 = WORD2(v1698);
                  v222 = HIWORD(HIDWORD(v1698));
                  n = WORD1(v1698);
                  v223 = HIDWORD(v1698) ^ 0xB1B54A58;
                  v1406 = (SIZE_T)(v206 + 7);
                  v224 = (char *)v1372;
                  do
                  {
                    v225 = v218[1] | ((*v218 | ((*(v218 - 1) | (*(v218 - 2) << 8)) << 8)) << 8);
                    v226 = v218[5] | ((v218[4] | ((v218[3] | (v218[2] << 8)) << 8)) << 8);
                    v1372 = v218 + 8;
                    v227 = v226 ^ v207;
                    v228 = HIDWORD(v1698) ^ v208 ^ v225 ^ (v227 - 19032);
                    v229 = (__ROR4__(v228, 7) + WORD1(v1698) * __ROR4__(v208 ^ v225 ^ (v227 - 19032), 15)) ^ v227;
                    v230 = (v221 * __ROR4__(v229 - 1313519016, 9) - __ROR4__(v229, 10)) ^ v228;
                    v231 = (__ROL4__(v230, 5) + v222 * __ROL4__(v230 ^ v221, 4)) ^ v229;
                    v232 = (HIDWORD(v1698) - (v231 ^ 0xB1B54A58)) ^ v230;
                    v233 = (WORD1(v1698) * (v232 - 19032) - (v232 >> 6)) ^ v231;
                    v234 = (19032 * (v221 ^ __ROR4__(v233, 15))) ^ v232;
                    v235 = (v221 * (v222 + __ROR4__(~v234, 3))) ^ v233;
                    v236 = (v235 - 19032 - HIDWORD(v1698)) ^ v234;
                    v237 = (n * (v236 ^ v222)) ^ __ROR4__(v236, 10) ^ v235;
                    v238 = __ROR4__(v237, 3) ^ (v221 * __ROL4__(v237 ^ 0x4A58, 6)) ^ v236;
                    v239 = (19032 * (__ROR4__(v238, 15) - v222)) ^ v237;
                    v240 = (v239 >> 15) ^ (19032 * __ROL4__(v239 - v221, 3)) ^ (v239 >> 1) ^ (19032 * (v239 ^ v222)) ^ v238;
                    v241 = (WORD1(v1698) * (v240 - v221) - (v240 >> 13)) ^ v239;
                    v242 = __ROR4__(v241, 11) ^ (v221 * __ROR4__(-1313519016 - v241, 9)) ^ v240;
                    v243 = (v242 - v222 + 1313519016) ^ v241;
                    v244 = (19032 * (n ^ v243) - __ROR4__(v243, 7)) ^ v242;
                    v245 = (WORD1(v1698) * __ROL4__(v244 ^ v222, 4) - __ROR4__(v244, 16)) ^ v243;
                    v246 = (__ROR4__(v245, 4) + v221 * __ROR4__(-1313519016 - v245, 10)) ^ v244;
                    v247 = __ROR4__(v246, 9) ^ (v222 * __ROR4__(v246 + 1313519016, 4)) ^ v245;
                    v248 = (19032 * __ROL4__(HIDWORD(v1698) ^ v247, 8) - __ROL4__(v247, 2)) ^ v246;
                    v249 = (WORD1(v1698) * __ROR4__(HIDWORD(v1698) - v248, 11) - __ROR4__(v248, 12)) ^ v247;
                    v250 = (_BYTE *)v1406;
                    v251 = (v249 >> 8) ^ (v221 * (WORD1(v1698) ^ v249)) ^ v248;
                    v1374 = v220 ^ v251;
                    v220 = v225;
                    v252 = v219 ^ v223 ^ v251 ^ v249;
                    v219 = v226;
                    v1366 = v252;
                    *(_BYTE *)(v1406 - 4) = v1374;
                    v1374 = __ROR4__(v1374, 8);
                    *v250 = v1366;
                    v1366 = __ROR4__(v1366, 8);
                    *(v250 - 5) = v1374;
                    v1374 = __ROR4__(v1374, 8);
                    *(v250 - 1) = v1366;
                    v1366 = __ROR4__(v1366, 8);
                    *(v250 - 6) = v1374;
                    v1374 = __ROR4__(v1374, 8);
                    *(v250 - 2) = v1366;
                    v1366 = __ROR4__(v1366, 8);
                    *(v250 - 7) = v1374;
                    *(v250 - 3) = v1366;
                    v208 = __ROR4__(v1374, 8);
                    v207 = __ROR4__(v1366, 8);
                    v1406 = (SIZE_T)(v250 + 8);
                    v218 = (unsigned __int8 *)v1372;
                    v1374 = v208;
                    v1366 = v207;
                    --v224;
                  }
                  while ( v224 );
                  v204 = v1277;
                  LODWORD(v0) = 0;
                  v192 = v1362;
                  v201 = 0LL;
                }
                v253 = v1399;
                *(_QWORD *)((char *)v1399 + v192) = v204;
                v254 = v1392;
                v1592 = v1392;
                lpMem = v253;
                v1594 = 8LL;
                v1593 = &qword_180037330;
                v1596 = 160LL;
                v1595 = xmmword_180037290;
                v255 = GetProcessHeap();
                v256 = HeapAlloc(v255, 8u, 0x30uLL);
                v257 = v256;
                if ( v256 )
                {
                  *v256 = v254;
                  v258 = GetProcessHeap();
                  v259 = HeapAlloc(v258, 8u, v254);
                  if ( !v259 )
                    goto LABEL_320;
                  *((_QWORD *)v257 + 1) = v259;
                  memcpy_0(v259, v253, v254);
                  v257[4] = 160;
                  v260 = GetProcessHeap();
                  v261 = HeapAlloc(v260, 8u, 0xA0uLL);
                  if ( !v261 )
                    goto LABEL_320;
                  *((_QWORD *)v257 + 3) = v261;
                  *v261 = xmmword_180037290[0];
                  v261[1] = xmmword_180037290[1];
                  v261[2] = xmmword_180037290[2];
                  v261[3] = xmmword_180037290[3];
                  v261[4] = xmmword_180037290[4];
                  v261[5] = xmmword_180037290[5];
                  v261[6] = xmmword_180037290[6];
                  v261[7] = xmmword_180037290[7];
                  v261[8] = xmmword_180037290[8];
                  v261[9] = xmmword_180037290[9];
                  v257[8] = 8;
                  v262 = GetProcessHeap();
                  v263 = HeapAlloc(v262, 8u, 8uLL);
                  if ( v263 )
                  {
                    *((_QWORD *)v257 + 5) = v263;
                    v201 = v257;
                    *v263 = qword_180037330;
                    v202 = 0;
                    v257 = 0LL;
                  }
                  else
                  {
LABEL_320:
                    v202 = -1073741801;
                  }
                  if ( v257 )
                  {
                    v264 = (void *)*((_QWORD *)v257 + 1);
                    if ( v264 )
                    {
                      v265 = GetProcessHeap();
                      HeapFree(v265, 0, v264);
                      *((_QWORD *)v257 + 1) = 0LL;
                    }
                    v266 = (void *)*((_QWORD *)v257 + 3);
                    if ( v266 )
                    {
                      v267 = GetProcessHeap();
                      HeapFree(v267, 0, v266);
                      *((_QWORD *)v257 + 3) = 0LL;
                    }
                    v268 = (void *)*((_QWORD *)v257 + 5);
                    if ( v268 )
                    {
                      v269 = GetProcessHeap();
                      HeapFree(v269, 0, v268);
                      *((_QWORD *)v257 + 5) = 0LL;
                    }
                    v270 = GetProcessHeap();
                    HeapFree(v270, 0, v257);
                  }
                }
                else
                {
                  v202 = -1073741801;
                }
                if ( v202 >= 0 )
                {
                  v1479 = v201;
                  v201 = 0LL;
                }
              }
              else
              {
                v202 = -1073741823;
              }
              v271 = lpMem;
              if ( lpMem )
              {
                v272 = GetProcessHeap();
                HeapFree(v272, 0, v271);
                lpMem = 0LL;
              }
              if ( v201 )
              {
                v273 = (void *)v201[1];
                if ( v273 )
                {
                  v274 = GetProcessHeap();
                  HeapFree(v274, 0, v273);
                  v201[1] = 0LL;
                }
                v275 = (void *)v201[3];
                if ( v275 )
                {
                  v276 = GetProcessHeap();
                  HeapFree(v276, 0, v275);
                  v201[3] = 0LL;
                }
                v277 = (void *)v201[5];
                if ( v277 )
                {
                  v278 = GetProcessHeap();
                  HeapFree(v278, 0, v277);
                  v201[5] = 0LL;
                }
                v279 = GetProcessHeap();
                HeapFree(v279, 0, v201);
              }
            }
            else
            {
              v202 = -1073741811;
            }
            v79 = v202 | 0x10000000;
            v1276 = v79;
            if ( v79 < 0 )
              goto LABEL_562;
            v280 = (const void **)v1479;
            v1397 = 4;
            v281 = RtlUIntAdd(4u, *(_DWORD *)v1479, (int *)&v1397);
            if ( v281 < 0
              || (v281 = RtlUIntAdd(v1397, 4, (int *)&v1397), v281 < 0)
              || (v281 = RtlUIntAdd(v1397, *((_DWORD *)v280 + 4), (int *)&v1397), v281 < 0)
              || (v281 = RtlUIntAdd(v1397, 4, (int *)&v1397), v281 < 0) )
            {
              v282 = v1451;
            }
            else
            {
              v281 = RtlUIntAdd(v1397, *((_DWORD *)v280 + 8), (int *)&v1397);
              v282 = v1451;
              if ( v281 >= 0 )
                v282 = v1397;
              v1451 = v282;
            }
            if ( v281 >= 0 )
            {
              v283 = v282;
              v284 = GetProcessHeap();
              v285 = HeapAlloc(v284, 8u, v283);
              if ( v285 )
              {
                *v285 = *(_DWORD *)v280;
                v1410 = v285;
                v281 = RtlULongLongAdd((unsigned __int64)v285, 4LL, (__int64 *)&v1410);
                if ( v281 >= 0 )
                {
                  memcpy_0(v1410, v280[1], *(unsigned int *)v280);
                  v281 = RtlULongLongAdd((unsigned __int64)v1410, *(unsigned int *)v280, (__int64 *)&v1410);
                  if ( v281 >= 0 )
                  {
                    v286 = v1410;
                    *(_DWORD *)v1410 = *((_DWORD *)v280 + 4);
                    v281 = RtlULongLongAdd((unsigned __int64)v286, 4LL, (__int64 *)&v1410);
                    if ( v281 >= 0 )
                    {
                      memcpy_0(v1410, v280[3], *((unsigned int *)v280 + 4));
                      v281 = RtlULongLongAdd((unsigned __int64)v1410, *((unsigned int *)v280 + 4), (__int64 *)&v1410);
                      if ( v281 >= 0 )
                      {
                        v287 = v1410;
                        *(_DWORD *)v1410 = *((_DWORD *)v280 + 8);
                        v281 = RtlULongLongAdd((unsigned __int64)v287, 4LL, (__int64 *)&v1410);
                        if ( v281 >= 0 )
                        {
                          memcpy_0(v1410, v280[5], *((unsigned int *)v280 + 8));
                          v281 = RtlULongLongAdd(
                                   (unsigned __int64)v1410,
                                   *((unsigned int *)v280 + 8),
                                   (__int64 *)&v1410);
                          if ( v281 >= 0 )
                          {
                            v1381 = v285;
                            v285 = 0LL;
                            v1343 = v1451;
                          }
                        }
                      }
                    }
                  }
                }
                if ( v285 )
                {
                  v288 = GetProcessHeap();
                  HeapFree(v288, 0, v285);
                }
              }
              else
              {
                v281 = -1073741801;
              }
            }
            v79 = v281 | 0x10000000;
            v1276 = v79;
            if ( v79 < 0 )
              goto LABEL_562;
            v1597 = 0LL;
            v1566 = 0;
            v1598 = 0LL;
            v1567 = 0;
            v1452 = 8;
            v289 = RtlUIntAdd(8u, v1335, (int *)&v1452);
            v79 = v289 | 0x10000000;
            v1276 = v289 | 0x10000000;
            if ( v289 >= 0 )
            {
              v291 = (v1452 + 7) & 0xFFFFFFF8;
              if ( v291 >= v1452 )
              {
                v1467 = (v1452 + 7) & 0xFFFFFFF8;
                v293 = RtlUIntAdd(v291, v290, (int *)&v1467);
                v292 = v1468;
                v79 = v293;
                v1276 = v293;
                if ( v293 >= 0 )
                  v292 = v1467;
                v1468 = v292;
              }
              else
              {
                v292 = v1468;
                v79 = -1073741675;
                v1276 = -1073741675;
              }
              if ( v79 < 0 )
                goto LABEL_562;
              if ( !v1361 || v1359 <= 1 )
                goto LABEL_375;
              v294 = (unsigned int *)v1361;
              v1429 = (unsigned int *)v1361;
              while ( 1 )
              {
                v295 = *v294;
                v1276 = RtlULongLongAdd((unsigned __int64)v294, 4LL, (__int64 *)&v1429);
                v79 = v1276;
                if ( v1276 < 0 )
                  break;
                v1276 = RtlULongLongAdd((unsigned __int64)v1429, v295, (__int64 *)&v1429);
                v79 = v1276;
                if ( v1276 < 0 )
                  break;
                v294 = v1429;
                if ( v296 != -1 )
                {
                  v1276 = RtlULongLongAdd((unsigned __int64)v1429, 4LL, (__int64 *)&v1429);
                  v79 = v1276;
                  if ( v1276 >= 0 )
                  {
                    v298 = v1429;
                    v1566 = v297;
                    if ( !v297 )
                      v298 = 0LL;
                    v1429 = v298;
                    v1597 = v298;
                  }
                  break;
                }
              }
              if ( v79 < 0 )
                goto LABEL_562;
              if ( v1359 > 2 )
              {
                v299 = (unsigned int *)v1361;
                v1430 = (unsigned int *)v1361;
                while ( 1 )
                {
                  v300 = *v299;
                  v1276 = RtlULongLongAdd((unsigned __int64)v299, 4LL, (__int64 *)&v1430);
                  v79 = v1276;
                  if ( v1276 < 0 )
                    break;
                  v1276 = RtlULongLongAdd((unsigned __int64)v1430, v300, (__int64 *)&v1430);
                  v79 = v1276;
                  if ( v1276 < 0 )
                    break;
                  v299 = v1430;
                  if ( (unsigned int)(v301 + 1) >= 2 )
                  {
                    v1276 = RtlULongLongAdd((unsigned __int64)v1430, 4LL, (__int64 *)&v1430);
                    v79 = v1276;
                    if ( v1276 >= 0 )
                    {
                      v303 = v1430;
                      v1567 = v302;
                      if ( !v302 )
                        v303 = 0LL;
                      v1430 = v303;
                      v1598 = v303;
                    }
                    break;
                  }
                }
                if ( v79 < 0 )
                  goto LABEL_562;
                v1396 = 4;
                v1276 = RtlUIntAdd(4u, v292, (int *)&v1396);
                v79 = v1276;
                if ( v1276 < 0
                  || (v1276 = RtlUIntAdd(v1396, 4, (int *)&v1396), v79 = v1276, v1276 < 0)
                  || (v1276 = RtlUIntAdd(v1396, v304, (int *)&v1396), v79 = v1276, v1276 < 0)
                  || (v1276 = RtlUIntAdd(v1396, 4, (int *)&v1396), v79 = v1276, v1276 < 0) )
                {
                  v306 = v1469;
                }
                else
                {
                  v79 = RtlUIntAdd(v1396, v305, (int *)&v1396);
                  v1276 = v79;
                  v306 = v1469;
                  if ( v79 >= 0 )
                    v306 = v1396;
                  v1469 = v306;
                }
                if ( v79 < 0 )
                  goto LABEL_562;
                if ( v306 > 0x400000 )
                {
                  v79 = -2147418113;
LABEL_561:
                  v1276 = v79;
                  goto LABEL_562;
                }
                v1404 = v306;
              }
              else
              {
LABEL_375:
                v79 = -1073741811;
                v1276 = -1073741811;
              }
            }
            if ( v79 < 0 )
              goto LABEL_562;
            v307 = v1404;
            v308 = GetProcessHeap();
            v309 = (int *)HeapAlloc(v308, 8u, v307);
            if ( v309 )
            {
              v310 = v309;
              v1391 = v309;
              v79 = 0x10000000;
            }
            else
            {
              v79 = -805306345;
              v310 = 0LL;
            }
            v1276 = v79;
            if ( v79 < 0 )
              goto LABEL_562;
            if ( !v1381 || !v310 )
            {
              v79 = -2147024809;
              goto LABEL_561;
            }
            v1635[0] = v1381;
            v1636 = v1343;
            v1637 = v1404;
            v1635[1] = v310;
            v1638 = 0;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
              && (v313 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
            {
              v314 = ((__int64 (__fastcall *)(__int64, _QWORD *))v313)(134LL, v1635);
              v312 = v1404;
              v79 = v314 | 0x10000000;
              if ( v314 >= 0 )
                v312 = v1637;
              v1404 = v312;
            }
            else
            {
              v311 = GetLastError();
              v1276 = v311;
              v79 = v311;
              if ( v311 > 0 )
              {
                v79 = (unsigned __int16)v311 | 0x80070000;
                v1276 = v79;
              }
              v312 = v1404;
              if ( v79 < 0 )
                goto LABEL_426;
              v79 = -2147467259;
            }
            v1276 = v79;
LABEL_426:
            if ( v79 == -805306333 )
            {
              v79 = -2147024774;
              v1276 = -2147024774;
LABEL_562:
              v429 = v1405;
              if ( v1405 )
              {
                v430 = GetProcessHeap();
                HeapFree(v430, 0, v429);
              }
              v431 = v1479;
              if ( v1479 )
              {
                v432 = (void *)*((_QWORD *)v1479 + 1);
                if ( v432 )
                {
                  v433 = GetProcessHeap();
                  HeapFree(v433, 0, v432);
                  v431[1] = 0LL;
                }
                v434 = (void *)v431[3];
                if ( v434 )
                {
                  v435 = GetProcessHeap();
                  HeapFree(v435, 0, v434);
                  v431[3] = 0LL;
                }
                v436 = (void *)v431[5];
                if ( v436 )
                {
                  v437 = GetProcessHeap();
                  HeapFree(v437, 0, v436);
                  v431[5] = 0LL;
                }
                v438 = GetProcessHeap();
                HeapFree(v438, 0, v431);
                v1479 = 0LL;
              }
              v439 = v1381;
              if ( v1381 )
              {
                v440 = GetProcessHeap();
                HeapFree(v440, 0, v439);
              }
              v441 = v1391;
              if ( v1391 )
              {
                v442 = GetProcessHeap();
                HeapFree(v442, 0, v441);
              }
              v443 = v1412;
              if ( v1412 )
              {
                v444 = (void *)*((_QWORD *)v1412 + 1);
                if ( v444 )
                {
                  v445 = GetProcessHeap();
                  HeapFree(v445, 0, v444);
                  v443[1] = 0LL;
                }
                v446 = (void *)v443[3];
                if ( v446 )
                {
                  v447 = GetProcessHeap();
                  HeapFree(v447, 0, v446);
                  v443[3] = 0LL;
                }
                v448 = (void *)v443[5];
                if ( v448 )
                {
                  v449 = GetProcessHeap();
                  HeapFree(v449, 0, v448);
                  v443[5] = 0LL;
                }
                v450 = GetProcessHeap();
                HeapFree(v450, 0, v443);
              }
              v451 = v1394;
              if ( v1394 )
              {
                v452 = GetProcessHeap();
                HeapFree(v452, 0, v451);
              }
              if ( v79 < 0 )
                goto LABEL_682;
              if ( !(_DWORD)v1423 )
                goto LABEL_588;
              v453 = 4LL;
              if ( v1424 )
              {
                v1546 = (int *)v1424;
                v1276 = RtlULongLongAdd((unsigned __int64)v1424, 4LL, (__int64 *)&v1546);
                v79 = v1276;
                if ( v1276 < 0 )
                {
                  v454 = v1493;
                  v455 = v1603;
                }
                else
                {
                  v455 = v1546;
                  v1493 = v454;
                  if ( !v454 )
                    v455 = 0LL;
                  v1546 = v455;
                  v1603 = v455;
                }
                if ( v1276 < 0 )
                  goto LABEL_682;
                if ( v454 != (_DWORD)v453 )
                  goto LABEL_140;
                v1421 = *v455;
              }
              else
              {
                v79 = -1073741811;
                v1276 = -1073741811;
              }
              if ( v79 < 0 )
                goto LABEL_682;
              v79 = v1421;
              if ( v1421 == -805306333 )
                v79 = -2147024774;
              v1276 = v79;
              v1421 = v79;
              if ( v79 != -2147024774 && v79 < 0 )
                goto LABEL_682;
              if ( (_DWORD)v1423 != 6 )
                goto LABEL_588;
              if ( v1424 )
              {
                v456 = v1424;
                v457 = 0;
                v1431 = v1424;
                do
                {
                  v1276 = RtlULongLongAdd((unsigned __int64)v456, v453, (__int64 *)&v1431);
                  v79 = v1276;
                  if ( v1276 < 0 )
                    goto LABEL_615;
                  v1276 = RtlULongLongAdd((unsigned __int64)v1431, v458, (__int64 *)&v1431);
                  v79 = v1276;
                  if ( v1276 < 0 )
                    goto LABEL_615;
                  v456 = v1431;
                  v457 += v459;
                }
                while ( v457 < v459 );
                v460 = *v1431;
                v1276 = RtlULongLongAdd((unsigned __int64)v1431, v453, (__int64 *)&v1431);
                v79 = v1276;
                if ( v1276 < 0 )
                {
LABEL_615:
                  v460 = v1494;
                  v461 = v1604;
                  goto LABEL_616;
                }
                v461 = v1431;
                v1494 = v460;
                if ( !v460 )
                  v461 = 0LL;
                v1431 = v461;
                v1604 = v461;
LABEL_616:
                if ( v79 < 0 )
                  goto LABEL_682;
                if ( v460 != 8 )
                  goto LABEL_140;
                v1608 = *(_QWORD *)v461;
              }
              else
              {
                v79 = -1073741811;
                v1276 = -1073741811;
              }
              if ( v79 < 0 )
                goto LABEL_682;
              if ( v1424 )
              {
                v462 = v1424;
                v463 = 0;
                v1438 = v1424;
                do
                {
                  v1276 = RtlULongLongAdd((unsigned __int64)v462, v453, (__int64 *)&v1438);
                  v79 = v1276;
                  if ( v1276 < 0 )
                    goto LABEL_630;
                  v1276 = RtlULongLongAdd((unsigned __int64)v1438, v464, (__int64 *)&v1438);
                  v79 = v1276;
                  if ( v1276 < 0 )
                    goto LABEL_630;
                  v462 = v1438;
                  v463 += v465;
                }
                while ( v463 < 2 );
                v466 = *v1438;
                v1276 = RtlULongLongAdd((unsigned __int64)v1438, v453, (__int64 *)&v1438);
                v79 = v1276;
                if ( v1276 < 0 )
                {
LABEL_630:
                  v466 = v1495;
                  v467 = v1605;
                  goto LABEL_631;
                }
                v467 = v1438;
                v1495 = v466;
                if ( !v466 )
                  v467 = 0LL;
                v1438 = v467;
                v1605 = v467;
LABEL_631:
                if ( v79 < 0 )
                  goto LABEL_682;
                if ( v466 != (_DWORD)v453 )
                  goto LABEL_140;
                v1500 = *v467;
              }
              else
              {
                v79 = -1073741811;
                v1276 = -1073741811;
              }
              if ( v79 < 0 )
                goto LABEL_682;
              if ( !v1424 )
              {
                v79 = -1073741811;
                goto LABEL_681;
              }
              v468 = v1424;
              v469 = 0;
              v1432 = v1424;
              do
              {
                v1276 = RtlULongLongAdd((unsigned __int64)v468, v453, (__int64 *)&v1432);
                v79 = v1276;
                if ( v1276 < 0 )
                  goto LABEL_645;
                v1276 = RtlULongLongAdd((unsigned __int64)v1432, v470, (__int64 *)&v1432);
                v79 = v1276;
                if ( v1276 < 0 )
                  goto LABEL_645;
                v468 = v1432;
                v469 += v471;
              }
              while ( v469 < 3 );
              v1276 = RtlULongLongAdd((unsigned __int64)v1432, v453, (__int64 *)&v1432);
              v79 = v1276;
              if ( v1276 < 0 )
              {
LABEL_645:
                v473 = v1606;
                goto LABEL_646;
              }
              v473 = v1432;
              v1496 = v472;
              if ( !v472 )
                v473 = 0LL;
              v1432 = v473;
              v1606 = v473;
LABEL_646:
              if ( v79 < 0 )
                goto LABEL_682;
              v474 = v1424;
              v1433 = v1424;
              while ( 1 )
              {
                v1276 = RtlULongLongAdd((unsigned __int64)v474, 4LL, (__int64 *)&v1433);
                v79 = v1276;
                if ( v1276 < 0 )
                  break;
                v1276 = RtlULongLongAdd((unsigned __int64)v1433, v475, (__int64 *)&v1433);
                v79 = v1276;
                v477 = 4;
                if ( v1276 < 0 )
                  goto LABEL_656;
                v474 = v1433;
                if ( (unsigned int)(v476 + 1) >= 4 )
                {
                  v1276 = RtlULongLongAdd((unsigned __int64)v1433, 4LL, (__int64 *)&v1433);
                  v79 = v1276;
                  if ( v1276 >= 0 )
                  {
                    v479 = (int *)v1433;
                    v1497 = v478;
                    if ( !v478 )
                      v479 = 0LL;
                    v1433 = v479;
                    v1633 = v479;
LABEL_657:
                    if ( v79 >= 0 )
                    {
                      if ( v478 == v477 )
                      {
                        v1498 = *v479;
                        goto LABEL_660;
                      }
LABEL_140:
                      v79 = -1073741789;
LABEL_681:
                      v1276 = v79;
LABEL_682:
                      v80 = v1301;
                      v81 = (void *)v1314;
LABEL_683:
                      v1360 = 0;
                      v488 = v1361;
                      if ( v1361 )
                      {
                        v489 = GetProcessHeap();
                        HeapFree(v489, 0, v488);
                        v1361 = 0LL;
                      }
                      v1423 = 0LL;
                      v490 = v1424;
                      if ( v1424 )
                      {
                        v491 = GetProcessHeap();
                        HeapFree(v491, 0, v490);
                        v1424 = 0LL;
                      }
                      if ( v80 )
                      {
                        v492 = GetProcessHeap();
                        HeapFree(v492, 0, v80);
                      }
                      if ( v81 )
                      {
                        v493 = GetProcessHeap();
                        HeapFree(v493, 0, v81);
                      }
                      if ( v79 < 0 )
                        goto LABEL_1667;
                      if ( !v1407 )
                        goto LABEL_1666;
                      v1614 = 0LL;
                      dword_180037A40 = v1407;
                      ModuleFileNameW = GetModuleFileNameW((HMODULE)&_ImageBase, Filename, 0x104u);
                      if ( !ModuleFileNameW || ModuleFileNameW == 260 && GetLastError() == 122 )
                        goto LABEL_1273;
                      v1405 = (LPVOID)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800370F8[0])(
                                        0LL,
                                        0LL,
                                        1027LL);
                      if ( !v1405 )
                      {
                        GetLastError();
                        goto LABEL_1273;
                      }
                      v495 = off_180037098[0]();
                      v496 = dword_180037A40;
                      qword_180037A38 = v495;
                      v1336 = dword_180037A40;
                      memset_0(&v1654, 0, 0x70uLL);
                      v1412 = 0LL;
                      v1425 = 0LL;
                      v1426 = 0LL;
                      v1372 = 0LL;
                      v1458 = 1;
                      memset_0(v1718, 0, 0x2CuLL);
                      v1406 = 0LL;
                      while ( _InterlockedCompareExchange(&dword_180037C98, 1, 0) )
                        ;
                      v497 = dword_180037A50;
                      if ( !dword_180037A50 )
                      {
                        v1331 = 0;
                        v1312 = 0;
                        v1323 = 0;
                        v1480 = 0LL;
                        v1569 = 0LL;
                        v498 = (char *)MemoryAlloc(0x338uLL);
                        v1362 = (SIZE_T)v498;
                        if ( v498 )
                        {
                          v499 = 0;
                          v500 = 0;
                          v1388 = 0;
                          v501 = 0;
                          v1378 = 0;
                          v502 = -1;
                          v503 = v498 + 7;
                          v504 = (unsigned __int8 *)&unk_18002DD92;
                          v505 = 103LL;
                          do
                          {
                            v506 = *(v504 - 1) | (*(v504 - 2) << 8);
                            v507 = v504[2] << 8;
                            v508 = *v504;
                            v504 += 8;
                            v509 = *(v504 - 7) | ((v508 | (v506 << 8)) << 8);
                            v510 = v509 ^ v501;
                            v511 = *(v504 - 3) | ((*(v504 - 4) | ((*(v504 - 5) | v507) << 8)) << 8);
                            v512 = v510 ^ v499 ^ v511 ^ 0xAC987321;
                            v513 = (__ROL4__(v512, 10) + 4991 * __ROL4__(v512 + 1419157410, 5)) ^ v510;
                            v514 = (43881 * __ROR4__(v513 + 133239679, 9) - __ROL4__(v513, 2)) ^ v512;
                            v515 = (24670 * v514 - (v514 >> 13) - 123127970) ^ v513;
                            v516 = (2033 * __ROL4__(v515 ^ 0xAB69, 6) - __ROL4__(v515, 2)) ^ v514;
                            v517 = (133239679 - (v516 ^ 0xAB69605E)) ^ v515;
                            v518 = (43881 * (v517 ^ 0x137F)) ^ __ROR4__(v517, 6) ^ v516;
                            v519 = (__ROL4__(v518, 2) + 24670 * __ROR4__(v518 + 133239679, 15)) ^ v517;
                            v520 = (2033 * __ROR4__(v519 + 1419157410, 14) - __ROL4__(v519, 8)) ^ v518;
                            v521 = __ROR4__(v520, 10) ^ (4991 * __ROR4__(v520 ^ 0xAB69605E, 12)) ^ v519;
                            v522 = (v521 >> 10) ^ (43881 * (v521 ^ 0x7F1)) ^ v520;
                            v523 = (2033 * (__ROR4__(~v522, 5) + 24670)) ^ v521;
                            v524 = v522 ^ (v523 - 2033) ^ 0xAB69605E;
                            v525 = ((v524 >> 2) + 4991 * __ROL4__(v522 ^ (v523 - 2033) ^ 0xAB6967AF, 2)) ^ v523;
                            v526 = (__ROL4__(v525, 7) + 43881 * __ROR4__(v525 - 133239679, 6)) ^ v524;
                            v527 = (24670 * (v526 ^ 0x137F) + __ROR4__(v526, 9)) ^ v525;
                            v528 = (__ROL4__(v527, 7) + 2033 * __ROL4__(v527 ^ 0xAB69, 5)) ^ v526;
                            v529 = v527 ^ v528 ^ 0xAC987321;
                            v530 = (4991 * __ROR4__(v529, 3) - 219010071) ^ v528;
                            v531 = (24670 * __ROR4__(v530 - 133239679, 1) - __ROR4__(v530, 6)) ^ v529;
                            v532 = (__ROL4__(v531, 14) + 2033 * __ROL4__(v531 - 1419157410, 3)) ^ v530;
                            v533 = (4991 * __ROL4__(v532 - 1419157410, 15) - __ROR4__(v532, 14)) ^ v531;
                            v534 = (v533 >> 3) ^ (43881 * (v533 ^ 0x605E)) ^ v532;
                            v1378 = v502 ^ v534;
                            v502 = v511;
                            v535 = v500 ^ __ROL4__(v534, 2) ^ (24670 * __ROL4__(v534 ^ 0x7F1137F, 4));
                            v500 = v509;
                            v1388 = v535 ^ v533;
                            *(v503 - 4) = v535 ^ v533;
                            v1388 = __ROR4__(v1388, 8);
                            *v503 = v1378;
                            v503 += 8;
                            v1378 = __ROR4__(v1378, 8);
                            *(v503 - 13) = v1388;
                            v1388 = __ROR4__(v1388, 8);
                            *(v503 - 9) = v1378;
                            v1378 = __ROR4__(v1378, 8);
                            *(v503 - 14) = v1388;
                            v1388 = __ROR4__(v1388, 8);
                            *(v503 - 10) = v1378;
                            v1378 = __ROR4__(v1378, 8);
                            *(v503 - 15) = v1388;
                            *(v503 - 11) = v1378;
                            v501 = __ROR4__(v1388, 8);
                            v499 = __ROR4__(v1378, 8);
                            v1388 = v501;
                            v1378 = v499;
                            --v505;
                          }
                          while ( v505 );
                          v536 = 0;
                          LODWORD(v0) = 0;
                          v496 = v1336;
                          v537 = 0LL;
                          v79 = v1276;
                          v538 = (void *)v1362;
                          do
                          {
                            v536 ^= *(_BYTE *)(v537 + v1362);
                            ++v537;
                          }
                          while ( v537 < 0x338 );
                          if ( v536 == 64LL )
                          {
                            v539 = 0;
                            v1480 = (LPCWSTR)v1362;
                            v538 = 0LL;
                            v1569 = 824LL;
                          }
                          else
                          {
                            v539 = -1073425151;
                          }
                          if ( v538 )
                            MemoryFree(v538);
                          if ( v539 >= 0 )
                          {
                            v540 = v1480;
                            HIBYTE(v1480[v1569 / 2 - 1]) = 0;
                            memset_0(&unk_180037C20, 0, 0x60uLL);
                            while ( 1 )
                            {
                              if ( !*(_BYTE *)v540 )
                              {
LABEL_734:
                                v553 = v1312;
                                goto LABEL_736;
                              }
                              v541 = v540;
                              v542 = -1LL;
                              do
                                ++v542;
                              while ( v540[v542] );
                              v543 = &v540[v542];
                              v544 = (char *)&unk_180037C20 + 24 * v1323;
                              if ( !GetModuleHandleExW(0, v541, (HMODULE *)v544) )
                                goto LABEL_735;
                              v545 = 0;
                              v1312 = 0;
                              if ( **(_WORD **)v544 != 23117 )
                                break;
                              v546 = *(int *)(*(_QWORD *)v544 + 60LL);
                              if ( (unsigned int)v546 >= 0x10000000 )
                                break;
                              v547 = *(_QWORD *)v544 + v546;
                              if ( v547 < *(_QWORD *)v544 || *(_DWORD *)v547 != 17744 )
                                break;
                              if ( ((*(_WORD *)(v547 + 24) - 267) & 0xFEFF) != 0 )
                              {
                                v545 = -1073741811;
                                goto LABEL_719;
                              }
                              *(_QWORD *)(v544 + 12) = *(_QWORD *)(v547 + 136);
                              *((_DWORD *)v544 + 2) = *(_DWORD *)(v547 + 80);
LABEL_726:
                              v548 = *(_DWORD *)(v543 + 1);
                              v549 = 0;
                              v540 = v543 + 3;
                              v1292 = v548;
                              for ( n = 0; v549 < v1292; n = v549 )
                              {
                                v550 = (const CHAR *)v540;
                                v551 = -1LL;
                                do
                                  ++v551;
                                while ( *((_BYTE *)v540 + v551) );
                                v540 = (LPCWSTR)((char *)v540 + v551 + 1);
                                if ( v545 >= 0 )
                                {
                                  v552 = GetProcAddress(*(HMODULE *)v544, v550);
                                  if ( !v552 )
                                    goto LABEL_734;
                                  off_180037000[v1331] = v552;
                                  v545 = v1312;
                                  v549 = n;
                                }
                                ++v1331;
                                ++v549;
                              }
                              ++v1323;
                            }
                            v545 = -1073741701;
LABEL_719:
                            v1312 = v545;
                            goto LABEL_726;
                          }
                        }
LABEL_735:
                        v553 = -1073741702;
LABEL_736:
                        if ( v1480 )
                        {
                          v554 = GetProcessHeap();
                          HeapFree(v554, 0, (LPVOID)v1480);
                        }
                        if ( v553 < 0 )
                        {
                          v555 = (HMODULE *)&unk_180037C20;
                          v556 = 4LL;
                          do
                          {
                            if ( *v555 )
                              FreeLibrary(*v555);
                            v555 += 3;
                            --v556;
                          }
                          while ( v556 );
                          memset_0(&unk_180037C20, 0, 0x60uLL);
                          memcpy_0(off_180037000, off_18002C340, 0x170uLL);
LABEL_746:
                          v1351 = 0;
                          LODWORD(v1400) = 0;
                          _InterlockedExchange(&dword_180037C98, 0);
                          v1743 = 0;
                          v1586 = 0LL;
                          v1587 = 0LL;
                          v1588 = 0LL;
                          v1491 = 0LL;
                          v1492 = 0LL;
                          v1744 = 0;
                          v1547 = 0LL;
                          while ( _InterlockedCompareExchange(&dword_180037C98, 1, 0) )
                            ;
                          v557 = dword_180037A50;
                          if ( !dword_180037A50 )
                          {
                            v1332 = 0;
                            v1324 = 0;
                            v1481 = 0LL;
                            v1570 = 0LL;
                            v558 = (char *)MemoryAlloc(0x338uLL);
                            v1362 = (SIZE_T)v558;
                            if ( !v558 )
                              goto LABEL_782;
                            v559 = v558 + 7;
                            v560 = 0;
                            v561 = (unsigned __int8 *)&unk_18002DD92;
                            v562 = 0;
                            v1380 = 0;
                            v563 = 0;
                            v1382 = 0;
                            v564 = 103LL;
                            v565 = -1;
                            do
                            {
                              v566 = *(v561 - 1) | (*(v561 - 2) << 8);
                              v567 = v561[2] << 8;
                              v568 = *v561;
                              v561 += 8;
                              v569 = *(v561 - 7) | ((v568 | (v566 << 8)) << 8);
                              v570 = v569 ^ v562;
                              v571 = *(v561 - 3) | ((*(v561 - 4) | ((*(v561 - 5) | v567) << 8)) << 8);
                              v572 = v560 ^ v571 ^ v570 ^ 0xAC987321;
                              v573 = (__ROL4__(v572, 10) + 4991 * __ROL4__(v572 + 1419157410, 5)) ^ v570;
                              v574 = (43881 * __ROR4__(v573 + 133239679, 9) - __ROL4__(v573, 2)) ^ v572;
                              v575 = (24670 * v574 - (v574 >> 13) - 123127970) ^ v573;
                              v576 = (2033 * __ROL4__(v575 ^ 0xAB69, 6) - __ROL4__(v575, 2)) ^ v574;
                              v577 = (133239679 - (v576 ^ 0xAB69605E)) ^ v575;
                              v578 = (43881 * (v577 ^ 0x137F)) ^ __ROR4__(v577, 6) ^ v576;
                              v579 = (__ROL4__(v578, 2) + 24670 * __ROR4__(v578 + 133239679, 15)) ^ v577;
                              v580 = (2033 * __ROR4__(v579 + 1419157410, 14) - __ROL4__(v579, 8)) ^ v578;
                              v581 = __ROR4__(v580, 10) ^ (4991 * __ROR4__(v580 ^ 0xAB69605E, 12)) ^ v579;
                              v582 = v580 ^ (v581 >> 10) ^ (43881 * (v581 ^ 0x7F1));
                              v583 = (2033 * (__ROR4__(~v582, 5) + 24670)) ^ v581;
                              v584 = v582 ^ (v583 - 2033) ^ 0xAB69605E;
                              v585 = ((v584 >> 2) + 4991 * __ROL4__(v582 ^ (v583 - 2033) ^ 0xAB6967AF, 2)) ^ v583;
                              v586 = (__ROL4__(v585, 7) + 43881 * __ROR4__(v585 - 133239679, 6)) ^ v584;
                              v587 = (24670 * (v586 ^ 0x137F) + __ROR4__(v586, 9)) ^ v585;
                              v588 = (__ROL4__(v587, 7) + 2033 * __ROL4__(v587 ^ 0xAB69, 5)) ^ v586;
                              v589 = v587 ^ v588 ^ 0xAC987321;
                              v590 = (4991 * __ROR4__(v589, 3) - 219010071) ^ v588;
                              v591 = (24670 * __ROR4__(v590 - 133239679, 1) - __ROR4__(v590, 6)) ^ v589;
                              v592 = (__ROL4__(v591, 14) + 2033 * __ROL4__(v591 - 1419157410, 3)) ^ v590;
                              v593 = (4991 * __ROL4__(v592 - 1419157410, 15) - __ROR4__(v592, 14)) ^ v591;
                              v594 = (v593 >> 3) ^ (43881 * (v593 ^ 0x605E)) ^ v592;
                              v1380 = v565 ^ v594;
                              v565 = v571;
                              v595 = v563 ^ __ROL4__(v594, 2) ^ (24670 * __ROL4__(v594 ^ 0x7F1137F, 4));
                              v563 = v569;
                              v1382 = v595 ^ v593;
                              *(v559 - 4) = v595 ^ v593;
                              v1382 = __ROR4__(v1382, 8);
                              *v559 = v1380;
                              v559 += 8;
                              v1380 = __ROR4__(v1380, 8);
                              *(v559 - 13) = v1382;
                              v1382 = __ROR4__(v1382, 8);
                              *(v559 - 9) = v1380;
                              v1380 = __ROR4__(v1380, 8);
                              *(v559 - 14) = v1382;
                              v1382 = __ROR4__(v1382, 8);
                              *(v559 - 10) = v1380;
                              v1380 = __ROR4__(v1380, 8);
                              *(v559 - 15) = v1382;
                              *(v559 - 11) = v1380;
                              v562 = __ROR4__(v1382, 8);
                              v560 = __ROR4__(v1380, 8);
                              v1382 = v562;
                              v1380 = v560;
                              --v564;
                            }
                            while ( v564 );
                            v496 = v1336;
                            v596 = 0LL;
                            v79 = v1276;
                            v597 = 0;
                            v598 = (void *)v1362;
                            v599 = 0;
                            do
                            {
                              v597 ^= *(_BYTE *)(v596 + v1362);
                              ++v596;
                            }
                            while ( v596 < 0x338 );
                            if ( v597 == 64LL )
                            {
                              v1481 = (LPCWSTR)v1362;
                              v600 = 0;
                              v598 = 0LL;
                              v1570 = 824LL;
                            }
                            else
                            {
                              v600 = -1073425151;
                            }
                            if ( v598 )
                              MemoryFree(v598);
                            if ( v600 >= 0 )
                            {
                              v601 = v1481;
                              HIBYTE(v1481[v1570 / 2 - 1]) = 0;
                              memset_0(&unk_180037C20, 0, 0x60uLL);
                              while ( *(_BYTE *)v601 )
                              {
                                v602 = v601;
                                v603 = -1LL;
                                do
                                  ++v603;
                                while ( v601[v603] );
                                v604 = &v601[v603];
                                v1381 = (char *)&unk_180037C20 + 24 * v1324;
                                if ( !GetModuleHandleExW(0, v602, (HMODULE *)v1381) )
                                  goto LABEL_782;
                                v605 = (HMODULE *)v1381;
                                v599 = 0;
                                if ( **(_WORD **)v1381 == 23117
                                  && (v606 = *(int *)(*(_QWORD *)v1381 + 60LL), (unsigned int)v606 < 0x10000000)
                                  && (v607 = *(_QWORD *)v1381 + v606, v607 >= *(_QWORD *)v1381)
                                  && *(_DWORD *)v607 == 17744 )
                                {
                                  if ( ((*(_WORD *)(v607 + 24) - 267) & 0xFEFF) != 0 )
                                  {
                                    v599 = -1073741811;
                                  }
                                  else
                                  {
                                    *(_QWORD *)((char *)v1381 + 12) = *(_QWORD *)(v607 + 136);
                                    *((_DWORD *)v605 + 2) = *(_DWORD *)(v607 + 80);
                                  }
                                }
                                else
                                {
                                  v599 = -1073741701;
                                }
                                v608 = *(_DWORD *)(v604 + 1);
                                v609 = 0;
                                v601 = v604 + 3;
                                v1293 = v608;
                                for ( n = 0; v609 < v1293; n = v609 )
                                {
                                  v610 = (const CHAR *)v601;
                                  v611 = -1LL;
                                  do
                                    ++v611;
                                  while ( *((_BYTE *)v601 + v611) );
                                  v601 = (LPCWSTR)((char *)v601 + v611 + 1);
                                  if ( v599 >= 0 )
                                  {
                                    v612 = GetProcAddress(*v605, v610);
                                    if ( !v612 )
                                      goto LABEL_783;
                                    v605 = (HMODULE *)v1381;
                                    off_180037000[v1332] = v612;
                                    v609 = n;
                                  }
                                  ++v1332;
                                  ++v609;
                                }
                                ++v1324;
                              }
                            }
                            else
                            {
LABEL_782:
                              v599 = -1073741702;
                            }
LABEL_783:
                            if ( v1481 )
                            {
                              v613 = GetProcessHeap();
                              HeapFree(v613, 0, (LPVOID)v1481);
                            }
                            if ( v599 < 0 )
                            {
                              v614 = (HMODULE *)&unk_180037C20;
                              v615 = 4LL;
                              do
                              {
                                if ( *v614 )
                                  FreeLibrary(*v614);
                                v614 += 3;
                                --v615;
                              }
                              while ( v615 );
                              memset_0(&unk_180037C20, 0, 0x60uLL);
                              memcpy_0(off_180037000, off_18002C340, 0x170uLL);
LABEL_793:
                              _InterlockedExchange(&dword_180037C98, 0);
                              memset_0(&v1654, 0, 0x70uLL);
                              v1425 = 0LL;
                              v1313 = v496 & 0xF;
                              LOWORD(v1743) = (v496 >> 4) & 0xF;
                              HIWORD(v1743) = (v496 >> 8) & 0xF;
                              v1744 = (v496 >> 12) & 0xF;
                              v1315 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800370F8[0])(
                                        0LL,
                                        0LL,
                                        1027LL);
                              LODWORD(v1391) = 0xFFFFFF;
                              if ( !v1315 )
                              {
                                v616 = GetLastError();
                                v617 = v616;
                                if ( v616 > 0 )
                                  v617 = (unsigned __int16)v616 | 0x80070000;
                                if ( v617 >= 0 )
                                  v617 = -2147467259;
LABEL_987:
                                v744 = 1;
                                while ( _InterlockedCompareExchange(&dword_180037C98, 1, 0) )
                                  ;
                                v745 = dword_180037A50;
                                if ( dword_180037A50 > 0 )
                                {
                                  --dword_180037A50;
                                  if ( v745 == 1 )
                                  {
                                    v746 = 4LL;
                                    v747 = (HMODULE *)&unk_180037C20;
                                    do
                                    {
                                      if ( *v747 )
                                        FreeLibrary(*v747);
                                      v747 += 3;
                                      --v746;
                                    }
                                    while ( v746 );
                                    memset_0(&unk_180037C20, 0, 0x60uLL);
                                    memcpy_0(off_180037000, off_18002C340, 0x170uLL);
                                    v744 = 1;
                                  }
                                }
                                _InterlockedExchange(&dword_180037C98, 0);
                                SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1547);
                                if ( v617 < 0 )
                                  goto LABEL_1191;
                                v748 = v1425;
                                v1575 = v1425;
                                memset_0(v1669, 0, 0x68uLL);
                                v749 = v1405;
                                v750 = ((__int64 (__fastcall *)(LPVOID, __int64))off_180037050[0])(v1405, 7LL);
                                if ( !v750
                                  || !((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_180037068[0])(
                                        v750,
                                        104LL,
                                        v1669)
                                  || v1672 != 32
                                  || !v1673
                                  || v1670 <= 0
                                  || v1671 <= 0 )
                                {
                                  v744 = 0;
                                }
                                v1458 = v744;
                                if ( v744 || v1313 == 1 )
                                {
                                  ((void (__fastcall *)(__int128 *, _QWORD, _QWORD))off_180037150)(
                                    &v1663,
                                    v748,
                                    HIDWORD(v1575));
                                  ((void (__fastcall *)(__int128 *, _QWORD, _QWORD))off_180037150)(
                                    &v1664,
                                    v748,
                                    HIDWORD(v1575));
                                  v751 = v1313;
                                  if ( v1313 == 1 )
                                    v1406 = ((__int64 (__fastcall *)(_QWORD))off_180037028[0])(v1655 == 0 ? 0xB26720 : 0);
                                }
                                else
                                {
                                  v751 = v1313;
                                }
                                v1304 = ((__int64 (__fastcall *)(LPVOID, __int64))off_180037080)(v749, 1LL);
                                v752 = 2064;
                                if ( v1654 )
                                  v752 = 133138;
                                v1325 = v752;
                                if ( v1458 )
                                {
                                  v753 = v1656;
                                  v1295 = v1655;
                                  v1362 = (SIZE_T)v1659;
                                  v1399 = v1656;
                                  memset_0(v1674, 0, 0x68uLL);
                                  memset_0(v1692, 0, 0x68uLL);
                                  v1386 = 0LL;
                                  v1281 = 0;
                                  v1339 = 0;
                                  memset_0(v1716, 0, 0x2CuLL);
                                  v1704 = 0LL;
                                  v1705 = 0LL;
                                  if ( !v753 )
                                    goto LABEL_1189;
                                  v754 = ((__int64 (__fastcall *)(LPVOID, __int64))off_180037050[0])(v749, 7LL);
                                  if ( v754 )
                                  {
                                    if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_180037068[0])(
                                           v754,
                                           104LL,
                                           v1674) )
                                    {
                                      v1386 = v1677;
                                      v1281 = v1675;
                                      v1339 = v1676;
                                    }
                                    v755 = ((__int64 (__fastcall *)(LPVOID))off_180037010[0])(v749);
                                    if ( v755 )
                                    {
                                      v1609 = 0LL;
                                      v756 = 0;
                                      LODWORD(v1363) = 0;
                                      memset_0(v1716, 0, 0x2CuLL);
                                      v1716[1] = DWORD2(v1663) - v1663;
                                      v1716[2] = DWORD1(v1663) - HIDWORD(v1663);
                                      v1716[0] = 40;
                                      v1716[3] = 2097153;
                                      v1394 = (LPVOID)((__int64 (__fastcall *)(__int64, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_180037018[0])(
                                                        v755,
                                                        v1716,
                                                        0LL,
                                                        &v1609,
                                                        0LL,
                                                        0);
                                      v757 = v1394;
                                      if ( v1394 )
                                      {
                                        v759 = ((__int64 (__fastcall *)(LPVOID, __int64, _BYTE *))off_180037068[0])(
                                                 v1394,
                                                 104LL,
                                                 v1692);
                                        v760 = 0LL;
                                        if ( v759 )
                                          v760 = v1693;
                                        LODWORD(v1705) = DWORD2(v1663) - v1663;
                                        HIDWORD(v1705) = HIDWORD(v1663) - DWORD1(v1663);
                                        v1392 = v760;
                                        ((void (__fastcall *)(__int64, LPVOID))off_180037078)(v755, v757);
                                        ((void (__fastcall *)(__int64, __int64))off_180037080)(v755, 1LL);
                                        v1362 = ((__int64 (__fastcall *)(__int64, SIZE_T))off_180037078)(v755, v1362);
                                        v761 = ((__int64 (__fastcall *)(_QWORD))off_180037070[0])(0LL);
                                        ((void (__fastcall *)(__int64, __int64 *, __int64))off_1800370E8[0])(
                                          v755,
                                          &v1704,
                                          v761);
                                        ((void (__fastcall *)(__int64, void *, __int64, __int64 *, int, _QWORD))off_1800370D8)(
                                          v755,
                                          v1399,
                                          0xFFFFFFFFLL,
                                          &v1704,
                                          v1325,
                                          0LL);
                                        if ( v1313 == 1 )
                                        {
                                          if ( v1295 )
                                            v1353 = ((__int64 (__fastcall *)(__int64))off_180037118[0])(8LL);
                                          else
                                            v1353 = 0xFFFFFF;
                                        }
                                        else
                                        {
                                          v1353 = -5723992;
                                        }
                                        v762 = 0;
                                        v763 = -(int)v1663;
                                        v764 = 0;
                                        if ( (int)v1663 >= 0 )
                                        {
                                          v762 = v1663;
                                          v763 = 0;
                                        }
                                        v765 = -DWORD1(v1663);
                                        if ( (SDWORD1(v1663) & 0x80000000) == 0 )
                                        {
                                          v764 = DWORD1(v1663);
                                          v765 = 0;
                                        }
                                        v766 = v1705 - v763;
                                        if ( (int)v1705 - v763 >= v1281 - v762 )
                                          v766 = v1281 - v762;
                                        v767 = HIDWORD(v1705) - v765;
                                        if ( HIDWORD(v1705) - v765 >= v1339 - v764 )
                                          v767 = v1339 - v764;
                                        if ( v766 > 0 && v767 > 0 )
                                        {
                                          v768 = (unsigned __int8 *)(v1392 + 4 * (v763 + (__int64)((int)v1705 * v765)));
                                          v1381 = v768;
                                          v1345 = 0;
                                          v769 = &v1386[2 * v762 + 2 * (__int64)(v1281 * v764)];
                                          v1386 = (unsigned __int16 *)(4LL * (int)v1705);
                                          v1401 = 4LL * v1281;
                                          v1316 = (SIZE_T)v769;
                                          do
                                          {
                                            v1282 = 0;
                                            v770 = 0;
                                            v771 = v768 + 2;
                                            v772 = (char *)v769 - (char *)v768;
                                            do
                                            {
                                              if ( (unsigned __int8)((*v771 + *(v771 - 2)
                                                                            + 2 * (unsigned int)*(v771 - 1)) >> 2) != 0xFF )
                                              {
                                                v773 = (unsigned __int8)~((*v771
                                                                         + *(v771 - 2)
                                                                         + 2 * (unsigned int)*(v771 - 1)) >> 2);
                                                v771[v772] -= ~((*v771 + *(v771 - 2) + 2 * (unsigned int)*(v771 - 1)) >> 2)
                                                            * (v1353 - v771[v772]);
                                                v774 = v771[v772 - 1];
                                                v775 = (unsigned __int64)(2155905153LL * v773 * (BYTE1(v1353) - v774)) >> 32;
                                                v771[v772 - 1] = v774 + (v775 >> 7 < 0) + (v775 >> 7);
                                                v776 = v771[v772 - 2];
                                                v777 = (unsigned __int64)(2155905153LL * v773 * (BYTE2(v1353) - v776)) >> 32;
                                                v771[v772 - 2] = v776 + (v777 >> 7 < 0) + (v777 >> 7);
                                                v778 = v771[v772 + 1];
                                                v779 = v773 * (255 - v778);
                                                v770 = v1282;
                                                v771[v772 + 1] = v778 + v779 / 255;
                                              }
                                              ++v770;
                                              v771 += 4;
                                              v1282 = v770;
                                            }
                                            while ( v770 < v766 );
                                            v780 = v1345;
                                            v768 = (unsigned __int8 *)v1381 + (_QWORD)v1386;
                                            v769 = (unsigned __int16 *)(v1401 + v1316);
                                            v1381 = (char *)v1381 + (_QWORD)v1386;
                                            v1316 += v1401;
                                            ++v1345;
                                          }
                                          while ( v780 + 1 < v767 );
                                          v79 = v1276;
                                          v756 = (int)v1363;
                                        }
                                        ((void (__fastcall *)(LPVOID))off_180037038)(v1394);
                                        if ( v1362 )
                                          ((void (__fastcall *)(__int64, SIZE_T))off_180037078)(v755, v1362);
                                      }
                                      else
                                      {
                                        v758 = GetLastError();
                                        v756 = v758;
                                        if ( v758 > 0 )
                                          v756 = (unsigned __int16)v758 | 0x80070000;
                                        if ( v756 >= 0 )
                                          v756 = -2147467259;
                                      }
                                      ((void (__fastcall *)(__int64))off_180037030[0])(v755);
                                      if ( v756 < 0 )
                                        goto LABEL_1189;
                                      v781 = v1657;
                                      v1296 = v1655;
                                      v1362 = (SIZE_T)v1660;
                                      v1399 = v1657;
                                      memset_0(v1678, 0, 0x68uLL);
                                      memset_0(v1694, 0, 0x68uLL);
                                      v1386 = 0LL;
                                      v1283 = 0;
                                      v782 = 0;
                                      memset_0(v1717, 0, 0x2CuLL);
                                      v1702 = 0LL;
                                      v1703 = 0LL;
                                      if ( !v781 )
                                        goto LABEL_1189;
                                      v783 = v1405;
                                      v784 = ((__int64 (__fastcall *)(LPVOID, __int64))off_180037050[0])(v1405, 7LL);
                                      if ( v784 )
                                      {
                                        if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_180037068[0])(
                                               v784,
                                               104LL,
                                               v1678) )
                                        {
                                          v782 = v1680;
                                          v1386 = v1681;
                                          v1283 = v1679;
                                        }
                                        v785 = ((__int64 (__fastcall *)(LPVOID))off_180037010[0])(v783);
                                        if ( v785 )
                                        {
                                          v1610 = 0LL;
                                          v786 = 0;
                                          LODWORD(v1363) = 0;
                                          memset_0(v1717, 0, 0x2CuLL);
                                          v1717[1] = DWORD2(v1664) - v1664;
                                          v1717[2] = DWORD1(v1664) - HIDWORD(v1664);
                                          v1717[0] = 40;
                                          v1717[3] = 2097153;
                                          v787 = (void *)((__int64 (__fastcall *)(__int64, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_180037018[0])(
                                                           v785,
                                                           v1717,
                                                           0LL,
                                                           &v1610,
                                                           0LL,
                                                           0);
                                          v1394 = v787;
                                          if ( !v787 )
                                          {
                                            v788 = GetLastError();
                                            v786 = v788;
                                            if ( v788 > 0 )
                                              v786 = (unsigned __int16)v788 | 0x80070000;
                                            if ( v786 >= 0 )
                                              v786 = -2147467259;
                                            goto LABEL_1086;
                                          }
                                          v789 = ((__int64 (__fastcall *)(void *, __int64, _BYTE *))off_180037068[0])(
                                                   v787,
                                                   104LL,
                                                   v1694);
                                          v790 = 0LL;
                                          if ( v789 )
                                            v790 = v1695;
                                          LODWORD(v1703) = DWORD2(v1664) - v1664;
                                          HIDWORD(v1703) = HIDWORD(v1664) - DWORD1(v1664);
                                          v1392 = v790;
                                          ((void (__fastcall *)(__int64, LPVOID))off_180037078)(v785, v1394);
                                          ((void (__fastcall *)(__int64, __int64))off_180037080)(v785, 1LL);
                                          v1362 = ((__int64 (__fastcall *)(__int64, SIZE_T))off_180037078)(v785, v1362);
                                          v791 = ((__int64 (__fastcall *)(_QWORD))off_180037070[0])(0LL);
                                          ((void (__fastcall *)(__int64, __int64 *, __int64))off_1800370E8[0])(
                                            v785,
                                            &v1702,
                                            v791);
                                          ((void (__fastcall *)(__int64, void *, __int64, __int64 *, int, _QWORD))off_1800370D8)(
                                            v785,
                                            v1399,
                                            0xFFFFFFFFLL,
                                            &v1702,
                                            v1325,
                                            0LL);
                                          if ( v1313 == 1 )
                                          {
                                            if ( v1296 )
                                            {
                                              v792 = ((__int64 (__fastcall *)(__int64))off_180037118[0])(8LL);
                                              goto LABEL_1066;
                                            }
                                            v1326 = 0xFFFFFF;
                                          }
                                          else
                                          {
                                            v792 = -5723992;
LABEL_1066:
                                            v1326 = v792;
                                            LODWORD(v1391) = v792;
                                          }
                                          v793 = 0;
                                          v794 = -(int)v1664;
                                          v795 = 0;
                                          if ( (int)v1664 >= 0 )
                                          {
                                            v793 = v1664;
                                            v794 = 0;
                                          }
                                          v796 = -DWORD1(v1664);
                                          if ( (SDWORD1(v1664) & 0x80000000) == 0 )
                                          {
                                            v795 = DWORD1(v1664);
                                            v796 = 0;
                                          }
                                          v797 = v1703 - v794;
                                          if ( (int)v1703 - v794 >= v1283 - v793 )
                                            v797 = v1283 - v793;
                                          v798 = HIDWORD(v1703) - v796;
                                          v799 = v782 - v795;
                                          if ( HIDWORD(v1703) - v796 >= v799 )
                                            v798 = v799;
                                          if ( v797 > 0 && v798 > 0 )
                                          {
                                            v800 = (char)v1391;
                                            v1346 = 0;
                                            v801 = (unsigned __int8 *)(v1392 + 4 * (v794 + (__int64)(v796 * (int)v1703)));
                                            v1381 = v801;
                                            v802 = &v1386[2 * v793 + 2 * (__int64)(v795 * v1283)];
                                            v1386 = (unsigned __int16 *)(4LL * (int)v1703);
                                            v1401 = 4LL * v1283;
                                            v1317 = (SIZE_T)v802;
                                            do
                                            {
                                              v1284 = 0;
                                              v803 = 0;
                                              v804 = v801 + 2;
                                              v805 = (char *)v802 - (char *)v801;
                                              do
                                              {
                                                if ( (unsigned __int8)((*v804
                                                                      + *(v804 - 2)
                                                                      + 2 * (unsigned int)*(v804 - 1)) >> 2) != 0xFF )
                                                {
                                                  v806 = (unsigned __int8)~((*v804
                                                                           + *(v804 - 2)
                                                                           + 2 * (unsigned int)*(v804 - 1)) >> 2);
                                                  v804[v805] -= ~((*v804 + *(v804 - 2) + 2 * (unsigned int)*(v804 - 1)) >> 2)
                                                              * (v800 - v804[v805]);
                                                  v807 = v804[v805 - 1];
                                                  v808 = (unsigned __int64)(2155905153LL * v806 * (BYTE1(v1326) - v807)) >> 32;
                                                  v804[v805 - 1] = v807 + (v808 >> 7 < 0) + (v808 >> 7);
                                                  v809 = v804[v805 - 2];
                                                  v810 = (unsigned __int64)(2155905153LL * v806 * (BYTE2(v1326) - v809)) >> 32;
                                                  v804[v805 - 2] = v809 + (v810 >> 7 < 0) + (v810 >> 7);
                                                  v803 = v1284;
                                                  v804[v805 + 1] += v806 * (255 - v804[v805 + 1]) / 255;
                                                }
                                                ++v803;
                                                v804 += 4;
                                                v1284 = v803;
                                              }
                                              while ( v803 < v797 );
                                              v811 = v1346;
                                              v801 = (unsigned __int8 *)v1381 + (_QWORD)v1386;
                                              v802 = (unsigned __int16 *)(v1401 + v1317);
                                              v1381 = (char *)v1381 + (_QWORD)v1386;
                                              v1317 += v1401;
                                              ++v1346;
                                            }
                                            while ( v811 + 1 < v798 );
                                            v79 = v1276;
                                            v786 = (int)v1363;
                                          }
                                          ((void (__fastcall *)(LPVOID))off_180037038)(v1394);
                                          if ( v1362 )
                                            ((void (__fastcall *)(__int64, SIZE_T))off_180037078)(v785, v1362);
LABEL_1086:
                                          ((void (__fastcall *)(__int64))off_180037030[0])(v785);
                                          if ( v786 >= 0 )
                                          {
                                            v812 = v1405;
                                            goto LABEL_1184;
                                          }
LABEL_1189:
                                          if ( v1406 )
                                            ((void (__fastcall *)(SIZE_T))off_180037038)(v1406);
LABEL_1191:
                                          if ( v1656 )
                                          {
                                            v879 = -1LL;
                                            do
                                              ++v879;
                                            while ( *((_WORD *)v1656 + v879) );
                                            memset(v1656, 0, 2 * v879 + 2);
                                            MemoryFree(v1656);
                                            v1656 = 0LL;
                                          }
                                          if ( v1657 )
                                          {
                                            v880 = -1LL;
                                            do
                                              ++v880;
                                            while ( *((_WORD *)v1657 + v880) );
                                            memset(v1657, 0, 2 * v880 + 2);
                                            MemoryFree(v1657);
                                            v1657 = 0LL;
                                          }
                                          if ( v1658 )
                                          {
                                            v881 = -1LL;
                                            do
                                              ++v881;
                                            while ( *((_WORD *)v1658 + v881) );
                                            memset(v1658, 0, 2 * v881 + 2);
                                            MemoryFree(v1658);
                                            v1658 = 0LL;
                                          }
                                          if ( v1659 )
                                          {
                                            off_180037038();
                                            v1659 = 0LL;
                                          }
                                          if ( v1660 )
                                          {
                                            off_180037038();
                                            v1660 = 0LL;
                                          }
                                          if ( v1661 )
                                          {
                                            off_180037038();
                                            v1661 = 0LL;
                                          }
                                          while ( _InterlockedCompareExchange(&dword_180037C98, 1, 0) )
                                            ;
                                          v882 = dword_180037A50;
                                          if ( dword_180037A50 > 0 )
                                          {
                                            --dword_180037A50;
                                            if ( v882 == 1 )
                                            {
                                              v883 = (HMODULE *)&unk_180037C20;
                                              v884 = 4LL;
                                              do
                                              {
                                                if ( *v883 )
                                                  FreeLibrary(*v883);
                                                v883 += 3;
                                                --v884;
                                              }
                                              while ( v884 );
                                              memset_0(&unk_180037C20, 0, 0x60uLL);
                                              memcpy_0(off_180037000, off_18002C340, 0x170uLL);
                                            }
                                          }
                                          _InterlockedExchange(&dword_180037C98, 0);
                                          LODWORD(v1363) = dword_180037A40;
                                          v885 = off_180037098[0]();
                                          v1739 = 0;
                                          v1372 = (void *)(unsigned int)(v885 - qword_180037A38);
                                          memset_0(v1740, 0, sizeof(v1740));
                                          while ( _InterlockedCompareExchange(&dword_180037C98, 1, 0) )
                                            ;
                                          v886 = dword_180037A50;
                                          if ( !dword_180037A50 )
                                          {
                                            v1287 = 0;
                                            v1341 = 0;
                                            v1485 = 0LL;
                                            v1579 = 0LL;
                                            v887 = (char *)MemoryAlloc(0x338uLL);
                                            v1387 = v887;
                                            if ( !v887 )
                                              goto LABEL_1253;
                                            v888 = 0;
                                            v889 = 0;
                                            v1377 = 0;
                                            v890 = 103LL;
                                            v1384 = 0;
                                            v891 = 0;
                                            v892 = v887 + 7;
                                            v893 = -1;
                                            v894 = (unsigned __int8 *)&unk_18002DD92;
                                            do
                                            {
                                              v895 = *(v894 - 1) | (*(v894 - 2) << 8);
                                              v896 = v894[2] << 8;
                                              v897 = *v894;
                                              v894 += 8;
                                              v898 = *(v894 - 7) | ((v897 | (v895 << 8)) << 8);
                                              v899 = v898 ^ v889;
                                              v900 = *(v894 - 3) | ((*(v894 - 4) | ((*(v894 - 5) | v896) << 8)) << 8);
                                              v901 = v899 ^ v888 ^ v900 ^ 0xAC987321;
                                              v902 = (__ROL4__(v901, 10) + 4991 * __ROL4__(v901 + 1419157410, 5)) ^ v899;
                                              v903 = (43881 * __ROR4__(v902 + 133239679, 9) - __ROL4__(v902, 2)) ^ v901;
                                              v904 = (24670 * v903 - (v903 >> 13) - 123127970) ^ v902;
                                              v905 = (2033 * __ROL4__(v904 ^ 0xAB69, 6) - __ROL4__(v904, 2)) ^ v903;
                                              v906 = (133239679 - (v905 ^ 0xAB69605E)) ^ v904;
                                              v907 = (43881 * (v906 ^ 0x137F)) ^ __ROR4__(v906, 6) ^ v905;
                                              v908 = (__ROL4__(v907, 2) + 24670 * __ROR4__(v907 + 133239679, 15)) ^ v906;
                                              v909 = (2033 * __ROR4__(v908 + 1419157410, 14) - __ROL4__(v908, 8)) ^ v907;
                                              v910 = __ROR4__(v909, 10) ^ (4991 * __ROR4__(v909 ^ 0xAB69605E, 12)) ^ v908;
                                              v911 = (v910 >> 10) ^ (43881 * (v910 ^ 0x7F1)) ^ v909;
                                              v912 = (2033 * (__ROR4__(~v911, 5) + 24670)) ^ v910;
                                              v913 = v911 ^ (v912 - 2033) ^ 0xAB69605E;
                                              v914 = ((v913 >> 2) + 4991
                                                                  * __ROL4__(v911 ^ (v912 - 2033) ^ 0xAB6967AF, 2)) ^ v912;
                                              v915 = (__ROL4__(v914, 7) + 43881 * __ROR4__(v914 - 133239679, 6)) ^ v913;
                                              v916 = (24670 * (v915 ^ 0x137F) + __ROR4__(v915, 9)) ^ v914;
                                              v917 = (__ROL4__(v916, 7) + 2033 * __ROL4__(v916 ^ 0xAB69, 5)) ^ v915;
                                              v918 = v917 ^ v916 ^ 0xAC987321;
                                              v919 = (4991 * __ROR4__(v918, 3) - 219010071) ^ v917;
                                              v920 = (24670 * __ROR4__(v919 - 133239679, 1) - __ROR4__(v919, 6)) ^ v918;
                                              v921 = (__ROL4__(v920, 14) + 2033 * __ROL4__(v920 - 1419157410, 3)) ^ v919;
                                              v922 = (4991 * __ROL4__(v921 - 1419157410, 15) - __ROR4__(v921, 14)) ^ v920;
                                              v923 = (v922 >> 3) ^ (43881 * (v922 ^ 0x605E)) ^ v921;
                                              v1377 = v893 ^ v923;
                                              v893 = v900;
                                              v924 = v891 ^ __ROL4__(v923, 2) ^ (24670 * __ROL4__(v923 ^ 0x7F1137F, 4));
                                              v891 = v898;
                                              v1384 = v924 ^ v922;
                                              *(v892 - 4) = v924 ^ v922;
                                              v1384 = __ROR4__(v1384, 8);
                                              *v892 = v1377;
                                              v892 += 8;
                                              v1377 = __ROR4__(v1377, 8);
                                              *(v892 - 13) = v1384;
                                              v1384 = __ROR4__(v1384, 8);
                                              *(v892 - 9) = v1377;
                                              v1377 = __ROR4__(v1377, 8);
                                              *(v892 - 14) = v1384;
                                              v1384 = __ROR4__(v1384, 8);
                                              *(v892 - 10) = v1377;
                                              v1377 = __ROR4__(v1377, 8);
                                              *(v892 - 15) = v1384;
                                              *(v892 - 11) = v1377;
                                              v889 = __ROR4__(v1384, 8);
                                              v888 = __ROR4__(v1377, 8);
                                              v1384 = v889;
                                              v1377 = v888;
                                              --v890;
                                            }
                                            while ( v890 );
                                            v925 = 0;
                                            LODWORD(v0) = 0;
                                            v79 = v1276;
                                            v926 = 0LL;
                                            v927 = 0;
                                            v928 = v1387;
                                            do
                                              v925 ^= *((_BYTE *)v1387 + v926++);
                                            while ( v926 < 0x338 );
                                            if ( v925 == 64LL )
                                            {
                                              v1485 = (LPCWSTR)v1387;
                                              v929 = 0;
                                              v928 = 0LL;
                                              v1579 = 824LL;
                                            }
                                            else
                                            {
                                              v929 = -1073425151;
                                            }
                                            if ( v928 )
                                              MemoryFree(v928);
                                            if ( v929 >= 0 )
                                            {
                                              v930 = v1485;
                                              HIBYTE(v1485[v1579 / 2 - 1]) = 0;
                                              memset_0(&unk_180037C20, 0, 0x60uLL);
                                              while ( *(_BYTE *)v930 )
                                              {
                                                v931 = v930;
                                                v932 = -1LL;
                                                do
                                                  ++v932;
                                                while ( v930[v932] );
                                                v933 = &v930[v932];
                                                v934 = (char *)&unk_180037C20 + 24 * v1341;
                                                if ( !GetModuleHandleExW(0, v931, (HMODULE *)v934) )
                                                  goto LABEL_1253;
                                                v927 = 0;
                                                if ( **(_WORD **)v934 == 23117
                                                  && (v935 = *(int *)(*(_QWORD *)v934 + 60LL),
                                                      (unsigned int)v935 < 0x10000000)
                                                  && (v936 = *(_QWORD *)v934 + v935, v936 >= *(_QWORD *)v934)
                                                  && *(_DWORD *)v936 == 17744 )
                                                {
                                                  if ( ((*(_WORD *)(v936 + 24) - 267) & 0xFEFF) != 0 )
                                                  {
                                                    v927 = -1073741811;
                                                  }
                                                  else
                                                  {
                                                    *(_QWORD *)(v934 + 12) = *(_QWORD *)(v936 + 136);
                                                    *((_DWORD *)v934 + 2) = *(_DWORD *)(v936 + 80);
                                                  }
                                                }
                                                else
                                                {
                                                  v927 = -1073741701;
                                                }
                                                v937 = *(_DWORD *)(v933 + 1);
                                                v938 = 0;
                                                v930 = v933 + 3;
                                                v1305 = v937;
                                                for ( ii = 0; v938 < v1305; ii = v938 )
                                                {
                                                  v939 = (const CHAR *)v930;
                                                  v940 = -1LL;
                                                  do
                                                    ++v940;
                                                  while ( *((_BYTE *)v930 + v940) );
                                                  v930 = (LPCWSTR)((char *)v930 + v940 + 1);
                                                  if ( v927 >= 0 )
                                                  {
                                                    v941 = GetProcAddress(*(HMODULE *)v934, v939);
                                                    if ( !v941 )
                                                      goto LABEL_1254;
                                                    off_180037000[v1287] = v941;
                                                    v938 = ii;
                                                  }
                                                  ++v1287;
                                                  ++v938;
                                                }
                                                ++v1341;
                                              }
                                            }
                                            else
                                            {
LABEL_1253:
                                              v927 = -1073741702;
                                            }
LABEL_1254:
                                            if ( v1485 )
                                            {
                                              v942 = GetProcessHeap();
                                              HeapFree(v942, 0, (LPVOID)v1485);
                                            }
                                            if ( v927 < 0 )
                                            {
                                              v943 = (HMODULE *)&unk_180037C20;
                                              v944 = 4LL;
                                              do
                                              {
                                                if ( *v943 )
                                                  FreeLibrary(*v943);
                                                v943 += 3;
                                                --v944;
                                              }
                                              while ( v944 );
                                              v945 = (HMODULE *)&unk_180037C20;
                                              memset_0(&unk_180037C20, 0, 0x60uLL);
                                              memcpy_0(off_180037000, off_18002C340, 0x170uLL);
LABEL_1264:
                                              v946 = 4LL;
                                              _InterlockedExchange(&dword_180037C98, 0);
                                              v1740[12] = (_DWORD)v1363;
                                              v1740[0] = (_DWORD)v1372;
                                              v1739 = 1;
                                              v1740[4] = -1721306479;
                                              v1740[2] = 1;
                                              v1740[8] = 1;
                                              v1740[6] = 1;
                                              v1740[10] = 1;
                                              ((void (__fastcall *)(_QWORD, __int64, __int64, int *))qword_1800370D0)(
                                                0LL,
                                                8225LL,
                                                4LL,
                                                &v1739);
                                              while ( _InterlockedCompareExchange(&dword_180037C98, 1, 0) )
                                                ;
                                              v947 = dword_180037A50;
                                              if ( dword_180037A50 > 0 )
                                              {
                                                --dword_180037A50;
                                                if ( v947 == 1 )
                                                {
                                                  do
                                                  {
                                                    if ( *v945 )
                                                      FreeLibrary(*v945);
                                                    v945 += 3;
                                                    --v946;
                                                  }
                                                  while ( v946 );
                                                  memset_0(&unk_180037C20, 0, 0x60uLL);
                                                  memcpy_0(off_180037000, off_18002C340, 0x170uLL);
                                                }
                                              }
                                              _InterlockedExchange(&dword_180037C98, 0);
                                              ((void (__fastcall *)(_QWORD, LPVOID))off_180037160[0])(0LL, v1405);
                                              v1400 = v1428;
LABEL_1273:
                                              SH<void *,SH_HANDLE>::Reset(&v1614);
                                              if ( !v1407 )
                                                goto LABEL_1666;
                                              v1409 = 0;
                                              v1389 = 0LL;
                                              v1390 = 0LL;
                                              v948 = 0LL;
                                              v1476 = 0LL;
                                              v949 = 0LL;
                                              v1477 = 0LL;
                                              v1615 = &unk_180037340;
                                              v1580 = 160LL;
                                              v950 = GetProcessHeap();
                                              v951 = HeapAlloc(v950, 8u, 0xA0uLL);
                                              v1387 = v951;
                                              v952 = v951;
                                              if ( !v951 )
                                                goto LABEL_1658;
                                              memcpy_0(v951, v1615, v1580);
                                              v953 = (unsigned int)v1580;
                                              v948 = v952;
                                              v1342 = v952;
                                              v1616 = &unk_180037280;
                                              v1581 = 8LL;
                                              v954 = GetProcessHeap();
                                              v955 = HeapAlloc(v954, 8u, 8uLL);
                                              v1372 = v955;
                                              v956 = v955;
                                              if ( !v955 )
                                              {
                                                v949 = 0LL;
                                                goto LABEL_1658;
                                              }
                                              memcpy_0(v955, v1616, v1581);
                                              v957 = v1581;
                                              v1350 = v956;
                                              v1617 = __rdtsc();
                                              v1403 = 0;
                                              if ( (int)RtlUIntAdd(4u, 4, &v1501) < 0 )
                                              {
                                                v948 = v1342;
                                                v949 = v956;
                                                goto LABEL_1658;
                                              }
                                              v1443 = v1501;
                                              if ( (int)RtlUIntAdd(0, v1501, (int *)&v1403) < 0 )
                                                goto LABEL_1319;
                                              if ( (int)RtlUIntAdd(v958, v953, &v1520) < 0 )
                                                goto LABEL_1319;
                                              v1443 = v1520;
                                              if ( (int)RtlUIntAdd(v1403, v1520, (int *)&v1403) < 0 )
                                                goto LABEL_1319;
                                              if ( (int)RtlUIntAdd(v959, v957, &v1502) < 0 )
                                                goto LABEL_1319;
                                              v1443 = v1502;
                                              if ( (int)RtlUIntAdd(v1403, v1502, (int *)&v1403) < 0 )
                                                goto LABEL_1319;
                                              if ( (int)RtlUIntAdd(v960, v960 + 4, &v1503) < 0 )
                                                goto LABEL_1319;
                                              v1443 = v1503;
                                              if ( (int)RtlUIntAdd(v1403, v1503, (int *)&v1403) < 0 )
                                                goto LABEL_1319;
                                              HIDWORD(v1389) = v1403;
                                              v961 = v1403;
                                              v962 = GetProcessHeap();
                                              v963 = HeapAlloc(v962, 8u, v961);
                                              v964 = v963;
                                              if ( !v963 )
                                                goto LABEL_1319;
                                              v1390 = v963;
                                              LODWORD(v1389) = 0;
                                              v1504 = 4;
                                              if ( (int)RtlULongLongAdd((unsigned __int64)v963, 4LL, (__int64 *)&v1650) < 0
                                                || v964 + 2 > (_DWORD *)((char *)v964 + HIDWORD(v1389)) )
                                              {
                                                goto LABEL_1319;
                                              }
                                              v966 = v1650;
                                              *v964 = v965;
                                              *v966 = v1504;
                                              v967 = v1389 + 1;
                                              LODWORD(v1389) = v1389 + 1;
                                              if ( (_DWORD)v953 )
                                              {
                                                if ( !v1390 )
                                                {
                                                  if ( (int)RtlUIntAdd(v965, v953, (int *)&v1505) >= 0 )
                                                  {
                                                    v1507 = v1505;
                                                    if ( (int)RtlUIntAdd(HIDWORD(v1389), v1505, (int *)&v1389 + 1) >= 0 )
                                                    {
                                                      v968 = v965 - 3;
                                                      v967 = v965 - 3 + v1389;
                                                      LODWORD(v1389) = v967;
                                                      goto LABEL_1301;
                                                    }
                                                  }
LABEL_1319:
                                                  v948 = v1342;
                                                  v949 = v1350;
LABEL_1658:
                                                  v1389 = 0LL;
                                                  v1264 = v1390;
                                                  if ( v1390 )
                                                  {
                                                    v1265 = GetProcessHeap();
                                                    HeapFree(v1265, 0, v1264);
                                                    v1390 = 0LL;
                                                  }
                                                  v1476 = 0LL;
                                                  v1266 = v1477;
                                                  if ( v1477 )
                                                  {
                                                    v1267 = GetProcessHeap();
                                                    HeapFree(v1267, 0, v1266);
                                                    v1477 = 0LL;
                                                  }
                                                  if ( v948 )
                                                  {
                                                    v1268 = GetProcessHeap();
                                                    HeapFree(v1268, 0, v948);
                                                  }
                                                  if ( v949 )
                                                  {
                                                    v1269 = GetProcessHeap();
                                                    HeapFree(v1269, 0, v949);
                                                  }
LABEL_1666:
                                                  v1270 = v1465;
                                                  v1630 = v1448;
                                                  v1554 = v1400;
                                                  v1428 = 0LL;
                                                  goto LABEL_1668;
                                                }
                                                v969 = (int *)v1390;
                                                v1549 = (int *)v1390;
                                                if ( v967 )
                                                {
                                                  while ( (int)RtlUIntAdd(v965, *v969, (int *)&v1506) >= 0 )
                                                  {
                                                    v1507 = v1506;
                                                    if ( (int)RtlULongLongAdd(v970, v1506, (__int64 *)&v1549) < 0 )
                                                      break;
                                                    v969 = v1549;
                                                    if ( v971 + 1 >= v967 )
                                                      goto LABEL_1296;
                                                  }
                                                  goto LABEL_1319;
                                                }
LABEL_1296:
                                                v1306 = RtlULongLongAdd((unsigned __int64)v969, v965, (__int64 *)&v1651);
                                                if ( v1306 < 0
                                                  || (char *)v972 + v953 + 4 > (char *)v1390 + HIDWORD(v1389) )
                                                {
                                                  goto LABEL_1319;
                                                }
                                                v973 = v1387;
                                                v974 = v1651;
                                                *v972 = v953;
                                                memcpy_0(v974, v973, v953);
                                                v968 = 1;
                                                v975 = v1306;
                                                v967 = v1389 + 1;
                                                LODWORD(v1389) = v1389 + 1;
                                                v965 = 4LL;
                                              }
                                              else
                                              {
                                                v975 = -1073741811;
                                                v968 = 1;
                                              }
                                              if ( v975 < 0 )
                                                goto LABEL_1319;
LABEL_1301:
                                              if ( v957 )
                                              {
                                                if ( !v1390 )
                                                {
                                                  if ( (int)RtlUIntAdd(v965, v957, (int *)&v1508) < 0 )
                                                    goto LABEL_1319;
                                                  v1510 = v1508;
                                                  if ( (int)RtlUIntAdd(HIDWORD(v1389), v1508, (int *)&v1389 + 1) < 0 )
                                                    goto LABEL_1319;
                                                  v967 = v968 + v1389;
                                                  LODWORD(v1389) = v968 + v1389;
LABEL_1316:
                                                  v1618 = v1617;
                                                  if ( v1390 )
                                                  {
                                                    v985 = (int *)v1390;
                                                    v1551 = (int *)v1390;
                                                    if ( v967 )
                                                    {
                                                      while ( (int)RtlUIntAdd(v976, *v985, (int *)&v1512) >= 0 )
                                                      {
                                                        v1513 = v1512;
                                                        if ( (int)RtlULongLongAdd(v986, v1512, (__int64 *)&v1551) < 0 )
                                                          break;
                                                        v985 = v1551;
                                                        if ( v968 + v987 >= v967 )
                                                          goto LABEL_1324;
                                                      }
                                                      goto LABEL_1319;
                                                    }
LABEL_1324:
                                                    if ( (int)RtlULongLongAdd(
                                                                (unsigned __int64)v985,
                                                                v976,
                                                                (__int64 *)&v1653) < 0
                                                      || v988 + 3 > (_DWORD *)((char *)v1390 + HIDWORD(v1389)) )
                                                    {
                                                      goto LABEL_1319;
                                                    }
                                                    v989 = v1653;
                                                    *v988 = 8;
                                                    *v989 = v1618;
                                                  }
                                                  else
                                                  {
                                                    if ( (int)RtlUIntAdd(v976, 8, (int *)&v1511) < 0 )
                                                      goto LABEL_1319;
                                                    v1513 = v1511;
                                                    if ( (int)RtlUIntAdd(HIDWORD(v1389), v1511, (int *)&v1389 + 1) < 0 )
                                                      goto LABEL_1319;
                                                  }
                                                  LODWORD(v1389) = v968 + v1389;
                                                  if ( (int)RtlUIntAdd(v984, v984, &v1514) < 0 )
                                                    goto LABEL_1319;
                                                  v991 = v1514;
                                                  v1516 = v1514;
                                                  v1461 = v1514;
                                                  if ( (int)RtlUIntAdd(v990, 8, &v1515) < 0 )
                                                    goto LABEL_1319;
                                                  v1516 = v1515;
                                                  if ( (int)RtlUIntAdd(v991, v1515, &v1461) < 0 )
                                                    goto LABEL_1319;
                                                  v1307 = v1461;
                                                  v1405 = 0LL;
                                                  v992 = 0LL;
                                                  v1357 = 0;
                                                  v1488 = 0LL;
                                                  v1406 = 0LL;
                                                  LODWORD(v1363) = 0;
                                                  v1399 = 0LL;
                                                  v1402 = 0;
                                                  v1381 = 0LL;
                                                  v1428 = 0LL;
                                                  v1447 = 0;
                                                  v1582 = __rdtsc();
                                                  v1416 = 8;
                                                  v993 = RtlUIntAdd(8u, SHIDWORD(v1389), (int *)&v1416);
                                                  if ( v993 >= 0 )
                                                  {
                                                    v996 = (v1416 + 7) & 0xFFFFFFF8;
                                                    if ( v996 >= v1416 )
                                                    {
                                                      v1416 = (v1416 + 7) & 0xFFFFFFF8;
                                                      v997 = v996;
                                                      v998 = GetProcessHeap();
                                                      v999 = HeapAlloc(v998, 8u, v997);
                                                      if ( v999 )
                                                      {
                                                        v1486 = v999;
                                                        *v999 = v1389;
                                                        v993 = RtlULongLongAdd(
                                                                 (unsigned __int64)v999,
                                                                 4LL,
                                                                 (__int64 *)&v1486);
                                                        if ( v993 < 0
                                                          || (v1001 = v1486,
                                                              *(_DWORD *)v1486 = HIDWORD(v1389),
                                                              v993 = RtlULongLongAdd(
                                                                       (unsigned __int64)v1001,
                                                                       v1000,
                                                                       (__int64 *)&v1486),
                                                              v993 < 0) )
                                                        {
                                                          v995 = 0LL;
                                                          v994 = 0;
                                                        }
                                                        else
                                                        {
                                                          *(_QWORD *)((char *)v999 + v1416 - 8) = v1582;
                                                          memcpy_0(v1486, v1390, HIDWORD(v1389));
                                                          v994 = v1416;
                                                          v995 = v999;
                                                          v1405 = v999;
                                                          v999 = 0LL;
                                                          v1357 = v1416;
                                                        }
                                                        if ( v999 )
                                                        {
                                                          v1002 = GetProcessHeap();
                                                          HeapFree(v1002, 0, v999);
                                                          v994 = v1357;
                                                          v995 = v1405;
                                                        }
                                                      }
                                                      else
                                                      {
                                                        v993 = -1073741801;
                                                        v994 = 0;
                                                        v995 = 0LL;
                                                      }
                                                    }
                                                    else
                                                    {
                                                      v993 = -1073741675;
                                                    }
                                                  }
                                                  v1003 = v993 | 0x10000000;
                                                  if ( v1003 >= 0 )
                                                  {
                                                    v1620 = 0LL;
                                                    v1004 = 0LL;
                                                    v1362 = 0LL;
                                                    v1621 = 0LL;
                                                    v1622 = 0LL;
                                                    v1623 = 0LL;
                                                    v1552 = 0LL;
                                                    v1619 = 0LL;
                                                    if ( v995 )
                                                    {
                                                      v1006 = v994;
                                                      v1392 = v994;
                                                      if ( v994
                                                        && (v1401 = v994 + 8LL,
                                                            v1007 = (unsigned __int16 *)MemoryAlloc(v1401),
                                                            (v1386 = v1007) != 0LL) )
                                                      {
                                                        v1008 = (unsigned __int8 *)v1405;
                                                        v1009 = 0;
                                                        v1278 = 0;
                                                        v1010 = 0LL;
                                                        if ( v1006 )
                                                        {
                                                          do
                                                            v1009 ^= *((_BYTE *)v1405 + v1010++);
                                                          while ( v1010 < v1006 );
                                                          v1278 = v1009;
                                                        }
                                                        v1011 = v1007;
                                                        v1700 = 0xC81ECB17B1B54A58uLL;
                                                        v1012 = -1;
                                                        v1373 = 0;
                                                        v1367 = -1;
                                                        v1288 = 0;
                                                        v1013 = 0;
                                                        v1358 = 0;
                                                        v1014 = v1006 & 7;
                                                        if ( (v1006 & 7) != 0 )
                                                        {
                                                          v1358 = 0;
                                                          v1015 = 56;
                                                          do
                                                          {
                                                            v1016 = v1008 + 1;
                                                            v1017 = *v1008;
                                                            v1372 = v1016;
                                                            if ( v1013 >= 4 )
                                                            {
                                                              v1018 = v1358;
                                                              LODWORD(v1004) = (v1017 << v1015) | v1004;
                                                            }
                                                            else
                                                            {
                                                              v1018 = (v1017 << (v1015 - 32)) | v1358;
                                                              v1358 = v1018;
                                                            }
                                                            v1008 = (unsigned __int8 *)v1372;
                                                            ++v1013;
                                                            v1015 -= 8;
                                                          }
                                                          while ( v1013 < (int)v1014 );
                                                          v1288 = v1004;
                                                          v1013 = v1018 ^ 0xB17A307A;
                                                          v1019 = v1004 ^ 0x42F6B18D;
                                                          v1373 = v1018 ^ 0xB17A307A;
                                                          v1020 = 0;
                                                          v1367 = v1004 ^ 0x42F6B18D;
                                                          if ( (v1006 & 7) != 0 )
                                                          {
                                                            do
                                                            {
                                                              v1387 = v1011 + 1;
                                                              if ( v1020 >= 4 )
                                                              {
                                                                v1019 = __ROL4__(v1019, 8);
                                                                v1021 = v1019;
                                                              }
                                                              else
                                                              {
                                                                v1013 = __ROL4__(v1013, 8);
                                                                v1021 = v1013;
                                                              }
                                                              *v1011 = v1021;
                                                              ++v1020;
                                                              v1011 = v1387;
                                                            }
                                                            while ( v1020 < (int)v1014 );
                                                            v1013 = v1373;
                                                            v1019 = v1367;
                                                          }
                                                          if ( v1014 <= 4 )
                                                          {
                                                            v1367 = 0;
                                                            v1012 = 0;
                                                            if ( v1014 < 4 )
                                                            {
                                                              v1013 = (unsigned int)v1013 >> (8 * (4 - v1014)) << (8 * (4 - v1014));
                                                              v1373 = v1013;
                                                            }
                                                          }
                                                          else
                                                          {
                                                            v1012 = v1019 >> (8 * (8 - v1014)) << (8 * (8 - v1014));
                                                            v1367 = v1012;
                                                          }
                                                        }
                                                        v1022 = v1006 >> 3;
                                                        if ( v1006 >> 3 )
                                                        {
                                                          v1023 = v1011 + 7;
                                                          v1024 = v1288;
                                                          v1025 = v1008 + 2;
                                                          v1026 = v1358;
                                                          v1027 = WORD2(v1700);
                                                          LODWORD(v1391) = 19032;
                                                          v1299 = WORD1(v1700);
                                                          v1028 = HIWORD(HIDWORD(v1700));
                                                          do
                                                          {
                                                            v1029 = v1025[1] | ((*v1025 | ((*(v1025 - 1) | (*(v1025 - 2) << 8)) << 8)) << 8);
                                                            v1030 = v1025[5] | ((v1025[4] | ((v1025[3] | (v1025[2] << 8)) << 8)) << 8);
                                                            v1387 = v1025 + 8;
                                                            v1031 = v1030 ^ v1012;
                                                            v1032 = HIDWORD(v1700) ^ v1013 ^ v1029 ^ (v1031 - (_DWORD)v1391);
                                                            v1033 = (__ROR4__(v1032, 7)
                                                                   + WORD1(v1700)
                                                                   * __ROR4__(
                                                                       v1013 ^ v1029 ^ (v1031 - (_DWORD)v1391),
                                                                       15)) ^ v1031;
                                                            v1034 = (v1027 * __ROR4__(v1033 - 1313519016, 9)
                                                                   - __ROR4__(v1033, 10)) ^ v1032;
                                                            v1035 = (__ROL4__(v1034, 5)
                                                                   + v1028 * __ROL4__(v1027 ^ v1034, 4)) ^ v1033;
                                                            v1036 = (HIDWORD(v1700) - (v1035 ^ 0xB1B54A58)) ^ v1034;
                                                            v1037 = (WORD1(v1700) * (v1036 - 19032) - (v1036 >> 6)) ^ v1035;
                                                            v1038 = (19032 * (v1027 ^ __ROR4__(v1037, 15))) ^ v1036;
                                                            v1039 = (v1027 * (v1028 + __ROR4__(~v1038, 3))) ^ v1037;
                                                            v1040 = (v1039 - HIDWORD(v1700) - (_DWORD)v1391) ^ v1038;
                                                            v1041 = (v1299 * (v1040 ^ v1028)) ^ __ROR4__(v1040, 10) ^ v1039;
                                                            v1042 = __ROR4__(v1041, 3) ^ (v1027
                                                                                        * __ROL4__(v1041 ^ 0x4A58, 6)) ^ v1040;
                                                            v1043 = (19032 * (__ROR4__(v1042, 15) - v1028)) ^ v1041;
                                                            v1044 = (v1043 >> 15) ^ ((_DWORD)v1391
                                                                                   * __ROL4__(v1043 - v1027, 3)) ^ (v1043 >> 1) ^ ((_DWORD)v1391 * (v1028 ^ v1043)) ^ v1042;
                                                            v1045 = (WORD1(v1700) * (v1044 - v1027) - (v1044 >> 13)) ^ v1043;
                                                            v1046 = __ROR4__(v1045, 11) ^ (v1027
                                                                                         * __ROR4__(
                                                                                             -1313519016 - v1045,
                                                                                             9)) ^ v1044;
                                                            v1047 = (v1046 - v1028 + 1313519016) ^ v1045;
                                                            v1048 = ((_DWORD)v1391 * (v1299 ^ v1047) - __ROR4__(v1047, 7)) ^ v1046;
                                                            v1049 = (WORD1(v1700) * __ROL4__(v1048 ^ v1028, 4)
                                                                   - __ROR4__(v1048, 16)) ^ v1047;
                                                            v1050 = (__ROR4__(v1049, 4)
                                                                   + v1027 * __ROR4__(-1313519016 - v1049, 10)) ^ v1048;
                                                            v1051 = __ROR4__(v1050, 9) ^ (v1028
                                                                                        * __ROR4__(
                                                                                            v1050 + 1313519016,
                                                                                            4)) ^ v1049;
                                                            v1052 = ((_DWORD)v1391 * __ROL4__(HIDWORD(v1700) ^ v1051, 8)
                                                                   - __ROL4__(v1051, 2)) ^ v1050;
                                                            v1053 = (WORD1(v1700) * __ROR4__(HIDWORD(v1700) - v1052, 11)
                                                                   - __ROR4__(v1052, 12)) ^ v1051;
                                                            v1025 += 8;
                                                            v1054 = (v1053 >> 8) ^ (v1027 * (WORD1(v1700) ^ v1053)) ^ v1052;
                                                            v1373 = v1026 ^ v1054;
                                                            v1026 = v1029;
                                                            v1055 = v1024 ^ v1053 ^ HIDWORD(v1700) ^ v1054 ^ 0xB1B54A58;
                                                            v1024 = v1030;
                                                            v1367 = v1055;
                                                            *(v1023 - 4) = v1373;
                                                            v1373 = __ROR4__(v1373, 8);
                                                            *v1023 = v1367;
                                                            v1367 = __ROR4__(v1367, 8);
                                                            *(v1023 - 5) = v1373;
                                                            v1373 = __ROR4__(v1373, 8);
                                                            *(v1023 - 1) = v1367;
                                                            v1367 = __ROR4__(v1367, 8);
                                                            *(v1023 - 6) = v1373;
                                                            v1373 = __ROR4__(v1373, 8);
                                                            *(v1023 - 2) = v1367;
                                                            v1367 = __ROR4__(v1367, 8);
                                                            *(v1023 - 7) = v1373;
                                                            *(v1023 - 3) = v1367;
                                                            v1023 += 8;
                                                            v1013 = __ROR4__(v1373, 8);
                                                            v1012 = __ROR4__(v1367, 8);
                                                            v1373 = v1013;
                                                            v1367 = v1012;
                                                            --v1022;
                                                          }
                                                          while ( v1022 );
                                                          v1009 = v1278;
                                                          LODWORD(v0) = 0;
                                                          v79 = v1276;
                                                          v992 = 0LL;
                                                          v1006 = v1392;
                                                        }
                                                        v1056 = v1386;
                                                        *(_QWORD *)((char *)v1386 + v1006) = v1009;
                                                        v1057 = v1401;
                                                        v1619 = v1401;
                                                        v1552 = v1056;
                                                        v1620 = &qword_180037330;
                                                        v1621 = 8LL;
                                                        v1623 = 160LL;
                                                        v1622 = xmmword_180037290;
                                                        v1058 = GetProcessHeap();
                                                        v1059 = HeapAlloc(v1058, 8u, 0x30uLL);
                                                        v1060 = (SIZE_T)v1059;
                                                        if ( v1059 )
                                                        {
                                                          *v1059 = v1057;
                                                          v1062 = GetProcessHeap();
                                                          v1063 = HeapAlloc(v1062, 8u, v1057);
                                                          if ( !v1063 )
                                                            goto LABEL_1372;
                                                          *(_QWORD *)(v1060 + 8) = v1063;
                                                          memcpy_0(v1063, v1056, v1057);
                                                          *(_DWORD *)(v1060 + 16) = 160;
                                                          v1064 = GetProcessHeap();
                                                          v1065 = HeapAlloc(v1064, 8u, 0xA0uLL);
                                                          if ( !v1065 )
                                                            goto LABEL_1372;
                                                          *(_QWORD *)(v1060 + 24) = v1065;
                                                          *v1065 = xmmword_180037290[0];
                                                          v1065[1] = xmmword_180037290[1];
                                                          v1065[2] = xmmword_180037290[2];
                                                          v1065[3] = xmmword_180037290[3];
                                                          v1065[4] = xmmword_180037290[4];
                                                          v1065[5] = xmmword_180037290[5];
                                                          v1065[6] = xmmword_180037290[6];
                                                          v1065[7] = xmmword_180037290[7];
                                                          v1065[8] = xmmword_180037290[8];
                                                          v1065[9] = xmmword_180037290[9];
                                                          *(_DWORD *)(v1060 + 32) = 8;
                                                          v1066 = GetProcessHeap();
                                                          v1067 = HeapAlloc(v1066, 8u, 8uLL);
                                                          if ( v1067 )
                                                          {
                                                            *(_QWORD *)(v1060 + 40) = v1067;
                                                            v1061 = (void *)v1060;
                                                            v1362 = v1060;
                                                            v1005 = 0;
                                                            *v1067 = qword_180037330;
                                                            v1060 = 0LL;
                                                          }
                                                          else
                                                          {
LABEL_1372:
                                                            v1005 = -1073741801;
                                                            v1061 = 0LL;
                                                          }
                                                          if ( v1060 )
                                                          {
                                                            v1387 = *(void **)(v1060 + 8);
                                                            if ( v1387 )
                                                            {
                                                              v1068 = GetProcessHeap();
                                                              HeapFree(v1068, 0, v1387);
                                                              *(_QWORD *)(v1060 + 8) = 0LL;
                                                            }
                                                            v1387 = *(void **)(v1060 + 24);
                                                            if ( v1387 )
                                                            {
                                                              v1069 = GetProcessHeap();
                                                              HeapFree(v1069, 0, v1387);
                                                              *(_QWORD *)(v1060 + 24) = 0LL;
                                                            }
                                                            v1387 = *(void **)(v1060 + 40);
                                                            if ( v1387 )
                                                            {
                                                              v1070 = GetProcessHeap();
                                                              HeapFree(v1070, 0, v1387);
                                                              *(_QWORD *)(v1060 + 40) = 0LL;
                                                            }
                                                            v1071 = GetProcessHeap();
                                                            HeapFree(v1071, 0, (LPVOID)v1060);
                                                          }
                                                        }
                                                        else
                                                        {
                                                          v1005 = -1073741801;
                                                          v1061 = 0LL;
                                                        }
                                                        if ( v1005 < 0 )
                                                        {
                                                          v1004 = v1362;
                                                        }
                                                        else
                                                        {
                                                          v1488 = v1061;
                                                          v1004 = 0LL;
                                                        }
                                                      }
                                                      else
                                                      {
                                                        v1005 = -1073741823;
                                                      }
                                                      v1072 = v1552;
                                                      if ( v1552 )
                                                      {
                                                        v1073 = GetProcessHeap();
                                                        HeapFree(v1073, 0, v1072);
                                                        v1552 = 0LL;
                                                      }
                                                      if ( v1004 )
                                                      {
                                                        v1074 = *(void **)(v1004 + 8);
                                                        if ( v1074 )
                                                        {
                                                          v1075 = GetProcessHeap();
                                                          HeapFree(v1075, 0, v1074);
                                                          *(_QWORD *)(v1004 + 8) = 0LL;
                                                        }
                                                        v1076 = *(void **)(v1004 + 24);
                                                        if ( v1076 )
                                                        {
                                                          v1077 = GetProcessHeap();
                                                          HeapFree(v1077, 0, v1076);
                                                          *(_QWORD *)(v1004 + 24) = 0LL;
                                                        }
                                                        v1078 = *(void **)(v1004 + 40);
                                                        if ( v1078 )
                                                        {
                                                          v1079 = GetProcessHeap();
                                                          HeapFree(v1079, 0, v1078);
                                                          *(_QWORD *)(v1004 + 40) = 0LL;
                                                        }
                                                        v1080 = GetProcessHeap();
                                                        HeapFree(v1080, 0, (LPVOID)v1004);
                                                      }
                                                    }
                                                    else
                                                    {
                                                      v1005 = -1073741811;
                                                    }
                                                    v1003 = v1005 | 0x10000000;
                                                    if ( v1003 >= 0 )
                                                    {
                                                      v1081 = (const void **)v1488;
                                                      v1395 = 4;
                                                      v1082 = RtlUIntAdd(4u, *(_DWORD *)v1488, (int *)&v1395);
                                                      if ( v1082 < 0
                                                        || (v1082 = RtlUIntAdd(v1395, v1083, (int *)&v1395), v1082 < 0)
                                                        || (v1082 = RtlUIntAdd(
                                                                      v1395,
                                                                      *((_DWORD *)v1081 + 4),
                                                                      (int *)&v1395),
                                                            v1082 < 0)
                                                        || (v1082 = RtlUIntAdd(v1395, v1084, (int *)&v1395), v1082 < 0) )
                                                      {
                                                        v1085 = v1444;
                                                      }
                                                      else
                                                      {
                                                        v1082 = RtlUIntAdd(v1395, *((_DWORD *)v1081 + 8), (int *)&v1395);
                                                        v1085 = v1444;
                                                        if ( v1082 >= 0 )
                                                          v1085 = v1395;
                                                        v1444 = v1085;
                                                      }
                                                      if ( v1082 >= 0 )
                                                      {
                                                        v1086 = v1085;
                                                        v1087 = GetProcessHeap();
                                                        v1088 = HeapAlloc(v1087, 8u, v1086);
                                                        if ( v1088 )
                                                        {
                                                          *v1088 = *(_DWORD *)v1081;
                                                          v1411 = v1088;
                                                          v1082 = RtlULongLongAdd(
                                                                    (unsigned __int64)v1088,
                                                                    4LL,
                                                                    (__int64 *)&v1411);
                                                          if ( v1082 >= 0 )
                                                          {
                                                            memcpy_0(v1411, v1081[1], *(unsigned int *)v1081);
                                                            v1082 = RtlULongLongAdd(
                                                                      (unsigned __int64)v1411,
                                                                      *(unsigned int *)v1081,
                                                                      (__int64 *)&v1411);
                                                            if ( v1082 >= 0 )
                                                            {
                                                              v1089 = v1411;
                                                              *(_DWORD *)v1411 = *((_DWORD *)v1081 + 4);
                                                              v1082 = RtlULongLongAdd(
                                                                        (unsigned __int64)v1089,
                                                                        4LL,
                                                                        (__int64 *)&v1411);
                                                              if ( v1082 >= 0 )
                                                              {
                                                                memcpy_0(v1411, v1081[3], *((unsigned int *)v1081 + 4));
                                                                v1082 = RtlULongLongAdd(
                                                                          (unsigned __int64)v1411,
                                                                          *((unsigned int *)v1081 + 4),
                                                                          (__int64 *)&v1411);
                                                                if ( v1082 >= 0 )
                                                                {
                                                                  v1090 = v1411;
                                                                  *(_DWORD *)v1411 = *((_DWORD *)v1081 + 8);
                                                                  v1082 = RtlULongLongAdd(
                                                                            (unsigned __int64)v1090,
                                                                            4LL,
                                                                            (__int64 *)&v1411);
                                                                  if ( v1082 >= 0 )
                                                                  {
                                                                    memcpy_0(
                                                                      v1411,
                                                                      v1081[5],
                                                                      *((unsigned int *)v1081 + 8));
                                                                    v1082 = RtlULongLongAdd(
                                                                              (unsigned __int64)v1411,
                                                                              *((unsigned int *)v1081 + 8),
                                                                              (__int64 *)&v1411);
                                                                    if ( v1082 >= 0 )
                                                                    {
                                                                      v1406 = (SIZE_T)v1088;
                                                                      v1088 = 0LL;
                                                                      LODWORD(v1363) = v1444;
                                                                    }
                                                                  }
                                                                }
                                                              }
                                                            }
                                                          }
                                                          if ( v1088 )
                                                          {
                                                            v1091 = GetProcessHeap();
                                                            HeapFree(v1091, 0, v1088);
                                                          }
                                                        }
                                                        else
                                                        {
                                                          v1082 = -1073741801;
                                                        }
                                                      }
                                                      v1003 = v1082 | 0x10000000;
                                                      if ( v1003 >= 0 )
                                                      {
                                                        v1624 = 0LL;
                                                        v1517 = 0;
                                                        v1625 = 0LL;
                                                        v1518 = 0;
                                                        v1446 = 8;
                                                        v1092 = RtlUIntAdd(8u, v1307, (int *)&v1446);
                                                        v1003 = v1094 | v1092;
                                                        if ( (v1094 | v1092) >= 0 )
                                                        {
                                                          v1095 = (v1446 + 7) & 0xFFFFFFF8;
                                                          if ( v1095 >= v1446 )
                                                          {
                                                            v1462 = (v1446 + 7) & 0xFFFFFFF8;
                                                            v1096 = RtlUIntAdd(v1095, v1093, (int *)&v1462);
                                                            v1097 = v1463;
                                                            v1003 = v1096;
                                                            if ( v1096 >= 0 )
                                                              v1097 = v1462;
                                                            v1463 = v1097;
                                                          }
                                                          else
                                                          {
                                                            v1003 = -1073741675;
                                                          }
                                                          if ( v1003 >= 0 )
                                                          {
                                                            if ( !v1390 || (unsigned int)v1389 <= 1 )
                                                              goto LABEL_1428;
                                                            v1098 = (unsigned int *)v1390;
                                                            v1099 = 0;
                                                            v1435 = (unsigned int *)v1390;
                                                            while ( 1 )
                                                            {
                                                              v1100 = *v1098;
                                                              v1003 = RtlULongLongAdd(
                                                                        (unsigned __int64)v1098,
                                                                        4LL,
                                                                        (__int64 *)&v1435);
                                                              if ( v1003 < 0 )
                                                                break;
                                                              v1003 = RtlULongLongAdd(
                                                                        (unsigned __int64)v1435,
                                                                        v1100,
                                                                        (__int64 *)&v1435);
                                                              if ( v1003 < 0 )
                                                                break;
                                                              v1098 = v1435;
                                                              if ( ++v1099 )
                                                              {
                                                                v1101 = *v1435;
                                                                v1003 = RtlULongLongAdd(
                                                                          (unsigned __int64)v1435,
                                                                          4LL,
                                                                          (__int64 *)&v1435);
                                                                if ( v1003 >= 0 )
                                                                {
                                                                  v1102 = v1435;
                                                                  v1517 = v1101;
                                                                  if ( !v1101 )
                                                                    v1102 = 0LL;
                                                                  v1435 = v1102;
                                                                  v1624 = v1102;
                                                                }
                                                                break;
                                                              }
                                                            }
                                                            if ( v1003 < 0 )
                                                              goto LABEL_1613;
                                                            if ( (unsigned int)v1389 > 2 )
                                                            {
                                                              v1103 = (unsigned int *)v1390;
                                                              v1104 = 0;
                                                              v1437 = (unsigned int *)v1390;
                                                              while ( 1 )
                                                              {
                                                                v1105 = *v1103;
                                                                v1003 = RtlULongLongAdd(
                                                                          (unsigned __int64)v1103,
                                                                          4LL,
                                                                          (__int64 *)&v1437);
                                                                if ( v1003 < 0 )
                                                                  break;
                                                                v1003 = RtlULongLongAdd(
                                                                          (unsigned __int64)v1437,
                                                                          v1105,
                                                                          (__int64 *)&v1437);
                                                                if ( v1003 < 0 )
                                                                  break;
                                                                v1103 = v1437;
                                                                if ( (unsigned int)++v1104 >= 2 )
                                                                {
                                                                  v1107 = *v1437;
                                                                  v1003 = RtlULongLongAdd(
                                                                            (unsigned __int64)v1437,
                                                                            4LL,
                                                                            (__int64 *)&v1437);
                                                                  if ( v1003 >= 0 )
                                                                  {
                                                                    v1108 = v1437;
                                                                    v1518 = v1107;
                                                                    if ( !v1107 )
                                                                      v1108 = 0LL;
                                                                    v1437 = v1108;
                                                                    v1625 = v1108;
                                                                  }
                                                                  break;
                                                                }
                                                              }
                                                              if ( v1003 >= 0 )
                                                              {
                                                                v1393 = 4;
                                                                v1003 = RtlUIntAdd(4u, v1106, (int *)&v1393);
                                                                if ( v1003 < 0
                                                                  || (v1003 = RtlUIntAdd(v1393, 4, (int *)&v1393),
                                                                      v1003 < 0)
                                                                  || (v1003 = RtlUIntAdd(v1393, v1109, (int *)&v1393),
                                                                      v1003 < 0)
                                                                  || (v1003 = RtlUIntAdd(v1393, 4, (int *)&v1393),
                                                                      v1003 < 0) )
                                                                {
                                                                  v1111 = v1464;
                                                                }
                                                                else
                                                                {
                                                                  v1003 = RtlUIntAdd(v1393, v1110, (int *)&v1393);
                                                                  v1111 = v1464;
                                                                  if ( v1003 >= 0 )
                                                                    v1111 = v1393;
                                                                  v1464 = v1111;
                                                                }
                                                                if ( v1003 >= 0 )
                                                                {
                                                                  if ( v1111 > 0x400000 )
                                                                  {
                                                                    v1003 = -2147418113;
                                                                    goto LABEL_1613;
                                                                  }
                                                                  v1402 = v1111;
                                                                }
                                                              }
                                                            }
                                                            else
                                                            {
LABEL_1428:
                                                              v1003 = -1073741811;
                                                            }
                                                          }
                                                        }
                                                        if ( v1003 >= 0 )
                                                        {
                                                          v1112 = v1402;
                                                          v1113 = GetProcessHeap();
                                                          v1114 = (int *)HeapAlloc(v1113, 8u, v1112);
                                                          if ( v1114 )
                                                          {
                                                            v1115 = v1114;
                                                            v1399 = v1114;
                                                            v1003 = 0x10000000;
                                                          }
                                                          else
                                                          {
                                                            v1003 = -805306345;
                                                            v1115 = 0LL;
                                                          }
                                                          if ( v1003 >= 0 )
                                                          {
                                                            if ( !v1406 || !v1115 )
                                                            {
                                                              v1003 = -2147024809;
                                                              goto LABEL_1613;
                                                            }
                                                            v1639[0] = v1406;
                                                            v1640 = (int)v1363;
                                                            v1641 = v1402;
                                                            v1639[1] = v1115;
                                                            v1642 = 0;
                                                            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                                              && (v1118 = GetProcAddress(
                                                                            hModule,
                                                                            "NtQuerySystemInformation")) != 0LL )
                                                            {
                                                              v1119 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1118)(
                                                                        134LL,
                                                                        v1639);
                                                              v1117 = v1402;
                                                              v1003 = v1119 | 0x10000000;
                                                              if ( v1119 >= 0 )
                                                                v1117 = v1641;
                                                              v1402 = v1117;
                                                            }
                                                            else
                                                            {
                                                              v1116 = GetLastError();
                                                              v1003 = v1116;
                                                              if ( v1116 > 0 )
                                                                v1003 = (unsigned __int16)v1116 | 0x80070000;
                                                              if ( v1003 >= 0 )
                                                                v1003 = -2147467259;
                                                              v1117 = v1402;
                                                            }
                                                            if ( v1003 == -805306333 )
                                                            {
                                                              v1003 = -2147024774;
                                                              goto LABEL_1613;
                                                            }
                                                            if ( v1003 >= 0 )
                                                            {
                                                              v1372 = 0LL;
                                                              v1369 = 0;
                                                              v1420 = v1115;
                                                              if ( v1117 < 4 )
                                                                goto LABEL_1483;
                                                              v1308 = *v1115;
                                                              v1120 = RtlULongLongAdd(
                                                                        (unsigned __int64)v1115,
                                                                        4LL,
                                                                        (__int64 *)&v1420);
                                                              if ( v1120 >= 0 )
                                                              {
                                                                v1120 = RtlUIntAdd(0, 4, (int *)&v1369);
                                                                if ( v1120 >= 0 )
                                                                {
                                                                  if ( v1121 - v1369 < (unsigned int)v1122 )
                                                                    goto LABEL_1483;
                                                                  v1387 = v1420;
                                                                  v1362 = v1122;
                                                                  v1120 = RtlULongLongAdd(
                                                                            (unsigned __int64)v1420,
                                                                            (unsigned int)v1122,
                                                                            (__int64 *)&v1420);
                                                                  if ( v1120 < 0 )
                                                                    goto LABEL_1536;
                                                                  v1120 = RtlUIntAdd(v1369, v1123, (int *)&v1369);
                                                                  if ( v1120 < 0 )
                                                                    goto LABEL_1536;
                                                                  if ( v1124 - v1369 < 4 )
                                                                    goto LABEL_1483;
                                                                  v1125 = *(unsigned int *)v1420;
                                                                  v1120 = RtlULongLongAdd(
                                                                            (unsigned __int64)v1420,
                                                                            4LL,
                                                                            (__int64 *)&v1420);
                                                                  if ( v1120 < 0 )
                                                                    goto LABEL_1536;
                                                                  v1120 = RtlUIntAdd(v1369, 4, (int *)&v1369);
                                                                  if ( v1120 < 0 )
                                                                    goto LABEL_1536;
                                                                  if ( v1126 - v1369 < (unsigned int)v1125 )
                                                                    goto LABEL_1483;
                                                                  v1392 = (SIZE_T)v1420;
                                                                  v1120 = RtlULongLongAdd(
                                                                            (unsigned __int64)v1420,
                                                                            (unsigned int)v1125,
                                                                            (__int64 *)&v1420);
                                                                  if ( v1120 < 0 )
                                                                    goto LABEL_1536;
                                                                  v1120 = RtlUIntAdd(v1369, v1125, (int *)&v1369);
                                                                  if ( v1120 < 0 )
                                                                    goto LABEL_1536;
                                                                  if ( v1127 - v1369 < 4 )
                                                                    goto LABEL_1483;
                                                                  v1319 = *(_DWORD *)v1420;
                                                                  v1120 = RtlULongLongAdd(
                                                                            (unsigned __int64)v1420,
                                                                            4LL,
                                                                            (__int64 *)&v1420);
                                                                  if ( v1120 < 0 )
                                                                    goto LABEL_1536;
                                                                  v1120 = RtlUIntAdd(v1369, 4, (int *)&v1369);
                                                                  if ( v1120 < 0 )
                                                                    goto LABEL_1536;
                                                                  if ( v1128 - v1369 < v1129 )
                                                                    goto LABEL_1483;
                                                                  v1120 = RtlUIntAdd(v1369, v1129, (int *)&v1369);
                                                                  if ( v1120 < 0 )
                                                                    goto LABEL_1536;
                                                                  if ( v1130 != v1369
                                                                    || (unsigned int)(v1132 + v1131 + v1125) + 12LL != v1130 )
                                                                  {
LABEL_1483:
                                                                    v1120 = -1073741762;
                                                                    goto LABEL_1536;
                                                                  }
                                                                  v1133 = GetProcessHeap();
                                                                  v1134 = HeapAlloc(v1133, 8u, 0x30uLL);
                                                                  v1135 = v1134;
                                                                  if ( !v1134 )
                                                                  {
                                                                    v1120 = -1073741801;
                                                                    goto LABEL_1526;
                                                                  }
                                                                  v1136 = v1387;
                                                                  if ( v1387 )
                                                                  {
                                                                    *(_DWORD *)v1134 = v1308;
                                                                    v1137 = GetProcessHeap();
                                                                    v1138 = v1362;
                                                                    v1139 = HeapAlloc(v1137, 8u, v1362);
                                                                    if ( !v1139 )
                                                                      goto LABEL_1506;
                                                                    v1135[1] = v1139;
                                                                    memcpy_0(v1139, v1136, v1138);
                                                                  }
                                                                  else
                                                                  {
                                                                    *(_DWORD *)v1134 = 0;
                                                                    v1134[1] = 0LL;
                                                                  }
                                                                  v1140 = (const void *)v1392;
                                                                  if ( v1392 )
                                                                  {
                                                                    *((_DWORD *)v1135 + 4) = v1125;
                                                                    v1141 = GetProcessHeap();
                                                                    v1142 = HeapAlloc(v1141, 8u, v1125);
                                                                    if ( v1142 )
                                                                    {
                                                                      v1135[3] = v1142;
                                                                      memcpy_0(v1142, v1140, v1125);
                                                                      goto LABEL_1513;
                                                                    }
LABEL_1506:
                                                                    v1120 = -1073741801;
                                                                  }
                                                                  else
                                                                  {
                                                                    *((_DWORD *)v1135 + 4) = 0;
                                                                    v1135[3] = 0LL;
LABEL_1513:
                                                                    if ( v1420 )
                                                                    {
                                                                      *((_DWORD *)v1135 + 8) = v1319;
                                                                      v1143 = GetProcessHeap();
                                                                      v1144 = HeapAlloc(v1143, 8u, v1319);
                                                                      if ( !v1144 )
                                                                        goto LABEL_1506;
                                                                      v1135[5] = v1144;
                                                                      memcpy_0(v1144, v1420, v1319);
                                                                    }
                                                                    else
                                                                    {
                                                                      *((_DWORD *)v1135 + 8) = 0;
                                                                      v1135[5] = 0LL;
                                                                    }
                                                                    v1372 = v1135;
                                                                    v1120 = 0;
                                                                    v1135 = 0LL;
                                                                  }
                                                                  if ( v1135 )
                                                                  {
                                                                    v1145 = (void *)v1135[1];
                                                                    if ( v1145 )
                                                                    {
                                                                      v1146 = GetProcessHeap();
                                                                      HeapFree(v1146, 0, v1145);
                                                                      v1135[1] = 0LL;
                                                                    }
                                                                    v1147 = (void *)v1135[3];
                                                                    if ( v1147 )
                                                                    {
                                                                      v1148 = GetProcessHeap();
                                                                      HeapFree(v1148, 0, v1147);
                                                                      v1135[3] = 0LL;
                                                                    }
                                                                    v1149 = (void *)v1135[5];
                                                                    if ( v1149 )
                                                                    {
                                                                      v1150 = GetProcessHeap();
                                                                      HeapFree(v1150, 0, v1149);
                                                                      v1135[5] = 0LL;
                                                                    }
                                                                    v1151 = GetProcessHeap();
                                                                    HeapFree(v1151, 0, v1135);
                                                                  }
LABEL_1526:
                                                                  v992 = v1372;
                                                                  v1152 = 0LL;
                                                                  if ( v1120 < 0 )
                                                                  {
                                                                    v1152 = v1372;
                                                                    v992 = 0LL;
                                                                  }
                                                                  v1381 = v992;
                                                                  if ( v1152 )
                                                                  {
                                                                    v1153 = (void *)v1152[1];
                                                                    if ( v1153 )
                                                                    {
                                                                      v1154 = GetProcessHeap();
                                                                      HeapFree(v1154, 0, v1153);
                                                                      v1152[1] = 0LL;
                                                                    }
                                                                    v1155 = (void *)v1152[3];
                                                                    if ( v1155 )
                                                                    {
                                                                      v1156 = GetProcessHeap();
                                                                      HeapFree(v1156, 0, v1155);
                                                                      v1152[3] = 0LL;
                                                                    }
                                                                    v1157 = (void *)v1152[5];
                                                                    if ( v1157 )
                                                                    {
                                                                      v1158 = GetProcessHeap();
                                                                      HeapFree(v1158, 0, v1157);
                                                                      v1152[5] = 0LL;
                                                                    }
                                                                    v1159 = GetProcessHeap();
                                                                    HeapFree(v1159, 0, v1152);
                                                                    v1381 = v992;
                                                                  }
                                                                }
                                                              }
LABEL_1536:
                                                              v1003 = v1120 | 0x10000000;
                                                              if ( v1003 >= 0 )
                                                              {
                                                                v1577 = 0LL;
                                                                v1160 = 0LL;
                                                                v1455 = 0LL;
                                                                if ( !v992
                                                                  || (v1161 = v992[1], (v1392 = v1161) == 0)
                                                                  || !*(_DWORD *)v992 )
                                                                {
                                                                  v1003 = -805306355;
                                                                  goto LABEL_1613;
                                                                }
                                                                v1162 = *(unsigned int *)v992;
                                                                LODWORD(v1363) = 0;
                                                                if ( v1162 )
                                                                {
                                                                  v1163 = v1162 - 8;
                                                                  v1372 = (void *)v1163;
                                                                  v1362 = (SIZE_T)MemoryAlloc(v1163);
                                                                  v1164 = (_BYTE *)v1362;
                                                                  if ( v1362 )
                                                                  {
                                                                    v1165 = (unsigned __int8 *)v1161;
                                                                    v1701 = 0x7F1137FAB69605ELL;
                                                                    v1368 = 0;
                                                                    v1166 = 0;
                                                                    v1167 = (_BYTE *)v1362;
                                                                    v1168 = 0;
                                                                    v1169 = v1163 & 7;
                                                                    if ( (v1163 & 7) != 0 )
                                                                    {
                                                                      v1365 = -1;
                                                                      v1417 = 0;
                                                                      v1170 = 56;
                                                                      do
                                                                      {
                                                                        v1171 = v1165 + 1;
                                                                        v1172 = *v1165;
                                                                        if ( v1168 >= 4 )
                                                                        {
                                                                          v1173 = (v1172 << v1170) | v1417;
                                                                          v1417 = v1173;
                                                                        }
                                                                        else
                                                                        {
                                                                          v1173 = v1417;
                                                                          LODWORD(v1160) = (v1172 << (v1170 - 32)) | (unsigned int)v1160;
                                                                        }
                                                                        ++v1168;
                                                                        v1170 -= 8;
                                                                        v1165 = v1171;
                                                                      }
                                                                      while ( v1168 < (int)v1169 );
                                                                      v79 = v1276;
                                                                      v992 = v1381;
                                                                      v1289 = (int)v1160;
                                                                      v1168 = (unsigned int)v1160 ^ 0x92F65A5;
                                                                      v1174 = v1173 ^ 0x699A899C;
                                                                      v1368 = (unsigned int)v1160 ^ 0x92F65A5;
                                                                      v1175 = 0;
                                                                      v1365 = v1174;
                                                                      if ( (v1163 & 7) != 0 )
                                                                      {
                                                                        do
                                                                        {
                                                                          v1387 = v1167 + 1;
                                                                          if ( v1175 >= 4 )
                                                                          {
                                                                            v1174 = __ROL4__(v1174, 8);
                                                                            v1176 = v1174;
                                                                          }
                                                                          else
                                                                          {
                                                                            v1168 = __ROL4__(v1168, 8);
                                                                            v1176 = v1168;
                                                                          }
                                                                          *v1167 = v1176;
                                                                          ++v1175;
                                                                          v1167 = v1387;
                                                                        }
                                                                        while ( v1175 < (int)v1169 );
                                                                        v1168 = v1368;
                                                                        v1174 = v1365;
                                                                      }
                                                                      if ( v1169 <= 4 )
                                                                      {
                                                                        v1365 = 0;
                                                                        v1177 = 0;
                                                                        if ( v1169 < 4 )
                                                                        {
                                                                          v1168 = (unsigned int)v1168 >> (8 * (4 - v1169)) << (8 * (4 - v1169));
                                                                          v1368 = v1168;
                                                                        }
                                                                      }
                                                                      else
                                                                      {
                                                                        v1177 = v1174 >> (8 * (8 - v1169)) << (8 * (8 - v1169));
                                                                        v1365 = v1177;
                                                                      }
                                                                    }
                                                                    else
                                                                    {
                                                                      v1289 = 0;
                                                                      v1177 = 0;
                                                                      v1365 = 0;
                                                                    }
                                                                    v1387 = (void *)(v1163 >> 3);
                                                                    if ( v1163 >> 3 )
                                                                    {
                                                                      v1178 = HIDWORD(v1701);
                                                                      v1179 = v1167 + 7;
                                                                      v1180 = v1289;
                                                                      v1181 = v1165 + 2;
                                                                      v0 = (char *)v1387;
                                                                      v1309 = WORD2(v1701);
                                                                      v1182 = HIWORD(HIDWORD(v1701));
                                                                      v1300 = HIDWORD(v1701) ^ 0xAB69605E;
                                                                      LODWORD(v1391) = 24670;
                                                                      v1320 = WORD1(v1701);
                                                                      do
                                                                      {
                                                                        v1183 = *(v1181 - 1) | (*(v1181 - 2) << 8);
                                                                        v1184 = v1181[2] << 8;
                                                                        v1185 = *v1181;
                                                                        v1181 += 8;
                                                                        v1186 = *(v1181 - 7) | ((v1185 | (v1183 << 8)) << 8);
                                                                        v1187 = v1186 ^ v1168;
                                                                        v1188 = *(v1181 - 3) | ((*(v1181 - 4) | ((*(v1181 - 5) | v1184) << 8)) << 8);
                                                                        v1189 = v1187 ^ v1188 ^ v1177 ^ v1178 ^ 0xAB69605E;
                                                                        v1190 = (__ROL4__(v1189, 10)
                                                                               + v1309 * __ROL4__(v1189 + 1419157410, 5)) ^ v1187;
                                                                        v1191 = (WORD1(v1701)
                                                                               * __ROR4__(v1178 + v1190, 9)
                                                                               - __ROL4__(v1190, 2)) ^ v1189;
                                                                        v1192 = ((_DWORD)v1391 * (v1191 - v1309)
                                                                               - (v1191 >> 13)) ^ v1190;
                                                                        v1193 = (v1182
                                                                               * __ROL4__(v1192 ^ WORD1(v1701), 6)
                                                                               - __ROL4__(v1192, 2)) ^ v1191;
                                                                        v1194 = (v1178 - (v1193 ^ 0xAB69605E)) ^ v1192;
                                                                        v1195 = (v1320 * (v1309 ^ v1194)) ^ __ROR4__(v1194, 6) ^ v1193;
                                                                        v1196 = (__ROL4__(v1195, 2)
                                                                               + (_DWORD)v1391
                                                                               * __ROR4__(v1178 + v1195, 15)) ^ v1194;
                                                                        v1197 = (v1182
                                                                               * __ROR4__(v1196 + 1419157410, 14)
                                                                               - __ROL4__(v1196, 8)) ^ v1195;
                                                                        v1198 = __ROR4__(v1197, 10) ^ (v1309 * __ROR4__(v1197 ^ 0xAB69605E, 12)) ^ v1196;
                                                                        v1199 = (v1198 >> 10) ^ (WORD1(v1701)
                                                                                               * (v1198 ^ v1182)) ^ v1197;
                                                                        v1200 = (v1182
                                                                               * ((_DWORD)v1391 + __ROR4__(~v1199, 5))) ^ v1198;
                                                                        v1201 = (v1200 - v1182) ^ 0xAB69605E ^ v1199;
                                                                        v1202 = ((v1201 >> 2)
                                                                               + v1309 * __ROL4__(v1201 ^ v1182, 2)) ^ v1200;
                                                                        v1203 = (__ROL4__(v1202, 7)
                                                                               + WORD1(v1701)
                                                                               * __ROR4__(v1202 - v1178, 6)) ^ v1201;
                                                                        v1204 = ((_DWORD)v1391 * (v1309 ^ v1203)
                                                                               + __ROR4__(v1203, 9)) ^ v1202;
                                                                        v1205 = (__ROL4__(v1204, 7)
                                                                               + v1182
                                                                               * __ROL4__(v1204 ^ WORD1(v1701), 5)) ^ v1203;
                                                                        v1206 = v1205 ^ v1300 ^ v1204;
                                                                        v1207 = (v1309
                                                                               * (__ROR4__(v1206, 3) - WORD1(v1701))) ^ v1205;
                                                                        v1208 = ((_DWORD)v1391
                                                                               * __ROR4__(v1207 - v1178, 1)
                                                                               - __ROR4__(v1207, 6)) ^ v1206;
                                                                        v1209 = (__ROL4__(v1208, 14)
                                                                               + v1182 * __ROL4__(v1208 - 1419157410, 3)) ^ v1207;
                                                                        v1210 = (v1309
                                                                               * __ROL4__(v1209 - 1419157410, 15)
                                                                               - __ROR4__(v1209, 14)) ^ v1208;
                                                                        v1211 = (v1210 >> 3) ^ (WORD1(v1701)
                                                                                              * (v1210 ^ (unsigned int)v1391)) ^ v1209;
                                                                        v1365 = v1417 ^ v1211;
                                                                        v1417 = v1188;
                                                                        v1212 = v1180 ^ __ROL4__(v1211, 2) ^ ((_DWORD)v1391 * __ROL4__(v1211 ^ v1178, 4));
                                                                        v1180 = v1186;
                                                                        v1368 = v1212 ^ v1210;
                                                                        *(v1179 - 4) = v1212 ^ v1210;
                                                                        v1368 = __ROR4__(v1368, 8);
                                                                        *v1179 = v1365;
                                                                        v1179 += 8;
                                                                        v1365 = __ROR4__(v1365, 8);
                                                                        *(v1179 - 13) = v1368;
                                                                        v1368 = __ROR4__(v1368, 8);
                                                                        *(v1179 - 9) = v1365;
                                                                        v1365 = __ROR4__(v1365, 8);
                                                                        *(v1179 - 14) = v1368;
                                                                        v1368 = __ROR4__(v1368, 8);
                                                                        *(v1179 - 10) = v1365;
                                                                        v1365 = __ROR4__(v1365, 8);
                                                                        *(v1179 - 15) = v1368;
                                                                        *(v1179 - 11) = v1365;
                                                                        v1168 = __ROR4__(v1368, 8);
                                                                        v1177 = __ROR4__(v1365, 8);
                                                                        v1368 = v1168;
                                                                        v1365 = v1177;
                                                                        --v0;
                                                                      }
                                                                      while ( v0 );
                                                                      v1166 = 0;
                                                                      v79 = v1276;
                                                                      v992 = v1381;
                                                                      v1163 = (SIZE_T)v1372;
                                                                      v1164 = (_BYTE *)v1362;
                                                                    }
                                                                    for ( jj = 0LL; jj < v1163; ++jj )
                                                                      v1166 ^= v1164[jj];
                                                                    if ( v1166 == *(_QWORD *)(v1163 + v1392) )
                                                                    {
                                                                      v1214 = (int)v1363;
                                                                      v1160 = v1164;
                                                                      v1455 = v1164;
                                                                      v1164 = 0LL;
                                                                      v1577 = v1163;
                                                                    }
                                                                    else
                                                                    {
                                                                      v1160 = v1455;
                                                                      v1214 = -1073425151;
                                                                    }
                                                                    if ( v1164 )
                                                                    {
                                                                      MemoryFree(v1164);
                                                                      v1160 = v1455;
                                                                    }
                                                                    if ( v1214 >= 0 )
                                                                    {
                                                                      v1215 = v1577;
                                                                      v1003 = 0x10000000;
                                                                      v1428 = v1160;
                                                                      v1160 = 0LL;
                                                                      v1455 = 0LL;
                                                                      v1447 = v1577;
                                                                      goto LABEL_1575;
                                                                    }
                                                                  }
                                                                  else
                                                                  {
                                                                    v1160 = v1455;
                                                                  }
                                                                }
                                                                v1215 = v1447;
                                                                v1003 = -805306367;
LABEL_1575:
                                                                if ( v1160 )
                                                                {
                                                                  v1216 = GetProcessHeap();
                                                                  HeapFree(v1216, 0, v1160);
                                                                  v1215 = v1447;
                                                                  v1455 = 0LL;
                                                                }
                                                                if ( v1003 >= 0 )
                                                                {
                                                                  v1418 = 0;
                                                                  v1487 = v1428;
                                                                  if ( v1215 >= 4 )
                                                                  {
                                                                    v1310 = *(_DWORD *)v1428;
                                                                    v1217 = RtlULongLongAdd(
                                                                              (unsigned __int64)v1428,
                                                                              4LL,
                                                                              (__int64 *)&v1487);
                                                                    if ( v1217 < 0 )
                                                                      goto LABEL_1612;
                                                                    v1217 = RtlUIntAdd(0, 4, (int *)&v1418);
                                                                    if ( v1217 < 0 )
                                                                      goto LABEL_1612;
                                                                    if ( v1218 - v1418 >= 4 )
                                                                    {
                                                                      v1219 = *(unsigned int *)v1487;
                                                                      v1217 = RtlULongLongAdd(
                                                                                (unsigned __int64)v1487,
                                                                                4LL,
                                                                                (__int64 *)&v1487);
                                                                      if ( v1217 < 0 )
                                                                        goto LABEL_1612;
                                                                      v1217 = RtlUIntAdd(v1418, 4, (int *)&v1418);
                                                                      if ( v1217 < 0 )
                                                                        goto LABEL_1612;
                                                                      if ( v1220 - v1418 >= (unsigned int)v1219 )
                                                                      {
                                                                        v1217 = RtlUIntAdd(v1418, v1219, (int *)&v1418);
                                                                        if ( v1217 < 0 )
                                                                          goto LABEL_1612;
                                                                        v1223 = v1487;
                                                                        if ( (unsigned __int64)v1221 + v1222 >= (unsigned __int64)v1487 + v1219
                                                                          && v1222
                                                                           + v1221
                                                                           - v1219
                                                                           - (unsigned __int64)v1487 < 8 )
                                                                        {
                                                                          v1290 = 0;
                                                                          v1224 = 0LL;
                                                                          v1372 = 0LL;
                                                                          v1217 = 0;
                                                                          if ( v1487 )
                                                                          {
                                                                            v1217 = RtlULongLongAdd(
                                                                                      (unsigned __int64)v1487,
                                                                                      (unsigned int)v1219,
                                                                                      (__int64 *)&v1627);
                                                                            if ( v1217 < 0 )
                                                                              goto LABEL_1609;
                                                                            v1226 = v1627;
                                                                            if ( (unsigned __int64)v1223 < v1627 )
                                                                            {
                                                                              do
                                                                              {
                                                                                v1217 = RtlULongLongAdd(
                                                                                          v1225,
                                                                                          4LL,
                                                                                          (__int64 *)&v1628);
                                                                                if ( v1217 < 0 )
                                                                                  goto LABEL_1609;
                                                                                if ( v1628 > v1228 )
                                                                                  goto LABEL_1604;
                                                                                v1229 = RtlUIntAdd(4u, *v1227, v1519);
                                                                                v1217 = v1229;
                                                                                if ( v1229 >= 0 )
                                                                                  v1231 = v1519[0];
                                                                                v1519[1] = v1231;
                                                                                if ( v1229 < 0 )
                                                                                  goto LABEL_1609;
                                                                                v1217 = RtlULongLongAdd(
                                                                                          v1230,
                                                                                          v1231,
                                                                                          (__int64 *)&v1629);
                                                                                if ( v1217 < 0 )
                                                                                  goto LABEL_1609;
                                                                                v1225 = v1629;
                                                                                if ( v1629 > v1226 )
                                                                                  goto LABEL_1604;
                                                                                ++v1290;
                                                                              }
                                                                              while ( v1629 < v1226 );
                                                                            }
                                                                            if ( v1225 == v1226 )
                                                                            {
                                                                              v1224 = 0LL;
                                                                              goto LABEL_1601;
                                                                            }
LABEL_1604:
                                                                            v1217 = -1073741811;
LABEL_1612:
                                                                            v1003 = v1217 | 0x10000000;
                                                                            goto LABEL_1613;
                                                                          }
LABEL_1601:
                                                                          if ( (_DWORD)v1219 )
                                                                          {
                                                                            v1232 = GetProcessHeap();
                                                                            v1224 = HeapAlloc(v1232, 8u, v1219);
                                                                            v1372 = v1224;
                                                                            if ( !v1224 )
                                                                            {
                                                                              v1217 = -1073741801;
                                                                              goto LABEL_1609;
                                                                            }
                                                                            v1217 = 0;
                                                                          }
                                                                          if ( v1223 )
                                                                          {
                                                                            memcpy_0(v1224, v1223, v1219);
                                                                            v1224 = v1372;
                                                                          }
                                                                          v1477 = v1224;
                                                                          v1476 = __PAIR64__(v1219, v1290);
LABEL_1609:
                                                                          if ( v1217 < 0 || v1310 == (_DWORD)v1476 )
                                                                            goto LABEL_1612;
                                                                        }
                                                                      }
                                                                    }
                                                                  }
                                                                  v1217 = -1073741762;
                                                                  goto LABEL_1612;
                                                                }
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
LABEL_1613:
                                                  v1233 = v1405;
                                                  if ( v1405 )
                                                  {
                                                    v1234 = GetProcessHeap();
                                                    HeapFree(v1234, 0, v1233);
                                                  }
                                                  v1235 = v1488;
                                                  if ( v1488 )
                                                  {
                                                    v1236 = (void *)*((_QWORD *)v1488 + 1);
                                                    if ( v1236 )
                                                    {
                                                      v1237 = GetProcessHeap();
                                                      HeapFree(v1237, 0, v1236);
                                                      v1235[1] = 0LL;
                                                    }
                                                    v1238 = (void *)v1235[3];
                                                    if ( v1238 )
                                                    {
                                                      v1239 = GetProcessHeap();
                                                      HeapFree(v1239, 0, v1238);
                                                      v1235[3] = 0LL;
                                                    }
                                                    v1240 = (void *)v1235[5];
                                                    if ( v1240 )
                                                    {
                                                      v1241 = GetProcessHeap();
                                                      HeapFree(v1241, 0, v1240);
                                                      v1235[5] = 0LL;
                                                    }
                                                    v1242 = GetProcessHeap();
                                                    HeapFree(v1242, 0, v1235);
                                                    v1488 = 0LL;
                                                  }
                                                  v1243 = (void *)v1406;
                                                  if ( v1406 )
                                                  {
                                                    v1244 = GetProcessHeap();
                                                    HeapFree(v1244, 0, v1243);
                                                  }
                                                  v1245 = v1399;
                                                  if ( v1399 )
                                                  {
                                                    v1246 = GetProcessHeap();
                                                    HeapFree(v1246, 0, v1245);
                                                  }
                                                  if ( v992 )
                                                  {
                                                    v1247 = (void *)v992[1];
                                                    if ( v1247 )
                                                    {
                                                      v1248 = GetProcessHeap();
                                                      HeapFree(v1248, 0, v1247);
                                                      v992[1] = 0LL;
                                                    }
                                                    v1249 = (void *)v992[3];
                                                    if ( v1249 )
                                                    {
                                                      v1250 = GetProcessHeap();
                                                      HeapFree(v1250, 0, v1249);
                                                      v992[3] = 0LL;
                                                    }
                                                    v1251 = (void *)v992[5];
                                                    if ( v1251 )
                                                    {
                                                      v1252 = GetProcessHeap();
                                                      HeapFree(v1252, 0, v1251);
                                                      v992[5] = 0LL;
                                                    }
                                                    v1253 = GetProcessHeap();
                                                    HeapFree(v1253, 0, v992);
                                                  }
                                                  v1254 = v1428;
                                                  if ( v1428 )
                                                  {
                                                    v1255 = GetProcessHeap();
                                                    HeapFree(v1255, 0, v1254);
                                                  }
                                                  if ( v1003 >= 0 )
                                                  {
                                                    if ( (_DWORD)v1476 )
                                                    {
                                                      v1256 = (__int64 *)v1477;
                                                      if ( v1477 )
                                                      {
                                                        v1553 = v1477;
                                                        if ( (int)RtlULongLongAdd(
                                                                    (unsigned __int64)v1477,
                                                                    4LL,
                                                                    (__int64 *)&v1553) >= 0 )
                                                        {
                                                          v1260 = v1553;
                                                          v1632 = v1258;
                                                          if ( !v1258 )
                                                            v1260 = 0LL;
                                                          v1553 = v1260;
                                                          v1643[1] = (__int64)v1260;
                                                          if ( v1258 == (_DWORD)v1259 )
                                                          {
                                                            v1409 = *v1260;
                                                            if ( v1409 >= 0 && v1257 > 1 )
                                                            {
                                                              for ( kk = v1256;
                                                                    (int)RtlULongLongAdd(
                                                                           (unsigned __int64)v1256,
                                                                           v1259,
                                                                           (__int64 *)&kk) >= 0
                                                                 && (int)RtlULongLongAdd(
                                                                           (unsigned __int64)kk,
                                                                           *(unsigned int *)v1256,
                                                                           (__int64 *)&kk) >= 0;
                                                                    v1256 = kk )
                                                              {
                                                                if ( v1261 != -1 )
                                                                {
                                                                  v1262 = *(_DWORD *)kk;
                                                                  if ( (int)RtlULongLongAdd(
                                                                              (unsigned __int64)kk,
                                                                              v1259,
                                                                              (__int64 *)&kk) >= 0 )
                                                                  {
                                                                    v1263 = kk;
                                                                    v1631 = v1262;
                                                                    if ( !v1262 )
                                                                      v1263 = 0LL;
                                                                    kk = v1263;
                                                                    v1643[2] = (__int64)v1263;
                                                                    if ( v1262 == 8 )
                                                                      v1643[3] = *v1263;
                                                                  }
                                                                  goto LABEL_1319;
                                                                }
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                  goto LABEL_1319;
                                                }
                                                v977 = (int *)v1390;
                                                v1550 = (int *)v1390;
                                                if ( v967 )
                                                {
                                                  while ( (int)RtlUIntAdd(v965, *v977, (int *)&v1509) >= 0 )
                                                  {
                                                    v1510 = v1509;
                                                    if ( (int)RtlULongLongAdd(v978, v1509, (__int64 *)&v1550) < 0 )
                                                      break;
                                                    v977 = v1550;
                                                    if ( v968 + v979 >= v967 )
                                                      goto LABEL_1310;
                                                  }
                                                  goto LABEL_1319;
                                                }
LABEL_1310:
                                                v980 = RtlULongLongAdd((unsigned __int64)v977, v965, (__int64 *)&v1652);
                                                if ( v980 < 0
                                                  || (char *)v981 + v957 + 4 > (char *)v1390 + HIDWORD(v1389) )
                                                {
                                                  goto LABEL_1319;
                                                }
                                                v982 = v1372;
                                                v983 = v1652;
                                                *v981 = v957;
                                                memcpy_0(v983, v982, v957);
                                                v967 = v1389 + 1;
                                                LODWORD(v1389) = v1389 + 1;
                                              }
                                              else
                                              {
                                                v980 = -1073741811;
                                              }
                                              if ( v980 < 0 )
                                                goto LABEL_1319;
                                              v968 = 1;
                                              v976 = 4LL;
                                              goto LABEL_1316;
                                            }
                                            v886 = dword_180037A50;
                                          }
                                          v945 = (HMODULE *)&unk_180037C20;
                                          dword_180037A50 = v886 + 1;
                                          goto LABEL_1264;
                                        }
                                      }
                                    }
                                  }
LABEL_1092:
                                  GetLastError();
                                  goto LABEL_1189;
                                }
                                if ( v1655 || (v813 = -64, v751 == 1) )
                                  v813 = -1;
                                LOWORD(v1400) = 0;
                                BYTE2(v1400) = v813;
                                v1457 = 0uLL;
                                v1475 = 0uLL;
                                BYTE3(v1400) = 1;
                                v1412 = (LPVOID)((__int64 (__fastcall *)(LPVOID))off_180037010[0])(v749);
                                if ( !v1412 )
                                  goto LABEL_1092;
                                if ( v751 == 1 )
                                {
                                  v814 = 0;
                                  v815 = DWORD2(v1664) - v1664;
                                  v816 = 0;
                                  if ( DWORD2(v1664) - (int)v1664 <= DWORD2(v1663) - (int)v1663 )
                                    v815 = DWORD2(v1663) - v1663;
                                  v1334 = HIDWORD(v1664) - DWORD1(v1663);
                                  if ( v1654 )
                                  {
                                    v814 = v815 + v1663 - DWORD2(v1663);
                                    v816 = v815 + v1664 - DWORD2(v1664);
                                    LODWORD(v1457) = v814;
                                    LODWORD(v1475) = v816;
                                  }
                                  HIDWORD(v1285) = DWORD2(v1664) + v816 - v1664;
                                  DWORD2(v1475) = HIDWORD(v1285);
                                  v817 = DWORD2(v1663) + v814 - v1663;
                                  DWORD2(v1457) = v817;
                                  LODWORD(v1285) = DWORD1(v1664) - DWORD1(v1663);
                                  DWORD1(v1475) = DWORD1(v1664) - DWORD1(v1663);
                                  v818 = HIDWORD(v1664) - DWORD1(v1663);
                                  v1340 = HIDWORD(v1664) - DWORD1(v1663);
                                  HIDWORD(v1475) = HIDWORD(v1664) - DWORD1(v1663);
                                  LODWORD(v1394) = HIDWORD(v1663) - DWORD1(v1663);
                                  HIDWORD(v1457) = HIDWORD(v1663) - DWORD1(v1663);
                                }
                                else
                                {
                                  v818 = HIDWORD(v1426);
                                  v815 = v1426;
                                  v1457 = v1663;
                                  v817 = DWORD2(v1663);
                                  LODWORD(v1394) = HIDWORD(v1663);
                                  v1475 = v1664;
                                  v1340 = HIDWORD(v1664);
                                  v1285 = *(_QWORD *)((char *)&v1664 + 4);
                                  v1334 = HIDWORD(v1426);
                                }
                                v1611 = 0LL;
                                memset_0(v1718, 0, 0x2CuLL);
                                v1718[0] = 40;
                                v1718[2] = -v818;
                                v1718[1] = v815;
                                v1718[3] = 2097153;
                                v819 = (void *)((__int64 (__fastcall *)(LPVOID, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_180037018[0])(
                                                 v1412,
                                                 v1718,
                                                 0LL,
                                                 &v1611,
                                                 0LL,
                                                 0);
                                v1372 = v819;
                                if ( !v819 )
                                {
                                  GetLastError();
LABEL_1187:
                                  if ( v1412 )
                                    ((void (__fastcall *)(LPVOID))off_180037030[0])(v1412);
                                  goto LABEL_1189;
                                }
                                ((void (__fastcall *)(LPVOID, void *))off_180037078)(v1412, v819);
                                if ( v1313 == 1 && v1406 )
                                {
                                  v1710 = 0LL;
                                  v1711 = v815;
                                  v1712 = v818;
                                  ((void (__fastcall *)(LPVOID, __int64 *, SIZE_T))off_1800370E8[0])(
                                    v1412,
                                    &v1710,
                                    v1406);
                                }
                                v820 = v1656;
                                v1354 = v1655;
                                v1399 = v1659;
                                v1392 = (SIZE_T)v1656;
                                memset_0(v1682, 0, 0x68uLL);
                                memset_0(v1690, 0, 0x68uLL);
                                v1386 = 0LL;
                                v1347 = 0;
                                LODWORD(v1363) = 0;
                                memset_0(v1719, 0, 0x2CuLL);
                                v1706 = 0LL;
                                v1707 = 0LL;
                                if ( !v820 )
                                  goto LABEL_1185;
                                v821 = v1412;
                                v822 = ((__int64 (__fastcall *)(LPVOID, __int64))off_180037050[0])(v1412, 7LL);
                                if ( !v822 )
                                  goto LABEL_1107;
                                if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_180037068[0])(
                                       v822,
                                       104LL,
                                       v1682) )
                                {
                                  v1386 = v1685;
                                  v1347 = v1683;
                                  LODWORD(v1363) = v1684;
                                }
                                v1381 = (LPVOID)((__int64 (__fastcall *)(LPVOID))off_180037010[0])(v821);
                                if ( !v1381 )
                                  goto LABEL_1107;
                                v1612 = 0LL;
                                v823 = 0;
                                memset_0(v1719, 0, 0x2CuLL);
                                v824 = v817 - v1457;
                                v1719[2] = DWORD1(v1457) - (_DWORD)v1394;
                                v1719[0] = 40;
                                v1719[1] = v824;
                                v1719[3] = 2097153;
                                v825 = ((__int64 (__fastcall *)(LPVOID, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_180037018[0])(
                                         v1381,
                                         v1719,
                                         0LL,
                                         &v1612,
                                         0LL,
                                         0);
                                v1362 = v825;
                                if ( v825 )
                                {
                                  v827 = ((__int64 (__fastcall *)(SIZE_T, __int64, _BYTE *))off_180037068[0])(
                                           v825,
                                           104LL,
                                           v1690);
                                  v828 = 0LL;
                                  LODWORD(v1707) = v824;
                                  if ( v827 )
                                    v828 = v1691;
                                  v829 = v1381;
                                  HIDWORD(v1707) = (_DWORD)v1394 - DWORD1(v1457);
                                  v1401 = v828;
                                  ((void (__fastcall *)(LPVOID, SIZE_T))off_180037078)(v1381, v1362);
                                  ((void (__fastcall *)(LPVOID, __int64))off_180037080)(v829, 1LL);
                                  v1387 = (void *)((__int64 (__fastcall *)(LPVOID, void *))off_180037078)(v829, v1399);
                                  v830 = ((__int64 (__fastcall *)(_QWORD))off_180037070[0])(0LL);
                                  ((void (__fastcall *)(LPVOID, __int64 *, __int64))off_1800370E8[0])(
                                    v829,
                                    &v1706,
                                    v830);
                                  ((void (__fastcall *)(LPVOID, SIZE_T, __int64, __int64 *, int, _QWORD))off_1800370D8)(
                                    v829,
                                    v1392,
                                    0xFFFFFFFFLL,
                                    &v1706,
                                    v1325,
                                    0LL);
                                  if ( v1313 == 1 )
                                  {
                                    if ( v1354 )
                                      v1355 = ((__int64 (__fastcall *)(__int64))off_180037118[0])(8LL);
                                    else
                                      v1355 = 0xFFFFFF;
                                  }
                                  else
                                  {
                                    v1355 = -5723992;
                                  }
                                  v831 = 0;
                                  v832 = -(int)v1457;
                                  v833 = 0;
                                  if ( (int)v1457 >= 0 )
                                  {
                                    v831 = v1457;
                                    v832 = 0;
                                  }
                                  v834 = -DWORD1(v1457);
                                  if ( (SDWORD1(v1457) & 0x80000000) == 0 )
                                  {
                                    v833 = DWORD1(v1457);
                                    v834 = 0;
                                  }
                                  v835 = v1707 - v832;
                                  if ( (int)v1707 - v832 >= v1347 - v831 )
                                    v835 = v1347 - v831;
                                  v836 = HIDWORD(v1707) - v834;
                                  if ( HIDWORD(v1707) - v834 >= (int)v1363 - v833 )
                                    v836 = (_DWORD)v1363 - v833;
                                  LODWORD(v1394) = v836;
                                  if ( v835 > 0 && v836 > 0 )
                                  {
                                    v837 = v1347;
                                    v1348 = 0;
                                    v838 = (char *)(v1401 + 4 * (v832 + (__int64)(v834 * (int)v1707)));
                                    v1392 = (SIZE_T)v838;
                                    v839 = &v1386[2 * v831 + 2 * (__int64)(v833 * (int)v837)];
                                    v1386 = (unsigned __int16 *)(4LL * (int)v1707);
                                    v1401 = 4 * v837;
                                    v1399 = v839;
                                    do
                                    {
                                      LODWORD(v1363) = 0;
                                      v840 = 0;
                                      v841 = (unsigned __int8 *)(v838 + 2);
                                      v842 = (char *)v839 - v838;
                                      do
                                      {
                                        if ( (unsigned __int8)((*v841 + *(v841 - 2) + 2 * (unsigned int)*(v841 - 1)) >> 2) != 0xFF )
                                        {
                                          v843 = (unsigned __int8)~((*v841 + *(v841 - 2) + 2 * (unsigned int)*(v841 - 1)) >> 2);
                                          v841[v842] -= ~((*v841 + *(v841 - 2) + 2 * (unsigned int)*(v841 - 1)) >> 2)
                                                      * (v1355 - v841[v842]);
                                          v844 = v841[v842 - 1];
                                          v845 = (unsigned __int64)(2155905153LL * v843 * (BYTE1(v1355) - v844)) >> 32;
                                          v841[v842 - 1] = v844 + (v845 >> 7 < 0) + (v845 >> 7);
                                          v846 = v841[v842 - 2];
                                          v847 = (unsigned __int64)(2155905153LL * v843 * (BYTE2(v1355) - v846)) >> 32;
                                          v841[v842 - 2] = v846 + (v847 >> 7 < 0) + (v847 >> 7);
                                          v840 = (int)v1363;
                                          v841[v842 + 1] += v843 * (255 - v841[v842 + 1]) / 255;
                                        }
                                        ++v840;
                                        v841 += 4;
                                        LODWORD(v1363) = v840;
                                      }
                                      while ( v840 < v835 );
                                      v848 = v1348;
                                      v838 = (char *)v1386 + v1392;
                                      v839 = (unsigned __int16 *)((char *)v1399 + v1401);
                                      v1392 += (SIZE_T)v1386;
                                      v1399 = (char *)v1399 + v1401;
                                      ++v1348;
                                    }
                                    while ( v848 + 1 < (int)v1394 );
                                    v79 = v1276;
                                    v823 = 0;
                                    v829 = v1381;
                                  }
                                  ((void (__fastcall *)(SIZE_T))off_180037038)(v1362);
                                  if ( v1387 )
                                    ((void (__fastcall *)(LPVOID, void *))off_180037078)(v829, v1387);
                                }
                                else
                                {
                                  v826 = GetLastError();
                                  v823 = v826;
                                  if ( v826 > 0 )
                                    v823 = (unsigned __int16)v826 | 0x80070000;
                                  if ( v823 >= 0 )
                                    v823 = -2147467259;
                                }
                                ((void (__fastcall *)(LPVOID))off_180037030[0])(v1381);
                                if ( v823 < 0 )
                                  goto LABEL_1185;
                                v849 = v1657;
                                v1318 = v1655;
                                v1387 = v1660;
                                v1399 = v1657;
                                memset_0(v1686, 0, 0x68uLL);
                                memset_0(v1696, 0, 0x68uLL);
                                v1362 = 0LL;
                                LODWORD(v1363) = 0;
                                v1349 = 0;
                                memset_0(v1720, 0, 0x2CuLL);
                                v1708 = 0LL;
                                v1709 = 0LL;
                                if ( !v849 )
                                  goto LABEL_1185;
                                v850 = v1412;
                                v851 = ((__int64 (__fastcall *)(LPVOID, __int64))off_180037050[0])(v1412, 7LL);
                                if ( !v851 )
                                  goto LABEL_1107;
                                if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_180037068[0])(
                                       v851,
                                       104LL,
                                       v1686) )
                                {
                                  v1362 = v1689;
                                  LODWORD(v1363) = v1687;
                                  v1349 = v1688;
                                }
                                v1356 = ((__int64 (__fastcall *)(LPVOID))off_180037010[0])(v850);
                                if ( !v1356 )
                                {
LABEL_1107:
                                  GetLastError();
                                  goto LABEL_1185;
                                }
                                v1613 = 0LL;
                                v852 = 0;
                                LODWORD(v1394) = 0;
                                memset_0(v1720, 0, 0x2CuLL);
                                v853 = HIDWORD(v1285) - v1475;
                                v1720[2] = v1285 - v1340;
                                v1720[0] = 40;
                                v1720[1] = HIDWORD(v1285) - v1475;
                                v1720[3] = 2097153;
                                v854 = ((__int64 (__fastcall *)(__int64, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_180037018[0])(
                                         v1356,
                                         v1720,
                                         0LL,
                                         &v1613,
                                         0LL,
                                         0);
                                v1401 = v854;
                                if ( !v854 )
                                {
                                  v855 = GetLastError();
                                  v852 = v855;
                                  if ( v855 > 0 )
                                    v852 = (unsigned __int16)v855 | 0x80070000;
                                  if ( v852 >= 0 )
                                    v852 = -2147467259;
LABEL_1180:
                                  ((void (__fastcall *)(__int64))off_180037030[0])(v1356);
                                  if ( v852 >= 0 )
                                  {
                                    v812 = v1405;
                                    if ( v1313 == 1 )
                                      ((void (__fastcall *)(LPVOID, _QWORD, _QWORD, _QWORD, int, LPVOID, _DWORD, _DWORD, int))off_180037000[0])(
                                        v1405,
                                        (unsigned int)v1663,
                                        DWORD1(v1663),
                                        v815,
                                        v1334,
                                        v1412,
                                        0,
                                        0,
                                        13369376);
                                    else
                                      ((void (__fastcall *)(LPVOID, _QWORD, _QWORD, _QWORD, int, LPVOID, _DWORD, _DWORD, unsigned int, int, _DWORD))off_180037040[0])(
                                        v1405,
                                        (unsigned int)v1425,
                                        HIDWORD(v1425),
                                        v815,
                                        v1334,
                                        v1412,
                                        0,
                                        0,
                                        v815,
                                        v1334,
                                        (_DWORD)v1400);
LABEL_1184:
                                    ((void (__fastcall *)(LPVOID, _QWORD))off_180037080)(v812, v1304);
                                  }
LABEL_1185:
                                  if ( v1372 )
                                    ((void (__fastcall *)(void *))off_180037038)(v1372);
                                  goto LABEL_1187;
                                }
                                v856 = ((__int64 (__fastcall *)(SIZE_T, __int64, _BYTE *))off_180037068[0])(
                                         v854,
                                         104LL,
                                         v1696);
                                v857 = 0LL;
                                LODWORD(v1709) = v853;
                                if ( v856 )
                                  v857 = v1697;
                                HIDWORD(v1709) = v1340 - v1285;
                                v1392 = v857;
                                ((void (__fastcall *)(__int64, SIZE_T))off_180037078)(v1356, v1401);
                                ((void (__fastcall *)(__int64, __int64))off_180037080)(v1356, 1LL);
                                v1387 = (void *)((__int64 (__fastcall *)(__int64, void *))off_180037078)(v1356, v1387);
                                v858 = ((__int64 (__fastcall *)(_QWORD))off_180037070[0])(0LL);
                                ((void (__fastcall *)(__int64, __int64 *, __int64))off_1800370E8[0])(
                                  v1356,
                                  &v1708,
                                  v858);
                                ((void (__fastcall *)(__int64, void *, __int64, __int64 *, int, _QWORD))off_1800370D8)(
                                  v1356,
                                  v1399,
                                  0xFFFFFFFFLL,
                                  &v1708,
                                  v1325,
                                  0LL);
                                if ( v1313 == 1 )
                                {
                                  if ( v1318 )
                                  {
                                    v859 = ((__int64 (__fastcall *)(__int64))off_180037118[0])(8LL);
                                    goto LABEL_1160;
                                  }
                                  v1327 = 0xFFFFFF;
                                }
                                else
                                {
                                  v859 = -5723992;
LABEL_1160:
                                  v1327 = v859;
                                  LODWORD(v1391) = v859;
                                }
                                v860 = (int)v1363;
                                v861 = -(int)v1475;
                                v862 = 0;
                                v863 = 0;
                                if ( (int)v1475 >= 0 )
                                {
                                  v862 = v1475;
                                  v861 = 0;
                                }
                                v864 = -(int)v1285;
                                if ( (int)v1285 >= 0 )
                                {
                                  v863 = v1285;
                                  v864 = 0;
                                }
                                v865 = v1709 - v861;
                                if ( (int)v1709 - v861 >= (int)v1363 - v862 )
                                  v865 = (_DWORD)v1363 - v862;
                                v866 = HIDWORD(v1709) - v864;
                                if ( HIDWORD(v1709) - v864 >= v1349 - v863 )
                                  v866 = v1349 - v863;
                                LODWORD(v1363) = v866;
                                if ( v865 > 0 && v866 > 0 )
                                {
                                  v867 = (char)v1391;
                                  v1286 = 0;
                                  v868 = v1392 + 4 * (v861 + (__int64)(v864 * (int)v1709));
                                  v1392 = v868;
                                  v869 = (unsigned __int16 *)(v1362 + 4 * (v862 + (__int64)(v863 * (int)v860)));
                                  v1362 = 4LL * (int)v1709;
                                  v1399 = (void *)(4 * v860);
                                  v1386 = v869;
                                  do
                                  {
                                    v1297 = 0;
                                    v870 = 0;
                                    v871 = (unsigned __int8 *)(v868 + 2);
                                    v872 = (char *)v869 - v868;
                                    do
                                    {
                                      if ( (unsigned __int8)((*v871 + *(v871 - 2) + 2 * (unsigned int)*(v871 - 1)) >> 2) != 0xFF )
                                      {
                                        v873 = (unsigned __int8)~((*v871 + *(v871 - 2) + 2 * (unsigned int)*(v871 - 1)) >> 2);
                                        v871[(_QWORD)v872] -= ~((*v871 + *(v871 - 2) + 2 * (unsigned int)*(v871 - 1)) >> 2)
                                                            * (v867 - v871[(_QWORD)v872]);
                                        v874 = v871[(_QWORD)v872 - 1];
                                        v875 = (unsigned __int64)(2155905153LL * v873 * (BYTE1(v1327) - v874)) >> 32;
                                        v871[(_QWORD)v872 - 1] = v874 + (v875 >> 7 < 0) + (v875 >> 7);
                                        v876 = v871[(_QWORD)v872 - 2];
                                        v877 = (unsigned __int64)(2155905153LL * v873 * (BYTE2(v1327) - v876)) >> 32;
                                        v871[(_QWORD)v872 - 2] = v876 + (v877 >> 7 < 0) + (v877 >> 7);
                                        v870 = v1297;
                                        v871[(_QWORD)v872 + 1] += v873 * (255 - v871[(_QWORD)v872 + 1]) / 255;
                                      }
                                      ++v870;
                                      v871 += 4;
                                      v1297 = v870;
                                    }
                                    while ( v870 < v865 );
                                    v878 = v1286;
                                    v868 = v1362 + v1392;
                                    v869 = (unsigned __int16 *)((char *)v1386 + (_QWORD)v1399);
                                    v1392 += v1362;
                                    v1386 = (unsigned __int16 *)((char *)v1386 + (_QWORD)v1399);
                                    ++v1286;
                                  }
                                  while ( v878 + 1 < (int)v1363 );
                                  v79 = v1276;
                                  v852 = (int)v1394;
                                }
                                ((void (__fastcall *)(SIZE_T))off_180037038)(v1401);
                                if ( v1387 )
                                  ((void (__fastcall *)(__int64, void *))off_180037078)(v1356, v1387);
                                goto LABEL_1180;
                              }
                              v1484 = 0LL;
                              v618 = 0LL;
                              v1572 = 0LL;
                              v1573 = 0LL;
                              v1483 = 0LL;
                              v617 = 0;
                              v1470 = 0LL;
                              v1482 = 0LL;
                              LODWORD(v1363) = 0;
                              v1439 = 0;
                              if ( ((unsigned int (__fastcall *)(__int64, unsigned int *, _QWORD, unsigned int *))off_1800370A0[0])(
                                     8LL,
                                     &v1422,
                                     0LL,
                                     &v1439) )
                              {
                                v620 = MemoryAlloc(2LL * v1439);
                                SP<unsigned char,SP_MEM<unsigned char>>::Attach(&v1470, (__int64)v620);
                                if ( v1470
                                  && (v621 = MemoryAlloc(4LL * (v1422 + 1)),
                                      SP<unsigned char,SP_MEM<unsigned char>>::Attach(&v1482, (__int64)v621),
                                      (v622 = v1482) != 0LL) )
                                {
                                  if ( !((unsigned int (__fastcall *)(__int64, unsigned int *, char *, unsigned int *))off_1800370A0[0])(
                                          8LL,
                                          &v1422,
                                          v1470,
                                          &v1439) )
                                    goto LABEL_799;
                                  v623 = v622;
                                  if ( v1422 )
                                  {
                                    v624 = v1470;
                                    v625 = v622;
                                    for ( mm = 0; mm < v1422; ++mm )
                                    {
                                      *v625 = ((__int64 (__fastcall *)(char *, _QWORD))off_1800370B0[0])(v624, 0LL);
                                      v627 = -1LL;
                                      do
                                        ++v627;
                                      while ( *(_WORD *)&v624[2 * v627] );
                                      ++v625;
                                      v624 += 2 * v627 + 2;
                                    }
                                    v79 = v1276;
                                    v617 = (int)v1363;
                                    v1362 = (SIZE_T)v625;
                                    v623 = v625;
                                  }
                                  *v623 = 1033;
                                  v618 = v622;
                                  v1482 = 0LL;
                                  n = v1422 + 1;
                                  v1573 = v622;
                                }
                                else
                                {
                                  v617 = -2147024882;
                                }
                              }
                              else
                              {
LABEL_799:
                                v619 = GetLastError();
                                v617 = v619;
                                if ( v619 > 0 )
                                  v617 = (unsigned __int16)v619 | 0x80070000;
                                if ( v617 >= 0 )
                                  v617 = -2147467259;
                              }
                              SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1482);
                              SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1470);
                              if ( v617 < 0 )
                              {
                                v638 = v1588;
                                v1386 = v1587;
                                v1363 = v1586;
                                v1302 = v1588;
                              }
                              else
                              {
                                v628 = 0;
                                v629 = 0;
                                v1337 = 0;
                                if ( n )
                                {
                                  v630 = 0LL;
                                  while ( 2 )
                                  {
                                    v631 = 0;
                                    v632 = dword_180031B90;
                                    do
                                    {
                                      if ( v618[v630] == *v632 )
                                      {
                                        v628 = v631;
                                        v1337 = v631;
                                        goto LABEL_823;
                                      }
                                      ++v631;
                                      ++v632;
                                    }
                                    while ( v631 < 0x26 );
                                    ++v629;
                                    ++v630;
                                    if ( v629 < n )
                                      continue;
                                    break;
                                  }
                                }
LABEL_823:
                                v633 = v628;
                                v1344 = 0;
                                if ( ((unsigned int (__fastcall *)(_QWORD, _BYTE *, __int64))off_1800370A8[0])(
                                       dword_180031B90[v628],
                                       v1745,
                                       85LL)
                                  && ((int (__fastcall *)(_BYTE *, __int64, char *))off_180037090[0])(
                                       v1745,
                                       88LL,
                                       v1733) > 0 )
                                {
                                  v1344 = (v1734 >> 27) & 1;
                                }
                                v634 = L"Segoe UI Light";
                                v635 = 19LL;
                                v636 = (const wchar_t **)v1742;
                                do
                                {
                                  *v636 = v634;
                                  v637 = -1LL;
                                  do
                                    ++v637;
                                  while ( v634[v637] );
                                  ++v636;
                                  v634 += v637 + 1;
                                  --v635;
                                }
                                while ( v635 );
                                v1363 = (unsigned __int16 *)v1742[byte_18002E850[3 * v633]];
                                v1586 = v1363;
                                v1386 = (unsigned __int16 *)v1742[byte_18002E850[3 * v633 + 1]];
                                v1587 = v1386;
                                v638 = (unsigned __int16 *)v1742[byte_18002E850[3 * v633 + 2]];
                                v1302 = v638;
                                v1588 = v638;
                                v617 = 0;
                                v639 = (char *)MemoryAlloc(0x1C90uLL);
                                v1362 = (SIZE_T)v639;
                                if ( v639 )
                                {
                                  v640 = v639 + 7;
                                  v641 = -1;
                                  v642 = (unsigned __int8 *)&unk_18002FEF2;
                                  v643 = 0;
                                  v1383 = 0;
                                  v644 = 0;
                                  dwBytes_4 = 0;
                                  v645 = 0;
                                  v646 = 914LL;
                                  do
                                  {
                                    v647 = *(v642 - 1) | (*(v642 - 2) << 8);
                                    v648 = v642[2] << 8;
                                    v649 = *v642;
                                    v642 += 8;
                                    v650 = *(v642 - 7) | ((v649 | (v647 << 8)) << 8);
                                    v651 = v650 ^ v645;
                                    v652 = *(v642 - 3) | ((*(v642 - 4) | ((*(v642 - 5) | v648) << 8)) << 8);
                                    v653 = v651 ^ v643 ^ v652 ^ 0xAC987321;
                                    v654 = (__ROL4__(v653, 10) + 4991 * __ROL4__(v653 + 1419157410, 5)) ^ v651;
                                    v655 = (43881 * __ROR4__(v654 + 133239679, 9) - __ROL4__(v654, 2)) ^ v653;
                                    v656 = (24670 * v655 - (v655 >> 13) - 123127970) ^ v654;
                                    v657 = (2033 * __ROL4__(v656 ^ 0xAB69, 6) - __ROL4__(v656, 2)) ^ v655;
                                    v658 = (133239679 - (v657 ^ 0xAB69605E)) ^ v656;
                                    v659 = (43881 * (v658 ^ 0x137F)) ^ __ROR4__(v658, 6) ^ v657;
                                    v660 = (__ROL4__(v659, 2) + 24670 * __ROR4__(v659 + 133239679, 15)) ^ v658;
                                    v661 = (2033 * __ROR4__(v660 + 1419157410, 14) - __ROL4__(v660, 8)) ^ v659;
                                    v662 = __ROR4__(v661, 10) ^ (4991 * __ROR4__(v661 ^ 0xAB69605E, 12)) ^ v660;
                                    v663 = v661 ^ (v662 >> 10) ^ (43881 * (v662 ^ 0x7F1));
                                    v664 = (2033 * (__ROR4__(~v663, 5) + 24670)) ^ v662;
                                    v665 = v663 ^ (v664 - 2033) ^ 0xAB69605E;
                                    v666 = ((v665 >> 2) + 4991 * __ROL4__(v663 ^ (v664 - 2033) ^ 0xAB6967AF, 2)) ^ v664;
                                    v667 = (__ROL4__(v666, 7) + 43881 * __ROR4__(v666 - 133239679, 6)) ^ v665;
                                    v668 = (24670 * (v667 ^ 0x137F) + __ROR4__(v667, 9)) ^ v666;
                                    v669 = (__ROL4__(v668, 7) + 2033 * __ROL4__(v668 ^ 0xAB69, 5)) ^ v667;
                                    v670 = v669 ^ v668 ^ 0xAC987321;
                                    v671 = (4991 * __ROR4__(v670, 3) - 219010071) ^ v669;
                                    v672 = (24670 * __ROR4__(v671 - 133239679, 1) - __ROR4__(v671, 6)) ^ v670;
                                    v673 = (__ROL4__(v672, 14) + 2033 * __ROL4__(v672 - 1419157410, 3)) ^ v671;
                                    v674 = (4991 * __ROL4__(v673 - 1419157410, 15) - __ROR4__(v673, 14)) ^ v672;
                                    v675 = (v674 >> 3) ^ (43881 * (v674 ^ 0x605E)) ^ v673;
                                    dwBytes_4 = v641 ^ v675;
                                    v641 = v652;
                                    v676 = v644 ^ __ROL4__(v675, 2) ^ (24670 * __ROL4__(v675 ^ 0x7F1137F, 4));
                                    v644 = v650;
                                    v1383 = v676 ^ v674;
                                    *(v640 - 4) = v676 ^ v674;
                                    v1383 = __ROR4__(v1383, 8);
                                    *v640 = dwBytes_4;
                                    v640 += 8;
                                    dwBytes_4 = __ROR4__(dwBytes_4, 8);
                                    *(v640 - 13) = v1383;
                                    v1383 = __ROR4__(v1383, 8);
                                    *(v640 - 9) = dwBytes_4;
                                    dwBytes_4 = __ROR4__(dwBytes_4, 8);
                                    *(v640 - 14) = v1383;
                                    v1383 = __ROR4__(v1383, 8);
                                    *(v640 - 10) = dwBytes_4;
                                    dwBytes_4 = __ROR4__(dwBytes_4, 8);
                                    *(v640 - 15) = v1383;
                                    *(v640 - 11) = dwBytes_4;
                                    v645 = __ROR4__(v1383, 8);
                                    v643 = __ROR4__(dwBytes_4, 8);
                                    v1383 = v645;
                                    dwBytes_4 = v643;
                                    --v646;
                                  }
                                  while ( v646 );
                                  v79 = v1276;
                                  LODWORD(v0) = 0;
                                  v677 = (void *)v1362;
                                  v678 = 0LL;
                                  v679 = 0LL;
                                  do
                                  {
                                    v680 = _mm_loadu_si128((const __m128i *)(v678 + v1362));
                                    v678 += 16LL;
                                    v681 = _mm_xor_si128(v680, v679);
                                    v679 = v681;
                                  }
                                  while ( v678 < 0x1C90 );
                                  v682 = _mm_xor_si128(v681, _mm_srli_si128(v681, 8));
                                  v683 = _mm_xor_si128(v682, _mm_srli_si128(v682, 4));
                                  v684 = _mm_xor_si128(v683, _mm_srli_si128(v683, 2));
                                  if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_xor_si128(v684, _mm_srli_si128(v684, 1))) == 127LL )
                                  {
                                    v1484 = (_BYTE *)v1362;
                                    v677 = 0LL;
                                    v1572 = 7312LL;
                                  }
                                  else
                                  {
                                    v617 = -1073425151;
                                  }
                                  if ( v677 )
                                    MemoryFree(v677);
                                  if ( v617 >= 0 )
                                  {
                                    v685 = v1484;
                                    v686 = v1741;
                                    v687 = 6LL;
                                    do
                                    {
                                      for ( nn = 0; nn < 0x26; ++nn )
                                      {
                                        if ( v1337 == nn )
                                          *v686 = v685;
                                        v689 = -1LL;
                                        do
                                          ++v689;
                                        while ( v685[v689] );
                                        v685 += v689 + 1;
                                      }
                                      ++v686;
                                      --v687;
                                    }
                                    while ( v687 );
                                    v690 = MemoryAlloc(0x18uLL);
                                    SP<unsigned char,SP_MEM<unsigned char>>::Attach(&v1483, (__int64)v690);
                                    v691 = v1483;
                                    if ( v1483 )
                                    {
                                      v1280 = 0;
                                      *v1483 = 0LL;
                                      v692 = (__int16 *)&v1743;
                                      v691[1] = 0LL;
                                      v693 = 0;
                                      v691[2] = 0LL;
                                      v694 = (char *)v691;
                                      v1381 = v691;
                                      v1338 = &v1743;
                                      while ( 2 )
                                      {
                                        v695 = *v692;
                                        v696 = &unk_180031C28;
                                        v697 = 0LL;
                                        while ( v695 != *v696 )
                                        {
                                          v697 = (unsigned int)(v697 + 1);
                                          ++v696;
                                          if ( (unsigned int)v697 >= 6 )
                                            goto LABEL_866;
                                        }
                                        v698 = v1741[v697];
                                        v699 = -1LL;
                                        do
                                          ++v699;
                                        while ( *(_BYTE *)(v698 + v699) );
                                        v700 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD, _DWORD))off_1800370C0[0])(
                                                 65001LL,
                                                 0LL,
                                                 v698,
                                                 (unsigned int)(v699 + 1),
                                                 0LL,
                                                 0);
                                        v1294 = v700;
                                        if ( !v700 )
                                          goto LABEL_869;
                                        v701 = MemoryAlloc(2LL * v700);
                                        *(_QWORD *)v1381 = v701;
                                        if ( !v701 )
                                        {
                                          v617 = -2147024882;
                                          goto LABEL_873;
                                        }
                                        v702 = -1LL;
                                        do
                                          ++v702;
                                        while ( *(_BYTE *)(v698 + v702) );
                                        if ( !((unsigned int (__fastcall *)(__int64, _QWORD, __int64, _QWORD, LPVOID, int))off_1800370C0[0])(
                                                65001LL,
                                                0LL,
                                                v698,
                                                (unsigned int)(v702 + 1),
                                                v701,
                                                v1294) )
                                        {
LABEL_869:
                                          v704 = GetLastError();
                                          v617 = v704;
                                          if ( v704 > 0 )
                                            v617 = (unsigned __int16)v704 | 0x80070000;
                                          if ( v617 >= 0 )
                                            v617 = -2147467259;
                                          goto LABEL_873;
                                        }
                                        v694 = (char *)v1381;
                                        v693 = v1280;
LABEL_866:
                                        ++v693;
                                        v692 = (__int16 *)v1338 + 1;
                                        v1280 = v693;
                                        v694 += 8;
                                        v1338 = (int *)((char *)v1338 + 2);
                                        v1381 = v694;
                                        if ( v693 < 3 )
                                          continue;
                                        break;
                                      }
                                      v703 = v691;
                                      v691 = 0LL;
                                      v1547 = v703;
                                      v1654 = v1344;
                                      v1483 = 0LL;
LABEL_873:
                                      if ( v691 )
                                      {
                                        v705 = 3LL;
                                        do
                                        {
                                          v706 = *v691;
                                          if ( *v691 )
                                          {
                                            v707 = -1LL;
                                            do
                                              ++v707;
                                            while ( v706[v707] );
                                            memset(v706, 0, 2 * v707 + 2);
                                            MemoryFree(*v691);
                                            v705 = v1401;
                                          }
                                          ++v691;
                                          v1401 = --v705;
                                        }
                                        while ( v705 );
                                      }
                                    }
                                    else
                                    {
                                      v617 = -2147024882;
                                    }
                                  }
                                  v638 = v1302;
                                }
                                else
                                {
                                  v617 = -2147024882;
                                }
                              }
                              if ( v1484 )
                                memset(v1484, 0, v1572);
                              SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1483);
                              SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1484);
                              SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1573);
                              if ( v617 >= 0 )
                              {
                                v708 = 0;
                                v617 = 0;
                                v1656 = *v1547;
                                v1657 = v1547[1];
                                v1658 = v1547[2];
                                v1589[1] = 0LL;
                                v1589[0] = 16LL;
                                if ( (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD *, _QWORD))off_180037168)(
                                                     66LL,
                                                     0LL,
                                                     v1589,
                                                     0LL) )
                                {
                                  v708 = BYTE4(v1589[0]) & 1;
                                }
                                else
                                {
                                  v709 = GetLastError();
                                  v617 = v709;
                                  if ( v709 > 0 )
                                    v617 = (unsigned __int16)v709 | 0x80070000;
                                  if ( v617 >= 0 )
                                    v617 = -2147467259;
                                }
                                v1655 = v708;
                                if ( v617 >= 0 )
                                {
                                  v710 = 42;
                                  switch ( v1313 )
                                  {
                                    case 1:
                                      LODWORD(v1400) = 11;
LABEL_898:
                                      v1351 = v710;
                                      break;
                                    case 2:
                                      v1351 = 15;
                                      LODWORD(v1400) = 11;
                                      break;
                                    case 3:
                                      v710 = 225;
                                      LODWORD(v1400) = 225;
                                      goto LABEL_898;
                                  }
                                  v711 = 96;
                                  LODWORD(v1394) = 96;
                                  memset_0(v1735, 0, 0xDCuLL);
                                  v1736 = 220;
                                  if ( ((unsigned int (__fastcall *)(_QWORD, __int64, _BYTE *))off_1800370E0[0])(
                                         0LL,
                                         0xFFFFFFFFLL,
                                         v1735) )
                                  {
                                    v711 = v1737;
                                    v1491 = 0LL;
                                    v1492 = v1738;
                                    if ( v1737 < 0x60u )
                                      v711 = 96;
                                    LODWORD(v1394) = v711;
                                  }
                                  if ( v1313 == 1 )
                                    v638 = v1363;
                                  memset_0(v1724, 0, 0x5CuLL);
                                  v617 = 0;
                                  v1362 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800370F8[0])(
                                            0LL,
                                            0LL,
                                            1027LL);
                                  if ( !v1362 )
                                  {
LABEL_906:
                                    v712 = GetLastError();
                                    v617 = v712;
                                    if ( v712 > 0 )
                                      v617 = (unsigned __int16)v712 | 0x80070000;
                                    if ( v617 >= 0 )
                                      v617 = -2147467259;
                                    goto LABEL_986;
                                  }
                                  v713 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800370B8[0])(
                                           v1351,
                                           v711,
                                           72LL);
                                  v1724[4] = 400;
                                  v1725 = 5;
                                  v1724[0] = -v713;
                                  StringCchCopyW(v1726, 0x20uLL, (size_t *)v638);
                                  v714 = ((__int64 (__fastcall *)(_DWORD *))off_180037020[0])(v1724);
                                  if ( v714 )
                                  {
                                    v1659 = (void *)v714;
                                  }
                                  else
                                  {
                                    v715 = GetLastError();
                                    v617 = v715;
                                    if ( v715 > 0 )
                                      v617 = (unsigned __int16)v715 | 0x80070000;
                                    if ( v617 >= 0 )
                                      v617 = -2147467259;
                                  }
                                  ((void (__fastcall *)(_QWORD, SIZE_T))off_180037160[0])(0LL, v1362);
                                  if ( v617 >= 0 )
                                  {
                                    v716 = v1302;
                                    if ( v1313 == 1 )
                                      v716 = v1363;
                                    v1303 = v716;
                                    memset_0(v1727, 0, 0x5CuLL);
                                    v617 = 0;
                                    v717 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800370F8[0])(
                                             0LL,
                                             0LL,
                                             1027LL);
                                    if ( !v717 )
                                      goto LABEL_906;
                                    v718 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800370B8[0])(
                                             (unsigned int)v1400,
                                             v711,
                                             72LL);
                                    v1727[4] = 400;
                                    v1727[0] = -v718;
                                    v1728 = 5;
                                    StringCchCopyW(v1729, 0x20uLL, (size_t *)v1303);
                                    v719 = ((__int64 (__fastcall *)(_DWORD *))off_180037020[0])(v1727);
                                    if ( v719 )
                                    {
                                      v1660 = (void *)v719;
                                    }
                                    else
                                    {
                                      v720 = GetLastError();
                                      v617 = v720;
                                      if ( v720 > 0 )
                                        v617 = (unsigned __int16)v720 | 0x80070000;
                                      if ( v617 >= 0 )
                                        v617 = -2147467259;
                                    }
                                    ((void (__fastcall *)(_QWORD, __int64))off_180037160[0])(0LL, v717);
                                    if ( v617 >= 0 )
                                    {
                                      v721 = 0;
                                      v722 = 0;
                                      switch ( v1313 )
                                      {
                                        case 1:
                                          goto LABEL_930;
                                        case 2:
                                          v722 = 0;
                                          v721 = (int)v1492 / 4;
                                          break;
                                        case 3:
LABEL_930:
                                          v721 = v1492;
                                          v722 = HIDWORD(v1492);
                                          break;
                                      }
                                      v1426 = __PAIR64__(v722, v721);
                                      if ( v1313 == 1 )
                                      {
                                        v723 = 150;
                                        LODWORD(v1400) = 32;
LABEL_937:
                                        v724 = 0;
                                      }
                                      else
                                      {
                                        if ( (unsigned int)(v1313 - 2) <= 1 )
                                        {
                                          v723 = 0;
                                          LODWORD(v1400) = 0;
                                          goto LABEL_937;
                                        }
                                        v723 = v1409;
                                        LODWORD(v1400) = v1409;
                                        v724 = v1409;
                                      }
                                      v1352 = v723;
                                      v1333 = v724;
                                      v725 = v721 - v723 - v724;
                                      v617 = 0;
                                      v726 = v1656;
                                      DWORD2(v1664) = v725;
                                      DWORD2(v1663) = v725;
                                      v1362 = ((__int64 (__fastcall *)(SIZE_T, void *))off_180037078)(v1315, v1659);
                                      if ( !(unsigned int)((__int64 (__fastcall *)(SIZE_T, void *, __int64, __int128 *, int, _QWORD))off_1800370D8)(
                                                            v1315,
                                                            v726,
                                                            0xFFFFFFFFLL,
                                                            &v1663,
                                                            3152,
                                                            0LL) )
                                        v617 = -2147467259;
                                      if ( v1362 )
                                        ((void (__fastcall *)(SIZE_T, SIZE_T))off_180037078)(v1315, v1362);
                                      if ( v617 < 0 )
                                        goto LABEL_986;
                                      v617 = 0;
                                      v727 = v1657;
                                      v1362 = ((__int64 (__fastcall *)(SIZE_T, void *))off_180037078)(v1315, v1660);
                                      if ( !(unsigned int)((__int64 (__fastcall *)(SIZE_T, void *, __int64, __int128 *, int, _QWORD))off_1800370D8)(
                                                            v1315,
                                                            v727,
                                                            0xFFFFFFFFLL,
                                                            &v1664,
                                                            3152,
                                                            0LL) )
                                        v617 = -2147467259;
                                      if ( v1362 )
                                        ((void (__fastcall *)(SIZE_T, SIZE_T))off_180037078)(v1315, v1362);
                                      if ( v617 < 0 )
                                        goto LABEL_986;
                                      if ( (unsigned int)(v1313 - 2) <= 1 )
                                      {
                                        v725 = DWORD2(v1664);
                                        if ( SDWORD2(v1663) > SDWORD2(v1664) )
                                          v725 = DWORD2(v1663);
                                      }
                                      if ( v1654 )
                                      {
                                        off_180037150((CPenProcessInfo *)&v1663);
                                        v728 = v725 + v1333 - DWORD2(v1664);
                                      }
                                      else
                                      {
                                        off_180037150((CPenProcessInfo *)&v1663);
                                        v728 = v1352;
                                      }
                                      ((void (__fastcall *)(__int128 *, __int64, _QWORD))off_180037150)(
                                        &v1664,
                                        v728,
                                        (unsigned int)((_DWORD)v1400 + HIDWORD(v1663)));
                                      if ( (unsigned int)(v1313 - 2) <= 1 )
                                      {
                                        v1426 = __PAIR64__(HIDWORD(v1664), v725);
                                        v1662 = -5723992;
                                        goto LABEL_973;
                                      }
                                      if ( v1313 != 1 )
                                        goto LABEL_973;
                                      v1662 = 0xFFFFFF;
                                      memset_0(v1730, 0, 0x5CuLL);
                                      v617 = 0;
                                      v729 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800370F8[0])(
                                               0LL,
                                               0LL,
                                               1027LL);
                                      if ( !v729 )
                                        goto LABEL_906;
                                      v730 = ((__int64 (__fastcall *)(__int64, _QWORD))off_1800370B8[0])(
                                               11LL,
                                               (unsigned int)v1394);
                                      v1730[4] = 400;
                                      v1730[0] = -v730;
                                      v1731 = 5;
                                      StringCchCopyW(v1732, 0x20uLL, (size_t *)v1386);
                                      v731 = ((__int64 (__fastcall *)(_DWORD *))off_180037020[0])(v1730);
                                      if ( v731 )
                                      {
                                        v1661 = v731;
                                      }
                                      else
                                      {
                                        v732 = GetLastError();
                                        v617 = v732;
                                        if ( v732 > 0 )
                                          v617 = (unsigned __int16)v732 | 0x80070000;
                                        if ( v617 >= 0 )
                                          v617 = -2147467259;
                                      }
                                      ((void (__fastcall *)(_QWORD, __int64))off_180037160[0])(0LL, v729);
                                      if ( v617 >= 0 )
                                      {
                                        v617 = 0;
                                        v733 = v1658;
                                        v1667 = v725;
                                        v734 = ((__int64 (__fastcall *)(SIZE_T, __int64))off_180037078)(v1315, v1661);
                                        if ( !(unsigned int)((__int64 (__fastcall *)(SIZE_T, void *, __int64, unsigned int *, int, _QWORD))off_1800370D8)(
                                                              v1315,
                                                              v733,
                                                              0xFFFFFFFFLL,
                                                              &v1665,
                                                              1120,
                                                              0LL) )
                                          v617 = -2147467259;
                                        if ( v734 )
                                          ((void (__fastcall *)(SIZE_T, __int64))off_180037078)(v1315, v734);
                                        if ( v617 >= 0 )
                                        {
                                          v735 = (unsigned int)v1394;
                                          v736 = v1667 + 24;
                                          if ( (int)(v1667 + 24) < 90 )
                                            v736 = 90;
                                          v1667 = v736;
                                          v1668 = 32;
                                          v1665 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800370B8[0])(
                                                    v1665,
                                                    (unsigned int)v1394,
                                                    96LL);
                                          v1666 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800370B8[0])(
                                                    v1666,
                                                    v735,
                                                    96LL);
                                          v1667 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800370B8[0])(
                                                    v1667,
                                                    v735,
                                                    96LL);
                                          v1668 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800370B8[0])(
                                                    v1668,
                                                    v735,
                                                    96LL);
                                          off_180037150((CPenProcessInfo *)&v1665);
LABEL_973:
                                          v737 = v1654;
                                          v738 = HIDWORD(v1426);
                                          v739 = v1426;
                                          switch ( v1313 )
                                          {
                                            case 1:
                                              v1425 = 0LL;
                                              break;
                                            case 2:
                                              memset_0(v1713, 0, 0x28uLL);
                                              v743 = ((__int64 (__fastcall *)(_QWORD, __int64))off_180037148[0])(
                                                       0LL,
                                                       1LL);
                                              v1713[0] = 40;
                                              if ( (unsigned int)((__int64 (__fastcall *)(__int64, _DWORD *))off_180037108)(
                                                                   v743,
                                                                   v1713) )
                                              {
                                                ((void (__fastcall *)(_QWORD, int *))off_180037140[0])(0LL, &v1714);
                                                ((void (__fastcall *)(_QWORD, _DWORD *))off_180037140[0])(0LL, v1715);
                                                if ( v737 )
                                                  v741 = v1714 + 5 * v1715[0] / 100;
                                                else
                                                  v741 = 95 * (v1715[0] - v739) / 100;
                                                v742 = 95 * (v1715[1] - v738);
LABEL_983:
                                                LODWORD(v1425) = v741;
                                                HIDWORD(v1425) = v742 / 100;
                                              }
                                              break;
                                            case 3:
                                              memset_0(v1721, 0, 0x28uLL);
                                              v740 = ((__int64 (__fastcall *)(_QWORD, __int64))off_180037148[0])(
                                                       0LL,
                                                       1LL);
                                              v1721[0] = 40;
                                              if ( (unsigned int)((__int64 (__fastcall *)(__int64, _DWORD *))off_180037108)(
                                                                   v740,
                                                                   v1721) )
                                              {
                                                ((void (__fastcall *)(_QWORD, char *))off_180037140[0])(0LL, v1722);
                                                ((void (__fastcall *)(_QWORD, _DWORD *))off_180037140[0])(0LL, v1723);
                                                v741 = 50 * (v1723[0] - v739) / 100;
                                                v742 = 50 * (v1723[1] - v738);
                                                goto LABEL_983;
                                              }
                                              break;
                                          }
                                          v617 = 0;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
LABEL_986:
                              ((void (__fastcall *)(_QWORD, SIZE_T))off_180037160[0])(0LL, v1315);
                              goto LABEL_987;
                            }
                            v557 = dword_180037A50;
                          }
                          dword_180037A50 = v557 + 1;
                          goto LABEL_793;
                        }
                        v497 = dword_180037A50;
                      }
                      dword_180037A50 = v497 + 1;
                      goto LABEL_746;
                    }
LABEL_660:
                    if ( v79 < 0 )
                      goto LABEL_682;
                    v480 = (unsigned int *)v1424;
                    v1434 = (unsigned int *)v1424;
                    do
                    {
                      v481 = *v480;
                      v1276 = RtlULongLongAdd((unsigned __int64)v480, 4LL, (__int64 *)&v1434);
                      v79 = v1276;
                      if ( v1276 < 0 )
                        goto LABEL_669;
                      v1276 = RtlULongLongAdd((unsigned __int64)v1434, v481, (__int64 *)&v1434);
                      v79 = v1276;
                      if ( v1276 < 0 )
                        goto LABEL_669;
                      v480 = v1434;
                    }
                    while ( (unsigned int)(v484 + 1) < 5 );
                    v1276 = RtlULongLongAdd((unsigned __int64)v1434, 4LL, (__int64 *)&v1434);
                    v79 = v1276;
                    if ( v1276 < 0 )
                    {
LABEL_669:
                      v485 = v1499;
                      v486 = v1607;
                      goto LABEL_670;
                    }
                    v486 = (int *)v1434;
                    v1499 = v485;
                    if ( !v485 )
                      v486 = 0LL;
                    v1434 = (unsigned int *)v486;
                    v1607 = v486;
LABEL_670:
                    if ( v79 < 0 )
                    {
                      v487 = v1474;
                    }
                    else
                    {
                      if ( v485 != 4 )
                        goto LABEL_140;
                      v487 = *v486;
                      v1474 = *v486;
                    }
                    if ( v79 < 0 )
                      goto LABEL_682;
                    if ( v1585 == v1608 )
                    {
                      v1465 = v1500;
                      v1448 = v483;
                      v1407 = v487;
                      if ( v483 > 4 || v482 > 4 )
                      {
                        v79 = -2147024774;
                      }
                      else
                      {
                        memcpy_0(v1400, v473, v482);
                        if ( v1421 )
                          v79 = v1421;
                      }
                      goto LABEL_681;
                    }
LABEL_588:
                    v79 = -1073425151;
                    goto LABEL_681;
                  }
LABEL_656:
                  v478 = v1497;
                  v479 = v1633;
                  goto LABEL_657;
                }
              }
              v477 = 4;
              goto LABEL_656;
            }
            if ( v79 < 0 )
              goto LABEL_562;
            v1363 = 0LL;
            v1371 = 0;
            v1419 = v310;
            if ( v312 >= 4 )
            {
              v1291 = *v310;
              v315 = RtlULongLongAdd((unsigned __int64)v310, 4LL, (__int64 *)&v1419);
              if ( v315 < 0 )
                goto LABEL_431;
              v315 = RtlUIntAdd(0, 4, (int *)&v1371);
              if ( v315 < 0 )
                goto LABEL_431;
              if ( v312 - v1371 >= (unsigned int)v318 )
              {
                v1372 = v1419;
                v1406 = v318;
                v315 = RtlULongLongAdd((unsigned __int64)v1419, (unsigned int)v318, (__int64 *)&v1419);
                if ( v315 < 0 )
                  goto LABEL_431;
                v315 = RtlUIntAdd(v1371, v319, (int *)&v1371);
                if ( v315 < 0 )
                  goto LABEL_431;
                if ( v312 - v1371 >= 4 )
                {
                  v320 = *(unsigned int *)v1419;
                  v315 = RtlULongLongAdd((unsigned __int64)v1419, 4LL, (__int64 *)&v1419);
                  if ( v315 < 0 )
                    goto LABEL_431;
                  v315 = RtlUIntAdd(v1371, 4, (int *)&v1371);
                  if ( v315 < 0 )
                    goto LABEL_431;
                  if ( v312 - v1371 >= (unsigned int)v320 )
                  {
                    v1362 = (SIZE_T)v1419;
                    v315 = RtlULongLongAdd((unsigned __int64)v1419, (unsigned int)v320, (__int64 *)&v1419);
                    if ( v315 < 0 )
                      goto LABEL_431;
                    v315 = RtlUIntAdd(v1371, v320, (int *)&v1371);
                    if ( v315 < 0 )
                      goto LABEL_431;
                    if ( v312 - v1371 >= 4 )
                    {
                      v321 = *(unsigned int *)v1419;
                      v315 = RtlULongLongAdd((unsigned __int64)v1419, 4LL, (__int64 *)&v1419);
                      if ( v315 < 0 )
                        goto LABEL_431;
                      v315 = RtlUIntAdd(v1371, v322, (int *)&v1371);
                      if ( v315 < 0 )
                        goto LABEL_431;
                      if ( v312 - v1371 >= (unsigned int)v321 )
                      {
                        v315 = RtlUIntAdd(v1371, v321, (int *)&v1371);
                        if ( v315 < 0 )
                          goto LABEL_431;
                        if ( v312 == v1371 && (unsigned int)(v321 + v320 + v323) + 12LL == v312 )
                        {
                          v324 = GetProcessHeap();
                          v325 = HeapAlloc(v324, 8u, 0x30uLL);
                          v326 = v325;
                          if ( !v325 )
                          {
                            v315 = -1073741801;
LABEL_477:
                            v316 = (SIZE_T *)v1363;
                            v342 = 0LL;
                            if ( v315 < 0 )
                            {
                              v342 = v1363;
                              v316 = 0LL;
                            }
                            v1412 = v316;
                            if ( v342 )
                            {
                              v343 = (void *)*((_QWORD *)v342 + 1);
                              if ( v343 )
                              {
                                v344 = GetProcessHeap();
                                HeapFree(v344, 0, v343);
                                *((_QWORD *)v342 + 1) = 0LL;
                              }
                              v345 = (void *)*((_QWORD *)v342 + 3);
                              if ( v345 )
                              {
                                v346 = GetProcessHeap();
                                HeapFree(v346, 0, v345);
                                *((_QWORD *)v342 + 3) = 0LL;
                              }
                              v347 = (void *)*((_QWORD *)v342 + 5);
                              if ( v347 )
                              {
                                v348 = GetProcessHeap();
                                HeapFree(v348, 0, v347);
                                *((_QWORD *)v342 + 5) = 0LL;
                              }
                              v349 = GetProcessHeap();
                              HeapFree(v349, 0, v342);
                              v316 = (SIZE_T *)v1412;
                            }
LABEL_432:
                            v79 = v315 | 0x10000000;
                            v1276 = v79;
                            if ( v79 < 0 )
                              goto LABEL_562;
                            v1456 = 0LL;
                            v317 = 0LL;
                            v1584 = 0LL;
                            if ( !v316 || (v350 = v316[1], (v1392 = v350) == 0) || !*(_DWORD *)v316 )
                            {
                              v79 = -805306355;
                              goto LABEL_561;
                            }
                            v351 = *(unsigned int *)v316;
                            n = 0;
                            if ( v351 )
                            {
                              v352 = v351 - 8;
                              v1362 = v352;
                              v1399 = MemoryAlloc(v352);
                              v353 = v1399;
                              if ( v1399 )
                              {
                                v1699 = 0x7F1137FAB69605ELL;
                                v1370 = 0;
                                v354 = 0;
                                v355 = (unsigned __int8 *)v350;
                                v356 = v1399;
                                v357 = 0;
                                v358 = 0;
                                v359 = v352 & 7;
                                if ( (v352 & 7) != 0 )
                                {
                                  v1364 = -1;
                                  v360 = 0;
                                  v361 = 56;
                                  do
                                  {
                                    v362 = v355 + 1;
                                    v363 = *v355;
                                    v1372 = v362;
                                    if ( v358 >= 4 )
                                      v360 |= v363 << v361;
                                    else
                                      v357 |= v363 << (v361 - 32);
                                    ++v358;
                                    v361 -= 8;
                                    v355 = (unsigned __int8 *)v1372;
                                  }
                                  while ( v358 < (int)v359 );
                                  v1322 = v357;
                                  v1330 = v360;
                                  v357 ^= 0x92F65A5u;
                                  v364 = v360 ^ 0x699A899C;
                                  v1370 = v357;
                                  v1364 = v360 ^ 0x699A899C;
                                  v365 = 0;
                                  if ( (v352 & 7) != 0 )
                                  {
                                    do
                                    {
                                      if ( v365 >= 4 )
                                      {
                                        v364 = __ROL4__(v364, 8);
                                        v366 = v364;
                                      }
                                      else
                                      {
                                        v357 = __ROL4__(v357, 8);
                                        v366 = v357;
                                      }
                                      ++v365;
                                      *v356++ = v366;
                                    }
                                    while ( v365 < (int)v359 );
                                    v357 = v1370;
                                    v364 = v1364;
                                  }
                                  if ( v359 <= 4 )
                                  {
                                    v1364 = 0;
                                    v358 = 0;
                                    if ( v359 < 4 )
                                    {
                                      v357 = v357 >> (8 * (4 - v359)) << (8 * (4 - v359));
                                      v1370 = v357;
                                    }
                                  }
                                  else
                                  {
                                    v358 = v364 >> (8 * (8 - v359)) << (8 * (8 - v359));
                                    v1364 = v358;
                                  }
                                }
                                else
                                {
                                  v1330 = -1;
                                  v1322 = 0;
                                  v1364 = 0;
                                }
                                v367 = v352 >> 3;
                                if ( v352 >> 3 )
                                {
                                  v368 = v356 + 7;
                                  v369 = HIDWORD(v1699);
                                  v370 = v1330;
                                  v371 = HIDWORD(v1699) ^ 0xAB69605E;
                                  v372 = HIWORD(HIDWORD(v1699));
                                  LODWORD(v1363) = WORD1(v1699);
                                  v373 = v355 + 2;
                                  v1311 = WORD2(v1699);
                                  v374 = v1322;
                                  do
                                  {
                                    v375 = v373[1] | ((*v373 | ((*(v373 - 1) | (*(v373 - 2) << 8)) << 8)) << 8);
                                    v376 = v375 ^ v357;
                                    v377 = v373[4] | ((v373[3] | (v373[2] << 8)) << 8);
                                    v378 = v373[5];
                                    v1372 = v373 + 8;
                                    v379 = v378 | (v377 << 8);
                                    v380 = v371 ^ v376 ^ v379 ^ v358;
                                    v381 = (__ROL4__(v380, 10) + v1311 * __ROL4__(v380 + 1419157410, 5)) ^ v376;
                                    v382 = (WORD1(v1699) * __ROR4__(v369 + v381, 9) - __ROL4__(v381, 2)) ^ v380;
                                    v383 = (24670 * (v382 - v1311) - (v382 >> 13)) ^ v381;
                                    v384 = (v372 * __ROL4__(WORD1(v1699) ^ v383, 6) - __ROL4__(v383, 2)) ^ v382;
                                    v385 = (v369 - (v384 ^ 0xAB69605E)) ^ v383;
                                    v386 = ((_DWORD)v1363 * (v385 ^ v1311)) ^ __ROR4__(v385, 6) ^ v384;
                                    v387 = (__ROL4__(v386, 2) + 24670 * __ROR4__(v369 + v386, 15)) ^ v385;
                                    v388 = (v372 * __ROR4__(v387 + 1419157410, 14) - __ROL4__(v387, 8)) ^ v386;
                                    v389 = __ROR4__(v388, 10) ^ (v1311 * __ROR4__(v388 ^ 0xAB69605E, 12)) ^ v387;
                                    v390 = (v389 >> 10) ^ (WORD1(v1699) * (v389 ^ v372)) ^ v388;
                                    v391 = (v372 * (__ROR4__(~v390, 5) + 24670)) ^ v389;
                                    v392 = (v391 - v372) ^ 0xAB69605E ^ v390;
                                    v393 = ((v392 >> 2) + v1311 * __ROL4__(v392 ^ v372, 2)) ^ v391;
                                    v394 = (__ROL4__(v393, 7) + WORD1(v1699) * __ROR4__(v393 - v369, 6)) ^ v392;
                                    v395 = (24670 * (v394 ^ v1311) + __ROR4__(v394, 9)) ^ v393;
                                    v396 = (__ROL4__(v395, 7) + v372 * __ROL4__(WORD1(v1699) ^ v395, 5)) ^ v394;
                                    v397 = v396 ^ v371 ^ v395;
                                    v398 = (v1311 * (__ROR4__(v397, 3) - WORD1(v1699))) ^ v396;
                                    v399 = (24670 * __ROR4__(v398 - v369, 1) - __ROR4__(v398, 6)) ^ v397;
                                    v400 = (__ROL4__(v399, 14) + v372 * __ROL4__(v399 - 1419157410, 3)) ^ v398;
                                    v401 = (v1311 * __ROL4__(v400 - 1419157410, 15) - __ROR4__(v400, 14)) ^ v399;
                                    v402 = (v401 >> 3) ^ (WORD1(v1699) * (v401 ^ 0x605E)) ^ v400;
                                    v1364 = v370 ^ v402;
                                    v370 = v379;
                                    v403 = v374 ^ __ROL4__(v402, 2) ^ (24670 * __ROL4__(v402 ^ v369, 4));
                                    v374 = v375;
                                    v404 = v403 ^ v401;
                                    v373 = (unsigned __int8 *)v1372;
                                    v1370 = v404;
                                    *(v368 - 4) = v404;
                                    v1370 = __ROR4__(v1370, 8);
                                    *v368 = v1364;
                                    v368 += 8;
                                    v1364 = __ROR4__(v1364, 8);
                                    *(v368 - 13) = v1370;
                                    v1370 = __ROR4__(v1370, 8);
                                    *(v368 - 9) = v1364;
                                    v1364 = __ROR4__(v1364, 8);
                                    *(v368 - 14) = v1370;
                                    v1370 = __ROR4__(v1370, 8);
                                    *(v368 - 10) = v1364;
                                    v1364 = __ROR4__(v1364, 8);
                                    *(v368 - 15) = v1370;
                                    *(v368 - 11) = v1364;
                                    v357 = __ROR4__(v1370, 8);
                                    v358 = __ROR4__(v1364, 8);
                                    v1370 = v357;
                                    v1364 = v358;
                                    --v367;
                                  }
                                  while ( v367 );
                                  v354 = 0;
                                  v352 = v1362;
                                  LODWORD(v0) = 0;
                                  v353 = v1399;
                                }
                                for ( i1 = 0LL; i1 < v352; ++i1 )
                                  v354 ^= v353[i1];
                                if ( v354 == *(_QWORD *)(v352 + v1392) )
                                {
                                  v317 = v353;
                                  v1456 = v353;
                                  v1584 = v352;
                                  v353 = 0LL;
                                  v406 = 0;
                                }
                                else
                                {
                                  v317 = v1456;
                                  v406 = -1073425151;
                                }
                                if ( v353 )
                                {
                                  MemoryFree(v353);
                                  v317 = v1456;
                                }
                                if ( v406 >= 0 )
                                {
                                  v407 = v1584;
                                  v408 = v317;
                                  v1394 = v317;
                                  v317 = 0LL;
                                  v1456 = 0LL;
                                  v79 = 0x10000000;
                                  v1454 = v1584;
                                  goto LABEL_523;
                                }
                              }
                              else
                              {
                                v317 = v1456;
                              }
                            }
                            v407 = v1454;
                            v79 = -805306367;
                            v408 = 0LL;
LABEL_523:
                            v1276 = v79;
                            if ( v317 )
                            {
                              v409 = GetProcessHeap();
                              HeapFree(v409, 0, v317);
                              v407 = v1454;
                              v1456 = 0LL;
                            }
                            if ( v79 < 0 )
                              goto LABEL_562;
                            v1413 = 0;
                            v1478 = v408;
                            if ( v407 >= 4 )
                            {
                              LODWORD(v1363) = *v408;
                              v411 = RtlULongLongAdd((unsigned __int64)v408, 4LL, (__int64 *)&v1478);
                              if ( v411 < 0 )
                                goto LABEL_560;
                              v411 = RtlUIntAdd(0, v410, (int *)&v1413);
                              if ( v411 < 0 )
                                goto LABEL_560;
                              if ( v412 - v1413 >= v413 )
                              {
                                v414 = *(unsigned int *)v1478;
                                v411 = RtlULongLongAdd((unsigned __int64)v1478, v413, (__int64 *)&v1478);
                                if ( v411 < 0 )
                                  goto LABEL_560;
                                v411 = RtlUIntAdd(v1413, v415, (int *)&v1413);
                                if ( v411 < 0 )
                                  goto LABEL_560;
                                if ( v416 - v1413 >= (unsigned int)v414 )
                                {
                                  v411 = RtlUIntAdd(v1413, v414, (int *)&v1413);
                                  if ( v411 < 0 )
                                    goto LABEL_560;
                                  v418 = v1478;
                                  v419 = (unsigned int)v414;
                                  if ( (char *)v1394 + v417 >= (char *)v1478 + v414
                                    && (unsigned __int64)v1394 + v417 - v414 - (_QWORD)v1478 < 8 )
                                  {
                                    n = 0;
                                    v420 = 0LL;
                                    v1406 = 0LL;
                                    v411 = 0;
                                    if ( !v1478 )
                                    {
LABEL_549:
                                      if ( (_DWORD)v414 )
                                      {
                                        v428 = GetProcessHeap();
                                        v420 = HeapAlloc(v428, 8u, v419);
                                        v1406 = (SIZE_T)v420;
                                        if ( !v420 )
                                        {
                                          v411 = -1073741801;
                                          goto LABEL_557;
                                        }
                                        v411 = 0;
                                      }
                                      if ( v418 )
                                      {
                                        memcpy_0(v420, v418, v419);
                                        v420 = (void *)v1406;
                                      }
                                      v1424 = v420;
                                      v1423 = __PAIR64__(v414, n);
LABEL_557:
                                      if ( v411 < 0 || (_DWORD)v1363 == (_DWORD)v1423 )
                                        goto LABEL_560;
                                      goto LABEL_559;
                                    }
                                    v421 = (unsigned int)v414;
                                    v422 = (int *)v1478;
                                    v411 = RtlULongLongAdd((unsigned __int64)v1478, v421, (__int64 *)&v1600);
                                    if ( v411 < 0 )
                                      goto LABEL_557;
                                    v423 = v1600;
                                    if ( (unsigned __int64)v418 < v1600 )
                                    {
                                      do
                                      {
                                        v411 = RtlULongLongAdd((unsigned __int64)v422, 4LL, (__int64 *)&v1601);
                                        if ( v411 < 0 )
                                          goto LABEL_557;
                                        if ( v1601 > v424 )
                                          goto LABEL_552;
                                        v425 = RtlUIntAdd(4u, *v422, v1568);
                                        v411 = v425;
                                        if ( v425 >= 0 )
                                          v426 = v1568[0];
                                        v1568[1] = v426;
                                        if ( v425 < 0 )
                                          goto LABEL_557;
                                        v411 = RtlULongLongAdd((unsigned __int64)v422, v426, (__int64 *)&v1602);
                                        if ( v411 < 0 )
                                          goto LABEL_557;
                                        v422 = (int *)v1602;
                                        if ( v1602 > v423 )
                                          goto LABEL_552;
                                        n = v427 + 1;
                                      }
                                      while ( v1602 < v423 );
                                    }
                                    if ( v422 == (int *)v423 )
                                    {
                                      LODWORD(v414) = v419;
                                      v420 = 0LL;
                                      goto LABEL_549;
                                    }
LABEL_552:
                                    v411 = -1073741811;
LABEL_560:
                                    v79 = v411 | 0x10000000;
                                    goto LABEL_561;
                                  }
                                }
                              }
                            }
LABEL_559:
                            v411 = -1073741762;
                            goto LABEL_560;
                          }
                          v327 = v1372;
                          if ( v1372 )
                          {
                            *(_DWORD *)v325 = v1291;
                            v328 = GetProcessHeap();
                            v329 = HeapAlloc(v328, 8u, v1406);
                            if ( !v329 )
                            {
LABEL_457:
                              v315 = -1073741801;
                              goto LABEL_469;
                            }
                            v326[1] = v329;
                            memcpy_0(v329, v327, v1406);
                          }
                          else
                          {
                            *(_DWORD *)v325 = 0;
                            v325[1] = 0LL;
                          }
                          v330 = (const void *)v1362;
                          if ( v1362 )
                          {
                            *((_DWORD *)v326 + 4) = v320;
                            v331 = GetProcessHeap();
                            v332 = HeapAlloc(v331, 8u, v320);
                            if ( !v332 )
                              goto LABEL_457;
                            v326[3] = v332;
                            memcpy_0(v332, v330, v320);
                          }
                          else
                          {
                            *((_DWORD *)v326 + 4) = 0;
                            v326[3] = 0LL;
                          }
                          if ( v1419 )
                          {
                            *((_DWORD *)v326 + 8) = v321;
                            v333 = GetProcessHeap();
                            v334 = HeapAlloc(v333, 8u, v321);
                            if ( !v334 )
                              goto LABEL_457;
                            v326[5] = v334;
                            memcpy_0(v334, v1419, v321);
                          }
                          else
                          {
                            *((_DWORD *)v326 + 8) = 0;
                            v326[5] = 0LL;
                          }
                          v1363 = (unsigned __int16 *)v326;
                          v315 = 0;
                          v326 = 0LL;
LABEL_469:
                          if ( v326 )
                          {
                            v335 = (void *)v326[1];
                            if ( v335 )
                            {
                              v336 = GetProcessHeap();
                              HeapFree(v336, 0, v335);
                              v326[1] = 0LL;
                            }
                            v337 = (void *)v326[3];
                            if ( v337 )
                            {
                              v338 = GetProcessHeap();
                              HeapFree(v338, 0, v337);
                              v326[3] = 0LL;
                            }
                            v339 = (void *)v326[5];
                            if ( v339 )
                            {
                              v340 = GetProcessHeap();
                              HeapFree(v340, 0, v339);
                              v326[5] = 0LL;
                            }
                            v341 = GetProcessHeap();
                            HeapFree(v341, 0, v326);
                          }
                          goto LABEL_477;
                        }
                      }
                    }
                  }
                }
              }
            }
            v315 = -1073741762;
LABEL_431:
            v316 = 0LL;
            goto LABEL_432;
          }
          if ( v171 + 2 <= (int *)((char *)v1361 + v1360) )
          {
            v175 = v1649;
            *v171 = v152;
            *v175 = v1560;
            ++v1359;
            goto LABEL_251;
          }
LABEL_233:
          v79 = -1073741789;
          v1276 = -1073741789;
          goto LABEL_682;
        }
      }
    }
    if ( v79 < 0 )
      goto LABEL_682;
    goto LABEL_236;
  }
  v79 = -2147024882;
LABEL_1667:
  v1270 = v1409;
LABEL_1668:
  while ( _InterlockedCompareExchange(&dword_180037C98, 1, 0) )
    ;
  v1271 = dword_180037A50;
  if ( dword_180037A50 > 0 )
  {
    --dword_180037A50;
    if ( v1271 == 1 )
    {
      v1272 = (HMODULE *)&unk_180037C20;
      v1273 = 4LL;
      do
      {
        if ( *v1272 )
          FreeLibrary(*v1272);
        v1272 += 3;
        --v1273;
      }
      while ( v1273 );
      memset_0(&unk_180037C20, 0, 0x60uLL);
      memcpy_0(off_180037000, off_18002C340, 0x170uLL);
    }
  }
  _InterlockedExchange(&dword_180037C98, 0);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1428);
  if ( v79 < 0 )
  {
    switch ( v79 )
    {
      case -805306316:
        v79 = -1073418222;
LABEL_1679:
        v1427 = v79;
        goto LABEL_1689;
      case -805306139:
      case -1073425151:
        v79 = -1073418201;
        break;
      case -805306306:
        v79 = -1073418200;
        goto LABEL_1679;
    }
    if ( v79 != -2147024774 )
      goto LABEL_1679;
    goto LABEL_1686;
  }
  if ( v1270 != 4 )
  {
LABEL_1686:
    v1427 = -1073418210;
    goto LABEL_1689;
  }
  v1466 = *(_DWORD *)SP<unsigned char,SP_HLOCAL<unsigned char>>::GetPtrAs<unsigned long>(&v1554);
LABEL_1689:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1554);
  v1274 = v1466;
  if ( v1427 < 0 )
    v1274 = 0;
  LOBYTE(v0) = v1274 != 0;
  return (unsigned int)v0;
}
